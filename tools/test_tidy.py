"""python tools/test_tidy.py"""
import json
from pathlib import Path
import tempfile
import unittest

import check_rules
import tidy

USED = "class cUsed {\npublic:\n    void Go();\n};\n"
CALL = "void Run(cUsed* used) { used->Go(); }\n"


class TidyTest(unittest.TestCase):
    def test_label_on_a_recorded_function(self):
        text = "// Not matching yet\nvoid cFoo::Go() {\n}\n\n// Not matching yet\nvoid cFoo::Stop() {\n}\n"
        names = ["?Go@cFoo@nBar@@QAEXXZ"]
        self.assertEqual(list(tidy.wrong_labels(text, names)), [(2, "cFoo::Go")])
        self.assertEqual(tidy.fixed("", text, names), text.replace("// Not matching yet\n", "", 1))

    def test_labels_that_stay(self):
        overload = "// Not matching yet\nvoid cFoo::Go(int a) {\n}\nvoid cFoo::Go() {\n}\n"
        self.assertFalse(list(tidy.wrong_labels(overload, ["?Go@cFoo@@QAEXXZ"])))
        constructor = "// Not matching yet\ncFoo::cFoo() {\n}\n"
        self.assertFalse(list(tidy.wrong_labels(constructor, ["??0cFoo@@QAE@ABV0@@Z"])))
        other_class = "// Not matching yet\nvoid cFoo::Go() {\n}\n"
        self.assertFalse(list(tidy.wrong_labels(other_class, ["?Go@cFooBar@@QAEXXZ"])))

    def test_unused_class_goes_with_its_comment(self):
        extra = "// guess: a filter\nclass cNothingUsesThis {\npublic:\n    struct { int a; } mPair;\n};\n\n"
        self.assertEqual(tidy.fixed("", extra + USED + CALL, []), USED + CALL)
        self.assertEqual(tidy.fixed(extra, extra + USED + CALL, []), extra + USED + CALL)

    def test_empty_namespace_block_goes(self):
        block, full = "namespace nFoo {\n\n}  // namespace nFoo\n\n", "namespace nFoo {\n\nint a;\n\n}\n"
        self.assertEqual(tidy.fixed("", block + full, []), full)
        self.assertEqual(len(list(tidy.messages("a.cpp", "", block + full, []))), 1)
        self.assertEqual(tidy.fixed(block, block + full, []), block + full)  # not added by this change

    def test_removing_one_class_can_free_another(self):
        chain = "class cChainA {\n};\n\nclass cChainB : public cChainA {\n};\n\n"
        self.assertEqual(tidy.fixed("", chain + USED + CALL, []), USED + CALL)

    def test_class_that_a_header_uses_stays(self):
        text = "class cIGZUnknown {\n};\n"
        self.assertFalse(list(tidy.unused_types("", text)))

    def test_clash_needs_different_members(self):
        one = "namespace nFoo {\nclass cBase {\n    int a;  // guess\n};\n}  // namespace nFoo\n"
        same, other = one.replace("  // guess", ""), one.replace("int a", "int b")
        self.assertFalse(tidy.clashes({}, {"a.cpp": one, "b.cpp": same}))
        self.assertFalse(tidy.clashes({"b.cpp": other}, {"a.cpp": one, "b.cpp": other}))
        self.assertFalse(tidy.clashes({}, {"a.cpp": one, "b.cpp": other.replace("nFoo", "nBar")}))
        self.assertEqual(tidy.clashes({}, {"a.cpp": one, "b.cpp": other}), [("nFoo::cBase", ["a.cpp", "b.cpp"])])

    def test_throw_needs_the_exception_setup(self):
        class Game:
            code = {0xA0200000: b"\xb8\x01\x02\x03\xa0\xe8", 0xA0300000: b"\x56\x8b\xf1\xc7\x06\x00"}

            def read(self, start, end):
                return self.code[start][:end - start]
        text = "cFoo::~cFoo() throw() {\n}\n"
        self.assertFalse(list(tidy.bare_throws("", text, {"??1cFoo@@UAE@XZ": "a0200000"}, Game())))
        self.assertTrue(list(tidy.bare_throws("", text, {"??1cFoo@@UAE@XZ": "a0300000"}, Game())))
        self.assertFalse(list(tidy.bare_throws(text, text, {"??1cFoo@@UAE@XZ": "a0300000"}, Game())))

    def test_config_order(self):
        with tempfile.TemporaryDirectory() as folder:
            root = Path(folder)
            (root / "config").mkdir()
            for name in ("units.json", "symbols.json"):
                (root / "config" / name).write_text(json.dumps({"b": 1, "a": 2}), encoding="utf8")
            self.assertEqual(len(list(check_rules.unsorted(root))), 2)
            check_rules.sort_config(root)
            self.assertFalse(list(check_rules.unsorted(root)))


if __name__ == "__main__":
    unittest.main()
