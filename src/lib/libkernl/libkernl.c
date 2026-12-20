/*
 * lib/libkernl: 14 files, 0010D5E0-0010D938
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libkernl_10D5E0 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
unsigned int D_00486190[1] = { 0x0 };

void sceResetttyinit(void) {
    (*(int*)D_00486190) = 0;
}
/* merge_units: end libkernl_10D5E0 */

/* merge_units: begin func_0010D5F0 */
#define R(a) (*(volatile unsigned int *)(a))
extern int DIntr(void);
extern void EIntr(void);
void VSync(void)
{
    int s = DIntr();
    R(0x1000F000) = 4;
    __asm__ __volatile__("sync");
    if (s) EIntr();
    while (!(R(0x1000F000) & 4))
        ;
    s = DIntr();
    R(0x1000F000) = 4;
    __asm__ __volatile__("sync");
    if (s) EIntr();
}
/* merge_units: end func_0010D5F0 */

/* merge_units: begin func_0010D680 */
extern void SetVSyncFlag(volatile int *, volatile long *);
long VSync2(void)
{
    volatile int flag;
    volatile long ret;
    int s;
    flag = 0;
    SetVSyncFlag(&flag, &ret);
    s = DIntr();
    R(0x1000F000) = 4;
    __asm__ __volatile__("sync");
    if (s) EIntr();
    while (!(R(0x1000F000) & 4) && !flag)
        ;
    s = DIntr();
    R(0x1000F000) = 4;
    __asm__ __volatile__("sync");
    if (s) EIntr();
    return ret;
}
/* merge_units: end func_0010D680 */

/* merge_units: begin func_0010D728 */
#if 0 /* merge_units */
extern int D_00486190;
#endif /* merge_units */
#define D_00486190 (*(int*)&D_00486190) /* merge_units */


extern int sceTtyInit(void);
extern int sceTtyWrite(int, int);
int Libc_Write(int mode, int a, int b)
{
    if (mode == 1 || mode == 2) {
        if (!D_00486190) {
            if (!sceTtyInit())
                return -1;
            D_00486190 = 1;
        }
        return sceTtyWrite(a, b);
    }
    return -1;
}
#undef D_00486190 /* merge_units */
/* merge_units: end func_0010D728 */

/* merge_units: begin func_0010D7A8 */
#define D_00486190 (*(int*)&D_00486190) /* merge_units */
extern int sceTtyRead(int, int);
int Libc_Read(int mode, int a, int b)
{
    if (mode == 0) {
        if (!D_00486190) {
            if (!sceTtyInit())
                return -1;
            D_00486190 = 1;
        }
        return sceTtyRead(a, b);
    }
    return -1;
}
#undef D_00486190 /* merge_units */
/* merge_units: end func_0010D7A8 */

/* merge_units: begin libkernl_10D820 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern int Newlib_Errno(void);

int Libc_Open(void) {
    int tmp0;

    tmp0 = Newlib_Errno();
    *(int*)((char*)tmp0) = 5;
    return -1;
}

int Libc_Close(void) {
    return -1;
}
/* merge_units: end libkernl_10D820 */

/* merge_units: begin func_0010D850 */
int Libc_Ioctl(void) {
    return -1;
}
/* merge_units: end func_0010D850 */

/* merge_units: begin libkernl_10D858 */
int Libc_Lseek(void) {
    return -1;
}
/* merge_units: end libkernl_10D858 */

/* merge_units: begin libkernl_10D860 */
extern unsigned int D_00486194;
extern unsigned int EndOfHeap(void);
#if 0 /* merge_units */
extern int *Newlib_Errno(void);
#endif /* merge_units */
#define Newlib_Errno() ((int *)Newlib_Errno()) /* merge_units */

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
#undef Newlib_Errno /* merge_units */
/* merge_units: end libkernl_10D860 */

/* merge_units: begin func_0010D910 */
int Libc_Isatty(void) {
    return 1;
}
/* merge_units: end func_0010D910 */

/* merge_units: begin libkernl_10D918 */
typedef struct Obj { int pad0; int size; char pad8[0x40]; long unk48; } Obj;
/* Resets the object's 64-bit field at +0x48 and sets size 0x2000. */
int Libc_Fstat(int unused, Obj* o)
{
    o->unk48 = 0;
    o->size = 0x2000;
    return 0;
}
/* merge_units: end libkernl_10D918 */

/* merge_units: begin func_0010D930 */
int Libc_Getpid(void) {
    return 1;
}
/* merge_units: end func_0010D930 */

/* merge_units: begin func_0010D938 */
/* compiler: ee-gcc 2.95 -O2 (check.py --gcc) */

extern void Exit_2(int arg);

/* Handles command 1 by forwarding its argument to Exit_2; always returns 0. */
int Libc_Kill(int cmd, int arg)
{
    if (cmd == 1)
        Exit_2(arg);
    return 0;
}
/* merge_units: end func_0010D938 */

/* merge_units: begin func_0010D960 */
int Libc_Stat(void) {
    int tmp0;

    tmp0 = Newlib_Errno();
    *(int*)((char*)tmp0) = 5;
    return -1;
}

int Libc_Unlink(void) {
    int tmp0;

    tmp0 = Newlib_Errno();
    *(int*)((char*)tmp0) = 5;
    return -1;
}
/* merge_units: end func_0010D960 */
