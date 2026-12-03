#!/usr/bin/env python3
"""Generate unmatched IOP, script and VU component reports from an owned US disc.

Only objdiff v2 metadata is written. No game payloads or invented function
boundaries are emitted. Separate reports keep embedded VU/script accounting
independent of the main executable's native-code progress.
"""
import argparse
from collections import Counter
import hashlib
import json
import struct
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


def elf_sections(blob):
    if blob[:7] != b"\x7fELF\x01\x01\x01" or struct.unpack_from("<H", blob, 18)[0] != 8:
        raise ValueError("expected ELF32 little-endian MIPS")
    offset = struct.unpack_from("<I", blob, 32)[0]
    stride, count, names_index = struct.unpack_from("<3H", blob, 46)
    if stride != 40 or not 0 < names_index < count or offset + count * stride > len(blob):
        raise ValueError("invalid ELF section table")
    headers = [struct.unpack_from("<10I", blob, offset + i * stride) for i in range(count)]
    ns = headers[names_index]
    strings = blob[ns[4]:ns[4] + ns[5]]
    if len(strings) != ns[5]:
        raise ValueError("truncated ELF section names")
    result = []
    for name, typ, flags, address, fileoff, size, _, _, _, _ in headers:
        if typ != 8 and fileoff + size > len(blob):
            raise ValueError("ELF section outside file")
        end = strings.find(b"\0", name)
        if end < 0:
            raise ValueError("invalid ELF section name")
        if size and flags & 2:
            result.append(dict(name=strings[name:end].decode("ascii"), offset=fileoff, size=size,
                               address=address, kind="bss" if typ == 8 else "code" if flags & 4 else "data"))
    if not any(s["kind"] == "code" for s in result):
        raise ValueError("module has no allocated executable section")
    return result


def romdir_modules(blob):
    """Return (name, offset, size) for the ELF modules packed in an IOP ROMDIR image.

    IOPRP/DNAS replacement images begin with a ROMDIR table of 16-byte entries
    (10-byte name, 16-bit EXTINFO size, 32-bit size). Member payloads follow in
    table order from offset zero, each padded to 16 bytes; the table itself is
    the payload of its own ROMDIR entry. Non-ELF members (RESET, ROMDIR,
    EXTINFO, configuration text) are not modules and are not returned.
    """
    if blob[:10] != b"RESET\0\0\0\0\0":
        raise ValueError("expected an IOP ROMDIR image")
    entries, at = [], 0
    while True:
        if at + 16 > len(blob):
            raise ValueError("unterminated ROMDIR table")
        raw = blob[at:at + 10]
        if raw[0] == 0:
            break
        name = raw.rstrip(b"\0")
        if b"\0" in name or not name.isascii() or not name.decode("ascii").isprintable():
            raise ValueError("bad ROMDIR member name")
        entries.append((name.decode("ascii"), struct.unpack_from("<I", blob, at + 12)[0]))
        at += 16
    modules, offset, table = [], 0, None
    for name, size in entries:
        if offset + size > len(blob):
            raise ValueError("ROMDIR member outside image")
        if name == "ROMDIR":
            table = (offset, size)
        if blob[offset:offset + 4] == b"\x7fELF":
            modules.append((name, offset, size))
        offset += (size + 15) & ~15
    if table != (0, (len(entries) + 1) * 16):
        raise ValueError("ROMDIR table does not describe itself")
    if not modules or len({m[0] for m in modules}) != len(modules):
        raise ValueError("ROMDIR image has no or duplicate modules")
    return modules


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
            units.append(dict(name=f"{entry['name']}/{kind}", measures=empty_measures(code=size if kind == "code" else 0, data=size if kind == "data" else 0, units=1),
                sections=[dict(name=s["name"], size=str(s["size"]), fuzzy_match_percent=0.0, metadata={}) for s in sections], functions=[],
                metadata=dict(complete=False, auto_generated=True, module_name=entry["name"], progress_categories=[name, name + "_" + kind, group])))
    categories = [dict(id=ident, name=label, measures=add_measures(empty_measures(), [u["measures"] for u in units if ident in u["metadata"]["progress_categories"]])) for ident, label in definitions.items()]
    return dict(version=2, units=units, categories=categories, measures=add_measures(empty_measures(), [u["measures"] for u in units]))


def generate(iso, output):
    with Path(iso).open("rb") as stream:
        hasher = hashlib.sha256()
        for block in iter(lambda: stream.read(4 << 20), b""):
            hasher.update(block)
        digest = hasher.hexdigest()
    if digest != ISO_SHA:
        raise ValueError("ISO SHA-256 differs from the configured NTSC-U disc")
    disc = Disc(iso)
    iop, scripts, vu = [], [], []
    image_modules = {}
    try:
        boot = next(x for x in disc.files if x[0] == "SCUS_972.64")
        elf = disc.read(boot[1], boot[2])
        if sha(elf) != ELF_SHA:
            raise ValueError("retail executable differs")
        def image(address, size):
            phoff = struct.unpack_from("<I", elf, 28)[0]
            stride, count = struct.unpack_from("<2H", elf, 42)
            for i in range(count):
                typ, off, start, _, length, *_ = struct.unpack_from("<8I", elf, phoff + i * stride)
                if typ == 1 and start <= address and address + size <= start + length:
                    return elf[off + address - start:off + address - start + size]
            raise ValueError("VU range outside executable")
        for path, base, size in disc.files:
            if path.upper().endswith(".IRX"):
                blob = disc.read(base, size)
                iop.append(dict(name=path, sha256=sha(blob), size=size, group="iop_" + path.replace("/", "_").replace(".", "_").lower(), group_name=path, sections=elf_sections(blob)))
            if path.upper().endswith(".IMG"):
                blob = disc.read(base, size)
                group = "iop_" + path.replace("/", "_").replace(".", "_").lower()
                for module, start, length in romdir_modules(blob):
                    member = blob[start:start + length]
                    digest_m = sha(member)
                    if digest_m in image_modules:
                        image_modules[digest_m]["also_at"].append(path + "/" + module)
                        continue
                    image_modules[digest_m] = dict(name=path + "/" + module, sha256=digest_m, size=length, image_offset=start, also_at=[], group=group, group_name=path, sections=elf_sections(member))
                    iop.append(image_modules[digest_m])
            for source, address, length in disc.members(path, base, size):
                if source.upper().endswith(".SO"):
                    blob = disc.read(address, length)
                    mission = source.split("/")[1] if source.startswith("GAMEDATA/") else "common"
                    scripts.append(dict(name=source, sha256=sha(blob), size=length, group="mission_" + mission.lower(), group_name="Mission / " + mission, sections=script_sections(blob)))
        for kind, starts, ends, count in (("VU1", 0x4932c0, 0x4932e0, 5), ("VU0", 0x4937c0, 0x4937d0, 3)):
            for i in range(count):
                start = struct.unpack("<I", image(starts + i * 4, 4))[0]
                end = struct.unpack("<I", image(ends + i * 4, 4))[0]
                if end <= start:
                    raise ValueError("invalid VU upload table range")
                blob = image(start, end - start)
                vu.append(dict(name=f"{kind}/set_{i}", sha256=sha(blob), size=len(blob), address=start, group=kind.lower(), group_name=kind, sections=vif_sections(blob)))
    finally:
        disc.stream.close()
    output = Path(output); output.mkdir(parents=True, exist_ok=True)
    for name, entries in (("IOP", iop), ("Scripts", scripts), ("VU", vu)):
        destination = output / name / "report.json"
        destination.parent.mkdir(parents=True, exist_ok=True)
        destination.write_text(json.dumps(make_report(name, entries), separators=(",", ":")) + "\n")
    inventory = dict(iso_sha256=digest, executable_sha256=ELF_SHA, iop=iop, scripts=scripts, vu=vu,
                     scope="Distinct on-disc module/script paths, recursively named HOG archives through depth8; exact shared files are separate installation instances. Modules packed in IOP ROMDIR images (IOPRP/DNAS .IMG) are counted once per distinct module content; byte-identical repeats are listed in also_at. Code/data are unmatched region baselines; ELF nonallocated metadata and BSS excluded. Scripts include variable initializer bytecode. VU MPG payloads are code; commands/constants are data. Separate component reports avoid overlap with main's embedded data. No function-count or source-completion claim.")
    (output / "inventory.json").write_text(json.dumps(inventory, indent=2) + "\n")
    print(json.dumps({name:dict(files=len(entries), **make_report(name, entries)["measures"]) for name, entries in (("IOP", iop), ("Scripts", scripts), ("VU", vu))}, indent=2))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--iso", type=Path, required=True)
    parser.add_argument("--output-dir", type=Path, default=Path("build/components"))
    args = parser.parse_args()
    try:
        generate(args.iso, args.output_dir)
    except (ValueError, OSError, KeyError, struct.error) as error:
        parser.exit(1, f"component progress: {error}\n")


if __name__ == "__main__":
    main()
