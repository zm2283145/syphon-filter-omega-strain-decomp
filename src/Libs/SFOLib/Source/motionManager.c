/*
 * Libs/SFOLib/Source/motionManager: 6 files, 0040F3E0-0040F570
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0040F3E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
struct WObj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C();
    virtual void v50(float dt);
    virtual void v54(float dt);
    char pad[0x8];
    int serial;
    char pad10[0x1C];
    bool f2C;
    bool f2D;
    bool f2E;
};
struct WHandle { WObj* obj; int serial; };
struct WNode { char pad[0x10]; WHandle h; };
struct WIt { WNode* n; WIt() {} };
extern "C" {
extern void* cMotionManager_mUpdateList;
#if 0 /* merge_units */
void Tree_Begin(WIt* out, void* tree);
#endif /* merge_units */
void Tree_Begin(Iter* out, Tree* t); /* merge_units */
#define Tree_Begin(a0, a1) (Tree_Begin((Iter *)(a0), (Tree *)(a1))) /* merge_units */


#if 0 /* merge_units */
void Tree_End(WIt* out, void* tree);
#endif /* merge_units */
void Tree_End(Iter* out, Tree* t); /* merge_units */
#define Tree_End(a0, a1) (Tree_End((Iter *)(a0), (Tree *)(a1))) /* merge_units */


void std_red_black_tree_1_increment(WIt* it);
void World_ClearPending(void* tree);
}
/* Returns the handle's object if it is still alive (serial matches), else null. */
static inline WObj* WHandle_Get(WHandle* h)
{
    bool isnull = !(bool)h->obj;
    return (isnull || h->obj->serial == h->serial) ? h->obj : 0;
}
/* Advances the motion behind a weak handle by dt. */
static inline void WStep(WHandle* h, float dt)
{
    WObj* o = WHandle_Get(h);
    if (o) {
        o->v54(dt);
        bool act = o->f2D && o->f2C && !o->f2E;
        if (act)
            o->v50(dt);
    }
}
/* Advances every registered motion by dt, then clears the pending list. */
extern "C" void cMotionManager_NextFrame(float dt)
{
    WIt it;
    WIt end;
    {
        WIt tb;
        Tree_Begin(&tb, cMotionManager_mUpdateList);
        it = tb;
    }
    {
        WIt te;
        Tree_End(&te, cMotionManager_mUpdateList);
        end = te;
    }
    for (; (it.n == end.n) ^ 1; std_red_black_tree_1_increment(&it))
        WStep(&it.n->h, dt);
    World_ClearPending(cMotionManager_mUpdateList);
}
#undef Tree_Begin /* merge_units */
#undef Tree_End /* merge_units */
static inline void merge_flush_func_0040F3E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040F3E0 */

/* merge_units: begin func_0040F520 */
#pragma push /* merge_units */
#include "loose04_types.h"

#if 0 /* merge_units */
extern Tree* cMotionManager_mUpdateList;
#endif /* merge_units */
#define cMotionManager_mUpdateList (*(Tree **)&cMotionManager_mUpdateList) /* merge_units */


#if 0 /* merge_units */
extern void World_ClearPending(Tree*);
#endif /* merge_units */
#define World_ClearPending(a0) (World_ClearPending((void *)(a0))) /* merge_units */



/* Returns the tree's end iterator. */
void Tree_End(Iter* out, Tree* t) {
    out->p = &t->header;
}

/* Returns the tree's begin iterator. */
void Tree_Begin(Iter* out, Tree* t) {
    out->p = t->leftmost;
}

/* Clears the global tree cMotionManager_mUpdateList if it exists. */
void cMotionManager_FlushUpdateList(void) {
    Tree* t = cMotionManager_mUpdateList;

    if (t != 0) {
        World_ClearPending(t);
    }
}
#undef cMotionManager_mUpdateList /* merge_units */
#undef World_ClearPending /* merge_units */
static inline void merge_flush_func_0040F520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040F520 */

/* merge_units: begin func_0040F570 */
#pragma push /* merge_units */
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
#if 0 /* merge_units */
extern int cMotionManager_mUpdateList;                              /* MotionManager* */
#endif /* merge_units */
#define cMotionManager_mUpdateList (*(int*)&cMotionManager_mUpdateList) /* merge_units */


/* Destroy and free the motion manager. */
void cMotionManager_UnInitStatics(void) {
    int scope;
    int mgr;

    mgr = cMotionManager_mUpdateList;
    if (mgr != 0) {
        cTimerDisable_ctor((char *)&scope);
        MotionManager_Dtor((MotionManager *)mgr, -1);
        cMemMan_Deallocate(0, mgr, "motionManager.cc", 0x2B);
        cTimerDisable_dtor((char *)&scope, -1);
        cMotionManager_mUpdateList = 0;
    }
}
#undef cMemMan_Deallocate /* merge_units */
#undef cMotionManager_mUpdateList /* merge_units */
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
#define cMotionManager_mUpdateList (*(int*)&cMotionManager_mUpdateList) /* merge_units */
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
extern unsigned char cTimerDisable_m_bEnable;                    /* allocator locking enabled */
extern int g_ProfileLockDepth;                              /* allocation guard depth */

/* Create the motion manager once (an inlined AllocGuard wraps the allocation). */
void cMotionManager_InitStatics(void) {
    struct { char pad20[4]; int alloc; int less[2]; } sl; /* empty functor/allocator temporaries */
    int mgr;

    if (cMotionManager_mUpdateList == 0) {
        if (cTimerDisable_m_bEnable != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        mgr = cMemMan_Allocate(0, sizeof(MotionManager), &D_004BEDD0, 0x20);
        if (cTimerDisable_m_bEnable != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (mgr != 0) {
            MotionManager_Ctor(mgr, (char *)sl.less, (char *)&sl.alloc);
        }
        cMotionManager_mUpdateList = mgr;
    }
}
#undef cMotionManager_mUpdateList /* merge_units */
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
/* Erases a subtree of the pending-world tree, freeing its nodes. */
DEFINE_TREE_ERASE3(World_FreePendingTree, 0xC, std_tree_pair_int_value_compare_cAllocator_pair_alloc_void_2, std_tree_pair_int_value_compare_cAllocator_pair_node_alloc_void_2, cAllocator_pair_int_destroy_pairP_2, cAllocator_node_deallocate_nodeP_uint_12, opDelete_nodeP_int_bool_charP_etc_11, D_004BEDE8, 0x64)
static inline void merge_flush_motionManager_40F710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end motionManager_40F710 */
