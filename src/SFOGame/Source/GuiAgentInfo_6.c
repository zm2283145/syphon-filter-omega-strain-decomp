/*
 * SFOGame/Source/GuiAgentInfo: 5 files, 003652D0-00365870
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003652D0 */
#pragma push /* merge_units */
#include "types.h"

extern int strcmp(const char*, const char*);

/* Returns whether strcmp(((int*)"GuiAgentDisplay")) returned 0. */
int GuiAgentDisplay_IsClass(void* self, const char* name) {
    return strcmp("GuiAgentDisplay", name) == 0;
}
static inline void merge_flush_func_003652D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003652D0 */

/* merge_units: begin func_00365300 */
#pragma push /* merge_units */
typedef struct { int words[3]; } SsoString;
typedef struct { char unused; } Allocator; /* empty allocator object passed by value */
extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(SsoString* s, int capacity);
extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* s, int pos, int count, const char* first, const char* last, Allocator alloc);

/* String constructor from a C string. */
SsoString* String_CtorCStr_365300(SsoString* self, const char* text)
{
    Allocator alloc;
    int len;
    self->words[0] = 0;
    self->words[1] = 0;
    self->words[2] = 0;
    len = strlen(text);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, text, text + len, alloc);
    return self;
}
static inline void merge_flush_func_00365300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365300 */

/* merge_units: begin func_00365380 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004BBA30[] = "basic_string: out_of_range"; }
extern "C" { char D_004BBA50[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(func_00365380, D_004BBA30, D_004BBA50, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00492F50, D_00492F58, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_func_00365380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365380 */

/* merge_units: begin func_00365870 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "short_string_assign.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "string_reserve.h"
#pragma pop

#pragma cplusplus on

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(func_00365870)
static inline void merge_flush_func_00365870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365870 */

/* merge_units: begin func_00365900 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
char D_004BBA70[] = "basic_string::reserve length_error";
}
DEFINE_STRING_RESERVE(String_Reserve_365900, D_004BBA70, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00365900(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00365900 */
