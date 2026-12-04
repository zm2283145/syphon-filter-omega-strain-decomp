/*
 * SFOGame/Source/GuiEquipmentModify: 13 files, 002C2770-002C3210
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002C2770 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "ptrvec_insert.h"

extern "C" { char D_004AC640[] = "vector::insert length error\n"; }
DEFINE_PTRVEC_INSERT(Vector_Insert_2C2770, 0x1800000, 0xC00000, D_004AC640, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_002C2770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C2770 */

/* merge_units: begin func_002C2C40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_reserve.h"

extern "C" { char D_004AC660[] = "vector::reserve length error\n"; }
DEFINE_PTRVEC_RESERVE(Vector_Reserve_2C2C40, 0x1800000, D_004AC660, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_002C2C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C2C40 */

/* merge_units: begin func_002C2E90 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

/* Resize a vector of 60-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem60, 60)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(func_002C2E90, Elem60, std_vector_imp_cSkaSliderValue_insert, std_vector_imp_cSkaSliderValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_002C2E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C2E90 */

/* merge_units: begin func_002C2F20 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Resize a vector of 8-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem8, 8)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(func_002C2F20, Elem8, std_vector_imp_cSkaSwitchValue_insert, std_vector_imp_cSkaSwitchValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_002C2F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C2F20 */

/* merge_units: begin func_002C2F90 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(func_002C2F90, func_001BFA20, D_0049ED38)
static inline void merge_flush_func_002C2F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C2F90 */

/* merge_units: begin func_002C3080 */
#pragma push /* merge_units */
#include "short_string_compare.h"

/* Compare two strings. */
DEFINE_SHORT_STRING_COMPARE(func_002C3080)
static inline void merge_flush_func_002C3080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C3080 */

/* merge_units: begin GuiEquipmentModify_2C30E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_erase_destroy.h"

/* Erase a range from a vector of 60-byte elements. */
struct Elem60Erase { int words[15]; };
struct Elem60EraseVector { int capacity; int count; Elem60Erase* data; };
DEFINE_VECTOR_ERASE_DESTROY(func_002C30E0, Elem60Erase, std_msl_copy_cSkaSliderValue_copy, cSkaSliderValue_dtor)
static inline void merge_flush_GuiEquipmentModify_2C30E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiEquipmentModify_2C30E0 */

/* merge_units: begin func_002C3210 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_assign.h"

/* Copy a range of 60-byte elements by assignment. */

DEFINE_RANGE_COPY_ASSIGN(func_002C3210, Elem60Erase, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_func_002C3210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C3210 */

/* merge_units: begin func_002C3280 */
#pragma push /* merge_units */
typedef struct { char data[0x18]; } Sub002C3280;
typedef struct { int unk0; float f[5]; Sub002C3280 sub; char sub30[8]; unsigned char flag; } Obj002C3280;
extern void cHermiteSplineWithScaledDuration_float_opAssign(Sub002C3280* dst, Sub002C3280* src);
extern float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(void* src);
extern void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(void* dst, Sub002C3280* sub, float value);
/* Copy-assign. */
Obj002C3280* func_002C3280(Obj002C3280* dst, Obj002C3280* src)
{
    dst->f[0] = src->f[0];
    dst->f[1] = src->f[1];
    dst->f[2] = src->f[2];
    dst->f[3] = src->f[3];
    dst->f[4] = src->f[4];
    cHermiteSplineWithScaledDuration_float_opAssign(&dst->sub, &src->sub);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(dst->sub30, &dst->sub, cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(src->sub30));
    dst->flag = src->flag;
    return dst;
}
static inline void merge_flush_func_002C3280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C3280 */

/* merge_units: begin func_002C3310 */
#pragma push /* merge_units */
typedef struct { char pad[0x10]; float f10; } T2C3310;
typedef struct { T2C3310* t; float v; } O2C3310;
void func_002C3310(O2C3310* o, T2C3310* t, float x) {
    o->t = t;
    if (x < 0.0f) {
        x = t->f10;
    }
    o->v = x;
}
static inline void merge_flush_func_002C3310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C3310 */

/* merge_units: begin func_002C3330 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose02_types.h"

/* Returns the float at +4 (second float of the record). */
float func_002C3330(Float6* self) {
    return self->v[1];
}

/* Float6 copy (assignment). */
Float6* func_002C3340(Float6* dst, Float6* src) {
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
    dst->v[3] = src->v[3];
    dst->v[4] = src->v[4];
    dst->v[5] = src->v[5];
    return dst;
}
static inline void merge_flush_func_002C3330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C3330 */

/* merge_units: begin func_002C3380 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

DEFINE_VECTOR_INSERT_FILL_OBJ(Vector_Insert_2C3380, 0x3C, 0x199999, 0xCCCCC, D_004AC640, D_0049ECF8, 0x5C, opNew_uint_voidP, cSkaSliderValue_ctor_cSkaSliderValueR, std_copy_backward_cSkaSliderValue_copy_backward, std_fill_n_cSkaSliderValue_int_fill_n, std_swap_vectordeleterR_vectordeleterR_9, std_vector_deleter_cSkaSliderValue_dtor)
static inline void merge_flush_func_002C3380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C3380 */

/* merge_units: begin func_002C3800 */
#pragma push /* merge_units */
void func_002C3800(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_002C3800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C3800 */
