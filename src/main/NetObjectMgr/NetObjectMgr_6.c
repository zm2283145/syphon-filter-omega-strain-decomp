/*
 * main/NetObjectMgr: 2 files, 00430D40-00431000
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00430D40 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

#include "transfer_tree_allocator.h"

extern "C" {
char D_004BFB58[] = "allocator.hh";
extern char D_004BFB98[];
}

typedef TransferTreeAllocator<TransferReference*, D_004BFB58, D_004BFB98> ReferenceAllocator;

/* Allocate and link a registered-reference map node. */
extern "C" ReferenceAllocator::Node* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_4(
    RbTree* tree, ReferenceAllocator::Node* parent, int left, int first,
    const ReferenceAllocator::Value* value)
{
    return ReferenceAllocator::insert(tree, parent, left, first, value);
}

/* Release a reference node through the caller's allocator context. */
extern "C" void opDelete_nodeP_int_bool_charP_etc_15(
    ReferenceAllocator::Node* node, int pool, int flags, char* file, int line)
{
    ReferenceAllocator::release(node, pool, flags, file, line);
}

/* Release one reference node using the map's allocation metadata. */
extern "C" void cAllocator_node_deallocate_nodeP_uint_15(void* allocator, ReferenceAllocator::Node* node, int count)
{
    ReferenceAllocator::deallocate(allocator, node, count);
}
static inline void merge_flush_func_00430D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00430D40 */

/* merge_units: begin func_00431000 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void* std_tree_pair_int_value_compare_node_alloc_void_3(char* self) {
    return self + 4;
}

void cAllocator_pair_int_destroy_pairP_5(void) {
}

void* std_tree_pair_int_value_compare_alloc_void_3(void* self) {
    return self;
}
static inline void merge_flush_func_00431000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00431000 */
