"""Regenerate the machine-decompiled drafts for every IOP module.

usage: python iop_drivers/tools/run_all.py [MODULE ...]
Needs: pip install capstone pyelftools, and m2c (https://github.com/matt-kempster/m2c) on PATH.
Input : build/iop_drivers/irx/        (python iop_drivers/extract_irx.py)
Output: iop_drivers/<MODULE>/<MODULE>.m2c.c and .functions.txt   (989NOMID goes to iop_audio/nomid989/)
        build/iop_drivers/asm/<MODULE>.s                     (annotated disassembly, scratch)
A names.json next to a module's .m2c.c file ({"0x1234": "name", ...}) renames functions and data.
LGAUD, LIBSD and SDRDRV are skipped: iop_audio/ has hand-written source for them.
"""
import glob, os, shutil, sys
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
from decomp_module import run
ROOT = os.path.dirname(os.path.dirname(HERE))
IRX = os.path.join(ROOT, "build", "iop_drivers", "irx")
ASM = os.path.join(ROOT, "build", "iop_drivers", "asm")
SKIP = {"LGAUD", "LIBSD", "SDRDRV"}

def main():
    jobs = [(p, os.path.basename(p).split(".")[0]) for p in sorted(glob.glob(os.path.join(IRX, "*.IRX")))]
    jobs += [(p, os.path.basename(p)) for p in sorted(glob.glob(os.path.join(IRX, "IOPRP280", "*")))]
    jobs += [(os.path.join(IRX, "DNAS280", n), "DNAS_" + n) for n in ("CDVDMAN", "CDVDFSV", "EESYNC")]
    only = set(sys.argv[1:])
    os.makedirs(ASM, exist_ok=True)
    for path, label in jobs:
        if label in SKIP or label in ("RESET", "ROMDIR", "EXTINFO") or (only and label not in only):
            continue
        out = os.path.join(ROOT, "iop_audio", "nomid989") if label == "989NOMID" else os.path.join(ROOT, "iop_drivers", label)
        result = run(path, out, os.path.join(out, "names.json"), os.path.join(HERE, "iop_context.h"), label)
        shutil.move(os.path.join(out, label + ".s"), os.path.join(ASM, label + ".s"))
        print(label, result["functions"], "functions,", result["fail"], "not decompiled")

if __name__ == "__main__":
    main()
