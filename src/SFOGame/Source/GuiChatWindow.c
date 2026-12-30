/*
 * SFOGame/Source/GuiChatWindow: 6 files, 002AEB90-002AEDE0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002AEB90 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "guarded_new_init.h"

/* Factory: allocate, run the base constructor, set the vtable and members. */
extern "C" { char D_004ABBA8[] = "guiWidget.hh"; }
/* Widget factory for GuiNetContacts. */
DEFINE_GUARDED_NEW_VT_INIT(ConcreteWidgetClassRep_GuiNetContacts_Create, 0x168, D_004ABBA8, GuiMissionLobbyScreen_ctor, GuiNetContacts_vtable,
                           GN_W(0x84, 4); GN_W(0x160, 0); GN_W(0x164, 0))
static inline void merge_flush_func_002AEB90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AEB90 */

/* merge_units: begin GuiChatWindow_UpdateScrollRange */
#pragma push /* merge_units */
typedef struct Range { char pad[0x64]; int start; int remain; int pad6C; int end; } Range;
#if 0 /* merge_units */
extern void GuiMLTextWidget_UpdateScrollBars(Range* r);
#endif /* merge_units */
void GuiMLTextWidget_UpdateScrollBars(void*); /* merge_units */
#define GuiMLTextWidget_UpdateScrollBars(a0) (GuiMLTextWidget_UpdateScrollBars((void *)(a0))) /* merge_units */


/* Recomputes the remaining span (end - start, clamped at 0) and continues in GuiMLTextWidget_UpdateScrollBars. */
void GuiChatWindow_UpdateScrollRange(Range* r)
{
    r->remain = r->end - r->start;
    if (r->remain < 0)
        r->remain = 0;
    GuiMLTextWidget_UpdateScrollBars(r);
}
#undef GuiMLTextWidget_UpdateScrollBars /* merge_units */
static inline void merge_flush_func_002AEC60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiChatWindow_UpdateScrollRange */

/* merge_units: begin func_002AEC90 */
#pragma push /* merge_units */
typedef struct O2AE { char pad[0x64]; int f64; int f68; int f6c; int f70; } O2AE;
extern unsigned int strlen(const char*);
extern int sprintf(char*, const char*, ...);
extern void GuiMLTextWidget_AddText(O2AE*, char*);
#if 0 /* merge_units */
extern void GuiMLTextWidget_UpdateScrollBars(O2AE*);
#endif /* merge_units */
#define GuiMLTextWidget_UpdateScrollBars(a0) (GuiMLTextWidget_UpdateScrollBars((void *)(a0))) /* merge_units */

/* Appends a formatted "name: message" line (team chat in parentheses) to the chat text widget. */
void GuiChatWindow_AddChatLine(O2AE* o, char* name, char* msg, int team) {
    char buf[0x80];
    unsigned char atEnd;
    if (!name || !*name || !msg || !*msg) return;
    atEnd = 0;
    if (!(o->f68 < o->f70 - o->f64)) atEnd = 1;
    if (strlen(name) >= 0x10) return;
    if (strlen(msg) >= 0x41) return;
    if (team) sprintf(buf, "(%c%s%c): %s\n", 0x11, name, 0x10, msg);
    else sprintf(buf, "%c%s%c: %s\n", 0x11, name, 0x10, msg);
    GuiMLTextWidget_AddText(o, buf);
    if (atEnd) {
        o->f68 = o->f70 - o->f64;
        if (o->f68 < 0) o->f68 = 0;
        GuiMLTextWidget_UpdateScrollBars(o);
    }
}
#undef GuiMLTextWidget_UpdateScrollBars /* merge_units */
static inline void merge_flush_func_002AEC90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AEC90 */

/* merge_units: begin func_002AEDE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate, run the base constructor, set the vtable. */
extern "C" { char D_004ABC50[] = "guiWidget.hh"; }
/* Widget factory for GuiChatWindow. */
DEFINE_GUARDED_NEW_VT(ConcreteWidgetClassRep_GuiChatWindow_Create, 0x80, D_004ABC50, GuiMLTextWidget_ctor, D_004DDCE0)
static inline void merge_flush_func_002AEDE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AEDE0 */

/* merge_units: begin func_002AEEA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(GuiChatWindow_dtor, D_004DDCE0, GuiMLTextWidget_dtor)
static inline void merge_flush_func_002AEEA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AEEA0 */

/* merge_units: begin func_002AEF00 */
#pragma push /* merge_units */
char D_004ABC60[] = "GuiChatWindow";   /* "GuiChatWindow" */

/* Class name getter: "GuiChatWindow". */
char* GuiChatWindow_GetClassName(void) {
    return D_004ABC60;
}
static inline void merge_flush_func_002AEF00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AEF00 */
