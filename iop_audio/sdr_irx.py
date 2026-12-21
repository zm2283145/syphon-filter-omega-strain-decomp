"""Package a linked audio driver as a stripped, relocatable IOP module."""
from struct import pack


def relocation_entries(section, *, high_first=False):
    entries = list(section.iter_relocations())
    if high_first:
        # LGAUD orders fixups by their first instruction. Keep each HI16/LO16
        # together even when a call precedes the low half in a delay slot.
        groups = []
        records = iter(entries)
        for rel in records:
            group = [rel]
            if rel["r_info_type"] == 5:
                low = next(records, None)
                if low is None or low["r_info_type"] != 6 or low["r_info_sym"] != rel["r_info_sym"]:
                    raise ValueError(f"Unpaired HI16 at {rel['r_offset']:#x}")
                group.append(low)
            groups.append(group)
        groups.sort(key=lambda group: group[0]["r_offset"])
        entries = [rel for group in groups for rel in group]
    return [(rel["r_offset"], rel["r_info_type"]) for rel in entries]


def build_irx(elf, descriptor=None, *, high_first=False):
    text, rodata, data, bss = [elf.get_section_by_name(name)
                               for name in (".text", ".rodata", ".data", ".bss")]
    entry = elf["e_entry"]
    data_end = bss["sh_addr"]
    module = data["sh_addr"] if descriptor is None else descriptor
    offset = module - data["sh_addr"]
    if not 0 <= offset <= data.data_size - 6:
        raise ValueError("Invalid IOP module descriptor")
    name_offset = int.from_bytes(data.data()[offset:offset+4], "little") - rodata["sh_addr"]
    if not 0 <= name_offset < rodata.data_size:
        raise ValueError("Invalid IOP module name pointer")
    name = rodata.data()[name_offset:].split(b"\0", 1)[0]
    version = int.from_bytes(data.data()[offset+4:offset+6], "little")
    info = pack("<6IH", module, entry, data_end + 0x7ff0, text.data_size,
                rodata.data_size + data.data_size, bss.data_size, version) + name + b"\0"
    names = ["", ".iopmod"]
    for part in (text, rodata, data):
        names.append(part.name)
        if elf.get_section_by_name(".rel" + part.name) is not None:
            names.append(".rel" + part.name)
    names.extend([".bss", ".shstrtab", ".symtab", ".strtab"])
    strings = b"".join(n.encode("ascii") + b"\0" for n in names)
    headers = [bytes(40)] * len(names)
    image = bytearray(52 + 2 * 32)

    def section(name, kind, content, align, flags=0, address=0, link=0, target=0, stride=0):
        image.extend(bytes(-len(image) % align))
        offset = len(image)
        size = len(content) if kind != 8 else bss.data_size
        index = names.index(name)
        name_offset = sum(len(n) + 1 for n in names[:index])
        headers[index] = pack("<10I", name_offset, kind, flags, address, offset, size,
                              link, target, align, stride)
        image.extend(content)
        return offset

    def relocations(name):
        # IOP loader relocations refer to the module base, not ELF symbol indices.
        records = bytearray()
        for address, kind in relocation_entries(elf.get_section_by_name(name), high_first=high_first):
            if kind not in (2, 4, 5, 6):
                raise ValueError(f"Unsupported IOP relocation {kind}")
            records.extend(pack("<II", address, kind))
        return records

    info_offset = section(".iopmod", 0x70000080, info, 4)
    load_offset = len(image) + (-len(image) % 16)
    for part in (text, rodata, data, bss):
        offset = section(part.name, 8 if part is bss else 1,
                         b"" if part is bss else part.data(), 16, part["sh_flags"], part["sh_addr"])
        if offset != load_offset + part["sh_addr"]:
            raise ValueError(f"Noncontiguous IOP section {part.name}")
    section(".shstrtab", 3, strings, 1)
    table = len(image)
    image.extend(bytes(40 * len(names)))
    for name in names:
        if name.startswith(".rel."):
            section(name, 9, relocations(name), 4, link=names.index(".symtab"),
                    target=names.index(name[4:]), stride=8)
    section(".symtab", 2, bytes(16), 4, link=names.index(".strtab"), target=1, stride=16)
    section(".strtab", 3, b"\0", 1)
    image[table:table + 40 * len(names)] = b"".join(headers)
    image[:52] = pack("<16sHH5I6H", b"\x7fELF\x01\x01\x01", 0xff80, 8, 1, entry,
                      52, table, 1, 52, 32, 2, 40, len(names), names.index(".shstrtab"))
    image[52:84] = pack("<8I", 0x70000080, info_offset, 0, 0, len(info), 0, 4, 4)
    image[84:116] = pack("<8I", 1, load_offset, 0, 0, data_end, data_end + bss.data_size, 7, 16)
    return bytes(image)
