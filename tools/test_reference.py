import json
import pathlib
import subprocess
import tempfile
import unittest
from unittest.mock import patch

import reference


class Reference(unittest.TestCase):
    def setUp(self):
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.root = pathlib.Path(temp.name)
        self.write("db/functions.jsonl", dict(rva="0x1000", size=20), dict(rva="0x10000", size=9))
        self.write("db/annotations.jsonl",
                   dict(kind="function", rva="0x1000", name="Find", ret="int", cc="__thiscall",
                        params=[dict(type="u32", name="id")], **{"class": "n::cFoo"}),
                   dict(kind="struct", name="n::cFoo", size=8, fields=[dict(off=4, type="u32", name="mId")]))
        self.write("db/names.jsonl", dict(rva="0x10000", name="Other", source="library"))
        self.write("db/status/cFoo.jsonl",
                   dict(rva="0x1000", name="n::cFoo::Find (slot 2)", status="verified", src="src/cFoo.cpp"))
        (self.root / "src").mkdir()
        (self.root / "src/cFoo.cpp").write_text("// 0x10000\n// 0x1000: SECRET BODY\n", encoding="utf8")

    def write(self, name, *data):
        path = self.root / name
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text("".join(json.dumps(d) + "\n" for d in data), encoding="utf8")

    def about(self, address, index):
        return "\n".join(reference.describe(self.root, address, index))

    def test_facts(self):
        text = self.about(0xA0001000, {0xA0001000: (20, "", "")})
        for part in ("20 bytes in both", "int __thiscall n::cFoo::Find(u32 id)", "src/cFoo.cpp (address at line 2)",
                     "+0x004 u32 mId", "[verified]"):
            self.assertIn(part, text)
        self.assertEqual(text.count("Layout of"), 1)
        self.assertNotIn("SECRET", text)  # never prints their code

    def test_boundary_and_unknown(self):
        self.assertIn("ours 30 bytes, theirs 20", self.about(0xA0001000, {0xA0001000: (30, "", "")}))
        self.assertIn("Other  [library]", self.about(0xA0010000, {}))
        self.assertIn("Not in their function table", self.about(0xA0002000, {}))

    def test_members(self):
        rows = list(reference.members(self.root, "cFoo", {0xA0001000: (20, "", "")}, set()))
        self.assertIn("open", rows[0])
        self.assertIn("1 functions, 1 not matched", rows[-1])

    def test_setup(self):
        def git(*args):
            return subprocess.run(["git", "-c", "user.name=t", "-c", "user.email=t@example.com", *args], cwd=self.root,
                                  check=True, stdout=subprocess.PIPE, encoding="utf8").stdout.strip()
        self.write("tools/extra.txt", {})
        self.write("src/platform/skip.h", {})
        git("init", "--quiet")
        git("config", "uploadpack.allowFilter", "true")
        git("add", ".")
        git("commit", "--quiet", "-m", "x")
        git("tag", "v")
        source, head = self.root.as_uri(), git("rev-parse", "HEAD")
        with tempfile.TemporaryDirectory() as home:
            target = pathlib.Path(home) / "copy"
            with patch("reference.print"):
                with self.assertRaises(SystemExit):  # a moved tag is refused and leaves nothing behind
                    reference.setup(target, source, "v", "0" * 40)
                self.assertFalse(list(pathlib.Path(home).iterdir()))
                reference.setup(target, source, "v", head)
                reference.setup(target, source, "v", head)
            self.assertTrue((target / "src/cFoo.cpp").is_file() and (target / "db/status/cFoo.jsonl").is_file())
            self.assertFalse((target / "tools").exists() or (target / "src/platform").exists())
            self.assertEqual([p.name for p in pathlib.Path(home).iterdir()], ["copy"])

    def test_not_set_up(self):
        with patch.dict("os.environ", TS2_REFERENCE=""), patch("reference.project.local", return_value=None), \
                patch("reference.shared", return_value=self.root / "missing"):
            with self.assertRaisesRegex(SystemExit, "--setup"):
                reference.folder()


if __name__ == "__main__":
    unittest.main()
