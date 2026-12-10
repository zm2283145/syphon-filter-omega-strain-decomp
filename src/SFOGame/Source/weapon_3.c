/*
 * SFOGame/Source/weapon: 12 files, 00142450-00142AE0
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
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct WeaponDef; /* merge_units */
#pragma pop /* merge_units */
struct WeaponDef* cWeaponDB_GetEntry(void* table, int id); /* merge_units */



void cMan_RemoveGun(void* eq, unsigned char kind, int slot);
void cWeaponDB_UnloadWeapon(void* db, int id, int a);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Ev_2450* e, void* type);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */



#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Ev_2450* e, void* target, int a);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate); /* merge_units */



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
extern char g_WeaponDatabase []; /* merge_units */
#define g_WeaponDatabase (*(int*)&g_WeaponDatabase) /* merge_units */



extern void* cWeapon_GetWeaponEntry(INV_830* self);
#if 0 /* merge_units */
extern void* cWeaponDB_GetEntry(int db, int id);
#endif /* merge_units */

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
{ extern void* cWeaponDB_GetEntry(int db, int id); extern int cWeapon_PickupAmmo_eWpnSlot_int_bool(INV_830* self, int slot, int req, int quiet); /* merge_units */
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


#if 0 /* merge_units */
extern int cWeapon_NeededAmmo(INV_001429D0* self, unsigned char slot);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Inventory; /* merge_units */
#pragma pop /* merge_units */
int cWeapon_NeededAmmo(struct Inventory* inv, unsigned char index); /* merge_units */

int cWeapon_PickupAmmo_eWpnSlot_int_bool(INV_001429D0* self, unsigned char slot, int req, int quiet)
{ extern void cMessage_ctor_cMessageNameR(Msg_INV* msg, void* name); extern void QueueMessage_cMessageR_cSystemP_int(Msg_INV* msg, void* target, int flags); extern int cWeapon_NeededAmmo(INV_001429D0* self, unsigned char slot); /* merge_units */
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

/* merge_units: begin func_00142AE0 */
#pragma push /* merge_units */
#define g_WeaponDatabase (*(void **)&g_WeaponDatabase) /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Actor inventory and weapon-definition helpers, cOutOfAmmoMsg.
 */

#include "weapon_types.h"

extern int cHuman_AdjustMaxClips(void* a0, int key);

/* def->unk70 * cHuman_AdjustMaxClips(inv->unk88, def->unk74) - slot->unkC for the given slot. */
int cWeapon_NeededAmmo(Inventory* inv, unsigned char index) {
    InventorySlot* slot = &inv->slots[index];
    WeaponDef* def;

    def = cWeaponDB_GetEntry(g_WeaponDatabase, slot->id);
    return def->unk70 * cHuman_AdjustMaxClips(inv->unk88, def->unk74) - slot->unkC;
}
#undef g_WeaponDatabase /* merge_units */
static inline void merge_flush_func_00142AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00142AE0 */

/* merge_units: begin func_00142B50 */
#pragma push /* merge_units */
#define g_WeaponDatabase (*(void **)&g_WeaponDatabase) /* merge_units */
#include "vslot_pad.h"

typedef struct Weap_2B50 { char pad[0x64]; int rate; } Weap_2B50;
typedef struct Slot_2B50 { int pad0; int pad4; int id; int padC; } Slot_2B50;
typedef struct S_2B50 { Slot_2B50 slots[8]; char pad[4]; unsigned char cur; } S_2B50;
const float D_00489C10[2] = { 1.0f, 0.0f };
#if 0 /* merge_units */
Weap_2B50* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */


int cWeapon_GetDamage(S_2B50* self)
{ extern Weap_2B50* cWeaponDB_GetEntry(void* db, int id); /* merge_units */
    unsigned char i = self->cur;
    int r = 0;
    if (i != 6)
        { float f = cWeaponDB_GetEntry(g_WeaponDatabase, self->slots[i].id)->rate; r = (int)(f * (*(float*)D_00489C10)); }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_WeaponDatabase /* merge_units */
static inline void merge_flush_func_00142B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00142B50 */

/* merge_units: begin func_00142BB0 */
#pragma push /* merge_units */
#pragma bool off
static inline int E1IsNone(int x) { return x == -1; }
typedef struct AnimHost_e1 { char pad[0x18]; int id; char pad1c[0x84 - 0x1C]; unsigned char state; unsigned char sub; char pad86[2]; char* equip; char pad8c[0xA4 - 0x8C]; int timer; } AnimHost_e1;
extern void cMan_ChangeGunPlacement(void*, int, int);
void cWeapon_StoreWeapon_eWpnSlot(AnimHost_e1* self, unsigned char b)
{
    if (b == 0 && (E1IsNone(self->id) ^ 1)) {
        cWeapon_StoreWeapon_eWpnSlot(self, 1);
    }
    cMan_ChangeGunPlacement(self->equip + 0x60, WeaponHandAttachPoints[b], WeaponHolsterAttachPoints[b]);
    self->state = 6;
    self->sub = b;
    self->timer = -1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00142BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00142BB0 */

/* merge_units: begin func_00142C50 */
#pragma push /* merge_units */
#pragma cplusplus on
struct WiId { int a, b, c, d; WiId() {} } __attribute__((aligned(16)));
typedef struct WiStr { char d[0x9C]; } WiStr;
typedef struct {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    WiStr s78;
    WiStr s114;
    char pad1B0[0x10];
} __attribute__((aligned(16))) WiSnd;
struct WiChk {
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual int IsBusy();
};
struct WiEquip { char pad[0x2410]; int slots[8]; };
struct WiOwner {
    VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d)
    virtual WiId GetId(int n);
    char pad4[0x10];
    unsigned char b14;
    char pad15[0x58 - 0x15];
    WiChk* chk;
    char pad5C[4];
    WiEquip equip;
};
typedef struct WiInv {
    char pad0[0x18];
    int id;
    char pad1C[0x84 - 0x1C];
    unsigned char cur;
    char pad85[3];
    WiOwner* owner;
    char pad8C[0xA4 - 0x8C];
    int timer;
} WiInv;
extern "C" {
extern char D_004F1950[];
extern char g_Game[];
extern char D_004DAE30[];
void cWeapon_StoreWeapon_void(WiInv* inv);
#if 0 /* merge_units */
void cMan_ChangeGunPlacement(WiEquip* e, int a, int b);
#endif /* merge_units */
namespace mu_func_00142C50 { extern "C" void cMan_ChangeGunPlacement(WiEquip* e, int a, int b); } /* merge_units */
#define cMan_ChangeGunPlacement mu_func_00142C50::cMan_ChangeGunPlacement /* merge_units */



void cPlaySoundMsg_ctor_cSndFxR_cGOBJP(WiSnd* e, void* preset, WiId* id);
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate);
void* cMessage_dtor(void* msg, short flags);
void* cFileMan_dtor(void* s, short flag);
}
static inline int WiIsNone(int x) { return x == -1; }
static inline bool WiBusy(WiOwner* o)
{
    bool r = false;
    if (o->chk && o->chk->IsBusy())
        r = true;
    return r;
}
static inline void WiSwap(WiEquip* e, int a, int b, bool& sw)
{
    if (e->slots[a]) {
        sw = true;
        cMan_ChangeGunPlacement(e, a, b);
    }
}
extern "C" bool cWeapon_DrawWeapon_eWpnSlot(WiInv* self, unsigned char slot)
{
    bool swapped = false;
    if (self->cur != slot) {
        cWeapon_StoreWeapon_void(self);
        if (slot == 0 && (WiIsNone(self->id) ^ 1)) {
            cWeapon_DrawWeapon_eWpnSlot(self, 1);
        }
        if (WiBusy(self->owner)) {
            WiOwner* o = self->owner;
            if (o->b14 && slot != 1) {
                WiId id = o->GetId(-1);
                WiSnd snd;
                cPlaySoundMsg_ctor_cSndFxR_cGOBJP(&snd, D_004F1950, &id);
                snd.flag = 1;
                QueueMessage_cMessageR_cSystemP_int(&snd, g_Game, 0);
                snd.vt = D_004DAE30;
                cFileMan_dtor(&snd.s114, -1);
                cFileMan_dtor(&snd.s78, -1);
                cMessage_dtor(&snd, 0);
            }
        }
        self->cur = slot;
        WiSwap(&self->owner->equip, WeaponHolsterAttachPoints[slot], WeaponHandAttachPoints[slot], swapped);
        self->timer = -1;
    }
    return swapped;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMan_ChangeGunPlacement /* merge_units */
static inline void merge_flush_func_00142C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00142C50 */

/* merge_units: begin func_00142E00 */
#pragma push /* merge_units */
typedef struct E_INV_00142E00 { int a; int id; int c; int d; } E_INV_00142E00;
typedef struct INV_00142E00 { int pad; E_INV_00142E00 e[7]; char pad2[0x84 - 0x74]; unsigned char cur; char pad3[3]; void* owner; char pad4[0xA8 - 0x8C]; unsigned char lock; } INV_00142E00;
typedef struct Own_2E00 { char pad[0x24A2]; unsigned char flags[8]; } Own_2E00;
void cWeapon_SetHardpointActivation(INV_00142E00* self, unsigned char slot, char v)
{
    if (*(int*)((char*)self + slot * 16 + 8) != -1)
        { Own_2E00* ow = (Own_2E00*)self->owner; ow->flags[WeaponHolsterAttachPoints[slot]] = v; }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00142E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00142E00 */
