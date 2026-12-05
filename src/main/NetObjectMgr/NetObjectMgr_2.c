/*
 * main/NetObjectMgr: 2 files, 0042F2C0-0042F4D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_tree_pair_int_value_compare_erase_tree_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma peephole off
#pragma optimization_level 3
#pragma opt_propagation on

#include "transfer_tree_mutations.h"

extern "C" {
char D_004BFBA8[] = "allocator.hh";
extern unsigned char D_00494200;
extern unsigned char D_00494208;
PendingTransferNode* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6(RbTree* tree, TransferTreeNode* parent,
                                  bool left, bool leftmost, const PendingTransferValue* value);
}

/* Unlink a pending-message node and advance the minimum iterator when needed. */
extern "C" void std_tree_pair_int_value_compare_erase_tree_6(RbTree* tree, PendingTransferIterator* position)
{
    transfer_tree_erase<D_004BFBA8>(tree, &position->node);
}

#pragma optimization_level 4
#pragma peephole on

/* Insert a pending-message ID or return its existing map entry. */
extern "C" void std_tree_pair_int_value_compare_insert_one_pairR_5(PendingTransferInsertResult* result, RbTree* tree,
                             const PendingTransferValue* value)
{
    TransferTreeInsert<PendingTransferNode, PendingTransferValue, PendingTransferInsertResult,
                       std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6, &D_00494200, &D_00494208>::insert(result, tree, value);
}
static inline void merge_flush_func_0042F2C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_int_value_compare_erase_tree_6 */

/* merge_units: begin std_tree_pair_int_value_compare_clear_void_6 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "NetObjectMgr_types.h"

extern void std_tree_pair_int_value_compare_destroy_nodeP_3(RbTree* tree, void* node);

/* Clears the tree: erases all nodes from the root down, then resets the header. */
void std_tree_pair_int_value_compare_clear_void_6(RbTree* tree) {
    if (tree->root != 0) {
        std_tree_pair_int_value_compare_destroy_nodeP_3(tree, tree->root);
        tree->count = 0;
        tree->root = 0;
        tree->leftmost = &tree->root;
    }
}
static inline void merge_flush_func_0042F4D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_int_value_compare_clear_void_6 */
