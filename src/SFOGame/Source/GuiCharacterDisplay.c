/*
 * SFOGame/Source/GuiCharacterDisplay: 6 files, 00326770-003268A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin GuiCharacterDisplay_326770 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

extern "C" {
extern "C" void GuiWidget_onInput();
#if 0 /* merge_units */
extern "C" void GuiCharacterDisplay_GetClassName();
#endif /* merge_units */
char* GuiCharacterDisplay_GetClassName(void); /* merge_units */
#define GuiCharacterDisplay_GetClassName() ((void)GuiCharacterDisplay_GetClassName()) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiCharacterDisplay_IsClass();
#endif /* merge_units */
int GuiCharacterDisplay_IsClass(void* a0, const char* s); /* merge_units */
#define GuiCharacterDisplay_IsClass(a0, a1) ((void)GuiCharacterDisplay_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiCharacterDisplay_onRender();
#endif /* merge_units */
struct GuiCharacterDisplay; /* merge_units */
void GuiCharacterDisplay_onRender(GuiCharacterDisplay* self); /* merge_units */
#define GuiCharacterDisplay_onRender(a0) (GuiCharacterDisplay_onRender((GuiCharacterDisplay *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiCharacterDisplay_onWake();
#endif /* merge_units */
struct GuiWidget; /* merge_units */
int GuiCharacterDisplay_onWake(GuiWidget* self); /* merge_units */
#define GuiCharacterDisplay_onWake(a0) ((void)GuiCharacterDisplay_onWake((GuiWidget *)(a0))) /* merge_units */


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
extern "C" void GuiWidget_onAdd();
extern "C" void GuiWidget_Load();
extern void * const GuiCharacterDisplay_vtable[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
/* Deleting destructor for GuiCharacterDisplay: runs the widget destructor, optionally frees. */
extern "C" VtableObject* GuiCharacterDisplay_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)((char*)GuiCharacterDisplay_vtable));
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiCharacterDisplay_vtable[24] = { (void*)0x0, (void*)0x0, (void*)GuiCharacterDisplay_dtor, (void*)GuiWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiCharacterDisplay_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiWidget_onInput, (void*)GuiCharacterDisplay_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiCharacterDisplay_GetClassName, (void*)GuiCharacterDisplay_IsClass, (void*)0x0 };
#undef GuiCharacterDisplay_GetClassName /* merge_units */
#undef GuiCharacterDisplay_IsClass /* merge_units */
#undef GuiCharacterDisplay_onRender /* merge_units */
#undef GuiCharacterDisplay_onWake /* merge_units */
static inline void merge_flush_GuiCharacterDisplay_326770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiCharacterDisplay_326770 */

/* merge_units: begin func_003267D0 */
#pragma push /* merge_units */
#include "types.h"

char D_004B8660[] = "GuiCharacterDisplay";   /* "GuiCharacterDisplay" */

/* Class name getter: "GuiCharacterDisplay". */
char* GuiCharacterDisplay_GetClassName(void) {
    return D_004B8660;
}
static inline void merge_flush_func_003267D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003267D0 */

/* merge_units: begin func_003267E0 */
#pragma push /* merge_units */
extern int strcmp(const char*, const char*);
/* Returns whether the string equals the table name. */
int GuiCharacterDisplay_IsClass(void* a0, const char* s) { return strcmp("GuiCharacterDisplay", s) == 0; }
static inline void merge_flush_func_003267E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003267E0 */

/* merge_units: begin func_00326810 */
#pragma push /* merge_units */
#include "loose02_types.h"


extern int GuiWidget_onRender(GuiWidget* self);
extern int GuiWidget_onWake(GuiWidget* self);
#if 0 /* merge_units */
extern void GuiWidget_ctor(GuiWidget* self);
#endif /* merge_units */
void GuiWidget_ctor(void* self); /* merge_units */
#define GuiWidget_ctor(a0) (GuiWidget_ctor((void *)(a0))) /* merge_units */


/* GuiCharacterDisplay vtable slot 10: base call, then the optional callback. */
void GuiCharacterDisplay_onRender(GuiCharacterDisplay* self) {
    GuiWidget_onRender(&self->base);
    if (self->onDestroy != 0) {
        self->onDestroy();
    }
}

/* GuiCharacterDisplay vtable slot 5: forwards to the base widget. */
int GuiCharacterDisplay_onWake(GuiWidget* self) {
    return GuiWidget_onWake(self);
}

/* GuiCharacterDisplay constructor. */
GuiCharacterDisplay* GuiCharacterDisplay_ctor(GuiCharacterDisplay* self) {
    GuiWidget_ctor(&self->base);
    self->base.vtable = ((char*)GuiCharacterDisplay_vtable);
    self->onDestroy = 0;
    return self;
}
#undef GuiWidget_ctor /* merge_units */
static inline void merge_flush_func_00326810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00326810 */

/* merge_units: begin func_003268A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

extern "C" { char D_004B8648[] = "guiWidget.hh"; }
/* Widget factory for GuiCharacterDisplay. */
DEFINE_GUARDED_NEW_VT_INT_PV(ConcreteWidgetClassRep_GuiCharacterDisplay_Create, 0x4C, D_004B8648, GuiWidget_ctor, GuiCharacterDisplay_vtable, 0x48, 0)
static inline void merge_flush_func_003268A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003268A0 */

/* merge_units: begin func_00326960 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

extern "C" {
extern "C" void cMessage_getSOBJClassId();
extern "C" void cEnableSuperJumpMsg_Clone();
extern "C" void cEnableSuperJumpMsg_Pack();
extern "C" void cEnableSuperJumpMsg_GetMsgId();
extern "C" void cNetMsg_Pack();
extern void * const cEnableSuperJumpMsg_vtable[];
extern char cNetMsg_vtable[];
void* cMessage_dtor(void* self, short deleteFlag);
}
/* Deleting destructor for cEnableSuperJumpMsg: restores the vtables, runs the cMessage destructor, optionally frees. */
extern "C" Vtable2Object* cEnableSuperJumpMsg_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)cEnableSuperJumpMsg_vtable);
        if (self) {
            self->vtable = cNetMsg_vtable;
            cMessage_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cEnableSuperJumpMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cEnableSuperJumpMsg_dtor, (void*)cEnableSuperJumpMsg_Clone, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cEnableSuperJumpMsg_Pack, (void*)cEnableSuperJumpMsg_GetMsgId };
static inline void merge_flush_func_00326960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00326960 */
