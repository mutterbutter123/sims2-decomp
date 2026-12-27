"""Summarize local reviewer logs without exporting prompts, code or account data."""
import argparse
from collections import defaultdict
from pathlib import Path
import re


def metrics(lines):
    verdicts = defaultdict(dict)
    collisions, updates, waits = set(), set(), set()
    for line in lines:
        item = re.match(r"(\S+) #(\d+)[: ]+(.+)", line)
        if not item:
            continue
        _, number, text = item.groups()
        verdict = re.match(r"source review (failure|success) at (\w+)", text)
        if verdict:
            verdicts[number].setdefault(verdict[2], verdict[1])
        if "reservation wait at" in text or "address reserved by someone else" in text:
            collisions.add(number)
        if "updated with main" in text or "data files combined" in text:
            updates.add(number)
        if "capacity" in text or "provider" in text or "quota" in text:
            waits.add(number)
    first = sum(next(iter(v.values())) == "success" for v in verdicts.values())
    return {"reviewed_prs": len(verdicts), "first_observed_pass": first,
            "repeat_hold_heads": sum(max(0, list(v.values()).count("failure")-1) for v in verdicts.values()),
            "reservation_wait_prs": len(collisions), "branch_update_prs": len(updates),
            "provider_wait_prs": len(waits)}


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("logs", nargs="+", type=Path, help="Oldest log first")
    args = parser.parse_args()
    for name, value in metrics(line for path in args.logs for line in path.read_text(
            encoding="utf8", errors="replace").splitlines()).items():
        print(name, value)
