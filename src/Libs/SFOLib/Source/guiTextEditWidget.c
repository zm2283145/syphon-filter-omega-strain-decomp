/*
 * Libs/SFOLib/Source/guiTextEditWidget: 4 files, 00419E50-00419FC0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin guiManager_419E50 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "tree_insert_obj.h"

extern "C" { char D_004BF150[] = "tree::insert length error\n"; }
extern "C" { char D_004BF170[] = "allocator.hh"; }
namespace gte_ins {
DEFINE_TREE_INSERT_OBJ(std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_5, 0x1C, 0x10, D_004BF150, D_004BF170, 0x5C, opNew_uint_voidP, std_pair_cString_cFontPtr_ctor, std_red_black_tree_1_balance_insert)
}
static inline void merge_flush_guiManager_419E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiManager_419E50 */

/* merge_units: begin func_00419FC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_int_pair_copy_ctor.h"

/* Copy constructor of a string/int pair. */
DEFINE_STRING_INT_PAIR_COPY_CTOR(std_pair_cString_cFontPtr_ctor)
static inline void merge_flush_func_00419FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419FC0 */

/* merge_units: begin func_0041A060 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

extern "C" {
#if 0 /* merge_units */
extern "C" void GuiTextEditWidget_GetClassName();
#endif /* merge_units */
int GuiTextEditWidget_GetClassName(void); /* merge_units */
#define GuiTextEditWidget_GetClassName() ((void)GuiTextEditWidget_GetClassName()) /* merge_units */


extern "C" void GuiTextEditWidget_IsClass();
extern "C" void GuiTextEditWidget_onRender();
extern "C" void GuiTextEditWidget_onAdvanceTime();
extern "C" void GuiTextEditWidget_UpdateText();
extern "C" void GuiTextEditWidget_onInput();
extern "C" void GuiTextEditWidget_Load();
extern "C" void GuiTextEditWidget_onWake();
extern "C" void GuiTextWidget_onSleep();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onMessage();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_onAdd();
extern void * const D_004E0A40[];
void* GuiTextWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiTextEditWidget_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E0A40);
        GuiTextWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E0A40[24] = { (void*)0x0, (void*)0x0, (void*)GuiTextEditWidget_dtor, (void*)GuiWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiTextEditWidget_onWake, (void*)GuiTextWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiTextEditWidget_onInput, (void*)GuiTextEditWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiTextEditWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiTextEditWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiTextEditWidget_GetClassName, (void*)GuiTextEditWidget_IsClass, (void*)GuiTextEditWidget_UpdateText };
#undef GuiTextEditWidget_GetClassName /* merge_units */
static inline void merge_flush_func_0041A060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041A060 */

/* merge_units: begin guiManager_41A0C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */



int GuiTextEditWidget_GetClassName(void) {
    return (int)"GuiTextEditWidget";
}
static inline void merge_flush_guiManager_41A0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiManager_41A0C0 */
