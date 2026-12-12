/*
 * SFOGame/Source/GuiEquipmentSetup: 20 files, 002A5DD0-002A6F40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_msl_copy_cSkaSliderValue_copy_6 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "range_copy_assign.h"

/* Copy a range of 60-byte elements by assignment. */
struct Elem60 { int words[15]; };
DEFINE_RANGE_COPY_ASSIGN(std_msl_copy_cSkaSliderValue_copy_6, Elem60, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_func_002A5DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_msl_copy_cSkaSliderValue_copy_6 */

/* merge_units: begin cSplinedMotion_Scalar0To1_opAssign_6 */
#pragma push /* merge_units */
typedef struct Obj39 {
    int unk0;
    float f[5];
    char sub18[0x18];
    char sub30[8];
    unsigned char flag;
} Obj39;

extern void cHermiteSplineWithScaledDuration_float_opAssign(void*, void*);
extern float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(void*);
extern void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(void*, void*, float);

/* Assignment: copies five floats, the sub-object at +0x18, derived data at +0x30 and the flag. */
Obj39* cSplinedMotion_Scalar0To1_opAssign_6(Obj39* self, Obj39* other) {
    self->f[0] = other->f[0];
    self->f[1] = other->f[1];
    self->f[2] = other->f[2];
    self->f[3] = other->f[3];
    self->f[4] = other->f[4];
    cHermiteSplineWithScaledDuration_float_opAssign(self->sub18, other->sub18);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(self->sub30, self->sub18, cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(other->sub30));
    self->flag = other->flag;
    return self;
}
static inline void merge_flush_func_002A5E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_Scalar0To1_opAssign_6 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_6 */
#pragma push /* merge_units */
typedef struct A5_002A5ED0_B { char pad[0x10]; float f10; } A5_002A5ED0_B;
typedef struct A5_002A5ED0_A { A5_002A5ED0_B* b; float f; } A5_002A5ED0_A;
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_6(A5_002A5ED0_A* a, A5_002A5ED0_B* b, float f) {
    a->b = b;
    if (f < 0.0f) f = b->f10;
    a->f = f;
}
static inline void merge_flush_func_002A5ED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_6 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_3 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiEquipmentSetup.cc. Functions are named by address
 * until real names are known.
 */

#include "GuiEquipmentSetup_types.h"

float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_3(char* self) {
    return *(float*)(self + 4);
}

Float6* cHermiteSplineWithScaledDuration_float_opAssign_6(Float6* dst, Float6* src) {
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
    dst->v[3] = src->v[3];
    dst->v[4] = src->v[4];
    dst->v[5] = src->v[5];
    return dst;
}
static inline void merge_flush_func_002A5EF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_3 */

/* merge_units: begin func_002A5F40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

extern "C" { char D_004AB2E0[] = "vector::insert length error\n"; }
DEFINE_VECTOR_INSERT_FILL_OBJ(Vector_Insert_2A5F40, 0x3C, 0x199999, 0xCCCCC, D_004AB2E0, D_0049ECF8, 0x5C, opNew_uint_voidP, cSkaSliderValue_ctor_cSkaSliderValueR, std_copy_backward_cSkaSliderValue_copy_backward, std_fill_n_cSkaSliderValue_int_fill_n, std_swap_vectordeleterR_vectordeleterR_9, std_vector_deleter_cSkaSliderValue_dtor)
static inline void merge_flush_func_002A5F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A5F40 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_64 */
#pragma push /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_64(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_002A63C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_64 */

/* merge_units: begin std_fill_n_cSkaSliderValue_int_fill_n_6 */
#pragma push /* merge_units */
typedef struct E2A64 { char pad[0x3C]; } E2A64;
struct Elem60;
extern struct Elem60* cSplinedMotion_Scalar0To1_opAssign(struct Elem60* e, const struct Elem60* a);
void std_fill_n_cSkaSliderValue_int_fill_n_6(E2A64* p, int n, int a)
{
    while (n != 0) {
        cSplinedMotion_Scalar0To1_opAssign((struct Elem60*)p, (const struct Elem60*)a);
        n--;
        p++;
    }
}
static inline void merge_flush_func_002A6400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_fill_n_cSkaSliderValue_int_fill_n_6 */

/* merge_units: begin std_copy_backward_cSkaSliderValue_copy_backward_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_backward_assign.h"

/* Copy a range of 60-byte elements backward by assignment. */

DEFINE_RANGE_COPY_BACKWARD_ASSIGN(std_copy_backward_cSkaSliderValue_copy_backward_6, Elem60, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_func_002A6460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_copy_backward_cSkaSliderValue_copy_backward_6 */

/* merge_units: begin func_002A64D0 */
#pragma push /* merge_units */
extern AnimChannel* cSplinedMotion_float_ctor_cSplinedMotionR(AnimChannel* self, AnimChannel* src);
extern char D_004DA840[];   /* AnimChannel vtable */

/* AnimChannel copy constructor (inline copy emitted in this unit). */
AnimChannel* AnimChannel_CopyCtor_2A64D0(AnimChannel* self, AnimChannel* src) {
    cSplinedMotion_float_ctor_cSplinedMotionR(self, src);
    self->base.vtable = D_004DA840;
    self->wrap = src->wrap;
    return self;
}
static inline void merge_flush_func_002A64D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A64D0 */

/* merge_units: begin cSplinedMotion_float_ctor_cSplinedMotionR_3 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
extern int D_004DA380;

int cSplinedMotion_float_ctor_cSplinedMotionR_3(int arg0, int arg1) {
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
static inline void merge_flush_func_002A6520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_float_ctor_cSplinedMotionR_3 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_erase_3 */
#pragma push /* merge_units */
#include "pod8_vector_erase.h"

/* Erase a range from a vector of 8-byte elements. */
DEFINE_POD8_VECTOR_ERASE(std_vector_imp_cSkaSwitchValue_erase_3)
static inline void merge_flush_func_002A65C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_erase_3 */

/* merge_units: begin func_002A6720 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill8.h"

DEFINE_VECTOR_INSERT_FILL8(Vector_Insert_2A6720, D_004AB2E0, D_0049ECE8, 0x5C, std_swap_vectordeleterR_vectordeleterR_10, std_vector_deleter_cSkaSwitchValue_dtor)
static inline void merge_flush_func_002A6720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A6720 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_65 */
#pragma push /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_65(PtrVec* a, PtrVec* b) {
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

void Vector_Clear_2A6BA0(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_func_002A6B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_65 */

/* merge_units: begin func_002A6BB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_compare_range.h"

/* String compare of a substring against a buffer. */
extern "C" { char D_004AB300[] = "string compare: pos > len"; }
DEFINE_STRING_COMPARE_RANGE(String_Compare_2A6BB0, D_004AB300)
static inline void merge_flush_func_002A6BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A6BB0 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_dtor_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cSkaSliderValue_dtor_6, std_vector_deleter_cSkaSliderValue_clear, opDelete_cSkaSliderValueP_int_bool_charP_etc, D_0049ECD8)
static inline void merge_flush_func_002A6CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_dtor_6 */

/* merge_units: begin opDelete_cSkaSliderValueP_int_bool_charP_etc_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_destroy_release.h"

/* Destroy and free an allocation under the allocator guard. */
DEFINE_GUARDED_DESTROY_RELEASE(opDelete_cSkaSliderValueP_int_bool_charP_etc_3, cSplinedMotion_Scalar0To1_dtor)
static inline void merge_flush_func_002A6D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end opDelete_cSkaSliderValueP_int_bool_charP_etc_3 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_dtor_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR(std_vector_deleter_cSkaSwitchValue_dtor_4, std_vector_deleter_cSkaSwitchValue_clear)
static inline void merge_flush_func_002A6E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_dtor_4 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_clear_3 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiEquipmentSetup.cc. Functions are named by address
 * until real names are known.
 */


void std_vector_deleter_cSkaSwitchValue_clear_3(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_func_002A6F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_clear_3 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_clear_6 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "guarded_new.h"
#pragma pop

typedef struct g2E3C { char d[0x3C]; } g2E3C;
typedef struct g2Vec3C { int pad0; int size; g2E3C* data; } g2Vec3C;
extern void cSkaSliderValue_dtor(g2E3C* e, int flag);
void std_vector_deleter_cSkaSliderValue_clear_6(g2Vec3C* v) {
    g2E3C* b = v->data;
    g2E3C* e = b + v->size;
    while (b < e) {
        --e;
        cSkaSliderValue_dtor(e, -1);
    }
    v->size = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002A6F40(void) {}
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_clear_6 */

/* merge_units: begin func_002A6FC0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Factory: allocate and construct. */
extern "C" {
char D_004AB358[] = "guiWidget.hh";
}
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiEquipmentSetup_Create, 0xE0, D_004AB358, GuiEquipmentSetup_ctor)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002A6FC0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_002A6FC0 */

/* merge_units: begin String_CtorCStr_2A7070 */
#pragma push /* merge_units */
#include "types.h"

typedef struct String3 {
    char* begin;
    char* end;
    char* cap;
} String3;

extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(String3* str, int len);
extern void std_basic_string_char_char_traits_char_do_replace(String3* str, int a, int b, const char* first, const char* last, signed char tag);

/* String constructor from a C string. */
String3* String_CtorCStr_2A7070(String3* str, const char* s) {
    volatile signed char tag[4]; /* empty tag argument, never initialized */
    int len;
    str->begin = 0;
    str->end = 0;
    str->cap = 0;
    len = strlen(s);
    std_basic_string_char_char_traits_char_reserve(str, len);
    std_basic_string_char_char_traits_char_do_replace(str, 0, 0, s, s + len, tag[0]);
    return str;
}
static inline void merge_flush_func_002A7070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_CtorCStr_2A7070 */

/* merge_units: begin String_Replace_2A70F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004AB370[] = "basic_string: out_of_range"; }
extern "C" { char D_004AB390[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_2A70F0, D_004AB370, D_004AB390, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_0048BB48, D_0048BB50, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_func_002A70F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_2A70F0 */

/* merge_units: begin func_002A75E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004AB3B0[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_2A75E0, D_004AB3B0, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_002A75E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A75E0 */
