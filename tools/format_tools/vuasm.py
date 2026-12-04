"""Assemble the upper/lower VU microinstruction pairs printed by vupackage."""
import re
import struct


LANES = "xyzw"
UPPER = {}
LOWER = {}


def define(table, names, start, operands, step=1):
    for i, name in enumerate(names.split()):
        table[name] = (start + i * step, operands.split())


def upper_special(index):
    return 0x3c + (index & 3) + ((index >> 2) << 6)


for group, name in enumerate("ADD SUB MADD MSUB MAX MINI MUL".split()):
    for lane, suffix in enumerate(LANES):
        define(UPPER, name + suffix, group * 4 + lane, "fd fs ft" + suffix)
for op, name in enumerate("MULq MAXi MULi MINIi ADDq MADDq ADDi MADDi SUBq MSUBq SUBi MSUBi".split(), 28):
    define(UPPER, name, op, "fd fs " + name[-1].upper())
define(UPPER, "ADD MADD MUL MAX SUB MSUB OPMSUB MINI", 40, "fd fs ft")
for group, name in enumerate("ADDA SUBA MADDA MSUBA".split()):
    for lane, suffix in enumerate(LANES):
        define(UPPER, name + suffix, upper_special(4 * group + lane), "ACC fs ft" + suffix)
for index, name in enumerate("ITOF0 ITOF4 ITOF12 ITOF15 FTOI0 FTOI4 FTOI12 FTOI15".split(), 16):
    define(UPPER, name, upper_special(index), "ft fs")
for lane, suffix in enumerate(LANES):
    define(UPPER, "MULA" + suffix, upper_special(24 + lane), "ACC fs ft" + suffix)
for index, name in enumerate("MULAq ABS MULAi CLIPw ADDAq MADDAq ADDAi MADDAi SUBAq MSUBAq SUBAi MSUBAi ADDA MADDA MULA - SUBA MSUBA OPMULA NOP".split(), 28):
    if name == "-":
        continue
    args = {"ABS": "ft fs", "CLIPw": "fs ft", "NOP": ""}.get(name)
    if args is None:
        args = "ACC fs " + (name[-1].upper() if name[-1] in "qi" else "ft")
    define(UPPER, name, upper_special(index), args)

for op, name, args in [
    (0, "LQ", "ft off(is)"), (1, "SQ", "fs off(it)"),
    (4, "ILW", "it off(is)"), (5, "ISW", "it off(is)"),
    (8, "IADDIU", "it is u15"), (9, "ISUBIU", "it is u15"),
    (16, "FCEQ FCSET FCAND FCOR", "vi01 u24"), (20, "FSEQ", "it u12"),
    (21, "FSSET", "u12"), (22, "FSAND FSOR", "it u12"),
    (24, "FMEQ", "it is"), (26, "FMAND FMOR", "it is"), (28, "FCGET", "it"),
    (32, "B", "target"), (33, "BAL", "it target"), (36, "JR", "is"),
    (37, "JALR", "it is"), (40, "IBEQ IBNE", "it is target"),
    (44, "IBLTZ IBGTZ IBLEZ IBGEZ", "is target")
]:
    define(LOWER, name, op << 25, args, 1 << 25)

for code, name, args in [
    (0x30, "IADD ISUB", "id is it"), (0x32, "IADDI", "it is s5"),
    (0x34, "IAND IOR", "id is it"), (0x33c, "NOP", ""),
    (0x33c, "MOVE MR32", "ft fs"), (0x37c, "LQI", "ft (is++)"),
    (0x37d, "SQI", "fs (it++)"), (0x37e, "LQD", "ft (--is)"),
    (0x37f, "SQD", "fs (--it)"), (0x3bc, "DIV", "Q fs.l ft.l"),
    (0x3bd, "SQRT", "Q ft.l"), (0x3be, "RSQRT", "Q fs.l ft.l"),
    (0x3bf, "WAITQ", ""), (0x3fc, "MTIR", "it fs.l"),
    (0x3fd, "MFIR", "ft is"), (0x3fe, "ILWR ISWR", "it (is)"),
    (0x43c, "RNEXT RGET", "ft R"), (0x43e, "RINIT RXOR", "R fs.l"),
    (0x67c, "MFP", "ft P"), (0x6bc, "XTOP XITOP", "it"), (0x6fc, "XGKICK", "is"),
    (0x73c, "ESADD ERSADD ELENG ERLENG", "P fs"), (0x77c, "EATANxy EATANxz ESUM", "P fs"),
    (0x7bc, "ESQRT ERSQRT ERCPR", "P fs.l"), (0x7bf, "WAITP", ""),
    (0x7fc, "ESIN EATAN EEXP", "P fs.l")
]:
    define(LOWER, name, 0x80000000 | code, args)

MASKED_LOWER = set("LQ SQ ILW ISW MOVE MR32 LQI SQI LQD SQD MFIR ILWR ISWR RNEXT RGET MFP ELENG ERLENG".split())


def integer(token, bits, signed=False):
    value = int(token, 0)
    low = -(1 << (bits - 1)) if signed else 0
    if not low <= value < low + (1 << bits):
        raise ValueError(f"{token} outside {bits}-bit range")
    return value & ((1 << bits) - 1)


def register(field, token):
    bank, slot = field[:2]
    match = re.fullmatch("v" + bank + r"(\d+)([xyzw]?)", token)
    if not match or int(match[1]) >= (32 if bank == "f" else 16):
        raise ValueError(f"invalid register {token} for {field}")
    word = int(match[1]) << {"s": 11, "t": 16, "d": 6}[slot]
    suffix = field[2:]
    if suffix == ".l" and match[2]:
        return word | (LANES.index(match[2]) << (21 if slot == "s" else 23))
    if suffix != match[2]:
        raise ValueError(f"expected {field}, got {token}")
    return word


def operand(field, token, pc, labels, slots):
    if field in ("ACC", "I", "Q", "P", "R", "vi01"):
        if token != field:
            raise ValueError(f"expected {field}, got {token}")
        return 0
    if "(" in field:
        offset, form = field.split("(", 1)
        reg = "is" if "is" in form else "it"
        pattern = re.escape("(" + form).replace(reg, r"(vi\d+)")
        if offset:
            pattern = r"([^()]+)" + pattern
        match = re.fullmatch(pattern, token)
        if not match:
            raise ValueError(f"expected {field}, got {token}")
        return register(reg, match.groups()[-1]) | (integer(match[1], 11, True) if offset else 0)
    if field == "target":
        if token.startswith("@"):
            target = int(token[1:], 0)
        elif token in labels:
            target = labels[token]
        else:
            raise ValueError(f"undefined label {token}")
        if not 0 <= target < slots:
            raise ValueError(f"branch target outside micro memory: {token}")
        displacement = (target - pc - 1 + slots // 2) % slots - slots // 2
        return displacement & 0x7ff
    if field == "s5":
        return integer(token, 5, True) << 6
    if field.startswith("u"):
        value = integer(token, int(field[1:]))
        return value if field == "u24" else ((value & ~0x7ff) << 10) | (value & 0x7ff)
    return register(field, token)


def operation(table, text, pc, labels, slots):
    mnemonic, *tail = text.split(None, 1)
    name, dot, mask = mnemonic.partition(".")
    if name not in table:
        raise ValueError(f"unknown operation {name}")
    masked = name != "NOP" if table is UPPER else name in MASKED_LOWER
    if bool(dot) != masked or mask != "".join(c for c in LANES if c in mask):
        raise ValueError(f"invalid destination mask on {mnemonic}")
    word, fields = table[name]
    words = [arg.strip() for arg in tail[0].split(",")] if tail else []
    if len(words) != len(fields):
        raise ValueError(f"expected {len(fields)} operands for {name}")
    word |= sum(8 >> i for i, c in enumerate(LANES) if c in mask) << 21
    for field, token in zip(fields, words):
        word |= operand(field, token, pc, labels, slots)
    return word


def pair(text, pc, labels, slots):
    """Encode '[flags] upper | lower'. LOI takes the exact 32-bit float literal."""
    halves = text.split("|")
    if len(halves) != 2 or not all(s.strip() for s in halves):
        raise ValueError("expected upper | lower")
    upper, lower = (s.strip() for s in halves)
    flags = ""
    if upper.startswith("["):
        match = re.fullmatch(r"\[([IEMDT]+)\]\s+(.+)", upper)
        if not match or len(set(match[1])) != len(match[1]):
            raise ValueError("invalid upper flags")
        flags, upper = match.groups()
    hi = operation(UPPER, upper, pc, labels, slots)
    hi |= sum(1 << (31 - "IEMDT".index(c)) for c in flags)
    literal = lower.split()
    if (literal[0] == "LOI") != ("I" in flags):
        raise ValueError("LOI requires the I flag and vice versa")
    if "I" in flags:
        if len(literal) != 2:
            raise ValueError("expected LOI literal")
        lo = integer(literal[1], 32)
    else:
        lo = operation(LOWER, lower, pc, labels, slots)
    return struct.pack("<II", lo, hi)
