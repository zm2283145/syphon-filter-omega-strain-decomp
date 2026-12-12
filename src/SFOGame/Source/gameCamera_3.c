/*
 * SFOGame/Source/gameCamera: 30 files, 0017EC00-0017F1E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0017EC00 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "types.h"
#define D_004DA840 D_004DA3E0
#include "anim_channel_dtor.h"

DEFINE_ANIM_CHANNEL_DTOR_DEEP(cCameraShake_cPulsedShakeMagnitude_dtor)
static inline void merge_flush_func_0017EC00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017EC00 */

/* merge_units: begin func_0017EC70 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable_chain_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "anim_channel_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
DEFINE_VTABLE_CHAIN_DTOR2(cSplinedMotion_Scalar_dtor_void, D_004DA3E0, D_004DA380)
static inline void merge_flush_func_0017EC70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017EC70 */

/* merge_units: begin cSplinedMotion_float_dtor */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* AnimChannelBase destructor, optionally delete. */
DEFINE_ANIM_CHANNEL_BASE_DTOR(cSplinedMotion_float_dtor)
static inline void merge_flush_cSplinedMotion_float_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_float_dtor */

/* merge_units: begin cSplinedMotion_cVector_dtor */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
DEFINE_VTABLE_CHAIN_DTOR2(cSplinedMotion_cVector_dtor, D_004DA410, D_004DA3B0)
static inline void merge_flush_cSplinedMotion_cVector_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_cVector_dtor */

/* merge_units: begin func_0017ED80 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
DEFINE_VTABLE_CHAIN_DTOR1(cCollisionSystem_cBox_dtor_void, D_004DA3B0)
static inline void merge_flush_func_0017ED80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017ED80 */

/* merge_units: begin func_0017EDD0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
extern "C" char D_004DA440[];
extern "C" void cSplinedMotion_cQuaternion_UpdateVelocity();
extern "C" void cSplinedMotion_cQuaternion_FixUpResultOfSplineEvaluation();
extern "C" void cSplinedMotion_cQuaternion_UpdateSplinePoints();
#if 0 /* merge_units */
extern "C" void cSplinedMotion_cQuaternion_dtor();
#endif /* merge_units */
extern "C" VtableChainObject* cSplinedMotion_cQuaternion_dtor(VtableChainObject* self, short deleteFlag); /* merge_units */
namespace mu_func_0017EDD0 { extern "C" void cSplinedMotion_cQuaternion_dtor(); } /* merge_units */
#define cSplinedMotion_cQuaternion_dtor mu_func_0017EDD0::cSplinedMotion_cQuaternion_dtor /* merge_units */



extern "C" void cSplinedMotion_cQuaternion_TeleportByDelta();
void * const D_004DA350[12] = { (void*)0x0, (void*)0x0, (void*)cSplinedMotion_cQuaternion_dtor, (void*)cSplinedMotion_cQuaternion_TeleportByDelta, (void*)0x0, (void*)0x0, (void*)cSplinedMotion_cQuaternion_UpdateSplinePoints, (void*)cSplinedMotion_cQuaternion_FixUpResultOfSplineEvaluation, (void*)cSplinedMotion_cQuaternion_UpdateVelocity, (void*)0x0, (void*)0x0, (void*)0x0 };
extern "C" VtableChainObject* cSplinedMotion_Vector_dtor(VtableChainObject* self,
                                   short deleteFlag)
{
    if (self) {
        self->vtable = D_004DA440;
        if (self)
            self->vtable = ((char*)D_004DA350);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSplinedMotion_cQuaternion_dtor /* merge_units */
static inline void merge_flush_func_0017EDD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017EDD0 */

/* merge_units: begin cSplinedMotion_cQuaternion_dtor */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop

#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
extern "C" void* const D_004DA350[]; DEFINE_VTABLE_CHAIN_DTOR1_DECLARED(cSplinedMotion_cQuaternion_dtor, D_004DA350)
static inline void merge_flush_cSplinedMotion_cQuaternion_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_cQuaternion_dtor */

/* merge_units: begin func_0017EE80 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
extern "C" char D_004DAD70[];
#if 0 /* merge_units */
extern "C" void cCollisionRoutine_cBox_dtor_void_2();
#endif /* merge_units */
extern "C" VtableChainObject* cCollisionRoutine_cBox_dtor_void_2(VtableChainObject* self, short deleteFlag); /* merge_units */
namespace mu_func_0017EE80 { extern "C" void cCollisionRoutine_cBox_dtor_void_2(); } /* merge_units */
#define cCollisionRoutine_cBox_dtor_void_2 mu_func_0017EE80::cCollisionRoutine_cBox_dtor_void_2 /* merge_units */




void * const D_004DA330[8] = { (void*)0x0, (void*)0x0, (void*)cCollisionRoutine_cBox_dtor_void_2, (void*)0x0, (void*)0x0, (void*)0x0, (void*)0x0, (void*)0x0 };
extern "C" VtableChainObject* cSplinedMotion_QuaternionLERP_1_dtor(VtableChainObject* self,
                                   short deleteFlag)
{
    if (self) {
        self->vtable = D_004DAD70;
        if (self)
            self->vtable = ((char*)((char*)D_004DA330));
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cCollisionRoutine_cBox_dtor_void_2 /* merge_units */
static inline void merge_flush_func_0017EE80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017EE80 */

/* merge_units: begin func_0017EEE0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cCollisionSystem_cBox_dtor_void_2)
static inline void merge_flush_func_0017EEE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017EEE0 */

/* merge_units: begin func_0017EF30 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern char D_004DAD90[];
extern void* const D_004DA330[];


extern void std_vector_deleter_cVector_dtor(void* p, short f);

extern void operator_delete(void* p);



typedef struct V_EF30 { void* vt; } V_EF30;
V_EF30* cGameCameraCollisionRoutine_dtor(V_EF30* self, short flag)
{
    if (self) {
        void* m;
        self->vt = D_004DAD90;
        m = (char*)self + 0x30;
        if (m) {
            if (m) {
                if (m)
                    std_vector_deleter_cVector_dtor(m, 0);
            }
        }
        if (self)
            self->vt = ((char*)D_004DA330);
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_0017EF30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017EF30 */

/* merge_units: begin func_0017EFC0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push
#pragma cplusplus on
#include "nested_null_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

#pragma cplusplus on

DEFINE_NESTED_NULL_DTOR3(cArray_cVector_dtor, std_vector_deleter_cVector_dtor)
static inline void merge_flush_func_0017EFC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017EFC0 */

/* merge_units: begin func_0017F030 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
#if 0 /* merge_units */
extern "C" void* const D_004DA330[];
#endif /* merge_units */
#define D_004DA330 (*(void * const (*)[])&D_004DA330) /* merge_units */




extern "C" VtableChainObject* cCollisionRoutine_cBox_dtor_void_2(VtableChainObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = (void*)((char*)D_004DA330);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
#undef D_004DA330 /* merge_units */
static inline void merge_flush_func_0017F030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F030 */

/* merge_units: begin func_0017F080 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Derived destructor: restore vtable, run cGOBJ base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(cCAMERA_GOBJ_dtor, D_004DA470, cGOBJ_dtor)
static inline void merge_flush_func_0017F080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F080 */

/* merge_units: begin func_0017F0E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma peephole off
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* pd = this; const V* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
} __attribute__((aligned(16)));
struct VI_ { int x, y, z, w; } __attribute__((aligned(16)));
struct Curve_F0E0 {
    void* vt;
    char pad04[0xC];
    V v10;
    V v20;
    V v30;
    V v40;
    int f50;
    char pad54[0x60 - 0x54];
    char seg[0xB0 - 0x60];
    char bind[0x10];
};
extern "C" {
extern signed char D_004E1D88;
extern struct VI_ D_004E1D90;
#if 0 /* merge_units */
extern void* const D_004DA3B0[];
#endif /* merge_units */
#define D_004DA3B0 (*(void * const (*)[])&D_004DA3B0) /* merge_units */



extern char D_004DA410[];
void cVector_ctor_cVectorR(V* d, const V* s);
#if 0 /* merge_units */
void cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_float(void* p, const V* a, const V* b, float f);
#endif /* merge_units */
struct T; /* merge_units */
struct V_0017F1F0; /* merge_units */
T* cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_float(T* p, const V_0017F1F0* a, const V_0017F1F0* b, float f); /* merge_units */
namespace mu_func_0017F0E0 { extern "C" void cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_float(void* p, const V* a, const V* b, float f); } /* merge_units */
#define cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_float mu_func_0017F0E0::cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_float /* merge_units */


#if 0 /* merge_units */
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_ctor(void* b, void* target);
#endif /* merge_units */
struct Binding; /* merge_units */
Binding* cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_ctor(Binding* b, int target); /* merge_units */
namespace mu_func_0017F0E0 { extern "C" void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_ctor(void* b, void* target); } /* merge_units */
#define cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_ctor mu_func_0017F0E0::cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_ctor /* merge_units */


}

static inline const V& Zero() { if (!D_004E1D88) { D_004E1D90.x = 0; D_004E1D88 = 1; D_004E1D90.y = 0; D_004E1D90.z = 0; D_004E1D90.w = 0; } return *(const V*)&D_004E1D90; }
static inline V Unit() { V l0; V* q1 = &l0; asm { sqc2 vf0, 0x0(q1) } return l0; }
extern "C" Curve_F0E0* cSplinedMotion_Vector_ctor(Curve_F0E0* p)
{
    V u = Unit();
    const V* rr = &u; /* unused; reproduces retail dead addiu a0,&u */
    const V& z = Zero();
    p->vt = (void*)D_004DA3B0;
    cVector_ctor_cVectorR(&p->v10, &u);
    cVector_ctor_cVectorR(&p->v20, &u);
    cVector_ctor_cVectorR(&p->v30, &z);
    cVector_ctor_cVectorR(&p->v40, &u);
    p->f50 = 0;
    cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_float(p->seg, &u, &z, 0.0f);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_ctor(p->bind, p->seg);
    p->vt = D_004DA410;
    return p;
}
#undef D_004DA3B0 /* merge_units */
#undef cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_float /* merge_units */
#undef cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_ctor /* merge_units */
static inline void merge_flush_func_0017F0E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F0E0 */

/* merge_units: begin func_0017F1E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


typedef struct Binding {
    int target;
    int unk4;
} Binding;

/* Initializes the binding with target and clears the second word. */
Binding* cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_ctor(Binding* b, int target) {
    b->target = target;
    b->unk4 = 0;
    return b;
}
static inline void merge_flush_func_0017F1E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F1E0 */

/* merge_units: begin func_0017F1F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_float: Pair[2] init from (a, b*f) + f40=f, f44=1/f. Empty do/while stands in for the Pair array ctor loop; named scale temp V s fixes stack order; 'i <= 1' gives slti $at. */
#pragma cplusplus on
#pragma exceptions off
#pragma always_inline on
#pragma inline_depth(8)
struct V_0017F1F0 {
    float x, y, z, w;
    V_0017F1F0() {}
    V_0017F1F0(const V_0017F1F0& o) { V_0017F1F0* d = this; __int128 t; const V_0017F1F0* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    V_0017F1F0& operator=(const V_0017F1F0& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory"); return *this; }
    V_0017F1F0 operator*(float k) const;
} __attribute__((aligned(16)));
static inline void ScaleTo(V_0017F1F0* d, const V_0017F1F0* s, float k) { int r; V_0017F1F0* dd = d; asm {
        .set noreorder
        lqc2 vf1, 0x0(s)
        mfc1 r, k
        qmtc2.ni r, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(dd)
        .set reorder
    } }
inline V_0017F1F0 V_0017F1F0::operator*(float k) const { V_0017F1F0 t; ScaleTo(&t, this, k); return t; }
struct Pair {
    V_0017F1F0 a; V_0017F1F0 b;
    Pair() {}
    Pair(const V_0017F1F0& x, const V_0017F1F0& y) : a(x), b(y) {}
    Pair& operator=(const Pair& o) { Pair* t = this; t->a = o.a; t->b = o.b; return *this; }
};
struct T {
    Pair arr[2];
    float f40;
    float f44;
};
extern "C" T* cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_float(T* p, const V_0017F1F0* a, const V_0017F1F0* b, float f)
{
    int i;
    V_0017F1F0 s = *b * f; Pair pl(*a, s);
    {
        Pair* q = p->arr;
        do { q++; } while (q != p->arr + 2);
    }
    for (i = 0; i <= 1; i++) p->arr[i] = pl;
    p->f40 = f;
    p->f44 = (f != 0.0f) ? 1.0f / f : 0.0f;
    return p;
}
static inline void merge_flush_func_0017F1F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F1F0 */

/* merge_units: begin func_0017F2E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */




extern char D_0048A158[];
extern char D_0048A160[];
extern char D_004DA3E0[]; /* vtable */
#if 0 /* merge_units */
extern int cSplinedMotion_float_ctor_floatR_floatR(char* self, char*, char*);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Phys_F480; /* merge_units */
#pragma pop /* merge_units */
struct Phys_F480* cSplinedMotion_float_ctor_floatR_floatR(struct Phys_F480* p, float* a, float* b); /* merge_units */




/* Constructor: base construct, set vtable, clear words +0x38 and +0x3C. */
char* cCameraShake_cPulsedShakeMagnitude_ctor(char* self) { extern int cSplinedMotion_float_ctor_floatR_floatR(char* self, char*, char*); /* merge_units */
    cSplinedMotion_float_ctor_floatR_floatR(self, D_0048A158, D_0048A160);
    *(char**)self = D_004DA3E0;
    *(int*)(self + 0x38) = 0;
    *(int*)(self + 0x3C) = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017F2E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F2E0 */

/* merge_units: begin func_0017F330 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Curve { char b[0x18]; } Curve;
typedef struct CurveBinding { char b[0x10]; } CurveBinding;
typedef struct Obj17F {
    void* vtable;
    float min;
    float cur;
    float max;
    float def;
    int unk14;
    Curve curve;
    CurveBinding binding;
} Obj17F;
#if 0 /* merge_units */
extern void* const D_004DA380[];
#endif /* merge_units */
#define D_004DA380 (*(void * const (*)[])&D_004DA380) /* merge_units */


#if 0 /* merge_units */
extern float D_0048A158;
#endif /* merge_units */
extern char D_0048A158 []; /* merge_units */
#define D_0048A158 (*(float*)&D_0048A158) /* merge_units */





#if 0 /* merge_units */
extern float D_0048A160;
#endif /* merge_units */
extern char D_0048A160 []; /* merge_units */
#define D_0048A160 (*(float*)&D_0048A160) /* merge_units */





#pragma cplusplus on
namespace gc15_sb {
extern "C" void cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_float(Curve* c, float* lo, float* hi, float value);
extern "C" void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_ctor(CurveBinding* b, Curve* c);
}
#define cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_float gc15_sb::cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_float
#define cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_ctor gc15_sb::cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_ctor

/* Constructor: default range values, a constant curve and its binding. */
extern "C" Obj17F* cSplinedMotion_Scalar_ctor(Obj17F* self)
{
    self->vtable = ((char*)D_004DA380);
    self->min = D_0048A158;
    self->cur = D_0048A158;
    self->max = D_0048A160;
    self->def = D_0048A158;
    self->unk14 = 0;
    cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_float(&self->curve, &D_0048A158, &D_0048A160, 0.0f);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_ctor(&self->binding, &self->curve);
    self->vtable = D_004DA3E0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_float
#undef cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_ctor
#undef D_004DA380 /* merge_units */
#undef D_0048A158 /* merge_units */
#undef D_0048A160 /* merge_units */
static inline void merge_flush_func_0017F330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F330 */

/* merge_units: begin func_0017F3D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct CurveBinding_0017F3D0 {
    int curve;
    int unk4;
} CurveBinding_0017F3D0;

/* Binds a curve and clears the second word. */
CurveBinding_0017F3D0* cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_ctor(CurveBinding_0017F3D0* b, int curve) {
    b->curve = curve;
    b->unk4 = 0;
    return b;
}
static inline void merge_flush_func_0017F3D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F3D0 */

/* merge_units: begin func_0017F3E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
inline void* operator new(unsigned int, void* p) { return p; }
struct Key_F3E0 { float v; float s; Key_F3E0() {} };
struct Crv_F3E0 { Key_F3E0 k[2]; float dur; float inv; };
/* constant curve: both keys = (*a, *b * dur), store duration and its inverse */
#pragma push
#pragma opt_unroll_loops off
extern "C" Crv_F3E0* cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_float(Crv_F3E0* c, float* a, float* b, float dur)
{
    float va = *a; float vs = *b * dur;
    { Key_F3E0* e = c->k; do { new (e) Key_F3E0; } while (++e != c->k + 2); }
    c->k[0].v = va;
    c->k[0].s = vs;
    c->k[1].v = va;
    c->k[1].s = vs;
    c->dur = dur;
    c->inv = (dur != 0.0f) ? 1.0f / dur : 0.0f;
    return c;
}
#pragma pop
static inline void merge_flush_func_0017F3E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F3E0 */

/* merge_units: begin func_0017F460 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct VecPair { Vec4 a; Vec4 b; } VecPair;
/* Builds a vector pair from two vectors. */
#pragma peephole off
VecPair* cQuatVec_ctor_cQuaternionR_cVectorR(VecPair* p, Vec4* a, Vec4* b) { p->a = *a; p->b = *b; return p; }
#pragma peephole reset
static inline void merge_flush_func_0017F460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F460 */

/* merge_units: begin func_0017F480 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct Key_F480 { float v; float s; Key_F480() {} };
struct Crv_F480 { Key_F480 k[2]; float dur; float inv; };
static inline Crv_F480* Init_F480(Crv_F480* c, float* a, float* b, float dur)
{
    float va = *a; float vs = *b * dur;
    { Key_F480* e = c->k; do { new (e) Key_F480; } while (++e != c->k + 2); }
    c->k[0].v = va;
    c->k[0].s = vs;
    c->k[1].v = va;
    c->k[1].s = vs;
    c->dur = dur;
    c->inv = (dur != 0.0f) ? 1.0f / dur : 0.0f;
    return c;
}
struct Phys_F480 { void* vt; float a; float b; float c; float d; int x14; Crv_F480 crv; Crv_F480* cur; int x34; };
#if 0 /* merge_units */
extern "C" void* const D_004DA380[];
#endif /* merge_units */
#define D_004DA380 (*(void * const (*)[])&D_004DA380) /* merge_units */



/* constructor: vtable, initial values from a/b, an inline constant curve (zero duration) */
#pragma push
#pragma opt_unroll_loops off
extern "C" Phys_F480* cSplinedMotion_float_ctor_floatR_floatR(Phys_F480* p, float* a, float* b)
{
    p->vt = ((char*)D_004DA380);
    p->a = *a;
    p->b = *a;
    p->c = *b;
    p->d = *a;
    p->x14 = 0;
    {
        Crv_F480* c = &p->crv;
        Init_F480(c, a, b, 0.0f);
    }
    p->cur = &p->crv;
    p->x34 = 0;
    return p;
}
#pragma pop
#undef D_004DA380 /* merge_units */
static inline void merge_flush_func_0017F480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F480 */

/* merge_units: begin func_0017F520 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
/* cSplinedMotion_cVector_ctor: set up a vector camera curve from v0 toward v1: vtable, the
 * from/current/target/start values, t = 0, the two-key spline (cHermiteSpline_cVector_ctor_cVectorR_cVectorR) built from
 * v0 and v1 scaled by 0 (cVector_opMul), and its cursor reset to the first key (clone of
 * cSplinedMotion_cQuaternion_ctor). */
struct V4 { float x, y, z, w; V4() {} } __attribute__((aligned(16)));
struct Keys_F520 { V4 e[4]; };
struct KeySet_F520 { Keys_F520 keys; int count; int cur; };
struct CamCurve_F520 {
    void* vt;
    char pad4[0xC];
    V4 from;          /* +0x10 */
    V4 now;           /* +0x20 */
    V4 to;            /* +0x30 */
    V4 start;         /* +0x40 */
    float t;          /* +0x50 */
    char pad54[0xC];
    KeySet_F520 set;  /* +0x60, 0x50 bytes with alignment */
    KeySet_F520* it;  /* +0xB0 */
    int itIndex;      /* +0xB4 */
};
extern "C" {
#if 0 /* merge_units */
extern void* const D_004DA3B0[];
#endif /* merge_units */
#define D_004DA3B0 (*(void * const (*)[])&D_004DA3B0) /* merge_units */


V4 cVector_opMul(const V4* b, float s);
#if 0 /* merge_units */
Keys_F520* cHermiteSpline_cVector_ctor_cVectorR_cVectorR(Keys_F520* m, const V4* a, const V4* b);
#endif /* merge_units */
struct M_F5E0; /* merge_units */
struct V4_F5E0; /* merge_units */
M_F5E0* cHermiteSpline_cVector_ctor_cVectorR_cVectorR(M_F5E0* m, const V4_F5E0* a, const V4_F5E0* b); /* merge_units */
namespace mu_func_0017F520 { extern "C" Keys_F520* cHermiteSpline_cVector_ctor_cVectorR_cVectorR(Keys_F520* m, const V4* a, const V4* b); } /* merge_units */
#define cHermiteSpline_cVector_ctor_cVectorR_cVectorR mu_func_0017F520::cHermiteSpline_cVector_ctor_cVectorR_cVectorR /* merge_units */




CamCurve_F520* cSplinedMotion_cVector_ctor(CamCurve_F520* c, const V4* q0, const V4* q1);
}
/* 16-byte lq/sq copy macro */
#define QCOPY(d, s) { const V4* s_ = (s); V4* d_ = (d); __int128 q_; asm volatile { lq q_, 0(s_); sq q_, 0(d_) } }
CamCurve_F520* cSplinedMotion_cVector_ctor(CamCurve_F520* c, const V4* q0, const V4* q1)
{
    c->vt = ((char*)D_004DA3B0);
    QCOPY(&c->from, q0)
    QCOPY(&c->now, q0)
    QCOPY(&c->to, q1)
    QCOPY(&c->start, q0)
    c->t = 0.0f;
    {
        KeySet_F520* k = &c->set;
        V4 z = cVector_opMul(q1, 0.0f);
        cHermiteSpline_cVector_ctor_cVectorR_cVectorR(&k->keys, q0, &z);
        k->count = 0;
        k->cur = 0;
    }
    c->it = &c->set;
    c->itIndex = 0;
    return c;
}
#undef D_004DA3B0 /* merge_units */
#undef cHermiteSpline_cVector_ctor_cVectorR_cVectorR /* merge_units */
static inline void merge_flush_func_0017F520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F520 */

/* merge_units: begin func_0017F5E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "v4_asm_copy.h"
#include "vc_copy.h"

/* cHermiteSpline_cVector_ctor_cVectorR_cVectorR: sub-object ctor (2 x {V4 p,q}) filled from two by-pointer V4s. Hand-matched (auto1 family seed).
 * The empty asm block is a scheduling barrier reproducing retail order. */
#pragma cplusplus on

struct V4_F5E0 { float x, y, z, w; } __attribute__((aligned(16)));
struct E_F5E0 { V4_F5E0 p; V4_F5E0 q; E_F5E0() {} };
struct M_F5E0 { E_F5E0 e[2]; };
#pragma opt_rotateloops off
#pragma opt_unroll_loops off
extern "C" M_F5E0* cHermiteSpline_cVector_ctor_cVectorR_cVectorR(M_F5E0* m, const V4_F5E0* a, const V4_F5E0* b)
{
    V4_F5E0 tb; V4_F5E0 ta;
    V4_F5E0* pa; E_F5E0* pe; V4_F5E0* pb;
    pa = &ta;
    VCopyF(pa, a);
    pb = &tb;
    asm { .set noreorder; .set reorder }
    pe = m->e;
    VCopyF(pb, b);
    do { new (pe) E_F5E0; } while (++pe != m->e + 2);
    {
    int i = 0;
    while (i <= 1) {
        E_F5E0* e = &m->e[i++];
        VCopyF(&e->p, &ta);
        VCopyF(&e->q, &tb);
    }
    }
    return m;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017F5E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F5E0 */

/* merge_units: begin func_0017F670 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_0017F670;
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0017F670 { extern "C" /* merge_units */
V4_0017F670 cVector_opMul(V4_0017F670* b, float s) {
    V4_0017F670 l0;
    V4_0017F670* q1 = &l0;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(b)
        mfc1 b, s
        qmtc2.ni b, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(q1)
        .set reorder
    }
    return l0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cVector_opMul mu_func_0017F670::cVector_opMul /* merge_units */




/* merge_units: generate this block's code under its own pragmas */
#undef cVector_opMul /* merge_units */
static inline void merge_flush_func_0017F670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F670 */

/* merge_units: begin func_0017F6A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
/* cSplinedMotion_cQuaternion_ctor: set up a quaternion camera curve from q0 toward q1: vtable, the
 * from/current/target/start orientations, t = 0, the two-key spline (cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR) built from
 * q0 and q1 scaled by 0 (cQuaternion_opMul_float), and its cursor reset to the first key. */
struct V4_0017F6A0 { float x, y, z, w; V4_0017F6A0() {} } __attribute__((aligned(16)));
struct Keys_F6A0 { V4_0017F6A0 e[4]; };
struct KeySet_F6A0 { Keys_F6A0 keys; int count; int cur; };
struct CamCurve_F6A0 {
    void* vt;
    char pad4[0xC];
    V4_0017F6A0 from;          /* +0x10 */
    V4_0017F6A0 now;           /* +0x20 */
    V4_0017F6A0 to;            /* +0x30 */
    V4_0017F6A0 start;         /* +0x40 */
    float t;          /* +0x50 */
    char pad54[0xC];
    KeySet_F6A0 set;  /* +0x60, 0x50 bytes with alignment */
    KeySet_F6A0* it;  /* +0xB0 */
    int itIndex;      /* +0xB4 */
};
extern "C" {
#if 0 /* merge_units */
extern void* const D_004DA350[];
#endif /* merge_units */
#define D_004DA350 (*(void * const (*)[])&D_004DA350) /* merge_units */


#if 0 /* merge_units */
V4_0017F6A0 cQuaternion_opMul_float(const V4_0017F6A0* b, float s);
#endif /* merge_units */
V4_0017F670 cQuaternion_opMul_float(V4_0017F670* b, float s); /* merge_units */
namespace mu_func_0017F6A0 { extern "C" V4_0017F6A0 cQuaternion_opMul_float(const V4_0017F6A0* b, float s); } /* merge_units */
#define cQuaternion_opMul_float mu_func_0017F6A0::cQuaternion_opMul_float /* merge_units */





#if 0 /* merge_units */
Keys_F6A0* cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR(Keys_F6A0* m, const V4_0017F6A0* a, const V4_0017F6A0* b);
#endif /* merge_units */
M_F5E0* cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR(M_F5E0* m, const V4_F5E0* a, const V4_F5E0* b); /* merge_units */
namespace mu_func_0017F6A0 { extern "C" Keys_F6A0* cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR(Keys_F6A0* m, const V4_0017F6A0* a, const V4_0017F6A0* b); } /* merge_units */
#define cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR mu_func_0017F6A0::cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR /* merge_units */





CamCurve_F6A0* cSplinedMotion_cQuaternion_ctor(CamCurve_F6A0* c, const V4_0017F6A0* q0, const V4_0017F6A0* q1);
}
/* 16-byte lq/sq copy macro */
#undef QCOPY /* merge_units */
#define QCOPY(d, s) { const V4_0017F6A0* s_ = (s); V4_0017F6A0* d_ = (d); __int128 q_; asm volatile { lq q_, 0(s_); sq q_, 0(d_) } }
CamCurve_F6A0* cSplinedMotion_cQuaternion_ctor(CamCurve_F6A0* c, const V4_0017F6A0* q0, const V4_0017F6A0* q1)
{
    c->vt = ((char*)D_004DA350);
    QCOPY(&c->from, q0)
    QCOPY(&c->now, q0)
    QCOPY(&c->to, q1)
    QCOPY(&c->start, q0)
    c->t = 0.0f;
    {
        KeySet_F6A0* k = &c->set;
        V4_0017F6A0 z = cQuaternion_opMul_float(q1, 0.0f);
        cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR(&k->keys, q0, &z);
        k->count = 0;
        k->cur = 0;
    }
    c->it = &c->set;
    c->itIndex = 0;
    return c;
}
#undef D_004DA350 /* merge_units */
#undef cQuaternion_opMul_float /* merge_units */
#undef cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR /* merge_units */
static inline void merge_flush_func_0017F6A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F6A0 */

/* merge_units: begin func_0017F760 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "zero_quad_store.h"

/* cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR: sub-object ctor (2 x {V4 p,q}) filled from two by-pointer V4s. Hand-matched (auto1 family seed).
 * The empty asm block is a scheduling barrier reproducing retail order. */
#pragma cplusplus on

#pragma opt_rotateloops off
#pragma opt_unroll_loops off
extern "C" M_F5E0* cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR(M_F5E0* m, const V4_F5E0* a, const V4_F5E0* b)
{
    V4_F5E0 tb; V4_F5E0 ta;
    V4_F5E0* pa; E_F5E0* pe; V4_F5E0* pb;
    pa = &ta;
    VCopyF(pa, a);
    pb = &tb;
    asm { .set noreorder; .set reorder }
    pe = m->e;
    VCopyF(pb, b);
    do { new (pe) E_F5E0; } while (++pe != m->e + 2);
    {
    int i = 0;
    while (i <= 1) {
        E_F5E0* e = &m->e[i++];
        VCopyF(&e->p, &ta);
        VCopyF(&e->q, &tb);
    }
    }
    return m;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017F760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F760 */

/* merge_units: begin func_0017F7F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
V4_0017F670 cQuaternion_opMul_float(V4_0017F670* b, float s) {
    V4_0017F670 l0;
    V4_0017F670* q1 = &l0;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(b)
        mfc1 b, s
        qmtc2.ni b, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(q1)
        .set reorder
    }
    return l0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017F7F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F7F0 */

/* merge_units: begin func_0017F820 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma opt_propagation off
#pragma opt_common_subs off
ZERO_QUAD_STORE(cQuaternion_GetZero)
#pragma opt_common_subs reset
#pragma opt_propagation reset
static inline void merge_flush_func_0017F820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F820 */

/* merge_units: begin func_0017F840 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push
#pragma opt_common_subs off
V4_0017F670 cQuaternion_GetIdentity(void) {
    V4_0017F670 l0;
    V4_0017F670* q1;
    q1 = &l0;
    asm {
        sqc2 vf0, 0x0(q1)
    }
    return l0;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017F840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F840 */

/* merge_units: begin gameCamera_ConvertFov */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma explicit_zero_data on
unsigned int D_004A3FD8[2] = { 0x0, 0x0 };
extern float Libc_Atanf(float);
/* Returns 2 * f(1 / (x * scale)). */
float gameCamera_ConvertFov(float x) { return 2.0f * Libc_Atanf(1.0f / (x * (*(float*)D_004A3FD8))); }
static inline void merge_flush_gameCamera_ConvertFov(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end gameCamera_ConvertFov */
