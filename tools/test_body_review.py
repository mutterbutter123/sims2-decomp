"""Source review and registration checks."""
import unittest
from copy import deepcopy

import body_review
import registration_review


class SharedHeaders(unittest.TestCase):
    shared = body_review.shared_types({
        "include/cRZRect.h": "struct cRZRect {\n    long mLeft;\n};\n",
        "include/cIGZWin.h": "class cIGZString;\n\nclass cIGZWin : public cIGZUnknown {\npublic:\n};\n"})

    def test_only_definitions_are_shared(self):
        self.assertEqual(self.shared, {"cRZRect": "cRZRect.h", "cIGZWin": "cIGZWin.h"})

    def test_new_declaration_is_reported(self):
        text = "class cIGZWin : public cIGZUnknown {  // guess\n};\n"
        warnings = list(body_review.redeclared("src/a.cpp", "", text, self.shared))
        self.assertEqual(len(warnings), 1)
        self.assertIn('#include "cIGZWin.h"', warnings[0])

    def test_old_and_forward_declarations_are_fine(self):
        text = "struct cRZRect {\n};\nclass cIGZWin;\n"
        self.assertEqual(list(body_review.redeclared("src/a.cpp", "struct cRZRect {\n};\n", text, self.shared)), [])


class SourceChecks(unittest.TestCase):
    def test_constructor(self):
        test = body_review.unrecorded_constructor
        self.assertTrue(test("Gadget::Gadget", ["??1Gadget@@", "??0Other@@"]))
        self.assertFalse(test("Gadget::Gadget", ["??0Gadget@Space@@QAE@XZ"]))
        self.assertFalse(test("List<T>::List", []))
        self.assertFalse(test("Gadget::Read", []))
        code = "Gadget::Gadget() {}"
        self.assertTrue(list(body_review.diagnose("// Not matching yet\n"+code, code, [])))
        self.assertFalse(list(body_review.diagnose("", "// Not matching yet\n"+code, [])))

    def test_source_hints(self):
        hints = body_review.source_hints
        for code in ("__declspec(dllexport) A();", "__declspec ( noinline ) void f();",
                     "struct S : public std::string {};", "void caller(std::vector<X>) {}",
                     "A* A::Create() { return new A; }\nA* A::Other() { return new A; }"):
            self.assertTrue(list(hints("f.h", "", code)), code)
            self.assertFalse(list(hints("f.h", code, code)))
        for code in ('// __declspec(noinline)', 'const char* s = "__forceinline";',
                     "A* A::Create() { return new A; }", "void A::Reset() {}"):
            self.assertFalse(list(hints("f.cpp", "", code)), code)


class Registrations(unittest.TestCase):
    def setUp(self):
        self.fn = "?Create@Node@@"
        self.key = "__ehhandler$" + self.fn
        self.old = {"owner": {"functions": {self.fn: "a0000001"}, "locals": {self.key: "a0000002"}},
                    "other": {"functions": {}, "locals": {self.key: "a0000002"}}}
        self.new = deepcopy(self.old)
        self.new["other"]["locals"].clear()

    def errors(self, path="other"):
        return list(registration_review.changes(self.old, self.new, path))

    def test_only_an_orphan(self):
        self.assertFalse(self.errors())
        self.new["owner"]["locals"][self.key] = "a0000003"
        error, = self.errors()
        for detail in ("other", "locals", self.key, "a0000002", "Restore"):
            self.assertIn(detail, error)

    def test_no_reassignment(self):
        self.new["other"]["locals"][self.key] = "a0000003"
        self.assertTrue(self.errors())
        self.new["owner"]["functions"].clear()
        self.assertTrue(self.errors("owner"))
        self.new["other"]["locals"].clear()
        self.assertTrue(self.errors())

    def test_keep_owner_and_ordinary_locals(self):
        self.old["other"]["functions"][self.fn] = "a0000001"
        self.assertTrue(self.errors())
        self.old["other"]["locals"] = {"plain": "a0000002"}
        self.assertTrue(self.errors())
        del self.new["other"]
        self.assertTrue(self.errors())


if __name__ == "__main__":
    unittest.main()
