/*
 * SFOGame/Source/GuiStartMenu: 6 files, 00457250-004572E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00457250 */
#pragma push /* merge_units */
#include "types.h"

extern int strcmp(const char*, const char*);

/* Returns whether the lookup of "GuiEquipmentPane" yields null. */
int GuiEquipmentPane_IsClass(void* self, const char* name) {
    return strcmp("GuiEquipmentPane", name) == 0;
}
static inline void merge_flush_func_00457250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00457250 */

/* merge_units: begin func_00457280 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

extern "C" {
#if 0 /* merge_units */
extern "C" void GuiWeaponStats_IsClass();
#endif /* merge_units */
int GuiWeaponStats_IsClass(void* self, const char* name); /* merge_units */
#define GuiWeaponStats_IsClass(a0, a1) ((void)GuiWeaponStats_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */

extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onAdvanceTime();
extern "C" void GuiWidget_onMessage();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern "C" void GuiArrayWidget_onElementLoseFocus();
extern "C" void GuiArrayWidget_onElementGainFocus();
extern "C" void GuiArrayWidget_onRowRender();
extern "C" void GuiArrayWidget_onColumnRender();
extern "C" void GuiArrayWidget_onRender();
extern "C" void GuiArrayWidget_onLoseFocus();
extern "C" void GuiArrayWidget_onGainFocus();
extern "C" void GuiTextArrayWidget_onSleep();
extern "C" void GuiTextArrayWidget_onWake();
extern "C" void GuiTextArrayWidget_SetSize();
extern "C" void GuiWeaponStats_HandleInput();
extern "C" void GuiWeaponStats_onElementRender();
extern "C" void GuiWeaponStats_onAdd();
#if 0 /* merge_units */
extern "C" void GuiWeaponStats_GetClassName();
#endif /* merge_units */
char* GuiWeaponStats_GetClassName(void); /* merge_units */
#define GuiWeaponStats_GetClassName() ((void)GuiWeaponStats_GetClassName()) /* merge_units */

extern void * const D_004E1350[];
void* GuiTextArrayWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiWeaponStats_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E1350);
        GuiTextArrayWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E1350[32] = { (void*)0x0, (void*)0x0, (void*)GuiWeaponStats_dtor, (void*)GuiWeaponStats_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiTextArrayWidget_onWake, (void*)GuiTextArrayWidget_onSleep, (void*)GuiArrayWidget_onGainFocus, (void*)GuiArrayWidget_onLoseFocus, (void*)GuiWeaponStats_HandleInput, (void*)GuiArrayWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiWeaponStats_GetClassName, (void*)GuiWeaponStats_IsClass, (void*)GuiTextArrayWidget_SetSize, (void*)GuiArrayWidget_onColumnRender, (void*)GuiArrayWidget_onRowRender, (void*)GuiWeaponStats_onElementRender, (void*)GuiArrayWidget_onElementGainFocus, (void*)GuiArrayWidget_onElementLoseFocus, (void*)0x0, (void*)0x0, (void*)0x0 };
#undef GuiWeaponStats_IsClass /* merge_units */
#undef GuiWeaponStats_GetClassName /* merge_units */
static inline void merge_flush_func_00457280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00457280 */

/* merge_units: begin func_004572E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after SFOLobby_Main.cc (ends 0x004534A0),
 * before GuiSubTitleDisplay.cc (starts 0x00457AA0).
 */



char* GuiWeaponStats_GetClassName(void) {
    return "GuiWeaponStats";
}
static inline void merge_flush_func_004572E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004572E0 */

/* merge_units: begin GuiWeaponStats_4572F0 */
#pragma push /* merge_units */
char D_004C1D78[] = "GuiWeaponStats"; /* "GuiWeaponStats" */
#if 0 /* merge_units */
extern int strcmp(const char* a, const char* b); /* strcmp */
#endif /* merge_units */
#define strcmp(a0, a1) (strcmp((a0), (a1))) /* merge_units */


/* GuiWeaponStats::IsA: returns 1 if the given class name is "GuiWeaponStats". */
int GuiWeaponStats_IsClass(void* self, const char* name)
{
    return strcmp(D_004C1D78, name) == 0;
}
#undef strcmp /* merge_units */
static inline void merge_flush_GuiWeaponStats_4572F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWeaponStats_4572F0 */

/* merge_units: begin GuiWeaponStats_457320 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onSleep();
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
