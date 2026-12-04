/*
 * SFOGame/Source/GuiStartMenu: 3 files, 00457440-004574D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin GuiWeaponStats_457440 */
#pragma push /* merge_units */
#include "types.h"

extern int strcmp(const char* a, const char* b);

/* Returns whether name equals the class name string "GuiStartMenu". */
int GuiStartMenu_IsClass(void* self, const char* name)
{
    return strcmp("GuiStartMenu", name) == 0;
}
static inline void merge_flush_GuiWeaponStats_457440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWeaponStats_457440 */

/* merge_units: begin GuiWeaponStats_457470 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

extern "C" {
extern "C" void GuiWidget_onInput();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onAdvanceTime();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern "C" void GuiStartMenuBackdrop_OnSleep();
extern "C" void GuiStartMenuBackdrop_OnWake();
extern "C" void GuiStartMenuBackdrop_OnEvent();
extern "C" void GuiStartMenuBackdrop_onAdd();
#if 0 /* merge_units */
extern "C" void GuiStartMenuBackdrop_GetClassName();
#endif /* merge_units */
char* GuiStartMenuBackdrop_GetClassName(void); /* merge_units */
#define GuiStartMenuBackdrop_GetClassName() ((void)GuiStartMenuBackdrop_GetClassName()) /* merge_units */

extern "C" void GuiStartMenuBackdrop_IsClass();
extern void * const D_004E1490[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiStartMenuBackdrop_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E1490);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E1490[24] = { (void*)0x0, (void*)0x0, (void*)GuiStartMenuBackdrop_dtor, (void*)GuiStartMenuBackdrop_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiStartMenuBackdrop_OnWake, (void*)GuiStartMenuBackdrop_OnSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiWidget_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiStartMenuBackdrop_OnEvent, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiStartMenuBackdrop_GetClassName, (void*)GuiStartMenuBackdrop_IsClass, (void*)0x0 };
#undef GuiStartMenuBackdrop_GetClassName /* merge_units */
static inline void merge_flush_GuiWeaponStats_457470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWeaponStats_457470 */

/* merge_units: begin GuiWeaponStats_4574D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after SFOLobby_Main.cc (ends 0x004534A0),
 * before GuiSubTitleDisplay.cc (starts 0x00457AA0).
 */



char* GuiStartMenuBackdrop_GetClassName(void) {
    return "GuiStartMenuBackdrop";
}
static inline void merge_flush_GuiWeaponStats_4574D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWeaponStats_4574D0 */
