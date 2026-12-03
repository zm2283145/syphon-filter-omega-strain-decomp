/*
 * lib/libkernl: 2 files, 0010D858-0010D860
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libkernl_10D858 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int Libc_Lseek(void) {
    return -1;
}
/* merge_units: end libkernl_10D858 */

/* merge_units: begin libkernl_10D860 */
extern unsigned int D_00486194;
extern unsigned int EndOfHeap(void);
extern int *Newlib_Errno(void);
unsigned int Libc_Sbrk(int incr)
{
    int s, v;
    unsigned int n, old;
    __asm__ volatile("mfc0 %0, $12" : "=r"(s));
    s &= 0x10000;
    if (s) {
        do {
            __asm__ volatile("di");
            __asm__ volatile("sync.p");
            __asm__ volatile("mfc0 %0, $12" : "=r"(v));
        } while (v & 0x10000);
    }
    n = D_00486194 + incr;
    if (EndOfHeap() < n) {
        *Newlib_Errno() = 12;
        if (s) __asm__ volatile("ei");
        return -1;
    }
    old = D_00486194;
    D_00486194 = n;
    if (s) __asm__ volatile("ei");
    return old;
}
/* merge_units: end libkernl_10D860 */
