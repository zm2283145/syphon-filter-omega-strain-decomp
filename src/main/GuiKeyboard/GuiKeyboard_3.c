/*
 * main/GuiKeyboard: 4 files, 003298A0-00329930
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin GuiKeyboard_3298A0 */
#pragma push /* merge_units */
typedef struct S29930 { int a, b, c; } S29930;
typedef struct E2C { S29930 s0; int c; S29930 s1; unsigned char d; int e, f, g; } E2C;
#if 0 /* merge_units */
extern void cString_opAssign(S29930* dst, S29930* src);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct ShortStr; /* merge_units */
#pragma pop /* merge_units */
struct ShortStr* cString_opAssign(struct ShortStr* self, const struct ShortStr* src); /* merge_units */
#define cString_opAssign(a0, a1) ((void)cString_opAssign((void *)(a0), (void *)(a1))) /* merge_units */
void std_fill_n_Slide_int_fill_n(E2C* dst, int n, E2C* src)
{
    for (; n != 0; --n, ++dst) {
        cString_opAssign(&dst->s0, &src->s0);
        dst->c = src->c;
        cString_opAssign(&dst->s1, &src->s1);
        dst->d = src->d;
        dst->e = src->e;
        dst->f = src->f;
        dst->g = src->g;
    }
}
#undef cString_opAssign /* merge_units */
static inline void merge_flush_GuiKeyboard_3298A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_3298A0 */

/* merge_units: begin GuiKeyboard_329930 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "short_string_assign.h"

/* Assign one string to another; returns the destination. */
extern "C" ShortStr* cString_opAssign(ShortStr* self, const ShortStr* src)
{
    bool selfLong = ShortStr_IsLong(self);
    if (!selfLong && !ShortStr_IsLong(src)) {
        *self = *src;
    } else {
        std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR(self, 0, selfLong ? self->u.l.length : ShortStr_ShortLen(self), src);
    }
    return self;
}
static inline void merge_flush_GuiKeyboard_329930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_329930 */

/* merge_units: begin func_003299D0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cString_opAssign(S29930* dst, S29930* src);
#endif /* merge_units */
#define cString_opAssign(a0, a1) ((void)cString_opAssign((void *)(a0), (void *)(a1))) /* merge_units */

E2C* std_copy_backward_Slide_copy_backward(E2C* first, E2C* last, E2C* result)
{
    while (first < last) {
        --last;
        --result;
        cString_opAssign(&result->s0, &last->s0);
        result->c = last->c;
        cString_opAssign(&result->s1, &last->s1);
        result->d = last->d;
        result->e = last->e;
        result->f = last->f;
        result->g = last->g;
    }
    return result;
}
#undef cString_opAssign /* merge_units */
static inline void merge_flush_func_003299D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003299D0 */

/* merge_units: begin func_00329A70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

extern "C" { char D_004B88B0[] = "allocator.hh"; }
DEFINE_VECTOR_INSERT_FILL_OBJ(std_vector_imp_Section_insert, 0x20, 0x300000, 0x180000, D_004B8810, D_004B88B0, 0x5C, opNew_uint_voidP, GuiSlideShow_Section_ctor, std_copy_backward_Section_copy_backward, std_fill_n_Section_int_fill_n, std_swap_vectordeleterR_vectordeleterR_27, std_vector_deleter_Section_dtor)
static inline void merge_flush_func_00329A70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00329A70 */
