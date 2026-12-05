/*
 * Libs/SFOLib/Source/motionManager: 4 files, 0040F570-0040F710
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0040F570 */
#pragma push /* merge_units */
#include "types.h"
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
int cMemMan_Deallocate(int, int, char *, int);
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line); /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (void *)(a1), (a2), (a3))) /* merge_units */

int cTimerDisable_dtor(char *, int);                     /* scope object dtor */
int cTimerDisable_ctor(char *);                          /* scope object ctor */
#include "motionManager_types.h"
MotionManager* MotionManager_Dtor(MotionManager*, short); /* MotionManager dtor */
extern int g_MotionManager;                              /* MotionManager* */

/* Destroy and free the motion manager. */
void cMotionManager_UnInitStatics(void) {
    int scope;
    int mgr;

    mgr = g_MotionManager;
    if (mgr != 0) {
        cTimerDisable_ctor((char *)&scope);
        MotionManager_Dtor((MotionManager *)mgr, -1);
        cMemMan_Deallocate(0, mgr, "motionManager.cc", 0x2B);
        cTimerDisable_dtor((char *)&scope, -1);
        g_MotionManager = 0;
    }
}
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_0040F570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040F570 */

/* merge_units: begin func_0040F5E0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void World_FreePendingTree(MotionManager* t, void* n);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TENode; /* merge_units */
#pragma pop /* merge_units */
void World_FreePendingTree(void* t, struct TENode* x); /* merge_units */
#define World_FreePendingTree(a0, a1) (World_FreePendingTree((void *)(a0), (void *)(a1))) /* merge_units */

extern void operator_delete(void* p);
/* Deleting destructor: erase the whole tree from the root, then delete when del > 0. */
MotionManager* MotionManager_Dtor(MotionManager* t, short del)
{
    if (t) {
        if (t) {
            if (t) {
                if (t->root)
                    World_FreePendingTree(t, t->root);
            }
        }
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
#undef World_FreePendingTree /* merge_units */
static inline void merge_flush_func_0040F5E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040F5E0 */

/* merge_units: begin func_0040F650 */
#pragma push /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
void Alloc_Lock(int id); /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */

#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
void EnableIntc(int id); /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */

#if 0 /* merge_units */
int cMemMan_Allocate(int, int, char *, int);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) ((int)cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */

int MotionManager_Ctor(int, char *, char *);             /* MotionManager ctor (compare, allocator) */
extern char D_004BEDD0;                             /* "motionManager.cc" */
extern unsigned char g_ProfileLockEnabled;                    /* allocator locking enabled */
extern int g_ProfileLockDepth;                              /* allocation guard depth */

/* Create the motion manager once (an inlined AllocGuard wraps the allocation). */
void cMotionManager_InitStatics(void) {
    struct { char pad20[4]; int alloc; int less[2]; } sl; /* empty functor/allocator temporaries */
    int mgr;

    if (g_MotionManager == 0) {
        if (g_ProfileLockEnabled != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        mgr = cMemMan_Allocate(0, sizeof(MotionManager), &D_004BEDD0, 0x20);
        if (g_ProfileLockEnabled != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (mgr != 0) {
            MotionManager_Ctor(mgr, (char *)sl.less, (char *)&sl.alloc);
        }
        g_MotionManager = mgr;
    }
}
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_0040F650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040F650 */

/* merge_units: begin motionManager_40F710 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase3.h"

extern "C" { char D_004BEDE8[] = "allocator.hh"; }
DEFINE_TREE_ERASE3(World_FreePendingTree, 0xC, std_tree_pair_int_value_compare_cAllocator_pair_alloc_void_2, std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void_2, cAllocator_pair_int_destroy_pairP_2, cAllocator_node_deallocate_nodeP_uint_12, opDelete_nodeP_int_bool_charP_etc_11, D_004BEDE8, 0x64)
static inline void merge_flush_motionManager_40F710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end motionManager_40F710 */
