#!/bin/bash
# Rerun the byte-match check for the IOP audio drivers. Run inside WSL:
#   wsl -e bash /mnt/d/Claude/syphon-filter-omega-strain-decomp/iop_audio/run_match.sh
# Needs: build/iop_audio/iop281 (IOP GCC 2.8.1 cc1 + iop-as, 32-bit Linux),
#        .tools/eegcc/ee-gcc2.9-991111 (Linux EE-GCC cc1 and as, unpacked from
#        D:\Claude\compiler_downloads\ee-gcc2.9-991111.tar.xz; override with EE_CC1 / EE_AS),
#        mips-linux-gnu-ld and cpp from the WSL distro, pyelftools in build/iop_audio/pydeps.
root=/mnt/d/Claude/syphon-filter-omega-strain-decomp
cd "$root"
mkdir -p build/iop_audio/match
PYTHONPATH="$root/build/iop_audio/pydeps" python3 -B iop_audio/match.py \
  --cc1 "${EE_CC1:-$root/.tools/eegcc/ee-gcc2.9-991111/lib/gcc-lib/ee/2.9-ee-991111/cc1}" \
  --assembler "${EE_AS:-$root/.tools/eegcc/ee-gcc2.9-991111/ee/bin/as}" \
  --iop281 "$root/build/iop_audio/iop281" \
  --ld "$root/iop_audio/iop_ld.sh" "$@"
