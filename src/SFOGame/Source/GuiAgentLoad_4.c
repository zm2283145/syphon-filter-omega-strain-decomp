/*
 * SFOGame/Source/GuiAgentLoad: 11 files, 002936E0-00293920
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_002936E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose02_types.h"

extern char D_004DD460[];   /* GuiSaveAgentWidget vtable */
extern char D_004E1220[];   /* GuiItem vtable */
extern int GuiAgentDirectoryWidget_UpdateNameList(GuiSaveAgentWidget* self);
extern int GuiWidget_onWake(GuiWidget* self);
extern void GuiWidget_ctor(GuiWidget* self);

/* GuiSaveAgentWidget vtable slot 5: own update, then the base widget's. */
#if REGION_KOR
/* Korean: resets the int at 0x80 to -4, wakes the base widget first and returns the list update's result */
int GuiAgentDirectoryWidget_onWake(GuiSaveAgentWidget* self) {
    *(int*)((char*)self + 0x80) = -4;
    GuiWidget_onWake(&self->base.base);
    return GuiAgentDirectoryWidget_UpdateNameList(self);
}
#else
int GuiAgentDirectoryWidget_onWake(GuiSaveAgentWidget* self) {
    GuiAgentDirectoryWidget_UpdateNameList(self);
    return GuiWidget_onWake(&self->base.base);
}
#endif

/* GuiSaveAgentWidget constructor (GuiItem constructor inlined). */
GuiSaveAgentWidget* GuiAgentDirectoryWidget_ctor(GuiSaveAgentWidget* self, unsigned char arg) {
    GuiWidget_ctor(&self->base.base);
    self->base.base.vtable = D_004E1220;
    self->base.unk48 = -2;
    self->base.base.vtable = D_004DD460;
    self->unk78 = 10.0f;
    self->unk7C = arg;
    return self;
}
static inline void merge_flush_func_002936E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002936E0 */

/* merge_units: begin func_00293770 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(GuiSaveAgentWidget_dtor, D_004E1220, GuiWidget_dtor)
static inline void merge_flush_func_00293770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00293770 */

/* merge_units: begin func_002937D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable3_base_dtor.h"

/* Three-level destructor: restore vtables, run base destructor, optionally delete. */
extern "C" {
extern "C" void GuiAgentLoad_onInput();
extern "C" void GuiAgentLoad_onMessage();
extern "C" void GuiAgentLoad_onWake();
extern "C" void GuiAgentDirectoryWidget_onAdvanceTime();
#if 0 /* merge_units */
extern "C" void GuiAgentLoad_GetClassName();
#endif /* merge_units */
char* GuiAgentLoad_GetClassName(void); /* merge_units */
#define GuiAgentLoad_GetClassName() ((void)GuiAgentLoad_GetClassName()) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiAgentLoad_IsClass();
#endif /* merge_units */
int GuiAgentLoad_IsClass(void* self, const char* name); /* merge_units */
#define GuiAgentLoad_IsClass(a0, a1) ((void)GuiAgentLoad_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */


extern "C" void GuiSaveAgentWidget_SaveDone();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_onAdd();
extern "C" void GuiWidget_Load();
extern void * const D_004DD400[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" Vtable3Object* GuiAgentLoad_dtor(Vtable3Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DD400);
        if (self) {
            self->vtable = D_004DD460;
            if (self) {
                self->vtable = D_004E1220;
                GuiWidget_dtor(self, 0);
            }
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DD400[24] = { (void*)0x0, (void*)0x0, (void*)GuiAgentLoad_dtor, (void*)GuiWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiAgentLoad_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiAgentLoad_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiAgentDirectoryWidget_onAdvanceTime, (void*)GuiAgentLoad_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiAgentLoad_GetClassName, (void*)GuiAgentLoad_IsClass, (void*)GuiSaveAgentWidget_SaveDone };
#undef GuiAgentLoad_GetClassName /* merge_units */
#undef GuiAgentLoad_IsClass /* merge_units */
static inline void merge_flush_func_002937D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002937D0 */

/* merge_units: begin func_00293850 */
#pragma push /* merge_units */
char D_004A9E50[] = "GuiAgentLoad";   /* "GuiAgentLoad" */

/* Class name getter: "GuiAgentLoad". */
char* GuiAgentLoad_GetClassName(void) {
    return D_004A9E50;
}
static inline void merge_flush_func_00293850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00293850 */

/* merge_units: begin func_00293860 */
#pragma push /* merge_units */
extern int strcmp(const char*, const char*);

/* Returns whether the lookup of "GuiAgentLoad" yields null. */
int GuiAgentLoad_IsClass(void* self, const char* name) {
    return strcmp("GuiAgentLoad", name) == 0;
}
static inline void merge_flush_func_00293860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00293860 */

/* merge_units: begin func_00293890 */
#pragma push /* merge_units */
void GuiSaveAgentWidget_SaveDone(void) {
}
static inline void merge_flush_func_00293890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00293890 */

/* merge_units: begin func_002938A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(GuiAgentDirectoryWidget_dtor, D_004DD460, D_004E1220, GuiWidget_dtor)
static inline void merge_flush_func_002938A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002938A0 */

/* merge_units: begin func_00293910 */
#pragma push /* merge_units */
char D_004A9E70[] = "GuiSaveAgentWidget";   /* "GuiSaveAgentWidget" */

/* Class name getter: "GuiSaveAgentWidget". */
char* GuiSaveAgentWidget_GetClassName(void) {
    return D_004A9E70;
}
static inline void merge_flush_func_00293910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00293910 */

/* merge_units: begin func_00293920 */
#pragma push /* merge_units */
/* "GuiSaveAgentWidget" */
/* strcmp */
#if 0 /* merge_units */
extern int strcmp(const char* a, const char* b);
#endif /* merge_units */
#define strcmp(a0, a1) (strcmp((a0), (a1))) /* merge_units */


/* GuiSaveAgentWidget::IsA: returns 1 if the given class name is "GuiSaveAgentWidget". */
int GuiSaveAgentWidget_IsClass(void* self, const char* name)
{
    return strcmp("GuiSaveAgentWidget", name) == 0;
}
#undef strcmp /* merge_units */
static inline void merge_flush_func_00293920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00293920 */

/* merge_units: begin func_00293950 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int GuiWidget_onInput(void) {
    return 0;
}
static inline void merge_flush_func_00293950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00293950 */

/* merge_units: begin std_vector_pod_int_resize_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

/* Resize a vector of 4-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem4, 4)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_pod_int_resize_2, Elem4, std_vector_pod_int_insert, std_vector_pod_int_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_00293960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_pod_int_resize_2 */
