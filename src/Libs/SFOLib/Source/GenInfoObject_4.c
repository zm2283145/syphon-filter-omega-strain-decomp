/*
 * Libs/SFOLib/Source/GenInfoObject: 4 files, 00438E20-00439390
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00438E20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
struct Raw_8E20 { int p; };
struct Ent_8E20 { int key; unsigned char lo : 4; unsigned char hi : 4; char pad[3]; };
extern "C" {
void cMemMan_Deallocate(int, void*, char*, int);
void std_list_deleter_voidPtr_erase_listdeleter(int*, char*, int*);
Raw_8E20 std_list_deleter_voidPtr_begin_void(void*);
Raw_8E20 std_list_tGenInfoPtr_end(void*);
void std_list_tGenInfoPtr_generic_iterator_ctor(char**, const Raw_8E20&);
void cLListIterator_tGenInfoPtr_ctor(char**, const Raw_8E20&);
void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(int*, char**);
void cGenInfoObject_ctor(int*);
extern char D_005838B8;
extern char D_004BFD60[];
}
#define Begin_8E20(o) std_list_tGenInfoPtr_generic_iterator_ctor(o, std_list_deleter_voidPtr_begin_void(&D_005838B8))
#define End_8E20(o) cLListIterator_tGenInfoPtr_ctor(o, std_list_tGenInfoPtr_end(&D_005838B8))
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
                    cGenInfoObject_ctor(&ctx);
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
                std_list_deleter_voidPtr_erase_listdeleter(&res, &D_005838B8, &pos);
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
void std_tree_pair_tGenInfoPtr_value_compare_erase(void* map, NetOwnNode** n);
void std_tree_pair_tGenInfoPtr_value_compare_clear(void* map);
}
extern "C" void cGenInfoObject_DoPendingActDeacts(NetOwnEnt* tbl)
{
    NetOwnIt it;
    NetOwnIt end;
    NetOwnIt b;
    NetOwnNode* cur; NetOwnEnt* found; unsigned char flag; NetOwnEnt* k;
    std_tree_pair_tGenInfoPtr_value_compare_begin(&b, D_00583900);
    found = 0;
    it = b;
    while (cAssocArray_tGenInfoPtr_bool_Iterator_ctor(&end, std_map_tGenInfoPtr_bool_end(D_00583900)), NetOwn_Ne(&it, &end)) {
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
            std_tree_pair_tGenInfoPtr_value_compare_erase(D_00583900, &c);
        }
    }
    std_tree_pair_tGenInfoPtr_value_compare_clear(D_00583900);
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
void cGenInfoObject_DoPendingOwner(NetOwnEnt* tbl);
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
            cGenInfoObject_DoPendingOwner(tbl);
            for (i = 0, f = D_005838A0; i < 4; i++, f++) {
                if (*f) {
                    int ok = g_IsMultiplayer ? D_005721C0 : 1;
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
