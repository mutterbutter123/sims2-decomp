"""Refuse source tricks that force the right bytes instead of finding the original code (see CONTRIBUTING.md).

  python tools/check_rules.py            fail if a file has more of them than config/rule_exceptions.json allows
  python tools/check_rules.py --sort     put config/units.json and config/symbols.json back in order
  python tools/check_rules.py --lower    lower the recorded numbers after some were removed (never raises them)
"""
import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
KNOWN = ROOT / "config" / "rule_exceptions.json"
CODE = {
    "volatile": r"\bvolatile\b",
    "noexcept": r"\bnoexcept\b",
    "throw()": r"\bthrow\s*\(\s*\)",
    "goto": r"\bgoto\b",
    "noinline": r"\bnoinline\b",
    "inline assembly": r"\b_{1,2}asm\b|\b_emit\b",
    "pragma": r"#\s*pragma\b(?!\s+once\b)|\b__pragma\b",
}
# The game has destructors that only this reproduces (see docs/matching-notes.md); destructors never throw anyway.
DESTRUCTOR = re.compile(r"(~\s*\w+\s*\(\s*(?:void)?\s*\)\s*)throw\s*\(\s*\)")
# The one volatile field: the game's AddRef and Release of this template reload the count (see docs/matching-notes.md).
VOLATILE_FILE = "include/cAbstractBehaviorTypeT.h"
VOLATILE_FIELD = re.compile(r"\bvolatile int mRefCount;")
# An empty constructor that only makes the compiler emit a class's tables is allowed.
HELPER = r"stands? in for(?![^\n]*constructor)|stand-in"
NAME = re.compile(r"(?:[A-Za-z0-9_-]+/)*[A-Za-z0-9_-]+\.(?:h|hpp|cpp|c)")
TOKEN = re.compile(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', re.S)


def count(text, name=""):
    text = text.replace("\\\r\n", "").replace("\\\n", "")
    comments = "\n".join(t for t in TOKEN.findall(text) if t[0] == "/")
    code = DESTRUCTOR.sub(r"\1", TOKEN.sub(" ", text))
    if name == VOLATILE_FILE:
        code = VOLATILE_FIELD.sub("int mRefCount;", code, count=1)
    found = {name: len(re.findall(rule, code)) for name, rule in CODE.items()}
    found["invented helper"] = len(re.findall(HELPER, comments, re.I))
    return {name: n for name, n in found.items() if n}


def scan():
    files = sorted(p for d in ("src", "include") for p in (ROOT / d).rglob("*") if p.suffix in (".cpp", ".h", ".c"))
    names = {p: p.relative_to(ROOT).as_posix() for p in files}
    found = {f: count(p.read_text(encoding="utf8", errors="replace"), f) for p, f in names.items()}
    return {f: c for f, c in found.items() if c}


def unusable(root=ROOT):
    """Files the automatic review can't take, with how to fix them."""
    bad = []
    files = sorted(p for d in ("src", "include") for p in (root / d).rglob("*") if p.is_file())
    for path in (p for p in files if p.name != ".gitkeep"):
        f = path.relative_to(root).as_posix()
        if not NAME.fullmatch(f):
            stem = re.sub(r"[^A-Za-z0-9_-]+", "_", path.stem)
            bad.append(f"{f}: rename it, for example to {stem}{path.suffix}, also in config/units.json. Names use only "
                       "letters, digits, _ and -, with one dot before h, hpp, cpp or c.")
        for number, line in enumerate(path.read_bytes().splitlines(), 1):
            if not line.isascii():
                bad.append(f"{f}:{number}: use plain ASCII only (look for curly quotes, long dashes or a "
                           "byte order mark; save as UTF-8 without BOM).")
                break
    return bad


def unsorted(root=ROOT):
    """Recording functions sorts these files, so an unsorted one makes the next contribution too large to review."""
    for name in ("units.json", "symbols.json"):
        text = (root / "config" / name).read_text(encoding="utf8")
        if text != json.dumps(json.loads(text), indent=1, sort_keys=True) + "\n":
            yield f"config/{name}: entries are out of order. Run python tools/check_rules.py --sort."


def sort_config(root=ROOT):
    for name in ("units.json", "symbols.json"):
        path = root / "config" / name
        data = json.loads(path.read_text(encoding="utf8"))
        path.write_text(json.dumps(data, indent=1, sort_keys=True) + "\n", encoding="utf8", newline="\n")


def excess(found, known):
    return [(f, name, n, known.get(f, {}).get(name, 0)) for f, c in found.items() for name, n in c.items()
            if n > known.get(f, {}).get(name, 0)]


def lowered(found, known):
    low = {f: {name: min(n, found.get(f, {}).get(name, 0)) for name, n in c.items()} for f, c in known.items()}
    low = {f: {name: n for name, n in c.items() if n} for f, c in low.items()}
    return {f: c for f, c in low.items() if c}


def main():
    found = scan()
    known = json.loads(KNOWN.read_text(encoding="utf8"))
    bad = excess(found, known)
    for f, name, n, allowed in bad:
        print(f"ERROR: {f}: {name} is not allowed ({n} found, {allowed} known). See CONTRIBUTING.md.")
    if "--sort" in sys.argv:
        sort_config()
    files = unusable() + list(unsorted())
    for line in files:
        print("ERROR:", line)
    if bad or files:
        raise SystemExit(1)
    if "--lower" in sys.argv:
        known = lowered(found, known)
        KNOWN.write_text(json.dumps(known, indent=1, sort_keys=True) + "\n", encoding="utf8", newline="\n")
    print("Source rules: nothing new.", sum(n for c in known.values() for n in c.values()), "known exceptions left to remove.")


if __name__ == "__main__":
    main()
