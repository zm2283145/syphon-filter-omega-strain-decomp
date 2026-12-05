/*
 * SFOGame/Source/weapon: 18 files, 00142E80-00143670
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
#define cWeaponDB_GetEntry(a0, a1) ((WD_2E80 *)cWeaponDB_GetEntry((a0), (a1))) /* merge_units */


int cWeapon_GetMostVisible(INV* self)
{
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
#undef cWeaponDB_GetEntry /* merge_units */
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
extern char g_Game[];
extern char D_004DAE30[];
extern char D_004DADF0[];
#if 0 /* merge_units */
Db_2F20* cWeaponDB_GetEntry(int db, int id);
#endif /* merge_units */
#define cWeaponDB_GetEntry(a0, a1) ((Db_2F20 *)cWeaponDB_GetEntry((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
int cWeapon_GetEquipmentType(void);
#endif /* merge_units */
int cWeapon_GetEquipmentType(); /* merge_units */

#if 0 /* merge_units */
float GetMagnificationDegs(float v, float def);
#endif /* merge_units */
#define GetMagnificationDegs(a0, a1) (GetMagnificationDegs((a0), (a1))) /* merge_units */



void cPlaySoundMsg_ctor_cSndFxR(Snd_2F20* e, void* preset, void* owner);
void cStopSoundMsg_ctor_cSndFxR_cGOBJP(Snd2_2F20* e, void* preset, void* owner);
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate);
#if 0 /* merge_units */
void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



#if 0 /* merge_units */
void* cFileMan_dtor(void* s, short flag);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */




static inline float Clamp_2F20(float x, float lo, float hi) { float r; asm { max.s r, x, lo; min.s r, r, hi } return r; }
static inline float Abs_2F20(float x) { float r; asm { abs.s r, x } return r; }

float cWeapon_GetFOV(W_2F20* self, unsigned char zoom, int dir, float cur, float dt)
{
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
            QueueMessage_cMessageR_cSystemP_int(&snd, g_Game, 0);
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
        QueueMessage_cMessageR_cSystemP_int(&snd, g_Game, 0);
        self->fF0 = 0;
        snd.vt = D_004DADF0;
        cFileMan_dtor(&snd.s114, -1);
        cFileMan_dtor(&snd.s78, -1);
        cMessage_dtor(&snd, 0);
    }
    return cur;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_WeaponDatabase /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
#undef GetMagnificationDegs /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cFileMan_dtor /* merge_units */
static inline void merge_flush_func_00142F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00142F20 */

/* merge_units: begin func_001432E0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cStopSoundMsg_dtor, D_004DADF0)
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
#define cWeapon_GetClipAmmo(a0, a1) (cWeapon_GetClipAmmo((void *)(a0), (char)(a1))) /* merge_units */


int cWeapon_ReadyToFire(Unit_b6* s, int b)
{
    return !s->busy && s->level[s->idx] <= 0.0f && cWeapon_GetClipAmmo(s, 6) > 0 && (b || !s->ptr[s->idx]) && !s->cc[s->idx];
}
/* merge_units: generate this block's code under its own pragmas */
#undef cWeapon_GetClipAmmo /* merge_units */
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
#define cWeaponDB_GetEntry(a0, a1) ((WD *)cWeaponDB_GetEntry((a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern "C" int cWeapon_GetClipAmmo(INV_00143560* s, int slot);
#endif /* merge_units */
struct S3870_00143940; /* merge_units */
#define cWeapon_GetClipAmmo(a0, a1) (cWeapon_GetClipAmmo((S3870_00143940 *)(a0), (char)(a1))) /* merge_units */


#if 0 /* merge_units */
extern "C" int cWeapon_HasAmmoType(INV_00143560* s, int x);
#endif /* merge_units */
extern "C" int cWeapon_HasAmmoType(INV* self, int kind); /* merge_units */
#define cWeapon_HasAmmoType(a0, a1) (cWeapon_HasAmmoType((INV *)(a0), (a1))) /* merge_units */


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
#define cWeaponDB_GetEntry(a0, a1) ((WD_3670 *)cWeaponDB_GetEntry((a0), (a1))) /* merge_units */

int cWeapon_HasAmmoType(INV* self, int kind)
{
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
#undef cWeaponDB_GetEntry /* merge_units */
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
#define cWeaponDB_GetEntry(a0, a1) ((WDef_3710 *)cWeaponDB_GetEntry((a0), (a1))) /* merge_units */


int cWeapon_HasAmmoCount(INV_00143710* self, int id)
{
    if (id == -1 && self->cur != 6) id = self->e[self->cur].id;
    return id != -1 ? cWeaponDB_GetEntry(g_WeaponDatabase, id)->x70 != 0 : 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cWeaponDB_GetEntry /* merge_units */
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
#define cWeaponDB_GetEntry(a0, a1) ((E3Def437 *)cWeaponDB_GetEntry((a0), (a1))) /* merge_units */


static inline E3Slot437* GetSel(E3Inv437* inv) { return &inv->slots[inv->selected]; }
int cWeapon_GetEquipmentType(E3Inv437* inv) {
    if (inv->selected != 6) {
        return cWeaponDB_GetEntry(g_WeaponDatabase, GetSel(inv)->id)->unkF0;
    }
    return 11;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cWeaponDB_GetEntry /* merge_units */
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
#define cWeaponDB_GetEntry(a0, a1) ((void *)cWeaponDB_GetEntry((a0), (a1))) /* merge_units */


void* cWeapon_GetWeaponEntry(INV_001437E0* self)
{
    return self->cur != 6 ? cWeaponDB_GetEntry(g_WeaponDatabase, *(int*)((char*)self + self->cur * 16 + 8)) : 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cWeaponDB_GetEntry /* merge_units */
static inline void merge_flush_func_001437E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001437E0 */

/* merge_units: begin func_00143820 */
#pragma push /* merge_units */
typedef struct WD_3820 { char pad[0x78]; unsigned char x78; } WD_3820;
#if 0 /* merge_units */
extern WD_3820* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */
#define cWeaponDB_GetEntry(a0, a1) ((WD_3820 *)cWeaponDB_GetEntry((a0), (a1))) /* merge_units */


int cWeapon_IsFullyAutomatic(INV* self)
{
    return self->cur != 6 ? cWeaponDB_GetEntry(g_WeaponDatabase, *(int*)((char*)self + self->cur * 16 + 8))->x78 == 1 : 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cWeaponDB_GetEntry /* merge_units */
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
#define cWeaponDB_GetEntry(a0, a1) ((WD_38E0 *)cWeaponDB_GetEntry((a0), (a1))) /* merge_units */


int cWeapon_GetClipSize(INV* self, char slot)
{
    if ((unsigned char)slot == 6)
        slot = self->cur;
    if ((unsigned char)slot != 6)
        return cWeaponDB_GetEntry(g_WeaponDatabase, *(int*)((char*)self + (unsigned char)slot * 16 + 8))->x70;
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cWeaponDB_GetEntry /* merge_units */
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
void cWeapon_StoreWeapon_void(S_39B0* self);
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
