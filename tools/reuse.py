"""Reuse compiled files from main's last full build when nothing they depend on has changed.

Only pull request checks use this. Main always compiles everything. Reused files are still compared with the
fingerprints like any other. Without a usable build, the check compiles everything as usual.

  python tools/reuse.py fetch     download main's last build to build/reuse
"""
import hashlib
import json
import os
import re
import shutil
import subprocess
import sys

import project

FOLDER = project.ROOT / "build" / "reuse"
NAME = "objects"
INCLUDE = re.compile(rb"^[ \t]*#[ \t]*include[ \t]*(.*)", re.M)
FOLDERS = ("src", "include", "third_party")


class Keys:
    """One key per source file, covering everything that can change its compiled result."""

    def __init__(self, root=project.ROOT, sdk=None):
        self.root, self.files, self.read = root, {}, {}
        for folder in FOLDERS:
            for path in sorted((root / folder).rglob("*")):
                if path.is_file():
                    self.files.setdefault(path.name.lower(), []).append(path)
        self.profiles = json.loads((root / "config/profiles.json").read_text(encoding="utf8"))
        self.common = [(root / name).read_bytes() for name in ("config/toolchain.json", "tools/project.py")]
        self.common.append((sdk if sdk is not None else project._sdk()).encode())

    def file(self, path):
        """(hash, included names), or None for the names if a macro hides one."""
        if path not in self.read:
            data, names = path.read_bytes(), set()
            for target in INCLUDE.findall(data):
                m = re.match(rb'["<]([^">]+)[">]', target.strip())
                if not m:
                    names = None
                    break
                names.add(re.split(r"[/\\]", m[1].decode("utf8", "replace"))[-1].lower())
            self.read[path] = hashlib.sha256(data).hexdigest(), names
        return self.read[path]

    def key(self, source, unit):
        # Any file with an included name counts, wherever it is. That can only cause extra compiling.
        seen, queue = {}, [self.root / source]
        while queue:
            path = queue.pop()
            if path in seen:
                continue
            seen[path], names = self.file(path)
            if names is None:
                return None
            for name in names:
                queue += self.files.get(name, [])
        h = hashlib.sha256()
        parts = [source, json.dumps([self.profiles[unit["profile"]], unit.get("include", [])]),
                 *sorted(f"{p.relative_to(self.root).as_posix()} {digest}" for p, digest in seen.items())]
        for part in [*self.common, *(p.encode() for p in parts)]:
            h.update(b"%d:" % len(part) + part)
        return h.hexdigest()


class Store:
    def __init__(self, folder=FOLDER, keys=None):
        self.folder, self.saved, self.used = folder, {}, 0
        if (folder / "keys.json").is_file():
            self.saved = json.loads((folder / "keys.json").read_text(encoding="utf8"))
            self.keys = keys or Keys()

    def compile(self, source, unit):
        if self.saved:
            path = self.folder / (source.replace("/", "_") + ".obj")
            key = self.keys.key(source, unit)
            if key and self.saved.get(source) == key and path.is_file():
                self.used += 1
                return path
        return project.compile_unit(source, unit)


def record(units):
    """Note what a full build was made from, for later pull requests."""
    keys = Keys()
    (project.ROOT / "build" / "keys.json").write_text(
        json.dumps({s: k for s, u in units.items() if (k := keys.key(s, u))}), encoding="utf8")


def trusted(run, repo):
    """Only full builds of main itself. A pull request can't create one of these."""
    return (run["event"] == "push" and run["head_branch"] == "main" and run["conclusion"] == "success"
            and run["path"] == ".github/workflows/check.yml" and run["head_repository"]["full_name"] == repo)


def fetch(repo):
    def api(path):
        return json.loads(subprocess.check_output(["gh", "api", f"repos/{repo}/actions/{path}"]))
    shutil.rmtree(FOLDER, ignore_errors=True)
    try:
        query = "workflows/check.yml/runs?branch=main&event=push&status=success&per_page=10"
        for run in api(query)["workflow_runs"]:
            if trusted(run, repo) and any(a["name"] == NAME and not a["expired"]
                                          for a in api(f"runs/{run['id']}/artifacts")["artifacts"]):
                subprocess.run(["gh", "run", "download", str(run["id"]), "-R", repo, "-n", NAME, "-D", str(FOLDER)],
                               check=True, timeout=90)
                print(f"Using main's build of {run['head_sha'][:10]} for unchanged files.")
                return
        print("No build of main available. Compiling everything.")
    except (OSError, subprocess.SubprocessError, ValueError, KeyError) as error:
        shutil.rmtree(FOLDER, ignore_errors=True)
        print(f"Couldn't get main's build ({type(error).__name__}). Compiling everything.")


if __name__ == "__main__":
    if sys.argv[1:] != ["fetch"]:
        raise SystemExit(__doc__)
    fetch(os.environ["GITHUB_REPOSITORY"])
