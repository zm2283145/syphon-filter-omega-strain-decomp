/*
 * Libs/SFOLib/Source/gui: 4 files, 004143D0-00414410
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_004143D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void std_swap_vectordeleterR_vectordeleterR_48(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_004143D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004143D0 */

/* merge_units: begin std_fill_n_cString_int_fill_n */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_assign.h"

#if REGION_PAL || REGION_KOR
/* PAL: the string assignment is an out-of-line function that inlines
 * replace(0, size(), str) down to do_replace(begin, end, str.begin, str.end). */
typedef struct PalAlloc414410 { char tag; } PalAlloc414410;
extern "C" ShortStr* std_basic_string_char_char_traits_char_do_replace(ShortStr* self, unsigned int pos, unsigned int n,
                                   const char* first, const char* last, PalAlloc414410 alloc);
extern "C" ShortStr* std_basic_string_char_char_traits_char_assign_basicstringR_pal2A2DC0(ShortStr* self, const ShortStr* src);

extern "C" void std_fill_n_cString_int_fill_n(ShortStr* first, unsigned int n, const ShortStr* value)
{
    for (; n != 0; --n, ++first) {
        std_basic_string_char_char_traits_char_assign_basicstringR_pal2A2DC0(first, value);
    }
}

extern "C" ShortStr* std_basic_string_char_char_traits_char_assign_basicstringR_pal2A2DC0(ShortStr* self, const ShortStr* src)
{
    bool selfLong = ShortStr_IsLong(self);
    if (!selfLong && !ShortStr_IsLong(src)) {
        *self = *src;
    } else {
        PalAlloc414410 alloc;
        unsigned int len = selfLong ? self->u.l.length : ShortStr_ShortLen(self);
        const char* data;
        unsigned int n;
        if (!ShortStr_IsLong(src)) {
            data = src->u.s.buf;
            n = ShortStr_ShortLen(src);
        } else {
            data = src->u.l.data;
            n = src->u.l.length;
        }
        self = std_basic_string_char_char_traits_char_do_replace(self, 0, len, data, data + n, alloc);
    }
    return self;
}
#else
static inline void Assign414410(ShortStr* self, const ShortStr* src)
{
    bool selfLong = ShortStr_IsLong(self);
    if (!selfLong && !ShortStr_IsLong(src)) {
        *self = *src;
    } else {
        std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR(self, 0, selfLong ? self->u.l.length : ShortStr_ShortLen(self), src);
    }
}

extern "C" void std_fill_n_cString_int_fill_n(ShortStr* first, unsigned int n, const ShortStr* value)
{
    for (; n != 0; --n, ++first) {
        Assign414410(first, value);
    }
}
#endif
static inline void merge_flush_func_00414410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_fill_n_cString_int_fill_n */

/* merge_units: begin func_004144D0 */
#pragma push /* merge_units */
#pragma cplusplus on

#if REGION_PAL || REGION_KOR
extern "C" ShortStr* std_basic_string_char_char_traits_char_assign_basicstringR_pal2A2DC0(ShortStr* self, const ShortStr* src);

extern "C" ShortStr* std_copy_backward_cString_copy_backward(ShortStr* first, ShortStr* last, ShortStr* result)
{
    while (first < last) {
        --last;
        --result;
        std_basic_string_char_char_traits_char_assign_basicstringR_pal2A2DC0(result, last);
    }
    return result;
}
#else
static inline void Assign4144D0(ShortStr* self, const ShortStr* src)
{
    bool selfLong = ShortStr_IsLong(self);
    if (!selfLong && !ShortStr_IsLong(src)) {
        *self = *src;
    } else {
        std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR(self, 0, selfLong ? self->u.l.length : ShortStr_ShortLen(self), src);
    }
}

extern "C" ShortStr* std_copy_backward_cString_copy_backward(ShortStr* first, ShortStr* last, ShortStr* result)
{
    while (first < last) {
        Assign4144D0(--result, --last);
    }
    return result;
}
#endif
static inline void merge_flush_func_004144D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004144D0 */

/* merge_units: begin func_004145A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "release_buffer_call_dtor.h"

extern "C" { char D_004BEF90[] = "allocator.hh"; }
DEFINE_RELEASE_BUFFER_CALL_DTOR(std_vector_deleter_cString_dtor, std_vector_deleter_cString_clear,opDelete_cStringP_int_bool_charP_etc,D_004BEF90)
static inline void merge_flush_func_004145A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004145A0 */
