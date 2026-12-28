import json
import pathlib
import subprocess
import tempfile
import unittest
from unittest.mock import patch

import reuse

UNIT = {"profile": "cpp"}


class Reuse(unittest.TestCase):
    def setUp(self):
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.root = pathlib.Path(temp.name)
        self.write("src/a.cpp", '#include "One.h"\n#include <vector>\n')
        self.write("src/b.cpp", "int b;\n")
        self.write("include/one.h", '  # include "sub/two.h"\n')
        self.write("include/sub/two.h", '#include "one.h"\n')
        self.write("config/profiles.json", '{"cpp": ["/O2"], "cpp_size": ["/O1"]}')
        self.write("config/toolchain.json", "1")
        self.write("tools/project.py", "1")

    def write(self, name, text):
        path = self.root / name
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(text, encoding="utf8")

    def key(self, source="src/a.cpp", unit=UNIT, sdk="10"):
        return reuse.Keys(self.root, sdk).key(source, unit)

    def test_everything_that_matters_changes_the_key(self):
        a, b = self.key(), self.key("src/b.cpp")
        self.assertEqual(a, self.key())
        self.assertNotEqual(a, self.key(sdk="11"))
        self.assertNotEqual(a, self.key(unit={"profile": "cpp_size"}))
        self.assertNotEqual(a, self.key(unit={"profile": "cpp", "include": ["third_party"]}))
        for name in ("include/sub/two.h", "include/one.h", "src/a.cpp"):  # also through another header
            self.write(name, (self.root / name).read_text() + "// x\n")
            self.assertNotEqual(a, self.key())
            self.assertEqual(b, self.key("src/b.cpp"))
            a = self.key()
        self.write("include/vector", "")  # a new file that hides a system header
        self.assertNotEqual(a, self.key())
        for name in ("config/toolchain.json", "tools/project.py"):
            self.write(name, "2")
            self.assertNotEqual(b, self.key("src/b.cpp"))

    def test_hidden_include_is_never_reused(self):
        self.write("include/sub/two.h", "#include WHICH\n")
        self.assertIsNone(self.key())

    def test_store(self):
        keys, folder = reuse.Keys(self.root, "10"), self.root / "old"
        self.write("old/src_a.cpp.obj", "")
        self.write("old/keys.json", json.dumps({"src/a.cpp": self.key(), "src/b.cpp": self.key("src/b.cpp")}))
        with patch("reuse.project.compile_unit", return_value="compiled"):
            store = reuse.Store(folder, keys)
            self.assertEqual(store.compile("src/a.cpp", UNIT), folder / "src_a.cpp.obj")
            self.assertEqual(store.compile("src/a.cpp", {"profile": "cpp_size"}), "compiled")
            self.assertEqual(store.compile("src/b.cpp", UNIT), "compiled")  # its object is missing
            self.assertEqual(store.used, 1)
            self.assertEqual(reuse.Store(self.root / "none").compile("src/a.cpp", UNIT), "compiled")

    def test_only_mains_own_builds(self):
        run = dict(event="push", head_branch="main", conclusion="success", path=".github/workflows/check.yml",
                   head_repository=dict(full_name="o/r"))
        self.assertTrue(reuse.trusted(run, "o/r"))
        for change in (dict(event="pull_request"), dict(head_branch="x"), dict(conclusion="failure"),
                       dict(path=".github/workflows/other.yml"), dict(head_repository=dict(full_name="fork/r"))):
            self.assertFalse(reuse.trusted({**run, **change}, "o/r"))

    def test_fetch_failure_compiles_everything(self):
        with patch("reuse.FOLDER", self.root / "new"), patch("reuse.print"), \
                patch("reuse.subprocess.check_output", side_effect=subprocess.CalledProcessError(1, "gh")):
            reuse.fetch("o/r")
        self.assertFalse((self.root / "new").exists())


if __name__ == "__main__":
    unittest.main()
