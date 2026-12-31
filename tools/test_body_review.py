"""Tests for the shared header hint of body_review.py."""
import unittest

import body_review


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


if __name__ == "__main__":
    unittest.main()
