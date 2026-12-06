/*
 * SFOGame/Source/gameCamera: 14 files, 0017EC00-0017EE30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0017EC00 */
#pragma push /* merge_units */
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

#if 0 /* merge_units */
extern void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */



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
#undef operator_delete /* merge_units */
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
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
#if 0 /* merge_units */
extern "C" void* const D_004DA330[];
#endif /* merge_units */
#define D_004DA330 ((void * const*)&D_004DA330) /* merge_units */


extern "C" VtableChainObject* cCollisionRoutine_cBox_dtor_void_2(VtableChainObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = (void*)((char*)D_004DA330);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
#undef operator_delete /* merge_units */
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
extern signed char D_004E1D88;
extern struct VI_ D_004E1D90;
#if 0 /* merge_units */
extern void* const D_004DA3B0[];
#endif /* merge_units */
#define D_004DA3B0 ((void * const*)&D_004DA3B0) /* merge_units */

extern char D_004DA410[];
void cVector_ctor_cVectorR(V* d, const V* s);
void cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_float(void* p, const V* a, const V* b, float f);
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_ctor(void* b, void* target);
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
static inline void merge_flush_func_0017F0E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017F0E0 */
