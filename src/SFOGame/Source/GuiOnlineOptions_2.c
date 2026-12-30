/*
 * SFOGame/Source/GuiOnlineOptions: 5 files, 002AA200-002AAB70
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002AA200 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004AB830[] = "basic_string: out_of_range"; }
extern "C" { char D_004AB850[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_2AA200, D_004AB830, D_004AB850, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_0048BC18, D_0048BC20, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_func_002AA200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AA200 */

/* merge_units: begin func_002AA6F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004AB870[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_2AA6F0, D_004AB870, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_002AA6F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AA6F0 */

/* merge_units: begin func_002AAA30 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_2AAA30)
static inline void merge_flush_func_002AAA30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AAA30 */

/* merge_units: begin func_002AAB20 */
#pragma push /* merge_units */
/* Short/long string header: bit 0 = long form, bits 1-7 = inline length. */
typedef struct StrHdr {
    unsigned isLong : 1;
    unsigned shortLen : 7;
    int longLen;
} StrHdr;

/* Empty allocator object passed by value (its byte is never initialized). */
typedef struct Alloc {
    char unused;
    char pad[3];
} Alloc;

extern void std_basic_string_char_char_traits_char_do_replace(StrHdr* str, int start, int len, int a, int b, char alloc);

/* Forwards the whole string (start 0, current length) to std_basic_string_char_char_traits_char_do_replace. */
void std_basic_string_char_char_traits_char_assign_charP_charP_intP_16(StrHdr* str, int a, int b) {
    volatile Alloc alloc;
    int len;
    if (*(int*)str & 1) {
        len = str->longLen;
    } else {
        len = (unsigned char)str->shortLen;
    }
    std_basic_string_char_char_traits_char_do_replace(str, 0, len, a, b, alloc.unused);
}
static inline void merge_flush_func_002AAB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AAB20 */

/* merge_units: begin func_002AAB70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new_init.h"

extern "C" void SFOLobbyList_ctor(void* member);

/* Factory: allocate and construct a screen with a member list. */
extern "C" { char D_004AB8B8[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_VT_INIT(GuiOnlineOptions_Create, 0xBC, D_004AB8B8, GuiLobbyScreen_ctor, GuiOnlineOptions_vtable,
                           SFOLobbyList_ctor((char*)p + 0xA0); GN_W(0x84, 5);
                           GN_W(0x88, 0); GN_W(0x90, 0); GN_W(0x8C, 0); GN_W(0x94, 0);
                           GN_W(0x9C, -1); GN_W(0x98, -1); GN_B(0x78, 0))
static inline void merge_flush_func_002AAB70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AAB70 */
