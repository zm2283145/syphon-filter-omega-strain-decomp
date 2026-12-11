import json
import tempfile
import unittest
from pathlib import Path

from tools.publish_report import check_us_report


class USReportTests(unittest.TestCase):
    def test_requires_full_report_and_populated_categories(self):
        categories = ["main", "game", "libs", "sdk"]
        report = {
            "version": 2,
            "measures": {"total_units": 1},
            "units": [{"metadata": {"progress_categories": categories}}],
            "categories": [{"id": category} for category in categories],
        }
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "report.json"
            path.write_text(json.dumps(report), encoding="utf-8")
            self.assertEqual(check_us_report(path), report["measures"])

            for bad_report, error in (
                ({"measures": report["measures"]}, "not a build receipt"),
                ({**report, "units": []}, "unit inventory"),
                ({**report, "categories": []}, "missing or empty categories"),
                ({**report, "units": [{"metadata": {"progress_categories": categories[:-1]}}]},
                 "missing or empty categories: sdk"),
            ):
                with self.subTest(error=error):
                    path.write_text(json.dumps(bad_report), encoding="utf-8")
                    with self.assertRaisesRegex(ValueError, error):
                        check_us_report(path)
