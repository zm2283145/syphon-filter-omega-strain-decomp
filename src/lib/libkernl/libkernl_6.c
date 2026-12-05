/*
 * lib/libkernl: 3 files, 0010F460-0010F6E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libkernl_10F460 */
#define R(a) (*(volatile unsigned int *)(a))
typedef struct SysH { void (*func)(void *, void *); void *data; int pad; } SysH;
typedef struct CmdData { void *pkt; void *buf; int iop; SysH *sys; int nsys; void *usr; int nusr; int *sregs; } CmdData;
typedef struct CmdPkt { int x0; int x4; int x8; int xC; void *x10; } CmdPkt;
extern int D_004861A8;
extern char D_004E2C80[];
extern char D_004E2D00[];
extern CmdPkt D_004E2D40;
extern int D_004E2D54;
extern CmdData D_004E2D58;
extern SysH D_004E2D80[32];
extern int D_004E2F00[32];
extern int DIntr(void);
extern int EIntr(void);
extern void FlushCache(int);
extern void sceSifSetDChain(void);
extern int sceSifSetReg(unsigned int, unsigned int);
extern unsigned int sceSifGetReg(unsigned int);
extern int AddDmacHandler(int, void *, int);
extern int EnableDmac(int);
extern int sceSifSendCmd(unsigned int, void *, int, void *, void *, int);
extern void _change_addr(void *, void *);
extern void _set_sreg(void *, void *);
extern int _sceSifCmdIntrHdlr(int);
void sceSifInitCmd(void)
{
    int i;
    unsigned int v;
    DIntr();
    if (D_004861A8) {
        EIntr();
        return;
    }
    D_004861A8 = 1;
    D_004E2D58.pkt = (void *)((unsigned int)D_004E2C80 | 0x20000000);
    D_004E2D58.buf = (void *)((unsigned int)D_004E2D00 | 0x20000000);
    D_004E2D58.iop = 0;
    D_004E2D58.sys = D_004E2D80;
    D_004E2D58.nsys = 32;
    D_004E2D58.usr = 0;
    D_004E2D58.nusr = 0;
    D_004E2D58.sregs = D_004E2F00;
    for (i = 0; i < 32; i++) {
        D_004E2D80[i].func = 0;
        D_004E2D80[i].data = 0;
    }
    for (i = 0; i < 32; i++)
        D_004E2F00[i] = 0;
    D_004E2D80[0].func = _change_addr;
    D_004E2D80[0].data = &D_004E2D58;
    D_004E2D80[1].func = _set_sreg;
    D_004E2D80[1].data = &D_004E2D58;
    EIntr();
    FlushCache(0);
    if (R(0x1000E010) & 0x20)
        R(0x1000E010) = 0x20;
    if (!(R(0x1000C000) & 0x100))
        sceSifSetDChain();
    D_004E2D54 = AddDmacHandler(5, _sceSifCmdIntrHdlr, 0);
    EnableDmac(5);
    v = sceSifGetReg(0x80000000);
    D_004E2D58.iop = v;
    if (v) {
        D_004E2D40.x10 = D_004E2C80;
        sceSifSendCmd(0x80000000, &D_004E2D40, 0x14, 0, 0, 0);
        return;
    }
    while (!(sceSifGetReg(4) & 0x20000))
        ;
    v = sceSifGetReg(2);
    D_004E2D58.iop = v;
    sceSifSetReg(0x80000000, v);
    sceSifSetReg(0x80000001, (unsigned int)&D_004E2D58);
    D_004E2D40.x10 = D_004E2C80;
    D_004E2D40.xC = 0;
    sceSifSendCmd(0x80000002, &D_004E2D40, 0x14, 0, 0, 0);
}
/* merge_units: end libkernl_10F460 */

/* merge_units: begin func_0010F6E0 */
extern int DisableDmac(int a);
extern int RemoveDmacHandler(int a, int b);
int sceSifExitCmd(void)
{
    int r;
    DisableDmac(5);
    r = RemoveDmacHandler(5, D_004E2D54);
    D_004861A8 = 0;
    return r;
}
/* merge_units: end func_0010F6E0 */

/* merge_units: begin func_0010F718 */
#include "types.h"

/* Library code: matches with EE-GCC 2.95 -O2 (check.py --gcc). */

typedef struct State { char pad[0x14]; int a; int b; } State;
#if 0 /* merge_units */
extern State D_004E2D58;
#endif /* merge_units */
#define D_004E2D58 (*(State*)&D_004E2D58) /* merge_units */


/* Replaces the (a, b) pair in a global state and returns the previous a. */
int sceSifSetCmdBuffer(int a, int b)
{
    int old = D_004E2D58.a;
    D_004E2D58.a = a;
    D_004E2D58.b = b;
    return old;
}
#undef D_004E2D58 /* merge_units */
/* merge_units: end func_0010F718 */
