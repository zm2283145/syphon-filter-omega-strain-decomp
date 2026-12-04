"""Recover editable mission scripts and VU assembly from an owned US disc.

Run as python -m tools.recover_component_sources GAME.iso build/component_sources.
Pass the resulting directory to tools/disc_progress.py --sources for verification.
"""
import argparse
from collections import Counter
import hashlib
from pathlib import Path
from tempfile import TemporaryDirectory

from .disc_progress import Disc, ELF_SHA, ISO_SHA, sha, vu_packages
from .format_tools.vupackage import entry_labels, source_for
from .script_tools import decompile


def recover(iso, destination):
    with iso.open("rb") as stream:
        if hashlib.file_digest(stream, "sha256").hexdigest() != ISO_SHA:
            raise ValueError("expected the US retail disc")
    destination.mkdir(parents=True, exist_ok=True)
    if any(destination.iterdir()):
        raise ValueError(f"choose an empty destination to preserve edits in {destination}")
    disc = Disc(iso)
    try:
        with TemporaryDirectory(dir=destination) as temp:
            cache = Path(temp)
            for path, offset, size in disc.files:
                for name, start, length in disc.members(path, offset, size):
                    if name.upper().endswith(".SO"):
                        (cache / name.replace("/", "__")).write_bytes(disc.read(start, length))
            decompile.scan_module_enums(cache)
            scripts = destination / "scripts"
            scripts.mkdir()
            stats = Counter()
            for path in sorted(cache.iterdir()):
                source = decompile.decompile_bytes(path.read_bytes(), path.name.replace("__", "/"), stats)
                (scripts / path.with_suffix(".ss").name).write_text(source, encoding="utf-8")
        _, offset, size = next(f for f in disc.files if f[0] == "SCUS_972.64")
        elf = disc.read(offset, size)
        if sha(elf) != ELF_SHA:
            raise ValueError("unexpected retail ELF")
        vu = destination / "vu"
        vu.mkdir()
        for kind, index, _, blob in vu_packages(elf):
            entries = entry_labels(elf, index) if kind == "VU1" else {}
            source = source_for(blob, kind, entries)
            (vu / f"{kind}_{index}.vu").write_text(source, encoding="utf-8")
    finally:
        disc.stream.close()


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("iso", type=Path)
    parser.add_argument("destination", type=Path)
    args = parser.parse_args()
    try:
        recover(args.iso, args.destination)
    except (ValueError, OSError) as exc:
        parser.exit(1, f"{exc}\n")
