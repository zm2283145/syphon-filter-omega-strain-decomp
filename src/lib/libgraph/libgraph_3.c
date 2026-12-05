/*
 * lib/libgraph: 12 files, 00103D08-00103D68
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

#if 0 /* merge_units */
extern DmaChan *D_00485EE0[10];
#endif /* merge_units */
#define D_00485EE0 ((DmaChan **)&D_00485EE0) /* merge_units */

static int D_00498320[10] = { 1, 1, 1, 1, 1, 0, 0, 0, 1, 1 };
#if 0 /* merge_units */
extern void memclr(void *, int);
#endif /* merge_units */
#define memclr(a0, a1) (memclr((signed char *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int sceDmaPutEnv(sceDmaEnv *);
#endif /* merge_units */
int sceDmaPutEnv(); /* merge_units */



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
#if 0 /* merge_units */
extern S4020 D_004E1DB8;
#endif /* merge_units */
#define D_004E1DB8 (*(S4020*)&D_004E1DB8) /* merge_units */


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
#if 0 /* merge_units */
extern void WaitDma(DmaChan_00104070 *);
#endif /* merge_units */
void WaitDma(void*); /* merge_units */
#define WaitDma(a0) (WaitDma((void *)(a0))) /* merge_units */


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
#undef WaitDma /* merge_units */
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
#if 0 /* merge_units */
extern void WaitDma(DmaChan41C8 *);
#endif /* merge_units */
#define WaitDma(a0) (WaitDma((void *)(a0))) /* merge_units */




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
