/*
 * main/GuiScoresEquip: 16 files, 0035EE30-0035FFB0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_copy_backward_cSkaSliderValue_copy_backward_7 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "range_copy_backward_assign.h"

/* Copy a range of 60-byte elements backward by assignment. */
DEFINE_COPY_BACKWARD_ELEMENT(Elem60, 60)
DEFINE_RANGE_COPY_BACKWARD_ASSIGN(std_copy_backward_cSkaSliderValue_copy_backward_7, Elem60, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_func_0035EE30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_copy_backward_cSkaSliderValue_copy_backward_7 */

/* merge_units: begin func_0035EEA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiScoresEquip.cc. Functions are named by address
 * until real names are known.
 */

#include "GuiScoresEquip_types.h"

extern AnimChannel* cSplinedMotion_float_ctor_cSplinedMotionR(AnimChannel* self, AnimChannel* src);
extern char D_004DA840[];   /* AnimChannel vtable */

/* AnimChannel copy constructor (inline copy emitted in this unit). */
AnimChannel* AnimChannel_CopyCtor_35EEA0(AnimChannel* self, AnimChannel* src) {
    cSplinedMotion_float_ctor_cSplinedMotionR(self, src);
    self->base.vtable = D_004DA840;
    self->wrap = src->wrap;
    return self;
}
static inline void merge_flush_func_0035EEA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035EEA0 */

/* merge_units: begin func_0035EEF0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
extern int D_004DA380;

int AnimChannelBase_CopyCtor_35EEF0(int arg0, int arg1) {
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
static inline void merge_flush_func_0035EEF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035EEF0 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_erase_6 */
#pragma push /* merge_units */
#include "pod8_vector_erase.h"

/* Erase a range from a vector of 8-byte elements. */
DEFINE_POD8_VECTOR_ERASE(std_vector_imp_cSkaSwitchValue_erase_6)
static inline void merge_flush_func_0035EF90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_erase_6 */

/* merge_units: begin func_0035F0F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill8.h"

DEFINE_VECTOR_INSERT_FILL8(Vector_Insert_35F0F0, D_004BB680, D_0049ECE8, 0x5C, std_swap_vectordeleterR_vectordeleterR_10, std_vector_deleter_cSkaSwitchValue_dtor)
static inline void merge_flush_func_0035F0F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035F0F0 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_66 */
#pragma push /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_66(PtrVec* a, PtrVec* b) {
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

void Vector_Clear_35F570(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_func_0035F530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_66 */

/* merge_units: begin func_0035F580 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_compare_range.h"

/* String compare of a substring against a buffer. */
extern "C" { char D_004BB6A0[] = "string compare: pos > len"; }
DEFINE_STRING_COMPARE_RANGE(String_Compare_35F580, D_004BB6A0)
static inline void merge_flush_func_0035F580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035F580 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_dtor_7 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cSkaSliderValue_dtor_7, std_vector_deleter_cSkaSliderValue_clear, opDelete_cSkaSliderValueP_int_bool_charP_etc, D_0049ECD8)
static inline void merge_flush_func_0035F6B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_dtor_7 */

/* merge_units: begin opDelete_cSkaSliderValueP_int_bool_charP_etc_7 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_destroy_release.h"

/* Destroy and free an allocation under the allocator guard. */
DEFINE_GUARDED_DESTROY_RELEASE(opDelete_cSkaSliderValueP_int_bool_charP_etc_7, cSplinedMotion_Scalar0To1_dtor)
static inline void merge_flush_func_0035F730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end opDelete_cSkaSliderValueP_int_bool_charP_etc_7 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR(std_vector_deleter_cSkaSwitchValue_dtor_2, std_vector_deleter_cSkaSwitchValue_clear)
static inline void merge_flush_func_0035F810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_dtor_2 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_clear_6 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiScoresEquip.cc. Functions are named by address
 * until real names are known.
 */


void std_vector_deleter_cSkaSwitchValue_clear_6(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_func_0035F900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_clear_6 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_clear_7 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "guarded_new.h"
#pragma pop

typedef struct G7E35 { char pad[0x3C]; } G7E35;
typedef struct G7V35 { int pad; int count; G7E35* data; } G7V35;
extern void cSkaSliderValue_dtor(void* p, int x);
void std_vector_deleter_cSkaSliderValue_clear_7(G7V35* v)
{
    G7E35* b = v->data;
    G7E35* e = b + v->count;
    while (b < e) {
        e--;
        cSkaSliderValue_dtor(e, -1);
    }
    v->count = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0035F910(void) {}
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_clear_7 */

/* merge_units: begin func_0035F990 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
char D_004BB6F0[] = "guiWidget.hh";
}
DEFINE_GUARDED_NEW_CTOR(GuiScoresEquip_Create, 0x250, D_004BB6F0, GuiScoresEquip_ctor)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0035F990(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0035F990 */

/* merge_units: begin func_0035FA40 */
#pragma push /* merge_units */
typedef struct Alloc { char unused; } Alloc; /* empty allocator object passed by value */
typedef struct String { int w0, w4, w8; } String;
extern int strlen(const char* s);
extern void std_basic_string_char_char_traits_char_reserve(String* str, int n);
extern void std_basic_string_char_char_traits_char_do_replace(String* str, int pos, int count, const char* first, const char* last, Alloc alloc);
/* Construct a string from a C string. */
String* String_CtorCStr_35FA40(String* str, const char* s)
{
    Alloc alloc;
    int n;
    str->w0 = 0;
    str->w4 = 0;
    str->w8 = 0;
    n = strlen(s);
    std_basic_string_char_char_traits_char_reserve(str, n);
    std_basic_string_char_char_traits_char_do_replace(str, 0, 0, s, s + n, alloc);
    return str;
}
static inline void merge_flush_func_0035FA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035FA40 */

/* merge_units: begin String_Replace_35FAC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004BB700[] = "basic_string: out_of_range"; }
extern "C" { char D_004BB720[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_35FAC0, D_004BB700, D_004BB720, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00492EB0, D_00492EB8, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_func_0035FAC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_35FAC0 */

/* merge_units: begin func_0035FFB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004BB740[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_35FFB0, D_004BB740, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_0035FFB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035FFB0 */
