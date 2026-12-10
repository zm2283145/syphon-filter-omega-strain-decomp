/*
 * Libs/SFOLib/Source/NPCInfoObject: 9 files, 00436B90-00437180
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00436B90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: NPCInfoObject.cc.
 */

#include "types.h"

void std_list_tNPCInfoPtr_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_00436B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00436B90 */

/* merge_units: begin func_00436BA0 */
#pragma push /* merge_units */
extern int D_00582A68;
extern void operator_delete(void* allocation);

/* Release a shared NPC node and optionally destroy it. */
int* cNPCInfoObject_dtor(int* node, short deleteFlag)
{
    if (node) {
        D_00582A68--;
        if (deleteFlag > 0)
            operator_delete(node);
    }
    return node;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00436BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00436BA0 */

/* merge_units: begin func_00436C00 */
#pragma push /* merge_units */
typedef struct NPCInfoObject NPCInfoObject;

extern unsigned char D_00582778;
extern void cNPCInfoObject_Setup(NPCInfoObject* self);

/* Ensure shared NPC information is initialized and increment its user count. */
NPCInfoObject* cNPCInfoObject_ctor(NPCInfoObject* self) {
    if (D_00582778 == 0) {
        cNPCInfoObject_Setup(self);
    }
    D_00582A68++;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00436C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00436C00 */

/* merge_units: begin func_00436C50 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: NPCInfoObject.cc.
 */

#include "npc_types.h"

#if 0 /* merge_units */
extern void std_tree_pair_tNPCInfoPtr_value_compare_destroy(Tree* t, int root);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TENode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_tNPCInfoPtr_value_compare_destroy(void* t, struct TENode* x); /* merge_units */



/* Tree clear: frees the nodes under the root and resets to empty. */
void std_tree_pair_tNPCInfoPtr_value_compare_clear(Tree* t) { extern void std_tree_pair_tNPCInfoPtr_value_compare_destroy(Tree* t, int root); /* merge_units */
    if (t->header != 0) {
        std_tree_pair_tNPCInfoPtr_value_compare_destroy(t, t->header);
        t->unk0 = 0;
        t->header = 0;
        t->leftmost = &t->header;
    }
}
static inline void merge_flush_func_00436C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00436C50 */

/* merge_units: begin func_00436C90 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase_iter.h"

extern "C" { char D_004BFD10[] = "allocator.hh"; }
DEFINE_TREE_ERASE_ITER(std_tree_pair_tNPCInfoPtr_value_compare_erase, std_red_black_tree_1_balance_erase, D_004BFD10, 0x64)
static inline void merge_flush_func_00436C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00436C90 */

/* merge_units: begin func_00436DD0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "tree_insert_unique_u32.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "tree_erase3.h"
#pragma pop

#pragma cplusplus on

extern "C" {
static const unsigned int dat_00494220[2] = { 0x1, 0x0 };
static const unsigned int dat_00494228[2] = { 0x0, 0x0 };
#if 0 /* merge_units */
TUNode* std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at(TUTree* t, TUNode* parent, bool left, bool first,
                 const unsigned int* v);
#endif /* merge_units */
struct std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at_Node; /* merge_units */
struct std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at_Tree; /* merge_units */
struct TIValueIB; /* merge_units */
std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at_Node* std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at(std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at_Tree* tree, std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at_Node* parent, int left, int first, const TIValueIB* src); /* merge_units */
namespace mu_func_00436DD0 { extern "C" TUNode* std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at(TUTree* t, TUNode* parent, bool left, bool first,
                 const unsigned int* v); } /* merge_units */
#define std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at mu_func_00436DD0::std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at /* merge_units */

}
extern "C" void std_tree_pair_tNPCInfoPtr_value_compare_insert_one(TUPair* ret, TUTree* t, const unsigned int* v)
{
    bool left = true;
    bool first = left;
    TUNode* y = 0;
    TUNode* parent = (TUNode*)&t->root;
    TUNode* x = t->root;
    while (x) {
        parent = x;
        if (*v < x->key) {
            x = x->left;
            left = true;
        } else {
            y = x;
            x = x->right;
            left = false;
            first = false;
        }
    }
    if (!y || y->key < *v) {
        ret->it = std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at(t, parent, left, first, v);
        ret->ok = (*(bool*)dat_00494220);
    } else {
        ret->it = y;
        ret->ok = (*(bool*)dat_00494228);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at /* merge_units */
static inline void merge_flush_func_00436DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00436DD0 */

/* merge_units: begin func_00436EA0 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_TREE_ERASE3(std_tree_pair_tNPCInfoPtr_value_compare_destroy, 0xC, std_tree_pair_tNPCInfoPtr_value_compare_alloc, std_tree_pair_tNPCInfoPtr_value_compare_node_alloc, cAllocator_pair_tNPCInfoPtr_destroy, cAllocator_node_deallocate_nodeP_uint_17, opDelete_nodeP_int_bool_charP_etc_17, D_004BFD10, 0x64)
static inline void merge_flush_func_00436EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00436EA0 */

/* merge_units: begin func_00437180 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "tree_insert_v8.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "guarded_release.h"
#pragma pop

#pragma cplusplus on

struct TIValueIB { int a; unsigned char b; };

extern "C" {
char D_004BFCE0[] = "tree::insert length error\n";
}
extern "C" {
char D_004BFD00[] = "allocator.hh";
}
DEFINE_TREE_INSERT_V8(std_tree_pair_tNPCInfoPtr_value_compare_insert_node_at, TIValueIB, D_004BFCE0, D_004BFD00, 0x5C, std_red_black_tree_1_balance_insert)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00437180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00437180 */

/* merge_units: begin func_004372F0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Free an allocation under the allocator guard (TENode* as declared by tree_erase3.h). */
struct TENode;
namespace mu_func_004372F0 { extern "C" /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_17(TENode* allocation, int pool, int flags, char* file, int line)
{
    AllocGuard guard;
    cMemMan_Deallocate(pool, allocation, file, line);
}
} /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_17 mu_func_004372F0::opDelete_nodeP_int_bool_charP_etc_17 /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_17 /* merge_units */
static inline void merge_flush_func_004372F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004372F0 */
