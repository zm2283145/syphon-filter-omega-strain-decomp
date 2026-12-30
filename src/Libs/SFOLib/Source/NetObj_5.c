/*
 * Libs/SFOLib/Source/NetObj: 8 files, 003FB8B0-003FBEB0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_003FB8B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

/* Iterator copy-assignment. */
Word* cAssocArray_int_cSafePtr_cGOBJ_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* end(): iterator at the tree header. */
void std_map_int_cSafePtr_cGOBJ_cAllocator_pair_end(Iter* out, Tree* t) {
    out->p = &t->header;
}
static inline void merge_flush_func_003FB8B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FB8B0 */

/* merge_units: begin func_003FB8D0 */
#pragma push /* merge_units */
#include "net_local_id.h"

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on
struct PsObj { char pad[0xC]; int serial; };
struct PsRef {
    PsObj* obj;
    int serial;
    PsObj* Get()
    {
        PsObj* o = obj;
        return (o == 0 || o->serial == serial) ? o : 0;
    }
};
struct PsNode { char pad[0x10]; PsRef ref; };
struct PsIt { PsNode* p; };
extern "C" {
extern char cNetObj_aPlayers[];
void std_tree_pair_int_value_compare_cAllocator_pair_find_intR_2(PsIt*, void*, int*);
#if 0 /* merge_units */
void std_map_int_cSafePtr_cGOBJ_cAllocator_pair_end(PsIt*, void*);
#endif /* merge_units */
#define std_map_int_cSafePtr_cGOBJ_cAllocator_pair_end(a0, a1) (std_map_int_cSafePtr_cGOBJ_cAllocator_pair_end((Iter *)(a0), (Tree *)(a1))) /* merge_units */

#if 0 /* merge_units */
PsIt* cAssocArray_int_cSafePtr_cGOBJ_Iterator_ctor(PsIt*, PsIt*);
#endif /* merge_units */
#define cAssocArray_int_cSafePtr_cGOBJ_Iterator_ctor(a0, a1) ((PsIt *)cAssocArray_int_cSafePtr_cGOBJ_Iterator_ctor((Word *)(a0), (Word *)(a1))) /* merge_units */

void cNetObj_RemovePlayer_int(int);
}
extern "C" PsObj* cNetObj_GetPlayer(int key)
{
    PsIt e2;
    PsIt it;
    PsIt e;
    PsNode* n;
    PsObj* o;
    bool isnull;
    unsigned char valid;
    PsRef* r;
    PsObj* got;
    std_tree_pair_int_value_compare_cAllocator_pair_find_intR_2(&it, cNetObj_aPlayers, &key);
    n = it.p;
    std_map_int_cSafePtr_cGOBJ_cAllocator_pair_end(&e, cNetObj_aPlayers);
    cAssocArray_int_cSafePtr_cGOBJ_Iterator_ctor(&e2, &e);
    if ((n == e2.p) ^ 1) {
        r = &n->ref;
        valid = 1;
        o = r->obj;
        isnull = !o;
        if (!isnull && o->serial != r->serial) valid = 0;
        got = valid ? o : 0;
        if (got) return r->Get();
        cNetObj_RemovePlayer_int(key);
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003FB8D0(void) {}
#undef std_map_int_cSafePtr_cGOBJ_cAllocator_pair_end /* merge_units */
#undef cAssocArray_int_cSafePtr_cGOBJ_Iterator_ctor /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FB8D0 */

/* merge_units: begin func_003FB9C0 */
#pragma push /* merge_units */
typedef struct Obj_B9C0 { char pad[0xC]; unsigned int h; } Obj_B9C0;
typedef struct Pair_B9C0 { Obj_B9C0* o; int id; } Pair_B9C0;
typedef struct Ent_B9C0 { int k; Pair_B9C0 p; } Ent_B9C0;
extern unsigned char cDME_m_CurrState;
Ent_B9C0* std_tree_pair_int_value_compare_cAllocator_pair_find_or_insert_intR_2(void* map, int* key);
int cNPCInfoObject_ctor(void* ctx);
void* cNPCInfoObject_dtor(void* ctx, short n);
void cNPCInfoObject_Add(void* ctx, unsigned int* h, int owner);
void cNetObj_AddPlayer(Obj_B9C0* o)
{
    int k[1];
    char ctx[4];
    int tmp[1];
    Ent_B9C0* r;
    k[0] = ((o->h & 0x7F000000) >> 24) - 1;
    if (k[0] < 0) k[0] = 0;
    r = std_tree_pair_int_value_compare_cAllocator_pair_find_or_insert_intR_2(cNetObj_aPlayers, k);
    r->p.o = o;
    {
        Pair_B9C0* pr = &r->p;
        int* p;
        if (o) p = (int*)&o->h; else { tmp[0] = -1; p = tmp; }
        pr->id = *p;
    }
    if (cDME_m_bIsMultiplayer && cDME_m_CurrState != 7) {
        unsigned int own;
        cNPCInfoObject_ctor(ctx);
        own = (o->h & 0x7F000000) >> 24;
        if (own - 1 == NetLocalId())
            cNPCInfoObject_Add(ctx, &o->h, ((o->h & 0x7F000000) >> 24) - 1);
        cNPCInfoObject_dtor(ctx, -1);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003FB9C0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003FB9C0 */

/* merge_units: begin func_003FBB10 */
#pragma push /* merge_units */
typedef struct E4Node { char pad[0x10]; int val; } E4Node;
extern char cNetObj_m_MapOfNetObjs[];
extern void std_tree_pair_int_value_compare_find_intR(E4Node** out, void* map, int* key);
extern void std_map_int_netSystemField_end(void* out, void* map);
extern void cAssocArray_int_netSystemField_Iterator_ctor(E4Node** out, void* in);
static inline int E4Eq(E4Node* a, E4Node* b) { return a == b; }
#pragma bool off
int* cNetObj_GetNetSystem(int key)
{
    E4Node* end[1]; E4Node* it[1]; int tmp[1]; int k[1];
    E4Node* n;
    k[0] = key;
    std_tree_pair_int_value_compare_find_intR(it, cNetObj_m_MapOfNetObjs, k);
    n = it[0];
    std_map_int_netSystemField_end(tmp, cNetObj_m_MapOfNetObjs);
    cAssocArray_int_netSystemField_Iterator_ctor(end, tmp);
    if (E4Eq(n, end[0]) ^ 1) { int* p = &n->val; if (*p) return p; } return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003FBB10(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003FBB10 */

/* merge_units: begin func_003FBBA0 */
#pragma push /* merge_units */
#define LOCALID_(X) { int ld_a = cDME_m_nConnectionIndex; /* read before the flag test: retail loads it ahead of the branch */ if (cDME_m_bIsMultiplayer) { if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, ld_a); X = cDME_m_nClientIndex; } else X = 0; }
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int NetGetMyClientIndex(int *, int);                        
extern int cDME_m_nClientIndex;
extern int cNetObj_m_nGlobalObjID;
extern int cDME_m_nConnectionIndex;
extern unsigned char cDME_m_bIsMultiplayer;

int cNetObj_GetNetID(void) {
    int var_a0;

    cNetObj_m_nGlobalObjID += 1;
    LOCALID_(var_a0)
    return cNetObj_m_nGlobalObjID + (var_a0 * 0x3E8);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003FBBA0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003FBBA0 */

/* merge_units: begin func_003FBC40 */
#pragma push /* merge_units */
#pragma mpwc_relax on
                        
int cNPCInfoObject_GetOwner_uint(int, int);
extern int D_0055C988;

int cNetObj_IsOwner(int arg0) {
    int var_s0;

    LOCALID_(var_s0)
    return var_s0 == cNPCInfoObject_GetOwner_uint(D_0055C988, arg0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003FBC40(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003FBC40 */

/* merge_units: begin func_003FBCD0 */
#pragma push /* merge_units */
#pragma mpwc_relax on
#if REGION_KOR
int Alloc_Lock(int);
#else
int Alloc_Lock(int, int, int);
#endif
#if REGION_KOR
typedef struct NetObjK { char pad[0x1C]; int a[30]; } NetObjK;
#endif                          
int EnableIntc(int);                                  
int std_tree_pair_int_value_compare_clear_void(int *);                              
int std_tree_pair_int_value_compare_cAllocator_pair_clear_void(char *);                               
int cNPCInfoObject_Clear(char *);                               
#if 0 /* merge_units */
void* cNPCInfoObject_dtor(void*, short);
#endif /* merge_units */
#define cNPCInfoObject_dtor(a0, a1) (cNPCInfoObject_dtor((void *)(a0), (a1))) /* merge_units */

                            
#if 0 /* merge_units */
int cNPCInfoObject_ctor(char *);
#endif /* merge_units */
#define cNPCInfoObject_ctor(a0) (cNPCInfoObject_ctor((void *)(a0))) /* merge_units */

                               
int cGenInfoObject_Clear(char *);                               
int cGenInfoObject_ctor(char *);                               
extern signed char D_00493A10;
extern signed char D_00493A11;
extern signed char D_00493A12;
extern signed char D_00493A13;
extern char D_004BE228;
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
#if 0 /* merge_units */
extern char cNetObj_aPlayers;
#endif /* merge_units */
#define cNetObj_aPlayers (*(char*)&cNetObj_aPlayers) /* merge_units */


extern signed char cNetObj_m_nRemoteClients;
extern signed char D_0055C781;
extern signed char D_0055C782;
extern signed char D_0055C783;
#if 0 /* merge_units */
extern int cNetObj_m_MapOfNetObjs;
#endif /* merge_units */
#define cNetObj_m_MapOfNetObjs (*(int*)&cNetObj_m_MapOfNetObjs) /* merge_units */


extern char D_0055C7C0;
#if 0 /* merge_units */
extern char *D_0055C988;
#endif /* merge_units */
#define D_0055C988 (*(char **)&D_0055C988) /* merge_units */


extern int D_0055C990;
extern int D_0055C9A0;
extern int D_0055C9A4;
extern int D_0055C9A8;
extern int D_0055C9AC;
extern int D_0055C9B0;

void cNetObj_Clear(void) {
    int sp2C;
    int sp28;
    char *temp_s0;
    char *var_a0;
    char *var_v1;
    int var_a1;
    int var_a2;

    D_0055C990 = 0;
    if (cNetObj_m_MapOfNetObjs > 0) {
        std_tree_pair_int_value_compare_clear_void(&cNetObj_m_MapOfNetObjs);
    }
    std_tree_pair_int_value_compare_cAllocator_pair_clear_void(&cNetObj_aPlayers);
    cNPCInfoObject_ctor(&sp2C);
    cNPCInfoObject_Clear(&sp2C);
    cGenInfoObject_ctor(&sp28);
    cGenInfoObject_Clear(&sp28);
#if REGION_KOR
    {
        int i;
        int j;
        char* p = &D_0055C7C0;
        for (i = 0; i < 3; i++) {
            F_(p, 0x14, signed char) = 0;
            F_(p, 0x18, int) = 0;
            F_(p, 0x94, short) = 0;
            for (j = 29; j >= 0; j--) {
                ((NetObjK*)p)->a[j] = 0;
            }
            p += 0x98;
        }
    }
#else
    var_a2 = 0;
    var_a0 = &D_0055C7C0;
    do {
        F_(var_a0, 0x14, signed char) = 0;
        F_(var_a0, 0x18, int) = 0;
        var_a1 = 0;
        F_(var_a0, 0x94, short) = 0;
        var_v1 = var_a0;
loop_4:
        F_(var_v1, 0x1C, int) = 0;
        F_(var_v1, 0x20, int) = 0;
        var_a1 += 6;
        F_(var_v1, 0x24, int) = 0;
        F_(var_v1, 0x28, int) = 0;
        F_(var_v1, 0x2C, int) = 0;
        F_(var_v1, 0x30, int) = 0;
        var_v1 += 0x18;
        if (var_a1 < 0x1E) {
            goto loop_4;
        }
        var_a2 += 1;
        var_a0 += 0x98;
    } while (var_a2 < 3);
#endif
    temp_s0 = D_0055C988;
    if (temp_s0 != NULL) {
        if (cTimerDisable_m_bEnable != 0) {
#if REGION_KOR
            Alloc_Lock(9);
#else
            Alloc_Lock(9, var_a1, var_a2);
#endif
        }
        g_ProfileLockDepth += 1;
        cNPCInfoObject_dtor(temp_s0, -1);
        cMemMan_Deallocate(0, temp_s0, &D_004BE228, 0x12E);
        if (cTimerDisable_m_bEnable != 0) {
            EnableIntc(9);
        }
        D_0055C988 = NULL;
        g_ProfileLockDepth -= 1;
    }
    cNetObj_m_nRemoteClients = 0;
    D_0055C781 = 0;
    D_0055C782 = 0;
    D_0055C783 = 0;
    D_00493A10 = 2;
    D_00493A11 = 2;
    D_00493A12 = 2;
    D_00493A13 = 2;
    D_0055C9A0 = 0;
    D_0055C9A4 = 0;
    D_0055C9A8 = 0;
    D_0055C9AC = 0;
    D_0055C9B0 = 0;
    cNPCInfoObject_dtor(&sp2C, -1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003FBCD0(void) {}
#undef cNPCInfoObject_dtor /* merge_units */
#undef cNPCInfoObject_ctor /* merge_units */
#undef cNetObj_aPlayers /* merge_units */
#undef cNetObj_m_MapOfNetObjs /* merge_units */
#undef D_0055C988 /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FBCD0 */

/* merge_units: begin CheckBuffers */
#pragma push /* merge_units */
void CheckBuffers(void) {
}
static inline void merge_flush_func_003FBEB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end CheckBuffers */
