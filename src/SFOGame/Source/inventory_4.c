/*
 * SFOGame/Source/inventory: 12 files, 004704F0-00470E10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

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
typedef struct Pt2_ItemDef { int key; char pad[40]; } Pt2_ItemDef;
extern int D_00587FF4;
extern Pt2_ItemDef* D_00587FF8;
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
extern unsigned char g_IsMultiplayer;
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
extern char D_004DCF10[];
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
            if (g_IsMultiplayer && !silent) {
                InvMsg_h5 msg;
                cMessage_ctor_cMessageNameR(&msg, D_00587FC0);
                msg.vtable = ((char*)D_004E1AC0);
                msg.b20 = 4;
                msg.kind = 0x40;
                msg.item = item;
                msg.count = n;
                msg.added = 0;
                QueueMessage_cMessageR_cSystemP_int(&msg, inv->owner, 0);
                msg.vtable = D_004DCF10;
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
DEFINE_VTABLE2_BASE_DTOR_PV(cNetInventoryMsg_dtor, D_004E1AC0, D_004DCF10, cMessage_dtor)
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
    if (g_IsMultiplayer && !silent) {
        InvMsg_h5 msg;
        cMessage_ctor_cMessageNameR(&msg, D_00587FC0);
        msg.vtable = ((char*)D_004E1AC0);
        msg.b20 = 4;
        msg.kind = 0x40;
        msg.item = item;
        msg.count = n;
        msg.added = 1;
        QueueMessage_cMessageR_cSystemP_int(&msg, inv->owner, 0);
        msg.vtable = D_004DCF10;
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
extern char* D_005061D0;
static inline short R16_00470B20(void) { unsigned char lo = *D_005061D0++; unsigned char hi = *D_005061D0++; return lo + (hi << 8); }
static inline int R32_00470B20(void) { unsigned short lo = R16_00470B20(); return lo + ((unsigned short)R16_00470B20() << 16); }
static inline float RF_00470B20(void) { int i = R32_00470B20(); return *(float*)&i; }
static inline char R8_00470B20(void) { return *D_005061D0++; }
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
    m.vtable = D_004DCF10;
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
extern signed char* D_005061D0;
#endif /* merge_units */
#define D_005061D0 (*(signed char **)&D_005061D0) /* merge_units */




extern int D_00587FC8;      /* cNetInventoryMsg message type id */

/* Serialize: 16-bit value (low byte first), then two bytes. */
void cNetInventoryMsg_Pack(cNetInventoryMsg* msg) {
    short v = msg->unk24;

    *D_005061D0 = v;
    D_005061D0 = D_005061D0 + 1;
    *D_005061D0 = v >> 8;
    D_005061D0 = D_005061D0 + 1;
    *D_005061D0 = msg->unk26;
    D_005061D0 = D_005061D0 + 1;
    *D_005061D0 = msg->unk27;
    D_005061D0 = D_005061D0 + 1;
}

int cNetInventoryMsg_v05(void) {
    return D_00587FC8;
}
#undef D_005061D0 /* merge_units */
static inline void merge_flush_func_00470C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00470C40 */

/* merge_units: begin func_00470CF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
extern "C" char D_004C3348[];
#if 0 /* merge_units */
extern "C" char D_004DCF10[];
#endif /* merge_units */
#define D_004DCF10 ((char*)&D_004DCF10) /* merge_units */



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
    p->vt = D_004DCF10;
    p->vt = ((char*)D_004E1AC0);
    F(short, 0x24) = S(short, 0x24);
    F(char, 0x26) = S(char, 0x26);
    F(char, 0x27) = S(char, 0x27);
MSG_CLONE_END
#undef D_004DCF10 /* merge_units */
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
