/*
 * SFOGame/Source/GuiDossiers: 3 files, 00349CA0-00349E20
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00349CA0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "alloc_guard.h"

/* Factory: allocate a 0xA8-byte GuiScreen-derived object and construct it inline. */
extern "C" {
extern char D_004DEB10[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void GuiLobbyScreen_ctor(void* self);
}
struct O349CA0 { void* vtable; char pad[0x80]; int a84; int a88; char pad8C[0x10]; int a9C; };
extern "C" O349CA0* GuiNetMessages_Create(void)
{
    O349CA0* p;
    {
        AllocGuard guard;
        p = (O349CA0*)cMemMan_Allocate(0, 0xA8, "guiWidget.hh", 0x2A);
    }
    if (p) {
        GuiLobbyScreen_ctor(p);
        p->vtable = D_004DEB10;
        p->a84 = 9;
        p->a88 = 0;
        p->a9C = -1;
    }
    return p;
}
static inline void merge_flush_func_00349CA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00349CA0 */

/* merge_units: begin func_00349D70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiNetMessageArray_Create_void_2, 0xB4, D_004BA4A8, GuiNetMessageArray_ctor)
static inline void merge_flush_func_00349D70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00349D70 */

/* merge_units: begin func_00349E20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

extern "C" {
extern "C" void GuiDossiers_GetClassName();
extern "C" void GuiDossiers_IsClass();
extern "C" void GuiPersonnelScreen_ItemGainFocus();
extern "C" void GuiDossiers_PopulateList();
extern "C" void GuiDossiers_ItemAction();
extern "C" void GuiPersonnelScreen_PreviousScreen();
extern "C" void GuiPersonnelScreen_onMessage();
extern "C" void GuiPersonnelScreen_onInput();
extern "C" void GuiPersonnelScreen_onWake();
extern "C" void GuiPersonnelScreen_onAdd();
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
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern void * const D_004DEC30[];
extern char D_004DF0B0[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" Vtable2Object* GuiDossiers_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DEC30);
        if (self) {
            self->vtable = D_004DF0B0;
            GuiWidget_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DEC30[28] = { (void*)0x0, (void*)0x0, (void*)GuiDossiers_dtor, (void*)GuiPersonnelScreen_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiPersonnelScreen_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiPersonnelScreen_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiPersonnelScreen_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiDossiers_GetClassName, (void*)GuiDossiers_IsClass, (void*)GuiDossiers_PopulateList, (void*)GuiPersonnelScreen_ItemGainFocus, (void*)GuiDossiers_ItemAction, (void*)GuiPersonnelScreen_PreviousScreen, (void*)0x0 };
static inline void merge_flush_func_00349E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00349E20 */
