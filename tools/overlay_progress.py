#!/usr/bin/env python3
"""Add verified, initially unsplit MWo3 overlay regions to an objdiff v2 report.

With an empty manifest (the current config/overlays.json) the main-only report
passes through unchanged and no overlay categories are declared.

The overlay header gives region sizes, not function boundaries. No function
names/counts or match credit are invented. Original binaries stay in orig/.
"""
import argparse
import copy
import hashlib
import json
import re
import struct
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
HEADER_SIZE = 64
BYTE_FIELDS = ("total_code", "matched_code", "total_data", "matched_data",
               "complete_code", "complete_data")
COUNT_FIELDS = ("total_functions", "matched_functions", "total_units", "complete_units")
PERCENT_FIELDS = {
    "matched_code_percent": ("matched_code", "total_code"),
    "matched_data_percent": ("matched_data", "total_data"),
    "matched_functions_percent": ("matched_functions", "total_functions"),
    "complete_code_percent": ("complete_code", "total_code"),
    "complete_data_percent": ("complete_data", "total_data"),
}


def load_manifest(path):
    value = json.loads(Path(path).read_text())
    if value.get("format_version") != 1:
        raise ValueError("unsupported overlay manifest version")
    seen = set()
    for item in value["overlays"]:
        ident = item["id"]
        if not re.fullmatch(r"[a-z][a-z0-9_]*", ident) or ident in seen:
            raise ValueError(f"invalid or duplicate overlay ID: {ident!r}")
        seen.add(ident)
        if Path(item["file"]).name != item["file"] or "\\" in item["file"]:
            raise ValueError("overlay file must be a basename")
        if not re.fullmatch(r"[0-9a-f]{64}", item["sha256"]):
            raise ValueError("invalid overlay SHA-256")
        for key in ("file_size", "overlay_id", "load_address", "text_size", "data_size", "bss_size"):
            if type(item[key]) is not int or not 0 <= item[key] <= 0xffffffff:
                raise ValueError(f"invalid overlay {key}")
        if item["file_size"] != HEADER_SIZE + item["text_size"] + item["data_size"]:
            raise ValueError("overlay regions do not cover the file")
        if item["load_address"] + item["file_size"] + item["bss_size"] > 0x100000000:
            raise ValueError("overlay address range wraps")
    return value["overlays"]


def categories(items):
    # No configured overlay (the current state): no "Overlays" parent either.
    if not items:
        return []
    result = [{"id": "overlays", "name": "Overlays"}]
    for item in items:
        prefix = "overlay_" + item["id"]
        result.extend([
            {"id": prefix, "name": item["name"]},
            {"id": prefix + "_code", "name": item["name"] + " / Code"},
            {"id": prefix + "_data", "name": item["name"] + " / Data"},
        ])
    return result


def verify_overlay(item, directory):
    path = Path(directory) / item["file"]
    if not path.is_file():
        raise ValueError(f"Missing {path}; copy {item['file']} from your own NTSC-U disc to {directory}")
    blob = path.read_bytes()
    if len(blob) != item["file_size"] or hashlib.sha256(blob).hexdigest() != item["sha256"]:
        raise ValueError(f"{path}: not the configured retail overlay (size/SHA-256)")
    if blob[:4] != b"MWo3":
        raise ValueError(f"{path}: expected MWo3")
    overlay_id, address, text, data, bss, ctor_start, ctor_end = struct.unpack_from("<7I", blob, 4)
    expected = tuple(item[k] for k in ("overlay_id", "load_address", "text_size", "data_size", "bss_size"))
    if (overlay_id, address, text, data, bss) != expected:
        raise ValueError(f"{path}: header differs from manifest")
    name = blob[32:64].split(b"\0", 1)[0].decode("ascii")
    if name.upper() != item["file"].upper():
        raise ValueError(f"{path}: header filename differs")
    if not address <= ctor_start <= ctor_end <= address + len(blob) or (ctor_end - ctor_start) % 4:
        raise ValueError(f"{path}: invalid constructor table bounds")
    return blob


def empty_measures(code=0, data=0, units=0):
    result = {key: "0" for key in BYTE_FIELDS}
    result.update({key: 0 for key in COUNT_FIELDS})
    result.update(total_code=str(code), total_data=str(data), total_units=units,
                  fuzzy_match_percent=0.0)
    result.update({key: 0.0 for key in PERCENT_FIELDS})
    return result


def overlay_units(item):
    prefix = "overlay_" + item["id"]
    address = item["load_address"]
    result = []
    for name, offset, size, kind in (
            ("header", 0, HEADER_SIZE, "data"),
            ("text_unsplit", HEADER_SIZE, item["text_size"], "code"),
            ("data_unsplit", HEADER_SIZE + item["text_size"], item["data_size"], "data")):
        if not size:
            continue
        result.append({
            "name": f"overlays/{item['id']}/{name}",
            "measures": empty_measures(code=size if kind == "code" else 0,
                                       data=size if kind == "data" else 0, units=1),
            "sections": [{"name": ".text" if kind == "code" else ".data",
                          "size": str(size), "fuzzy_match_percent": 0.0,
                          "metadata": {"virtual_address": str(address + offset)}}],
            "functions": [],
            "metadata": {"complete": False, "module_name": item["file"],
                         "module_id": item["overlay_id"], "auto_generated": True,
                         "progress_categories": ["overlays", prefix, prefix + "_" + kind]},
        })
    return result


def add_measures(original, additions):
    """Add byte/count totals and reweight the original fuzzy code percentage."""
    result = copy.deepcopy(original)
    old_code = int(original.get("total_code", 0))
    fuzzy_bytes = float(original.get("fuzzy_match_percent", 0)) * old_code
    for key in BYTE_FIELDS + COUNT_FIELDS:
        total = int(original.get(key, 0)) + sum(int(m.get(key, 0)) for m in additions)
        result[key] = str(total) if key in BYTE_FIELDS else total
    for key, (numerator, denominator) in PERCENT_FIELDS.items():
        total = int(result[denominator])
        result[key] = 100.0 * int(result[numerator]) / total if total else 0.0
    code = int(result["total_code"])
    fuzzy_bytes += sum(float(m.get("fuzzy_match_percent", 0)) * int(m.get("total_code", 0)) for m in additions)
    result["fuzzy_match_percent"] = fuzzy_bytes / code if code else 0.0
    return result


def augment_report(report, items, overlay_directory):
    if report.get("version") != 2:
        raise ValueError("expected objdiff report version 2")
    # Never silently stack another copy of these unmatched baselines or replace
    # later real matching results. The input must be the raw main-only report.
    if any(u["name"].startswith("overlays/") for u in report["units"]):
        raise ValueError("input already contains overlay units; use the main-only report")
    if not items:
        # Nothing to add: publish the main-only objdiff report as it is.
        return copy.deepcopy(report)
    definitions = categories(items)
    ids = {c["id"] for c in definitions}
    for item in items:
        verify_overlay(item, overlay_directory)
    result = copy.deepcopy(report)
    extra = [unit for item in items for unit in overlay_units(item)]
    result["units"].extend(extra)
    result["measures"] = add_measures(report["measures"], [u["measures"] for u in extra])
    # configure.py also declares the categories, so objdiff may already emit
    # empty definitions. Rebuild just these categories from their actual units.
    result["categories"] = [c for c in result.get("categories", []) if c["id"] not in ids]
    for definition in definitions:
        members = [u["measures"] for u in extra if definition["id"] in u["metadata"]["progress_categories"]]
        result["categories"].append(dict(definition, measures=add_measures(empty_measures(), members)))
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("input", type=Path, help="raw main-only objdiff report")
    parser.add_argument("output", type=Path, help="combined ByteMatch report")
    parser.add_argument("--manifest", type=Path, default=ROOT / "config/overlays.json")
    parser.add_argument("--overlay-dir", type=Path, default=ROOT / "orig/overlays")
    args = parser.parse_args()
    try:
        items = load_manifest(args.manifest)
        result = augment_report(json.loads(args.input.read_text()), items, args.overlay_dir)
    except (ValueError, KeyError, OSError) as exc:
        parser.exit(1, f"overlay progress: {exc}\n")
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps(result, separators=(",", ":")) + "\n")
    m = result["measures"]
    if not items:
        print(f"Report: {m['matched_code']}/{m['total_code']} code bytes; "
              f"{m['matched_data']}/{m['total_data']} data bytes (no overlays configured).")
        return
    print(f"Combined report: {m['matched_code']}/{m['total_code']} code bytes; "
          f"{m['matched_data']}/{m['total_data']} data bytes. Overlay baselines earn zero credit.")


if __name__ == "__main__":
    main()
