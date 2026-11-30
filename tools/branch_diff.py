#!/usr/bin/env python3
"""Explain fixed-address MIPS branch differences; never certify a match.

Inputs must be linked little-endian MIPS ELF32 files. Common integer branches
are decoded; unsupported instructions remain unknown. Raw differences are not
masked. First-access witnesses are bounded straight-line observations, not
compiler liveness, ABI, memory-safety, or behavioral-equivalence proofs.
"""
import argparse
import hashlib
import json
from pathlib import Path
import struct
import sys

from elftools.common.exceptions import ELFError
from elftools.elf.elffile import ELFFile
from elftools.elf.relocation import RelocationSection


REGISTERS = (
    "zero at v0 v1 a0 a1 a2 a3 t0 t1 t2 t3 t4 t5 t6 t7 "
    "s0 s1 s2 s3 s4 s5 s6 s7 t8 t9 k0 k1 gp sp fp ra"
).split()
LOOKAHEAD = 16


def signed16(value):
    return (value & 0xFFFF ^ 0x8000) - 0x8000


def branch(word, address):
    op, rs, rt = word >> 26, word >> 21 & 31, word >> 16 & 31
    names = {4: "beq", 5: "bne", 6: "blez", 7: "bgtz",
             20: "beql", 21: "bnel", 22: "blezl", 23: "bgtzl"}
    if op in names:
        if op in (6, 7, 22, 23) and rt:
            return None
        mnemonic = names[op]
        operands = [REGISTERS[rs], REGISTERS[rt]] if op in (4, 5, 20, 21) else [REGISTERS[rs]]
        likely = op >= 20
    elif op == 1 and rt in (0, 1, 2, 3):
        mnemonic = {0: "bltz", 1: "bgez", 2: "bltzl", 3: "bgezl"}[rt]
        operands, likely = [REGISTERS[rs]], rt >= 2
    else:
        return None
    return {
        "mnemonic": mnemonic, "condition": mnemonic[:-1] if likely else mnemonic,
        "operands": operands, "likely": likely,
        "target": (address + 4 + signed16(word) * 4) & 0xFFFFFFFF,
        "fallthrough": (address + 8) & 0xFFFFFFFF,
        "delay_on_taken": True, "delay_on_fallthrough": not likely,
    }


def effects(word, address):
    op, rs, rt, rd, function = word >> 26, word >> 21 & 31, word >> 16 & 31, word >> 11 & 31, word & 63
    decoded = branch(word, address)
    if decoded:
        return {"known": True, "mnemonic": decoded["mnemonic"], "control": True,
                "reads": [r for r in decoded["operands"] if r != "zero"], "writes": [], "memory": None}
    mnemonic, reads, writes, memory, control = None, [], [], None, False
    loads = {0x20: "lb", 0x21: "lh", 0x23: "lw", 0x24: "lbu",
             0x25: "lhu", 0x27: "lwu", 0x37: "ld", 0x1E: "lq"}
    stores = {0x28: "sb", 0x29: "sh", 0x2B: "sw", 0x3F: "sd", 0x1F: "sq"}
    immediate = {8: "addi", 9: "addiu", 10: "slti", 11: "sltiu",
                 12: "andi", 13: "ori", 14: "xori", 24: "daddi", 25: "daddiu"}
    binary = {0x20: "add", 0x21: "addu", 0x22: "sub", 0x23: "subu",
              0x24: "and", 0x25: "or", 0x26: "xor", 0x27: "nor",
              0x2A: "slt", 0x2B: "sltu", 0x2C: "dadd", 0x2D: "daddu",
              0x2E: "dsub", 0x2F: "dsubu", 4: "sllv", 6: "srlv", 7: "srav"}
    shifts = {0: "sll", 2: "srl", 3: "sra", 0x38: "dsll", 0x3A: "dsrl",
              0x3B: "dsra", 0x3C: "dsll32", 0x3E: "dsrl32", 0x3F: "dsra32"}
    if op in loads:
        mnemonic, reads, writes, memory = loads[op], [rs], [rt], "read"
    elif op in stores:
        mnemonic, reads, memory = stores[op], [rs, rt], "write"
    elif op in immediate:
        mnemonic, reads, writes = immediate[op], [rs], [rt]
    elif op == 15:
        mnemonic, writes = "lui", [rt]
    elif op == 0 and function in binary:
        mnemonic, reads, writes = binary[function], [rs, rt], [rd]
    elif op == 0 and function in shifts:
        mnemonic, reads, writes = shifts[function], [rt], [rd]
    elif op in (2, 3):
        mnemonic, control = ("j" if op == 2 else "jal"), True
        writes = [31] if op == 3 else []
    elif op == 0 and function in (8, 9):
        mnemonic, reads, control = ("jr" if function == 8 else "jalr"), [rs], True
        writes = [rd] if function == 9 else []
    return {"known": mnemonic is not None, "mnemonic": mnemonic, "control": control,
            "reads": sorted({REGISTERS[r] for r in reads if r}),
            "writes": sorted({REGISTERS[r] for r in writes if r}), "memory": memory}


def first_access(words, start, register, address):
    for index in range(start, min(len(words), start + LOOKAHEAD)):
        word = words[index]
        decoded = effects(word, address + index * 4)
        outcome = ("unknown_instruction" if not decoded["known"] else
                   "read" if register in decoded["reads"] else
                   "control_boundary" if decoded["control"] else
                   "overwritten" if register in decoded["writes"] else None)
        if outcome:
            return {"outcome": outcome, "offset": index * 4, "word": word, **decoded}
    return {"outcome": "function_boundary" if len(words) <= start + LOOKAHEAD else "lookahead_limit"}


def analyze(reference, candidate, address, reference_relocations=None, candidate_relocations=None):
    if not reference or len(reference) != len(candidate) or len(reference) % 4:
        raise ValueError("ranges must have the same positive, word-aligned size")
    if address < 0 or address % 4 or address + len(reference) > 0x100000000:
        raise ValueError("range must fit word-aligned 32-bit addresses")
    left = struct.unpack("<%dI" % (len(reference) // 4), reference)
    right = struct.unpack("<%dI" % (len(candidate) // 4), candidate)
    differences = []
    for index, (old, new) in enumerate(zip(left, right)):
        if old == new:
            continue
        offset = index * 4
        a, b = branch(old, address + offset), branch(new, address + offset)
        kind = "instruction"
        if a and b:
            if (a["condition"], a["operands"]) != (b["condition"], b["operands"]):
                kind = "branch_condition"
            elif a["target"] != b["target"]:
                kind = "branch_target"
            elif a["likely"] != b["likely"]:
                kind = "branch_likely"
        row = {"offset": offset, "address": address + offset, "kind": kind,
               "reference_word": old, "candidate_word": new,
               "reference_effects": effects(old, address + offset),
               "candidate_effects": effects(new, address + offset),
               "reference_branch": a, "candidate_branch": b,
               "reference_relocations": (reference_relocations or {}).get(offset, []),
               "candidate_relocations": (candidate_relocations or {}).get(offset, [])}
        if index:
            previous_address = address + offset - 4
            previous = {label: {"word": words[index - 1], **effects(words[index - 1], previous_address)}
                        for label, words in (("reference", left), ("candidate", right))}
            if any(item["control"] for item in previous.values()):
                row["delay_slot_of"] = {"address": previous_address, **previous}
        if a or b:
            row["delay_slots"] = {}
            for label, words in (("reference", left), ("candidate", right)):
                slot = None
                if index + 1 < len(words):
                    word = words[index + 1]
                    slot = {"word": word, **effects(word, address + offset + 4)}
                    slot["relocations"] = ((reference_relocations if label == "reference" else candidate_relocations) or {}).get(offset + 4, [])
                    slot["fallthrough_first_access"] = {
                        register: first_access(words, index + 2, register, address)
                        for register in slot["writes"]
                    }
                row["delay_slots"][label] = slot
        differences.append(row)
    return {
        "diagnostic_only": True, "address": address, "size": len(reference),
        "word_difference_count": len(differences), "differences": differences,
        "limits": "Unmasked linked bytes. First access stops at calls/control flow, unknown instructions, "
                  "the range end or 16 instructions. It is not compiler liveness, memory safety, "
                  "behavioral equivalence, or whole-object acceptance.",
    }


def read_image(path, address, size):
    with Path(path).open("rb") as stream:
        digest = hashlib.sha256()
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(chunk)
        stream.seek(0)
        elf = ELFFile(stream)
        if elf.elfclass != 32 or not elf.little_endian or elf["e_machine"] != "EM_MIPS" or elf["e_type"] != "ET_EXEC":
            raise ValueError(f"{path}: expected a linked little-endian MIPS ELF32 executable")
        images = [segment for segment in elf.iter_segments()
                  if segment["p_type"] == "PT_LOAD" and segment["p_vaddr"] <= address
                  and address + size <= segment["p_vaddr"] + segment["p_filesz"]]
        if len(images) != 1:
            raise ValueError(f"{path}: range is not in exactly one file-backed load segment")
        segment = images[0]
        offset = address - segment["p_vaddr"]
        data = segment.data()[offset:offset + size]
        if len(data) != size:
            raise ValueError(f"{path}: truncated executable range")
        relocations = {}
        for section in elf.iter_sections():
            if not isinstance(section, RelocationSection):
                continue
            owner = elf.get_section(section["sh_info"])
            if owner["sh_addr"] >= address + size or owner["sh_addr"] + owner["sh_size"] <= address:
                continue
            symbols = elf.get_section(section["sh_link"])
            for relocation in section.iter_relocations():
                absolute = relocation["r_offset"]
                if not owner["sh_addr"] <= absolute < owner["sh_addr"] + owner["sh_size"]:
                    raise ValueError(f"{path}: executable relocation is outside its owning section")
                if address <= absolute < address + size:
                    symbol = symbols.get_symbol(relocation["r_info_sym"])
                    relocations.setdefault(absolute - address, []).append({
                        "type": relocation["r_info_type"], "symbol": symbol.name,
                        "symbol_undefined": symbol["st_shndx"] == "SHN_UNDEF",
                    })
        return data, relocations, digest.hexdigest()


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("reference", type=Path)
    parser.add_argument("candidate", type=Path)
    parser.add_argument("--address", type=lambda value: int(value, 0), required=True)
    parser.add_argument("--size", type=lambda value: int(value, 0), required=True)
    args = parser.parse_args(argv)
    try:
        if args.size <= 0 or args.size % 4 or args.address < 0 or args.address % 4 or args.address + args.size > 0x100000000:
            raise ValueError("provide a positive word-aligned size and a word-aligned 32-bit range")
        reference, reference_relocations, reference_sha = read_image(args.reference, args.address, args.size)
        candidate, candidate_relocations, candidate_sha = read_image(args.candidate, args.address, args.size)
        result = analyze(reference, candidate, args.address, reference_relocations, candidate_relocations)
        result["inputs"] = {"reference": str(args.reference), "candidate": str(args.candidate),
                            "reference_sha256": reference_sha, "candidate_sha256": candidate_sha}
        print(json.dumps(result, indent=2))
    except (OSError, ValueError, ELFError) as error:
        parser.exit(2, f"{parser.prog}: {error}\n")
    return 0


if __name__ == "__main__":
    sys.exit(main())
