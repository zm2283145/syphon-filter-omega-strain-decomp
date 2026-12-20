/*
 * SFOGame/Source/GuiNetAgencyCell: 7 files, 002B00A0-002B0B00
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002B00A0 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004ABD20[] = "basic_string: out_of_range"; }
extern "C" { char D_004ABD40[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_2B00A0, D_004ABD20, D_004ABD40, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_0048BD00, D_0048BD08, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_func_002B00A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B00A0 */

/* merge_units: begin func_002B0590 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_assign.h"

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(std_basic_string_char_char_traits_char_assign_basicstringR_16)
static inline void merge_flush_func_002B0590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0590 */

/* merge_units: begin func_002B0620 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004ABD60[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_2B0620, D_004ABD60, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_002B0620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0620 */

/* merge_units: begin func_002B0960 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_2B0960)
static inline void merge_flush_func_002B0960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0960 */

/* merge_units: begin func_002B0A50 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_replace.h"

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_17)
static inline void merge_flush_func_002B0A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0A50 */

/* merge_units: begin func_002B0AB0 */
#pragma push /* merge_units */
typedef struct Alloc002B0AB0 { char unused; } Alloc002B0AB0; /* empty allocator object passed by value */
typedef struct Short002B0AB0 { unsigned long long isLong : 1; unsigned long long size : 7; } Short002B0AB0;
typedef union Str002B0AB0 { unsigned int flags; Short002B0AB0 s; struct { int f0; int length; char* data; } l; } Str002B0AB0;
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_do_replace(Str002B0AB0* str, int pos, int count, int a, int b, Alloc002B0AB0 alloc);
#endif /* merge_units */

/* Forward (0, size) of the string to std_basic_string_char_char_traits_char_do_replace. */
void std_basic_string_char_char_traits_char_assign_charP_charP_intP_18(Str002B0AB0* s, int a, int b)
{ extern void std_basic_string_char_char_traits_char_do_replace(Str002B0AB0* str, int pos, int count, int a, int b, Alloc002B0AB0 alloc); /* merge_units */
    Alloc002B0AB0 alloc;
    int len;
    if (s->flags & 1) {
        len = s->l.length;
    } else {
        len = (unsigned char)s->s.size;
    }
    std_basic_string_char_char_traits_char_do_replace(s, 0, len, a, b, alloc);
}
static inline void merge_flush_func_002B0AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0AB0 */

/* merge_units: begin func_002B0B00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004ABDA8[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(GuiNetAgencyCell_Create, 0x180, D_004ABDA8, GuiNetAgencyCell_ctor)
static inline void merge_flush_func_002B0B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0B00 */
