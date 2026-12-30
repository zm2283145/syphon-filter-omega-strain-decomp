/*
 * SFOGame/Source/humanCollision: 23 files, 001EAD50-001EB800
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001EAD50 */
#pragma push /* merge_units */
#include "types.h"
extern void operator_delete(void* p);
#include "humanCollision_types.h"
HumanColPreset* cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_dtor(HumanColPreset* self, short flag) {
    if (self && flag > 0) {
        operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_001EAD50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EAD50 */

/* merge_units: begin humanCollision_1EADA0 */
#pragma push /* merge_units */
typedef struct Float4 {
    float v[4];
} Float4;

typedef struct Float3 {
    float v[3];
} Float3;

typedef struct ContactRec {
    signed char kind;        /* 0x00 */
    char pad01[3];
    char part04[0x10];       /* 0x04 */
    Float4 a;                /* 0x14 */
    Float3 b;                /* 0x24 */
    unsigned char f30;       /* 0x30 */
    unsigned char f31;       /* 0x31 */
    unsigned char f32;       /* 0x32 */
    char pad33[0xD];
    char part40[0x60];       /* 0x40 */
    char partA0[0x10];       /* 0xA0 */
    Q q[3];                  /* 0xB0 */
    float e0;                /* 0xE0 */
    float e4;                /* 0xE4 */
    char padE8[8];
} ContactRec; /* size 0xF0 */

typedef struct ContactList {
    int count;               /* 0x00 */
    char pad04[0xC];
    ContactRec recs[9];      /* 0x10 */
} ContactList;

#if 0 /* merge_units */
extern void cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_cMasks_opAssign(void* dst, void* src);
#endif /* merge_units */
Quad * cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_cMasks_opAssign(); /* merge_units */


#if 0 /* merge_units */
extern void cCollisionEdge_opAssign(void* dst, void* src);
#endif /* merge_units */
struct EA; struct EA * cCollisionEdge_opAssign(); /* merge_units */


#if 0 /* merge_units */
extern void cBitArray_19_opAssign(void* dst, void* src);
#endif /* merge_units */
Word * cBitArray_19_opAssign(); /* merge_units */


extern void cVector_opAssign(Q* dst, Q* src);

/* Appends a copy of src to the contact list (max 9 entries). */
void cArray_FixedCapacity_cIntermediateLedgeSearchInfo_9_PushBackActual(ContactList* list, ContactRec* src) {
    if ((unsigned int)list->count < 9) {
        ContactRec* rec = &list->recs[list->count];
        rec->kind = src->kind;
        cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_cMasks_opAssign(rec->part04, src->part04);
        rec->a = src->a;
        rec->b = src->b;
        rec->f30 = src->f30;
        rec->f31 = src->f31;
        rec->f32 = src->f32;
        cCollisionEdge_opAssign(rec->part40, src->part40);
        cBitArray_19_opAssign(rec->partA0, src->partA0);
        cVector_opAssign(&rec->q[0], &src->q[0]);
        cVector_opAssign(&rec->q[1], &src->q[1]);
        cVector_opAssign(&rec->q[2], &src->q[2]);
        rec->e0 = src->e0;
        rec->e4 = src->e4;
        list->count++;
    }
}
static inline void merge_flush_humanCollision_1EADA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end humanCollision_1EADA0 */

/* merge_units: begin func_001EAEB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Word* cBitArray_19_opAssign(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_001EAEB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EAEB0 */

/* merge_units: begin func_001EAEC0 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct F1 { unsigned char v; } F1;
typedef struct EA { V4 a; V4 b; V4 c; F1 f; float g; V4 d; V4 e; } EA;
/* GCC-style volatile lq/sq quad copy (c57da idiom): keeps the unfolded addiu address regs */
static inline void V4_Copy(V4* d, const V4* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
EA* cCollisionEdge_opAssign(EA* d, const EA* s)
{
    V4_Copy(&d->a, &s->a);
    V4_Copy(&d->b, &s->b);
    V4_Copy(&d->c, &s->c);
    d->f = s->f;
    d->g = s->g;
    V4_Copy(&d->d, &s->d);
    V4_Copy(&d->e, &s->e);
    return d;
}
static inline void merge_flush_func_001EAEC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EAEC0 */

/* merge_units: begin func_001EAF30 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Just below the humanCollision.cc range; these are humanCollision preset helpers
 * (see research HUMAN_COLLISION.md).
 */

#include "loose00_types.h"

/* 16-byte copy. */
Quad* cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_cMasks_opAssign(Quad* d, Quad* s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    d->d = s->d;
    return d;
}

/* Configure a collision preset: selector, four candidate masks, the
 * height/distance/cosine ranges and flags; resets per-frame state. */
HumanColPreset* cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_ctor_eLedgeSubtype_cBitArrayR_cBitArrayR_cBitArrayR_etc(HumanColPreset* p, int selector, int* mask0, int* mask1,
                                         int* mask2, int* mask3, HumanColPresetCfg* cfg, int enabled) {
    p->selector = selector;
    p->masks[0].bits = *mask0;
    p->masks[1].bits = *mask1;
    p->masks[2].bits = *mask2;
    p->masks[3].bits = *mask3;
    p->cfg.range0Min = cfg->range0Min;
    p->cfg.range0Max = cfg->range0Max;
    p->cfg.range1Min = cfg->range1Min;
    p->cfg.range1Max = cfg->range1Max;
    p->cfg.range2Min = cfg->range2Min;
    p->cfg.range2Max = cfg->range2Max;
    p->cfg.enabled = cfg->enabled;
    p->descFlag = enabled;
    p->active = 0;
    p->unk32 = 0;
    p->unk70 = 0;
    p->unk90 = -1;
    p->unk94 = -1;
    p->unk98 = 0;
    p->unkA0 = 0;
    p->bestHeight = -3.4028234663852886e38f; /* -FLT_MAX */
    p->unkE4 = 0;
    return p;
}
static inline void merge_flush_func_001EAF30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EAF30 */

/* merge_units: begin func_001EB000 */
#pragma push /* merge_units */
typedef struct Src_B000 { signed char b0; signed char b1; char pad2[2]; int x4; int x8; int xC; int x10; char x14[0x1C]; unsigned char x30; } Src_B000;
typedef struct Col_B000 { signed char b0; char pad1[3]; char x4[0x10]; char x14[0x1C]; unsigned char x30; unsigned char x31; unsigned char x32; char pad33[0xD]; char x40[0x60]; char xA0[0x10]; char xB0[0x10]; char xC0[0x10]; char xD0[0x10]; int xE0; int xE4; char padE8[8]; } Col_B000;
typedef struct List_B000 { int n; int pad[3]; Col_B000 items[9]; } List_B000;
#if 0 /* merge_units */
void cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_cMasks_ctor(void* d, int* a, int* b, int* c, int* e);
#endif /* merge_units */
IntQuad * cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_cMasks_ctor(); /* merge_units */



#if 0 /* merge_units */
void cHumanCollisionRoutine_cLedgeSearchLimits_ctor(void* d, void* s);
#endif /* merge_units */
HumanColPresetCfg * cHumanCollisionRoutine_cLedgeSearchLimits_ctor(); /* merge_units */



#if 0 /* merge_units */
void cCollisionEdge_ctor(void*);
#endif /* merge_units */
Unk001EB2F0 * cCollisionEdge_ctor(); /* merge_units */



#if 0 /* merge_units */
void cBitArray_19_ctor_bool(void*, int);
#endif /* merge_units */
int cBitArray_19_ctor_bool(); /* merge_units */



void cVector_ctor_void(void*);
#if 0 /* merge_units */
void cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_opAssign(Col_B000* d, Col_B000* s);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Col; /* merge_units */
#pragma pop /* merge_units */
struct Col* cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_opAssign(struct Col* d, const struct Col* s); /* merge_units */



static inline void Tail_B000(Col_B000* cp, unsigned char v)
{
    cp->x30 = v;
    cp->x31 = 0;
    cp->x32 = 0;
    cCollisionEdge_ctor(cp->x40);
    cBitArray_19_ctor_bool(cp->xA0, 0);
    cVector_ctor_void(cp->xB0);
    cVector_ctor_void(cp->xC0);
    cVector_ctor_void(cp->xD0);
    cp->xE0 = 0xFF7FFFFF;
    cp->xE4 = 0;
}
#pragma push
#pragma opt_propagation off
List_B000* cHumanCollisionRoutine_cIntermediateLedgeSearchInfoList_opShl(List_B000* l, Src_B000* s)
{ extern void cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_opAssign(Col_B000* d, Col_B000* s); /* merge_units */
    Col_B000 c;
Col_B000* cp = &c;
unsigned char v = s->x30;
    c.b0 = s->b1;
    cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_cMasks_ctor(c.x4, &s->x4, &s->x8, &s->xC, &s->x10);
    cHumanCollisionRoutine_cLedgeSearchLimits_ctor(c.x14, s->x14);
    Tail_B000(cp, v);
    if ((unsigned int)l->n < 9) {
        cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_opAssign(&l->items[l->n], &c);
        l->n++;
    }
    return l;
}
#pragma pop
static inline void merge_flush_func_001EB000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EB000 */

/* merge_units: begin func_001EB0F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_opAssign: HumanColPreset entry assignment (implicit member-wise operator=: bitset masks, float groups, flags, quad vectors) */
struct Bits {
    int w[1];
    Bits() {}
    Bits& operator=(const Bits& o) { for (int i = 0; i < 1; i++) w[i] = o.w[i]; return *this; }
};
struct V {
    float x, y, z, w;
    V() {}
    V& operator=(const V& o) { V* d = this; const V* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct F4 { float a, b, c, d; };
struct F3 { float a, b, c; };
/* one-byte struct member: MW copies it through address registers like retail */
struct B1 { unsigned char v; };
struct Shape { V a; V b; V c; B1 flag; float r; V d; V e; };
struct Col {
    signed char b0;
    Bits m4, m8, mC, m10;
    F4 f14;
    F3 f24;
    unsigned char x30, x31, x32;
    Shape shape;
    Bits mA0;
    V qB0, qC0, qD0;
    float xE0, xE4;
};
extern "C" Col* cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_opAssign(Col* d, const Col* s)
{
    *d = *s;
    return d;
}
static inline void merge_flush_func_001EB0F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EB0F0 */

/* merge_units: begin func_001EB2C0 */
#pragma push /* merge_units */
int cBitArray_19_ctor_bool(int a0, int a1) {
    int v0, v1;
    int cond;

    v1 = a1 & 255;
    v0 = 0 + 1;
    cond = v1 != v0;
    v0 = 0 + -1;
    if (cond) goto L001EB2D8;
    *(int*)(char*)a0 = v0;
    goto L001EB2E0;
L001EB2D8:;
    *(int*)(char*)a0 = 0;
L001EB2E0:;
    v0 = a0;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_func_001EB2C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EB2C0 */

/* merge_units: begin humanCollision_1EB2F0 */
#pragma push /* merge_units */
/* Reset the state block that follows a mask set (+0x30 flag, +0x50/+0x54 ids). */
Unk001EB2F0* cCollisionEdge_ctor(Unk001EB2F0* self) {
    self->unk30 = 0;
    self->unk50 = -1;
    self->unk54 = -1;
    self->unk58 = 0;
    return self;
}

/* Fill four mask words from pointers (same layout as HumanColPreset +0x04..+0x10). */
IntQuad* cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_cMasks_ctor(IntQuad* self, int* m0, int* m1, int* m2, int* m3) {
    self->v[0] = *m0;
    self->v[1] = *m1;
    self->v[2] = *m2;
    self->v[3] = *m3;
    return self;
}
static inline void merge_flush_humanCollision_1EB2F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end humanCollision_1EB2F0 */

/* merge_units: begin func_001EB340 */
#pragma push /* merge_units */
/* Copy-assign of a preset configuration. */
HumanColPresetCfg* cHumanCollisionRoutine_cLedgeSearchLimits_ctor(HumanColPresetCfg* dst, HumanColPresetCfg* src) {
    dst->range0Min = src->range0Min;
    dst->range0Max = src->range0Max;
    dst->range1Min = src->range1Min;
    dst->range1Max = src->range1Max;
    dst->range2Min = src->range2Min;
    dst->range2Max = src->range2Max;
    dst->enabled = src->enabled;
    return dst;
}

Word* cBitArray_5_ctor_cBitArrayR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

Word* cBitArray_19_ctor_cBitArrayR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_001EB340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EB340 */

/* merge_units: begin func_001EB3A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#define NULL 0
#pragma mpwc_relax on


extern "C" {
int cMemMan_Deallocate(int, int, char *, int);
int __destroy_array(int, char *, int, int);
int std_vector_deleter_cEdgeGroup_dtor(int, int); /* buffer A dtor */
int std_vector_deleter_cCollisionEdge_dtor(int, int); /* buffer B dtor */
#if 0 /* merge_units */
extern int g_HumanColPresetMgr; /* HumanColPresetMgr* */
#endif /* merge_units */
extern char g_HumanColPresetMgr []; /* merge_units */
#define g_HumanColPresetMgr (*(int*)&g_HumanColPresetMgr) /* merge_units */


#if 0 /* merge_units */
extern int g_HumanColBufB; /* HumanColVec* (buffer B) */
#endif /* merge_units */
extern char g_HumanColBufB []; /* merge_units */
#define g_HumanColBufB (*(int*)&g_HumanColBufB) /* merge_units */


#if 0 /* merge_units */
extern int g_HumanColBufA; /* HumanColVec* (buffer A) */
#endif /* merge_units */
extern char g_HumanColBufA []; /* merge_units */
#define g_HumanColBufA (*(int*)&g_HumanColBufA) /* merge_units */


extern unsigned char cTimerDisable_m_bEnable;
}
namespace hc8_preset { extern "C" void cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_dtor(void); }
/* Destroy and free the preset manager and both buffers. */
extern "C" void cHumanCollisionRoutine_UnInitStatics(void) {
    int mgr;
    int bufB;
    int bufA;

    mgr = g_HumanColPresetMgr;
    if (mgr != 0) {
        {
            AllocGuard g;
        if ((mgr != 0) && (mgr != 0)) {
            __destroy_array(mgr + 0x10, (char *)&hc8_preset::cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_dtor, sizeof(HumanColPreset), HUMANCOL_PRESET_COUNT);
        }
        cMemMan_Deallocate(0, mgr, "humanCollision.cc", 0x3F6);
        }
        g_HumanColPresetMgr = 0;
    }
    bufB = g_HumanColBufB;
    if (bufB != 0) {
        {
            AllocGuard g;
        if ((bufB != 0) && (bufB != 0) && (bufB != 0)) {
            std_vector_deleter_cCollisionEdge_dtor(bufB, 0);
        }
        cMemMan_Deallocate(0, bufB, "humanCollision.cc", 0x3FE);
        }
        g_HumanColBufB = 0;
    }
    bufA = g_HumanColBufA;
    if (bufA != 0) {
        {
            AllocGuard g;
        if ((bufA != 0) && (bufA != 0) && (bufA != 0) && (bufA != 0)) {
            std_vector_deleter_cEdgeGroup_dtor(bufA, 0);
        }
        cMemMan_Deallocate(0, bufA, "humanCollision.cc", 0x406);
        }
        g_HumanColBufA = 0;
    }
}
#undef g_HumanColPresetMgr /* merge_units */
#undef g_HumanColBufB /* merge_units */
#undef g_HumanColBufA /* merge_units */
static inline void merge_flush_func_001EB3A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EB3A0 */

/* merge_units: begin func_001EB5C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


extern "C" {
int cHumanCollisionRoutine_InitLedgeSearchWorkSpace(...);                        
int *cMemMan_Allocate(...);                       
int __construct_array(...);            
int cArrayCapacity_Int(...);                     /* returns *p */
#if 0 /* merge_units */
int cArray_cEdgeGroup_ctor(...);
#endif /* merge_units */
HumanColVec* cArray_cEdgeGroup_ctor(HumanColVec* v, int* capacity, char flag); /* merge_units */
namespace mu_func_001EB5C0 { extern "C" int cArray_cEdgeGroup_ctor(...); } /* merge_units */
#define cArray_cEdgeGroup_ctor mu_func_001EB5C0::cArray_cEdgeGroup_ctor /* merge_units */


#if 0 /* merge_units */
int std_vector_cCollisionEdge_reserve(...);
#endif /* merge_units */
int std_vector_cCollisionEdge_reserve(int v, int n); /* merge_units */
namespace mu_func_001EB5C0 { extern "C" int std_vector_cCollisionEdge_reserve(...); } /* merge_units */
#define std_vector_cCollisionEdge_reserve mu_func_001EB5C0::std_vector_cCollisionEdge_reserve /* merge_units */


#if 0 /* merge_units */
int std_vector_cCollisionEdge_ctor(...);
#endif /* merge_units */
HumanColVec* std_vector_cCollisionEdge_ctor(HumanColVec* v); /* merge_units */
namespace mu_func_001EB5C0 { extern "C" int std_vector_cCollisionEdge_ctor(...); } /* merge_units */
#define std_vector_cCollisionEdge_ctor mu_func_001EB5C0::std_vector_cCollisionEdge_ctor /* merge_units */


extern char D_004A04A0;                     /* "humanCollision.cc" */
#if 0 /* merge_units */
extern int *g_HumanColPresetMgr;
#endif /* merge_units */
#define g_HumanColPresetMgr (*(int **)&g_HumanColPresetMgr) /* merge_units */





#if 0 /* merge_units */
extern int *g_HumanColBufB;
#endif /* merge_units */
#define g_HumanColBufB (*(int **)&g_HumanColBufB) /* merge_units */





#if 0 /* merge_units */
extern int *g_HumanColBufA;
#endif /* merge_units */
#define g_HumanColBufA (*(int **)&g_HumanColBufA) /* merge_units */





}
namespace hc8_preset { extern "C" void cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_ctor_void(void); }
/* Allocate the preset manager (then install the presets) and both buffers. */
extern "C" void cHumanCollisionRoutine_InitStatics(void) {
    int capB;
    int capA;
    int *mgr;
    int *bufB;
    int *bufA;

    if (g_HumanColPresetMgr == 0) {
        {
            AllocGuard g;
        mgr = cMemMan_Allocate(0, sizeof(HumanColPresetMgr), &D_004A04A0, 0x3DC);
        }
        if (mgr != 0) {
            ((HumanColPresetMgr *)mgr)->count = 0;
            __construct_array((char *)mgr + 0x10, (char *)&hc8_preset::cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_ctor_void, (char *)&hc8_preset::cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_dtor, sizeof(HumanColPreset), HUMANCOL_PRESET_COUNT);
        }
        g_HumanColPresetMgr = mgr;
        cHumanCollisionRoutine_InitLedgeSearchWorkSpace();
    }
    if (g_HumanColBufB == 0) {
        {
            AllocGuard g;
        bufB = cMemMan_Allocate(0, sizeof(HumanColVec), &D_004A04A0, 0x3E4);
        }
        if (bufB != 0) {
            capB = HUMANCOL_VEC_RESERVE;
            std_vector_cCollisionEdge_ctor(bufB);
            std_vector_cCollisionEdge_reserve(bufB, cArrayCapacity_Int(&capB));
            ((HumanColVec *)bufB)->flag0C = 1;
        }
        g_HumanColBufB = bufB;
    }
    if (g_HumanColBufA == 0) {
        {
            AllocGuard g;
        bufA = cMemMan_Allocate(0, sizeof(HumanColVec), &D_004A04A0, 0x3EB);
        }
        if (bufA != 0) {
            capA = HUMANCOL_VEC_RESERVE;
            cArray_cEdgeGroup_ctor(bufA, &capA, 1);
        }
        g_HumanColBufA = bufA;
    }
}
#undef cArray_cEdgeGroup_ctor /* merge_units */
#undef std_vector_cCollisionEdge_reserve /* merge_units */
#undef std_vector_cCollisionEdge_ctor /* merge_units */
#undef g_HumanColPresetMgr /* merge_units */
#undef g_HumanColBufB /* merge_units */
#undef g_HumanColBufA /* merge_units */
static inline void merge_flush_func_001EB5C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EB5C0 */

/* merge_units: begin func_001EB800 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_vector_imp_cEdgeGroup_ctor(HumanColVec* v);
#endif /* merge_units */
HumanColVec * std_vector_imp_cEdgeGroup_ctor(); /* merge_units */





extern void std_vector_imp_cEdgeGroup_reserve(HumanColVec* v, int capacity); /* vector reserve (buffer A) */

/* Constructor for buffer A: empty vector, reserve *capacity, store the flag byte; returns v. */
HumanColVec* cArray_cEdgeGroup_ctor(HumanColVec* v, int* capacity, char flag)
{
    std_vector_imp_cEdgeGroup_ctor(v);
    std_vector_imp_cEdgeGroup_reserve(v, *capacity);
    v->flag0C = flag;
    return v;
}
static inline void merge_flush_func_001EB800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EB800 */

/* merge_units: begin func_001EB850 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int std_vector_imp_cCollisionEdge_reserve(int, int);  /* vector reserve (buffer B) */

/* Empty vector (buffer A). */
HumanColVec* std_vector_imp_cEdgeGroup_ctor(HumanColVec* v) {
    v->capacity = 0;
    v->count = 0;
    v->data = 0;
    return v;
}

int std_vector_cCollisionEdge_reserve(int v, int n) {
    return std_vector_imp_cCollisionEdge_reserve(v, n);
}

/* Empty vector (buffer B). */
HumanColVec* std_vector_cCollisionEdge_ctor(HumanColVec* v) {
    v->capacity = 0;
    v->count = 0;
    v->data = 0;
    return v;
}
static inline void merge_flush_func_001EB850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EB850 */

/* merge_units: begin func_001EB8A0 */
#pragma push /* merge_units */
#define FLT_MAX 3.4028235e38f
#if 0 /* merge_units */
extern void cBitArray_19_ctor_bool(HumanColMask* m, int all);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cBitArray_5_ctor_bool(HumanColMask* m, int all);
#endif /* merge_units */
HumanColMask* cBitArray_5_ctor_bool(HumanColMask* m, unsigned char all); /* merge_units */




/* Constructor: clears the masks and sets unbounded ranges. */
HumanColPreset* cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_ctor_void(HumanColPreset* p)
{ extern void cBitArray_19_ctor_bool(HumanColMask* m, int all); extern void cBitArray_5_ctor_bool(HumanColMask* m, int all); /* merge_units */
    HumanColMask* masks;
    p->selector = -1;
    masks = p->masks;
    cBitArray_19_ctor_bool(&masks[0], 0);
    cBitArray_19_ctor_bool(&masks[1], 0);
    cBitArray_5_ctor_bool(&masks[2], 0);
    cBitArray_5_ctor_bool(&masks[3], 0);
    p->cfg.range0Min = -FLT_MAX;
    p->cfg.range0Max = FLT_MAX;
    p->cfg.range1Min = -FLT_MAX;
    p->cfg.range1Max = FLT_MAX;
    p->cfg.range2Min = -FLT_MAX;
    p->cfg.range2Max = FLT_MAX;
    p->cfg.enabled = 0;
    p->descFlag = 0;
    p->active = 0;
    p->unk32 = 0;
    p->unk70 = 0;
    p->unk90 = -1;
    p->unk94 = -1;
    p->unk98 = 0;
    p->unkA0 = 0;
    p->bestHeight = -FLT_MAX;
    p->unkE4 = 0;
    return p;
}
static inline void merge_flush_func_001EB8A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EB8A0 */

/* merge_units: begin func_001EB960 */
#pragma push /* merge_units */
/* Mask constructor: all bits set when all == 1, else none. */
HumanColMask* cBitArray_5_ctor_bool(HumanColMask* m, unsigned char all) {
    if (all == 1) {
        m->bits = -1;
    } else {
        m->bits = 0;
    }
    return m;
}
static inline void merge_flush_func_001EB960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EB960 */

/* merge_units: begin func_001EB990 */
#pragma push /* merge_units */
/* cHumanCollisionRoutine::cHumanCollisionRoutine() (humanCollision.cc).
 * Member sub-objects are initialised through small inline Init() members; their nesting depth places the
 * temporaries in retail's stack slots (MW allocates inline locals by depth). Fixed arrays use the empty
 * default-construct walk plus a goto fill loop (cf. bone_2.c). Inline asm is only EE/VU0 lq/sq/sqc2/vmul. */
#pragma opt_unroll_loops off
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

struct V_001EB990 {
    float x, y, z, w;
    V_001EB990() {}
    V_001EB990(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_001EB990(const V_001EB990& o) { V_001EB990* pd = this; const V_001EB990* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    V_001EB990(const V_001EB990& o, short) { const V_001EB990* ps = &o; asm volatile { lq ps, 0(ps); sq ps, 0(this) } }
    V_001EB990& operator=(const V_001EB990& o) { V_001EB990* pd = this; const V_001EB990* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct QV;
#if 0 /* merge_units */
extern "C" QV* cQuatVec_ctor_cQuatVecR(QV* d, const QV* s);
#endif /* merge_units */
extern "C" void* cQuatVec_ctor_cQuatVecR(void*, void*); /* merge_units */
namespace mu_func_001EB990 { extern "C" QV* cQuatVec_ctor_cQuatVecR(QV* d, const QV* s); } /* merge_units */
#define cQuatVec_ctor_cQuatVecR mu_func_001EB990::cQuatVec_ctor_cQuatVecR /* merge_units */



struct QV {
    V_001EB990 rot, pos;
    QV() {}
    QV(const QV& o) { cQuatVec_ctor_cQuatVecR(this, &o); }
    static void CpT(V_001EB990* d, const V_001EB990* s) { V_001EB990* pd = d; __int128 t; const V_001EB990* ps = s; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    QV& operator=(const QV& o) { CpT(&rot, &o.rot); pos = o.pos; return *this; }
} __attribute__((aligned(16)));

extern "C" {
extern signed char D_004E1D88;
extern V_001EB990 D_004E1D90;
extern signed char D_004E1D80;
#if 0 /* merge_units */
extern QV D_00497F00;
#endif /* merge_units */
extern char D_00497F00 []; /* merge_units */
#define D_00497F00 (*(QV*)&D_00497F00) /* merge_units */



extern char D_004DA330[], D_004DAD00[], cSplinedMotion_Scalar_vtable[], cSkaAnimAnchor_cDeltaPosModificationFunction_vtable[], D_004DA800[], D_004DA820[];
extern float D_0048A968[], D_0048A970[];
extern float D_004A03E0;
extern V_001EB990 D_004A03F0;
extern unsigned char D_0048A990;
void cModeSwitch_12_ctor_uint(void* p, int v);
#if 0 /* merge_units */
int cBitArray_ctor_bool_1EC310(void* p, int v);
#endif /* merge_units */
int cBitArray_ctor_bool_1EC310(int a0, int a1); /* merge_units */
namespace mu_func_001EB990 { extern "C" int cBitArray_ctor_bool_1EC310(void* p, int v); } /* merge_units */
#define cBitArray_ctor_bool_1EC310 mu_func_001EB990::cBitArray_ctor_bool_1EC310 /* merge_units */



void cSplinedMotion_float_ctor_floatR_floatR(void* p, float* a, float* b);
void cQuaternion_GetIdentity(V_001EB990* q);
void cVector_Get0001(V_001EB990* v);
#if 0 /* merge_units */
void cQuatVec_ctor_cQuaternionR_cVectorR(QV* p, const V_001EB990* q, const V_001EB990* v);
#endif /* merge_units */
void* cQuatVec_ctor_cQuaternionR_cVectorR(void*, void*, void*); /* merge_units */
namespace mu_func_001EB990 { extern "C" void cQuatVec_ctor_cQuaternionR_cVectorR(QV* p, const V_001EB990* q, const V_001EB990* v); } /* merge_units */
#define cQuatVec_ctor_cQuaternionR_cVectorR mu_func_001EB990::cQuatVec_ctor_cQuaternionR_cVectorR /* merge_units */



#if 0 /* merge_units */
QV* cQuatVec_ctor_cQuatVecR(QV* d, const QV* s);
#endif /* merge_units */
namespace mu_func_001EB990 { extern "C" QV* cQuatVec_ctor_cQuatVecR(QV* d, const QV* s); } /* merge_units */
#define cQuatVec_ctor_cQuatVecR mu_func_001EB990::cQuatVec_ctor_cQuatVecR /* merge_units */



#if 0 /* merge_units */
V_001EB990* cVector_ctor_float_float_float_float(V_001EB990* v, float x, float y, float z, float w);
#endif /* merge_units */
void* cVector_ctor_float_float_float_float(void*, float, float, float, float); /* merge_units */
namespace mu_func_001EB990 { extern "C" V_001EB990* cVector_ctor_float_float_float_float(V_001EB990* v, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_001EB990::cVector_ctor_float_float_float_float /* merge_units */



#if 0 /* merge_units */
V_001EB990* cVector_ctor_cVectorR(V_001EB990* d, const V_001EB990* s);
#endif /* merge_units */
void* cVector_ctor_cVectorR(void*, void*); /* merge_units */
namespace mu_func_001EB990 { extern "C" V_001EB990* cVector_ctor_cVectorR(V_001EB990* d, const V_001EB990* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_001EB990::cVector_ctor_cVectorR /* merge_units */



const V_001EB990* cVector_GetZero(void);
#if 0 /* merge_units */
void cPointMass_SetMass(void* p, float m);
#endif /* merge_units */
struct PhysMass_b6; /* merge_units */
void cPointMass_SetMass(PhysMass_b6* p, float m); /* merge_units */
namespace mu_func_001EB990 { extern "C" void cPointMass_SetMass(void* p, float m); } /* merge_units */
#define cPointMass_SetMass mu_func_001EB990::cPointMass_SetMass /* merge_units */



#if 0 /* merge_units */
void __construct_array(void* p, void* ctor, void* dtor, int size, int n);
#endif /* merge_units */
namespace mu_func_001EB990 { extern "C" void __construct_array(void* p, void* ctor, void* dtor, int size, int n); } /* merge_units */
#define __construct_array mu_func_001EB990::__construct_array /* merge_units */


#if 0 /* merge_units */
void cHumanCollisionRoutine_cFinalLedgeSearchInfo_ctor(void);
#endif /* merge_units */
struct T; /* merge_units */
T* cHumanCollisionRoutine_cFinalLedgeSearchInfo_ctor(T* p); /* merge_units */
namespace mu_func_001EB990 { extern "C" void cHumanCollisionRoutine_cFinalLedgeSearchInfo_ctor(void); } /* merge_units */
#define cHumanCollisionRoutine_cFinalLedgeSearchInfo_ctor mu_func_001EB990::cHumanCollisionRoutine_cFinalLedgeSearchInfo_ctor /* merge_units */



void cHumanCollisionRoutine_cFinalLedgeSearchInfo_dtor(void);
}

static inline const V_001EB990& GetZero() {
    if (!D_004E1D88) {
        D_004E1D90.x = 0.0f;
        D_004E1D88 = 1;
        D_004E1D90.y = 0.0f;
        D_004E1D90.z = 0.0f;
        D_004E1D90.w = 0.0f;
    }
    return D_004E1D90;
}
static inline QV Ident0() {
    if (!D_004E1D80) {
        V_001EB990 q; V_001EB990 v;
        cQuaternion_GetIdentity(&q);
        cVector_Get0001(&v);
        cQuatVec_ctor_cQuaternionR_cVectorR(&D_00497F00, &q, &v);
        D_004E1D80 = 1;
    }
    return D_00497F00;
}
static inline QV Ident() { return Ident0(); }
static inline V_001EB990 Unit() { V_001EB990 r; V_001EB990* p = &r; asm volatile { sqc2 vf0, 0x0(p) } return V_001EB990(r, (short)0); }
/* noreorder block: retail schedules the plane copy's lq right after the destination address */
static inline V_001EB990 UnitQ() { V_001EB990 r; V_001EB990* p = &r; asm volatile { .set noreorder; sqc2 vf0, 0x0(p); .set reorder } return *p; }
static inline void SetVF0(V_001EB990* d, float x, float y, float z, float w) { cVector_ctor_cVectorR(d, cVector_ctor_float_float_float_float(&V_001EB990(), x, y, z, w)); }
static inline void SetVF1(V_001EB990* d, float x, float y, float z, float w) { SetVF0(d, x, y, z, w); }
static inline float DotX(const V_001EB990* a, const V_001EB990* b) { const V_001EB990* A = a; const V_001EB990* B = b; int t; float r = 0.0f; asm { lqc2 vf1, 0(A); lqc2 vf2, 0(B); vmul.xyzw vf3, vf1, vf2; mtsah zero, 6; vmulax.w ACC, vf0, vf3x; vmadday.w ACC, vf0, vf3y; vmaddz.w vf4, vf0, vf3z; qmfc2.ni t, vf4; qfsrv t, t, t; mtc1 t, r } return r; }
static inline float Dot3W(const V_001EB990* a, const V_001EB990* b) { return DotX(a, b); }
struct Plane {
    float a, b, c, d;
    void Init(V_001EB990 p, const V_001EB990& n) { float x, y, z, k; k = Dot3W(&n, &p); z = n.z; y = n.y; x = n.x; a = x; b = y; c = z; d = -k; }
};
struct Face {
    V_001EB990 vertices[3];
    V_001EB990 unitNormal;
    unsigned char flags; unsigned char ext; char name[14];
    char pad50[0x10];
    int loc0, loc1; int pad68[2];
    void Init() {
        Face* t = this;
        { V_001EB990* p = t->vertices; do { ++p; } while (p != t->vertices + 3); }
        t->flags = 0; t->name[0] = 0; t->loc0 = 0; t->loc1 = 0;
    }
};
template <class T, int N> struct FA {
    T e[N];
    void Init(const T& v) {
        { T* p = e; do { ++p; } while (p != e + N); }
        int i = 0;
        goto test;
    loop:
        e[(unsigned)i] = v;
        i++;
    test:
        if (i <= N - 1) goto loop;
    }
};
struct B2 { unsigned char a, b; void Init() { a = 0; b = 0; } };

struct R {
    void* vtable;                 /* 0x000 */
    void* gobj; void* skel; void* anim;
    unsigned char b10, b11, b12, b13, b14;
    char p15[3];
    char modes[3][8];             /* 0x018 */
    int m30[3];                   /* 0x030 */
    char p3C[4];
    float q40[4]; float v50[4]; float f60; char p64[0xC];
    float q70[4]; float v80[4]; float f90; char p94[0xC];
    struct Spl { void* vt; char p[0x34]; void Init() { Spl* t = this; cSplinedMotion_float_ctor_floatR_floatR(t, D_0048A968, D_0048A970); t->vt = cSplinedMotion_Scalar_vtable; } } spl; /* 0x0A0 */
    int iD8; unsigned char bDC, bDD, bDE; char pDF;
    int iE0, iE4; unsigned char bE8; char pE9[7];
    Plane floorPlane;             /* 0x0F0 */
    Face floorPoly;               /* 0x100 */
    Face waterPoly;               /* 0x170 */
    V_001EB990 v1E0;                       /* 0x1E0 */
    struct TR { void* e[3]; void Init(void* const& z) { int i = 0; goto t1; l1: e[(unsigned)i] = z; i++; t1: if (i <= 2) goto l1; } } tr;
    char p1FC[4];
    FA<QV, 3> anchorXf;           /* 0x200 */
    FA<QV, 3> prevXf;             /* 0x260 */
    char p2C0[4];
    float f2C4, f2C8; unsigned char b2CC; char p2CD[3];
    float f2D0; char p2D4[0xC];
    struct PM {
        char p0[0x10];
        V_001EB990 pm10, pm20, pm30, pm40, pm50, pm60; float pm70; char p354[0xC];
        void Init() {
            SetVF1(&pm10, 0.0f, 0.0f, 0.0f, 1.0f);
            SetVF1(&pm20, 0.0f, 0.0f, 0.0f, 1.0f);
            cVector_ctor_cVectorR(&pm30, cVector_GetZero());
            cVector_ctor_cVectorR(&pm40, cVector_GetZero());
            SetVF1(&pm50, 0.0f, 0.0f, 0.0f, 0.0f);
            SetVF1(&pm60, 0.0f, 0.0f, 0.0f, 0.0f);
            pm70 = 0.0f;
            cPointMass_SetMass(this, 75.0f);
        }
    } pm;                         /* 0x2E0 */
    V_001EB990 v360; float f370, f374; char p378[8];
    V_001EB990 v380; float f390, f394; char p398[8];
    FA<V_001EB990, 3> offsets;             /* 0x3A0 */
    unsigned char b3D0; B2 b3D1[2]; char p3D5[0xB];
    char ledge[9][0xA0];          /* 0x3E0 */
    V_001EB990 ladder; float f990, f994, f998; struct ST { unsigned char e[10]; void Init(const unsigned char& v) { int i = 0; goto t2; l2: e[(unsigned)i] = v; i++; t2: if (i <= 9) goto l2; } } st; char p9A6; unsigned char b9A7; char p9A8[8];
    V_001EB990 v9B0; unsigned char b9C0; char p9C1[0xF];
    V_001EB990 v9D0;
    struct Fl { void* vt; char p[0xC]; V_001EB990 n; void Init() { Fl* t = this; t->vt = cSkaAnimAnchor_cDeltaPosModificationFunction_vtable; t->vt = D_004DA800; t->n = V_001EB990(0.0f, 0.0f, 1.0f, 0.0f); } };
    struct Le { void* vt; char p[0xC]; V_001EB990 d; void Init() { Le* t = this; t->vt = cSkaAnimAnchor_cDeltaPosModificationFunction_vtable; t->vt = D_004DA820; t->d = V_001EB990(1.0f, 0.0f, 0.0f, 0.0f); } };
    struct DPM { Fl fl; Le le; void Init() { DPM* t = this; t->fl.Init(); t->le.Init(); } } dpm;
    float fA20;
};

extern "C" R* cHumanCollisionRoutine_ctor(R* r)
{
    r->vtable = D_004DA330;
    r->vtable = D_004DAD00;
    r->gobj = 0;
    r->skel = 0;
    r->anim = 0;
    r->b10 = 0;
    r->b11 = 1;
    r->b12 = 1;
    r->b13 = 1;
    r->b14 = 1;
    { char* m = r->modes[0]; cModeSwitch_12_ctor_uint(m, 0); cModeSwitch_12_ctor_uint(m + 8, 0); cModeSwitch_12_ctor_uint(m + 16, 0); }
    { int* m = r->m30; cBitArray_ctor_bool_1EC310(m, 0); cBitArray_ctor_bool_1EC310(m + 1, 0); cBitArray_ctor_bool_1EC310(m + 2, 0); }
    r->q40[0] = 0.0f; r->q40[1] = 0.0f; r->q40[2] = 0.0f; r->q40[3] = 1.0f;
    r->v50[0] = 0.0f; r->v50[1] = 0.0f; r->v50[2] = 0.0f; r->v50[3] = 0.0f; r->f60 = 0.0f;
    r->q70[0] = 0.0f; r->q70[1] = 0.0f; r->q70[2] = 0.0f; r->q70[3] = 1.0f;
    r->v80[0] = 0.0f; r->v80[1] = 0.0f; r->v80[2] = 0.0f; r->v80[3] = 0.0f; r->f90 = 0.0f;
    r->spl.Init();
    r->iD8 = 0;
    r->bDC = 0; r->bDD = 1; r->bDE = 0;
    r->iE0 = 0xFF7FFFFF; r->iE4 = 0xFF7FFFFF;
    r->bE8 = 0;
    r->floorPlane.Init(UnitQ(), V_001EB990(0.0f, 0.0f, 1.0f, 0.0f));
    r->floorPoly.Init();
    r->waterPoly.Init();
    r->v1E0 = GetZero();
    r->tr.Init(0);
    r->anchorXf.Init(Ident());
    r->prevXf.Init(Ident());
    r->f2C4 = 0.0f; r->f2C8 = 0.0f; r->b2CC = 0; r->f2D0 = 0.0f;
    r->pm.Init();
    r->v360 = V_001EB990(0.0f, 0.0f, 3.0f, 0.0f);
    r->f370 = D_004A03E0;
    r->f374 = D_004A03E0;
    r->v380 = D_004A03F0;
    r->f390 = 1.0f;
    r->f394 = 0.0f;
    r->offsets.Init(GetZero());
    r->b3D0 = 1;
    { B2* p = r->b3D1; B2* e = p + 2; do { p->Init(); ++p; } while (p != e); }
    __construct_array(r->ledge, (void*)cHumanCollisionRoutine_cFinalLedgeSearchInfo_ctor, (void*)cHumanCollisionRoutine_cFinalLedgeSearchInfo_dtor, 0xA0, 9);
    r->ladder = Unit();
    r->f990 = 0.0f; r->f994 = 0.0f; r->f998 = 0.0f;
    r->st.Init(D_0048A990);
    r->b9A7 = 0;
    r->v9B0 = GetZero();
    r->b9C0 = 0;
    r->v9D0 = GetZero();
    r->dpm.Init();
    r->fA20 = 0.0f;
    return r;
}
#undef cQuatVec_ctor_cQuatVecR /* merge_units */
#undef D_00497F00 /* merge_units */
#undef cBitArray_ctor_bool_1EC310 /* merge_units */
#undef cQuatVec_ctor_cQuaternionR_cVectorR /* merge_units */
#undef cQuatVec_ctor_cQuatVecR /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cPointMass_SetMass /* merge_units */
#undef __construct_array /* merge_units */
#undef cHumanCollisionRoutine_cFinalLedgeSearchInfo_ctor /* merge_units */
static inline void merge_flush_func_001EB990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EB990 */

/* merge_units: begin func_001EC1C0 */
#pragma push /* merge_units */
/* cHumanCollisionRoutine_cFinalLedgeSearchInfo_ctor: ctor; function-local static identity placement D_00497F00 (guard D_004E1D80) copied via cQuatVec_ctor_cQuatVecR then lq/sq into place. */
#pragma cplusplus on
#pragma exceptions off
struct V4c {
    float x, y, z, w;
    V4c& operator=(const V4c& o) { const V4c* s = &o; V4c* d = this; __int128 t; asm volatile("lq %0,0(%1)" : "=r"(t) : "r"(s)); asm volatile("sq %0,0(%1)" : : "r"(t), "r"(d) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct Pair { V4c a; V4c b; Pair() {} Pair(const Pair& o); };
struct T {
    unsigned char b0, b1, b2;
    char p3[0x3D];
    unsigned char b40;
    char p41[0x1F];
    int i60;
    int i64;
    int i68;
    char p6C[4];
    int a70[1];
    int i74;
    char p78[8];
    Pair place;
};
extern "C" {
#if 0 /* merge_units */
extern Pair D_00497F00;
#endif /* merge_units */
#define D_00497F00 (*(Pair*)&D_00497F00) /* merge_units */



#if 0 /* merge_units */
Pair* cQuatVec_ctor_cQuaternionR_cVectorR(Pair* p, const V4c* a, const V4c* b);
#endif /* merge_units */
namespace mu_func_001EC1C0 { extern "C" Pair* cQuatVec_ctor_cQuaternionR_cVectorR(Pair* p, const V4c* a, const V4c* b); } /* merge_units */
#define cQuatVec_ctor_cQuaternionR_cVectorR mu_func_001EC1C0::cQuatVec_ctor_cQuaternionR_cVectorR /* merge_units */



#if 0 /* merge_units */
Pair* cQuatVec_ctor_cQuatVecR(Pair* d, const Pair* s);
#endif /* merge_units */
namespace mu_func_001EC1C0 { extern "C" Pair* cQuatVec_ctor_cQuatVecR(Pair* d, const Pair* s); } /* merge_units */
#define cQuatVec_ctor_cQuatVecR mu_func_001EC1C0::cQuatVec_ctor_cQuatVecR /* merge_units */



#if 0 /* merge_units */
V4c cVector_Get0001(void);
#endif /* merge_units */
namespace mu_func_001EC1C0 { extern "C" V4c cVector_Get0001(void); } /* merge_units */
#define cVector_Get0001 mu_func_001EC1C0::cVector_Get0001 /* merge_units */



#if 0 /* merge_units */
V4c cQuaternion_GetIdentity(void);
#endif /* merge_units */
namespace mu_func_001EC1C0 { extern "C" V4c cQuaternion_GetIdentity(void); } /* merge_units */
#define cQuaternion_GetIdentity mu_func_001EC1C0::cQuaternion_GetIdentity /* merge_units */



}
static inline const Pair& IdentPl(void)
{
    if (!D_004E1D80) {
        cQuatVec_ctor_cQuaternionR_cVectorR(&D_00497F00, &cQuaternion_GetIdentity(), &cVector_Get0001());
        D_004E1D80 = 1;
    }
    return D_00497F00;
}
extern "C" T* cHumanCollisionRoutine_cFinalLedgeSearchInfo_ctor(T* p)
{
    int i;
    p->b0 = 0;
    p->b1 = 0;
    p->b2 = 0;
    p->b40 = 0;
    p->i60 = -1;
    p->i64 = -1;
    p->i68 = 0;
    for (i = 0; i < 1; i++) p->a70[i] = 0;
    p->i74 = 0;
    {
        Pair pl;
        IdentPl();
        cQuatVec_ctor_cQuatVecR(&pl, &D_00497F00);
        p->place.a = pl.a;
        p->place.b = pl.b;
    }
    return p;
}
#undef D_00497F00 /* merge_units */
#undef cQuatVec_ctor_cQuaternionR_cVectorR /* merge_units */
#undef cQuatVec_ctor_cQuatVecR /* merge_units */
#undef cVector_Get0001 /* merge_units */
#undef cQuaternion_GetIdentity /* merge_units */
static inline void merge_flush_func_001EC1C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EC1C0 */

/* merge_units: begin func_001EC2A0 */
#pragma push /* merge_units */
typedef struct PhysMass_b6 { float mass; float invMass; } PhysMass_b6;
void cPointMass_SetMass(PhysMass_b6* p, float m)
{
    if (m == -1.0f || m > 0.0f) {
        float inv;
        p->mass = m;
        if (m == -1.0f) {
            inv = 0.0f;
        } else {
            inv = 1.0f / m;
        }
        p->invMass = inv;
    }
}
static inline void merge_flush_func_001EC2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EC2A0 */

/* merge_units: begin cBitArray_ctor_bool_1EC310 */
#pragma push /* merge_units */
int cBitArray_ctor_bool_1EC310(int a0, int a1) {
    int v0, v1;
    int cond;

    v1 = a1 & 255;
    v0 = 0 + 1;
    cond = v1 != v0;
    v0 = 0 + -1;
    if (cond) goto L001EC328;
    *(int*)(char*)a0 = v0;
    goto L001EC330;
L001EC328:;
    *(int*)(char*)a0 = 0;
L001EC330:;
    v0 = a0;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_cBitArray_ctor_bool_1EC310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cBitArray_ctor_bool_1EC310 */

/* merge_units: begin func_001EC340 */
#pragma push /* merge_units */
#include "prio_bitset.h"
PB_DEFINE(PS_1EC340, 1)
#pragma opt_rotateloops off
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001EC340 { extern "C" /* merge_units */
PS_1EC340* cModeSwitch_12_ctor_uint(PS_1EC340* p, int v)
{
    int i;
    p->w[0] = 0;
    PS_1EC340_Set(p, 0);
    for (i = 1; i < 13; i++) PS_1EC340_Clr(p, i);
    PS_1EC340_Set(p, v);
    PB_FIND_TOP(PS_1EC340, p, i, 13)
    return p;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cModeSwitch_12_ctor_uint mu_func_001EC340::cModeSwitch_12_ctor_uint /* merge_units */



#pragma opt_rotateloops reset
#undef cModeSwitch_12_ctor_uint /* merge_units */
static inline void merge_flush_func_001EC340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EC340 */

/* merge_units: begin func_001EC580 */
#pragma push /* merge_units */
/* ActorPhys_AuxiliaryProbe: two short downward sphere probes (at the given
 * point and at a point offset from the root by its orientation); each flag
 * pair is (enabled, hit within the step height of the reference height). */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma always_inline on
/* lq/sq and VU0 ops: no C equivalent (asm). */
static inline void Add_(void* d, const void* o) { __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); vadd.xyz vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(d), "r"(o) : "memory"); }
static inline void Add2_(void* d, const void* o) { Add_(d, o); }
struct V4_001EC580 {
    float x, y, z, w;
    V4_001EC580() {}
    V4_001EC580(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V4_001EC580(const V4_001EC580& o) { const V4_001EC580* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(this) } }
    V4_001EC580& Rotate(const V4_001EC580& q) { __asm__ volatile("lqc2 vf1, 0x0(%0); vmove.w vf6, vf1; vmr32.w vf1, vf0; lqc2 vf2, 0x0(%1); vmove.w vf3, vf2; vsub.xyz vf3, vf0, vf2; vmul.xyzw vf4, vf2, vf1; vopmula.xyz ACC, vf2, vf1; vmaddaw.xyz ACC, vf1, vf2w; vopmsub.xyz vf5, vf1, vf2; vsubaz.w ACC, vf4, vf4z; vmsubay.w ACC, vf0, vf4y; vmsubx.w vf5, vf0, vf4x; vopmula.xyz ACC, vf5, vf3; vmaddaw.xyz ACC, vf5, vf3w; vmaddaw.xyz ACC, vf3, vf5w; vopmsub.xyz vf6, vf3, vf5; sqc2 vf6, 0x0(%0)" : : "r"(this), "r"(&q) : "memory"); return *this; }
    void Add3(const V4_001EC580& o) { __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); vadd.xyz vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(this), "r"(&o) : "memory"); }
    V4_001EC580 operator*(float k) const;
    void AddP(V4_001EC580 o) { const void* po = &o; Add2_(this, po); float* pw = &w; *pw = o.w; }
} __attribute__((aligned(16)));
static inline void ScaleTo(V4_001EC580* d, const V4_001EC580* s, float k) { int r; V4_001EC580* dd = d; asm {
        .set noreorder
        lqc2 vf1, 0x0(s)
        mfc1 r, k
        qmtc2.ni r, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(dd)
        .set reorder
    } }
inline V4_001EC580 V4_001EC580::operator*(float k) const { V4_001EC580 t; ScaleTo(&t, this, k); return t; }
static inline V4_001EC580* TransformPoint(V4_001EC580* pp, const V4_001EC580* q, const V4_001EC580* pos)
{
    V4_001EC580& p = *pp;
    p.Rotate(*q);
    float* w = &p.w;
    float wv = *w;
    if (wv == 1.0f) {
        p.Add3(*pos);
    } else {
        p.AddP(*pos * wv);
    }
    return pp;
}
struct Res { unsigned char hit; char p1[0x57]; float f58; char p5C[0x110 - 0x5C]; unsigned char b110; char p111[0x1E0 - 0x111]; };
struct Probe { unsigned char on; unsigned char hit; void Run(void* filter, V4_001EC580* pos, float z); };
struct Probes { Probe a; Probe b; };
struct Plc { V4_001EC580 quat; V4_001EC580 pos; V4_001EC580* Transform(V4_001EC580* v); };
extern "C" {
extern float D_004A0358;
void cCollisionProbe_SphereSweptRay_ctor(Res*);
void cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc(Res*, void*, V4_001EC580*, V4_001EC580*, float, float, float, float, float, int);
int ColQuery_ExecuteThunk(Res*, int, int);
Plc* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* r);
V4_001EC580* cQuatVec_Translation(Plc* p);
/* wrappers: the local pointer copies keep the probe/position addresses in registers as retail */
static inline void RunB(Probe* p, void* f, V4_001EC580* pos, float z) { Probe* q = p; q->Run(f, pos, z); }
void ActorPhys_AuxiliaryProbe(Probes* self, void* filter, V4_001EC580* pos, void* root, float z);
}
static inline V4_001EC580* XformP(V4_001EC580* v, Plc* pl) { const V4_001EC580* pos = &pl->pos; return TransformPoint(v, &pl->quat, pos); }
inline void Probe::Run(void* filter, V4_001EC580* pos, float z)
{
    hit = 0;
    if (on) {
        Res r;
        cCollisionProbe_SphereSweptRay_ctor(&r);
        cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc(&r, filter, pos, &V4_001EC580(0.0f, 0.0f, D_004A0358, 0.0f), 0.1f, 0.05f, 0.05f, 0.0f, 0.1f, 0);
        r.b110 = 0;
        ColQuery_ExecuteThunk(&r, 0, 128);
        if (r.hit && r.f58 - z <= D_004A0358)
            hit = 1;
    }
    on = 0;
}

void ActorPhys_AuxiliaryProbe(Probes* self, void* filter, V4_001EC580* pos, void* root, float z)
{
    RunB(&self->a, filter, pos, z);
    {
        V4_001EC580 p2 = *XformP(&V4_001EC580(0.0f, 0.35f, 0.7f, 1.0f), cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(root));
        RunB(&self->b, filter, &p2, cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(root))->z);
    }
}
static inline void merge_flush_func_001EC580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EC580 */

/* merge_units: begin func_001EC850 */
#pragma push /* merge_units */
/* 001EC850 cHumanCollisionRoutine_cFinalLedgeSearchInfo_RecordResults -- cHumanCollisionRoutine::cFinalLedgeSearchInfo::RecordResults (humanCollision.cc). l5 match. */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }

static inline void QS(const void* s, void* d) { Q16(d, s); }

struct V_001EC850 {
    float x, y, z, w;
    V_001EC850() {}
    V_001EC850(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_001EC850(const V_001EC850& o) { V_001EC850* d = this; Q16(d, &o); }
    V_001EC850& operator=(const V_001EC850& o) { Q16(this, &o); return *this; }
} __attribute__((aligned(16)));

struct M { float m[16]; M() {} M& Look(V_001EC850* nd, V_001EC850* axis); } __attribute__((aligned(16)));

struct Plc_001EC850 {
    V_001EC850 rot, pos;
    Plc_001EC850() {}
    Plc_001EC850(const V_001EC850& p) : pos(p) {}
    Plc_001EC850(const V_001EC850& p, int) { pos = p; }
    Plc_001EC850& operator=(const Plc_001EC850& o) { V_001EC850* d = &rot; Q16(d, &o.rot); Q16(&pos, &o.pos); return *this; }
};

struct K { unsigned char v; };

struct Bits_001EC850 {
    int w[1];
    Bits_001EC850& operator=(const Bits_001EC850& o) { for (int i = 0; i < 1; i++) w[i] = o.w[i]; return *this; }
};

struct VA {
    float x, y, z, w;
    VA& operator=(const VA& o) { V_001EC850* d = (V_001EC850*)this; Q16(d, &o); return *this; }
} __attribute__((aligned(16)));

struct Desc {
    VA a;
    V_001EC850 b, c;
    K k;
    float f;
    V_001EC850 d, e;

};

struct Src {
    char pad0[0x32];
    unsigned char active;
    char pad33[0xD];
    Desc desc;
    Bits_001EC850 flags;
    char padA4[0xC];
    V_001EC850 dir;
    V_001EC850 tgt;
    V_001EC850 pos;
    char padE0[4];
    float fE4;
};

struct Pre {
    unsigned char enabled;
    char b1;
    unsigned char published;
    char pad3[0xD];
    Desc desc;
    Bits_001EC850 flags;
    float f74;
    char pad78[8];
    Plc_001EC850 plc;
};

struct PIt { int* p; };

extern "C" {
extern float D_004A0320;
#if 0 /* merge_units */
void cArray_cEdgeGroup_Begin_void_2(PIt* out, void* c);
#endif /* merge_units */
void cArray_cEdgeGroup_Begin_void_2(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_001EC850 { extern "C" void cArray_cEdgeGroup_Begin_void_2(PIt* out, void* c); } /* merge_units */
#define cArray_cEdgeGroup_Begin_void_2 mu_func_001EC850::cArray_cEdgeGroup_Begin_void_2 /* merge_units */

#if 0 /* merge_units */
void cArray_cEdgeGroup_End_void_2(PIt* out, void* c);
#endif /* merge_units */
void cArray_cEdgeGroup_End_void_2(FlagElem16Iter* out, Vec16Array* v); /* merge_units */
namespace mu_func_001EC850 { extern "C" void cArray_cEdgeGroup_End_void_2(PIt* out, void* c); } /* merge_units */
#define cArray_cEdgeGroup_End_void_2 mu_func_001EC850::cArray_cEdgeGroup_End_void_2 /* merge_units */

#if 0 /* merge_units */
int cArray_cEdgeGroup_ConstIterator_opNe(PIt* a, PIt* b);
#endif /* merge_units */
int cArray_cEdgeGroup_ConstIterator_opNe(Iter* a, Iter* b); /* merge_units */
namespace mu_func_001EC850 { extern "C" int cArray_cEdgeGroup_ConstIterator_opNe(PIt* a, PIt* b); } /* merge_units */
#define cArray_cEdgeGroup_ConstIterator_opNe mu_func_001EC850::cArray_cEdgeGroup_ConstIterator_opNe /* merge_units */

#if 0 /* merge_units */
void* cArray_cEdgeGroup_ConstIterator_opMul(PIt* it);
#endif /* merge_units */
FlagElem16* cArray_cEdgeGroup_ConstIterator_opMul(FlagElem16Iter* it); /* merge_units */
namespace mu_func_001EC850 { extern "C" void* cArray_cEdgeGroup_ConstIterator_opMul(PIt* it); } /* merge_units */
#define cArray_cEdgeGroup_ConstIterator_opMul mu_func_001EC850::cArray_cEdgeGroup_ConstIterator_opMul /* merge_units */

#if 0 /* merge_units */
PIt* cArray_cEdgeGroup_ConstIterator_opInc(PIt* it);
#endif /* merge_units */
Iter16* cArray_cEdgeGroup_ConstIterator_opInc(Iter16* it); /* merge_units */
namespace mu_func_001EC850 { extern "C" PIt* cArray_cEdgeGroup_ConstIterator_opInc(PIt* it); } /* merge_units */
#define cArray_cEdgeGroup_ConstIterator_opInc mu_func_001EC850::cArray_cEdgeGroup_ConstIterator_opInc /* merge_units */

namespace mu_func_001EC850 { extern "C" int cEdgeGroup_IsEdgeInsideGroup(void* e, Desc* d); }
#define cEdgeGroup_IsEdgeInsideGroup mu_func_001EC850::cEdgeGroup_IsEdgeInsideGroup
int* std_vector_imp_cCollisionEdgePtr_1_begin(void* v);
int* std_vector_imp_cCollisionEdgePtr_1_end(void* v);

void cVector_opSub(V_001EC850* out, const V_001EC850* a, const V_001EC850* b);
float cVector_Dot(const V_001EC850* a, const V_001EC850* b);
void cVector_Cross(V_001EC850* out, V_001EC850* a, V_001EC850* b);
int cVector_IsZeroXYZ(V_001EC850* v);
void cVector_GetNormalized_void(V_001EC850* out, V_001EC850* v);
V_001EC850* cVector_Normalize_void(V_001EC850* v);
#if 0 /* merge_units */
V_001EC850* cVector_ctor_cVectorR(V_001EC850* d, V_001EC850* s);
#endif /* merge_units */
namespace mu_func_001EC850 { extern "C" V_001EC850* cVector_ctor_cVectorR(V_001EC850* d, V_001EC850* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_001EC850::cVector_ctor_cVectorR /* merge_units */



#if 0 /* merge_units */
V_001EC850* cVector_ctor_float_float_float_float(V_001EC850* v, float x, float y, float z, float w);
#endif /* merge_units */
namespace mu_func_001EC850 { extern "C" V_001EC850* cVector_ctor_float_float_float_float(V_001EC850* v, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_001EC850::cVector_ctor_float_float_float_float /* merge_units */



void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M* m, V_001EC850* a, V_001EC850* b, V_001EC850* c, V_001EC850* t);
M* cMatrix_MakeLookAtMatrix_cVectorR(M* m, V_001EC850* axis);
void cMatrix_SetUnit(M* m);
void cHumanCollisionRoutine_cFinalLedgeSearchInfo_RecordResults(Pre* o, Src* s, void* c);
}

static inline V_001EC850 Cross(const V_001EC850& aa, const V_001EC850& bb)
{
    V_001EC850 r;
    V_001EC850* pr = &r;
    const V_001EC850* a = &aa;
    const V_001EC850* b = &bb;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vopmula.xyz ACC, vf1, vf2
        vopmsub.xyz vf3, vf2, vf1
        vsubw.w vf3, vf0, vf0w
        sqc2 vf3, 0x0(pr)
    }
    return r;
}

static inline V_001EC850 Sub(const V_001EC850& aa, const V_001EC850& bb)
{
    V_001EC850 r;
    V_001EC850* pr = &r;
    const V_001EC850* a = &aa;
    const V_001EC850* b = &bb;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vsub.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(pr)
    }
    return r;
}

static inline V_001EC850 Add(const V_001EC850& aa, const V_001EC850& bb)
{
    V_001EC850 r;
    V_001EC850* pr = &r;
    const V_001EC850* a = &aa;
    const V_001EC850* b = &bb;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(pr)
    }
    return r;
}

static inline V_001EC850 Mul(const V_001EC850& aa, float k)
{
    V_001EC850 r;
    const V_001EC850* a = &aa;
    V_001EC850* pr = &r;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(a)
        mfc1 t, k
        qmtc2.ni t, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(pr)
        .set reorder
    }
    return r;
}

static inline V_001EC850 Neg(const V_001EC850& aa)
{
    V_001EC850 r;
    V_001EC850* pr = &r;
    const V_001EC850* a = &aa;
    asm {
        lqc2 vf1, 0x0(a)
        vmulax.xyzw ACC, vf0, vf0x
        vmsubw.xyzw vf1, vf1, vf0w
        sqc2 vf1, 0x0(pr)
    }
    return r;
}

static inline void NegTo(V_001EC850* d, const V_001EC850* a)
{
    asm {
        lqc2 vf1, 0x0(a)
        vmulax.xyzw ACC, vf0, vf0x
        vmsubw.xyzw vf1, vf1, vf0w
        sqc2 vf1, 0x0(d)
    }
}

static inline float Dot3(V_001EC850* a, V_001EC850* b)
{
    int rv0;
    float ret = 0.0f;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 0x6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni rv0, vf4
        qfsrv rv0, rv0, rv0
        mtc1 rv0, ret
    }
    return ret;
}

static inline void ToQuat(V_001EC850* out, M* m)
{
    int f;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(m)
        lqc2 vf2, 0x10(m)
        lqc2 vf3, 0x20(m)
        vmulax.w ACC, vf0, vf1x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf4, vf0, vf3z
        lui f, 0x3F00
        qmtc2.ni f, vf5
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi f, f, 0x11
        bnel f, zero, L1
        nop
        vaddw.w vf4, vf4, vf0w
        vsuby.z vf6, vf2, vf3y
        vsubz.x vf7, vf3, vf1z
        vsubx.y vf8, vf1, vf2x
        vsqrt Q, vf4w
        vaddz.x vf9, vf0, vf6z
        vaddx.y vf9, vf0, vf7x
        vaddy.z vf9, vf0, vf8y
        vwaitq
        vmulq.w vf9, vf0, Q
        vdiv Q, vf0w, vf9w
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyz vf9, vf9, Q
        j done
        nop
    L1:
        vsubay.x ACC, vf1, vf2y
        vsubaz.y ACC, vf2, vf3z
        vsubax.z ACC, vf3, vf1x
        vmadd.xyz vf10, vf0, vf0
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi t, f, 0x80
        bnel t, zero, L3
        nop
        andi t, f, 0x20
        bnel t, zero, L4
        nop
    L2:
        vmulaz.w ACC, vf0, vf10z
        vmsubay.w ACC, vf0, vf2y
        vmaddw.w vf4, vf0, vf0w
        vsubx.y vf6, vf1, vf2x
        vaddx.z vf7, vf1, vf3x
        vaddz.y vf8, vf3, vf2z
        vsqrt Q, vf4w
        vmuly.w vf9, vf0, vf6y
        vaddz.x vf9, vf0, vf7z
        vaddy.y vf9, vf0, vf8y
        vwaitq
        vaddq.z vf9, vf0, Q
        vdiv Q, vf0w, vf9z
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyw vf9, vf9, Q
        j done
        nop
    L3:
        andi t, f, 0x40
        bnel t, zero, L2
        nop
        vmulay.w ACC, vf0, vf10y
        vmsubax.w ACC, vf0, vf1x
        vmaddw.w vf4, vf0, vf0w
        vaddz.y vf6, vf3, vf2z
        vsubz.x vf7, vf3, vf1z
        vaddy.x vf8, vf2, vf1y
        vsqrt Q, vf4w
        vaddy.z vf9, vf0, vf6y
        vmulx.w vf9, vf0, vf7x
        vaddx.x vf9, vf0, vf8x
        vwaitq
        vaddq.y vf9, vf0, Q
        vdiv Q, vf0w, vf9y
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xzw vf9, vf9, Q
        j done
        nop
        nop
    L4:
        vmulax.w ACC, vf0, vf10x
        vmsubaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf0w
        vaddy.x vf6, vf2, vf1y
        vaddx.z vf7, vf1, vf3x
        vsuby.z vf8, vf2, vf3y
        vsqrt Q, vf4w
        vaddx.y vf9, vf0, vf6x
        vaddz.z vf9, vf0, vf7z
        vmulz.w vf9, vf0, vf8z
        vwaitq
        vaddq.x vf9, vf0, Q
        vdiv Q, vf0w, vf9x
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.yzw vf9, vf9, Q
    done:
        sqc2 vf9, 0x0(out)
        .set reorder
    }
}

struct PI;
extern "C" PI std_vector_cCollisionEdgePtr_pointer2iterator(void* self, int* const& src);
struct PI {
    int* p;
    PI() {}
    PI(const PI& o) { p = o.p; }
    bool operator==(const PI& o) const { int* b = o.p; return p == b; }
    bool operator!=(const PI& o) const { return !(*this == o); }
};

static inline PI Begin(void* e)
{
    return std_vector_cCollisionEdgePtr_pointer2iterator(e, std_vector_imp_cCollisionEdgePtr_1_begin(e));
}

static inline PI End(void* e)
{
    return std_vector_cCollisionEdgePtr_pointer2iterator(e, std_vector_imp_cCollisionEdgePtr_1_end(e));
}

static inline void* Find(void* c, Desc* d)
{
    PIt it;
    PIt end;
    cArray_cEdgeGroup_Begin_void_2(&it, c);
    cArray_cEdgeGroup_End_void_2(&end, c);
    for (; cArray_cEdgeGroup_ConstIterator_opNe(&it, &end); cArray_cEdgeGroup_ConstIterator_opInc(&it)) {
        void* e = cArray_cEdgeGroup_ConstIterator_opMul(&it);
        if (cEdgeGroup_IsEdgeInsideGroup(e, d))
            return e;
    }
    return 0;
}

static inline M* Frame(M* mt, V_001EC850* nd, V_001EC850* axis)
{
    V_001EC850 cr;
    cVector_Cross(&cr, nd, axis);
    if (!cVector_IsZeroXYZ(&cr)) {
        V_001EC850 f;
        V_001EC850 r;
        V_001EC850 u;
        V_001EC850 w;
        cVector_GetNormalized_void(&f, nd);
        cVector_ctor_cVectorR(&r, cVector_Normalize_void(&cr));
        cVector_Cross(&u, &r, &f);
        cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(mt, &r, &f, &u, cVector_ctor_float_float_float_float(&w, 0.0f, 0.0f, 0.0f, 1.0f));
        return mt;
    } else if (!cVector_IsZeroXYZ(nd)) {
        return cMatrix_MakeLookAtMatrix_cVectorR(mt, nd);
    } else {
        cMatrix_SetUnit(mt);
        return mt;
    }
}

inline M& M::Look(V_001EC850* nd, V_001EC850* axis)
{
    V_001EC850 cr;
    cVector_Cross(&cr, nd, axis);
    if (!cVector_IsZeroXYZ(&cr)) {
        V_001EC850 f;
        V_001EC850 r;
        V_001EC850 u;
        V_001EC850 w;
        cVector_GetNormalized_void(&f, nd);
        cVector_ctor_cVectorR(&r, cVector_Normalize_void(&cr));
        cVector_Cross(&u, &r, &f);
        cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(this, &r, &f, &u, cVector_ctor_float_float_float_float(&w, 0.0f, 0.0f, 0.0f, 1.0f));
        return *this;
    } else if (!cVector_IsZeroXYZ(nd)) {
        return *cMatrix_MakeLookAtMatrix_cVectorR(this, nd);
    } else {
        cMatrix_SetUnit(this);
        return *this;
    }
}
#undef nd

static inline M* Frame8(M* mt, V_001EC850* nd, V_001EC850* axis)
{
    return Frame(mt, nd, axis);
}

static inline V_001EC850 MulI(V_001EC850* tri, float k)
{
    return Mul(tri[4], k);
}

static inline void Orient8(V_001EC850* q, const M& mt, V_001EC850 nd, V_001EC850* axis)
{
    ToQuat(q, Frame8((M*)&mt, &nd, axis));
}

static inline V_001EC850 MulII(V_001EC850* tri, float k)
{
    return MulI(tri, k);
}

static inline V_001EC850 NegW(const V_001EC850& v)
{
    return Neg(v);
}

static inline int SJ(const V_001EC850* p, V_001EC850* t1, V_001EC850* t0, V_001EC850* n)
{
    V_001EC850 ea;
    V_001EC850 eb;
    cVector_opSub(&ea, t1, t0);
    cVector_opSub(&eb, (V_001EC850*)p, t0);
    float d1 = cVector_Dot(&ea, n);
    float d2 = cVector_Dot(&eb, n);
    if (d1 < 0.0f) {
        d1 = -d1;
        d2 = -d2;
    }
    bool r; if (d2 >= 0.0f && d2 <= d1 && d1 != 0.0f) r = true; else r = false; return r;
}

static inline int SJR(const V_001EC850& p, V_001EC850* t1, V_001EC850* t0, V_001EC850* n)
{
    return SJ(&p, t1, t0, n);
}

static inline int SJR2(const V_001EC850& p, V_001EC850* t1, V_001EC850* t0, V_001EC850* n)
{
    return SJR(p, t1, t0, n);
}

static inline int SJd(V_001EC850 p, V_001EC850* const& t1, V_001EC850* t0, V_001EC850* n)
{
    return SJR2(p, t1, t0, n);
}

static inline float DotD(V_001EC850* aa, V_001EC850* bb)
{
    V_001EC850* a = aa;
    V_001EC850* b = bb;
    int rv0;
    float ret = 0.0f;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 0x6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni rv0, vf4
        qfsrv rv0, rv0, rv0
        mtc1 rv0, ret
    }
    return ret;
}

static inline void SIb(Pre* o, V_001EC850* n, V_001EC850* d)
{
    float dt = DotD(n, d);
    o->flags.w[(signed char)(dt < 0.0f ? 0x11 : 0x10) / 32] |= 1 << ((signed char)(dt < 0.0f ? 0x11 : 0x10) & 31);
}

struct VB {
    float x, y, z, w;
    VB() {}
    VB(const VB& o) { V_001EC850* d = (V_001EC850*)this; __int128 q; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(q) : "r"(&o) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(q), "r"(d) : "memory"); }
} __attribute__((aligned(16)));

static inline VB SubB(const V_001EC850& aa, const V_001EC850& bb)
{
    VB r;
    VB* pr = &r;
    const V_001EC850* a = &aa;
    const V_001EC850* b = &bb;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vsub.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(pr)
    }
    return r;
}

static inline void SetBitX(Pre* o, V_001EC850* n, VB d)
{
    SIb(o, n, (V_001EC850*)&d);
}

void cHumanCollisionRoutine_cFinalLedgeSearchInfo_RecordResults(Pre* o, Src* s, void* c)
{
    if (s->active) {
        if (o->enabled && !o->published) {
            V_001EC850 axis(0.0f, 0.0f, 1.0f, 0.0f);
            o->published = 1;
            o->desc = s->desc;
            o->flags = s->flags;
            o->f74 = s->fE4;
            V_001EC850 n = Cross(axis, s->dir);
            if ((o->flags.w[15 / 32] >> (15 & 31)) & 1) {
                SetBitX(o, &n, SubB(s->tgt, s->pos));
            }
            if ((o->flags.w[8 / 32] >> (8 & 31)) & 1) {
                void* e = Find(c, &s->desc);
                if (e) {
                    PI i, last;
                    for (i = Begin(e), last = End(e); i != last; i.p++) {
                        V_001EC850* tri = (V_001EC850*)*i.p;
                        V_001EC850 m = MulII(tri, D_004A0320);
                        if (Dot3(&m, &n) < 0.0f)
                            NegTo(&m, &m);
                        if (SJd(Sub(s->pos, m), &tri[1], tri, &n))
                            o->flags.w[0] |= 0x400;
                        if (SJd(Add(s->pos, m), &tri[1], tri, &n))
                            o->flags.w[0] |= 0x800;
                    }
                }
            }
            Plc_001EC850 pl(s->pos);
            Orient8(&pl.rot, M(), NegW(s->dir), &axis);
            o->plc = pl;
        }
    } else {
        o->published = 0;
    }
}
#undef cArray_cEdgeGroup_Begin_void_2 /* merge_units */
#undef cArray_cEdgeGroup_End_void_2 /* merge_units */
#undef cArray_cEdgeGroup_ConstIterator_opNe /* merge_units */
#undef cArray_cEdgeGroup_ConstIterator_opMul /* merge_units */
#undef cArray_cEdgeGroup_ConstIterator_opInc /* merge_units */
#undef cEdgeGroup_IsEdgeInsideGroup
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
static inline void merge_flush_func_001EC850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EC850 */

/*
 * SFOGame/Source/humanCollision: 9 files, 001ED0E0-001ED8A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001ED0E0 */
#pragma push /* merge_units */
int cArray_cEdgeGroup_ConstIterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

Iter16* cArray_cEdgeGroup_ConstIterator_opInc(Iter16* it) {
    it->p += 16;
    return it;
}
static inline void merge_flush_func_001ED0E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ED0E0 */

/* merge_units: begin func_001ED120 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_rotateloops off
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX
struct cCollisionEdge;
struct WI { cCollisionEdge* const* p; };
static inline bool weq(const WI& a, const WI& b) { return a.p == b.p; }
static inline bool wne(const WI& a, const WI& b) { return !(weq(a, b) != 0); }
struct CI {
    WI it;
    CI() {}

    cCollisionEdge& operator*() const { cCollisionEdge* const& r = *it.p; return *r; }
    CI& operator++() { ++it.p; return *this; }
    CI operator++(int) { CI t = *this; ++it.p; return t; }
    CI& inc2() { WI t = it; ++t.p; it = t; return *this; }
    bool operator!=(const CI& o) const { return wne(it, o.it); }
};
struct EL {
    unsigned long long edgeIndex; void* parentModel; unsigned int pad;
    unsigned char operator==(const EL& b) const
    {
        unsigned long long r; long long m = -1; __asm__("" : "+r"(m));
        const EL* pe = this; const EL* pb = &b;
        unsigned char res;
        asm volatile { lq a1, 0(pe); lq a3, 0(pb); pceqw a1, a1, a3; ppach a1, a1, a1; sltu a1, a1, m; xori a1, a1, 1; andi res, a1, 0xff }
        return res;
    }
};
struct cCollisionEdge { char pad[0x50]; EL edgeLocator; };
struct cEdgeGroup;
extern "C" {
#if 0 /* merge_units */
cCollisionEdge* const* std_vector_imp_cCollisionEdgePtr_1_begin(const cEdgeGroup* v);
#endif /* merge_units */
namespace mu_func_001ED120 { extern "C" cCollisionEdge* const* std_vector_imp_cCollisionEdgePtr_1_begin(const cEdgeGroup* v); } /* merge_units */
#define std_vector_imp_cCollisionEdgePtr_1_begin mu_func_001ED120::std_vector_imp_cCollisionEdgePtr_1_begin /* merge_units */

#if 0 /* merge_units */
cCollisionEdge* const* std_vector_imp_cCollisionEdgePtr_1_end(const cEdgeGroup* v);
#endif /* merge_units */
namespace mu_func_001ED120 { extern "C" cCollisionEdge* const* std_vector_imp_cCollisionEdgePtr_1_end(const cEdgeGroup* v); } /* merge_units */
#define std_vector_imp_cCollisionEdgePtr_1_end mu_func_001ED120::std_vector_imp_cCollisionEdgePtr_1_end /* merge_units */

#if 0 /* merge_units */
WI std_vector_cCollisionEdgePtr_pointer2iterator(const cEdgeGroup* v, cCollisionEdge* const* const& p);
#endif /* merge_units */
namespace mu_func_001ED120 { extern "C" WI std_vector_cCollisionEdgePtr_pointer2iterator(const cEdgeGroup* v, cCollisionEdge* const* const& p); } /* merge_units */
#define std_vector_cCollisionEdgePtr_pointer2iterator mu_func_001ED120::std_vector_cCollisionEdgePtr_pointer2iterator /* merge_units */

unsigned char cEdgeGroup_IsEdgeInsideGroup(const cEdgeGroup* self, const cCollisionEdge& inputEdge);
}
static inline WI vbegin(const cEdgeGroup* self) { return std_vector_cCollisionEdgePtr_pointer2iterator(self, std_vector_imp_cCollisionEdgePtr_1_begin(self)); }
static inline WI vend(const cEdgeGroup* self) { return std_vector_cCollisionEdgePtr_pointer2iterator(self, std_vector_imp_cCollisionEdgePtr_1_end(self)); }

unsigned char cEdgeGroup_IsEdgeInsideGroup(const cEdgeGroup* self, const cCollisionEdge& inputEdge)
{
    unsigned char res;
    CI currEdge;
    CI end;
    currEdge.it = vbegin(self);
    end.it = vend(self);
    for (; currEdge != end; ++currEdge) {
        cCollisionEdge& edge = *currEdge;
        const EL* pe = &edge.edgeLocator; long long m = -1; __asm__("" : "+r"(m)); const EL* pb = &inputEdge.edgeLocator;
        asm volatile { lq a1, 0(pe); lq a3, 0(pb); pceqw a1, a1, a3; ppach a1, a1, a1; sltu a1, a1, m; xori a1, a1, 1; andi res, a1, 0xff }
        if (res)
            return 1;
    }
    return false;
}
#undef std_vector_imp_cCollisionEdgePtr_1_begin /* merge_units */
#undef std_vector_imp_cCollisionEdgePtr_1_end /* merge_units */
#undef std_vector_cCollisionEdgePtr_pointer2iterator /* merge_units */
static inline void merge_flush_func_001ED120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ED120 */

/* merge_units: begin func_001ED210 */
#pragma push /* merge_units */
FlagElem16* cArray_cEdgeGroup_ConstIterator_opMul(FlagElem16Iter* it) {
    return it->p;
}

/* End iterator of an array of 16-byte elements. */
void cArray_cEdgeGroup_End_void_2(FlagElem16Iter* out, Vec16Array* v) {
    out->p = v->data + v->count;
}

void cArray_cEdgeGroup_Begin_void_2(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_001ED210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ED210 */

/* merge_units: begin func_001ED250 */
#pragma push /* merge_units */
#pragma cplusplus on

struct V_001ED250 {
    float x, y, z, w;
    V_001ED250() {}
    V_001ED250(const V_001ED250& o) { V_001ED250* pd = this; const V_001ED250* ps = &o; asm volatile { lq ps, 0(ps); sq ps, 0(pd) } }
    V_001ED250& operator=(const V_001ED250& o) { V_001ED250* pd = this; const V_001ED250* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
} __attribute__((aligned(16)));

struct Mask { int w[1]; };
struct Flags { unsigned char b; };
struct Range { float lo, hi; bool Contains(float v) const { bool r = false; if (!(v < lo) && v <= hi) r = true; return r; } };
struct Loc { int a, b, c, d; } __attribute__((aligned(16)));
struct Edge {
    V_001ED250 v0;            /* 00 */
    V_001ED250 v1;            /* 10 */
    V_001ED250 v2;            /* 20 */
    Flags flags;     /* 30 */
    float len;       /* 34 */
    V_001ED250 dir;           /* 40 */
    V_001ED250 loc;           /* 50 */
};
struct SingleResult { int a, b; };
struct LedgeValidator { SingleResult up; SingleResult down; void* faces; };

struct Info {
    signed char mDefaultSubtype;  /* 00 */
    Mask m4;                      /* 04 */
    Mask m8;                      /* 08 */
    Mask mC;                      /* 0C */
    Mask m10;                     /* 10 */
    Range zR;  /* 14 */
    Range dR;  /* 1C */
    Range cR;  /* 24 */
    unsigned char flip;           /* 2C */
    char pad2D[3];
    unsigned char mDetectForWhileInAir;   /* 30 */
    unsigned char mIsLedgeSearchRequested;/* 31 */
    unsigned char mClimbingEdgeFound;     /* 32 */
    Edge mClimbingEdge;           /* 40 */
    Mask mSubtypes;               /* A0 */
    V_001ED250 mPerp;                      /* B0 */
    V_001ED250 mStart;                     /* C0 */
    V_001ED250 mClimb;                     /* D0 */
    float mMaxZ;                  /* E0 */
    float mCos;                   /* E4 */
};

extern "C" {
int cBitArray_19_opAnd(Mask* out, Mask* a, Mask* b);
#if 0 /* merge_units */
int cBitArray_19_opCompl(Mask* out, Mask* a);
#endif /* merge_units */
int cBitArray_19_opCompl(int* dst, int* src); /* merge_units */
namespace mu_func_001ED250 { extern "C" int cBitArray_19_opCompl(Mask* out, Mask* a); } /* merge_units */
#define cBitArray_19_opCompl mu_func_001ED250::cBitArray_19_opCompl /* merge_units */


#if 0 /* merge_units */
bool cBitArray_19_opEq(Mask* a, Mask* b);
#endif /* merge_units */
int cBitArray_19_opEq(const int* a, const int* b); /* merge_units */
namespace mu_func_001ED250 { extern "C" bool cBitArray_19_opEq(Mask* a, Mask* b); } /* merge_units */
#define cBitArray_19_opEq mu_func_001ED250::cBitArray_19_opEq /* merge_units */


void* cBitArray_19_dtor(Mask* self, short flag);
#if 0 /* merge_units */
int cBitArray_5_opAnd(Mask* out, Mask* a, Mask* b);
#endif /* merge_units */
struct BitsD8D0; /* merge_units */
int cBitArray_5_opAnd(BitsD8D0* out, const BitsD8D0& a, const BitsD8D0& b); /* merge_units */
namespace mu_func_001ED250 { extern "C" int cBitArray_5_opAnd(Mask* out, Mask* a, Mask* b); } /* merge_units */
#define cBitArray_5_opAnd mu_func_001ED250::cBitArray_5_opAnd /* merge_units */


#if 0 /* merge_units */
int cBitArray_5_opCompl(Mask* out, Mask* a);
#endif /* merge_units */
int cBitArray_5_opCompl(int* dst, int* src); /* merge_units */
namespace mu_func_001ED250 { extern "C" int cBitArray_5_opCompl(Mask* out, Mask* a); } /* merge_units */
#define cBitArray_5_opCompl mu_func_001ED250::cBitArray_5_opCompl /* merge_units */


#if 0 /* merge_units */
bool cBitArray_5_opEq(Mask* a, Mask* b);
#endif /* merge_units */
int cBitArray_5_opEq(int* a, int* b); /* merge_units */
namespace mu_func_001ED250 { extern "C" bool cBitArray_5_opEq(Mask* a, Mask* b); } /* merge_units */
#define cBitArray_5_opEq mu_func_001ED250::cBitArray_5_opEq /* merge_units */



void* cBitArray_5_dtor(Mask* self, short flag);
V_001ED250 CalculateUnitEdgeOutwardXYNormal(const Edge* e);
Mask* cLedgeValidator_cSingleResult_Validate(SingleResult* r, const V_001ED250& p, const V_001ED250& n, const V_001ED250& d, void* faces);
int cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_TranslateTestResultsToSubtypes(Mask* out, void* self, Mask* q);
void cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_RecordLedge(Info* self, LedgeValidator& lv, Mask* subtypes,
    const Edge& edge, const V_001ED250& xyPerp, const V_001ED250& startPt, const V_001ED250& climbPoint, float zHeight, const V_001ED250& refDir,
    bool isInAir, bool doValidation);
}

static inline float Dot3_001ED250(const V_001ED250* a, const V_001ED250* b) {
    int rv0;
    float ret = 0.0f;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 0x6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni rv0, vf4
        qfsrv rv0, rv0, rv0
        mtc1 rv0, ret
    }
    return ret;
}
static inline float Dot3b(const V_001ED250* a, const V_001ED250* b) {
    int rv0;
    int rv1;
    float ret = 0.0f;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 0x6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni rv0, vf4
        qfsrv rv1, rv0, rv0
        mtc1 rv1, ret
    }
    return ret;
}
static inline float LenSq(const V_001ED250* a) {
    int rv0;
    float ret;
    asm {
        lqc2 vf1, 0x0(a)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni rv0, vf4
        mtc1 rv0, ret
    }
    return ret;
}

static inline bool MaskEq(Mask* a, Mask* b)
{
    int i;
    for (i = 0; i < 1; i++) {
        if (a->w[i] != b->w[i]) return false;
    }
    return true;
}
static inline float Clamp(float x, float hi, float lo) { asm { max.s x, x, lo
 min.s x, x, hi } return x; }
static inline bool Eq2(Mask* a, Mask* b) { return MaskEq(a, b); }
static inline float MaxF(float x, float y) { asm { max.s x, x, y } return x; }
static inline float MinF(float x, float y) { asm { min.s x, x, y } return x; }
static inline float Clamp2(float x, float lo, float hi) { asm { max.s x, x, lo
 min.s x, x, hi } return x; }
static inline bool InRange(float v, float lo, float hi) { bool r = false; if (!(v < lo) && v <= hi) r = true; return r; }

void cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_RecordLedge(Info* self, LedgeValidator& lv, Mask* subtypes,
    const Edge& edge, const V_001ED250& xyPerp, const V_001ED250& startPt, const V_001ED250& climbPoint, float zHeight, const V_001ED250& refDir,
    bool isInAir, bool doValidation)
{
    Mask r;
    Mask t1;
    Mask t2;
    bool m1;
    if (self->mIsLedgeSearchRequested) {
        cBitArray_19_opAnd(&t1, subtypes, &self->m4);
        m1 = MaskEq(&t1, &self->m4);
        if (m1) {
            Mask c1;
            Mask a1;
            bool ok1;
            cBitArray_19_opCompl(&c1, subtypes);
            cBitArray_19_opAnd(&a1, &c1, &self->m8);
            ok1 = cBitArray_19_opEq(&a1, &self->m8);
            cBitArray_19_dtor(&a1, -1);
            cBitArray_19_dtor(&c1, -1);
            if (ok1 && !(zHeight <= self->mMaxZ) && self->zR.Contains(zHeight)) {
                V_001ED250 n = CalculateUnitEdgeOutwardXYNormal(&edge);
                float cosAngle = Dot3b(&refDir, &n);
                if (!self->flip) cosAngle = -cosAngle;
                { float lo = -1.0f; float hi = 1.0f; cosAngle = Clamp2(cosAngle, lo, hi); }
                if (self->cR.Contains(cosAngle)) {
                    float xyDistSquared = LenSq(&xyPerp);
                    float d = xyDistSquared * (Dot3_001ED250(&xyPerp, &n) > 0.0f ? 1.0f : -1.0f);
                    if (self->flip) d = -d;
                    if (self->dR.Contains(d) && (self->mDetectForWhileInAir || !isInAir)) {
                        unsigned char hasBeenValidated;
                        if (doValidation) {
                            Mask* testResults;
                            bool e;
                            int i;
                            const V_001ED250& dir = edge.dir;
                            testResults = self->flip ? cLedgeValidator_cSingleResult_Validate(&lv.down, climbPoint, n, dir, lv.faces)
                                                     : cLedgeValidator_cSingleResult_Validate(&lv.up, climbPoint, n, dir, lv.faces);
                            cBitArray_5_opAnd(&t2, testResults, &self->mC);
                            e = MaskEq(&t2, &self->mC);
                            if (e) {
                                Mask c2;
                                Mask a2;
                                bool ok2;
                                cBitArray_5_opCompl(&c2, testResults);
                                cBitArray_5_opAnd(&a2, &c2, &self->m10);
                                ok2 = cBitArray_5_opEq(&a2, &self->m10);
                                cBitArray_5_dtor(&a2, -1);
                                cBitArray_5_dtor(&c2, -1);
                                e = ok2;
                            }
                            hasBeenValidated = e;
                            cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_TranslateTestResultsToSubtypes(&r, self, testResults);
                            for (i = 0; i < 1; i++) { int v = r.w[i]; subtypes->w[i] |= v; }
                        } else {
                            hasBeenValidated = 1;
                        }
                        if (hasBeenValidated) {
                            int i;
                            int b;
                            self->mClimbingEdgeFound = 1;
                            self->mClimbingEdge = edge;
                            for (i = 0; i < 1; i++) self->mSubtypes.w[i] = subtypes->w[i];
                            self->mPerp = n;
                            self->mStart = startPt;
                            self->mClimb = climbPoint;
                            self->mMaxZ = zHeight;
                            self->mCos = cosAngle;
                            b = self->mDefaultSubtype;
                            self->mSubtypes.w[b / 32] |= 1 << (b & 31);
                        }
                    }
                }
            }
        }
    }
}
#undef cBitArray_19_opCompl /* merge_units */
#undef cBitArray_19_opEq /* merge_units */
#undef cBitArray_5_opAnd /* merge_units */
#undef cBitArray_5_opCompl /* merge_units */
#undef cBitArray_5_opEq /* merge_units */
static inline void merge_flush_func_001ED250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ED250 */

/* merge_units: begin func_001ED7B0 */
#pragma push /* merge_units */
int cBitArray_5_opEq(int* a, int* b)
{
    int i;
    for (i = 0; i < 1; i++) {
        if (a[i] != b[i]) {
            return 0;
        }
    }
    return 1;
}
static inline void merge_flush_func_001ED7B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ED7B0 */

/* merge_units: begin func_001ED7F0 */
#pragma push /* merge_units */
/* Stores the bitwise complement of *src into *dst (through stack temporaries); returns 0. */
int cBitArray_5_opCompl(int* dst, int* src)
{
    volatile int value;
    volatile int result;
    value = *src;
    result = ~value;
    *dst = result;
    return 0;
}
static inline void merge_flush_func_001ED7F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ED7F0 */

/* merge_units: begin func_001ED820 */
#pragma push /* merge_units */
#pragma cplusplus on
struct BitsD8D0 {
    int w[1];
    BitsD8D0() {}
    BitsD8D0(const BitsD8D0& o) { for (int i = 0; i < 1; i++) w[i] = o.w[i]; }
    BitsD8D0& operator=(const BitsD8D0& o) { for (int i = 0; i < 1; i++) w[i] = o.w[i]; return *this; }
    BitsD8D0& operator&=(const BitsD8D0& o) { for (int i = 0; i < 1; i++) w[i] &= o.w[i]; return *this; }
};
extern "C" int cBitArray_5_opAnd(BitsD8D0* out, const BitsD8D0& a, const BitsD8D0& b) {
    BitsD8D0 t(a);
    t &= b;
    *out = t;
    return 0;
}
static inline void merge_flush_func_001ED820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ED820 */

/* merge_units: begin func_001ED860 */
#pragma push /* merge_units */
int cBitArray_19_opEq(const int* a, const int* b)
{
    int i;
    for (i = 0; i < 1; i++) {
        if (*a != *b) return 0;
        b++; a++;
    }
    return 1;
}
static inline void merge_flush_func_001ED860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ED860 */

/* merge_units: begin func_001ED8A0 */
#pragma push /* merge_units */
/* Writes the bitwise complement of *src to *dst; returns 0. */
int cBitArray_19_opCompl(int* dst, int* src) {
    volatile int value;
    volatile int inverted;
    value = *src;
    inverted = ~value;
    *dst = inverted;
    return 0;
}
static inline void merge_flush_func_001ED8A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ED8A0 */
