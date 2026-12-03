/*
 * main/humanIk: 2 files, 001DF780-001DF7A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001DF780 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

Map* std_tree_pair_cWeaponSlotPair_value_compare_ctor(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_001DF780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF780 */

/* merge_units: begin func_001DF7A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_insert_obj_off.h"

extern "C" { char D_004A0180[] = "tree::insert length error\n"; }
DEFINE_TREE_INSERT_OBJ_OFF(std_tree_pair_cWeaponSlotPair_value_compare_insert_node_at, 0x80, 0x10, 0x70, D_004A0180, D_004A02E8, 0x5C, opNew_uint_voidP, std_pair_cWeaponSlotPair_cIkTarget_LeftRight_ctor_pairR_2, std_red_black_tree_1_balance_insert)
static inline void merge_flush_func_001DF7A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF7A0 */
