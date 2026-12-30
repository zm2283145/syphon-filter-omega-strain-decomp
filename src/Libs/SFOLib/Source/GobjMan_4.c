/*
 * Libs/SFOLib/Source/GobjMan: 30 files, 0040BCC0-0040CC40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin player_40BCC0 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Obj40BCC0 {
    char pad[0xC];
    unsigned char unkC;
} Obj40BCC0;

extern signed char D_00571C20;
extern Obj40BCC0 D_00571C40;
extern char D_00571C28;
#if 0 /* merge_units */
extern void std_vector_cBaseObjListPtr_ctor(Obj40BCC0*);
#endif /* merge_units */
Rel * std_vector_cBaseObjListPtr_ctor(); /* merge_units */



extern int cArrayCapacity_Int(int*);
#if 0 /* merge_units */
extern void std_vector_cBaseObjListPtr_reserve(Obj40BCC0*, int);
#endif /* merge_units */
int std_vector_cBaseObjListPtr_reserve(); /* merge_units */



#if 0 /* merge_units */
extern void cArray_cBaseObjListPtr_dtor(void);
#endif /* merge_units */
void* cArray_cBaseObjListPtr_dtor(void* self, short deleteFlag); /* merge_units */




extern void __register_global_object(void*, void*, void*);

#pragma push
#pragma opt_propagation off
Obj40BCC0* GetPurgeList(void) {
    if (!D_00571C20) {
        Obj40BCC0* p = &D_00571C40;
        int kind;
        kind = 0x20;
        std_vector_cBaseObjListPtr_ctor(p);
        std_vector_cBaseObjListPtr_reserve(p, cArrayCapacity_Int(&kind));
        p->unkC = 1;
        __register_global_object(p, cArray_cBaseObjListPtr_dtor, &D_00571C28);
        D_00571C20 = 1;
    }
    return &D_00571C40;
}
#pragma pop
static inline void merge_flush_player_40BCC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end player_40BCC0 */

/* merge_units: begin player_40BD50 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_cBaseObjListPtr_dtor, std_vector_imp_cBaseObjListPtr_1_dtor)
static inline void merge_flush_player_40BD50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end player_40BD50 */

/* merge_units: begin func_0040BDB0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cBaseObjListPtr_1_dtor)
static inline void merge_flush_func_0040BDB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040BDB0 */

/* merge_units: begin func_0040BEA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int std_vector_pod_int_reserve(int, int);

int std_vector_cBaseObjListPtr_reserve(int a0, int a1) {
    return std_vector_pod_int_reserve(a0, a1);
}

Rel* std_vector_cBaseObjListPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_0040BEA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040BEA0 */

/* merge_units: begin func_0040BED0 */
#pragma push /* merge_units */
#include "GobjMan_types.h"

extern GobjEntry* nGobjManager_mPlayerPtr;
extern GobjId D_00571774;

/* Publish the local player and retain its ID for subsequent validity checks. */
void nGobjManager_SetPlayer(GobjEntry* player)
{
    GobjId missing;
    const GobjId* id;
    nGobjManager_mPlayerPtr = player;
    if (player)
        id = &player->id;
    else {
        missing.word = -1;
        id = &missing;
    }
    D_00571774.word = id->word;
}
static inline void merge_flush_func_0040BED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040BED0 */

/* merge_units: begin func_0040BF10 */
#pragma push /* merge_units */
typedef struct Tgt40BF10 { char pad[0xC]; int serial; } Tgt40BF10;
typedef struct Ref40BF10 { Tgt40BF10* obj; int serial; } Ref40BF10;
#if 0 /* merge_units */
extern Ref40BF10 nGobjManager_mPlayerPtr;
#endif /* merge_units */
#define nGobjManager_mPlayerPtr (*(Ref40BF10*)&nGobjManager_mPlayerPtr) /* merge_units */





Tgt40BF10* nGobjManager_GetPlayer(void) {
    Tgt40BF10* obj = nGobjManager_mPlayerPtr.obj;
    unsigned char valid = 1;
    if (!((obj != 0) ^ 1)) {
        if (obj->serial != nGobjManager_mPlayerPtr.serial) {
            valid = 0;
        }
    }
    return valid ? obj : 0;
}
#undef nGobjManager_mPlayerPtr /* merge_units */
static inline void merge_flush_func_0040BF10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040BF10 */

/* merge_units: begin func_0040BF50 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */




int sprintf(void *, const void *, ...);GobjEntry* cObjList_cGOBJPtr_LookupObj(GobjScope* scope, const GobjId* id); /* gsynth: defined below */
void cArray_cObjectId_End_void_2(Iter* out, PtrVec* v); /* gsynth: defined below */
int cArray_cObjectId_ConstIterator_opNe(Iter* a, Iter* b); /* gsynth: defined below */
void cArray_cObjectId_Find(int** out, PtrVec* v, int* id); /* gsynth: defined below */
#pragma cplusplus on
#include "alloc_guard.h"
/* Registered object; vtable slot 0 is the destructor. */
struct GobjVirt { virtual ~GobjVirt(); };
struct IdIter { int* p; };
extern "C" {
extern GobjScope* nGobjManager_mGobjAndNodeList;
extern unsigned char g_GobjDeleting;
extern char D_004BECA8[]; /* "GobjMan.cc" */
int cSystem_GetObjectID_void(void); /* returns its argument + 0xC: here &obj->id */
#if 0 /* merge_units */
void cArray_cObjectId_Find(IdIter* out, PtrVec* v, int id);
#endif /* merge_units */
void cArray_cObjectId_Find(int** out, PtrVec* v, int* id); /* merge_units */
#define cArray_cObjectId_Find(a0, a1, a2) (cArray_cObjectId_Find((int * *)(a0), (a1), (int *)(a2))) /* merge_units */






#if 0 /* merge_units */
void cArray_cObjectId_End_void_2(IdIter* out, PtrVec* v);
#endif /* merge_units */
void cArray_cObjectId_End_void_2(Iter* out, PtrVec* v); /* merge_units */
#define cArray_cObjectId_End_void_2(a0, a1) (cArray_cObjectId_End_void_2((Iter *)(a0), (a1))) /* merge_units */






#if 0 /* merge_units */
int cArray_cObjectId_ConstIterator_opNe(IdIter* a, IdIter* b);
#endif /* merge_units */
int cArray_cObjectId_ConstIterator_opNe(Iter* a, Iter* b); /* merge_units */
#define cArray_cObjectId_ConstIterator_opNe(a0, a1) (cArray_cObjectId_ConstIterator_opNe((Iter *)(a0), (Iter *)(a1))) /* merge_units */






#if 0 /* merge_units */
int cObjList_cGOBJPtr_LookupObj(GobjScope* scope, int id);
#endif /* merge_units */
GobjEntry* cObjList_cGOBJPtr_LookupObj(GobjScope* scope, const GobjId* id); /* merge_units */
#define cObjList_cGOBJPtr_LookupObj(a0, a1) ((int)cObjList_cGOBJPtr_LookupObj((a0), (const GobjId *)(a1))) /* merge_units */






}
/* True when the id is listed in the scope's id vector or no longer visible from it. */
static inline bool CanDelete(GobjScope* scope, int id)
{
    IdIter it;
    IdIter end;
    cArray_cObjectId_Find(&it, (PtrVec*)&scope->ids, id);
    cArray_cObjectId_End_void_2(&end, (PtrVec*)&scope->ids);
    return cArray_cObjectId_ConstIterator_opNe(&it, &end) || !cObjList_cGOBJPtr_LookupObj(scope, id);
}
/* Deletes obj (with g_GobjDeleting set) when CanDelete allows it in the root scope. */
extern "C" void nGobjManager_DeleteNow(GobjVirt* obj)
{
    GobjScope* root = nGobjManager_mGobjAndNodeList;
    int id = cSystem_GetObjectID_void();
    if (CanDelete(root, id)) {
        g_GobjDeleting = 1;
        if (obj) {
            AllocGuard guard;
            obj->~GobjVirt();
            cMemMan_Deallocate(0, obj, D_004BECA8, 0x11C);
        }
        g_GobjDeleting = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef cArray_cObjectId_Find /* merge_units */
#undef cArray_cObjectId_End_void_2 /* merge_units */
#undef cArray_cObjectId_ConstIterator_opNe /* merge_units */
#undef cObjList_cGOBJPtr_LookupObj /* merge_units */
static inline void merge_flush_func_0040BF50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040BF50 */

/* merge_units: begin func_0040C080 */
#pragma push /* merge_units */
extern GobjEntry* cBaseObjList_LookupObj(GobjScope* scope, const GobjId* id);

/*
 * Returns the object registered under id if it is visible from scope (its
 * scope chain reaches scope), otherwise null.
 */
GobjEntry* cObjList_cGOBJPtr_LookupObj(GobjScope* scope, const GobjId* id) {
    GobjScope* s;
    GobjEntry* obj;

    obj = cBaseObjList_LookupObj(scope, id);
    if (obj != 0) {
        s = obj->scope;
        if (s != 0) {
loop:
            if (s == scope) {
                return obj;
            }
            s = s->parent;
            if (s == 0) {
                goto none;
            }
            goto loop;
        }
    }
none:
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0040C080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040C080 */

/* merge_units: begin func_0040C0E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GobjMan.cc: iterator helpers for a scope's id vector (GobjScope.ids).
 */


/* Iterator inequality. */
int cArray_cObjectId_ConstIterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

/* end() iterator of the id vector. */
void cArray_cObjectId_End_void_2(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0040C0E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040C0E0 */

/* merge_units: begin func_0040C120 */
#pragma push /* merge_units */
#pragma bool off
extern int** std_vector_deleter_cObjectId_data_void_2(PtrVec* v);
static inline int IdIter_Ne(int* a, int* b) { return (a == b) ^ 1; }
/* Finds the id word *id in the vector; stores its iterator (end() if absent). */
void cArray_cObjectId_Find(int** out, PtrVec* v, int* id) {
    int* it = *std_vector_deleter_cObjectId_data_void_2(v);
    int* end = *std_vector_deleter_cObjectId_data_void_2(v) + v->count;
    while (IdIter_Ne(it, end)) {
        if (*it == *id) {
            *out = it;
            return;
        }
        it++;
    }
    *out = end;
}
#pragma bool reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0040C120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040C120 */

/* merge_units: begin func_0040C1E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GobjMan.cc
 */


/* Address of the vector's data pointer. */
int** std_vector_deleter_cObjectId_data_void_2(PtrVec* v) {
    return &v->data;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0040C1E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040C1E0 */

/* merge_units: begin func_0040C1F0 */
#pragma push /* merge_units */
extern char g_GobjIdText[];

/* Formats an id as "(category index)" into a static buffer and returns it. */
char* nGobjManager_GetObjectName(GobjId* id)
{
    sprintf(g_GobjIdText, "(%d %d)", (id->word & 0xFF0000) >> 16, id->word & 0xFFFF);
    return g_GobjIdText;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0040C1F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040C1F0 */

/* merge_units: begin func_0040C240 */
#pragma push /* merge_units */
#if 0 /* merge_units */
GobjEntry* nGobjManager_LookupGOBJ_int_int(unsigned int category, unsigned int index); /* gsynth: defined below */
#endif /* merge_units */
GobjEntry * nGobjManager_LookupGOBJ_int_int(); /* merge_units */




#pragma mpwc_relax on
#if 0 /* merge_units */
int nGobjManager_LookupGOBJ_int_int(int category, int index);
#endif /* merge_units */
GobjEntry * nGobjManager_LookupGOBJ_int_int(); /* merge_units */






/* Next index per category (256 counters). */
extern char g_GobjIdCounters;

/*
 * Allocates a fresh id in a category: bumps the category's counter (wrapping
 * after 0xFFFF) until no visible object uses the index.
 */
void nGobjManager_GetNextId(GobjId* out, int category) {
    int next;
    int* counter;
    int cat;

    cat = category & 0xFF;
    counter = (int*)(&g_GobjIdCounters + (cat * 4));
    do {
        next = *counter + 1;
        *counter = next;
        if (next > 0xFFFF) {
            *counter = 0;
        }
    } while (nGobjManager_LookupGOBJ_int_int(cat, *counter) != 0);
    out->word = *counter | (cat << 0x10);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0040C240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040C240 */

/* merge_units: begin func_0040C2D0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern GobjScope* nGobjManager_mGobjList;
#if 0 /* merge_units */
extern int g_GobjIdCounters[256];
#endif /* merge_units */
#define g_GobjIdCounters ((int*)&g_GobjIdCounters) /* merge_units */







#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */


void cBaseObjList_ctor(GobjScope* self, int capacity, GobjScope* parent);
}
static inline void* AllocL_n1(int size, char* file, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, file, line);
}
/* Creates the root and world scopes and resets the per-category id counters. */
extern "C" void nGobjManager_InitIDs(void)
{
    int i;
    GobjScope* scope;
    scope = (GobjScope*)AllocL_n1(sizeof(GobjScope), D_004BECA8, 0xCF);
    if (scope) {
        cBaseObjList_ctor(scope, 4500, 0);
    }
    nGobjManager_mGobjAndNodeList = scope;
    scope = (GobjScope*)AllocL_n1(sizeof(GobjScope), D_004BECA8, 0xD0);
    if (scope) {
        cBaseObjList_ctor(scope, 2500, nGobjManager_mGobjAndNodeList);
    }
    nGobjManager_mGobjList = scope;
#if REGION_KOR
    /* Korean: the array is cleared from the last element down */
    for (i = 255; i >= 0; i--) {
        g_GobjIdCounters[i] = 0;
    }
#else
    for (i = 0; i < 256; i++) {
        g_GobjIdCounters[i] = 0;
    }
#endif
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_GobjIdCounters /* merge_units */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_0040C2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040C2D0 */

/* merge_units: begin func_0040C460 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GobjMan.cc: scope chain accessors used by the script object lookup.
 */


GobjScope* cBaseObjList_GetParent(GobjScope* self) {
    return self->parent;
}

GobjScope* cSystem_GetOwningList(GobjEntry* self) {
    return self->scope;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0040C460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040C460 */

/* merge_units: begin func_0040C480 */
#pragma push /* merge_units */
extern int cObjectId_IsValidLevelID(unsigned int category);
extern int cObjectId_IsValidItemID(unsigned int index);
extern GobjId* cObjectId_ctor_int_int_int(GobjId* id, int category, int index, int kind);
extern GobjEntry* cObjList_cGOBJPtr_LookupObj(GobjScope* scope, const GobjId* id);






/* Check whether a valid category and index already identify a visible object. */
GobjEntry* nGobjManager_LookupGOBJ_int_int(unsigned int category, unsigned int index)
{
    GobjScope* root = nGobjManager_mGobjAndNodeList;
    GobjId id;
    if (!cObjectId_IsValidLevelID(category) || !cObjectId_IsValidItemID(index))
        return 0;
    return cObjList_cGOBJPtr_LookupObj(root, cObjectId_ctor_int_int_int(&id, category, index, -1));
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0040C480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040C480 */

/* merge_units: begin func_0040C500 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GobjMan.cc: script object ID word helpers.
 */


/* Pack (category, index, kind) into an ID word. */
GobjId* cObjectId_ctor_int_int_int(GobjId* id, int category, int index, int kind) {
    id->word = index | (((kind + 1) << 24) | (category << 16));
    return id;
}

/* Index fits in the 16-bit index field. */
int cObjectId_IsValidItemID(unsigned int index) {
    return index < 0x10000;
}

/* Category fits in the 8-bit category field. */
int cObjectId_IsValidLevelID(unsigned int category) {
    return category < 256;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0040C500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040C500 */

/* merge_units: begin func_0040C540 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern GobjScope* cSystem_GetOwningList(GobjEntry* obj);
#endif /* merge_units */
#define cSystem_GetOwningList(a0) (cSystem_GetOwningList((a0))) /* merge_units */






#if 0 /* merge_units */
extern GobjScope* cBaseObjList_GetParent(GobjScope* scope);
#endif /* merge_units */
#define cBaseObjList_GetParent(a0) (cBaseObjList_GetParent((a0))) /* merge_units */







/*
 * Looks an id up in the global registry; returns the object only if its
 * scope chain reaches the root scope, otherwise null.
 */
GobjEntry* nGobjManager_LookupGOBJ_cObjectIdR(const GobjId* id) {
    GobjEntry* o;
    GobjScope* s;
    GobjScope* root = nGobjManager_mGobjAndNodeList;
    o = cBaseObjList_LookupObj(root, id);
    if (o) {
        for (s = cSystem_GetOwningList(o); s; s = cBaseObjList_GetParent(s)) {
            if (s == root) { asm { .set reorder } goto out; } /* barrier: keeps the found branch unmerged */
        }
    }
    o = 0;
out:
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSystem_GetOwningList /* merge_units */
#undef cBaseObjList_GetParent /* merge_units */
static inline void merge_flush_func_0040C540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040C540 */

/* merge_units: begin func_0040C5C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GobjMan.cc
 */


extern void cBaseObjList_PurgeRemovals(void);

/* Thunk to cBaseObjList_PurgeRemovals (calls cBaseObjList_Purge on every scope, newest first). */
void nGobjManager_PurgeRemovals(void) {
    cBaseObjList_PurgeRemovals();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0040C5C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040C5C0 */

/* merge_units: begin func_0040C5D0 */
#pragma push /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */
void* cObjList_cGOBJPtr_dtor(void* self, short del); /* gsynth: defined below */
#pragma cplusplus on
#pragma inline_depth(10)

/* Registered object seen through its vtable; slot 0 is the destructor. */
struct GobjVirt_0040C5D0 { virtual void Dtor(int flags); };
typedef struct Pool_40C5D0 { char pad[4]; int unk04; } Pool_40C5D0;
struct GobjIter { GobjVirt_0040C5D0** p; };
struct GobjIterB : GobjIter { GobjIterB() {} };
/*
 * AllocGuard with out-of-line constructor/destructor calls
 * (cTimerDisable_ctor / cTimerDisable_dtor) instead of the inlined ones.
 */
struct AllocGuardCall;
extern "C" void cTimerDisable_dtor(AllocGuardCall* g, int f);
extern "C" void cTimerDisable_ctor(AllocGuardCall* g);
struct AllocGuardCall { char c; AllocGuardCall() { cTimerDisable_ctor(this); } __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~AllocGuardCall() { cTimerDisable_dtor(this, -1); } };
extern "C" {
#if 0 /* merge_units */
extern void* nGobjManager_mGobjList;
#endif /* merge_units */
#define nGobjManager_mGobjList (*(void **)&nGobjManager_mGobjList) /* merge_units */






extern Pool_40C5D0* D_00571750;
extern Pool_40C5D0* D_00571758;
extern Pool_40C5D0* D_00571760;
extern char cBaseObjList_sObjMap[]; /* global id -> object map (GobjMap) */
GobjIterB cArray_cGOBJPtr_Begin(int v);
void cArray_cGOBJPtr_End(GobjIter* out, int v);
int cObjList_cGOBJPtr_GetList(void* p);
void cArray_cGOBJPtr_dtor(void* p, int f);
#if 0 /* merge_units */
void cObjList_cGOBJPtr_dtor(void* p, int f);
#endif /* merge_units */
void* cObjList_cGOBJPtr_dtor(void* self, short del); /* merge_units */
#define cObjList_cGOBJPtr_dtor(a0, a1) ((void)cObjList_cGOBJPtr_dtor((a0), (short)(a1))) /* merge_units */






#if 0 /* merge_units */
void std_tree_pair_cObjectId_value_compare_clear(void* p);
#endif /* merge_units */
void std_tree_pair_cObjectId_value_compare_clear(Tree* t); /* merge_units */
#define std_tree_pair_cObjectId_value_compare_clear(a0) (std_tree_pair_cObjectId_value_compare_clear((Tree *)(a0))) /* merge_units */


}
static inline void DeleteObject(GobjVirt_0040C5D0* o) { AllocGuard g; o->Dtor(-1); cMemMan_Deallocate(0, o, D_004BECA8, 0x9B); }
static inline bool IterNe(const GobjIter& a, const GobjIter& b) { return !(a.p == b.p); }
static inline void DeleteScope(void* p, int line) { AllocGuardCall g; cObjList_cGOBJPtr_dtor(p, -1); cMemMan_Deallocate(0, p, D_004BECA8, line); }
static inline void DeletePool(void* p, int line) { AllocGuardCall g; cArray_cGOBJPtr_dtor(p, -1); cMemMan_Deallocate(0, p, D_004BECA8, line); }

/*
 * Tears the object manager down: deletes every live object registered in the
 * root scope, clears the global registry map, deletes both scopes and the
 * three pools.
 */
extern "C" void nGobjManager_RemoveAll(void)
{
    nGobjManager_PurgeRemovals();
    {
        void* root = nGobjManager_mGobjAndNodeList;
        GobjIter end;
        unsigned char wasDeleting;
        cArray_cGOBJPtr_End(&end, cObjList_cGOBJPtr_GetList(root));
        wasDeleting = g_GobjDeleting;
        g_GobjDeleting = 1;
        GobjIter it = cArray_cGOBJPtr_Begin(cObjList_cGOBJPtr_GetList(root));
        while (IterNe(it, end)) {
            GobjVirt_0040C5D0* o = *it.p;
            if (((GobjEntry*)o)->magic == (int)GOBJ_ALIVE_MAGIC) DeleteObject(o);
            it.p++;
        }
        g_GobjDeleting = wasDeleting;
    }
    std_tree_pair_cObjectId_value_compare_clear(cBaseObjList_sObjMap);
    DeleteScope(nGobjManager_mGobjList, 0xA0);
    DeleteScope(nGobjManager_mGobjAndNodeList, 0xA1);
    nGobjManager_mGobjList = 0;
    nGobjManager_mGobjAndNodeList = 0;
    if (D_00571750) {
        D_00571750->unk04 = 0;
        D_00571758->unk04 = 0;
        D_00571760->unk04 = 0;
        DeletePool(D_00571750, 0xAC);
        DeletePool(D_00571758, 0xAD);
        DeletePool(D_00571760, 0xAE);
        D_00571750 = 0;
        D_00571758 = 0;
        D_00571760 = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef nGobjManager_mGobjList /* merge_units */
#undef cObjList_cGOBJPtr_dtor /* merge_units */
#undef std_tree_pair_cObjectId_value_compare_clear /* merge_units */
static inline void merge_flush_func_0040C5D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040C5D0 */

/* merge_units: begin func_0040C8E0 */
#pragma push /* merge_units */
extern void cBaseObjList_dtor(void* self, short del);
#if 0 /* merge_units */
extern void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */




/* Scope destructor: run the base destructor, then delete when del > 0. */
void* cObjList_cGOBJPtr_dtor(void* self, short del)
{
    if (self) {
        cBaseObjList_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_0040C8E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040C8E0 */

/* merge_units: begin GobjMan_40C940 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* nGobjManager_mGobjAndNodeList;
#endif /* merge_units */
#define nGobjManager_mGobjAndNodeList (*(void **)&nGobjManager_mGobjAndNodeList) /* merge_units */





#if 0 /* merge_units */
extern void cSystem_SetOwningList(void* obj, void* registry);
#endif /* merge_units */
void cSystem_SetOwningList(); /* merge_units */


#if 0 /* merge_units */
extern void cBaseObjList_Add(void* registry, void* obj);
#endif /* merge_units */
int cBaseObjList_Add(int registry, int obj); /* merge_units */
#define cBaseObjList_Add(a0, a1) ((void)cBaseObjList_Add((int)(a0), (int)(a1))) /* merge_units */



/* Attaches the object to the global registry and appends it recursively. */
void nGobjManager_AddNode(void* obj)
{
    void* registry;
    cSystem_SetOwningList(obj, registry = nGobjManager_mGobjAndNodeList);
    cBaseObjList_Add(registry, obj);
}
#undef nGobjManager_mGobjAndNodeList /* merge_units */
#undef cBaseObjList_Add /* merge_units */
static inline void merge_flush_GobjMan_40C940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GobjMan_40C940 */

/* merge_units: begin func_0040C990 */
#pragma push /* merge_units */
#include "loose04_types.h"

/* Records the registry an object belongs to (called by nGobjManager_AddGOBJ). */
void cSystem_SetOwningList(L4RegObj* obj, int registry) {
    obj->registry = registry;
}
static inline void merge_flush_func_0040C990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040C990 */

/* merge_units: begin func_0040C9A0 */
#pragma push /* merge_units */
extern void cBaseObjList_Remove(GobjScope* registry, GobjEntry* object);

/* Submit a nonnull object's ID to the secondary registry. */
void nGobjManager_RemoveGOBJ(GobjEntry* object)
{
    if (object)
        cBaseObjList_Remove(nGobjManager_mGobjList, object);
}
static inline void merge_flush_func_0040C9A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040C9A0 */

/* merge_units: begin func_0040C9D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Object registry accessors; original translation unit not identified yet.
 */


#if 0 /* merge_units */
extern int nGobjManager_mGobjAndNodeList;
#endif /* merge_units */
#define nGobjManager_mGobjAndNodeList (*(int*)&nGobjManager_mGobjAndNodeList) /* merge_units */


/* Object registry (actor array). Declared as bytes: an int declaration changes
 * the register choice in nGobjManager_AddGOBJ. */
#if 0 /* merge_units */
extern char nGobjManager_mGobjList[];
#endif /* merge_units */
#define nGobjManager_mGobjList ((char*)&nGobjManager_mGobjList) /* merge_units */



extern int cBaseObjList_Add(int registry, int obj);
#if 0 /* merge_units */
extern void cSystem_SetOwningList(int obj, int registry);
#endif /* merge_units */
#define cSystem_SetOwningList(a0, a1) (cSystem_SetOwningList((void *)(a0), (a1))) /* merge_units */




/* Registers obj with the global registry (and its children, recursively). */
int nGobjManager_AddGOBJ(int obj) {
    int registry;
    int ret;

    registry = *(int*)nGobjManager_mGobjList;
    cSystem_SetOwningList(obj, registry);
    ret = cBaseObjList_Add(registry, obj);
    return ret;
}

int nGobjManager_GetGOBJAndNodeList(void) {
    return nGobjManager_mGobjAndNodeList;
}

int nGobjManager_GetGOBJList(void) {
    return *(int*)nGobjManager_mGobjList;
}
#undef nGobjManager_mGobjAndNodeList /* merge_units */
#undef nGobjManager_mGobjList /* merge_units */
#undef cSystem_SetOwningList /* merge_units */
static inline void merge_flush_func_0040C9D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040C9D0 */

/* merge_units: begin func_0040CA40 */
#pragma push /* merge_units */
/* Find an exact unsigned ID key, returning the map sentinel on failure. */
void std_tree_pair_cObjectId_value_compare_find(GobjMapNode** result, GobjMap* map, const GobjId* id)
{
    GobjMapNode* node = map->root;
    GobjMapNode* candidate = (GobjMapNode*)&map->root;
    while (node) {
        if (!(node->key < id->word)) {
            candidate = node;
            node = node->left;
        } else {
            node = node->right;
        }
    }
    if (candidate == (GobjMapNode*)&map->root || id->word < candidate->key)
        *result = (GobjMapNode*)&map->root;
    else
        *result = candidate;
}
static inline void merge_flush_func_0040CA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040CA40 */

/* merge_units: begin func_0040CAC0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_tree_pair_cObjectId_value_compare_destroy(Tree* t, int root);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TENode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_cObjectId_value_compare_destroy(void* t, struct TENode* x); /* merge_units */
#define std_tree_pair_cObjectId_value_compare_destroy(a0, a1) (std_tree_pair_cObjectId_value_compare_destroy((void *)(a0), (void *)(a1))) /* merge_units */


/* Erases every node of the tree and resets it to empty. */
void std_tree_pair_cObjectId_value_compare_clear(Tree* t) {
    if (t->header != 0) {
        std_tree_pair_cObjectId_value_compare_destroy(t, t->header);
        t->unk0 = 0;
        t->header = 0;
        t->leftmost = &t->header;
    }
}
#undef std_tree_pair_cObjectId_value_compare_destroy /* merge_units */
static inline void merge_flush_func_0040CAC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040CAC0 */

/* merge_units: begin func_0040CB00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase_iter.h"

extern "C" { char D_004BECF0[] = "allocator.hh"; }
DEFINE_TREE_ERASE_ITER(std_tree_pair_cObjectId_value_compare_erase, std_red_black_tree_1_balance_erase, D_004BECF0, 0x64)
static inline void merge_flush_func_0040CB00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040CB00 */

/* merge_units: begin func_0040CC40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_insert_unique_u32.h"

extern "C" {
static const unsigned int dat_00493C28[2] = { 0x1, 0x0 };
static const unsigned int dat_00493C30[4] = { 0x0, 0x0, 0x0, 0x0 };
TUNode* std_tree_pair_cObjectId_value_compare_insert_node_at(TUTree* t, TUNode* parent, bool left, bool first,
                 const unsigned int* v);
}
extern "C" void std_tree_pair_cObjectId_value_compare_insert_one(TUPair* ret, TUTree* t, const unsigned int* v)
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
        ret->it = std_tree_pair_cObjectId_value_compare_insert_node_at(t, parent, left, first, v);
        ret->ok = (*(bool*)dat_00493C28);
    } else {
        ret->it = y;
        ret->ok = (*(bool*)dat_00493C30);
    }
}
static inline void merge_flush_func_0040CC40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040CC40 */

/* merge_units: begin func_0040CD10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase3.h"

DEFINE_TREE_ERASE3(std_tree_pair_cObjectId_value_compare_destroy, 0xC, std_tree_pair_cObjectId_value_compare_alloc, std_tree_pair_cObjectId_value_compare_node_alloc, cAllocator_pair_cObjectId_destroy, cAllocator_node_deallocate_nodeP_uint_11, opDelete_nodeP_int_bool_charP_etc_10, D_004BECF0, 0x64)
static inline void merge_flush_func_0040CD10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040CD10 */
