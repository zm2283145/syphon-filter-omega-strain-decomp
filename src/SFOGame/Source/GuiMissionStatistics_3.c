/*
 * SFOGame/Source/GuiMissionStatistics: 14 files, 00350500-00351230
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00350500 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR_PV(GuiMissionStatList_dtor, D_004DEEE0, GuiTextArrayWidget_dtor)
static inline void merge_flush_func_00350500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00350500 */

/* merge_units: begin func_00350560 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiMissionStatList class-name getter (vtable D_004DEEE0 slot 19).
 */

#include "loose03_types.h"

char D_004BAD40[] = "GuiMissionStatList";       /* "GuiMissionStatList" */

/* Returns the class name string "GuiMissionStatList". */
const char* GuiMissionStatList_GetClassName(void) {
    return D_004BAD40;
}
static inline void merge_flush_func_00350560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00350560 */

/* merge_units: begin func_00350570 */
#pragma push /* merge_units */
extern int strcmp(const char*, const char*);
/* True when strcmp returns 0 for the global object "GuiMissionStatList". */
int GuiMissionStatList_IsClass(void* self, const char* name)
{
    return strcmp("GuiMissionStatList", name) == 0;
}
static inline void merge_flush_func_00350570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00350570 */

/* merge_units: begin func_003505A0 */
#pragma push /* merge_units */
typedef struct String3 {
    char* begin;
    char* end;
    char* cap;
} String3;

extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(String3* str, int len);
extern void std_basic_string_char_char_traits_char_do_replace(String3* str, int a, int b, const char* first, const char* last, signed char tag);

/* String constructor from a C string. */
String3* String_CtorCStr_3505A0(String3* str, const char* s) {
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
static inline void merge_flush_func_003505A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003505A0 */

/* merge_units: begin String_Replace_350620 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004BAB60[] = "basic_string: out_of_range"; }
extern "C" { char D_004BAB80[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_350620, D_004BAB60, D_004BAB80, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00492BE0, D_00492BE8, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_func_00350620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_350620 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_basicstringR_11 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_assign.h"

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(std_basic_string_char_char_traits_char_assign_basicstringR_11)
static inline void merge_flush_func_00350B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_basicstringR_11 */

/* merge_units: begin func_00350BA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004BABA0[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_350BA0, D_004BABA0, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_00350BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00350BA0 */

/* merge_units: begin func_00350EE0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_350EE0)
static inline void merge_flush_func_00350EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00350EE0 */

/* merge_units: begin func_00350FD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

DEFINE_RESIZE_ELEMENT(Elem350FD0, 0x5C)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_MissionStats_resize, Elem350FD0, std_vector_imp_MissionStats_insert, std_vector_imp_MissionStats_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_00350FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00350FD0 */

/* merge_units: begin func_00351070 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

extern "C" { char D_004BACC8[] = "allocator.hh"; }
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_StatsRequirement_dtor, std_vector_deleter_StatsRequirement_clear, opDelete_StatsRequirementP_int_bool_charP_etc, D_004BACC8)
static inline void merge_flush_func_00351070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351070 */

/* merge_units: begin func_003510F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

/* Allocator release(ptr, pool, destroy, file, line): destroy the element's member at +4, then cMemMan_Deallocate under the guard. */
extern "C" {
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void* cArray_StatType_dtor(void* self, short flags);
void opDelete_StatsRequirementP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line);
}
void opDelete_StatsRequirementP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation)
            cArray_StatType_dtor((char*)allocation + 4, -1);
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
static inline void merge_flush_func_003510F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003510F0 */

/* merge_units: begin func_003511D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

DEFINE_BASE_DTOR_CHAIN(cArray_StatType_dtor, std_vector_imp_StatType_1_dtor)
static inline void merge_flush_func_003511D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003511D0 */

/* merge_units: begin func_00351230 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "owned_buffer8_dtor_deep.h"

extern "C" { char D_004BACB8[] = "allocator.hh"; }
DEFINE_OWNED_BUFFER8_DTOR_MID(std_vector_imp_StatType_1_dtor, D_004BACB8)
static inline void merge_flush_func_00351230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351230 */

/* merge_units: begin func_00351320 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy all elements (0x5C bytes each, last first) and clear the count. */
struct E351320 { int words[0x5C / 4]; };
struct V351320 { int capacity; unsigned int count; E351320* data; };
extern "C" {
void* MissionStats_dtor(void* self, short deleteFlag);
void std_vector_deleter_MissionStats_clear(V351320* v);
}
void std_vector_deleter_MissionStats_clear(V351320* v)
{
    E351320* first = v->data;
    E351320* last = first + v->count;
    while (first < last) {
        --last;
        MissionStats_dtor(last, -1);
    }
    v->count = 0;
}
static inline void merge_flush_func_00351320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351320 */
