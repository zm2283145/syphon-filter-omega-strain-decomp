import struct
import unittest
from types import SimpleNamespace

from tools import pal_link_audit, region_progress as rp
from tools.region_match import UnitCheck, referenced_literal, switch_table

BASE = 0x1000
JR_RA, NOP = 0x03E00008, 0


class PalLinkAuditTests(unittest.TestCase):
    def test_unassigned_padding_is_not_a_function(self):
        image = FakeImage(24)
        image.put(BASE + 4, JR_RA, NOP, 0x08000400, NOP)
        state = bytearray(24)
        lines = ["1004 100C", "100C 1014"]
        self.assertEqual(pal_link_audit.unmatched_ranges(lines, image, state),
                         [(BASE + 4, 8), (BASE + 12, 8)])
        with self.assertRaisesRegex(ValueError, "unclassified"):
            pal_link_audit.unmatched_ranges(lines[:1], image, state)
        state[5] = ord("C")
        with self.assertRaisesRegex(ValueError, "already credited"):
            pal_link_audit.unmatched_ranges(lines, image, state)

    def test_tracker_deduplicates_aliases_and_preserves_unknown_bytes(self):
        report = dict(measures=rp.measures(0, 0, 0, 0, 0, 0, 0, 0, 0, 0), categories=[], units=[])
        receipt = dict(region_address="0x1000", size=8, symbol="first")
        receipts = dict(region_only=[receipt, dict(receipt, symbol="alias")])
        audit = dict(helper_copies=[], supplemental=[], unmatched_functions=[(BASE + 8, 8)],
                     serial="test", image_sha256="hash", file_size=24, gaps=[[BASE + 8, 12, False]],
                     container_bytes=0, excluded_assembly=0, helper_bytes=0, code_padding=0,
                     section_bytes=0, supplemental_bytes=0, code_union=8, data_verified=0,
                     data_unverified=4, unassigned=12)
        image = rp.add_image_progress(report, receipts, audit, {})
        self.assertEqual(report["measures"]["total_functions"], 2)
        self.assertEqual(report["measures"]["matched_functions"], 1)
        self.assertEqual(report["measures"]["matched_code_percent"], 50.0)
        self.assertEqual(image["unverified_alignment_bytes"], 4)
        self.assertEqual(image["unverified_bytes"], 16)

    def test_section_link_handles_signed_low_half_and_addend(self):
        words = [0x3C020000, 0x24420001]
        obj = SimpleNamespace(data=[struct.pack("<2I", *words)], symbols=[("table",)],
                              pairs=[{0: 4, 4: 0}], word=lambda sec, off: words[off // 4],
                              relocs=[[(0, rp.R_MIPS_HI16, 0), (4, rp.R_MIPS_LO16, 0)]])
        linked = pal_link_audit.link_section(obj, 0, None, 0, {}, {"table": 0x497FFF})
        self.assertEqual(struct.unpack("<2I", linked), (0x3C02004A, 0x24428000))

    def test_alignment_requires_exact_minimum_and_zero_bytes(self):
        image = FakeImage(32)
        state = bytearray(b"C" * 8 + bytes(8) + b"C" * 16)
        def gaps(alignment):
            return list(pal_link_audit.alignment_gaps(image, state, {BASE + 16: alignment}))
        self.assertEqual(gaps(16), [(BASE + 8, 8)])
        self.assertEqual(gaps(8), [])
        image.put(BASE + 8, 1)
        self.assertEqual(gaps(16), [])

    def test_relocates_calls_but_preserves_other_instructions(self):
        us = FakeImage()
        us.put(BASE, 0x0C000800, 0x24040001, JR_RA, NOP)
        relocated = pal_link_audit.relocated_helper(us, BASE, 16, {0x2000: 0x3200})
        self.assertEqual(struct.unpack("<4I", relocated), (0x0C000C80, 0x24040001, JR_RA, NOP))
        with self.assertRaisesRegex(ValueError, "unverified"):
            pal_link_audit.relocated_helper(us, BASE, 16, {})

    def test_code_fill_requires_free_equal_gap_and_same_neighbors(self):
        us, pal = FakeImage(), FakeImage()
        state = bytearray(len(pal.bytes))
        carried = {0x1100: (0x1200, 12), 0x1110: (0x1210, 16)}

        def fills():
            return list(pal_link_audit.code_fills(us, pal, carried, {(0x110C, 4)}, state))

        self.assertEqual(fills(), [(0x120C, 4)])
        state[0x20F] = ord("C")
        self.assertEqual(fills(), [])
        state[0x20F] = 0
        pal.put(0x120C, 1)
        self.assertEqual(fills(), [])
        pal.put(0x120C, 0)
        carried[0x1110] = (0x1220, 16)
        self.assertEqual(fills(), [])


class NativeInventoryTests(unittest.TestCase):
    def setUp(self):
        self.cfg = dict(serial="test", sha256="hash", data_anchors=[{}],
                        native_data=dict(embedded=[["0x1010", "0x1018"]], tail="0x1020"))
        self.receipts = dict(serial="test", image_sha256="hash", unchanged_code=[],
                             matched=[],
                             region_only=[dict(region_address="0x1030", size=8, unit="u", symbol="a"),
                                          dict(region_address="0x1034", size=8, unit="u", symbol="b")],
                             native_literals=[dict(region_address="0x1024", size=8, owner="fn", unit="u")])
        self.code = rp.Block("code", "u", "fn", 0, 8, 4)
        self.data = rp.Block("data", "u", "x", 8, 4, 4)
        self.code.status = self.data.status = "matched"
        self.code.region, self.data.region = 0x1018, 0x1020

    def inventory(self):
        return rp.native_inventory(self.cfg, FakeImage(0x40), [self.code, self.data], self.receipts,
                                   [(8, 0x1020, 4, 8)])

    def test_physical_union_and_unowned_bytes(self):
        inv = self.inventory()
        self.assertEqual((inv["total_data"], inv["matched_data"], inv["excluded_code"]), (28, 12, 12))
        self.assertEqual(inv["gaps"], [[0x1010, 8], [0x102C, 4], [0x103C, 4]])
        self.assertEqual(inv["records"][-1], [0x1028, 4, "u", "literal"])

    def test_pal_pointer_requires_verified_object_start(self):
        rows = [dict(symbol="D_pal_00002000", align=4, size=4, targets=[0x2010]),
                dict(symbol="D_pal_00002010", align=8, size=8, targets=[])]
        records = []

        def credit(a, b, unit, kind):
            records.append([a, b - a, unit, kind])

        rp.native_objects(rows, records, credit, "pal")
        self.assertEqual(records[-1], [0x2010, 8, "data/pal", "object"])
        rows[0]["targets"] = [0x2014]
        with self.assertRaisesRegex(ValueError, "target"):
            rp.native_objects(rows, records, credit, "pal")
        rows[1]["symbol"] = "D_pal_00002014"
        with self.assertRaisesRegex(ValueError, "layout"):
            rp.native_objects(rows, records, credit, "pal")

    def test_korean_pointer_addend_must_stay_inside_verified_pool(self):
        row = dict(symbol="D_kor_004CE650", align=16, size=16, targets=[[0x4CE600, 8]])
        records = [[0x4CE600, 16, "data/d_004BEDF8", "anchor"]]
        rp.native_objects([row], records, lambda *_: None, "kor")
        for offset in (-1, 16):
            row["targets"] = [[0x4CE600, offset]]
            with self.assertRaisesRegex(ValueError, "target"):
                rp.native_objects([row], records, lambda *_: None, "kor")

    def test_pal_fill_requires_exact_alignment_and_verified_left_boundary(self):
        image = FakeImage(0x40)
        state = bytearray(b"M" * 0x40)
        state[9:16] = b"?" * 7
        records = [[0x1010, 8, "u", "carry"]]
        self.data.region, self.data.align = 0x1010, 8
        init = [(0x4CB300 + 16 * i, 0x4CB310 + 16 * i) for i in range(203)]

        def fills():
            receipts = dict(native_literals=[], pal_objects=[])
            return list(rp.native_alignment(image, state, records, [self.data], receipts, init, "pal"))

        self.assertEqual(fills(), [(0x1009, 0x1010, "u")])
        image.bytes[10] = 1
        self.assertEqual(fills(), [])
        image.bytes[10] = 0
        state[8] = 0
        self.assertEqual(fills(), [])
        state[8] = ord("?")
        self.assertEqual(fills(), [])

    def test_rejects_code_and_out_of_range_credit(self):
        for address in ("0x102c", "0x103c", "0x1000"):
            self.receipts["native_literals"][0]["region_address"] = address
            with self.assertRaises(ValueError):
                self.inventory()

    def test_fill_requires_mapped_neighbors_alignment_and_exact_bytes(self):
        image = FakeImage()
        us = SimpleNamespace(sec_addr={("o", 0): 0x2000, ("o", 1): 0x2010},
                             objs={"o": SimpleNamespace(sizes=[9, 4], aligns=[4, 16])},
                             zero_fills={(0x2009, 7)})
        left = rp.Block("data", "l", "x", 0x2000, 9, 4)
        right = rp.Block("data", "r", "y", 0x2010, 4, 16)
        left.region, right.region = 0x3000, 0x3010
        left.status = right.status = "matched"

        def fills(anchors=()):
            return list(rp.alignment_fills(us, [left, right], anchors, 0x2800, image))

        self.assertEqual(fills(), [(0x3009, 0x3010, "r")])
        self.assertEqual(fills({left.us}), [])
        image.bytes[0x300F - BASE] = 1
        self.assertEqual(fills(), [])
        image.bytes[0x300F - BASE] = 0
        right.region += 16
        self.assertEqual(fills(), [])
        right.region -= 16
        us.objs["o"].aligns[1] = 4
        self.assertEqual(fills(), [])
        us.objs["o"].aligns[1] = 16
        us.zero_fills.clear()
        self.assertEqual(fills(), [])

    def test_requires_same_image_and_full_check(self):
        self.receipts["native_literals"][0]["owner"] = "missing"
        with self.assertRaises(ValueError):
            self.inventory()
        self.receipts["native_literals"][0]["owner"] = "fn"
        self.receipts["image_sha256"] = "other"
        with self.assertRaises(ValueError):
            self.inventory()
        self.receipts["image_sha256"] = "hash"
        del self.receipts["native_literals"]
        with self.assertRaises(ValueError):
            self.inventory()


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
    def test_changed_literal_owner_requires_both_names(self):
        row = dict(us_address="0x1000", region_address="0x2000", evidence="loader moved",
                   literal_function={"us": "first"})
        with self.assertRaisesRegex(ValueError, "both US and region"):
            rp.data_anchors({"data_anchors": [row]})
        row["literal_function"]["region"] = "second"
        self.assertEqual(rp.data_anchors({"data_anchors": [row]}), [row])

    def test_literal_requires_whole_object_and_direct_owner_load(self):
        image = FakeImage()
        image.put(0x2004, 0x3C020000, 0x24423000)
        obj = SimpleNamespace(
            code=[False, True, False], types=[0, 1, 1], sizes=[0, 32, 16],
            symbols=[("open", 8, 12, 1, 2, 1), ("@55", 4, 8, 0, 1, 2)],
            relocs={1: [(12, rp.R_MIPS_HI16, 1), (16, rp.R_MIPS_LO16, 1)]},
            pairs={1: {12: 16, 16: 12}}, word=lambda sec, off: 0,
        )
        def locate(size=8):
            return referenced_literal(obj, image, "open", 0x2000, 0x3000, size)

        self.assertEqual(locate(), ("@55", 2, 4))
        self.assertIsNone(locate(4))
        image.put(0x2008, 0x24423004)
        self.assertIsNone(locate())
        image.put(0x2008, 0x24423000)
        obj.word = lambda sec, off: 4 if off == 16 else 0
        self.assertIsNone(locate())
        obj.pairs[1].clear()
        self.assertIsNone(locate())

    def test_switch_requires_owner_reference_and_all_local_targets(self):
        image = FakeImage()
        image.put(0x2000, 0x3C020000, 0x24423000)
        image.put(0x3000, 0x2008, 0x200C)
        obj = SimpleNamespace(
            code=[False, True, False], types=[0, 1, 1], sizes=[0, 16, 8],
            symbols=[("dispatch", 0, 16, 1, 2, 1), ("@123", 0, 8, 0, 1, 2)],
            relocs={1: [(0, rp.R_MIPS_HI16, 1), (4, rp.R_MIPS_LO16, 1)],
                    2: [(0, rp.R_MIPS_32, 0), (4, rp.R_MIPS_32, 0)]},
            pairs={1: {0: 4, 4: 0}}, word=lambda sec, off: 8 + off if sec == 2 else 0,
        )
        def locate():
            return switch_table(obj, image, "dispatch", 0x2000, 0x3000, 8)

        self.assertEqual(locate(), 2)
        image.put(0x2004, 0x24423004)
        self.assertIsNone(locate())
        image.put(0x2004, 0x24423000)
        image.put(0x3004, 0x2008)
        self.assertIsNone(locate())
        image.put(0x3004, 0x200C)
        obj.relocs[2].pop()
        self.assertIsNone(locate())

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
    def test_shorter_zero_run_requires_both_compiled_objects_and_loads(self):
        us, region = FakeImage(), FakeImage()
        us.put(0x1000, 0x2000, 0x3000)
        region.put(0x1100, 0x2200, 0x2100)
        calls = [func("u", str(i), addr, 4, [(addr, rp.R_MIPS_32, ("sym", str(i)), None)])
                 for i, addr in enumerate((0x1000, 0x1004))]
        fill = rp.Block("data", "u", "fill", 0x2000, 24, 8)
        entry = rp.Block("data", "u", "entry", 0x3000, 8, 8)
        matcher = rp.Matcher(SimpleNamespace(image=us, gp=us.gp), region, calls + [fill, entry])
        for caller in calls:
            caller.region, caller.status = caller.us + 0x100, "matched"
        fill.region, fill.status = 0x2100, "matched"
        rows = [(fill.us, 0x2200, 24, 8), (entry.us, 0x2100, 8)]
        with self.assertRaisesRegex(ValueError, "cannot move"):
            matcher.apply_data_matches(rows[:1])
        region.put(0x1104, 0x2300)
        with self.assertRaisesRegex(ValueError, "cannot move"):
            matcher.apply_data_matches(rows)
        region.put(0x1104, 0x2100)
        matcher.apply_data_matches(rows)
        self.assertEqual((fill.region, entry.region), (0x2200, 0x2100))

    def test_source_receipt_releases_only_unoccupied_space_for_referenced_pair(self):
        for extent in (8, 12):
            with self.subTest(extent=extent):
                us, region = FakeImage(), FakeImage()
                us.put(0x1000, 0x2000, 0x2008)
                region.put(0x1100, 0x2100, 0x2108)
                caller = func("u", "load", 0x1000, 8, [
                    (0x1000 + i * 4, rp.R_MIPS_32, ("sym", str(i)), None) for i in range(2)])
                first = rp.Block("data", "u", "first", 0x2000, 8, 4)
                second = rp.Block("data", "u", "second", 0x2008, 8, 4)
                stale = rp.Block("data", "u", "stale", 0x3000, 8, 4)
                matcher = rp.Matcher(SimpleNamespace(image=us, gp=us.gp), region,
                                     [caller, first, second, stale])
                caller.region, caller.status = 0x1100, "matched"
                first.region, first.status = 0x2108, "matched"
                stale.region, stale.status = 0x2100, "unconfirmed"
                matcher.apply_data_matches([(stale.us, 0x20F8, 8, extent)])
                self.assertEqual(stale.region, 0x20F8)
                expected = (0x2100, 0x2108) if extent == 8 else (0x2108, None)
                self.assertEqual((first.region, second.region), expected)

    def test_repeated_run_moves_only_with_independent_adjacent_loads(self):
        callers = [func("u", str(i), 0x1000 + i * 16, 12) for i in range(2)]
        first = rp.Block("data", "u", "first", 0x2000, 8, 4)
        next_word = rp.Block("data", "u", "next", 0x2008, 4, 4)
        matcher = rp.Matcher(SimpleNamespace(image=FakeImage()), FakeImage(), callers + [first, next_word])
        for b in callers + [first, next_word]:
            matcher.place(b, b.us + 0x100)
            b.status = "matched"
        loads = [(("sym", b.name), rp.R_MIPS_HI16, 0x200, None, b.us) for b in (first, next_word)]
        self.assertFalse(matcher.resolve_data_collisions({callers[0].index: loads, callers[1].index: []}))
        self.assertTrue(matcher.resolve_data_collisions({c.index: [load] for c, load in zip(callers, loads)}))
        self.assertEqual((first.region, next_word.region), (0x2200, 0x2208))
        self.assertTrue(matcher.occupied.free(0x2100, 12))

    def test_free_padding_needs_distinct_callers_and_a_consistent_neighbor(self):
        callers = [func("u", str(i), 0x1000 + i * 16, 12) for i in range(2)]
        pad = rp.Block("data", "u", "pad", 0x2000, 16, 4)
        edge = rp.Block("data", "u", "edge", 0x2010, 4, 4)
        matcher = rp.Matcher(SimpleNamespace(image=FakeImage()), FakeImage(), callers + [pad, edge])
        for b in callers:
            matcher.place(b, b.us + 0x100)
            b.status = "matched"
        load = (("sym", "pad"), rp.R_MIPS_HI16, 0x100, None, pad.us)
        obs = {b.index: [load] for b in callers}
        self.assertFalse(matcher.resolve_data_collisions(obs))
        neighbor = (("sym", "edge"), rp.R_MIPS_HI16, 0x100, None, edge.us)
        obs[callers[0].index] = [load, load, neighbor]
        obs[callers[1].index] = []
        self.assertFalse(matcher.resolve_data_collisions(obs))
        obs[callers[1].index] = [load, (("sym", "edge"), rp.R_MIPS_HI16, 0x200, None, edge.us)]
        self.assertFalse(matcher.resolve_data_collisions(obs))
        obs[callers[1].index] = [load]
        self.assertTrue(matcher.resolve_data_collisions(obs))
        self.assertEqual(pad.region, 0x2100)

    def test_data_collision_needs_both_loads_and_a_verified_pointer(self):
        us, region = FakeImage(), FakeImage()
        caller = func("u", "load", 0x1000, 12)
        owner = rp.Block("data", "u", "descriptor", 0x2000, 8, 4)
        owner.fields = [(0x2000, rp.R_MIPS_32, ("sym", "label"), None)]
        label = rp.Block("data", "u", "label", 0x3000, 4, 4)
        first = rp.Block("data", "u", "first", 0x4000, 4, 4)
        second = rp.Block("data", "u", "second", 0x4004, 4, 4)
        us.put(0x2000, 0x3000, 0)
        matcher = rp.Matcher(SimpleNamespace(image=us), region, [caller, owner, label, first, second])
        for b in (caller, owner, label):
            matcher.place(b, b.us + 0x100)
            b.status = "matched"
        loads = [(("sym", b.name), rp.R_MIPS_HI16, -0x1F00, None, b.us) for b in (first, second)]
        obs = {caller.index: loads}
        self.assertFalse(matcher.resolve_data_collisions(obs))
        loads.append((("sym", "descriptor"), rp.R_MIPS_HI16, 0x200, None, owner.us))
        self.assertFalse(matcher.resolve_data_collisions(obs))
        region.put(0x2200, 0x3100, 0)
        self.assertTrue(matcher.resolve_data_collisions(obs))
        self.assertEqual((owner.region, first.region, second.region), (0x2200, 0x2100, 0x2104))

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
