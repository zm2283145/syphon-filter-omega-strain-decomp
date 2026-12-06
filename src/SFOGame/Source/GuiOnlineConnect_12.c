/*
 * main/GuiOnlineOfflineSelect: 2 files, 002A0020-002A0070
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_4 */
#pragma push /* merge_units */
#include "types.h"
typedef struct StrHdr {
    unsigned isLong : 1;
    unsigned shortLen : 7;
    int longLen;
} StrHdr;
extern void std_basic_string_char_char_traits_char_do_replace(StrHdr* str, int pos, int count, const char* first, const char* last, char alloc);
void std_basic_string_char_char_traits_char_assign_charP_charP_intP_4(StrHdr* str, const char* first, const char* last)
{
    volatile char alloc[4];
    int len;
    if (*(int*)str & 1) {
        len = str->longLen;
    } else {
        len = (unsigned char)str->shortLen;
    }
    std_basic_string_char_char_traits_char_do_replace(str, 0, len, first, last, alloc[0]);
}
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
#pragma pop /* merge_units */
/* merge_units: end func_002A0070 */
