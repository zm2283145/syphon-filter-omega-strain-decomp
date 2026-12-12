"""Recover editable mission scripts from US, PAL or Korean discs, and US VU assembly.

Run as python -m tools.recover_component_sources GAME.iso build/component_sources.
Pass the resulting directory to tools/disc_progress.py --sources for verification.
Use --gamedata instead of the destination for local scripts in disc order.
"""
import argparse
from collections import Counter
import hashlib
from pathlib import Path
from tempfile import TemporaryDirectory

from .disc_progress import Disc, ELF_SHA, ISO_SHA, sha, vu_packages
from .format_tools.vupackage import entry_labels, source_for
from .script_tools import decompile


GAMEDATA = Path(__file__).resolve().parents[1] / "src" / "gamedata"
SCRIPT_DISCS = {
    ISO_SHA: ("SCUS_972.64", 139),
    "c4b4c35eb9746d930f71af28f48a7d7525db9051537aaca601acf83f0511aa81": ("SCES_520.33", 143),
    "77b6a315d64f162d8a1894b60273637c2bb7e01f3d4947ec17e591ee4b25c757": ("SCKA_200.32", 142),
}


def script_path(root, name):
    parts = name.split("/")
    if (parts[0] != "GAMEDATA" or not name.upper().endswith(".SO")
            or any(p in ("", ".", "..") or "\\" in p or ":" in p for p in parts)):
        raise ValueError(f"invalid script path: {name}")
    path = root.joinpath(*parts[1:]).with_suffix(".ss")
    if not path.resolve().is_relative_to(root.resolve()):
        raise ValueError(f"script escapes destination: {name}")
    return path


def recover(iso, destination, *, gamedata=False, check=False):
    with iso.open("rb") as stream:
        digest = hashlib.file_digest(stream, "sha256").hexdigest()
    if digest not in SCRIPT_DISCS:
        raise ValueError("expected a supported US, PAL or Korean retail disc")
    serial, count = SCRIPT_DISCS[digest]
    if gamedata:
        from .script_tools.compile import CompileError, compile_text
        if digest != ISO_SHA:
            destination = destination / serial
    else:
        if digest != ISO_SHA:
            raise ValueError("use --gamedata for PAL and Korean scripts; VU recovery requires the US disc")
        destination.mkdir(parents=True, exist_ok=True)
        if any(destination.iterdir()):
            raise ValueError(f"choose an empty destination to preserve edits in {destination}")
    disc = Disc(iso)
    try:
        with TemporaryDirectory() as temp:
            cache = Path(temp)
            objects = {}
            for path, offset, size in disc.files:
                for name, start, length in disc.members(path, offset, size):
                    if name.upper().endswith(".SO"):
                        obj = cache / name.replace("/", "__")
                        if obj in objects:
                            raise ValueError(f"duplicate script: {name}")
                        objects[obj] = name
                        obj.write_bytes(disc.read(start, length))
            if len(objects) != count:
                raise ValueError(f"expected {count} scripts for {serial}, found {len(objects)}")
            if not check:
                decompile.scan_module_enums(cache)
            stats = Counter()
            created = 0
            for obj, name in sorted(objects.items()):
                path = (script_path(destination, name) if gamedata else
                        destination / "scripts" / obj.with_suffix(".ss").name)
                blob = obj.read_bytes()
                existing = check or path.exists()
                if existing:
                    source = path.read_text(encoding="utf-8")
                else:
                    source = decompile.decompile_bytes(blob, name, stats)
                if gamedata:
                    try:
                        rebuilt = compile_text(source)
                    except (CompileError, ValueError) as error:
                        raise ValueError(f"{path}: {error}") from error
                    if rebuilt != blob:
                        raise ValueError(f"{path}: rebuilt script differs from disc; no edits overwritten")
                if not existing:
                    path.parent.mkdir(parents=True, exist_ok=True)
                    with path.open("x", encoding="utf-8", newline="\n") as stream:
                        stream.write(source)
                    created += 1
            if gamedata:
                print(f"Verified {len(objects)} scripts for {serial}; created {created} in {destination}")
                return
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
    output = parser.add_mutually_exclusive_group(required=True)
    output.add_argument("destination", nargs="?", type=Path)
    output.add_argument("--gamedata", action="store_true", help="recover and verify local src/gamedata scripts only")
    parser.add_argument("--check", action="store_true", help="verify existing --gamedata scripts without creating files")
    args = parser.parse_args()
    try:
        if args.check and not args.gamedata:
            parser.error("--check requires --gamedata")
        recover(args.iso, GAMEDATA if args.gamedata else args.destination, gamedata=args.gamedata, check=args.check)
    except (ValueError, OSError) as exc:
        parser.exit(1, f"{exc}\n")
