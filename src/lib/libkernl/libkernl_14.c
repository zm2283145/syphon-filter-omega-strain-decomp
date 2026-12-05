/*
 * lib/libkernl: 2 files, 00112C70-00112D90
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libkernl_112C70 */
typedef struct SemaParam2C70 { int currentCount; int maxCount; int initCount; int numWaitThreads; unsigned int attr; unsigned int option; } SemaParam2C70;
typedef struct S2C70 { int sema; int *res; int size; int xC; } S2C70;
extern S2C70 D_004E4800;
extern int D_0048623C;
extern char D_004E5F00[];
extern char D_004E5440[];
extern int _sceFsWaitS(int);
extern void sceFsInit(void);
extern void _sceFsSigSema(void);
extern int CreateSema(SemaParam2C70 *);
extern void WaitSema(int);
extern void DeleteSema(int);
extern int sceSifCallRpc(void *cd, int fno, int mode, void *send, int ssize, void *recv, int rsize, void *endf, void *endp);
int sceAddDrv(int a)
{
    S2C70 *p = &D_004E4800;
    SemaParam2C70 sp;
    int result;
    int s, r;
    _sceFsWaitS(0xF);
    if (D_0048623C == 0) sceFsInit();
    p->xC = a;
    sp.initCount = 0;
    sp.maxCount = 1;
    sp.option = 0;
    s = CreateSema(&sp);
    D_004E4800.sema = s;
    p->res = &result;
    p->size = 4;
    if (sceSifCallRpc(D_004E5F00, 0xF, 0, p, 0x10, D_004E5440, 4, 0, 0) < 0) {
        DeleteSema(s);
        _sceFsSigSema();
        return -1;
    }
    r = *(int *)((int)D_004E5440 | 0x20000000);
    _sceFsSigSema();
    if (r == 0) {
        DeleteSema(s);
        return -1;
    }
    WaitSema(s);
    DeleteSema(s);
    return result;
}
/* merge_units: end libkernl_112C70 */

/* merge_units: begin libkernl_112D90 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern int _sceCallCode(int, int);

int sceDelDrv(int a0) {
    int tmp0;

    tmp0 = _sceCallCode(a0, 16);
    return tmp0;
}
/* merge_units: end libkernl_112D90 */
