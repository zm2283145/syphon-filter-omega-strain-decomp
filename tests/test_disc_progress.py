import struct
import unittest

from tools import disc_progress as dp


class ComponentReportTests(unittest.TestCase):
    def test_vif_separates_microinstructions_from_control_and_constants(self):
        # NOP, MPG(two instruction pairs), STROW(four constants), NOP.
        blob = struct.pack("<2I", 0, 0x4a020000) + bytes(16)
        blob += struct.pack("<I", 0x30000000) + bytes(16) + bytes(4)
        sections = dp.vif_sections(blob)
        self.assertEqual(sum(s["size"] for s in sections), len(blob))
        self.assertEqual(sum(s["size"] for s in sections if s["kind"] == "code"), 16)
        report = dp.make_report("VU", [dict(name="VU1/set_0", group="vu1", group_name="VU1", sections=sections)])
        self.assertEqual(report["measures"]["total_code"], "16")
        self.assertEqual(report["measures"]["total_data"], str(len(blob) - 16))
        self.assertEqual(report["measures"]["matched_code"], "0")
        self.assertEqual(report["measures"]["total_functions"], 0)
        self.assertEqual(report["categories"][-1]["id"], "vu1")

    def test_vif_rejects_unknown_and_truncated_commands(self):
        for blob in (struct.pack("<I", 0x4a020000) + bytes(8), struct.pack("<I", 0x42000000), b"\0"):
            with self.subTest(blob=blob):
                with self.assertRaises(ValueError):
                    dp.vif_sections(blob)

    def test_initializer_bytecode_is_not_misclassified_as_metadata(self):
        word = lambda *values: struct.pack("<%dI" % len(values), *values)
        # version, main code count/code; four empty tables; one variable:
        # null name, type/external/storage, initializer count/code; no functions.
        blob = word(8, 1, 2, 0, 0, 0, 0, 1, 0, 0, 0, 0, 2, 23, 42, 0)
        sections = dp.script_sections(blob)
        code = [s for s in sections if s["kind"] == "code"]
        self.assertEqual(sum(s["size"] for s in code), 12)
        self.assertEqual(sum(s["size"] for s in sections), len(blob))
        covered = []
        for s in sections:
            covered.extend(range(s["offset"], s["offset"] + s["size"]))
        self.assertEqual(sorted(covered), list(range(len(blob))))

    def test_script_rejects_tail_and_out_of_bounds_counts(self):
        for blob in (struct.pack("<2I", 8, 1000), struct.pack("<8I", 8, 0, 0, 0, 0, 0, 0, 0) + b"x"):
            with self.subTest(blob=blob):
                with self.assertRaises(ValueError):
                    dp.script_sections(blob)

    def test_romdir_image_lists_only_elf_modules_at_aligned_offsets(self):
        entry = lambda name, size: name.encode().ljust(10, b"\0") + struct.pack("<HI", 0, size)
        elf_a, elf_b = b"\x7fELF" + bytes(17), b"\x7fELF" + bytes(5)
        table = entry("RESET", 0) + entry("ROMDIR", 96) + entry("SYSMEM", len(elf_a)) + entry("IOPBTCONF", 3) + entry("STDIO", len(elf_b)) + bytes(16)
        blob = table + elf_a.ljust(32, b"\0") + b"abc".ljust(16, b"\0") + elf_b.ljust(16, b"\0")
        self.assertEqual(dp.romdir_modules(blob), [("SYSMEM", 96, 21), ("STDIO", 144, 9)])

    def test_romdir_rejects_non_images_and_bad_extents(self):
        entry = lambda name, size: name.encode().ljust(10, b"\0") + struct.pack("<HI", 0, size)
        bad = (bytes(64),
               entry("RESET", 0) + entry("ROMDIR", 48),
               entry("RESET", 0) + entry("ROMDIR", 64) + entry("SYSMEM", 4096) + bytes(16),
               entry("RESET", 0) + entry("ROMDIR", 32) + entry("SYSMEM", 0) + bytes(16))
        for blob in bad:
            with self.subTest(blob=blob):
                with self.assertRaises(ValueError):
                    dp.romdir_modules(blob)

    def test_elf_rejects_other_architectures_and_truncated_sections(self):
        for blob in (bytes(64), b"\x7fELF\x01\x01\x01" + bytes(57)):
            with self.assertRaises(ValueError):
                dp.elf_sections(blob)


if __name__ == "__main__":
    unittest.main()
