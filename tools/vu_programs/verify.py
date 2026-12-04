"""Compare the high-level VU models with decoded instructions from the retail ELF."""

import itertools
import re
import struct
from pathlib import Path

from tools.disc_progress import ELF_SHA, sha, vif_sections, vu_packages
from tools.format_tools import vudis

from . import (
    check_character_shadow,
    check_sprites,
    check_strip,
    check_visibility,
    check_vu0_skinning,
)
from .fog_shadow import (
    bits,
    f32,
    fog6_xyz_w,
    fog18_rgba,
    projected_shadow_passes,
    shadow_adc,
    shadow_vertex,
    thermal_stq,
)
from .particles import (
    draw_program,
    emitter_alpha,
    emitter_rgb,
    particle_randoms,
    spline_point,
)

ROOT = Path(__file__).resolve().parents[2]


def upper_slice(ins, pcs, regs, q):
    """Execute selected upper operations and their paired LOI on seeded vector inputs."""
    regs.update(vf00=[0, 0, 0, 1], ACC=[0] * 4)
    literal = 0
    for pc in pcs:
        _, upper, lower, flags, _ = ins[pc]
        if upper != "NOP":
            opcode, tail = upper.split(" ", 1)
            name, mask = opcode.split(".")
            dst, src, rhs = tail.split(", ")
            left = regs[src][:]
            if rhs == "Q" or rhs == "I":
                right = [q if rhs == "Q" else literal] * 4
            elif rhs[-1] in "xyzw":
                right = [regs[rhs[:-1]]["xyzw".index(rhs[-1])]] * 4
            else:
                right = regs[rhs][:]
            out = regs.setdefault(dst, [0] * 4)
            for c in mask:
                k = "xyzw".index(c)
                a, b = left[k], right[k]
                if name.startswith("MADD"):
                    v = regs["ACC"][k] + a * b
                elif name.startswith("MSUB"):
                    v = regs["ACC"][k] - a * b
                elif name.startswith("ADD"):
                    v = a + b
                elif name.startswith("SUB"):
                    v = a - b
                elif name.startswith("MINI"):
                    v = min(a, b)
                elif name.startswith("MAX"):
                    v = max(a, b)
                elif name.startswith("MUL"):
                    v = a * b
                else:
                    raise AssertionError((pc, opcode))
                out[k] = f32(v)
        if "I" in flags:
            word = int(lower.split("(0x")[1][:-1], 16)
            (literal,) = struct.unpack("<f", struct.pack("<I", word))
    return regs


def run_adc(ins, first, stop, word, clip, sign):
    # State on reaching 0702 or 072d: the preceding IANDs have already
    # extracted word & 2 and word & 15. Only lower operations affect the store.
    vi = [0] * 16
    vi[5], vi[9], vi[10], vi[11] = word & 2, 0x8000, clip, sign
    vi[12], vi[13], vi[14] = 0xFF0, word & 15, word
    pc, pending = first, None
    while pc != stop:
        lower, branch = ins[pc][2], ins[pc][4]
        op, *rest = lower.split(None, 1)
        args = rest[0].split(", ") if rest else []
        nxt, pending = pending, None

        regs = [int(arg[2:]) for arg in args if re.fullmatch(r"vi[0-9]+", arg)]

        if op == "IAND":
            vi[regs[0]] = vi[regs[1]] & vi[regs[2]]
        elif op == "IADDIU":
            vi[regs[0]] = vi[regs[1]] + int(args[2], 0)
        elif op == "IOR":
            vi[regs[0]] = vi[regs[1]] | vi[regs[2]]
        elif op == "ISW.w":
            assert args[1] == "-4(vi08)"
            word = vi[regs[0]]
        elif op.startswith("IB") or op == "B":
            if (
                op == "B"
                or (op == "IBGTZ" and vi[regs[0]] > 0)
                or (op == "IBLEZ" and vi[regs[0]] <= 0)
                or (op == "IBEQ" and vi[regs[0]] == vi[regs[1]])
                or (op == "IBNE" and vi[regs[0]] != vi[regs[1]])
            ):
                pending = branch
        else:
            assert op in ("NOP", "SQ.xyz")
        pc = pc + 1 if nxt is None else nxt
    return word


def shadow_dispatch(ins, flags, types):
    """Execute lower control flow, including delay slots. Bypass vertex bodies only."""
    vi = [0] * 16
    top = 256
    mem = {(15, "x"): len(types), (top, "x"): flags}
    for i, kind in enumerate(types):
        mem[16 + 7 * i + 6, "w"] = kind
    passes = []
    pc, target = 0x664, None
    for _ in range(512):
        if pc == 0x670:  # prepass copies ST.z to ST.w, does not change vi15
            pc = 0x685
        if pc == 0x6A1:  # record accepted for rendering, continue at common tail
            passes.append((vi[15] - 16) // 7)
            pc = 0x742
        if pc == 0x744:
            return passes
        _, _, lower, _, branch = ins[pc]
        nxt, target = target, None
        op, *rest = lower.split(None, 1)
        args = rest[0].split(", ") if rest else []

        def reg(x):
            return int(x[2:])

        def address(x):
            m = re.fullmatch(r"(-?\d+)\(vi(\d+)\)", x)
            return vi[int(m[2])] + int(m[1])

        if op.startswith("ILW."):
            vi[reg(args[0])] = mem[address(args[1]), op[-1]]
        elif op.startswith("ISW."):
            mem[address(args[1]), op[-1]] = vi[reg(args[0])]
        elif op in ("IADDIU", "IADDI"):
            vi[reg(args[0])] = vi[reg(args[1])] + int(args[2], 0)
        elif op == "IAND":
            vi[reg(args[0])] = vi[reg(args[1])] & vi[reg(args[2])]
        elif op == "XTOP":
            vi[reg(args[0])] = top
        elif (
            op == "B"
            or (op == "IBEQ" and vi[reg(args[0])] == vi[reg(args[1])])
            or (op == "IBLEZ" and vi[reg(args[0])] <= 0)
        ):
            target = branch
        elif op not in ("NOP", "XGKICK", "IBEQ", "IBLEZ"):
            raise AssertionError((pc, lower))
        pc = pc + 1 if nxt is None else nxt
    raise AssertionError("dispatcher did not return")


def instructions(blob):
    ins = {}
    for s in vif_sections(blob):
        if s["kind"] == "code":
            at = s["offset"]
            base = struct.unpack_from("<H", blob, at - 4)[0]
            ins.update((r[0], r) for r in vudis.disassemble(blob[at : at + s["size"]], base))
    return ins


def check_particles(ins):
    # The EE supplies three cubic coefficient rows in qwords 19..21.
    cases = 0
    for frac, px, py, m in itertools.product(
        (0, 0.25, 0.75), (-1, 0.25, 1), (-2, 0.5, 2), (-3, 0, 4)
    ):
        rows = ([m, 2, -5, 11], [2, m, 3, -7], [3, -2, m, 8])
        regs = {
            "vf08": [px, py, 0, 0],
            "vf12": [frac] * 4,
            "vf15": rows[0],
            "vf16": rows[1],
            "vf17": rows[2],
            "vf31": [1] * 4,
        }
        pcs = (
            0x29E,
            0x2CC,
            0x2D0,
            0x2D2,
            0x2D6,
            0x2DA,
            0x2E6,
            0x2E7,
            0x2EC,
            0x2F0,
            0x2F1,
            0x2F2,
            0x2F5,
            0x2F6,
            0x2F7,
            0x2FA,
            0x2FB,
            0x2FC,
        )
        actual = upper_slice(ins, pcs, regs, 0)["vf10"]
        assert tuple(actual[:3]) == spline_point(frac, px, py, rows)
        cases += 1
    print(f"PASS: {cases} spline emitter cubic positions")
    colours = 0
    for entry, x, y, f, at in itertools.product(
        (22, 23, 24), (0, 0.25, 1), (0, 0.75, 1), (0.5, 1), (0, 0.25)
    ):
        a, b, c = [8, 20, 11, 0], [24, 55, 81, 0], [7, 125, 231, 0]
        bias = [12, 4, 31, f]
        regs = {"vf03": a, "vf19": c, "vf01": bias, "vf22": [0, 0, 0, at], "vf09": [0, 0, 0, at]}
        if entry == 24:
            regs.update(vf18=[x, y, 0, 0], vf11=b)
            pcs = (0x302, 0x303, 0x304, 0x308, 0x30A, 0x30B, 0x310, 0x311, 0x312)
        else:
            regs.update(vf17=[x, y, 0, 0], vf18=b)
            pcs = range(0x1E9, 0x1F2) if entry == 22 else range(0x27E, 0x286)
        actual = upper_slice(ins, pcs, regs, 0)["vf13"]
        assert tuple(map(int, actual[:3])) == emitter_rgb(entry, a[:3], b, c, x, y, f, at, bias)
        colours += 1
    print(f"PASS: {colours} particle RGB comparisons")
    alphas = 0
    for e, phase, cap, jitter, z in itertools.product(
        (22, 23, 24), (-0.25, 0, 0.25, 0.75, 1), (0, 0.5, 2), (-0.25, 0, 1), (0, 4, 255)
    ):
        fade_in, fade_out, opacity = 2, 1.5, 117
        regs = {"vf03": [0, 0, 0, cap], "vf12": [phase, 1 - phase, 0, 0]}
        if e == 24:
            regs.update(
                vf06=[fade_in, fade_out, 0, 0],
                vf21=[0, 0, jitter, 0],
                vf08=[0, 0, z, 0],
                vf01=[0, 0, 0, opacity],
                vf10=[0] * 4,
            )
            pcs = (
                0x2F8,
                0x2FF,
                0x305,
                0x309,
                0x30E,
                0x30F,
                0x314,
                0x315,
                0x316,
                0x317,
                0x318,
                0x319,
                0x31B,
            )
        else:
            regs.update(vf09=[fade_in, fade_out, 0, 0], vf20=[0, 0, jitter, 0], vf04=[0, 0, z, 0])
            first = 0x1D5 if e == 22 else 0x26A
            pcs = range(first, first + 8)
        a = upper_slice(ins, pcs, regs, 0)["vf13"][3]
        assert int(a) == emitter_alpha(e, phase, fade_in, fade_out, cap, jitter, z, opacity)
        alphas += 1
    print(f"PASS: {alphas} emitter alpha comparisons")
    for e, first in ((22, 0x1F8), (23, 0x28C), (24, 0x325)):
        for special, alternate in itertools.product((-1, 0, 1), repeat=2):
            pc = first
            for reg, val in (("vi06", special), ("vi05", alternate)):
                assert ins[pc][2].startswith("IBGTZ " + reg) and ins[pc + 1][2] == "NOP"
                if val > 0:
                    pc = ins[pc][4]
                    break
                pc += 2
            assert ins[pc][2].startswith("B ") and ins[pc + 1][2] == "NOP"
            assert (
                ins[pc][4]
                == {20: 0xBC, 21: 0x114, 25: 0x335, 26: 0x399}[draw_program(e, special, alternate)]
            )
    print("PASS: 27 particle draw-program selections")


def check_randoms(ins):
    def asfloat(word):
        return struct.unpack("<f", struct.pack("<I", word))[0]

    count = 0
    for emitter, first, last in ((22, 0x1A0, 0x1BB), (23, 0x236, 0x251), (24, 0x2C3, 0x2F9)):
        for seed in ((0, 0, 0, 0), (0.25, 1, 1.75, 2), (0.001, 0.63, 1.27, 1.94)):
            seed = [f32(x + 1.0) for x in seed]
            state = bits(seed[0]) & 0x7FFFFF
            for particle in range(64):
                expected, end = particle_randoms(emitter, seed, state)
                registers = {27: list(map(bits, seed))}
                actual = {}
                acc = None
                for pc in range(first, last + 1):
                    _, upper, lower, _, _ = ins[pc]
                    if upper == "MULAi.xyzw ACC, vf27, I":
                        assert any(ins[i][2] == "LOI 5 (0x40a00000)" for i in range(pc - 2, pc))
                        acc = [f32(asfloat(v) * 5) for v in registers[27]]
                    if upper == "MADDw.xyzw vf27, vf31, vf00w":
                        registers[27] = [bits(f32(v + 1.0)) for v in acc]
                    if lower == "MR32.xyzw vf27, vf27":
                        registers[27] = registers[27][1:] + registers[27][:1]
                    if lower.startswith("RXOR R, vf27"):
                        state ^= registers[27]["xyzw".index(lower[-1])] & 0x7FFFFF
                    if lower.startswith(("RGET.", "RNEXT.")):
                        op, arg = lower.split(" ", 1)
                        lane = "xyzw".index(op[-1])
                        reg = int(arg.split(",")[0][2:])
                        if op.startswith("RNEXT"):
                            state = ((state * 2) | (((state >> 4) & 1) ^ (state >> 22))) % (1 << 23)
                        actual[reg, lane] = registers.setdefault(reg, [0] * 4)[lane] = (
                            0x3F800000 | state
                        )
                assert actual == expected and state == end
                seed = list(map(asfloat, registers[27]))
                count += 1
    print(f"PASS: {count} consecutive particle random-vector updates")


def main():
    if not __debug__:
        raise SystemExit(
            "Run the verifier without Python optimization so that comparisons are enabled."
        )
    elf = (ROOT / "orig/SCUS_972.64").read_bytes()
    assert sha(elf) == ELF_SHA
    pages = {
        i: instructions(b)
        for kind, i, _, b in vu_packages(elf)
        if kind == "VU1" and i in (0, 1, 2, 3, 4)
    }
    ins = pages[0]
    vu0 = {i: instructions(b) for kind, i, _, b in vu_packages(elf) if kind == "VU0"}
    vis = vu0[0]
    print(f"PASS: {check_visibility.check(vis)} VU0 box visibility records")
    print(f"PASS: {check_visibility.check_queries(vis)} VU0 box and triangle queries")
    print(f"PASS: {check_vu0_skinning.check(vu0[1])} VU0 rigid and blended positions")
    print(f"PASS: {check_vu0_skinning.check_load_only(vu0[2])} VU0 header-load dispatch slots")
    count6 = count18 = dispatch = 0
    for off, slope, q in itertools.product(
        (-128, 0, 1, 4096), (-32, 0, 16, 4080), (0.25, 0.5, 1, 2)
    ):
        coeff = [8388608 + off, 0, 0, slope]
        r = {"vf06": [0] * 4, "vf09": [0] * 4, "vf11": coeff, "vf12": [0] * 4}
        pcs = (0x3D2, 0x3D3, 0x3D5, 0x3D6, 0x3D7, 0x3EC, 0x3F5, 0x3F6, 0x3FA, 0x3FE)
        word = bits(upper_slice(ins, pcs, r, q)["vf19"][3])
        assert word == fog6_xyz_w(coeff, 0, q)
        # Check the lower path deriving the ADC word from the upper result.
        assert [ins[p][2] for p in (0x413, 0x416, 0x417, 0x418)] == [
            "MTIR vi10, vf19w",
            "IADDIU vi06, vi00, 0xff0",
            "IAND vi10, vi10, vi06",
            "IOR vi10, vi10, vi11",
        ]
        assert (word & 0xFF0) | 0x8000 == fog6_xyz_w(coeff, 0, q, True)
        count6 += 1
    for offset, intercept, slope, q in itertools.product(
        (0, 0.5), (-2, -1, 0), (-1, 0.5, 2), (0.25, 0.5, 1, 2)
    ):
        src = [20, 100, 42, 128]
        fog = [180, 10, 98, 256]
        coeff = [0, intercept, slope, 0]
        r = {"vf06": [0, 0, 0, offset], "vf09": [0] * 4, "vf11": coeff, "vf12": fog, "vf21": src}
        pcs = (
            0x754,
            0x755,
            0x767,
            0x769,
            0x76A,
            0x76B,
            0x772,
            0x773,
            0x777,
            0x77C,
            0x780,
            0x781,
            0x782,
        )
        actual = tuple(map(bits, upper_slice(ins, pcs, r, q)["vf24"]))
        assert actual == fog18_rgba(coeff, offset, q, src, fog)
        count18 += 1
    for n in range(4):
        for types in itertools.product((0, 1, 2, 3), repeat=n):
            for flags in (0, 0x10, 0x20, 0x30, 0x80, 0x91):
                assert shadow_dispatch(ins, flags, types) == projected_shadow_passes(flags, types)
                dispatch += 1
    print(
        f"PASS: {count6} fog-field cases (both ADC states), {count18} colour cases, {dispatch} shadow dispatch cases"
    )
    checked = 0
    for adc, fog, mark, outside, sign in itertools.product(
        (0, 0x8000), (0, 0x7F0, 0xFF0), range(16), (0, 1), (0, 0x80)
    ):
        word = adc | fog | mark
        expected = shadow_adc(word, outside, sign)
        for start, end in ((0x702, 0x712), (0x72D, 0x73D)):
            assert run_adc(ins, start, end, word, outside, sign) == expected
            checked += 1
    print(f"PASS: {checked} ADC comparisons across both vertex loops")
    cases = 0
    for x, y, z, w, base_q, kind in itertools.product(
        (-2, 3), (-1, 2), (0, 4), (0.5, 1, 4), (0.25, 1), (0, 1, 2, 3)
    ):
        clip, scale, offset = [x, y, z, w], [2, 4, 8, 1], [1, 2, 16, 0]
        q = 1 / w
        r = {
            "vf16": clip,
            "vf05": scale,
            "vf06": offset,
            "vf24": [0, 0, 0, base_q],
            "vf20": [0, 0, 1, 0],
            "vf09": [0] * 4,
            "vf29": [128] * 4,
        }
        pcs = [0x6D3, 0x6D4, 0x6DD, 0x6DE, 0x6E2, 0x6E5, 0x6FC]
        if kind in (2, 3):
            pcs += [0x719, 0x71B, 0x71C]
        r = upper_slice(ins, pcs, r, q)
        # Both paths FTOI0 all four lanes before SQ'ing the colour.
        conversion = 0x725 if kind in (2, 3) else 0x6FA
        assert ins[conversion][1] == "FTOI0.xyzw vf31, vf30"
        actual = (tuple(r["vf21"][:3]), tuple(map(int, r["vf30"])))
        assert actual == shadow_vertex(clip, scale, offset, q, base_q, kind)
        cases += 1
    print(f"PASS: {cases} projected shadow texture and colour comparisons")
    print(f"PASS: {check_strip.check(pages[2])} strip winding, ADC and queue decisions")
    print(f"PASS: {check_strip.check_guarded(pages[2])} guarded-strip decisions")
    check_particles(pages[1])
    check_randoms(pages[1])
    print(f"PASS: {check_sprites.check(pages[1])} particle draw packet qwords")
    print(
        f"PASS: {check_character_shadow.check(pages[3])} character shadow cache and packet qwords"
    )
    ins = pages[4]
    cases = 0
    for x, y, q in itertools.product(
        (-1.5, -1, -0.25, 0, 0.5, 1, 1.25), (-1, 0, 0.75, 1), (0.25, 0.5, 1, 2)
    ):
        # Same texture mapping, different source of the normal and reciprocal w.
        r = {"vf17": [x, y, 0, 0]}
        rigid = upper_slice(ins, (0x52, 0x53, 0x54, 0x6F, 0x70, 0x74), r, q)["vf16"][:3]
        r = {"vf13": [x, y, 0, 0], "vf14": [0, 0, q, 0]}
        cached = upper_slice(ins, (0x3ED, 0x3EE, 0x3F8, 0x3FA, 0x3FB, 0x400), r, q)["vf16"][:3]
        assert tuple(rigid) == tuple(cached) == thermal_stq(x, y, q)
        cases += 1
    print(f"PASS: {cases} thermal texture cases through each of two paths")


if __name__ == "__main__":
    main()
