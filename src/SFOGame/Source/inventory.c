/*
 * SFOGame/Source/inventory: 21 files, 00470200-00471960
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00470200 */
#pragma push /* merge_units */
#pragma optimize_for_size on
#include "types.h"
#include "scriptUtils_types.h"

extern void cInventory_RegisterItem(const char* id, const char* name);

/* Script native: cInventory::RegisterItem(id, name). */
int Script_cInventory__RegisterItem(ScriptArg* args) {
    const char* volatile id;
    const char* volatile name;
    name = (const char*)args[1].p;
    id = (const char*)args[0].p;
    cInventory_RegisterItem(id, name);
    return 0;
}
#pragma pop /* merge_units */
/* merge_units: end func_00470200 */

/* merge_units: begin func_00470240 */
#pragma push /* merge_units */
#pragma optimize_for_size on
/*
 * Matched functions (byte-identical with the retail executable).
 * The two localized names come from the same inventory record used by the item registry.
 */

typedef struct InventoryItemDef { int key; int longNameKey; char name[0x20]; void* model; } InventoryItemDef;

extern InventoryItemDef* D_00587FF8; /* 44-byte entries */
extern int nGlobalization_GetString_int(int id);

/* Localized text for the second id of entry `index`. */
int cInventory_GetLongName(int index) {
    InventoryItemDef* entry;

    entry = D_00587FF8 + index;
    return nGlobalization_GetString_int(entry->longNameKey);
}

/* Localized text for the first id of entry `index`. */
int cInventory_GetShortName(int index) {
    InventoryItemDef* table;
    int id;

    table = D_00587FF8;
    id = table[index].key;
    return nGlobalization_GetString_int(id);
}
#pragma pop /* merge_units */
/* merge_units: end func_00470240 */

/* merge_units: begin func_004702A0 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);

#pragma cplusplus on
extern "C" {
extern int D_00587FF4;
#if 0 /* merge_units */
extern InventoryItemDef* D_00587FF8;
#endif /* merge_units */
extern InventoryItemDef* D_00587FF8;

extern char D_00587FF0[];
void ActorModel_Release(void*);
struct PtrVec;
void std_vector_deleter_tRecord_clear(struct PtrVec*);
}


static inline void Pt2_Free(void* p) {
    AllocGuard g;
    cMemMan_Deallocate(0, p, "inventory.cc", 0xD8);
}
#pragma opt_strength_reduction off
extern "C" void cInventory_UnloadShapes(void) {
    int i;
    for (i = 0; i < D_00587FF4; i++) {
        ActorModel_Release(D_00587FF8[i].model);
        Pt2_Free(D_00587FF8[i].model);
    }
    std_vector_deleter_tRecord_clear((struct PtrVec*)D_00587FF0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_00587FF8 /* merge_units */
static inline void merge_flush_func_004702A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004702A0 */

/* merge_units: begin func_004703B0 */
#pragma push /* merge_units */

extern void* g_WeaponDatabase;
#if 0 /* merge_units */
extern InventoryItemDef* D_00587FF8;
#endif /* merge_units */


extern void cWeaponDB_LoadGun(void* m, void* a, void* b, int c, int d, int e, int f);
#pragma push
#pragma opt_strength_reduction off
void cInventory_LoadShapes(void)
{
    void* m = g_WeaponDatabase;
    int i;
    for (i = 0; i < D_00587FF4; i++) cWeaponDB_LoadGun(m, D_00587FF8[i].name, &D_00587FF8[i].model, -1, 0, 0, 0);
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef D_00587FF8 /* merge_units */
static inline void merge_flush_func_004703B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004703B0 */

/* merge_units: begin func_00470450 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
typedef struct InventoryItem { int nameHash; int keyHash; char name[0x20]; int unk28; } InventoryItem;
typedef union E_00471290 { InventoryItem w; struct { float f[11]; } c; } E_00471290;
typedef struct ItemRegTable_Append_V { unsigned int cap; unsigned int count; E_00471290* data; } InvVector;
#pragma pop
#if 0 /* merge_units */
extern InvVector D_00587FF0;
#endif /* merge_units */
extern char D_00587FF0 []; /* merge_units */
#define D_00587FF0 (*(InvVector*)&D_00587FF0) /* merge_units */

char D_004C3358[] = "D_%s"; /* key format */
extern char* Libc_Strcpy(char* dst, const char* src);         /* Libc_Strcpy */
extern int sprintf(char* buf, const char* fmt, ...);      /* sprintf */
extern int nGlobalization_GetStringIndex(const char* s);                        /* string hash */
extern void ItemRegTable_Append(struct ItemRegTable_Append_V* v, union E_00471290* pos, unsigned int n, const union E_00471290* value);

/* Registers an inventory item under name (hashes of the id and of its formatted key). */
void cInventory_RegisterItem(const char* id, const char* name)
{
    E_00471290 item;
    char key[0x20];
    item.w.unk28 = 0;
    Libc_Strcpy(item.w.name, name);
    sprintf(key, D_004C3358, id);
    item.w.nameHash = nGlobalization_GetStringIndex(id);
    item.w.keyHash = nGlobalization_GetStringIndex(key);
    ItemRegTable_Append(&D_00587FF0, D_00587FF0.data + D_00587FF0.count, 1, &item);
}
#undef D_00587FF0 /* merge_units */
static inline void merge_flush_func_00470450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00470450 */

/* merge_units: begin func_004704F0 */
#pragma push /* merge_units */
#include "types.h"

/* ItemInv_Any */
typedef struct Pt2_Item { int id; int count; } Pt2_Item;
typedef struct Pt2_ItemInv { int pad0; int n; Pt2_Item* items; } Pt2_ItemInv;

#pragma opt_strength_reduction off
int ItemInv_Any(Pt2_ItemInv* inv) {
    int i;
    for (i = 0; i < *(volatile int*)&inv->n; i++) {
        if (inv->items[i].count) return 1;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004704F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004704F0 */

/* merge_units: begin func_00470560 */
#pragma push /* merge_units */
/* cInventory_GetCount_int */


static inline Pt2_Item* Find(Pt2_ItemInv* inv, int id) {
    int i;
    for (i = 0; i < *(volatile int*)&inv->n; i++) {
        if (id == inv->items[i].id) return &inv->items[i];
    }
    return 0;
}
#pragma opt_strength_reduction off
int cInventory_GetCount_int(Pt2_ItemInv* inv, int id) {
    Pt2_Item* e = Find(inv, id);
    return e ? e->count : 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00470560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00470560 */

/* merge_units: begin func_004705D0 */
#pragma push /* merge_units */
/* cInventory_GetCount_charP */

extern int D_00587FF4;
extern InventoryItemDef* D_00587FF8;
extern int nGlobalization_GetStringIndex(const char*);
static inline int Pt2_FindDef(int key) {
    int i;
    for (i = 0; i < D_00587FF4; i++) {
        if (key == D_00587FF8[i].key) return i;
    }
    return -1;
}

#pragma opt_strength_reduction off
int cInventory_GetCount_charP(Pt2_ItemInv* inv, char* name) {
    int idx = Pt2_FindDef(nGlobalization_GetStringIndex(name));
    if (idx > -1) {
        int i;
        for (i = 0; i < *(volatile int*)&inv->n; i++) {
            if (idx == inv->items[i].id) return inv->items[i].count;
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004705D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004705D0 */

/* merge_units: begin func_004706C0 */
#pragma push /* merge_units */
typedef struct InvPair_h5 { int item; int count; } InvPair_h5;
typedef struct Inventory_h5 {
    int unk0;
    volatile int size;  /* 0x04 */
    InvPair_h5* data;   /* 0x08 */
    int unkC;
    void* owner;        /* 0x10 */
} Inventory_h5;
typedef struct InvMsg_h5 {
    void* vtable;
    char base[0x18];
    int kind;            /* 0x1C */
    unsigned char b20;   /* 0x20 */
    char pad21[3];
    short item;          /* 0x24 */
    unsigned char count; /* 0x26 */
    unsigned char added; /* 0x27 */
} InvMsg_h5;
extern unsigned char cDME_m_bIsMultiplayer;
extern char D_00587FC0[];
extern void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern void cNetInventoryMsg_dtor();
#endif /* merge_units */
void* cNetInventoryMsg_dtor(void* self, short deleteFlag); /* merge_units */

#if 0 /* merge_units */
extern void cNetInventoryMsg_Clone();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct MsgCloneObj; /* merge_units */
#pragma pop /* merge_units */
struct MsgCloneObj* cNetInventoryMsg_Clone(struct MsgCloneObj* self); /* merge_units */
#define cNetInventoryMsg_Clone(a0) ((void)cNetInventoryMsg_Clone((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void cNetInventoryMsg_Pack();
#endif /* merge_units */
void cNetInventoryMsg_Pack(); /* merge_units */

#if 0 /* merge_units */
extern void cNetInventoryMsg_v05();
#endif /* merge_units */
int cNetInventoryMsg_v05(); /* merge_units */

extern void cNetMsg_Pack();
void * const D_004E1AC0[8] = { (void*)0x0, (void*)0x0, (void*)cNetInventoryMsg_dtor, (void*)cNetInventoryMsg_Clone, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cNetInventoryMsg_Pack, (void*)cNetInventoryMsg_v05 };
extern char cNetMsg_vtable[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(InvMsg_h5* msg, void* name);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */

extern void QueueMessage_cMessageR_cSystemP_int(InvMsg_h5* msg, void* target, int flags);
extern void* cMessage_dtor(void* msg, short flags);
#if 0 /* merge_units */
extern void std_vector_imp_tItem_insert(Inventory_h5* inv, InvPair_h5* pos, int n, InvPair_h5* val);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct std_vector_imp_tItem_insert_V; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct E_00470E10; /* merge_units */
#pragma pop /* merge_units */
void std_vector_imp_tItem_insert(struct std_vector_imp_tItem_insert_V* v, struct E_00470E10* pos, unsigned int n, const struct E_00470E10* value); /* merge_units */
#define std_vector_imp_tItem_insert(a0, a1, a2, a3) (std_vector_imp_tItem_insert((void *)(a0), (void *)(a1), (unsigned int)(a2), (void *)(a3))) /* merge_units */

#pragma opt_strength_reduction off
int cInventory_Remove_int_int_bool(Inventory_h5* inv, int item, int n, int silent)
{
    int i;
    if (item > -1)
    for (i = 0; i < inv->size; i++) {
        if (item == inv->data[i].item) {
            int removed = n;
            if (n < inv->data[i].count) {
                inv->data[i].count -= n;
            } else {
                removed = inv->data[i].count;
                inv->data[i].count = 0;
            }
            if (cDME_m_bIsMultiplayer && !silent) {
                InvMsg_h5 msg;
                cMessage_ctor_cMessageNameR(&msg, D_00587FC0);
                msg.vtable = ((char*)D_004E1AC0);
                msg.b20 = 4;
                msg.kind = 0x40;
                msg.item = item;
                msg.count = n;
                msg.added = 0;
                QueueMessage_cMessageR_cSystemP_int(&msg, inv->owner, 0);
                msg.vtable = cNetMsg_vtable;
                cMessage_dtor(&msg, 0);
            }
            return removed;
        }
    }
    return 0;
}
#pragma opt_strength_reduction reset
/* merge_units: generate this block's code under its own pragmas */
#undef cNetInventoryMsg_Clone /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef std_vector_imp_tItem_insert /* merge_units */
static inline void merge_flush_func_004706C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004706C0 */

/* merge_units: begin func_00470800 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR_PV(cNetInventoryMsg_dtor, D_004E1AC0, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00470800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00470800 */

/* merge_units: begin func_00470870 */
#pragma push /* merge_units */
extern void* const D_004E1AC0[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(InvMsg_h5* msg, void* name);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern void std_vector_imp_tItem_insert(Inventory_h5* inv, InvPair_h5* pos, int n, InvPair_h5* val);
#endif /* merge_units */
#define std_vector_imp_tItem_insert(a0, a1, a2, a3) (std_vector_imp_tItem_insert((void *)(a0), (void *)(a1), (unsigned int)(a2), (void *)(a3))) /* merge_units */

#pragma opt_strength_reduction off
void cInventory_Add_int_int_bool(Inventory_h5* inv, int item, int n, int silent)
{
    int i;
    InvPair_h5 pair;
    if (item <= -1) {
        return;
    }
    for (i = 0; i < inv->size; i++) {
        if (item == inv->data[i].item) {
            inv->data[i].count += n;
            return;
        }
    }
    pair.item = item;
    pair.count = n;
    std_vector_imp_tItem_insert(inv, &inv->data[inv->size], 1, &pair);
    if (cDME_m_bIsMultiplayer && !silent) {
        InvMsg_h5 msg;
        cMessage_ctor_cMessageNameR(&msg, D_00587FC0);
        msg.vtable = ((char*)D_004E1AC0);
        msg.b20 = 4;
        msg.kind = 0x40;
        msg.item = item;
        msg.count = n;
        msg.added = 1;
        QueueMessage_cMessageR_cSystemP_int(&msg, inv->owner, 0);
        msg.vtable = cNetMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
}
#pragma opt_strength_reduction reset
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef std_vector_imp_tItem_insert /* merge_units */
static inline void merge_flush_func_00470870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00470870 */

/* merge_units: begin func_004709C0 */
#pragma push /* merge_units */
/* cInventory_Remove_charP_int */

#if 0 /* merge_units */
extern void cInventory_Remove_int_int_bool(void*, int, int, int);
#endif /* merge_units */
#define cInventory_Remove_int_int_bool(a0, a1, a2, a3) ((void)cInventory_Remove_int_int_bool((void *)(a0), (a1), (a2), (a3))) /* merge_units */


#pragma opt_strength_reduction off
void cInventory_Remove_charP_int(void* inv, char* name, int n) {
    cInventory_Remove_int_int_bool(inv, Pt2_FindDef(nGlobalization_GetStringIndex(name)), n, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cInventory_Remove_int_int_bool /* merge_units */
static inline void merge_flush_func_004709C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004709C0 */

/* merge_units: begin func_00470A70 */
#pragma push /* merge_units */
/* cInventory_Add_charP_int */

#if 0 /* merge_units */
extern void cInventory_Add_int_int_bool(void*, int, int, int);
#endif /* merge_units */
#define cInventory_Add_int_int_bool(a0, a1, a2, a3) (cInventory_Add_int_int_bool((void *)(a0), (a1), (a2), (a3))) /* merge_units */






#pragma opt_strength_reduction off
void cInventory_Add_charP_int(void* inv, char* name, int n) {
    cInventory_Add_int_int_bool(inv, Pt2_FindDef(nGlobalization_GetStringIndex(name)), n, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cInventory_Add_int_int_bool /* merge_units */
static inline void merge_flush_func_00470A70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00470A70 */

/* merge_units: begin func_00470B20 */
#pragma push /* merge_units */
extern char* cNetMsg_sBuffPtr;
static inline short R16_00470B20(void) { unsigned char lo = *cNetMsg_sBuffPtr++; unsigned char hi = *cNetMsg_sBuffPtr++; return lo + (hi << 8); }
static inline int R32_00470B20(void) { unsigned short lo = R16_00470B20(); return lo + ((unsigned short)R16_00470B20() << 16); }
static inline float RF_00470B20(void) { int i = R32_00470B20(); return *(float*)&i; }
static inline char R8_00470B20(void) { return *cNetMsg_sBuffPtr++; }
typedef struct M_00470B20 { void* vtable; char pad[0x20]; short a; char b; char c; char pad28[8]; } M_00470B20;
typedef struct T_00470B20 { char pad[0x3528]; void* mgr; } T_00470B20;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(M_00470B20* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */





#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */





#if 0 /* merge_units */
extern void cInventory_Add_int_int_bool(void* mgr, int a, int b, int c);
#endif /* merge_units */
#define cInventory_Add_int_int_bool(a0, a1, a2, a3) (cInventory_Add_int_int_bool((void *)(a0), (a1), (a2), (a3))) /* merge_units */





#if 0 /* merge_units */
extern void cInventory_Remove_int_int_bool(void* mgr, int a, int b, int c);
#endif /* merge_units */
#define cInventory_Remove_int_int_bool(a0, a1, a2, a3) ((void)cInventory_Remove_int_int_bool((void *)(a0), (a1), (a2), (a3))) /* merge_units */





static inline void Read_00470B20(M_00470B20* m) { m->a = R16_00470B20(); m->b = R8_00470B20(); m->c = R8_00470B20(); }
void cNetInventoryMsg_NetReceive(T_00470B20* t) {
    M_00470B20 m;
    cMessage_ctor_cMessageNameR(&m, D_00587FC0);
    m.vtable = ((char*)D_004E1AC0);
    Read_00470B20(&m);
    if (t) {
        if (m.c) cInventory_Add_int_int_bool(t->mgr, m.a, m.b, 1);
        else cInventory_Remove_int_int_bool(t->mgr, m.a, m.b, 1);
    }
    m.vtable = cNetMsg_vtable;
    cMessage_dtor(&m, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cInventory_Add_int_int_bool /* merge_units */
#undef cInventory_Remove_int_int_bool /* merge_units */
static inline void merge_flush_func_00470B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00470B20 */

/* merge_units: begin func_00470C40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "inventory_types.h"

/* Network stream cursor shared by message serializers. */
#if 0 /* merge_units */
extern signed char* cNetMsg_sBuffPtr;
#endif /* merge_units */
#define cNetMsg_sBuffPtr (*(signed char **)&cNetMsg_sBuffPtr) /* merge_units */




extern int D_00587FC8;      /* cNetInventoryMsg message type id */

/* Serialize: 16-bit value (low byte first), then two bytes. */
void cNetInventoryMsg_Pack(cNetInventoryMsg* msg) {
    short v = msg->unk24;

    *cNetMsg_sBuffPtr = v;
    cNetMsg_sBuffPtr = cNetMsg_sBuffPtr + 1;
    *cNetMsg_sBuffPtr = v >> 8;
    cNetMsg_sBuffPtr = cNetMsg_sBuffPtr + 1;
    *cNetMsg_sBuffPtr = msg->unk26;
    cNetMsg_sBuffPtr = cNetMsg_sBuffPtr + 1;
    *cNetMsg_sBuffPtr = msg->unk27;
    cNetMsg_sBuffPtr = cNetMsg_sBuffPtr + 1;
}

int cNetInventoryMsg_v05(void) {
    return D_00587FC8;
}
#undef cNetMsg_sBuffPtr /* merge_units */
static inline void merge_flush_func_00470C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00470C40 */

/* merge_units: begin func_00470CF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
extern "C" char D_004C3348[];
#if 0 /* merge_units */
extern "C" char cNetMsg_vtable[];
#endif /* merge_units */
#define cNetMsg_vtable ((char*)&cNetMsg_vtable) /* merge_units */



extern "C" char D_004DFD80[];
#if 0 /* merge_units */
extern "C" void* const D_004E1AC0[];
#endif /* merge_units */
#define D_004E1AC0 ((void * const*)&D_004E1AC0) /* merge_units */


MSG_CLONE_BEGIN(cNetInventoryMsg_Clone, 0x28, D_004C3348, 0x36)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = cNetMsg_vtable;
    p->vt = ((char*)D_004E1AC0);
    F(short, 0x24) = S(short, 0x24);
    F(char, 0x26) = S(char, 0x26);
    F(char, 0x27) = S(char, 0x27);
MSG_CLONE_END
#undef cNetMsg_vtable /* merge_units */
#undef D_004E1AC0 /* merge_units */
static inline void merge_flush_func_00470CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00470CF0 */

/* merge_units: begin func_00470E10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_cse.h"
#define VIFC_ASSIGN(d, s) ((d)->a[0] = (s)->a[0], (d)->a[1] = (s)->a[1])
#define VIFC_COPY(d, s) (*(d) = *(s))
struct E_00470E10 { int a[2]; };
extern "C" char D_004C3400[] = "allocator.hh";
DEFINE_VECTOR_INSERT_FILL_CSE(std_vector_imp_tItem_insert, E_00470E10, 0xC00000, 0x600000, D_004C3360, D_004C3400, 0x5C, std_swap_vectordeleterR_vectordeleterR_53, void std_vector_deleter_tItem_dtor(std_vector_imp_tItem_insert_V* v, int flags);, std_vector_deleter_tItem_dtor(&tmp, -1), VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_00470E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00470E10 */

/* merge_units: begin func_00471250 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

/* swap(a, b) */
/* Declared by DEFINE_VECTOR_INSERT_FILL_* with the vector type of std_vector_imp_tItem_insert. */
struct std_vector_imp_tItem_insert_V;
void std_swap_vectordeleterR_vectordeleterR_53(struct std_vector_imp_tItem_insert_V* av, struct std_vector_imp_tItem_insert_V* bv) {
    PtrVec* a = (PtrVec*)av;
    PtrVec* b = (PtrVec*)bv;
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
static inline void merge_flush_func_00471250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00471250 */

/* merge_units: begin func_00471290 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"
/*
 * vector<T>::insert(pos, n, value) for a 0x2C-byte element: count cached
 * before the capacity test and a named old-end local. Copy-construction is
 * a bitwise union copy (FPR block copy); assignment is member-wise (words +
 * char array byte loop).
 */
#define DEFINE_VECTOR_INSERT_FILL_CNT(name, T, maxN, halfN, errSym, allocFile, allocLine, swapFn, DECLS, TAIL, ASSIGN, COPY) \
    static inline void name##_Construct(T* p, const T* src)                   \
    {                                                                         \
        if (p)                                                                \
            COPY(p, src);                                                     \
    }                                                                         \
    extern "C" {                                                              \
    extern char errSym[];                                                     \
    extern char allocFile[];                                                  \
    void swapFn(name##_V* a, name##_V* b);                                    \
    DECLS                                                                     \
    }                                                                         \
extern "C" void name(name##_V* v, T* pos, unsigned int n, const T* value)     \
{                                                                             \
    if (n == 0)                                                               \
        return;                                                               \
    if (n > (maxN) || v->count > (maxN) - n) {                                \
        Libc_Fprintf(_impure_ptr->stream, errSym);                            \
        Libc_Abort();                                                      \
    }                                                                         \
    unsigned int cnt_ = v->count;                                             \
    if (cnt_ + n <= v->cap) {                                                 \
        T* end_ = v->data + cnt_;         \
        unsigned int after = end_ - pos;               \
        if (after < n) {                                                      \
            T* p = end_;                               \
            for (; after < n; n--) {                                          \
                name##_Construct(p, value);                                   \
                p++;                                                          \
                v->count++;                                                   \
            }                                                                 \
            for (T* q = pos; q < end_; q++, p++) {     \
                name##_Construct(p, q);                                       \
                v->count++;                                                   \
            }                                                                 \
        } else {                                                              \
            T* src = end_ - n;                         \
            T* dst = end_;                             \
            for (; src < end_; src++, dst++) {         \
                name##_Construct(dst, src);                                   \
                v->count++;                                                   \
            }                                                                 \
            if (end_ - (after - n) <= value && value < end_)\
                value += n;                                                   \
            T* last = pos + (after - n);                                      \
            T* d = end_;                               \
            while (pos < last) {                                              \
                --last;                                                       \
                --d;                                                          \
                ASSIGN(d, last);                                              \
            }                                                                 \
        }                                                                     \
        if (n) do {                                                           \
            ASSIGN(pos, value);                                               \
            --n;                                                              \
            ++pos;                                                            \
        } while (n);                                                          \
    } else {                                                                  \
        name##_V tmp;                                                         \
        T* dst;                                                               \
        unsigned int newCap;                                                  \
        T** tdata;                                                            \
        T* src;                                                               \
        unsigned int* tcount;                                                 \
        T* srcEnd;                                                            \
        unsigned int need;                                                    \
        tcount = &tmp.count;                                                  \
        tdata = &tmp.data;                                                    \
        tmp.cap = 0;                                                          \
        *tcount = 0;                                                          \
        *tdata = 0;                                                           \
        need = v->count + n;                                                  \
        newCap = v->cap ? v->cap : 1;                                         \
        while (need > newCap) {                                               \
            if (newCap < (halfN))                                             \
                newCap *= 2;                                                  \
            else                                                              \
                newCap = (maxN);                                              \
        }                                                                     \
        *tdata = (T*)TStr_Alloc(newCap * sizeof(T), allocFile, allocLine);    \
        tmp.cap = newCap;                                                     \
        src = v->data;                                                        \
        srcEnd = src + v->count;                                              \
        dst = *tdata;                                                         \
        for (; src < pos; src++, dst++) {                                     \
            name##_Construct(dst, src);                                       \
            (*tcount)++;                                                      \
        }                                                                     \
        for (; n; n--, dst++) {                                               \
            name##_Construct(dst, value);                                     \
            (*tcount)++;                                                      \
        }                                                                     \
        for (; src < srcEnd; src++, dst++) {                                  \
            name##_Construct(dst, src);                                       \
            (*tcount)++;                                                      \
        }                                                                     \
        swapFn(&tmp, v);                                                      \
        TAIL;                                                                 \
    }                                                                         \
}                                                                             


#define VIFC_ASSIGN(d, s) ((d)->w = (s)->w)
#define VIFC_COPY(d, s) (*(d) = *(s))
struct ClearBufferVector;
DEFINE_VECTOR_INSERT_FILL_CNT(ItemRegTable_Append, E_00471290, 0x22E8BA, 0x11745D, D_004C3360, D_004C33F0, 0x5C, std_swap_vectordeleterR_vectordeleterR_54, ClearBufferVector* std_vector_deleter_tRecord_dtor(ClearBufferVector* self, short deleteFlag);, std_vector_deleter_tRecord_dtor((ClearBufferVector*)&tmp, -1), VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_00471290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00471290 */

/* merge_units: begin func_00471960 */
#pragma push /* merge_units */
/* swap(a, b) */
/* Declared by DEFINE_VECTOR_INSERT_FILL_* with the vector type of ItemRegTable_Append. */
struct ItemRegTable_Append_V;
void std_swap_vectordeleterR_vectordeleterR_54(struct ItemRegTable_Append_V* av, struct ItemRegTable_Append_V* bv) {
    PtrVec* a = (PtrVec*)av;
    PtrVec* b = (PtrVec*)bv;
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}

/* clear(): count = 0 */
void std_vector_deleter_tRecord_clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_00471960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00471960 */

/* merge_units: begin func_004719B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "clear_buffer_dtor.h"

/* Clear and free a vector, optionally delete. */
extern "C" { char D_004C33E0[] = "allocator.hh"; }
DEFINE_CLEAR_BUFFER_DTOR(std_vector_deleter_tRecord_dtor, D_004C33E0)
static inline void merge_flush_func_004719B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004719B0 */
