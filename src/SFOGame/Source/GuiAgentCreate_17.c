/*
 * SFOGame/Source/GuiAgentCreate: 19 files, 00291600-00292620
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_msl_copy_cSkaSliderValue_copy_2 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "range_copy_assign.h"

/* Copy a range of 60-byte elements by assignment. */
struct Elem60 { int words[15]; };
DEFINE_RANGE_COPY_ASSIGN(std_msl_copy_cSkaSliderValue_copy_2, Elem60, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_func_00291600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_msl_copy_cSkaSliderValue_copy_2 */

/* merge_units: begin cSplinedMotion_Scalar0To1_opAssign_2 */
#pragma push /* merge_units */
typedef struct Obj291 {
    int unk0;
    float values[5];
    char sub18[0x18];
    char sub30[8];
    unsigned char flag;
} Obj291;

extern void cHermiteSplineWithScaledDuration_float_opAssign(void* dst, void* src);
extern float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(void* src);
extern void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(void* dst, void* ref, float value);

/* Copy-assigns src into dst (all fields but the first word); returns dst. */
Obj291* cSplinedMotion_Scalar0To1_opAssign_2(Obj291* dst, Obj291* src) {
    dst->values[0] = src->values[0];
    dst->values[1] = src->values[1];
    dst->values[2] = src->values[2];
    dst->values[3] = src->values[3];
    dst->values[4] = src->values[4];
    cHermiteSplineWithScaledDuration_float_opAssign(dst->sub18, src->sub18);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(dst->sub30, dst->sub18, cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(src->sub30));
    dst->flag = src->flag;
    return dst;
}
static inline void merge_flush_func_00291670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_Scalar0To1_opAssign_2 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_2 */
#pragma push /* merge_units */
typedef struct F291700_Src { char pad[0x10]; float def; } F291700_Src;
typedef struct F291700_t { F291700_Src* src; float t; } F291700_t;
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_2(F291700_t* o, F291700_Src* s, float t) {
    o->src = s;
    if (t < 0.0f) t = s->def;
    o->t = t;
}
static inline void merge_flush_func_00291700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_2 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_2 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose02_types.h"

/* Returns the float at +4 (second float of the record). */
float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_2(Float6* self) {
    return self->v[1];
}

/* Float6 copy (assignment). */
Float6* cHermiteSplineWithScaledDuration_float_opAssign_2(Float6* dst, Float6* src) {
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
    dst->v[3] = src->v[3];
    dst->v[4] = src->v[4];
    dst->v[5] = src->v[5];
    return dst;
}
static inline void merge_flush_func_00291720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_2 */

/* merge_units: begin func_00291770 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

DEFINE_VECTOR_INSERT_FILL_OBJ(Vector_Insert_291770, 0x3C, 0x199999, 0xCCCCC, D_004A9B20, D_0049ECF8, 0x5C, opNew_uint_voidP, cSkaSliderValue_ctor_cSkaSliderValueR, std_copy_backward_cSkaSliderValue_copy_backward, std_fill_n_cSkaSliderValue_int_fill_n, std_swap_vectordeleterR_vectordeleterR_9, std_vector_deleter_cSkaSliderValue_dtor)
static inline void merge_flush_func_00291770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00291770 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_55 */
#pragma push /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_55(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_00291BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_55 */

/* merge_units: begin GuiSaveAgentWidget_291C30 */
#pragma push /* merge_units */
struct Elem60;
extern struct Elem60* cSplinedMotion_Scalar0To1_opAssign(struct Elem60* p, const struct Elem60* x);
void std_fill_n_cSkaSliderValue_int_fill_n_2(char* p, int n, int x)
{
    for (; n != 0; n--) {
        cSplinedMotion_Scalar0To1_opAssign((struct Elem60*)p, (const struct Elem60*)x);
        p += 0x3C;
    }
}
static inline void merge_flush_GuiSaveAgentWidget_291C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSaveAgentWidget_291C30 */

/* merge_units: begin std_copy_backward_cSkaSliderValue_copy_backward_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_backward_assign.h"

/* Copy a range of 60-byte elements backward by assignment. */

DEFINE_RANGE_COPY_BACKWARD_ASSIGN(std_copy_backward_cSkaSliderValue_copy_backward_2, Elem60, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_func_00291C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_copy_backward_cSkaSliderValue_copy_backward_2 */

/* merge_units: begin func_00291D00 */
#pragma push /* merge_units */
extern AnimChannel* cSplinedMotion_float_ctor_cSplinedMotionR(AnimChannel* self, AnimChannel* src);
extern char D_004DA840[];   /* AnimChannel vtable */

/* AnimChannel copy constructor (inline copy emitted in this unit). */
AnimChannel* AnimChannel_CopyCtor_291D00(AnimChannel* self, AnimChannel* src) {
    cSplinedMotion_float_ctor_cSplinedMotionR(self, src);
    self->base.vtable = D_004DA840;
    self->wrap = src->wrap;
    return self;
}
static inline void merge_flush_func_00291D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00291D00 */

/* merge_units: begin cSplinedMotion_float_ctor_cSplinedMotionR_2 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
extern int D_004DA380;

int cSplinedMotion_float_ctor_cSplinedMotionR_2(int arg0, int arg1) {
    int temp_a2;
    int var_v1;

    temp_a2 = arg0 + 0x18;
    var_v1 = temp_a2;
    F_(arg0, 0x0, int) = (int)(&D_004DA380);
    F_(arg0, 0x4, float) = F_(arg1, 0x4, float);
    F_(arg0, 0x8, float) = F_(arg1, 0x8, float);
    F_(arg0, 0xC, float) = F_(arg1, 0xC, float);
    F_(arg0, 0x10, float) = F_(arg1, 0x10, float);
    F_(arg0, 0x14, float) = F_(arg1, 0x14, float);
    do {
        var_v1 += 8;
    } while (var_v1 != (temp_a2 + 0x10));
    F_(temp_a2, 0x0, float) = F_(arg1, 0x18, float);
    F_(temp_a2, 0x4, float) = F_(arg1, 0x1C, float);
    F_(temp_a2, 0x8, float) = F_(arg1, 0x20, float);
    F_(temp_a2, 0xC, float) = F_(arg1, 0x24, float);
    F_(temp_a2, 0x10, float) = F_(arg1, 0x28, float);
    F_(temp_a2, 0x14, float) = F_(arg1, 0x2C, float);
    F_(arg0, 0x30, int) = (int ) (arg0 + 0x18);
    F_(arg0, 0x34, int) = 0;
    return arg0;
}
static inline void merge_flush_func_00291D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_float_ctor_cSplinedMotionR_2 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_erase_2 */
#pragma push /* merge_units */
#include "pod8_vector_erase.h"

/* Erase a range from a vector of 8-byte elements. */
DEFINE_POD8_VECTOR_ERASE(std_vector_imp_cSkaSwitchValue_erase_2)
static inline void merge_flush_func_00291DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_erase_2 */

/* merge_units: begin func_00291F50 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill8.h"

DEFINE_VECTOR_INSERT_FILL8(Vector_Insert_291F50, D_004A9B20, D_0049ECE8, 0x5C, std_swap_vectordeleterR_vectordeleterR_10, std_vector_deleter_cSkaSwitchValue_dtor)
static inline void merge_flush_func_00291F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00291F50 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_56 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void std_swap_vectordeleterR_vectordeleterR_56(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_00292390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_56 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cSkaSliderValue_dtor_2, std_vector_deleter_cSkaSliderValue_clear, opDelete_cSkaSliderValueP_int_bool_charP_etc, D_0049ECD8)
static inline void merge_flush_func_002923D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_dtor_2 */

/* merge_units: begin opDelete_cSkaSliderValueP_int_bool_charP_etc_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_destroy_release.h"

/* Destroy and free an allocation under the allocator guard. */
DEFINE_GUARDED_DESTROY_RELEASE(opDelete_cSkaSliderValueP_int_bool_charP_etc_2, cSplinedMotion_Scalar0To1_dtor)
static inline void merge_flush_func_00292450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end opDelete_cSkaSliderValueP_int_bool_charP_etc_2 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR(std_vector_deleter_cSkaSwitchValue_dtor_3, std_vector_deleter_cSkaSwitchValue_clear)
static inline void merge_flush_func_00292530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_dtor_3 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_clear_2 */
#pragma push /* merge_units */
/* Vector clear (count = 0). */
void std_vector_deleter_cSkaSwitchValue_clear_2(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_00292620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_clear_2 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_clear_2 */
#pragma push /* merge_units */
typedef struct G1E { char b[0x3C]; } G1E;
typedef struct G1Arr { int cap; int count; G1E* data; } G1Arr;
extern void cSkaSliderValue_dtor(G1E* e, int a);
void std_vector_deleter_cSkaSliderValue_clear_2(G1Arr* a)
{
    G1E* b = a->data;
    G1E* e = b + a->count;
    while (b < e) {
        e--;
        cSkaSliderValue_dtor(e, -1);
    }
    a->count = 0;
}
static inline void merge_flush_func_00292630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_clear_2 */

/* merge_units: begin func_002926B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004A9B70[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiAgentCreate_Create, 0x100, D_004A9B70, GuiAgentCreate_ctor)
static inline void merge_flush_func_002926B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002926B0 */
