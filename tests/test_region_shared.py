import unittest
from types import SimpleNamespace

from tools import region_shared as shared
from tools.region_match import HI16, LO16


class RegionalLinkTests(unittest.TestCase):
    def test_repair_cross_function_pairs_before_emitting_low(self):
        rows = [(12, LO16, 1), (8, HI16, 1), (4, HI16, 1), (32, LO16, 1)]
        obj = SimpleNamespace(relocs={1: rows}, pairs={1: {4: 32, 8: 32, 12: 4, 32: 8}},
                              word=lambda sec, off: 0x8000)
        self.assertEqual(list(shared.function_fields(obj, 1, 4, 12)),
                         [(8, HI16, 1, 12), (4, HI16, 1, 12), (12, LO16, 1, 4)])

    def test_loop_high_requires_same_symbol_and_low_addend(self):
        rows = [(4, LO16, 1), (8, LO16, 2), (12, LO16, 1), (16, HI16, 1), (32, LO16, 1)]
        obj = SimpleNamespace(relocs={1: rows}, pairs={1: {16: 32}},
                              word=lambda sec, off: 3 if off == 12 else 5)
        self.assertEqual(next(shared.function_fields(obj, 1, 4, 16)), (16, HI16, 1, 4))

    def test_sparse_zeros_do_not_count_as_complete(self):
        image = SimpleNamespace(vaddr=0x1000, end=0x100C, bytes=bytes(12))
        for second in (0x1008, 0x1002):
            with self.subTest(second=second), self.assertRaisesRegex(ValueError, "invalid coverage"):
                shared.complete_image(image, image, [(0x1000, 4, "code"), (second, 4, "code")], {}, "")

    def test_full_coverage_does_not_excuse_changed_bytes(self):
        image = SimpleNamespace(vaddr=0x1000, end=0x1004, bytes=bytes(4))
        changed = SimpleNamespace(vaddr=0x1000, bytes=b"oops")
        with self.assertRaisesRegex(ValueError, "differs"):
            shared.complete_image(image, changed, [(0x1000, 4, "data")], {}, "")
