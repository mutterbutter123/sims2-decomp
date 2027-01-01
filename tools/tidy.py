"""Fix the small things that send a contribution back. Only touches sources you changed since upstream main.

  python tools/tidy.py              fix them: byte order marks, classes nothing uses, labels on functions that match
  python tools/tidy.py --check      only list them (preflight does this too)
  python tools/tidy.py --base REV   compare with another revision

Rebuild afterwards: python tools/check.py
"""
import argparse
from collections import defaultdict
from functools import lru_cache
import json
import re
import subprocess

from check_rules import ROOT, TOKEN
from coverage_guard import git, units_at

LABEL = "// Not matching yet"
TYPE = re.compile(r"(?m)^(?P<indent>[ \t]*)(?:class|struct)[ \t]+(?P<name>\w+)[^;{}()\n]*\{")
PROLOG = re.compile(rb"\xb8....\xe8", re.S)  # mov eax, handler; call __EH_prolog


def blank(text):
    """The same text with comments and strings blanked out, so positions stay the same."""
    return TOKEN.sub(lambda m: re.sub(r"[^\n]", " ", m.group()), text)


def wrong_labels(text, names):
    """(line, name) of definitions labelled as not matching although config/units.json records them."""
    from body_review import definitions
    seen = defaultdict(lambda: [0, []])
    for (scope, name), line, marked, _ in definitions(text):
        cls = scope.rstrip(":").split("::")[-1]
        # Constructors have compiler-made overloads, and template names need more than this.
        if not cls or "<" in scope or name == cls or name.startswith("operator"):
            continue
        seen[cls, name][0] += 1
        if marked:
            seen[cls, name][1].append(line)
    for (cls, name), (count, lines) in seen.items():
        symbol = f"??1{cls}@" if name.startswith("~") else f"?{name}@{cls}@"
        recorded = sum(n.startswith(symbol) for n in names)
        # With overloads, only a full count says which one is meant.
        if lines and recorded >= count:
            yield from ((line, f"{cls}::{name}") for line in lines)


@lru_cache
def header_names():
    """Names in include/. A source can complete a class that only a header uses."""
    return {name for path in (ROOT / "include").glob("*.h")
            for name in re.findall(r"\w+", blank(path.read_text(encoding="utf8", errors="replace")))}


def unused_types(before, after):
    """(start, end, name) of classes that the change adds and nothing in the file mentions again."""
    code, old = blank(after), {m["name"] for m in TYPE.finditer(blank(before))}
    for m in TYPE.finditer(code):
        if m["name"] in old | header_names() or len(re.findall(rf"\b{m['name']}\b", code)) > 1:
            continue
        depth, end = 1, m.end()
        while depth and end < len(code):
            depth += {"{": 1, "}": -1}.get(code[end], 0)
            end += 1
        tail = re.match(r"[ \t]*;[^\n]*\n?", code[end:])
        if not depth and tail:
            yield m.start(), end + tail.end(), m["name"]


def without(text, start, end):
    """Cut a declaration together with the comment right above it and one blank line."""
    head, tail = text[:start], text[end:]
    head = re.sub(r"(?:^[ \t]*//[^\n]*\n)+\Z", "", head, flags=re.M)
    return head + (tail[1:] if tail.startswith("\n") and (not head or head.endswith(("\n\n", "{\n"))) else tail)


def types(text):
    """Map namespace::class to its definition without comments and spacing."""
    code, found, space = blank(text), {}, []
    for m in re.finditer(r"(?m)^namespace (\w+)\s*\{|^\}[ \t]*$|^(?:class|struct) (\w+)[^;{}()\n]*\{.*?^\};", code, re.S):
        if m[1]:
            space.append(m[1])
        elif m[2]:
            found["::".join(space + [m[2]])] = re.sub(r"\s+", "", m[0])
        elif space:
            space.pop()
    return found


def clashes(before, after):
    """Classes that the change adds to several sources with different members."""
    sites = defaultdict(dict)
    for path, text in after.items():
        old = types(before.get(path, ""))
        for name, body in types(text).items():
            if name not in old:
                sites[name][path] = body
    return [(name, sorted(found)) for name, found in sorted(sites.items()) if len(set(found.values())) > 1]


def bare_throws(before, after, added, game):
    """Destructors newly marked throw() although the game's version has no exception setup."""
    marked = r"~(\w+)\s*\(\s*(?:void)?\s*\)\s*throw\s*\(\s*\)"
    for cls in sorted(set(re.findall(marked, blank(after))) - set(re.findall(marked, blank(before)))):
        for name, address in added.items():
            start = int(address, 16)
            if name.startswith(f"??1{cls}@") and not PROLOG.match(game.read(start, start + 6)):
                yield f"~{cls} at {address}"


def messages(path, before, after, names):
    """What the automatic review would send back for one source."""
    for line, name in wrong_labels(after, names):
        yield f"{path}:{line} {name} is recorded as matching. Remove '{LABEL}' above it."
    for start, _, name in unused_types(before, after):
        yield f"{path}:{after.count(chr(10), 0, start) + 1} nothing uses {name}. Remove it."
    for block in empty_blocks(before, after):
        yield f"{path}:{after.count(chr(10), 0, block.start()) + 1} this namespace block is empty. Remove it."


EMPTY = re.compile(r"(?m)^namespace[ \t]*\w*[ \t]*\{\s*\}[ \t]*(?://[^\n]*)?\n\n?")


def empty_blocks(before, after):
    """Namespace blocks with nothing in them that this change added."""
    return [] if EMPTY.search(before) else list(EMPTY.finditer(after))


def fixed(before, after, names):
    lines = after.split("\n")
    for line, _ in sorted(wrong_labels(after, names), reverse=True):
        del lines[line - 2]
    text = "\n".join(lines)
    while found := next(unused_types(before, text), None):  # removing one can leave another unused
        text = without(text, *found[:2])
    return EMPTY.sub("", text) if empty_blocks(before, text) else text


def changed(base):
    paths = git("diff", "--name-only", "--diff-filter=AM", base, "--", "src").decode().split()
    paths += git("ls-files", "--others", "--exclude-standard", "--", "src").decode().split()
    return sorted({p for p in paths if p.endswith(".cpp")})


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--check", action="store_true")
    parser.add_argument("--base", help="default: the last common revision with upstream main")
    parser.add_argument("sources", nargs="*", help="only these sources")
    args = parser.parse_args()
    base = args.base
    if not base:
        refs = ("refs/remotes/sims2-upstream/main", "refs/remotes/upstream/main", "refs/remotes/origin/main")
        known = git("for-each-ref", "--format=%(refname)", *refs).decode().split()
        if not known:
            raise SystemExit("Run python tools/preflight.py first, or pass --base REV.")
        base = git("merge-base", "HEAD", next(r for r in refs if r in known)).decode().strip()
    units, old = json.loads((ROOT / "config/units.json").read_text(encoding="utf8")), units_at(base)
    found = 0
    for path in args.sources or changed(base):
        raw = (ROOT / path).read_bytes()
        text = raw.decode("utf-8-sig").replace("\r\n", "\n")
        before = git("show", f"{base}:{path}").decode("utf8", "replace") if path in old else ""
        names = units.get(path, {}).get("functions", {})
        notes = list(messages(path, before, text, names))
        if raw.startswith(b"\xef\xbb\xbf"):
            notes.append(f"{path}: starts with an invisible byte order mark. Save it as UTF-8 without BOM.")
        found += len(notes)
        print(*notes, sep="\n", end="\n" if notes else "")
        if notes and not args.check:
            text = fixed(before, text, names)
            newline = b"\r\n" if b"\r\n" in raw else b"\n"
            (ROOT / path).write_bytes(text.encode("utf8").replace(b"\n", newline))
    print("Nothing to tidy." if not found else f"{found} found." if args.check
          else f"{found} fixed. Rebuild with python tools/check.py.")
    if found and args.check:
        raise SystemExit(1)


if __name__ == "__main__":
    try:
        main()
    except subprocess.CalledProcessError as exc:
        raise SystemExit(f"git failed ({exc.returncode}).")
