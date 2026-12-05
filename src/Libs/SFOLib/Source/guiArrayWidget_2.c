/*
 * Libs/SFOLib/Source/guiArrayWidget: 5 files, 00423250-004234C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_13 */
#pragma push /* merge_units */
#include "types.h"

/* Short-string-optimized string: bit 0 of the first byte marks heap storage. */
typedef struct SsoString {
    union {
        struct { unsigned char isLong : 1; unsigned char shortLen : 7; } s;
        int flags;
    } h;
    int longLen;
    char* longData;
} SsoString;

typedef struct Allocator { char unused; } Allocator; /* empty allocator object passed by value */

/* Replaces count characters at pos with the range [first, last). */
extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, Allocator alloc);

/* Assigns the range [first, last) to the string (replaces the whole contents). */
void* std_basic_string_char_char_traits_char_assign_charP_charP_intP_13(SsoString* str, const char* first, const char* last)
{
    Allocator alloc;
    int len;
    if (!(str->h.flags & 1))
        len = (unsigned char)str->h.s.shortLen;
    else
        len = str->longLen;
    return std_basic_string_char_char_traits_char_do_replace(str, 0, len, first, last, alloc);
}
static inline void merge_flush_func_00423250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_13 */

/* merge_units: begin func_004232A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004BF5F8[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiTextListWidget_Create, 0x100, D_004BF5F8, GuiTextListWidget_ctor)
static inline void merge_flush_func_004232A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004232A0 */

/* merge_units: begin func_00423350 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_member_base_dtor.h"

/* Derived destructor: member, then base, optionally delete. */
DEFINE_VTABLE_MEMBER_BASE_DTOR(GuiArrayWidget_dtor_423350, D_004E0D20, 0x60, std_vector_imp_dtor_13A040, GuiWidget_dtor)
static inline void merge_flush_func_00423350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00423350 */

/* merge_units: begin func_004233D0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(func_004233D0)
static inline void merge_flush_func_004233D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004233D0 */

/* merge_units: begin guiTextListWidget_4234C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */



int GuiArrayWidget_GetClassName(void) {
    return (int)"GuiArrayWidget";
}
static inline void merge_flush_guiTextListWidget_4234C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiTextListWidget_4234C0 */
