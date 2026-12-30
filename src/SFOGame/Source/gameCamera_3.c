/*
 * SFOGame/Source/gameCamera: 55 files, 0017EC00-0017F8B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0017EC00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#define cSplinedMotion_Scalar0To1_vtable cSplinedMotion_Scalar_vtable
#include "anim_channel_dtor.h"

DEFINE_ANIM_CHANNEL_DTOR_DEEP(cCameraShake_cPulsedShakeMagnitude_dtor)
static inline void merge_flush_func_0017EC00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017EC00 */

/* merge_units: begin func_0017EC70 */
#pragma push /* merge_units */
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
DEFINE_VTABLE_CHAIN_DTOR2(cSplinedMotion_Scalar_dtor_void, cSplinedMotion_Scalar_vtable, cSplinedMotion_float_vtable)
static inline void merge_flush_func_0017EC70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017EC70 */

/* merge_units: begin cSplinedMotion_float_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* AnimChannelBase destructor, optionally delete. */
DEFINE_ANIM_CHANNEL_BASE_DTOR(cSplinedMotion_float_dtor)
static inline void merge_flush_cSplinedMotion_float_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_float_dtor */

/* merge_units: begin cSplinedMotion_cVector_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
DEFINE_VTABLE_CHAIN_DTOR2(cSplinedMotion_cVector_dtor, D_004DA410, D_004DA3B0)
static inline void merge_flush_cSplinedMotion_cVector_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_cVector_dtor */

/* merge_units: begin func_0017ED80 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
DEFINE_VTABLE_CHAIN_DTOR1(cCollisionSystem_cBox_dtor_void, D_004DA3B0)
static inline void merge_flush_func_0017ED80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017ED80 */

/* merge_units: begin func_0017EDD0 */
#pragma push /* merge_units */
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
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cCollisionSystem_cBox_dtor_void_2)
static inline void merge_flush_func_0017EEE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017EEE0 */

/* merge_units: begin func_0017EF30 */
#pragma push /* merge_units */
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
#pragma cplusplus on

/* Derived destructor: restore vtable, run cGOBJ base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(cCAMERA_GOBJ_dtor, D_004DA470, cGOBJ_dtor)
static inline void merge_flush_func_0017F080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F080 */

/* merge_units: begin func_0017F0E0 */
#pragma push /* merge_units */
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
#if 0 /* merge_units */
extern signed char D_004E1D88;
#endif /* merge_units */
extern char D_004E1D88 []; /* merge_units */
#define D_004E1D88 (*(signed char*)&D_004E1D88) /* merge_units */

#if 0 /* merge_units */
extern struct VI_ D_004E1D90;
#endif /* merge_units */
extern char D_004E1D90 []; /* merge_units */
#define D_004E1D90 (*(struct VI_*)&D_004E1D90) /* merge_units */

#if 0 /* merge_units */
extern void* const D_004DA3B0[];
#endif /* merge_units */
#define D_004DA3B0 (*(void * const (*)[])&D_004DA3B0) /* merge_units */




extern char D_004DA410[];
#if 0 /* merge_units */
void cVector_ctor_cVectorR(V* d, const V* s);
#endif /* merge_units */
void cVector_ctor_cVectorR(void*, void*); /* merge_units */
namespace mu_func_0017F0E0 { extern "C" void cVector_ctor_cVectorR(V* d, const V* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_0017F0E0::cVector_ctor_cVectorR /* merge_units */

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
#undef D_004E1D88 /* merge_units */
#undef D_004E1D90 /* merge_units */
#undef D_004DA3B0 /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_float /* merge_units */
#undef cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_ctor /* merge_units */
static inline void merge_flush_func_0017F0E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F0E0 */

/* merge_units: begin func_0017F1E0 */
#pragma push /* merge_units */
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
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */




extern char D_0048A158[];
extern char D_0048A160[];
extern char cSplinedMotion_Scalar_vtable[]; /* vtable */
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
    *(char**)self = cSplinedMotion_Scalar_vtable;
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
extern void* const cSplinedMotion_float_vtable[];
#endif /* merge_units */
#define cSplinedMotion_float_vtable (*(void * const (*)[])&cSplinedMotion_float_vtable) /* merge_units */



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
    self->vtable = ((char*)cSplinedMotion_float_vtable);
    self->min = D_0048A158;
    self->cur = D_0048A158;
    self->max = D_0048A160;
    self->def = D_0048A158;
    self->unk14 = 0;
    cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_float(&self->curve, &D_0048A158, &D_0048A160, 0.0f);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_ctor(&self->binding, &self->curve);
    self->vtable = cSplinedMotion_Scalar_vtable;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_float
#undef cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_ctor
#undef cSplinedMotion_float_vtable /* merge_units */
#undef D_0048A158 /* merge_units */
#undef D_0048A160 /* merge_units */
static inline void merge_flush_func_0017F330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F330 */

/* merge_units: begin func_0017F3D0 */
#pragma push /* merge_units */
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
extern "C" void* const cSplinedMotion_float_vtable[];
#endif /* merge_units */
#define cSplinedMotion_float_vtable (*(void * const (*)[])&cSplinedMotion_float_vtable) /* merge_units */




/* constructor: vtable, initial values from a/b, an inline constant curve (zero duration) */
#pragma push
#pragma opt_unroll_loops off
extern "C" Phys_F480* cSplinedMotion_float_ctor_floatR_floatR(Phys_F480* p, float* a, float* b)
{
    p->vt = ((char*)cSplinedMotion_float_vtable);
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
#undef cSplinedMotion_float_vtable /* merge_units */
static inline void merge_flush_func_0017F480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F480 */

/* merge_units: begin func_0017F520 */
#pragma push /* merge_units */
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
#pragma explicit_zero_data on
unsigned int D_004A3FD8[2] = { 0x0, 0x0 };
extern float Libc_Atanf(float);
/* Returns 2 * f(1 / (x * scale)). */
float gameCamera_ConvertFov(float x) { return 2.0f * Libc_Atanf(1.0f / (x * (*(float*)D_004A3FD8))); }
static inline void merge_flush_gameCamera_ConvertFov(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end gameCamera_ConvertFov */

/* merge_units: begin func_0017F8B0 */
#pragma push /* merge_units */
#pragma peephole off
typedef struct { int x, y, z, w; } __attribute__((aligned(16))) V4_0017F8B0;
typedef struct Obj { unsigned char on; char pad[0xF]; V4_0017F8B0 a; V4_0017F8B0 b; } Obj;
#if 0 /* merge_units */
extern signed char D_004E1D88;
#endif /* merge_units */
#define D_004E1D88 (*(signed char*)&D_004E1D88) /* merge_units */




#if 0 /* merge_units */
extern V4_0017F8B0 D_004E1D90;
#endif /* merge_units */
#define D_004E1D90 (*(V4_0017F8B0*)&D_004E1D90) /* merge_units */




/* Inlined cVector_GetZero (cVector_GetZero): lazily zeroed shared vector. */
static inline V4_0017F8B0* Vec4_Zero(void) {
    if (!D_004E1D88) {
        D_004E1D90.x = 0;
        D_004E1D88 = 1;
        D_004E1D90.y = 0;
        D_004E1D90.z = 0;
        D_004E1D90.w = 0;
    }
    return &D_004E1D90;
}
/* Sets the flag and clears both vectors. */
Obj* CameraRig_InitVectorPair(Obj* o) {
    o->on = 1;
    o->a = *Vec4_Zero();
    o->b = *Vec4_Zero();
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004E1D88 /* merge_units */
#undef D_004E1D90 /* merge_units */
static inline void merge_flush_func_0017F8B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F8B0 */

/* merge_units: begin func_0017F960 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_0017F960;
V4_0017F960 cVector_Get0001(void) {
    V4_0017F960 l0;
    V4_0017F960* q1 = &l0;
    asm {
        sqc2 vf0, 0x0(q1)
    }
    return l0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017F960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F960 */

/* merge_units: begin func_0017F980 */
#pragma push /* merge_units */
#if 0 /* merge_units */
Rel* std_vector_imp_cVector_ctor(Rel* r); /* gsynth: defined below */
#endif /* merge_units */
Rel * std_vector_imp_cVector_ctor(); /* merge_units */




/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern Rel* std_vector_imp_cVector_ctor(Rel*);
#endif /* merge_units */
Rel * std_vector_imp_cVector_ctor(); /* merge_units */






/* Clears the three words and sets byte +0xC. */
Rel* cArray_cVector_ctor(Rel* r) {
    std_vector_imp_cVector_ctor(r);
    *((char*)r + 12) = 1;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017F980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F980 */

/* merge_units: begin func_0017F9B0 */
#pragma push /* merge_units */
Rel* std_vector_imp_cVector_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

/* Sets the vtable pointer. */
char* cCollisionRoutine_cBox_ctor(char* self) {
    *(char**)self = ((char*)D_004DA330);
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017F9B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F9B0 */

/* merge_units: begin func_0017F9F0 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_0017F9F0;
typedef struct VP { V4_0017F9F0 a; V4_0017F9F0 b; } VP;

extern char D_004DA470[]; extern char D_004DA580[]; 
#if 0 /* merge_units */
extern char D_004DAD70[];
#endif /* merge_units */
#define D_004DAD70 (*(char (*)[])&D_004DAD70) /* merge_units */
#if 0 /* merge_units */
extern char D_004DA440[];
#endif /* merge_units */
#define D_004DA440 (*(char (*)[])&D_004DA440) /* merge_units */
extern char D_004DA2F0[];
extern char cMatrix_sUnitMatrix[];
#if 0 /* merge_units */
extern float D_0048A158;
#endif /* merge_units */
#define D_0048A158 (*(float*)&D_0048A158) /* merge_units */
#if 0 /* merge_units */
extern float D_0048A160;
#endif /* merge_units */
#define D_0048A160 (*(float*)&D_0048A160) /* merge_units */

extern float D_004A3FC8;
extern signed char D_004E1D80;
extern VP D_00497F00;

void cGOBJ_ctor(void*, int, int, int*);
void cGOBJ_CreateXform(void*, void*, int);
#if 0 /* merge_units */
void cCollisionRoutine_cBox_ctor(void*);
#endif /* merge_units */




V4_0017F9F0* cVector_GetZero(void);
#if 0 /* merge_units */
void cVector_ctor_cVectorR(void*, V4_0017F9F0*);
#endif /* merge_units */

void cQuaternion_ctor_void(void*);
#if 0 /* merge_units */
void cArray_cVector_ctor(void*);
#endif /* merge_units */




#if 0 /* merge_units */
V4_0017F9F0 cVector_Get0001(void);
#endif /* merge_units */




#if 0 /* merge_units */
void CameraRig_InitVectorPair(void*);
#endif /* merge_units */




float gameCamera_ConvertFov(float);
#if 0 /* merge_units */
V4_0017F9F0 cQuaternion_GetIdentity(void);
#endif /* merge_units */

void cQuaternion_ctor_cQuaternionR(void*, V4_0017F9F0*);
#if 0 /* merge_units */
V4_0017F9F0 cQuaternion_GetZero(void);
#endif /* merge_units */

#if 0 /* merge_units */
void cSplinedMotion_cQuaternion_ctor(void*, V4_0017F9F0*, V4_0017F9F0*);
#endif /* merge_units */

#if 0 /* merge_units */
void cSplinedMotion_cVector_ctor(void*, V4_0017F9F0*, V4_0017F9F0*);
#endif /* merge_units */

#if 0 /* merge_units */
void cSplinedMotion_float_ctor_floatR_floatR(void*, float*, float*);
#endif /* merge_units */

#if 0 /* merge_units */
void cQuatVec_ctor_cQuaternionR_cVectorR(VP*, V4_0017F9F0*, V4_0017F9F0*);
#endif /* merge_units */

void cQuatVec_ctor_cQuatVecR(VP*, VP*);
#if 0 /* merge_units */
void cSplinedMotion_Scalar_ctor(void*);
#endif /* merge_units */

#if 0 /* merge_units */
void cCameraShake_cPulsedShakeMagnitude_ctor(void*);
#endif /* merge_units */

#if 0 /* merge_units */
void cSplinedMotion_Vector_ctor(void*);
#endif /* merge_units */

void cCollisionModelList_ctor(void*, int*, int*);
void cActivationTracker_ctor(void*);

#define F(T, p, o) (*(T*)((char*)(p) + (o)))

static inline void Box_Init(char* b)
{
    F(void*, b, 0) = 0;
    F(float, b, 0x10) = 3.4028235e38f;
    F(float, b, 0x14) = 3.4028235e38f;
    F(float, b, 0x18) = 3.4028235e38f;
    F(float, b, 0x1C) = 1.0f;
    F(float, b, 0x20) = -3.4028235e38f;
    F(float, b, 0x24) = -3.4028235e38f;
    F(float, b, 0x28) = -3.4028235e38f;
    F(float, b, 0x2C) = 1.0f;
    F(int, b, 0x30) = 0;
    F(void*, b, 0x34) = 0;
}

static inline void GObj_Init(char* self, int a1)
{
    int z;
    z = 0;
    cGOBJ_ctor(self, a1, 9, &z);
}

static inline void GObj_Init2(char* self, int a1)
{
    GObj_Init(self, a1);
}

static inline void Rig_Init(char* m0)
{ extern void cCollisionRoutine_cBox_ctor(void*); extern void cVector_ctor_cVectorR(void*, V4_0017F9F0*); extern void cArray_cVector_ctor(void*); extern V4_0017F9F0 cVector_Get0001(void); extern void CameraRig_InitVectorPair(void*); /* merge_units */
    char* m = m0;
    V4_0017F9F0 t0, t1, t2;
    cCollisionRoutine_cBox_ctor(m);
    F(void*, m, 0) = D_004DAD90;
    cVector_ctor_cVectorR(m + 0x10, cVector_GetZero());
    cQuaternion_ctor_void(m + 0x20);
    cArray_cVector_ctor(m + 0x30);
    t0 = cVector_Get0001();
    cVector_ctor_cVectorR(m + 0x40, &t0);
    t1 = cVector_Get0001();
    cVector_ctor_cVectorR(m + 0x50, &t1);
    F(unsigned char, m, 0x60) = 0;
    t2 = cVector_Get0001();
    cVector_ctor_cVectorR(m + 0x70, &t2);
    F(unsigned char, m, 0x80) = 0;
    CameraRig_InitVectorPair(m + 0x90);
}

static inline void Fov_Init(char* m0)
{ extern void cCollisionRoutine_cBox_ctor(void*); extern void cVector_ctor_cVectorR(void*, V4_0017F9F0*); extern V4_0017F9F0 cVector_Get0001(void); extern V4_0017F9F0 cQuaternion_GetIdentity(void); /* merge_units */
    char* m = m0;
    V4_0017F9F0 q, t;
    cCollisionRoutine_cBox_ctor(m);
    F(void*, m, 0) = D_004DAD70;
    F(unsigned char, m, 4) = 0;
    F(float, m, 8) = gameCamera_ConvertFov(D_004A3FC8);
    q = cQuaternion_GetIdentity();
    cQuaternion_ctor_cQuaternionR(m + 0x10, &q);
    F(int, m, 0x20) = 0;
    F(int, m, 0x24) = 0;
    t = cVector_Get0001();
    cVector_ctor_cVectorR(m + 0x30, &t);
    cVector_ctor_cVectorR(m + 0x40, cVector_GetZero());
}

static inline void QCurve_Init(char* m0, unsigned char on)
{ extern V4_0017F9F0 cQuaternion_GetIdentity(void); extern V4_0017F9F0 cQuaternion_GetZero(void); extern void cSplinedMotion_cQuaternion_ctor(void*, V4_0017F9F0*, V4_0017F9F0*); /* merge_units */
    char* m = m0;
    V4_0017F9F0 q, r;
    q = cQuaternion_GetIdentity();
    r = cQuaternion_GetZero();
    cSplinedMotion_cQuaternion_ctor(m, &q, &r);
    F(void*, m, 0) = D_004DA440;
    F(unsigned char, m, 0xC0) = on;
}

static inline void VCurve_Init(char* m0)
{ extern V4_0017F9F0 cVector_Get0001(void); extern void cSplinedMotion_cVector_ctor(void*, V4_0017F9F0*, V4_0017F9F0*); /* merge_units */
    char* m = m0;
    V4_0017F9F0 t;
    t = cVector_Get0001();
    cSplinedMotion_cVector_ctor(m, &t, cVector_GetZero());
    F(void*, m, 0) = D_004DA410;
}

static inline void CopyCameraVector(V4_0017F9F0* d, V4_0017F9F0* s)
{
    __int128 t;
    __asm__ volatile("lq %0, 0(%1)" : "=r"(t) : "r"(s));
    __asm__ volatile("sq %0, 0(%1)" : : "r"(t), "r"(d) : "memory");
}

static inline void VPCopy(VP* d, VP* s)
{
    CopyCameraVector(&d->a, &s->a);
    CopyCameraVector(&d->b, &s->b);
}

static inline void Set4(V4_0017F9F0* d, float x, float y, float z, float w)
{
    d->x = x;
    d->y = y;
    d->z = z;
    d->w = w;
}

static inline void Phys_Init(char* m0)
{ extern void cSplinedMotion_float_ctor_floatR_floatR(void*, float*, float*); /* merge_units */
    char* m = m0;
    cSplinedMotion_float_ctor_floatR_floatR(m, &D_0048A158, &D_0048A160);
    F(void*, m, 0) = cSplinedMotion_Scalar_vtable;
}

static inline void Track_Init(char* m0)
{ extern void cSplinedMotion_Scalar_ctor(void*); extern void cCameraShake_cPulsedShakeMagnitude_ctor(void*); extern void cSplinedMotion_Vector_ctor(void*); /* merge_units */
    char* m = m0;
    cSplinedMotion_Scalar_ctor(m);
    cCameraShake_cPulsedShakeMagnitude_ctor(m + 0x38);
    cSplinedMotion_Vector_ctor(m + 0x80);
}

static inline void Tgt_Init(char* m0)
{ extern void cVector_ctor_cVectorR(void*, V4_0017F9F0*); /* merge_units */
    char* m = m0;
    int c, d;
    d = 0;
    c = 0;
    cCollisionModelList_ctor(m, &c, &d);
    F(void*, m, 0) = D_004DA2F0;
    F(int, m, 0x20) = 0;
    cVector_ctor_cVectorR(m + 0x30, cVector_GetZero());
    cActivationTracker_ctor(m + 0x40);
    F(int, m, 0x60) = 0;
}

static inline VP* PlacementIdentity(void)
{ extern V4_0017F9F0 cVector_Get0001(void); extern V4_0017F9F0 cQuaternion_GetIdentity(void); extern void cQuatVec_ctor_cQuaternionR_cVectorR(VP*, V4_0017F9F0*, V4_0017F9F0*); /* merge_units */
    if (!D_004E1D80) {
        V4_0017F9F0 q, o;
        q = cQuaternion_GetIdentity();
        o = cVector_Get0001();
        cQuatVec_ctor_cQuaternionR_cVectorR(&D_00497F00, &q, &o);
        D_004E1D80 = 1;
    }
    return &D_00497F00;
}

void* Camera_ConstructFov(char* self, int a1, float fov, int a2)
{
    int c, d;
    VP p;
    V4_0017F9F0 idc;
    V4_0017F9F0 id;

    GObj_Init2(self, a1);
    F(void*, self, 0) = D_004DA470;
    F(float, self, 0x60) = 0.5f * fov;
    F(int, self, 0x64) = 0;
    cGOBJ_CreateXform(self, cMatrix_sUnitMatrix, 0);
    F(int, self, 0x30) = 0;
    F(void*, self, 0) = D_004DA580;
    Rig_Init(self + 0x70);
    Box_Init(self + 0x130);
    Fov_Init(self + 0x170);
    Box_Init(self + 0x1C0);
    F(unsigned char, self, 0x200) = 0;
    F(unsigned char, self, 0x201) = 1;
    QCurve_Init(self + 0x210, 1);
    VCurve_Init(self + 0x2E0);
    VCurve_Init(self + 0x3A0);
    QCurve_Init(self + 0x460, 0);
    QCurve_Init(self + 0x530, 0);
    VCurve_Init(self + 0x600);
    VCurve_Init(self + 0x6C0);
    QCurve_Init(self + 0x780, 1);
    VCurve_Init(self + 0x850);
    VCurve_Init(self + 0x910);
    VCurve_Init(self + 0x9D0);
    Phys_Init(self + 0xA90);
    PlacementIdentity();
    cQuatVec_ctor_cQuatVecR(&p, &D_00497F00);
    { __int128 t2; V4_0017F9F0* ss = &p.a; char* dd = self + 0xAD0; __int128 t1; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(t1), "+r"(dd) : "r"(ss) : "memory"); __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(t2) : "r"(self + 0xAE0), "r"(&p.b) : "memory"); }
    {
        V4_0017F9F0* q1 = &id;
        asm { sqc2 vf0, 0x0(q1) }
    }
    { __int128 t1, t2; __asm__ volatile("lq %0, 0(%5); sq %0, 0(%4); lq %1, 0(%3); sq %1, 0(%2)" : "=&r"(t1), "=&r"(t2) : "r"(self + 0xAF0), "r"(&idc), "r"(&idc), "r"(&id) : "memory"); }
    Set4((V4_0017F9F0*)(self + 0xB00), 0.0f, 0.0f, 0.0f, 1.0f);
    Set4((V4_0017F9F0*)(self + 0xB10), 0.0f, 0.0f, 0.0f, 1.0f);
    Track_Init(self + 0xB20);
    F(unsigned char, self, 0xC60) = 0;
    F(unsigned char, self, 0xC62) = 0;
    F(float, self, 0xC64) = fov;
    F(float, self, 0xC68) = fov;
    Tgt_Init(self + 0xC70);
    F(int, self, 0xCE8) = a2;
    F(void*, self, 0x130) = self + 0xC70;
    F(void*, self, 0x164) = self + 0x70;
    F(int, self, 0x160) = 1;
    F(void*, self, 0x1C0) = self + 0xC70;
    F(void*, self, 0x1F4) = self + 0x170;
    F(int, self, 0x1F0) = 4;
    F(float, self, 0x4B0) = 15.0f;
    F(float, self, 0x580) = 15.0f;
    F(float, self, 0x650) = 15.0f;
    F(float, self, 0x710) = 15.0f;
    F(float, self, 0x7D0) = 15.0f;
    F(float, self, 0x8A0) = 15.0f;
    F(float, self, 0x960) = 15.0f;
    F(float, self, 0xA20) = 15.0f;
    F(float, self, 0xAA4) = 15.0f;
    F(int, self, 0xCE0) = 0;
    F(unsigned char, self, 0xCE4) = 0;
    return self;
}
#undef D_004DAD70 /* merge_units */
#undef D_004DA440 /* merge_units */
#undef D_0048A158 /* merge_units */
#undef D_0048A160 /* merge_units */
static inline void merge_flush_func_0017F9F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F9F0 */

/* merge_units: begin func_00180020 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Adds *delta to the floats at +0x04, +0x08, +0x10, +0x18 and +0x20. */
void cSplinedMotion_float_TeleportByDelta(char* self, float* delta) {
    *(float*)(self + 4) = *(float*)(self + 4) + *delta;
    *(float*)(self + 8) = *(float*)(self + 8) + *delta;
    *(float*)(self + 16) = *(float*)(self + 16) + *delta;
    *(float*)(self + 24) = *(float*)(self + 24) + *delta;
    *(float*)(self + 32) = *(float*)(self + 32) + *delta;
}

float cSplinedMotion_Scalar_InitPos(void) {
    return 0.0f;
}

float cSplinedMotion_Scalar_ZeroVel(void) {
    return 0.0f;
}
static inline void merge_flush_func_00180020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180020 */

/* merge_units: begin func_001800A0 */
#pragma push /* merge_units */
V4_0017F8B0 cSplinedMotion_Vector_InitPos(void) {
    V4_0017F8B0 l0;
    V4_0017F8B0* q1 = &l0;
    asm {
        sqc2 vf0, 0x0(q1)
    }
    return l0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001800A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001800A0 */

/* merge_units: begin func_001800C0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char D_004E1D88;
#endif /* merge_units */
#define D_004E1D88 (*(char*)&D_004E1D88) /* merge_units */




#if 0 /* merge_units */
extern Vec4 D_004E1D90;
#endif /* merge_units */
#define D_004E1D90 (*(Vec4*)&D_004E1D90) /* merge_units */




void cSplinedMotion_Vector_ZeroVel(Vec4* out) {
    if (!D_004E1D88) {
        D_004E1D90.x = 0.0f;
        D_004E1D88 = 1;
        D_004E1D90.y = 0.0f;
        D_004E1D90.z = 0.0f;
        D_004E1D90.w = 0.0f;
    }
    *out = D_004E1D90;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004E1D88 /* merge_units */
#undef D_004E1D90 /* merge_units */
static inline void merge_flush_func_001800C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001800C0 */

/* merge_units: begin func_00180110 */
#pragma push /* merge_units */
/* Sets the float at +0x2C to 1.0f. */
void cSplinedMotion_Vector_FixUpResultOfSplineEvaluation(char* self) {
    *(float*)(self + 44) = 1.0f;
}
static inline void merge_flush_func_00180110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180110 */

/* merge_units: begin func_00180120 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma opt_common_subs off
#pragma peephole off

typedef unsigned int u_long128 __attribute__((mode(TI)));
struct cQuaternion {
    float x, y, z, w;
    cQuaternion() {}
    cQuaternion(const cQuaternion& source) { cQuaternion* refThis = this; const cQuaternion* ps = &source; asm { lq ps, 0(ps); sq ps, 0(refThis) } }
    cQuaternion& operator=(const cQuaternion& source) { cQuaternion* refThis = this; const cQuaternion* ps = &source; { u_long128 reg; asm { lq reg, 0(ps); sq reg, 0(refThis) } } return *refThis; }
    static void VU0Multiply(cQuaternion* result, const cQuaternion* quat0, const cQuaternion* quat1)
    {
        asm {
            lqc2 vf1, 0x0(quat0)
            lqc2 vf2, 0x0(quat1)
            vmul.xyzw vf3, vf1, vf2
            vopmula.xyz ACC, vf1, vf2
            vmaddaw.xyz ACC, vf1, vf2w
            vmaddaw.xyz ACC, vf2, vf1w
            vopmsub.xyz vf4, vf2, vf1
            vsubaz.w ACC, vf3, vf3z
            vmsubay.w ACC, vf0, vf3y
            vmsubx.w vf4, vf0, vf3x
            sqc2 vf4, 0x0(result)
        }
    }
    cQuaternion operator*(const cQuaternion& quaternion) const { cQuaternion result; VU0Multiply(&result, this, &quaternion); return result; }
} __attribute__((aligned(16)));
struct cHermiteSplineControlPoint { cQuaternion mPosition; cQuaternion mTangent; };
struct cControlPoints { cHermiteSplineControlPoint a[2]; cHermiteSplineControlPoint& operator[](int i) { return a[i]; } };
struct cSplinedMotion_QuaternionLERP {
    void* vtable; char pad4[0xC];
    cQuaternion prev;
    cQuaternion curr;
    cQuaternion vel;
    cQuaternion target;
    float damp;
    cControlPoints mControlPoints; /* spline at 0x60 */
    void TeleportByDelta(const cQuaternion& delta);
};
inline void cSplinedMotion_QuaternionLERP::TeleportByDelta(const cQuaternion& delta)
{
    prev = delta * prev;
    curr = delta * curr;
    target = delta * target;
    { cQuaternion& p = mControlPoints[0].mPosition; p = delta * p; }
    { cQuaternion& p = mControlPoints[1].mPosition; p = delta * p; }
}
extern "C" void cSplinedMotion_QuaternionLERP_1_TeleportByDelta(cSplinedMotion_QuaternionLERP* o, const cQuaternion& d) { o->TeleportByDelta(d); }
static inline void merge_flush_func_00180120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180120 */

/* merge_units: begin func_001802D0 */
#pragma push /* merge_units */
#pragma push
#pragma opt_common_subs off
V4_0017F8B0 cSplinedMotion_QuaternionLERP_1_InitPos(void) {
    V4_0017F8B0 l0;
    V4_0017F8B0* q1;
    q1 = &l0;
    asm {
        sqc2 vf0, 0x0(q1)
    }
    return l0;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001802D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001802D0 */

/* merge_units: begin func_001802F0 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma opt_common_subs off
ZERO_QUAD_STORE(cSplinedMotion_QuaternionLERP_1_ZeroVel)
#pragma opt_common_subs reset
#pragma opt_propagation reset
static inline void merge_flush_func_001802F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001802F0 */

/* merge_units: begin func_00180310 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

/* lq/sq quad copies and VU0 dot/negate/scale as GCC-style volatile asm; the unused xx locals keep retail's dead addius */
struct V_00180310 {
    float x, y, z, w;
    V_00180310() {}
    V_00180310(const V_00180310& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_00180310& operator=(const V_00180310& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));

struct VX : V_00180310 { VX() {} VX(const VX& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); } } __attribute__((aligned(16)));
static inline VX ZeroX() { VX z; __asm__ volatile("sq $0, 0x0(%0)" : : "r"(&z) : "memory"); return z; }
static inline float Dot(const V_00180310* a, const V_00180310* b)
{
    int r;
    float ret = 0.0f;
    __asm__ volatile("lqc2 vf1, 0x0(%2); lqc2 vf2, 0x0(%3); vmul.xyzw vf3, vf1, vf2; mtsah $0, 0x6; vmulax.w ACC, vf0, vf3x; vmadday.w ACC, vf0, vf3y; vmaddaz.w ACC, vf0, vf3z; vmaddw.w vf4, vf0, vf3w; qmfc2.ni %1, vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(ret), "=&r"(r) : "r"(a), "r"(b) : "memory");
    return ret;
}
static inline void Neg1(V_00180310* v) { __asm__ volatile("lqc2 vf1, 0x0(%0); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(%0)" : : "r"(v) : "memory"); }
static inline void Neg(V_00180310* d, const V_00180310* s) { __asm__ volatile("lqc2 vf1, 0x0(%1); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(%0)" : : "r"(d), "r"(s) : "memory"); }
static inline void ScaleTo_00180310(V_00180310* d, const V_00180310* v, float k)
{
    int t;
    __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(d), "r"(v), "f"(k) : "memory");
}
static inline void ScaleTo2(V_00180310* d, const V_00180310* v, float k) { ScaleTo_00180310(d, v, k); }
static inline V_00180310 Scaled(const V_00180310& v, float k)
{
    V_00180310 r;
    ScaleTo2(&r, &v, k);
    return r;
}

static inline void Asg(V_00180310* d, const V_00180310& s) { *d = s; }
struct Spline {
    char pad0[0x20];
    V_00180310 a;
    V_00180310 b;
    float t;
    void Set(const V_00180310& na, const V_00180310& nb) { V_00180310* p = &a; V_00180310* q = &a; *q = na; Asg(p + 1, nb); }
};

static inline void SetSc(Spline* s, const V_00180310& a, const V_00180310& z, float t) { s->Set(a, Scaled(z, t)); }
struct VY : V_00180310 { VY() {} VY(const VY& o) { V_00180310* d = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(&o) : "memory"); } } __attribute__((aligned(16)));
static inline VY ZeroY() { VY z; __asm__ volatile("sq $0, 0x0(%0)" : : "r"(&z) : "memory"); return z; }
static inline VY ZeroWY() { return ZeroY(); }
struct Ref { char pad0[0x40]; float f40; };

struct Cam310 {
    char pad0[0x20];
    V_00180310 p20;
    V_00180310 p30;
    V_00180310 p40;
    char pad50[0x10];
    Spline sp;
    Ref* ref;
    float fB4;
    char padB8[8];
    unsigned char bC0;
};

extern "C" {
void* cHermiteSplineWithScaledDuration_cQuaternion_dtor(void* p, short f);
void* opNew_uint_voidP(int size, void* p);
void cHermiteSplineWithScaledDuration_cQuaternion_ctor(void* p, V_00180310* a, V_00180310* b, V_00180310* c, V_00180310* d, float t);
}

extern "C" void cSplinedMotion_QuaternionLERP_1_UpdateSplinePoints(Cam310* c)
{
    Ref* r = c->ref; bool go = 0; float f = r->f40; bool eq = c->fB4 == f; if (eq && !(c->sp.t <= 0.0f)) go = 1;
    if (go) {
        if (c->bC0) {
            V_00180310* p = &c->p40;
            if (Dot(p, &c->p20) < 0.0f)
                Neg1(p);
        }
        VX z = ZeroX();
        cHermiteSplineWithScaledDuration_cQuaternion_dtor(&c->sp, -1);
        void* p = opNew_uint_voidP(0x50, &c->sp);
        if (p)
            cHermiteSplineWithScaledDuration_cQuaternion_ctor(p, &c->p20, &c->p30, &c->p40, &z, c->sp.t);
    } else {
        bool zf = c->fB4 == 0.0f;
        if ((zf != 0) ^ 1) {
            if (c->bC0) {
                const V_00180310* pa = &c->sp.a;
                if (Dot(&c->p40, pa) < 0.0f)
                    Neg(&c->p40, &c->p40);
            }
            VY z = ZeroWY();
            __int128 tt = 0; /* dead paddub */
            SetSc(&c->sp, c->p40, z, c->sp.t);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00180310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180310 */

/* merge_units: begin func_00180550 */
#pragma push /* merge_units */
void cSplinedMotion_QuaternionLERP_1_FixUpResultOfSplineEvaluation(V4_0017F8B0* a) {
    char* pv1 = (char*)a + 0x20;
    asm {
        lqc2 vf1, 0x0(pv1)
        vmul.xyzw vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddaz.w ACC, vf0, vf2z
        vmaddw.w vf3, vf0, vf2w
        vrsqrt Q, vf0w, vf3w
        vwaitq 
        vmulq.xyzw vf4, vf1, Q
        sqc2 vf4, 0x0(pv1)
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00180550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180550 */

/* merge_units: begin func_00180580 */
#pragma push /* merge_units */
/* 00180580 cSplinedMotion_QuaternionLERP<1>::UpdateVelocity(float, float) (CodeWarrior PS2 3.0b38).
 * Rebuilt from the prototype's out-of-line cQuaternion members (GetConjugate, GetInverseUnitQuat,
 * Rotate, GetRotated, operator*, Dot, operator-, the copy constructor's refThis/reg locals).
 *
 * Code-shape notes (all plain source, no pins or barriers):
 * - MW38 gives the 16-byte locals of inlined functions their stack slots in the order the inliner
 *   creates them, and it expands calls in passes (an argument of an inlined call, and the callee of a
 *   "return f();" wrapper, are expanded one pass later). Retail's slot order needs
 *     projectedRot = mRot.GetRotated(deltaRot)   (GetRotated returns delta * *this), and
 *     GetConjugate() returning GetInverseUnitQuat().
 * - operator*(quaternion, float) is a free function: the member form leaves one dead addiu.
 * - operator- names its three pointers (pr, pa, pb).
 * - the lq/sq quadword copies and the VU0 macro-mode operations are GCC-style volatile asm
 *   statements, as in the accepted UpdateSplinePoints block of gameCamera_24.c. */
#pragma cplusplus on
#pragma inline_depth(8)

struct cQuaternion_00180580;
static inline void VU0Scale(cQuaternion_00180580* d, const cQuaternion_00180580* v, float k);
struct cQuaternion_00180580 {
    float x, y, z, w;
    cQuaternion_00180580() {}
    cQuaternion_00180580(const cQuaternion_00180580& source) { cQuaternion_00180580& refThis = *this; __int128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(reg) : "r"(&refThis), "r"(&source) : "memory"); }
    cQuaternion_00180580& operator=(const cQuaternion_00180580& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
    static void VU0Multiply(cQuaternion_00180580* result, const cQuaternion_00180580* quat0, const cQuaternion_00180580* quat1)
    {
        __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vmul.xyzw vf3, vf1, vf2; vopmula.xyz ACC, vf1, vf2; vmaddaw.xyz ACC, vf1, vf2w; vmaddaw.xyz ACC, vf2, vf1w; vopmsub.xyz vf4, vf2, vf1; vsubaz.w ACC, vf3, vf3z; vmsubay.w ACC, vf0, vf3y; vmsubx.w vf4, vf0, vf3x; sqc2 vf4, 0x0(%0)" : : "r"(result), "r"(quat0), "r"(quat1) : "memory");
    }
    cQuaternion_00180580 operator*(const cQuaternion_00180580& quaternion) const { cQuaternion_00180580 result; VU0Multiply(&result, this, &quaternion); return result; }
    cQuaternion_00180580& Conjugate() { __asm__ volatile("lqc2 vf1, 0x0(%0); vsub.xyz vf1, vf0, vf1; sqc2 vf1, 0x0(%0)" : : "r"(this) : "memory"); return *this; }
    cQuaternion_00180580 GetInverseUnitQuat() const { return cQuaternion_00180580(*this).Conjugate(); }
    cQuaternion_00180580 GetConjugate() const { return GetInverseUnitQuat(); }
    cQuaternion_00180580 GetRotated(const cQuaternion_00180580& delta) const { return delta * *this; }
    cQuaternion_00180580& Rotate(const cQuaternion_00180580& delta) { *this = delta * *this; return *this; }
    float Dot(const cQuaternion_00180580& quaternion) const
    {
        int r;
        float ret = 0.0f;
        __asm__ volatile("lqc2 vf1, 0x0(%2); lqc2 vf2, 0x0(%3); vmul.xyzw vf3, vf1, vf2; mtsah $0, 0x6; vmulax.w ACC, vf0, vf3x; vmadday.w ACC, vf0, vf3y; vmaddaz.w ACC, vf0, vf3z; vmaddw.w vf4, vf0, vf3w; qmfc2.ni %1, vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(ret), "=&r"(r) : "r"(this), "r"(&quaternion) : "memory");
        return ret;
    }
    cQuaternion_00180580& Negate() { __asm__ volatile("lqc2 vf1, 0x0(%1); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(%0)" : : "r"(this), "r"(this) : "memory"); return *this; }
    cQuaternion_00180580 operator-(const cQuaternion_00180580& quaternion) const
    {
        cQuaternion_00180580 result; cQuaternion_00180580* pr = &result; const cQuaternion_00180580* pa = this; const cQuaternion_00180580* pb = &quaternion;
        __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%2)" : : "r"(pa), "r"(pb), "r"(pr) : "memory");
        return result;
    }
    cQuaternion_00180580& operator*=(float scale)
    {
        __int128 t = 0;
        __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(this), "r"(this), "f"(scale) : "memory");
        return *this;
    }
} __attribute__((aligned(16)));

static inline void VU0Scale(cQuaternion_00180580* d, const cQuaternion_00180580* v, float k)
{
    __int128 t = 0;
    __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(d), "r"(v), "f"(k) : "memory");
}
static inline cQuaternion_00180580 operator*(const cQuaternion_00180580& v, float scale) { cQuaternion_00180580 result; VU0Scale(&result, &v, scale); return result; }
static inline float Max(float a, float b) { float r = 0.0f; asm { max.s r, a, b } return r; }

struct cSplinedMotion_QuaternionLERP_00180580 {
    void* vtable; char pad4[0xC];
    cQuaternion_00180580 mPrev;
    cQuaternion_00180580 mRot;
    cQuaternion_00180580 mVel;
    cQuaternion_00180580 mTarget;
    float mDamping;
    char pad54[0x6C];
    unsigned char mShortest;
    void UpdateVelocity(float timeStep, float oneOverTimeStep);
};

inline void cSplinedMotion_QuaternionLERP_00180580::UpdateVelocity(float timeStep, float oneOverTimeStep)
{
    cQuaternion_00180580 deltaRot = mPrev.GetConjugate().Rotate(mRot);
    cQuaternion_00180580 projectedRot = mRot.GetRotated(deltaRot);
    if (mShortest) {
        if (projectedRot.Dot(mRot) < 0.0f)
            projectedRot.Negate();
    }
    mVel = (projectedRot - mRot) * oneOverTimeStep;
    mVel *= Max(0.0f, 1.0f - mDamping * timeStep);
}
extern "C" void cSplinedMotion_QuaternionLERP_1_UpdateVelocity(cSplinedMotion_QuaternionLERP_00180580* o, float timeStep, float oneOverTimeStep) { o->UpdateVelocity(timeStep, oneOverTimeStep); }
static inline void merge_flush_func_00180580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180580 */

/* merge_units: begin func_00180780 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void cCAMERA_GOBJ_Init(void) {
}

void cCAMERA_GOBJ_Load(void) {
}
static inline void merge_flush_func_00180780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180780 */

/* merge_units: begin func_001807A0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V1807A0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); };
union Q1807A0 { __int128 q; struct { float x, y, z, w; } f; };
struct Sub1807A0 { char pad[0x10]; Q1807A0 pos; };
struct T1807A0 { V1807A0 v; char pad4[0xC]; Sub1807A0 sub; char pad40[0x20]; unsigned char b50; };
struct A1807A0 { char pad[0x50]; T1807A0* t; char pad54[0x10]; float heading; };
extern "C" {
float Libc_Atan2f(float y, float x);
void cGOBJ_NextFrame(A1807A0* a, float dt);
}
extern "C" void cCAMERA_GOBJ_NextFrame(A1807A0* a, float dt)
{
    T1807A0* t = a->t;
    Q1807A0 p;
    if (t->b50)
        t->v.v20();
    Sub1807A0* s = (Sub1807A0*)((char*)t + 0x10);
    V4Copy(&p, &s->pos);
    a->heading = Libc_Atan2f(p.f.x, *(volatile float*)&p.f.y);
    cGOBJ_NextFrame(a, dt);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001807A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001807A0 */

/* merge_units: begin func_00180820 */
#pragma push /* merge_units */
#define D_004DAD70 (*(char (*)[])&D_004DAD70) /* merge_units */
#define D_004DA440 (*(char (*)[])&D_004DA440) /* merge_units */
/* cGameCamera deleting destructor, written as plain C with explicit vtable stores:
 * each inline member dtor stores the derived then base vtable, guarded by its address. */
typedef struct VO { void* vt; } VO;
#if 0 /* merge_units */
extern char cSplinedMotion_float_vtable[];
#endif /* merge_units */
#define cSplinedMotion_float_vtable (*(char (*)[])&cSplinedMotion_float_vtable) /* merge_units */
#if 0 /* merge_units */
extern char D_004DA3B0[];
#endif /* merge_units */
#define D_004DA3B0 (*(char (*)[])&D_004DA3B0) /* merge_units */
#if 0 /* merge_units */
extern char D_004DA350[];
#endif /* merge_units */
#define D_004DA350 (*(char (*)[])&D_004DA350) /* merge_units */
 
#if 0 /* merge_units */
extern char D_004DA330[];
#endif /* merge_units */
#define D_004DA330 (*(char (*)[])&D_004DA330) /* merge_units */



void cActivationTracker_dtor(void*, int);
void cCollisionModelList_dtor(void*, int);
#if 0 /* merge_units */
void cSplinedMotion_cVector_dtor(void*, int);
#endif /* merge_units */

#if 0 /* merge_units */
void cCameraShake_cPulsedShakeMagnitude_dtor(void*, int);
#endif /* merge_units */

#if 0 /* merge_units */
void cSplinedMotion_Scalar_dtor_void(void*, int);
#endif /* merge_units */

void std_vector_deleter_cVector_dtor(void*, short);

#if 0 /* merge_units */
void* cGOBJ_dtor(void*, short);
#endif /* merge_units */

void operator_delete(void*);

static inline void BaseD(VO* o, void* vt) { if (o) o->vt = vt; }
static inline void CrvD(VO* o, void* vt, void* bvt) { if (o) { o->vt = vt; BaseD(o, bvt); } }
static inline void S1D(void* o) { extern void std_vector_deleter_cVector_dtor(void*, short); /* merge_units */ if (o) std_vector_deleter_cVector_dtor(o, 0); }
static inline void S2D(void* o) { if (o) S1D(o); }
static inline void S3D(void* o) { if (o) S2D(o); }

void* cGameCamera_dtor(char* self, short flag)
{ extern void cSplinedMotion_cVector_dtor(void*, int); extern void cCameraShake_cPulsedShakeMagnitude_dtor(void*, int); extern void cSplinedMotion_Scalar_dtor_void(void*, int); extern void* cGOBJ_dtor(void*, short); /* merge_units */
    if (self) {
        ((VO*)self)->vt = D_004DA580;
        if ((VO*)(self + 0xC70)) {
            ((VO*)(self + 0xC70))->vt = D_004DA2F0;
            cActivationTracker_dtor(self + 0xCB0, -1);
            cCollisionModelList_dtor(self + 0xC70, 0);
        }
        if ((VO*)(self + 0xB20)) {
            cSplinedMotion_cVector_dtor(self + 0xBA0, -1);
            cCameraShake_cPulsedShakeMagnitude_dtor(self + 0xB58, -1);
            cSplinedMotion_Scalar_dtor_void(self + 0xB20, -1);
        }
        CrvD((VO*)(self + 0xA90), cSplinedMotion_Scalar_vtable, cSplinedMotion_float_vtable);
        CrvD((VO*)(self + 0x9D0), D_004DA410, D_004DA3B0);
        CrvD((VO*)(self + 0x910), D_004DA410, D_004DA3B0);
        CrvD((VO*)(self + 0x850), D_004DA410, D_004DA3B0);
        CrvD((VO*)(self + 0x780), D_004DA440, D_004DA350);
        CrvD((VO*)(self + 0x6C0), D_004DA410, D_004DA3B0);
        CrvD((VO*)(self + 0x600), D_004DA410, D_004DA3B0);
        CrvD((VO*)(self + 0x530), D_004DA440, D_004DA350);
        CrvD((VO*)(self + 0x460), D_004DA440, D_004DA350);
        CrvD((VO*)(self + 0x3A0), D_004DA410, D_004DA3B0);
        CrvD((VO*)(self + 0x2E0), D_004DA410, D_004DA3B0);
        CrvD((VO*)(self + 0x210), D_004DA440, D_004DA350);
        CrvD((VO*)(self + 0x170), D_004DAD70, D_004DA330);
        if ((VO*)(self + 0x70)) {
            ((VO*)(self + 0x70))->vt = D_004DAD90;
            S3D(self + 0xA0);
            BaseD((VO*)(self + 0x70), D_004DA330);
        }
        if (self) {
            ((VO*)self)->vt = D_004DA470;
            cGOBJ_dtor(self, 0);
        }
        if (flag > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004DAD70 /* merge_units */
#undef D_004DA440 /* merge_units */
#undef cSplinedMotion_float_vtable /* merge_units */
#undef D_004DA3B0 /* merge_units */
#undef D_004DA350 /* merge_units */
#undef D_004DA330 /* merge_units */
static inline void merge_flush_func_00180820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180820 */

/* merge_units: begin func_00180B50 */
#pragma push /* merge_units */
extern void cGOBJ_SetRotation(int);

void cGameCamera_SetRotation(int a0) {
    cGOBJ_SetRotation(a0);
}
static inline void merge_flush_func_00180B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180B50 */

/* merge_units: begin func_00180B60 */
#pragma push /* merge_units */
#include "vu0_addeq.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_00180B60;
typedef struct O_0B60 { char p0[0x10]; V4_00180B60 a; V4_00180B60 b; char p1[0x10]; V4_00180B60 c; char p2[0x10]; V4_00180B60 d; char p3[0x10]; V4_00180B60 e; } O_0B60;
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00180B60 { extern "C" /* merge_units */
void cSplinedMotion_cQuaternion_TeleportByDelta(O_0B60* o, V4_00180B60* v) {
    VU0_ADDEQ1(V4_00180B60, &o->a, v)
    VU0_ADDEQ2(V4_00180B60, &o->b, v)
    VU0_ADDEQ2(V4_00180B60, &o->c, v)
    VU0_ADDEQ1(V4_00180B60, &o->d, v)
    VU0_ADDEQ1(V4_00180B60, &o->e, v)
}
} /* merge_units */
#pragma pop /* merge_units */
#define cSplinedMotion_cQuaternion_TeleportByDelta mu_func_00180B60::cSplinedMotion_cQuaternion_TeleportByDelta /* merge_units */

#pragma pop
#undef cSplinedMotion_cQuaternion_TeleportByDelta /* merge_units */
static inline void merge_flush_func_00180B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180B60 */

/* merge_units: begin func_00180BD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_v2.h"
struct E_00180BD0 { __int128 q; ~E_00180BD0() {} };
#define VIF2_COPY(d, s) (*(d) = *(s))
/* whole-function settings; left in effect because C++ code generation is deferred to end of file */
#pragma opt_rotateloops off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_dead_code off
#pragma opt_loop_invariants off
DEFINE_VECTOR_INSERT_FILL_V2(std_vector_imp_cVector_insert, E_00180BD0, 0x600000, D_0049CE20, D_0049CEB8, 0x5C, std_swap_vectordeleterR_vectordeleterR_6, extern char D_0049CEA8[];, VIF2_FREE(E_00180BD0, D_0049CEA8, 0x64), VIF2_COPY, VIF2_COPY)
static inline void merge_flush_func_00180BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00180BD0 */

/* merge_units: begin func_00181080 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00181080 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_6(PtrVec* a, PtrVec* b) {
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
} /* merge_units */
#pragma pop /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_6 mu_func_00181080::std_swap_vectordeleterR_vectordeleterR_6 /* merge_units */



/* clear(): count = 0. */
void std_vector_deleter_cVector_clear(PtrVec* v) {
    v->count = 0;
}
#undef std_swap_vectordeleterR_vectordeleterR_6 /* merge_units */
static inline void merge_flush_func_00181080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00181080 */

/* merge_units: begin func_001810D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "clear_buffer_dtor.h"

/* Clear and free a vector, optionally delete. */
namespace mu_func_001810D0 { /* merge_units */
DEFINE_CLEAR_BUFFER_DTOR(std_vector_deleter_cVector_dtor, D_0049CEA8)
} /* merge_units */
#define std_vector_deleter_cVector_dtor mu_func_001810D0::std_vector_deleter_cVector_dtor /* merge_units */
#undef std_vector_deleter_cVector_dtor /* merge_units */
static inline void merge_flush_func_001810D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001810D0 */

/* merge_units: begin func_001811C0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct IntegPG { virtual void v00(); virtual void Gather(void* st); virtual void Integrate(float dt, void* a, int b, int c); };
struct PhysPG { int body; char pad[0xC]; char state[0x20]; int f30; IntegPG* integ; };
extern "C" int cCollisionSystem_cBox_mFaceCollectionBin;
extern "C" void cCollisionModelList_CollectFaces_cArrayR_cBoxR_int(int body, int b, void* st, int c);
extern "C" void cCollisionSystem_cBox_NextFrame(PhysPG* p, void* a, float dt)
{
    if (p->body && p->integ) {
        p->integ->Gather(p->state);
        cCollisionModelList_CollectFaces_cArrayR_cBoxR_int(p->body, cCollisionSystem_cBox_mFaceCollectionBin, p->state, p->f30);
        p->integ->Integrate(dt, a, cCollisionSystem_cBox_mFaceCollectionBin, p->body);
    }
}
static inline void merge_flush_func_001811C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001811C0 */
