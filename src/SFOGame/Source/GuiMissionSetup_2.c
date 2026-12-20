/*
 * SFOGame/Source/GuiMissionSetup: 2 files, 002A1A90-002A1B00
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002A1A90 */
#pragma push /* merge_units */
#include "types.h"

/* Short/long string header: bit 0 = long form, bits 1-7 = inline length. */
typedef struct StrHdr {
    unsigned isLong : 1;
    unsigned shortLen : 7;
    int longLen;
} StrHdr;

extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_compare_uint_uint_charP_uint(StrHdr* str, int pos, int count, const char* src, int srcLen);

/* String assign from a C string: replaces the whole contents with cstr. */
void String_CompareCStr_2A1A90(StrHdr* str, const char* cstr) {
    int srcLen = strlen(cstr);
    int len;
    if (*(int*)str & 1) {
        len = str->longLen;
    } else {
        len = (unsigned char)str->shortLen;
    }
    std_basic_string_char_char_traits_char_compare_uint_uint_charP_uint(str, 0, len, cstr, srcLen);
}
static inline void merge_flush_func_002A1A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A1A90 */

/* merge_units: begin func_002A1B00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_compare_range.h"

/* String compare of a substring against a buffer. */
extern "C" { char D_004AB030[] = "string compare: pos > len"; }
DEFINE_STRING_COMPARE_RANGE(String_Compare_2A1B00, D_004AB030)
static inline void merge_flush_func_002A1B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A1B00 */
