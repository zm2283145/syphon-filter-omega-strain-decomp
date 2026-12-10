/*
 * SFOGame/Source/GuiOnlineConnect: 6 files, 0029FAD0-002A0020
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_13 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "short_string_replace.h"

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_13)
static inline void merge_flush_std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_13(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_13 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_basicstringR_29FB30 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_assign_inl.h"

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN_INL(std_basic_string_char_char_traits_char_assign_basicstringR_29FB30)
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_basicstringR_29FB30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_basicstringR_29FB30 */

/* merge_units: begin func_0029FBF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004AAD40[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_29FBF0, D_004AAD40, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_0029FBF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029FBF0 */

/* merge_units: begin String_Dtor_6 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_6)
static inline void merge_flush_String_Dtor_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Dtor_6 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_4 */
#pragma push /* merge_units */
#include "region.h"
typedef struct StrHdr {
    unsigned isLong : 1;
    unsigned shortLen : 7;
    int longLen;
} StrHdr;
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_do_replace(StrHdr* str, int pos, int count, const char* first, const char* last, char alloc);
#endif /* merge_units */

void std_basic_string_char_char_traits_char_assign_charP_charP_intP_4(StrHdr* str, const char* first, const char* last)
{ extern void std_basic_string_char_char_traits_char_do_replace(StrHdr* str, int pos, int count, const char* first, const char* last, char alloc); /* merge_units */
    volatile char alloc[4];
    int len;
    if (*(int*)str & 1) {
        len = str->longLen;
    } else {
        len = (unsigned char)str->shortLen;
    }
    std_basic_string_char_char_traits_char_do_replace(str, 0, len, first, last, alloc[0]);
}
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_charP_charP_intP_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_4 */

/* merge_units: begin func_002A0070 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004AAD88[] = "guiWidget.hh"; }
#if REGION_PAL
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiOnlineConnect_Create, 0x140, D_004AAD88, GuiOnlineConnect_ctor)
#else
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiOnlineConnect_Create, REGION_KSEL(0x124, 0x144), D_004AAD88, GuiOnlineConnect_ctor)
#endif
static inline void merge_flush_func_002A0070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A0070 */
