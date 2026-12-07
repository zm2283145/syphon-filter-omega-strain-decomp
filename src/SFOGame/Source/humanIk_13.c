/*
 * SFOGame/Source/humanIk: 13 files, 001D7C90-001D8730
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001D7C90 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cJointInfo_dtor)
static inline void merge_flush_func_001D7C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D7C90 */

/* merge_units: begin func_001D7CE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"

/* 16-byte member with an inline lq/sq assignment (gcc-style asm keeps the copy unfolded). */
struct QV7 {
    float x, y, z, w;
    QV7& operator=(const QV7& o)
    {
        const QV7* src = &o;
        QV7* dst = this;
        __int128 t;
        __asm__ volatile("lq %0,0(%1)" : "=r"(t) : "r"(src));
        __asm__ volatile("sq %0,0(%1)" : : "r"(t), "r"(dst) : "memory");
        return *this;
    }
} __attribute__((aligned(16)));

struct SB7 { float x, y, z; int pad; QV7 c; QV7 e; };

extern "C" SB7* cJointInfo_opAssign(SB7* d, const SB7* s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->c = s->c;
    d->e = s->e;
    return d;
}
static inline void merge_flush_func_001D7CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D7CE0 */

/* merge_units: begin func_001D7D20 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_7D20;
typedef struct T_7D20 { float x, y, z; float pad; V4_7D20 q10; V4_7D20 q20; } T_7D20;
static inline V4_7D20 Neg_(V4_7D20* q) {
    V4_7D20 r = *q; V4_7D20* p = &r;
    asm {
        lqc2 vf1, 0x0(p)
        vsub.xyz vf1, vf0, vf1
        sqc2 vf1, 0x0(p)
    }
    return *p;
}
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
T_7D20* cJointInfo_ctor(T_7D20* d, T_7D20* s, V4_7D20* q) {
    d->x = s->x; d->y = s->y; d->z = s->z;
    { V4_7D20* t = &d->q10; *t = *q; }
    { V4_7D20 t; V4_7D20* tp; V4_7D20* dp; t = Neg_(q); dp = &d->q20; tp = &t; *dp = *tp; }
    return d;
}
#pragma pop
static inline void merge_flush_func_001D7D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D7D20 */

/* merge_units: begin func_001D7D90 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cJointLimits_dtor)
static inline void merge_flush_func_001D7D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D7D90 */

/* merge_units: begin func_001D7DE0 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
extern unsigned char D_004F47B8;
extern V4 D_004F2D90[];
extern char D_004F3030[]; extern char D_0048A3A0[]; extern char D_0048A400[]; extern char D_0048A460[]; extern char D_0048A4C0[]; extern char D_0048A520[]; extern char D_0048A580[]; extern char D_004F3180[]; extern char D_0048A5E0[]; extern char D_004F31E0[]; extern char D_0048A640[];
extern char D_0048A6A0[]; extern char D_0048A6C0[];
extern char D_0048A6E0[]; extern char D_0048A700[]; extern char D_0048A720[]; extern char D_0048A740[]; extern char D_0048A760[]; extern char D_0048A780[]; extern char D_0048A7A0[]; extern char D_0048A7C0[]; extern char D_0048A7E0[]; extern char D_0048A800[];
extern char D_0048A820[]; extern char D_0048A840[]; extern char D_0048A860[]; extern char D_0048A880[]; extern char D_0048A8A0[]; extern char D_0048A8C0[]; extern char D_0048A8E0[]; extern char D_0048A900[]; extern char D_0048A920[]; extern char D_0048A940[];
extern unsigned int D_0049F730[];
void ReorderList_uint_cQuaternionP_uintP(unsigned int, void*, unsigned int*);
void ReorderList_uint_cJointLimitsP_uintP(unsigned int, void*, unsigned int*);
void ReorderList_uint_floatP_uintP(unsigned int, void*, unsigned int*);
void ReorderList_uint_boolP_uintP(unsigned int, void*, unsigned int*);
void ReorderList_uint_eAnimSourceP_uintP(unsigned int, void*, unsigned int*);
void ReorderList_uint_eAnimSourceP_uintP_2(unsigned int, void*, unsigned int*);
#pragma push
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
void InitializeStaticDataIfNotInitialized(void) {
    int i;
    if (D_004F47B8) return;
    D_004F47B8 = 1;
    ReorderList_uint_cQuaternionP_uintP(21, D_004F2D90, D_0049F730);
    ReorderList_uint_cJointLimitsP_uintP(21, D_004F3030, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_0048A3A0, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_0048A400, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_0048A460, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_0048A4C0, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_0048A520, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_0048A580, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_004F3180, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_0048A5E0, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_004F31E0, D_0049F730);
    ReorderList_uint_floatP_uintP(21, D_0048A640, D_0049F730);
    ReorderList_uint_boolP_uintP(21, D_0048A6A0, D_0049F730);
    ReorderList_uint_boolP_uintP(21, D_0048A6C0, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A6E0, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A700, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A720, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A740, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A760, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A780, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A7A0, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A7C0, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A7E0, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP(21, D_0048A800, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A820, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A840, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A860, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A880, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A8A0, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A8C0, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A8E0, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A900, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A920, D_0049F730);
    ReorderList_uint_eAnimSourceP_uintP_2(21, D_0048A940, D_0049F730);
    for (i = 0; i < 21; i++) {
        if (D_004F2D90[i].w < 0.0f) {
            V4* p = &D_004F2D90[i];
            asm {
                lqc2 vf1, 0x0(p)
                vmulax.xyzw ACC, vf0, vf0x
                vmsubw.xyzw vf1, vf1, vf0w
                sqc2 vf1, 0x0(p)
            }
        }
    }
}
#pragma pop
static inline void merge_flush_func_001D7DE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D7DE0 */

/* merge_units: begin func_001D81A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V& operator=(const V& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
static inline void SetU(V* p) { __asm__ volatile("sqc2 vf0, 0x0(%0)" : : "r"(p) : "memory"); }
static inline V Unit() { V l0; SetU(&l0); return l0; }
struct CurveR { void* vt; char pad4[0xBC]; unsigned char bC0; char padC1[0xD0 - 0xC1]; };
struct EvR { void* vt; char pad4[0x20]; int f24; signed char b28; int f2c; signed char b30; int f34; };
struct SlotR { void* p; int pad; };
struct EntR;
struct SlotArr { SlotR e[25]; };
struct MRec { char pad[0x30]; };
struct LookR { signed char b0, b1, b2, b3; unsigned char b4; char pad5[0x6B]; };
struct SubR { char pad[0x1C0]; };
struct SubArr { SubR e[2]; unsigned char a, b; } __attribute__((aligned(16)));
struct ActorS {
    void* vt;
    int f4;
    unsigned char b8;
    int fc;
    int f10;
    SlotArr slots;
    int fdc;
    MRec recs[2];
    V v140;
    V v150;
    CurveR c160;
    CurveR c230;
    float f300, f304, f308, f30c;
    unsigned char b310, b311, b312, b313, b314;
    int f318, f31c;
    float f320;
    int f324, f328;
    EvR e32c;
    EvR e364;
    int f39c;
    LookR looks[2];
    V v480;
    V v490;
    SubArr subs;
    unsigned char b830, b831, b832, b833;
    signed char b834, b835;
    int f838;
    ActorS* Init();
};
struct EntR { char pad[0x50]; };
extern "C" {
extern char D_004DA830[];
extern char D_004DACF0[];
extern char D_004DA440[];
extern char D_004DA930[];
extern char D_00542B60[];
extern EntR SecondaryStateTable[];
extern signed char D_004E1D88;
extern V D_004E1D90;
void* __construct_array(void* a, void* ctor, void* dtor, int size, int n);
#if 0 /* merge_units */
void func_001D8700(void);
#endif /* merge_units */
struct IntPair; /* merge_units */
IntPair* func_001D8700(IntPair* p); /* merge_units */
#define func_001D8700(a0) ((void)func_001D8700((IntPair *)(a0))) /* merge_units */


void func_001B4C70(void);
#if 0 /* merge_units */
void cSkaAnimDataIterator_ctor_void(void);
#endif /* merge_units */
struct Rec24; /* merge_units */
Rec24* cSkaAnimDataIterator_ctor_void(Rec24* r); /* merge_units */
#define cSkaAnimDataIterator_ctor_void(a0) ((void)cSkaAnimDataIterator_ctor_void((Rec24 *)(a0))) /* merge_units */


void cSkaAnimDataIterator_dtor(void);
#if 0 /* merge_units */
void cIkTargetWithSplinedTransition_ctor(void);
#endif /* merge_units */
struct O8500; /* merge_units */
O8500* cIkTargetWithSplinedTransition_ctor(O8500* o_); /* merge_units */
#define cIkTargetWithSplinedTransition_ctor(a0) ((void)cIkTargetWithSplinedTransition_ctor((O8500 *)(a0))) /* merge_units */



void cIkTargetWithSplinedTransition_dtor(void);
#if 0 /* merge_units */
void cQuaternion_GetIdentity(V* q);
#endif /* merge_units */
void cQuaternion_GetIdentity(void*); /* merge_units */
#define cQuaternion_GetIdentity(a0) (cQuaternion_GetIdentity((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
void cQuaternion_GetZero(V* v);
#endif /* merge_units */
void cQuaternion_GetZero(void*); /* merge_units */
#define cQuaternion_GetZero(a0) (cQuaternion_GetZero((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
void cSplinedMotion_cQuaternion_ctor(CurveR* c, V* q, V* v);
#endif /* merge_units */
void cSplinedMotion_cQuaternion_ctor(void*, void*, void*); /* merge_units */
#define cSplinedMotion_cQuaternion_ctor(a0, a1, a2) (cSplinedMotion_cQuaternion_ctor((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */



void cMessage_ctor_cMessageNameR(void* e, void* type);
#if 0 /* merge_units */
void cArray_FixedSize_cAimComponent_2_ctor(LookR* l);
#endif /* merge_units */
struct E_1D8610; /* merge_units */
E_1D8610* cArray_FixedSize_cAimComponent_2_ctor(E_1D8610* arr); /* merge_units */
#define cArray_FixedSize_cAimComponent_2_ctor(a0) ((void)cArray_FixedSize_cAimComponent_2_ctor((E_1D8610 *)(a0))) /* merge_units */


ActorS* cHumanIkRoutine_ctor(ActorS* self);
}
static inline void CurveCtor(CurveR* c0)
{
    CurveR* c = c0;
    V q;
    V v;
    cQuaternion_GetIdentity(&q);
    cQuaternion_GetZero(&v);
    cSplinedMotion_cQuaternion_ctor(c, &q, &v);
    c->vt = D_004DA440;
    c->bC0 = 0;
}
static inline void EvCtor(EvR* e)
{
    cMessage_ctor_cMessageNameR(e, D_00542B60);
    e->vt = D_004DA930;
    e->f24 = 0;
    e->b28 = 0;
    e->f2c = 0;
    e->b30 = 0;
    e->f34 = 0;
}
static inline void CC(ActorS* self)
{
    CurveCtor(&self->c160);
    CurveCtor(&self->c230);
}
static inline void CCW(ActorS* self) { CC(self); }
static inline const V& Zero()
{
    if (!D_004E1D88) {
        D_004E1D90.x = 0.0f;
        D_004E1D88 = 1;
        D_004E1D90.y = 0.0f;
        D_004E1D90.z = 0.0f;
        D_004E1D90.w = 0.0f;
    }
    return D_004E1D90;
}
#pragma opt_propagation off
static inline void SetS(SlotR* s, EntR* p) { s->p = p; }
static inline void SlotCtor(SlotArr* a)
{
    int i;
    SlotR* e = a->e;
    __construct_array(e, (void*)func_001D8700, (void*)func_001B4C70, 8, 25);
    for (i = 0; i < 25; i++) {
        if ((unsigned int)i >= 25)
            break;
        SetS(&e[i], &SecondaryStateTable[i]);
    }
}
static inline void SubCtor(SubArr* s)
{
    __construct_array(s->e, (void*)cIkTargetWithSplinedTransition_ctor, (void*)cIkTargetWithSplinedTransition_dtor, 0x1C0, 2);
    s->a = 0;
    s->b = 0;
}
inline ActorS* ActorS::Init()
{
    ActorS* self = this;
    self->vt = D_004DA830;
    self->f4 = 0;
    self->vt = D_004DACF0;
    self->b8 = 1;
    self->f10 = 0;
    SlotCtor(&self->slots);
    __construct_array(self->recs, (void*)cSkaAnimDataIterator_ctor_void, (void*)cSkaAnimDataIterator_dtor, 0x30, 2);
    self->v140 = Unit();
    self->v150 = Unit();
    CCW(self);
    self->f300 = 0.0f;
    self->f304 = 1.0f;
    self->f308 = 1.0f;
    self->f30c = 1.0f;
    self->b310 = 0;
    self->b311 = 0;
    self->b312 = 0;
    self->b313 = 0;
    self->b314 = 0;
    self->f318 = 0;
    self->f31c = 0;
    self->f320 = 0.4f;
    self->f324 = 0;
    self->f328 = 0;
    { EvR* e = &self->e32c; EvCtor(e); }
    { EvR* e = &self->e364; EvCtor(e); }
    cArray_FixedSize_cAimComponent_2_ctor(self->looks);
    self->v480 = Unit();
    self->v490 = Zero();
    { SubArr* p = &self->subs; SubCtor(p); }
    self->b830 = 0;
    self->b831 = 0;
    self->b832 = 6;
    self->b833 = 6;
    self->b834 = -1;
    self->b835 = -1;
    self->f838 = 0;
    self->looks[0].b0 = 14;
    self->looks[0].b1 = 0;
    self->looks[0].b2 = -1;
    self->looks[0].b3 = -1;
    self->looks[0].b4 = 0;
    self->looks[1].b0 = 14;
    self->looks[1].b1 = 9;
    self->looks[1].b2 = 5;
    self->looks[1].b3 = 14;
    self->looks[1].b4 = 1;
    return this;
}
ActorS* cHumanIkRoutine_ctor(ActorS* self)
{
    return self->Init();
}
#undef func_001D8700 /* merge_units */
#undef cSkaAnimDataIterator_ctor_void /* merge_units */
#undef cIkTargetWithSplinedTransition_ctor /* merge_units */
#undef cQuaternion_GetIdentity /* merge_units */
#undef cQuaternion_GetZero /* merge_units */
#undef cSplinedMotion_cQuaternion_ctor /* merge_units */
#undef cArray_FixedSize_cAimComponent_2_ctor /* merge_units */
static inline void merge_flush_func_001D81A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D81A0 */

/* merge_units: begin func_001D8500 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V_001D8500 {
    float x, y, z, w;
    V_001D8500& operator=(const V_001D8500& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct VP { V_001D8500 a; V_001D8500 b; };
struct Curve8500 { void* vt; char pad4[0xBC]; unsigned char bC0; char padC1[0xD0 - 0xC1]; };
struct VCurve8500 { void* vt; char pad4[0xB8 - 4]; };
struct O8500 { V_001D8500 p0; V_001D8500 p10; signed char b20; char pad21[0xF]; Curve8500 curve; VCurve8500 vc; };
extern "C" {
extern signed char D_004E1D80;
extern VP D_00497F00;
extern char D_004DA410[];
#if 0 /* merge_units */
void cQuaternion_GetIdentity(V_001D8500* q);
#endif /* merge_units */
#define cQuaternion_GetIdentity(a0) (cQuaternion_GetIdentity((void *)(a0))) /* merge_units */



void cVector_Get0001(V_001D8500* v);
void cQuatVec_ctor_cQuaternionR_cVectorR(VP* p, V_001D8500* q, V_001D8500* v);
void cQuatVec_ctor_cQuatVecR(VP* d, VP* s);
#if 0 /* merge_units */
void cQuaternion_GetZero(V_001D8500* v);
#endif /* merge_units */
#define cQuaternion_GetZero(a0) (cQuaternion_GetZero((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
void cSplinedMotion_cQuaternion_ctor(Curve8500* c, V_001D8500* q, V_001D8500* v);
#endif /* merge_units */
#define cSplinedMotion_cQuaternion_ctor(a0, a1, a2) (cSplinedMotion_cQuaternion_ctor((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */



#if 0 /* merge_units */
V_001D8500* cVector_GetZero(void);
#endif /* merge_units */
void* cVector_GetZero(void); /* merge_units */
#define cVector_GetZero() ((V_001D8500 *)cVector_GetZero()) /* merge_units */


void cSplinedMotion_cVector_ctor(VCurve8500* c, V_001D8500* a, V_001D8500* b);
O8500* cIkTargetWithSplinedTransition_ctor(O8500* o);
}
static inline const VP& IdentPl() { if (!D_004E1D80) { V_001D8500 q; V_001D8500 p; cQuaternion_GetIdentity(&q); cVector_Get0001(&p); cQuatVec_ctor_cQuaternionR_cVectorR(&D_00497F00, &q, &p); D_004E1D80 = 1; } return D_00497F00; }
#pragma opt_propagation off
static inline void CurveCtor_001D8500(Curve8500* c)
{
    V_001D8500 q;
    V_001D8500 v;
    cQuaternion_GetIdentity(&q);
    cQuaternion_GetZero(&v);
    cSplinedMotion_cQuaternion_ctor(c, &q, &v);
    c->vt = D_004DA440;
    c->bC0 = 0;
}
static inline void VCurveCtor(VCurve8500* c)
{
    V_001D8500 z;
    cVector_Get0001(&z);
    cSplinedMotion_cVector_ctor(c, &z, cVector_GetZero());
    c->vt = D_004DA410;
}
static inline void CC_001D8500(O8500* o) { Curve8500* c = &o->curve; CurveCtor_001D8500(c); }
static inline void VC(O8500* o) { VCurve8500* vc = &o->vc; VCurveCtor(vc); }
O8500* cIkTargetWithSplinedTransition_ctor(O8500* o_)
{
    O8500* o; VP t;
    o = o_;
    IdentPl();
    cQuatVec_ctor_cQuatVecR(&t, &D_00497F00);
    o->p0 = t.a;
    o->p10 = t.b;
    o->b20 = -1;
    CC_001D8500(o);
    VC(o);
    return o;
}
#undef cQuaternion_GetIdentity /* merge_units */
#undef cQuaternion_GetZero /* merge_units */
#undef cSplinedMotion_cQuaternion_ctor /* merge_units */
#undef cVector_GetZero /* merge_units */
static inline void merge_flush_func_001D8500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D8500 */

/* merge_units: begin func_001D8610 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) Q_1D8610;
typedef struct E_1D8610 {
    signed char b0, b1, b2, b3;
    unsigned char b4, b5;
    char pad6[0xA];
    Q_1D8610 v10;
    Q_1D8610 q20;
    Q_1D8610 q30;
    Q_1D8610 q40;
    Q_1D8610 q50;
    int w60;
    char pad64[0xC];
} E_1D8610;
extern void* cVector_GetZero(void);
extern void cVector_ctor_cVectorR(void* d, void* s);
#if 0 /* merge_units */
extern void cQuaternion_GetIdentity(Q_1D8610* q);
#endif /* merge_units */
#define cQuaternion_GetIdentity(a0) (cQuaternion_GetIdentity((void *)(a0))) /* merge_units */


extern void cQuaternion_ctor_cQuaternionR(Q_1D8610* d, Q_1D8610* s);
E_1D8610* cArray_FixedSize_cAimComponent_2_ctor(E_1D8610* arr)
{
    E_1D8610* e = arr;
    do {
        Q_1D8610 qa;
        Q_1D8610 qb;
        Q_1D8610 qc;
        Q_1D8610 qd;
        e->b0 = -1;
        e->b1 = -1;
        e->b2 = -1;
        e->b3 = -1;
        e->b4 = 0;
        e->b5 = 0;
        cVector_ctor_cVectorR(&e->v10, cVector_GetZero());
        cQuaternion_GetIdentity(&qa);
        cQuaternion_ctor_cQuaternionR(&e->q20, &qa);
        cQuaternion_GetIdentity(&qb);
        cQuaternion_ctor_cQuaternionR(&e->q30, &qb);
        cQuaternion_GetIdentity(&qc);
        cQuaternion_ctor_cQuaternionR(&e->q40, &qc);
        cQuaternion_GetIdentity(&qd);
        cQuaternion_ctor_cQuaternionR(&e->q50, &qd);
        e->w60 = 0;
        e++;
    } while (e != arr + 2);
    return arr;
}
#undef cQuaternion_GetIdentity /* merge_units */
static inline void merge_flush_func_001D8610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D8610 */

/* merge_units: begin humanIk_1D86D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose00_types.h"

extern void cDrawAndHolsterWeapon_ActionManager_UnInitStatics(void);
extern void cDrawAndHolsterWeapon_ActionManager_InitStatics(void);

/* Rec24 constructor (+0x08 is left untouched). */
Rec24* cSkaAnimDataIterator_ctor_void(Rec24* r) {
    r->unk00 = 0;
    r->unk04 = 0;
    r->unk0C = 0.0f;
    r->unk10 = 0;
    r->unk14 = 0.0f;
    r->unk18 = 0;
    r->unk1C = 0;
    r->unk20 = 0;
    return r;
}

IntPair* func_001D8700(IntPair* p) {
    p->a = 0;
    p->b = 0;
    return p;
}

int cHumanIkRoutine_UnInitStatics(void) {
    cDrawAndHolsterWeapon_ActionManager_UnInitStatics();
}

int cHumanIkRoutine_InitStatics(void) {
    cDrawAndHolsterWeapon_ActionManager_InitStatics();
}
static inline void merge_flush_humanIk_1D86D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end humanIk_1D86D0 */

/* merge_units: begin func_001D8730 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
void Alloc_Lock(int id); /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */

                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
void EnableIntc(int id); /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */

                                  
#if 0 /* merge_units */
int cMemMan_Deallocate(int, int, char *, int);
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (void *)(a1), (a2), (a3))) /* merge_units */

                         
int cTimerDisable_dtor(char *, int);                            
int cTimerDisable_ctor(char *);                               
#if 0 /* merge_units */
int cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor(int, int);
#endif /* merge_units */
void* cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor(void* self, short deleteFlag); /* merge_units */
#define cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor(a0, a1) ((int)cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor((void *)(a0), (short)(a1))) /* merge_units */


                            
extern int D_004F2D80;
extern int D_004F2D88;
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;

void cDrawAndHolsterWeapon_ActionManager_UnInitStatics(void) {
    int sp28[2];
    int temp_s0;
    int temp_s0_2;

    temp_s0 = D_004F2D80;
    if (temp_s0 != 0) {
        if (g_ProfileLockEnabled != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        cMemMan_Deallocate(0, temp_s0, "humanIk.cc", 0x27E);
        if (g_ProfileLockEnabled != 0) {
            EnableIntc(9);
        }
        D_004F2D80 = 0;
        g_ProfileLockDepth -= 1;
    }
    temp_s0_2 = D_004F2D88;
    if (temp_s0_2 != 0) {
        cTimerDisable_ctor(sp28);
        cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor(temp_s0_2, -1);
        cMemMan_Deallocate(0, temp_s0_2, "humanIk.cc", 0x283);
        cTimerDisable_dtor(sp28, -1);
        D_004F2D88 = 0;
    }
}
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
#undef cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor /* merge_units */
static inline void merge_flush_func_001D8730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D8730 */

/* merge_units: begin func_001D8830 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "member0_dtor.h"
DEFINE_NESTED_MEMBER0_DTOR(cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_dtor, std_map_cWeaponSlotPair_cIkTarget_LeftRight_dtor)
static inline void merge_flush_func_001D8830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D8830 */

/* merge_units: begin func_001D8890 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "tree_node_free.h"
#pragma pop

#pragma cplusplus on
DEFINE_TREE_ROOT_DTOR(std_map_cWeaponSlotPair_cIkTarget_LeftRight_dtor, std_tree_pair_cWeaponSlotPair_value_compare_destroy)
static inline void merge_flush_func_001D8890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D8890 */

/* merge_units: begin func_001D8900 */
#pragma push /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */


                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */


                                  
int cMemMan_Allocate(int, int, char *, int);                        
int cArray_FixedCapacity_cIkTarget_LeftRight_6_ctor(int);                               
int cDrawAndHolsterWeapon_ActionManager_InitWeaponSlotTransitionTable();                                  
int cDrawAndHolsterWeapon_ActionManager_InitWeaponSlotIkTargetTable();                                  
int std_tree_pair_cWeaponSlotPair_value_compare_ctor(int, char *, char *);                     
extern char D_004A0170;

void cDrawAndHolsterWeapon_ActionManager_InitStatics(void) {
    struct { int f20; int f24[3]; } sl;
    int temp_s0;
    int temp_s0_2;

    if (D_004F2D80 == 0) {
        if (g_ProfileLockEnabled != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s0 = cMemMan_Allocate(0, 0x250, &D_004A0170, 0x271);
        if (g_ProfileLockEnabled != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (temp_s0 != 0) {
            cArray_FixedCapacity_cIkTarget_LeftRight_6_ctor(temp_s0);
        }
        D_004F2D80 = temp_s0;
    }
    cDrawAndHolsterWeapon_ActionManager_InitWeaponSlotIkTargetTable();
    if (D_004F2D88 == 0) {
        if (g_ProfileLockEnabled != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s0_2 = cMemMan_Allocate(0, 0x10, &D_004A0170, 0x275);
        if (g_ProfileLockEnabled != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (temp_s0_2 != 0) {
            std_tree_pair_cWeaponSlotPair_value_compare_ctor(temp_s0_2, sl.f24, &sl.f20);
        }
        D_004F2D88 = temp_s0_2;
    }
    cDrawAndHolsterWeapon_ActionManager_InitWeaponSlotTransitionTable();
}
/* merge_units: generate this block's code under its own pragmas */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
static inline void merge_flush_func_001D8900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D8900 */
