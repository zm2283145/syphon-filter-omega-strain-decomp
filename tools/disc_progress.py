#!/usr/bin/env python3
"""Generate script and VU reports from an owned US disc and optional saved sources.

IOP modules are not tracked (owner's decision of 2026-12-03: the matching 2.8.0
SDK is not available, so they cannot be worked on).

Only objdiff v2 metadata is written. No game payloads or invented function
boundaries are emitted. Separate reports keep embedded VU/script accounting
independent of the main executable's native-code progress.
"""
import argparse
from collections import Counter
import hashlib
import json
import struct
import sys
from pathlib import Path

try:
    from .overlay_progress import add_measures, empty_measures
except ImportError:
    from overlay_progress import add_measures, empty_measures

ISO_SHA = "a60a4b41fea808335baa3b887a377bb98063f6f169ca498efee49397fba96130"
ELF_SHA = "9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6"
sha = lambda b: hashlib.sha256(b).hexdigest()


class Disc:
    def __init__(self, path):
        self.stream = Path(path).open("rb")
        self.size = Path(path).stat().st_size
        self.files = []
        descriptor = self.read(16 * 2048, 2048)
        if descriptor[:7] != b"\x01CD001\x01":
            raise ValueError("expected an ISO9660 primary volume descriptor")
        self.walk(descriptor[156:190], "", set())

    def read(self, offset, size):
        if offset < 0 or size < 0 or offset + size > self.size:
            raise ValueError("extent outside disc")
        self.stream.seek(offset)
        data = self.stream.read(size)
        if len(data) != size:
            raise ValueError("short disc read")
        return data

    def walk(self, record, parent, ancestors):
        lba, size = struct.unpack_from("<I", record, 2)[0], struct.unpack_from("<I", record, 10)[0]
        if lba in ancestors:
            raise ValueError("cyclic ISO directory")
        data = self.read(lba * 2048, size)
        at = 0
        while at < size:
            length = data[at]
            if not length:
                at = (at // 2048 + 1) * 2048
                continue
            entry = data[at:at + length]
            if len(entry) < 34 or len(entry) != length:
                raise ValueError("bad ISO directory record")
            at += length
            name = entry[33:33 + entry[32]]
            if name in (b"\0", b"\1"):
                continue
            name = name.decode("ascii").split(";", 1)[0]
            if "/" in name or "\\" in name or name in ("", ".", ".."):
                raise ValueError("unsafe ISO name")
            path = parent + name
            if entry[25] & 2:
                self.walk(entry, path + "/", ancestors | {lba})
            else:
                self.files.append((path, struct.unpack_from("<I", entry, 2)[0] * 2048,
                                   struct.unpack_from("<I", entry, 10)[0]))

    def members(self, path, base, size, depth=0):
        """Yield leaf files, recursively validating named HOG archive indices."""
        if not path.upper().endswith(".HOG"):
            yield path, base, size
            return
        if depth > 8:
            raise ValueError("HOG recursion limit")
        _, count, table, names, start = struct.unpack("<5I", self.read(base, 20))
        if not (0 < count <= 100000 and 20 <= table < names <= start <= min(size, 16 << 20)
                and table + (count + 1) * 4 <= names):
            raise ValueError(f"invalid HOG index: {path}")
        index = self.read(base, start)
        offsets = struct.unpack_from(f"<{count + 1}I", index, table)
        if offsets[0] or start + offsets[-1] > size or any(a > b for a, b in zip(offsets, offsets[1:])):
            raise ValueError(f"invalid HOG member extents: {path}")
        filenames = index[names:start].split(b"\0")
        if len(filenames) < count:
            raise ValueError("truncated HOG names")
        for i in range(count):
            name = filenames[i].decode("ascii")
            if not name or name in (".", "..") or "/" in name or "\\" in name:
                raise ValueError("unsafe HOG member name")
            yield from self.members(path + "/" + name, base + start + offsets[i],
                                    offsets[i + 1] - offsets[i], depth + 1)


class Reader:
    def __init__(self, blob):
        self.blob, self.at = blob, 0

    def take(self, count):
        if count < 0 or self.at + count > len(self.blob):
            raise ValueError("script read outside file")
        self.at += count
        return self.blob[self.at - count:self.at]

    def word(self):
        return struct.unpack("<I", self.take(4))[0]

    def count(self):
        count = self.word()
        if count > (len(self.blob) - self.at) // 4:
            raise ValueError("script count outside remaining extent")
        return count

    def string(self):
        length = self.word()
        if length:
            value = self.take(length)
            if value[-1] or b"\0" in value[:-1]:
                raise ValueError("invalid script string")
            self.take((-length) % 4)


def script_sections(blob):
    r = Reader(blob)
    if r.word() not in (7, 8):
        raise ValueError("unsupported script version")
    count = r.count()
    sections = [dict(name=".bytecode", kind="code", offset=r.at, size=count * 4)]
    r.take(count * 4)
    for _ in range(r.count()):
        r.string()
    for _ in range(r.count()):
        r.string(); r.word(); r.string()
        for _ in range(r.count()):
            r.string(); r.word()
    for _ in range(r.count()):
        r.string(); external = r.word()
        if not external:
            for _ in range(r.count()):
                r.string(); r.word()
    for _ in range(r.count()):
        r.word(); r.string()
    for i in range(r.count()):
        r.string(); r.take(12)
        count = r.count()
        if count:
            sections.append(dict(name=f".initializer_{i}", kind="code", offset=r.at, size=count * 4))
        r.take(count * 4)
    for _ in range(r.count()):
        r.string(); fields = struct.unpack("<10I", r.take(40))
        if fields[1] == 0 and fields[4] >= sections[0]["size"] // 4:
            raise ValueError("local function outside script bytecode")
        r.take(r.count() * 4)
    if len(blob) - r.at > 15 or any(blob[r.at:]):
        raise ValueError("unparsed script tail")
    # Metadata is every complementary file span, including count words/padding.
    at = 0
    for section in sorted(sections, key=lambda s: s["offset"]):
        if at < section["offset"]:
            sections.append(dict(name=f".metadata_{at:x}", kind="data", offset=at, size=section["offset"] - at))
        at = section["offset"] + section["size"]
    if at < len(blob):
        sections.append(dict(name=f".metadata_{at:x}", kind="data", offset=at, size=len(blob) - at))
    return sections


def vif_sections(blob):
    """Partition known upload packages: MPG payloads are code; VIF/data is data."""
    at = 0; sections = []; cycle = (1, 1)
    while at < len(blob):
        if at + 4 > len(blob):
            raise ValueError("truncated VIF command")
        word = struct.unpack_from("<I", blob, at)[0]; start = at; at += 4
        cmd, num, imm = (word >> 24) & 127, (word >> 16) & 255 or 256, word & 65535
        size = 0; kind = "data"
        if cmd == 0x4a:
            size = num * 8; kind = "code"
        elif cmd == 0x20:
            size = 4
        elif cmd in (0x30, 0x31):
            size = 16
        elif cmd in (0x50, 0x51):
            size = (imm or 65536) * 16
        elif cmd >= 0x60:
            components, vl = ((cmd >> 2) & 3) + 1, cmd & 3
            cl, wl = cycle
            count = num if wl <= cl else (num // wl) * cl + min(num % wl, cl)
            bits = 16 if vl == 3 and components == 4 else components * (32 >> vl)
            if vl == 3 and components != 4:
                raise ValueError("unsupported packed VIF format")
            size = ((count * bits + 31) // 32) * 4
        elif cmd == 1:
            cycle = (imm & 255 or 256, (imm >> 8) & 255 or 256)
        elif cmd not in (0, 2, 3, 4, 5, 6, 7, 0x10, 0x11, 0x13, 0x14, 0x15, 0x17):
            raise ValueError(f"unsupported VIF command {word:08x} at {start:x}")
        if at + size > len(blob):
            raise ValueError("VIF payload outside upload package")
        sections.append(dict(name=f".vif_{start:x}", kind="data", offset=start, size=4))
        if size:
            sections.append(dict(name=f".mpg_{at:x}" if kind == "code" else f".payload_{at:x}", kind=kind, offset=at, size=size))
        at += size
    return sections


def make_report(name, entries):
    definitions = {name: name, name + "_code": name + " / Code", name + "_data": name + " / Data"}
    units = []
    for entry in entries:
        group = entry["group"]
        definitions.setdefault(group, entry["group_name"])
        for kind in ("code", "data"):
            sections = [s for s in entry["sections"] if s["kind"] == kind and s["size"]]
            size = sum(s["size"] for s in sections)
            if not size:
                continue
            matched = "source_sha256" in entry
            measures = empty_measures(code=size if kind == "code" else 0, data=size if kind == "data" else 0, units=1)
            if matched:
                measures["matched_" + kind] = measures["complete_" + kind] = str(size)
                measures["matched_" + kind + "_percent"] = measures["complete_" + kind + "_percent"] = 100.0
                measures["complete_units"] = 1
                if kind == "code":
                    measures["fuzzy_match_percent"] = 100.0
            units.append(dict(name=f"{entry['name']}/{kind}", measures=measures,
                sections=[dict(name=s["name"], size=str(s["size"]), fuzzy_match_percent=100.0 if matched else 0.0, metadata={}) for s in sections], functions=[],
                metadata=dict(complete=matched, auto_generated=True, module_name=entry["name"], progress_categories=[name, name + "_" + kind, group])))
    categories = [dict(id=ident, name=label, measures=add_measures(empty_measures(), [u["measures"] for u in units if ident in u["metadata"]["progress_categories"]])) for ident, label in definitions.items()]
    return dict(version=2, units=units, categories=categories, measures=add_measures(empty_measures(), [u["measures"] for u in units]))


def elf_image(elf, address, size):
    phoff = struct.unpack_from("<I", elf, 28)[0]
    stride, count = struct.unpack_from("<2H", elf, 42)
    for i in range(count):
        typ, off, start, _, length, *_ = struct.unpack_from("<8I", elf, phoff + i * stride)
        if typ == 1 and start <= address and address + size <= start + length:
            begin = off + address - start
            if size < 0 or begin + size > len(elf):
                break
            return elf[begin:begin + size]
    raise ValueError("VU range outside executable")


def vu_packages(elf):
    for kind, starts, ends, count in (("VU1", 0x4932c0, 0x4932e0, 5), ("VU0", 0x4937c0, 0x4937d0, 3)):
        for i in range(count):
            start = struct.unpack("<I", elf_image(elf, starts + i * 4, 4))[0]
            end = struct.unpack("<I", elf_image(elf, ends + i * 4, 4))[0]
            if end <= start:
                raise ValueError("invalid VU upload table range")
            yield kind, i, start, elf_image(elf, start, end - start)


def verify_source(entry, retail, path, compiler):
    source = path.read_text(encoding="utf-8")
    try:
        rebuilt = compiler(source)
    except Exception as error:
        raise ValueError(f"{path}: {error}") from error
    if rebuilt != retail:
        first = next((i for i, (a, b) in enumerate(zip(rebuilt, retail)) if a != b), min(len(rebuilt), len(retail)))
        raise ValueError(f"{path}: rebuilt {len(rebuilt)} bytes, expected {len(retail)}; first difference at {first:#x}")
    entry["source_sha256"] = sha(source.encode("utf-8"))


def generate(iso, output, sources=None):
    if sources is not None:
        if not __package__:
            sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
        from tools.script_tools.compile import compile_text
        from tools.format_tools.vupackage import assemble
    with Path(iso).open("rb") as stream:
        hasher = hashlib.sha256()
        for block in iter(lambda: stream.read(4 << 20), b""):
            hasher.update(block)
        digest = hasher.hexdigest()
    if digest != ISO_SHA:
        raise ValueError("ISO SHA-256 differs from the configured NTSC-U disc")
    disc = Disc(iso)
    scripts, vu = [], []
    try:
        boot = next(x for x in disc.files if x[0] == "SCUS_972.64")
        elf = disc.read(boot[1], boot[2])
        if sha(elf) != ELF_SHA:
            raise ValueError("retail executable differs")
        for path, base, size in disc.files:
            # IOP modules (.IRX files and the .IMG replacement images) are not
            # tracked: owner's decision of 2026-12-03, as the matching 2.8.0
            # SDK is not available.
            for source, address, length in disc.members(path, base, size):
                if source.upper().endswith(".SO"):
                    blob = disc.read(address, length)
                    mission = source.split("/")[1] if source.startswith("GAMEDATA/") else "common"
                    scripts.append(dict(name=source, sha256=sha(blob), size=length, group="mission_" + mission.lower(), group_name="Mission / " + mission, sections=script_sections(blob)))
                    if sources is not None:
                        path = sources / "scripts" / (source.replace("/", "__")[:-3] + ".ss")
                        verify_source(scripts[-1], blob, path, compile_text)
        for kind, i, start, blob in vu_packages(elf):
            vu.append(dict(name=f"{kind}/set_{i}", sha256=sha(blob), size=len(blob), address=start, group=kind.lower(), group_name=kind, sections=vif_sections(blob)))
            if sources is not None:
                verify_source(vu[-1], blob, sources / "vu" / f"{kind}_{i}.vu", assemble)
    finally:
        disc.stream.close()
    output = Path(output); output.mkdir(parents=True, exist_ok=True)
    for name, entries in (("Scripts", scripts), ("VU", vu)):
        destination = output / name / "report.json"
        destination.parent.mkdir(parents=True, exist_ok=True)
        destination.write_text(json.dumps(make_report(name, entries), separators=(",", ":")) + "\n")
    inventory = dict(iso_sha256=digest, executable_sha256=ELF_SHA, scripts=scripts, vu=vu,
                     scope="Distinct on-disc paths. A source_sha256 identifies LF-normalized UTF-8 source verified against every retail byte. Entries without a source digest are inventory only. No inferred function counts.")
    (output / "inventory.json").write_text(json.dumps(inventory, indent=2) + "\n")
    print(json.dumps({name:dict(files=len(entries), **make_report(name, entries)["measures"]) for name, entries in (("Scripts", scripts), ("VU", vu))}, indent=2))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--iso", type=Path, required=True)
    parser.add_argument("--output-dir", type=Path, default=Path("build/components"))
    parser.add_argument("--sources", type=Path, help="compile scripts/*.ss and assemble vu/*.vu; fail on missing or different bytes")
    args = parser.parse_args()
    try:
        generate(args.iso, args.output_dir, args.sources)
    except (ValueError, OSError, KeyError, struct.error) as error:
        parser.exit(1, f"component progress: {error}\n")


if __name__ == "__main__":
    main()
