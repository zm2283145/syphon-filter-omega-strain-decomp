"""Prepare reference-assisted regional inputs and verify complete PS2 ELF links."""
import argparse
import bisect
import hashlib
from collections import defaultdict
import json
import re
import struct
import subprocess

from tools import elf_rebuild, lit_pool, pal_link_audit, region_link, region_match as rm, region_progress as rp


def layout_symbols(korean):
    """Linker symbols for isolated globals and arrays moved as a unit.

    Bases are recovered from regional address loads. Offsets
    within each group come from the US map and are checked by the final link.
    """
    groups = [
        (0x4EE1C0, 0x4F6388, 0x4FC188, (0, 8)),
        (0x4FF300, 0x5329C0, 0x538840, (0,)),
        (0x4FFB18, 0x507088, 0x50CEC8, (0, 8, 16, 24)),
        (0x506478, 0x50E000, 0x513E40, (0, 8)),
        (0x533830, 0x58EE60, 0x5A1320, (0, 8, 16, 24)),
        (0x583A00, 0x53C100, 0x541FC0, (0,)),
        (0x5861D0, 0x58ED30, 0x5A11F0, (0, 64, 80, 84, 88, 92)),
        (0x497E50, 0x49EFA0, 0x4A4B00, (0, 8, 72)),
        (0x48BA18, 0x492838, 0x4980D8, (0,)),
        (0x489438, 0x4901B8, 0x495A38, (0, 4)),
    ]
    symbols = {src + off: (kor if korean else pal) + off
               for src, pal, kor, offsets in groups for off in offsets}
    if korean:
        symbols.update({0x5065B0: 0x5140C8, 0x5065B8: 0x5140D0, 0x537F70: 0x54FBB8,
                        0x571DB0: 0x58F4B8, 0x49C588: 0x4A9208, 0x497BE0: 0x4A4AD0,
                        0x492640: 0x49EEF0, 0x4926C0: 0x49EF70,
                        0x48B418: 0x497A28, 0x48B420: 0x497A30, 0x48B428: 0x497A38,
                        0x4A9730: 0x4B6450})
    else:
        symbols.update({0x505140: 0x50C4C0, 0x5065A0: 0x50E268, 0x5065A8: 0x50E270,
                        0x48B420: 0x4921A8, 0x48B428: 0x4921B0, 0x48B430: 0x4921B8,
                        0x48B438: 0x4921C0, 0x4AB580: 0x4B3290, 0x367A80: 0x375530})
    return symbols


def functions(root, serial, us):
    """Cross-check the entire report, including units merged since the saved link."""
    names = {}
    for unit in us.report["units"]:
        for f in unit.get("functions", []):
            if f["name"] in names:
                raise ValueError(f"duplicate report function {f['name']}")
            names[f["name"]] = int(f["size"])
    sections = sorted((a, path, i) for (path, i), a in us.sec_addr.items() if us.objs[path].code[i])
    starts = [a for a, _, _ in sections]
    text = (root / "config" / serial / "symbol_map.txt").read_text()
    rows = re.findall(r"^(\S+) = (\S+); // us:(0x\w+) size:(0x\w+) (\S+) (\S+)$", text, re.M)
    addresses, shared, replacements = {}, defaultdict(list), []
    for name, dst, addr, size, unit, status in rows:
        a, n = int(addr, 16), int(size, 16)
        old = name if name in names else f"func_{a:08X}"
        if names.pop(old, None) != n or a in addresses:
            raise ValueError(f"report conflict: {name} at {a:#x}")
        index = bisect.bisect_right(starts, a) - 1
        base, path, sec = sections[index]
        if index < 0 or a + n > base + us.objs[path].sizes[sec]:
            raise ValueError(f"{name} crosses a section boundary")
        if status == "not_in_region":
            continue
        addresses[a] = int(dst, 16)
        if status == "matched" and path.startswith("build/src/"):
            shared[path].append((sec, a - base, a, addresses[a], n))
        elif status == "matched":
            replacements.append(dict(name=name, unit=unit, region_address=dst, size=n, shared_address=a))
    if names:
        raise ValueError(f"{len(names)} report entries absent from {serial}")
    return addresses, shared, replacements


def data_sections(inventory, us, image, targets, votes, switches):
    """Place complete compiler sections at recorded carried or explicitly anchored extents."""
    records = defaultdict(set)
    owners = {}
    anchored = set()
    for addr, n, unit, evidence in inventory:
        if evidence in ("carry", "anchor") and addr not in switches:
            records[n].add(addr)
            owners[addr] = unit
            if evidence == "anchor":
                anchored.add(addr)
    placements, pending = {}, {}
    for (path, sec), src in us.sec_addr.items():
        obj = us.objs[path]
        n = obj.sizes[sec]
        if obj.code[sec] or n not in records or not path.startswith("build/src/"):
            continue
        pos = src - us.image.vaddr
        pattern = rm.MaskedPattern(*rm.masked(us.image.bytes[pos:pos + n], obj.relocs[sec], 0, n))
        pending[src] = path, sec, n, pattern
    for _ in range(3):
        anchors = rp.Anchors([], [(a, b - a) for a, b in targets.items()])
        proposed = defaultdict(list)
        for src, (path, sec, n, pattern) in pending.items():
            dest = targets.get(src)
            if dest is None:
                delta = anchors(src)
                if len(votes.get(src, {})) == 1:
                    dest = next(iter(votes[src]))
                    if delta is not None and src + delta != dest:
                        continue
                elif delta is not None:
                    dest = src + delta
                elif not us.objs[path].relocs[sec] and not any(pattern.anchor[1]):
                    unit = path.removeprefix("build/src/").removesuffix(".link.o").removesuffix(".o")
                    hits = [d for d in records[n] if d not in anchored and owners[d] == unit
                            and pattern.equal(image, d)]
                    if len(hits) == 1:
                        dest = hits[0]
                if dest in anchored:
                    continue
            if dest is not None:
                if dest in records[n] and pattern.equal(image, dest):
                    proposed[dest].append(src)
            elif len(pattern.anchor[1]) >= 4 and any(pattern.anchor[1]):
                hits = [d for d in records[n] if d not in anchored and pattern.equal(image, d)]
                if len(hits) == 1:
                    proposed[hits[0]].append(src)
        for dest, sources in proposed.items():
            if len(sources) != 1:
                continue
            src, = sources
            path, sec, n, _ = pending.pop(src)
            records[n].remove(dest)
            targets[src] = dest
            placements[src] = path, sec, n, dest
    return placements


def rebuilt_tables(folder, serial):
    # Older US objects treated packed constants and the HAI label as pointers.
    units = {"d_00476ABC": [0x477AF0, 0x47BA70, 0x481030],
             "d_00494230": [0x495710], "d_004BE614": [0x4BE688]}
    if serial == "SCKA_200.32":
        units["d_0048B380"] = [0x48B560]
    tables = {}
    for unit, addresses in units.items():
        obj = rm.ObjX(folder / "obj/src/data" / f"{unit}.o")
        for a in addresses:
            sec, = [s for x, v, n, _, k, s in obj.symbols if x == f"D_{a:08X}" and k == 1
                    and s and not v and n == obj.sizes[s] and not obj.relocs[s]]
            tables[a] = obj.data[sec]
    return tables


def native_data(root, serial, folder):
    tag = rp.NATIVE_TAGS[serial]
    obj = rm.ObjX(folder / f"{tag}.o")
    receipts = json.loads((root / "progress" / serial / "region_matches.json").read_text())
    rows = {r["symbol"]: r for r in receipts[tag + "_objects"]}
    for name, v, n, _, k, sec in obj.symbols:
        if not sec or k != 1:
            continue
        row = rows.pop(name)
        if v or n != row["size"] or n != obj.sizes[sec] or obj.aligns[sec] != row["align"]:
            raise ValueError(f"stale regional data object {name}")
        fields = []
        for off, kind, sym in obj.relocs[sec]:
            target = obj.symbols[sym][0]
            if kind != rm.R32 or not re.fullmatch(fr"D_{tag}_[0-9A-F]{{8}}", target):
                raise ValueError(f"unexpected regional data reference {target}")
            fields.append((off, kind, target))
        yield int(name[-8:], 16), obj.data[sec], fields
    if rows:
        raise ValueError(f"missing native objects: {list(rows)}")


def function_fields(obj, sec, start, n):
    relocs = [(o, k, s) for o, k, s in obj.relocs[sec] if start <= o < start + n]
    pairs = obj.pairs.get(sec, {})
    highs = defaultdict(list)
    fields = []
    for off, kind, index in relocs:
        pair = pairs.get(off)
        if pair is not None and not start <= pair < start + n:
            original = pair
            pair = rm.UnitCheck.local_partner(obj, sec, off, kind, index, pair, relocs, pairs)
            if pair is None and kind == rm.HI16:
                # A branch delay slot can load the high half for an earlier loop body.
                low = obj.word(sec, original) & 0xFFFF
                pair = max((o for o, k, s in relocs if k == rm.LO16 and s == index
                            and o < off and obj.word(sec, o) & 0xFFFF == low), default=None)
        field = off, kind, index, pair
        if kind == rm.HI16 and pair is not None:
            highs[pair].append(field)
        else:
            fields.append(field)
    # GNU ld consumes pending HI16s at the next matching LO16 in relocation order.
    for field in fields:
        yield from highs.pop(field[0], ())
        yield field
    if highs:
        raise ValueError("missing local LO16 relocation")


class DataLayout:
    """Corroborate a single reference with nearby bindings or actual object contents."""

    def __init__(self, us, image, targets, records):
        self.us, self.image = us, image
        self.inventory = records
        self.targets = targets.copy()
        self.points = sorted(targets)
        self.anchors = rp.Anchors([], [(a, b - a) for a, b in targets.items()])
        self.sections = sorted((a, us.objs[path], sec) for (path, sec), a in us.sec_addr.items()
                               if not us.objs[path].code[sec])
        self.starts = [a for a, _, _ in self.sections]
        self.records = {a: (n, unit, k) for a, n, unit, k in records if k not in ("alignment", "regional_alignment")}
        self.owners = {a: path.removeprefix("build/src/").removesuffix(".link.o").removesuffix(".o")
                       for (path, sec), a in us.sec_addr.items() if not us.objs[path].code[sec]}

    def supports(self, src, dst):
        if src in self.targets:
            return self.targets[src] == dst
        if self.anchors(src) == dst - src:
            return True
        if self.us.image.end <= src < self.us.image.bss_end:
            if not self.image.end <= dst < self.image.bss_end:
                return False
            i = bisect.bisect_left(self.points, src)
            return any(abs(a - src) <= 0x400 and self.targets[a] - a == dst - src
                       for a in self.points[max(0, i - 5):i + 5] if a >= self.us.image.end)
        i = bisect.bisect_right(self.starts, src) - 1
        if i < 0:
            return False
        a, obj, sec = self.sections[i]
        if src >= a + obj.sizes[sec]:
            return False
        if src == a and dst in self.records:
            size, unit, evidence = self.records[dst]
            if size == obj.sizes[sec] and unit == self.owners[a] and evidence == "carry":
                data = self.us.image.bytes[a - self.us.image.vaddr:a - self.us.image.vaddr + size]
                if rm.MaskedPattern(*rm.masked(data, obj.relocs[sec], 0, size)).equal(self.image, dst):
                    return True
            j = bisect.bisect_left(self.points, src)
            if evidence == "object" and any(abs(src - p) <= 0x80 and self.targets[p] - p == dst - src
                                             for p in self.points[max(0, j - 5):j + 5]):
                return True
        if a in self.targets:
            return self.targets[a] - a == dst - src
        start = a - self.us.image.vaddr
        blob = self.us.image.bytes[start:start + obj.sizes[sec]]
        pattern = rm.MaskedPattern(*rm.masked(blob, obj.relocs[sec], 0, len(blob)))
        return len(pattern.anchor[1]) >= 4 and any(pattern.anchor[1]) and pattern.equal(self.image, dst + a - src)


def split_objects(folder, korean, names, targets, image):
    obj = rm.ObjX(folder / "obj/src/data/region_link.o")
    if korean:
        placements = {"gui_defaults": 0x4979F0, "slot_labels": 0x497C60,
                      "menu_labels": 0x497CF0, "background_label": 0x4A4AD0}
    else:
        placements = {"gui_defaults": 0x492170, "menu_labels": 0x492460, "empty_descriptors": 0x499A80}
    for label, addr in placements.items():
        sec, = [i for x, v, n, _, t, i in obj.symbols if x == label and t == 1 and i and not v and n == obj.sizes[i]]
        if obj.types[sec] == 8:
            yield addr, bytes(obj.sizes[sec]), [], obj.aligns[sec]
        else:
            fields = initializer_fields(obj, sec, names, targets, image, addr)
            if fields is None:
                raise ValueError(f"unresolved regional initializer: {label} at {addr:#x}")
            yield addr, obj.data[sec], fields, obj.aligns[sec]


def regional_objects(cfg, folder, records, names, targets, image, placed):
    """Resolve named regional initializers, including reordered constructor lists."""
    anchors = {int(row["region_address"], 16): row for row in rp.data_anchors(cfg)}
    objects = {}
    for addr, n, unit, evidence in records:
        row = anchors.get(addr, {})
        if evidence not in ("carry", "anchor", "literal") or (addr in placed and "symbol" not in row):
            continue
        if "switch_function" in row:
            continue
        path = folder / "obj/src" / (unit + ".o")
        if not path.is_file():
            continue
        if unit not in objects:
            objects[unit] = rm.ObjX(path)
        obj = objects[unit]
        if "symbol" in row:
            hits = [s for x, v, size, _, kind, s in obj.symbols if x == row["symbol"] and kind == 1
                    and s and not v and size == n == obj.sizes[s] and obj.types[s] == 1]
        else:
            hits = [s for s, size in enumerate(obj.sizes) if size == n and obj.types[s] == 1
                    and not obj.code[s] and obj.sections[s] == row.get("section", obj.sections[s])
                    and rm.MaskedPattern(*rm.masked(obj.data[s], obj.relocs[s], 0, n)).equal(image, addr)]
        matches = []
        for sec in hits:
            fields = initializer_fields(obj, sec, names, targets, image, addr)
            if fields is not None:
                matches.append((obj.data[sec], fields, obj.aligns[sec]))
        if matches and all(item == matches[0] for item in matches):
            yield addr, *matches[0]
        elif not matches and not any(image.bytes[addr - image.vaddr:addr - image.vaddr + n]):
            # Explicit zero initializers are emitted as SHT_NOBITS by MWCC.
            sections = [i for x, v, length, _, t, i in obj.symbols
                        if i and t == 1 and not v and obj.types[i] == 8 and length == obj.sizes[i]
                        and (length == n or (x == row.get("symbol") and row.get("region_size") == n < length))]
            if sections:
                yield addr, bytes(n), [], min(obj.aligns[i] for i in sections)


def initializer_fields(obj, sec, names, targets, image, addr):
    """Disambiguate equal-size tables by resolving every pointer, not just masking it."""
    if obj.types[sec] == 1:
        fields = []
        for off, kind, index in obj.relocs[sec]:
            label, _, _, _, typ, section = obj.symbols[index]
            choices = names.get(label, set())
            if typ == 3 and section and obj.code[section]:
                offset = obj.word(sec, off)
                choices = {base - start for name, start, size, _, k, s in obj.symbols
                           if k == 2 and s == section and start <= offset < start + size
                           for base in names.get(name, ())}
            if not choices and re.fullmatch(r"(?:D|dat|func)_[0-9a-fA-F]{8}", label):
                src = int(label[-8:], 16)
                if src in targets:
                    choices = {targets[src]}
            if kind != rm.R32 or len(choices) != 1:
                break
            value, = choices
            if (value + obj.word(sec, off)) & rp.M32 != image.word(addr + off):
                break
            key = f"init_{value:x}"
            targets[key] = value
            fields.append((off, kind, key))
        else:
            return sorted(fields)
    return None


def regional_code(root, serial, image, folder, definitions, targets, candidates, missing, replacements,
                  data_addrs, layout, alignments, cfg, shared_votes):
    """Bind regional compiler symbols to placed functions, data and verified local literals."""
    config = root / "config" / serial
    receipts = json.loads((root / "progress" / serial / "region_matches.json").read_text())
    if receipts["serial"] != serial or receipts["image_sha256"] != json.loads((config / "region.json").read_text())["sha256"]:
        raise ValueError("wrong region receipts")
    rows = [row for key in ("matched", "unchanged_code", "region_only") for row in receipts[key]]
    rows.extend(replacements)
    us = layout.us
    records = layout.inventory
    extents = {(a, n) for a, n, _, k in records if k in ("anchor", "literal", "carry")}
    names = defaultdict(set)
    for name, addrs in definitions.items():
        names[name].update(targets[a] for a in addrs if a in targets)
    for name, addr in re.findall(r"^(\S+) = (0x\w+);", (config / "symbol_map.txt").read_text(), re.M):
        names[name].add(int(addr, 16))
    for row in rows:
        names[row.get("symbol", row.get("name"))].add(int(row["region_address"], 16))
    for name, addr in re.findall(r'^"?([^"\s]+)"?\s*=\s*(0x\w+);', (config / "region_symbols.txt").read_text(), re.M):
        names[name] = {int(addr, 16)}
    if serial == "SCKA_200.32":
        # The constructors select different copies of these identical descriptors.
        for src, dst in ((0x4DDB60, 0x4EB6D8), (0x4DDBF8, 0x4EB780), (0x4DDCA0, 0x4EB7A0),
                         (0x4DDCC0, 0x4EB8A0), (0x4DDDC0, 0x4EB930)):
            names[f"D_{src:08X}"] = {dst}
    aliases = {}
    for filename in ("symbol_addrs.txt", "extra.ld"):
        text = (root / "config" / filename).read_text()
        for label, value in re.findall(r"^(\S+) = (0x[0-9A-Fa-f]+);", text, re.M):
            src = aliases[label] = int(value, 16)
            if src in targets and not names[label] and not re.fullmatch(r"(?:D|dat)_[0-9a-fA-F]{8}", label):
                names[label].add(targets[src])
    initializers = list(split_objects(folder, serial == "SCKA_200.32", names, targets, image))
    split = {a for a, _, _, _ in records if any(base <= a < base + len(blob)
                                                for base, blob, _, _ in initializers)}
    initializers.extend(regional_objects(cfg, folder, records, names, targets, image, data_addrs | split))
    replaced = {a for a, _, _, _ in initializers} | split
    candidates[:] = [c for c in candidates if c[0] not in replaced]
    for addr, blob, fields, align in initializers:
        candidates.append((addr, blob, fields))
        data_addrs.add(addr)
        alignments[addr] = align
    objects, seen = {}, {dst for dst, _, _ in candidates}
    literals = {(a, unit): n for a, n, unit, k in records if k == "literal"}
    local_data = {(a, n, unit) for a, n, unit, k in records if k in ("carry", "anchor", "literal")}
    pending = []
    votes = defaultdict(lambda: defaultdict(set))
    for row in rows:
        dst, n, unit = int(row["region_address"], 16), row["size"], row["unit"]
        if dst in seen:
            continue
        path = folder / "obj/src" / (unit + ".o")
        if not path.is_file():
            missing[dst] = "missing regional object"
            continue
        if unit not in objects:
            objects[unit] = rm.ObjX(path)
            for sec, relocs in objects[unit].relocs.items():
                for j, (off, kind, sym) in enumerate(relocs):
                    if kind == lit_pool.R_MIPS_LITERAL:
                        target = objects[unit].symbols[sym][-1]
                        if objects[unit].sections[target] not in lit_pool.LIT:
                            raise ValueError(f"invalid literal relocation in {unit}")
                        relocs[j] = (off, rm.GPREL16, sym)
        obj = objects[unit]
        name = row.get("symbol", row.get("name"))
        matches = [(i, v, x) for x, v, length, _, k, i in obj.symbols if i
                   and (k == 2 or (k == 1 and x == name == "_copyRefImage"))
                   and length == n and obj.code[i] and
                   rm.MaskedPattern(*rm.masked(obj.data[i], obj.relocs[i], v, n)).equal(image, dst)]
        if len(matches) > 1:
            matches = [m for m in matches if m[2] == name]
        if len(matches) != 1:
            missing[dst] = "missing or stale regional function"
            continue
        sec, start, name = matches[0]
        if not start:
            alignments[dst] = obj.aligns[sec]
        elif obj.aligns[sec] == 8 and start % 8 == 0 and obj.data[sec][start - 4:start] == bytes(4):
            alignments[dst] = 8
        fields = []
        for off, kind, index, pair in function_fields(obj, sec, start, n):
            if kind not in (rm.R26, rm.HI16, rm.LO16, rm.GPREL16, rm.PC16) or (
                    kind in (rm.HI16, rm.LO16) and (pair is None or not start <= pair < start + n)):
                missing[dst] = "unsupported regional relocation"
                break
            label, value, size, bind, typ, section = obj.symbols[index]
            key = label if bind and label else (unit, index)
            pos = off - start
            if kind == rm.PC16:
                if section != sec or not start <= value < start + n:
                    missing[dst] = "external PC-relative branch"
                    break
                addr = dst + value - start
                names[key].add(addr)
                fields.append((pos, kind, key, addr))
                continue
            addr = rp.field_value(image, image.gp, dst + pos, kind, None if pair is None else dst + pair - start)
            addr = (addr - rm.addend(obj, sec, off, kind, pair)) & rp.M32
            if "shared_address" in row:
                src = row["shared_address"]
                original = rp.field_value(us.image, us.gp, src + pos, kind,
                                          None if pair is None else src + pair - start)
                base = (original - rm.addend(obj, sec, off, kind, pair)) & rp.M32
                if layout.supports(base, addr):
                    key = (unit, index)
                    names[key].add(addr)
            if kind == rm.GPREL16 and section and obj.sections[section] in lit_pool.LIT:
                gp0 = next((struct.unpack_from("<i", obj.data[j], 20)[0]
                            for j, t in enumerate(obj.types) if t == lit_pool.SHT_MIPS_REGINFO), 0)
                offset = value + rp.s16(obj.word(sec, off) & 0xFFFF) + gp0
                width = lit_pool.LIT[obj.sections[section]]
                i = addr + offset - value - gp0 - image.vaddr
                if (not 0 <= offset <= obj.sizes[section] - width or i < 0 or
                        image.bytes[i:i + width] != obj.data[section][offset:offset + width]):
                    missing[dst] = "literal pool mismatch"
                    break
                key = (unit, index, offset)
                names[key].add(addr)
            if typ == 2 and size and section and obj.code[section]:
                pattern = rm.MaskedPattern(*rm.masked(obj.data[section], obj.relocs[section], value, size))
                if pattern.equal(image, addr):
                    key = (unit, index)
                    names[key].add(addr)
            if typ == 3 and section and obj.types[section] == 1:
                if section == sec:
                    names[key].add(dst - start)
                elif obj.code[section]:
                    for x, v, _, _, k, i in obj.symbols:
                        if i == section and k == 2 and not v:
                            names[key].update(names[x])
                elif not obj.code[section] and not obj.relocs[section]:
                    blob = obj.data[section]
                    i = addr - image.vaddr
                    if blob and i >= 0 and image.bytes[i:i + len(blob)] == blob and any(
                            a <= addr and addr + len(blob) <= a + length for a, length in extents):
                        names[key].add(addr)
                    if blob and i >= 0 and (addr, len(blob)) in extents and image.bytes[i:i + len(blob)] == blob:
                        names[key].add(addr)
                        if addr not in data_addrs:
                            candidates.append((addr, blob, []))
                            data_addrs.add(addr)
                            alignments[addr] = obj.aligns[section]
            if section and (addr, obj.sizes[section], unit) in local_data and addr in data_addrs:
                if obj.relocs[section] and initializer_fields(obj, section, names, targets, image, addr) is not None:
                    names[key].add(addr)
            if label in aliases or re.fullmatch(r"(?:D|func|dat)_[0-9A-Fa-f]{8}", label):
                src = aliases[label] if label in aliases else int(label[-8:], 16)
                if not names[key] and layout.supports(src, addr):
                    names[key].add(addr)
                elif src not in targets and bind:
                    shared_votes[src][addr].add(dst)
            if rm.REGION_ADDR_NAME.fullmatch(label) and serial == "SCES_520.33":
                names[key].add(int(label[-8:], 16))
            if 0 < section < len(obj.sections) and typ == 1 and size and obj.types[section] == 1:
                i = addr - image.vaddr
                blob = obj.data[section][value:value + size]
                if not obj.relocs[section] and i >= 0 and image.bytes[i:i + size] == blob:
                    names[key].add(addr)
                    if (addr, unit) in literals:
                        size = literals[addr, unit]
                        blob = blob[:size]
                    if (addr, size) in extents and addr not in data_addrs:
                        candidates.append((addr, blob, []))
                        data_addrs.add(addr)
                elif (addr, size) in extents and rm.switch_table(obj, image, name, dst, addr, size) == section:
                    names[key].add(addr)
                    if addr not in data_addrs:
                        owner = f"switch_{dst:x}"
                        targets[owner] = dst
                        candidates.append((addr, blob, [(o, rm.R32, owner) for o, _, _ in obj.relocs[section]]))
                        data_addrs.add(addr)
            votes[key][addr].add(dst)
            fields.append((pos, kind, key, addr))
        else:
            pending.append((dst, obj.data[sec][start:start + n], fields))
            seen.add(dst)
    for src, choices in shared_votes.items():
        if src not in targets and len(choices) == 1:
            addr, owners = next(iter(choices.items()))
            if len(owners) > 1:
                targets[src] = addr
    bss = sorted(a for a in targets if isinstance(a, int) and us.image.end <= a < us.image.bss_end)
    runs = defaultdict(list)
    for src, choices in shared_votes.items():
        if len(choices) == 1 and us.image.end <= src < us.image.bss_end:
            addr, = choices
            if image.end <= addr < image.bss_end:
                runs[addr - src].append((src, choices[addr]))
    for src, choices in shared_votes.items():
        if src in targets or len(choices) != 1 or not us.image.end <= src < us.image.bss_end:
            continue
        addr, = choices
        i = bisect.bisect_left(bss, src)
        neighbors = bss[max(0, i - 5):i + 5]
        supported = any(abs(a - src) <= 0x400 and targets[a] - a == addr - src for a in neighbors)
        corroborated = any(abs(a - src) <= 0x100 and a != src and len(owners | choices[addr]) > 1
                           for a, owners in runs[addr - src])
        if image.end <= addr < image.bss_end and (supported or corroborated):
            targets[src] = addr
    for key, choices in votes.items():
        if isinstance(key, str) and not names[key]:
            src = aliases.get(key)
            if re.fullmatch(r"(?:D|dat)_[0-9A-Fa-f]{8}", key):
                src = int(key[-8:], 16)
            if src in targets and targets[src] in choices:
                names[key].add(targets[src])
        if not names[key] and len(choices) == 1:
            addr, owners = next(iter(choices.items()))
            if len(owners) > 1:
                names[key].add(addr)
    keys = {}
    for dst, code, fields in pending:
        unresolved = {str(key) for _, _, key, addr in fields if names[key] != {addr}}
        if unresolved:
            missing[dst] = sorted(unresolved)
            continue
        relocs = []
        for pos, kind, key, addr in fields:
            symbol = keys.setdefault(key, f"regional_{len(keys)}")
            targets[symbol] = addr
            relocs.append((pos, kind, symbol))
        candidates.append((dst, code, relocs))
        missing.pop(dst, None)


def linked_padding(records, us, image, spans, carried, alignments):
    """Only claim linker fill bounded by emitted inputs with a layout proof."""
    state = bytearray(len(image.bytes))
    for a, n, kind in spans:
        i = a - image.vaddr
        state[i:i + n] = (b"D" if kind == "data" else b"C") * n
    fills = {(a, n) for a, n, _, k in records if k in ("alignment", "regional_alignment")}
    for a, n, _, k in records:
        if (a, n) not in fills:
            i = a - image.vaddr
            if not state[i]:
                state[i:i + n] = b"?" * n
    live = {(a, n) for a, n, k in spans if k != "data"}
    carried = {src: p for src, p in carried.items() if p in live}
    sections = [(None, a, us.objs[p].sizes[s], p) for (p, s), a in us.sec_addr.items() if us.objs[p].code[s]]
    for gaps in (pal_link_audit.code_fills(us.image, image, carried, us.zero_fills, state),
                 pal_link_audit.section_gaps(us.image, image, carried, sections, state),
                 pal_link_audit.alignment_gaps(image, state, alignments)):
        for a, n in gaps:
            i = a - image.vaddr
            state[i:i + n] = b"P" * n
            yield a, n, "padding"
    for a, n in fills:
        i = a - image.vaddr
        if (0 < i and i + n < len(state) and state[i - 1] in b"CD" and state[i + n] in b"CD"
                and state[i:i + n] == image.bytes[i:i + n] == bytes(n)):
            yield a, n, "padding"


def prepare(root, serial, us, out):
    cfg, image = rp.load_region(root, serial)
    targets, shared, replacements = functions(root, serial, us)
    carried = {src: (dst, n) for rows in shared.values() for _, _, src, dst, n in rows}
    carried.update({row["shared_address"]: (int(row["region_address"], 16), row["size"])
                    for row in replacements})
    targets[us.image.bss_end] = image.bss_end
    for offset in (0x2000, 0x4000):
        targets[us.image.bss_end + offset] = image.bss_end + offset
    targets[0x1FF0000] = 0x1FF0000  # Fixed startup stack address.
    for boundary in (0x1E68000, 0x1FE8000):
        targets[boundary] = boundary
    korean = serial == "SCKA_200.32"
    targets.update(layout_symbols(korean))
    codecs = list(pal_link_audit.codec_extents(us.image, image, korean))
    for src, dst, size in codecs:
        targets[src] = dst
        carried[src] = (dst, size)
        (path, sec, start), = [(p, i, src - a) for (p, i), a in us.sec_addr.items()
                               if us.objs[p].code[i] and a <= src and src + size <= a + us.objs[p].sizes[i]]
        shared[path].append((sec, start, src, dst, size))
    codec_starts = {src for src, _, _ in codecs}
    globals_, copies = pal_link_audit.template_locations(targets, korean)
    for src, locations in pal_link_audit.helper_locations(korean):
        copies[src] = [(addr, {}, {}) for addr in locations]
    for anchor in rp.data_anchors(cfg):
        targets[int(anchor["us_address"], 16)] = int(anchor["region_address"], 16)
        if anchor.get("symbol") == "dat_004D8D10":
            targets[0x4D903C] = int(anchor["region_address"], 16) + anchor.get("region_size", 203 * 4)
    if korean:
        # GuiCommandCenter_ClearStaticGuiState clears the six buffers in reverse layout order.
        for i in range(6):
            targets[0x48B7A8 + 32 * i] = 0x497E78 - 32 * i
    # Resolve data symbols once per US address, never per instruction. A function
    # cannot supply its own sole evidence for a previously unknown binding.
    votes = defaultdict(lambda: defaultdict(set))
    definitions = defaultdict(set)
    candidates, missing = [], {}
    alignments = {}
    local = {}
    for path, rows in shared.items():
        obj = rm.ObjX(root / path)
        for sec, start, src, dst, n in rows:
            pattern = rm.MaskedPattern(*rm.masked(obj.data[sec], obj.relocs[sec], start, n))
            if not pattern.equal(us.image, src):
                missing[dst] = "stale object"
                continue
            fields = []
            labels = {}
            for off, kind, index, pair in function_fields(obj, sec, start, n):
                if kind not in (rm.R26, rm.HI16, rm.LO16, rm.GPREL16) or (
                        kind in (rm.HI16, rm.LO16) and (pair is None or not start <= pair < start + n)):
                    missing[dst] = "unsupported or split relocation"
                    break
                add = rm.addend(obj, sec, off, kind, pair)
                pos = off - start
                partner = None if pair is None else pair - start
                value = rp.field_value(us.image, us.gp, src + pos, kind,
                                       None if partner is None else src + partner)
                symbol = (value - add) & rp.M32
                if src in codec_starts and kind == rm.GPREL16:
                    targets[symbol] = symbol + image.gp - us.gp
                labels[pos] = obj.symbols[index][0]
                if obj.symbols[index][3] and labels[pos]:
                    definitions[labels[pos]].add(symbol)
                if symbol not in targets and kind in (rm.HI16, rm.GPREL16):
                    ref = rp.field_value(image, image.gp, dst + pos, kind,
                                         None if partner is None else dst + partner)
                    votes[symbol][(ref - add) & rp.M32].add(dst)
                fields.append((pos, kind, symbol))
            else:
                code = obj.data[sec][start:start + n]
                if not start:
                    alignments[dst] = obj.aligns[sec]
                    if obj.aligns[sec] == 16 and dst % 16 == 8 and path.startswith("build/src/lib/"):
                        alignments[dst] = 8
                candidates.append((dst, code, fields))
                for addr, bindings, redirects in copies.pop(src, []):
                    alignments[addr] = obj.aligns[sec]
                    alternate = []
                    for pos, kind, sym in fields:
                        if kind == rm.R26:
                            target = redirects.get(sym, targets.get(sym))
                        else:
                            target = (globals_ | bindings).get(labels[pos])
                        if target is None:
                            raise ValueError(f"unbound helper reference at {addr + pos:#x}")
                        key = f"helper_{addr:x}_{sym:x}"
                        local[key] = target
                        alternate.append((pos, kind, key))
                    candidates.append((addr, code, alternate))
    if copies:
        raise ValueError(f"unplaced helper inputs: {list(copies)}")
    for symbol, choices in votes.items():
        if len(choices) == 1:
            addr, sources = next(iter(choices.items()))
            if len(sources) >= 2:
                targets[symbol] = addr

    switches = {int(a["region_address"], 16) for a in rp.data_anchors(cfg) if "switch_function" in a}
    records = json.loads((root / "progress" / serial / "data_inventory.json").read_text())["records"]
    data = data_sections(records, us, image, targets, votes, switches)
    layout = DataLayout(us, image, targets, records)
    for src, choices in votes.items():
        if len(choices) == 1 and layout.supports(src, next(iter(choices))):
            targets[src] = next(iter(choices))
    data_addrs = set()
    objects = {}
    tables = rebuilt_tables(out.parent, serial)
    for src, (path, sec, n, dst) in data.items():
        alignments[dst] = us.objs[path].aligns[sec]
        if src in tables:
            blob = tables.pop(src)
            if len(blob) != n:
                raise ValueError(f"wrong rebuilt table size at {src:#x}")
            candidates.append((dst, blob, []))
            data_addrs.add(dst)
            continue
        if path not in objects:
            objects[path] = rm.ObjX(root / path)
        obj = objects[path]
        pattern = rm.MaskedPattern(*rm.masked(obj.data[sec], obj.relocs[sec], 0, n))
        if not pattern.equal(us.image, src):
            raise ValueError(f"stale data section {path}:{sec}")
        fields = []
        for off, kind, _ in obj.relocs[sec]:
            if kind != rm.R32:
                raise ValueError(f"unsupported data relocation {kind} at {src + off:#x}")
            symbol = (us.image.word(src + off) - obj.word(sec, off)) & rp.M32
            if symbol not in targets:
                addr = (image.word(dst + off) - obj.word(sec, off)) & rp.M32
                if layout.supports(symbol, addr):
                    targets[symbol] = addr
            fields.append((off, kind, symbol))
        candidates.append((dst, obj.data[sec], fields))
        data_addrs.add(dst)
    if tables:
        raise ValueError(f"unplaced rebuilt tables: {list(tables)}")
    regional_code(root, serial, image, out.parent, definitions, targets, candidates, missing, replacements,
                  data_addrs, layout, alignments, cfg, votes)
    targets.update(local)
    for dst, blob, fields in native_data(root, serial, out.parent):
        candidates.append((dst, blob, fields))
        data_addrs.add(dst)
        for _, _, name in fields:
            targets[name] = int(name[-8:], 16)

    extra = list(pal_link_audit.supplemental(root, image, serial, rebuild=False))
    alignments.update({a: align for a, _, _, align in extra})
    supplemental = {a: (n, name) for a, n, name, _ in extra}
    candidates.extend((a, None, []) for a in supplemental)
    asm, script, spans = [], [], []
    group = None
    used = set()
    kinds = {rm.R26: "26", rm.R32: "32", rm.HI16: "HI16", rm.LO16: "LO16", rm.GPREL16: "GPREL16",
             rm.PC16: "PC16"}
    for dst, code, fields in sorted(candidates):
        unresolved = sorted({sym for _, _, sym in fields if sym not in targets})
        if unresolved:
            missing[dst] = [hex(sym) for sym in unresolved]
            continue
        if spans and spans[-1][0] + spans[-1][1] > dst:
            raise ValueError(f"overlap at {dst:#x}")
        if code is None:
            n, _ = supplemental[dst]
            spans.append((dst, n, "supplemental"))
            script.extend([f"  . = {dst - image.vaddr:#x};", f"  *(.code_{dst:08X})"])
            group = None
            continue
        kind_name = "data" if dst in data_addrs else "code"
        if dst in {d for _, d, _ in codecs}:
            kind_name = "assembly"
        label = f"r{dst:08x}"
        # Keep the section count small. Holes between inputs are never included in spans.
        if group is None or spans[-1][2] != kind_name or dst - sum(spans[-1][:2]) > 15:
            group = dst
            flags = "aw" if dst in data_addrs else "ax"
            asm.append(f'.section .{label},"{flags}",@progbits')
            script.extend([f"  . = {dst - image.vaddr:#x};", f"  *(.{label})"])
        else:
            asm.append(f".org {dst - group}")
        spans.append((dst, len(code), kind_name))
        asm.append(f"{label}:")
        for i in range(0, len(code), 64):
            asm.append(".byte " + ",".join(map(str, code[i:i + 64])))
        for pos, kind, sym in fields:
            symbol = sym if isinstance(sym, str) else f"s{sym:08x}"
            asm.append(f".reloc {label}+{pos}, R_MIPS_{kinds[kind]}, {symbol}")
            used.add(sym)
    lines = [f"_gp = {image.gp:#x};"]
    for sym in sorted(used, key=str):
        symbol = sym if isinstance(sym, str) else f"s{sym:08x}"
        lines.append(f"{symbol} = {targets[sym]:#x};")
    lines.extend(["SECTIONS {", f".shared {image.vaddr:#x} : SUBALIGN(1) {{", *script,
                  "}", "/DISCARD/ : { *(*) }", "}"])
    (out / "shared.s").write_text("\n".join(asm) + "\n")
    (out / "shared.ld").write_text("\n".join(lines) + "\n")
    padding = list(linked_padding(records, us, image, spans, carried, alignments))
    spans = sorted(spans + padding)
    if any(a + n > b for (a, n, _), (b, _, _) in zip(spans, spans[1:])):
        raise ValueError("overlapping link coverage")
    (out / "spans.json").write_text(json.dumps(spans))
    (out / "unresolved.json").write_text(json.dumps({hex(a): v for a, v in sorted(missing.items())}, indent=1))
    print(f"{serial}: {len(spans)} ready, {len(missing)} unresolved candidates")


def complete_image(image, linked, spans, layout, digest):
    cursor = image.vaddr
    for a, n, _ in spans:
        if a != cursor or n <= 0:
            raise ValueError(f"invalid coverage at {cursor:#x}, next span {a:#x}")
        cursor += n
    if cursor != image.end or linked.vaddr != image.vaddr or linked.bytes != image.bytes:
        raise ValueError("linked program image is incomplete or differs")
    result = elf_rebuild.build(linked.bytes, layout)
    if hashlib.sha256(result).hexdigest() != digest:
        raise ValueError("rebuilt executable SHA-256 mismatch")
    return result


def link(root, serial, out, prefix):
    cfg, image = rp.load_region(root, serial)
    inputs, bindings, expected = region_link.supplemental_inputs(root, serial, image, out, prefix + "objcopy")
    (out / "bindings.ld").write_text("\n".join(bindings) + "\n")
    subprocess.run([prefix + "as", "-EL", "-march=r5900", "-mabi=eabi", "-no-pad-sections",
                    "-G0", "-o", "shared.o", "shared.s"], cwd=out, check=True)
    subprocess.run([prefix + "ld", "-EL", "--fatal-warnings", "-T", "bindings.ld", "-T", "shared.ld", "-Map", "shared.map",
                    "-o", "shared.elf", "shared.o", *inputs], cwd=out, check=True)
    linked = rp.Image(out / "shared.elf")
    symbols = {(name, value, size) for name, value, size, _, kind, sec in rp.Obj(out / "shared.elf").symbols
               if sec and kind == 2}
    for addr, size, name, _ in expected:
        if (name, addr, size) not in symbols:
            raise ValueError(f"incorrect placement or size for {name}")
    spans = json.loads((out / "spans.json").read_text())
    mismatches = []
    for a, n, _ in spans:
        i, j = a - image.vaddr, a - linked.vaddr
        if j < 0 or linked.bytes[j:j + n] != image.bytes[i:i + n]:
            mismatches.append(hex(a))
    if mismatches:
        raise ValueError(f"{len(mismatches)} shared link mismatches: {mismatches[:10]}")
    for kind in ("code", "data", "assembly", "supplemental", "padding"):
        sizes = [n for _, n, k in spans if k == kind]
        print(f"{serial}: {len(sizes)} {kind} extents, {sum(sizes)} bytes")
    if json.loads((out / "unresolved.json").read_text()):
        raise ValueError(f"{serial}: unresolved link candidates")
    layout = json.loads((root / "config" / serial / "elf_layout.json").read_text())
    result = complete_image(image, linked, spans, layout, cfg["sha256"])
    (out / serial).write_bytes(result)
    print(f"{serial}: {len(result)} bytes, SHA-256 {cfg['sha256']}")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("action", choices=("prepare", "link"))
    parser.add_argument("serial", nargs="+", choices=rp.NATIVE_TAGS)
    parser.add_argument("--prefix", default="mips-ps2-decompals-")
    args = parser.parse_args()
    build = rp.USBuild(rp.ROOT) if args.action == "prepare" else None
    for serial in args.serial:
        folder = rp.ROOT / "build/region" / serial / "shared"
        folder.mkdir(parents=True, exist_ok=True)
        if build is not None:
            prepare(rp.ROOT, serial, build, folder)
        else:
            link(rp.ROOT, serial, folder, args.prefix)
