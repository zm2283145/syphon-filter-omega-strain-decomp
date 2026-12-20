/*
 * SFOGame/Source/game: 1 file, 0013A7F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0013A7F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose00_types.h"

extern ListPos* std_list_deleter_voidPtr_insert(ListPos* result, void* list, ListPos* pos, int value);

/* push_back on a list whose sentinel node is at +4. */
ListPos* std_list_cLosRequest_cCollisionModelList_GamePtr_push_back(void* list, int value) {
    ListPos end;
    ListPos result;

    end.node = (char*)list + 4;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}

int cArray_cLosRequest_cCollisionModelList_Game_Iterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

/* Advance an iterator over 0xE0-byte records. */
ElemE0Iter* cArray_cLosRequest_cCollisionModelList_Game_Iterator_opInc(ElemE0Iter* it) {
    it->p = it->p + 1;
    return it;
}

ElemE0* cArray_cLosRequest_cCollisionModelList_Game_Iterator_opMul(ElemE0Iter* it) {
    return it->p;
}
static inline void merge_flush_func_0013A7F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013A7F0 */
