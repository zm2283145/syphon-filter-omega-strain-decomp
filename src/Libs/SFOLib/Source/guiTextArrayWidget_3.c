/*
 * Libs/SFOLib/Source/guiTextArrayWidget: 3 files, 004264C0-00426510
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004264C0 */
#pragma push /* merge_units */
#include "types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: guiTextArrayWidget.cc. Functions are named by address
 * until real names are known.
 */


int* std_vector_cArray_tTextElementPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004264C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004264C0 */

/* merge_units: begin func_004264D0 */
#pragma push /* merge_units */
extern void* GuiTextArrayWidget_GetTextElement(void* self, int row, int col);
extern void* std_basic_string_char_char_traits_char_c_str(void*);
const unsigned int D_004BF7B0[4] = { 0x0, 0x0, 0x0, 0x0 };
/* Looks up an entry and converts it, else returns the default object. */
void* GuiTextArrayWidget_GetText(void* self, int row, int col) { void* p = GuiTextArrayWidget_GetTextElement(self, row, col); if (p) return std_basic_string_char_char_traits_char_c_str(p); return ((char*)D_004BF7B0); }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004264D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004264D0 */

/* merge_units: begin func_00426510 */
#pragma push /* merge_units */
typedef struct { char b[0xC]; } String;
#if 0 /* merge_units */
extern char D_004BF7B0[];
#endif /* merge_units */
#define D_004BF7B0 ((char*)&D_004BF7B0) /* merge_units */

#if 0 /* merge_units */
extern String* GuiTextArrayWidget_GetTextElement(void* a, void* b, void* c);
#endif /* merge_units */
#define GuiTextArrayWidget_GetTextElement(a0, a1, a2) ((String *)GuiTextArrayWidget_GetTextElement((a0), (int)(a1), (int)(a2))) /* merge_units */

extern void std_basic_string_char_char_traits_char_ctor_charP(String* s, const char* text);
extern void std_basic_string_char_char_traits_char_assign_basicstringR(String* dst, String* src);
extern void* String_Dtor(void* s, short flag);

/* Looks up a string slot and assigns text to it (empty default string when text is NULL). */
void GuiTextArrayWidget_SetText(void* a, void* b, void* c, const char* text)
{
    String tmp;
    String* slot = GuiTextArrayWidget_GetTextElement(a, b, c);
    if (slot) {
        String* t = &tmp;
        std_basic_string_char_char_traits_char_ctor_charP(t, text ? text : D_004BF7B0);
        std_basic_string_char_char_traits_char_assign_basicstringR(slot, &tmp);
        String_Dtor(&tmp, 0);
    }
}
#undef D_004BF7B0 /* merge_units */
#undef GuiTextArrayWidget_GetTextElement /* merge_units */
static inline void merge_flush_func_00426510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00426510 */
