"""Shared, fail-closed GitHub run selection and bounded pending-match discovery."""
import base64
import json
import datetime as dt
import re

WORKFLOW = ".github/workflows/check.yml"


def run_id(check):
    if check.get("app", {}).get("id") == 15368:
        m = re.search(r"/actions/runs/(\d+)/", check.get("details_url", ""))
        if m:
            return int(m[1])


def trusted(run, pr):
    repo = pr["head"]["repo"]
    return (repo and run.get("path") == WORKFLOW and run.get("event") == "pull_request"
            and run.get("head_sha") == pr["head"]["sha"]
            and (run.get("head_repository") or {}).get("id") == repo["id"])


def on_branch(w, pr):
    if w["pull_requests"]:
        return any(p["number"] == pr["number"] and p["head"]["sha"] == pr["head"]["sha"]
                   and p["base"]["sha"] == pr["base"]["sha"] for p in w["pull_requests"])
    # Fork runs can omit pull_requests. Require matching repository, SHA and branch.
    return trusted(w, pr) and w["head_branch"] == pr["head"]["ref"] and pr["base"]["ref"] == "main"


def current_checks(checks, pr, api):
    """Ignore only older cancelled jobs replaced in this exact PR workflow."""
    cancelled = [c for c in checks if c.get("conclusion") == "cancelled"]
    if not cancelled:
        return checks
    good = [c for c in checks if c.get("name") == "match"
            and c.get("conclusion") == "success" and run_id(c)]
    if len(good) != 1:
        return checks
    latest = run_id(good[0])
    runs = {}

    def same_run(number):
        if number not in runs:
            runs[number] = api(f"actions/runs/{number}")
        w = runs[number]
        return (trusted(w, pr) and w.get("id") == number
                and on_branch(w, pr))

    if not same_run(latest) or runs[latest]["conclusion"] != "success":
        return checks
    replaced = {c["name"] for c in checks if run_id(c) == latest
                and c["conclusion"] in ("success", "skipped", "neutral")}
    result = []
    for c in checks:
        old = run_id(c)
        if (c in cancelled and old and old < latest and c["name"] in replaced
                and same_run(old) and runs[old]["conclusion"] == "cancelled"
                and runs[old]["workflow_id"] == runs[latest]["workflow_id"]):
            continue
        result.append(c)
    return result


def pending_matches(api, now, exclude_head=None):
    """Return address -> (PR number, verified time, author). Never execute PR contents."""
    pending = {}
    for pr in api("pulls?state=open&base=main&per_page=100", pages=True):
        n = pr["number"]
        if pr["head"]["sha"] == exclude_head or pr["draft"] or not pr["head"]["repo"]:
            continue
        if any(l["name"].lower() in {"hold", "manual", "do not merge",
                                          "do-not-merge"} for l in pr["labels"]):
            continue
        sha = pr["head"]["sha"]
        if not re.fullmatch("[0-9a-f]{40}", sha):
            continue
        if any(l["name"] == "changes-requested" for l in pr["labels"]):
            status = api(f"commits/{sha}/status")
            if any(s["context"] == "maintainer/source-review" and s["state"] == "failure"
                   for s in status["statuses"]):
                continue
        runs = api(f"actions/workflows/check.yml/runs?event=pull_request&head_sha={sha}&per_page=10")
        candidates = [w for w in runs["workflow_runs"] if trusted(w, pr)
                      and w["head_branch"] == pr["head"]["ref"]
                      and (not w["pull_requests"] or any(p["number"] == n for p in w["pull_requests"]))]
        if not candidates:
            continue
        run = max(candidates, key=lambda w: w["id"])
        stamp = dt.datetime.fromisoformat(run["updated_at"].replace("Z", "+00:00"))
        if run["conclusion"] != "success" or not dt.timedelta() <= now-stamp < dt.timedelta(hours=6):
            continue
        files = api(f"pulls/{n}/files?per_page=100")
        if len(files) > 30:
            continue
        patch = next((f.get("patch", "") for f in files if f["filename"] == "config/units.json"), "")
        # Only function registrations count. Local symbols and copies are not reservations.
        # Confirm every candidate against the actual registered functions on this head.
        if not patch:
            continue
        candidates = set(re.findall(r'^\+\s*"[^"]+": "(a[0-9a-f]{7})",?$', patch, re.M))
        if not candidates or len(candidates) > 500:
            continue
        file = next(f for f in files if f["filename"] == "config/units.json")
        blob = api("git/blobs/" + file["sha"])
        units = json.loads(base64.b64decode(blob["content"]))
        candidates &= {addr for u in units.values() for addr in u["functions"].values()}
        fresh = api(f"pulls/{n}")
        if fresh["head"]["sha"] != sha or fresh["state"] != "open" or fresh["draft"]:
            continue
        for addr in candidates:
            pending.setdefault(addr, (n, stamp, pr["user"]["login"]))
    return pending
