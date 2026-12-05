/*
 * Libs/SFOLib/Source/NetObj: 6 files, 003FBEC0-003FC080
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003FBEC0 */
#pragma push /* merge_units */
#include "types.h"
#include "int_map_subscript.h"
#pragma push
#pragma cplusplus on
#include "int_tree_find.h"
#pragma pop

#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cDME_GetTime(int);                               
int cNetObjectMgr_NextFrame();                                  
int cNPCInfoObject_Setup(char *);                               
void* cNPCInfoObject_dtor(void*, short);                            
int cNPCInfoObject_ctor(char *);                               
int cHeadSet_NextFrame(int);                                 
int cGenInfoObject_NextFrame(char *);                               
int cGenInfoObject_ctor(char *);                               
static unsigned int dat_00493A18[2] = { 0x1, 0x0 };
extern int D_0055C7B8;
extern signed char D_005724D0;

void cNetObj_NextFrame(void) {
    int sp1C;
    int sp18;

    D_005724D0 = 1;
    if ((*(unsigned char*)dat_00493A18) != 0) {
        (*(unsigned char*)dat_00493A18) = 0;
    }
    cNPCInfoObject_ctor(&sp1C);
    cNPCInfoObject_Setup(&sp1C);
    cGenInfoObject_ctor(&sp18);
    cGenInfoObject_NextFrame(&sp18);
    D_0055C7B8 = cDME_GetTime(0) + 0x64;
    cNetObjectMgr_NextFrame();
    cHeadSet_NextFrame(0);
    cNPCInfoObject_dtor(&sp1C, -1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003FBEC0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003FBEC0 */

/* merge_units: begin func_003FBF40 */
#pragma push /* merge_units */
/* map<int, {int, int}>::operator[] with value {0, -2} */
typedef struct PBF40 { int key; int a; int b; } PBF40;
DEFINE_INT_MAP_SUBSCRIPT(std_tree_pair_int_value_compare_cAllocator_pair_find_or_insert_intR_2, PBF40, std_tree_pair_int_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR_3, (v.a = 0, v.b = -2))
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003FBF40(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003FBF40 */

/* merge_units: begin func_003FC000 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Find an int key in a tree; end() when absent. */
DEFINE_INT_TREE_FIND(std_tree_pair_int_value_compare_cAllocator_pair_find_intR_2)
static inline void merge_flush_func_003FC000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FC000 */

/* merge_units: begin func_003FC080 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "NetObj_types.h"

extern void std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_3(RbTree* tree, void* node);

/* Clears the tree: erases all nodes from the root down, then resets the header. */
void std_tree_pair_int_value_compare_cAllocator_pair_clear_void(RbTree* tree) {
    if (tree->root != 0) {
        std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_3(tree, tree->root);
        tree->count = 0;
        tree->root = 0;
        tree->leftmost = &tree->root;
    }
}
static inline void merge_flush_func_003FC080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FC080 */

/* merge_units: begin func_003FC0C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase_iter.h"

extern "C" { char D_004BE3A0[] = "allocator.hh"; }
DEFINE_TREE_ERASE_ITER(std_tree_pair_int_value_compare_cAllocator_pair_erase, std_red_black_tree_1_balance_erase, D_004BE3A0, 0x64)
static inline void merge_flush_func_003FC0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FC0C0 */

/* merge_units: begin func_003FC200 */
#pragma push /* merge_units */
extern void std_tree_pair_int_value_compare_destroy_nodeP_2(RbTree* tree, void* node);

/* Clears the tree: erases all nodes from the root down, then resets the header. */
void std_tree_pair_int_value_compare_clear_void(RbTree* tree) {
    if (tree->root != 0) {
        std_tree_pair_int_value_compare_destroy_nodeP_2(tree, tree->root);
        tree->count = 0;
        tree->root = 0;
        tree->leftmost = &tree->root;
    }
}
static inline void merge_flush_func_003FC200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FC200 */
