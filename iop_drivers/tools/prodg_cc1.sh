#!/bin/bash
# Runs a Windows cc1 (default: the IOP GCC 2.95.2 from SN ProDG for PS2 2.0, kept in
# .tools/iopgcc-prodg/2.0/cc12952.exe) where try_match.py expects a Linux cc1 that reads
# /dev/stdin. Set WIN_CC1 to use another Windows cc1.
root=/mnt/d/Claude/syphon-filter-omega-strain-decomp
exe="${WIN_CC1:-$root/.tools/iopgcc-prodg/2.0/cc12952.exe}"
mkdir -p "$root/build/iop_drivers/tmp"
tmp="$root/build/iop_drivers/tmp/cc1_in_$$.i"
cat > "$tmp"
args=()
for a in "$@"; do
  if [ "$a" = "/dev/stdin" ]; then args+=("$(wslpath -w "$tmp")"); else args+=("$a"); fi
done
"$exe" "${args[@]}" | tr -d '\r'
status=${PIPESTATUS[0]}
rm -f "$tmp"
exit $status
