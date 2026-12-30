/*
 * SFOGame/Source/GuiZeusShell: 7 files, 002B0BB0-002B0C50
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
extern "C" bool GuiZeusShell_onInput(void* self, struct EvtSndEvent* e);
#if 0 /* merge_units */
extern "C" int GuiZeusShell_onWake(struct GuiWidget* self);
#endif /* merge_units */
struct GuiWidget; /* merge_units */
int GuiZeusShell_onWake(GuiWidget* self); /* merge_units */
#define GuiZeusShell_onWake(a0) (GuiZeusShell_onWake((GuiWidget *)(a0))) /* merge_units */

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
extern void * const GuiZeusShell_vtable[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiZeusShell_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)GuiZeusShell_vtable);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiZeusShell_vtable[24] = { (void*)0x0, (void*)0x0, (void*)GuiZeusShell_dtor, (void*)GuiWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiZeusShell_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiZeusShell_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiZeusShell_GetClassName, (void*)GuiZeusShell_IsClass, (void*)0x0 };
#undef GuiZeusShell_onWake /* merge_units */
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

/* merge_units: begin func_002B0C50 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "event_sound_check.h"

/* Play a sound on a matching event. */
extern "C" { char D_004ABE50[] = "GuiCommandCenter"; }
extern "C" { char D_004ABE68[] = "cmdcentr"; }
DEFINE_EVENT_SOUND_CHECK(GuiZeusShell_onInput, D_004ABE50, D_004ABE68)
static inline void merge_flush_func_002B0C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0C50 */

/* merge_units: begin GuiZeusShell_2B0D10 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose02_types.h"

extern int GuiWidget_onWake(GuiWidget* self);
#if 0 /* merge_units */
extern void GuiWidget_ctor(GuiWidget* self);
#endif /* merge_units */
void GuiWidget_ctor(void* self); /* merge_units */
#define GuiWidget_ctor(a0) (GuiWidget_ctor((void *)(a0))) /* merge_units */



/* GuiZeusShell vtable slot 5: forwards to the base widget. */
int GuiZeusShell_onWake(GuiWidget* self) {
    return GuiWidget_onWake(self);
}

/* GuiZeusShell constructor. */
GuiWidget* GuiZeusShell_ctor(GuiWidget* self) {
    GuiWidget_ctor(self);
    self->vtable = ((char*)GuiZeusShell_vtable);
    return self;
}
#undef GuiWidget_ctor /* merge_units */
static inline void merge_flush_GuiZeusShell_2B0D10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiZeusShell_2B0D10 */

/* merge_units: begin func_002B0D60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate, run the base constructor, set the vtable. */
extern "C" { char D_004ABE88[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_VT_PV(ConcreteWidgetClassRep_GuiZeusShell_Create, 0x48, D_004ABE88, GuiWidget_ctor, GuiZeusShell_vtable)
static inline void merge_flush_func_002B0D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0D60 */

/* merge_units: begin func_002B0E20 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
extern "C" {
extern "C" void GuiQuickChat_GetClassName();
extern "C" void GuiQuickChat_IsClass();
extern "C" void GuiQuickChat_onInput();
extern "C" void GuiQuickChat_onAdd();
#if 0 /* merge_units */
extern "C" void GuiWidget_onWake();
#endif /* merge_units */
#define GuiWidget_onWake(a0) ((void)GuiWidget_onWake((GuiWidget *)(a0))) /* merge_units */

extern void * const GuiQuickChat_vtable[];
}
extern "C" VtableObject* GuiQuickChat_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)GuiQuickChat_vtable);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiQuickChat_vtable[24] = { (void*)0x0, (void*)0x0, (void*)GuiQuickChat_dtor, (void*)GuiQuickChat_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiWidget_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiQuickChat_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiQuickChat_GetClassName, (void*)GuiQuickChat_IsClass, (void*)0x0 };
#undef GuiWidget_onWake /* merge_units */
static inline void merge_flush_func_002B0E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002B0E20 */
