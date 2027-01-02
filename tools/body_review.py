"""Point to added C++ bodies before review. Ambiguous syntax stays with the reviewer."""
from collections import Counter
import re

from check_rules import TOKEN
from coverage_guard import addresses, git, units_at
from project import SWITCHES, spare
import tidy
import registration_review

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


def unrecorded_destructor(name, symbols):
    """A plain destructor that no file records: its body needs the label."""
    cls = name.split("::~")[1] if "::~" in name and "<" not in name else ""
    return bool(cls) and not any(symbol.startswith(f"??1{cls}@") for symbol in symbols)


def unrecorded_constructor(name, symbols):
    parts = name.split("::")
    return (len(parts) >= 2 and parts[-1] == parts[-2] and "<" not in name
            and not any(symbol.startswith("??0" + parts[-1] + "@") for symbol in symbols))


def source_hints(path, before, after):
    """Flag new constructs only. Intent and valid template uses still need review."""
    rules = (
        (r"\b__declspec\s*\(\s*(?:dllexport|noinline)\s*\)|\b__forceinline\b",
         "Remove compiler steering. Try a supported profile and recheck all existing matches."),
        (r"\b(?:class|struct)\s+\w+\s*:\s*(?:public\s+)?std::(?:string|basic_string|vector)\b",
         "Check this wrapper. Use the real library type and methods, without symbol aliases."),
        (r"\bvoid\s+\w+\s*\(\s*std::\w+\s*<[^(){};]*>\s*\w*\s*\)\s*\{\s*\}",
         "Check that this empty function is real. Remove dummy callers used to affect inlining."),
        (r"\b(?:\w+::)+\w+\s*\([^(){};]*\)\s*\{\s*return\s+new\s+(?P<factory>\w+)\s*;\s*\}",
         "Check the factory against the game. Do not add a second caller to prevent inlining."),
    )

    def code(text):
        return TOKEN.sub(lambda m: re.sub(r"[^\n]", " ", m.group()), text)

    old, new = code(before), code(after)
    for pattern, advice in rules:
        previous = Counter(re.sub(r"\s+", "", m.group()) for m in re.finditer(pattern, old))
        for match in re.finditer(pattern, new):
            key = re.sub(r"\s+", "", match.group())
            if previous[key]:
                previous[key] -= 1
                continue
            if "factory" in match.groupdict() and len(re.findall(r"\bnew\s+" + match["factory"] + r"\s*;", new)) < 2:
                continue
            line = new.count("\n", 0, match.start()) + 1
            yield f"{path}:{line} {key[:70]} - {advice}"


def diagnose(before, after, registrations):
    prior = Counter((k, marked) for k, _, marked, _ in definitions(before))
    keys = Counter(s.split("@")[0].lstrip("?") for s in registrations)
    for key, line, marked, comment in definitions(after):
        scope, name = key
        if prior[key, marked]:
            prior[key, marked] -= 1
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
    """Existing files whose compiler settings differ. A new file takes other settings.

    The exception is a switch in project.SWITCHES that keeps every recorded function and adds some.
    It may drop standard library functions that another file still records.
    """
    data = {"functions", "locals", "copies"}

    def switched(path):
        was, now = old[path], new[path]
        before, after = was["functions"].items(), now["functions"].items()
        return ((was.get("profile"), now.get("profile")) in SWITCHES and bool(after - before)
                and {name for name, _ in before - after} <= spare(path, was["functions"], new) - now["functions"].keys())

    return [f"{path}: {field} changed from {unit.get(field)} to {new[path].get(field)}. Restore it in config/units.json."
            for path, unit in old.items() if path in new
            for field in sorted((unit.keys() | new[path].keys()) - data) if unit.get(field) != new[path].get(field)
            and not (field == "profile" and switched(path))]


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
    paths = git("diff", "--no-renames", "--diff-filter=AM", "--name-only", base, head, "--", "src", "include")
    errors = settings(old, new) if addresses(new) - addresses(old) else []
    for path, unit in old.items():
        if new.get(path) == unit:
            continue
        now = new.get(path, {})
        dropped = set()
        if (unit.get("profile"), now.get("profile")) in SWITCHES:
            dropped = spare(path, unit["functions"], new) - now["functions"].keys()
        errors.extend(registration_review.changes(old, new, path, dropped))
    previous_files, current_files = {}, {}
    symbols = {symbol for unit in new.values() for symbol in unit["functions"]}
    shared = shared_types({f"include/{name}": git("show", f"{head}:include/{name}").decode("utf8", "replace")
                           for name in SHARED if git("ls-tree", head, "--", f"include/{name}")})
    for path in paths.decode().splitlines():
        if not path.endswith((".cpp", ".c", ".h", ".hpp")):
            continue
        after = git("show", head+":"+path).decode("utf8", "replace")
        before = (git("show", base+":"+path).decode("utf8", "replace")
                  if git("ls-tree", base, "--", path) else "")
        for warning in source_hints(path, before, after):
            print("Review:", warning)
        if path.endswith((".h", ".hpp")):
            continue
        if path.endswith(".cpp"):
            previous_files[path], current_files[path] = before, after
            for warning in split_warnings(path, after, old, new):
                print("Review:", warning)
            for warning in redeclared(path, before, after, shared):
                print("Review:", warning)
        previous = old.get(path, {}).get("functions", {})
        registered = new.get(path, {}).get("functions", {})
        if path.endswith(".cpp"):
            known = {name for _, name in tidy.wrong_labels(before, previous)}
            errors.extend(f"{path}:{line} {name} is recorded as matching. Remove '{tidy.LABEL}' above it."
                          for line, name in tidy.wrong_labels(after, registered) if name not in known)
            errors.extend(f"{path}:{after.count(chr(10), 0, start) + 1} nothing uses {name}. Remove it."
                          for start, _, name in tidy.unused_types(before, after))
            errors.extend(f"{path}:{after.count(chr(10), 0, block.start()) + 1} this namespace block is empty. Remove it."
                          for block in tidy.empty_blocks(before, after))
        for line, name, uncertain in diagnose(before, after, registered.keys()-previous.keys()):
            msg = f"{path}:{line} {name} - verify registration or put // Not matching yet directly above the definition."
            if unrecorded_destructor(name, symbols) or unrecorded_constructor(name, registered):
                errors.append(msg)
            elif uncertain or path not in old or path not in new:
                print("Review:", msg)
            else:
                errors.append(msg)
    for name, paths in tidy.clashes(previous_files, current_files):
        print(f"Review: {name} has different members in {', '.join(paths)}. Use one definition, in a header in include/ if needed.")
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
        raise SystemExit("\n".join(errors) + "\npython tools/tidy.py fixes unused classes and wrong labels.")


def throws(base, head="HEAD"):
    """Needs the game: throw() is only for destructors whose game version sets up exception handling."""
    old, new = units_at(base), units_at(head)
    sources = {}
    for path, unit in new.items():
        before = old.get(path, {}).get("functions", {})
        added = {n: a for n, a in unit["functions"].items() if n not in before and n.startswith("??1")}
        if added:
            sources[path] = added
    texts = {p: git("show", f"{head}:{p}").decode("utf8", "replace") for p in sources}
    if not any("throw" in text for text in texts.values()):
        return
    from game import Game
    game = Game()
    bad = [f"{path}: {name}" for path, text in texts.items() for name in tidy.bare_throws(
        git("show", f"{base}:{path}").decode("utf8", "replace") if path in old else "", text, sources[path], game)]
    if bad:
        raise SystemExit("throw() is only for destructors that set up exception handling in the game:\n" + "\n".join(bad)
                         + "\nRemove it. If the match needs it, use the noeh profile in another source.")


if __name__ == "__main__":
    import argparse

    parser = argparse.ArgumentParser(description="Review committed source changes before pushing.")
    parser.add_argument("--base", default="refs/remotes/sims2-upstream/main")
    check(parser.parse_args().base)
