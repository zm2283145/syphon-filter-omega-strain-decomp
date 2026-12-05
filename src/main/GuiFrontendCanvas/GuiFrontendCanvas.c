/*
 * main/GuiFrontendCanvas: 6 files, 00465FA0-00466890
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin String_Replace_465FA0 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "string_replace_range_xd.h"

extern "C" { char D_004C29B0[] = "basic_string: out_of_range"; }
extern "C" { char D_004C29D0[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE_XD(String_Replace_465FA0, D_004C29B0, D_004C29D0, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00497BF8, D_00497C00, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP, String_Dtor)
static inline void merge_flush_func_00465FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_465FA0 */

/* merge_units: begin func_00466410 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004C29F0[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_466410, D_004C29F0, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_00466410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00466410 */

/* merge_units: begin func_00466750 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_466750)
static inline void merge_flush_func_00466750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00466750 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_22 */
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
void std_basic_string_char_char_traits_char_assign_charP_charP_intP_22(StrHdr* str, int a, int b) {
    volatile Alloc alloc;
    int len;
    if (*(int*)str & 1) {
        len = str->longLen;
    } else {
        len = (unsigned char)str->shortLen;
    }
    std_basic_string_char_char_traits_char_do_replace(str, 0, len, a, b, alloc.unused);
}
static inline void merge_flush_func_00466840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_22 */

/* merge_units: begin func_00466890 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
extern char D_004E1A20[]; extern char D_004E1940[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */

void GuiCanvas_ctor(void* self);
}
struct G00466890 { void* vtable; };
#define GW(off) (*(int*)((char*)p + (off)))
#define GB(off) (*(char*)((char*)p + (off)))
extern "C" G00466890* GuiGameCanvas_Create(void)
{
    G00466890* p;
    {
        AllocGuard guard;
        p = (G00466890*)cMemMan_Allocate(0, 0x78, "guiWidget.hh", 0x2A);
    }
    if (p) {
        GuiCanvas_ctor(p);
        p->vtable = D_004E1A20; p->vtable = D_004E1940; GB(0x6C) = 0; GB(0x6D) = 0; GW(0x70) = 0; GW(0x74) = 0;
    }
    return p;
}
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_00466890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00466890 */

/* merge_units: begin func_00466960 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char D_004C2B38[];extern char D_004E19B0[];
}
struct G00466960 { void* vtable; };extern "C" G00466960* ConcreteWidgetClassRep_GuiFrontendCanvas_Create(void)
{
    G00466960* p;
    {
        AllocGuard guard;
        p = (G00466960*)cMemMan_Allocate(0, 0x70, D_004C2B38, 0x2A);
    }
    if (p) {
        GuiCanvas_ctor(p);
        p->vtable = D_004E1A20; p->vtable = D_004E19B0; GW(0x6C) = 0;
    }
    return p;
}
static inline void merge_flush_func_00466960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00466960 */
