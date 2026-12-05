/*
 * Libs/SFOLib/Source/guiTextEditWidget: 4 files, 0041BCE0-0041BE10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_10 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Alloc0041BCE0 { char unused; } Alloc0041BCE0; /* empty allocator object passed by value */
typedef struct Short0041BCE0 { unsigned long long isLong : 1; unsigned long long size : 7; } Short0041BCE0;
typedef union Str0041BCE0 { unsigned int flags; Short0041BCE0 s; struct { int f0; int length; char* data; } l; } Str0041BCE0;
extern void std_basic_string_char_char_traits_char_do_replace(Str0041BCE0* str, int pos, int count, int a, int b, Alloc0041BCE0 alloc);
/* Forward (0, size) of the string to std_basic_string_char_char_traits_char_do_replace. */
void std_basic_string_char_char_traits_char_assign_charP_charP_intP_10(Str0041BCE0* s, int a, int b)
{
    Alloc0041BCE0 alloc;
    int len;
    if (s->flags & 1) {
        len = s->l.length;
    } else {
        len = (unsigned char)s->s.size;
    }
    std_basic_string_char_char_traits_char_do_replace(s, 0, len, a, b, alloc);
}
static inline void merge_flush_func_0041BCE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_10 */

/* merge_units: begin func_0041BD30 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
extern void* const D_004E0A40[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void GuiTextWidget_ctor(void* self);

}
struct G0041BD30 { void* vtable; };
#define GW(off) (*(int*)((char*)p + (off)))
#define GB(off) (*(char*)((char*)p + (off)))
#define GH(off) (*(unsigned short*)((char*)p + (off)))
extern "C" G0041BD30* ConcreteWidgetClassRep_GuiTextEditWidget_Create(void)
{
    G0041BD30* p;
    {
        AllocGuard guard;
        p = (G0041BD30*)cMemMan_Allocate(0, 0x90, "guiWidget.hh", 0x2A);
    }
    if (p) {
        GuiTextWidget_ctor(p);
        p->vtable = ((char*)D_004E0A40); GH(0x14) |= 0x80; GB(0x80) = 0; GW(0x84) = 0x64; GW(0x8C) = 0; GB(0x88) = 0;
    }
    return p;
}
static inline void merge_flush_func_0041BD30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041BD30 */

/* merge_units: begin func_0041BE10 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int strcmp(const void *, const void *);

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: guiTextWidget.cc. Functions are named by address
 * until real names are known.
 */



int GuiTextWidget_GetClassName(void) {
    return (int)"GuiTextWidget";
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0041BE10(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0041BE10 */

/* merge_units: begin func_0041BE20 */
#pragma push /* merge_units */
char D_004BF3A8[] = "GuiTextWidget"; /* "GuiTextWidget" */

/* GuiTextWidget type check: true when name equals the class name "GuiTextWidget". */
int GuiTextWidget_IsClass(void* self, const char* name) {
    return strcmp(D_004BF3A8, name) == 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0041BE20(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0041BE20 */
