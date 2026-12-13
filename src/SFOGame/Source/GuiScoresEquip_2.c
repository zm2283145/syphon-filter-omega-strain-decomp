/*
 * main/GuiScoresEquip: 16 files, 0035E020-0035E670
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin cCAMERA_GOBJ_NextFrame_6 */
#pragma push /* merge_units */
#include "types.h"
#include "v4_asm_copy.h"
#pragma push
#pragma cplusplus on
#include "name_tree_find.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vector_init_range.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "tree_find.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vector_resize.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vector_destroy_dtor.h"
#pragma pop
#include "short_string_compare.h"

#pragma cplusplus on
struct V35E020 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); };
union Q35E020 { __int128 q; struct { float x, y, z, w; } f; };
struct Sub35E020 { char pad[0x10]; Q35E020 pos; };
struct T35E020 { V35E020 v; char pad4[0xC]; Sub35E020 sub; char pad40[0x20]; unsigned char b50; };
struct A35E020 { char pad[0x50]; T35E020* t; char pad54[0x10]; float heading; };
extern "C" {
float Libc_Atan2f(float y, float x);
void cGOBJ_NextFrame(A35E020* a, float dt);
}
extern "C" void cCAMERA_GOBJ_NextFrame_6(A35E020* a, float dt)
{
    T35E020* t = a->t;
    Q35E020 p;
    if (t->b50)
        t->v.v20();
    Sub35E020* s = (Sub35E020*)((char*)t + 0x10);
    V4Copy(&p, &s->pos);
    a->heading = Libc_Atan2f(p.f.x, *(volatile float*)&p.f.y);
    cGOBJ_NextFrame(a, dt);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0035E020(void) {}
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_NextFrame_6 */

/* merge_units: begin func_0035E0A0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Find a name key in a tree; end() when absent. */
DEFINE_NAME_TREE_FIND(Tree_Compare_35E0A0)
static inline void merge_flush_func_0035E0A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035E0A0 */

/* merge_units: begin func_0035E1C0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct VRElem20 { float a; float b; unsigned char c; int d; int e; };
extern "C" {
char D_004BB660[] = "vector length error\n";
}
DEFINE_VECTOR_INIT_RANGE(Array_CopyRange20_35E1C0, VRElem20, 0x4CCCCC, D_004BB660, D_0049ED58, 0x5C)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0035E1C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035E1C0 */

/* merge_units: begin std_tree_pair_cString_value_compare_find_cStringR_8 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Find a key in a tree; end() when absent. */
DEFINE_TREE_FIND(std_tree_pair_cString_value_compare_find_cStringR_8, std_basic_string_char_char_traits_char_compare_basicstringR)
static inline void merge_flush_std_tree_pair_cString_value_compare_find_cStringR_8(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_cString_value_compare_find_cStringR_8 */

/* merge_units: begin func_0035E420 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Resize a vector of 60-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem60, 60)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(ChannelVector_Resize_35E420, Elem60, std_vector_imp_cSkaSliderValue_insert, std_vector_imp_cSkaSliderValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_0035E420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035E420 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_resize_7 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Resize a vector of 8-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem8, 8)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cSkaSwitchValue_resize_7, Elem8, std_vector_imp_cSkaSwitchValue_insert, std_vector_imp_cSkaSwitchValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_std_vector_imp_cSkaSwitchValue_resize_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_resize_7 */

/* merge_units: begin std_vector_deleter_cTimedEvent_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_cTimedEvent_dtor_2, std_vector_deleter_cTimedEvent_clear, D_0049ED38)
static inline void merge_flush_std_vector_deleter_cTimedEvent_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cTimedEvent_dtor_2 */

/* merge_units: begin std_basic_string_char_char_traits_char_compare_basicstringR_4 */
#pragma push /* merge_units */
/* Compare two strings. */
DEFINE_SHORT_STRING_COMPARE(std_basic_string_char_char_traits_char_compare_basicstringR_4)
static inline void merge_flush_std_basic_string_char_char_traits_char_compare_basicstringR_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_compare_basicstringR_4 */

/* merge_units: begin func_0035E670 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_erase_destroy.h"

/* Erase a range from a vector of 60-byte elements. */
struct Elem60Vector { int capacity ; int count ; Elem60 * data ; } ; /* merge_units */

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
