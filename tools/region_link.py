"""Link and compare the supplemental regional code, not a complete game ELF."""
import argparse
from pathlib import Path
import re
import subprocess

from tools import pal_link_audit as audit, region_progress, section_data


def supplemental_inputs(root, serial, image, out, objcopy):
    folder = root / "build/region" / serial
    out.mkdir(exist_ok=True)
    bindings = audit.supplemental_bindings(serial)
    expected = list(audit.supplemental(root, image, serial, rebuild=False))
    placements = {name: addr for addr, _, name, _ in expected}
    inputs, external = [], set()
    for unit, _, names in audit.supplemental_units(serial):
        path = folder / f"{unit}.o"
        obj = audit.ObjX(path)
        rename = {}
        for name, _, _, _, kind, sec in obj.symbols:
            if kind != 2 or not sec or name not in names:
                continue
            rename[sec] = f".code_{placements[name]:08X}"
            external.update(obj.symbols[sym][0] for _, _, sym in obj.relocs[sec]
                            if not obj.symbols[sym][5])
        for i, label in enumerate(obj.sections):
            if obj.code[i] and obj.sizes[i] and i not in rename and label != ".dtors_drop":
                raise ValueError(f"unplaced executable section {unit}:{i}")
        (out / path.name).write_bytes(section_data.rename_sections(path.read_bytes(), rename))
        inputs.append(path.name)
        if "Utf8_CharSize" in names:
            original = f".code_{placements['Utf8_CharSize']:08X}"
            duplicate = f".code_{placements['Utf8_CharSize_00441760']:08X}"
            subprocess.run([objcopy, "-j", original, "--rename-section", f"{original}={duplicate}",
                            "--redefine-sym", "Utf8_CharSize=Utf8_CharSize_00441760",
                            path.name, "duplicate.o"], cwd=out, check=True)
            inputs.append("duplicate.o")

    lines = []
    for name in sorted(external - placements.keys()):
        target = int(name[4:], 16) if re.fullmatch(r"KOR_[0-9A-F]{8}", name) else bindings[name]
        lines.append(f"  {name} = {target:#x};")
    return inputs, lines, expected


def link(root, serial, ld, objcopy):
    _, image = region_progress.load_region(root, serial)
    out = root / "build/region" / serial / "supplemental"
    inputs, bindings, expected = supplemental_inputs(root, serial, image, out, objcopy)
    lines = ["SECTIONS {", *bindings]
    for addr, size, name, _ in sorted(expected):
        label = f".code_{addr:08X}"
        lines.append(f"  {label} {addr:#x} : {{ *({label}) }}")
        lines.append(f'  ASSERT({name} == {addr:#x} && SIZEOF({label}) == {size}, "bad {name}")')
    lines.extend(["  /DISCARD/ : { *(*) }", "}"])
    (out / "link.ld").write_text("\n".join(lines) + "\n")
    subprocess.run([ld, "-EL", "-T", "link.ld", "-Map", "link.map", "-o", "linked.elf", *inputs],
                   cwd=out, check=True)
    linked = audit.ObjX(out / "linked.elf")
    for addr, size, name, _ in expected:
        sec = linked.sections.index(f".code_{addr:08X}")
        start = addr - image.vaddr
        if linked.data[sec] != image.bytes[start:start + size]:
            raise ValueError(f"link mismatch: {name} at {addr:#x}")
    print(f"{serial}: {len(expected)} supplemental functions, {sum(row[1] for row in expected)} bytes")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("serial", choices=region_progress.NATIVE_TAGS)
    parser.add_argument("--ld", default="mips-ps2-decompals-ld")
    parser.add_argument("--objcopy", default="mips-ps2-decompals-objcopy")
    args = parser.parse_args()
    link(Path(__file__).resolve().parents[1], args.serial, args.ld, args.objcopy)
