/*
 * Libs/SFOLib/Source/guiMLTextWidget: 11 files, 0043E660-0043EE60
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0043E660 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cLList_charPtr_dtor, cLList_voidPtr_dtor)
static inline void merge_flush_func_0043E660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043E660 */

/* merge_units: begin std_list_imp_MessageBoxEntry_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "obj_list_dtor_mid.h"

/* Destroy an object list, optionally delete. */
DEFINE_OBJ_LIST_DTOR_MID(std_list_imp_MessageBoxEntry_dtor_2)
static inline void merge_flush_func_0043E6C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_list_imp_MessageBoxEntry_dtor_2 */

/* merge_units: begin std_vector_deleter_cArray_int_dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "obj_list_dtor_shallow.h"

/* Destroy an object list, optionally delete. */
DEFINE_OBJ_LIST_DTOR_SHALLOW(std_vector_deleter_cArray_int_dtor_3)
static inline void merge_flush_func_0043E740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cArray_int_dtor_3 */

/* merge_units: begin func_0043E7B0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_43E7B0)
static inline void merge_flush_func_0043E7B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043E7B0 */

/* merge_units: begin func_0043E8A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "object_list_erase_range.h"

/* Erase a range of nodes from a linked list. */
DEFINE_OBJECT_LIST_ERASE_RANGE(std_list_deleter_tActivatedStruct_erase)
static inline void merge_flush_func_0043E8A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043E8A0 */

/* merge_units: begin func_0043E9E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "object_list_erase_one.h"

/* Erase one node from a linked list. */
DEFINE_OBJECT_LIST_ERASE_ONE(List_Erase_43E9E0)
static inline void merge_flush_func_0043E9E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043E9E0 */

/* merge_units: begin func_0043EAE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "list_insert_before.h"

/* Insert an int value before a list position. */
DEFINE_LIST_INSERT_BEFORE(List_InsertBefore_43EAE0)
static inline void merge_flush_func_0043EAE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043EAE0 */

/* merge_units: begin alloc_ptr_node_cAllocator_node_dtor_void_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptr4_holder_dtor.h"

/* Free the owned allocation, optionally delete. */
DEFINE_PTR4_HOLDER_DTOR(alloc_ptr_node_cAllocator_node_dtor_void_4, D_0049AE80)
static inline void merge_flush_func_0043ECA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end alloc_ptr_node_cAllocator_node_dtor_void_4 */

/* merge_units: begin details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_15 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after guiMLTextWidget.cc (ends 0x0043E330),
 * before SFOLobby_Mission.cc (starts 0x00442510).
 */


void* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_15(char* self) {
    return self + 4;
}

List* func_0043ED90(List* l) {
    l->count = 0;
    l->first = l->last = &l->first;
    return l;
}
static inline void merge_flush_func_0043ED80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_15 */

/* merge_units: begin func_0043EDB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004C0140[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiMLTextWidget_Create, 0x80, D_004C0140, GuiMLTextWidget_ctor)
static inline void merge_flush_func_0043EDB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043EDB0 */

/* merge_units: begin func_0043EE60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

extern "C" {
extern "C" void GuiSliderWidget_IsClass();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onAdvanceTime();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onMessage();
extern "C" void GuiWidget_onWake();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern "C" void GuiSliderWidget_GetClassName();
extern "C" void GuiSliderWidget_onInput();
extern "C" void GuiSliderWidget_onLoseFocus();
extern "C" void GuiSliderWidget_onGainFocus();
extern "C" void GuiSliderWidget_onAdd();
extern void * const D_004E10C0[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiSliderWidget_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E10C0);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E10C0[24] = { (void*)0x0, (void*)0x0, (void*)GuiSliderWidget_dtor, (void*)GuiSliderWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiWidget_onWake, (void*)GuiWidget_onSleep, (void*)GuiSliderWidget_onGainFocus, (void*)GuiSliderWidget_onLoseFocus, (void*)GuiSliderWidget_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiSliderWidget_GetClassName, (void*)GuiSliderWidget_IsClass, (void*)0x0 };
static inline void merge_flush_func_0043EE60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043EE60 */
