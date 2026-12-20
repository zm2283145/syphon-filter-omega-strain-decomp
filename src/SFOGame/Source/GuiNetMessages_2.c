/*
 * SFOGame/Source/GuiNetMessages: 2 files, 00349BF0-00349C50
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00349BF0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "short_string_replace.h"

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_18)
static inline void merge_flush_func_00349BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00349BF0 */

/* merge_units: begin func_00349C50 */
#pragma push /* merge_units */
typedef struct Alloc { char tag; } Alloc;
typedef struct ShortHdr { unsigned char isLong : 1; unsigned char len : 7; } ShortHdr;
typedef struct SsoString { union { unsigned int word; ShortHdr s; } hdr; int longLen; } SsoString;

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_do_replace(SsoString* self, int pos, int n, const char* first, const char* last, Alloc alloc);
#endif /* merge_units */


/* Assigns [first, last) to the string by replacing its whole contents. */
void std_basic_string_char_char_traits_char_assign_charP_charP_intP_20(SsoString* self, const char* first, const char* last)
{ extern void std_basic_string_char_char_traits_char_do_replace(SsoString* self, int pos, int n, const char* first, const char* last, Alloc alloc); /* merge_units */
    Alloc alloc;
    std_basic_string_char_char_traits_char_do_replace(self, 0, (self->hdr.word & 1) ? self->longLen : (unsigned char)self->hdr.s.len, first, last, alloc);
}
static inline void merge_flush_func_00349C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00349C50 */
