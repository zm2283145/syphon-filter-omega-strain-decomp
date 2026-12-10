/*
 * main/GuiScoresEquip: 8 files, 0035E670-0035E7A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0035E670 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vector_erase_destroy.h"

/* Erase a range from a vector of 60-byte elements. */
DEFINE_ERASE_ELEMENT(Elem60, 60)
DEFINE_VECTOR_ERASE_DESTROY(std_vector_imp_cSkaSliderValue_erase_7, Elem60, std_msl_copy_cSkaSliderValue_copy, cSkaSliderValue_dtor)
static inline void merge_flush_func_0035E670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035E670 */

/* merge_units: begin std_msl_copy_cSkaSliderValue_copy_7 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_assign.h"

/* Copy a range of 60-byte elements by assignment. */

DEFINE_RANGE_COPY_ASSIGN(std_msl_copy_cSkaSliderValue_copy_7, Elem60, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_std_msl_copy_cSkaSliderValue_copy_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_msl_copy_cSkaSliderValue_copy_7 */

/* merge_units: begin cSplinedMotion_Scalar0To1_opAssign_7 */
#pragma push /* merge_units */
typedef struct Part18 { char data[0x18]; } Part18;
typedef struct Part8 { char data[8]; } Part8;
typedef struct Obj35E { int unk0; float f[5]; Part18 a; Part8 b; unsigned char flag; } Obj35E;

extern void cHermiteSplineWithScaledDuration_float_opAssign(Part18* dst, Part18* src);
extern float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(Part8* p);
extern void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(Part8* dst, Part18* ref, float value);

/* Copies src into self (floats, sub-objects and flag); returns self. */
Obj35E* cSplinedMotion_Scalar0To1_opAssign_7(Obj35E* self, Obj35E* src)
{
    self->f[0] = src->f[0];
    self->f[1] = src->f[1];
    self->f[2] = src->f[2];
    self->f[3] = src->f[3];
    self->f[4] = src->f[4];
    cHermiteSplineWithScaledDuration_float_opAssign(&self->a, &src->a);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(&self->b, &self->a, cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(&src->b));
    self->flag = src->flag;
    return self;
}
static inline void merge_flush_cSplinedMotion_Scalar0To1_opAssign_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_Scalar0To1_opAssign_7 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_7 */
#pragma push /* merge_units */
typedef struct A2B35E { char pad[0x10]; float f10; } A2B35E;
typedef struct A2A35E { A2B35E* b; float f; } A2A35E;
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_7(A2A35E* a, A2B35E* b, float x) {
    a->b = b;
    if (x < 0.0f) x = b->f10;
    a->f = x;
}
static inline void merge_flush_cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_7 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_6 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiScoresEquip.cc. Functions are named by address
 * until real names are known.
 */

#include "GuiScoresEquip_types.h"

float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_6(char* self) {
    return *(float*)(self + 4);
}

Float6* cHermiteSplineWithScaledDuration_float_opAssign_7(Float6* dst, Float6* src) {
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
    dst->v[3] = src->v[3];
    dst->v[4] = src->v[4];
    dst->v[5] = src->v[5];
    return dst;
}
static inline void merge_flush_cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_6 */

/* merge_units: begin func_0035E910 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

extern "C" { char D_004BB680[] = "vector::insert length error\n"; }
DEFINE_VECTOR_INSERT_FILL_OBJ(Vector_Insert_35E910, 0x3C, 0x199999, 0xCCCCC, D_004BB680, D_0049ECF8, 0x5C, opNew_uint_voidP, cSkaSliderValue_ctor_cSkaSliderValueR, std_copy_backward_cSkaSliderValue_copy_backward, std_fill_n_cSkaSliderValue_int_fill_n, std_swap_vectordeleterR_vectordeleterR_9, std_vector_deleter_cSkaSliderValue_dtor)
static inline void merge_flush_func_0035E910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035E910 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_67 */
#pragma push /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_67(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_std_swap_vectordeleterR_vectordeleterR_67(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_67 */

/* merge_units: begin std_fill_n_cSkaSliderValue_int_fill_n_7 */
#pragma push /* merge_units */
typedef struct G4_E3C { char pad[0x3C]; } G4_E3C;
#if 0 /* merge_units */
extern void cSplinedMotion_Scalar0To1_opAssign(G4_E3C* d, void* v);
#endif /* merge_units */
#define cSplinedMotion_Scalar0To1_opAssign(a0, a1) ((void)cSplinedMotion_Scalar0To1_opAssign((void *)(a0), (void *)(a1))) /* merge_units */


void std_fill_n_cSkaSliderValue_int_fill_n_7(G4_E3C* p, unsigned int n, void* v)
{
    for (; n != 0; n--, p++) {
        cSplinedMotion_Scalar0To1_opAssign(p, v);
    }
}
#undef cSplinedMotion_Scalar0To1_opAssign /* merge_units */
static inline void merge_flush_std_fill_n_cSkaSliderValue_int_fill_n_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_fill_n_cSkaSliderValue_int_fill_n_7 */
