/*
 * SFOGame/Source/GuiStartMenu: 3 files, 00457390-00457430
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00457390 */
#pragma push /* merge_units */
#include "types.h"

extern int strcmp(const char* a, const char* b);

/* Returns whether name equals the string "GuiBriefingPane". */
int GuiBriefingPane_IsClass(void* self, const char* name)
{
    return strcmp("GuiBriefingPane", name) == 0;
}
static inline void merge_flush_func_00457390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00457390 */

/* merge_units: begin func_004573C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR_PV(GuiStartMenu_dtor, D_004E1430, D_004DF5C0, GuiWidget_dtor)
static inline void merge_flush_func_004573C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004573C0 */

/* merge_units: begin GuiWeaponStats_457430 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after SFOLobby_Main.cc (ends 0x004534A0),
 * before GuiSubTitleDisplay.cc (starts 0x00457AA0).
 */



char* GuiStartMenu_GetClassName(void) {
    return "GuiStartMenu";
}
static inline void merge_flush_GuiWeaponStats_457430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWeaponStats_457430 */
