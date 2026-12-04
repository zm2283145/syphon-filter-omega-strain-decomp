/*
 * SFOGame/Source/GuiZeusShell: 2 files, 002B0D60-002B0E20
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002B0D60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "guarded_new.h"

/* Factory: allocate, run the base constructor, set the vtable. */
extern "C" { char D_004ABE88[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_VT(ConcreteWidgetClassRep_GuiZeusShell_Create, 0x48, D_004ABE88, GuiWidget_ctor, D_004DDDE0)
static inline void merge_flush_func_002B0D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0D60 */

/* merge_units: begin func_002B0E20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
extern "C" {
extern "C" void GuiQuickChat_GetClassName();
extern "C" void GuiQuickChat_IsClass();
extern "C" void GuiQuickChat_onInput();
extern "C" void GuiQuickChat_onAdd();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onAdvanceTime();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onMessage();
extern "C" void GuiWidget_onWake();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern void * const D_004DDE60[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiQuickChat_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DDE60);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DDE60[24] = { (void*)0x0, (void*)0x0, (void*)GuiQuickChat_dtor, (void*)GuiQuickChat_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiWidget_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiQuickChat_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiQuickChat_GetClassName, (void*)GuiQuickChat_IsClass, (void*)0x0 };
static inline void merge_flush_func_002B0E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0E20 */
