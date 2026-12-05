/*
 * main/GuiMissionStatList: 2 files, 00351580-003515D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_range_351580 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Alloc { char tag; } Alloc;
typedef struct ShortHdr { unsigned char isLong : 1; unsigned char len : 7; } ShortHdr;
typedef struct SsoString { union { unsigned int word; ShortHdr s; } hdr; int longLen; } SsoString;

extern void std_basic_string_char_char_traits_char_do_replace(SsoString* self, int pos, int n, const char* first, const char* last, Alloc alloc);

/* Assigns [first, last) to the string by replacing its whole contents. */
void std_basic_string_char_char_traits_char_assign_range_351580(SsoString* self, const char* first, const char* last)
{
    Alloc alloc;
    std_basic_string_char_char_traits_char_do_replace(self, 0, (self->hdr.word & 1) ? self->longLen : (unsigned char)self->hdr.s.len, first, last, alloc);
}
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_range_351580 */

/* merge_units: begin func_003515D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_erase_destroy.h"

DEFINE_ERASE_ELEMENT(Elem3515D0, 0x5C)
DEFINE_VECTOR_ERASE_DESTROY(std_vector_imp_MissionStats_erase, Elem3515D0, std_msl_copy_MissionStats_copy, MissionStats_dtor)
#pragma pop /* merge_units */
/* merge_units: end func_003515D0 */
