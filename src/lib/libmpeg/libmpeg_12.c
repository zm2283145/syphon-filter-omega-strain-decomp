/*
 * lib/libmpeg: 7 files, 0010B358-0010B528
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0010B358 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void sceMpegGetDecodeMode(int a0, int a1, int a2, int a3) {
    int tmp0;
    int tmp1;
    int tmp2;
    int tmp3;

    tmp0 = *(int*)((char*)a0 + 64);
    tmp1 = *(int*)((char*)tmp0 + 172);
    *(int*)((char*)a1) = tmp1;
    tmp2 = *(int*)((char*)tmp0 + 176);
    *(int*)((char*)a2) = tmp2;
    tmp3 = *(int*)((char*)tmp0 + 180);
    *(int*)((char*)a3) = tmp3;
}

int sceMpegIsEnd(int a0) {
    int tmp0;
    int tmp1;

    tmp0 = *(int*)((char*)a0 + 64);
    tmp1 = *(int*)(char*)tmp0;
    return tmp1;
}

int sceMpegIsRefBuffEmpty(int a0) {
    int tmp0;
    int tmp1;

    tmp0 = *(int*)((char*)a0 + 64);
    tmp1 = *(int*)((char*)tmp0 + 4);
    return ((unsigned int)(tmp1) < (unsigned int)(1));
}
/* merge_units: end func_0010B358 */

/* merge_units: begin func_0010B398 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
int _initSeqAgain(void *);                            
int _clearEach(void *);                            

int sceMpegReset(int arg0) {
    int temp_s0;

    temp_s0 = F_(arg0, 0x40, int);
    F_(temp_s0, 0x10A0, int) = 0;
    F_(temp_s0, 0x0, int) = 0;
    F_(temp_s0, 0x4, int) = 0;
    F_(temp_s0, 0x8, int) = 0;
    F_(arg0, 0x8, int) = 0;
    F_(temp_s0, 0xC4, int) = 0;
    F_(temp_s0, 0x98, int) = -1;
    _clearEach(temp_s0);
    F_(temp_s0, 0x130, int) = 0;
    _initSeqAgain(temp_s0);
    return 1;
}
/* merge_units: end func_0010B398 */

/* merge_units: begin func_0010B3F8 */
int sceMpegClearRefBuff(int a0) {
    int v0, v1;

    v1 = *(int*)((char*)a0 + 64);
    v0 = *(int*)((char*)v1 + 464);
    if (v0 != 0) {
    *(int*)((char*)v0 + 40) = 0;
    goto L0010B408;
    }
L0010B408:;
    v0 = *(int*)((char*)v1 + 480);
    if (v0 != 0) {
    *(int*)((char*)v0 + 40) = 0;
    goto L0010B414;
    }
L0010B414:;
    v0 = *(int*)((char*)v1 + 496);
    if (v0 != 0) {
    *(int*)((char*)v0 + 40) = 0;
    goto L0010B420;
    }
L0010B420:;
    v0 = *(int*)((char*)v1 + 468);
    if (v0 != 0) {
    *(int*)((char*)v0 + 40) = 0;
    goto L0010B42C;
    }
L0010B42C:;
    v0 = *(int*)((char*)v1 + 484);
    if (v0 != 0) {
    *(int*)((char*)v0 + 40) = 0;
    goto L0010B438;
    }
L0010B438:;
    v0 = *(int*)((char*)v1 + 500);
    if (v0 != 0) {
    *(int*)((char*)v0 + 40) = 0;
    goto L0010B444;
    }
L0010B444:;
    v0 = 0 + 1;
    goto ret;
ret:
    return v0;
}
/* merge_units: end func_0010B3F8 */

/* merge_units: begin func_0010B450 */
typedef void *(*CbFnB450)(void *, int *, void *);
typedef struct CbB450 { CbFnB450 func; void *arg; void *gp; } CbB450;
typedef struct CbTblB450 { int f0; int f4; int f8; CbB450 cb[1]; } CbTblB450;
typedef struct ObjB450 { char pad[0x40]; CbTblB450 *tbl; } ObjB450;
static __inline__ void *GetGP_B450(void)
{
    void *gp;
    /* reading $gp is only expressible in asm */
    __asm__ volatile("move %0, $gp" : "=r"(gp));
    return gp;
}
CbFnB450 sceMpegAddCallback(ObjB450 *o, int type, CbFnB450 func, void *arg)
{
    CbTblB450 *t = o->tbl;
    CbFnB450 old = t->cb[type].func;
    t->cb[type].func = func;
    t->cb[type].arg = arg;
    t->cb[type].gp = GetGP_B450();
    return old;
}
/* merge_units: end func_0010B450 */

/* merge_units: begin func_0010B488 */
/* SDK callback dispatch: runs a handler with its own $gp */
typedef struct CbB488 { int (*func)(void *, int *, void *); void *arg; void *gp; } CbB488;
typedef struct CbTblB488 { int f0; int f4; int f8; CbB488 cb[1]; } CbTblB488;
typedef struct ObjB488 { char pad[0x40]; CbTblB488 *tbl; } ObjB488;
static __inline__ void *ChangeGP_B488(void *gp)
{
    void *old;
    /* $gp swap: register moves only expressible in asm */
    __asm__ volatile("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(gp) : "memory");
    return old;
}
static __inline__ void SetGP_B488(void *gp)
{
    /* $gp restore: register move only expressible in asm */
    __asm__ volatile("move $gp, %0" : : "r"(gp) : "memory");
}
int _dispatchMpegCallback(ObjB488 *o, int *id)
{
    int r = 0;
    if (o != 0) {
        CbTblB488 *t = o->tbl;
        if (t != 0) {
            int (*f)(void *, int *, void *) = t->cb[*id].func;
            if (f != 0) {
                void *save = ChangeGP_B488(t->cb[*id].gp);
                r = f(o, id, t->cb[*id].arg);
                SetGP_B488(save);
            }
        }
    }
    return r;
}
/* merge_units: end func_0010B488 */

/* merge_units: begin func_0010B500 */
#if 0 /* merge_units */
extern void _dispatchMpegCallback(int a, int* r);
#endif /* merge_units */
#define _dispatchMpegCallback(a0, a1) ((void)_dispatchMpegCallback((ObjB488 *)(a0), (a1))) /* merge_units */

int _dispatchMpegCbNodata(int a)
{
    int r[8];
    r[0] = 1;
    _dispatchMpegCallback(a, r);
    return 1;
}
#undef _dispatchMpegCallback /* merge_units */
/* merge_units: end func_0010B500 */

/* merge_units: begin func_0010B528 */
/* compiler: ee-gcc 2.95 -O2 -G0 (check.py --gcc) */

typedef struct Packet { char pad[0x8C]; int flag; long value; } Packet; /* long is 64-bit on EE-GCC */
typedef struct Ctx { char pad[0x40]; Packet* packet; } Ctx;

/* Stores a 64-bit value into the context's packet and marks it valid; always returns 1. */
int sceMpegSetDefaultPtsGap(Ctx* ctx, long value)
{
    Packet* p = ctx->packet;
    p->flag = 1;
    p->value = value;
    return 1;
}
/* merge_units: end func_0010B528 */
