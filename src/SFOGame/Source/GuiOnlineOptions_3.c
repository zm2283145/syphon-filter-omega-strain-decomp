/*
 * SFOGame/Source/GuiOnlineOptions: 1 file, 002AA180
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002AA180 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Alloc { char tag; } Alloc;
typedef struct String { char* begin; char* end; char* cap; } String;

extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(String* self, int n);
extern void std_basic_string_char_char_traits_char_do_replace(String* self, char* at, int unused, const char* first, const char* last, Alloc alloc);

/* Constructs a string from a C string; returns self. */
String* String_CtorCStr_2AA180(String* self, const char* s)
{
    int len;
    Alloc alloc;
    self->begin = 0;
    self->end = 0;
    self->cap = 0;
    len = strlen(s);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, s, s + len, alloc);
    return self;
}
static inline void merge_flush_func_002AA180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AA180 */
