#include "types.h"
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004B87A0[] = "basic_string: out_of_range"; }
extern "C" { char D_004B87C0[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_328910, D_004B87A0, D_004B87C0, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00491570, D_00491578, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)