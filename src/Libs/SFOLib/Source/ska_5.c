/*
 * Libs/SFOLib/Source/ska: 60 files, 003B2540-003B6740
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003B2540 */
#pragma push /* merge_units */
#include "types.h"
typedef struct SkV4 { __int128 q; } SkV4;
typedef struct SkClip { unsigned int type; char p4[0x10]; unsigned char ux, uy, uz; char p17[0x11]; int has; char p2c[4]; SkV4 base; float off[4]; } SkClip;
extern signed char D_004E1D88;
extern SkV4 D_004E1D90;
#pragma peephole off
#pragma opt_propagation off
SkV4 cSkaAnimData_RootOffsetFromFirstFrameTranslation(SkClip* c) {
    if (c->type < 2) {
        if (!D_004E1D88) {
            ((int*)&D_004E1D90)[0] = 0;
            D_004E1D88 = 1;
            ((int*)&D_004E1D90)[1] = 0;
            ((int*)&D_004E1D90)[2] = 0;
            ((int*)&D_004E1D90)[3] = 0;
        }
        return D_004E1D90;
    }
    if (c->type == 2) return c->base;
    {
        SkV4 r; __int128* zp = &r.q; *zp = 0;
        if (c->has) {
            if (c->ux) ((float*)&r)[0] = c->off[0];
            if (c->uy) ((float*)&r)[1] = c->off[1];
            if (c->uz) ((float*)&r)[2] = c->off[2];
        }
        return r;
    }
}
#pragma opt_propagation reset
#pragma peephole reset
static inline void merge_flush_func_003B2540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B2540 */

/* merge_units: begin func_003B2630 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */

#include "ska_types.h"

void* cVector_Z_void_2(char* self) {
    return self + 8;
}

/* Clip root-motion axis Z flag set. */
int cSkaAnimData_RootHasDeltaTranslationZ(SkaClipFlags* clip) {
    return 0U < clip->axisZ;
}

void* cVector_Y_void_2(char* self) {
    return self + 4;
}

/* Clip root-motion axis Y flag set. */
int cSkaAnimData_RootHasDeltaTranslationY(SkaClipFlags* clip) {
    return 0U < clip->axisY;
}

/* Clip root-motion axis X flag set. */
int cSkaAnimData_RootHasDeltaTranslationX(SkaClipFlags* clip) {
    return 0U < clip->axisX;
}

void* cVector_X_void_2(void* self) {
    return self;
}

Iter16* cSkaAnimDataFrame_ConstIterator_opInc(Iter16* it) {
    it->p += 16;
    return it;
}
static inline void merge_flush_func_003B2630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B2630 */

/* merge_units: begin func_003B26B0 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
void cSkaAnim_LerpXYZ(V4* a, V4* b, V4* c, V4* d, V4* e) {
    asm {
        lqc2 vf1, 0x0(c)
        lqc2 vf2, 0x0(d)
        lqc2 vf3, 0x0(e)
        vmulax.xyz ACC, vf2, vf3x
        vmaddy.xyz vf4, vf1, vf3y
        vaddx.w vf4, vf1, vf0x
        sqc2 vf4, 0x0(b)
    }
}
static inline void merge_flush_func_003B26B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B26B0 */

/* merge_units: begin func_003B26D0 */
#pragma push /* merge_units */
int cSkaAnimDataFrame_ConstIterator_Vector(char* self) {
    return *(int*)(self + 0);
}
static inline void merge_flush_func_003B26D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B26D0 */

/* merge_units: begin func_003B26E0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
typedef __int128 Q128;
Q128 *cVector_SetZero(Q128 *arg0) {
    *arg0 = 0;
    return arg0;
}
static inline void merge_flush_func_003B26E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B26E0 */

/* merge_units: begin func_003B26F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


int cPointer_cSkaAnimData_opCast_constcSkaAnimDataPtr(char* self) {
    return *(int*)(self + 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B26F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B26F0 */

/* merge_units: begin func_003B2700 */
#pragma push /* merge_units */
typedef struct SkaClip {
    char pad[0x40];
    int grouping;
} SkaClip;

typedef struct GroupingPair {
    SkaClip* clip;
    int grouping;
} GroupingPair;

/* Fills (clip, grouping); clip is NULL unless the clip's grouping is -1. */
void cSkaAnim_PlaybackGroupId(GroupingPair* out, SkaClip* clip) {
    out->clip = clip->grouping == -1 ? clip : 0;
    out->grouping = clip->grouping;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B2700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B2700 */

/* merge_units: begin func_003B2730 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#include "alloc_guard.h"
extern "C" char cSkaNode_vtable[];
extern void * const cSkaAnim_vtable[];
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V& operator=(const V& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
static inline V Unit() { V l0; __asm__ volatile("sqc2 vf0, 0x0(%0)" : : "r"(&l0) : "memory"); return l0; }
struct F2 { float a, b; F2() {} };
struct ClipBase {
    void* vt;
    signed char b4;
    V v10;
    ClipBase() {}
    ~ClipBase() { vt = cSkaNode_vtable; }
    ClipBase& operator=(const ClipBase& o) { b4 = o.b4; v10 = o.v10; return *this; }
};
struct SkaClip_003B2730 : ClipBase {
    int f20;
    void* clip;
    unsigned char b28, b29;
    F2 r2c;
    float f34, f38, f3c;
    int f40;
    signed char b44;
    unsigned char b45, b46;
    SkaClip_003B2730() {}
    ~SkaClip_003B2730() { vt = (void*)((char*)cSkaAnim_vtable); }
};
static inline V QMulR(const V* a, const V* b) {
    V r;
    __asm__ volatile("lqc2 vf1, 0x0(%0)\nlqc2 vf2, 0x0(%1)\nvmul.xyzw vf3, vf1, vf2\nvopmula.xyz ACC, vf1, vf2\nvmaddaw.xyz ACC, vf1, vf2w\nvmaddaw.xyz ACC, vf2, vf1w\nvopmsub.xyz vf4, vf2, vf1\nvsubaz.w ACC, vf3, vf3z\nvmsubay.w ACC, vf0, vf3y\nvmsubx.w vf4, vf0, vf3x\nsqc2 vf4, 0x0(%2)" : : "r"(a), "r"(b), "r"(&r) : "memory");
    return r;
}

static inline bool IsUnit(const V& v) { return 1.0f == v.w; }
static inline bool NotUnit(const V& v) { return !IsUnit(v); }
struct AnimContribution { char pad[0x20]; };
struct Ctx { char pad[0x14]; char stack[4]; };
extern "C" float cSkaNode_kMinWeightForProcessingNode_ForOptimizationAndAvoidingUnderflowDownTheLineDuringQuaternionNormalize;
extern "C" void cSkaPlaybackItem_ctor(AnimContribution* c, SkaClip_003B2730* clip, const V* q, float w);
extern "C" int AnimContext_GetCount(void* s);
extern "C" void** PtrStack_Top(void* s);
extern "C" void* AnimBlend_GetGroupCollection(void* b);
extern "C" void cSkaPlaybackList_Add(void* g, AnimContribution* c, int id, float w);
extern "C" void cSkaPlaybackItem_dtor(AnimContribution* c, int f);
static inline void Submit(SkaClip_003B2730* self, const V* r, Ctx* ctx, float w)
{
    int id = self->f40;
    float wt = self->f3c;
    if (AnimContext_GetCount(ctx->stack)) {
        void* blend = *PtrStack_Top(ctx->stack);
        if (blend) {
            AnimContribution c;
            cSkaPlaybackItem_ctor(&c, self, r, w);
            cSkaPlaybackList_Add(AnimBlend_GetGroupCollection(blend), &c, id, wt);
            cSkaPlaybackItem_dtor(&c, -1);
        }
    }
}
static inline void Submit2(SkaClip_003B2730* self, const V* r, Ctx* ctx, float w) { Submit(self, r, ctx, w); }
static inline const V* In1(const V* a, const V* b) { if (NotUnit(*a)) { V x(QMulR(a, b)); V t(x); return &t; } return b; }
extern "C" void cSkaAnim_UpdateNodes(SkaClip_003B2730* self, const V* q, Ctx* ctx, float w)
{
    if (w < cSkaNode_kMinWeightForProcessingNode_ForOptimizationAndAvoidingUnderflowDownTheLineDuringQuaternionNormalize)
        return;
    bool b = !IsUnit(self->v10);
    q = b ? In1(q, &self->v10) : q;
    { const V* r = q; Submit2(self, r, ctx, w); }
}
static inline void merge_flush_func_003B2730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B2730 */

/* merge_units: begin func_003B28F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_chain_dtor.h"

/* Deleting destructor: restore the vtable chain, optionally delete. */
#if 0 /* merge_units */
extern "C" void cSkaAnim_PlaybackGroupId();
#endif /* merge_units */
namespace mu_func_003B28F0 { extern "C" void cSkaAnim_PlaybackGroupId(); } /* merge_units */
#define cSkaAnim_PlaybackGroupId mu_func_003B28F0::cSkaAnim_PlaybackGroupId /* merge_units */


#if 0 /* merge_units */
extern "C" void cSkaAnim_UpdateNodes();
#endif /* merge_units */
namespace mu_func_003B28F0 { extern "C" void cSkaAnim_UpdateNodes(); } /* merge_units */
#define cSkaAnim_UpdateNodes mu_func_003B28F0::cSkaAnim_UpdateNodes /* merge_units */


extern "C" VtableChainObject* cSkaAnim_dtor(VtableChainObject* self,
                                   short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)((char*)cSkaAnim_vtable));
        if (self)
            self->vtable = cSkaNode_vtable;
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cSkaAnim_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cSkaAnim_dtor, (void*)cSkaAnim_UpdateNodes, (void*)cSkaAnim_PlaybackGroupId, (void*)0x0, (void*)0x0, (void*)0x0 };
#undef cSkaAnim_PlaybackGroupId /* merge_units */
#undef cSkaAnim_UpdateNodes /* merge_units */
static inline void merge_flush_func_003B28F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B28F0 */

/* merge_units: begin func_003B2950 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
struct Qt {
    float x, y, z, w;
    Qt() {}
    Qt(const Qt& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(&o), "r"(this) : "memory"); }
    Qt operator*(const Qt& b) const {
        Qt c; Qt* d = &c; const Qt* l = this; const Qt* r = &b;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%0)" : : "r"(d), "r"(l), "r"(r) : "memory");
        return c;
    }
    Qt& operator=(const Qt& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
static inline Qt Ident() { Qt a; __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(&a) : "memory"); return a; }
#if 0 /* merge_units */
extern "C" void* const cSkaAnim_vtable[];
#endif /* merge_units */
#define cSkaAnim_vtable (*(void * const (*)[])&cSkaAnim_vtable) /* merge_units */


struct T {
    void* vt; unsigned char b4; char pad5[11]; Qt q;
    int f20, f24; unsigned char f28, f29; char pad2a[2];
    float f2c, f30, f34, f38, f3c; int f40; unsigned char f44, f45, f46;
};
extern "C" T* cSkaAnim_ctor_eType_cSkaAnimR_eAxisOfMotion_bool(T* d, unsigned char a1, T* s, unsigned char a3, unsigned char t0);
T* cSkaAnim_ctor_eType_cSkaAnimR_eAxisOfMotion_bool(T* d, unsigned char a1, T* s, unsigned char a3, unsigned char t0)
{
    Qt b(Ident());
    d->vt = cSkaNode_vtable;
    d->b4 = a1;
    d->q = b * s->q;
    d->vt = ((char*)cSkaAnim_vtable);
    d->f20 = s->f20; d->f24 = s->f24; d->f28 = s->f28; d->f29 = s->f29;
    d->f2c = s->f2c; d->f30 = s->f30; d->f34 = s->f34; d->f38 = s->f38; d->f3c = s->f3c;
    d->f40 = s->f40; d->f44 = a3; d->f45 = s->f45; d->f46 = t0;
    return d;
}
#undef cSkaAnim_vtable /* merge_units */
static inline void merge_flush_func_003B2950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B2950 */

/* merge_units: begin func_003B2A60 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on


struct V_003B2A60 {
    float x, y, z, w;
    V_003B2A60() {}
    V_003B2A60(const V_003B2A60& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_003B2A60 operator*(const V_003B2A60& b) const {
        V_003B2A60 c; V_003B2A60* d = &c; const V_003B2A60* l = this; const V_003B2A60* r = &b;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%0)" : : "r"(d), "r"(l), "r"(r) : "memory");
        return c;
    }
    V_003B2A60& operator=(const V_003B2A60& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct ClipBase_003B2A60 {
    void* vt;
    signed char b4;
    V_003B2A60 v10;
    ClipBase_003B2A60() {}
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~ClipBase_003B2A60() { vt = cSkaNode_vtable; }
    ClipBase_003B2A60& operator=(const ClipBase_003B2A60& o) { b4 = o.b4; v10 = o.v10; return *this; }
};
struct SkaClip_003B2A60 : ClipBase_003B2A60 {
    int f20;
    void* clip;
    unsigned char b28, b29;
    F2 r2c;
    float f34, f38, f3c;
    int f40;
    signed char b44;
    unsigned char b45, b46;
    SkaClip_003B2A60() {}
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~SkaClip_003B2A60() { vt = (void*)((char*)cSkaAnim_vtable); }
};
extern "C" float Libc_Sinf(float);
extern "C" float Libc_Cosf(float);
extern "C" SkaClip_003B2A60* cSkaAnim_ctor_cSkaAnimR_eModifier_cEulerAngleTR_eAxisOfMotion(SkaClip_003B2A60* self, SkaClip_003B2A60* src, int a, const float* ang, signed char s)
{
    float hx = 0.5f * ang[0];
    float hy = 0.5f * ang[1];
    float hz = 0.5f * ang[2];
    float cx = Libc_Cosf(hx);
    float cy = Libc_Cosf(hy);
    float cz = Libc_Cosf(hz);
    float sx = Libc_Sinf(hx);
    float sy = Libc_Sinf(hy);
    float sz = Libc_Sinf(hz);
    V_003B2A60 q;
    q.w = cx * (cy * cz) - sx * (sy * sz);
    q.x = sx * (cy * cz) - cx * (sy * sz);
    q.y = cx * (sy * cz) + sx * (cy * sz);
    q.z = cx * (cy * sz) + sx * (sy * cz);
    self->vt = cSkaNode_vtable;
    self->b4 = src->b4;
    self->v10 = q * src->v10;
    self->vt = (void*)((char*)cSkaAnim_vtable);
    self->f20 = src->f20;
    self->clip = src->clip;
    self->b28 = src->b28;
    self->b29 = src->b29;
    self->r2c.a = src->r2c.a;
    self->r2c.b = src->r2c.b;
    self->f34 = src->f34;
    self->f38 = src->f38;
    self->f3c = src->f3c;
    self->f40 = src->f40;
    self->b44 = s;
    self->b45 = src->b45;
    self->b46 = src->b46;
    return self;
}
static inline void merge_flush_func_003B2A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B2A60 */

/* merge_units: begin func_003B2C50 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on

struct V_003B2C50 {
    float x, y, z, w;
    V_003B2C50() {}
    V_003B2C50(const V_003B2C50& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(&o), "r"(this) : "memory"); }
    V_003B2C50 operator*(const V_003B2C50& b) const {
        V_003B2C50 c; V_003B2C50* d = &c; const V_003B2C50* l = this; const V_003B2C50* r = &b;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%0)" : : "r"(d), "r"(l), "r"(r) : "memory");
        return c;
    }
    V_003B2C50& operator=(const V_003B2C50& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
static inline V_003B2C50 Unit_003B2C50() { V_003B2C50 l0; __asm__ volatile("sqc2 vf0, 0x0(%0)" : : "r"(&l0) : "memory"); return l0; }
struct ClipBase_003B2C50 {
    void* vt;
    signed char b4;
    V_003B2C50 v10;
    ClipBase_003B2C50() {}
    ~ClipBase_003B2C50() { vt = cSkaNode_vtable; }
    ClipBase_003B2C50& operator=(const ClipBase_003B2C50& o) { b4 = o.b4; v10 = o.v10; return *this; }
};
struct SkaClip_003B2C50 : ClipBase_003B2C50 {
    int f20;
    void* clip;
    unsigned char b28, b29;
    F2 r2c;
    float f34, f38, f3c;
    int f40;
    signed char b44;
    unsigned char b45, b46;
    SkaClip_003B2C50() {}
    ~SkaClip_003B2C50() { vt = (void*)((char*)cSkaAnim_vtable); }
};
extern "C" float Libc_Fmodf(float x, float y);
extern "C" SkaClip_003B2C50* cSkaAnim_ctor_cSkaAnimR_eModifier(SkaClip_003B2C50* self, const SkaClip_003B2C50* o, unsigned char mode)
{
    V_003B2C50 u(Unit_003B2C50());
    self->vt = cSkaNode_vtable;
    self->b4 = o->b4;
    self->v10 = u * o->v10;
    self->vt = (void*)((char*)cSkaAnim_vtable);
    self->f20 = o->f20;
    self->clip = o->clip;
    self->b28 = o->b28;
    self->b29 = o->b29;
    self->r2c.a = o->r2c.a;
    self->r2c.b = o->r2c.b;
    self->f34 = o->f34;
    self->f38 = o->f38;
    self->f3c = o->f3c;
    self->f40 = o->f40;
    self->b44 = o->b44;
    self->b45 = o->b45;
    self->b46 = o->b46;
    switch (mode) {
    case 0:
        break;
    case 1:
        self->b28 = !o->b28;
        break;
    case 2:
        self->b29 = !o->b29;
        break;
    case 3:
        self->b29 = !o->b29;
        self->f34 = Libc_Fmodf(0.5f + o->f34, 1.0f);
        break;
    }
    return self;
}
static inline void merge_flush_func_003B2C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B2C50 */

/* merge_units: begin func_003B2E10 */
#pragma push /* merge_units */
#pragma cplusplus on

/* ska clip copies (siblings of cSkaAnim_ctor_cSkaAnimR_bool_bool_float_etc): rotate the source clip's quaternion by the euler
 * angles, flip the direction flags and set the playback sub-range - cSkaAnim_ctor_cSkaAnimR_bool_bool_cSkaAnimPlaybackRangeR_etc from a frame range
 * normalised by the animation length, cSkaAnim_ctor_cSkaAnimR_bool_bool_cSkaAnimPlaybackRangeNormalizedR_etc as a sub-range of the source clip's range
 * (mirrored when the clip runs backwards). */
#pragma always_inline on

struct V_003B2E10 {
    float x, y, z, w;
    V_003B2E10() {}
    V_003B2E10(const V_003B2E10& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_003B2E10 operator*(const V_003B2E10& b) const {
        V_003B2E10 c; V_003B2E10* d = &c; const V_003B2E10* l = this; const V_003B2E10* r = &b;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%0)" : : "r"(d), "r"(l), "r"(r) : "memory");
        return c;
    }
    V_003B2E10& operator=(const V_003B2E10& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
static inline float Clamp01(float x) { float r = 0.0f; float hi = 1.0f; float lo = 0.0f; asm { max.s r, x, lo; min.s r, r, hi } return r; }
static inline float ClampLo(float x, float lo) { float r = 0.0f; float hi = 1.0f; asm { max.s r, x, lo; min.s r, r, hi } return r; }
/* same clamps with the bounds declared in the other order (cSkaAnim_ctor_cSkaAnimR_bool_bool_cSkaAnimPlaybackRangeNormalizedR_etc's register choice) */
static inline float Sat01(float x) { float r = 0.0f; float lo = 0.0f; float hi = 1.0f; asm { max.s r, x, lo; min.s r, r, hi } return r; }
static inline float SatLo(float x, float lo) { float r = 0.0f; float hi = 1.0f; asm { max.s r, x, lo; min.s r, r, hi } return r; }

struct F2_003B2E10 {
    float a, b;
    F2_003B2E10() {}
    float Span() const { return b - a; }
    void Mirror() { F2_003B2E10 o = *this; a = 1.0f - o.b; b = 1.0f - o.a; }
    void Lerp(const F2_003B2E10& p) { float a0 = a; float s = b - a; a = a0 + s * p.a; b = a0 + s * p.b; }
    void Fix2() { a = Sat01(a); b = SatLo(b, a); }
    void Fix() { a = Clamp01(a); b = ClampLo(b, a); }
};
struct SkaAnim { int pad0; unsigned int count; int pad8; float dur; };
static inline float Length(SkaAnim* c) { return (float)c->count * c->dur; }
struct ClipBase_003B2E10 {
    void* vt;
    signed char b4;
    V_003B2E10 v10;
    ClipBase_003B2E10() {}
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~ClipBase_003B2E10() { vt = cSkaNode_vtable; }
    ClipBase_003B2E10& operator=(const ClipBase_003B2E10& o) { b4 = o.b4; v10 = o.v10; return *this; }
};
struct SkaClip_003B2E10 : ClipBase_003B2E10 {
    int f20;
    SkaAnim* clip;
    unsigned char b28, b29;
    F2_003B2E10 r2c;
    float f34, f38, f3c;
    int f40;
    signed char b44;
    unsigned char b45, b46;
    SkaClip_003B2E10() {}
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~SkaClip_003B2E10() { vt = (void*)((char*)cSkaAnim_vtable); }
};
extern "C" SkaClip_003B2E10* cSkaAnim_ctor_cSkaAnimR_bool_bool_cSkaAnimPlaybackRangeR_etc(SkaClip_003B2E10* self, SkaClip_003B2E10* src, bool a, bool b, float g, const float* range, const float* ang, int id, signed char s, unsigned char mode)
{
    float hx = 0.5f * ang[0];
    float hy = 0.5f * ang[1];
    float hz = 0.5f * ang[2];
    float cx = Libc_Cosf(hx);
    float cy = Libc_Cosf(hy);
    float cz = Libc_Cosf(hz);
    float sx = Libc_Sinf(hx);
    float sy = Libc_Sinf(hy);
    float sz = Libc_Sinf(hz);
    V_003B2E10 q;
    q.w = cx * (cy * cz) - sx * (sy * sz);
    q.x = sx * (cy * cz) - cx * (sy * sz);
    q.y = cx * (sy * cz) + sx * (cy * sz);
    q.z = cx * (cy * sz) + sx * (sy * cz);
    self->vt = cSkaNode_vtable;
    self->b4 = src->b4;
    {
        V_003B2E10 t = q * src->v10;
        self->v10 = t;
    }
    self->vt = (void*)((char*)cSkaAnim_vtable);
    self->f20 = src->f20;
    self->clip = src->clip;
    self->b28 = (src->b28 && !a) || (!src->b28 && a);
    self->b29 = (src->b29 && !b) || (!src->b29 && b);
    {
        F2_003B2E10 r;
        float n = Length(src->clip);
        if (n != 0.0f) {
            float lo = range[0];
            float inv = 1.0f / n;
            r.a = inv * lo;
            r.b = inv * range[1];
            r.Fix();
        } else {
            r.a = 0.0f;
            r.b = 1.0f;
        }
        self->r2c.a = r.a;
        self->r2c.b = r.b;
    }
    self->f34 = src->f34;
    self->f38 = src->f38 * g;
    self->f3c = self->f38 * Length(src->clip) * self->r2c.Span();
    self->f40 = id;
    self->b44 = s;
    self->b45 = src->b45;
    self->b46 = src->b46;
    switch (mode) {
    case 0:
        break;
    case 1:
        self->b45 = 1;
        break;
    default:
        break;
    }
    return self;
}

extern "C" SkaClip_003B2E10* cSkaAnim_ctor_cSkaAnimR_bool_bool_cSkaAnimPlaybackRangeNormalizedR_etc(SkaClip_003B2E10* self, SkaClip_003B2E10* src, bool a, bool b, float g, const float* range, const float* ang, int id, signed char s, unsigned char mode)
{
    float hx = 0.5f * ang[0];
    float hy = 0.5f * ang[1];
    float hz = 0.5f * ang[2];
    float cx = Libc_Cosf(hx);
    float cy = Libc_Cosf(hy);
    float cz = Libc_Cosf(hz);
    float sx = Libc_Sinf(hx);
    float sy = Libc_Sinf(hy);
    float sz = Libc_Sinf(hz);
    V_003B2E10 q;
    q.w = cx * (cy * cz) - sx * (sy * sz);
    q.x = sx * (cy * cz) - cx * (sy * sz);
    q.y = cx * (sy * cz) + sx * (cy * sz);
    q.z = cx * (cy * sz) + sx * (sy * cz);
    self->vt = cSkaNode_vtable;
    self->b4 = src->b4;
    {
        V_003B2E10 t = q * src->v10;
        self->v10 = t;
    }
    self->vt = (void*)((char*)cSkaAnim_vtable);
    self->f20 = src->f20;
    self->clip = src->clip;
    self->b28 = (src->b28 && !a) || (!src->b28 && a);
    self->b29 = (src->b29 && !b) || (!src->b29 && b);
    {
        F2_003B2E10 res;
        F2_003B2E10 t;
        F2_003B2E10 cur;
        const F2_003B2E10* pr;
        if (src->b28) {
            F2_003B2E10 x = *(const F2_003B2E10*)range;
            x.Mirror();
            x.Fix2();
            t = x;
            pr = &t;
        } else {
            pr = (const F2_003B2E10*)range;
        }
        cur = src->r2c;
        cur.Lerp(*pr);
        cur.Fix2();
        {
            const F2_003B2E10& c = cur; /* through a reference: retail copies cur via a pointer register */
            res = c;
            self->r2c.a = res.a;
            self->r2c.b = res.b;
        }
    }
    self->f34 = src->f34;
    self->f38 = src->f38 * g;
    self->f3c = src->f3c * g * ((const F2_003B2E10*)range)->Span();
    self->f40 = id;
    self->b44 = s;
    self->b45 = src->b45;
    self->b46 = src->b46;
    switch (mode) {
    case 0:
        break;
    case 1:
        self->b45 = 1;
        break;
    default:
        break;
    }
    return self;
}
static inline void merge_flush_func_003B2E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B2E10 */

/* merge_units: begin func_003B36C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on

struct V_003B36C0 {
    float x, y, z, w;
    V_003B36C0() {}
    V_003B36C0(const V_003B36C0& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_003B36C0 operator*(const V_003B36C0& b) const {
        V_003B36C0 c; V_003B36C0* d = &c; const V_003B36C0* l = this; const V_003B36C0* r = &b;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%0)" : : "r"(d), "r"(l), "r"(r) : "memory");
        return c;
    }
    V_003B36C0& operator=(const V_003B36C0& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct ClipBase_003B36C0 {
    void* vt;
    signed char b4;
    V_003B36C0 v10;
    ClipBase_003B36C0() {}
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~ClipBase_003B36C0() { vt = cSkaNode_vtable; }
    ClipBase_003B36C0& operator=(const ClipBase_003B36C0& o) { b4 = o.b4; v10 = o.v10; return *this; }
};
struct SkaClip_003B36C0 : ClipBase_003B36C0 {
    int f20;
    void* clip;
    unsigned char b28, b29;
    F2 r2c;
    float f34, f38, f3c;
    int f40;
    signed char b44;
    unsigned char b45, b46;
    SkaClip_003B36C0() {}
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~SkaClip_003B36C0() { vt = (void*)((char*)cSkaAnim_vtable); }
};
extern "C" float Libc_Fmodf(float, float);

extern "C" SkaClip_003B36C0* cSkaAnim_ctor_cSkaAnimR_bool_bool_float_etc(SkaClip_003B36C0* self, SkaClip_003B36C0* src, bool a, bool b, float f, float g, const float* ang, int id, signed char s, unsigned char mode)
{
    float hx = 0.5f * ang[0];
    float hy = 0.5f * ang[1];
    float hz = 0.5f * ang[2];
    float cx = Libc_Cosf(hx);
    float cy = Libc_Cosf(hy);
    float cz = Libc_Cosf(hz);
    float sx = Libc_Sinf(hx);
    float sy = Libc_Sinf(hy);
    float sz = Libc_Sinf(hz);
    V_003B36C0 q;
    q.w = cx * (cy * cz) - sx * (sy * sz);
    q.x = sx * (cy * cz) - cx * (sy * sz);
    q.y = cx * (sy * cz) + sx * (cy * sz);
    q.z = cx * (cy * sz) + sx * (sy * cz);
    self->vt = cSkaNode_vtable;
    self->b4 = src->b4;
    {
        V_003B36C0 t = q * src->v10;
        self->v10 = t;
    }
    self->vt = (void*)((char*)cSkaAnim_vtable);
    self->f20 = src->f20;
    self->clip = src->clip;
    self->b28 = (src->b28 && !a) || (!src->b28 && a);
    self->b29 = (src->b29 && !b) || (!src->b29 && b);
    self->r2c.a = src->r2c.a;
    self->r2c.b = src->r2c.b;
    self->f34 = Libc_Fmodf(src->f34 + (src->b28 ? 1.0f - f : f), 1.0f);
    self->f38 = src->f38 * g;
    self->f3c = src->f3c * g * (src->r2c.b - src->r2c.a);
    self->f40 = id;
    self->b44 = s;
    self->b45 = src->b45;
    self->b46 = src->b46;
    switch (mode) {
    case 0:
        break;
    case 1:
        self->b45 = 1;
        break;
    default:
        break;
    }
    return self;
}
static inline void merge_flush_func_003B36C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B36C0 */

/* merge_units: begin func_003B3A10 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on

#if 0 /* merge_units */
extern "C" void* const cSkaAnim_vtable[];
#endif /* merge_units */
#define cSkaAnim_vtable (*(void * const (*)[])&cSkaAnim_vtable) /* merge_units */

struct T_003B3A10 {
    void* vt; signed char b4; char pad5[11]; Qt q;
    int f20, f24; unsigned char f28, f29; char pad2a[2];
    float f2c, f30, f34, f38, f3c; int f40; unsigned char f44, f45, f46;
};
extern "C" T_003B3A10* cSkaAnim_ctor_cSkaAnimR_int_eAxisOfMotion(T_003B3A10* d, T_003B3A10* s, int a2, unsigned char a3);
T_003B3A10* cSkaAnim_ctor_cSkaAnimR_int_eAxisOfMotion(T_003B3A10* d, T_003B3A10* s, int a2, unsigned char a3)
{
    Qt b(Ident());
    d->vt = cSkaNode_vtable;
    d->b4 = s->b4;
    d->q = b * s->q;
    d->vt = ((char*)cSkaAnim_vtable);
    d->f20 = s->f20; d->f24 = s->f24; d->f28 = s->f28; d->f29 = s->f29;
    d->f2c = s->f2c; d->f30 = s->f30; d->f34 = s->f34; d->f38 = s->f38; d->f3c = s->f3c;
    d->f40 = a2; d->f44 = a3; d->f45 = s->f45; d->f46 = s->f46;
    return d;
}
#undef cSkaAnim_vtable /* merge_units */
static inline void merge_flush_func_003B3A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B3A10 */

/* merge_units: begin func_003B3B20 */
#pragma push /* merge_units */
#pragma cplusplus on

struct ClipBase_003B3B20 {
    void* vt;
    signed char b4;
    V v10;
    ClipBase_003B3B20() {}
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~ClipBase_003B3B20() { vt = cSkaNode_vtable; }
    ClipBase_003B3B20& operator=(const ClipBase_003B3B20& o) { b4 = o.b4; v10 = o.v10; return *this; }
};
struct SkaClip_003B3B20 : ClipBase_003B3B20 {
    int f20;
    void* clip;
    unsigned char b28, b29;
    F2 r2c;
    float f34, f38, f3c;
    int f40;
    signed char b44;
    unsigned char b45, b46;
    SkaClip_003B3B20() {}
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~SkaClip_003B3B20() { vt = (void*)((char*)cSkaAnim_vtable); }
};
static inline void Base(SkaClip_003B3B20* s, signed char b, V v) { s->vt = cSkaNode_vtable; s->b4 = b; s->v10 = v; }
struct Item { void* vt; unsigned char b4; };
struct NMap { char pad[0x34]; int reg; };
extern "C" int cSkaAnimationSet_GetNodeId(NMap* m, void* name);
#if 0 /* merge_units */
extern "C" SkaClip_003B3B20** cArray_cSkaNodePtr_opIndex(int* reg, int idx);
#endif /* merge_units */
extern "C" void* cArray_cSkaNodePtr_opIndex(int*, int); /* merge_units */
namespace mu_func_003B3B20 { extern "C" SkaClip_003B3B20** cArray_cSkaNodePtr_opIndex(int* reg, int idx); } /* merge_units */
#define cArray_cSkaNodePtr_opIndex mu_func_003B3B20::cArray_cSkaNodePtr_opIndex /* merge_units */


#if 0 /* merge_units */
extern "C" SkaClip_003B3B20* cSkaAnim_ctor_cSkaAnimR_eModifier_cEulerAngleTR_eAxisOfMotion(SkaClip_003B3B20* d, void* c, int a, int b, int e);
#endif /* merge_units */
namespace mu_func_003B3B20 { extern "C" SkaClip_003B3B20* cSkaAnim_ctor_cSkaAnimR_eModifier_cEulerAngleTR_eAxisOfMotion(SkaClip_003B3B20* d, void* c, int a, int b, int e); } /* merge_units */
#define cSkaAnim_ctor_cSkaAnimR_eModifier_cEulerAngleTR_eAxisOfMotion mu_func_003B3B20::cSkaAnim_ctor_cSkaAnimR_eModifier_cEulerAngleTR_eAxisOfMotion /* merge_units */

extern "C" SkaClip_003B3B20* cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(SkaClip_003B3B20* self, void* name, NMap* m, int a, int b, int e)
{
    SkaClip_003B3B20* c;
    Base(self, 0, Unit());
    self->vt = (void*)((char*)cSkaAnim_vtable);
    self->clip = 0;
    self->r2c.a = 0.0f;
    self->r2c.b = 1.0f;
    c = *cArray_cSkaNodePtr_opIndex(&m->reg, cSkaAnimationSet_GetNodeId(m, name));
    if (!((Item*)c)->b4) {
        SkaClip_003B3B20 t;
        cSkaAnim_ctor_cSkaAnimR_eModifier_cEulerAngleTR_eAxisOfMotion(&t, c, a, b, e);
        *self = t;
    }
    return self;
}
#undef cArray_cSkaNodePtr_opIndex /* merge_units */
#undef cSkaAnim_ctor_cSkaAnimR_eModifier_cEulerAngleTR_eAxisOfMotion /* merge_units */
static inline void merge_flush_func_003B3B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B3B20 */

/* merge_units: begin func_003B3CC0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003B3CC0 { extern "C" SkaClip_003B3B20** cArray_cSkaNodePtr_opIndex(int* reg, int idx); } /* merge_units */
#pragma pop /* merge_units */
#define cArray_cSkaNodePtr_opIndex mu_func_003B3CC0::cArray_cSkaNodePtr_opIndex /* merge_units */
#pragma cplusplus on



#if 0 /* merge_units */
extern "C" SkaClip_003B3B20* cSkaAnim_ctor_cSkaAnimR_eModifier(SkaClip_003B3B20* d, void* c, int mode);
#endif /* merge_units */
namespace mu_func_003B3CC0 { extern "C" SkaClip_003B3B20* cSkaAnim_ctor_cSkaAnimR_eModifier(SkaClip_003B3B20* d, void* c, int mode); } /* merge_units */
#define cSkaAnim_ctor_cSkaAnimR_eModifier mu_func_003B3CC0::cSkaAnim_ctor_cSkaAnimR_eModifier /* merge_units */


extern "C" SkaClip_003B3B20* cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(SkaClip_003B3B20* self, void* name, NMap* m, int mode)
{
    SkaClip_003B3B20* c;
    Base(self, 0, Unit());
    self->vt = (void*)((char*)cSkaAnim_vtable);
    self->clip = 0;
    self->r2c.a = 0.0f;
    self->r2c.b = 1.0f;
    c = *cArray_cSkaNodePtr_opIndex(&m->reg, cSkaAnimationSet_GetNodeId(m, name));
    if (!((Item*)c)->b4) {
        SkaClip_003B3B20 t;
        cSkaAnim_ctor_cSkaAnimR_eModifier(&t, c, mode);
        *self = t;
    }
    return self;
}
#undef cArray_cSkaNodePtr_opIndex /* merge_units */
#undef cSkaAnim_ctor_cSkaAnimR_eModifier /* merge_units */
static inline void merge_flush_func_003B3CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B3CC0 */

/* merge_units: begin func_003B3E40 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003B3E40 { extern "C" SkaClip_003B3B20** cArray_cSkaNodePtr_opIndex(int* reg, int idx); } /* merge_units */
#pragma pop /* merge_units */
#define cArray_cSkaNodePtr_opIndex mu_func_003B3E40::cArray_cSkaNodePtr_opIndex /* merge_units */
#pragma cplusplus on



#if 0 /* merge_units */
extern "C" SkaClip_003B3B20* cSkaAnim_ctor_cSkaAnimR_bool_bool_cSkaAnimPlaybackRangeR_etc(SkaClip_003B3B20* d, void* c, int a, int b, float f, int e, int g, int h, signed char s1, signed char s2);
#endif /* merge_units */
namespace mu_func_003B3E40 { extern "C" SkaClip_003B3B20* cSkaAnim_ctor_cSkaAnimR_bool_bool_cSkaAnimPlaybackRangeR_etc(SkaClip_003B3B20* d, void* c, int a, int b, float f, int e, int g, int h, signed char s1, signed char s2); } /* merge_units */
#define cSkaAnim_ctor_cSkaAnimR_bool_bool_cSkaAnimPlaybackRangeR_etc mu_func_003B3E40::cSkaAnim_ctor_cSkaAnimR_bool_bool_cSkaAnimPlaybackRangeR_etc /* merge_units */

extern "C" SkaClip_003B3B20* cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc(SkaClip_003B3B20* self, void* name, NMap* m, int a, int b, int e, int g, int h, float f, signed char s1, signed char s2)
{
    SkaClip_003B3B20* c;
    Base(self, 0, Unit());
    self->vt = (void*)((char*)cSkaAnim_vtable);
    self->clip = 0;
    self->r2c.a = 0.0f;
    self->r2c.b = 1.0f;
    c = *cArray_cSkaNodePtr_opIndex(&m->reg, cSkaAnimationSet_GetNodeId(m, name));
    if (!((Item*)c)->b4) {
        SkaClip_003B3B20 t;
        cSkaAnim_ctor_cSkaAnimR_bool_bool_cSkaAnimPlaybackRangeR_etc(&t, c, a, b, f, e, g, h, s1, s2);
        *self = t;
    }
    return self;
}
#undef cArray_cSkaNodePtr_opIndex /* merge_units */
#undef cSkaAnim_ctor_cSkaAnimR_bool_bool_cSkaAnimPlaybackRangeR_etc /* merge_units */
static inline void merge_flush_func_003B3E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B3E40 */

/* merge_units: begin func_003B4010 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003B4010 { extern "C" SkaClip_003B3B20** cArray_cSkaNodePtr_opIndex(int* reg, int idx); } /* merge_units */
#pragma pop /* merge_units */
#define cArray_cSkaNodePtr_opIndex mu_func_003B4010::cArray_cSkaNodePtr_opIndex /* merge_units */
#pragma cplusplus on



#if 0 /* merge_units */
extern "C" SkaClip_003B3B20* cSkaAnim_ctor_cSkaAnimR_bool_bool_cSkaAnimPlaybackRangeNormalizedR_etc(SkaClip_003B3B20* d, void* c, int a, int b, float f, int e, int g, int h, signed char s1, signed char s2);
#endif /* merge_units */
namespace mu_func_003B4010 { extern "C" SkaClip_003B3B20* cSkaAnim_ctor_cSkaAnimR_bool_bool_cSkaAnimPlaybackRangeNormalizedR_etc(SkaClip_003B3B20* d, void* c, int a, int b, float f, int e, int g, int h, signed char s1, signed char s2); } /* merge_units */
#define cSkaAnim_ctor_cSkaAnimR_bool_bool_cSkaAnimPlaybackRangeNormalizedR_etc mu_func_003B4010::cSkaAnim_ctor_cSkaAnimR_bool_bool_cSkaAnimPlaybackRangeNormalizedR_etc /* merge_units */

extern "C" SkaClip_003B3B20* cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(SkaClip_003B3B20* self, void* name, NMap* m, int a, int b, int e, int g, int h, float f, signed char s1, signed char s2)
{
    SkaClip_003B3B20* c;
    Base(self, 0, Unit());
    self->vt = (void*)((char*)cSkaAnim_vtable);
    self->clip = 0;
    self->r2c.a = 0.0f;
    self->r2c.b = 1.0f;
    c = *cArray_cSkaNodePtr_opIndex(&m->reg, cSkaAnimationSet_GetNodeId(m, name));
    if (!((Item*)c)->b4) {
        SkaClip_003B3B20 t;
        cSkaAnim_ctor_cSkaAnimR_bool_bool_cSkaAnimPlaybackRangeNormalizedR_etc(&t, c, a, b, f, e, g, h, s1, s2);
        *self = t;
    }
    return self;
}
#undef cArray_cSkaNodePtr_opIndex /* merge_units */
#undef cSkaAnim_ctor_cSkaAnimR_bool_bool_cSkaAnimPlaybackRangeNormalizedR_etc /* merge_units */
static inline void merge_flush_func_003B4010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B4010 */

/* merge_units: begin func_003B41E0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003B41E0 { extern "C" SkaClip_003B3B20** cArray_cSkaNodePtr_opIndex(int* reg, int idx); } /* merge_units */
#pragma pop /* merge_units */
#define cArray_cSkaNodePtr_opIndex mu_func_003B41E0::cArray_cSkaNodePtr_opIndex /* merge_units */
#pragma cplusplus on



#if 0 /* merge_units */
extern "C" SkaClip_003B3B20* cSkaAnim_ctor_cSkaAnimR_bool_bool_float_etc(SkaClip_003B3B20* d, void* c, int a, int b, int e, float f1, int g, float f2, int h, signed char s1);
#endif /* merge_units */
namespace mu_func_003B41E0 { extern "C" SkaClip_003B3B20* cSkaAnim_ctor_cSkaAnimR_bool_bool_float_etc(SkaClip_003B3B20* d, void* c, int a, int b, int e, float f1, int g, float f2, int h, signed char s1); } /* merge_units */
#define cSkaAnim_ctor_cSkaAnimR_bool_bool_float_etc mu_func_003B41E0::cSkaAnim_ctor_cSkaAnimR_bool_bool_float_etc /* merge_units */

extern "C" SkaClip_003B3B20* cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(SkaClip_003B3B20* self, void* name, NMap* m, int a, int b, int e, float f1, int g, float f2, int h, signed char s1)
{
    SkaClip_003B3B20* c;
    Base(self, 0, Unit());
    self->vt = (void*)((char*)cSkaAnim_vtable);
    self->clip = 0;
    self->r2c.a = 0.0f;
    self->r2c.b = 1.0f;
    c = *cArray_cSkaNodePtr_opIndex(&m->reg, cSkaAnimationSet_GetNodeId(m, name));
    if (!((Item*)c)->b4) {
        SkaClip_003B3B20 t;
        cSkaAnim_ctor_cSkaAnimR_bool_bool_float_etc(&t, c, a, b, e, f1, g, f2, h, s1);
        *self = t;
    }
    return self;
}
#undef cArray_cSkaNodePtr_opIndex /* merge_units */
#undef cSkaAnim_ctor_cSkaAnimR_bool_bool_float_etc /* merge_units */
static inline void merge_flush_func_003B41E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B41E0 */

/* merge_units: begin func_003B43C0 */
#pragma push /* merge_units */
#pragma cplusplus on


struct SkaClip_003B43C0 : ClipBase_003B3B20 {
    int f20;
    void* clip;
    unsigned char b28, b29;
    F2 r2c;
    float f34, f38, f3c;
    int f40;
    signed char b44;
    unsigned char b45, b46;
    SkaClip_003B43C0() {}
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~SkaClip_003B43C0() { vt = (void*)cSkaAnim_vtable; }
};
static inline void Base_003B43C0(SkaClip_003B43C0* s, signed char b, V v) { s->vt = cSkaNode_vtable; s->b4 = b; s->v10 = v; }
#if 0 /* merge_units */
extern "C" SkaClip_003B43C0** cArray_cSkaNodePtr_opIndex(int* reg, int idx);
#endif /* merge_units */
namespace mu_func_003B43C0 { extern "C" SkaClip_003B43C0** cArray_cSkaNodePtr_opIndex(int* reg, int idx); } /* merge_units */
#define cArray_cSkaNodePtr_opIndex mu_func_003B43C0::cArray_cSkaNodePtr_opIndex /* merge_units */


#if 0 /* merge_units */
extern "C" SkaClip_003B43C0* cSkaAnim_ctor_cSkaAnimR_int_eAxisOfMotion(SkaClip_003B43C0* d, void* c, int a, int b);
#endif /* merge_units */
namespace mu_func_003B43C0 { extern "C" SkaClip_003B43C0* cSkaAnim_ctor_cSkaAnimR_int_eAxisOfMotion(SkaClip_003B43C0* d, void* c, int a, int b); } /* merge_units */
#define cSkaAnim_ctor_cSkaAnimR_int_eAxisOfMotion mu_func_003B43C0::cSkaAnim_ctor_cSkaAnimR_int_eAxisOfMotion /* merge_units */


extern "C" SkaClip_003B43C0* cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(SkaClip_003B43C0* self, void* name, NMap* m, int a, int b)
{
    SkaClip_003B43C0* c;
    Base_003B43C0(self, 0, Unit());
    self->vt = (void*)cSkaAnim_vtable;
    self->clip = 0;
    self->r2c.a = 0.0f;
    self->r2c.b = 1.0f;
    c = *cArray_cSkaNodePtr_opIndex(&m->reg, cSkaAnimationSet_GetNodeId(m, name));
    if (!((Item*)c)->b4) {
        SkaClip_003B43C0 t;
        cSkaAnim_ctor_cSkaAnimR_int_eAxisOfMotion(&t, c, a, b);
        *self = t;
    }
    return self;
}
#undef cArray_cSkaNodePtr_opIndex /* merge_units */
#undef cSkaAnim_ctor_cSkaAnimR_int_eAxisOfMotion /* merge_units */
static inline void merge_flush_func_003B43C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B43C0 */

/* merge_units: begin func_003B4540 */
#pragma push /* merge_units */
#pragma cplusplus on

struct ClipHdr { int f0; unsigned int n4; int f8; float fC; void* p10; };
struct SkaClip_003B4540 {
    void* vt;
    unsigned char b4;
    V v10;
    int f20;
    ClipHdr* clip;
    unsigned char b28, b29;
    float f2c, f30, f34, f38;
    float f3c;
    int f40;
    unsigned char b44, b45, b46;
};
extern "C" SkaClip_003B4540* cSkaAnim_ctor_cSkaAnimDataR(SkaClip_003B4540* self, ClipHdr* c)
{
    V t = Unit();
    self->vt = cSkaNode_vtable;
    self->b4 = 0;
    self->v10 = t;
    self->vt = (void*)cSkaAnim_vtable;
    self->f20 = 0;
    self->clip = c;
    self->b28 = 0;
    self->b29 = 0;
    self->f2c = 0.0f;
    self->f30 = 1.0f;
    self->f34 = 0.0f;
    self->f38 = 1.0f;
    { ClipHdr* h = self->clip; self->f3c = (float)h->n4 * h->fC; }
    self->f40 = -1;
    self->b44 = 0;
    self->b45 = c->p10 != 0;
    self->b46 = 0;
    return self;
}
static inline void merge_flush_func_003B4540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B4540 */

/* merge_units: begin func_003B4630 */
#pragma push /* merge_units */
/* Reset a handle to {0, -1}. */
void cSkaNode_PlaybackGroupId(SkaHandle* h) {
    h->unk0 = 0;
    h->index = -1;
}
static inline void merge_flush_func_003B4630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B4630 */

/* merge_units: begin func_003B4640 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Name32_4640 { Q q[2]; } Name32_4640;
typedef struct Val_4640 { int a, b, c; } Val_4640;
typedef struct Pair_4640 { Name32_4640 key; Val_4640* val; } Pair_4640;
typedef struct Self_4640 { char pad[0x44]; Tree tree; } Self_4640;
typedef struct Res_4640 { int node; char ins; } Res_4640;
extern "C" void std_map_cString16N_2_cSkaAnimationBlendPtr_cAllocator_pair_end(Iter* out, Tree* t);
#if 0 /* merge_units */
extern "C" void cAssocArray_cString16N_2_cSkaAnimationBlendPtr_Iterator_ctor(Iter* out, Iter* in);
#endif /* merge_units */
extern "C" Word* cAssocArray_cString16N_2_cSkaAnimationBlendPtr_Iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_003B4640 { extern "C" void cAssocArray_cString16N_2_cSkaAnimationBlendPtr_Iterator_ctor(Iter* out, Iter* in); } /* merge_units */
#define cAssocArray_cString16N_2_cSkaAnimationBlendPtr_Iterator_ctor mu_func_003B4640::cAssocArray_cString16N_2_cSkaAnimationBlendPtr_Iterator_ctor /* merge_units */




extern "C" void std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR_2(Iter* out, Tree* t, Name32_4640* key);
extern "C" void std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_one_pairR_2(Res_4640* out, Tree* t, Pair_4640* v);
#if 0 /* merge_units */
extern "C" void* cMemMan_Allocate(int a, int size, char* file, int line);
#endif /* merge_units */
extern "C" void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_003B4640 { extern "C" void* cMemMan_Allocate(int a, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_003B4640::cMemMan_Allocate /* merge_units */



#if 0 /* merge_units */
extern "C" char D_004BCD70;
#endif /* merge_units */
extern char D_004BCD70 []; /* merge_units */
#define D_004BCD70 (*(char*)&D_004BCD70) /* merge_units */


static inline void QCopy_4640(void* d0, void* s0) { int n = 2; __int128 t; void* s = s0; void* d = d0;
    asm {
        .set noreorder
    lp:
        lq t, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq t, -0x10(d)
        .set reorder
    }
}
static inline Iter* ItCopy_4640(Iter* d, Iter* s) { d->p = s->p; return d; }
static inline int End_4640(Iter* out, Tree* t) { Iter e; std_map_cString16N_2_cSkaAnimationBlendPtr_cAllocator_pair_end(&e, t); cAssocArray_cString16N_2_cSkaAnimationBlendPtr_Iterator_ctor(out, &e); return 0; }
static inline Iter* Sel_4640(Iter* a, int b) { return a; }
static inline Iter* Find_4640(Iter* out, Tree* t, Name32_4640* n) { Iter f; std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR_2(&f, t, n); return ItCopy_4640(out, &f); }
#pragma opt_common_subs off
#pragma opt_propagation off
extern "C" void cSkaAnimationSet_CreateAnimationBlend(Self_4640* self, Name32_4640* name, Val_4640* src)
{
    Iter c;
    Iter e2;
    if (Sel_4640(Find_4640(&c, &self->tree, name), End_4640(&e2, &self->tree))->p == e2.p) {
        Res_4640 r;
        Pair_4640 q;
        Pair_4640 p;
        Name32_4640 k;
        Val_4640* v;
        {
            AllocGuard g;
            v = (Val_4640*)cMemMan_Allocate(0, 0xC, &D_004BCD70, 0x27D);
        }
        if (v != 0) {
            v->a = src->a;
            v->b = src->b;
            v->c = src->c;
        }
        QCopy_4640(&k, name);
        QCopy_4640(&p.key, &k);
        p.val = v;
        QCopy_4640(&q, &p);
        q.val = p.val;
        std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_one_pairR_2(&r, &self->tree, &q);
    }
}
#undef cAssocArray_cString16N_2_cSkaAnimationBlendPtr_Iterator_ctor /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef D_004BCD70 /* merge_units */
static inline void merge_flush_func_003B4640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B4640 */

/* merge_units: begin func_003B47E0 */
#pragma push /* merge_units */
Word* cAssocArray_cString16N_2_cSkaAnimationBlendPtr_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_map_cString16N_2_cSkaAnimationBlendPtr_cAllocator_pair_end(Iter* out, Tree* t) {
    out->p = &t->header;
}
static inline void merge_flush_func_003B47E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B47E0 */

/* merge_units: begin func_003B4800 */
#pragma push /* merge_units */
typedef struct Name48_4800 { Q q[3]; } Name48_4800;
typedef struct Pair_4800 { Name48_4800 key; int val; } Pair_4800;
typedef struct Self_4800 { char pad[0x24]; Tree tree; char vec[4]; int count; } Self_4800;
typedef struct Res_4800 { int node; char ins; } Res_4800;
extern void std_map_cString16N_3_int_cAllocator_pair_end_void_2(Iter* out, Tree* t);
#if 0 /* merge_units */
extern void cAssocArray_cString16N_3_int_Iterator_ctor(Iter* out, Iter* in);
#endif /* merge_units */
Word * cAssocArray_cString16N_3_int_Iterator_ctor(); /* merge_units */





extern void std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR(Iter* out, Tree* t, Name48_4800* key);
extern void std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_one_pairR(Res_4800* out, Tree* t, Pair_4800* v);
#if 0 /* merge_units */
extern int std_vector_cSkaNodePtr_push_back(void* v, int* value);
#endif /* merge_units */
int std_vector_cSkaNodePtr_push_back(); /* merge_units */





extern int D_004BCD60;
static inline void QCopy_4800(void* d0, void* s0) { int n = 3; __int128 t; void* s = s0; void* d = d0;
    asm {
        .set noreorder
    lp:
        lq t, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq t, -0x10(d)
        .set reorder
    }
}
static inline Iter* ItCopy_4800(Iter* d, Iter* s) { d->p = s->p; return d; }
#pragma opt_common_subs off
#pragma opt_propagation off
int cSkaAnimationSet_AddNode(int* out, Self_4800* self, Name48_4800* name, int value)
{
    if (value != 0) {
        Iter c;
        Iter e2;
        Iter f;
        Iter e;
        Iter* pc;
        std_map_cString16N_3_int_cAllocator_pair_end_void_2(&e, &self->tree);
        cAssocArray_cString16N_3_int_Iterator_ctor(&e2, &e);
        std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR(&f, &self->tree, name);
        if (ItCopy_4800(&c, &f)->p == e2.p) {
            Res_4800 r;
            Pair_4800 q;
            Pair_4800 p;
            Name48_4800 k;
            int n = self->count;
            QCopy_4800(&k, name);
            QCopy_4800(&p.key, &k);
            p.val = n;
            QCopy_4800(&q, &p);
            q.val = p.val;
            std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_one_pairR(&r, &self->tree, &q);
            std_vector_cSkaNodePtr_push_back(self->vec, &value);
            *out = self->count - 1;
        } else {
            *out = D_004BCD60;
        }
    } else {
        *out = D_004BCD60;
    }
}
static inline void merge_flush_func_003B4800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B4800 */

/* merge_units: begin func_003B4960 */
#pragma push /* merge_units */
extern int std_vector_pod_int_insert(SkaVec* v, char* pos, int n, int value);

/* Append one pointer at the end of the array. */
int std_vector_cSkaNodePtr_push_back(SkaVec* v, int value) {
    int count = v->count;
    char* data = v->data;
    return std_vector_pod_int_insert(v, data + (count << 2), 1, value);
}

Word* cAssocArray_cString16N_3_int_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_map_cString16N_3_int_cAllocator_pair_end_void_2(Iter* out, Tree* t) {
    out->p = &t->header;
}
static inline void merge_flush_func_003B4960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B4960 */

/* merge_units: begin func_003B49A0 */
#pragma push /* merge_units */
/* cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR: clone a motion node by kind (clip / timed clip / slider / blend),
 * register it under its name and drop it again if the name was already taken. */
#pragma cplusplus on

struct VC_003B49A0 { virtual int v0(...); };
struct Node_3B49A0 {
    void* vt;
    unsigned char kind;
    char pad5[0x20 - 5];
    int x20;
    char c24[0x34 - 0x24];
    unsigned char b34, b35;
    char pad36[0x50 - 0x36];
    int x50;
    float f54, f58;
    char pad5C[4];
    __int128 q60;
};
struct V4_3B49A0 {
    float x, y, z, w;
    V4_3B49A0() {}
    /* dead xx: retail computes the destination address twice */
    V4_3B49A0(const V4_3B49A0& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(&o), "r"(this) : "memory"); void* xx = this; }
} __attribute__((aligned(16)));

static inline V4_3B49A0 ZeroV_3B49A0() { V4_3B49A0 r; { V4_3B49A0* p = &r; __asm__ volatile("sqc2 vf0, 0x0(%0)" : : "r"(p) : "memory"); } return r; }
struct Owner_3B49A0 { char pad[0x54]; int n54; int n58; };
extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_003B49A0 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_003B49A0::cMemMan_Allocate /* merge_units */




void cMemMan_Deallocate(int pool, void* p, char* file, int line);


#if 0 /* merge_units */
void cSkaAnimationSet_AddNode(int* out, Owner_3B49A0* self, void* name, Node_3B49A0* value);
#endif /* merge_units */
namespace mu_func_003B49A0 { extern "C" void cSkaAnimationSet_AddNode(int* out, Owner_3B49A0* self, void* name, Node_3B49A0* value); } /* merge_units */
#define cSkaAnimationSet_AddNode mu_func_003B49A0::cSkaAnimationSet_AddNode /* merge_units */





#if 0 /* merge_units */
Node_3B49A0* cSkaAnim_ctor_cSkaAnimR_eModifier(Node_3B49A0* self, Node_3B49A0* o, unsigned char mode);
#endif /* merge_units */
namespace mu_func_003B49A0 { extern "C" Node_3B49A0* cSkaAnim_ctor_cSkaAnimR_eModifier(Node_3B49A0* self, Node_3B49A0* o, unsigned char mode); } /* merge_units */
#define cSkaAnim_ctor_cSkaAnimR_eModifier mu_func_003B49A0::cSkaAnim_ctor_cSkaAnimR_eModifier /* merge_units */


Node_3B49A0* cSkaNode_ctor_cSkaNodeR_cQuaternionR(Node_3B49A0* self, Node_3B49A0* src, V4_3B49A0* offset);
void cArray_cSkaBlendSequenceItem_ctor_cArrayR(void* d, void* s);
#if 0 /* merge_units */
void cArray_cSkaSwitchItem_ctor_cArrayR(void* d, void* s);
#endif /* merge_units */
SkaFlaggedVec* cArray_cSkaSwitchItem_ctor_cArrayR(SkaFlaggedVec* dst, SkaFlaggedVec* src); /* merge_units */
namespace mu_func_003B49A0 { extern "C" void cArray_cSkaSwitchItem_ctor_cArrayR(void* d, void* s); } /* merge_units */
#define cArray_cSkaSwitchItem_ctor_cArrayR mu_func_003B49A0::cArray_cSkaSwitchItem_ctor_cArrayR /* merge_units */



#if 0 /* merge_units */
extern char D_004BCD70[];
#endif /* merge_units */
#define D_004BCD70 (*(char (*)[])&D_004BCD70) /* merge_units */




extern char cSkaRotatableAnim_vtable[];
extern char cSkaSlider_vtable[];
extern char cSkaSwitch_vtable[];
void cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(int* out, Owner_3B49A0* owner, void* name, Node_3B49A0* src);
}

static inline void* AllocL_3B49A0(int size, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, D_004BCD70, line);
}
static inline int Max_3B49A0(int a, int b) { return a < b ? b : a; }

extern "C" void cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(int* out, Owner_3B49A0* owner, void* name, Node_3B49A0* src)
{
    int res;
    Node_3B49A0* n = 0;
    switch (src->kind) {
    case 0:
        {
            Node_3B49A0* p = (Node_3B49A0*)AllocL_3B49A0(0x50, 0x22C);
            if (p) p = cSkaAnim_ctor_cSkaAnimR_eModifier(p, src, 0);
            n = p;
        }
        break;
    case 1:
        n = (Node_3B49A0*)AllocL_3B49A0(0x70, 0x231);
        if (n) {
            cSkaAnim_ctor_cSkaAnimR_eModifier(n, src, 0);
            n->vt = cSkaRotatableAnim_vtable;
            n->x50 = src->x50;
            n->f54 = src->f54;
            n->f58 = src->f58;
            { __int128* d = &n->q60; const __int128* q = &src->q60; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(q) : "memory"); }
        }
        owner->n54 = Max_3B49A0(n->x50 + 1, owner->n54);
        break;
    case 2:
        n = (Node_3B49A0*)AllocL_3B49A0(0x40, 0x23B);
        if (n) {
            V4_3B49A0 c(ZeroV_3B49A0());
            cSkaNode_ctor_cSkaNodeR_cQuaternionR(n, src, &c);
            n->vt = cSkaSlider_vtable;
            n->x20 = src->x20;
            cArray_cSkaBlendSequenceItem_ctor_cArrayR(n->c24, src->c24);
            n->b34 = src->b34;
            n->b35 = src->b35;
        }
        owner->n54 = Max_3B49A0(n->x20 + 1, owner->n54);
        break;
    case 3:
        n = (Node_3B49A0*)AllocL_3B49A0(0x40, 0x245);
        if (n) {
            V4_3B49A0 c(ZeroV_3B49A0());
            cSkaNode_ctor_cSkaNodeR_cQuaternionR(n, src, &c);
            n->vt = cSkaSwitch_vtable;
            n->x20 = src->x20;
            cArray_cSkaSwitchItem_ctor_cArrayR(n->c24, src->c24);
        }
        owner->n58 = Max_3B49A0(n->x20 + 1, owner->n58);
        break;
    }
    cSkaAnimationSet_AddNode(&res, owner, name, n);
    if (res == D_004BCD60 && n) {
        AllocGuard g;
        ((VC_003B49A0*)n)->v0(-1);
        cMemMan_Deallocate(0, n, D_004BCD70, 0x258);
    }
    *out = res;
}
#undef cMemMan_Allocate /* merge_units */
#undef cSkaAnimationSet_AddNode /* merge_units */
#undef cSkaAnim_ctor_cSkaAnimR_eModifier /* merge_units */
#undef cArray_cSkaSwitchItem_ctor_cArrayR /* merge_units */
#undef D_004BCD70 /* merge_units */
static inline void merge_flush_func_003B49A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B49A0 */

/* merge_units: begin func_003B4E70 */
#pragma push /* merge_units */
typedef struct Elem20 { char b[20]; } Elem20;
typedef struct Vec20 { int unk0; int count; Elem20* data; } Vec20;
typedef struct VecImpl { void* begin; void* end; void* cap; } VecImpl;
#if 0 /* merge_units */
VecImpl* std_vector_imp_cSkaSwitchItem_ctor_vectorimpR(VecImpl* self, Vec20* src); /* gsynth: defined below */
#endif /* merge_units */
VecImpl * std_vector_imp_cSkaSwitchItem_ctor_vectorimpR(); /* merge_units */



/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


#if 0 /* merge_units */
extern SkaFlaggedVec* std_vector_imp_cSkaSwitchItem_ctor_vectorimpR(SkaFlaggedVec* dst, SkaFlaggedVec* src);
#endif /* merge_units */
VecImpl * std_vector_imp_cSkaSwitchItem_ctor_vectorimpR(); /* merge_units */
#define std_vector_imp_cSkaSwitchItem_ctor_vectorimpR(...) ((SkaFlaggedVec *)std_vector_imp_cSkaSwitchItem_ctor_vectorimpR(__VA_ARGS__)) /* merge_units */






/* Copy-construct: copy the array part, then the flag byte. */
SkaFlaggedVec* cArray_cSkaSwitchItem_ctor_cArrayR(SkaFlaggedVec* dst, SkaFlaggedVec* src) {
    std_vector_imp_cSkaSwitchItem_ctor_vectorimpR(dst, src);
    dst->flag = src->flag;
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_imp_cSkaSwitchItem_ctor_vectorimpR /* merge_units */
static inline void merge_flush_func_003B4E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B4E70 */

/* merge_units: begin func_003B4EB0 */
#pragma push /* merge_units */
typedef struct Allocator { char unused; } Allocator;
#if 0 /* merge_units */
extern void std_vector_imp_cSkaSwitchItem_init(VecImpl* self, Elem20* first, Elem20* last, Allocator alloc);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V3B6F80; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct VRElem20; /* merge_units */
#pragma pop /* merge_units */
void std_vector_imp_cSkaSwitchItem_init(struct V3B6F80* v, const struct VRElem20* first, const struct VRElem20* last); /* merge_units */


/* Copy-constructs the vector from the range of src. */
VecImpl* std_vector_imp_cSkaSwitchItem_ctor_vectorimpR(VecImpl* self, Vec20* src)
{ extern void std_vector_imp_cSkaSwitchItem_init(VecImpl* self, Elem20* first, Elem20* last, Allocator alloc); /* merge_units */
    Allocator alloc;
    self->begin = 0;
    self->end = 0;
    self->cap = 0;
    std_vector_imp_cSkaSwitchItem_init(self, src->data, src->data + src->count, alloc);
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B4EB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B4EB0 */

/* merge_units: begin func_003B4F10 */
#pragma push /* merge_units */
#pragma cplusplus on

#undef F_ /* merge_units */
#define F_(b, o, T_003B3A10) (*(T_003B3A10*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


struct VC003B4F10 { virtual int v0(...); };
extern "C" {
#if 0 /* merge_units */
int Alloc_Lock(...);
#endif /* merge_units */
namespace mu_func_003B4F10 { extern "C" int Alloc_Lock(...); } /* merge_units */
#define Alloc_Lock mu_func_003B4F10::Alloc_Lock /* merge_units */


                                    
#if 0 /* merge_units */
int EnableIntc(...);
#endif /* merge_units */
namespace mu_func_003B4F10 { extern "C" int EnableIntc(...); } /* merge_units */
#define EnableIntc mu_func_003B4F10::EnableIntc /* merge_units */


                                  
#if 0 /* merge_units */
void **cMemMan_Allocate(...);
#endif /* merge_units */
namespace mu_func_003B4F10 { extern "C" void **cMemMan_Allocate(...); } /* merge_units */
#define cMemMan_Allocate mu_func_003B4F10::cMemMan_Allocate /* merge_units */
                     
#if 0 /* merge_units */
int cMemMan_Deallocate(...);
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line); /* merge_units */
namespace mu_func_003B4F10 { extern "C" int cMemMan_Deallocate(...); } /* merge_units */
#define cMemMan_Deallocate mu_func_003B4F10::cMemMan_Deallocate /* merge_units */
                     
#if 0 /* merge_units */
int cSkaAnimationSet_AddNode(...);
#endif /* merge_units */
namespace mu_func_003B4F10 { extern "C" int cSkaAnimationSet_AddNode(...); } /* merge_units */
#define cSkaAnimationSet_AddNode mu_func_003B4F10::cSkaAnimationSet_AddNode /* merge_units */


          
#if 0 /* merge_units */
void **cSkaAnim_ctor_cSkaAnimDataR(...);
#endif /* merge_units */
namespace mu_func_003B4F10 { extern "C" void **cSkaAnim_ctor_cSkaAnimDataR(...); } /* merge_units */
#define cSkaAnim_ctor_cSkaAnimDataR mu_func_003B4F10::cSkaAnim_ctor_cSkaAnimDataR /* merge_units */



#if 0 /* merge_units */
extern char D_004BCD70;
#endif /* merge_units */
#define D_004BCD70 (*(char*)&D_004BCD70) /* merge_units */



extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
}
extern "C" void cSkaAnimationSet_CreateNode_cString16NR_cSkaAnimDataR(int *arg0, int arg1, int arg2, int arg3) {
    int sp6C;
    void **var_s0;

    if (cTimerDisable_m_bEnable != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    var_s0 = cMemMan_Allocate(0, 0x50, &D_004BCD70, 0x216);
    if (cTimerDisable_m_bEnable != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    if (var_s0 != NULL) {
        var_s0 = cSkaAnim_ctor_cSkaAnimDataR(var_s0, arg3);
    }
    cSkaAnimationSet_AddNode(&sp6C, arg1, arg2, var_s0);
    if (sp6C == D_004BCD60) {
        if (cTimerDisable_m_bEnable != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        ((VC003B4F10 *)(var_s0))->v0(-1);
        cMemMan_Deallocate(0, var_s0, &D_004BCD70, 0x21C);
        if (cTimerDisable_m_bEnable != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
    }
    *arg0 = sp6C;
}
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
#undef cSkaAnimationSet_AddNode /* merge_units */
#undef cSkaAnim_ctor_cSkaAnimDataR /* merge_units */
#undef D_004BCD70 /* merge_units */
static inline void merge_flush_func_003B4F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B4F10 */

/* merge_units: begin func_003B50A0 */
#pragma push /* merge_units */
#include "region.h"
typedef struct Str_50A0 { unsigned int word; unsigned int length; char* data; } Str_50A0;
typedef struct It_50A0 { char* p; } It_50A0;
typedef struct Obj_50A0 { char pad[0x148]; struct { int a; int n; }* p148; } Obj_50A0;
extern int cHogFile_GetBlock_int(Obj_50A0* o, int i);
extern char* cHogFile_GetBlockName(Obj_50A0* o, int i);
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(Str_50A0* s, char* c);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(void*, char*); /* merge_units */



extern void* String_Dtor(void* s, short f);

extern void std_basic_string_char_char_traits_char_begin(It_50A0* out, Str_50A0* s);
extern void std_basic_string_char_char_traits_char_end(It_50A0* out, Str_50A0* s);
extern int std_opNe_wrapiteratorR_wrapiteratorR(It_50A0* a, It_50A0* b);
extern char* std_wrap_iterator_basic_string_char_charPtr_opMul(It_50A0* a);
extern void std_wrap_iterator_basic_string_char_charPtr_opInc(It_50A0* a);
#if 0 /* merge_units */
extern int std_basic_string_char_char_traits_char_rfind_basicstringR_uint(Str_50A0* s, Str_50A0* t, int n);
#endif /* merge_units */
struct ShortStr_003B7100; struct ShortStr_003B7100 * std_basic_string_char_char_traits_char_rfind_basicstringR_uint(); /* merge_units */
#define std_basic_string_char_char_traits_char_rfind_basicstringR_uint(...) ((int)std_basic_string_char_char_traits_char_rfind_basicstringR_uint(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void cString_Substr(Str_50A0* out, Str_50A0* s, int a, int b);
#endif /* merge_units */
int cString_Substr(); /* merge_units */




#if 0 /* merge_units */
extern int cString_Length(Str_50A0* s);
#endif /* merge_units */
int cString_Length(void* s); /* merge_units */



#if 0 /* merge_units */
extern char* cString_opCast_constcharPtr(Str_50A0* s);
#endif /* merge_units */
char* cString_opCast_constcharPtr(void* s); /* merge_units */



#if 0 /* merge_units */
extern void cSkaAnimationSet_CreateNode_cString16NR_cSkaAnimDataR(int* out, void* self, char* name, int clip);
#endif /* merge_units */

extern char D_004BCD78[];

void cSkaAnimationSet_AddAllAnimationsFromSkaHog(void* self, Obj_50A0* o)
{ extern void std_basic_string_char_char_traits_char_ctor_charP(Str_50A0* s, char* c); extern int cString_Length(Str_50A0* s); extern char* cString_opCast_constcharPtr(Str_50A0* s); extern void cSkaAnimationSet_CreateNode_cString16NR_cSkaAnimDataR(int* out, void* self, char* name, int clip); /* merge_units */
    int r;
    It_50A0 it;
    It_50A0 end;
    Str_50A0 s;
    Str_50A0 t;
    Str_50A0 u;
    char name[0x30];
    int n = o->p148->n;
    int i;
    for (i = 0; i < n; i++) {
        int clip = cHogFile_GetBlock_int(o, i);
        if (clip) {
            int idx;
            std_basic_string_char_char_traits_char_ctor_charP(&s, cHogFile_GetBlockName(o, i));
            std_basic_string_char_char_traits_char_begin(&it, &s);
            std_basic_string_char_char_traits_char_end(&end, &s);
            while (std_opNe_wrapiteratorR_wrapiteratorR(&it, &end)) {
                if (*std_wrap_iterator_basic_string_char_charPtr_opMul(&it) >= 'A' && *std_wrap_iterator_basic_string_char_charPtr_opMul(&it) <= 'Z') *std_wrap_iterator_basic_string_char_charPtr_opMul(&it) += 0x20;
                std_wrap_iterator_basic_string_char_charPtr_opInc(&it);
            }
            std_basic_string_char_char_traits_char_ctor_charP(&t, D_004BCD78);
            idx = std_basic_string_char_char_traits_char_rfind_basicstringR_uint(&s, &t, -1);
            String_Dtor(&t, 0);
            if (idx != -1) {
                int j;
                cString_Substr(&u, &s, 0, idx);
                for (j = 0; j < 47; j++) {
                    name[j] = (j < cString_Length(&u)) ? cString_opCast_constcharPtr(&u)[j] : 0;
                }
                name[j] = 0;
                String_Dtor(&u, 0);
                cSkaAnimationSet_CreateNode_cString16NR_cSkaAnimDataR(&r, self, name, clip);
            }
            String_Dtor(&s, 0);
        }
    }
}
#undef std_basic_string_char_char_traits_char_rfind_basicstringR_uint /* merge_units */
static inline void merge_flush_func_003B50A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B50A0 */

/* merge_units: begin func_003B52B0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_substr(void* tmp);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_substr(); /* merge_units */



extern void std_basic_string_char_char_traits_char_ctor_basicstringR(void* self, void* tmp);
extern void* String_Dtor(void* tmp, short flag);


/* Builds a temporary object, applies it to self, then destroys it; returns 0. */
int cString_Substr(void* self) {
    char tmp[16];
    std_basic_string_char_char_traits_char_substr(tmp);
    std_basic_string_char_char_traits_char_ctor_basicstringR(self, tmp);
    String_Dtor(tmp, -1);
    return 0;
}
static inline void merge_flush_func_003B52B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B52B0 */

/* merge_units: begin func_003B5300 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_basicstringR_uint_uint_cAllocatorR(int a, int b, int c, int d, int e);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct ShortStr; /* merge_units */
#pragma pop /* merge_units */
struct ShortStr* std_basic_string_char_char_traits_char_ctor_basicstringR_uint_uint_cAllocatorR(struct ShortStr* self, const struct ShortStr* src, unsigned int pos, unsigned int n); /* merge_units */

void std_basic_string_char_char_traits_char_substr(int a, int b, int c, int d) { extern void std_basic_string_char_char_traits_char_ctor_basicstringR_uint_uint_cAllocatorR(int a, int b, int c, int d, int e); /* merge_units */
    std_basic_string_char_char_traits_char_ctor_basicstringR_uint_uint_cAllocatorR(a, b, c, d, b);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B5300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B5300 */

/* merge_units: begin func_003B5310 */
#pragma push /* merge_units */
void cSkaAnimationSet_AddAnimation_cStringR_cSkaAnimDataR(int a, void* str, unsigned int* desc); /* gsynth: defined below */
#pragma cplusplus on
typedef struct Str_5310 { unsigned int word; unsigned int length; char* data; } Str_5310;
struct Buf_5310 { char* p; };
typedef struct File_5310 { int a; char name[1]; } File_5310;
typedef struct Self_5310 { char pad[0x14]; char list[1]; } Self_5310;
extern "C" {
int cFileMan_Open(File_5310* f);
int cFileMan_GetSize(File_5310* f);
int cFileMan_Read_charPP_int(File_5310* f, char** buf, int size);
void cFileMan_Close(File_5310* f);
#if 0 /* merge_units */
void* cMemMan_Allocate(int a, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_003B5310 { extern "C" void* cMemMan_Allocate(int a, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_003B5310::cMemMan_Allocate /* merge_units */

#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_5310* s, char* c);
#endif /* merge_units */
namespace mu_func_003B5310 { extern "C" void std_basic_string_char_char_traits_char_ctor_charP(Str_5310* s, char* c); } /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP mu_func_003B5310::std_basic_string_char_char_traits_char_ctor_charP /* merge_units */



void* String_Dtor(void* s, short f);

#if 0 /* merge_units */
void cSkaAnimationSet_AddAnimation_cStringR_cSkaAnimDataR(Self_5310* self, Str_5310* s, char* buf);
#endif /* merge_units */
void cSkaAnimationSet_AddAnimation_cStringR_cSkaAnimDataR(int a, void* str, unsigned int* desc); /* merge_units */
namespace mu_func_003B5310 { extern "C" void cSkaAnimationSet_AddAnimation_cStringR_cSkaAnimDataR(Self_5310* self, Str_5310* s, char* buf); } /* merge_units */
#define cSkaAnimationSet_AddAnimation_cStringR_cSkaAnimDataR mu_func_003B5310::cSkaAnimationSet_AddAnimation_cStringR_cSkaAnimDataR /* merge_units */




void std_vector_charPtr_push_back_charPR(void* list, struct Buf_5310* buf);
#if 0 /* merge_units */
extern char D_004BCD70;
#endif /* merge_units */
#define D_004BCD70 (*(char*)&D_004BCD70) /* merge_units */


}
static inline void MemCopy_5310(void* dst, void* src, int n0)
{
    int n = n0;
    int t;
    int m;
    asm {
        .set noreorder
        blez n, done
        andi m, src, 0xF
        andi t, dst, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
        nop
    quads:
        lq t, 0(src)
        addiu dst, dst, 0x10
        addi n, n, -0x10
        addiu src, src, 0x10
        bgtz n, quads
        sq t, -0x10(dst)
        b done
        nop
    bytes:
        lb t, 0(src)
        addiu dst, dst, 1
        addi n, n, -1
        addiu src, src, 1
        bgtz n, bytes
        sb t, -1(dst)
    done:
        .set reorder
    }
}
extern "C" void cSkaAnimationSet_AddAnimation_cFileManR(Self_5310* self, File_5310* f)
{
    Buf_5310 buf;
    Buf_5310 tmp;
    int size;
    int r;
    if (cFileMan_Open(f) & 0xFF) return;
    size = cFileMan_GetSize(f);
    { char* p; { AllocGuard g; p = (char*)cMemMan_Allocate(0, size, &D_004BCD70, 0x1A3); } buf.p = p; }
    if (!buf.p) return;
    tmp = buf;
    r = cFileMan_Read_charPP_int(f, &tmp.p, size);
    cFileMan_Close(f);
    if (r & 0xFF) return;
    { char* dst; char* src = tmp.p; dst = buf.p; if (src != dst) MemCopy_5310(dst, src, size); }
    {
        Str_5310 s;
        std_basic_string_char_char_traits_char_ctor_charP(&s, f->name);
        cSkaAnimationSet_AddAnimation_cStringR_cSkaAnimDataR(self, &s, buf.p);
        String_Dtor(&s, 0);
    }
    std_vector_charPtr_push_back_charPR(self->list, &buf);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef cSkaAnimationSet_AddAnimation_cStringR_cSkaAnimDataR /* merge_units */
#undef D_004BCD70 /* merge_units */
static inline void merge_flush_func_003B5310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B5310 */

/* merge_units: begin func_003B54C0 */
#pragma push /* merge_units */
extern int cString_Length(void* s);
extern char* cString_opCast_constcharPtr(void* s);
#if 0 /* merge_units */
extern void cSkaAnimationSet_CreateNode_cString16NR_cSkaAnimDataR(int* out, int a, char* name, unsigned int* desc);
#endif /* merge_units */




void cSkaAnimationSet_AddAnimation_cStringR_cSkaAnimDataR(int a, void* str, unsigned int* desc)
{ extern void cSkaAnimationSet_CreateNode_cString16NR_cSkaAnimDataR(int* out, int a, char* name, unsigned int* desc); /* merge_units */
    int out;
    char buf[0x30];
    if (*desc < 4) {
        int i;
        for (i = 0; i < 0x2F; i++) {
            char c;
            if (i < cString_Length(str)) c = cString_opCast_constcharPtr(str)[i]; else c = 0;
            buf[i] = c;
        }
        buf[i] = 0;
        cSkaAnimationSet_CreateNode_cString16NR_cSkaAnimDataR(&out, a, buf, desc);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B54C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B54C0 */

/* merge_units: begin func_003B5580 */
#pragma push /* merge_units */
typedef struct Str_6150 { unsigned int word; unsigned int length; char* data; } Str_6150;
typedef struct Src_6150 { char* data; unsigned int len; } Src_6150;
typedef struct Tok_6150 { Src_6150* s; unsigned int pos; unsigned char empty; } Tok_6150;
Tok_6150* cSkaAnimationSet_cMyIStream_opShr(Tok_6150* self, Str_6150* out); /* gsynth: defined below */
#pragma cplusplus on
#pragma inline_depth(8)
extern "C" {struct StrP_5580 { unsigned int word; unsigned int length; char* data; };
typedef struct Str2_5580 { unsigned int word; unsigned int length; char* data; } Str2_5580;
typedef struct Src_5580 { char* data; unsigned int len; } Src_5580;
typedef struct Tok_5580 { Src_5580* s; unsigned int pos; unsigned char empty; } Tok_5580;
typedef struct Vec_5580 { unsigned int cap; unsigned int count; int* data; } Vec_5580;
typedef struct Skas_5580 { float f0; Vec_5580 keys; char pad10[0x24]; Vec_5580 clips; } Skas_5580;
#if REGION_KOR
static inline int*& Data_5580(Vec_5580* v) { return v->data; }
#define KDATA_5580(v) Data_5580(&(v))
#else

#undef KDATA_5580 /* merge_units */
#define KDATA_5580(v) ((v).data)
#endif
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(StrP_5580* s, char* c);
#endif /* merge_units */
namespace mu_func_003B5580 { extern "C" void std_basic_string_char_char_traits_char_ctor_charP(StrP_5580* s, char* c); } /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP mu_func_003B5580::std_basic_string_char_char_traits_char_ctor_charP /* merge_units */




#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_assign_basicstringR(StrP_5580* d, StrP_5580* s);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_assign_basicstringR(void*, void*); /* merge_units */
namespace mu_func_003B5580 { extern "C" void std_basic_string_char_char_traits_char_assign_basicstringR(StrP_5580* d, StrP_5580* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR mu_func_003B5580::std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */




#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_opAddAssign(StrP_5580* s, char c);
#endif /* merge_units */
struct SsoString; /* merge_units */
void* std_basic_string_char_char_traits_char_opAddAssign(SsoString* str, char c); /* merge_units */
namespace mu_func_003B5580 { extern "C" void std_basic_string_char_char_traits_char_opAddAssign(StrP_5580* s, char c); } /* merge_units */
#define std_basic_string_char_char_traits_char_opAddAssign mu_func_003B5580::std_basic_string_char_char_traits_char_opAddAssign /* merge_units */



extern int std_basic_string_char_char_traits_char_compare_charP(StrP_5580* s, char* c);
extern void cString_ctor_void(Str2_5580* s);
extern void* String_Dtor_138350(void* s, short f);
#if 0 /* merge_units */
extern Tok_5580* cSkaAnimationSet_cMyIStream_opShr(Tok_5580* self, Str2_5580* out);
#endif /* merge_units */
Tok_6150* cSkaAnimationSet_cMyIStream_opShr(Tok_6150* self, Str_6150* out); /* merge_units */
namespace mu_func_003B5580 { extern "C" Tok_5580* cSkaAnimationSet_cMyIStream_opShr(Tok_5580* self, Str2_5580* out); } /* merge_units */
#define cSkaAnimationSet_cMyIStream_opShr mu_func_003B5580::cSkaAnimationSet_cMyIStream_opShr /* merge_units */




extern char* cString_CStr(Str2_5580* s);
extern int atoi(const char* s);
extern long long atof(char* s);
extern float SoftFloat_DoubleToFloat(long long a);
#if 0 /* merge_units */
extern int cString_Length(StrP_5580* s);
#endif /* merge_units */
namespace mu_func_003B5580 { extern "C" int cString_Length(StrP_5580* s); } /* merge_units */
#define cString_Length mu_func_003B5580::cString_Length /* merge_units */




#if 0 /* merge_units */
extern char* cString_opCast_constcharPtr(StrP_5580* s);
#endif /* merge_units */
namespace mu_func_003B5580 { extern "C" char* cString_opCast_constcharPtr(StrP_5580* s); } /* merge_units */
#define cString_opCast_constcharPtr mu_func_003B5580::cString_opCast_constcharPtr /* merge_units */




extern int std_vector_imp_cString4_insert(Vec_5580* v, int* pos, int n, char* value);
extern void opAdd_cStringR_charP(StrP_5580* out, StrP_5580* a, char* b);
extern char* std_basic_string_char_char_traits_char_c_str(StrP_5580* s);
extern unsigned int* cHogFile_GetBlock_charP_bool(void* o, char* name, int n);
#if 0 /* merge_units */
extern void cSkaAnimationSet_CreateNode_cString16NR_cSkaAnimDataR(int* out, void* self, char* name, unsigned int* clip);
#endif /* merge_units */
namespace mu_func_003B5580 { extern "C" void cSkaAnimationSet_CreateNode_cString16NR_cSkaAnimDataR(int* out, void* self, char* name, unsigned int* clip); } /* merge_units */
#define cSkaAnimationSet_CreateNode_cString16NR_cSkaAnimDataR mu_func_003B5580::cSkaAnimationSet_CreateNode_cString16NR_cSkaAnimDataR /* merge_units */




#if 0 /* merge_units */
extern void std_vector_imp_cString4_reserve(Vec_5580* v, unsigned int n);
#endif /* merge_units */
struct Vec_3B7270; /* merge_units */
void std_vector_imp_cString4_reserve(Vec_3B7270* v0, unsigned int n0); /* merge_units */
namespace mu_func_003B5580 { extern "C" void std_vector_imp_cString4_reserve(Vec_5580* v, unsigned int n); } /* merge_units */
#define std_vector_imp_cString4_reserve mu_func_003B5580::std_vector_imp_cString4_reserve /* merge_units */

extern void std_vector_pod_int_reserve(Vec_5580* v, int n);
extern char D_004BD008[];
extern char D_00499C70[];
extern char D_004BCD80[];
extern char D_004BCD90[];
extern char D_004BCDA0[];
extern char D_004BCDC0[];
extern char D_004BCDD0[];
extern char D_004BCDE0[];
#define isspace_(c) ((D_00499C70 + 1)[c] & 8)

}struct Str_5580 : StrP_5580 { Str_5580() { int i; unsigned int* p = &word; for (i = 0; i < 3; i++) *p++ = 0; } __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Str_5580() { String_Dtor(this, 0); } };
static inline void Str_Init(StrP_5580* s) { s->word = 0; s->length = 0; s->data = 0; }

static inline void ReadToken(Tok_5580* self, StrP_5580* out)
{
    int started;
    {
        StrP_5580 t;
        std_basic_string_char_char_traits_char_ctor_charP(&t, D_004BD008);
        std_basic_string_char_char_traits_char_assign_basicstringR(out, &t);
        String_Dtor(&t, 0);
    }
    started = 0;
    if (self->s) {
        for (; self->pos < self->s->len; self->pos++) {
            char c = self->s->data[self->pos];
            int sp = isspace_(c) != 0;
            if (!(unsigned char)started && !sp) started = 1;
            if ((unsigned char)started == 1) {
                if (sp) break;
                std_basic_string_char_char_traits_char_opAddAssign(out, c);
            }
        }
    }
    self->empty = (unsigned char)started == 0;
}

static inline int ReadInt0(Tok_5580* tok)
{
    int r;
    Str2_5580 t;
    cString_ctor_void(&t);
    cSkaAnimationSet_cMyIStream_opShr(tok, &t);
    r = atoi(cString_CStr(&t));
    String_Dtor_138350(&t, -1);
    return r;
}

static inline void ReadFloat0(Tok_5580* tok, float* out)
{
    Str2_5580 t;
    cString_ctor_void(&t);
    cSkaAnimationSet_cMyIStream_opShr(tok, &t);
    *out = SoftFloat_DoubleToFloat(atof(cString_CStr(&t)));
    String_Dtor_138350(&t, -1);
}

static inline int ReadInt(Tok_5580* tok) { return ReadInt0(tok); }
static inline void ReadFloat(Tok_5580* tok, float* out) { ReadFloat0(tok, out); }

#define RET return

extern "C" void cSkaAnimationSet_InitWithSkasFile(Skas_5580* self, Tok_5580* tok, void* list)
{
    char key[4];
    int clipRes;
    Str_5580 a;
    Str_5580 b;
    Str_5580 c;
    StrP_5580 tmp;
    int count;
    unsigned int pass;
    count = 0;
    for (pass = 0; pass < 2; pass++) {
        int state = 0;
        int nKeys = 0;
        int nClips = 0;
        while (!tok->empty) {
            ReadToken(tok, &a);
            switch (state) {
            case 0:
                if (!tok->empty) {
                    if (std_basic_string_char_char_traits_char_compare_charP(&a, D_004BCD80) == 0) {
                        ReadToken(tok, &a);
                        if (!tok->empty && std_basic_string_char_char_traits_char_compare_charP(&a, D_004BCD90) == 0) state++;
                        else RET;
                    } else {
                        if (std_basic_string_char_char_traits_char_compare_charP(&a, D_004BCDA0) == 0 || std_basic_string_char_char_traits_char_compare_charP(&a, D_004BCDC0) == 0) RET;
                    }
                } else RET;
                break;
            case 1:
                if (!tok->empty) {
                    if (std_basic_string_char_char_traits_char_compare_charP(&a, D_004BCDD0) == 0) {
                        count = ReadInt(tok);
                        if (!tok->empty) {
                            state++;
                            if (count > 1) RET;
                        } else RET;
                        break;
                    }
                } else RET;
                if (std_basic_string_char_char_traits_char_compare_charP(&a, D_004BCDA0) != 0) break;
                state++;            case 2:
                if (!tok->empty) {
                    if (std_basic_string_char_char_traits_char_compare_charP(&a, D_004BCDA0) == 0) {
                        ReadFloat(tok, &self->f0);
                        if (!tok->empty) state++;
                        else RET;
                    } else {
                        if (std_basic_string_char_char_traits_char_compare_charP(&a, D_004BCDC0) == 0) RET;
                    }
                } else RET;
                break;
            case 3:
                if (!tok->empty) {
                    if (std_basic_string_char_char_traits_char_compare_charP(&a, D_004BCDE0) == 0) {
                        ReadToken(tok, &a);
                        if (!tok->empty) {
                            switch (pass) {
                            case 0:
                                nKeys++;
                                break;
                            case 1: {
                                int i;
                                for (i = 0; i < sizeof(key); i++)
                                    key[i] = (i < cString_Length(&a)) ? cString_opCast_constcharPtr(&a)[i] : 0;
                                std_vector_imp_cString4_insert(&self->keys, KDATA_5580(self->keys) + self->keys.count, 1, key);
                                break;
                            }
                            }
                        } else RET;
                    } else if (std_basic_string_char_char_traits_char_compare_charP(&a, D_004BCDC0) == 0) {
                        ReadToken(tok, &a);
                        if (!tok->empty) {
                            switch (pass) {
                            case 0:
                                nClips++;
                                break;
                            case 1: {
                                unsigned int* clip;
                                if (count > 0) {
                                    std_basic_string_char_char_traits_char_assign_basicstringR(&c, &a);
                                    ReadToken(tok, &a);
                                }
                                opAdd_cStringR_charP(&tmp, &a, D_004BCD78);
                                std_basic_string_char_char_traits_char_assign_basicstringR(&b, &tmp);
                                String_Dtor(&tmp, 0);
                                clip = cHogFile_GetBlock_charP_bool(list, std_basic_string_char_char_traits_char_c_str(&b), 0);
                                if (!clip) RET;
                                if (*clip > 3) RET;
                                if (count > 0) {
                                    char name[0x30];
                                    int i;
                                    for (i = 0; i < 0x2F; i++)
                                        name[i] = (i < cString_Length(&c)) ? cString_opCast_constcharPtr(&c)[i] : 0;
                                    name[i] = 0;
                                    cSkaAnimationSet_CreateNode_cString16NR_cSkaAnimDataR(&clipRes, self, name, clip);
                                }
                                break;
                            }
                            }
                        } else RET;
                    } else if (std_basic_string_char_char_traits_char_compare_charP(&a, D_004BCD80) == 0 || std_basic_string_char_char_traits_char_compare_charP(&a, D_004BCDA0) == 0) {
                        RET;
                    }
                }
                break;
            }
        }
        if (pass == 0) {
            std_vector_imp_cString4_reserve(&self->keys, nKeys);
            std_vector_pod_int_reserve(&self->clips, nClips);
            tok->pos = 0;
            tok->empty = 0;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
#undef std_basic_string_char_char_traits_char_opAddAssign /* merge_units */
#undef cSkaAnimationSet_cMyIStream_opShr /* merge_units */
#undef cString_Length /* merge_units */
#undef cString_opCast_constcharPtr /* merge_units */
#undef cSkaAnimationSet_CreateNode_cString16NR_cSkaAnimDataR /* merge_units */
#undef std_vector_imp_cString4_reserve /* merge_units */
static inline void merge_flush_func_003B5580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B5580 */

/* merge_units: begin func_003B6150 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(Str_6150* s, char* c);
#endif /* merge_units */




#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_assign_basicstringR(Str_6150* d, Str_6150* s);
#endif /* merge_units */




#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_opAddAssign(Str_6150* s, char c);
#endif /* merge_units */




Tok_6150* cSkaAnimationSet_cMyIStream_opShr(Tok_6150* self, Str_6150* out)
{ extern void std_basic_string_char_char_traits_char_ctor_charP(Str_6150* s, char* c); extern void std_basic_string_char_char_traits_char_assign_basicstringR(Str_6150* d, Str_6150* s); extern void std_basic_string_char_char_traits_char_opAddAssign(Str_6150* s, char c); /* merge_units */
    int started;
    {
        Str_6150 t;
        std_basic_string_char_char_traits_char_ctor_charP(&t, D_004BD008);
        std_basic_string_char_char_traits_char_assign_basicstringR(out, &t);
        String_Dtor(&t, 0);
    }
    started = 0;
    if (self->s) {
        for (; self->pos < self->s->len; self->pos++) {
            char c = self->s->data[self->pos];
            int sp = isspace_(c) != 0;
            if (!(unsigned char)started && !sp) started = 1;
            if ((unsigned char)started == 1) {
                if (sp) break;
                std_basic_string_char_char_traits_char_opAddAssign(out, c);
            }
        }
    }
    self->empty = (unsigned char)started == 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B6150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6150 */

/* merge_units: begin func_003B6270 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Load a SKA clip by (a, b) key, then finish registering it. */
struct Key_3B6270 { int a; int b; };
struct Desc_3B6270 { Key_3B6270* key; int n; unsigned char flag; };

extern "C" {
#if 0 /* merge_units */
void cSkaAnimationSet_InitWithSkasFile(void* self, Desc_3B6270* d, void* arg);
#endif /* merge_units */
namespace mu_func_003B6270 { extern "C" void cSkaAnimationSet_InitWithSkasFile(void* self, Desc_3B6270* d, void* arg); } /* merge_units */
#define cSkaAnimationSet_InitWithSkasFile mu_func_003B6270::cSkaAnimationSet_InitWithSkasFile /* merge_units */




#if 0 /* merge_units */
void cSkaAnimationSet_AddAllAnimationsFromSkaHog(void* self, void* arg);
#endif /* merge_units */
namespace mu_func_003B6270 { extern "C" void cSkaAnimationSet_AddAllAnimationsFromSkaHog(void* self, void* arg); } /* merge_units */
#define cSkaAnimationSet_AddAllAnimationsFromSkaHog mu_func_003B6270::cSkaAnimationSet_AddAllAnimationsFromSkaHog /* merge_units */



}

extern "C" void cSkaAnimationSet_InitWithSkasFile_And_AddAllAnimationsFromSkaHog(void* self, int a, int b, void* arg)
{
    Key_3B6270 key;
    Desc_3B6270 d;
    key.b = 0;
    key.a = a;
    key.b = b;
    d.key = &key;
    d.n = 0;
    d.flag = 0;
    cSkaAnimationSet_InitWithSkasFile(self, &d, arg);
    cSkaAnimationSet_AddAllAnimationsFromSkaHog(self, arg);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSkaAnimationSet_InitWithSkasFile /* merge_units */
#undef cSkaAnimationSet_AddAllAnimationsFromSkaHog /* merge_units */
static inline void merge_flush_func_003B6270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6270 */

/* merge_units: begin func_003B62E0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* cSkaAnimationSet_dtor: skeleton-set destructor (ska.cc): delete the owned objects of the vector at
 * +0x34, free the map values at +0x44 and the buffers of the vector at +0x14, run the member
 * destructors and free the object when the delete flag is positive. */

struct Obj { virtual void Destroy(int flag); };
struct It { void* p; };
struct Raw { void* p; };
struct MapNode { char pad[0x30]; void* value; };

struct SkSet {
    int x0;
    char v4[0x10];
    char v14[0x10];
    char v24[0x10];
    char v34[0x10];
    char m44[0x10];
};

extern "C" {
#if 0 /* merge_units */
extern char D_004BCD70[];
#endif /* merge_units */
#define D_004BCD70 (*(char (*)[])&D_004BCD70) /* merge_units */

void operator_delete(void* p);
#if 0 /* merge_units */
void* std_vector_imp_cSkaNodePtr_1_begin(void* v);
#endif /* merge_units */
int std_vector_imp_cSkaNodePtr_1_begin(char* self); /* merge_units */
namespace mu_func_003B62E0 { extern "C" void* std_vector_imp_cSkaNodePtr_1_begin(void* v); } /* merge_units */
#define std_vector_imp_cSkaNodePtr_1_begin mu_func_003B62E0::std_vector_imp_cSkaNodePtr_1_begin /* merge_units */


#if 0 /* merge_units */
void std_vector_cSkaNodePtr_pointer2iterator(It* out, void* v, void* const& r);
#endif /* merge_units */
void std_vector_cSkaNodePtr_pointer2iterator(Iter* out, void* self, Iter* src); /* merge_units */
namespace mu_func_003B62E0 { extern "C" void std_vector_cSkaNodePtr_pointer2iterator(It* out, void* v, void* const& r); } /* merge_units */
#define std_vector_cSkaNodePtr_pointer2iterator mu_func_003B62E0::std_vector_cSkaNodePtr_pointer2iterator /* merge_units */


#if 0 /* merge_units */
Raw std_vector_cSkaNodePtr_end(void* v);
#endif /* merge_units */
void std_vector_cSkaNodePtr_end(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_003B62E0 { extern "C" Raw std_vector_cSkaNodePtr_end(void* v); } /* merge_units */
#define std_vector_cSkaNodePtr_end mu_func_003B62E0::std_vector_cSkaNodePtr_end /* merge_units */


#if 0 /* merge_units */
void cArray_cSkaNodePtr_Iterator_ctor(It* out, const Raw& r);
#endif /* merge_units */
Word* cArray_cSkaNodePtr_Iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_003B62E0 { extern "C" void cArray_cSkaNodePtr_Iterator_ctor(It* out, const Raw& r); } /* merge_units */
#define cArray_cSkaNodePtr_Iterator_ctor mu_func_003B62E0::cArray_cSkaNodePtr_Iterator_ctor /* merge_units */


#if 0 /* merge_units */
void std_tree_pair_cString16N_value_compare_cAllocator_pair_begin(It* out, void* m);
#endif /* merge_units */
void std_tree_pair_cString16N_value_compare_cAllocator_pair_begin(Iter* out, Tree* t); /* merge_units */
namespace mu_func_003B62E0 { extern "C" void std_tree_pair_cString16N_value_compare_cAllocator_pair_begin(It* out, void* m); } /* merge_units */
#define std_tree_pair_cString16N_value_compare_cAllocator_pair_begin mu_func_003B62E0::std_tree_pair_cString16N_value_compare_cAllocator_pair_begin /* merge_units */


#if 0 /* merge_units */
void std_tree_pair_cString16N_value_compare_cAllocator_pair_end(It* out, void* m);
#endif /* merge_units */
void std_tree_pair_cString16N_value_compare_cAllocator_pair_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_003B62E0 { extern "C" void std_tree_pair_cString16N_value_compare_cAllocator_pair_end(It* out, void* m); } /* merge_units */
#define std_tree_pair_cString16N_value_compare_cAllocator_pair_end mu_func_003B62E0::std_tree_pair_cString16N_value_compare_cAllocator_pair_end /* merge_units */


void std_red_black_tree_1_increment(It* it);
#if 0 /* merge_units */
void* std_vector_imp_charPtr_1_begin(void* v);
#endif /* merge_units */
int std_vector_imp_charPtr_1_begin(char* self); /* merge_units */
namespace mu_func_003B62E0 { extern "C" void* std_vector_imp_charPtr_1_begin(void* v); } /* merge_units */
#define std_vector_imp_charPtr_1_begin mu_func_003B62E0::std_vector_imp_charPtr_1_begin /* merge_units */


#if 0 /* merge_units */
void* std_vector_imp_charPtr_1_end(void* v);
#endif /* merge_units */
int* std_vector_imp_charPtr_1_end(PtrVec* v); /* merge_units */
namespace mu_func_003B62E0 { extern "C" void* std_vector_imp_charPtr_1_end(void* v); } /* merge_units */
#define std_vector_imp_charPtr_1_end mu_func_003B62E0::std_vector_imp_charPtr_1_end /* merge_units */


#if 0 /* merge_units */
void std_vector_charPtr_pointer2iterator(It* out, void* v, void* const& r);
#endif /* merge_units */
void std_vector_charPtr_pointer2iterator(Iter* out, void* self, Iter* src); /* merge_units */
namespace mu_func_003B62E0 { extern "C" void std_vector_charPtr_pointer2iterator(It* out, void* v, void* const& r); } /* merge_units */
#define std_vector_charPtr_pointer2iterator mu_func_003B62E0::std_vector_charPtr_pointer2iterator /* merge_units */


void std_map_cString16N_2_cSkaAnimationBlendPtr_cAllocator_pair_dtor(void* p, int flag);
void std_vector_cSkaNodePtr_dtor(void* p, int flag);
void std_map_cString16N_3_int_cAllocator_pair_dtor(void* p, int flag);
void std_vector_charPtr_dtor_void(void* p, int flag);
void std_vector_deleter_cString4_dtor(void* p, int flag);
SkSet* cSkaAnimationSet_dtor(SkSet* s, short flag);
}

static inline Raw MkRaw(void* p) { Raw r; r.p = p; return r; }
static inline int Eq(void* a, void* b) { return a == b; }

#pragma bool off
SkSet* cSkaAnimationSet_dtor(SkSet* s, short flag)
{
    It itB;
    if (s) {
        {
            It e;
            It b;
            Obj* o;
            Obj** it;
            std_vector_cSkaNodePtr_pointer2iterator(&b, s->v34, std_vector_imp_cSkaNodePtr_1_begin(s->v34));
            it = (Obj**)b.p;
            while ((cArray_cSkaNodePtr_Iterator_ctor(&e, std_vector_cSkaNodePtr_end(s->v34)), Eq(it, e.p) ^ 1)) {
                o = *it;
                {
                    AllocGuard g;
                    o->Destroy(-1);
                    cMemMan_Deallocate(0, o, D_004BCD70, 0x35);
                }
                it++;
            }
        }
        {
            It b;
            It e;
            MapNode* end;
            std_tree_pair_cString16N_value_compare_cAllocator_pair_begin(&b, s->m44);
            itB = b;
            std_tree_pair_cString16N_value_compare_cAllocator_pair_end(&e, s->m44);
            end = (MapNode*)e.p;
            while (Eq(itB.p, end) ^ 1) {
                void* v = ((MapNode*)itB.p)->value;
                {
                    AllocGuard g;
                    cMemMan_Deallocate(0, v, D_004BCD70, 0x42);
                }
                std_red_black_tree_1_increment(&itB);
            }
        }
        {
            It b;
            It e;
            void** it;
            void** end;
            std_vector_charPtr_pointer2iterator(&b, s->v14, std_vector_imp_charPtr_1_begin(s->v14));
            it = (void**)b.p;
            std_vector_charPtr_pointer2iterator(&e, s->v14, std_vector_imp_charPtr_1_end(s->v14));
            end = (void**)e.p;
            /* volatile: retail re-reads e.p for the entry test (end is loaded in the delay slot) */
            if (Eq(it, *(void** volatile*)&e.p) ^ 1) {
                do {
                    void* v = *it;
                    {
                        AllocGuard g;
                        cMemMan_Deallocate(0, v, D_004BCD70, 0x4F);
                    }
                    it++;
                } while (Eq(it, end) ^ 1);
            }
        }
        if (s->m44) std_map_cString16N_2_cSkaAnimationBlendPtr_cAllocator_pair_dtor(s->m44, -1);
        if (s->v34) std_vector_cSkaNodePtr_dtor(s->v34, -1);
        if (s->v24) std_map_cString16N_3_int_cAllocator_pair_dtor(s->v24, -1);
        if (s->v14) std_vector_charPtr_dtor_void(s->v14, -1);
        { void* p = s->v4; if (p) if (p) if (p) std_vector_deleter_cString4_dtor(p, 0); }
        if (flag > 0) operator_delete(s);
    }
    return s;
}
#undef D_004BCD70 /* merge_units */
#undef std_vector_imp_cSkaNodePtr_1_begin /* merge_units */
#undef std_vector_cSkaNodePtr_pointer2iterator /* merge_units */
#undef std_vector_cSkaNodePtr_end /* merge_units */
#undef cArray_cSkaNodePtr_Iterator_ctor /* merge_units */
#undef std_tree_pair_cString16N_value_compare_cAllocator_pair_begin /* merge_units */
#undef std_tree_pair_cString16N_value_compare_cAllocator_pair_end /* merge_units */
#undef std_vector_imp_charPtr_1_begin /* merge_units */
#undef std_vector_imp_charPtr_1_end /* merge_units */
#undef std_vector_charPtr_pointer2iterator /* merge_units */
static inline void merge_flush_func_003B62E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B62E0 */

/* merge_units: begin func_003B6690 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


int* std_vector_imp_charPtr_1_end(PtrVec* v) {
    return v->data + v->count;
}

void std_vector_charPtr_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

int std_vector_imp_charPtr_1_begin(char* self) {
    return *(int*)(self + 8);
}

void std_tree_pair_cString16N_value_compare_cAllocator_pair_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

void std_tree_pair_cString16N_value_compare_cAllocator_pair_begin(Iter* out, Tree* t) {
    out->p = t->leftmost;
}

Word* cArray_cSkaNodePtr_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_vector_cSkaNodePtr_end(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

void std_vector_cSkaNodePtr_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

int std_vector_imp_cSkaNodePtr_1_begin(char* self) {
    return *(int*)(self + 8);
}
static inline void merge_flush_func_003B6690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6690 */

/* merge_units: begin func_003B6740 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_003B6740 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_003B6740::cMemMan_Allocate /* merge_units */


extern char D_004DFD80[];
extern char D_004DFBD0[];
}
struct M1EEDC0 { void* vtable; int w4, w8, wC, w10, w14, w18, w1C; char b20; int w24; };
extern "C" M1EEDC0* cSkaAnimEventMessage_Clone(M1EEDC0* self)
{
    M1EEDC0* p;
    {
        AllocGuard guard;
        p = (M1EEDC0*)cMemMan_Allocate(0, 0x28, "ska.hh", 0xCC2);
    }
    if (p) {
        p->vtable = D_004DFD80;
        p->w4 = self->w4;
        p->w8 = self->w8;
        p->wC = self->wC;
        p->w10 = self->w10;
        p->w14 = self->w14;
        p->w18 = self->w18;
        p->w1C = self->w1C;
        p->b20 = self->b20;
        p->vtable = D_004DFBD0;
        p->w24 = self->w24;
    }
    return p;
}
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_003B6740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6740 */

/* merge_units: begin func_003B6840 */
#pragma push /* merge_units */
#pragma cplusplus on

struct E_6840 { char a[0x10]; char b[0x170]; };
struct V_6840 { unsigned int cap; unsigned int count; E_6840* data; };
typedef struct Err_6840 { char pad[0xC]; void* stream; } Err_6840;
extern "C" {
extern struct TStrErr* _impure_ptr;
extern char D_004BC4E0[];
extern char D_004BCFB8[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);

void Libc_Abort(void);
#if 0 /* merge_units */
void Libc_Fprintf(void* s, char* msg);
#endif /* merge_units */
void Libc_Fprintf(int stream, const char* msg); /* merge_units */
namespace mu_func_003B6840 { extern "C" void Libc_Fprintf(void* s, char* msg); } /* merge_units */
#define Libc_Fprintf mu_func_003B6840::Libc_Fprintf /* merge_units */


void* opNew_uint_voidP(int size, void* p);
#if 0 /* merge_units */
void cSkaAnimAnchorListEntry_ctor(void* d, E_6840* s);
#endif /* merge_units */
struct Obj178; /* merge_units */
Obj178* cSkaAnimAnchorListEntry_ctor(Obj178* self, Obj178* other); /* merge_units */
namespace mu_func_003B6840 { extern "C" void cSkaAnimAnchorListEntry_ctor(void* d, E_6840* s); } /* merge_units */
#define cSkaAnimAnchorListEntry_ctor mu_func_003B6840::cSkaAnimAnchorListEntry_ctor /* merge_units */




#if 0 /* merge_units */
void cString4_opAssign(void* d, E_6840* s);
#endif /* merge_units */
Word* cString4_opAssign(Word* dst, Word* src); /* merge_units */
namespace mu_func_003B6840 { extern "C" void cString4_opAssign(void* d, E_6840* s); } /* merge_units */
#define cString4_opAssign mu_func_003B6840::cString4_opAssign /* merge_units */


#if 0 /* merge_units */
void cSkaAnimAnchor_opAssign(void* d, void* s);
#endif /* merge_units */
struct S6DC0; /* merge_units */
S6DC0* cSkaAnimAnchor_opAssign(S6DC0* d, S6DC0* s); /* merge_units */
namespace mu_func_003B6840 { extern "C" void cSkaAnimAnchor_opAssign(void* d, void* s); } /* merge_units */
#define cSkaAnimAnchor_opAssign mu_func_003B6840::cSkaAnimAnchor_opAssign /* merge_units */


void* cSkaAnimAnchorListEntry_dtor(void* p, short flag);
void std_vector_deleter_cSkaAnimAnchorListEntry_clear(V_6840* v);
void opDelete_cSkaAnimAnchorListEntryP_int_bool_charP_etc(void* p, int a, int b, char* file, int line);
}

static inline const unsigned int& Min_6840(const unsigned int& a, const unsigned int& b) { return (b < a) ? b : a; }
static inline E_6840* Alloc_6840(unsigned int n) { AllocGuard g; return (E_6840*)cMemMan_Allocate(0, n * sizeof(E_6840), D_004BCFB8, 0x5C); }

extern "C" void std_vector_imp_cSkaAnimAnchorListEntry_do_assign(V_6840* v, E_6840* first, E_6840* last)
{
    unsigned int n = last - first;
    if (n <= v->cap) {
        E_6840* e = v->data + Min_6840(n, v->count);
        E_6840* p = v->data;
        for (; p < e; p++, first++) {
            cString4_opAssign(p, first);
            cSkaAnimAnchor_opAssign(p->b, first->b);
        }
        if (n < v->count) {
            E_6840* end = v->data + v->count;
            for (; p < end; p++) cSkaAnimAnchorListEntry_dtor(p, -1);
            v->count = n;
        } else if (v->count < n) {
            for (; first != last; first++, p++) {
                void* o = opNew_uint_voidP(sizeof(E_6840), p);
                if (o) cSkaAnimAnchorListEntry_ctor(o, first);
                v->count++;
            }
        }
    } else {
        if (n > 0x40000) {
            Libc_Fprintf(((Err_6840*)_impure_ptr)->stream, "vector::assign length error\n");
            Libc_Abort();
        }
        std_vector_deleter_cSkaAnimAnchorListEntry_clear(v);
        if (v->data) {
            if (v->data) opDelete_cSkaAnimAnchorListEntryP_int_bool_charP_etc(v->data, 0, 0, D_004BC4E0, 0x64);
            v->data = 0;
            v->cap = 0;
        }
        {
            E_6840** pdata = &v->data;
            *pdata = Alloc_6840(n);
        }
        v->cap = n;
        {
            E_6840* p = v->data;
            for (; first != last; first++, p++) {
                void* o = opNew_uint_voidP(sizeof(E_6840), p);
                if (o) cSkaAnimAnchorListEntry_ctor(o, first);
                v->count++;
            }
        }
    }
}
#undef Libc_Fprintf /* merge_units */
#undef cSkaAnimAnchorListEntry_ctor /* merge_units */
#undef cString4_opAssign /* merge_units */
#undef cSkaAnimAnchor_opAssign /* merge_units */
static inline void merge_flush_func_003B6840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6840 */

/* merge_units: begin func_003B6B20 */
#pragma push /* merge_units */
typedef struct Body {
    char part0[0xD0];
    float fD0;
    char padD4[0xC];
    char partE0[0x10];
    char partF0[0x10];
    float f100;
    char pad104[0xC];
    char part110[0x40];
    char part150[0x10];
    int i160;
    int i164;
} Body;

typedef struct Obj178 {
    int id;
    char pad[0xC];
    Body body;
} Obj178;

#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNode_ctor_cSkaAnimAnchorTreeNodeR(void*, void*);
#endif /* merge_units */
SkaRecordB0 * cSkaAnimAnchor_TreeNode_ctor_cSkaAnimAnchorTreeNodeR(); /* merge_units */


extern void cQuaternion_ctor_cQuaternionR(void*, void*);
extern void cVector_ctor_cVectorR(void*, void*);
#if 0 /* merge_units */
extern void cArray_FixedSize_cVector_4_ctor_cArrayFixedSizeR(void*, void*);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct M; /* merge_units */
#pragma pop /* merge_units */
struct M* cArray_FixedSize_cVector_4_ctor_cArrayFixedSizeR(struct M* d, const struct M* s); /* merge_units */



/* Assignment operator: copies each member. */
Obj178* cSkaAnimAnchorListEntry_ctor(Obj178* self, Obj178* other) { extern void cArray_FixedSize_cVector_4_ctor_cArrayFixedSizeR(void*, void*); /* merge_units */
    Body* d;
    self->id = other->id;
    d = &self->body;
    cSkaAnimAnchor_TreeNode_ctor_cSkaAnimAnchorTreeNodeR(d->part0, other->body.part0);
    d->fD0 = other->body.fD0;
    cQuaternion_ctor_cQuaternionR(d->partE0, other->body.partE0);
    cVector_ctor_cVectorR(d->partF0, other->body.partF0);
    d->f100 = other->body.f100;
    cArray_FixedSize_cVector_4_ctor_cArrayFixedSizeR(d->part110, other->body.part110);
    cQuaternion_ctor_cQuaternionR(d->part150, other->body.part150);
    d->i160 = other->body.i160;
    d->i164 = other->body.i164;
    return self;
}
static inline void merge_flush_func_003B6B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6B20 */

/* merge_units: begin func_003B6BC0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* 4x4 matrix copy constructor: the explicit do/while walk is the empty V ctor loop over the rows,
   the goto loop reproduces retail's jump-to-test copy loop; lq/sq quad copy as asm. */
struct V_003B6BC0 {
    float x, y, z, w;
    V_003B6BC0() {}
} __attribute__((aligned(16)));
static inline void QCopy(V_003B6BC0* pd, const V_003B6BC0* ps) { __int128 q; asm { lq q, 0(ps); sq q, 0(pd) } }
struct M {
    V_003B6BC0 r[4];
};
#pragma push
#pragma opt_unroll_loops off
extern "C" M* cArray_FixedSize_cVector_4_ctor_cArrayFixedSizeR(M* d, const M* s)
{
    V_003B6BC0* p = d->r;
    V_003B6BC0* e = d->r + 4;
    do { p++; } while (p != e);
    {
        int i = 0;
        goto test;
    loop:
        QCopy(&d->r[(unsigned)i], &s->r[(unsigned)i]);
        i++;
    test:
        if (i <= 3) goto loop;
    }
    return d;
}
#pragma pop
static inline void merge_flush_func_003B6BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6BC0 */

/* merge_units: begin func_003B6C20 */
#pragma push /* merge_units */
extern SkaFlaggedVec* std_vector_pod_int_ctor(SkaFlaggedVec* dst, SkaFlaggedVec* src);
extern SkaFlaggedVec* cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor_cArrayR(SkaFlaggedVec* dst, SkaFlaggedVec* src);
#if 0 /* merge_units */
extern SkaRecordB0* cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR(SkaRecordB0* dst, SkaRecordB0* src);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct R; /* merge_units */
#pragma pop /* merge_units */
struct R* cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR(struct R* d, const struct R* s); /* merge_units */






/* Copy-construct: base part, word +0xB0, flagged array +0xB4. */
SkaRecordB0* cSkaAnimAnchor_TreeNode_ctor_cSkaAnimAnchorTreeNodeR(SkaRecordB0* dst, SkaRecordB0* src) { extern SkaRecordB0* cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR(SkaRecordB0* dst, SkaRecordB0* src); /* merge_units */
    cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR(dst, src);
    dst->unkB0 = src->unkB0;
    cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor_cArrayR(&dst->unkB4, &src->unkB4);
    return dst;
}

/* Copy-construct: copy the array part, then the flag byte. */
SkaFlaggedVec* cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor_cArrayR(SkaFlaggedVec* dst, SkaFlaggedVec* src) {
    std_vector_pod_int_ctor(dst, src);
    dst->flag = src->flag;
    return dst;
}
static inline void merge_flush_func_003B6C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6C20 */

/* merge_units: begin func_003B6CB0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* lq/sq quad copy written as GCC-style volatile asm; the unused `xx` reproduces retail's dead addiu */
struct V_003B6CB0 { float x, y, z, w; V_003B6CB0& operator=(const V_003B6CB0& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; } } __attribute__((aligned(16)));
struct G0 { V_003B6CB0 m0; V_003B6CB0 m1; };
struct G2 { V_003B6CB0 m0; V_003B6CB0 m1; V_003B6CB0 m2; V_003B6CB0 m3; };
struct G4 { V_003B6CB0 m0; V_003B6CB0 m1; };
struct R { G0 g0; V_003B6CB0 g1; G2 g2; V_003B6CB0 g3; G4 g4; unsigned char a, b, c; };
extern "C" R* cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR(R* d, const R* s);
R* cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR(R* d, const R* s) { *d = *s; return d; }
static inline void merge_flush_func_003B6CB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6CB0 */

/* merge_units: begin func_003B6DC0 */
#pragma push /* merge_units */
#pragma cplusplus on
static inline void Q6DC0(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
struct V_003B6DC0 { float x, y, z, w; V_003B6DC0& operator=(const V_003B6DC0& o) { V_003B6DC0* d = this; Q6DC0(d, &o); return *this; } } __attribute__((aligned(16)));
struct W { float x, y, z, w; W& operator=(const W& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ Q6DC0(this, &o); return *this; } } __attribute__((aligned(16)));
struct S6DC0 {
    char pad0[0xD0];
    float fD0;
    V_003B6DC0 vE0;
    W vF0;
    float f100;
    V_003B6DC0 v110[4];
    W v150;
    int i160;
    int i164;
    V_003B6DC0& Get(int i) { return ((V_003B6DC0*)((char*)this + 0x110))[i]; }
};
#if 0 /* merge_units */
extern "C" void cTreeNode_cSkaAnimAnchor_TreeNodeData_opAssign(S6DC0* d, S6DC0* s);
#endif /* merge_units */
struct RecC0; /* merge_units */
extern "C" RecC0* cTreeNode_cSkaAnimAnchor_TreeNodeData_opAssign(RecC0* dst, RecC0* src); /* merge_units */
namespace mu_func_003B6DC0 { extern "C" void cTreeNode_cSkaAnimAnchor_TreeNodeData_opAssign(S6DC0* d, S6DC0* s); } /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_opAssign mu_func_003B6DC0::cTreeNode_cSkaAnimAnchor_TreeNodeData_opAssign /* merge_units */




extern "C" S6DC0* cSkaAnimAnchor_opAssign(S6DC0* d, S6DC0* s)
{
    cTreeNode_cSkaAnimAnchor_TreeNodeData_opAssign(d, s);
    d->fD0 = s->fD0;
    { V_003B6DC0* p = &d->vE0; *p = s->vE0; }
    d->vF0 = s->vF0;
    d->f100 = s->f100;
    for (int i = 0; i <= 3; i++)
        d->Get(i) = s->Get(i);
    d->v150 = s->v150;
    d->i160 = s->i160;
    d->i164 = s->i164;
    return d;
}
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_opAssign /* merge_units */
static inline void merge_flush_func_003B6DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6DC0 */

/* merge_units: begin func_003B6E90 */
#pragma push /* merge_units */
/* Retail loads the byte fields before storing them (copy propagation off). */
#pragma opt_propagation off

typedef struct Part50 { char data[0x50]; } Part50;
typedef struct RecC0 {
    Part50 a;               /* +0x00 */
    Part50 b;               /* +0x50 */
    unsigned char c[3];     /* +0xA0 */
    char padA3[0xB0 - 0xA3];
    int value;              /* +0xB0 */
    char sub[0xC];          /* +0xB4 */
    unsigned char flag;     /* +0xC0 */
} RecC0;
#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNodeData_tData_opAssign(Part50* dst, Part50* src);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct T5; /* merge_units */
#pragma pop /* merge_units */
struct T5* cSkaAnimAnchor_TreeNodeData_tData_opAssign(struct T5* t, const struct T5* s); /* merge_units */





extern void std_vector_pod_int_opAssign(void* dst, void* src);

/* Copy: both parts, three bytes, a word, the sub-object and the flag; returns dst. */
RecC0* cTreeNode_cSkaAnimAnchor_TreeNodeData_opAssign(RecC0* dst, RecC0* src)
{ extern void cSkaAnimAnchor_TreeNodeData_tData_opAssign(Part50* dst, Part50* src); /* merge_units */
    unsigned char c0, c1, c2;
    cSkaAnimAnchor_TreeNodeData_tData_opAssign(&dst->a, &src->a);
    cSkaAnimAnchor_TreeNodeData_tData_opAssign(&dst->b, &src->b);
    c0 = src->c[0];
    c1 = src->c[1];
    c2 = src->c[2];
    dst->c[0] = c0;
    dst->c[1] = c1;
    dst->c[2] = c2;
    dst->value = src->value;
    std_vector_pod_int_opAssign(dst->sub, src->sub);
    dst->flag = src->flag;
    return dst;
}
static inline void merge_flush_func_003B6E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6E90 */

/* merge_units: begin func_003B6F10 */
#pragma push /* merge_units */
#pragma cplusplus on
/* lq/sq quad copy written as GCC-style volatile asm; the unused `xx` reproduces retail's dead addiu */
struct V_003B6F10 { float x, y, z, w; V_003B6F10& operator=(const V_003B6F10& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; } } __attribute__((aligned(16)));
struct H0 { V_003B6F10 m0; V_003B6F10 m1; };
struct H2 { V_003B6F10 m0; V_003B6F10 m1; };
struct T5 { H0 m0; V_003B6F10 m1; H2 m2; };
extern "C" T5* cSkaAnimAnchor_TreeNodeData_tData_opAssign(T5* t, const T5* s);
T5* cSkaAnimAnchor_TreeNodeData_tData_opAssign(T5* t, const T5* s) {
    *t = *s;
    return t;
}
static inline void merge_flush_func_003B6F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6F10 */

/* merge_units: begin func_003B6F70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


Word* cString4_opAssign(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_003B6F70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6F70 */

/* merge_units: begin func_003B6F80 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "tstr_types.h"
#pragma pop

#pragma cplusplus on

struct VRElem20 { float a; float b; unsigned char c; int d; int e; };
struct V3B6F80 { unsigned int cap; unsigned int count; VRElem20* data; };
extern "C" {
extern char D_004A3F20[];

void cSkaSwitchItem_ctor_cSkaSwitchItemR(void* dst, const VRElem20* src);
}
extern "C" void std_vector_imp_cSkaSwitchItem_init(V3B6F80* v, const VRElem20* first, const VRElem20* last)
{
    unsigned int n = last - first;
    if (v->count > 0x4CCCCC) {
        Libc_Fprintf(_impure_ptr->stream, "vector length error\n");
        Libc_Abort();
    }
    if (n) {
        VRElem20** pdata = &v->data;
        *pdata = (VRElem20*)TStr_Alloc(n * sizeof(VRElem20), D_004A3F20, 0x5C);
        v->cap = n;
        VRElem20* p = v->data;
        for (; first != last; first++, p++) {
            void* o = opNew_uint_voidP(sizeof(VRElem20), p);
            if (o) cSkaSwitchItem_ctor_cSkaSwitchItemR(o, first);
            v->count++;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B6F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6F80 */

/* merge_units: begin func_003B7100 */
#pragma push /* merge_units */
#pragma cplusplus off
typedef struct ShortStr_003B7100 { union { struct { unsigned int word; unsigned int length; char* data; } l; struct { unsigned char isLong : 1; unsigned char len : 7; char buf[11]; } s; } u; } ShortStr_003B7100;

/* Forward the character range of src (short or long form) to std_basic_string_char_char_traits_char_rfind_charP_uint_uint. */
ShortStr_003B7100* std_basic_string_char_char_traits_char_rfind_charP_uint_uint(ShortStr_003B7100* self, const char* data, int arg, unsigned int len);

ShortStr_003B7100* std_basic_string_char_char_traits_char_rfind_basicstringR_uint(ShortStr_003B7100* self, const ShortStr_003B7100* src, int arg)
{
    const char* data;
    unsigned int len;
    if (!(src->u.l.word & 1)) {
        data = src->u.s.buf;
        len = (unsigned char)src->u.s.len;
    } else {
        data = src->u.l.data;
        len = src->u.l.length;
    }
    return std_basic_string_char_char_traits_char_rfind_charP_uint_uint(self, data, arg, len);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B7100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B7100 */

/* merge_units: begin func_003B7140 */
#pragma push /* merge_units */
/* Short-string-optimized string: bit 0 of the first byte marks heap storage. */
typedef struct SsoString {
    union {
        struct { unsigned char isLong : 1; unsigned char shortLen : 7; } s;
        int flags;
    } h;
    int longLen;
    char* longData;
} SsoString;

/* Replaces count characters at pos with the range [first, last). */
extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, Allocator alloc);

/* Appends one character to the string. */
void* std_basic_string_char_char_traits_char_opAddAssign(SsoString* str, char c)
{
    Allocator alloc;
    int len;
    if (!(str->h.flags & 1))
        len = (unsigned char)str->h.s.shortLen;
    else
        len = str->longLen;
    return std_basic_string_char_char_traits_char_do_replace(str, len, 0, &c, &c + 1, alloc);
}
static inline void merge_flush_func_003B7140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B7140 */

/* merge_units: begin func_003B71A0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "short_string_substr_ctor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */




#pragma cplusplus on

/* String substring constructor. */
DEFINE_SHORT_STRING_SUBSTR_CTOR(std_basic_string_char_char_traits_char_ctor_basicstringR_uint_uint_cAllocatorR)
static inline void merge_flush_func_003B71A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B71A0 */

/* merge_units: begin func_003B7270 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003B7270 { extern "C" int cMemMan_Deallocate(...); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Deallocate mu_func_003B7270::cMemMan_Deallocate /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)

inline void* operator new(unsigned int, void* p) { return p; }
struct E_3B7270 { int v; E_3B7270(const E_3B7270& o) { v = o.v; } };
struct Vec_3B7270 { unsigned int cap; unsigned int count; E_3B7270* data; };
typedef struct Err_3B7270 { char pad[0xC]; void* stream; } Err_3B7270;
extern "C" {
#if 0 /* merge_units */
extern Err_3B7270* _impure_ptr;
#endif /* merge_units */
#define _impure_ptr (*(Err_3B7270 **)&_impure_ptr) /* merge_units */



extern char D_0049F388[];
extern char D_004A6460[];
#if 0 /* merge_units */
void Libc_Fprintf(void* s, char* msg);
#endif /* merge_units */
namespace mu_func_003B7270 { extern "C" void Libc_Fprintf(void* s, char* msg); } /* merge_units */
#define Libc_Fprintf mu_func_003B7270::Libc_Fprintf /* merge_units */



void std_swap_vectordeleterR_vectordeleterR_18(Vec_3B7270* a, Vec_3B7270* b);
void std_vector_deleter_cString4_clear(Vec_3B7270* a);
}

static inline E_3B7270* Alloc_3B7270(unsigned int n) { AllocGuard g; return (E_3B7270*)cMemMan_Allocate(0, n * sizeof(E_3B7270), D_004A6460, 0x5C); }
#pragma push
#pragma peephole off
#pragma opt_propagation off
extern "C" void std_vector_imp_cString4_reserve(Vec_3B7270* v0, unsigned int n0)
{
    Vec_3B7270* v = v0;
    unsigned int n = n0;
    if (v0->cap < n) {
        if (n > 0x1800000) {
            Libc_Fprintf(_impure_ptr->stream, "vector::reserve length error\n");
            Libc_Abort();
        }
        {
            E_3B7270* d; E_3B7270* s; E_3B7270* e; Vec_3B7270 tmp;
            tmp.cap = 0;
            tmp.count = 0;
            tmp.data = 0;
            tmp.data = Alloc_3B7270(n);
            tmp.cap = n;
            s = v->data;
            e = s + v->count;
            d = tmp.data;
            for (; s < e; s++, d++) {
                new (d) E_3B7270(*s);
                tmp.count++;
            }
            std_swap_vectordeleterR_vectordeleterR_18(&tmp, v);
            std_vector_deleter_cString4_clear(&tmp);
            {
                E_3B7270* p = tmp.data;
                if (p) { if (p) { AllocGuard g; cMemMan_Deallocate(0, p, D_0049F388, 0x64); } }
            }
        }
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef _impure_ptr /* merge_units */
#undef Libc_Fprintf /* merge_units */
static inline void merge_flush_func_003B7270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B7270 */

/* merge_units: begin func_003B7470 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003B7470 { extern "C" void Libc_Fprintf(void* s, char* msg); } /* merge_units */
#pragma pop /* merge_units */
#define Libc_Fprintf mu_func_003B7470::Libc_Fprintf /* merge_units */
#define _impure_ptr (*(Err_3B7270 **)&_impure_ptr) /* merge_units */
/* std_vector_imp_cSkaPlaybackItem_insert: vector<E>::insert(pos, n, value) for a 32-byte element (int, float, byte, quadword). */
#pragma cplusplus on
#pragma inline_depth(8)
struct Q_3B7470 {
    int a[4];
    Q_3B7470(const Q_3B7470& o) { Q_3B7470* d = this; const Q_3B7470* s = &o; __int128 t; void* xx = this; /* dead on purpose: retail keeps this addiu */ asm volatile("lq %0,0(%1)" : "=r"(t) : "r"(s)); asm volatile("sq %0,0(%1)" : : "r"(t), "r"(d) : "memory"); }
    Q_3B7470& operator=(const Q_3B7470& o)
    {
        __int128 t;
        __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory");
        return *this;
    }
} __attribute__((aligned(16)));
struct E_003B7470 {
    int a;
    float b;
    unsigned char c;
    Q_3B7470 q;
    E_003B7470& operator=(const E_003B7470& o)
    {
        E_003B7470* t = this;
        { void* xx = &t->q; } /* dead on purpose: retail keeps this addiu */
        t->a = o.a; t->b = o.b; t->c = o.c; t->q = o.q;
        return *this;
    }
};

struct V_003B7470 { unsigned int cap; unsigned int count; E_003B7470* data; };
static inline void Construct_3B7470(E_003B7470* p, const E_003B7470* src)
{
    new (p) E_003B7470(*src);
}

extern "C" {
extern char D_004BCE60[];
extern char D_004BCFC8[];
extern char D_004BC4C0[];
#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_40(V_003B7470* a, V_003B7470* b);
#endif /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_40(PtrVec* a, PtrVec* b); /* merge_units */
namespace mu_func_003B7470 { extern "C" void std_swap_vectordeleterR_vectordeleterR_40(V_003B7470* a, V_003B7470* b); } /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_40 mu_func_003B7470::std_swap_vectordeleterR_vectordeleterR_40 /* merge_units */




}
extern "C" void std_vector_imp_cSkaPlaybackItem_insert(V_003B7470* v, E_003B7470* pos, unsigned int n, const E_003B7470* value)
{
    unsigned int maxN;
    if (n == 0)
        return;
    maxN = 0x300000;
    if (n > maxN || v->count > maxN - n) {
        Libc_Fprintf(_impure_ptr->stream, D_004BCE60);
        Libc_Abort();
    }
    unsigned int cap = v->cap; unsigned int cnt_ = v->count;
    if (cnt_ + n <= cap) {
        E_003B7470* end = v->data + cnt_;
        unsigned int after = end - pos;
        if (after < n) {
            E_003B7470* p = end;
            for (; n > after; n--) {
                Construct_3B7470(p, value);
                p++;
                v->count++;
            }
            for (E_003B7470* q = pos; q < end; q++, p++) {
                Construct_3B7470(p, q);
                v->count++;
            }
        } else {
            E_003B7470* src = end - n;
            E_003B7470* dst = end;
            for (; src < end; src++, dst++) {
                Construct_3B7470(dst, src);
                v->count++;
            }
            if (end - (after - n) <= value && value < end)
                value += n;
            E_003B7470* last = pos + (after - n);
            E_003B7470* d = end;
            while (last > pos) {
                --last;
                --d;
                *d = *last;
            }
        }
        {
            const E_003B7470& x = *value;
            while (n) {
                *pos = x;
                --n;
                ++pos;
            }
        }
    } else {
        V_003B7470 tmp;
        E_003B7470* dst;
        unsigned int newCap;
        E_003B7470* src;
        unsigned int* tcap;
        E_003B7470* srcEnd;
        unsigned int need;
        tmp.cap = 0;
        tmp.count = 0;
        tmp.data = 0;
        need = v->count + n;
        newCap = v->cap ? v->cap : 1;
        while (need > newCap) {
            if (newCap < maxN / 2)
                newCap *= 2;
            else
                newCap = maxN;
        }
        tmp.data = (E_003B7470*)TStr_Alloc(newCap * sizeof(E_003B7470), D_004BCFC8, 0x5C);
        tcap = &tmp.cap;
        *tcap = newCap;
        src = v->data;
        srcEnd = src + v->count;
        dst = tmp.data;
        for (; src < pos; src++, dst++) {
            Construct_3B7470(dst, src);
            tmp.count++;
        }
        for (; n; dst++, n--) {
            Construct_3B7470(dst, value);
            tmp.count++;
        }
        for (; src < srcEnd; src++, dst++) {
            Construct_3B7470(dst, src);
            tmp.count++;
        }
        std_swap_vectordeleterR_vectordeleterR_40(&tmp, v);
        {
            E_003B7470* e;
            E_003B7470* b = tmp.data;
            e = b + tmp.count;
            while (e > b)
                --e;
        }
        tmp.count = 0;
        {
            E_003B7470* fp_ = tmp.data;
            if (fp_) {
                if (fp_)
                    TStr_Free((char*)fp_, D_004BC4C0, 0x64);
            }
        }
    }
}
#undef Libc_Fprintf /* merge_units */
#undef _impure_ptr /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_40 /* merge_units */
static inline void merge_flush_func_003B7470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B7470 */

/* merge_units: begin func_003B7A10 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


void std_swap_vectordeleterR_vectordeleterR_40(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
static inline void merge_flush_func_003B7A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B7A10 */

/* merge_units: begin func_003B7A50 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003B7A50 { extern "C" void Libc_Fprintf(void* s, char* msg); } /* merge_units */
#pragma pop /* merge_units */
#define Libc_Fprintf mu_func_003B7A50::Libc_Fprintf /* merge_units */
#define _impure_ptr (*(Err_3B7270 **)&_impure_ptr) /* merge_units */
#pragma cplusplus on
#include "vc_copy.h"
struct Q3B7A50 { __int128 q; };
struct E3B7A50 { int a; float b; unsigned char c; Q3B7A50 v; ~E3B7A50() {} };
struct V3B7A50 { unsigned int cap; unsigned int count; E3B7A50* data; };
#pragma opt_rotateloops off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_dead_code off
#pragma opt_loop_invariants off
extern "C" {
extern char D_004BCE80[];
#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_40(V3B7A50* a, V3B7A50* b);
#endif /* merge_units */
namespace mu_func_003B7A50 { extern "C" void std_swap_vectordeleterR_vectordeleterR_40(V3B7A50* a, V3B7A50* b); } /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_40 mu_func_003B7A50::std_swap_vectordeleterR_vectordeleterR_40 /* merge_units */




}
/* element copy: three scalar fields, then the quadword through unfolded pointers (VCopyF idiom) */
static inline void Construct3B7A50(E3B7A50* p, const E3B7A50* s) { if (p) { p->a = s->a; p->b = s->b; p->c = s->c; { void* dv = &p->v; const void* sv = &s->v; VCopyF(dv, sv); } } }
extern "C" void std_vector_imp_cSkaPlaybackItem_reserve(V3B7A50* v, unsigned int n)
{
    if (v->cap < n) {
        unsigned int max = 0x300000;
        if (n > max) {
            Libc_Fprintf(_impure_ptr->stream, D_004BCE80);
            Libc_Abort();
        }
        V3B7A50 tmp;
        tmp.cap = 0;
        tmp.count = 0;
        tmp.data = 0;
        tmp.data = (E3B7A50*)TStr_Alloc(n * sizeof(E3B7A50), D_004BCFC8, 0x5C);
        { unsigned int* pc = &tmp.cap; *pc = n; }
        E3B7A50* d = tmp.data;
        E3B7A50* s = v->data;
        E3B7A50* e = s + v->count;
        for (; s < e; s++, d++) {
            Construct3B7A50(d, s);
            tmp.count++;
        }
        std_swap_vectordeleterR_vectordeleterR_40(&tmp, v);
        {
            E3B7A50* b_ = tmp.data;
            E3B7A50* e_ = b_ + tmp.count;
            while (b_ < e_) (--e_)->~E3B7A50();
            E3B7A50* fp_ = tmp.data;
            tmp.count = 0; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004BC4C0, 0x64); }
        }
    }
}
#undef Libc_Fprintf /* merge_units */
#undef _impure_ptr /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_40 /* merge_units */
static inline void merge_flush_func_003B7A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B7A50 */

/* merge_units: begin func_003B7C80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

namespace ska_anchor_insert {
DEFINE_VECTOR_INSERT_FILL_OBJ(std_vector_imp_cSkaAnimAnchorListEntry_insert, 0x180, 0x40000, 0x20000, D_004BCE60, D_004BCFB8, 0x5C, opNew_uint_voidP, cSkaAnimAnchorListEntry_ctor, std_copy_backward_cSkaAnimAnchorListEntry_copy_backward, std_fill_n_cSkaAnimAnchorListEntry_int_fill_n, std_swap_vectordeleterR_vectordeleterR_41, std_vector_deleter_cSkaAnimAnchorListEntry_dtor)
}
static inline void merge_flush_func_003B7C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B7C80 */
