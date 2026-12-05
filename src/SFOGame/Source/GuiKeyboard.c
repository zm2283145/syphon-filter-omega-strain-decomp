/*
 * SFOGame/Source/GuiKeyboard: 6 files, 0032ADE0-0032AFE0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_0032ADE0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_GuiWidgetPtr_dtor)
static inline void merge_flush_func_0032ADE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032ADE0 */

/* merge_units: begin func_0032AED0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiKeyboard class-name getter (vtable D_004DE790 slot 19).
 */

#include "loose03_types.h"

char D_004B8D80[] = "GuiKeyboard";       /* "GuiKeyboard" */

/* Returns the class name string "GuiKeyboard". */
const char* GuiKeyboard_GetClassName(void) {
    return D_004B8D80;
}
static inline void merge_flush_func_0032AED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032AED0 */

/* merge_units: begin func_0032AEE0 */
#pragma push /* merge_units */
#include "types.h"

/* strcmp */
extern int strcmp(const char* a, const char* b);
/* "GuiKeyboard" */

/* GuiKeyboard type check: true when name equals the class name "GuiKeyboard". */
int GuiKeyboard_IsClass(void* self, const char* name) {
    return strcmp("GuiKeyboard", name) == 0;
}
static inline void merge_flush_func_0032AEE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032AEE0 */

/* merge_units: begin func_0032AF10 */
#pragma push /* merge_units */
typedef struct SS32 { unsigned char lng : 1; unsigned char len : 7; } SS32;
typedef struct Str32 { union { SS32 s; unsigned int w; } h; unsigned int size; } Str32;
typedef struct Obj32 { char p[0x48]; Str32 name; } Obj32;
typedef struct Own32 { char p[0x4C]; Obj32 *o; } Own32;
static inline unsigned int size32(Str32 *s) { return (s->h.w & 1) ? s->size : (unsigned char)s->h.s.len; }
int GuiKeyboard_IsCharAllowed(Own32 *arg0, int c) {
    if ((unsigned char)c == 0x20 && size32(&arg0->o->name) == 0) return 0;
    return 1;
}
static inline void merge_flush_func_0032AF10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032AF10 */

/* merge_units: begin func_0032AF70 */
#pragma push /* merge_units */
extern int GuiKeyboard_FindKey(int, int);

int GuiKeyboard_IsSpecialKey(int a0, int a1) {
    int s0, s1, v0;
    int cond;

    s1 = a0;
    s0 = a1;
    a1 = 0 + 1002;
    v0 = GuiKeyboard_FindKey(a0, a1);
    cond = s0 == v0;
    a0 = s1;
    if (cond) goto L0032AFC0;
    a1 = 0 + 1032;
    v0 = GuiKeyboard_FindKey(a0, a1);
    cond = s0 == v0;
    a0 = s1;
    if (cond) goto L0032AFC0;
    a1 = 0 + 57;
    v0 = GuiKeyboard_FindKey(a0, a1);
    cond = s0 == v0;
    if (cond) goto L0032AFC0;
    v0 = 0;
    goto L0032AFC8;
L0032AFC0:;
    v0 = 0 + 1;
L0032AFC8:;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_func_0032AF70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032AF70 */

/* merge_units: begin GuiKeyboard_32AFE0 */
#pragma push /* merge_units */
typedef struct S_32AFE0 { char pad[REGION_KSEL(REGION_SEL(0xE4, 0xec), 0xec)]; int fE4; } S_32AFE0;
typedef struct M_32AFE0 { char pad[0x20]; void* f20; } M_32AFE0;
char D_004B8CB8[] = "onGainFocus"; 
#if 0 /* merge_units */
void* GuiKeyboard_FindKey(S_32AFE0* o, int id);
#endif /* merge_units */
#define GuiKeyboard_FindKey(a0, a1) ((void *)GuiKeyboard_FindKey((int)(a0), (a1))) /* merge_units */

void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f);
M_32AFE0* Gui_Canvas(void);
int std_basic_string_char_char_traits_char_compare_charP(char* a, char* b);

void GuiKeyboard_UpdateStateKeys(S_32AFE0* o)
{
    int i;
    for (i = 0; i < 4; i++) {
        void* w = 0;
        unsigned char on;
        char* str;
        switch (i) {
        case 0: w = GuiKeyboard_FindKey(o, 0x3EA); break;
        case 1: w = GuiKeyboard_FindKey(o, 0x408); break;
        case 2: w = GuiKeyboard_FindKey(o, 0x39); break;
        case 3: w = GuiKeyboard_FindKey(o, 0x3EC); break;
        }
        if (w == 0) continue;
        str = 0;
        GuiWidget_SendMessage(o, w, 4, 0, (int)&str);
        on = 0;
        switch (i) {
        case 0:
        case 1: if (o->fE4 & 1) on = 1; break;
        case 2: if (o->fE4 & 2) on = 1; break;
        case 3: if (o->fE4 & 4) on = 1; break;
        }
        if (Gui_Canvas()->f20 == w) {
            if (str == 0 || std_basic_string_char_char_traits_char_compare_charP(str, D_004B8CB8)) GuiWidget_SendMessage(o, w, 6, (int)D_004B8CB8, 0);
        } else if (on) {
            if (str == 0 || std_basic_string_char_char_traits_char_compare_charP(str, "onPressed")) GuiWidget_SendMessage(o, w, 0xC, 0xD, 0);
        } else {
            if (str == 0 || (std_basic_string_char_char_traits_char_compare_charP(str, "onLoseFocus") && std_basic_string_char_char_traits_char_compare_charP(str, "onWake"))) GuiWidget_SendMessage(o, w, 6, (int)"onLoseFocus", 0);
        }
    }
}
#undef GuiKeyboard_FindKey /* merge_units */
static inline void merge_flush_GuiKeyboard_32AFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_32AFE0 */
