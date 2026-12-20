/*
 * lib/libgraph: 16 files, 00103D08-00104348
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00103D08 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
void memclr(signed char *arg0, int arg1) {
    int var_v0;
    signed char *var_a0;

    var_a0 = arg0;
    var_v0 = arg1 - 1;
    if (arg1 != 0) {
        do {
            *var_a0 = 0;
            var_v0 -= 1;
            var_a0 += 1;
        } while (var_v0 != -1);
    }
}
/* merge_units: end func_00103D08 */

/* merge_units: begin func_00103D40 */
#include "types.h"
const unsigned int D_00485EE0[10] = { 0x10008000, 0x10009000, 0x1000A000, 0x1000B000, 0x1000B400, 0x1000C000, 0x1000C400, 0x1000C800, 0x1000D000, 0x1000D400 };

int sceDmaGetChan(unsigned int arg0)
{
    if (arg0 < 10) {
        return ((int*)D_00485EE0)[arg0];
    }
    return 0;
}
/* merge_units: end func_00103D40 */

/* merge_units: begin libgraph_103D68 */
typedef struct DmaChan {
    volatile unsigned int chcr; unsigned int p0[3];
    volatile unsigned int madr; unsigned int p1[3];
    volatile unsigned int qwc; unsigned int p2[3];
    volatile unsigned int tadr; unsigned int p3[3];
    volatile unsigned int asr0; unsigned int p4[3];
    volatile unsigned int asr1; unsigned int p5[3];
    unsigned int p6[8];
    volatile unsigned int sadr; unsigned int p7[3];
} DmaChan;

typedef struct sceDmaEnv { unsigned char d[0x14]; } sceDmaEnv;

#define D_00485EE0 D_00485EE0__mu_libgraph_103D68 /* merge_units */
extern DmaChan *D_00485EE0[10] __asm__("D_00485EE0");

static int D_00498320[10] = { 1, 1, 1, 1, 1, 0, 0, 0, 1, 1 };
#define memclr memclr__mu_libgraph_103D68 /* merge_units */
extern void memclr(void *, int) __asm__("memclr");

#define sceDmaPutEnv sceDmaPutEnv__mu_libgraph_103D68 /* merge_units */
extern int sceDmaPutEnv(sceDmaEnv *) __asm__("sceDmaPutEnv");



int sceDmaReset(int mode)
{
    sceDmaEnv env;
    int ret = *(volatile unsigned int *)0x1000E000 & 1;
    int i;
    for (i = 0; i < 10; i++) {
        if (D_00498320[i]) {
            DmaChan *d = D_00485EE0[i];
            d->sadr = 0;
            d->chcr = 0;
            d->tadr = 0;
            d->madr = 0;
            d->asr1 = 0;
            d->asr0 = 0;
        }
    }
    *(unsigned int *)0x1000E010 = 0xFF1F;
    *(unsigned int *)0x1000E010 = *(volatile unsigned int *)0x1000E010 & 0xFF1F0000;
    memclr(&env, sizeof(env));
    sceDmaPutEnv(&env);
    if (mode == 1)
        *(volatile unsigned int *)0x1000E000 |= 1;
    return ret;
}
#undef D_00485EE0 /* merge_units */
#undef memclr /* merge_units */
#undef sceDmaPutEnv /* merge_units */
/* merge_units: end libgraph_103D68 */

/* merge_units: begin libgraph_103E48 */
typedef struct sceDmaEnv_aph_103E48 {
    unsigned char sts;
    unsigned char std;
    unsigned char mfd;
    unsigned char rcycle;
    unsigned short express;
    unsigned short notify;
    unsigned short sqwc;
    unsigned short tqwc;
    void *rbadr;
    unsigned int rbmsk;
} sceDmaEnv_aph_103E48;

static unsigned char D_00498348[10] = { 0, 0, 0, 3, 0, 1, 0, 0, 2, 0 };
static unsigned char D_00498358[10] = { 0, 1, 2, 0, 0, 0, 3, 0, 0, 0 };
static unsigned char D_00498368[10] = { 0, 2, 3, 0, 0, 0, 0, 0, 0, 0 };
extern sceDmaEnv_aph_103E48 D_004E1DB8;

#define D_CTRL ((volatile unsigned int *)0x1000E000)
#define D_PCR  ((volatile unsigned int *)0x1000E020)
#define D_SQWC ((volatile unsigned int *)0x1000E030)
#define D_RBSR ((volatile unsigned int *)0x1000E040)
#define D_RBOR ((volatile unsigned int *)0x1000E050)

int sceDmaPutEnv(sceDmaEnv_aph_103E48 *env)
{
    unsigned int ctrl = *D_CTRL;
    unsigned int pcr = *D_PCR;
    unsigned int sqwc = *D_SQWC;
    unsigned int rbor = *D_RBOR;
    unsigned int rbsr = *D_RBSR;

    if (env->sts >= 10) return -1;
    if (env->std >= 10) return -2;
    if (env->mfd >= 10) return -3;
    if (env->rcycle >= 7) return -4;
    ctrl = (ctrl & ~0x30) | (D_00498348[env->sts] << 4);
    ctrl = (ctrl & ~0xC0) | (D_00498358[env->std] << 6);
    ctrl = (ctrl & ~0xC) | (D_00498368[env->mfd] << 2);
    if (env->rcycle) {
        ctrl |= 2;
        ctrl = (ctrl & ~0x300) | ((env->rcycle - 1) << 8);
    } else {
        ctrl &= ~2;
    }
    pcr = (env->express << 16) | env->notify;
    sqwc = (env->tqwc << 16) | env->sqwc;
    rbor = (unsigned int)env->rbadr;
    rbsr = env->rbmsk;
    *D_CTRL = ctrl;
    *D_PCR = pcr;
    *D_SQWC = sqwc;
    *D_RBOR = rbor;
    *D_RBSR = rbsr;
    D_004E1DB8 = *env;
    return 0;
}
/* merge_units: end libgraph_103E48 */

/* merge_units: begin func_00104020 */
typedef struct S4020 { int w[5]; } S4020;
#define D_004E1DB8 D_004E1DB8__mu_func_00104020 /* merge_units */
extern S4020 D_004E1DB8 __asm__("D_004E1DB8");


S4020* sceDmaGetEnv(S4020* d)
{
    *d = D_004E1DB8;
    return d;
}
#undef D_004E1DB8 /* merge_units */
/* merge_units: end func_00104020 */

/* merge_units: begin func_00104058 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int sceDmaPutStallAddr(int a0) {
    int tmp0;

    tmp0 = *(int*)(char*)268492896;
    *(int*)((char*)268492896) = a0;
    return tmp0;
}
/* merge_units: end func_00104058 */

/* merge_units: begin func_00104070 */
typedef struct DmaChan_00104070 { volatile int chcr; int p0[3]; volatile unsigned int madr; int p1[3]; volatile unsigned int qwc; int p2[3]; volatile unsigned int tadr; } DmaChan_00104070;
extern void WaitDma(DmaChan_00104070 *);


extern unsigned int CheckAddress(void *);
void sceDmaSend(DmaChan_00104070 *d, void *tag)
{
    unsigned int a = CheckAddress(tag);
    int c;
    WaitDma(d);
    if (d->tadr != 0xFFFFFFFF) d->tadr = a;
    c = d->chcr;
    d->qwc = 0;
    d->chcr = (c & ~0xC) | 0x105;
}
/* merge_units: end func_00104070 */

/* merge_units: begin func_001040D8 */
void sceDmaSendN(DmaChan *d, void *addr, int qwc)
{
    unsigned int a = CheckAddress(addr);
    int c;
    WaitDma(d);
    if (d->madr != 0xFFFFFFFF) d->madr = a;
    c = d->chcr;
    d->qwc = qwc;
    d->chcr = (c & ~0xC) | 0x101;
}
/* merge_units: end func_001040D8 */

/* merge_units: begin func_00104150 */
void sceDmaSendI(DmaChan *d, void *addr, int qwc)
{
    unsigned int a = CheckAddress(addr);
    int c;
    WaitDma(d);
    if (d->madr != 0xFFFFFFFF) d->madr = a;
    c = d->chcr;
    d->qwc = qwc;
    d->chcr = (c & ~0xC) | 0x109;
}
/* merge_units: end func_00104150 */

/* merge_units: begin func_001041C8 */
typedef struct DmaChan41C8 { volatile int chcr; int p0[3]; volatile unsigned int madr; int p1[3]; volatile unsigned int qwc; } DmaChan41C8;
#define WaitDma WaitDma__mu_func_001041C8 /* merge_units */
extern void WaitDma(DmaChan41C8 *) __asm__("WaitDma");




void sceDmaRecv(DmaChan41C8 *d)
{
    int c;
    WaitDma(d);
    c = d->chcr;
    d->qwc = 0;
    d->chcr = (((c & ~0xC) | 4) & ~1) | 0x100;
}
#undef WaitDma /* merge_units */
/* merge_units: end func_001041C8 */

/* merge_units: begin func_00104210 */
void sceDmaRecvN(DmaChan *d, void *addr, int qwc)
{
    unsigned int a = CheckAddress(addr);
    int c;
    WaitDma(d);
    if (d->madr != 0xFFFFFFFF) d->madr = a;
    c = d->chcr;
    d->qwc = qwc;
    c &= ~0xC;
    c &= ~1;
    c |= 0x100;
    d->chcr = c;
}
/* merge_units: end func_00104210 */

/* merge_units: begin func_00104290 */
void sceDmaRecvI(DmaChan *d, void *addr, int qwc)
{
    unsigned int a = CheckAddress(addr);
    int c;
    WaitDma(d);
    if (d->madr != 0xFFFFFFFF) d->madr = a;
    c = d->chcr;
    d->qwc = qwc;
    d->chcr = (((c & ~0xC) | 8) & ~1) | 0x100;
}
/* merge_units: end func_00104290 */

/* merge_units: begin func_00104310 */
#define WaitDma WaitDma__mu_func_00104310 /* merge_units */
extern int WaitDma(unsigned int*) __asm__("WaitDma");

/* mode 1: return bit 8 of the first word; otherwise call WaitDma and return 0. */
int sceDmaSync_2(unsigned int* a0, int mode) {
    if (mode == 1) {
        return (*a0 >> 8) & 1;
    }
    WaitDma(a0);
    return 0;
}
#undef WaitDma /* merge_units */
/* merge_units: end func_00104310 */

/* merge_units: begin libgraph_104348 */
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
