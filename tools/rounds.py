"""Owner round coordinator. Workers only make local commits."""
import argparse
from collections import defaultdict
import json
import os
from pathlib import Path
import subprocess
import sys
import time

import claim
import queue_policy
import preflight as pf
import pr_policy
from reviewer_policy import ALIASES, ROUND_RESERVE, eligible
from round_policy import round_branch
from targets import rank


def admit(provider):
    # Meters and credentials stay in the maintainer's trusted local installation.
    root = Path(os.environ["LOCALAPPDATA"]) / "Sims2AutoMerge"
    result = subprocess.run([sys.executable, "-E", "-s", "round_meter.py", provider],
                            cwd=root, capture_output=True, timeout=40, check=True)
    pf.require(eligible(provider, json.loads(result.stdout), ROUND_RESERVE),
               f"{provider} unavailable or at the 15% reserve. Do not dispatch.")


def groups(rows, count, workers):
    buckets = defaultdict(list)
    for row in rows:
        if row.class_name:
            buckets[row.class_name].append(row.address)
    jobs = [[] for _ in range(workers)]
    for addresses in buckets.values():
        job = min(jobs, key=len)
        if sum(map(len, jobs)) >= count:
            break
        job.extend(addresses[:min(10, count - sum(map(len, jobs)))])
    return jobs


def check_free(added):
    free = claim.choices(dict.fromkeys(added), claim.requests())
    busy = added - set(free)
    pf.require(not busy, "Reserved addresses: " + ", ".join(sorted(busy)))


def watch(number):
    while True:
        pr = claim.api(f"repos/{claim.REPO}/pulls/{number}")
        if pr["merged"]:
            print("Merged", pr["merge_commit_sha"])
            return
        labels = {label["name"].lower() for label in pr["labels"]}
        pf.require(pr["state"] == "open" and not pr["draft"] and pr["mergeable"] is not False
                   and not labels.intersection({"hold", "manual", "do not merge", "do-not-merge"}),
                   "Closed, held, draft or conflicting. Inspect the PR.")
        path = f"repos/{claim.REPO}/commits/" + pr["head"]["sha"]
        checks = claim.api(path + "/check-runs?per_page=100")
        pf.require(checks.get("total_count", 0) <= 100, "Too many checks. Inspect the PR.")
        checks["check_runs"] = queue_policy.current_checks(
            checks["check_runs"], pr, lambda suffix: claim.api(f"repos/{claim.REPO}/" + suffix))
        pf.require(all(c["conclusion"] in (None, "success", "neutral", "skipped")
                       for c in checks["check_runs"]), "Check failed. Inspect the PR.")
        pf.require(claim.api(path + "/status")["state"] not in ("failure", "error"),
                   "Status failed. Inspect the PR.")
        time.sleep(120)


def submit(base, branch, args):
    head = pf.git("rev-parse", "HEAD").decode().strip()
    from body_review import check, throws
    check(base)
    throws(base)
    added = pf.additions(base)
    diff = pf.git("diff", "--no-ext-diff", "--no-textconv", "--no-renames", base, head)
    stats = pf.git("diff", "--numstat", "--no-renames", base, head).splitlines()
    pf.require(diff.isascii() and b"Binary files " not in diff and b"\0" not in diff,
               "Automatic review needs an ASCII source diff.")
    pf.require(not pr_policy.oversized(sum(int(row.split()[0]) for row in stats), len(stats), len(diff)),
               "Split this round before automatic review.")
    body = Path(args.body).read_text(encoding="utf8")
    template = pf.git("show", base + ":.github/pull_request_template.md").decode()
    pr_policy.checklist({"body": body}, template)
    pf.require(not pr_policy.claim_links({"body": body}), "Rounds cannot close claims.")
    check_free(added)
    pf.check_pending(added)
    for script in (["tools/check_rules.py"], ["tools/check.py", "--base", base]):
        subprocess.run([sys.executable, *script], cwd=pf.ROOT, check=True)
    print(f"Verified {len(added)} new matches at {head}.")
    if not args.publish:
        return
    pf.require(pf.current_branch() == (base, branch) and pf.git("rev-parse", "HEAD").decode().strip() == head,
               "Branch changed during verification.")
    check_free(added)
    pf.check_pending(added)
    ref = "refs/heads/" + branch
    pf.git("push", "--force-with-lease=" + ref + ":", pf.UPSTREAM, head + ":" + ref)
    pf.require(pf.git("ls-remote", "--heads", pf.UPSTREAM, ref).decode().split()[0] == head,
               "Remote head differs.")
    pr = claim.api("repos/" + claim.REPO + "/pulls",
                   dict(title=args.title, body=body, head=branch, base="main"))
    print(pr["html_url"], flush=True)
    pf.require(pr["head"]["sha"] == head, "Published revision moved. Inspect the PR.")
    watch(pr["number"])


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    modes = parser.add_subparsers(dest="mode", required=True)
    gate = modes.add_parser("gate")
    gate.add_argument("provider", choices=list(ALIASES))
    plan = modes.add_parser("plan")
    plan.add_argument("providers", nargs="+", choices=list(ALIASES))
    plan.add_argument("--count", type=int, default=45, choices=range(30, 61))
    submitter = modes.add_parser("submit")
    submitter.add_argument("--body", required=True)
    submitter.add_argument("--title", required=True)
    submitter.add_argument("--publish", action="store_true")
    modes.add_parser("watch").add_argument("number", type=int)
    args = parser.parse_args()
    if args.mode == "gate":
        return admit(args.provider)
    if args.mode == "watch":
        return watch(args.number)
    base, branch = pf.current_branch(fresh=args.mode == "plan")
    pf.require(round_branch(branch), "Use a fresh maintainer/round-N branch.")
    pf.require(claim.api("user")["id"] == claim.api("repos/" + claim.REPO)["owner"]["id"],
               "Only the repository owner can coordinate rounds.")
    if args.mode == "submit":
        return submit(base, branch, args)
    pf.require(len(args.providers) <= 4, "At most four workers.")
    rows = rank(claim.choices(claim.allocatable(), claim.requests()))
    jobs = groups(rows, args.count, len(args.providers))
    for provider in set(args.providers):
        admit(provider)
    print(json.dumps([dict(worker=i, provider=p, base=base, addresses=job)
                      for i, (p, job) in enumerate(zip(args.providers, jobs), 1) if job], indent=2))


if __name__ == "__main__":
    main()
