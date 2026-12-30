/*
 * Libs/SFOLib/Source/xdrawprim: 11 files, 00370080-003701B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00370080 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cXform_GetNode_void_2 and cXform_SetParent are Obj370000 virtuals (vtable cXform_vtable
 * slots 14 and 16).
 */

#include "loose03_types.h"

int cXform_GetNode_void_2(void) {
    return 0;
}

void cXform_SetParent(void) {
}

void cXform_RemoveParent(void) {
}

void cXform_AddChild(void) {
}

void cXform_RemoveChild(void) {
}

/* table[index] with tag 0x14000000 or-ed in. */
int cVU1Man_GetMSCAL(int* table, int index) {
    return table[index] | 0x14000000;
}
static inline void merge_flush_func_00370080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00370080 */

/* merge_units: begin func_003700F0 */
#pragma push /* merge_units */
#include "types.h"
asm long long DMATAG3(int a, int b, int c)
{
    .set noreorder
    dsll32 v0, a2, 0
    sll v1, a1, 28
    or v0, v0, v1
    jr ra
    or v0, v0, a0
    .set reorder
}
static inline void merge_flush_func_003700F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003700F0 */

/* merge_units: begin func_00370110 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void cDmaMan_RegisterModel(void* dma, int model) {
}
static inline void merge_flush_func_00370110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00370110 */

/* merge_units: begin func_00370120 */
#pragma push /* merge_units */
typedef struct D2_Vu1Ctx { char pad[0x78]; int prog[30]; int cur; char pad2[0x50]; int uploads; } D2_Vu1Ctx;
extern char D_00477AF0[];
extern char D_0047BA70[];
extern char D_0047DB00[];
extern char D_0047DBA0[];
extern char D_00481030[];
extern char D_00482110[];
extern char D_00482BC0[];
extern char D_00485E50[];
void * const cVU1Man_uCodeStartEEAddrs[8] = { (void*)D_00477AF0, (void*)D_0047BA70, (void*)D_0047DBA0, (void*)D_00482110, (void*)D_00482BC0, (void*)0x0, (void*)0x0, (void*)0x0 };
void * const cVU1Man_uCodeEndEEAddrs[8] = { (void*)D_0047BA70, (void*)D_0047DB00, (void*)D_00481030, (void*)D_00482BC0, (void*)D_00485E50, (void*)0x0, (void*)0x0, (void*)0x0 };
extern char gDmaMan[];
extern void cDmaMan_InsertChain(void* dma, int n, int start, int end);
void cVU1Man_RequestProg(D2_Vu1Ctx* c, int slot) {
    int p = c->prog[slot];
    if (p != c->cur) {
        cDmaMan_InsertChain(gDmaMan, 1, ((int*)cVU1Man_uCodeStartEEAddrs)[p], ((int*)cVU1Man_uCodeEndEEAddrs)[p]);
        c->cur = p;
    }
    c->uploads++;
}
static inline void merge_flush_func_00370120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00370120 */

/* merge_units: begin func_003701A0 */
#pragma push /* merge_units */
void cVU1Man_NewProgBatch(char* self) {
    *(int*)(self + 324) = 0;
}
static inline void merge_flush_func_003701A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003701A0 */

/* merge_units: begin func_003701B0 */
#pragma push /* merge_units */
#include "region.h"
typedef unsigned long long u64_t;
typedef struct Pkt { char pad[0xB0]; u64_t tag; u64_t regs; } Pkt;
typedef struct QW { u64_t a; u64_t b; } QW;
typedef struct E { char pad[0x24]; Pkt* pk; int aFD8; int padFDC; int aFE0; int aFE4; char padFE8[0x10]; } E;
typedef struct Hdr { char pad[8]; u64_t f8; char pad10[0xFA0]; E ents[1]; } Hdr;
typedef struct S { char pad[8]; u64_t f8; char pad10[0x1010]; int cur; char pad1024[0xC]; int n; int pad1034; int base; int* arr; int pend; char pad1044[0x9C]; unsigned int a10E0; } S;
#if 0 /* merge_units */
extern void XLib_ApplyContext(S* o, unsigned int flags);
#endif /* merge_units */
void XLib_ApplyContext(void*, unsigned int); /* merge_units */
#define XLib_ApplyContext(a0, a1) (XLib_ApplyContext((void *)(a0), (a1))) /* merge_units */



extern char gVU1Man[];
extern int D_00492F70;
struct D2_Vu1Ctx;
#if 0 /* merge_units */
extern void cVU1Man_NewProgBatch(char*);
#endif /* merge_units */
#define cVU1Man_NewProgBatch(a0) (cVU1Man_NewProgBatch((a0))) /* merge_units */

#if 0 /* merge_units */
extern void cVU1Man_RequestProg(struct D2_Vu1Ctx*, int);
#endif /* merge_units */
#define cVU1Man_RequestProg(a0, a1) (cVU1Man_RequestProg((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void cDmaMan_RegisterModel(void*, int);
#endif /* merge_units */
#define cDmaMan_RegisterModel(a0, a1) (cDmaMan_RegisterModel((a0), (a1))) /* merge_units */

extern int cDmaMan_BeginChain_eDmaChannel_int(void*, unsigned char, int);
extern void cDmaMan_EndChain_int_ulongP(void*, unsigned char, void*);
#if 0 /* merge_units */
extern long long DMATAG3(int a, int b, int c);
#endif /* merge_units */
#define DMATAG3(a0, a1, a2) ((long long)DMATAG3((a0), (a1), (a2))) /* merge_units */

extern int cVU1Man_GetMSCAL(int* table, int index);

static inline QW* Emit(QW* p, int num, int addr, int src)
{
    p->a = DMATAG3(num, 3, src);
    p->b = (u64_t)(unsigned int)(addr | 0x8000 | (num << 16) | 0x6C000000) << 32;
    return p + 1;
}

void XLib_DrawLines(S* o)
{
    int b;
    int i;
    E* ep;
    QW* p;
    int m;
    int addr;
    int c;
    int f;
    int d;

    if (o->n > 0 && o->pend > 0) {
        o->arr[o->n - 1] = o->pend;
        o->pend = 0;
    }
    if (o->arr[o->n - o->base] > 0) {
        XLib_ApplyContext(o, o->a10E0 | 0x40000);
        d = 0;
        f = 0;
        ep = (E*)((char*)o + 0xFB0 + o->cur * 56);
        c = ep->aFE0;
        b = ep->aFD8;
        if (o->base == 0) return;
        {
        E* ep; int i;
        cVU1Man_NewProgBatch(gVU1Man);
        cVU1Man_RequestProg((struct D2_Vu1Ctx*)gVU1Man, 1);
        ep = (E*)((char*)o + o->cur * 56 + 0xFB0);
        cDmaMan_RegisterModel(gDmaMan, D_00492F70);
        p = (QW*)cDmaMan_BeginChain_eDmaChannel_int(gDmaMan, 1, o->base * 4);
        for (i = 0; i < o->base; i++) {
            int k = i + (o->n - o->base);
            m = o->arr[k];
            if (m != 0) {
                ep->pk[k].tag = (long long)m | (0x8000 | ((u64_t)0x20014000 << 32));
                ep->pk[k].regs = o->f8 | 0x41;
                addr = 0;
#if REGION_KOR
                Emit(p, 0xC, addr, (int)&ep->pk[k]);
                addr += 0xC;
                p[1].a = DMATAG3(m, 3, b);
                p[1].b = (u64_t)(unsigned int)(addr | 0x8000 | (m << 16) | 0x6C000000) << 32;
                addr += m;
                b += m * 16;
                p += 2;
#else
                p = Emit(p, 0xC, addr, (int)&ep->pk[k]);
                addr += 0xC;
                p->a = DMATAG3(m, 3, b);
                p->b = (u64_t)(unsigned int)(addr | 0x8000 | (m << 16) | 0x6C000000) << 32;
                addr += m;
                b += m * 16;
                p++;
#endif
                if (c) {
                    p = Emit(p, m, addr, c);
                    c += m * 16;
                    addr += m;
                }
                if (d) {
                    p = Emit(p, m, addr, d);
                    d += m * 16;
                    addr += m;
                }
                if (f) {
                    p = Emit(p, m, addr, f);
                    f += m * 16;
                }
                p->a = 0x10000000;
                p->b = (u64_t)(unsigned int)cVU1Man_GetMSCAL((int*)gVU1Man, 1) << 32;
                p++;
            }
        }
        cDmaMan_EndChain_int_ulongP(gDmaMan, 1, p);
        }
    }
}
#undef XLib_ApplyContext /* merge_units */
#undef cVU1Man_NewProgBatch /* merge_units */
#undef cVU1Man_RequestProg /* merge_units */
#undef cDmaMan_RegisterModel /* merge_units */
#undef DMATAG3 /* merge_units */
static inline void merge_flush_func_003701B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003701B0 */

/* merge_units: begin func_00370550 */
#pragma push /* merge_units */
typedef struct Pkt_00370550 { char pad[0x80]; int f80; int f84; char pad88[0x28]; u64_t tag; u64_t regs; } Pkt_00370550;
typedef struct E_00370550 { char pad[0x24]; Pkt_00370550* pk; int aFD8; int padFDC; int aFE0; int aFE4; char padFE8[0x10]; } E_00370550;
typedef struct Hdr_00370550 { char pad[8]; u64_t f8; char pad10[0xFA0]; E_00370550 ents[1]; } Hdr_00370550;
typedef struct S_00370550 { char pad[8]; u64_t f8; char pad10[0x1010]; int cur; char pad1024[0xC]; int n; int pad1034; int base; int* arr; int pend; char pad1044[4]; int n1048; char pad104C[0x94]; unsigned int a10E0; } S_00370550;
#if 0 /* merge_units */
extern void XLib_ApplyContext(S_00370550* o, unsigned int flags);
#endif /* merge_units */
#define XLib_ApplyContext(a0, a1) (XLib_ApplyContext((void *)(a0), (a1))) /* merge_units */






/* Korean build: the second tag is written at p[1] and the pointer advanced once (no intermediate p++). */
#if REGION_KOR
#define PKT_HEAD2() \
            Emit(p, 0xC, addr, (int)&ep->pk[k]); \
            addr += 0xC; \
            p[1].a = DMATAG3(m, 3, b); \
            p[1].b = (u64_t)(unsigned int)(addr | 0x8000 | (m << 16) | 0x6C000000) << 32; \
            addr += m; \
            b += m * 16; \
            p += 2;
#else
#undef PKT_HEAD2 /* merge_units */
#define PKT_HEAD2() \
            p = Emit(p, 0xC, addr, (int)&ep->pk[k]); \
            addr += 0xC; \
            p->a = DMATAG3(m, 3, b); \
            p->b = (u64_t)(unsigned int)(addr | 0x8000 | (m << 16) | 0x6C000000) << 32; \
            addr += m; \
            b += m * 16; \
            p++;
#endif
#define EMIT_BODY(TAG, REGS, MC, NQ)                                                   \
    cVU1Man_NewProgBatch(gVU1Man);                                                        \
    cVU1Man_RequestProg((struct D2_Vu1Ctx*)gVU1Man, MC);                                              \
    ep = (E_00370550*)((char*)o + o->cur * 56 + 0xFB0);                                        \
    for (j = 1; j < o->base; j++) {                                                   \
        int k = j + (o->n - o->base);                                                 \
        ep->pk[k].f80 = o->n1048 + o->n1048 - 1;                                      \
        ep->pk[k].f84 = o->n1048 - 1;                                                 \
    }                                                                                 \
    cDmaMan_RegisterModel(gDmaMan, D_00492F70);                                            \
    p = (QW*)cDmaMan_BeginChain_eDmaChannel_int(gDmaMan, 1, o->base * NQ);                              \
    for (i = 0; i < o->base; i++) {                                                   \
        int k = i + (o->n - o->base);                                                 \
        m = o->arr[k];                                                                \
        if (m != 0) {                                                                 \
            ep->pk[k].tag = (long long)m | (0x8000 | ((u64_t)TAG << 32));            \
            ep->pk[k].regs = o->f8 | REGS;                                            \
            addr = 0;                                                                 \
            PKT_HEAD2()                                                            \
            if (c) {                                                                  \
                p = Emit(p, m, addr, c);                                              \
                c += m * 16;                                                          \
                addr += m;                                                            \
            }                                                                         \
            if (d) {                                                                  \
                p = Emit(p, m, addr, d);                                              \
                d += m * 16;                                                          \
                addr += m;                                                            \
            }                                                                         \
            if (f) {                                                                  \
                p = Emit(p, m, addr, f);                                              \
                f += m * 16;                                                          \
            }                                                                         \
            p->a = 0x10000000;                                                        \
            p->b = (u64_t)(unsigned int)cVU1Man_GetMSCAL((int*)gVU1Man, MC) << 32;          \
            p++;                                                                      \
        }                                                                             \
    }                                                                                 \
    cDmaMan_EndChain_int_ulongP(gDmaMan, 1, p);

static inline void Draw3_0550(S_00370550* o, E_00370550* e)
{
    int b;
    E_00370550* ep;
    int i;
    QW* p;
    int m;
    int addr;
    int c;
    int f;
    int d;
    int j;
    f = e->aFE4;
    c = e->aFE0;
    b = e->aFD8;
    d = 0;
    if (o->base == 0) return;
    EMIT_BODY(0x30034000, 0x412, 2, 5)
}

static inline void Draw2_0550(S_00370550* o, E_00370550* e)
{
    int b;
    E_00370550* ep;
    int i;
    QW* p;
    int m;
    int addr;
    int c;
    int f;
    int d;
    int j;
    c = e->aFE0;
    b = e->aFD8;
    d = 0;
    f = 0;
    if (o->base == 0) return;
    EMIT_BODY(0x20034000, 0x41, 1, 4)
}

void XLib_DrawSprites2(S_00370550* o)
{
    E_00370550* e;

    if (o->n > 0 && o->pend > 0) {
        o->arr[o->n - 1] = o->pend;
        o->pend = 0;
    }
    if (o->arr[o->n - o->base] > 0) {
        XLib_ApplyContext(o, o->a10E0 | 0x40000);
        e = (E_00370550*)((char*)o + 0xFB0 + o->cur * 56);
        if (o->a10E0 & 1) {
            Draw3_0550(o, e);
        } else {
            Draw2_0550(o, e);
        }
    }
}
#undef XLib_ApplyContext /* merge_units */
static inline void merge_flush_func_00370550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00370550 */

/* merge_units: begin func_00370CC0 */
#pragma push /* merge_units */
/* XLib::DrawDma (xdrawprim.cc). DrawDmaTag packs the DMA tag with a CW asm volatile block; the GCC-style asm form misplaces the hoisted li 12/li 3. */
#pragma opt_rotateloops off
#pragma cplusplus on
enum eDmaTagIDs { _REFE, _CNT, _NEXT, _REF, _REFS, _CALL, _RET, _END };
struct cVector { float x, y, z, w; };
struct tIRGBA { int r, g, b, a; };
struct tXPrim { char p0[0x80]; int f80; int f84; char p88[0xB0 - 0x88]; unsigned long tag; unsigned long regs; };
struct tXPrimBuf { char p0[0x24]; tXPrim* prims; char p28[0x38 - 0x28]; };
struct XLib {
    char p0[8];
    unsigned long f8;
    char p10[0xFB0 - 0x10];
    tXPrimBuf bufs[2];
    int curBuf;
    char p1024[0x1030 - 0x1024];
    int f1030;
    int p1034;
    int f1038;
    int* f103C;
    int f1040;
    int p1044;
    int f1048;
};
#if 0 /* merge_units */
extern "C" unsigned int gVU1Man[];
#endif /* merge_units */
extern char gVU1Man []; /* merge_units */
#define gVU1Man (*(unsigned int (*)[])&gVU1Man) /* merge_units */



extern "C" int D_005380F8[];
extern "C" int D_00538170;
extern "C" int D_005381C4;
#if 0 /* merge_units */
extern "C" char gDmaMan[];
#endif /* merge_units */
#define gDmaMan (*(char (*)[])&gDmaMan) /* merge_units */



#if 0 /* merge_units */
extern "C" int cVU1Man_uCodeStartEEAddrs[];
#endif /* merge_units */
#define cVU1Man_uCodeStartEEAddrs (*(int (*)[])&cVU1Man_uCodeStartEEAddrs) /* merge_units */

#if 0 /* merge_units */
extern "C" int cVU1Man_uCodeEndEEAddrs[];
#endif /* merge_units */
#define cVU1Man_uCodeEndEEAddrs (*(int (*)[])&cVU1Man_uCodeEndEEAddrs) /* merge_units */

#if 0 /* merge_units */
extern "C" void cDmaMan_InsertChain(void* dma, int ch, int start, int end);
#endif /* merge_units */
#define cDmaMan_InsertChain(a0, a1, a2, a3) (cDmaMan_InsertChain((a0), (a1), (a2), (a3))) /* merge_units */

#if 0 /* merge_units */
extern "C" unsigned long* cDmaMan_BeginChain_eDmaChannel_int(void* dma, int ch, int qwc);
#endif /* merge_units */
#define cDmaMan_BeginChain_eDmaChannel_int(a0, a1, a2) ((unsigned long *)cDmaMan_BeginChain_eDmaChannel_int((a0), (unsigned char)(a1), (a2))) /* merge_units */



#if 0 /* merge_units */
extern "C" void cDmaMan_EndChain_int_ulongP(void* dma, int ch, unsigned long* p);
#endif /* merge_units */
#define cDmaMan_EndChain_int_ulongP(a0, a1, a2) (cDmaMan_EndChain_int_ulongP((a0), (unsigned char)(a1), (void *)(a2))) /* merge_units */




inline unsigned long DrawDmaTag(int qwcnt, eDmaTagIDs tagid, int nxtaddr)
{
    unsigned long dmatag;
    unsigned long temp;
    asm volatile {
        dsll32 dmatag, nxtaddr, 0
        sll temp, tagid, 28
        or dmatag, dmatag, temp
        or dmatag, dmatag, qwcnt
    }
    return dmatag;
}

inline unsigned int GetMSCAL(int prog)
{
    return gVU1Man[prog] | 0x14000000;
}

inline void NewProgBatch()
{
    D_005381C4 = 0;
}

inline void RequestProg(int prog)
{
    int p = D_005380F8[prog];
    if (p != D_00538170) {
        cDmaMan_InsertChain(gDmaMan, 1, cVU1Man_uCodeStartEEAddrs[p], cVU1Man_uCodeEndEEAddrs[p]);
        D_00538170 = p;
    }
    D_005381C4++;
}

inline unsigned long UNPACKV4(unsigned int addr, int num)
{
    unsigned int v = addr | 0x8000;
    return (unsigned long)(v | (num << 16) | 0x6C000000) << 32;
}

extern "C" void XLib_DrawDma(XLib* self, const cVector* verts, const tIRGBA* cols, const cVector* stqs, const cVector* norms, int elemSize, int prim, int reg, int nreg, unsigned int ucode)
{
    if (self->f1038 != 0) {
        NewProgBatch();
        RequestProg(ucode);
        tXPrimBuf& buf = self->bufs[self->curBuf];
        if (prim == 6 && nreg < 6) {
            for (int b = 1; b < self->f1038; b++) {
                unsigned int sidx = b + (self->f1030 - self->f1038);
                buf.prims[sidx].f80 = self->f1048 + self->f1048 - 1;
                buf.prims[sidx].f84 = self->f1048 - 1;
            }
        }
        long preg = prim;
        int maxDmaQwc = (elemSize + 2) * self->f1038;
        unsigned long* vif2 = cDmaMan_BeginChain_eDmaChannel_int(gDmaMan, 1, maxDmaQwc);
        for (int s = 0; s < self->f1038; s++) {
            unsigned int sidx = s + (self->f1030 - self->f1038);
            int nverts = self->f103C[sidx];
            if (nverts != 0) {
                buf.prims[sidx].tag = (unsigned long)nverts | 0x8000 | ((unsigned long)1 << 46) | ((unsigned long)(int)preg << 47) | ((unsigned long)nreg << 60);
                buf.prims[sidx].regs = self->f8 | reg;
                unsigned int addrOff = 0;
                *vif2++ = DrawDmaTag(12, _REF, (int)&buf.prims[sidx]);
                *vif2++ = UNPACKV4(addrOff, 12);
                addrOff += 12;
                *vif2++ = DrawDmaTag(nverts, _REF, (int)verts);
                *vif2++ = UNPACKV4(addrOff, nverts);
                addrOff += nverts;
                verts += nverts;
                if (cols) {
                    *vif2++ = DrawDmaTag(nverts, _REF, (int)cols);
                    *vif2++ = UNPACKV4(addrOff, nverts);
                    addrOff += nverts;
                    cols += nverts;
                }
                if (norms) {
                    *vif2++ = DrawDmaTag(nverts, _REF, (int)norms);
                    *vif2++ = UNPACKV4(addrOff, nverts);
                    addrOff += nverts;
                    norms += nverts;
                }
                if (stqs) {
                    *vif2++ = DrawDmaTag(nverts, _REF, (int)stqs);
                    *vif2++ = UNPACKV4(addrOff, nverts);
                    stqs += nverts;
                }
                *vif2++ = 0x10000000;
                *vif2++ = (unsigned long)GetMSCAL(ucode) << 32;
            }
        }
        cDmaMan_EndChain_int_ulongP(gDmaMan, 1, vif2);
    }
}
#undef gVU1Man /* merge_units */
#undef gDmaMan /* merge_units */
#undef cVU1Man_uCodeStartEEAddrs /* merge_units */
#undef cVU1Man_uCodeEndEEAddrs /* merge_units */
#undef cDmaMan_InsertChain /* merge_units */
#undef cDmaMan_BeginChain_eDmaChannel_int /* merge_units */
#undef cDmaMan_EndChain_int_ulongP /* merge_units */
static inline void merge_flush_func_00370CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00370CC0 */

/* merge_units: begin func_00371110 */
#pragma push /* merge_units */
typedef struct S371110 { char pad[0x1030]; int n; int pad1034; int base; int* arr; int pend; } S371110;
int XLib_ValidateBatch(S371110* o)
{
    if (o->n > 0 && o->pend > 0) {
        o->arr[o->n - 1] = o->pend;
        o->pend = 0;
    }
    return o->arr[o->n - o->base] > 0;
}
static inline void merge_flush_func_00371110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00371110 */

/* merge_units: begin func_00371170 */
#pragma push /* merge_units */
typedef struct E371170 { int pad[0x3F6]; int aFD8; int padFDC; int aFE0; int aFE4; char padFE8[0x10]; } E371170;
typedef struct S371170 { char pad[0x1020]; int cur; char pad1024[0xBC]; unsigned int a10E0; } S371170;
#if 0 /* merge_units */
extern int XLib_ValidateBatch(S371170* o);
#endif /* merge_units */
#define XLib_ValidateBatch(a0) (XLib_ValidateBatch((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern void XLib_ApplyContext(S371170* o, unsigned int flags);
#endif /* merge_units */
#define XLib_ApplyContext(a0, a1) (XLib_ApplyContext((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void XLib_DrawDma(S371170* o, int a, int b, int c, int d, int e, int f, int g, int h, int i);
#endif /* merge_units */
#define XLib_DrawDma(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XLib_DrawDma((void *)(a0), (void *)(a1), (void *)(a2), (void *)(a3), (void *)(a4), (a5), (a6), (a7), (a8), (unsigned int)(a9))) /* merge_units */


void XLib_DrawSprites(S371170* o)
{
    if (XLib_ValidateBatch(o)) {
        E371170* e;
        XLib_ApplyContext(o, o->a10E0 | 0x40000);
        e = (E371170*)((char*)o + o->cur * 56);
        XLib_DrawDma(o, e->aFD8, e->aFE0, e->aFE4, 0, 2, 6, 0x412412, 6, 0x14);
    }
}
#undef XLib_ValidateBatch /* merge_units */
#undef XLib_ApplyContext /* merge_units */
#undef XLib_DrawDma /* merge_units */
static inline void merge_flush_func_00371170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00371170 */

/* merge_units: begin func_00371200 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void XLib_ApplyContext(S* o, unsigned int flags);
#endif /* merge_units */
#define XLib_ApplyContext(a0, a1) (XLib_ApplyContext((void *)(a0), (a1))) /* merge_units */




#undef EMIT_BODY /* merge_units */
#define EMIT_BODY(TAG, REGS, MC, NQ)                                                   \
    cVU1Man_NewProgBatch(gVU1Man);                                                        \
    cVU1Man_RequestProg((struct D2_Vu1Ctx*)gVU1Man, MC);                                              \
    ep = (E*)((char*)o + o->cur * 56 + 0xFB0);                                        \
    cDmaMan_RegisterModel(gDmaMan, D_00492F70);                                            \
    p = (QW*)cDmaMan_BeginChain_eDmaChannel_int(gDmaMan, 1, o->base * NQ);                              \
    for (i = 0; i < o->base; i++) {                                                   \
        int k = i + (o->n - o->base);                                                 \
        m = o->arr[k];                                                                \
        if (m != 0) {                                                                 \
            ep->pk[k].tag = (long long)m | (0x8000 | ((u64_t)TAG << 32));            \
            ep->pk[k].regs = o->f8 | REGS;                                            \
            addr = 0;                                                                 \
            PKT_HEAD2() /* same head as in the XLib_DrawSprites2 builder */                    \
            if (c) {                                                                  \
                p = Emit(p, m, addr, c);                                              \
                c += m * 16;                                                          \
                addr += m;                                                            \
            }                                                                         \
            if (d) {                                                                  \
                p = Emit(p, m, addr, d);                                              \
                d += m * 16;                                                          \
                addr += m;                                                            \
            }                                                                         \
            if (f) {                                                                  \
                p = Emit(p, m, addr, f);                                              \
                f += m * 16;                                                          \
            }                                                                         \
            p->a = 0x10000000;                                                        \
            p->b = (u64_t)(unsigned int)cVU1Man_GetMSCAL((int*)gVU1Man, MC) << 32;          \
            p++;                                                                      \
        }                                                                             \
    }                                                                                 \
    cDmaMan_EndChain_int_ulongP(gDmaMan, 1, p);

static inline void Draw3_1200(S* o, E* e)
{
    int b;
    E* ep;
    int i;
    QW* p;
    int m;
    int addr;
    int c;
    int f;
    int d;
    f = e->aFE4;
    c = e->aFE0;
    b = e->aFD8;
    d = 0;
    if (o->base == 0) return;
    EMIT_BODY(0x30024000, 0x412, 2, 5)
}

static inline void Draw2_1200(S* o, E* e)
{
    int b;
    E* ep;
    int i;
    QW* p;
    int m;
    int addr;
    int c;
    int f;
    int d;
    c = e->aFE0;
    b = e->aFD8;
    d = 0;
    f = 0;
    if (o->base == 0) return;
    EMIT_BODY(0x20024000, 0x41, 1, 4)
}

void XLib_DrawStrip(S* o)
{
    E* e;

    if (o->n > 0 && o->pend > 0) {
        o->arr[o->n - 1] = o->pend;
        o->pend = 0;
    }
    if (o->arr[o->n - o->base] > 0) {
        if ((o->a10E0 & 0x400) || (o->a10E0 & 0x1000)) return;
        XLib_ApplyContext(o, o->a10E0 | 0x40000);
        e = (E*)((char*)o + 0xFB0 + o->cur * 56);
        if (o->a10E0 & 1) {
            Draw3_1200(o, e);
        } else {
            Draw2_1200(o, e);
        }
    }
}
#undef XLib_ApplyContext /* merge_units */
static inline void merge_flush_func_00371200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00371200 */
