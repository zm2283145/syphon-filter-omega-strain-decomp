/*
 * main/NetObjectMgr: 2 files, 00430A50-00430D10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

#include "transfer_tree_allocator.h"

extern "C" {
char D_004BFB68[] = "allocator.hh";
extern char D_004BFBA8[];
}

typedef TransferTreeAllocator<TransferMessage*, D_004BFB68, D_004BFBA8> MessageAllocator;

/* Allocate and link a pending-message map node. */
extern "C" MessageAllocator::Node* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6(
    RbTree* tree, MessageAllocator::Node* parent, int left, int first,
    const MessageAllocator::Value* value)
{
    return MessageAllocator::insert(tree, parent, left, first, value);
}

/* Release a pending-message node through the caller's allocator context. */
extern "C" void opDelete_nodeP_int_bool_charP_etc_14(
    MessageAllocator::Node* node, int pool, int flags, char* file, int line)
{
    MessageAllocator::release(node, pool, flags, file, line);
}

/* Release one pending-message node using the map's allocation metadata. */
extern "C" void cAllocator_node_deallocate_nodeP_uint_20(void* allocator, MessageAllocator::Node* node, int count)
{
    MessageAllocator::deallocate(allocator, node, count);
}
static inline void merge_flush_func_00430A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_6 */

/* merge_units: begin func_00430D10 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void* std_tree_pair_short_value_compare_node_alloc(char* self) {
    return self + 4;
}

void std_allocator_pair_short_destroy(void) {
}

void* std_tree_pair_short_value_compare_alloc(void* self) {
    return self;
}
static inline void merge_flush_func_00430D10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00430D10 */
