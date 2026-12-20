/*
 * SFOGame/Source/humanAnimData: 2 files, 0020C640-0020C670
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0020C640 */
#pragma push /* merge_units */
#include "types.h"
extern void* cSkaTransBLEND_dtor(void* p, short flags);
#pragma optimization_level 1
void cAllocator_cSkaTransBLEND_destroy(void* a, void* b)
{
    cSkaTransBLEND_dtor(b, -1);
}
#pragma optimization_level reset
static inline void merge_flush_func_0020C640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C640 */

/* merge_units: begin func_0020C670 */
#pragma push /* merge_units */
#include "o1_tree_dtor.h"
#pragma optimization_level 1
DEFINE_O1_TREE_DTOR(std_vector_deleter_cSkaTransBLEND_dtor, std_vector_deleter_cSkaTransBLEND_clear, std_vector_deleter_cSkaTransBLEND_data_void, std_vector_deleter_cSkaTransBLEND_alloc_void, std_vector_deleter_cSkaTransBLEND_cap_void, cAllocator_cSkaTransBLEND_deallocate)
#pragma optimization_level reset
static inline void merge_flush_func_0020C670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C670 */
