/*
 * lib/libgraph: 3 files, 00104348-00104418
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libgraph_104348 */
#include "types.h"

/* Library code: matches with EE-GCC 2.95 -O2 (check.py --gcc). */

typedef struct Ctx { char pad[0x10]; unsigned int limit; } Ctx;
extern void WatchDma(Ctx* ctx, unsigned int value, int arg);

/* Mode 1: returns whether ctx->limit < value; otherwise calls WatchDma(ctx, value, arg) and returns 0. */
int sceDmaWatch(Ctx* ctx, unsigned int value, int mode, int arg)
{
    int result;
    if (mode == 1)
        result = ctx->limit < value;
    else {
        WatchDma(ctx, value, arg);
        result = 0;
    }
    return result;
}
/* merge_units: end libgraph_104348 */

/* merge_units: begin libgraph_104380 */
extern int DIntr(void);
extern void EIntr(void);
unsigned int sceDmaPause(volatile unsigned int *p)
{
    int s = DIntr();
    unsigned int en = *(volatile unsigned int *)0x1000F520;
    unsigned int r;
    if (!(en & 0x10000)) *(volatile unsigned int *)0x1000F590 = en | 0x10000;
    *(volatile unsigned int *)0x1000E000;
    r = *p;
    *p = r & ~0x100;
    *(volatile unsigned int *)0x1000F590 = en;
    if (s) EIntr();
    return r;
}
/* merge_units: end libgraph_104380 */

/* merge_units: begin libgraph_104418 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int sceDmaRestart(int a0, int a1) {
    int tmp0;

    tmp0 = *(int*)(char*)a0;
    *(int*)((char*)a0) = a1;
    return (((unsigned int)(tmp0) >> 8) & 1);
}
/* merge_units: end libgraph_104418 */
