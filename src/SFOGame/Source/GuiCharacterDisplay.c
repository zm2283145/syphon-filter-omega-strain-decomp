/*
 * SFOGame/Source/GuiCharacterDisplay: 4 files, 00326770-003267D0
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

#if 0 /* merge_units */
extern "C" void GuiCharacterDisplay_onRender();
#endif /* merge_units */
struct GuiCharacterDisplay; /* merge_units */
void GuiCharacterDisplay_onRender(GuiCharacterDisplay* self); /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiCharacterDisplay_onWake();
#endif /* merge_units */
struct GuiWidget; /* merge_units */
int GuiCharacterDisplay_onWake(GuiWidget* self); /* merge_units */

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
extern void * const D_004DE670[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiCharacterDisplay_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DE670);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DE670[24] = { (void*)0x0, (void*)0x0, (void*)GuiCharacterDisplay_dtor, (void*)GuiWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiCharacterDisplay_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiWidget_onInput, (void*)GuiCharacterDisplay_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiCharacterDisplay_GetClassName, (void*)GuiCharacterDisplay_IsClass, (void*)0x0 };
#undef GuiCharacterDisplay_GetClassName /* merge_units */
static inline void merge_flush_GuiCharacterDisplay_326770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiCharacterDisplay_326770 */

/* merge_units: begin func_003267D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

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

#if 0 /* merge_units */
extern char D_004DE670[];   /* GuiCharacterDisplay vtable */
#endif /* merge_units */
#define D_004DE670 ((char*)&D_004DE670) /* merge_units */

extern int GuiWidget_onRender(GuiWidget* self);
extern int GuiWidget_onWake(GuiWidget* self);
extern void GuiWidget_ctor(GuiWidget* self);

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
    self->base.vtable = D_004DE670;
    self->onDestroy = 0;
    return self;
}
#undef D_004DE670 /* merge_units */
static inline void merge_flush_func_00326810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00326810 */
