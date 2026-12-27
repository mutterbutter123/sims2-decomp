"""Look up facts about a function in a local copy of TS2Decomp (by sbenson85).

It is a separate, non-matching decompilation of the same game build. Use it for facts only and write
your own code: see "Look up facts in TS2Decomp" in CONTRIBUTING.md.
"""
import argparse
import json
import os
import pathlib
import re

import project

BASE = 0xA0000000
REMINDER = "Facts only: write your own code. Names are guesses unless a public source has them. The game's code decides."


def folder():
    path = os.environ.get("TS2_REFERENCE") or project.local("reference")
    if not path:
        raise SystemExit('No local copy set. Add "reference": "PATH" to local.json. How to get it: CONTRIBUTING.md, "Look up facts in TS2Decomp".')
    path = pathlib.Path(path)
    if not (path / "db" / "functions.jsonl").is_file():
        raise SystemExit(f"{path} has no db/functions.jsonl. Point to the main folder of a TS2Decomp copy.")
    return path


def rows(path, *needles):
    """Records from a JSON Lines file whose text has one of the needles. Parsing every line would be slow."""
    if path.is_file():
        with path.open(encoding="utf8") as f:
            for line in f:
                if any(n in line for n in needles):
                    yield json.loads(line)


def status(root, *needles):
    for path in sorted((root / "db" / "status").glob("*.jsonl")):
        yield from rows(path, *needles)


def class_of(name):
    parts = re.sub(r"\s*\(.*", "", name).split("::")
    return parts[-2] if len(parts) > 1 else None


def signature(row):
    params = ", ".join(f"{p.get('type', '?')} {p.get('name', '')}".strip() for p in row.get("params", []))
    owner = row["class"] + "::" if row.get("class") else ""
    return f"{row.get('ret', '?')} {row.get('cc', '')} {owner}{row.get('name', '?')}({params})"


def mentions(root, source, rva):
    """Line numbers in their source file that name the address."""
    path = root / source
    if not path.is_file():
        return []
    pattern = re.compile(re.escape(rva) + r"(?![0-9a-f])", re.I)
    return [n for n, line in enumerate(path.read_text(encoding="utf8", errors="replace").splitlines(), 1)
            if pattern.search(line)]


def layout(root, name):
    for row in rows(root / "db" / "annotations.jsonl", '"kind": "struct"', '"kind": "fields"'):
        if row["name"].split("::")[-1] == name:
            size = f", {row['size']:#x} bytes" if row.get("size") else ""
            yield f"  Layout of {row['name']}{size}:"
            for f in row.get("fields", []):
                yield f"    +{f['off']:#05x} {f.get('type', '?')} {f.get('name', '')}"


def describe(root, address, index):
    rva = f"{address - BASE:#x}"
    ours, needle = index.get(address), f'"{rva}"'
    theirs = next((r for r in rows(root / "db" / "functions.jsonl", needle) if r["rva"] == rva), None)
    yield f"{address:08x}"
    if theirs is None:
        yield "  Not in their function table."
    elif ours is None:
        yield f"  {theirs['size']} bytes in their list. Ours has no function starting here."
    elif theirs["size"] != ours[0]:
        yield (f"  Boundary differs: ours {ours[0]} bytes, theirs {theirs['size']}. Check which is right with ts2.py show. "
               "If ours is wrong, report the address in an issue.")
    else:
        yield f"  {ours[0]} bytes in both lists"
    owners = []
    for row in rows(root / "db" / "annotations.jsonl", needle):
        if row["kind"] == "function" and row.get("rva") == rva:
            yield "  Signature: " + signature(row)
            owners.append(row.get("class"))
    for row in status(root, needle):
        if row["rva"] != rva:
            continue
        yield f"  Name: {row['name']}  [{row.get('status', '?')}]"
        owners.append(class_of(row["name"]))
        if row.get("src"):
            lines = mentions(root, row["src"], rva)
            yield f"  Read: {row['src']}" + (f" (address at line {', '.join(map(str, lines[:4]))})" if lines else "")
            header = pathlib.PurePosixPath(row["src"]).with_suffix(".h")
            if (root / header).is_file():
                yield f"  Class: {header}"
    if not owners:
        for row in rows(root / "db" / "names.jsonl", needle):
            if row["rva"] == rva:
                yield f"  Name: {row['name']}  [{row.get('source', '?')}]"
    for name in dict.fromkeys(o.split("::")[-1] for o in owners if o):
        yield from layout(root, name)


def members(root, name, index, done):
    found = {}
    for row in status(root, name + "::"):
        address = int(row["rva"], 16) + BASE
        if class_of(row["name"]) == name.split("::")[-1] and address in index:
            found[address] = row["name"]
    for address, title in sorted(found.items()):
        yield f"{address:08x} {index[address][0]:5} bytes {'matched' if address in done else 'open   '} {title}"
    yield f"{len(found)} functions, {len(found.keys() - done)} not matched here. Reserve before starting."


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("addresses", nargs="*", help="for example a0a23e00")
    parser.add_argument("--class", dest="class_name", help="list a class's functions instead")
    args = parser.parse_args()
    if bool(args.addresses) == bool(args.class_name):
        parser.error("give addresses or --class NAME")
    if not all(re.fullmatch("a[0-9a-f]{7}", a, re.I) for a in args.addresses):
        parser.error("addresses look like a0a23e00")
    root, index = folder(), project.load_index()
    if args.class_name:
        done = {int(a, 16) for u in project.load("units.json").values() for a in u["functions"].values()}
        print(*members(root, args.class_name, index, done), sep="\n")
    for a in args.addresses:
        print(*describe(root, int(a, 16), index), sep="\n")
    print(REMINDER)


if __name__ == "__main__":
    main()
