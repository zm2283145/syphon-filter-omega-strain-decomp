/*
 * main/GuiEquipmentSetup: 3 files, 002A7070-002A75E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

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
