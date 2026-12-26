"""Trusted owner rounds. Keep the legacy branch names for existing workers."""
PREFIXES = ("maintainer/round-", "claude/round-", "codex/round-", "deepseek/round-")


def round_branch(ref):
    return any(ref.startswith(prefix) and len(ref) > len(prefix) for prefix in PREFIXES)


def maintainer_round(pr):
    base, head = pr["base"]["repo"], pr["head"]["repo"]
    return (head is not None and head["id"] == base["id"]
            and pr["user"]["id"] == base["owner"]["id"]
            and round_branch(pr["head"]["ref"]))
