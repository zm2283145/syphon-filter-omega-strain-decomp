/*
 * SFOGame/Source/GuiZeusShell: 3 files, 002B0BB0-002B0C10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002B0BB0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
extern "C" {
extern "C" char* GuiZeusShell_GetClassName(void);
extern "C" int GuiZeusShell_IsClass(void* self, const char* name);
extern "C" void GuiZeusShell_onInput();
extern "C" void GuiZeusShell_onWake();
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
extern "C" void GuiWidget_onAdd();
extern "C" void GuiWidget_Load();
extern void * const D_004DDDE0[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiZeusShell_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DDDE0);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DDDE0[24] = { (void*)0x0, (void*)0x0, (void*)GuiZeusShell_dtor, (void*)GuiWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiZeusShell_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiZeusShell_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiZeusShell_GetClassName, (void*)GuiZeusShell_IsClass, (void*)0x0 };
static inline void merge_flush_func_002B0BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0BB0 */

/* merge_units: begin func_002B0C10 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


char D_004ABE98[] = "GuiZeusShell";   /* "GuiZeusShell" */

/* Class name getter: "GuiZeusShell". */
char* GuiZeusShell_GetClassName(void) {
    return D_004ABE98;
}
static inline void merge_flush_func_002B0C10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0C10 */

/* merge_units: begin func_002B0C20 */
#pragma push /* merge_units */
extern int strcmp(const char*, const char*);
/* True when strcmp returns 0 for the global object "GuiZeusShell". */
int GuiZeusShell_IsClass(void* self, const char* name)
{
    return strcmp("GuiZeusShell", name) == 0;
}
static inline void merge_flush_func_002B0C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0C20 */
