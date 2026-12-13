/*
 * main/gameFrontEnd: 7 files, 002CE420-002CE6F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin cAllocator_node_deallocate_nodeP_uint_21 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
extern "C" { extern char D_004AD158[]; void cMemMan_Deallocate(int pool, void* p, char* file, int line); }
extern "C" void cAllocator_node_deallocate_nodeP_uint_21(void* tree, void* node)
{
    if (node) {
        AllocGuard guard;
        cMemMan_Deallocate(0, node, D_004AD158, 0x64);
    }
}
static inline void merge_flush_cAllocator_node_deallocate_nodeP_uint_21(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cAllocator_node_deallocate_nodeP_uint_21 */

/* merge_units: begin alloc_ptr_node_cAllocator_node_capacity_void */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose02_types.h"

int alloc_ptr_node_cAllocator_node_capacity_void(void) {
    return 1;
}

int alloc_ptr_node_cAllocator_node_allocator_void(WordFields* self) {
    return self->unk00;
}

int alloc_ptr_node_cAllocator_node_get_void(WordFields* self) {
    return self->unk04;
}

List* std_list_deleter_MessageBoxEntry_ctor(List* l) {
    l->count = 0;
    l->first = l->last = &l->first;
    return l;
}
static inline void merge_flush_alloc_ptr_node_cAllocator_node_capacity_void(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end alloc_ptr_node_cAllocator_node_capacity_void */

/* merge_units: begin std_vector_deleter_tAchievementInfo_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_tAchievementInfo_dtor_2, std_vector_deleter_tAchievementInfo_clear, D_004AA5B8)
static inline void merge_flush_std_vector_deleter_tAchievementInfo_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_tAchievementInfo_dtor_2 */

/* merge_units: begin std_basic_string_char_char_traits_char_ctor_basicstringR_7 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_copy_ctor.h"

/* Copy-construct a string. */
DEFINE_SHORT_STRING_COPY_CTOR(std_basic_string_char_char_traits_char_ctor_basicstringR_7)
static inline void merge_flush_std_basic_string_char_char_traits_char_ctor_basicstringR_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_ctor_basicstringR_7 */

/* merge_units: begin std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_19 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_replace.h"

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_19)
static inline void merge_flush_std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_19(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_19 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_range_2CE6F0 */
#pragma push /* merge_units */
typedef struct Alloc { char tag; } Alloc;
typedef struct ShortHdr { unsigned char isLong : 1; unsigned char len : 7; } ShortHdr;
typedef struct SsoString { union { unsigned int word; ShortHdr s; } hdr; int longLen; } SsoString;

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_do_replace(SsoString* self, int pos, int n, const char* first, const char* last, Alloc alloc);
#endif /* merge_units */


/* Assigns [first, last) to the string by replacing its whole contents. */
void std_basic_string_char_char_traits_char_assign_range_2CE6F0(SsoString* self, const char* first, const char* last)
{ extern void std_basic_string_char_char_traits_char_do_replace(SsoString* self, int pos, int n, const char* first, const char* last, Alloc alloc); /* merge_units */
    Alloc alloc;
    std_basic_string_char_char_traits_char_do_replace(self, 0, (self->hdr.word & 1) ? self->longLen : (unsigned char)self->hdr.s.len, first, last, alloc);
}
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_range_2CE6F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_range_2CE6F0 */

/* merge_units: begin std_vector_deleter_tRequirementInfo_clear_void_3 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Clears the word at +4 (the count when used as a PtrVec). */
void std_vector_deleter_tRequirementInfo_clear_void_3(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_std_vector_deleter_tRequirementInfo_clear_void_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_tRequirementInfo_clear_void_3 */
