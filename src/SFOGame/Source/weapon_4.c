/*
 * SFOGame/Source/weapon: 36 files, 00142E80-00143BC0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00142E80 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "message_two_member_dtor.h"
#pragma pop

typedef struct E_INV { unsigned char flag; char p[3]; int id; int c; int ammo; } E_INV;
typedef struct INV { int pad; E_INV e[7]; char pad2[0x84 - 0x74]; unsigned char cur; } INV;
typedef struct WDef { char pad[0x200]; int x[64]; } WDef;
extern void* g_WeaponDatabase;
typedef struct WD_2E80 { char pad[0xF4]; int xF4; } WD_2E80;
#if 0 /* merge_units */
extern WD_2E80* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct WeaponDef; /* merge_units */
#pragma pop /* merge_units */
struct WeaponDef* cWeaponDB_GetEntry(void* table, int id); /* merge_units */



int cWeapon_GetMostVisible(INV* self)
{ extern WD_2E80* cWeaponDB_GetEntry(void* db, int id); /* merge_units */
    int best = 0;
    int i = 0;
    INV* p = self;
    do {
        if ((p->e[0].flag || i == self->cur) && p->e[0].id != -1) {
            int v = cWeaponDB_GetEntry(g_WeaponDatabase, p->e[0].id)->xF4;
            if (best < v)
                best = v;
        }
        i++;
        p = (INV*)((char*)p + 16);
    } while (i < 6);
    return best;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00142E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00142E80 */

/* merge_units: begin func_00142F20 */
#pragma push /* merge_units */
float GetMagnificationDegs(float arg0, float arg1); /* gsynth: defined below */
#pragma opt_dead_assignments off
typedef struct Str_2F20 { char d[0x9C]; } Str_2F20;
typedef struct {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    Str_2F20 s78;
    Str_2F20 s114;
    char pad1B0[0x10];
} __attribute__((aligned(16))) Snd_2F20;
typedef struct {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    Str_2F20 s78;
    Str_2F20 s114;
    char pad1B0[0x20];
} __attribute__((aligned(16))) Snd2_2F20;
typedef struct Ent_2F20 { int f0; int id; int clip; int reserve; } Ent_2F20;
typedef struct W_2F20 {
    char pad0[4];
    Ent_2F20 ent[7];
    char pad74[0x10];
    unsigned char cur;
    char pad85[3];
    void* owner;
    char pad8C[0x5C];
    float fE8;
    unsigned char fEC;
    unsigned char fED;
    unsigned char fEE;
    char padEF;
    unsigned char fF0;
} W_2F20;
typedef struct Db_2F20 { char pad0[0xAC]; float fAC; int fB0; int fB4; char padB8[0x58]; float f110; float f114; } Db_2F20;
#if 0 /* merge_units */
extern int g_WeaponDatabase;
#endif /* merge_units */
extern void* g_WeaponDatabase; /* merge_units */
#define g_WeaponDatabase (*(int*)&g_WeaponDatabase) /* merge_units */




extern unsigned char D_004EA140;
extern float D_00489CA8;
extern float D_00489CB0;
extern char D_004F2170[];
extern char gGameSystem[];
extern char D_004DAE30[];
extern char nMSGGAME_cStopSoundMsg_vtable[];
#if 0 /* merge_units */
Db_2F20* cWeaponDB_GetEntry(int db, int id);
#endif /* merge_units */




#if 0 /* merge_units */
int cWeapon_GetEquipmentType(void);
#endif /* merge_units */
int cWeapon_GetEquipmentType(); /* merge_units */


float GetMagnificationDegs(float v, float def);



void cPlaySoundMsg_ctor_cSndFxR(Snd_2F20* e, void* preset, void* owner);
void cStopSoundMsg_ctor_cSndFxR_cGOBJP(Snd2_2F20* e, void* preset, void* owner);
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate);
void* cMessage_dtor(void* msg, short flags);



void* cFileMan_dtor(void* s, short flag);




static inline float Clamp_2F20(float x, float lo, float hi) { float r; asm { max.s r, x, lo; min.s r, r, hi } return r; }
static inline float Abs_2F20(float x) { float r; asm { abs.s r, x } return r; }

float cWeapon_GetFOV(W_2F20* self, unsigned char zoom, int dir, float cur, float dt)
{ extern Db_2F20* cWeaponDB_GetEntry(int db, int id); /* merge_units */
    float fov = 65.0f;
    unsigned char play = 0;
    unsigned char canZoom = 0;
    if ((unsigned char)cWeapon_GetEquipmentType() == 1)
        zoom = 0;
    if (zoom != self->fED) {
        self->fED = zoom;
        self->fEE = 1;
    }
    if (self->cur != 6) {
        int id = self->ent[self->cur].id;
        if (id != -1) {
            Db_2F20* db = cWeaponDB_GetEntry(g_WeaponDatabase, id);
            float wide = GetMagnificationDegs(db->f110, 65.0f);
            float narrow = GetMagnificationDegs(db->f114, 65.0f);
            if (zoom) {
                float d = (float)dir * dt;
                float step = 0.0f;
                float v;
                if (db->fB4) {
                    if (!self->fEC && d)
                        { float sg; float range; sg = d > 0.0f ? 1.0f : -1.0f; range = narrow - wide; step = range * sg / (float)db->fB4; }
                    self->fEC = d != 0.0f;
                } else {
                    step = d * (narrow - wide) / db->fAC;
                }
                v = self->fE8 + step;
                fov = Clamp_2F20(v, narrow, wide);
                self->fE8 = fov;
            } else if (!D_004EA140 && !self->fEE) {
                self->fE8 = wide;
            }
            canZoom = db->fB0 != 0 && narrow < wide;
        }
    }
    {
        float target = 0.017453292f * fov;
        if (canZoom || self->fEE) {
            float delta; float lim = D_00489CA8; float diff = target - cur; float lo = -lim; asm { max.s lo, diff, lo; min.s lo, lo, lim } delta = D_00489CB0 * (lo * dt);
            cur += delta;
            if (Abs_2F20(delta) < 0.01f)
                self->fEE = 0;
            if (!(Abs_2F20(delta) <= 0.001f) && canZoom && dir)
                play = 1;
        } else {
            cur = target;
        }
    }
    if (play) {
        if (!self->fF0) {
            Snd_2F20 snd;
            cPlaySoundMsg_ctor_cSndFxR(&snd, D_004F2170, self->owner);
            snd.flag = 1;
            QueueMessage_cMessageR_cSystemP_int(&snd, gGameSystem, 0);
            self->fF0 = 1;
            snd.vt = D_004DAE30;
            cFileMan_dtor(&snd.s114, -1);
            cFileMan_dtor(&snd.s78, -1);
            cMessage_dtor(&snd, 0);
        }
    } else if (self->fF0) {
        Snd2_2F20 snd;
        cStopSoundMsg_ctor_cSndFxR_cGOBJP(&snd, D_004F2170, self->owner);
        snd.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&snd, gGameSystem, 0);
        self->fF0 = 0;
        snd.vt = nMSGGAME_cStopSoundMsg_vtable;
        cFileMan_dtor(&snd.s114, -1);
        cFileMan_dtor(&snd.s78, -1);
        cMessage_dtor(&snd, 0);
    }
    return cur;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_WeaponDatabase /* merge_units */
static inline void merge_flush_func_00142F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00142F20 */

/* merge_units: begin func_001432E0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cStopSoundMsg_dtor, nMSGGAME_cStopSoundMsg_vtable)
static inline void merge_flush_func_001432E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001432E0 */

/* merge_units: begin func_00143370 */
#pragma push /* merge_units */
float Libc_Tanf(float);
float Libc_Atanf(float);
float GetMagnificationDegs(float arg0, float arg1) {
    float r = Libc_Tanf((0.017453292f * arg1) / 2.0f);
    r = r / arg0;
    r = 2.0f * Libc_Atanf(r); return 57.295776f * r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00143370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143370 */

/* merge_units: begin func_00143400 */
#pragma push /* merge_units */
typedef struct Unit_b6 {
    unsigned char pad[0xA0]; unsigned char busy; unsigned char pa1[8]; unsigned char idx; unsigned char paa[2];
    float level[4]; int ptr[4]; float cc[4];
} Unit_b6;
#if 0 /* merge_units */
extern int cWeapon_GetClipAmmo(Unit_b6*, int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S3870_00143940; /* merge_units */
#pragma pop /* merge_units */
int cWeapon_GetClipAmmo(struct S3870_00143940* self, char slot); /* merge_units */



int cWeapon_ReadyToFire(Unit_b6* s, int b)
{ extern int cWeapon_GetClipAmmo(Unit_b6*, int); /* merge_units */
    return !s->busy && s->level[s->idx] <= 0.0f && cWeapon_GetClipAmmo(s, 6) > 0 && (b || !s->ptr[s->idx]) && !s->cc[s->idx];
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00143400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143400 */

/* merge_units: begin func_001434D0 */
#pragma push /* merge_units */
typedef struct D6InvSlot { int unk0; int unk4; int id; int unkC; } D6InvSlot;
int cWeapon_HasAnyWeapons(D6InvSlot* s)
{
    int i;
    for (i = 0; i < 8; i++, s++) {
        if (s->id != -1) {
            return 1;
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001434D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001434D0 */

/* merge_units: begin func_00143510 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Actor inventory and weapon-definition helpers, cOutOfAmmoMsg.
 */

#include "weapon_types.h"

/* Equip mode of the selected weapon; 0 when holstered (slot 6). */
int cWeapon_GetPoseType(Inventory* inv) {
    int selected = inv->selected;
    int mode = 0;

    if (selected != 6) {
        InventorySlot* slot = &inv->slots[selected];

        mode = cWeaponDB_GetEntry(g_WeaponDatabase, slot->id)->equipMode;
    }
    return mode;
}
static inline void merge_flush_func_00143510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143510 */

/* merge_units: begin func_00143560 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct INV_00143560 {
    int pad0; char pad4[0x14]; int x18; char pad1C[0x68];
    unsigned char cur; char pad85[0x1B]; unsigned char busy; char padA1[0x1B]; int xBC; int xC0;
} INV_00143560;
typedef struct WD { char pad[0x70]; int x70; char pad74[4]; unsigned char x78; char pad79[0x93]; int x10C; } WD;
#if 0 /* merge_units */
extern "C" void* g_WeaponDatabase;
#endif /* merge_units */
#define g_WeaponDatabase (*(void **)&g_WeaponDatabase) /* merge_units */



#if 0 /* merge_units */
extern "C" WD* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */
namespace mu_func_00143560 { extern "C" WD* cWeaponDB_GetEntry(void* db, int id); } /* merge_units */
#define cWeaponDB_GetEntry mu_func_00143560::cWeaponDB_GetEntry /* merge_units */




#if 0 /* merge_units */
extern "C" int cWeapon_GetClipAmmo(INV_00143560* s, int slot);
#endif /* merge_units */
struct S3870_00143940; /* merge_units */
namespace mu_func_00143560 { extern "C" int cWeapon_GetClipAmmo(INV_00143560* s, int slot); } /* merge_units */
#define cWeapon_GetClipAmmo mu_func_00143560::cWeapon_GetClipAmmo /* merge_units */



#if 0 /* merge_units */
extern "C" int cWeapon_HasAmmoType(INV_00143560* s, int x);
#endif /* merge_units */
extern "C" int cWeapon_HasAmmoType(INV* self, int kind); /* merge_units */
namespace mu_func_00143560 { extern "C" int cWeapon_HasAmmoType(INV_00143560* s, int x); } /* merge_units */
#define cWeapon_HasAmmoType mu_func_00143560::cWeapon_HasAmmoType /* merge_units */



extern "C" bool cWeapon_CanReload(INV_00143560* s)
{
    bool ret = false;
    if (s->cur != 6 && !s->busy && !s->xBC && !s->xC0) {
        int id = *(int*)((char*)s + s->cur * 16 + 8);
        if (id != -1) {
            WD* wd = cWeaponDB_GetEntry(g_WeaponDatabase, id);
            int clip = cWeapon_GetClipAmmo(s, 6);
            bool half = !(s->x18 == -1) && s->cur == 0;
            if (half) clip /= 2;
            ret = wd->x78 != 2 && clip < wd->x70 && cWeapon_HasAmmoType(s, wd->x10C);
        }
    }
    return ret;
}
#undef g_WeaponDatabase /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
#undef cWeapon_GetClipAmmo /* merge_units */
#undef cWeapon_HasAmmoType /* merge_units */
static inline void merge_flush_func_00143560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143560 */

/* merge_units: begin func_00143670 */
#pragma push /* merge_units */
typedef struct WD_3670 { char pad[0x10C]; int x10C; } WD_3670;
#if 0 /* merge_units */
extern WD_3670* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */


int cWeapon_HasAmmoType(INV* self, int kind)
{ extern WD_3670* cWeaponDB_GetEntry(void* db, int id); /* merge_units */
    int i;
    for (i = 0; i < 6; i++) {
        E_INV* e = &self->e[0];
        if (e->id != -1) {
            WD_3670* w = cWeaponDB_GetEntry(g_WeaponDatabase, e->id);
            if (w->x10C == kind && e->ammo > 0)
                return 1;
        }
        self = (INV*)((char*)self + 16);
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00143670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143670 */

/* merge_units: begin func_00143710 */
#pragma push /* merge_units */
typedef struct E_INV_00143710 { int a; int id; int c; int d; } E_INV_00143710;
typedef struct INV_00143710 { int pad; E_INV_00143710 e[7]; char pad2[0x84 - 0x74]; unsigned char cur; char pad3[3]; void* owner; char pad4[0xA8 - 0x8C]; unsigned char lock; } INV_00143710;
typedef struct Slot_3710 { int a; int b; int id; int d; } Slot_3710;
typedef struct WDef_3710 { char pad[0x70]; int x70; } WDef_3710;
#if 0 /* merge_units */
extern WDef_3710* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */



int cWeapon_HasAmmoCount(INV_00143710* self, int id)
{ extern WDef_3710* cWeaponDB_GetEntry(void* db, int id); /* merge_units */
    if (id == -1 && self->cur != 6) id = self->e[self->cur].id;
    return id != -1 ? cWeaponDB_GetEntry(g_WeaponDatabase, id)->x70 != 0 : 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00143710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143710 */

/* merge_units: begin func_00143770 */
#pragma push /* merge_units */
extern int cAirTaser_Release(int);

void cWeapon_RetractTaser(int a0) {
    int v0;
    int cond;

    a0 = *(int*)(char*)a0;
    cond = a0 == 0;
    if (cond) goto L00143790;
    v0 = cAirTaser_Release(a0);
L00143790:;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00143770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143770 */

/* merge_units: begin func_001437A0 */
#pragma push /* merge_units */
typedef struct E3Slot437 { int unk0; int id; int unk8; int unkC; } E3Slot437;
typedef struct E3Inv437 { int unk00; E3Slot437 slots[8]; unsigned char selected; } E3Inv437;
typedef struct E3Def437 { char pad[0xF0]; signed char unkF0; } E3Def437;
#if 0 /* merge_units */
extern E3Def437* cWeaponDB_GetEntry(void* table, int id);
#endif /* merge_units */



static inline E3Slot437* GetSel(E3Inv437* inv) { return &inv->slots[inv->selected]; }
int cWeapon_GetEquipmentType(E3Inv437* inv) { extern E3Def437* cWeaponDB_GetEntry(void* table, int id); /* merge_units */
    if (inv->selected != 6) {
        return cWeaponDB_GetEntry(g_WeaponDatabase, GetSel(inv)->id)->unkF0;
    }
    return 11;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001437A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001437A0 */

/* merge_units: begin func_001437E0 */
#pragma push /* merge_units */
typedef struct E_INV_001437E0 { int a; int id; int c; int d; } E_INV_001437E0;
typedef struct INV_001437E0 { int pad; E_INV_001437E0 e[7]; char pad2[0x84 - 0x74]; unsigned char cur; char pad3[3]; void* owner; char pad4[0xA8 - 0x8C]; unsigned char lock; } INV_001437E0;
#if 0 /* merge_units */
extern void* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */



void* cWeapon_GetWeaponEntry(INV_001437E0* self)
{ extern void* cWeaponDB_GetEntry(void* db, int id); /* merge_units */
    return self->cur != 6 ? cWeaponDB_GetEntry(g_WeaponDatabase, *(int*)((char*)self + self->cur * 16 + 8)) : 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001437E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001437E0 */

/* merge_units: begin func_00143820 */
#pragma push /* merge_units */
typedef struct WD_3820 { char pad[0x78]; unsigned char x78; } WD_3820;
#if 0 /* merge_units */
extern WD_3820* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */



int cWeapon_IsFullyAutomatic(INV* self)
{ extern WD_3820* cWeaponDB_GetEntry(void* db, int id); /* merge_units */
    return self->cur != 6 ? cWeaponDB_GetEntry(g_WeaponDatabase, *(int*)((char*)self + self->cur * 16 + 8))->x78 == 1 : 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00143820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143820 */

/* merge_units: begin func_00143870 */
#pragma push /* merge_units */
typedef struct E3870 { int a; int b; int c; int d; } E3870;
typedef struct S3870 { char pad[0x10]; int base; int pad14; int id; int pad1c; int extra; char pad2[0x84-0x24]; char cur; } S3870;
int cWeapon_GetAmmo(S3870* self, char slot)
{
    int r;
    if ((unsigned char)slot == 6)
        slot = self->cur;
    if ((unsigned char)slot != 6) {
        r = *(int*)((char*)self + (unsigned char)slot * 16 + 0x10);
        if ((unsigned char)slot == 0 && self->id != -1)
            r += self->extra;
        return r;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00143870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143870 */

/* merge_units: begin func_001438E0 */
#pragma push /* merge_units */
typedef struct WD_38E0 { char pad[0x70]; int x70; } WD_38E0;
#if 0 /* merge_units */
extern WD_38E0* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */



int cWeapon_GetClipSize(INV* self, char slot)
{ extern WD_38E0* cWeaponDB_GetEntry(void* db, int id); /* merge_units */
    if ((unsigned char)slot == 6)
        slot = self->cur;
    if ((unsigned char)slot != 6)
        return cWeaponDB_GetEntry(g_WeaponDatabase, *(int*)((char*)self + (unsigned char)slot * 16 + 8))->x70;
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001438E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001438E0 */

/* merge_units: begin func_00143940 */
#pragma push /* merge_units */
typedef struct S3870_00143940 { char pad[0x10]; int base; int pad14; int id; int extra; int pad20; char pad2[0x84-0x24]; char cur; } S3870_00143940;
int cWeapon_GetClipAmmo(S3870_00143940* self, char slot)
{
    int r;
    if ((unsigned char)slot == 6)
        slot = self->cur;
    if ((unsigned char)slot != 6) {
        r = *(int*)((char*)self + (unsigned char)slot * 16 + 0xC);
        if ((unsigned char)slot == 0 && self->id != -1)
            r += self->extra;
        return r;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00143940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143940 */

/* merge_units: begin func_001439B0 */
#pragma push /* merge_units */
typedef struct Slot_39B0 { int pad0; int pad4; int id; int padC; } Slot_39B0;
typedef struct S_39B0 { Slot_39B0 slots[6]; } S_39B0;
int cWeapon_CanChangeWeapon(S_39B0* self);
#if 0 /* merge_units */
void cWeapon_StoreWeapon_void(S_39B0* self);
#endif /* merge_units */
void cWeapon_StoreWeapon_void(); /* merge_units */

int cWeapon_GetWeaponSlot(int id);
void cWeapon_DrawWeapon_eWpnSlot(S_39B0* self, int slot);
unsigned char cWeapon_Select(S_39B0* self, int id)
{
    unsigned char r = 0;
    if (cWeapon_CanChangeWeapon(self)) {
        if (id == -1) {
            cWeapon_StoreWeapon_void(self);
            r = 1;
        } else {
            int slot = cWeapon_GetWeaponSlot(id);
            int* p = (int*)((char*)&self->slots[0].id + ((unsigned char)slot << 4));
            if (id == *p) {
                cWeapon_DrawWeapon_eWpnSlot(self, slot);
                r = (id == *p);
            }
        }
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001439B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001439B0 */

/* merge_units: begin func_00143A60 */
#pragma push /* merge_units */
typedef struct E3A60 { int a0; int a4; int id; int ac; } E3A60;
typedef struct S3A60 { E3A60 e[8]; char pad[4]; unsigned char cur; } S3A60;
#if 0 /* merge_units */
extern int cWeapon_CanChangeWeapon(S3A60* self);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cWeapon_DrawWeapon_void(S3A60* self);
#endif /* merge_units */
void cWeapon_DrawWeapon_void(); /* merge_units */

#if 0 /* merge_units */
extern void cWeapon_DrawWeapon_eWpnSlot(S3A60* self, unsigned char slot, int a, unsigned char prev);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cWeapon_StoreWeapon_eWpnSlot(S3A60* self, char slot, int a, unsigned char prev);
#endif /* merge_units */
int cWeapon_StoreWeapon_eWpnSlot(int, int); /* merge_units */


#pragma opt_rotateloops off
#pragma opt_propagation off
void cWeapon_SelectNext(S3A60* self, int wrap)
{ extern int cWeapon_CanChangeWeapon(S3A60* self); extern void cWeapon_DrawWeapon_eWpnSlot(S3A60* self, unsigned char slot, int a, unsigned char prev); extern void cWeapon_StoreWeapon_eWpnSlot(S3A60* self, char slot, int a, unsigned char prev); /* merge_units */
    unsigned char cur;
    int i;
    unsigned char stop;
    int one;
    if (cWeapon_CanChangeWeapon(self)) {
        cur = self->cur;
        if (cur == 6) {
            cWeapon_DrawWeapon_void(self);
            return;
        }
        i = cur + 1;
        stop = wrap ? 6 : *(char*)&self->cur;
        one = 1;
        while (i != stop && (i == one || self->e[i].id == -1 || i == 6)) {
            i++;
            if (!wrap && i >= 6)
                i = 0;
        }
        if (i != cur && i != 6) {
            cWeapon_DrawWeapon_eWpnSlot(self, i, one, cur);
            return;
        }
        if (wrap)
            cWeapon_StoreWeapon_eWpnSlot(self, *(char*)&self->cur, one, cur);
    }
}
#pragma opt_rotateloops reset
#pragma opt_propagation reset
static inline void merge_flush_func_00143A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143A60 */

/* merge_units: begin func_00143B60 */
#pragma push /* merge_units */
extern int cWeapon_StoreWeapon_eWpnSlot(int, int);
#if 0 /* merge_units */
extern int cWeapon_CanChangeWeapon(int);
#endif /* merge_units */


void cWeapon_StoreWeapon_void(int a0) { extern int cWeapon_CanChangeWeapon(int); /* merge_units */
    int a1, s0, v0, v1;
    int cond;

    s0 = a0;
    v0 = cWeapon_CanChangeWeapon(a0);
    cond = v0 == 0;
    if (cond) goto L00143BA8;
    a0 = *(unsigned char*)((char*)s0 + 132);
    v1 = 0 + 6;
    cond = a0 == v1;
    if (cond) goto L00143BA0;
    a1 = *(signed char*)((char*)s0 + 132);
    a0 = s0;
    v0 = cWeapon_StoreWeapon_eWpnSlot(a0, a1);
    goto L00143BA8;
L00143BA0:;
    *(char*)((char*)s0 + 133) = v1;
L00143BA8:;
    goto ret;
ret:;
}
static inline void merge_flush_func_00143B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143B60 */

/* merge_units: begin func_00143BC0 */
#pragma push /* merge_units */
typedef struct Sub_143BC0 { char pad[8]; unsigned char b8; } Sub_143BC0;
typedef struct S_143BC0 { Sub_143BC0* sub; char p4[0x9C]; unsigned char a0; char pa1[0x1B]; int bc; int c0; char pc4[0x2B]; unsigned char ef; } S_143BC0;
#pragma cplusplus on
static inline int Busy_143(S_143BC0* s) { int b = (s->ef != 0); if (!b) b = (s->a0 != 0); if (!b) b = (s->bc != 0); if (!b) b = (s->c0 != 0); return b; }
namespace mu_func_00143BC0 { extern "C" /* merge_units */
bool cWeapon_CanChangeWeapon(S_143BC0* s) {
    bool r = false;
    if (Busy_143(s) ^ 1) {
        bool idle = !(s->sub != 0) || !(s->sub->b8 != 0);
        if (idle) r = true;
    }
    return r;
}
} /* merge_units */
#define cWeapon_CanChangeWeapon mu_func_00143BC0::cWeapon_CanChangeWeapon /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef cWeapon_CanChangeWeapon /* merge_units */
static inline void merge_flush_func_00143BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143BC0 */

/* merge_units: begin func_00143C50 */
#pragma push /* merge_units */
typedef struct Slot143C50 { int x0; int x4; int x8; int xC; } Slot143C50;
typedef struct Inv143C50 { Slot143C50 s[6]; } Inv143C50;
#if 0 /* merge_units */
extern void cWeapon_DrawWeapon_eWpnSlot(Inv143C50*, int);
#endif /* merge_units */


void cWeapon_DrawWeapon_void(Inv143C50* inv) { extern void cWeapon_DrawWeapon_eWpnSlot(Inv143C50*, int); /* merge_units */
    int slot = 6;
    int i;
    for (i = 0; i < 6; i++) {
        if (inv->s[i].x8 != -1) { slot = (unsigned char)i; break; }
    }
    if ((unsigned char)slot != 6) cWeapon_DrawWeapon_eWpnSlot(inv, slot);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00143C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143C50 */

/* merge_units: begin func_00143CC0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cWeapon_StoreWeapon_void(Inventory* inv);
#endif /* merge_units */


void cWeapon_ForceHolster(Inventory* inv) { extern void cWeapon_StoreWeapon_void(Inventory* inv); /* merge_units */
    if (inv->selected != 6) {
        cWeapon_StoreWeapon_void(inv);
    }
}
static inline void merge_flush_func_00143CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143CC0 */

/* merge_units: begin func_00143CF0 */
#pragma push /* merge_units */
typedef struct Inv3CF0 { char pad[0x85]; unsigned char item; } Inv3CF0;
#if 0 /* merge_units */
extern void cWeapon_DrawWeapon_eWpnSlot(Inv3CF0* p, int item);
#endif /* merge_units */



void cWeapon_DrawLastWeaponUsed(Inv3CF0* p) { extern void cWeapon_DrawWeapon_eWpnSlot(Inv3CF0* p, int item); /* merge_units */
    if (p->item != 6) {
        cWeapon_DrawWeapon_eWpnSlot(p, ((signed char*)p)[0x85]);
    }
}
static inline void merge_flush_func_00143CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143CF0 */

/* merge_units: begin func_00143D20 */
#pragma push /* merge_units */
extern signed char cWeapon_hardPointToSlot[];

/* Maps a weapon id through definition byte +0x30 and the cWeapon_hardPointToSlot table. */
int cWeapon_GetWeaponSlot(int id) {
    WeaponDef* def = cWeaponDB_GetEntry(g_WeaponDatabase, id);

    return cWeapon_hardPointToSlot[def->unk30];
}
static inline void merge_flush_func_00143D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143D20 */

/* merge_units: begin func_00143D60 */
#pragma push /* merge_units */
#pragma peephole off
typedef struct E3D60 { int a0; int id; int x; int y; } E3D60;
typedef struct S3D60 { int pad; E3D60 e[2]; } S3D60;
void cWeapon_EqualizeDualWieldAmmo(char* self)
{
    E3D60* b = (E3D60*)(self + 0x14);
    E3D60* a = (E3D60*)(self + 0x4);
    if (*(int*)(self + 0x18) != -1 && a->id != -1) {
        int y = (b->y + a->y + 1) / 2;
        int x = (b->x + a->x + 1) / 2;
        a->x = x;
        b->x = x;
        a->y = y;
        b->y = y;
    }
}
static inline void merge_flush_func_00143D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143D60 */

/* merge_units: begin func_00143DE0 */
#pragma push /* merge_units */
extern int cHuman_AdjustMaxClips(void* a0, int key);

int cWeapon_AdjustMaxClips(Inventory* inv, int key) {
    return cHuman_AdjustMaxClips(inv->unk88, key);
}
static inline void merge_flush_func_00143DE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143DE0 */

/* merge_units: begin func_00143DF0 */
#pragma push /* merge_units */
#pragma opt_propagation off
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
typedef struct E_INV_00143DF0 { int a; int b; int c; int d; } E_INV_00143DF0;
typedef struct Actor_INV { char pad[0x60]; char equip[0x24A2 - 0x60]; char flags[1]; } Actor_INV;
typedef struct INV_00143DF0 { void** held; E_INV_00143DF0 e[7]; char pad2[0x84 - 0x74]; unsigned char cur; char pad85[3]; Actor_INV* owner; } INV_00143DF0;
typedef struct WDB { char pad[0x30]; unsigned char type; char pad31[0x70 - 0x31]; int clip; int ammoType; char pad78[0xF0 - 0x78]; unsigned char kind; char padF1[0x13C - 0xF1]; int equip; } WDB;
extern char nMSGGAME_cNetWeaponMsg_m_Name[];
extern void* const nMSGGAME_cNetWeaponMsg_vtable[];
extern unsigned char cDME_m_bIsMultiplayer;
#if 0 /* merge_units */
extern int g_WeaponDatabase;
#endif /* merge_units */
#define g_WeaponDatabase (*(int*)&g_WeaponDatabase) /* merge_units */


extern signed char cWeapon_slotToHardPoint[];
extern signed char cWeapon_slotToHand[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_INV* msg, void* name);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void* msg, void* type); /* merge_units */


#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_INV* msg, void* target, int flags);
#endif /* merge_units */


extern void* cMessage_dtor(void* msg, short flags);

#if 0 /* merge_units */
extern WDB* cWeaponDB_GetEntry(int db, int id);
#endif /* merge_units */


extern void cWeaponDB_LoadWeapon(int db, int id, int f);
#if 0 /* merge_units */
extern int cHuman_AdjustMaxClips(Actor_INV* a, int type);
#endif /* merge_units */


extern void cMan_AddGun(void* eq, unsigned char slot, int v);
void cWeapon_Add(INV_00143DF0* self, int id, unsigned char ammo, int unused, unsigned char preload, unsigned char quiet)
{ extern void cMessage_ctor_cMessageNameR(Msg_INV* msg, void* name); extern void QueueMessage_cMessageR_cSystemP_int(Msg_INV* msg, void* target, int flags); extern WDB* cWeaponDB_GetEntry(int db, int id); extern int cHuman_AdjustMaxClips(Actor_INV* a, int type); /* merge_units */
    signed char slot;
    E_INV_00143DF0* e;
    int db;
    int idx;
    WDB* w;
    unsigned char s;
    int v;
    db = g_WeaponDatabase;
    w = cWeaponDB_GetEntry(db, id);
    slot = cWeapon_hardPointToSlot[w->type];
    idx = slot & 0xFF;
    e = &self->e[idx];
    if (preload)
        cWeaponDB_LoadWeapon(g_WeaponDatabase, id, 0);
    if (e->b != -1 && (unsigned char)slot == 0 && id == e->b && self->e[1].b == -1) {
        slot = 1;
        idx = slot & 0xFF;
        e = &self->e[idx];
    }
    e->b = id;
    if (ammo) {
        WDB* w2 = cWeaponDB_GetEntry(db, id);
        e->c = w2->clip;
        e->d = w2->clip * cHuman_AdjustMaxClips(self->owner, w2->ammoType);
    } else {
        e->c = 0;
        e->d = 0;
    }
    s = slot;
    if (s == self->cur) {
        idx = cWeapon_slotToHand[idx];
    } else {
        asm { .set reorder } /* barrier: retail fills the bne delay slot from the fall-through lui */
        idx = cWeapon_slotToHardPoint[idx];
    }
    if (s == 1 && self->cur == 0)
        idx = 1;
    v = cWeaponDB_GetEntry(db, id)->equip;
    if (v)
        cMan_AddGun(self->owner->pad + 0x60, idx, v);
    if (s == 6 || s == 7)
        self->owner->pad[(unsigned char)idx + 0x24A2] = 0;
    if (w->kind == 5 && self->held)
        *self->held = w;
    if (cDME_m_bIsMultiplayer && !quiet) {
        Msg_INV msg;
        cMessage_ctor_cMessageNameR(&msg, nMSGGAME_cNetWeaponMsg_m_Name);
        msg.vtable = ((char*)nMSGGAME_cNetWeaponMsg_vtable);
        msg.op = 5;
        msg.value = ammo | (preload << 1);
        msg.slot = id;
        msg.x1C = 0x40;
        msg.kind = 4;
        QueueMessage_cMessageR_cSystemP_int(&msg, self->owner, 0);
        msg.vtable = ((char*)nMSGGAME_cNetWeaponMsg_vtable);
        cMessage_dtor(&msg, 0);
    }
}
#undef g_WeaponDatabase /* merge_units */
static inline void merge_flush_func_00143DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143DF0 */

/* merge_units: begin func_00144080 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
#include "alloc_guard.h"

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) WiV4;
struct WiFx { char d[0x40]; };

class WiCtl {
public:
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual int IsReady();
    VPAD2(d) VPAD1(e)
    virtual void GetMuzzle(WiFx* out, int hand, int z);
};

class WiActor {
public:
    VPAD32(a) VPAD32(b)
    virtual unsigned char GetState();
    char pad4[0x2C - 4];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    char pad2F[0x38 - 0x2F];
    int f38;
    char pad3C[0x58 - 0x3C];
    WiCtl* ctl;
    char pad5C[0x60 - 0x5C];
    WiV4 pos;
    bool On() { return b2D && b2C && !b2E; }
};

struct WiLightBase { signed char kind; unsigned char flag1; };
struct WiLight : WiLightBase {
    virtual void Destroy(int flags);
    VPAD4(a) VPAD2(b) VPAD1(c)
    virtual void SetPos(WiV4* p);
    virtual void Enable();
    char pad8[4];
    float intensity;
    float f10;
    float f14;
    float id;
    unsigned char enabled;
    unsigned char aux;
    unsigned char type;
    char pad1F;
    WiV4 color;
    WiV4 dir;
};

class WiFxObj {
public:
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void Activate(int f);
    virtual void Deactivate(int f);
    VPAD8(d) VPAD2(e) VPAD1(f)
    virtual void Attach(void* p, int a);
    VPAD2(g)
    virtual void Update(WiV4* p);
    char pad4[0x2C - 4];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    unsigned char b2F;
    char pad30[0x60 - 0x30];
    int def;
    void* emitter;
    short f68;
    char pad6A[0x70 - 0x6A];
    float f70;
    bool On() { return b2D && b2C && !b2E; }
};

struct WiObj { char pad[0xC]; int id; };

struct WiInv {
    void* held;
    char pad4[0x88 - 4];
    WiActor* actor;
    int unk8C;
    WiObj* burstObj;
    int burstId;
    unsigned char aimView;
    char pad99[3];
    int subtarget;
    char padA0[4];
    int carried;
    char padA8[4];
    float cooldown[2];
    float unkB4[2];
    int burstLeft[2];
    int loopSoundActive[2];
    float spinUp[2];
    WiLight* light;
    WiFxObj* fx;
    float fDC;
    float fE0;
    float fE4;
    WiObj* Target() { bool ok = !burstObj || burstObj->id == burstId; return ok ? burstObj : 0; }
};

extern "C" {
extern signed char D_00489C08;
extern float D_00489C58;
extern float D_00489C60;
extern float D_00489C68;
extern float D_00489C70;
extern float D_00489C78;
extern float D_00489C80;
extern float D_00489C88;
extern float D_00489C90;
extern float D_00489C98;
extern float D_00489CA0;
extern float g_VideoFrameRate;
extern char D_0049B1D0[];
extern char cPointLight_vtable[];
extern char cLightSrc_vtable[];
extern char cSpecFx_vtable[];
extern char cPARTICLE_GOBJ_vtable[];
extern char D_004E1140[];
extern char gLightMan[];
extern unsigned char g_LevelLightsDirty;
extern char D_00583968[];
extern char cMatrix_sUnitMatrix[];
void cWeapon_FireIfReady(WiInv* self, WiObj* target, int sub, unsigned char view, int a);
#if 0 /* merge_units */
unsigned char cWeapon_GetEquipmentType(WiInv* self);
#endif /* merge_units */
namespace mu_func_00144080 { extern "C" unsigned char cWeapon_GetEquipmentType(WiInv* self); } /* merge_units */
#define cWeapon_GetEquipmentType mu_func_00144080::cWeapon_GetEquipmentType /* merge_units */

void SfxParticleEffect_eEffectName_cMatrixR(int id, WiFx* fx);
void cWeapon_StopLoopingSound(WiInv* self, unsigned char slot);
#if 0 /* merge_units */
int cWeapon_GetMostVisible(WiInv* self);
#endif /* merge_units */
namespace mu_func_00144080 { extern "C" int cWeapon_GetMostVisible(WiInv* self); } /* merge_units */
#define cWeapon_GetMostVisible mu_func_00144080::cWeapon_GetMostVisible /* merge_units */

void cMessage_ctor_cMessageNameR(void* msg, void* type);


void cAirTaser_NextFrame(void* held, float dt);
WiLight* cLightMan_AddLight(void* pool, int kind);
int* nSfxLoader_GetHandle(int id);
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void nGobjManager_GetNextId(int* out, int kind);
void cGOBJ_ctor(void* p, int* id, int a, int* b);
void nGobjManager_AddGOBJ(void* p);
void nGobjManager_RemoveGOBJ(void* p);
void cSystem_ActualScheduleDelete(float t, void* p);
void cMan_GetGunBarrelEnd(WiV4* out, WiV4* src, int a);
int Libc_Rand();
void cParticle_SetScale(float r, void* e);
}

struct WiMsg {
    void* vtable; void* type; int magic; int time; int unk10; void* target; int stampKind; int flags;
    unsigned char kind; char pad21[3];
    int value;
};

static inline float WiLenSq(WiV4* a) {
    int rv0;
    float ret;
    asm {
        lqc2 vf1, 0x0(a)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni rv0, vf4
        mtc1 rv0, ret
    }
    return ret;
}

static inline float WiR01() { return (float)Libc_Rand() / 2147483648.0f; }
static inline float WiRand(float m) { return m * WiR01(); }
static inline float WiRandRR(const float& lo, const float& hi) { return lo + WiRand(hi - lo); }
static inline void* WiAlloc() { AllocGuard g; return cMemMan_Allocate(0, 0x74, D_0049B1D0, 0x533); }

static inline void WiFxCtor(WiFxObj* o, int def, int& id) {
    int z;
    nGobjManager_GetNextId(&id, 0xE7);
    z = 0;
    cGOBJ_ctor(o, &id, 4, &z);
    *(void**)o = cPARTICLE_GOBJ_vtable;
    o->def = def;
    o->emitter = 0;
    o->f68 = 0;
    o->f70 = 1.0f;
    o->b2F = 1;
}
extern "C" void cWeapon_NextFrame(WiInv* self, float dt)
{
    int i;
    int j;
    for (i = 0; i < 2; i++) {
        if (self->burstLeft[i] > 0)
            cWeapon_FireIfReady(self, self->Target(), self->subtarget, self->aimView, 1);
    }
    for (j = 0; j < 2; j++) {
        if (!(self->cooldown[j] <= 0.0f))
            self->cooldown[j] -= dt;
        self->unkB4[j] += dt;
        if (!self->aimView && self->actor->f38 != 0x80 && !(g_VideoFrameRate <= 35.0f)
            && cWeapon_GetEquipmentType(self) != 8 && !(self->unkB4[j] <= 0.5f) && self->unkB4[j] < 1.5f) {
            WiFx fx;
            self->actor->ctl->GetMuzzle(&fx, j != 0, 0);
            SfxParticleEffect_eEffectName_cMatrixR(5, &fx);
        }
        if (!self->burstLeft[j] && !(self->unkB4[j] <= 0.5f))
            cWeapon_StopLoopingSound(self, j != 0);
        if (!(self->spinUp[j] <= 0.0f)) {
            self->spinUp[j] -= dt;
            if (self->spinUp[j] < 0.0f)
                self->spinUp[j] = 0.0f;
        }
    }
    {
        bool ready = false;
        WiCtl* c = self->actor->ctl;
        if (c && c->IsReady())
            ready = true;
        if (ready) {
            int v = cWeapon_GetMostVisible(self);
            if (v != self->carried) {
                WiMsg m;
                self->carried = v;
                cMessage_ctor_cMessageNameR(&m, D_00583968);
                m.vtable = D_004E1140;
                m.kind = 2;
                m.value = v;
                QueueMessage_cMessageR_cSystemP_int(&m, self->actor->ctl, 0);
                m.vtable = D_004E1140;
                cMessage_dtor(&m, 0);
            }
        }
    }
    if (self->held)
        cAirTaser_NextFrame(self->held, dt);
    if (cWeapon_GetEquipmentType(self) == 10 && self->actor->GetState() != 3) {
        if (!self->light) {
            WiLight* l = cLightMan_AddLight(gLightMan, 4);
            if (l) {
                *(void**)((char*)l + 4) = cSpecFx_vtable;
                l->kind = D_00489C08;
                l->flag1 = 0;
                *(void**)((char*)l + 4) = cLightSrc_vtable;
                l->intensity = 0.0f;
                l->enabled = 0;
                l->aux = 3;
                l->type = 4;
                l->color.x = 0.0f;
                l->color.y = 0.0f;
                l->color.z = 0.0f;
                l->color.w = 0.0f;
                l->dir.x = 0.0f;
                l->dir.y = 0.0f;
                l->dir.z = 0.0f;
                l->dir.w = 1.0f;
                g_LevelLightsDirty = 1;
                l->id = 0.0f;
                *(void**)((char*)l + 4) = cPointLight_vtable;
            }
            self->light = l;
            if (self->light) {
                self->light->f10 = 0.0f;
                self->fDC = 1.0f;
                self->fE4 = 10000.0f;
                self->fE0 = 1.0f;
                self->light->Enable();
            }
        }
        if (!self->fx) {
            int id;
            int def = *nSfxLoader_GetHandle(7);
            WiFxObj* o;
            { AllocGuard g; o = (WiFxObj*)cMemMan_Allocate(0, 0x74, D_0049B1D0, 0x533); }
            if (o) WiFxCtor(o, def, id);

            self->fx = o;
            self->fx->Attach(cMatrix_sUnitMatrix, 0);
            nGobjManager_AddGOBJ(self->fx);
        }
        {
            WiV4 pos;
            cMan_GetGunBarrelEnd(&pos, &self->actor->pos, 0);
            if (self->light) {
                WiLight* l = self->light;
                float s = D_00489C70 + self->fE0 * (D_00489C78 - D_00489C70);
                float r = D_00489C58 * s;
                float g = D_00489C60 * s;
                float b = D_00489C68 * s;
                WiV4 c;
                l->color.x = r;
                l->color.y = g;
                l->color.z = b;
                l->color.w = 0.0f;
                c.x = r;
                c.y = g;
                c.z = b;
                c.w = 0.0f;
                l->id = 1.0f / WiLenSq(&c);
                self->light->SetPos(&pos);
                self->light->f14 = D_00489CA0;
                self->fE0 += self->fE4 * dt;
                {
                    float hi = self->fDC;
                    if ((self->fE4 > 0.0f) == (self->fE0 > hi)) {
                        self->fE0 = hi;
                        self->fDC = WiRand(1.0f);
                        self->fE4 = WiRandRR(D_00489C80, D_00489C88);
                        if (self->fDC < self->fE0)
                            self->fE4 *= -1.0f;
                    }
                }
            }
            if (self->fx) {
                if (self->actor->On() && !self->fx->On())
                    self->fx->Activate(1);
                else if (!self->actor->On() && self->fx->On())
                    self->fx->Deactivate(1);
                if (self->fx->emitter)
                    cParticle_SetScale(D_00489C90 + self->fE0 * (D_00489C98 - D_00489C90), self->fx->emitter);
                self->fx->Update(&pos);
            }
        }
    } else {
        WiLight* l = self->light;
        if (l) {
            if (l)
                l->Destroy(1);
            self->light = 0;
        }
        if (self->fx) {
            nGobjManager_RemoveGOBJ(self->fx);
            cSystem_ActualScheduleDelete(0.1f, self->fx);
            self->fx = 0;
        }
    }
}
#undef cWeapon_GetEquipmentType /* merge_units */
#undef cWeapon_GetMostVisible /* merge_units */
static inline void merge_flush_func_00144080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00144080 */

/* merge_units: begin func_00144930 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cSubclassId_dtor)
static inline void merge_flush_func_00144930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00144930 */

/* merge_units: begin func_00144980 */
#pragma push /* merge_units */
typedef struct F44980 { char pad[0x1C]; unsigned char flag; } F44980;
void cLightSrc_Deactivate(F44980* p)
{
    if (p->flag) {
        p->flag = 0;
        g_LevelLightsDirty = 1;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00144980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00144980 */

/* merge_units: begin func_001449B0 */
#pragma push /* merge_units */
extern int cSpecFx_opDelete(int);

int cSpecFx_dtor(int a0, int a1) {
    int s0, v0, v1;
    int cond;

    s0 = a0;
    cond = s0 == 0;
    if (cond) goto L001449E8;
    v1 = (int)cSpecFx_vtable;
    v0 = (short)a1;
    cond = v0 <= 0;
    *(int*)((char*)s0 + 4) = v1;
    if (cond) goto L001449E8;
    v0 = cSpecFx_opDelete(a0);
L001449E8:;
    v0 = s0;
    goto ret;
ret:
    return v0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001449B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001449B0 */

/* merge_units: begin func_00144A00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(cWeaponVisChangeMsg_dtor, D_004E1140, cMessage_dtor)
static inline void merge_flush_func_00144A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00144A00 */

/* merge_units: begin func_00144A60 */
#pragma push /* merge_units */
#pragma cplusplus on
class E7VC {
public:
    int pad0;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void Disable();
};
struct E7Light { int pad0; void* vt; int id; };
extern "C" {
#if 0 /* merge_units */
extern void* cPointLight_vtable[];
#endif /* merge_units */
extern char cPointLight_vtable []; /* merge_units */
#define cPointLight_vtable (*(void * (*)[])&cPointLight_vtable) /* merge_units */


#if 0 /* merge_units */
extern void* cLightSrc_vtable[];
#endif /* merge_units */
extern char cLightSrc_vtable []; /* merge_units */
#define cLightSrc_vtable (*(void * (*)[])&cLightSrc_vtable) /* merge_units */


#if 0 /* merge_units */
extern void* cSpecFx_vtable[];
#endif /* merge_units */
extern char cSpecFx_vtable []; /* merge_units */
#define cSpecFx_vtable (*(void * (*)[])&cSpecFx_vtable) /* merge_units */




#if 0 /* merge_units */
extern int gLightMan;
#endif /* merge_units */
extern char gLightMan []; /* merge_units */
#define gLightMan (*(int*)&gLightMan) /* merge_units */


extern void cLightMan_RemoveLight(void* pool, void* p);
E7Light* cPointLight_dtor(E7Light* p, short flag) {
    if (p) {
        p->vt = cPointLight_vtable;
        if (p) {
            p->vt = cLightSrc_vtable;
            p->id = -1;
            ((E7VC*)p)->Disable();
            g_LevelLightsDirty = 1;
            if (p) {
                p->vt = cSpecFx_vtable;
            }
        }
        if (flag > 0) {
            cLightMan_RemoveLight(&gLightMan, p);
        }
    }
    return p;
}
}
/* merge_units: generate this block's code under its own pragmas */
#undef cPointLight_vtable /* merge_units */
#undef cLightSrc_vtable /* merge_units */
#undef cSpecFx_vtable /* merge_units */
#undef gLightMan /* merge_units */
static inline void merge_flush_func_00144A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00144A60 */

/* merge_units: begin func_00144B10 */
#pragma push /* merge_units */
#include "vc_copy.h"
#include "v4_asm_copy.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct C44_O { char pad[0x30]; V4 v30; } C44_O;
static inline unsigned char eq4_(V4* a, V4* b) {
    int k, f, r;
    asm {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vsub.xyzw vf3, vf1, vf2
        and r, zero, zero
        ori k, zero, 0xF
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        bne k, f, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
#pragma push
#pragma bool off



void cLightSrc_SetPosition(C44_O* o, V4* v) {
    if ((eq4_(&o->v30, v) != 0) ^ 1) {
        { V4* d = &o->v30; VCopyF(d, v); }
        g_LevelLightsDirty = 1;
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00144B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00144B10 */

/* merge_units: begin func_00144B80 */
#pragma push /* merge_units */
typedef struct Obj { char pad[0x1C]; unsigned char done; } Obj;

/* Sets the +0x1C flag (and the global flag g_LevelLightsDirty) once. */
void cLightSrc_Activate(Obj* self)
{
    if (!self->done) {
        self->done = 1;
        g_LevelLightsDirty = 1;
    }
}
static inline void merge_flush_func_00144B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00144B80 */
