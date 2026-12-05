import struct
import unittest
from types import SimpleNamespace

from tools import region_progress as rp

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


if __name__ == "__main__":
    unittest.main()
