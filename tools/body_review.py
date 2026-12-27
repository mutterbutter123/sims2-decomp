"""Point to added C++ bodies before review. Ambiguous syntax stays with the reviewer."""
from collections import Counter
import re

from check_rules import TOKEN
from coverage_guard import addresses, git, units_at

BODY = re.compile(
    r"(?m)^[ \t]*(?:[\w:<>,*&~]+[ \t]+)*?"
    r"(?P<scope>(?:\w+(?:<[^;{}\n]*>)?::)*)"
    r"(?P<name>operator[ \t]*(?:\(\)|[^\n(;{}]+)|~?\w+)"
    r"[ \t]*\([^;{}]*?\)\s*(?:const\s*)?(?:throw\s*\(\s*\)\s*)?"
    r"(?:override\s*)?(?::[^;{}]*)?\{")
SKIP = {"if", "switch", "while", "for", "catch", "return"}


def definitions(text):
    code = TOKEN.sub(lambda m: re.sub(r"[^\n]", " ", m.group()), text)
    lines = text.splitlines()
    for m in BODY.finditer(code):
        name = m["name"].strip()
        if name in SKIP:
            continue
        line = code.count("\n", 0, m.start())
        marker = lines[line-1].strip() if line else ""
        yield (m["scope"], name), line+1, marker == "// Not matching yet", marker


def diagnose(before, after, registrations):
    prior = Counter(k for k, *_ in definitions(before))
    keys = Counter(s.split("@")[0].lstrip("?") for s in registrations)
    for key, line, marked, comment in definitions(after):
        scope, name = key
        if prior[key]:
            prior[key] -= 1
            continue
        if marked:
            continue
        constructor = scope and scope.rstrip(":").split("::")[-1].split("<")[0] == name
        if "constructor" in comment and "table" in comment:
            continue
        symbol = "0"+name if constructor else "1"+name[1:] if name.startswith("~") else name
        if keys[symbol]:
            keys[symbol] -= 1
            continue
        uncertain = (not scope or "<" in scope or name.startswith("operator")
                     or constructor or name.startswith("~") or any(name in s for s in registrations))
        yield line, scope+name, uncertain


def settings(old, new):
    """Existing files whose compiler settings differ. Matches never need that; a new file takes other settings."""
    data = {"functions", "locals", "copies"}
    return [f"{path}: {field} changed from {unit.get(field)} to {new[path].get(field)}. Restore it in config/units.json."
            for path, unit in old.items() if path in new
            for field in sorted((unit.keys() | new[path].keys()) - data) if unit.get(field) != new[path].get(field)]


def check(base):
    old, new = units_at(base), units_at("HEAD")
    paths = git("diff", "--no-renames", "--diff-filter=AM", "--name-only", base, "HEAD", "--", "src")
    errors = settings(old, new) if addresses(new) - addresses(old) else []
    for path in paths.decode().splitlines():
        if not path.endswith((".cpp", ".c")):
            continue
        after = git("show", "HEAD:"+path).decode("utf8", "replace")
        before = (git("show", base+":"+path).decode("utf8", "replace")
                  if git("ls-tree", base, "--", path) else "")
        if after.count("__forceinline") > before.count("__forceinline"):
            print(f"Review: {path} adds __forceinline. The reviewer often holds this: remove it if the match survives.")
        previous = old.get(path, {}).get("functions", {})
        registered = new.get(path, {}).get("functions", {})
        for line, name, uncertain in diagnose(before, after, registered.keys()-previous.keys()):
            msg = f"{path}:{line} {name} - verify registration or put // Not matching yet directly above the definition."
            if uncertain or path not in old or path not in new:
                print("Review:", msg)
            else:
                errors.append(msg)
    if errors:
        raise SystemExit("\n".join(errors))
