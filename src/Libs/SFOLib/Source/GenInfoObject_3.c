/*
 * Libs/SFOLib/Source/GenInfoObject: 6 files, 004398E0-0043A420
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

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
extern char D_005838B8[];
extern unsigned char D_005721D0;
LIt_98E0 std_list_deleter_voidPtr_begin_void(void* list);
void std_list_tGenInfoPtr_generic_iterator_ctor(LIt_98E0* r, const LIt_98E0& s);
LIt_98E0 std_list_tGenInfoPtr_end(void* list);
void cLListIterator_tGenInfoPtr_ctor(LIt_98E0* r, const LIt_98E0& s);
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
    NetOwnEnt* tbl = D_00583888;
    if (!NetOwn_Find2(tbl, k)) {
        int o; if (owner >= 0) o = owner; else o = 0xF;
        if (D_005721D0) {
            LIt_98E0 end;
            LIt_98E0 end2;
            NetOwnEnt* p;
            LIt_98E0 it;
LNode_98E0* n;
            std_list_tGenInfoPtr_generic_iterator_ctor(&it, std_list_deleter_voidPtr_begin_void(D_005838B8));
            n = it.node;
            while (cLListIterator_tGenInfoPtr_ctor(&end, std_list_tGenInfoPtr_end(D_005838B8)), n != end.node) {
                if (n->data->key == *key) break;
                n = n->next;
            }
            cLListIterator_tGenInfoPtr_ctor(&end2, std_list_tGenInfoPtr_end(D_005838B8));
            if (n == end2.node) {
                NetOwnEnt* nw;
                {
                    AllocGuard g;
                    nw = (NetOwnEnt*)cMemMan_Allocate(0, 8, D_004BFD60, 0x1EC);
                }
                if (nw) { nw->key = *key; nw->lo = o; nw->hi = 0; }
                NetOwnHdl* h;
                p = nw;
                std_list_tGenInfoPtr_push_back(D_005838B8, &p);
                NetGetObject(&h, D_00497578);
                if (h->owner == NetLocalId())
                    cGenInfoObject_GenInfoUpdateCallback(NetLocalId(), D_00497578, -2);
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
    NetOwnEnt *t = D_00583888;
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
extern "C" char D_005838D8[];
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
        std_list_tGenInfoPtr_generic_iterator_ctor(&it, std_list_deleter_voidPtr_begin_void(D_005838D8));
        n = it.node;
        while (cLListIterator_tGenInfoPtr_ctor(&end, std_list_tGenInfoPtr_end(D_005838D8)), n != end.node) {
            NetOwnEnt* d = n->data;
            if (d->key == *key) {
                Bits_9D00* b = &((Ent2_9D00*)d)->b; if (o != b->lo) b->lo = owner;
                break;
            }
            n = n->next;
        }
        cLListIterator_tGenInfoPtr_ctor(&end2, std_list_tGenInfoPtr_end(D_005838D8));
        if (n == end2.node) {
            NetOwnEnt* ne;
            {
                AllocGuard g;
                ne = (NetOwnEnt*)cMemMan_Allocate(0, 8, D_004BFD60, 0x1BB);
            }
            if (ne) { ne->key = *key; ne->lo = o; ne->hi = 0; }
            NetOwnHdl* h;
            p = ne;
            mu_func_004398E0::std_list_tGenInfoPtr_push_back(D_005838D8, &p);
            NetGetObject(&h, D_00497578);
            if (h->owner == NetLocalId())
                cGenInfoObject_GenInfoUpdateCallback(NetLocalId(), D_00497578, -2);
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
        std_tree_pair_tGenInfoPtr_value_compare_begin(&t, D_00583900);
        it = t;
        while (cAssocArray_tGenInfoPtr_bool_Iterator_ctor(&end, std_map_tGenInfoPtr_bool_end(D_00583900)),
               NetOwn_Ne(&it, &end)) {
            NetOwnVal* v = &it.node->v;
            if (v->first->key == *key) { v->second = (0); break; }
            std_red_black_tree_1_increment(&it);
        }
        cAssocArray_tGenInfoPtr_bool_Iterator_ctor(&end2, std_map_tGenInfoPtr_bool_end(D_00583900));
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
            std_tree_pair_tGenInfoPtr_value_compare_insert_one(res, D_00583900, &pv);
            NetGetObject(&h, D_00497578);
            if (h->owner == NetLocalId())
                cGenInfoObject_GenInfoUpdateCallback(NetLocalId(), D_00497578, -2);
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
        std_tree_pair_tGenInfoPtr_value_compare_begin(&t, D_00583900);
        it = t;
        while (cAssocArray_tGenInfoPtr_bool_Iterator_ctor(&end, std_map_tGenInfoPtr_bool_end(D_00583900)),
               NetOwn_Ne(&it, &end)) {
            NetOwnVal* v = &it.node->v;
            if (v->first->key == *key) { v->second = (1); break; }
            std_red_black_tree_1_increment(&it);
        }
        cAssocArray_tGenInfoPtr_bool_Iterator_ctor(&end2, std_map_tGenInfoPtr_bool_end(D_00583900));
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
            std_tree_pair_tGenInfoPtr_value_compare_insert_one(res, D_00583900, &pv);
            NetGetObject(&h, D_00497578);
            if (h->owner == NetLocalId())
                cGenInfoObject_GenInfoUpdateCallback(NetLocalId(), D_00497578, -2);
        }
    }
}
static inline void merge_flush_func_0043A420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043A420 */
