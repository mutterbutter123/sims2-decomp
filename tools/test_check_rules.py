"""Offline checks for tools/check_rules.py."""
import pathlib
import tempfile
import unittest

from check_rules import count, excess, lowered, unusable


class Rules(unittest.TestCase):
    def test_found(self):
        for text, name in (("volatile int a;", "volatile"), ("void f() noexcept;", "noexcept"),
                           ("void f() throw( );", "throw()"), ("A::~A() { f(); } void g() throw();", "throw()"),
                           ("A::~A() noexcept {}", "noexcept"), ("A::A() throw() {}", "throw()"), ("goto done;", "goto"),
                           ("__declspec(noinline) void f();", "noinline"), ("[[msvc::noinline]] void f();", "noinline"),
                           ("__asm nop", "inline assembly"), ("# pragma optimize(\"\", off)", "pragma"),
                           ("vola\\\ntile int a;", "volatile"),
                           ("// guess: stands in for a function not yet written", "invented helper")):
            self.assertEqual(count(text), {name: 1}, text)

    def test_allowed(self):
        for text in ("// no goto or volatile here", '"goto volatile"', "throw(1);", "#pragma once", "int gotoCount;",
                     "__forceinline int f();", "// guess: stands in for the constructor, so the vtables are emitted",
                     "/* noexcept */", "virtual ~A() throw();", "A::~A(void) throw( ) {}"):
            self.assertEqual(count(text), {}, text)

    def test_one_volatile_field(self):
        header, field = "include/cAbstractBehaviorTypeT.h", "volatile int mRefCount;  // guess\n"
        self.assertEqual(count(field, header), {})
        self.assertEqual(count(field), {"volatile": 1})
        self.assertEqual(count(field, "include/cOther.h"), {"volatile": 1})
        self.assertEqual(count(field * 2, header), {"volatile": 1})
        self.assertEqual(count(field + "volatile int mOther;", header), {"volatile": 1})
        self.assertEqual(count("volatile int mRefCount2;", header), {"volatile": 1})

    def test_limits(self):
        known = {"a.cpp": {"goto": 2}, "b.cpp": {"goto": 1}}
        self.assertEqual(excess({"a.cpp": {"goto": 2}}, known), [])
        self.assertEqual(excess({"a.cpp": {"goto": 3}}, known), [("a.cpp", "goto", 3, 2)])
        self.assertEqual(excess({"c.cpp": {"goto": 1}}, known), [("c.cpp", "goto", 1, 0)])
        self.assertEqual(lowered({"a.cpp": {"goto": 1, "throw()": 5}}, known), {"a.cpp": {"goto": 1}})

    def test_files_the_review_cannot_take(self):
        with tempfile.TemporaryDirectory() as temp:
            root = pathlib.Path(temp)
            for name, data in (("src/GZ/Good_a-1.cpp", b"int a;\r\n"), ("include/a.h", b""), ("src/.gitkeep", b""),
                               ("src/GZ/Gimex.size.cpp", b""), ("src/b.cpp", "int a;\n// it\u2019s\n".encode())):
                (root / name).parent.mkdir(parents=True, exist_ok=True)
                (root / name).write_bytes(data)
            bad = sorted(unusable(root))
            self.assertEqual(len(bad), 2)
            self.assertIn("src/GZ/Gimex.size.cpp: rename it, for example to Gimex_size.cpp", bad[0])
            self.assertIn("src/b.cpp:2: use plain ASCII", bad[1])


if __name__ == "__main__":
    unittest.main()
