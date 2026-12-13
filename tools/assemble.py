#!/usr/bin/env python3
"""Assemble one file and lower its .text alignment to 4 bytes.

GNU as aligns .text to 16 bytes, but splat's assembly chunks may start right
after an 8-byte aligned GCC function. The original layout is fully described
by the objects' order, so the section alignment must not add padding.

usage: assemble.py [--relative-jumptables] AS OBJCOPY ALIGN OUT IN [ASFLAGS...]

ALIGN is the largest power of two (<= 16) dividing the chunk's start address,
so the padding in front of the chunk is the same as in the retail layout.

--relative-jumptables (objdiff targets of C units that link their data):
jump-table entries `.word .L00123458` are rewritten as `.word func + 0x48`,
the form the compiler emits (R_MIPS_32 against the function with the offset
in place), so objdiff compares equal data and relocations.

config/asm_literal_offsets.json scopes reviewed array-stride constants to a
single comparison target. Spurious %hi/%lo symbol annotations are replaced by
the original literal operands only after validating instruction words, the
encoded value and a dynamic-base addition. Reviewed data `.word` entries
("words") are replaced by their literal value only after checking the
original word at that address. Reviewed "symbol_pairs" give a handwritten
routine that splat wrote as data words the `%hi`/`%lo` relocations of its
source, after checking that the words encode `lui`/`addiu` of the symbol's
address. Other references are unchanged.
"""
import json
import re
from pathlib import Path
import subprocess
import sys

GLABEL = re.compile(r"\s*glabel (\S+)")
ADDR = re.compile(r"\s*/\* [0-9A-F]+ ([0-9A-F]{8}) ")
WORD = re.compile(r"(\.word\s+)\.L([0-9A-F]{8})\b")


def relative_jumptables(text):
    funcs, pending = [], None
    for line in text.splitlines():
        m = GLABEL.match(line)
        if m:
            pending = m.group(1); continue
        if pending:
            m = ADDR.match(line)
            if m:
                funcs.append((int(m.group(1), 16), pending)); pending = None
    funcs.sort()

    def repl(m):
        a = int(m.group(2), 16)
        owner = [f for f in funcs if f[0] <= a]
        if not owner:
            return m.group(0)
        start, name = owner[-1]
        return f"{m.group(1)}{name} + {a - start:#x}"
    return WORD.sub(repl, text)


ROOT = Path(__file__).resolve().parent.parent
INSN = re.compile(r"^\s*/\*\s+[0-9A-Fa-f]+\s+([0-9A-Fa-f]{8})\s+([0-9A-Fa-f]{8})\s+\*/")


def literal_offsets(text, pairs):
    """Remove only explicitly reviewed false address relocations on array strides.

    Require original instruction words to encode the configured constant and an
    intervening addition of a dynamic base. Never change instruction opcodes,
    registers or original instruction values; the full linked hash remains the final gate.
    """
    lines = text.splitlines(keepends=True)
    records = {}
    for index, line in enumerate(lines):
        match = INSN.match(line)
        if match:
            addr = int(match[1], 16)
            word = int.from_bytes(bytes.fromhex(match[2]), "little")
            records[addr] = (index, word)
    for pair in pairs:
        hi, lo, value = (int(pair[k], 0) for k in ("hi", "lo", "value"))
        if hi not in records or lo not in records:
            raise ValueError(f"literal offset pair {hi:#x}/{lo:#x}: instruction missing")
        hi_index, hw = records[hi]
        lo_index, lw = records[lo]
        if not (hi_index < lo_index and hw >> 26 == 15 and (hw >> 16) & 31 == 1
                and (hw >> 21) & 31 == 0 and lw >> 26 == 43
                and (lw >> 21) & 31 == 1 and (lw >> 16) & 31 == 0):
            raise ValueError(f"literal offset pair {hi:#x}/{lo:#x}: expected lui at / sw zero")
        low = ((lw & 0xFFFF) ^ 0x8000) - 0x8000
        if not 0 <= value <= 0xFFFFFFFF or (((hw & 0xFFFF) << 16) + low) & 0xFFFFFFFF != value:
            raise ValueError(f"literal offset pair {hi:#x}/{lo:#x}: encoded value differs")
        dynamic_base = False
        for index, word in records.values():
            if hi_index < index < lo_index and word >> 26 == 0 and word & 63 == 33:
                rs, rt, rd = (word >> 21) & 31, (word >> 16) & 31, (word >> 11) & 31
                if rd == 1 and ((rs == 1 and rt not in (0, 1)) or (rt == 1 and rs not in (0, 1))):
                    dynamic_base = True
        if not dynamic_base:
            raise ValueError(f"literal offset pair {hi:#x}/{lo:#x}: no dynamic-base addition")
        high_reloc = "%hi(" in lines[hi_index]
        low_reloc = "%lo(" in lines[lo_index]
        if high_reloc != low_reloc:
            raise ValueError(f"literal offset pair {hi:#x}/{lo:#x}: incomplete relocation pair")
        if high_reloc:
            lines[hi_index] = re.sub(r"%hi\([^)]*\)", hex(hw & 0xFFFF), lines[hi_index], count=1)
            lines[lo_index] = re.sub(r"%lo\([^)]*\)", str(low), lines[lo_index], count=1)
    return "".join(lines)


DATA_WORD = re.compile(r"^(\s*/\*\s+[0-9A-Fa-f]+\s+([0-9A-Fa-f]{8})\s+([0-9A-Fa-f]{8})\s+\*/\s*\.word\s+)(\S+)(.*)$")


def literal_words(text, words):
    """Replace only explicitly reviewed false symbol references in data words.

    Splat names a data word after a symbol when its value happens to fall inside
    the image. Each reviewed entry names the word's address and value; the
    original word encoded at that address must equal the value. Only the
    operand of that one `.word` changes, so the assembled bytes are unchanged.
    """
    lines = text.splitlines(keepends=True)
    at = {}
    for index, line in enumerate(lines):
        match = DATA_WORD.match(line.rstrip("\n"))
        if match:
            at[int(match[2], 16)] = (index, match)
    for entry in words:
        addr, value = int(entry["address"], 0), int(entry["value"], 0)
        if addr not in at:
            raise ValueError(f"literal word {addr:#x}: data word missing")
        index, match = at[addr]
        encoded = int.from_bytes(bytes.fromhex(match[3]), "little")
        if encoded != value:
            raise ValueError(f"literal word {addr:#x}: original word {encoded:#x} differs from {value:#x}")
        operand = match[4]
        if re.fullmatch(r"0[xX][0-9A-Fa-f]+|\d+", operand):
            if int(operand, 0) != value:
                raise ValueError(f"literal word {addr:#x}: literal operand differs")
            continue
        if not re.fullmatch(r"[A-Za-z_.$][\w.$]*", operand):
            raise ValueError(f"literal word {addr:#x}: unexpected operand {operand}")
        ending = "\n" if lines[index].endswith("\n") else ""
        lines[index] = f"{match[1]}0x{value:08X}{match[5]}{ending}"
    return "".join(lines)


def symbol_pairs(text, pairs):
    """Give reviewed `lui`/`addiu` pairs that splat wrote as data words their relocations.

    Splat writes a handwritten routine that is typed as data (its `jr` follows a
    constant table) as `.word` lines, so the comparison target has no relocations
    where the source's `lui $r, %hi(sym)` / `addiu $r, $r, %lo(sym)` has them.
    Each entry names the two word addresses and the symbol. The words must encode
    exactly that pair for one register and the symbol's address, and the symbol
    must be labelled at that address in the same file. Only the two lines change;
    the opcode, register and linked bytes stay the same.
    """
    lines = text.splitlines(keepends=True)
    at, labels = {}, {}
    pending = None
    for index, line in enumerate(lines):
        stripped = line.rstrip("\n")
        label = re.match(r"\s*(?:dlabel|glabel)\s+(\S+)", stripped)
        if label:
            pending = label.group(1)
            continue
        match = DATA_WORD.match(stripped) or INSN.match(stripped)
        if match:
            addr = int(match[2] if match.re is DATA_WORD else match[1], 16)
            at[addr] = (index, match)
            if pending:
                labels[pending] = addr
                pending = None
    for entry in pairs:
        hi, lo, symbol = int(entry["hi"], 0), int(entry["lo"], 0), entry["symbol"]
        if hi not in at or lo not in at:
            raise ValueError(f"symbol pair {hi:#x}/{lo:#x}: word missing")
        if symbol not in labels:
            raise ValueError(f"symbol pair {hi:#x}/{lo:#x}: {symbol} not labelled in this file")
        value = labels[symbol]
        (hi_index, hm), (lo_index, lm) = at[hi], at[lo]
        if "%hi(" in lines[hi_index] and "%lo(" in lines[lo_index]:
            if f"%hi({symbol})" in lines[hi_index] and f"%lo({symbol})" in lines[lo_index]:
                continue
            raise ValueError(f"symbol pair {hi:#x}/{lo:#x}: relocated to another symbol")
        if hm.re is not DATA_WORD or lm.re is not DATA_WORD or not hi_index < lo_index:
            raise ValueError(f"symbol pair {hi:#x}/{lo:#x}: expected two data words")
        hw = int.from_bytes(bytes.fromhex(hm[3]), "little")
        lw = int.from_bytes(bytes.fromhex(lm[3]), "little")
        reg = (hw >> 16) & 31
        if not (hw >> 26 == 15 and (hw >> 21) & 31 == 0 and reg not in (0, 1)
                and lw >> 26 == 9 and (lw >> 21) & 31 == reg and (lw >> 16) & 31 == reg):
            raise ValueError(f"symbol pair {hi:#x}/{lo:#x}: expected lui / addiu of one register")
        for match in (hm, lm):
            if not re.fullmatch(r"0[xX][0-9A-Fa-f]+", match[4]) or int(match[4], 0) != int.from_bytes(
                    bytes.fromhex(match[3]), "little"):
                raise ValueError(f"symbol pair {hi:#x}/{lo:#x}: unexpected operand {match[4]}")
        low = ((lw & 0xFFFF) ^ 0x8000) - 0x8000
        if (((hw & 0xFFFF) << 16) + low) & 0xFFFFFFFF != value:
            raise ValueError(f"symbol pair {hi:#x}/{lo:#x}: encoded address differs from {symbol}")
        ending = "\n" if lines[hi_index].endswith("\n") else ""
        prefix = hm[1][:hm[1].rindex(".word")]
        lines[hi_index] = f"{prefix}lui ${reg}, %hi({symbol}){hm[5]}{ending}"
        ending = "\n" if lines[lo_index].endswith("\n") else ""
        prefix = lm[1][:lm[1].rindex(".word")]
        lines[lo_index] = f"{prefix}addiu ${reg}, ${reg}, %lo({symbol}){lm[5]}{ending}"
    return "".join(lines)


def literal_offset_config(source):
    try:
        unit = Path(source).resolve().relative_to((ROOT / "asm").resolve()).with_suffix("").as_posix()
    except ValueError:
        return {}
    config = ROOT / "config" / "asm_literal_offsets.json"
    if not config.exists():
        return {}
    return json.loads(config.read_text()).get(unit, {})


def literal_offset_pairs(source):
    return literal_offset_config(source).get("pairs", [])


def literal_offset_words(source):
    return literal_offset_config(source).get("words", [])


def literal_offset_symbol_pairs(source):
    return literal_offset_config(source).get("symbol_pairs", [])


def main():
    args = sys.argv[1:]
    rel = args[0] == "--relative-jumptables"
    if rel:
        args = args[1:]
    as_, objcopy, align, out, src, *flags = args
    pairs = literal_offset_pairs(src)
    words = literal_offset_words(src)
    sympairs = literal_offset_symbol_pairs(src)
    if rel or pairs or words or sympairs:
        tmp = out + ".s"
        with open(src, errors="replace") as f:
            text = f.read()
        if pairs:
            text = literal_offsets(text, pairs)
        if words:
            text = literal_words(text, words)
        if sympairs:
            text = symbol_pairs(text, sympairs)
        if rel:
            text = relative_jumptables(text)
        with open(tmp, "w") as f:
            f.write(text)
        src = tmp
    subprocess.check_call([as_] + flags + ["-o", out, src])
    subprocess.check_call([objcopy, "--set-section-alignment", f".text={align}", out])


if __name__ == "__main__":
    main()