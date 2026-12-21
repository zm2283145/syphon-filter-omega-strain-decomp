#!/bin/bash
# Runs the Windows IOP assembler from SN ProDG for PS2 2.0 (.tools/iopgcc-prodg/2.0/iop-as.exe)
# where try_match.py expects a Linux assembler reading stdin. Set WIN_AS to use another one.
# With SN_AS=1 it runs SN Systems' own assembler Ps2IopAs.exe instead, which takes no GNU options.
# Ps2IopAs writes the divide-by-zero trap as "break 0,7" (word 0x000001cd), as retail 989NOMID has;
# both GNU assemblers write "break 7" (0x0007000d).
root=/mnt/d/Claude/syphon-filter-omega-strain-decomp
exe="${WIN_AS:-$root/.tools/iopgcc-prodg/2.0/iop-as.exe}"
mkdir -p "$root/build/iop_drivers/tmp"
src="$root/build/iop_drivers/tmp/as_in_$$.s"
obj="$root/build/iop_drivers/tmp/as_out_$$.o"
cat > "$src"
args=(); out=""
while [ $# -gt 0 ]; do
  if [ "$1" = "-o" ]; then out="$2"; shift 2; continue; fi
  args+=("$1"); shift
done
if [ -n "$SN_AS" ]; then exe="$root/.tools/iopgcc-prodg/2.0/Ps2IopAs.exe"; args=(); fi
"$exe" "${args[@]}" -o "$(wslpath -w "$obj")" "$(wslpath -w "$src")"
status=$?
[ -f "$obj" ] && cp "$obj" "$out"
rm -f "$src" "$obj"
exit $status
