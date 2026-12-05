/*
 * Libs/SFOLib/Source/NPCInfoObject: 2 files, 00432B10-00432D00
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00432B10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
struct Raw_2B10 { int p; };
struct Ent_2B10 { int key; unsigned char b4, b5, b6, b7, b8, b9; char pad[6]; };
extern "C" {
void cMemMan_Deallocate(int, void*, char*, int);
void std_list_deleter_voidPtr_erase_listdeleter(int*, char*, int*);
Raw_2B10 std_list_deleter_voidPtr_begin_void(void*);
Raw_2B10 std_list_tNPCInfoPtr_end(void*);
void std_list_tNPCInfoPtr_generic_iterator_ctor(char**, const Raw_2B10&);
void cLListIterator_tNPCInfoPtr_ctor(char**, const Raw_2B10&);
void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(int*, char**);
int cNPCInfoObject_Find(int*, int);
extern char D_004BFCA0;
extern char D_00582AF0;
}
#define Begin_2B10(o) std_list_tNPCInfoPtr_generic_iterator_ctor(o, std_list_deleter_voidPtr_begin_void(&D_00582AF0))
#define End_2B10(o) cLListIterator_tNPCInfoPtr_ctor(o, std_list_tNPCInfoPtr_end(&D_00582AF0))
extern "C" void cNPCInfoObject_DoPendingAdds(int d0, Ent_2B10* tbl) {
    int k[1];
    char* end;
    {
        Ent_2B10* e;
        char* n;
        char* cur;
        char* it;
        Begin_2B10(&it);
        n = it;
        while ((End_2B10(&end), n != end)) {
            e = F_(n, 0x8, Ent_2B10*);
            cur = n;
            n = F_(n, 0x4, char*);
            k[0] = e->key;
            if (!cNPCInfoObject_Find(k, 0)) {
                int i;
                for (i = 0; i < 29; i++) if (tbl[i].key == -1) break;
                if (i < 29) {
                    Ent_2B10* t = &tbl[i];
                    t->key = e->key;
                    t->b4 = e->b4;
                    t->b5 = e->b5;
                    t->b6 = e->b6;
                    t->b7 = e->b7;
                    t->b8 = e->b8;
                    t->b9 = e->b9;
                    {
                        AllocGuard g;
                        cMemMan_Deallocate(0, e, &D_004BFCA0, 0x6EC);
                    }
                    {
                        char* c;
                        int res;
                        int pos;
                        c = cur;
                        std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&pos, &c);
                        std_list_deleter_voidPtr_erase_listdeleter(&res, &D_00582AF0, &pos);
                    }
                }
            }
        }
    }
}
static inline void merge_flush_func_00432B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00432B10 */

/* merge_units: begin func_00432D00 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
#include "net_local_id.h"
#define cNPCInfoObject_Find cNPCInfoObject_Find__mu_func_00432D00 /* merge_units */
#include "npc_info_rec.h"
#undef cNPCInfoObject_Find /* merge_units */
#define cNPCInfoObject_Find(a0, a1) ((NpcInfoRec *)cNPCInfoObject_Find((int *)(a0), (int)(a1))) /* merge_units */
}
typedef struct Ent_2D00 { int key; char pad[0xC]; int f10; } Ent_2D00;
typedef struct Node_2D00 { char pad[0xC]; Ent_2D00* e; unsigned char flag; } Node_2D00;
struct It_2D00 { Node_2D00* node; It_2D00() {} };
extern "C" {
extern char D_00582B50[];
#if 0 /* merge_units */
extern char D_004BFCA0[];
#endif /* merge_units */
#define D_004BFCA0 ((char*)&D_004BFCA0) /* merge_units */

#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */

void std_tree_pair_tNPCInfoPtr_value_compare_begin(It_2D00* r, void* map);
It_2D00 std_map_tNPCInfoPtr_bool_end(void* map);
void cAssocArray_tNPCInfoPtr_bool_Iterator_ctor(It_2D00* r, const It_2D00& s);
void std_red_black_tree_1_increment(It_2D00* it);
void std_tree_pair_tNPCInfoPtr_value_compare_erase(void* map, Node_2D00** n);
}
static inline unsigned char Ne_2D00(It_2D00* a, It_2D00* b) { return !(a->node == b->node); }
extern "C" void cNPCInfoObject_DoPendingActiveTerrain(void* self, NpcInfoRec* arr, int key)
{
    It_2D00 it;
    It_2D00 end;
    It_2D00 b;
    Node_2D00* cur; NpcInfoRec* found; unsigned char flag; Ent_2D00* e;
    std_tree_pair_tNPCInfoPtr_value_compare_begin(&b, D_00582B50);
    it = b;
    while (cAssocArray_tNPCInfoPtr_bool_Iterator_ctor(&end, std_map_tNPCInfoPtr_bool_end(D_00582B50)), Ne_2D00(&it, &end)) {
        cur = it.node;
        e = cur->e;
        flag = cur->flag;
        found = 0;
        std_red_black_tree_1_increment(&it);
        if (key == e->f10) {
            int i;
            for (i = 0; i != 29; i++) {
                if (e->key == arr[i].key) { found = &arr[i]; break; }
            }
            if (found) found->aA[NetLocalId()] = flag;
            {
                AllocGuard g;
                cMemMan_Deallocate(0, e, D_004BFCA0, 0x6B6);
            }
            {
                Node_2D00* c = cur;
                std_tree_pair_tNPCInfoPtr_value_compare_erase(D_00582B50, &c);
            }
        }
    }
}
#undef cNPCInfoObject_Find /* merge_units */
#undef D_004BFCA0 /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_00432D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00432D00 */
