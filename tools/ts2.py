"""Contributor commands. next works offline and ignores reservations. Use claim.py to reserve work.

  show ADDRESS                 disassemble one function and name matched functions of the same shape
  next [--min N] [--max N]     list unmatched functions by size (offline)
  repeats [--solved]           list shapes that occur more than once; --solved: with a matched example (offline)
  try SOURCE NAME ADDRESS      compile and compare one function; --diff shows the differing instructions
  add SOURCE [NAME=ADDRESS..]  record every function in SOURCE that matches, and the jump stubs made for them
  index FUNCTIONS.json         rebuild config/fingerprints.csv (maintainers)
"""
import argparse
import bisect
import difflib
import json
import re

import project
from coff import functions
from fingerprint import digest, from_object
from game import MAIN, Game


def fingerprint_game(game, start, limit):
    code = game.extent(start, limit)
    return (len(code),) + digest(code, game.refs(start, code)) if code else None


def next_start(starts, a):
    i = bisect.bisect_right(starts, a)
    return starts[i] if i < len(starts) else MAIN[1]


def cmd_index(args):
    game = Game()
    listed = sorted({f["address"] for f in json.load(open(args.file))["functions"]})
    starts = [a for a in listed if MAIN[0] <= a < MAIN[1]]
    index = {}
    for i, a in enumerate(starts):
        fp = fingerprint_game(game, a, starts[i + 1] if i + 1 < len(starts) else MAIN[1])
        if fp:
            index[a] = fp
    project.save_index(index)
    print(len(index), "functions,", sum(v[0] for v in index.values()), "bytes")


def cmd_show(args):
    import capstone
    game, index = Game(), project.load_index()
    a = int(args.address, 16)
    names = {v: k for k, v in project.load("symbols.json").items()}
    code = game.read(a, a + index[a][0])
    skip = project.skipped()
    if a in skip:
        print("This project leaves this function alone (config/skipped.txt). Pick another one.")
        return
    same = [t for t in twins(index, a) if t not in skip]
    solved = recorded_at()
    for t in [t for t in same if t in solved][:3]:
        print("Same shape, already matched: %08x %s in %s" % ((t,) + solved[t]))
    if not any(t in solved for t in same):
        import shapes
        near = next((g for g in shapes.groups(game, index) if a in g), [])
        for t in [t for t in near if t in solved][:3]:
            print("Same shape apart from constants and offsets, already matched: %08x %s in %s" % ((t,) + solved[t]))
    if waiting := [t for t in same if t not in solved]:
        print(f"Same shape, still open: {len(waiting)} more, for example " + " ".join(f"{t:08x}" for t in waiting[:6]))
    for i in capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32).disasm(code, a):
        note = next((names[int(t, 16)] for t in i.op_str.replace("[", " ").replace("]", " ").split()
                     if t.startswith("0xa0") and int(t, 16) in names), "")
        print(f"{i.address:08x}  {i.mnemonic:8}{i.op_str}" + (f"    ; {note}" if note else ""))


def recorded_at():
    """Address -> (name, source) of every matched function."""
    return {int(a, 16): (n, s) for s, u in project.load("units.json").items() for n, a in u["functions"].items()}


def twins(index, a):
    """Other functions with the same bytes apart from address fields. Tiny ones say nothing."""
    return [t for t, v in index.items() if t != a and v[:2] == index[a][:2]] if index[a][0] >= 24 else []


def repeats(index, solved, skip, groups, want_solved, smallest=24, largest=None, names=()):
    """(score, size, open addresses, solved example) of each repeated shape, best first.

    A shape without an example scores the bytes that copying gives after the first one is solved."""
    rows = []
    for group in groups:
        open_ = sorted(a for a in group if a not in solved and a not in skip)
        example = next((solved[a] for a in group if a in solved and not project.library_name(solved[a][0])), None)
        known = [solved[a][0] for a in group if a in solved] + [names[a] for a in group if a in names]
        library = any(project.library_name(n) for n in known)
        if not open_ or len(group) < 2 or library or bool(example) != want_solved:
            continue
        size = index[open_[0]][0]
        if size >= smallest and (largest is None or size <= largest) and (example or len(open_) > 1):
            rows.append((size * (len(open_) - (not example)), size, open_, example))
    return sorted(rows, key=lambda r: (-r[0], r[2]))


def cmd_repeats(args):
    """Works offline unless --loose: shapes that occur more than once, most useful first."""
    index, groups = project.load_index(), {}
    if args.loose:
        import shapes
        found = shapes.groups(Game(), index)
    else:
        for a, v in index.items():
            groups.setdefault(v[:2], []).append(a)
        found = groups.values()
    names = {int(a, 16): n for n, a in project.load("symbols.json").items()}
    rows = repeats(index, recorded_at(), project.skipped(), found, args.solved, args.min, args.max, names)
    for _, size, open_, example in rows[:args.count]:
        print(f"{size} bytes x {len(open_)} open: " + " ".join(f"{a:08x}" for a in open_[:4]) + (" ..." if len(open_) > 4 else ""))
        if example:
            print("    solved example: %s in %s" % example)
        elif named := next((names[a] for a in open_ if a in names), None):
            print("    one is named:", named)
    print(f"{len(rows)} shapes, {sum(len(r[2]) for r in rows)} open functions, {sum(r[1] * len(r[2]) for r in rows)} bytes "
          "(claims not checked; functions can look alike and still need different code)")


def cmd_next(args):
    done = {int(a, 16) for u in project.load("units.json").values() for a in u["functions"].values()} | project.skipped()
    rows = [(v[0], a) for a, v in project.load_index().items() if a not in done and args.min <= v[0] <= args.max]
    for size, a in sorted(rows)[:args.count]:
        print(f"{a:08x}  {size} bytes")
    print(len(rows), "unmatched functions in this range (claims not checked)")


def compare(game, func, base):
    """Offsets where a compiled function differs from the game, ignoring address fields."""
    want = game.read(base, base + len(func.code))
    skip = {r.offset + i for r in func.refs for i in range(4)}
    return [i for i in range(len(func.code)) if i not in skip and (i >= len(want) or func.code[i] != want[i])]


def difference(game, func, base, size):
    """Unified diff of the instructions, game first. Address fields count as equal, jumps show their distance."""
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)

    def lines(code, start, fields):
        code = bytearray(code)
        for o in fields:
            code[o:o + 4] = bytes(4)
        out = []
        for i in md.disasm(bytes(code), 0):
            hidden = any(i.address <= o < i.address + i.size for o in fields)
            text = i.op_str
            if hidden and i.mnemonic in ("call", "jmp"):
                text = "(address)"
            elif i.mnemonic.startswith("j") and text.startswith("0x"):
                text = "forward" if int(text, 16) > i.address else "back"
            elif hidden:
                text += "  (address left out)"
            out.append(f"{i.mnemonic} {text}")
        return out

    code = game.read(base, base + size)
    want = lines(code, base, [o for o, _, _ in game.refs(base, code)])
    mine = lines(func.code, 0, [r.offset for r in func.refs])
    return list(difflib.unified_diff(want, mine, "game", "yours", n=2, lineterm=""))


def find_unit(source):
    units = project.load("units.json")
    return units, units.setdefault(source, {"profile": "c" if source.endswith(".c") else "cpp",
                                            "category": "game", "functions": {}, "locals": {}})


def cmd_try(args):
    game = Game()
    _, unit = find_unit(args.source)
    if args.profile:
        unit["profile"] = args.profile
    base = int(args.address, 16)
    for f in functions(project.compile_unit(args.source, unit)):
        if args.name in f.name:
            bad, size = compare(game, f, base), project.load_index()[base][0]
            print(f"{f.name}: {len(f.code)} bytes, game {size}: "
                  + ("MATCH" if not bad and size == len(f.code) else f"{len(bad)} bytes differ, first at {bad[:8]}"))
            if args.diff and (bad or size != len(f.code)):
                print("\n".join(difference(game, f, base, size)) or "The instructions agree; only encodings or fixed values differ.")


THUNK = re.compile(r"@@(W|\$R|\$4)")


def jump_stubs(game, index, skip):
    """(bytes before the jump's distance, target) -> addresses of the open tiny functions that end in a jump."""
    out = {}
    for a, (size, _, _) in index.items():
        if 5 <= size < 16 and a not in skip:
            code = game.read(a, a + size)
            if code[-5] == 0xE9:
                target = (a + size + int.from_bytes(code[-4:], "little")) & 0xFFFFFFFF
                out.setdefault((code[:-4], target), []).append(a)
    return out


def find_thunks(stubs, funcs, address):
    """The compiler makes jump stubs itself. Record one if its bytes and target fit a single open place in the game."""
    found = []
    for f in funcs.values():
        if THUNK.search(f.name) and len(f.refs) == 1 and f.refs[0].kind == 0x14 and f.refs[0].offset == len(f.code) - 4:
            places = stubs.get((bytes(f.code[:-4]), address(f.refs[0].key)), [])
            if len(places) == 1:
                found.append((f.name, places[0]))
    return found


def cmd_add(args):
    game, index, symbols = Game(), project.load_index(), project.load("symbols.json")
    units, unit = find_unit(args.source)
    switch = bool(unit["functions"]) and (unit["profile"], args.profile) in project.SWITCHES
    if unit["functions"] and args.profile not in (None, unit["profile"]) and not switch:
        raise SystemExit(f"{args.source} is recorded with profile {unit['profile']}. Leave out --profile, or put a function "
                         f"that needs {args.profile} in its own source file with a comment saying why.")
    if args.profile:
        unit["profile"] = args.profile
    if args.include:
        unit["include"] = args.include
    if args.category and not unit["functions"]:
        unit["category"] = args.category
    funcs = {f.name: f for f in functions(project.compile_unit(args.source, unit)) if f.code and not f.problem}
    given = {k: int(v, 16) for k, v in (x.rsplit("=", 1) for x in args.names)}
    locals_, placed, refused = {}, {}, {}
    copies = {k: int(v, 16) for k, v in unit.get("copies", {}).items()}
    recorded = lambda k: copies[k] if k in copies else int(symbols[k], 16) if k in symbols else None
    old = {k: int(v, 16) for k, v in unit["functions"].items()}
    queue = [(k, v) for k, v in {**old, **given}.items()]
    if args.locate:
        for f in funcs.values():
            at = locate(game, f)
            if at:
                queue.append((f.name, at))
    stubs = None if args.no_stubs else jump_stubs(game, index, set(recorded_at()) - set(old.values()))
    while queue or stubs is not None:
        if not queue:  # everything given is placed, so the stubs that jump to it can be found
            queue = find_thunks(stubs, {n: f for n, f in funcs.items() if n not in placed},
                                lambda k: placed.get(k) or recorded(k))
            stubs = None
            continue
        name, base = queue.pop()
        f = funcs.get(name)
        if not f or name in placed or name in refused or not MAIN[0] <= base < MAIN[1]:
            continue
        if compare(game, f, base):
            refused[name] = "bytes differ"
            continue
        new, clash = {}, None
        for r in f.refs:
            v = game.u32(base + r.offset)
            if r.kind == 0x14:
                v = (base + r.offset + 4 + v) & 0xFFFFFFFF
            target = (v - r.addend) & 0xFFFFFFFF
            if r.fixed is not None:
                clash = clash or (None if target == base + r.fixed else "internal jump")
                continue
            known = new.get((r.local, r.key)) or (locals_.get(r.key) if r.local else recorded(r.key))
            if known not in (None, target) and not r.local and r.key not in copies \
                    and is_copy(game, funcs, r.key, target):
                copies[r.key] = target
            elif known not in (None, target):
                clash = f"{r.key} would be both {known:08x} and {target:08x}"
            new[(r.local, r.key)] = target
        if name in symbols and int(symbols[name], 16) != base and name not in copies and is_copy(game, funcs, name, base):
            copies[name] = base
        known = base if recorded(name) is None else recorded(name)
        if clash or (name not in old and known != base):
            refused[name] = clash or "name already used at another address"
            continue
        placed[name] = base
        for (local, key), t in new.items():
            if local:
                locals_[key] = t
            elif key not in copies:
                symbols[key] = f"{t:08x}"
            queue.append((key, t))
        fix_extent(game, index, base, len(f.code))
    ok = {}
    for name, base in placed.items():
        got, missing = from_object(funcs[name], base, lambda r: locals_.get(r.key) if r.local
                                   else recorded(r.key))
        if got == index[base][1:] and len(funcs[name].code) == index[base][0]:
            ok[name] = f"{base:08x}"
        else:
            refused[name] = "fingerprint differs"
    # A second copy counts only if it was recorded itself, so drop whatever relies on a refused one.
    while bad := {n for n in ok for r in funcs[n].refs if r.key in copies and r.key not in ok and not r.local}:
        for n in bad:
            refused[n] = "uses a second copy that doesn't match: " + next(
                r.key for r in funcs[n].refs if r.key in copies and r.key not in ok)
            del ok[n]
    dropped = old.keys() - ok.keys() if switch else set()
    dropped &= project.spare(args.source, unit["functions"], units)  # another file still records these
    if switch and (old.keys() - ok.keys() - dropped or not ok.keys() - old.keys()):
        for k in {**old, **given}.keys() - ok.keys():
            print("  ", k, "-", refused.get(k, "not compiled"))
        raise SystemExit(f"{args.source} keeps its profile: with {args.profile} it loses {len(old.keys() - ok.keys() - dropped)} "
                         f"recorded matches and gains {len(ok.keys() - old.keys())}. A switch may lose none and must gain some.")
    unit["functions"], unit["locals"] = ok, {k: f"{v:08x}" for k, v in locals_.items()}
    unit.pop("copies", None)
    if any(k in ok for k in copies):
        unit["copies"] = {k: f"{v:08x}" for k, v in copies.items() if k in ok}
    if ok:
        units[args.source] = unit
        project.save("units.json", units)
        project.save("symbols.json", symbols)
        project.save_index(index)
    print(f"{args.source}: {len(ok)} matched, {len(funcs) - len(ok)} not")
    for k, why in refused.items():
        print("  ", k, "-", why)
    gone = set(old) - set(ok) - dropped
    if gone:
        raise SystemExit(f"Lost earlier matches: {sorted(gone)}")


def is_copy(game, funcs, name, base):
    """The game has some standard library functions twice, once for the engine and once for the
    game code. Accept a second address only if this file's own copy of the function matches there."""
    return project.library_name(name) and name in funcs and MAIN[0] <= base < MAIN[1] and not compare(game, funcs[name], base)


def fix_extent(game, index, base, size):
    """Correct the function list where a proven match shows a wrong boundary."""
    if index.get(base, (0,))[0] == size:
        return
    for a in [a for a in index if base < a < base + size]:
        del index[a]
    starts = sorted(index)
    limit = next_start(starts, base)
    if len(game.extent(base, limit)) > size:  # another function follows that the list missed
        n = base + size
        while game.read(n, n + 1) == b"\xcc":
            n += 1
        fp = fingerprint_game(game, n, limit)
        if fp:
            index[n] = fp
        limit = n
    index[base] = fingerprint_game(game, base, limit)


def locate(game, f):
    """Address of the only place in the game with these bytes, or None."""
    holes = sorted(r.offset for r in f.refs)
    best, pos = (0, 0), 0
    for h in holes + [len(f.code)]:
        best, pos = max(best, (h - pos, pos)), h + 4
    if len(f.code) - 4 * len(holes) < 24:
        return None
    needle = f.code[best[1]:best[1] + best[0]]
    lo, hi, hits = MAIN[0] - game.text_va, MAIN[1] - game.text_va, []
    k = game.text.find(needle, lo, hi)
    while k >= 0 and len(hits) < 2:
        a = k - best[1] + game.text_va
        if not compare(game, f, a):
            hits.append(a)
        k = game.text.find(needle, k + 1, hi)
    return hits[0] if len(hits) == 1 else None


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    s = p.add_subparsers(required=True)
    c = s.add_parser("index"); c.add_argument("file"); c.set_defaults(run=cmd_index)
    c = s.add_parser("show"); c.add_argument("address"); c.set_defaults(run=cmd_show)
    c = s.add_parser("next"); c.set_defaults(run=cmd_next)
    c.add_argument("--min", type=int, default=16); c.add_argument("--max", type=int, default=256)
    c.add_argument("--count", type=int, default=20)
    c = s.add_parser("repeats"); c.set_defaults(run=cmd_repeats)
    c.add_argument("--solved", action="store_true", help="only shapes with a matched example to follow")
    c.add_argument("--loose", action="store_true", help="also group functions that differ in constants and offsets (needs the game)")
    c.add_argument("--min", type=int, default=24); c.add_argument("--max", type=int)
    c.add_argument("--count", type=int, default=20)
    c = s.add_parser("try"); c.set_defaults(run=cmd_try)
    c.add_argument("source"); c.add_argument("name"); c.add_argument("address"); c.add_argument("--profile")
    c.add_argument("--diff", action="store_true", help="show the instructions that differ (keep them on your computer)")
    c = s.add_parser("add"); c.set_defaults(run=cmd_add)
    c.add_argument("source"); c.add_argument("names", nargs="*"); c.add_argument("--profile")
    c.add_argument("--include", action="append"); c.add_argument("--category", choices=["game", "library"])
    c.add_argument("--no-stubs", action="store_true", help="don't record the compiler's jump stubs along with your functions")
    c.add_argument("--locate", action="store_true", help="also search for functions with unique bytes")
    a = p.parse_args()
    a.run(a)


if __name__ == "__main__":
    main()
