/*
 * SFOGame/Source/GuiQuickChat: 3 files, 002B1B30-002B1BF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002B1B30 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Slot { char pad[0x4C]; int id; } Slot;
extern int sprintf(char* buf, const char* fmt, ...);
extern int GuiWidget_FindChild_charP(void* self, const char* name);
extern void GuiWidget_onAdd(void* self);

/* Looks up four numbered children by name into the ids at +0x4C, then finishes setup. */
void GuiQuickChat_onAdd(void* self)
{
    char buf[0x20];
    int i;
    Slot* slot;
    for (i = 0, slot = (Slot*)self; i < 4; i++) {
        sprintf(buf, "dpad%d", i);
        slot->id = GuiWidget_FindChild_charP(self, buf);
        slot = (Slot*)((int*)slot + 1);
    }
    GuiWidget_onAdd(self);
}
static inline void merge_flush_func_002B1B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B1B30 */

/* merge_units: begin func_002B1BB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose02_types.h"

extern char D_004DDE60[];   /* GuiQuickChat vtable */
#if 0 /* merge_units */
extern void GuiWidget_ctor(GuiWidget* self);
#endif /* merge_units */
void GuiWidget_ctor(void* self); /* merge_units */
#define GuiWidget_ctor(a0) (GuiWidget_ctor((void *)(a0))) /* merge_units */


/* GuiQuickChat constructor. */
GuiQuickChat* GuiQuickChat_ctor(GuiQuickChat* self) {
    GuiWidget_ctor(&self->base);
    self->base.vtable = D_004DDE60;
    self->unk48 = 0;
    return self;
}
#undef GuiWidget_ctor /* merge_units */
static inline void merge_flush_func_002B1BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B1BB0 */

/* merge_units: begin func_002B1BF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new_init.h"

/* Factory: allocate, run the base constructor, set the vtable and members. */
extern "C" { char D_004ABF30[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_VT_INIT(ConcreteWidgetClassRep_GuiQuickChat_Create, 0x5C, D_004ABF30, GuiWidget_ctor, D_004DDE60,
                           GN_W(0x48, 0))
static inline void merge_flush_func_002B1BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B1BF0 */
