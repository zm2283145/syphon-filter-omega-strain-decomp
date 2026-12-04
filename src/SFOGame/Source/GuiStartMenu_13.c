/*
 * SFOGame/Source/GuiStartMenu: 4 files, 004572E0-00457380
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004572E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after SFOLobby_Main.cc (ends 0x004534A0),
 * before GuiSubTitleDisplay.cc (starts 0x00457AA0).
 */

#include "types.h"


char* GuiWeaponStats_GetClassName(void) {
    return "GuiWeaponStats";
}
static inline void merge_flush_func_004572E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004572E0 */

/* merge_units: begin GuiWeaponStats_4572F0 */
#pragma push /* merge_units */
char D_004C1D78[] = "GuiWeaponStats"; /* "GuiWeaponStats" */
extern int strcmp(const char* a, const char* b); /* strcmp */

/* GuiWeaponStats::IsA: returns 1 if the given class name is "GuiWeaponStats". */
int GuiWeaponStats_IsClass(void* self, const char* name)
{
    return strcmp(D_004C1D78, name) == 0;
}
static inline void merge_flush_GuiWeaponStats_4572F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWeaponStats_4572F0 */

/* merge_units: begin GuiWeaponStats_457320 */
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
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onMessage();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern "C" void GuiBriefingPane_onWake();
extern "C" void GuiBriefingPane_onRender();
extern "C" void GuiBriefingPane_onInput();
extern "C" void GuiBriefingPane_onAdd();
#if 0 /* merge_units */
extern "C" void GuiBriefingPane_GetClassName();
#endif /* merge_units */
char* GuiBriefingPane_GetClassName(void); /* merge_units */
#define GuiBriefingPane_GetClassName() ((void)GuiBriefingPane_GetClassName()) /* merge_units */

extern "C" void GuiBriefingPane_IsClass();
extern void * const D_004E13D0[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiBriefingPane_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E13D0);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E13D0[24] = { (void*)0x0, (void*)0x0, (void*)GuiBriefingPane_dtor, (void*)GuiBriefingPane_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiBriefingPane_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiBriefingPane_onInput, (void*)GuiBriefingPane_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiBriefingPane_GetClassName, (void*)GuiBriefingPane_IsClass, (void*)0x0 };
#undef GuiBriefingPane_GetClassName /* merge_units */
static inline void merge_flush_GuiWeaponStats_457320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWeaponStats_457320 */

/* merge_units: begin GuiWeaponStats_457380 */
#pragma push /* merge_units */
char* GuiBriefingPane_GetClassName(void) {
    return "GuiBriefingPane";
}
static inline void merge_flush_GuiWeaponStats_457380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWeaponStats_457380 */
