/*
 * Libs/SFOLib/Source/vu1model: 13 files, 00376250-00377920
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00376250 */
#pragma push /* merge_units */
/* every loop here jumps to its test first */
#pragma opt_rotateloops off
typedef unsigned long long u64_t;

typedef struct { float m[4][4]; } __attribute__((aligned(16))) Mtx6250;
typedef struct Q6250 { __int128 q; } Q6250;

typedef struct MData6250 {
    char pad0[0x14];
    int nTex;           /* 0x14 */
    char pad18[0x8];
    Q6250 color;        /* 0x20 */
    char pad30[0x5C - 0x30];
    void* packet;       /* 0x5C */
    char pad60[0x4];
    unsigned char visible; /* 0x64 */
} MData6250;

typedef struct MReg6250 {
    int tex;
    int pad4;
    u64_t* dst0;
    u64_t* dst1;
} MReg6250;

typedef struct Model6250 {
    int pad0;
    MData6250* data;    /* 0x04 */
    short* texIds;      /* 0x08 */
    MReg6250* regs;     /* 0x0C */
    int nRegs;          /* 0x10 */
    int qwc;            /* 0x14 */
    char pad18[0xC];
    unsigned int extra; /* 0x24 */
    char pad28[0x4];
    unsigned char enabled; /* 0x2C */
} Model6250;

typedef struct TexMgr6250 {
    char pad0[0x8];
    char** tex;         /* 0x08 */
    char padC[0xA];
    unsigned char b16;  /* 0x16 */
    char pad17;
    int n;              /* 0x18 */
    short ids[0x200];   /* 0x1C */
} TexMgr6250;

typedef struct Render6250 {
    char pad0[0xA80];
    Mtx6250 mtx[1];
} Render6250;

extern char gXLib[];
extern char gDmaMan[];
extern char gShadowMan[];
extern Q6250 D_005381D0;
extern int D_00538C64;
extern char D_00538C68;
#if 0 /* merge_units */
extern TexMgr6250* g_TextureMgr;
#endif /* merge_units */
extern char g_TextureMgr []; /* merge_units */
#define g_TextureMgr (*(TexMgr6250 **)&g_TextureMgr) /* merge_units */

extern int D_005381C4;
extern int D_005380F8;
extern int D_00538170;
extern int cVU1Man_uCodeStartEEAddrs[];
extern int cVU1Man_uCodeEndEEAddrs[];
extern u64_t XLib_alphaBlendModes;
extern u64_t D_005392D8;
extern int D_00554EFC;
extern void cTexMan_EndBatch(TexMgr6250*);
extern void cDmaMan_InsertChain(void*, int, int, int);
extern unsigned int XLib_SetModelContext(void*, Mtx6250*, unsigned int, unsigned int);
extern Q6250* cDmaMan_BeginChain_eDmaChannel_int(void*, int, int);
extern void cDmaMan_EndChain_int_ulongP(void*, int, Q6250*);
extern void cShadowMan_BeginShadowBatch(void*);
extern void cShadowMan_NextShadowBatch(void*);

/* quadword copy through a register (lq/sq) */
static inline void QC(const void* s0, void* d0) { void* d = d0; __int128 q; const void* s = s0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline Mtx6250* MtxAt(int i) { return &((Render6250*)gXLib)->mtx[i]; }
/* 4-quadword copy alternating two registers */
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
/* VU0 4x4 matrix multiply */
static inline void MM(void* d, void* a, void* b)
{
    __asm__ volatile("lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); lqc2 vf8, 0x0(%2); lqc2 vf9, 0x10(%2); lqc2 vf10, 0x20(%2); lqc2 vf11, 0x30(%2); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; vmulax.xyzw ACC, vf4, vf9x; vmadday.xyzw ACC, vf5, vf9y; vmaddaz.xyzw ACC, vf6, vf9z; vmaddw.xyzw vf13, vf7, vf9w; vmulax.xyzw ACC, vf4, vf10x; vmadday.xyzw ACC, vf5, vf10y; vmaddaz.xyzw ACC, vf6, vf10z; vmaddw.xyzw vf14, vf7, vf10w; vmulax.xyzw ACC, vf4, vf11x; vmadday.xyzw ACC, vf5, vf11y; vmaddaz.xyzw ACC, vf6, vf11z; vmaddw.xyzw vf15, vf7, vf11w; sqc2 vf12, 0x0(%0); sqc2 vf13, 0x10(%0); sqc2 vf14, 0x20(%0); sqc2 vf15, 0x30(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
/* the original copies the packet with this inline-asm quadword loop */
static inline void QCopy6250(void* s, int n, void* d)
{
    asm {
        .set noreorder
    lp:
        lq $v1, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq $v1, -0x10(d)
        .set reorder
    }
}
static inline void FASTDMA_ToSPR(int sadr, int madr, int qwc)
{
    *(volatile int*)0x1000D420 = qwc;
    *(volatile int*)0x1000D480 = sadr;
    *(volatile int*)0x1000D410 = madr;
    *(volatile int*)0x1000D400 = 0x100;
    __asm__ volatile ("sync");
}
static inline void FASTDMA_Wait_ToSPR(void)
{
    while (*(volatile int*)0x1000D400 & 0x100)
        ;
}
static inline void Dma_StartFromSpr(int sadr, int madr, int qwc)
{
    *(volatile int*)0x1000D020 = qwc;
    *(volatile int*)0x1000D080 = sadr;
    *(volatile int*)0x1000D010 = madr;
    *(volatile int*)0x1000D000 = 0x100;
    __asm__ volatile ("sync");
}
static inline void SetTexEnv(void)
{
    int e = D_005380F8;
    if (e != D_00538170) {
        cDmaMan_InsertChain(gDmaMan, 1, cVU1Man_uCodeStartEEAddrs[e], cVU1Man_uCodeEndEEAddrs[e]);
        D_00538170 = e;
    }
}

void cVU1Model_Render(Model6250* m, unsigned int flags, Mtx6250* xf)
{
    TexMgr6250* tm;
    int spr;
    if (!m->enabled || (flags & 0x80) || !m->data->visible) {
        return;
    }
    QC(&m->data->color, &D_005381D0);
    if (xf) {
        GQR(MtxAt(D_00538C64 + 1), MtxAt(D_00538C64));
        D_00538C64++;
        {
            Mtx6250* c = MtxAt(D_00538C64);
            MM(c, c, xf);
        }
        D_00538C68 = 1;
    }
    tm = g_TextureMgr;
    {
        short* id = m->texIds;
        int i;
        tm->n = 0;
        tm->b16 = 0;
        for (i = m->data->nTex; i > 0; id++, i--) {
            int v = *id;
            if ((unsigned int)tm->n < 0x200) {
                if (tm->n == 0 || tm->ids[tm->n - 1] != v) {
                    tm->ids[tm->n++] = v;
                }
            }
        }
    }
    cTexMan_EndBatch(tm);
    spr = 0x70000000;
    {
        MReg6250* r = m->regs;
        u64_t* d = (u64_t*)(spr + 0x3000);
        int i = m->nRegs;
        for (; i > 0; i--) {
            *d = *(u64_t*)(tm->tex[r->tex] + 0x50);
            r++;
            d++;
        }
    }
    D_005381C4 = 0;
    SetTexEnv();
    { void* xx = &D_005381D0; } /* dead on purpose: retail computes the color address here */
    D_005381C4++;
    QC(&m->data->color, &D_005381D0);
    D_005392D8 = XLib_alphaBlendModes;
    XLib_SetModelContext(gXLib, xf, flags, m->extra);
    if (m->qwc <= 0x300) {
        FASTDMA_ToSPR(spr, (int)m->data->packet, m->qwc);
        FASTDMA_Wait_ToSPR();
    }
    {
        u64_t* s = (u64_t*)(spr + 0x3000);
        MReg6250* r = m->regs;
        int i = m->nRegs;
        for (; i > 0; i--) {
            u64_t v = *s;
            s++;
            *r->dst0 = v;
            *r->dst1 = v;
            r++;
        }
    }
    {
        Q6250* p = cDmaMan_BeginChain_eDmaChannel_int(gDmaMan, 1, m->qwc);
        if (m->qwc <= 0x300) {
            Dma_StartFromSpr(spr, (unsigned int)p & 0x0FFFFFFF, m->qwc);
        } else {
            QCopy6250(m->data->packet, m->qwc, p);
        }
        cDmaMan_EndChain_int_ulongP(gDmaMan, 1, p + m->qwc);
    }
    while (D_00554EFC) {
        Q6250* p;
        cShadowMan_BeginShadowBatch(gShadowMan);
        D_005381C4 = 0;
        SetTexEnv();
        D_005381C4++;
        XLib_SetModelContext(gXLib, xf, flags, m->extra);
        p = cDmaMan_BeginChain_eDmaChannel_int(gDmaMan, 1, m->qwc);
        QCopy6250(m->data->packet, m->qwc, p);
        cDmaMan_EndChain_int_ulongP(gDmaMan, 1, p + m->qwc);
        cShadowMan_NextShadowBatch(gShadowMan);
    }
    if (xf) {
        D_00538C64--;
        D_00538C68 = 1;
    }
}
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_00376250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00376250 */

/* merge_units: begin func_003767E0 */
#pragma push /* merge_units */
typedef struct E { unsigned char* ptr; unsigned int n; unsigned char data[1]; } E;
typedef struct X { char pad[0x58]; char* tab; char pad2[0x68-0x5C]; unsigned int flags; } X;
typedef struct A { int a0; X* x; } A;

void cVU1Model_UpdateLighting(A* a, int idx, unsigned char on) {
    unsigned char cur;
    E* e;
    cur = (a->x->flags >> idx) & 1;
    if (cur != on) {
        a->x->flags ^= 1 << idx;
        e = *(E**)(a->x->tab + idx * 8 + 4);
        while (*(int*)e != 0) {
            unsigned char* s = e->data;
            unsigned char* d = e->ptr;
            unsigned int i;
            if (on) {
                for (i = 0; i < e->n; i++) {
                    *d++ += s[0];
                    *d++ += s[1];
                    *d++ += s[2];
                    s += 4;
                }
            } else {
                for (i = 0; i < e->n; i++) {
                    *d++ -= s[0];
                    *d++ -= s[1];
                    *d++ -= s[2];
                    s += 4;
                }
            }
            e = (E*)((char*)e + (e->n * 4 + 8));
        }
    }
}
static inline void merge_flush_func_003767E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003767E0 */

/* merge_units: begin cVU1Model_FreeAnimTextures */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on
struct E376930 { int x0; void* p; int x8; int xC; };
struct S376930 { char pad[0xC]; E376930* arr; int count; };
extern "C" {
#if 0 /* merge_units */
extern void* D_0053924C;
#endif /* merge_units */
extern char D_0053924C []; /* merge_units */
#define D_0053924C (*(void **)&D_0053924C) /* merge_units */

void cAnimTexMan_Remove(void* mgr, void* p);
void cAnimTexture_dtor(void* p, int f);
}
static inline void Del376930(void* o)
{
    AllocGuard g;
    cAnimTexture_dtor(o, -1);
    cMemMan_Deallocate(0, o, "vu1model.cc", 0x2AA);
}
static inline void Rel376930(void* p, int line)
{
    AllocGuard g;
    cMemMan_Deallocate(0, p, "vu1model.cc", line);
}
extern "C" void cVU1Model_FreeAnimTextures(S376930* s)
{
    if (s->arr) {
        int i;
        for (i = 0; i < s->count; i++) {
            if (s->arr[i].p) {
                cAnimTexMan_Remove(D_0053924C, s->arr[i].p);
                Del376930(s->arr[i].p);
                s->arr[i].p = 0;
            }
        }
        Rel376930(s->arr, 0x2AE);
        s->arr = 0;
        s->count = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00376930(void) {}
#undef D_0053924C /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cVU1Model_FreeAnimTextures */

/* merge_units: begin func_00376AD0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
void *cMemMan_Allocate(int, int, char *, int);
void *cScrollAnimTexture_ctor(void *, void *, void *, void *, int);
void *cCellAnimTexture_ctor(void *, void *, void *, void *, int);
void cAnimTexMan_Add(int, void *);
#if 0 /* merge_units */
extern char D_004BC170;
#endif /* merge_units */
extern char D_004BC170 []; /* merge_units */
#define D_004BC170 (*(char*)&D_004BC170) /* merge_units */



#if 0 /* merge_units */
extern int D_0053924C;
#endif /* merge_units */
#define D_0053924C (*(int*)&D_0053924C) /* merge_units */





}

typedef struct FxEnt {
    int f0;
    void *f4;
    char *f8;
    char *fC;
} FxEnt;

typedef struct FxItem {
    int f0;
    char *f4;
    char pad8[0x18];
} FxItem;

typedef struct FxGroup {
    int f0;
    int f4;
    FxItem *f8;
    int fC;
} FxGroup;

typedef struct FxMat {
    int f0;
    int f4;
    char f8[0x30];
    int f38[8];
    int f58;
} FxMat;

typedef struct FxData {
    char pad0[0x10];
    int f10;
    char pad14[0x50 - 0x14];
    FxMat *f50;
    FxGroup *f54;
    char pad58[4];
    int f5C;
} FxData;

typedef struct FxSub {
    char pad0[0x48];
    char f48[0x68];
    char fB0[0x28];
} FxSub;

typedef struct FxSubs {
    int a;
    int b;
    FxSub e[1];
} FxSubs;

typedef struct FxModel {
    int f0;
    FxData *f4;
    short *f8;
    FxEnt *fC;
    int f10;
    int f14;
} FxModel;

static inline void *FxAlloc(int size, int line)
{
    void *p;
    {
        AllocGuard g;
        p = cMemMan_Allocate(0, size, &D_004BC170, line);
    }
    return p;
}

extern "C" void cVU1Model_BuildTex01Patchup(FxModel *m)
{
    int n;
    int i;
    int k;

    m->fC = (FxEnt *)FxAlloc(m->f10 * 16, 0x242);
    for (k = 0; k < m->f10; k++) {
        m->fC[k].f4 = 0;
    }
    n = 0;
    for (i = 0; i < m->f4->f10; i++) {
        FxGroup *g = &m->f4->f54[i];
        FxMat *mat = &m->f4->f50[g->fC];
        char *s = g->f8->f4;
        if (mat->f4 & 2) {
            void *p = FxAlloc(0x1C, 0x256);
            if (p) {
                p = cScrollAnimTexture_ctor(p, mat->f8, s + 0x10, s + 0x90, m->f8[mat->f38[0]]);
            }
            m->fC[n].f4 = p;
            cAnimTexMan_Add(D_0053924C, m->fC[n].f4);
        } else if (mat->f4 & 4) {
            void *p = FxAlloc(0x34, 0x25C);
            if (p) {
                p = cCellAnimTexture_ctor(p, mat->f8, s + 0x10, s + 0x90, m->f8[mat->f38[0]]);
            }
            m->fC[n].f4 = p;
            cAnimTexMan_Add(D_0053924C, m->fC[n].f4);
        }
        if (mat->f58 == 1) {
            char *t = g->f8->f4;
            *(int *)(t + 0x10) = mat->f4;
            *(int *)(t + 0x90) = mat->f4;
            m->fC[n].f0 = m->f8[mat->f38[0]];
            m->fC[n].f8 = t + 0x50;
            m->fC[n].fC = t + 0xD0;
            n++;
        } else {
            int kk;
            for (kk = 0; kk < g->f4; kk++) {
                char *t = g->f8[kk].f4;
                char *se = t + 0x100;
                int idx = n++;
                int j;
                *(int *)(t + 0x10) = mat->f4;
                *(int *)(t + 0x90) = mat->f4;
                m->fC[idx].f0 = m->f8[mat->f38[0]];
                m->fC[idx].f8 = t + 0x50;
                m->fC[idx].fC = t + 0xD0;
                for (se += 8, j = 1; j < mat->f58; j++, se += sizeof(FxSub)) {
                    m->fC[n].f0 = m->f8[mat->f38[j]];
                    m->fC[n].f8 = ((FxSub *)se)->f48;
                    m->fC[n].fC = ((FxSub *)se)->fB0;
                    n++;
                }
            }
        }
    }
    if (m->f14 <= 0x300) {
        int off = 0x70000000 - m->f4->f5C;
        FxEnt *e = m->fC;
        for (k = m->f10; k > 0; k--) {
            e->f8 += off;
            e->fC += off;
            e++;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004BC170 /* merge_units */
#undef D_0053924C /* merge_units */
static inline void merge_flush_func_00376AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00376AD0 */

/* merge_units: begin func_00376FF0 */
#pragma push /* merge_units */
typedef struct E376FF0 { int pad0; int value; int pad8; int padC; } E376FF0;
typedef struct S376FF0 { char pad[0xC]; E376FF0* ents; int count; } S376FF0;
int cVU1Model_GetAnimTextures(S376FF0* o, int* out, int max)
{
    int n = 0;
    int i;
    for (i = 0; i < o->count; i++) {
        int v = o->ents[i].value;
        if (v) {
            if (n >= max) break;
            *out = v; n++; out++;
        }
    }
    return n;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00376FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00376FF0 */

/* merge_units: begin func_00377050 */
#pragma push /* merge_units */
/* cVU1Model_PatchLights: relocate the extra-table entry list and each entry's
 * {ptr, n, data[n]} record chain from file offsets to pointers. */
typedef struct Ent { int id; int *data; } Ent;
typedef struct Hdr {
    char pad0[0x10];
    int x10;
    char pad14[4];
    int x18;
    int count;
    char pad20[0x38];
    Ent *ents;
    char pad5C[0xC];
    int x68;
} Hdr;
typedef struct Model {
    char *base;
    Hdr *hdr;
} Model;
void cVU1Model_PatchLights(Model *m)
{
    int i;
    int *q;
    if (!m->hdr->x18 || !m->hdr->x10) return;
    m->hdr->ents = (Ent *)((int)m->base + (int)m->hdr->ents);
    for (i = 0; i < m->hdr->count; i++) {
        Ent *e = &m->hdr->ents[i];
        e->data = (int *)((int)m->base + (int)e->data);
        q = e->data;
        while (q[0]) {
            *(int **)q = (int *)((int)m->base + (int)*(int **)q);
            {
                int n = q[1];
                q += 2;
                asm { .set reorder } /* scheduling barrier: keeps q += 2 ahead of the n*4 shift */
                q += n;
            }
        }
    }
    m->hdr->x68 = -1;
}
static inline void merge_flush_func_00377050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00377050 */

/* merge_units: begin func_00377120 */
#pragma push /* merge_units */
/* cVU1Model_PatchMaterials */
typedef struct Pt2_Mat { char pad0[4]; int flags; char pad8[0x40]; int tex[4]; int nTex; char pad5C[0]; } Pt2_Mat;
typedef struct Pt2_Geo { char pad0[4]; int flags; char pad8[0x10]; int nMat; char pad1C[0x34]; char* mats; } Pt2_Geo;
typedef struct Pt2_Model { char pad0[4]; Pt2_Geo* geo; char pad8[0x1C]; int flags; } Pt2_Model;

void cVU1Model_PatchMaterials(Pt2_Model* m) {
    int i;
    for (i = 0; i < m->geo->nMat; i++) {
        Pt2_Mat* mt = (Pt2_Mat*)(m->geo->mats + i * 0x5C);
        int j;
        if (mt->flags & 0x10) m->flags |= 0x20;
        if (mt->flags & 0x20) m->flags |= 0x40;
        for (j = 0; j < mt->nTex; j++) {
            switch (mt->tex[j]) {
            case 2:
                break;
            case 0xB:
                m->flags |= 0x400;
                break;
            case 0xA:
                m->flags |= 0x800;
                break;
            case 0xE:
                m->flags |= 0x1000;
                break;
            }
        }
    }
    if (m->geo->flags & 0x10) {
        m->flags &= ~0x60;
        m->flags |= 0x20000;
    }
}
static inline void merge_flush_func_00377120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00377120 */

/* merge_units: begin func_00377270 */
#pragma push /* merge_units */
/* cVU1Model::PatchMeshes (vu1model.cc). Retail reloads g_TextureMgr after each 64-bit store (union with u64);
   tids index through (unsigned)p is not strength-reduced; inline SetM loads both mscal pointers first. */
#pragma cplusplus on
typedef unsigned long u64x;
struct tDrawContext { char pad[0x40]; u64x tex0; u64x tex0Reg; char pad50[0x10]; };
struct tFirstPassC {
    u64x dmaCtxt0[2];
    tDrawContext ctxt0;
    unsigned int dmaVerts0[4];
    u64x dmaCtxt1[2];
    tDrawContext ctxt1;
    unsigned int dmaVerts1[4];
};
struct tMultiPass {
    unsigned int pad0;
    unsigned int unpack0;
    tDrawContext ctxt0;
    unsigned int mscal0;
    unsigned int unpack1;
    tDrawContext ctxt1;
    unsigned int mscal1;
    unsigned int pad1;
};
struct tVUMMaterial { char idString[4]; unsigned int flags; unsigned int iparms[12]; int tids[4]; int rids[4]; int numPasses; };
struct tVUMStripPair {
    unsigned int flags;
    tFirstPassC* stripPairC;
    int numCols0;
    char* cols0;
    unsigned int* mscal0;
    int numCols1;
    char* cols1;
    unsigned int* mscal1;
};
struct tVUMMesh { char idString[4]; int numStripPairs; tVUMStripPair* stripPairs; int matId; };
struct tVUMHeader { char pad0[0x10]; int numMeshes; char pad14[0x3C]; tVUMMaterial* materials; tVUMMesh* meshes; };
struct tTexture { char pad[0x50]; u64x tex0; };
struct cTextureMgr { char pad[8]; tTexture** textures; };
union TMU { cTextureMgr* p; u64x q; };
#if 0 /* merge_units */
extern TMU g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(TMU*)&g_TextureMgr) /* merge_units */



extern unsigned int gVU1Man[];

#define FIX(f, T) ((f) = (T)((int)self->memHead + (int)(f)))

struct tFP { int a; char* p; };
class cVU1Model {
public:
    char* memHead;
    tVUMHeader* vumFile;
    short* txtrIDs;
};

inline void SetM(unsigned int* a, unsigned int* b, unsigned int v) { *a = v; *b = v; }
extern "C" void cVU1Model_PatchMeshes(cVU1Model* self)
{
    int i;
    for (i = 0; i < self->vumFile->numMeshes; i++) {
        tVUMMesh& mesh = self->vumFile->meshes[i];
        FIX(mesh.stripPairs, tVUMStripPair*);
        tVUMMaterial& mat = self->vumFile->materials[mesh.matId];
        int j;
        for (j = 0; j < mesh.numStripPairs; j++) {
            tVUMStripPair& sp = mesh.stripPairs[j];
            tFirstPassC* fpc;
            char* mpc;
            int p;
            FIX(sp.cols0, char*);
            FIX(sp.cols1, char*);
            mpc = 0;
            if (mat.numPasses == 1 && j > 0) {
                FIX(sp.stripPairC, tFirstPassC*);
                ((tFP*)sp.stripPairC)->p = ((tFP*)sp.stripPairC)->p + (int)self->memHead;
            } else {
                FIX(sp.stripPairC, tFirstPassC*);
                fpc = sp.stripPairC;
                mpc = (char*)(fpc + 1);
                mpc += 8;
                fpc->ctxt0.tex0 = g_TextureMgr.p->textures[self->txtrIDs[mat.tids[0]]]->tex0;
                fpc->ctxt0.tex0Reg = 6;
                fpc->ctxt1.tex0 = g_TextureMgr.p->textures[self->txtrIDs[mat.tids[0]]]->tex0;
                fpc->ctxt1.tex0Reg = 6;
                fpc->dmaVerts0[1] = fpc->dmaVerts0[1] + (int)self->memHead;
                fpc->dmaVerts1[1] = fpc->dmaVerts1[1] + (int)self->memHead;
            }
            for (p = 1; p < mat.numPasses; p++) {
                ((tMultiPass*)mpc)->ctxt0.tex0 = g_TextureMgr.p->textures[self->txtrIDs[mat.tids[(unsigned)p]]]->tex0;
                ((tMultiPass*)mpc)->ctxt0.tex0Reg = 6;
                ((tMultiPass*)mpc)->ctxt1.tex0 = g_TextureMgr.p->textures[self->txtrIDs[mat.tids[(unsigned)p]]]->tex0;
                ((tMultiPass*)mpc)->ctxt1.tex0Reg = 6;
                ((tMultiPass*)mpc)->mscal1 = ((tMultiPass*)mpc)->mscal0 = gVU1Man[mat.rids[p]] | 0x14000000;
                mpc += sizeof(tMultiPass);
            }
            FIX(sp.mscal0, unsigned int*);
            FIX(sp.mscal1, unsigned int*);
            SetM(sp.mscal0, sp.mscal1, gVU1Man[mat.rids[0]] | 0x14000000);
        }
    }
}
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_00377270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00377270 */

/* merge_units: begin func_00377570 */
#pragma push /* merge_units */
#define D_004BC170 (*(char*)&D_004BC170) /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock();
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((int)(a0))) /* merge_units */


#if 0 /* merge_units */
int EnableIntc();
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((int)(a0))) /* merge_units */


int cFileMan_EncodeFilename_charP_cFileManR();
int cFileMan_EncodeFilename_charP_cFileIOP_bool();
void* cFileMan_dtor(void* self, short deleteFlag);
int cFileMan_ctor_void();
short cTexMan_AddTextureFromFile_cFileManR(int, void*);
int sprintf();
int strlen(const char*);
extern char D_004BC180;
extern char D_004BC190;
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
#if 0 /* merge_units */
extern int g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(int*)&g_TextureMgr) /* merge_units */



typedef struct MdlDesc {
    int pad0;
    int flags;
    char p8[0x14 - 0x8];
    int count;
    char p18[0x70 - 0x18];
    char names[1];
} MdlDesc;

typedef struct Mdl {
    int pad0;
    MdlDesc* desc;
    short* ids;
    char pC[0x24 - 0xC];
    int flags;
} Mdl;

void cVU1Model_LoadTextures(Mdl* self, int arg1) {
    char buf[0x50];
    int name[0x28];
    int size;
    short* ids;
    char* s;
    int i;

    size = self->desc->count * 2;
    if (cTimerDisable_m_bEnable != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    ids = cMemMan_Allocate(0, size, &D_004BC170, 0x131);
    if (cTimerDisable_m_bEnable != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    self->ids = ids;
    s = self->desc->names;
    for (i = 0; i < self->desc->count; i++) {
        cFileMan_ctor_void(name);
        sprintf(buf, &D_004BC180, s);
        cFileMan_EncodeFilename_charP_cFileManR(name, buf, arg1);
        self->ids[i] = cTexMan_AddTextureFromFile_cFileManR(g_TextureMgr, name);
        if (self->ids[i] == -1) {
            cFileMan_EncodeFilename_charP_cFileIOP_bool(name, &D_004BC190, 0, 0);
            self->ids[i] = cTexMan_AddTextureFromFile_cFileManR(g_TextureMgr, name);
        }
        s += strlen(s) + 1;
        cFileMan_dtor(name, -1);
    }
    if (self->desc->flags & 1) {
        self->flags |= 0x400000;
    } else if (self->desc->flags & 2) {
        self->flags |= 0x800000;
    } else {
        self->flags |= 0x200000;
    }
}
#undef D_004BC170 /* merge_units */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_00377570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00377570 */

/* merge_units: begin func_00377780 */
#pragma push /* merge_units */
#pragma cplusplus on
struct L377780 { void* light; int x4; };
struct H377780 { char pad[0x10]; int x10; int nIds; int x18; int nLights; char pad20[0x38]; L377780* lights; };
struct M377780 { int loaded; H377780* h; short* ids; };
extern "C" {
#if 0 /* merge_units */
extern char D_004BC170[];
#endif /* merge_units */
#define D_004BC170 ((char*)&D_004BC170) /* merge_units */


extern char gLightMan[];
#if 0 /* merge_units */
extern void* g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(void **)&g_TextureMgr) /* merge_units */


void cLightMan_RemoveSceneLightRef(void* mgr, void* light, void* owner);
void cTexMan_RemoveTexture(void* mgr, int id, int f);
#if 0 /* merge_units */
void cVU1Model_FreeAnimTextures(M377780* m);
#endif /* merge_units */
#define cVU1Model_FreeAnimTextures(a0) (cVU1Model_FreeAnimTextures((S376930 *)(a0))) /* merge_units */


#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */


}
static inline void Rel377780(void* p, int line)
{
    AllocGuard g;
    cMemMan_Deallocate(0, p, D_004BC170, line);
}
extern "C" void cVU1Model_Unload(M377780* m)
{
    int i;
    if (!m->loaded)
        return;
    if (!m->h->x18 || !m->h->x10) {
        m->loaded = 0;
        m->h = 0;
        return;
    }
    for (i = 0; i < m->h->nLights; i++)
        cLightMan_RemoveSceneLightRef(gLightMan, m->h->lights[i].light, m);
    {
        int j;
        for (j = 0; j < m->h->nIds; j++)
            cTexMan_RemoveTexture(g_TextureMgr, m->ids[j], 1);
    }
    if (m->ids) {
        Rel377780(m->ids, 0x122);
        m->ids = 0;
    }
    cVU1Model_FreeAnimTextures(m);
    m->loaded = 0;
    m->h = 0;
}
#undef D_004BC170 /* merge_units */
#undef g_TextureMgr /* merge_units */
#undef cVU1Model_FreeAnimTextures /* merge_units */
static inline void merge_flush_func_00377780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00377780 */

/* merge_units: begin func_00377920 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct MatL { char pad[0x58]; int n; } MatL;
typedef struct MeshL { int pad0; int count; int pad8; int mat; } MeshL;
typedef struct LightL { int id; int pad; } LightL;
typedef struct HdrL {
    char pad0[0x10];
    int nMesh;
    char pad14[4];
    int n18;
    int nLight;
    char pad20[0x1C];
    float f3C;
    char pad40[0xC];
    float f4C;
    MatL* mats;
    MeshL* meshes;
    LightL* lights;
    LightL* p5C;
    LightL* p60;
    unsigned char loaded;
} HdrL;
typedef struct ModelL {
    char* base;
    HdrL* hdr;
    char pad8[8];
    int cnt;
    int n14;
    int tris;
    char pad1C[0x10];
    unsigned char ok;
} ModelL;
extern "C" {
extern void cFileMan_Open(void* f);
extern void cFileMan_Read_charPP_int(void* f, ModelL* m, int z);
extern void cFileMan_Close(void* f);
#if 0 /* merge_units */
extern void cVU1Model_LoadTextures(ModelL* m, void* t);
#endif /* merge_units */
#define cVU1Model_LoadTextures(a0, a1) (cVU1Model_LoadTextures((Mdl *)(a0), (int)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void cVU1Model_PatchMaterials(ModelL* m);
#endif /* merge_units */
#define cVU1Model_PatchMaterials(a0) (cVU1Model_PatchMaterials((Pt2_Model *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void cVU1Model_PatchMeshes(ModelL* m);
#endif /* merge_units */
#define cVU1Model_PatchMeshes(a0) (cVU1Model_PatchMeshes((cVU1Model *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void cVU1Model_PatchLights(ModelL* m);
#endif /* merge_units */
#define cVU1Model_PatchLights(a0) (cVU1Model_PatchLights((Model *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void cVU1Model_BuildTex01Patchup(ModelL* m);
#endif /* merge_units */
#define cVU1Model_BuildTex01Patchup(a0) (cVU1Model_BuildTex01Patchup((FxModel *)(a0))) /* merge_units */

extern void cLightMan_AddSceneLightRef(void* mgr, int id, ModelL* m, int i);
}
/* Relocates a freshly read model header in place, then counts triangles, binds textures,
   registers lights and sizes the draw list. */
extern "C" void cVU1Model_Load(ModelL* m, void* f, void* tex) {
    cFileMan_Open(f);
    cFileMan_Read_charPP_int(f, m, 0);
    cFileMan_Close(f);
    m->hdr = (HdrL*)m->base;
    if (!m->hdr->loaded) {
        m->hdr->mats = (MatL*)((int)m->base + (int)m->hdr->mats);
        m->hdr->meshes = (MeshL*)((int)m->base + (int)m->hdr->meshes);
        m->hdr->f3C = 1.0f;
        m->hdr->f4C = 1.0f;
        m->hdr->p5C = (LightL*)((int)m->base + (int)m->hdr->p5C);
        m->hdr->p60 = (LightL*)((int)m->base + (int)m->hdr->p60);
        m->n14 = (m->hdr->p60 - m->hdr->p5C) >> 1;
    }
    if (m->hdr->n18 == 0 || m->hdr->nMesh == 0) {
        m->ok = 0;
        return;
    }
    m->tris = 0;
    for (int i = 0; i < m->hdr->nMesh; i++) {
        m->tris += m->hdr->meshes[i].count * 2;
    }
    cVU1Model_LoadTextures(m, tex);
    if (!m->hdr->loaded) {
        cVU1Model_PatchMaterials(m);
        cVU1Model_PatchMeshes(m);
        cVU1Model_PatchLights(m);
    }
    for (int j = 0; j < m->hdr->nLight; j++) {
        cLightMan_AddSceneLightRef(gLightMan, m->hdr->lights[j].id, m, j);
    }
    m->cnt = 0;
    for (int i = 0; i < m->hdr->nMesh; i++) {
        MeshL* me = &m->hdr->meshes[i];
        int n = m->hdr->mats[me->mat].n;
        if (n == 1) {
            m->cnt++;
        } else {
            m->cnt += me->count * n;
        }
    }
    cVU1Model_BuildTex01Patchup(m);
    m->hdr->loaded = 1;
}
#undef cVU1Model_LoadTextures /* merge_units */
#undef cVU1Model_PatchMaterials /* merge_units */
#undef cVU1Model_PatchMeshes /* merge_units */
#undef cVU1Model_PatchLights /* merge_units */
#undef cVU1Model_BuildTex01Patchup /* merge_units */
static inline void merge_flush_func_00377920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00377920 */

/* merge_units: begin func_00377BD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "self_call_dtor.h"

/* DEFINE_SELF_CALL_DTOR written out, with the model type cVU1Model_Unload is defined with */
struct M377780;
extern "C" void cVU1Model_Unload(M377780* m);
extern "C" void* cVU1Model_dtor(void* self, short deleteFlag)
{
    if (self) {
        cVU1Model_Unload((M377780*)self);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_00377BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00377BD0 */

/* merge_units: begin func_00377C30 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose03_types.h"

/* Rec377C30 constructor: zero all words, set the flag byte. */
Rec377C30* cVU1Model_ctor(Rec377C30* self) {
    self->unk[0] = 0;
    self->unk[1] = 0;
    self->unk[2] = 0;
    self->unk[3] = 0;
    self->unk[4] = 0;
    self->unk[5] = 0;
    self->unk[6] = 0;
    self->unk[7] = 0;
    self->unk[8] = 0;
    self->unk[9] = 0;
    self->unk[10] = 0;
    self->unk2C = 1;
    return self;
}
static inline void merge_flush_func_00377C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00377C30 */
