/*
 * SFOGame/Source/GuiStartMenu: 2 files, 004571E0-00457240
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004571E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

extern "C" {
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
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern "C" void GuiEquipmentPane_onInput();
extern "C" void GuiEquipmentPane_onWake();
extern "C" void GuiEquipmentPane_onAdd();
#if 0 /* merge_units */
extern "C" void GuiEquipmentPane_GetClassName();
#endif /* merge_units */
char* GuiEquipmentPane_GetClassName(void); /* merge_units */
#define GuiEquipmentPane_GetClassName() ((void)GuiEquipmentPane_GetClassName()) /* merge_units */

extern "C" void GuiEquipmentPane_IsClass();
extern void * const D_004E12F0[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiEquipmentPane_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E12F0);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E12F0[24] = { (void*)0x0, (void*)0x0, (void*)GuiEquipmentPane_dtor, (void*)GuiEquipmentPane_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiEquipmentPane_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiEquipmentPane_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiEquipmentPane_GetClassName, (void*)GuiEquipmentPane_IsClass, (void*)0x0 };
#undef GuiEquipmentPane_GetClassName /* merge_units */
static inline void merge_flush_func_004571E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004571E0 */

/* merge_units: begin func_00457240 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after SFOLobby_Main.cc (ends 0x004534A0),
 * before GuiSubTitleDisplay.cc (starts 0x00457AA0).
 */

#include "types.h"


char* GuiEquipmentPane_GetClassName(void) {
    return "GuiEquipmentPane";
}
static inline void merge_flush_func_00457240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00457240 */
