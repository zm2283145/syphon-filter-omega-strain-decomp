/*
 * lib/libkernl: 3 files, 0010F350-0010F3E8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0010F350 */
extern int _printf(const char* fmt, char* ap);
int kprintf(const char* fmt, ...)
{
    char* ap;
    ap = (char*)__builtin_next_arg(fmt) - (__builtin_args_info(0) < 8 ? (8 - __builtin_args_info(0)) * 8 : 0);
    return _printf(fmt, ap);
}
/* merge_units: end func_0010F350 */

/* merge_units: begin func_0010F388 */
extern void deci2Putchar(void);
extern void *D_004861A4;
int scePrintf(const char *fmt, ...)
{
    char *ap;
    void *old;
    int r;
    old = D_004861A4;
    D_004861A4 = deci2Putchar;
    ap = (char *)__builtin_next_arg(fmt) - (__builtin_args_info(0) < 8 ? (8 - __builtin_args_info(0)) * 8 : 0);
    r = _printf(fmt, ap);
    D_004861A4 = old;
    return r;
}
/* merge_units: end func_0010F388 */

/* merge_units: begin libkernl_10F3E8 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char D_004E2F00[];

int _set_sreg(int a0, int a1) {
    int tmp0;
    int tmp1;
    int tmp2;

    tmp0 = *(int*)((char*)a0 + 16);
    tmp1 = *(int*)((char*)a1 + 28);
    tmp2 = *(int*)((char*)a0 + 20);
    *(int*)((char*)((tmp0 << 2) + tmp1)) = tmp2;
    return ((tmp0 << 2) + tmp1);
}

void _change_addr(int a0, int a1) {
    int tmp0;

    tmp0 = *(int*)((char*)a0 + 16);
    *(int*)((char*)a1 + 8) = tmp0;
}

int sceSifGetSreg(int a0) {
    int tmp0;

    tmp0 = *(int*)(char*)((a0 << 2) + (int)D_004E2F00);
    return tmp0;
}

int sceSifSetSreg(int a0, int a1) {
    *(int*)((char*)((a0 << 2) + (int)D_004E2F00)) = a1;
    return a1;
}
/* merge_units: end libkernl_10F3E8 */
