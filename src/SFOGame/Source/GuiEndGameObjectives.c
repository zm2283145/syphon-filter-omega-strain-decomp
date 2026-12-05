/*
 * SFOGame/Source/GuiEndGameObjectives: 7 files, 00461FA0-00462270
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_vector_deleter_tQuip_clear_void */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GuiGameScreen.cc (ends 0x0045F090),
 * before inventory.cc (starts 0x004702A0).
 */

#include "loose05_types.h"

void std_vector_deleter_tQuip_clear_void(Word4* self) {
    self->unk04 = 0;
}

void std_vector_deleter_tQuip_clear(Word4* self) {
    self->unk04 = 0;
}
static inline void merge_flush_func_00461FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_tQuip_clear_void */

/* merge_units: begin func_00461FC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004C2538[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiEndGameAwards_Create_void_2, 0x510, D_004C2538, GuiEndGameAwards_ctor)
static inline void merge_flush_func_00461FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00461FC0 */

/* merge_units: begin func_00462070 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
extern char D_004E1220[]; extern char D_004E16D0[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void GuiWidget_ctor(void* self);
}
struct G00462070 { void* vtable; };
#define GW(off) (*(int*)((char*)p + (off)))
#define GB(off) (*(char*)((char*)p + (off)))
extern "C" G00462070* ConcreteWidgetClassRep_GuiAutoSaver_Create(void)
{
    G00462070* p;
    {
        AllocGuard guard;
        p = (G00462070*)cMemMan_Allocate(0, 0x78, "guiWidget.hh", 0x2A);
    }
    if (p) {
        GuiWidget_ctor(p);
        p->vtable = D_004E1220; GW(0x48) = -2; p->vtable = D_004E16D0;
    }
    return p;
}
static inline void merge_flush_func_00462070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00462070 */

/* merge_units: begin GuiSaveAgentWidget_dtor_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(GuiSaveAgentWidget_dtor_4, D_004E1220, GuiWidget_dtor)
static inline void merge_flush_func_00462140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSaveAgentWidget_dtor_4 */

/* merge_units: begin GuiGameScreen_4621A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" {
extern "C" void GuiEndGameObjectives_IsClass();
extern "C" void GuiObjectives_onMessage();
extern "C" void GuiObjectives_onAdd();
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
extern "C" void GuiWidget_Load();
#if 0 /* merge_units */
extern "C" void GuiEndGameObjectives_onAdvanceTime();
#endif /* merge_units */
void GuiEndGameObjectives_onAdvanceTime(char* self, float dt); /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiEndGameObjectives_GetClassName();
#endif /* merge_units */
char* GuiEndGameObjectives_GetClassName(void); /* merge_units */
#define GuiEndGameObjectives_GetClassName() ((void)GuiEndGameObjectives_GetClassName()) /* merge_units */

extern "C" void GuiEndGameObjectives_HandleInput();
extern "C" void GuiEndGameObjectives_onWake();
extern void * const D_004E17C0[];
extern char D_004DF5C0[];
void operator_delete(void* allocation);
void* cFileMan_dtor(void* self, short flags);
void std_vector_deleter_tQuip_dtor_461DC0(void* self, int flags);
#if 0 /* merge_units */
void* GuiWidget_dtor(void* self, short flags);
#endif /* merge_units */
#define GuiWidget_dtor(a0, a1) ((void)GuiWidget_dtor((a0), (short)(a1))) /* merge_units */

}
struct O4621A0 { void* vtable; };
extern "C" O4621A0* GuiEndGameObjectives_dtor_void_2(O4621A0* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E17C0);
        {
            char* q = (char*)self + 0x90;
            if (q) {
                char* p = (char*)self + 0xB0;
                if (p) {
                    cFileMan_dtor((char*)self + 0x194, -1);
                    cFileMan_dtor((char*)self + 0xF8, -1);
                }
                {
                    char* a = (char*)self + 0x90;
                    if (a) {
                        if (a) {
                            if (a)
                                std_vector_deleter_tQuip_dtor_461DC0(a, 0);
                        }
                    }
                }
            }
        }
        if (self) {
            self->vtable = D_004DF5C0;
            GuiWidget_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E17C0[24] = { (void*)0x0, (void*)0x0, (void*)GuiEndGameObjectives_dtor_void_2, (void*)GuiObjectives_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiEndGameObjectives_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiEndGameObjectives_HandleInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiEndGameObjectives_onAdvanceTime, (void*)GuiObjectives_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiEndGameObjectives_GetClassName, (void*)GuiEndGameObjectives_IsClass, (void*)0x0 };
#undef GuiEndGameObjectives_GetClassName /* merge_units */
#undef GuiWidget_dtor /* merge_units */
static inline void merge_flush_GuiGameScreen_4621A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_4621A0 */

/* merge_units: begin func_00462270 */
#pragma push /* merge_units */
#include "fam5_timed_retry.h"
extern void GuiObjectives_onAdvanceTime(char*, float);
DEFINE_TIMED_RETRY(GuiEndGameObjectives_onAdvanceTime, 0x240, 0x90, GuiObjectives_onAdvanceTime)
static inline void merge_flush_func_00462270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00462270 */

/* merge_units: begin func_00462340 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GuiGameScreen.cc (ends 0x0045F090),
 * before inventory.cc (starts 0x004702A0).
 */



char* GuiEndGameObjectives_GetClassName(void) {
    return "GuiEndGameObjectives";
}
static inline void merge_flush_func_00462340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00462340 */
