/*
 * SFOGame/Source/GuiAccountLogin: 3 files, 0028B210-0028B270
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin GuiAccountLogin_28B210 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "short_string_replace.h"

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_8)
static inline void merge_flush_GuiAccountLogin_28B210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiAccountLogin_28B210 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_2 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Assigns the range [first, last) to the string, replacing its whole contents. */
extern "C" void std_basic_string_char_char_traits_char_assign_charP_charP_intP_2(ShortStr* str, const char* first, const char* last) {
    volatile signed char tag[4]; /* empty tag argument, never initialized */
    int len;
    if (str->u.l.word & 1) {
        len = str->u.l.length;
    } else {
        len = (unsigned char)str->u.s.len;
    }
    std_basic_string_char_char_traits_char_do_replace(str, 0, len, first, last, *(ShortStrIterTag*)&tag[0]);
}
static inline void merge_flush_func_0028B270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_2 */

/* merge_units: begin func_0028B2C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate, run the base constructor, set the vtable and mode. */
extern "C" { char D_004A9840[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_VT_INT(ConcreteWidgetClassRep_GuiAccountLogin_Create, 0xB0, D_004A9840, GuiLobbyScreen_ctor, D_004DD120, 0x84, 7)
static inline void merge_flush_func_0028B2C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0028B2C0 */
