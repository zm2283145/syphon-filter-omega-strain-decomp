/*
 * SFOGame/Source/GuiAgentInfo: 9 files, 00365C40-003666A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00365C40 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_365C40)
static inline void merge_flush_func_00365C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365C40 */

/* merge_units: begin func_00365D30 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "ptrvec_insert.h"

extern "C" { char D_004BBAA0[] = "vector::insert length error\n"; }
DEFINE_PTRVEC_INSERT(Vector_Insert_365D30, 0x1800000, 0xC00000, D_004BBAA0, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_00365D30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365D30 */

/* merge_units: begin func_00366200 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_reserve.h"

extern "C" { char D_004BBAC0[] = "vector::reserve length error\n"; }
DEFINE_PTRVEC_RESERVE(Vector_Reserve_366200, 0x1800000, D_004BBAC0, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_00366200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00366200 */

/* merge_units: begin func_00366450 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

/* Resize a vector of 60-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem60, 60)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(ChannelVector_Resize_366450, Elem60, std_vector_imp_cSkaSliderValue_insert, std_vector_imp_cSkaSliderValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_00366450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00366450 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_resize_3 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Resize a vector of 8-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem8, 8)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cSkaSwitchValue_resize_3, Elem8, std_vector_imp_cSkaSwitchValue_insert, std_vector_imp_cSkaSwitchValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_003664E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_resize_3 */

/* merge_units: begin std_vector_deleter_tQuip_dtor_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_tQuip_dtor_4, std_vector_deleter_tAchievementInfo_clear, D_004AA5B8)
static inline void merge_flush_func_00366550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_tQuip_dtor_4 */

/* merge_units: begin std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_replace.h"

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_10)
static inline void merge_flush_func_00366640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_10 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_9 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Calls std_basic_string_char_char_traits_char_do_replace(str, 0, size(str), a, b, tag). */
extern "C" void std_basic_string_char_char_traits_char_assign_charP_charP_intP_9(ShortStr* str, int a, int b) {
    ShortStrIterTag tag;
    int size;
    if (str->u.l.word & 1) {
        size = str->u.l.length;
    } else {
        size = (unsigned char)str->u.s.len;
    }
    std_basic_string_char_char_traits_char_do_replace(str, 0, size, (const char*)a, (const char*)b, tag);
}
static inline void merge_flush_func_003666A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_9 */

/* merge_units: begin std_vector_imp_cSkaSliderValue_erase_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_erase_destroy.h"

/* Erase a range from a vector of 60-byte elements. */
DEFINE_ERASE_ELEMENT(Elem60Erase, 60)
DEFINE_VECTOR_ERASE_DESTROY(std_vector_imp_cSkaSliderValue_erase_3, Elem60Erase, std_msl_copy_cSkaSliderValue_copy, cSkaSliderValue_dtor)
static inline void merge_flush_func_003666F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSliderValue_erase_3 */
