/*
 * main/guiTextArrayWidget: 3 files, 00428090-004281F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00428090 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
extern "C" { char D_004BF888[] = "allocator.hh"; }
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_tTextElement_dtor, std_vector_deleter_tTextElement_clear, opDelete_tTextElementP_int_bool_charP_etc, D_004BF888)
#pragma pop /* merge_units */
/* merge_units: end func_00428090 */

/* merge_units: begin func_00428110 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_destroy_release.h"

/* Destroy and free an allocation under the allocator guard. */
DEFINE_GUARDED_DESTROY_RELEASE(opDelete_tTextElementP_int_bool_charP_etc, String_Dtor_138350)
#pragma pop /* merge_units */
/* merge_units: end func_00428110 */

/* merge_units: begin std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_replace.h"

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_4)
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_4 */
