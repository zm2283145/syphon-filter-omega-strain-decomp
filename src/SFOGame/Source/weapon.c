/*
 * SFOGame/Source/weapon: 7 files, 0013F990-0013FB90
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0013F990 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

#pragma cplusplus on
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
extern char D_004DFD80[];
extern char D_004D91E0[];
}
struct M1EEDC0 { void* vtable; int w4, w8, wC, w10, w14, w18, w1C; char b20; int w24; };
extern "C" M1EEDC0* cOutOfAmmoMsg_Clone(M1EEDC0* self)
{
    M1EEDC0* p;
    {
        AllocGuard guard;
        p = (M1EEDC0*)cMemMan_Allocate(0, 0x28, "weapon.hh", 0x112);
    }
    if (p) {
        p->vtable = D_004DFD80;
        p->w4 = self->w4;
        p->w8 = self->w8;
        p->wC = self->wC;
        p->w10 = self->w10;
        p->w14 = self->w14;
        p->w18 = self->w18;
        p->w1C = self->w1C;
        p->b20 = self->b20;
        p->vtable = D_004D91E0;
        p->w24 = self->w24;
    }
    return p;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0013F990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013F990 */

/* merge_units: begin func_0013FA90 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cOutOfAmmoMsg_dtor, D_004D91E0, cMessage_dtor)
static inline void merge_flush_func_0013FA90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013FA90 */

/* merge_units: begin func_0013FAF0 */
#pragma push /* merge_units */
typedef struct WeapEntD4 { char pad[0x3C]; int range; } WeapEntD4;
typedef struct SlotD4 { int a; int b; int id; int c; } SlotD4;
typedef struct LosD4 { SlotD4 slots[8]; char pad[4]; unsigned char cur; } LosD4;
extern void* g_WeaponDatabase;
#if 0 /* merge_units */
extern WeapEntD4* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */
int cWeaponDB_GetEntry(int db, int id); /* merge_units */
#define cWeaponDB_GetEntry(a0, a1) ((WeapEntD4 *)cWeaponDB_GetEntry((int)(a0), (a1))) /* merge_units */

float cWeapon_GetMaxRange(LosD4* p)
{
    float r = 0.0f;
    unsigned char i = p->cur;
    if (i != 6) {
        SlotD4* s = p->slots + i; int id = s->id;
        if (id != -1) {
            r = cWeaponDB_GetEntry(g_WeaponDatabase, id)->range;
        }
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cWeaponDB_GetEntry /* merge_units */
static inline void merge_flush_func_0013FAF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013FAF0 */

/* merge_units: begin func_0013FB50 */
#pragma push /* merge_units */
extern int cWeaponDB_GetEntry(int db, int id);

#if 0 /* merge_units */
extern int g_WeaponDatabase;
#endif /* merge_units */
#define g_WeaponDatabase (*(int*)&g_WeaponDatabase) /* merge_units */


typedef struct S_FB50 { char pad[0x68]; int weapon; } S_FB50;
int cWeapon_GetGoggleEntry(S_FB50* p)
{
    int r;
    int id = p->weapon;
    if (id != -1) { r = cWeaponDB_GetEntry(g_WeaponDatabase, id); asm { .set reorder } /* empty-asm barrier: keeps the call arm's b; nop */ } else r = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_WeaponDatabase /* merge_units */
static inline void merge_flush_func_0013FB50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013FB50 */

/* merge_units: begin func_0013FB90 */
#pragma push /* merge_units */
#include "vslot_pad.h"

/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

typedef struct Slot13F { int f0; int id; int f8; int ammo; } Slot13F;
typedef struct PS0_0013FD20 { int f0; Slot13F s[6]; char p64[0x20]; unsigned char f84; char p85[3]; char *f88; } PS0_0013FD20;
#if 0 /* merge_units */
int cWeapon_StealAmmoFromInactiveWeapons(PS0_0013FD20* arg0, int arg1, int arg2); /* gsynth: defined below */
#endif /* merge_units */
int cWeapon_StealAmmoFromInactiveWeapons(); /* merge_units */

typedef struct Str_FB90 { char d[0x9C]; } Str_FB90;
typedef struct {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    Str_FB90 s78;
    Str_FB90 s114;
    char pad1B0[0x10];
} __attribute__((aligned(16))) Snd_FB90;
typedef struct {
    char pad0[0x48];
    Str_FB90 s48;
    Str_FB90 sE4;
    char pad180[0x10];
} __attribute__((aligned(16))) Req_FB90;
typedef struct Ent_FB90 { int f0; int id; int clip; int reserve; } Ent_FB90;
typedef struct W_FB90 {
    char pad0[4];
    Ent_FB90 ent[7];
    char pad74[0x10];
    unsigned char cur;
    char pad85[3];
    void* owner;
    char pad8C[0xD];
    unsigned char f99;
} W_FB90;
typedef struct Db_FB90 { char pad0[0x20]; char snd[0x50]; int clipSize; char pad74[0x98]; int f10C; } Db_FB90;
#if 0 /* merge_units */
extern int g_WeaponDatabase;
#endif /* merge_units */
#define g_WeaponDatabase (*(int*)&g_WeaponDatabase) /* merge_units */

extern char g_Game[];
extern char D_004DAE30[];
#if 0 /* merge_units */
Db_FB90* cWeaponDB_GetEntry(int db, int id);
#endif /* merge_units */
#define cWeaponDB_GetEntry(a0, a1) ((Db_FB90 *)cWeaponDB_GetEntry((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
int cWeapon_StealAmmoFromInactiveWeapons(W_FB90* w, int n, int kind);
#endif /* merge_units */
int cWeapon_StealAmmoFromInactiveWeapons(); /* merge_units */


void cSndFx_ctor_int_charP_cGOBJP_int(Req_FB90* r, int a, void* preset, int b, int c);
void cPlaySoundMsg_ctor_cSndFxR(Snd_FB90* e, Req_FB90* r, void* owner);
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate);
void* cMessage_dtor(void* msg, short flags);
void* cFileMan_dtor(void* s, short flag);

void cWeapon_Reload(W_FB90* self)
{
    Ent_FB90* e;
    Db_FB90* db;
    int need;
    int extra;
    if (self->cur == 6)
        return;
    e = &self->ent[self->cur];
    if (e->id == -1)
        return;
    db = cWeaponDB_GetEntry(g_WeaponDatabase, e->id);
    need = db->clipSize - e->clip;
    extra = 0;
    if (e->reserve < need) {
        extra = cWeapon_StealAmmoFromInactiveWeapons(self, need - e->reserve, db->f10C);
        need = e->reserve;
    }
    e->clip += need + extra;
    if (!self->f99)
        e->reserve -= need;
    if (self->cur == 0) { unsigned char v = self->ent[1].id == -1; if (v ^ 1) {
        self->ent[1].clip = e->clip;
        self->ent[1].reserve = e->reserve;
    }}
    {
        Req_FB90 req;
        Snd_FB90 snd;
        cSndFx_ctor_int_charP_cGOBJP_int(&req, 1, db->snd, 0, 0);
        cPlaySoundMsg_ctor_cSndFxR(&snd, &req, self->owner);
        snd.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&snd, g_Game, 0);
        snd.vt = D_004DAE30;
        cFileMan_dtor(&snd.s114, -1);
        cFileMan_dtor(&snd.s78, -1);
        cMessage_dtor(&snd, 0);
        cFileMan_dtor(&req.sE4, -1);
        cFileMan_dtor(&req.s48, -1);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_WeaponDatabase /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
static inline void merge_flush_func_0013FB90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013FB90 */

/* merge_units: begin func_0013FD20 */
#pragma push /* merge_units */
#define g_WeaponDatabase (*(int*)&g_WeaponDatabase) /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
int cHud_Message(int, char *);
int nGlobalization_GetString_charP(char *);
#if 0 /* merge_units */
char *cWeaponDB_GetEntry(int, int);
#endif /* merge_units */
#define cWeaponDB_GetEntry(a0, a1) ((char *)cWeaponDB_GetEntry((a0), (a1))) /* merge_units */


extern int g_Hud;


int cWeapon_StealAmmoFromInactiveWeapons(PS0_0013FD20 *arg0, int arg1, int arg2) {
int total;
int i;
Slot13F *s;
char *w;
char buf[128];

    total = 0;
    for (i = 0; i < 6; i++) {
        if (i == arg0->f84) continue;
        s = &arg0->s[i];
        if (s->id == -1) continue;
        w = cWeaponDB_GetEntry(g_WeaponDatabase, s->id);
        if (F_(w, 0x10C, int) != arg2) continue;
        if (F_(w, 0xF0, unsigned char) != 0) continue;
        if (s->ammo <= 0) continue;
        if (arg0->f88 != NULL && F_(arg0->f88, 0x14, unsigned char) != 0) {
            int t = nGlobalization_GetString_charP(w + 0x80);
            sprintf(buf, "%s %s", t, nGlobalization_GetString_charP("TransferAmmo"));
            cHud_Message(g_Hud, buf);
        }
        { int a = s->ammo; if (arg1 < a) { total += arg1; s->ammo = a - arg1; break; } s->ammo = 0; arg1 -= a; total += a; }
    }
    return total;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_WeaponDatabase /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
static inline void merge_flush_func_0013FD20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013FD20 */

/* merge_units: begin func_0013FE80 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_common_subs off
class R_FE80 {
public:
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual int IsLocal();
};
struct Own_FE80 { char pad[0x14]; unsigned char f14; char pad15[0x43]; R_FE80* recv; };
struct S_FE80 { char pad[0x88]; Own_FE80* own; };
extern "C" {
void* cGameSystem_GetAgentData(void* list, int idx);
void cAgentData_AddScore(void* agent, int stat, int n);
}
extern "C" void cWeapon_AddShotStat(S_FE80* self, int hit)
{
    Own_FE80* o = self->own;
    if (o->recv) {
        unsigned char local = 0;
        R_FE80* r = o->recv;
        if (r && r->IsLocal())
            local = 1;
        if (local && self->own->f14) {
            cAgentData_AddScore(cGameSystem_GetAgentData(g_Game, -1), 9, 1);
            if (hit)
                cAgentData_AddScore(cGameSystem_GetAgentData(g_Game, -1), 0xB, 1);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0013FE80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013FE80 */
