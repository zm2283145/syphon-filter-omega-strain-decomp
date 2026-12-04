import copy
import hashlib
import json
import struct
import tempfile
import unittest
from pathlib import Path

from tools import overlay_progress as op


class OverlayProgressTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.addCleanup(self.temp.cleanup)
        self.root = Path(self.temp.name)
        self.blob = bytearray(112)
        self.blob[:4] = b"MWo3"
        struct.pack_into("<7I", self.blob, 4, 3, 0x10000, 32, 16, 128, 0x10070, 0x10070)
        self.blob[32:41] = b"TEST.BIN\0"
        self.blob[64:] = bytes(range(48))
        self.item = dict(id="test", name="Test", file="TEST.BIN",
                         sha256=hashlib.sha256(self.blob).hexdigest(), file_size=112,
                         overlay_id=3, load_address=0x10000, text_size=32, data_size=16, bss_size=128)
        (self.root / "TEST.BIN").write_bytes(self.blob)
        measures = op.empty_measures(code=1000, data=200, units=2)
        measures.update(matched_code="750", complete_code="500", matched_data="100",
                        complete_data="50", total_functions=10, matched_functions=7,
                        fuzzy_match_percent=80.0, matched_code_percent=75.0,
                        matched_data_percent=50.0, complete_units=1)
        self.report = dict(version=2, measures=measures, units=[dict(name="main/test")],
                           categories=[dict(id="main", name="Main", measures=copy.deepcopy(measures))])

    def test_categories_count_real_regions_without_fake_functions_or_matches(self):
        result = op.augment_report(self.report, [self.item], self.root)
        categories = {c["id"]: c for c in result["categories"]}
        self.assertEqual(result["categories"][0], self.report["categories"][0])
        self.assertEqual(result["units"][0], self.report["units"][0])
        self.assertEqual(result["measures"]["total_code"], "1032")
        self.assertEqual(result["measures"]["total_data"], "280")
        self.assertEqual(result["measures"]["matched_code"], "750")
        self.assertEqual(result["measures"]["matched_data"], "100")
        self.assertEqual(result["measures"]["complete_code"], "500")
        self.assertEqual(result["measures"]["total_functions"], 10)
        self.assertAlmostEqual(result["measures"]["fuzzy_match_percent"], 80000 / 1032)
        self.assertEqual(categories["overlay_test_code"]["measures"]["total_code"], "32")
        self.assertEqual(categories["overlay_test_data"]["measures"]["total_data"], "80")
        for unit in result["units"][1:]:
            self.assertFalse(unit["metadata"]["complete"])
            self.assertEqual(unit["functions"], [])
            self.assertEqual(unit["measures"]["matched_code"], "0")
            self.assertEqual(unit["measures"]["matched_data"], "0")
            self.assertNotIn("source_path", unit["metadata"])
        self.assertEqual(self.report["measures"]["total_code"], "1000")

    def test_no_double_counting_or_overwriting_later_overlay_work(self):
        first = op.augment_report(self.report, [self.item], self.root)
        with self.assertRaisesRegex(ValueError, "already contains overlay"):
            op.augment_report(first, [self.item], self.root)

    def test_wrong_disc_or_corrupt_overlay_rejected(self):
        changed = bytearray(self.blob)
        changed[-1] ^= 1
        (self.root / "TEST.BIN").write_bytes(changed)
        with self.assertRaisesRegex(ValueError, "size/SHA-256"):
            op.verify_overlay(self.item, self.root)

    def test_even_rehashed_input_must_match_the_declared_header(self):
        changed = bytearray(self.blob)
        struct.pack_into("<I", changed, 12, 16)
        item = dict(self.item, sha256=hashlib.sha256(changed).hexdigest())
        (self.root / "TEST.BIN").write_bytes(changed)
        with self.assertRaisesRegex(ValueError, "header differs"):
            op.verify_overlay(item, self.root)

    def test_invalid_constructor_bounds_rejected(self):
        changed = bytearray(self.blob)
        struct.pack_into("<I", changed, 24, 0x20000)
        item = dict(self.item, sha256=hashlib.sha256(changed).hexdigest())
        (self.root / "TEST.BIN").write_bytes(changed)
        with self.assertRaisesRegex(ValueError, "constructor table"):
            op.verify_overlay(item, self.root)

    def test_missing_overlay_is_actionable(self):
        (self.root / "TEST.BIN").unlink()
        with self.assertRaisesRegex(ValueError, "copy TEST.BIN from your own"):
            op.verify_overlay(self.item, self.root)

    def test_manifest_rejects_duplicate_and_escaping_inputs_and_missing_bytes(self):
        for items in ([self.item, self.item], [dict(self.item, file="../TEST.BIN")],
                      [dict(self.item, data_size=17)]):
            with self.subTest(items=items):
                manifest = self.root / "overlays.json"
                manifest.write_text(json.dumps(dict(format_version=1, overlays=items)))
                with self.assertRaises(ValueError):
                    op.load_manifest(manifest)

    def test_empty_categories_from_configure_are_populated_once(self):
        self.report["categories"].extend(op.categories([self.item]))
        result = op.augment_report(self.report, [self.item], self.root)
        ids = [c["id"] for c in result["categories"]]
        self.assertEqual(len(ids), len(set(ids)))
        self.assertEqual(ids.count("overlays"), 1)

    def test_empty_manifest_adds_no_categories_and_keeps_report(self):
        manifest = self.root / "overlays.json"
        manifest.write_text(json.dumps(dict(format_version=1, overlays=[])))
        items = op.load_manifest(manifest)
        self.assertEqual(items, [])
        self.assertEqual(op.categories(items), [])
        original = copy.deepcopy(self.report)
        # No overlay file is needed when nothing is configured.
        result = op.augment_report(self.report, items, self.root / "missing")
        self.assertEqual(result, original)
        self.assertEqual(self.report, original)


if __name__ == "__main__":
    unittest.main()
