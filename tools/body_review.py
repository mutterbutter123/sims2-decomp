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


# Headers with the engine classes that most sources need.
SHARED = ("cGZMessage.h", "cIGZMessage2.h", "cIGZWin.h", "cRZAllocator.h", "cRZRect.h", "cVector3.h", "cWinPtr.h",
          "cRZAutoRefCount.h", "cRZString.h", "IGZUnknown.h")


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


# Only unambiguous, zero-argument out-of-class definitions. Overloads,
# templates, inline headers and conditional definitions stay with review.
SPECIAL = re.compile(
    r"(?m)^[ \t]*(?P<cls>[A-Za-z_]\w*)::(?P<name>~?(?P=cls))"
    r"\s*\(\s*(?:void\s*)?\)\s*(?:throw\s*\(\s*\)\s*)?"
    r"(?:=\s*default\s*;|(?::[^;{}]*)?\{)")


def special_members(text):
    code = TOKEN.sub(lambda m: re.sub(r"[^\n]", " ", m.group()), text)
    if re.search(r"\bnamespace\b|(?m:^[ \t]*#\s*if)", code):
        return
    for m in SPECIAL.finditer(code):
        yield m["cls"] + "::" + m["name"], code.count("\n", 0, m.start()) + 1


def duplicates(before, after):
    """Report only newly introduced duplicates, including one unchanged sibling."""
    prior = Counter(name for text in before.values() for name, _ in special_members(text))
    locations = {}
    for path, text in after.items():
        for name, line in special_members(text):
            locations.setdefault(name, []).append(f"{path}:{line}")
    for name, sites in locations.items():
        if len(sites) > max(1, prior[name]):
            yield (f"{name}() defined more than once at {', '.join(sites)}. "
                   "Keep one definition. A table-emission stub or '= default' also counts.")


def split_warnings(path, text, old, new):
    if path in old or not path.endswith(".cpp"):
        return
    if path not in new:
        yield f"{path} has no registered unit. Remove unused placeholder files or explain the required code."
        return
    for (scope, name), line, *_ in definitions(text):
        if not re.fullmatch(r"\w+::", scope):
            continue
        cls = scope[:-2]
        for sibling, unit in old.items():
            if sibling not in new or unit.get("profile") != new[path].get("profile"):
                continue
            if sibling.rsplit("/", 1)[-1] != cls + ".cpp":
                continue
            yield (f"{path}:{line} {scope}{name} shares the {unit['profile']} profile with {sibling}. "
                   "Check the source boundary. Do not split a file just to prevent inlining. "
                   "Use a shared declaration if separate files are justified.")
            return


def shared_types(headers):
    """Map each class that a shared header in include/ defines to that header, for headers named in SHARED."""
    found = {}
    for path, text in headers.items():
        for name in re.findall(r"(?m)^(?:class|struct) (\w+)[^;{]*\{", text):
            found.setdefault(name, path.rsplit("/", 1)[-1])
    return found


def redeclared(path, before, after, shared):
    """Yield a warning for each shared class that this change declares again in a source."""
    pattern = r"(?m)^(?:class|struct) (\w+)[^;{]*\{"
    for name in sorted(set(re.findall(pattern, after)) - set(re.findall(pattern, before))):
        if name in shared:
            yield (f'{path} declares {name} again. Use #include "{shared[name]}" if the match survives. '
                   "Add missing methods to the header.")


def check(base, head="HEAD"):
    old, new = units_at(base), units_at(head)
    paths = git("diff", "--no-renames", "--diff-filter=AM", "--name-only", base, head, "--", "src")
    errors = settings(old, new) if addresses(new) - addresses(old) else []
    previous_files, current_files = {}, {}
    shared = shared_types({f"include/{name}": git("show", f"{head}:include/{name}").decode("utf8", "replace")
                           for name in SHARED if git("ls-tree", head, "--", f"include/{name}")})
    for path in paths.decode().splitlines():
        if not path.endswith((".cpp", ".c")):
            continue
        after = git("show", head+":"+path).decode("utf8", "replace")
        before = (git("show", base+":"+path).decode("utf8", "replace")
                  if git("ls-tree", base, "--", path) else "")
        if path.endswith(".cpp"):
            previous_files[path], current_files[path] = before, after
            for warning in split_warnings(path, after, old, new):
                print("Review:", warning)
            for warning in redeclared(path, before, after, shared):
                print("Review:", warning)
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
    added = set()
    for path, text in current_files.items():
        prior = dict(special_members(previous_files[path]))
        added.update(name for name, _ in special_members(text) if name not in prior)
    if added:
        # Each pattern is already present in an edited file. Read only candidate siblings.
        patterns = [arg for name in sorted(added) for arg in ("-e", name)]
        hits = git("grep", "-l", "-F", *patterns, head, "--", "src/*.cpp")
        for hit in hits.decode().splitlines():
            path = hit.split(":", 1)[1]
            if path not in current_files:
                previous_files[path] = current_files[path] = git("show", hit).decode("utf8", "replace")
        deleted = git("diff", "--no-renames", "--diff-filter=D", "--name-only", base, head, "--", "src/*.cpp")
        for path in deleted.decode().splitlines():
            previous_files[path] = git("show", base+":"+path).decode("utf8", "replace")
    errors.extend(duplicates(previous_files, current_files))
    if errors:
        raise SystemExit("\n".join(errors))
