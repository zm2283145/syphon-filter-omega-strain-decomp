/*
 * SFOGame/Source/Generator: 1 file, 00222B50
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00222B50 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose01_types.h"

void* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_4(char* self) {
    return self + 4;
}

/* Empty circular list: header node points to itself. */
List* std_list_deleter_cSafePtr_cGOBJ_ctor(List* l) {
    l->count = 0;
    l->last = &l->first;
    l->first = &l->first;
    return l;
}
static inline void merge_flush_func_00222B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00222B50 */
