"""Rebuild selected LGAUD functions from lg_device.c and compare them with retail, without the full check.

usage (inside WSL, repo root, PYTHONPATH=build/iop_audio/pydeps):
  python3 -B iop_audio/lg_try.py NAME... [-d] [-a] [--src FILE] [--flags "..."]
  -d  print the side-by-side difference for functions that are not exact; -a prints every line
  --src   compile another source file from iop_audio instead of lg_device.c
  --flags extra cc1 flags
  (environment) LG_CC1=PATH uses another cc1, e.g. iop_drivers/tools/prodg_cc1.sh
  --as modern   assemble with the WSL mips-linux-gnu-as instead of iop-as (experiment)
With no NAME, every function defined by lg_device.c is tried and a summary printed.
This is a fast loop for matching work only; run_match.sh remains the check that counts.
"""
import os
import re
import subprocess
import sys
import tempfile
from io import BytesIO
from pathlib import Path

from elftools.elf.elffile import ELFFile

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
sys.path.insert(0, str(HERE))
import lg_diff

IOP = ROOT / "build/iop_audio/iop281"


def load_tables():
    scope = lg_diff.tables()
    text = (HERE / "match.py").read_text()
    start = text.index("services = {", text.index("def compile_lg_device"))
    end = text.index("}", start) + 1
    exec(text[start:end], scope)
    services = scope["services"]
    services.update({name: extent[0] for name, extent in scope["LG_TEXT"].items()})
    services.update({name: extent[0] for name, extent in scope["LG_CLASS"].items()})
    services.update({name: extent[0] for name, extent in scope["LG_RPC"].items()})
    services["lg_poll_event"] = scope["GLOBALS"]["lg_poll_event"]
    return scope, services


def main():
    args = sys.argv[1:]
    show = "-d" in args
    everything = "-a" in args
    source_name, extra = "lg_device.c", []
    assembler = "iop"
    defines = []
    known = "--known" in args
    names = []
    i = 0
    while i < len(args):
        if args[i] == "--src":
            source_name = args[i + 1]; i += 1
        elif args[i] == "-D":
            defines.append("-D" + args[i + 1]); i += 1
        elif args[i] == "--as":
            assembler = args[i + 1]; i += 1
        elif args[i] == "--flags":
            extra = args[i + 1].split(); i += 1
        elif not args[i].startswith("-"):
            names.append(args[i])
        i += 1
    scope, services = load_tables()
    targets = scope["LG_TEXT"]
    switches = scope["LG_SWITCHES"]
    retail_elf = ELFFile(BytesIO((ROOT / "build/iop_drivers/irx/LGAUD.IRX").read_bytes()))
    retail = retail_elf.get_section_by_name(".text").data()
    source = subprocess.check_output(["cpp", "-P", "-nostdinc", *defines, str(HERE / source_name)])
    split = "-msplit-addresses" if source_name == "lg_globals.c" else "-mno-split-addresses"
    at = ["-fcall-used-1"] if source_name == "lg_globals.c" else []
    asm = subprocess.check_output([Path(os.environ.get("LG_CC1", IOP / "cc1")), "-quiet", "-O2", "-mips1", "-mcpu=r3000", "-msoft-float",
                                   "-mgp32", "-mfp32", split, *at, *extra, "-G0", "-o", "-", "/dev/stdin"],
                                  input=source)
    if not names:
        names = [n for n in sorted(targets, key=targets.get)
                 if re.search(rb"(?m)^\s*\.ent\s+" + n.encode() + rb"\b", asm)]
    exact = 0
    with tempfile.TemporaryDirectory() as work:
        work = Path(work)
        for name in names:
            address, size = targets[name]
            body = re.search(rb"(?ms)^\s*\.ent\s+" + name.encode() + rb"\b.*?^\s*\.end\s+" + name.encode() + rb"\b", asm)
            if not body:
                print(name, "not defined in", source_name)
                continue
            header = f'.section .leaf.{name},"ax"\n.align 2\n.globl {name}\n' + (".set noat\n" if at else "")
            if known:
                # A symbol whose size the assembler already knows gets no relaxable frag, so iop-as may
                # move the last instruction of a macro store into a following branch delay slot.
                header = "".join(f".extern {k},4\n" for k in services if k != name) + header
            code = re.sub(rb"(?m)^[ \t]*\.text[ \t]*$", f'.section .leaf.{name},"ax"'.encode(), body[0])
            tool = ([IOP / "iop-as", "-mcpu=r3000"] if assembler == "iop" else
                    ["mips-linux-gnu-as", "-march=r3000", "-mabi=32", "-mno-pdr", "-O2"])
            subprocess.run([*tool, "-EL", "-mips1", "-G0", "-o", f"{name}.o"],
                           input=header.encode() + code + b"\n", cwd=work, check=True)
            table = [f"--section-start=.rodata={switches[name]:#x}"] if name in switches else []
            subprocess.run([HERE / "iop_ld.sh", "-EL", "-e", name, f"--section-start=.leaf.{name}={address:#x}", *table,
                            *(f"--defsym={k}={v}" for k, v in services.items() if k != name),
                            "-o", f"{name}.elf", f"{name}.o"], cwd=work, check=True)
            elf = ELFFile(BytesIO((work / f"{name}.elf").read_bytes()))
            [symbol] = elf.get_section_by_name(".symtab").get_symbol_by_name(name)
            section = elf.get_section_by_name(".leaf." + name)
            start = symbol["st_value"] - section["sh_addr"]
            built = section.data()[start:start + symbol["st_size"]]
            want = retail[address:address + size]
            if built == want:
                exact += 1
                print(f"{name:26} exact")
                continue
            if len(built) == size:
                words = sum(built[k:k + 4] != want[k:k + 4] for k in range(0, size, 4))
                print(f"{name:26} size {size}: same size, {words} words differ")
            else:
                print(f"{name:26} size {size}: built {len(built)} ({len(built) - size:+})")
            if show:
                lg_diff.show(lg_diff.disassemble(want, address), lg_diff.disassemble(built, address), everything)
    print(f"{exact}/{len(names)} exact")


if __name__ == "__main__":
    main()
