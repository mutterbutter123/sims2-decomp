"""Group functions that differ only in constants, offsets and addresses. Needs the game; the result stays in work/."""
from collections import defaultdict
import hashlib
import json
import re

from project import CONFIG, ROOT, load_index

CACHE = ROOT / "work" / "shapes.json"
NUMBER = re.compile(r"0x[0-9a-f]+|\b\d+\b")
TARGET = re.compile(r"(?:j|call|loop)")
SMALLEST = (40, 12)  # bytes and instructions; shorter ones look alike by chance


def shape(instructions):
    """A short hash of (mnemonic, operands) pairs without their numbers, or None if there are too few."""
    lines = [m if TARGET.match(m) and not o.endswith("]") and NUMBER.match(o) else f"{m} {NUMBER.sub('#', o)}"
             for m, o in instructions]
    return hashlib.sha1("\n".join(lines).encode()).hexdigest()[:16] if len(lines) >= SMALLEST[1] else None


def groups(game, index=None):
    """Lists of addresses with the same shape. Takes some seconds the first time, then reads work/shapes.json."""
    version = hashlib.sha1((CONFIG / "fingerprints.csv").read_bytes()).hexdigest()
    try:
        saved = json.loads(CACHE.read_text(encoding="utf8"))
        if saved["version"] == version:
            return saved["groups"]
    except (OSError, ValueError, KeyError):
        pass
    import capstone
    engine, found = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32), defaultdict(list)
    for a, v in (index or load_index()).items():
        if v[0] >= SMALLEST[0]:
            key = shape(i[2:] for i in engine.disasm_lite(game.read(a, a + v[0]), a))
            if key:
                found[key].append(a)
    result = [sorted(g) for g in found.values() if len(g) > 1]
    CACHE.parent.mkdir(exist_ok=True)
    CACHE.write_text(json.dumps({"version": version, "groups": result}), encoding="utf8")
    return result
