/*
 * lib/libmpeg: 8 files, 0010C698-0010CAF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0010C698 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

#if 0 /* merge_units */
extern int sceIpuStopDMA(int);
#endif /* merge_units */
void sceIpuStopDMA(); /* merge_units */

#if 0 /* merge_units */
extern int sceIpuRestartDMA(int);
#endif /* merge_units */
void sceIpuRestartDMA(); /* merge_units */


int _defStopDMA(int a0) {
    int tmp0;

    tmp0 = *(int*)((char*)a0 + 64);
    sceIpuStopDMA((tmp0 + 104));
    return 1;
}

int _defRestartDMA(int a0) {
    int tmp0;

    tmp0 = *(int*)((char*)a0 + 64);
    sceIpuRestartDMA((tmp0 + 104));
    return 1;
}
/* merge_units: end func_0010C698 */

/* merge_units: begin func_0010C6E8 */
#define R(a) (*(volatile unsigned int*)(a))
extern int DIntr(void);
extern void EIntr(void);
void setD3_CHCR(unsigned int v)
{
    int s = DIntr();
    R(0x1000F590) = R(0x1000F520) | 0x10000;
    R(0x1000B000) = v;
    R(0x1000F590) = R(0x1000F520) & ~0x10000;
    if (s) EIntr();
}
/* merge_units: end func_0010C6E8 */

/* merge_units: begin func_0010C760 */
void setD4_CHCR_void(int x)
{
    int s = DIntr();
    *(volatile unsigned int *)0x1000F590 = *(volatile unsigned int *)0x1000F520 | 0x10000;
    *(volatile unsigned int *)0x1000B400 = x;
    *(volatile unsigned int *)0x1000F590 = *(volatile unsigned int *)0x1000F520 & ~0x10000;
    if (s) EIntr();
}
/* merge_units: end func_0010C760 */

/* merge_units: begin func_0010C7D8 */
#if 0 /* merge_units */
extern void setD4_CHCR_void(int);
#endif /* merge_units */
#define setD4_CHCR_void(a0) (setD4_CHCR_void((a0))) /* merge_units */

#if 0 /* merge_units */
extern void setD3_CHCR(unsigned int);
#endif /* merge_units */
#define setD3_CHCR(a0) (setD3_CHCR((unsigned int)(a0))) /* merge_units */
void sceIpuStopDMA(unsigned int *o)
{
    setD4_CHCR_void(1);
    o[0] = R(0x1000B410);
    o[1] = R(0x1000B430);
    o[2] = R(0x1000B420);
    o[3] = R(0x1000B400);
    while (R(0x10002010) & 0xF0) ;
    setD3_CHCR(0);
    o[4] = R(0x1000B010);
    o[5] = R(0x1000B020);
    o[6] = R(0x1000B000);
    o[7] = R(0x10002020);
    o[8] = R(0x10002010);
}
#undef setD4_CHCR_void /* merge_units */
#undef setD3_CHCR /* merge_units */
/* merge_units: end func_0010C7D8 */

/* merge_units: begin func_0010C8C0 */
typedef struct IpuStateC8C0 { int x0; int x4; int x8; unsigned int xC; int x10; int x14; unsigned int x18; unsigned int x1C; } IpuStateC8C0;
#if 0 /* merge_units */
extern void setD3_CHCR(unsigned int);
#endif /* merge_units */
#define setD3_CHCR(a0) (setD3_CHCR((a0))) /* merge_units */

#if 0 /* merge_units */
extern void setD4_CHCR_void(int);
#endif /* merge_units */
#define setD4_CHCR_void(a0) (setD4_CHCR_void((int)(a0))) /* merge_units */

void sceIpuRestartDMA(IpuStateC8C0 *p)
{
    unsigned int cmd = p->x1C & 0x7F;
    unsigned int n = ((p->x1C >> 16) & 3) + ((p->x1C >> 8) & 0xF);
    int madr = p->x0 - n * 16;
    int qwc = p->x8 + n;
    if (p->x10 && p->x14) {
        R(0x1000B010) = p->x10;
        R(0x1000B020) = p->x14;
        setD3_CHCR(p->x18 | 0x100);
    }
    while ((int)R(0x10002010) < 0)
        ;
    R(0x10002000) = cmd;
    while ((int)R(0x10002010) < 0)
        ;
    if (madr && qwc) {
        R(0x1000B410) = madr;
        R(0x1000B430) = p->x4;
        R(0x1000B420) = qwc;
        setD4_CHCR_void(p->xC | 0x100);
    }
}
#undef setD3_CHCR /* merge_units */
#undef setD4_CHCR_void /* merge_units */
/* merge_units: end func_0010C8C0 */

/* merge_units: begin func_0010CA10 */
int sceIpuSync(int mode)
{
    int r = 0;
    switch (mode) {
    case 0:
        while ((int)*(volatile unsigned int*)0x10002010 < 0) { }
        r = 0;
        break;
    case 1:
        r = *(volatile unsigned int*)0x10002010 >> 31;
        break;
    }
    return r;
}
/* merge_units: end func_0010CA10 */

/* merge_units: begin func_0010CA78 */
void setD4_CHCR_void_2(int x)
{
    int s = DIntr();
    *(volatile unsigned int *)0x1000F590 = *(volatile unsigned int *)0x1000F520 | 0x10000;
    *(volatile unsigned int *)0x1000B400 = x;
    *(volatile unsigned int *)0x1000F590 = *(volatile unsigned int *)0x1000F520 & ~0x10000;
    if (s) EIntr();
}
/* merge_units: end func_0010CA78 */

/* merge_units: begin func_0010CAF0 */
typedef int u_long128 __attribute__((mode(TI)));
#define REG(a) (*(volatile unsigned int *)(a))
#define REGI(a) (*(volatile int *)(a))
#define FIFO (*(volatile u_long128 *)0x10007010)
extern void setD4_CHCR_void_2(int x);
extern volatile u_long128 D_00486110[5];
extern u_long128 D_00486160[2];

void sceIpuInit(void)
{
    setD4_CHCR_void_2(1);
    REG(0x10002010) = 0x40000000;
    while (REGI(0x10002010) < 0)
        ;
    REG(0x10002000) = 0;
    while (REGI(0x10002010) < 0)
        ;
    FIFO = D_00486110[0];
    FIFO = D_00486110[1];
    FIFO = D_00486110[2];
    FIFO = D_00486110[3];
    FIFO = D_00486110[4];
    FIFO = D_00486110[4];
    FIFO = D_00486110[4];
    FIFO = D_00486110[4];
    REG(0x10002000) = 0x50000000;
    while (REGI(0x10002010) < 0)
        ;
    REG(0x10002000) = 0x58000000;
    while (REGI(0x10002010) < 0)
        ;
    FIFO = D_00486160[0];
    FIFO = D_00486160[1];
    REG(0x10002000) = 0x60000000;
    while (REGI(0x10002010) < 0)
        ;
    REG(0x10002000) = 0x90000000;
    while (REGI(0x10002010) < 0)
        ;
    REG(0x10002010) = 0x40000000;
    while (REGI(0x10002010) < 0)
        ;
    REG(0x10002000) = 0;
    while (REGI(0x10002010) < 0)
        ;
}
/* merge_units: end func_0010CAF0 */
