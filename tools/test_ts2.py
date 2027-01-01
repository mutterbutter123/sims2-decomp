"""Offline checks for the lookup, diff and jump stub parts of tools/ts2.py."""
import inspect
import json
import os
import re
import sys
import tempfile
import types
import unittest
from unittest.mock import MagicMock, patch

import claim
import shapes
import ts2
from coff import Func, Ref


class FakeGame:
    def __init__(self, base, code, refs=()):
        self.base, self.code, self.fields = base, code, refs

    def read(self, start, end):
        return self.code[start - self.base:end - self.base]

    def refs(self, start, code):
        return self.fields


class Tools(unittest.TestCase):
    def test_twins_need_the_same_shape_and_a_useful_size(self):
        index = {1: (30, "x", "a"), 2: (30, "x", "b"), 3: (30, "y", "a"), 4: (8, "z", "a"), 5: (8, "z", "b")}
        self.assertEqual(ts2.twins(index, 1), [2])
        self.assertEqual(ts2.twins(index, 4), [])

    def test_shape_ignores_numbers_but_not_registers(self):
        body = [("mov", "eax, dword ptr [ecx + 0x10]"), ("call", "0xa0001000")] + [("push", "esi")] * 10
        other = [("mov", "eax, dword ptr [ecx + 0x24]"), ("call", "0xa0002000")] + [("push", "esi")] * 10
        self.assertEqual(shapes.shape(body), shapes.shape(other))
        self.assertNotEqual(shapes.shape(body), shapes.shape([("mov", "edx, dword ptr [ecx + 0x10]")] + body[1:]))
        self.assertNotEqual(shapes.shape(body), shapes.shape(body[:1] + [("call", "dword ptr [eax + 8]")] + body[2:]))
        self.assertIsNone(shapes.shape(body[:5]))

    def test_repeats_rank_by_what_copying_gives(self):
        index = {a: (size, "x", "r") for a, size in [(1, 900), (2, 900), (3, 300), (4, 300), (5, 300), (6, 300),
                                                      (7, 50), (8, 50), (9, 60), (10, 60), (11, 70), (12, 70)]}
        groups = [[1, 2], [3, 4, 5, 6], [7, 8], [9, 10], [11, 12]]
        solved = {7: ("?F@A@@QAEXXZ", "src/a.cpp"), 9: ("?size@?$vector@H@std@@QBEIXZ", "src/b.cpp")}
        rows = ts2.repeats(index, solved, {12}, groups, False)
        self.assertEqual([r[2] for r in rows], [[1, 2], [3, 4, 5, 6]])  # both save 900
        self.assertEqual([r[2] for r in ts2.repeats(index, solved, {12}, groups, False, largest=500)], [[3, 4, 5, 6]])
        library = {1: "?clear@?$vector@H@std@@QAEXXZ"}
        self.assertEqual([r[2] for r in ts2.repeats(index, solved, {12}, groups, False, names=library)], [[3, 4, 5, 6]])
        self.assertEqual([r[2:] for r in ts2.repeats(index, solved, set(), groups, True)], [([8], solved[7])])

    def test_stub_is_found_by_bytes_and_target(self):
        base = 0xA0001000
        stub = bytes([0x83, 0xE9, 0x04, 0xE9]) + (0x20).to_bytes(4, "little")
        target = base + len(stub) + 0x20
        stubs = ts2.jump_stubs(FakeGame(base, stub), {base: (len(stub), "", "")}, set())
        func = Func("?F@A@@W3AEXXZ", stub[:4] + bytes(4), [Ref(4, 0x14, "?F@A@@UAEXXZ", False, None, 0)], None)
        self.assertEqual(ts2.find_thunks(stubs, {func.name: func}, lambda k: target), [(func.name, base)])
        self.assertEqual(ts2.find_thunks(stubs, {func.name: func}, lambda k: target + 16), [])
        self.assertEqual(ts2.find_thunks(stubs, {func.name: func}, lambda k: None), [])
        plain = func._replace(name="?F@A@@UAEXXZ")
        self.assertEqual(ts2.find_thunks(stubs, {plain.name: plain}, lambda k: target), [])
        self.assertEqual(ts2.jump_stubs(FakeGame(base, stub), {base: (len(stub), "", "")}, {base}), {})

    def test_skipped_functions_are_known_open_and_hidden(self):
        skip = ts2.project.skipped()
        self.assertTrue(skip and skip <= set(ts2.project.load_index()))
        self.assertFalse(skip & set(ts2.recorded_at()))
        self.assertFalse({f"{a:08x}" for a in skip} & set(claim.remaining()))

    def test_integrate_passes_every_option_add_reads(self):
        needed = set(re.findall(r"\bargs\.(\w+)", inspect.getsource(ts2.cmd_add)))
        # GitHub's runner has no capstone, and this command does not use it.
        with patch.dict(sys.modules, capstone=MagicMock()):
            import work
        with tempfile.TemporaryDirectory() as folder, patch.object(ts2, "cmd_add") as add:
            path = os.path.join(folder, "m.json")
            with open(path, "w") as f:
                json.dump([dict(source="src/a.cpp", profile="cpp", functions={"?f@@YAXXZ": "a0001000"})], f)
            work.cmd_integrate(types.SimpleNamespace(manifests=[path]))
        self.assertLessEqual(needed, set(vars(add.call_args.args[0])))

    def test_two_places_are_never_guessed(self):
        func = Func("?F@A@@W3AEXXZ", b"\xe9" + bytes(4), [Ref(1, 0x14, "k", False, None, 0)], None)
        self.assertEqual(ts2.find_thunks({(b"\xe9", 7): [1, 2]}, {func.name: func}, lambda k: 7), [])


if __name__ == "__main__":
    unittest.main()
