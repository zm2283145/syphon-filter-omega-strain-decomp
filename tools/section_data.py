#!/usr/bin/env python3
"""Place explicitly owned, nonadjacent C data blocks without concatenating them.

config/section_layouts.json maps each code unit to {data subsegment: [anchors]}.
Each anchor names one compiler-emitted data section. Every nonempty data
section must be selected exactly once. Placement requires a known retail
symbol or consistent code/data relocations, never a search for matching data.
"""
import json
from pathlib import Path
import re
import struct
import subprocess
import sys
import tempfile


def load_layouts(path, subs, delta=0):
    """Validate ownership and return {unit: [piece specifications]}."""
    layouts = json.loads(Path(path).read_text()) if Path(path).exists() else {}
    if not isinstance(layouts, dict):
        raise ValueError(f"{path}: expected an object of section layouts")
    units = {name for _, typ, name in subs if typ == "c"}
    pieces = {}
    for (start, typ, name), (end, _, _) in zip(subs, subs[1:]):
        if typ in (".data", ".rodata", ".sdata"):
            pieces.setdefault(name, []).append((start + delta, end - start, typ))
    out, owned = {}, set()
    for unit, layout in layouts.items():
        if unit not in units or not isinstance(layout, dict) or not layout:
            raise ValueError(f"{path}: invalid section-layout unit {unit!r}")
        out[unit] = []
        anchors_seen = set()
        for name, anchors in layout.items():
            if name in owned or name in units or len(pieces.get(name, [])) != 1:
                raise ValueError(f"{path}: data piece {name!r} must have one exclusive subsegment")
            if (not isinstance(anchors, list) or not anchors
                    or any(not isinstance(a, str) or not a for a in anchors)
                    or len(set(anchors)) != len(anchors) or anchors_seen.intersection(anchors)):
                raise ValueError(f"{path}: invalid or repeated anchors for {name!r}")
            owned.add(name)
            anchors_seen.update(anchors)
            start, size, kind = pieces[name][0]
            out[unit].append(dict(name=name, start=start, size=size, kind=kind, anchors=anchors))
        out[unit].sort(key=lambda p: p["start"])
    return out


def data_sections(blob):
    import data_obj
    secs = data_obj.sections(blob)
    if any(shndx == 0xFFF2 for *_, shndx in data_obj.symbols(blob, secs)):  # SHN_COMMON
        raise ValueError("COMMON symbols cannot be placed")
    data = []
    for sec in secs:
        _, _, name, typ, flags, size, _ = sec
        if not size or not flags & data_obj.SHF_ALLOC:
            continue
        if typ == data_obj.NOBITS:
            raise ValueError(f"uninitialised data section {name} cannot be placed")
        if flags & data_obj.SHF_EXECINSTR or name.startswith(data_obj.NOT_DATA):
            continue
        if name not in data_obj.DATA_KINDS:
            raise ValueError(f"unsupported data section {name}")
        data.append(sec)
    return secs, data


def select_sections(blob, pieces):
    """Resolve symbol/index selectors and enforce complete section ownership."""
    import data_obj
    secs, data = data_sections(blob)
    eligible = {s[0] for s in data}
    symbols = data_obj.symbols(blob, secs)
    selected, used = [], set()
    for piece in pieces:
        members = []
        for anchor in piece["anchors"]:
            selector = re.fullmatch(r"section:(\d+):(\.[\w.]+)", anchor)
            if selector:
                index = int(selector[1])
                found = {s[0] for s in data if s[0] == index and s[2] == selector[2]}
            else:
                found = {s[-1] for s in symbols if s[1] == anchor and s[-1] in eligible}
            if len(found) != 1:
                raise ValueError(f"data anchor {anchor!r} must identify exactly one data section")
            index = found.pop()
            if index in used:
                raise ValueError(f"data section selected more than once: {anchor}")
            used.add(index)
            members.append(index)
        members.sort()
        pos = piece["start"]
        offsets = {}
        for i in members:
            align = max(1, secs[i][6])
            pos = (pos + align - 1) // align * align
            offsets[i] = pos
            pos += secs[i][5]
        if (pos - piece["start"] + 3) // 4 * 4 != piece["size"]:
            raise ValueError(f"data size differs for {piece['name']}: {pos - piece['start']:#x} "
                             f"vs {piece['size']:#x}")
        selected.append((piece, members, offsets, -pos % 4))
    if used != eligible:
        raise ValueError("unowned data sections: " + ", ".join(str(i) for i in sorted(eligible - used)))
    return selected


def infer_pieces(blob, pieces, address, references=None):
    """Only opt in sections with unambiguous original symbol addresses."""
    import data_obj
    secs, data = data_sections(blob)
    symbols = data_obj.symbols(blob, secs)
    out = [dict(p, anchors=[]) for p in pieces]
    expected = {}
    for sec in data:
        known = [(s[1], address(s[1]), s[2]) for s in symbols if s[-1] == sec[0]
                 and s[4] != 3 and address(s[1]) is not None]
        bases = {addr - offset for _, addr, offset in known} | (references or {}).get(sec[0], set())
        if len(bases) != 1:
            raise ValueError(f"data section {sec[0]} ({sec[2]}) lacks a unique retail anchor")
        start = bases.pop()
        owners = [p for p in out if p["start"] <= start
                  and start + sec[5] <= p["start"] + p["size"]]
        if len(owners) != 1:
            raise ValueError(f"data section {sec[0]} does not fit one owned retail range")
        anchors = [name for name, _, _ in known] or [
            s[1] for s in symbols if s[-1] == sec[0] and s[4] != 3 and s[1]]
        owners[0]["anchors"].append(sorted(anchors)[0] if anchors else f"section:{sec[0]}:{sec[2]}")
        expected[sec[0]] = start
    if any(not p["anchors"] for p in out):
        raise ValueError("an owned retail range has no compiler-emitted data")
    selected = select_sections(blob, out)
    for piece, members, offsets, _ in selected:
        if any(offsets[i] != expected[i] for i in members):
            raise ValueError(f"section order/alignment differs for {piece['name']}")
    return out


def rename_sections(blob, names):
    """Rename by ELF section index: MW can emit many sections called .data."""
    import data_obj
    out = bytearray(blob)
    secs = data_obj.sections(out)
    shstrndx, = struct.unpack_from("<H", out, 0x32)
    header = secs[shstrndx][1]
    offset, size = struct.unpack_from("<II", out, header + 0x10)
    strings = bytearray(out[offset:offset + size])
    names = dict(names)
    for index, h, name, typ, *_ in secs:
        if typ in (4, 9):  # SHT_RELA / SHT_REL
            owner, = struct.unpack_from("<I", out, h + 0x1C)
            if owner in names:
                names[index] = (".rela" if typ == 4 else ".rel") + names[owner]
    for index, name in names.items():
        struct.pack_into("<I", out, secs[index][1], len(strings))
        strings.extend(name.encode("ascii") + b"\0")
    struct.pack_into("<II", out, header + 0x10, len(out), len(strings))
    out.extend(strings)
    return out


def section_name(piece):
    return f"{piece['kind']}.{piece['start']:08X}"


def write_changed(path, blob):
    path = Path(path)
    if not path.exists() or path.read_bytes() != blob:
        path.write_bytes(blob)


def prepare(ld, raw, base, link, pieces, text=None, *, objcopy=None, target=None, aliases=None):
    import data_obj
    import tail_obj
    blob = Path(raw).read_bytes()
    secs = data_obj.sections(blob)
    selected = select_sections(blob, pieces)
    symbols = data_obj.symbols(blob, secs)
    anonymous = {i for _, members, _, _ in selected for i in members
                 if not any(name and typ != 3 and shndx == i
                            for _, name, _, _, typ, shndx in symbols)}
    names = {i: f".merge_data.{i}" for _, members, _, _ in selected for i in members}
    lines = ["SECTIONS {", " .text 0 : { *(.text*) }"]
    if aliases:
        from io import BytesIO
        from elftools.elf.elffile import ELFFile
        import check_match
        elf = ELFFile(BytesIO(blob))
        forced = check_match.discarded_function_aliases(
            elf.get_section_by_name(".symtab").iter_symbols(),
            [section.name for section in elf.iter_sections()], aliases)
        lines.extend(f' "{name}" = {address:#x};' for name, address in sorted(forced.items()))
    for piece, members, _, pad in selected:
        patterns = " ".join(names[i] for i in members)
        alignment = max(16, *(secs[i][6] for i in members))
        lines.append(f" {section_name(piece)} {piece['start'] % alignment:#x} : "
                     f"{{ *({patterns}){' BYTE(0)' * pad} }}")
    lines += [" /DISCARD/ : { *(*) }", "}"]
    with tempfile.TemporaryDirectory(dir=Path(base).parent) as tmp:
        inp, script, result = (Path(tmp) / n for n in ("in.o", "link.ld", "base.o"))
        inp.write_bytes(rename_sections(blob, names))
        script.write_text("\n".join(lines) + "\n")
        subprocess.check_call([ld, "-EL", "-r", "-T", str(script), "-o", str(result), str(inp)])
        if target is not None:
            compared = result.read_bytes()
            compared_secs = data_obj.sections(compared)
            symbols = data_obj.symbols(compared, compared_secs)
            taken = {s[1] for s in symbols}
            rename = []
            for piece in pieces:
                kind = section_name(piece)
                index = next(s[0] for s in compared_secs if s[2] == kind)
                labels = {offset: name for name, offset in data_obj.target_labels(target, kind).items()}
                for _, name, value, _, _, shndx in symbols:
                    retail = labels.get(value)
                    if shndx == index and re.fullmatch(r"@\d+", name) and retail and retail not in taken:
                        rename += ["--redefine-sym", f"{name}={retail}"]
                        taken.add(retail)
            if rename:
                subprocess.check_call([objcopy, *rename, str(result)])
        out = bytearray(result.read_bytes())
    anonymous_ranges = {}
    for piece, members, offsets, _ in selected:
        kind = section_name(piece)
        data_obj.function_relative(out, kind)
        data_obj.symbol_relative(out, kind)
        secs = data_obj.sections(out)
        sec = next(s for s in secs if s[2] == kind)
        if sec[5] != piece["size"]:
            raise ValueError(f"linked section size differs for {piece['name']}")
        struct.pack_into("<I", out, sec[1] + 0x0C, 0)
        starts = [offsets[i] - piece["start"] for i in members]
        anonymous_ranges[kind] = [(start, end) for i, start, end in
                                  zip(members, starts, starts[1:] + [sec[5]]) if i in anonymous]
        for start, end in zip(starts, starts[1:] + [sec[5]]):
            data_obj.grow_last_symbol(out, secs, sec[0], end, start)
    write_changed(base, out)
    if target is not None:
        for kind, ranges in anonymous_ranges.items():
            labels = {name: offset for name, offset in data_obj.target_labels(target, kind).items()
                      if any(start <= offset < end for start, end in ranges)}
            data_obj.name_block(objcopy, base, kind, labels)
    names = {i: tail_obj.tail_name(piece["start"]) for piece, members, _, _ in selected for i in members}
    if text is not None:
        names.update({s[0]: tail_obj.tail_name(text) for s in data_obj.sections(blob) if s[2] == ".text"})
    write_changed(link, rename_sections(blob, names))


def assemble_target(as_, objcopy, align, out, code, pieces, flags):
    import assemble
    text = Path(code).read_text()
    pairs = assemble.literal_offset_pairs(code)
    if pairs:
        text = assemble.literal_offsets(text, pairs)
    for piece in pieces:
        source = Path("asm") / "data" / (piece["name"] + piece["kind"] + ".s")
        part = source.read_text()
        part, count = re.subn(r"(?m)^\s*\.section\s+" + re.escape(piece["kind"]) + r"\b[^\n]*",
                             f'\n.section {section_name(piece)}, "a"', part)
        if count != 1:
            raise ValueError(f"{source}: expected exactly one data section directive")
        text += "\n" + part
    text = assemble.relative_jumptables(text)
    with tempfile.TemporaryDirectory(dir=Path(out).parent) as tmp:
        src = Path(tmp) / "target.s"
        src.write_text(text)
        subprocess.check_call([as_, *flags, "-o", out, str(src)])
    subprocess.check_call([objcopy, "--set-section-alignment", f".text={align}", out])


def main():
    mode, *args = sys.argv[1:]
    if mode == "target":
        as_, objcopy, align, out, code, layout, *flags = args
        assemble_target(as_, objcopy, align, out, code, json.loads(Path(layout).read_text()), flags)
    elif mode == "object":
        import check_match
        ld, objcopy, raw, base, link, layout, text, target = args
        aliases = check_match.absolute_symbols(
            (check_match.ROOT / "config" / "extra.ld").read_text())
        prepare(ld, raw, base, link, json.loads(Path(layout).read_text()),
                None if text == "-" else int(text, 0), objcopy=objcopy, target=target,
                aliases=aliases)
    elif mode == "fallback":
        import data_obj
        import tail_obj
        raw, link, layout, text = args
        pieces = json.loads(Path(layout).read_text())
        blob = Path(raw).read_bytes()
        by_name = {section_name(p): tail_obj.tail_name(p["start"]) for p in pieces}
        if text != "-":
            by_name[".text"] = tail_obj.tail_name(int(text, 0))
        names = {s[0]: by_name[s[2]] for s in data_obj.sections(blob) if s[2] in by_name}
        write_changed(link, rename_sections(blob, names))
    else:
        raise ValueError(f"unknown section_data mode: {mode}")


if __name__ == "__main__":
    main()
