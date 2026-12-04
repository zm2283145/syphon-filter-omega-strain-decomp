import struct
import unittest
from pathlib import Path
from tempfile import TemporaryDirectory

from tools import disc_progress as dp


class ComponentReportTests(unittest.TestCase):
    def test_match_requires_complete_independent_rebuild(self):
        blob = struct.pack("<I", 0x4a010000) + bytes(8)
        entry = dict(name="VU0/set_0", group="vu0", group_name="VU0", sections=dp.vif_sections(blob))
        with TemporaryDirectory() as directory:
            path = Path(directory) / "example.vu"
            path.write_text("source", encoding="utf-8")
            with self.assertRaisesRegex(ValueError, "first difference at 0xb"):
                dp.verify_source(entry, blob, path, lambda _: blob[:-1] + b"x")
            self.assertNotIn("source_sha256", entry)
            dp.verify_source(entry, blob, path, {"source": blob}.__getitem__)
        report = dp.make_report("VU", [entry])
        self.assertEqual(report["measures"]["matched_code"], "8")
        self.assertEqual(report["measures"]["complete_data"], "4")
        self.assertEqual(report["measures"]["complete_units"], 2)
        self.assertEqual(report["categories"][-1]["measures"], report["measures"])
        self.assertTrue(all(u["metadata"]["complete"] for u in report["units"]))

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


if __name__ == "__main__":
    unittest.main()
