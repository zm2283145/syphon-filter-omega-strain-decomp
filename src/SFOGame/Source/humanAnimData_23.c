/*
 * SFOGame/Source/humanAnimData: 2 files, 0020C790-0020C840
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0020C790 */
#pragma push /* merge_units */
#include "types.h"
extern void cTimerDisable_ctor(void* g);
extern void cTimerDisable_dtor(void* g, int flags);
extern void* cSkaTransBLEND_dtor(void* p, short flags);
extern void cMemMan_Deallocate(void* a, void* b, void* c, int d);
#pragma optimization_level 1
void opDelete_cSkaTransBLENDP_int_bool_charP_etc(void* p, void* pool, int destroy, void* file, int line)
{
    int g[1];
    cTimerDisable_ctor(g);
    if (destroy)
        cSkaTransBLEND_dtor(p, -1);
    cMemMan_Deallocate(pool, p, file, line);
    cTimerDisable_dtor(g, -1);
}
#pragma optimization_level reset
static inline void merge_flush_func_0020C790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C790 */

/* merge_units: begin func_0020C840 */
#pragma push /* merge_units */
#include "o1_vector_clear.h"

#pragma push
#pragma optimization_level 1
DEFINE_O1_VECTOR_CLEAR(std_vector_deleter_cSkaSwitchItem_clear, 20, std_vector_deleter_cSkaSwitchItem_data, std_vector_deleter_cSkaSwitchItem_alloc_void, cAllocator_cSkaSwitchItem_destroy)
#pragma pop
static inline void merge_flush_func_0020C840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020C840 */
