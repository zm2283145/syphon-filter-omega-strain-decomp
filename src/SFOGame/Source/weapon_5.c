/*
 * SFOGame/Source/weapon: 7 files, 00142450-001429D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00142450 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Ev_2450 { void* vt; char pad[0x18]; int size; unsigned char kind; char pad21[0xB]; unsigned char b2C; char pad2D[7]; unsigned char slot; char pad35[3]; int drop; char pad3C[4]; } Ev_2450;
typedef struct Slot_2450 { int pad0; int id; int x8; int count; } Slot_2450;
typedef struct Own_2450 { char pad[0x60]; char equip[4]; } Own_2450;
typedef struct W_2450 { char pad[0x139]; unsigned char keep; } W_2450;
typedef struct S_2450 { int pad0; Slot_2450 slots[8]; unsigned char cur; char pad85[3]; Own_2450* own; } S_2450;
#if 0 /* merge_units */
extern void* g_WeaponDatabase;
#endif /* merge_units */
extern char g_WeaponDatabase []; /* merge_units */
#define g_WeaponDatabase (*(void **)&g_WeaponDatabase) /* merge_units */

extern unsigned char g_IsMultiplayer;
extern unsigned char WeaponHolsterAttachPoints[];
extern unsigned char WeaponHandAttachPoints[];
extern char D_0052ACC8[];
extern void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern void cNetWeaponMsg_dtor();
#endif /* merge_units */
void* cNetWeaponMsg_dtor(void* self, short deleteFlag); /* merge_units */


extern void cNetWeaponMsg_Clone();
extern void cNetWeaponMsg_Pack();
void * const D_004DE610[8] = { (void*)0x0, (void*)0x0, (void*)cNetWeaponMsg_dtor, (void*)cNetWeaponMsg_Clone, (void*)cNetWeaponMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
W_2450* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */
void* cWeaponDB_GetEntry(int db, int id); /* merge_units */


void cMan_RemoveGun(void* eq, unsigned char kind, int slot);
void cWeaponDB_UnloadWeapon(void* db, int id, int a);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Ev_2450* e, void* type);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */


#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Ev_2450* e, void* target, int a);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */


void* cMessage_dtor(void* e, short f);
void cWeapon_RemoveWeapon(S_2450* self, int slot, int unused, int drop, int remote)
{ extern W_2450* cWeaponDB_GetEntry(void* db, int id); extern void cMessage_ctor_cMessageNameR(Ev_2450* e, void* type); extern void QueueMessage_cMessageR_cSystemP_int(Ev_2450* e, void* target, int a); /* merge_units */
    int i = (unsigned char)slot;
    Slot_2450* s = &self->slots[i];
    unsigned char cur;
    unsigned char kind;
    s->count = 0;
    s->x8 = 0;
    cur = self->cur;
    if (i == cur || (i == 1 && cur == 0)) {
        kind = WeaponHandAttachPoints[i];
        if (i == cur)
            self->cur = 6;
    } else {
        kind = WeaponHolsterAttachPoints[i];
    }
    cMan_RemoveGun(self->own->equip, kind, i);
    if (drop && !cWeaponDB_GetEntry(g_WeaponDatabase, s->id)->keep)
        cWeaponDB_UnloadWeapon(g_WeaponDatabase, s->id, 0);
    s->id = -1;
    if (g_IsMultiplayer && !remote) {
        Ev_2450 e;
        cMessage_ctor_cMessageNameR(&e, D_0052ACC8);
        e.slot = slot;
        e.drop = (unsigned char)drop;
        e.b2C = 0;
        e.vt = ((char*)D_004DE610);
        e.size = 0x40;
        e.kind = 4;
        QueueMessage_cMessageR_cSystemP_int(&e, self->own, 0);
        e.vt = ((char*)D_004DE610);
        cMessage_dtor(&e, 0);
    }
}
#undef g_WeaponDatabase /* merge_units */
static inline void merge_flush_func_00142450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00142450 */

/* merge_units: begin func_001425C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR_PV(cNetWeaponMsg_dtor, D_004DE610, cMessage_dtor)
static inline void merge_flush_func_001425C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001425C0 */

/* merge_units: begin func_00142620 */
#pragma push /* merge_units */
typedef struct Ev_2620 { void* vt; char pad[0x18]; int size; unsigned char kind; char pad21[0xB]; unsigned char b2C; char pad2D[7]; unsigned char slot; char pad35[3]; int amount; char pad3C[4]; } Ev_2620;
typedef struct Slot_2620 { int pad0; int id; int x8; int count; } Slot_2620;
typedef struct S_2620 { int pad0; Slot_2620 slots[8]; unsigned char cur; char pad85[3]; void* own; } S_2620;
typedef struct H_2620 { char pad[0x18]; int x18; } H_2620;
extern void* const D_004DE610[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Ev_2620* e, void* type);
#endif /* merge_units */



#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Ev_2620* e, void* target, int a);
#endif /* merge_units */



int cWeapon_RemoveAmmo(S_2620* self, int slot, int amount, int remote)
{ extern void cMessage_ctor_cMessageNameR(Ev_2620* e, void* type); extern void QueueMessage_cMessageR_cSystemP_int(Ev_2620* e, void* target, int a); /* merge_units */
    unsigned char dbl;
    Slot_2620* s;
    int max;
    int n;
    int dec;
    dbl = (unsigned char)slot == 0 && !(~((H_2620*)self)->x18 == 0);
    s = &self->slots[(unsigned char)slot];
    if (dbl)
        max = s->count * 2;
    else
        max = s->count;
    n = amount < max ? amount : max;
    if (dbl)
        dec = n / 2;
    else
        dec = n;
    s->count -= dec;
    if (g_IsMultiplayer && !remote) {
        Ev_2620 e;
        cMessage_ctor_cMessageNameR(&e, D_0052ACC8);
        e.slot = slot;
        e.amount = n;
        e.vt = ((char*)D_004DE610);
        e.b2C = 1;
        e.size = 0x40;
        e.kind = 4;
        QueueMessage_cMessageR_cSystemP_int(&e, self->own, 0);
        e.vt = ((char*)D_004DE610);
        cMessage_dtor(&e, 0);
    }
    return n;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00142620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00142620 */

/* merge_units: begin func_00142760 */
#pragma push /* merge_units */
typedef struct Msg_INV {
    void* vtable;
    char base[0x18];
    int x1C;
    unsigned char kind;
    char pad21[0xB];
    unsigned char op;
    char pad2D[7];
    char slot;
    char pad35[3];
    int value;
} Msg_INV;
typedef struct E_INV { int a; int b; int c; int d; } E_INV;
typedef struct INV { E_INV e[8]; char pad[0x88 - 0x80]; void* owner; } INV;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_INV* msg, void* name);
#endif /* merge_units */




#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_INV* msg, void* target, int flags);
#endif /* merge_units */




extern void* cMessage_dtor(void* msg, short flags);



int cWeapon_PickupClip(INV* self, unsigned char slot, int v, int quiet)
{ extern void cMessage_ctor_cMessageNameR(Msg_INV* msg, void* name); extern void QueueMessage_cMessageR_cSystemP_int(Msg_INV* msg, void* target, int flags); /* merge_units */
    self->e[slot].d = v;
    if (g_IsMultiplayer && !quiet) {
        Msg_INV msg;
        cMessage_ctor_cMessageNameR(&msg, D_0052ACC8);
        msg.vtable = ((char*)D_004DE610);
        msg.slot = slot;
        msg.value = v;
        msg.op = 3;
        msg.x1C = 0x40;
        msg.kind = 4;
        QueueMessage_cMessageR_cSystemP_int(&msg, self->owner, 0);
        msg.vtable = ((char*)D_004DE610);
        cMessage_dtor(&msg, 0);
    }
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00142760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00142760 */

/* merge_units: begin func_00142830 */
#pragma push /* merge_units */
typedef struct S2960 { char pad[0xF0]; unsigned char state; char pad2[0x10C-0xF1]; int team; } S2960;
#if 0 /* merge_units */
int cWeapon_AmmoMatches(void* unused, S2960* a, S2960* b); /* gsynth: defined below */
#endif /* merge_units */
int cWeapon_AmmoMatches(); /* merge_units */


typedef struct E_830 { int a; int id; int c; int d; } E_830;
typedef struct INV_830 { int pad; E_830 e[7]; char pad2[0x84 - 0x74]; signed char held; } INV_830;
#if 0 /* merge_units */
extern int g_WeaponDatabase;
#endif /* merge_units */
#define g_WeaponDatabase (*(int*)&g_WeaponDatabase) /* merge_units */


extern void* cWeapon_GetWeaponEntry(INV_830* self);
extern void* cWeaponDB_GetEntry(int db, int id);
#if 0 /* merge_units */
extern int cWeapon_AmmoMatches(INV_830* self, void* a, void* b);
#endif /* merge_units */
int cWeapon_AmmoMatches(); /* merge_units */




#if 0 /* merge_units */
extern int cWeapon_PickupAmmo_eWpnSlot_int_bool(INV_830* self, int slot, int req, int quiet);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct INV_001429D0; /* merge_units */
#pragma pop /* merge_units */
int cWeapon_PickupAmmo_eWpnSlot_int_bool(struct INV_001429D0* self, unsigned char slot, int req, int quiet); /* merge_units */

extern void cWeapon_EqualizeDualWieldAmmo(INV_830* self);
int cWeapon_PickupAmmo_tWDBDataP_int(INV_830* self, void* who, int req)
{ extern int cWeapon_PickupAmmo_eWpnSlot_int_bool(INV_830* self, int slot, int req, int quiet); /* merge_units */
    int total = 0;
    void* held = cWeapon_GetWeaponEntry(self);
    int i;
    if (held && cWeapon_AmmoMatches(self, held, who)) {
        total = cWeapon_PickupAmmo_eWpnSlot_int_bool(self, self->held, req, 0);
        req -= total;
    }
    for (i = 0; req && i < 6; i++) {
        if (i != (unsigned char)self->held && self->e[i].id != -1) {
            if (cWeapon_AmmoMatches(self, cWeaponDB_GetEntry(g_WeaponDatabase, self->e[i].id), who)) {
                int n = cWeapon_PickupAmmo_eWpnSlot_int_bool(self, (unsigned char)i, req, 0);
                total += n;
                req -= n;
            }
        }
    }
    cWeapon_EqualizeDualWieldAmmo(self);
    return total;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_WeaponDatabase /* merge_units */
static inline void merge_flush_func_00142830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00142830 */

/* merge_units: begin func_00142960 */
#pragma push /* merge_units */
int cWeapon_AmmoMatches(void* unused, S2960* a, S2960* b)
{
    if (a && b) {
        if (a == b)
            return 1;
        if (a->team == b->team && a->state != 1 && b->state != 1)
            return 1;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00142960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00142960 */

/* merge_units: begin func_001429D0 */
#pragma push /* merge_units */
typedef struct INV_001429D0 { int pad; E_INV e[7]; char pad2[0x88 - 0x74]; void* owner; } INV_001429D0;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_INV* msg, void* name);
#endif /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_INV* msg, void* target, int flags);
#endif /* merge_units */

extern int cWeapon_NeededAmmo(INV_001429D0* self, unsigned char slot);
int cWeapon_PickupAmmo_eWpnSlot_int_bool(INV_001429D0* self, unsigned char slot, int req, int quiet)
{ extern void cMessage_ctor_cMessageNameR(Msg_INV* msg, void* name); extern void QueueMessage_cMessageR_cSystemP_int(Msg_INV* msg, void* target, int flags); /* merge_units */
    int room = cWeapon_NeededAmmo(self, slot);
    int n = (req < room || quiet) ? req : room;
    self->e[slot].d += n;
    if (g_IsMultiplayer && !quiet) {
        Msg_INV msg;
        cMessage_ctor_cMessageNameR(&msg, D_0052ACC8);
        msg.vtable = ((char*)D_004DE610);
        msg.slot = slot;
        msg.value = req;
        msg.op = 4;
        msg.x1C = 0x40;
        msg.kind = 4;
        QueueMessage_cMessageR_cSystemP_int(&msg, self->owner, 0);
        msg.vtable = ((char*)D_004DE610);
        cMessage_dtor(&msg, 0);
    }
    return n;
}
static inline void merge_flush_func_001429D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001429D0 */
