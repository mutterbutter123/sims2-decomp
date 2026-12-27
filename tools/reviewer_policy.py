"""Provider admission and order for the trusted maintainer reviewer."""
from datetime import datetime
import re
import time

RESERVE = 5  # reviews may use a provider up to 95%
ROUND_RESERVE = 15  # agent rounds stop at 85%
CLAUDE = "Claude Sonnet"
CODEX = "GPT-6.2 Sol"
GO = "DeepSeek V4.1 Flash"
ALIASES = {
    CLAUDE: r"claude|anthropic|sonnet|opus|haiku",
    CODEX: r"codex|openai|gpt|\bsol\b|astra",
    GO: r"deepseek|opencode",
}


class Unavailable(Exception):
    """No review was returned. Only availability failures can trigger failover."""


def disclosure(body):
    match = re.search(r"(?im)^\*\*AI model used, if any\*\*\s*(.*)", body or "")
    return match[1] if match else ""


def windows(provider, data):
    if provider == CLAUDE:
        if "using your subscription" not in data:
            return []
        lines = [line for line in data.splitlines() if line.startswith("Current ")]
        readings = {}
        for line in lines:
            match = re.match(r"(Current [^:]+): (\d+(?:\.\d+)?)% used\b", line)
            if not match or match[1] in readings:
                return []
            readings[match[1]] = float(match[2])
        if {"Current session", "Current week (all models)"} <= readings.keys():
            return list(readings.values())
    elif provider == CODEX:
        if data["ordinaryUsageAllowed"] is not True:
            return []
        used = []
        for limit in (data["rateLimits"], data["rateLimitsByLimitId"]["codex"]):
            if limit.get("spendControlReached") or limit.get("rateLimitReachedType"):
                return []
            for name in ("primary", "secondary"):
                window = limit[name]
                if window["resetsAt"] <= time.time():
                    return []
                used.append(window["usedPercent"])
        return used
    elif provider == GO:
        usage = data["usage"]
        if {"rolling", "weekly", "monthly"} <= usage.keys():
            for window in usage.values():
                if window["status"] != "ok":
                    return []
                reset = datetime.fromisoformat(window["resetsAt"].replace("Z", "+00:00"))
                if not reset.tzinfo or reset.timestamp() <= time.time():
                    return []
            return [w["percent"] for w in usage.values()]
    return []


def eligible(provider, data, reserve=RESERVE):
    try:
        used = windows(provider, data)
        return bool(used) and all(type(x) in (int, float) and 0 <= x < 100 - reserve
                                  for x in used)
    except (AttributeError, KeyError, TypeError, ValueError, OverflowError, OSError):
        return False


def route(authors, meter, request):
    """Prefer an independent provider. Interpret answers only after routing ends."""
    order = sorted(ALIASES, key=lambda p: bool(re.search(ALIASES[p], authors, re.I)))
    for provider in order:
        try:
            if eligible(provider, meter(provider)):
                return provider, request(provider)
        except Unavailable:
            continue
    raise Unavailable("Manual review needed. Retrying when capacity returns.")
