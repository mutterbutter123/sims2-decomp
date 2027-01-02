"""Project files, the compiler and the shared matching rules."""
import csv
import glob
import json
import os
import pathlib
import re
import subprocess

ROOT = pathlib.Path(__file__).resolve().parent.parent
CONFIG = ROOT / "config"


def local(key):
    """A setting from local.json, which stays on your machine."""
    f = ROOT / "local.json"
    return json.loads(f.read_text(encoding="utf8")).get(key) if f.exists() else None


# Microsoft's compiler cannot start from a very long path; point this elsewhere if needed.
TOOLCHAIN = pathlib.Path(os.environ.get("TS2_TOOLCHAIN") or local("toolchain") or ROOT / "toolchain")


# Existing files may only move between these settings, and only if they keep every match and gain some.
# They may drop a standard library function that another file still records (see spare).
SWITCHES = {("cpp", "cpp_ob1"), ("cpp_size", "cpp_size_ob1")}


def load(name):
    return json.loads((CONFIG / name).read_text(encoding="utf8"))


def save(name, value):
    (CONFIG / name).write_text(json.dumps(value, indent=1, sort_keys=True) + "\n", encoding="utf8", newline="\n")


def load_index():
    with open(CONFIG / "fingerprints.csv", newline="", encoding="utf8") as f:
        return {int(r["address"], 16): (int(r["size"]), r["code"], r["refs"]) for r in csv.DictReader(f)}


def skipped():
    """Functions the project leaves alone (config/skipped.txt). Work lists hide them; progress still counts them as open."""
    return {int(s, 16) for s in (CONFIG / "skipped.txt").read_text(encoding="utf8").splitlines() if s and not s.startswith("#")}


def save_index(index):
    with open(CONFIG / "fingerprints.csv", "w", newline="", encoding="utf8") as f:
        f.write("address,size,code,refs\n")
        for a in sorted(index):
            f.write("%08x,%d,%s,%s\n" % ((a,) + index[a]))


def _sdk():
    roots = [os.environ.get("TS2_SDK_INCLUDE")] if os.environ.get("TS2_SDK_INCLUDE") else sorted(
        glob.glob("C:/Program Files (x86)/Windows Kits/10/Include/10.*"),
        key=lambda p: ("22621" in p, p), reverse=True)
    for r in roots:
        if r and os.path.exists(r + "/ucrt/stdio.h") and os.path.exists(r + "/um/windows.h"):
            return r
    raise SystemExit("Windows 10/11 SDK headers not found; set TS2_SDK_INCLUDE.")


def compile_unit(source, unit):
    """Compile one source file and return the object path."""
    path = (ROOT / source).resolve()
    if ROOT not in path.parents or path.suffix not in (".c", ".cpp"):
        raise SystemExit(f"{source}: sources must be .c or .cpp files inside the repository")
    cl = next(iter(TOOLCHAIN.glob("VC/Tools/MSVC/*/bin/Hostx64/x86/cl.exe")), None)
    if not cl:
        raise SystemExit("Compiler missing: run  python tools/get_compiler.py")
    vc, sdk = cl.parents[3], _sdk()
    env = dict(os.environ, INCLUDE=";".join([str(vc / "include"), sdk + "/ucrt", sdk + "/shared", sdk + "/um"]))
    for k in ("CL", "_CL_"):
        env.pop(k, None)
    obj = ROOT / "build" / (source.replace("/", "_") + ".obj")
    obj.parent.mkdir(exist_ok=True)
    flags = load("profiles.json")[unit["profile"]]
    inc = ["/I" + i for i in ["include"] + unit.get("include", [])]
    r = subprocess.run([str(cl), *flags, *inc, "/Fo" + str(obj), source], cwd=ROOT, env=env,
                       capture_output=True, text=True, errors="replace")
    if r.returncode:
        raise RuntimeError(f"{source} does not compile:\n{r.stdout}{r.stderr}")
    return obj


def library_name(name):
    """Standard library functions, and the engine's allocator for standard containers."""
    return "@std@@" in name or re.match(r"\?\w+@\?\$cRZAllocator@", name) is not None


def spare(path, functions, units):
    """The standard library functions among a file's records that another file in units still records at the same address.
    Identical library functions share one address, so the other file may record it under another library name."""
    # The function itself belongs to std, not just one of its arguments.
    library = lambda name: re.search("@std@@([A-Z][AB]E|[CKSY]A)", name)
    others = {a for p, u in units.items() if p != path for n, a in u["functions"].items() if library(n)}
    return {n for n, a in functions.items() if library(n) and a in others}
