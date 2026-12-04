"""Extract editable VU packages from the US executable, assemble one, or verify all eight.

python -m tools.format_tools.vupackage extract orig/SCUS_972.64 build/vu
python -m tools.format_tools.vupackage assemble build/vu/VU0_2.vu build/VU0_2.bin
python -m tools.format_tools.vupackage verify orig/SCUS_972.64 build/vu
"""
import argparse
import re
import struct
from pathlib import Path

from tools.disc_progress import ELF_SHA, elf_image, sha, vif_sections, vu_packages
from . import vuasm, vudis


SLOTS = {".vu0": 512, ".vu1": 2048}
# VIF operations used by these upload packages. Sizes are in 32-bit operands.
COMMANDS = {".nop": (0, 0), ".stmod": (5, 1), ".stmask": (0x20, 1),
            ".strow": (0x30, 4), ".stcol": (0x31, 4)}


def command(name, args):
    if name not in COMMANDS:
        raise ValueError(f"unknown VIF directive {name}")
    opcode, size = COMMANDS[name]
    if len(args) != size:
        raise ValueError(f"{name} expects {size} operands")
    word = opcode << 24
    if name == ".stmod":
        return struct.pack("<I", word | vuasm.integer(args[0], 2))
    return struct.pack(f"<{1 + size}I", word, *(vuasm.integer(a, 32) for a in args))


def assemble(source):
    """Two passes allow branch targets to cross MPG boundaries in either direction."""
    output = bytearray()
    labels = {}
    fixups = []
    slots = start = None
    for number, raw in enumerate(source.splitlines(), 1):
        line = raw.partition(";")[0].strip()
        if not line:
            continue
        name, *args = line.split()
        try:
            if slots is None:
                if line not in SLOTS:
                    raise ValueError("expected .vu0 or .vu1")
                slots = SLOTS[line]
            elif start is None:
                if name == ".mpg" and len(args) == 1:
                    start = int(args[0], 0)
                    if not 0 <= start < slots:
                        raise ValueError("MPG address outside micro memory")
                    pc = start
                    header = len(output)
                    output.extend(bytes(4))
                else:
                    output.extend(command(name, args))
            elif line == ".endmpg":
                count = pc - start
                if not 1 <= count <= 256:
                    raise ValueError("MPG needs 1 through 256 pairs")
                struct.pack_into("<I", output, header, 0x4a000000 | ((count & 255) << 16) | start)
                start = None
            elif line.endswith(":"):
                label = line[:-1]
                if not re.fullmatch(r"[A-Za-z_]\w*", label) or label in labels:
                    raise ValueError(f"invalid or duplicate label {label}")
                labels[label] = pc
            else:
                if pc >= slots or pc - start >= 256:
                    raise ValueError("MPG exceeds micro memory or 256 pairs")
                fixups.append((len(output), pc, number, line))
                output.extend(bytes(8))
                pc += 1
        except ValueError as exc:
            raise ValueError(f"line {number}: {exc}") from exc
    if start is not None or not fixups:
        raise ValueError("unfinished or missing MPG block")
    for offset, pc, number, line in fixups:
        try:
            output[offset:offset + 8] = vuasm.pair(line, pc, labels, slots)
        except ValueError as exc:
            raise ValueError(f"line {number}: {exc}") from exc
    return bytes(output)


def source_for(blob, kind, entries):
    lines = [(None, "." + kind.lower())]
    targets = set()
    upload_addresses = set()
    names = {code: name for name, (code, size) in COMMANDS.items()}
    for section in vif_sections(blob):
        if not section["name"].startswith(".vif_"):
            continue
        offset = section["offset"]
        word, = struct.unpack_from("<I", blob, offset)
        op = word >> 24
        if op != 0x4a:
            if op not in names:
                raise ValueError(f"unsupported upload command {word:#010x}")
            name = names[op]
            count = COMMANDS[name][1]
            args = (word & 0xffff,) if name == ".stmod" else struct.unpack_from(f"<{count}I", blob, offset + 4)
            lines.append((None, " ".join([name, *(f"{v:#x}" for v in args)])))
            continue
        base = word & 65535
        count = (word >> 16) & 255 or 256
        lines.append((None, f".mpg {base:#x}"))
        code = blob[offset + 4:offset + 4 + 8 * count]
        for pc, upper, lower, flags, target in vudis.disassemble(code, base, kind == "VU0"):
            upload_addresses.add(pc)
            lo, hi = struct.unpack_from("<II", code, 8 * (pc - base))
            # These operations have a fixed mathematical meaning but the toolchain
            # emitted multiple encodings of the mask. Keep the actual mask visible.
            if upper.startswith("CLIPw."):
                upper = "CLIPw." + vudis.dest((hi >> 21) & 15) + " " + upper.split(" ", 1)[1]
            mnemonic = lower.split()[0]
            if mnemonic in ("ELENG", "ERLENG"):
                lower = mnemonic + "." + vudis.dest((lo >> 21) & 15) + " " + lower.split(" ", 1)[1]
            if "I" in flags:
                lower = f"LOI 0x{lo:08x}"
            if target is not None:
                targets.add(target)
            prefix = f"[{flags}] " if flags else ""
            lines.append((pc, f"    {prefix + upper:44} | {lower}"))
        lines.append((None, ".endmpg"))
    source = []
    for address, line in lines:
        if address in entries:
            source.extend(f"prog{idx}:" for idx in entries[address])
        if address in targets:
            source.append(f"L{address:04x}:")
        # A package may call an entry left resident by a previous upload.
        if address is not None:
            branch = re.search(r" L([0-9a-f]{4})$", line)
            if branch and int(branch[1], 16) not in upload_addresses:
                line = line[:branch.start()] + " @0x" + branch[1]
        source.append(line)
    return "\n".join(source) + "\n"


def entry_labels(elf, index):
    table = elf_image(elf, 0x492f80 + index * 164, 164)
    count, = struct.unpack_from("<I", table)
    entries = {}
    for idx, address in struct.iter_unpack("<II", table[4:4 + 8 * count]):
        entries.setdefault(address // 8, []).append(idx)
    return entries


def corpus(action, exe, directory):
    elf = exe.read_bytes()
    if sha(elf) != ELF_SHA:
        raise ValueError("expected the US retail executable")
    if action == "extract":
        directory.mkdir(parents=True, exist_ok=True)
    for kind, index, address, original in vu_packages(elf):
        path = directory / f"{kind}_{index}.vu"
        if action == "extract":
            entries = entry_labels(elf, index) if kind == "VU1" else {}
            source = source_for(original, kind, entries)
        else:
            source = path.read_text(encoding="utf-8")
        rebuilt = assemble(source)
        if rebuilt != original:
            first = next((i for i, (x, y) in enumerate(zip(original, rebuilt)) if x != y),
                         min(len(original), len(rebuilt)))
            raise ValueError(f"{path.name} differs at package offset {first:#x}")
        if action == "extract":
            if path.exists() and path.read_text(encoding="utf-8") != source:
                raise ValueError(f"{path} contains edits; choose another output directory")
            path.write_text(source, encoding="utf-8")
        print(f"{path.name}: {len(original):,} bytes identical at {address:#x}")


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    modes = parser.add_subparsers(dest="action", required=True)
    for name in ("extract", "verify"):
        sub = modes.add_parser(name)
        sub.add_argument("exe", type=Path)
        sub.add_argument("directory", type=Path)
    sub = modes.add_parser("assemble")
    sub.add_argument("source", type=Path)
    sub.add_argument("output", type=Path)
    args = parser.parse_args()
    try:
        destination = args.output if args.action == "assemble" else args.directory
        orig = Path(__file__).resolve().parents[2] / "orig"
        if args.action != "verify" and destination.resolve().is_relative_to(orig):
            raise ValueError("choose an output outside orig/")
        if args.action == "assemble":
            if args.source.resolve() == args.output.resolve():
                raise ValueError("choose a different output from the source")
            args.output.write_bytes(assemble(args.source.read_text(encoding="utf-8")))
        else:
            corpus(args.action, args.exe, args.directory)
    except (ValueError, OSError) as exc:
        parser.exit(1, f"{exc}\n")


if __name__ == "__main__":
    main()
