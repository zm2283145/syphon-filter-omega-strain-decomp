/*
 * Libs/SFOLib/Source/NPCInfoObject: 10 files, 004321D0-00432F50
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004321D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: NPCInfoObject.cc.
 */

#include "npc_types.h"

extern int cNPCInfoObject_m_NpcInfo1;
extern int cNPCInfoObject_m_NpcInfo2;
extern int cNPCInfoObject_m_NpcInfo3;
extern int cNPCInfoObject_m_NpcInfo4;
extern int cNPCInfoObject_m_NpcInfo5;
#if 0 /* merge_units */
extern char cNPCInfoObject_m_bCreated;
#endif /* merge_units */
extern char cNPCInfoObject_m_bCreated []; /* merge_units */
#define cNPCInfoObject_m_bCreated (*(char*)&cNPCInfoObject_m_bCreated) /* merge_units */

extern char cNPCInfoObject_m_bCreateNetVersion;
extern char D_00582788;
extern char D_00582790;
extern char D_00582798;

/* Resets the five NPC info slots (word and flag of each). */
void cNPCInfoObject_NPCInfoDeleteCallback(void) {
    cNPCInfoObject_m_NpcInfo1 = 0;
    cNPCInfoObject_m_NpcInfo2 = 0;
    cNPCInfoObject_m_NpcInfo3 = 0;
    cNPCInfoObject_m_NpcInfo4 = 0;
    cNPCInfoObject_m_NpcInfo5 = 0;
    cNPCInfoObject_m_bCreated = 0;
    cNPCInfoObject_m_bCreateNetVersion = 0;
    D_00582788 = 0;
    D_00582790 = 0;
    D_00582798 = 0;
}
#undef cNPCInfoObject_m_bCreated /* merge_units */
static inline void merge_flush_func_004321D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004321D0 */

/* merge_units: begin func_00432230 */
#pragma push /* merge_units */
#include "types.h"
#include "net_local_id.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma push
#pragma cplusplus on
struct Ent_2750 { int key; unsigned char b4; unsigned char b5; unsigned char arr[10]; };
extern "C" void cNPCInfoObject_DoPendingDisconnects(int d0, Ent_2750* tbl, int key); /* gsynth: defined below */
#pragma pop
#pragma cplusplus on
extern "C" {}
#pragma inline_depth(10)
struct C_432230 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual int v15();
};
typedef struct Obj_432230 { char pad[0x58]; C_432230* f58; } Obj_432230;
typedef struct T_432230 { int id; unsigned char b4; unsigned char b5; unsigned char b6; unsigned char b7; unsigned char b8; unsigned char b9; char padA[6]; } T_432230;
typedef struct P_432230 { int f0; int f4; char pad8[0x14]; T_432230* f1C; } P_432230;
typedef struct L_432230 { int x; } L_432230;
extern "C" {
#if 0 /* merge_units */
extern unsigned char cNPCInfoObject_m_bCreated;
#endif /* merge_units */
#define cNPCInfoObject_m_bCreated (*(unsigned char*)&cNPCInfoObject_m_bCreated) /* merge_units */


extern int cNPCInfoObject_m_nRefCount;
extern int cNPCInfoObject_DMEInstanceID1; extern int cNPCInfoObject_DMEInstanceID2; extern int cNPCInfoObject_DMEInstanceID3; extern int cNPCInfoObject_DMEInstanceID4; extern int cNPCInfoObject_DMEInstanceID5;
extern unsigned char D_005827A0; extern unsigned char D_005827A8; extern unsigned char D_005827B0; extern unsigned char D_005827B8; extern unsigned char D_005827C0;
int NetGetObject(P_432230** out, int key);
void cNPCInfoObject_Setup(L_432230* l);
void cNPCInfoObject_DoPendingAdds(L_432230* l, T_432230* t);
void cNPCInfoObject_DoPendingActivates(L_432230* l, T_432230* t, int key);
void cNPCInfoObject_DoPendingDeactivates(L_432230* l, T_432230* t, int key);
#if 0 /* merge_units */
void cNPCInfoObject_DoPendingOwnership(L_432230* l, T_432230* t, int key);
#endif /* merge_units */
struct Ent_2750_00432750; /* merge_units */
void cNPCInfoObject_DoPendingOwnership(int d0, Ent_2750_00432750* tbl, int key); /* merge_units */
namespace mu_func_00432230 { extern "C" void cNPCInfoObject_DoPendingOwnership(L_432230* l, T_432230* t, int key); } /* merge_units */
#define cNPCInfoObject_DoPendingOwnership mu_func_00432230::cNPCInfoObject_DoPendingOwnership /* merge_units */

void cNPCInfoObject_DoPendingActiveTerrain(L_432230* l, T_432230* t, int key);
#if 0 /* merge_units */
void cNPCInfoObject_DoPendingDisconnects(L_432230* l, T_432230* t, int key);
#endif /* merge_units */
void cNPCInfoObject_DoPendingDisconnects(int d0, Ent_2750* tbl, int key); /* merge_units */
namespace mu_func_00432230 { extern "C" void cNPCInfoObject_DoPendingDisconnects(L_432230* l, T_432230* t, int key); } /* merge_units */
#define cNPCInfoObject_DoPendingDisconnects mu_func_00432230::cNPCInfoObject_DoPendingDisconnects /* merge_units */



Obj_432230* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
T_432230* cNPCInfoObject_Find(int* id, int f);
void cNPCInfoObject_NPCInfoUpdateCallback(int unused, int key, int code);
}

void cNPCInfoObject_NPCInfoUpdateCallback(int unused, int key, int code)
{
    P_432230* p = 0;
    int r = NetGetObject(&p, key);
    if (cNPCInfoObject_m_NpcInfo2 && p && !r) {
        T_432230* t = p->f1C;
        if (code == -2 && p->f4 == NetLocalId()) {
            L_432230 lk;
            int i;
            if (!cNPCInfoObject_m_bCreated) cNPCInfoObject_Setup(&lk);
            cNPCInfoObject_m_nRefCount++;
            cNPCInfoObject_DoPendingAdds(&lk, t);
            cNPCInfoObject_DoPendingActivates(&lk, t, key);
            cNPCInfoObject_DoPendingDeactivates(&lk, t, key);
            cNPCInfoObject_DoPendingOwnership(&lk, t, key);
            cNPCInfoObject_DoPendingActiveTerrain(&lk, t, key);
            cNPCInfoObject_DoPendingDisconnects(&lk, t, key);
            for (i = 0; i < 29; i++, t++) {
                int id2;
                int id;
                if (t->id != -1 && t->b4 == NetLocalId()) {
                    id = t->id;
                    Obj_432230* o = nGobjManager_LookupGOBJ_cObjectIdR(&id);
                    if (o && o->f58 && !o->f58->v15()) {
                        id2 = t->id;
                        T_432230* e = cNPCInfoObject_Find(&id2, 0);
                        if (e) {
                            e->id = -1;
                            e->b4 = 0xFF;
                            e->b6 = 0;
                            e->b7 = 0;
                            e->b8 = 0;
                            e->b9 = 0;
                        }
                    }
                }
            }
            if (key == cNPCInfoObject_DMEInstanceID1) D_005827A0 = 1;
            if (key == cNPCInfoObject_DMEInstanceID2) D_005827A8 = 1;
            if (key == cNPCInfoObject_DMEInstanceID3) D_005827B0 = 1;
            if (key == cNPCInfoObject_DMEInstanceID4) D_005827B8 = 1;
            if (key == cNPCInfoObject_DMEInstanceID5) D_005827C0 = 1;
            cNPCInfoObject_m_nRefCount--;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNPCInfoObject_m_bCreated /* merge_units */
#undef cNPCInfoObject_DoPendingOwnership /* merge_units */
#undef cNPCInfoObject_DoPendingDisconnects /* merge_units */
static inline void merge_flush_func_00432230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00432230 */

/* merge_units: begin cNPCInfoObject_DoPendingDisconnects */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
struct Raw_2750 { int p; };

extern "C" {
void std_list_deleter_voidPtr_erase_listdeleter(int*, char*, int*);
Raw_2750 std_list_deleter_voidPtr_begin_void(void*);
#if 0 /* merge_units */
Raw_2750 std_list_tNPCInfoPtr_end(void*);
#endif /* merge_units */
void std_list_tNPCInfoPtr_end(Iter* out, Tree* t); /* merge_units */
namespace mu_cNPCInfoObject_DoPendingDisconnects { extern "C" Raw_2750 std_list_tNPCInfoPtr_end(void*); } /* merge_units */
#define std_list_tNPCInfoPtr_end mu_cNPCInfoObject_DoPendingDisconnects::std_list_tNPCInfoPtr_end /* merge_units */

#if 0 /* merge_units */
void std_list_tNPCInfoPtr_generic_iterator_ctor(char**, const Raw_2750&);
#endif /* merge_units */
Word* std_list_tNPCInfoPtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_cNPCInfoObject_DoPendingDisconnects { extern "C" void std_list_tNPCInfoPtr_generic_iterator_ctor(char**, const Raw_2750&); } /* merge_units */
#define std_list_tNPCInfoPtr_generic_iterator_ctor mu_cNPCInfoObject_DoPendingDisconnects::std_list_tNPCInfoPtr_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
void cLListIterator_tNPCInfoPtr_ctor(char**, const Raw_2750&);
#endif /* merge_units */
Word* cLListIterator_tNPCInfoPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_cNPCInfoObject_DoPendingDisconnects { extern "C" void cLListIterator_tNPCInfoPtr_ctor(char**, const Raw_2750&); } /* merge_units */
#define cLListIterator_tNPCInfoPtr_ctor mu_cNPCInfoObject_DoPendingDisconnects::cLListIterator_tNPCInfoPtr_ctor /* merge_units */

void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(int*, char**);
extern char D_00582B30;
extern unsigned char cDME_m_bIsHost;
extern unsigned char cDME_m_bIsMultiplayer;
}
#define Begin_2750(o) std_list_tNPCInfoPtr_generic_iterator_ctor(o, std_list_deleter_voidPtr_begin_void(&D_00582B30))
#define End_2750(o) cLListIterator_tNPCInfoPtr_ctor(o, std_list_tNPCInfoPtr_end(&D_00582B30))
static inline unsigned char IsHost_2510() { if (cDME_m_bIsMultiplayer) return cDME_m_bIsHost; return 1; }
extern "C" void cNPCInfoObject_DoPendingDisconnects(int d0, Ent_2750* tbl, int key) {
  if (IsHost_2510() && *(int*)&D_00582B30) {
    char* end;
    {
        char* e;
        char* n;
        char* cur;
        char* it;
        Begin_2750(&it);
        n = it;
        while ((End_2750(&end), n != end)) {
            Ent_2750* f;
            e = F_(n, 0x8, char*);
            cur = n;
            n = F_(n, 0x4, char*);
            f = 0;
            if (key == F_(e, 0x10, int)) {
                int i; for (i = 0; i != 29; i++) if (tbl[i].key == F_(e, 0x0, int)) { f = &tbl[i]; break; }
                if (f) {
                    if (f->b4 != 0xFF) { f->b4 = F_(e, 0x4, unsigned char); f->b5 = 0xFF; }
                    else f->b5 = F_(e, 0x4, unsigned char);
                    f->arr[F_(e, 0x5, unsigned char)] = 0;
                }
                {
                    AllocGuard g;
                    cMemMan_Deallocate(0, e, "NPCInfoObject.cc", 0x78B);
                }
                {
                    char* c;
                    int res;
                    int pos;
                    c = cur;
                    std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&pos, &c);
                    std_list_deleter_voidPtr_erase_listdeleter(&res, &D_00582B30, &pos);
                }
            }
        }
    }
}
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00432510(void) {}
#undef std_list_tNPCInfoPtr_end /* merge_units */
#undef std_list_tNPCInfoPtr_generic_iterator_ctor /* merge_units */
#undef cLListIterator_tNPCInfoPtr_ctor /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cNPCInfoObject_DoPendingDisconnects */

/* merge_units: begin func_00432720 */
#pragma push /* merge_units */
Word* cLListIterator_tNPCInfoPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_tNPCInfoPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_tNPCInfoPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_00432720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00432720 */

/* merge_units: begin func_00432750 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Ent_2750_00432750 { int key; unsigned char b4; unsigned char b5; char pad[10]; };
extern "C" {
#if 0 /* merge_units */
void cMemMan_Deallocate(int, void*, char*, int);
#endif /* merge_units */
namespace mu_func_00432750 { extern "C" void cMemMan_Deallocate(int, void*, char*, int); } /* merge_units */
#define cMemMan_Deallocate mu_func_00432750::cMemMan_Deallocate /* merge_units */

#if 0 /* merge_units */
Raw_2750 std_list_tNPCInfoPtr_end(void*);
#endif /* merge_units */
namespace mu_func_00432750 { extern "C" Raw_2750 std_list_tNPCInfoPtr_end(void*); } /* merge_units */
#define std_list_tNPCInfoPtr_end mu_func_00432750::std_list_tNPCInfoPtr_end /* merge_units */

#if 0 /* merge_units */
void std_list_tNPCInfoPtr_generic_iterator_ctor(char**, const Raw_2750&);
#endif /* merge_units */
namespace mu_func_00432750 { extern "C" void std_list_tNPCInfoPtr_generic_iterator_ctor(char**, const Raw_2750&); } /* merge_units */
#define std_list_tNPCInfoPtr_generic_iterator_ctor mu_func_00432750::std_list_tNPCInfoPtr_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
void cLListIterator_tNPCInfoPtr_ctor(char**, const Raw_2750&);
#endif /* merge_units */
namespace mu_func_00432750 { extern "C" void cLListIterator_tNPCInfoPtr_ctor(char**, const Raw_2750&); } /* merge_units */
#define cLListIterator_tNPCInfoPtr_ctor mu_func_00432750::cLListIterator_tNPCInfoPtr_ctor /* merge_units */

extern char D_004BFCA0;
extern char D_00582B10;
}
#undef Begin_2750 /* merge_units */
#define Begin_2750(o) std_list_tNPCInfoPtr_generic_iterator_ctor(o, std_list_deleter_voidPtr_begin_void(&D_00582B10))
#undef End_2750 /* merge_units */
#define End_2750(o) cLListIterator_tNPCInfoPtr_ctor(o, std_list_tNPCInfoPtr_end(&D_00582B10))
extern "C" void cNPCInfoObject_DoPendingOwnership(int d0, Ent_2750_00432750* tbl, int key) {
    char* end;
    {
        char* e;
        char* n;
        char* cur;
        char* it;
        Begin_2750(&it);
        n = it;
        while ((End_2750(&end), n != end)) {
            Ent_2750_00432750* f;
            e = F_(n, 0x8, char*);
            cur = n;
            n = F_(n, 0x4, char*);
            f = 0;
            if (key == F_(e, 0x10, int)) {
                int i; for (i = 0; i != 29; i++) if (tbl[i].key == F_(e, 0x0, int)) { f = &tbl[i]; break; }
                if (f) {
                    f->b4 = F_(e, 0x4, unsigned char);
                    f->b5 = F_(e, 0x5, unsigned char);
                }
                {
                    AllocGuard g;
                    cMemMan_Deallocate(0, e, &D_004BFCA0, 0x74F);
                }
                {
                    char* c;
                    int res;
                    int pos;
                    c = cur;
                    std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&pos, &c);
                    std_list_deleter_voidPtr_erase_listdeleter(&res, &D_00582B10, &pos);
                }
            }
        }
    }
}
#undef cMemMan_Deallocate /* merge_units */
#undef std_list_tNPCInfoPtr_end /* merge_units */
#undef std_list_tNPCInfoPtr_generic_iterator_ctor /* merge_units */
#undef cLListIterator_tNPCInfoPtr_ctor /* merge_units */
static inline void merge_flush_func_00432750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00432750 */

/* merge_units: begin func_00432910 */
#pragma push /* merge_units */
#pragma cplusplus on
namespace npc_pending {
#include "types.h"
#include "alloc_guard.h"
extern "C" {
#include "net_local_id.h"
#include "npc_info_rec.h"
}
#include "npc_info_purge.h"
DEFINE_NPC_INFO_PURGE(cNPCInfoObject_DoPendingDeactivates, D_00582AD0, 0, 0x71E)
} /* namespace npc_pending */
static inline void merge_flush_func_00432910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00432910 */

/* merge_units: begin func_00432B10 */
#pragma push /* merge_units */
#pragma cplusplus on
namespace npc_pending {
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
struct Raw_2B10 { int p; };
struct Ent_2B10 { int key; unsigned char b4, b5, b6, b7, b8, b9; char pad[6]; };
extern "C" {
void cMemMan_Deallocate(int, void*, char*, int);
#if 0 /* merge_units */
void std_list_deleter_voidPtr_erase_listdeleter(int*, char*, int*);
#endif /* merge_units */
namespace mu_func_00432B10 { extern "C" void std_list_deleter_voidPtr_erase_listdeleter(int*, char*, int*); } /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter mu_func_00432B10::std_list_deleter_voidPtr_erase_listdeleter /* merge_units */

#if 0 /* merge_units */
Raw_2B10 std_list_deleter_voidPtr_begin_void(void*);
#endif /* merge_units */
namespace mu_func_00432B10 { extern "C" Raw_2B10 std_list_deleter_voidPtr_begin_void(void*); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_func_00432B10::std_list_deleter_voidPtr_begin_void /* merge_units */

#if 0 /* merge_units */
Raw_2B10 std_list_tNPCInfoPtr_end(void*);
#endif /* merge_units */
namespace mu_func_00432B10 { extern "C" Raw_2B10 std_list_tNPCInfoPtr_end(void*); } /* merge_units */
#define std_list_tNPCInfoPtr_end mu_func_00432B10::std_list_tNPCInfoPtr_end /* merge_units */

#if 0 /* merge_units */
void std_list_tNPCInfoPtr_generic_iterator_ctor(char**, const Raw_2B10&);
#endif /* merge_units */
namespace mu_func_00432B10 { extern "C" void std_list_tNPCInfoPtr_generic_iterator_ctor(char**, const Raw_2B10&); } /* merge_units */
#define std_list_tNPCInfoPtr_generic_iterator_ctor mu_func_00432B10::std_list_tNPCInfoPtr_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
void cLListIterator_tNPCInfoPtr_ctor(char**, const Raw_2B10&);
#endif /* merge_units */
namespace mu_func_00432B10 { extern "C" void cLListIterator_tNPCInfoPtr_ctor(char**, const Raw_2B10&); } /* merge_units */
#define cLListIterator_tNPCInfoPtr_ctor mu_func_00432B10::cLListIterator_tNPCInfoPtr_ctor /* merge_units */

#if 0 /* merge_units */
void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(int*, char**);
#endif /* merge_units */
namespace mu_func_00432B10 { extern "C" void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(int*, char**); } /* merge_units */
#define std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR mu_func_00432B10::std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR /* merge_units */

#if 0 /* merge_units */
int cNPCInfoObject_Find(int*, int);
#endif /* merge_units */
namespace mu_func_00432B10 { extern "C" int cNPCInfoObject_Find(int*, int); } /* merge_units */
#define cNPCInfoObject_Find mu_func_00432B10::cNPCInfoObject_Find /* merge_units */

#if 0 /* merge_units */
extern char D_004BFCA0;
#endif /* merge_units */
#define D_004BFCA0 (*(char*)&D_004BFCA0) /* merge_units */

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
#undef std_list_deleter_voidPtr_erase_listdeleter /* merge_units */
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_tNPCInfoPtr_end /* merge_units */
#undef std_list_tNPCInfoPtr_generic_iterator_ctor /* merge_units */
#undef cLListIterator_tNPCInfoPtr_ctor /* merge_units */
#undef std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR /* merge_units */
#undef cNPCInfoObject_Find /* merge_units */
#undef D_004BFCA0 /* merge_units */
} /* namespace npc_pending */
static inline void merge_flush_func_00432B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00432B10 */

/* merge_units: begin func_00432D00 */
#pragma push /* merge_units */
#pragma cplusplus on
namespace npc_pending {
extern "C" {}
typedef struct Ent_2D00 { int key; char pad[0xC]; int f10; } Ent_2D00;
typedef struct Node_2D00 { char pad[0xC]; Ent_2D00* e; unsigned char flag; } Node_2D00;
struct It_2D00 { Node_2D00* node; It_2D00() {} };
extern "C" {
extern char D_00582B50[];
#if 0 /* merge_units */
extern char D_004BFCA0[];
#endif /* merge_units */
#define D_004BFCA0 ((char*)&D_004BFCA0) /* merge_units */


void cMemMan_Deallocate(int pool, void* p, char* file, int line);

#if 0 /* merge_units */
void std_tree_pair_tNPCInfoPtr_value_compare_begin(It_2D00* r, void* map);
#endif /* merge_units */
void std_tree_pair_tNPCInfoPtr_value_compare_begin(Iter* out, Tree* t); /* merge_units */
namespace mu_func_00432D00 { extern "C" void std_tree_pair_tNPCInfoPtr_value_compare_begin(It_2D00* r, void* map); } /* merge_units */
#define std_tree_pair_tNPCInfoPtr_value_compare_begin mu_func_00432D00::std_tree_pair_tNPCInfoPtr_value_compare_begin /* merge_units */

#if 0 /* merge_units */
It_2D00 std_map_tNPCInfoPtr_bool_end(void* map);
#endif /* merge_units */
void std_map_tNPCInfoPtr_bool_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_00432D00 { extern "C" It_2D00 std_map_tNPCInfoPtr_bool_end(void* map); } /* merge_units */
#define std_map_tNPCInfoPtr_bool_end mu_func_00432D00::std_map_tNPCInfoPtr_bool_end /* merge_units */

#if 0 /* merge_units */
void cAssocArray_tNPCInfoPtr_bool_Iterator_ctor(It_2D00* r, const It_2D00& s);
#endif /* merge_units */
Word* cAssocArray_tNPCInfoPtr_bool_Iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_00432D00 { extern "C" void cAssocArray_tNPCInfoPtr_bool_Iterator_ctor(It_2D00* r, const It_2D00& s); } /* merge_units */
#define cAssocArray_tNPCInfoPtr_bool_Iterator_ctor mu_func_00432D00::cAssocArray_tNPCInfoPtr_bool_Iterator_ctor /* merge_units */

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
#undef D_004BFCA0 /* merge_units */
#undef std_tree_pair_tNPCInfoPtr_value_compare_begin /* merge_units */
#undef std_map_tNPCInfoPtr_bool_end /* merge_units */
#undef cAssocArray_tNPCInfoPtr_bool_Iterator_ctor /* merge_units */
} /* namespace npc_pending */
static inline void merge_flush_func_00432D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00432D00 */

/* merge_units: begin func_00432F20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: NPCInfoObject.cc.
 */


Word* cAssocArray_tNPCInfoPtr_bool_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_map_tNPCInfoPtr_bool_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

void std_tree_pair_tNPCInfoPtr_value_compare_begin(Iter* out, Tree* t) {
    out->p = t->leftmost;
}
static inline void merge_flush_func_00432F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00432F20 */

/* merge_units: begin func_00432F50 */
#pragma push /* merge_units */
#pragma cplusplus on
namespace npc_pending {
extern "C" {}DEFINE_NPC_INFO_PURGE(cNPCInfoObject_DoPendingActivates, D_00582AB0, 1, 0x683)
} /* namespace npc_pending */
static inline void merge_flush_func_00432F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00432F50 */
