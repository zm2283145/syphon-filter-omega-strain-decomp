#!/usr/bin/env python3
"""Copy the locally generated objdiff report into progress/report.json.

CI cannot build this project without the retail executable, which is never
uploaded. Instead, after a verified local build (`ninja` prints OK) run:

    ninja report
    python tools/publish_report.py

and commit progress/report.json. The GitHub workflow uploads that file as the
`SCUS_972.64_report` artifact that ByteMatch reads. `ninja report` passes the
objdiff report through tools/overlay_progress.py, which adds overlay region
baselines only for overlays listed in config/overlays.json; none are listed
now (see docs/overlay_progress.md). The report holds only
unit/function names, sizes and match percentages - no game code or data.
Build verification receipts are not ByteMatch reports.

Publishing also adds the detailed ByteMatch categories (owner, subsystem,
data and hand ids, the scheme of the PSP Syphon Filter decomps) with
tools/report_categories.py; totals and the main / game / libs / sdk numbers
are copied unchanged (docs/BYTEMATCH_CATEGORIES.md).
"""
import argparse
import json
import shutil
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
if str(ROOT) not in sys.path:
    sys.path.insert(0, str(ROOT))
from tools import report_categories  # noqa: E402
SRC = ROOT / "build" / "report.json"
OK = ROOT / "build" / "SCUS_972.64.ok"
DST = ROOT / "progress" / "report.json"
US_CATEGORIES = {"main", "game", "libs", "sdk"}


def check_us_report(path):
    report = json.loads(path.read_text(encoding="utf-8"))
    if not isinstance(report, dict) or report.get("version") != 2:
        raise ValueError(f"{path}: expected a full objdiff v2 report, not a build receipt")
    units = report.get("units")
    measures = report.get("measures")
    if not isinstance(units, list) or not units or not isinstance(measures, dict) or (
        measures.get("total_units") != len(units)
    ):
        raise ValueError(f"{path}: missing or incomplete unit inventory")
    categories = {category["id"] for category in report.get("categories", [])}
    assigned = {
        category
        for unit in units
        for category in unit.get("metadata", {}).get("progress_categories", [])
    }
    missing = US_CATEGORIES - (categories & assigned)
    if missing:
        raise ValueError(f"{path}: missing or empty categories: {', '.join(sorted(missing))}")
    return measures


def check_detailed_categories(path):
    """The published report carries the detailed categories, up to date."""
    report = json.loads(path.read_text(encoding="utf-8"))
    report_categories.check(report, path)
    expected = report_categories.apply(json.loads(json.dumps(report)))
    if expected["categories"] != report["categories"] or [u["metadata"] for u in expected["units"]] != [
            u["metadata"] for u in report["units"]]:
        raise ValueError(f"{path}: detailed categories missing or stale; run tools/report_categories.py {path}")


def print_summary(path, measures):
    print(f"{path}: {measures['matched_functions']}/{measures['total_functions']} functions, "
          f"{float(measures['matched_code_percent']):.2f}% code")


def publish_components():
    # IOP modules are not tracked (owner's decision of 2026-12-03).
    for component in ("Scripts", "VU"):
        source = ROOT / "build" / "components" / component / "report.json"
        if not source.exists():
            continue
        report = json.loads(source.read_text())
        ids = {c["id"] for c in report["categories"]}
        if report["version"] != 2 or not {component, component + "_code", component + "_data"} <= ids:
            sys.exit(f"Invalid component report: {source}")
        target = ROOT / "progress" / "components" / component / "report.json"
        if target.exists() and not report["measures"]["complete_units"]:
            if json.loads(target.read_text())["measures"]["complete_units"]:
                print(f"{component}: retained verified report; local build contains an inventory only")
                continue
        target.parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(source, target)
        print(f"{component}: copied verified-disc component report")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--check", type=Path, metavar="REPORT",
                        help="validate the US report without publishing")
    args = parser.parse_args()
    if args.check is None:
        if not OK.exists() or not SRC.exists():
            sys.exit("Run `ninja` (must print OK) and `ninja report` first.")
        if OK.stat().st_mtime > SRC.stat().st_mtime + 1:
            sys.exit("build/report.json is older than the last verified build; run `ninja report`.")
    try:
        measures = check_us_report(args.check or SRC)
        if args.check is not None:
            check_detailed_categories(args.check)
    except ValueError as exc:
        sys.exit(str(exc))
    if args.check is not None:
        print_summary(args.check, measures)
        return
    DST.parent.mkdir(exist_ok=True)
    report = report_categories.apply(json.loads(SRC.read_text(encoding="utf-8")))
    try:
        report_categories.check(report, SRC)
        report_categories.write_report(DST, report)
    except ValueError as exc:
        sys.exit(str(exc))
    print_summary("progress/report.json", measures)
    publish_components()


if __name__ == "__main__":
    main()
