/*
 * main/GuiKeyboard: 5 files, 0032D950-0032E070
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_0032D950 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "string_compare_range.h"

/* String compare of a substring against a buffer. */
extern "C" { char D_004B8D10[] = "string compare: pos > len"; }
DEFINE_STRING_COMPARE_RANGE(String_Compare_32D950, D_004B8D10)
static inline void merge_flush_func_0032D950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032D950 */

/* merge_units: begin func_0032DA80 */
#pragma push /* merge_units */
#include "word_vector_erase.h"

/* Erase a range from a vector of 4-byte elements. */
DEFINE_WORD_VECTOR_ERASE(PtrVector_Erase_32DA80)
static inline void merge_flush_func_0032DA80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032DA80 */

/* merge_units: begin GuiKeyboard_32DBA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_insert.h"

extern "C" { char D_004B8D30[] = "vector::insert length error\n"; }
DEFINE_PTRVEC_INSERT(Vector_Insert_32DBA0, 0x1800000, 0xC00000, D_004B8D30, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_GuiKeyboard_32DBA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_32DBA0 */

/* merge_units: begin func_0032E070 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

extern "C" { char D_004B8D60[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiKeyboard_Create, REGION_KSEL(REGION_SEL(0xEC, 0xF4), 0xF4), D_004B8D60, GuiKeyboard_ctor)
static inline void merge_flush_func_0032E070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E070 */

/* merge_units: begin func_0032E120 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int gsmCreate(void) {
    return 0;
}
static inline void merge_flush_func_0032E120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E120 */
