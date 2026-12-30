"""Verify regional ELF containers and inventory gaps outside tracked data and code."""
import argparse
import bisect
import hashlib
import json
import os
import re
import shlex
import struct
import subprocess
from pathlib import Path

from tools import elf_rebuild, region_match, region_progress
from tools.region_match import ObjX


def codec_extents(us, image, korean):
    """Compare the three excluded assembly routines to the verified US link."""
    for name, src, pal, kor, size in (
        ("CalcCostFunc", 0x316ED8, 0x318720, 0x31A4F0, 324),
        ("NellyLog2", 0x323660, 0x324EA8, 0x326C78, 116),
        ("NellyInvLog2", 0x3236D8, 0x324F20, 0x326CF0, 152),
    ):
        dst = kor if korean else pal
        i, j = src - us.vaddr, dst - image.vaddr
        expected = us.bytes[i:i + size]
        if len(expected) != size or image.bytes[j:j + size] != expected:
            raise ValueError(f"{name}: regional assembly bytes differ from US link")
        yield src, dst, size


def relocated_helper(us, src, size, targets):
    """Rebuild a complete string helper whose only fixups are direct calls."""
    result = bytearray()
    for pc in range(src, src + size, 4):
        word = us.word(pc)
        if word >> 26 in (2, 3):
            target = region_progress.field_value(us, us.gp, pc, region_progress.R_MIPS_26, None)
            if target not in targets:
                raise ValueError(f"unverified helper call at {pc:#x}")
            word = (word & 0xFC000000) | (targets[target] >> 2)
        result.extend(struct.pack("<I", word))
    return result


def helper_locations(korean):
    return (
        (0x13B480, (0x288BC0, 0x291910, 0x2950E0)),
        (0x13BFE0, (0x289700, 0x292AA0, 0x296040, 0x336170)),
        (0x13BCB0, (0x28BD70, 0x2A44A0, 0x3352F0)),
        (0x13D680, (0x29E900,)),
        (0x13D710, (0x29EDC0,)),
    ) if korean else (
        (0x13B480, (0x288600, 0x294240)),
        (0x13BFE0, (0x289140, 0x2951D0, 0x333FF0)),
        (0x13BCB0, (0x28B8F0, 0x2A3160, 0x333140)),
        (0x13D680, (0x29DB10,)),
        (0x13D710, (0x29DFD0,)),
    )


def helper_copies(us, image, carried, korean):
    targets = {src: dst for src, (dst, _) in carried.items()}
    for src, copies in helper_locations(korean):
        original, size = carried[src]
        expected = relocated_helper(us, src, size, targets)
        for addr in (original, *copies):
            i = addr - image.vaddr
            if image.bytes[i:i + size] != expected:
                raise ValueError(f"regional string helper differs at {addr:#x}")
        for addr in copies:
            yield addr, size, src


def link_section(obj, sec, us, src, calls, data):
    """Relocate the compiler section, not a slice of PAL retail code."""
    result = bytearray(obj.data[sec])
    for off, kind, sym in obj.relocs[sec]:
        word = obj.word(sec, off)
        if kind == region_progress.R_MIPS_26:
            if us is None:
                if word & 0x03FFFFFF:
                    raise ValueError("unexpected PAL call addend")
                target = obj.symbols[sym][0]
            else:
                target = region_progress.field_value(us, us.gp, src + off, kind, None)
            word = (word & 0xFC000000) | (calls[target] >> 2)
        elif kind in (region_progress.R_MIPS_HI16, region_progress.R_MIPS_LO16):
            label = obj.symbols[sym][0]
            partner = obj.pairs[sec][off]
            hi, lo = (off, partner) if kind == region_progress.R_MIPS_HI16 else (partner, off)
            addend = ((obj.word(sec, hi) & 0xFFFF) << 16) + region_progress.s16(obj.word(sec, lo) & 0xFFFF)
            addr = data[label] + addend
            if kind == region_progress.R_MIPS_HI16:
                addr = (addr + 0x8000) >> 16
            word = (word & 0xFFFF0000) | (addr & 0xFFFF)
        else:
            raise ValueError(f"unsupported helper relocation {kind} at {src + off:#x}")
        struct.pack_into("<I", result, off, word)
    return result


def template_locations(calls, korean):
    globals_ = dict(cTimerDisable_m_bEnable=0x53E9B0, g_ProfileLockDepth=0x53E9B8,
                    _impure_ptr=0x4904B8, D_0049ADE0=0x4A1F70, D_0049AE90=0x4A2020,
                    dat_00493A20=0x49B000)

    def strings(errors, terminator):
        return dict(D_004A97C0=errors, D_004A97E0=errors + 32, D_004A9800=errors + 64,
                    D_0048B430=terminator, D_0048B438=terminator + 8)

    globals_.update(strings(0x4B0950, 0x4921B8))
    variants = {0x138B70: [(addr, {}, {}) for addr in (0x289050, 0x294AF0, 0x333050)],
                0x28A860: [], 0x28ADE0: [],
                0x3FE0B0: [(0x420160, {"dat_00493A20": 0x49B020}, {})],
                0x135FB0: [(0x29F240, {}, {0x13A130: calls[0x4145A0]})],
                0x134E80: [(0x29F2B0, {}, {0x134EE0: calls[0x4145A0]})]}
    if korean:
        globals_ = dict(cTimerDisable_m_bEnable=0x54B4A0, g_ProfileLockDepth=0x54B4A8,
                        _impure_ptr=0x495D38, D_0049ADE0=0x4A7B10, D_0049AE90=0x4A7BC0,
                        dat_00493A20=0x4A0B10)
        globals_.update(strings(0x4B64C0, 0x497A40))
        variants[0x138B70] = [(a, {}, {}) for a in (0x289610, 0x2921C0, 0x295990, 0x335200)]
        variants[0x3FE0B0] = [(0x423AA0, {"dat_00493A20": 0x4A0B30}, {})]
        variants[0x135FB0] = [(0x2A04D0, {}, {0x13A130: calls[0x4145A0]})]
        variants[0x134E80] = [(0x2A0540, {}, {0x134EE0: calls[0x4145A0]})]
    for replace, reserve, errors, terminator in ((
        (0x288CB0, 0x2892D0, 0x4B62A0, 0x497A00),
        (0x291990, 0x291E80, 0x4B6810, 0x497C50),
        (0x295160, 0x295650, 0x4B6B60, 0x497C70),
        (0x335940, 0x335E30, 0x4C5DD0, 0x49EF78),
    ) if korean else (
        (0x2886F0, 0x288D10, 0x4B0740, 0x492178),
        (0x2942C0, 0x2947B0, 0x4B0F80, 0x4923D0),
        (0x3337C0, 0x333CB0, 0x4C01B0, 0x499478),
    )):
        bindings = strings(errors, terminator)
        if reserve in (0x288D10, 0x2892D0):
            bindings["D_004A9800"] = errors + 96
        variants[0x28A860].append((replace, bindings, {}))
        variants[0x28ADE0].append((reserve, bindings, {}))

    return globals_, variants


def template_copies(root, us, image, carried, sections, state, korean=False):
    calls = {src: dst for src, (dst, _) in carried.items()}
    globals_, variants = template_locations(calls, korean)
    for src, copies in variants.items():
        primary, size = carried[src]
        paths = [(section, path) for section, a, n, path in sections if a == src and n == size]
        if len(paths) != 1:
            raise ValueError(f"expected one US link section at {src:#x}")
        section, path = paths[0]
        obj = ObjX(root / path)
        mapped = [(a, n) for s, a, n, p in sections if (s, p) == (section, path)]
        indices = [i for i, s in enumerate(obj.sections) if s == section and obj.sizes[i]]
        if [obj.sizes[i] for i in indices] != [n for _, n in mapped]:
            raise ValueError(f"compiler sections disagree with map at {src:#x}")
        sec = indices[mapped.index((src, size))]
        if not obj.code[sec]:
            raise ValueError(f"not a code section at {src:#x}")
        for dst, bindings, redirects in [(primary, {}, {}), *copies]:
            targets = globals_ | bindings
            for target in targets.values():
                if not (image.end <= target < image.bss_end or
                        image.vaddr <= target < image.end and state[target - image.vaddr] == ord("D")):
                    raise ValueError(f"unverified helper data target {target:#x}")
            expected = link_section(obj, sec, us, src, calls | redirects, targets)
            i = dst - image.vaddr
            if expected != image.bytes[i:i + size]:
                raise ValueError(f"regional template differs at {dst:#x}")
            if dst != primary:
                yield dst, size, src


def code_fills(us, image, carried, fills, state):
    ends = {src + size: dst + size for src, (dst, size) in carried.items()}
    for src, n in sorted(fills):
        if not 0 < n < 16 or src not in ends or src + n not in carried:
            continue
        dst = ends[src]
        if dst + n != carried[src + n][0] or (dst - src) % 8:
            continue
        i, j = src - us.vaddr, dst - image.vaddr
        if state[j:j + n] == us.bytes[i:i + n] == image.bytes[j:j + n] == bytes(n):
            yield dst, n


def section_gaps(us, image, carried, sections, state):
    """Match internal section bytes bounded by two unchanged functions."""
    spans = sorted((a, a + n) for _, a, n, _ in sections)
    starts = [a for a, _ in spans]
    by_end = {dst + n: src + n for src, (dst, n) in carried.items()}
    by_start = {dst: src for src, (dst, _) in carried.items()}
    for gap in re.finditer(rb"\0+", state):
        dst = image.vaddr + gap.start()
        n = len(gap[0])
        src = by_end.get(dst)
        if src is None or by_start.get(dst + n) != src + n:
            continue
        i = bisect.bisect_left(starts, src) - 1
        if i < 0 or src + n > spans[i][1]:
            continue
        off = src - us.vaddr
        if us.bytes[off:off + n] == image.bytes[gap.start():gap.end()] == bytes(n):
            yield dst, n


def supplemental_bindings(serial):
    bindings = dict(Timer_Draw=0x12EDB0, Timer_DrawCurrent=0x12EF80, Timer_Update=0x12EF40,
                    D_pal_004A1A10=0x4A1A10, nGlobalization_GetString_charP=0x41FC20,
                    GetMachine=0x17A110, cFont_GetStringWidth=0x38C850, cFont_GetCharH=0x38C0F0,
                    cTextArea_ctor=0x3F2350, cTextArea_SetText=0x3F22C0, TextObj_Draw=0x3F1490,
                    String_Dtor=0x138F10,
                    Timer_Start=0x12EF90, Timer_Init=0x12EFB0, Libc_Strlwr=0x129630,
                    D_pal_004A0DF0=0x4A0DF0, D_pal_004F1BFC=0x4F1BFC, D_pal_00544440=0x544440,
                    cGameOptions_PrepareSave=0x378880, cGameOptions_ctor=0x378F40,
                    D_pal_0053C090=0x53C090, D_pal_0053C0A0=0x53C0A0, strncpy=0x129AC0,
                    NetStatus_Lookup=0x362538, NetStatus_SetRanges=0x362590,
                    D_pal_00499E30=0x499E30, D_pal_00499E34=0x499E34, D_pal_00499E38=0x499E38,
                    D_pal_00499CC0=0x499CC0, D_pal_00499D30=0x499D30, D_pal_00499DD0=0x499DD0)
    if serial == "SCKA_200.32":
        bindings.update(D_pal_004A1A10=0x4A7590, nGlobalization_GetString_charP=0x423560,
                        GetMachine=0x17A280, cFont_GetStringWidth=0x38F9D0, cFont_GetCharH=0x38EB00,
                        cTextArea_ctor=0x3F5C50, cTextArea_SetText=0x3F5BC0, TextObj_Draw=0x3F4CA0,
                        String_Dtor=0x139030, D_pal_004A0DF0=0x4A6970, D_pal_004F1BFC=0x4F79FC,
                        D_pal_00544440=0x550F60, cGameOptions_PrepareSave=0x37B210,
                        cGameOptions_ctor=0x37B8D0, D_pal_0053C090=0x541F50, D_pal_0053C0A0=0x541F60,
                        NetStatus_Lookup=0x364748, NetStatus_SetRanges=0x3647A0,
                        D_pal_00499E30=0x49F930, D_pal_00499E34=0x49F934, D_pal_00499E38=0x49F938,
                        D_pal_00499CC0=0x49F7C0, D_pal_00499D30=0x49F830, D_pal_00499DD0=0x49F8D0)
    bindings.update(GuiKeyboard_MaxKeySize=0x332A50, KeyBuffer=0x533220,
                    NetStatus_Format=0x3625E0, StatusPrefix=0x4C2E28,
                    memset=0x1260F0, strncmp=0x129908, strlen=0x1294F8, strncat=0x129758)
    if serial == "SCKA_200.32":
        bindings.update(GuiKeyboard_MaxKeySize=0x334C00, KeyBuffer=0x5390A0,
                        NetStatus_Format=0x3647F0, StatusPrefix=0x4C8A48,
                        GuiWidget_onRemove=0x445DF0, GuiMessageBox_SetInfo=0x2B4220,
                        Gui_Manager=0x43AFF0, GuiManager_FindOpenGui=0x43F240,
                        GuiOnlineConnect_ShowError=0x29F080, GuiOnlineConnect_ShowOpenError=0x29F030,
                        Gui_Canvas=0x43B000, GetDNASErrorStrings=0x2A2E00, String_Append=0x209E10,
                        PushMessage=0x2A9120, PopMessage=0x2A8F70, PollJoystick=0x38E900,
                        AdvanceFrontEnd=0x2AA030, RenderFrontEnd=0x2A9FD0,
                        GuiKeyboard_onRemove=0x333E20, GuiMessageBox_SetCallback=0x2B4790,
                        CharMap_ReverseLookup=0x423330, AbstractWidgetClassRep_ctor=0x446720,
                        MemCard_MemCardMain=0x434210, MemCard_Wait=0x4331F0, CharMap_ctor=0x466F20,
                        CharMap_dtor=0x466E30, __register_global_object=0x100B30,
                        InitKoreanCharMap=0x4E29B0, Utf8_CharSize=0x3F63C0,
                        Utf8_CountThrough=0x3F6520, Utf8_ByteOffset=0x4418C0, Utf8_Length=0x441A60,
                        SubtitlePacket_Begin=0x437EA0, SubtitlePacket_End=0x437FD0,
                        cTexture_GetTEX1_1=0x3E07E0, EntryHead=0x2A8EB0, EntryTail=0x2A8EA0,
                        EntryIterator=0x2A8E90, FrontEnd_HasActiveMessage=0x2A8DF0,
                        FormatCardSpace=0x2A55E0, String_Text=0x1C0630, String_Init=0x13B910,
                        String_Assign=0x13DB10, strstr=0x129CD0, Libc_Strcat=0x128F58,
                        sprintf=0x128BD0, cGameSystem_GetAgentData=0x131850,
                        cAgentData_GetNumSavedBytes=0x33C260, cMemCard_GetClustersNeeded=0x433030,
                        SubtitleFont_ctor=0x4384C0, cFont_ctor=0x390280, File_Init=0x393770,
                        File_Destroy=0x3934E0, AddTexture=0x3A5B60, CharMap_Load=0x466C00,
                        cTexMan_EndBatch=0x3A7AC0, XLib_NextFrame=0x39FC10, Alloc_Lock=0x10DC40,
                        EnableIntc=0x10DCA8, cTimerDisable_m_bEnable=0x54B4A0, g_ProfileLockDepth=0x54B4A8,
                        cMemMan_Deallocate=0x3903F0, operator_delete=0x100740)
    korean = serial == "SCKA_200.32"
    if korean:
        bindings.update(Globalization_LocalToUtf8=0x4229E0, cMemMan_Allocate=0x390440,
                        MapReady=0x57AB30, GlobalizationFile=0x4CDBE0, MapSize=0x574728, MapData=0x57472C)
    else:
        bindings.update(Globalization_LocalToUtf8=0x41ED90, cMemMan_Allocate=0x38CF80,
                        MapReady=0x568690, GlobalizationFile=0x4C7ED0, LocalMap=0x567BD0,
                        cTimerDisable_m_bEnable=0x53E9B0, g_ProfileLockDepth=0x53E9B8,
                        cMemMan_Deallocate=0x38CF30, String_Text=0x1C04D0, String_Init=0x13B820,
                        String_Assign=0x13DA20, Alloc_Lock=0x10DC40, EnableIntc=0x10DCA8)
    bindings.update(NetStatus_Parse=0x364AB8 if korean else 0x3628A8,
                    NetEvents=0x49F940 if korean else 0x499E40, strchr=0x129088, strcmp=0x129218)
    for label, offset in (("Abort", 0), ("Busy", 8), ("InUse", 16), ("Dial", 32), ("Answer", 48),
                          ("Carrier", 64), ("Auth", 80), ("Phase", 96), ("Disconnect", 104), ("Timeout", 120)):
        bindings[label + "Label"] = (0x4C8AA8 if korean else 0x4C2E88) + offset
    return bindings


def supplemental_units(serial):
    yield from (
        ("timer", "build/src/SFOGame/Source/game.raw.o",
         {"Timer_Draw", "Timer_DrawCurrent", "Timer_Update", "Timer_Start", "Timer_Init"}),
        ("strlwr", "build/src/lib/libc/libc_12.o", {"Libc_Strlwr"}),
        ("options", "build/src/SFOGame/Source/gameOptions.raw.o", {"cGameOptions_PrepareSave"}),
        ("net_lookup", "build/src/lib/libezctl/libezctl.raw.o", {"NetStatus_Lookup"}),
        ("net_status", "build/src/lib/libezctl/libezctl.raw.o", {"NetStatus_SetRanges"}),
        ("net_format", "build/src/lib/libezctl/libezctl.raw.o", {"NetStatus_Format"}),
        ("net_parse", "build/src/lib/libezctl/libezctl.raw.o", {"NetStatus_Parse"}),
        ("key_size", "build/src/SFOGame/Source/GuiKeyboard.raw.o", {"GuiKeyboard_MaxKeySize"}),
        ("local_to_utf8", "build/src/SFOGame/Source/GuiKeyboard.raw.o", {"Globalization_LocalToUtf8"}),
    )
    if serial == "SCKA_200.32":
        template = "build/src/SFOGame/Source/GuiKeyboard.raw.o"
        yield "char_map", template, {"CharMap_dtor"}
        yield "connection", template, {"GuiOnlineConnect_ShowError"}
        yield "iterators", template, {"Utf8_CountThrough", "Utf8_ByteOffset", "Utf8_Length"}
        yield "interface", template, {
            "GuiOnlineConnect_ShowOpenError", "GuiKeyboard_onRemove", "GuiMessageBox_SetCallback",
            "CharMap_ReverseLookup", "AbstractWidgetClassRep_ctor", "MemCard_Wait", "InitKoreanCharMap",
            "Utf8_CharSize", "SubtitlePacket_Begin", "SubtitlePacket_End", "SubtitleFont_ctor",
            "FrontEnd_HasActiveMessage", "FormatCardSpace",
        }


def supplemental(root, image, serial="SCES_520.33", *, rebuild=True):
    bindings = supplemental_bindings(serial)
    for unit, template, names in supplemental_units(serial):
        path = Path("build/region") / serial / f"{unit}.o"
        if rebuild:
            compile_unit(root, serial, unit, template, path)
        obj = ObjX(root / path)
        if serial == "SCKA_200.32":
            bindings.update({name: int(name[4:], 16) for name, *_ in obj.symbols
                             if re.fullmatch(r"KOR_[0-9A-F]{8}", name)})
        yield from verify_unit(obj, image, bindings, names)


def compile_unit(root, serial, unit, template, path):
    folder = "kor" if unit in ("interface", "char_map", "iterators", "connection") else "pal"
    (root / path).parent.mkdir(parents=True, exist_ok=True)
    command = region_match.ninja_command(template)
    if not command:
        raise ValueError(f"missing build recipe: {template}")
    for old, new in region_match.REGION_COMPILERS.get(serial, {}).items():
        command = command.replace(old, new)
    cmd = shlex.split(command)
    if "--" not in cmd:
        if cmd[-3:-1] != ["-o", template]:
            raise ValueError(f"unexpected {unit} compiler command")
        cmd = cmd[:-3]
    else:
        cmd = cmd[cmd.index("--") + 1:]
    subprocess.run(cmd + [region_match.REGION_DEFINES[serial], "-o", str(path), f"src/region/{folder}/{unit}.c"],
                   cwd=root, check=True, env=dict(os.environ, GLIBC_TUNABLES=region_match.GCC_GLIBC_TUNABLES))


def verify_unit(obj, image, bindings, names):
    names = set(names)
    for name, off, n, bind, kind, sec in obj.symbols:
        if kind != 2 or not sec:
            continue
        if name == "__dt__10AllocGuardFv" and bind == 2 and obj.sections[sec] == ".dtors_drop":
            continue
        if name not in names or off or n != obj.sizes[sec] or not obj.code[sec]:
            raise ValueError(f"unexpected regional section: {name}")
        names.remove(name)
        addr = bindings[name]
        expected = link_section(obj, sec, None, 0, bindings, bindings)
        pos = addr - image.vaddr
        if expected != image.bytes[pos:pos + n]:
            raise ValueError(f"regional compiler mismatch: {name}")
        yield addr, n, name, obj.aligns[sec]
        if name == "Utf8_CharSize":
            copy = 0x441760
            pos = copy - image.vaddr
            if expected != image.bytes[pos:pos + n]:
                raise ValueError("regional compiler mismatch: second UTF-8 character size")
            yield copy, n, "Utf8_CharSize_00441760", obj.aligns[sec]
    if names:
        raise ValueError(f"missing regional functions: {names}")


def compiler_alignments(root, carried, matches, copies, extra, build):
    align = {addr: build.objs[path].aligns[i] for (path, i), addr in build.sec_addr.items()
             if build.objs[path].code[i]}
    result = {dst: align[src] for src, (dst, _) in carried.items() if src in align}
    result.update({dst: align[src] for dst, _, src in copies if src in align})
    result.update({dst: alignment for dst, _, _, alignment in extra})
    objects = {}
    for key in ("matched", "unchanged_code", "region_only"):
        for row in matches[key]:
            path = Path(build.base_of[row["unit"]]).relative_to("build")
            if path not in objects:
                obj = ObjX(root / "build/region" / matches["serial"] / "obj" / path)
                objects[path] = {}
                ends = {(sec, v + n) for _, v, n, _, t, sec in obj.symbols if t == 2 and sec and n}
                for name, v, n, _, t, sec in obj.symbols:
                    if t != 2 or not sec or not obj.code[sec]:
                        continue
                    if not v:
                        objects[path][name, n] = obj.aligns[sec]
                    elif (v % 8 == 0 and (sec, v - 4) in ends and obj.data[sec][v - 4:v] == bytes(4)
                          and obj.aligns[sec] == 8):
                        objects[path][name, n] = 8
            alignment = objects[path].get((row.get("symbol", row.get("name")), row["size"]))
            if alignment:
                result[int(row["region_address"], 16)] = alignment
    return result


def boundary_alignments(root, image, needed, sections, carried, matches, copies, extra):
    """Inspect only the input sections needed at outstanding code boundaries."""
    result = {addr: alignment for addr, _, _, alignment in extra}
    folder = root / "build/region" / matches["serial"] / "obj/src"

    def check(obj, sec, addr, size):
        if not obj.code[sec] or obj.sizes[sec] < size:
            raise ValueError(f"invalid boundary section at {addr:#x}")
        pattern = region_match.MaskedPattern(*region_match.masked(obj.data[sec], obj.relocs[sec], 0, size))
        if not pattern.equal(image, addr):
            raise ValueError(f"stale boundary object at {addr:#x}")
        result[addr] = obj.aligns[sec]

    for key in ("matched", "unchanged_code", "region_only"):
        for row in matches[key]:
            addr = int(row["region_address"], 16)
            if addr not in needed:
                continue
            obj = ObjX(folder / (row["unit"] + ".o"))
            name = row.get("symbol", row.get("name"))
            sec, = [s for x, v, n, _, k, s in obj.symbols
                    if k == 2 and s and x == name and not v and n == row["size"]]
            check(obj, sec, addr, row["size"])

    sources = {dst: (src, n) for src, (dst, n) in carried.items()}
    sources.update({dst: (src, n) for dst, n, src in copies})
    inputs = {}
    occurrences = {}
    for name, src, size, path in sections:
        index = occurrences.get((path, name), 0)
        occurrences[path, name] = index + 1
        inputs[src] = path, name, index, size
    for addr in needed.intersection(sources) - result.keys():
        src, n = sources[addr]
        path, name, index, size = inputs[src]
        # The US build raises GCC text alignment after compilation.
        native = Path(path).relative_to("build/src")
        obj = ObjX(folder / native if native.parts[0] == "lib" else root / path)
        sec = [i for i, label in enumerate(obj.sections) if label == name and obj.sizes[i]][index]
        if obj.sizes[sec] != size:
            raise ValueError(f"boundary section size differs at {src:#x}")
        check(obj, sec, addr, n)
    return result


def alignment_gaps(image, state, alignments):
    for gap in re.finditer(rb"\0+", state):
        a, b = image.vaddr + gap.start(), image.vaddr + gap.end()
        alignment = alignments.get(b)
        if (alignment in (8, 16) and a + (-a % alignment) == b and gap.start()
                and state[gap.start() - 1] in b"CHAX"
                and gap.end() < len(state) and state[gap.end()] in b"CHAX"
                and image.bytes[gap.start():gap.end()] == bytes(b - a)):
            yield a, b - a


def unmatched_ranges(lines, image, state):
    remaining = bytearray(state)
    ranges = []
    for line in lines:
        line = line.partition("#")[0].strip()
        if not line:
            continue
        a, b = (int(value, 16) for value in line.split())
        start, end = a - image.vaddr, b - image.vaddr
        if (not 0 <= start < end <= len(state) or a % 4 or b % 4 or b - a < 8
                or any(remaining[start:end]) or not image.word(a)
                or not (image.word(b - 8) == 0x03E00008 or image.word(b - 8) >> 26 == 2)):
            raise ValueError(f"invalid or already credited unmatched function at {a:#x}")
        remaining[start:end] = b"U" * (b - a)
        ranges.append((a, b - a))
    for gap in re.finditer(rb"\0+", remaining):
        if any(image.bytes[gap.start():gap.end()]):
            raise ValueError(f"unclassified instructions at {image.vaddr + gap.start():#x}")
    return ranges


def audit(root, compiler=False, serial="SCES_520.33", build=None, data=None, carried=None, *, baseline=None):
    korean = serial == "SCKA_200.32"
    cfg, image = region_progress.load_region(root, serial)
    config = root / "config" / serial
    progress = root / "progress" / serial
    layout = json.loads((config / "elf_layout.json").read_text())
    container = elf_rebuild.build(bytes(len(image.bytes)), layout)
    start = elf_rebuild.IMAGE_OFFSET
    end = start + len(image.bytes)
    with (root / "orig" / cfg["file"]).open("rb") as retail:
        if retail.read(start) != container[:start]:
            raise ValueError(f"{serial} ELF headers differ")
        retail.seek(end)
        if retail.read() != container[end:]:
            raise ValueError(f"{serial} ELF trailer differs")

    if data is None:
        data = json.loads((progress / "data_inventory.json").read_text())
    matches = json.loads((progress / "region_matches.json").read_text())
    for doc in (data, matches):
        if doc["serial"] != serial or doc["image_sha256"] != cfg["sha256"]:
            raise ValueError(f"{serial} inventory or receipts belong to another image")
    state = bytearray(len(image.bytes))

    def mark(addr, size, kind):
        i = addr - image.vaddr
        if size <= 0 or i < 0 or i + size > len(state):
            raise ValueError(f"invalid extent at {addr:#x}")
        if kind != b"C" and any(state[i:i + size]):
            raise ValueError(f"overlapping data at {addr:#x}")
        state[i:i + size] = kind * size

    if carried is None:
        symbols = (config / "symbol_map.txt").read_text()
        pattern = r"= (0x\w+); // us:(0x\w+) size:(0x\w+) .* matched$"
        carried = {int(src, 16): (int(addr, 16), int(size, 16))
                   for addr, src, size in re.findall(pattern, symbols, re.M)}
    for addr, size in carried.values():
        mark(addr, size, b"C")
    for key in ("matched", "unchanged_code", "region_only"):
        for row in matches[key]:
            mark(int(row["region_address"], 16), row["size"], b"C")
    for addr, size, _, _ in data["records"]:
        mark(addr, size, b"D")
    for addr, size in data["gaps"]:
        mark(addr, size, b"?")
    if state.count(b"D") != data["matched_data"] or state.count(b"?") + data["matched_data"] != data["total_data"]:
        raise ValueError(f"{serial} data inventory totals disagree")

    path = root / "build" / "SCUS_972.64"
    if hashlib.sha256(path.read_bytes()).hexdigest() != region_progress.US_SHA256:
        raise ValueError("regional audit requires a verified US build")
    us = region_progress.Image(path)
    boundaries = carried.copy()
    for src, addr, size in codec_extents(us, image, korean):
        mark(addr, size, b"A")
        boundaries[src] = addr, size
    fills = set()
    sections = region_progress.parse_map(root / "build" / "SCUS_972.64.map", fills)
    copies = list(helper_copies(us, image, carried, korean))
    copies.extend(template_copies(root, us, image, carried, sections, state, korean))
    for addr, size, _ in copies:
        mark(addr, size, b"H")
    padding = list(code_fills(us, image, boundaries, fills, state))
    for addr, size in padding:
        mark(addr, size, b"P")
    internal = list(section_gaps(us, image, boundaries, sections, state))
    for addr, size in internal:
        mark(addr, size, b"I")
    extra, aligned = [], []
    if compiler or baseline is not None:
        extra = list(supplemental(root, image, serial, rebuild=baseline is None))
        for addr, size, _, _ in extra:
            mark(addr, size, b"X")
        if baseline is not None:
            if baseline["serial"] != serial or baseline["image_sha256"] != cfg["sha256"]:
                raise ValueError("wrong baseline inventory")
            needed = {a + n for a, n, _ in baseline["gaps"]}
            alignments = boundary_alignments(root, image, needed, sections, carried, matches, copies, extra)
            proven = set(alignment_gaps(image, state, alignments))
            remaining = []
            for a, n, zero in baseline["gaps"]:
                if zero and (a, n) in proven:
                    aligned.append((a, n))
                else:
                    remaining.append([a, n, zero])
            return dict(serial=serial, aligned=aligned, aligned_bytes=sum(n for _, n in aligned), gaps=remaining)
        alignments = compiler_alignments(root, carried, matches, copies, extra, build or region_progress.USBuild(root))
        aligned = list(alignment_gaps(image, state, alignments))
        for addr, size in aligned:
            mark(addr, size, b"P")

    gaps = [[image.vaddr + m.start(), len(m[0]), not any(image.bytes[m.start():m.end()])]
            for m in re.finditer(rb"\0+", state)]
    unresolved = unmatched_ranges((config / "unmatched_code.txt").read_text().splitlines(),
                                  image, state) if compiler else []
    return dict(serial=serial, image_sha256=cfg["sha256"], file_size=len(container),
                unmatched_functions=unresolved,
                container_bytes=len(container) - len(state),
                excluded_assembly=state.count(b"A"),
                helper_bytes=state.count(b"H"), code_padding=state.count(b"P"),
                helper_copies=copies, padding=padding, internal=internal,
                section_bytes=state.count(b"I"), supplemental=extra, aligned=aligned,
                supplemental_bytes=state.count(b"X"),
                code_union=state.count(b"C"), data_unverified=state.count(b"?"),
                data_verified=state.count(b"D"), unassigned=state.count(0),
                zero_only=sum(n for _, n, zero in gaps if zero), gaps=gaps)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    mode = parser.add_mutually_exclusive_group()
    mode.add_argument("--compiler", action="store_true", help="compile regional sources and check section alignment")
    mode.add_argument("--baseline", type=Path, help="check only outstanding gaps in a prior image inventory")
    parser.add_argument("--serial", choices=region_progress.NATIVE_TAGS, default="SCES_520.33")
    args = parser.parse_args()
    baseline = json.loads(args.baseline.read_text()) if args.baseline else None
    result = audit(Path(__file__).resolve().parents[1], args.compiler, args.serial, baseline=baseline)
    path = Path("build/region") / args.serial / ("boundary_audit.json" if args.baseline else "link_audit.json")
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(result, indent=1) + "\n")
    print({k: v for k, v in result.items() if not isinstance(v, list)})
    print(f"{len(result['gaps'])} unassigned ranges: {path}")
