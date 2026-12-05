/*
 * lib/libkernl: 5 files, 0010F748-0010F810
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libkernl_10F748 */
/* SDK callback-table registration (stores handler, argument and caller $gp) */
typedef struct CbF748 { void *func; void *arg; void *gp; } CbF748;
typedef struct CbTblF748 { int f0; int f4; int f8; CbF748 *neg; int f10; CbF748 *pos; } CbTblF748;
extern CbTblF748 D_004E2D58;
void sceSifAddCmdHandler(int id, void *func, void *arg)
{
    void *gp;
    if (id < 0) {
        int i = id & 0x7FFFFFFF;
        D_004E2D58.neg[i].func = func;
        D_004E2D58.neg[i].arg = arg;
        /* read the caller's $gp (no C equivalent; memory clobber keeps the table reload) */
        __asm__ volatile("move %0, $gp" : "=r"(gp) : : "memory");
        D_004E2D58.neg[i].gp = gp;
    } else {
        D_004E2D58.pos[id].func = func;
        D_004E2D58.pos[id].arg = arg;
        /* read the caller's $gp (no C equivalent; memory clobber keeps the table reload) */
        __asm__ volatile("move %0, $gp" : "=r"(gp) : : "memory");
        D_004E2D58.pos[id].gp = gp;
    }
}
/* merge_units: end libkernl_10F748 */

/* merge_units: begin libkernl_10F7C0 */
#include "types.h"

typedef struct Slot12 { int used; int unk4; int unk8; } Slot12;

extern Slot12* D_004E2D64;
extern Slot12* D_004E2D6C;

/* compiler: ee-gcc -O2 (check.py --gcc) */

/* Frees a slot handle: negative handles index the second table (high bit masked). */
void sceSifRemoveCmdHandler(int handle)
{
    if (handle < 0)
        D_004E2D64[handle & 0x7FFFFFFF].used = 0;
    else
        D_004E2D6C[handle].used = 0;
}
/* merge_units: end libkernl_10F7C0 */

/* merge_units: begin func_0010F810 */
typedef struct CmdHdr { unsigned int psize : 8; unsigned int dsize : 24; void *dest; int cid; unsigned int opt; } CmdHdr;
typedef struct DmaT { unsigned int src; unsigned int dest; unsigned int size; unsigned int attr; } DmaT;
extern void *D_004E2D60;
extern void sceSifWriteBackDCache(void *, int);
extern unsigned int sceSifSetDma(DmaT *, int);
extern unsigned int isceSifSetDma(DmaT *, int);
unsigned int _sceSifSendCmd(int cid, int mode, CmdHdr *pkt, int pktsize, void *src, void *dest, int size)
{
    DmaT dmat[2];
    int count;
    if (pktsize < 16 || pktsize > 112)
        return 0;
    count = 0;
    if (size > 0) {
        dmat[count].src = (unsigned int)src;
        dmat[count].dest = (unsigned int)dest;
        dmat[count].size = size;
        dmat[count].attr = 0;
        count++;
        pkt->dest = dest;
        pkt->dsize = size;
        if (mode & 4)
            sceSifWriteBackDCache(src, size);
    } else {
        pkt->dest = 0;
        pkt->dsize = 0;
    }
    dmat[count].src = (unsigned int)pkt;
    dmat[count].dest = (unsigned int)D_004E2D60;
    dmat[count].size = pktsize;
    pkt->cid = cid;
    pkt->psize = pktsize;
    dmat[count].attr = 0x44;
    sceSifWriteBackDCache(pkt, pktsize);
    count++;
    if (mode & 1)
        return isceSifSetDma(dmat, count);
    else
        return sceSifSetDma(dmat, count);
}
/* merge_units: end func_0010F810 */

/* merge_units: begin func_0010F948 */
#if 0 /* merge_units */
extern int _sceSifSendCmd(int a, int z, int b, int c, int d, int e, int f);
#endif /* merge_units */
#define _sceSifSendCmd(a0, a1, a2, a3, a4, a5, a6) ((int)_sceSifSendCmd((a0), (a1), (CmdHdr *)(a2), (a3), (void *)(a4), (void *)(a5), (a6))) /* merge_units */


int sceSifSendCmd(int a, int b, int c, int d, int e, int f)
{
    return _sceSifSendCmd(a, 0, b, c, d, e, f);
}
#undef _sceSifSendCmd /* merge_units */
/* merge_units: end func_0010F948 */

/* merge_units: begin func_0010F988 */
#if 0 /* merge_units */
extern int _sceSifSendCmd(int a, int z, int b, int c, int d, int e, int f);
#endif /* merge_units */
#define _sceSifSendCmd(a0, a1, a2, a3, a4, a5, a6) ((int)_sceSifSendCmd((a0), (a1), (CmdHdr *)(a2), (a3), (void *)(a4), (void *)(a5), (a6))) /* merge_units */


int isceSifSendCmd(int a, int b, int c, int d, int e, int f)
{
    return _sceSifSendCmd(a, 1, b, c, d, e, f);
}
#undef _sceSifSendCmd /* merge_units */
/* merge_units: end func_0010F988 */
