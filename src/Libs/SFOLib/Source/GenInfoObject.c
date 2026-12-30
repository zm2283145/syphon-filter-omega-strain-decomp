/*
 * Libs/SFOLib/Source/GenInfoObject: 30 files, 00438AE0-0043B6F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00438AE0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct T_438AE0 { int id; unsigned int a : 4; unsigned int b : 4; } T_438AE0;
typedef struct Prm_38AE0 { int max; int ver; int flags; unsigned char mode; } Prm_38AE0;
extern int NetRegisterObjectStart(void);
extern int NetObjectField(int* db, int offset, int size, int count, int type, Prm_38AE0* prm);
extern int NetRegisterStructure(int* table, char* name, int size);
extern int NetRegisterRemoteObjectCallback(int table, void* a, void* b, void* c);
extern int cGenInfoObject_m_DMEID;
extern void cGenInfoObject_GenInfoCreationCallback();
extern void cGenInfoObject_GenInfoUpdateCallback(int, int, int);
#if 0 /* merge_units */
extern void cGenInfoObject_GenInfoDeleteCallback();
#endif /* merge_units */
void cGenInfoObject_GenInfoDeleteCallback(); /* merge_units */


static inline void Reset_38AE0(T_438AE0* r)
{
    r->id = -1;
    r->a = 15;
    r->b = 0;
}

unsigned char cGenInfoObject_InitNet(void)
{
    int db;
    Prm_38AE0 prm;
    T_438AE0 arr[55];
    unsigned char ok = 0;
    T_438AE0* p;
    int i;
    int err;
    p = arr;
    do { Reset_38AE0(p); p++; } while (p != arr + 55);
    prm.flags = 0;
    prm.max = 500;
    prm.ver = 1;
    prm.mode = 0x40;
    if (NetRegisterObjectStart() == 0) {
        T_438AE0* q = arr;
        T_438AE0* base = q;
        for (i = 0; i < 55; i++, q++)
            err = NetObjectField(&db, (char*)q - (char*)base, 1, 1, 8, &prm);
        if (err == 0 && NetRegisterStructure(&cGenInfoObject_m_DMEID, "tGenInfoStruct", 0x1B8) == 0) {
            NetRegisterRemoteObjectCallback(cGenInfoObject_m_DMEID, cGenInfoObject_GenInfoCreationCallback, cGenInfoObject_GenInfoUpdateCallback, cGenInfoObject_GenInfoDeleteCallback);
            ok = 1;
        }
    }
    return ok;
}
static inline void merge_flush_func_00438AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00438AE0 */

/* merge_units: begin func_00438C20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern unsigned char D_00583880;

void cGenInfoObject_GenInfoDeleteCallback(void) {
    extern int cGenInfoObject_m_pGenInfo;
    cGenInfoObject_m_pGenInfo = 0;
    D_00583880 = 0;
}
static inline void merge_flush_func_00438C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00438C20 */

/* merge_units: begin func_00438C40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
struct Raw_8C40 { int p; };
struct Ent_8C40 { int key; unsigned char lo : 4; unsigned char hi : 4; char pad[3]; };
extern "C" {
void cMemMan_Deallocate(int, void*, char*, int);
void std_list_deleter_voidPtr_erase_listdeleter(int*, char*, int*);
Raw_8C40 std_list_deleter_voidPtr_begin_void(void*);
#if 0 /* merge_units */
Raw_8C40 std_list_tGenInfoPtr_end(void*);
#endif /* merge_units */
void std_list_tGenInfoPtr_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_00438C40 { extern "C" Raw_8C40 std_list_tGenInfoPtr_end(void*); } /* merge_units */
#define std_list_tGenInfoPtr_end mu_func_00438C40::std_list_tGenInfoPtr_end /* merge_units */

#if 0 /* merge_units */
void std_list_tGenInfoPtr_generic_iterator_ctor(char**, const Raw_8C40&);
#endif /* merge_units */
Word* std_list_tGenInfoPtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_00438C40 { extern "C" void std_list_tGenInfoPtr_generic_iterator_ctor(char**, const Raw_8C40&); } /* merge_units */
#define std_list_tGenInfoPtr_generic_iterator_ctor mu_func_00438C40::std_list_tGenInfoPtr_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
void cLListIterator_tGenInfoPtr_ctor(char**, const Raw_8C40&);
#endif /* merge_units */
Word* cLListIterator_tGenInfoPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_00438C40 { extern "C" void cLListIterator_tGenInfoPtr_ctor(char**, const Raw_8C40&); } /* merge_units */
#define cLListIterator_tGenInfoPtr_ctor mu_func_00438C40::cLListIterator_tGenInfoPtr_ctor /* merge_units */

void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(int*, char**);
extern char cGenInfoObject_m_listPendingOwnership;
}
#define Begin_8C40(o) std_list_tGenInfoPtr_generic_iterator_ctor(o, std_list_deleter_voidPtr_begin_void(&cGenInfoObject_m_listPendingOwnership))
#define End_8C40(o) cLListIterator_tGenInfoPtr_ctor(o, std_list_tGenInfoPtr_end(&cGenInfoObject_m_listPendingOwnership))
extern "C" void cGenInfoObject_DoPendingOwner(Ent_8C40* tbl) {
    char* end;
    {
        char* e;
        char* n;
        char* cur;
        char* it;
        Begin_8C40(&it);
        n = it;
        while ((End_8C40(&end), n != end)) {
            int i;
            e = F_(n, 0x8, char*);
            cur = n;
            n = F_(n, 0x4, char*);
            for (i = 0; i < 55; i++) if (F_(e, 0x0, int) == tbl[i].key) break;
            if (i < 55) { Ent_8C40* t = &tbl[i]; t->lo = ((Ent_8C40*)e)->lo; }
            {
                AllocGuard g;
                cMemMan_Deallocate(0, e, "GenInfoObject.cc", 0x32A);
            }
            {
                char* c;
                int res;
                int pos;
                c = cur;
                std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&pos, &c);
                std_list_deleter_voidPtr_erase_listdeleter(&res, &cGenInfoObject_m_listPendingOwnership, &pos);
            }
        }
    }
}
#undef std_list_tGenInfoPtr_end /* merge_units */
#undef std_list_tGenInfoPtr_generic_iterator_ctor /* merge_units */
#undef cLListIterator_tGenInfoPtr_ctor /* merge_units */
static inline void merge_flush_func_00438C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00438C40 */

/* merge_units: begin func_00438DF0 */
#pragma push /* merge_units */
Word* cLListIterator_tGenInfoPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_tGenInfoPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_tGenInfoPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_00438DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00438DF0 */

/* merge_units: begin func_00438E20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
struct Ent_8E20 { int key; unsigned char lo : 4; unsigned char hi : 4; char pad[3]; };
extern "C" {
void cMemMan_Deallocate(int, void*, char*, int);
void std_list_deleter_voidPtr_erase_listdeleter(int*, char*, int*);
void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(int*, char**);
namespace mu_func_00438E20 { extern "C" void cGenInfoObject_ctor(int*); }
extern char cGenInfoObject_m_listPendingAdds;
extern char D_004BFD60[];
}
#define Begin_8E20(o) mu_func_00438C40::std_list_tGenInfoPtr_generic_iterator_ctor(o, std_list_deleter_voidPtr_begin_void(&cGenInfoObject_m_listPendingAdds))
#define End_8E20(o) mu_func_00438C40::cLListIterator_tGenInfoPtr_ctor(o, mu_func_00438C40::std_list_tGenInfoPtr_end(&cGenInfoObject_m_listPendingAdds))
extern "C" void cGenInfoObject_DoPendingAdds(Ent_8E20* tbl) {
    int ctx;
    char* end;
    {
        char* e; Ent_8E20* t; char* n; char* cur; char* it;
        Begin_8E20(&it);
        n = it;
        while ((End_8E20(&end), n != end)) {
            int i;
            e = F_(n, 0x8, char*);
            cur = n;
            n = F_(n, 0x4, char*);
            {
                /* t is not reset per entry: retail keeps the previous entry's match when the key is absent */
                { i = 0; do { if (tbl[i].key == F_(e, 0x0, int)) { t = &tbl[i]; break; } } while (++i != 55); }
                if (!t) {
                    mu_func_00438E20::cGenInfoObject_ctor(&ctx);
                    {
                        int key = ((Ent_8E20*)e)->key;
                        unsigned char lo = ((Ent_8E20*)e)->lo;
                        int j;
                        for (j = 0; j < 55; j++) if (tbl[j].key == -1) break;
                        if (j < 55) { Ent_8E20* u = &tbl[j]; u->key = key; u->lo = lo; }
                    }
                }
            }
            {
                AllocGuard g;
                cMemMan_Deallocate(0, e, D_004BFD60, 0x2FD);
            }
            {
                char* c;
                int res;
                int pos;
                c = cur;
                std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&pos, &c);
                std_list_deleter_voidPtr_erase_listdeleter(&res, &cGenInfoObject_m_listPendingAdds, &pos);
            }
        }
    }
}
static inline void merge_flush_func_00438E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00438E20 */

/* merge_units: begin func_00439030 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
#include "net_local_id.h"
}
#include "net_owner_map.h"
extern "C" {
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
namespace mu_GenInfoObject { extern "C" void std_tree_pair_tGenInfoPtr_value_compare_erase(void* map, NetOwnNode** n); }
void std_tree_pair_tGenInfoPtr_value_compare_clear(void* map);
}
extern "C" void cGenInfoObject_DoPendingActDeacts(NetOwnEnt* tbl)
{
    NetOwnIt it;
    NetOwnIt end;
    NetOwnIt b;
    NetOwnNode* cur; NetOwnEnt* found; unsigned char flag; NetOwnEnt* k;
    std_tree_pair_tGenInfoPtr_value_compare_begin(&b, cGenInfoObject_m_listPendingActDeact);
    found = 0;
    it = b;
    while (cAssocArray_tGenInfoPtr_bool_Iterator_ctor(&end, std_map_tGenInfoPtr_bool_end(cGenInfoObject_m_listPendingActDeact)), NetOwn_Ne(&it, &end)) {
        int i;
        cur = it.node;
        k = cur->v.first;
        flag = cur->v.second;
        std_red_black_tree_1_increment(&it);
        for (i = 0; i != 55; i++) {
            if (k->key == tbl[i].key) { found = &tbl[i]; break; }
        }
        if (found) {
            if (flag) found->hi |= 1 << NetLocalId();
            else if (found->hi & (1 << NetLocalId())) found->hi &= ~(1 << NetLocalId());
        }
        {
            AllocGuard g;
            cMemMan_Deallocate(0, k, D_004BFD60, 0x2B6);
        }
        {
            NetOwnNode* c = cur;
            mu_GenInfoObject::std_tree_pair_tGenInfoPtr_value_compare_erase(cGenInfoObject_m_listPendingActDeact, &c);
        }
    }
    std_tree_pair_tGenInfoPtr_value_compare_clear(cGenInfoObject_m_listPendingActDeact);
}
static inline void merge_flush_func_00439030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00439030 */

/* merge_units: begin func_00439360 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00439360 { extern "C" /* merge_units */
Word* cAssocArray_tGenInfoPtr_bool_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cAssocArray_tGenInfoPtr_bool_Iterator_ctor mu_func_00439360::cAssocArray_tGenInfoPtr_bool_Iterator_ctor /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00439360 { extern "C" /* merge_units */
void std_map_tGenInfoPtr_bool_end(Iter* out, Tree* t) {
    out->p = &t->header;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_map_tGenInfoPtr_bool_end mu_func_00439360::std_map_tGenInfoPtr_bool_end /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00439360 { extern "C" /* merge_units */
void std_tree_pair_tGenInfoPtr_value_compare_begin(Iter* out, Tree* t) {
    out->p = t->leftmost;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_tree_pair_tGenInfoPtr_value_compare_begin mu_func_00439360::std_tree_pair_tGenInfoPtr_value_compare_begin /* merge_units */
#undef cAssocArray_tGenInfoPtr_bool_Iterator_ctor /* merge_units */
#undef std_map_tGenInfoPtr_bool_end /* merge_units */
#undef std_tree_pair_tGenInfoPtr_value_compare_begin /* merge_units */
static inline void merge_flush_func_00439360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00439360 */

/* merge_units: begin cGenInfoObject_GenInfoUpdateCallback */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {}extern "C" {
extern unsigned char D_005838A0[];
extern unsigned char D_00583890;
#if 0 /* merge_units */
void cGenInfoObject_DoPendingAdds(NetOwnEnt* tbl);
#endif /* merge_units */
namespace mu_cGenInfoObject_GenInfoUpdateCallback { extern "C" void cGenInfoObject_DoPendingAdds(NetOwnEnt* tbl); } /* merge_units */
#define cGenInfoObject_DoPendingAdds mu_cGenInfoObject_GenInfoUpdateCallback::cGenInfoObject_DoPendingAdds /* merge_units */

void cGenInfoObject_DoPendingActDeacts(NetOwnEnt* tbl);
}
typedef struct Hdl_9390 { char pad[4]; int owner; char pad8[0x1C - 8]; NetOwnEnt* tbl; } Hdl_9390;
extern "C" void cGenInfoObject_GenInfoUpdateCallback(int id, int sess, int kind)
{
    Hdl_9390* h;
    if (NetGetObject((NetOwnHdl**)&h, sess) == 0) {
        NetOwnEnt* tbl = h->tbl;
        if (kind == -2 && h->owner == NetLocalId()) {
            int i;
            int j;
            unsigned char* f;
            cGenInfoObject_DoPendingAdds(tbl);
            cGenInfoObject_DoPendingActDeacts(tbl);
            cGenInfoObject_DoPendingOwner((Ent_8C40*)tbl);
            for (i = 0, f = D_005838A0; i < 4; i++, f++) {
                if (*f) {
                    int ok = cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1;
                    if (ok) {
                        NetOwnEnt* e;
                        int bit;
                        bit = 1 << i;
                        for (j = 0, e = tbl; j < 55; j++, e++) {
                            if (e->key != -1) {
                                if (i == e->lo) {
                                    e->lo = 0;
                                    e->hi &= ~bit;
                                } else if (e->hi & bit) {
                                    e->hi &= ~bit;
                                }
                            }
                        }
                    }
                    *f = 0;
                }
            }
            D_00583890 = 1;
        }
    }
}
#undef cGenInfoObject_DoPendingAdds /* merge_units */
static inline void merge_flush_cGenInfoObject_GenInfoUpdateCallback(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cGenInfoObject_GenInfoUpdateCallback */

/* merge_units: begin func_00439560 */
#pragma push /* merge_units */
#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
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

unsigned int D_00497578[2] = { 0xFFFFFFFF, 0x0 };
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
extern unsigned char cDME_m_bInCallback;

void cGenInfoObject_GenInfoCreationCallback(int d0, int arg1) {
    char * sp38[2];
    int temp_s1;

    if (cDME_m_bInCallback == 0) {
        cDME_m_bInCallback = 1;
    }
    if (NetGetObject((NetOwnHdl**)sp38, arg1) == 0) {
        temp_s1 = (int)cGenInfoObject_m_pGenInfo;
        if (temp_s1 != 0) {
            if (cTimerDisable_m_bEnable != 0) {
                Alloc_Lock(9);
            }
            g_ProfileLockDepth += 1;
            cMemMan_Deallocate(0, (void*)temp_s1, D_004BFD60, 0x234);
            if (cTimerDisable_m_bEnable != 0) {
                EnableIntc(9);
            }
            g_ProfileLockDepth -= 1;
        }
        cGenInfoObject_m_pGenInfo = F_(sp38[0], 0x1C, NetOwnEnt*);
        D_00583880 = 1;
        (*(int*)D_00497578) = arg1;
    }
    cDME_m_bInCallback = 0;
}
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
static inline void merge_flush_func_00439560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00439560 */

/* merge_units: begin func_00439670 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
struct T_439670 { int id; unsigned int a : 4; unsigned int b : 4; };
typedef struct P_439670 { char pad[0x1C]; T_439670* f1C; } P_439670;
extern "C" {
extern unsigned char cDME_m_bIsMultiplayer;
extern unsigned char D_005721B8;
extern unsigned char cDME_m_bNetSync;
extern unsigned char cDME_m_bIsHost;
#if 0 /* merge_units */
extern unsigned char D_00583880;
#endif /* merge_units */
#define D_00583880 (*(unsigned char*)&D_00583880) /* merge_units */

#if 0 /* merge_units */
extern T_439670* cGenInfoObject_m_pGenInfo;
#endif /* merge_units */
#define cGenInfoObject_m_pGenInfo (*(T_439670 **)&cGenInfoObject_m_pGenInfo) /* merge_units */

#if 0 /* merge_units */
extern char D_004BFD60[];
#endif /* merge_units */
#define D_004BFD60 ((char*)&D_004BFD60) /* merge_units */

extern int cGenInfoObject_m_DMEID;
#if 0 /* merge_units */
extern int D_00497578;
#endif /* merge_units */
#define D_00497578 (*(int*)&D_00497578) /* merge_units */

int NetCreateObject(int* key, int a, int b, int c, int d, int e, int f, T_439670* g, char* h, int i);
#if 0 /* merge_units */
int NetGetObject(P_439670** out, int key);
#endif /* merge_units */
#define NetGetObject(a0, a1) (NetGetObject((NetOwnHdl**)(a0), (a1))) /* merge_units */

void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) ((void)cMemMan_Deallocate((a0), (void*)(a1), (a2), (a3))) /* merge_units */

void cGenInfoObject_Setup(void);
}
static inline void Reg_439670(int* key, T_439670** out)
{
    P_439670* p;
    if (!NetCreateObject(key, 2, 4, 0, 0, 0, 0, *out, "cGenInfoObject", cGenInfoObject_m_DMEID) && !NetGetObject(&p, *key)) *out = p->f1C;
}
static inline int NetOk_439670(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
static inline void RegAll_439670(void) { if (cDME_m_bNetSync && NetOk_439670()) Reg_439670(&D_00497578, &cGenInfoObject_m_pGenInfo); }

#pragma push
#pragma opt_unroll_loops off
void cGenInfoObject_Setup(void)
{
    if (cDME_m_bIsMultiplayer && !D_005721B8) {
    if (cDME_m_bNetSync) {
        T_439670* p;
        if (D_00583880) return;
        if (!NetOk_439670()) return;
        p = cGenInfoObject_m_pGenInfo;
        RegAll_439670();
        if (p) {
            if (cTimerDisable_m_bEnable) Alloc_Lock(9);
            g_ProfileLockDepth++;
            cMemMan_Deallocate(0, p, D_004BFD60, 0x211);
            if (cTimerDisable_m_bEnable) EnableIntc(9);
            g_ProfileLockDepth--;
        }
        D_00583880 = 1;
    } else {
        T_439670* p;
        if (cGenInfoObject_m_pGenInfo) return;
        {
            if (cTimerDisable_m_bEnable) Alloc_Lock(9);
            g_ProfileLockDepth++;
            p = (T_439670*)cMemMan_Allocate(0, 0x1B8, D_004BFD60, 0x21B);
            if (cTimerDisable_m_bEnable) EnableIntc(9);
            g_ProfileLockDepth--;
        }
        if (p) {
            T_439670* e;
            for (e = p; e != p + 55; e++) {
                e->id = -1;
                e->a = 15;
                e->b = 0;
            }
        }
        cGenInfoObject_m_pGenInfo = p;
    }
    }
}
#pragma pop
#undef D_00583880 /* merge_units */
#undef cGenInfoObject_m_pGenInfo /* merge_units */
#undef D_004BFD60 /* merge_units */
#undef D_00497578 /* merge_units */
#undef NetGetObject /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_00439670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00439670 */

/* Ownership changes and activation. */
/* merge_units: begin func_004398E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
extern "C" {
#include "net_local_id.h"
}
#include "net_owner_map.h"
typedef struct LNode_98E0 { struct LNode_98E0* prev; struct LNode_98E0* next; NetOwnEnt* data; } LNode_98E0;
struct LIt_98E0 { LNode_98E0* node; LIt_98E0() {} };
extern "C" {

extern unsigned char cDME_m_bNetSync;
namespace mu_func_004398E0 {
extern "C" LIt_98E0 std_list_deleter_voidPtr_begin_void(void* list);
extern "C" void std_list_tGenInfoPtr_generic_iterator_ctor(LIt_98E0* r, const LIt_98E0& s);
extern "C" LIt_98E0 std_list_tGenInfoPtr_end(void* list);
extern "C" void cLListIterator_tGenInfoPtr_ctor(LIt_98E0* r, const LIt_98E0& s);
}
#if 0 /* merge_units */
void std_list_tGenInfoPtr_push_back(void* list, NetOwnEnt** p);
#endif /* merge_units */
struct GioListPos; /* merge_units */
GioListPos* std_list_tGenInfoPtr_push_back(void* list, int value); /* merge_units */
namespace mu_func_004398E0 { extern "C" void std_list_tGenInfoPtr_push_back(void* list, NetOwnEnt** p); } /* merge_units */
#define std_list_tGenInfoPtr_push_back mu_func_004398E0::std_list_tGenInfoPtr_push_back /* merge_units */

}
static inline NetOwnEnt* NetOwn_Find2(NetOwnEnt* tbl, int key)
{
    int i;
    if (tbl) {
        for (i = 0; i != 55; i++) {
            if (key == tbl[i].key) return &tbl[i];
        }
    }
    return 0;
}
static inline int Nib_98E0(int o) { return o >= 0 ? o : 0xF; }
extern "C" void cGenInfoObject_Add(void* self, int* key, int owner)
{
    int k = *key;
    NetOwnEnt* tbl = cGenInfoObject_m_pGenInfo;
    if (!NetOwn_Find2(tbl, k)) {
        int o; if (owner >= 0) o = owner; else o = 0xF;
        if (cDME_m_bNetSync) {
            LIt_98E0 end;
            LIt_98E0 end2;
            NetOwnEnt* p;
            LIt_98E0 it;
LNode_98E0* n;
            mu_func_004398E0::std_list_tGenInfoPtr_generic_iterator_ctor(&it, mu_func_004398E0::std_list_deleter_voidPtr_begin_void(&cGenInfoObject_m_listPendingAdds));
            n = it.node;
            while (mu_func_004398E0::cLListIterator_tGenInfoPtr_ctor(&end, mu_func_004398E0::std_list_tGenInfoPtr_end(&cGenInfoObject_m_listPendingAdds)), n != end.node) {
                if (n->data->key == *key) break;
                n = n->next;
            }
            mu_func_004398E0::cLListIterator_tGenInfoPtr_ctor(&end2, mu_func_004398E0::std_list_tGenInfoPtr_end(&cGenInfoObject_m_listPendingAdds));
            if (n == end2.node) {
                NetOwnEnt* nw;
                {
                    AllocGuard g;
                    nw = (NetOwnEnt*)cMemMan_Allocate(0, 8, D_004BFD60, 0x1EC);
                }
                if (nw) { nw->key = *key; nw->lo = o; nw->hi = 0; }
                NetOwnHdl* h;
                p = nw;
                std_list_tGenInfoPtr_push_back(&cGenInfoObject_m_listPendingAdds, &p);
                NetGetObject(&h, (int)D_00497578[0]);
                if (h->owner == NetLocalId())
                    cGenInfoObject_GenInfoUpdateCallback(NetLocalId(), (int)D_00497578[0], -2);
            }
        } else {
            int i;
            for (i = 0; i < 55; i++) {
                if (tbl[i].key == -1) break;
            }
            if (i < 55) {
                tbl[i].key = k;
                tbl[i].lo = o;
            }
        }
    }
}
#undef std_list_tGenInfoPtr_push_back /* merge_units */
static inline void merge_flush_func_004398E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004398E0 */

/* merge_units: begin func_00439C40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "GenInfoObject_types.h"

extern GioListPos* std_list_deleter_voidPtr_insert(GioListPos* result, void* list, GioListPos* pos, int value);

/* push_back on a list whose sentinel node is at +4. */
GioListPos* std_list_tGenInfoPtr_push_back(void* list, int value) {
    GioListPos result;
    GioListPos end;

    end.node = (char*)list + 4;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}
static inline void merge_flush_func_00439C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00439C40 */

/* merge_units: begin func_00439C70 */
#pragma push /* merge_units */
#include "types.h"
int cGenInfoObject_GetOwner(int d0, int *arg1) {
    NetOwnEnt *e;
    NetOwnEnt *t = cGenInfoObject_m_pGenInfo;
    int key = *arg1;
    if (t != 0) {
        int i = 0;
        NetOwnEnt *p = t;
        do {
            if (key == p->key) { e = &t[i]; goto found; }
            i++;
            p++;
        } while (i != 0x37);
    }
    e = 0;
found:
    if (e != 0) {
        int v = e->lo;
        if (v != 0xF) {
            return v;
        }
    }
    return -1;
}
static inline void merge_flush_func_00439C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00439C70 */

/* merge_units: begin func_00439D00 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop
#include "net_local_id.h"
#pragma push
#pragma cplusplus on
#include "net_owner_map.h"
#pragma pop

#pragma cplusplus on

typedef struct Bits_9D00 { unsigned char lo : 4; unsigned char hi : 4; } Bits_9D00;
typedef struct Ent2_9D00 { int key; Bits_9D00 b; } Ent2_9D00;
extern "C" void cGenInfoObject_SetOwner(void* self, int* key, int owner)
{
    NetOwnEnt* e = NetOwn_Find(*key);
    if (e && e->lo != (owner >= 0 ? owner : 0xF)) {
        LIt_98E0 end;
        LIt_98E0 end2;
        NetOwnEnt* p;
        LIt_98E0 it;
        int o; if (owner >= 0) o = owner; else o = 0xF;
        LNode_98E0* n;
        mu_func_004398E0::std_list_tGenInfoPtr_generic_iterator_ctor(&it, mu_func_004398E0::std_list_deleter_voidPtr_begin_void(&cGenInfoObject_m_listPendingOwnership));
        n = it.node;
        while (mu_func_004398E0::cLListIterator_tGenInfoPtr_ctor(&end, mu_func_004398E0::std_list_tGenInfoPtr_end(&cGenInfoObject_m_listPendingOwnership)), n != end.node) {
            NetOwnEnt* d = n->data;
            if (d->key == *key) {
                Bits_9D00* b = &((Ent2_9D00*)d)->b; if (o != b->lo) b->lo = owner;
                break;
            }
            n = n->next;
        }
        mu_func_004398E0::cLListIterator_tGenInfoPtr_ctor(&end2, mu_func_004398E0::std_list_tGenInfoPtr_end(&cGenInfoObject_m_listPendingOwnership));
        if (n == end2.node) {
            NetOwnEnt* ne;
            {
                AllocGuard g;
                ne = (NetOwnEnt*)cMemMan_Allocate(0, 8, D_004BFD60, 0x1BB);
            }
            if (ne) { ne->key = *key; ne->lo = o; ne->hi = 0; }
            NetOwnHdl* h;
            p = ne;
            mu_func_004398E0::std_list_tGenInfoPtr_push_back(&cGenInfoObject_m_listPendingOwnership, &p);
            NetGetObject(&h, (int)D_00497578[0]);
            if (h->owner == NetLocalId())
                cGenInfoObject_GenInfoUpdateCallback(NetLocalId(), (int)D_00497578[0], -2);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00439D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00439D00 */

/* merge_units: begin func_0043A030 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {}extern "C" {
static const unsigned int dat_00497588[2] = { 0 };
}
extern "C" void cGenInfoObject_Deactivate(void* self, int* key)
{
    NetOwnEnt* e = NetOwn_Find(*key);
    if (e && NET_OWN_HAS(e->hi, 1 << NetLocalId())) {
        NetOwnIt it; NetOwnIt end; NetOwnIt end2; NetOwnIt t;
        NetOwnHdl* h;
        std_tree_pair_tGenInfoPtr_value_compare_begin(&t, cGenInfoObject_m_listPendingActDeact);
        it = t;
        while (cAssocArray_tGenInfoPtr_bool_Iterator_ctor(&end, std_map_tGenInfoPtr_bool_end(cGenInfoObject_m_listPendingActDeact)),
               NetOwn_Ne(&it, &end)) {
            NetOwnVal* v = &it.node->v;
            if (v->first->key == *key) { v->second = (0); break; }
            std_red_black_tree_1_increment(&it);
        }
        cAssocArray_tGenInfoPtr_bool_Iterator_ctor(&end2, std_map_tGenInfoPtr_bool_end(cGenInfoObject_m_listPendingActDeact));
        if (it.node == end2.node) {
            NetOwnEnt* n; char res[8]; NetOwnVal pv;
            NET_OWN_CLEAR(e->hi, 1 << NetLocalId());
            {
                AllocGuard g;
                n = (NetOwnEnt*)cMemMan_Allocate(0, 8, D_004BFD60, (0x196));
            }
            if (n) { n->key = *key; n->lo = 0xF; n->hi = 0; }
            pv.first = n;
            pv.second = (*(unsigned char*)dat_00497588);
            mu_GenInfoObject::std_tree_pair_tGenInfoPtr_value_compare_insert_one(res, cGenInfoObject_m_listPendingActDeact, &pv);
            NetGetObject(&h, (int)D_00497578[0]);
            if (h->owner == NetLocalId())
                cGenInfoObject_GenInfoUpdateCallback(NetLocalId(), (int)D_00497578[0], -2);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0043A030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043A030 */

/* merge_units: begin func_0043A420 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {}extern "C" {
static const unsigned int dat_00497580[2] = { 0x1, 0x0 };
}
extern "C" void cGenInfoObject_Activate(void* self, int* key)
{
    NetOwnEnt* e = NetOwn_Find(*key);
    if (e && NET_OWN_LACKS(e->hi, 1 << NetLocalId())) {
        NetOwnIt it; NetOwnIt end; NetOwnIt end2; NetOwnIt t;
        NetOwnHdl* h;
        std_tree_pair_tGenInfoPtr_value_compare_begin(&t, cGenInfoObject_m_listPendingActDeact);
        it = t;
        while (cAssocArray_tGenInfoPtr_bool_Iterator_ctor(&end, std_map_tGenInfoPtr_bool_end(cGenInfoObject_m_listPendingActDeact)),
               NetOwn_Ne(&it, &end)) {
            NetOwnVal* v = &it.node->v;
            if (v->first->key == *key) { v->second = (1); break; }
            std_red_black_tree_1_increment(&it);
        }
        cAssocArray_tGenInfoPtr_bool_Iterator_ctor(&end2, std_map_tGenInfoPtr_bool_end(cGenInfoObject_m_listPendingActDeact));
        if (it.node == end2.node) {
            NetOwnEnt* n; char res[8]; NetOwnVal pv;
            NET_OWN_SET(e->hi, 1 << NetLocalId());
            {
                AllocGuard g;
                n = (NetOwnEnt*)cMemMan_Allocate(0, 8, D_004BFD60, (0x173));
            }
            if (n) { n->key = *key; n->lo = 0xF; n->hi = 0; }
            pv.first = n;
            pv.second = (*(unsigned char*)dat_00497580);
            mu_GenInfoObject::std_tree_pair_tGenInfoPtr_value_compare_insert_one(res, cGenInfoObject_m_listPendingActDeact, &pv);
            NetGetObject(&h, (int)D_00497578[0]);
            if (h->owner == NetLocalId())
                cGenInfoObject_GenInfoUpdateCallback(NetLocalId(), (int)D_00497578[0], -2);
        }
    }
}
static inline void merge_flush_func_0043A420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043A420 */

/* Session requests and cleanup. */
/* merge_units: begin func_0043A810 */
#pragma push /* merge_units */
#include "NetObjectMgr_types.h"

extern unsigned char D_00583890;
extern int cDME_m_nConnectionIndex;
extern unsigned char cDME_m_bIsMultiplayer;
extern int cDME_m_nClientIndex;
extern int NetGetMyClientIndex(int* id, int session);
extern int NetReleaseObjectPrivateOwnership(void* key);

/* Process a pending session request only when its peer ID matches. */
void cGenInfoObject_ReleasePrivate(void)
{
    NetSessionEntry* entry;
    NetGetObject((NetOwnHdl**)&entry, (int)D_00497578[0]);
    if (D_00583890) {
        int session = cDME_m_nConnectionIndex;
        int peer;
        if (cDME_m_bIsMultiplayer) {
            if (cDME_m_nClientIndex == -1)
                NetGetMyClientIndex(&cDME_m_nClientIndex, session);
            peer = cDME_m_nClientIndex;
        } else {
            peer = 0;
        }
        if (entry->id == peer)
            NetReleaseObjectPrivateOwnership((void*)D_00497578[0]);
    }
    D_00583890 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0043A810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043A810 */

/* merge_units: begin cGenInfoObject_CheckForScheduledRequest */
#pragma push /* merge_units */
extern unsigned int D_00583910;
extern unsigned char D_005838A0[4];

extern unsigned int cDME_GetTime(int synchronized);
extern int NetRequestObjectPrivateOwnership(void* key);

static inline int current_peer(void)
{
    int session = cDME_m_nConnectionIndex;
    if (cDME_m_bIsMultiplayer) {
        if (cDME_m_nClientIndex == -1)
            NetGetMyClientIndex(&cDME_m_nClientIndex, session);
        return cDME_m_nClientIndex;
    }
    return 0;
}

/* Poll pending session changes at 500-tick intervals. */
void cGenInfoObject_CheckForScheduledRequest(void)
{
    if (D_00583910 < cDME_GetTime(1)) {
        if (*(int*)&cGenInfoObject_m_listPendingAdds || *(int*)&cGenInfoObject_m_listPendingOwnership || *(int*)cGenInfoObject_m_listPendingActDeact ||
            D_005838A0[0] || D_005838A0[1] ||
            D_005838A0[2] || D_005838A0[3]) {
            NetSessionEntry* entry;
            int peer;
            NetGetObject((NetOwnHdl**)&entry, (int)D_00497578[0]);
            peer = current_peer();
            if (entry->id != peer) {
                NetRequestObjectPrivateOwnership((void*)D_00497578[0]);
            } else {
                peer = current_peer();
                cGenInfoObject_GenInfoUpdateCallback(peer, (int)D_00497578[0], -2);
            }
        }
        D_00583910 = cDME_GetTime(1) + 500;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0043A8B0(void) {}
#pragma pop /* merge_units */
/* merge_units: end cGenInfoObject_CheckForScheduledRequest */

/* merge_units: begin cGenInfoObject_NextFrame */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern void cGenInfoObject_CheckForScheduledRequest(void);

void cGenInfoObject_NextFrame(void) {
    cGenInfoObject_CheckForScheduledRequest();
}
static inline void merge_flush_cGenInfoObject_NextFrame(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cGenInfoObject_NextFrame */

/* merge_units: begin func_0043AA40 */
#pragma push /* merge_units */
#ifndef E43AA40_DEFINED
#define E43AA40_DEFINED
typedef NetOwnEnt E43AA40;
#endif
int NetGetMyClientIndex(int *, int);
static inline int Get43AA40(int a) {
    if (cDME_m_bIsMultiplayer != 0) {
        if (cDME_m_nClientIndex == -1) {
            NetGetMyClientIndex(&cDME_m_nClientIndex, a);
        }
        return cDME_m_nClientIndex;
    }
    return 0;
}
int cGenInfoObject_IsOwner(int d0, int *arg1) {
    E43AA40 *e;
    E43AA40 *t = cGenInfoObject_m_pGenInfo;
    int key = *arg1;
    int v;
    if (t != 0) {
        int i = 0;
        E43AA40 *p = t;
        do {
            if (key == p->key) { e = &t[i]; goto found; }
            i++;
            p++;
        } while (i != 0x37);
    }
    e = 0;
found:
    if (e != 0) {
        v = Get43AA40(cDME_m_nConnectionIndex);
        return e->lo == v;
    }
    return 0;
}
static inline void merge_flush_func_0043AA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043AA40 */

/* merge_units: begin func_0043AB20 */
#pragma push /* merge_units */
#ifndef E43AA40_DEFINED

#endif
typedef E43AA40 E43AB20;
int cGenInfoObject_HasOwner(int d0, int *arg1) {
    E43AB20 *e;
    E43AB20 *t = cGenInfoObject_m_pGenInfo;
    int key = *arg1;
    if (t != 0) {
        int i = 0;
        E43AB20 *p = t;
        do {
            if (key == p->key) { e = &t[i]; goto found; }
            i++;
            p++;
        } while (i != 0x37);
    }
    e = 0;
found:
    if (e != 0) {
        return e->lo != 0xF;
    }
    return 0;
}
static inline void merge_flush_func_0043AB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043AB20 */

/* merge_units: begin func_0043ABA0 */
#pragma push /* merge_units */
#include "types.h"
#include "net_local_id.h"
typedef E43AA40 Ent_ABA0;
static inline Ent_ABA0* Find_ABA0(int k)
{
    Ent_ABA0* t = cGenInfoObject_m_pGenInfo;
    if (t) {
        int i;
        for (i = 0; i != 0x37; i++)
            if (k == t[i].key) return &t[i];
    }
    return 0;
}
#pragma inline_depth(10)
static inline int Resolve_ABA0(int i)
{
    if (i == -1) return NetLocalId();
    return i;
}
int cGenInfoObject_IsActive(void* self, int* key, int idx)
{
    Ent_ABA0* e;
    if (idx > 4) return 0;
    e = Find_ABA0(*key);
    if (e) {
        idx = Resolve_ABA0(idx);
        return (e->hi & (1 << idx)) != 0;
    }
    return 0;
}
#pragma pop /* merge_units */
/* merge_units: end func_0043ABA0 */

/* merge_units: begin cGenInfoObject_SetDirty */
#pragma push /* merge_units */
#if 0 /* merge_units */
#endif /* merge_units */
#define cGenInfoObject_m_pGenInfo (*(int*)&cGenInfoObject_m_pGenInfo) /* merge_units */

extern unsigned char D_005838A0[];
/* Mark slot `index` as set while the feature flag is enabled. */
void cGenInfoObject_SetDirty(int unused, int index)
{
    if (cGenInfoObject_m_pGenInfo) {
        D_005838A0[index] = 1;
    }
}
#undef cGenInfoObject_m_pGenInfo /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cGenInfoObject_SetDirty */

/* merge_units: begin func_0043ACE0 */
#pragma push /* merge_units */
/* cGenInfoObject_Clear: GenInfoObject teardown (free buffer, free+erase 2 lists, free tree values, std_tree_pair_tGenInfoPtr_value_compare_clear).
 * mw38 MATCH. Slot layout keys: b1/tb declared just before their loops (guards then interleave),
 * erase triples as a level-1 inline, begin/end calls as level-2 inlines (temps allocated breadth-first
 * after main locals), loop-2 iterator "LIt2 it2 __attribute__((aligned(8)))" (pushed to the lowest slot).
 * UNDEF __dl__FPv from the LIt dtor is the usual benign one. */
#pragma cplusplus on
#include "alloc_guard.h"

struct LNode { LNode* prev; LNode* next; void* data; };
struct LIt { LNode* p; __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~LIt() {} };
struct LIt2 { LNode* p; };
struct TNode { char pad[0xC]; void* data; };
struct TIt { TNode* node; TIt() {} };

extern "C" {
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int* out, void* list, LNode** first, LNode** last);
namespace mu_func_0043ACE0 {
extern "C" LIt std_list_deleter_voidPtr_begin_void(void* list);
extern "C" LIt std_list_tGenInfoPtr_begin(void* list);
extern "C" LIt std_list_tGenInfoPtr_end(void* list);
extern "C" void std_list_tGenInfoPtr_generic_iterator_ctor(LIt* out, const LIt& in);
extern "C" void cLListIterator_tGenInfoPtr_ctor(LIt* out, const LIt& in);
extern "C" void std_tree_pair_tGenInfoPtr_value_compare_begin(TIt* out, void* tree);
extern "C" TIt std_map_tGenInfoPtr_bool_end(void* tree);
extern "C" void cAssocArray_tGenInfoPtr_bool_Iterator_ctor(TIt* out, const TIt& in);
extern "C" void std_red_black_tree_1_increment(TIt* it);
}
void std_tree_pair_tGenInfoPtr_value_compare_clear(void* tree);
extern char D_004BFD60[];
#if 0 /* merge_units */
extern void* cGenInfoObject_m_pGenInfo;
#endif /* merge_units */
#define cGenInfoObject_m_pGenInfo (*(void **)&cGenInfoObject_m_pGenInfo) /* merge_units */

extern unsigned char D_00583890;
extern int D_00583898;
#define cGenInfoObject_m_listPendingAdds ((char*)&cGenInfoObject_m_listPendingAdds) /* merge_units */
extern char D_005838BC[];
extern LNode* D_005838C0;
#define cGenInfoObject_m_listPendingOwnership ((char*)&cGenInfoObject_m_listPendingOwnership) /* merge_units */
extern char D_005838DC[];
extern LNode* D_005838E0;
#define cGenInfoObject_m_listPendingActDeact ((char*)&cGenInfoObject_m_listPendingActDeact) /* merge_units */
#if 0 /* merge_units */
extern unsigned char D_005838A0;
#endif /* merge_units */
#define D_005838A0 (*(unsigned char*)&D_005838A0) /* merge_units */

extern unsigned char D_005838A1;
extern unsigned char D_005838A2;
extern unsigned char D_005838A3;
}

static inline void LB1(LIt* o, void* L) { mu_func_0043ACE0::std_list_tGenInfoPtr_generic_iterator_ctor(o, mu_func_0043ACE0::std_list_deleter_voidPtr_begin_void(L)); }
static inline void LB2(LIt* o, void* L) { mu_func_0043ACE0::cLListIterator_tGenInfoPtr_ctor(o, mu_func_0043ACE0::std_list_tGenInfoPtr_begin(L)); }
static inline void LE(LIt* o, void* L) { mu_func_0043ACE0::cLListIterator_tGenInfoPtr_ctor(o, mu_func_0043ACE0::std_list_tGenInfoPtr_end(L)); }
static inline void TE(TIt* o, void* T) { mu_func_0043ACE0::cAssocArray_tGenInfoPtr_bool_Iterator_ctor(o, mu_func_0043ACE0::std_map_tGenInfoPtr_bool_end(T)); }
static inline void LB1x(LIt* o, void* L) { LB1(o, L); }
static inline void LB2x(LIt* o, void* L) { LB2(o, L); }
static inline void LEx(LIt* o, void* L) { LE(o, L); }
static inline void TEx(TIt* o, void* T) { TE(o, T); }
static inline void Erase(void* L, void* LH, LNode* LF) { int res; LNode* first; LNode* last; last = (LNode*)LH; first = LF; std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&res, L, &first, &last); }
static inline unsigned char Ne(TIt* a, TIt* b) { return !(a->node == b->node); }

extern "C" void cGenInfoObject_Clear(void* self)
{
    LIt it1;
    TIt it;
    LIt end1;
    LIt2 b2, end2;
    TIt tend;

    if (cGenInfoObject_m_pGenInfo && !D_00583880) {
        void* p = cGenInfoObject_m_pGenInfo;
        AllocGuard g;
        cMemMan_Deallocate(0, p, D_004BFD60, 0x2B);
    }
    D_00583880 = 0;
    cGenInfoObject_m_pGenInfo = 0;
    D_00497578[0] = 0xFFFFFFFF;
    D_00583890 = 0;
    D_00583898 = 0;
    D_00583910 = 0;
    LIt b1;
    LB1x(&b1, cGenInfoObject_m_listPendingAdds);
    it1 = b1;
    while (LEx(&end1, cGenInfoObject_m_listPendingAdds), it1.p != end1.p) {
        void* e = (*(LNode* volatile*)&it1.p)->data;
        {
            AllocGuard g;
            cMemMan_Deallocate(0, e, D_004BFD60, 0x38);
        }
        it1.p = it1.p->next;
    }
    Erase(cGenInfoObject_m_listPendingAdds, D_005838BC, D_005838C0);
    LB2x((LIt*)&b2, cGenInfoObject_m_listPendingOwnership);
    {
        LIt2 it2 __attribute__((aligned(8))) = b2;
        while (LEx((LIt*)&end2, cGenInfoObject_m_listPendingOwnership), it2.p != end2.p) {
            void* e = it2.p->data;
            {
                AllocGuard g;
                cMemMan_Deallocate(0, e, D_004BFD60, 0x41);
            }
            it2.p = it2.p->next;
        }
    }
    Erase(cGenInfoObject_m_listPendingOwnership, D_005838DC, D_005838E0);
    TIt tb;
    mu_func_0043ACE0::std_tree_pair_tGenInfoPtr_value_compare_begin(&tb, cGenInfoObject_m_listPendingActDeact);
    it = tb;
    while (TEx(&tend, cGenInfoObject_m_listPendingActDeact), Ne(&it, &tend)) {
        void* e = it.node->data;
        {
            AllocGuard g;
            cMemMan_Deallocate(0, e, D_004BFD60, 0x4C);
        }
        mu_func_0043ACE0::std_red_black_tree_1_increment(&it);
    }
    std_tree_pair_tGenInfoPtr_value_compare_clear(cGenInfoObject_m_listPendingActDeact);
    D_005838A0 = 0;
    D_005838A1 = 0;
    D_005838A2 = 0;
    D_005838A3 = 0;
}
#undef cGenInfoObject_m_pGenInfo /* merge_units */
#undef D_005838A0 /* merge_units */
#pragma pop /* merge_units */
#undef cGenInfoObject_m_listPendingAdds /* merge_units */
#undef cGenInfoObject_m_listPendingOwnership /* merge_units */
#undef cGenInfoObject_m_listPendingActDeact /* merge_units */
/* merge_units: end func_0043ACE0 */

/* merge_units: begin func_0043B180 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"


#if 0 /* merge_units */
extern int std_tree_pair_tGenInfoPtr_value_compare_destroy(Map* m, int node);     /* frees a subtree */
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TENode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_tGenInfoPtr_value_compare_destroy(void* t, struct TENode* x); /* merge_units */



void std_list_tGenInfoPtr_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}

int cGenInfoObject_ctor(int a0) {
    cGenInfoObject_Setup();
    return a0;
}

/* clear(): frees all nodes and resets the map to empty. */
void std_tree_pair_tGenInfoPtr_value_compare_clear(void* tree) {
    Map* m = (Map*)tree;
    extern int std_tree_pair_tGenInfoPtr_value_compare_destroy(Map* m, int node); /* merge_units */
    int root = m->head;

    if (root != 0) {
        std_tree_pair_tGenInfoPtr_value_compare_destroy(m, root);
        m->count = 0;
        m->head = 0;
        m->hp = &m->head;
    }
}
static inline void merge_flush_func_0043B180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B180 */

/* merge_units: begin func_0043B200 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase_iter.h"

extern "C" { char D_004BFDB0[] = "allocator.hh"; }
DEFINE_TREE_ERASE_ITER(std_tree_pair_tGenInfoPtr_value_compare_erase, std_red_black_tree_1_balance_erase, D_004BFDB0, 0x64)
static inline void merge_flush_func_0043B200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B200 */

/* merge_units: begin func_0043B340 */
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
static const unsigned int dat_00497590[2] = { 0x1, 0x0 };
static const unsigned int dat_00497598[2] = { 0x0, 0x0 };
#if 0 /* merge_units */
TUNode* std_tree_pair_tGenInfoPtr_value_compare_insert_node_at(TUTree* t, TUNode* parent, bool left, bool first,
                 const unsigned int* v);
#endif /* merge_units */
struct std_tree_pair_tGenInfoPtr_value_compare_insert_node_at_Node; /* merge_units */
struct std_tree_pair_tGenInfoPtr_value_compare_insert_node_at_Tree; /* merge_units */
struct TIValueIB; /* merge_units */
std_tree_pair_tGenInfoPtr_value_compare_insert_node_at_Node* std_tree_pair_tGenInfoPtr_value_compare_insert_node_at(std_tree_pair_tGenInfoPtr_value_compare_insert_node_at_Tree* tree, std_tree_pair_tGenInfoPtr_value_compare_insert_node_at_Node* parent, int left, int first, const TIValueIB* src); /* merge_units */
namespace mu_func_0043B340 { extern "C" TUNode* std_tree_pair_tGenInfoPtr_value_compare_insert_node_at(TUTree* t, TUNode* parent, bool left, bool first,
                 const unsigned int* v); } /* merge_units */
#define std_tree_pair_tGenInfoPtr_value_compare_insert_node_at mu_func_0043B340::std_tree_pair_tGenInfoPtr_value_compare_insert_node_at /* merge_units */

}
extern "C" void std_tree_pair_tGenInfoPtr_value_compare_insert_one(TUPair* ret, TUTree* t, const unsigned int* v)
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
        ret->it = std_tree_pair_tGenInfoPtr_value_compare_insert_node_at(t, parent, left, first, v);
        ret->ok = (*(bool*)dat_00497590);
    } else {
        ret->it = y;
        ret->ok = (*(bool*)dat_00497598);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_tree_pair_tGenInfoPtr_value_compare_insert_node_at /* merge_units */
static inline void merge_flush_func_0043B340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B340 */

/* merge_units: begin func_0043B410 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_TREE_ERASE3(std_tree_pair_tGenInfoPtr_value_compare_destroy, 0xC, std_tree_pair_tGenInfoPtr_value_compare_alloc, std_tree_pair_tGenInfoPtr_value_compare_node_alloc, cAllocator_pair_tGenInfoPtr_destroy, cAllocator_node_deallocate_nodeP_uint_18, opDelete_nodeP_int_bool_charP_etc_18, D_004BFDB0, 0x64)
static inline void merge_flush_func_0043B410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B410 */

/* merge_units: begin func_0043B6F0 */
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
char D_004BFD80[] = "tree::insert length error\n";
}
extern "C" {
char D_004BFDA0[] = "allocator.hh";
}
DEFINE_TREE_INSERT_V8(std_tree_pair_tGenInfoPtr_value_compare_insert_node_at, TIValueIB, D_004BFD80, D_004BFDA0, 0x5C, std_red_black_tree_1_balance_insert)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0043B6F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B6F0 */

/* merge_units: begin func_0043B860 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Free an allocation under the allocator guard (TENode* as declared by tree_erase3.h). */
struct TENode;
namespace mu_func_0043B860 { extern "C" /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_18(TENode* allocation, int pool, int flags, char* file, int line)
{
    AllocGuard guard;
    cMemMan_Deallocate(pool, allocation, file, line);
}
} /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_18 mu_func_0043B860::opDelete_nodeP_int_bool_charP_etc_18 /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc_18 /* merge_units */
static inline void merge_flush_func_0043B860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043B860 */
