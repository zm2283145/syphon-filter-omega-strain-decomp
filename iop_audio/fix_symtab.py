"""Repair .symtab in objects written by GAS 2.9.1 (iop-as) so binutils 2.42 ld accepts them.

That assembler can leave local symbols after global ones and sets sh_info too low.
Symbols are stably reordered (locals first), sh_info is corrected and the symbol
indices of every relocation that uses the table are renumbered. Nothing else changes.
usage: fix_symtab.py OBJECT...
"""
import struct
import sys

for path in sys.argv[1:]:
    data = bytearray(open(path, "rb").read())
    if data[:6] != b"\x7fELF\x01\x01":
        continue
    shoff, = struct.unpack_from("<I", data, 0x20)
    shentsize, shnum = struct.unpack_from("<HH", data, 0x2E)
    headers = [struct.unpack_from("<10I", data, shoff + i * shentsize) for i in range(shnum)]
    changed = False
    for index, (_, kind, _, _, offset, size, _, info, _, entsize) in enumerate(headers):
        if kind != 2 or not entsize:
            continue
        symbols = [bytes(data[offset + n:offset + n + entsize]) for n in range(0, size, entsize)]
        order = sorted(range(len(symbols)), key=lambda n: (symbols[n][12] >> 4) != 0)
        local_count = sum(1 for s in symbols if not s[12] >> 4)
        if order == list(range(len(symbols))) and info == local_count:
            continue
        changed = True
        renumber = {old: new for new, old in enumerate(order)}
        data[offset:offset + size] = b"".join(symbols[n] for n in order)
        struct.pack_into("<I", data, shoff + index * shentsize + 28, local_count)
        for _, rkind, _, _, roffset, rsize, rlink, _, _, rentsize in headers:
            if rkind not in (4, 9) or rlink != index:
                continue
            for at in range(roffset, roffset + rsize, rentsize):
                rinfo, = struct.unpack_from("<I", data, at + 4)
                struct.pack_into("<I", data, at + 4, renumber[rinfo >> 8] << 8 | rinfo & 0xFF)
    if changed:
        open(path, "wb").write(data)
