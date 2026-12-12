import struct
import unittest
from types import SimpleNamespace

from tools import region_progress as rp
from tools.region_match import UnitCheck

BASE = 0x1000
JR_RA, NOP = 0x03E00008, 0


class FakeImage:
    def __init__(self, size=0x6000):
        self.vaddr, self.end, self.gp = BASE, BASE + size, BASE
        self.bytes = bytearray(size)

    def put(self, addr, *words):
        struct.pack_into("<%dI" % len(words), self.bytes, addr - BASE, *words)

    def word(self, addr):
        return struct.unpack_from("<I", self.bytes, addr - BASE)[0]


def jal(target):
    return 0x0C000000 | (target >> 2) & 0x03FFFFFF


def func(unit, name, us, size, fields=()):
    b = rp.Block("code", unit, name, us, size, 4)
    b.fields = list(fields)
    return b


def run(us_img, region, blocks):
    rp.Matcher(SimpleNamespace(image=us_img, gp=us_img.gp), region, blocks).run()
    return {b.name: b for b in blocks}


# Distinctive words so a block is "strong" (identified by its own bytes).
BODY = (0x27BDFFE0, 0xAFBF0010, 0x8C820004, 0x24A50001)


class RuleTests(unittest.TestCase):
    def test_field_ok(self):
        self.assertTrue(rp.field_ok(0x100, rp.R_MIPS_26, 0x100, None))
        self.assertFalse(rp.field_ok(0x100, rp.R_MIPS_26, 0x200, None))
        self.assertFalse(rp.field_ok(None, rp.R_MIPS_32, 0, None))
        # A LO16 without its HI16 is checked on its low half only.
        self.assertTrue(rp.field_ok(0x10100, rp.R_MIPS_LO16, None, 0x100))

    def test_anchors_interpolate_only_between_agreeing_points(self):
        a = rp.Anchors([], [(0x1000, 0x40), (0x1800, 0x40), (0x3000, 0x80)])
        self.assertEqual(a(0x1400), 0x40)
        self.assertIsNone(a(0x2000))  # 0x40 below, 0x80 above
        self.assertIsNone(a(0x4000))  # nothing above

    def test_occupied(self):
        occ = rp.Occupied()
        x, y = object(), object()
        occ.add(0x100, 0x10, x)
        occ.add(0x110, 0x10, y)
        self.assertEqual(occ.overlapping(0x10C, 8), [y, x])
        occ.remove(0x100, x)
        self.assertTrue(occ.free(0x100, 0x10))


class RegionSourceDataTests(unittest.TestCase):
    def test_compiled_data_checks_bytes_and_relocation_target(self):
        image = FakeImage()
        image.put(0x2000, 0x1234, 0x3008)
        checker = UnitCheck.__new__(UnitCheck)
        checker.c = SimpleNamespace(img=image)
        checker.obj = SimpleNamespace(
            symbols=[("blob", 0, 8, 1, 1, 1), ("target", 0, 0, 1, 0, 0)],
            sections=["", ".rodata"], code=[False, False], types=[0, 1], sizes=[0, 8],
            data=[b"", struct.pack("<II", 0x1234, 8)],
            relocs={1: [(4, rp.R_MIPS_32, 1)]}, pairs={},
        )
        checker.obj.word = lambda sec, off: struct.unpack_from("<I", checker.obj.data[sec], off)[0]
        checker.target = lambda sym: (("sym", "target"), 0x3000, "region")
        self.assertIsNone(checker.check_data(".rodata", 8, 0x2000, section=1))
        self.assertIsNotNone(checker.check_data(".rodata", 4, 0x2000, section=1))
        self.assertIsNone(checker.check_data("blob", 8, 0x2000))
        image.put(0x2000, 0x1234, 0x3004)
        self.assertIn("relocation differs", checker.check_data(".rodata", 8, 0x2000, section=1))
        self.assertIn("relocation differs", checker.check_data("blob", 8, 0x2000))
        image.put(0x2000, 0x1235, 0x3008)
        self.assertIn("compiled data bytes differ", checker.check_data("blob", 8, 0x2000))

    def test_region_extent_controls_overlap_but_not_weight(self):
        left = rp.Block("data", "a", ".rodata", 0x1000, 16, 4)
        right = rp.Block("data", "b", ".rodata", 0x1010, 8, 4)
        right.region, right.status = 0x2010, "matched"
        with self.assertRaisesRegex(ValueError, "overlapping"):
            rp.credit_region_data_matches([left, right], [(left.us, 0x2000, 16, 20)])
        rp.credit_region_data_matches([left, right], [(left.us, 0x2008, 16, 8)])
        self.assertEqual((left.size, left.status), (16, "matched"))

    def test_verified_extension_of_carried_prefix_must_fit(self):
        left = rp.Block("data", "a", ".rodata", 0x1000, 8, 4)
        right = rp.Block("data", "b", ".rodata", 0x1010, 8, 4)
        left.region, left.status = 0x2000, "matched"
        right.region, right.status = 0x2010, "matched"
        with self.assertRaisesRegex(ValueError, "overlapping"):
            rp.credit_region_data_matches([left, right], [(left.us, 0x2000, 8, 20)])
        rp.credit_region_data_matches([left, right], [(left.us, 0x2000, 8, 16)])

    def test_source_data_cannot_move_or_overlap_a_carry_match(self):
        old = rp.Block("data", "existing", ".rodata", 0x1000, 16, 4)
        old.region, old.status = 0x2000, "matched"
        new = rp.Block("data", "merged", ".rodata", 0x1010, 16, 4)
        blocks = [old, new]
        with self.assertRaisesRegex(ValueError, "cannot move"):
            rp.credit_region_data_matches(blocks, [(old.us, 0x3000, 16)])
        with self.assertRaisesRegex(ValueError, "overlapping"):
            rp.credit_region_data_matches(blocks, [(new.us, 0x200C, 16)])
        rp.credit_region_data_matches(blocks, [(new.us, 0x2010, 16)])
        self.assertEqual((new.region, new.status, new.unit), (0x2010, "matched", "merged"))


class MatcherTests(unittest.TestCase):
    def test_generic_function_moves_to_where_it_is_called(self):
        us, region = FakeImage(), FakeImage()
        us.put(0x1000, *BODY, jal(0x2000), NOP, *BODY)
        us.put(0x2000, JR_RA, NOP)
        # Region: everything 0x100 later, but two copies of the stub and
        # the caller calls the second one.
        region.put(0x1100, *BODY, jal(0x2200), NOP, *BODY)
        region.put(0x2100, JR_RA, NOP)
        region.put(0x2200, JR_RA, NOP)
        caller = func("u", "caller", 0x1000, 0x2C, [(0x1010, rp.R_MIPS_26, ("func", "u", "stub"), None)])
        stub = func("u", "stub", 0x2000, 8)
        got = run(us, region, [caller, stub])
        self.assertEqual((got["stub"].region, got["stub"].status), (0x2200, "matched"))
        self.assertEqual((got["caller"].region, got["caller"].status), (0x1100, "matched"))

    def test_label_inside_a_changed_function_is_dangling(self):
        us, region = FakeImage(), FakeImage()
        us.put(0x1000, *BODY, jal(0x3000), NOP, *BODY)
        us.put(0x3000, *BODY, *BODY)
        us.put(0x5000, 0x3010)
        region.put(0x1100, *BODY, jal(0x3100), NOP, *BODY)
        region.put(0x3100, *reversed(BODY), *BODY)  # region-specific code
        region.put(0x5100, 0x3110)
        target = ("func", "u", "big")
        caller = func("u", "caller", 0x1000, 0x2C, [(0x1010, rp.R_MIPS_26, target, None)])
        big = func("u", "big", 0x3000, 0x20)
        table = rp.Block("data", "u", ".tail.00005000", 0x5000, 4, 4)
        table.fields = [(0x5000, rp.R_MIPS_32, target, None)]
        got = run(us, region, [caller, big, table])
        self.assertEqual(got["big"].status, "absent")
        # A call to the entry is one consistent address; a label inside
        # code that differs cannot be checked.
        self.assertEqual(got["caller"].status, "matched")
        self.assertEqual((got[".tail.00005000"].region, got[".tail.00005000"].status), (0x5100, "dangling"))

    def test_self_test_places_everything_in_place(self):
        us = FakeImage()
        us.put(0x1000, *BODY, jal(0x2000), NOP, *BODY)
        us.put(0x2000, JR_RA, NOP)
        caller = func("u", "caller", 0x1000, 0x2C, [(0x1010, rp.R_MIPS_26, ("func", "u", "stub"), None)])
        stub = func("u", "stub", 0x2000, 8)
        got = run(us, us, [caller, stub])
        for b in got.values():
            self.assertEqual((b.region, b.status), (b.us, "matched"))


class RegionMatchCreditTests(unittest.TestCase):
    def test_region_source_matches_are_credited_and_split(self):
        same = func("u", "same", 0x1000, 0x10)
        same.region, same.status = 0x1100, "matched"
        diff = func("u", "diff", 0x2000, 0x20)
        diff.status = "absent"
        left = func("u", "left", 0x3000, 0x30)
        left.status = "absent"
        stub = func("u", "stub", 0x4000, 0x8)
        stub.status = "unconfirmed"
        matches = {("u", "diff"): (0x2100, "source"), ("u", "stub"): (0x4100, "compiled"),
                   ("u", "same"): (0x9000, "compiled")}
        specific = rp.credit_region_matches([same, diff, left, stub], matches)
        self.assertEqual(specific, {("u", "diff"), ("u", "left")})
        self.assertEqual([(b.region, b.status) for b in (same, diff, left, stub)],
                         [(0x1100, "matched"), (0x2100, "source"), (None, "absent"), (0x4100, "compiled")])

        fns = [{"name": n} for n in ("same", "diff", "left", "stub")]
        unit = {"name": "u", "functions": fns, "measures": {"total_data": "0", "matched_data": "0"},
                "metadata": {"progress_categories": ["main"]}}
        us = SimpleNamespace(report={"units": [unit], "categories": [{"id": "main", "name": "main"}]})
        report = rp.make_report(us, "SER", [same, diff, left, stub], {}, specific)
        self.assertEqual(report["measures"]["matched_functions"], 3)
        cats = {c["id"]: c["measures"] for c in report["categories"]}
        self.assertEqual((cats["region_specific"]["matched_functions"], cats["region_specific"]["total_functions"]),
                         (1, 2))
        self.assertEqual((cats["shared"]["matched_functions"], cats["shared"]["total_functions"]), (2, 2))

    def test_match_from_an_older_unit_is_credited_by_unique_name(self):
        moved = func("new_unit", "moved", 0x1000, 0x10)
        moved.status = "absent"
        dup_a = func("a", "dup", 0x2000, 0x10)
        dup_a.status = "absent"
        dup_b = func("b", "dup", 0x3000, 0x10)
        dup_b.status = "absent"
        matches = {("old_unit", "moved"): (0x1100, "source"), ("old_unit", "dup"): (0x2100, "source")}
        rp.credit_region_matches([moved, dup_a, dup_b], matches)
        self.assertEqual([(b.region, b.status) for b in (moved, dup_a, dup_b)],
                         [(0x1100, "source"), (None, "absent"), (None, "absent")])


class AbsentFunctionTests(unittest.TestCase):
    def blocks(self):
        kept = func("u", "kept", 0x1000, 0x10)
        kept.region, kept.status = 0x1100, "matched"
        gone = func("u", "gone", 0x2000, 0x20)
        gone.status = "unplaced"
        left = func("u", "left", 0x3000, 0x30)
        left.status = "absent"
        return kept, gone, left

    def test_listed_functions_leave_the_region_totals(self):
        kept, gone, left = self.blocks()
        specific = rp.credit_region_matches([kept, gone, left], {})
        specific -= rp.exclude_absent_functions([kept, gone, left], [("u", "gone")])
        self.assertEqual((gone.region, gone.status), (None, rp.NOT_IN_REGION))
        fns = [{"name": n} for n in ("kept", "gone", "left")]
        unit = {"name": "u", "functions": fns, "measures": {"total_data": "0", "matched_data": "0"},
                "metadata": {"progress_categories": ["main"]}}
        us = SimpleNamespace(report={"units": [unit], "categories": [{"id": "main", "name": "main"}]})
        report = rp.make_report(us, "SER", [kept, gone, left], {}, specific)
        m = report["measures"]
        self.assertEqual((m["matched_functions"], m["total_functions"], m["total_code"]), (1, 2, str(0x40)))
        self.assertEqual([f["name"] for f in report["units"][0]["functions"]], ["kept", "left"])
        self.assertEqual(len(unit["functions"]), 3)  # the US report is not changed
        cats = {c["id"]: c["measures"] for c in report["categories"]}
        self.assertEqual(cats["shared"]["total_functions"] + cats["region_specific"]["total_functions"], 2)

    def test_entries_are_validated(self):
        kept, gone, left = self.blocks()
        for bad in ([("u", "kept")], [("u", "nosuch")], [("u", "gone"), ("u", "gone")]):
            with self.assertRaises(SystemExit):
                rp.exclude_absent_functions(list(self.blocks()), bad)


if __name__ == "__main__":
    unittest.main()
