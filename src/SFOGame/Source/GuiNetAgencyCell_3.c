/*
 * SFOGame/Source/GuiNetAgencyCell: 2 files, 002AFF80-002B0020
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002AFF80 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "triple_member_dtor_de8a0.h"

/* Destructor: members, base, optionally delete. */
DEFINE_TRIPLE_MEMBER_DTOR_DE8A0(GuiMissionLobbyScreen_dtor_3)
static inline void merge_flush_func_002AFF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AFF80 */

/* merge_units: begin func_002B0020 */
#pragma push /* merge_units */
typedef struct Alloc { char unused; } Alloc;
typedef struct String { int w0; int w1; int w2; } String;
extern int strlen(const char* s);
extern void std_basic_string_char_char_traits_char_reserve(String* str, int capacity);
extern void std_basic_string_char_char_traits_char_do_replace(String* str, int pos, int n, const char* first, const char* last, Alloc alloc);

/* String constructor from a C string. */
String* String_CtorCStr_2B0020(String* self, const char* cstr)
{
    Alloc alloc;
    int len;
    self->w0 = 0;
    self->w1 = 0;
    self->w2 = 0;
    len = strlen(cstr);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, cstr, cstr + len, alloc);
    return self;
}
static inline void merge_flush_func_002B0020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0020 */
