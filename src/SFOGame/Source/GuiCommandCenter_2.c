/*
 * SFOGame/Source/GuiCommandCenter: 8 files, 00298810-00299360
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin GuiGameOptions_298810 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "string_replace_range_xd.h"

extern "C" { char D_004AA500[] = "basic_string: out_of_range"; }
extern "C" { char D_004AA520[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE_XD(String_Replace_298810, D_004AA500, D_004AA520, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_0048B8A0, D_0048B8A8, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP, String_Dtor)
static inline void merge_flush_GuiGameOptions_298810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameOptions_298810 */

/* merge_units: begin func_00298C80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_compare_range.h"

/* String compare of a substring against a buffer. */
extern "C" { char D_004AA540[] = "string compare: pos > len"; }
DEFINE_STRING_COMPARE_RANGE(String_Compare_298C80, D_004AA540)
static inline void merge_flush_func_00298C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00298C80 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_basicstringR_10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_assign.h"

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(std_basic_string_char_char_traits_char_assign_basicstringR_10)
static inline void merge_flush_func_00298DB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_basicstringR_10 */

/* merge_units: begin func_00298E40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004AA560[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_298E40, D_004AA560, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_00298E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00298E40 */

/* merge_units: begin String_Dtor_4 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_4)
static inline void merge_flush_func_00299180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Dtor_4 */

/* merge_units: begin GuiGameOptions_299270 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
extern "C" { char D_004AA5C8[] = "allocator.hh"; }
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_tRequirementInfo_dtor, std_vector_deleter_tRequirementInfo_clear_void, D_004AA5C8)
static inline void merge_flush_GuiGameOptions_299270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameOptions_299270 */

/* merge_units: begin std_vector_deleter_tAchievementInfo_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
extern "C" { char D_004AA5B8[] = "allocator.hh"; }
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_tAchievementInfo_dtor, std_vector_deleter_tAchievementInfo_clear, D_004AA5B8)
static inline void merge_flush_func_00299360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_tAchievementInfo_dtor */

/* merge_units: begin std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_11 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_replace.h"

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_11)
static inline void merge_flush_func_00299450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_11 */
