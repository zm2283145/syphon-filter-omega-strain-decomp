/*
 * SFOGame/Source/weapon: 37 files, 0013F820-00142450
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0013F820 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "tree_insert_v8.h"

extern "C" { char D_0049B000[] = "tree::insert length error\n"; }
extern "C" { char D_0049B020[] = "allocator.hh"; }
DEFINE_TREE_INSERT_V8(std_tree_pair_float_value_compare_insert_node_at, TIValueFI, D_0049B000, D_0049B020, 0x5C, std_red_black_tree_1_balance_insert)
static inline void merge_flush_func_0013F820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013F820 */

/* merge_units: begin func_0013F990 */
#pragma push /* merge_units */
/*
 * SFOGame/Source/weapon: 24 files, 0013F990-00140EA0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */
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
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct WeaponDef; /* merge_units */
#pragma pop /* merge_units */
struct WeaponDef* cWeaponDB_GetEntry(void* table, int id); /* merge_units */





float cWeapon_GetMaxRange(LosD4* p)
{ extern WeapEntD4* cWeaponDB_GetEntry(void* db, int id); /* merge_units */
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
static inline void merge_flush_func_0013FAF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013FAF0 */

/* merge_units: begin func_0013FB50 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cWeaponDB_GetEntry(int db, int id);
#endif /* merge_units */


#if 0 /* merge_units */
extern int g_WeaponDatabase;
#endif /* merge_units */
extern void* g_WeaponDatabase; /* merge_units */
#define g_WeaponDatabase (*(int*)&g_WeaponDatabase) /* merge_units */






typedef struct S_FB50 { char pad[0x68]; int weapon; } S_FB50;
int cWeapon_GetGoggleEntry(S_FB50* p)
{ extern int cWeaponDB_GetEntry(int db, int id); /* merge_units */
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





extern char gGameSystem[];
extern char D_004DAE30[];
#if 0 /* merge_units */
Db_FB90* cWeaponDB_GetEntry(int db, int id);
#endif /* merge_units */





#if 0 /* merge_units */
int cWeapon_StealAmmoFromInactiveWeapons(W_FB90* w, int n, int kind);
#endif /* merge_units */
int cWeapon_StealAmmoFromInactiveWeapons(); /* merge_units */






#if 0 /* merge_units */
void cSndFx_ctor_int_charP_cGOBJP_int(Req_FB90* r, int a, void* preset, int b, int c);
#endif /* merge_units */
void cSndFx_ctor_int_charP_cGOBJP_int(void*, int, char*, int, int); /* merge_units */




#if 0 /* merge_units */
void cPlaySoundMsg_ctor_cSndFxR(Snd_FB90* e, Req_FB90* r, void* owner);
#endif /* merge_units */
void cPlaySoundMsg_ctor_cSndFxR(void* e, void* preset, void* src); /* merge_units */




void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate);
#if 0 /* merge_units */
void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */


void* cFileMan_dtor(void* s, short flag);

void cWeapon_Reload(W_FB90* self)
{ extern Db_FB90* cWeaponDB_GetEntry(int db, int id); extern void cSndFx_ctor_int_charP_cGOBJP_int(Req_FB90* r, int a, void* preset, int b, int c); extern void cPlaySoundMsg_ctor_cSndFxR(Snd_FB90* e, Req_FB90* r, void* owner); extern void* cMessage_dtor(void* msg, short flags); /* merge_units */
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
        QueueMessage_cMessageR_cSystemP_int(&snd, gGameSystem, 0);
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






extern int g_Hud;


int cWeapon_StealAmmoFromInactiveWeapons(PS0_0013FD20 *arg0, int arg1, int arg2) { extern char *cWeaponDB_GetEntry(int, int); /* merge_units */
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
            cAgentData_AddScore(cGameSystem_GetAgentData(gGameSystem, -1), 9, 1);
            if (hit)
                cAgentData_AddScore(cGameSystem_GetAgentData(gGameSystem, -1), 0xB, 1);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0013FE80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013FE80 */

/* merge_units: begin func_0013FF40 */
#pragma push /* merge_units */
#pragma cplusplus on

struct V16 { float x, y, z, w; V16() {} } __attribute__((aligned(16)));
struct VObj {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int f54();
    virtual int f58();
    virtual void s21();
    virtual void s22();
    virtual void f64(void*, unsigned char, unsigned char);
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual int fC8();
    virtual void fCC(struct VObj*, unsigned char);
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual V16 fE4();
};


typedef struct WDef {
    char pad0[0x10];
    char name[0x2C];
    int x3C;
    char pad40[0x5C - 0x40];
    int x5C;
    char pad60[0x78 - 0x60];
    unsigned char x78; char pad79[3];
    char pad7C[0xA0 - 0x7C];
    int xA0;
    float xA4;
    char padA8[0xB8 - 0xA8];
    float xB8;
    unsigned char xBC;
    char padBD[3];
    char padC0[0xD4 - 0xC0];
    unsigned char xD4;
    char padD5[0xF0 - 0xD5];
    unsigned char kind;
    char padF1[0x104 - 0xF1];
    int x104;
    char pad108[0x118 - 0x108];
    unsigned char x118;
    char pad119[0x13A - 0x119];
    unsigned char x13A;
    char pad13B;
    char* x13C;
} WDef;

typedef struct Slot { int a; int id; int c; int count; } Slot;

typedef struct Act {
    char pad0[0xC];
    char xC[0x14 - 0xC];
    unsigned char x14; char pad15[3];
    char pad18[0x58 - 0x18];
    VObj* ctl;
    char pad5C[0x2DF0 - 0x5C];
    unsigned char f2DF0;
    unsigned char f2DF1;
} Act;

typedef struct Wpn {
    void* owner;
    Slot slots[6];
    char pad64[0x84 - 0x64];
    unsigned char cur;
    char pad85[0x88 - 0x85];
    Act* actor;
    char pad8C[0x90 - 0x8C];
    VObj* tgt;
    int tgtId;
    unsigned char x98;
    char pad99[3];
    int x9C;
    char padA0[0xA9 - 0xA0];
    unsigned char hand;
    char padAA[0xAC - 0xAA];
    float rate[2];
    union { int xB4[2]; float xB4f[2]; };
    float xBC;
    int xC0;
    char* xC4[2];
    float xCC[2];
    char padD4[0xF4 - 0xD4];
    float xF4;
} Wpn;

typedef struct Ev { void* vt; char pad[0x40 - 4]; } Ev;
typedef struct Ev2 { void* vt; char pad[0x30 - 4]; } Ev2;

extern "C" {
#if 0 /* merge_units */
extern void* gGameSystem;
#endif /* merge_units */
extern char gGameSystem []; /* merge_units */
#define gGameSystem (*(void **)&gGameSystem) /* merge_units */




#if 0 /* merge_units */
extern int cAISoundSystem_name;
#endif /* merge_units */
extern char cAISoundSystem_name []; /* merge_units */
#define cAISoundSystem_name (*(int*)&cAISoundSystem_name) /* merge_units */




#if 0 /* merge_units */
extern int nMSGGAME_cAISoundSystemMessage_vtable;
#endif /* merge_units */
extern char nMSGGAME_cAISoundSystemMessage_vtable []; /* merge_units */
#define nMSGGAME_cAISoundSystemMessage_vtable (*(int*)&nMSGGAME_cAISoundSystemMessage_vtable) /* merge_units */



#if 0 /* merge_units */
extern int D_004DAE30;
#endif /* merge_units */
extern char D_004DAE30 []; /* merge_units */
#define D_004DAE30 (*(int*)&D_004DAE30) /* merge_units */




#if 0 /* merge_units */
extern int nMSGLIB_cCharActionMsg_vtable;
#endif /* merge_units */
extern char nMSGLIB_cCharActionMsg_vtable []; /* merge_units */
#define nMSGLIB_cCharActionMsg_vtable (*(int*)&nMSGLIB_cCharActionMsg_vtable) /* merge_units */



#if 0 /* merge_units */
extern int D_004D91E0;
#endif /* merge_units */
#define D_004D91E0 (*(int*)&D_004D91E0) /* merge_units */




#if 0 /* merge_units */
extern int nMSGLIB_cCharActionMsg_mName;
#endif /* merge_units */
extern char nMSGLIB_cCharActionMsg_mName []; /* merge_units */
#define nMSGLIB_cCharActionMsg_mName (*(int*)&nMSGLIB_cCharActionMsg_mName) /* merge_units */


#if 0 /* merge_units */
extern int g_OutOfAmmoMsgClass;
#endif /* merge_units */
extern char g_OutOfAmmoMsgClass []; /* merge_units */
#define g_OutOfAmmoMsgClass (*(int*)&g_OutOfAmmoMsgClass) /* merge_units */


#if 0 /* merge_units */
extern int D_0049B1D0;
#endif /* merge_units */
extern char D_0049B1D0 []; /* merge_units */
#define D_0049B1D0 (*(int*)&D_0049B1D0) /* merge_units */


extern float D_00489C28;
extern float D_00489C30;
extern float D_00489C50;
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
extern unsigned char cDME_m_bIsMultiplayer;

#if 0 /* merge_units */
extern WDef* cWeaponDB_GetEntry(void*, int);
#endif /* merge_units */
struct WeaponDef; /* merge_units */
namespace mu_func_0013FF40 { extern "C" WDef* cWeaponDB_GetEntry(void*, int); } /* merge_units */
#define cWeaponDB_GetEntry mu_func_0013FF40::cWeaponDB_GetEntry /* merge_units */




extern int cAirTaser_Shoot_cGOBJP_bool_int(void*, VObj*, unsigned char, int);
extern void* cSystemContainer_GetSystem(void*, void*);
#if 0 /* merge_units */
extern void cAISoundSystemGOBJMessage_ctor_cObjectIdR_eCauseForAwareness_float_float(Ev*, void*, float, float, int);
#endif /* merge_units */
void cAISoundSystemGOBJMessage_ctor_cObjectIdR_eCauseForAwareness_float_float(void* msg, int* sender, int action, float a, float b); /* merge_units */
namespace mu_func_0013FF40 { extern "C" void cAISoundSystemGOBJMessage_ctor_cObjectIdR_eCauseForAwareness_float_float(Ev*, void*, float, float, int); } /* merge_units */
#define cAISoundSystemGOBJMessage_ctor_cObjectIdR_eCauseForAwareness_float_float mu_func_0013FF40::cAISoundSystemGOBJMessage_ctor_cObjectIdR_eCauseForAwareness_float_float /* merge_units */


extern void QueueMessage_cMessageR_cSystemP_int(void*, void*, int);
#if 0 /* merge_units */
extern void* cMessage_dtor(void*, short);
#endif /* merge_units */
namespace mu_func_0013FF40 { extern "C" void* cMessage_dtor(void*, short); } /* merge_units */
#define cMessage_dtor mu_func_0013FF40::cMessage_dtor /* merge_units */


extern int cWeapon_GetClipAmmo(Wpn*, int);
#if 0 /* merge_units */
extern int cWeapon_ReadyToFire(Wpn*, unsigned char);
#endif /* merge_units */
int cWeapon_ReadyToFire(void*, int); /* merge_units */
namespace mu_func_0013FF40 { extern "C" int cWeapon_ReadyToFire(Wpn*, unsigned char); } /* merge_units */
#define cWeapon_ReadyToFire mu_func_0013FF40::cWeapon_ReadyToFire /* merge_units */


extern void Libc_Strcpy(char*, const char*);
extern int Libc_Tolower(int);
extern void cSndFx_ctor_int_charP_cGOBJP_int(void*, int, char*, int, int);
#if 0 /* merge_units */
extern void cPlaySoundMsg_ctor_cSndFxR(void*, void*, Act*);
#endif /* merge_units */
namespace mu_func_0013FF40 { extern "C" void cPlaySoundMsg_ctor_cSndFxR(void*, void*, Act*); } /* merge_units */
#define cPlaySoundMsg_ctor_cSndFxR mu_func_0013FF40::cPlaySoundMsg_ctor_cSndFxR /* merge_units */




extern void* cFileMan_dtor(void*, short);
extern int* nSfxLoader_GetHandle(int);
extern void* cSfxBundle_opNew(int);
extern void cWeaponFx_ctor(void*, void*);
extern int cGobjController_ShouldHitTarget(VObj*);
extern int Libc_Rand(void);
#if 0 /* merge_units */
extern float COS(float);
#endif /* merge_units */
int COS(float f12); /* merge_units */
namespace mu_func_0013FF40 { extern "C" float COS(float); } /* merge_units */
#define COS mu_func_0013FF40::COS /* merge_units */



#if 0 /* merge_units */
extern float SIN(float);
#endif /* merge_units */
int SIN(float f12); /* merge_units */
namespace mu_func_0013FF40 { extern "C" float SIN(float); } /* merge_units */
#define SIN mu_func_0013FF40::SIN /* merge_units */



extern void Mtx44_SetRotation(void*, float, float, float);
extern void cHuman_DoWeaponRecoil(Act*, float, float);
extern int cBulletManager_AddBullet(void*);
extern void AddExtraBullets(int, void*);
extern void Alloc_Lock(int);
extern void EnableIntc(int);
#if 0 /* merge_units */
extern void* cMemMan_Allocate(int, int, void*, int);
#endif /* merge_units */
namespace mu_func_0013FF40 { extern "C" void* cMemMan_Allocate(int, int, void*, int); } /* merge_units */
#define cMemMan_Allocate mu_func_0013FF40::cMemMan_Allocate /* merge_units */




#if 0 /* merge_units */
extern void* cGrenade_ctor(void*, Act*, void*, WDef*);
#endif /* merge_units */
void* cGrenade_ctor(void*, void*, void*, void*); /* merge_units */
namespace mu_func_0013FF40 { extern "C" void* cGrenade_ctor(void*, Act*, void*, WDef*); } /* merge_units */
#define cGrenade_ctor mu_func_0013FF40::cGrenade_ctor /* merge_units */


extern void cGrenade_SetInitialVelocity(void*, float, void*);
extern void cMan_FireShell(void*, int);
extern void cMessage_ctor_cMessageNameR(void*, void*);
#if 0 /* merge_units */
extern void cWeapon_AddShotStat(Wpn*, unsigned char);
#endif /* merge_units */
namespace mu_func_0013FF40 { extern "C" void cWeapon_AddShotStat(Wpn*, unsigned char); } /* merge_units */
#define cWeapon_AddShotStat mu_func_0013FF40::cWeapon_AddShotStat /* merge_units */





}
struct cVec { float x, y, z, w; cVec() {} } __attribute__((aligned(16)));
struct cCollisionFace {
    struct { float x, y, z, w; } __attribute__((aligned(16))) v[3];
    char pad30[0x10];
    unsigned char x40;
    char pad41;
    unsigned char x42;
    char pad43[0x60 - 0x43];
    int x60;
    int x64;
    char pad68[8];
};
struct Shot {
    float m[4][4];
    float dmg;
    Act* owner;
    VObj* tgt;
    void* hitTerrain;
    cCollisionFace face;
    cVec hitPos;
    int hitId;
    unsigned char hit;
    unsigned char quiet;
    unsigned char tracer;
    float range;
    WDef* def;
    int particleId;
    float scale;
    char padE8[8];
    Shot() { Shot* t = this; cCollisionFace* f = &t->face; { char* v = (char*)f; do { v += 0x10; } while (v != (char*)f + 0x30); } f->x40 = 0; f->x42 = 0; f->x60 = 0; f->x64 = 0; t->owner = 0; t->tgt = 0; t->hitTerrain = 0; t->def = 0; t->particleId = -1; }
};

typedef struct FxReq { char flag; char pad[3]; void* shot; int fx; } FxReq;

typedef struct Euler { float x; float y; float z; unsigned int pad; } Euler;
typedef struct Mtx16 { float m[4][4]; } __attribute__((aligned(16))) Mtx16;
#if 0 /* merge_units */
extern "C" void cMatrix_Set_ColumnMajorForm(Mtx16* m, float a, float b, float c, float d, float e, float f, float g, float h, float i);
#endif /* merge_units */
extern "C" Mtx44* cMatrix_Set_ColumnMajorForm(Mtx44* m, float a, float b, float c, float d, float e, float f, float g, float h, float i); /* merge_units */
namespace mu_func_0013FF40 { extern "C" void cMatrix_Set_ColumnMajorForm(Mtx16* m, float a, float b, float c, float d, float e, float f, float g, float h, float i); } /* merge_units */
#define cMatrix_Set_ColumnMajorForm mu_func_0013FF40::cMatrix_Set_ColumnMajorForm /* merge_units */



static inline void EulerToMatrix(Mtx16* m, const Euler* a)
{
    float az = a->z; float ax = a->x; float ay = a->y;
    float cz = COS(az); float sz = SIN(az);
    float cx = COS(ax); float sx = SIN(ax);
    float cy = COS(ay); float sy = SIN(ay);
    float cycz = cy * cz; float cysz = cy * sz; float sycz = sy * cz; float sysz = sy * sz;
    cMatrix_Set_ColumnMajorForm(m,
        cycz + sysz * sx, -cysz + sycz * sx, sy * cx,
        cx * sz, cx * cz, -sx,
        -sycz + cysz * sx, sysz + cycz * sx, cy * cx);
}
/* VU0 macro-mode matrix products (lqc2/vmula/vmadd/sqc2): no C equivalent in mw38. */
static inline void MulM(void* d, void* m, void* p) {
    void* pp = p; void* mm = m;
    __asm__ volatile("lqc2 vf4, 0x0(%1)\n\tlqc2 vf5, 0x10(%1)\n\tlqc2 vf6, 0x20(%1)\n\tlqc2 vf8, 0x0(%2)\n\tlqc2 vf9, 0x10(%2)\n\tlqc2 vf10, 0x20(%2)\n\tlqc2 vf11, 0x30(%2)\n\t"
        "vmulax.xyz ACC, vf4, vf8x\n\tvmadday.xyz ACC, vf5, vf8y\n\tvmaddz.xyz vf8, vf6, vf8z\n\t"
        "vmulax.xyz ACC, vf4, vf9x\n\tvmadday.xyz ACC, vf5, vf9y\n\tvmaddz.xyz vf9, vf6, vf9z\n\t"
        "vmulax.xyz ACC, vf4, vf10x\n\tvmadday.xyz ACC, vf5, vf10y\n\tvmaddz.xyz vf10, vf6, vf10z\n\t"
        "vmulax.xyz ACC, vf4, vf11x\n\tvmadday.xyz ACC, vf5, vf11y\n\tvmaddz.xyz vf11, vf6, vf11z\n\t"
        "sqc2 vf8, 0x0(%0)\n\tsqc2 vf9, 0x10(%0)\n\tsqc2 vf10, 0x20(%0)\n\tsqc2 vf11, 0x30(%0)" : : "r"(d), "r"(mm), "r"(pp) : "memory");
}

static inline void MulV(void* d, void* m, void* v) {
    __asm__ volatile("lqc2 vf8, 0x0(%2)\n\tlqc2 vf4, 0x0(%1)\n\tlqc2 vf5, 0x10(%1)\n\tlqc2 vf6, 0x20(%1)\n\tlqc2 vf7, 0x30(%1)\n\t"
        "vmulax.xyzw ACC, vf4, vf8x\n\tvmadday.xyzw ACC, vf5, vf8y\n\tvmaddaz.xyzw ACC, vf6, vf8z\n\tvmaddw.xyzw vf12, vf7, vf8w\n\t"
        "sqc2 vf12, 0x0(%0)" : : "r"(d), "r"(m), "r"(v) : "memory");
}
static inline bool SlotEmpty(Slot* s) { return s->id == -1; }
static inline bool SlotUsed(Slot* s) { return !SlotEmpty(s); }
static inline float RandF(void) { float m = 2147483648.0f; return (float)Libc_Rand() / (1.0f + m); }
static inline void LaunchAt(void* proj, VObj* tgt) {
    V16 pos = tgt->fE4();
    cGrenade_SetInitialVelocity(proj, D_00489C50, &pos);
}
static inline void SendReload(Wpn* self) {
    Ev2 ev;
    Ev2* p = &ev;
    cMessage_ctor_cMessageNameR(p, &nMSGLIB_cCharActionMsg_mName);
    p->vt = &nMSGLIB_cCharActionMsg_vtable;
    *(int*)(p->pad + 0x20) = 0x3C;
    *(unsigned char*)(p->pad + 0x24) = 0;
    QueueMessage_cMessageR_cSystemP_int(p, self->actor, 0);
    ev.vt = &nMSGLIB_cCharActionMsg_vtable;
    cMessage_dtor(p, 0);
}
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX
/* Inline cOutOfAmmoMsg; ctor takes the slot so its index load is evaluated as a ctor-local (gives retail s0/s1). */
struct OutMsg {
    void* vt; char pad[0x20]; int idx; char pad2[4];
    OutMsg(Slot* s) { OutMsg* t = this; int i = s->id; cMessage_ctor_cMessageNameR(t, &g_OutOfAmmoMsgClass); t->vt = &D_004D91E0; t->idx = i; }
    __declspec(weak) __declspec(DROPDTOR) ~OutMsg() { vt = &D_004D91E0; cMessage_dtor(this, 0); }
};
static inline void SendOut(Wpn* self, Slot* slot) {
    OutMsg m(slot);
    QueueMessage_cMessageR_cSystemP_int(&m, self->actor->ctl, 0);
}
static inline bool IsMul(int a, int b) { return !(a % b); }
static inline void SendNoise(Wpn* self, WDef* def) {
    Ev ev;
    void* svc = cSystemContainer_GetSystem(&gGameSystem, &cAISoundSystem_name);
    cAISoundSystemGOBJMessage_ctor_cObjectIdR_eCauseForAwareness_float_float(&ev, self->actor->xC, 1.0f, def->xB8, 4);
    QueueMessage_cMessageR_cSystemP_int(&ev, svc, 0);
    ev.vt = &nMSGGAME_cAISoundSystemMessage_vtable;
    cMessage_dtor(&ev, 0);
}
extern "C" unsigned char cWeapon_FireIfReady(Wpn* self, VObj* tgt, int id, unsigned char quiet, unsigned char alt) {
    Slot* slot;
    WDef* def;
    unsigned char fired = 0;
    int spare; int* sparep = &spare;
    unsigned char dual;
    unsigned char dual2;
    VObj* ctl;

    if (self->cur != 6) {
        slot = &self->slots[self->cur];
        def = cWeaponDB_GetEntry(g_WeaponDatabase, slot->id);
        if (def->kind == 5) {
            fired = cAirTaser_Shoot_cGOBJP_bool_int(self->owner, tgt, quiet, id);
            if (fired) SendNoise(self, def);
            return fired;
        }
    }
    if (alt && cWeapon_GetClipAmmo(self, 6) <= 0) {
        self->xC0 = 0;
        self->xBC = 0;
    }
    dual = SlotUsed(&self->slots[1]) && self->cur == 0;
    dual2 = dual && self->hand;
    if (cWeapon_ReadyToFire(self, alt)) {
        unsigned char once;
        float z = 0.0f;
        self->xB4[self->hand] = 0;
        if (dual) self->xB4f[1] = z;
        once = def->x118;
        if (!once || self->xC4[self->hand] == 0) {
            char snd[0x24];
            char req[0x190] __attribute__((aligned(16)));
            char sev[0x1C0] __attribute__((aligned(16)));
            char loud = 1;
            Libc_Strcpy(snd, def->name);
            if (Libc_Tolower(snd[0]) == 'o') {
                loud = 0;
            } else if (def->x78 == 1) {
                VObj* c = self->actor->ctl;
                unsigned char pl = 0;
                if (c && c->f54()) pl = 1;
                if (pl && self->actor->x14) snd[0] = 'P';
            }
            cSndFx_ctor_int_charP_cGOBJP_int(req, loud, snd, 0, 0);
            cPlaySoundMsg_ctor_cSndFxR(sev, req, self->actor);
            sev[0x20] = 1;
            QueueMessage_cMessageR_cSystemP_int(sev, &gGameSystem, 0);
            if (once) {
                self->xC4[self->hand] = def->name;
                self->xCC[self->hand] = def->kind == 8 ? 0.0f : 0.5f;
            }
            *(void**)sev = &D_004DAE30;
            cFileMan_dtor(sev + 0x114, -1);
            cFileMan_dtor(sev + 0x78, -1);
            cMessage_dtor(sev, 0);
            cFileMan_dtor(req + 0xE4, -1);
            cFileMan_dtor(req + 0x48, -1);
        }
        ctl = self->actor->ctl;
        Shot shot;
        ctl->f64(&shot, dual2, quiet);
        if (!self->xCC[self->hand]) {
            float yaw, pitch;
            shot.dmg = def->x104;
            shot.tgt = 0;
            shot.hit = 0;
            shot.quiet = quiet;
            shot.owner = self->actor;
            shot.def = def;
            shot.hitId = id;
            shot.range = def->x3C;
            shot.scale = 1.0f;
            if (def->kind != 8) {
                FxReq fx;
                void* p;
                fx.flag = 0;
                if (def->x13C) fx.flag = def->x13C[0x411] != -1;
                fx.shot = &shot;
                fx.fx = quiet ? 0 : *nSfxLoader_GetHandle(6);
                p = cSfxBundle_opNew(0x18);
                if (p) cWeaponFx_ctor(p, &fx);
            }
            if (!quiet && tgt && def->x104 >= 200) {
                shot.tgt = tgt;
                if (cGobjController_ShouldHitTarget(ctl)) {
                    shot.hit = 1;
                    if (!ctl->f54() && shot.hitId >= 0 && (unsigned char)tgt->fC8() == 2)
                        shot.hitId = -1;
                }
            }
            { int f = def->xA0; unsigned char h = 0; if (f && IsMul(slot->c, f)) h = 1; shot.tracer = h; }
            yaw = 0.0f;
            pitch = 0.0f;
            if (!quiet && def->kind == 0) {
                float spread;
                unsigned char good = !tgt || shot.hit;
                spread = good ? D_00489C30 : D_00489C28;
                yaw = 2.0f * spread * RandF() - spread;
                pitch = 2.0f * spread * RandF() - spread;
                if (!good) {
                    if (pitch < 0.0f) pitch = (pitch - spread) / 2.0f;
                    else pitch = (pitch + spread) / 2.0f;
                }
            }
            {
                Euler angOff;
                Mtx16 offsetMat;
                angOff.x = yaw; angOff.y = 0.0f; angOff.z = pitch;
                EulerToMatrix(&offsetMat, &angOff);
                MulM(&offsetMat, &shot, &offsetMat);
                shot.m[0][0] = offsetMat.m[0][0];
                shot.m[0][1] = offsetMat.m[0][1];
                shot.m[0][2] = offsetMat.m[0][2];
                shot.m[1][0] = offsetMat.m[1][0];
                shot.m[1][1] = offsetMat.m[1][1];
                shot.m[1][2] = offsetMat.m[1][2];
                shot.m[2][0] = offsetMat.m[2][0];
                shot.m[2][1] = offsetMat.m[2][1];
                shot.m[2][2] = offsetMat.m[2][2];
                shot.m[0][3] = offsetMat.m[0][3];
                shot.m[1][3] = offsetMat.m[1][3];
                shot.m[2][3] = offsetMat.m[2][3];
            }
            if (def->xD4 == 2 || def->xD4 == 1) {
                void* proj;
                if (cTimerDisable_m_bEnable) Alloc_Lock(9);
                g_ProfileLockDepth++;
                proj = cMemMan_Allocate(0, 0x130, &D_0049B1D0, 0xB12);
                if (cTimerDisable_m_bEnable) EnableIntc(9);
                g_ProfileLockDepth--;
                if (proj) proj = cGrenade_ctor(proj, self->actor, &shot, def);
                if (!tgt || quiet) {
                    float aim[4] __attribute__((aligned(16)));
                    float tmp[16] __attribute__((aligned(16)));
                    float r;
                    VObj* c;
                    aim[0] = 0; aim[1] = 0.0f; aim[3] = 1.0f; aim[2] = 0;
                    r = quiet ? self->xF4 : def->x3C;
                    c = self->actor->ctl;
                    c->f64(tmp, 0, quiet);
                    aim[1] = r;
                    MulV(aim, tmp, aim);
                    cGrenade_SetInitialVelocity(proj, D_00489C50, aim);
                } else {
                    LaunchAt(proj, tgt);
                }
            } else {
                if (!dual2) {
                    unsigned char k = def->x13A;
                    cHuman_DoWeaponRecoil(self->actor, (float)k / 50.0f, def->xA4);
                }
                {
                    int b = cBulletManager_AddBullet(&shot);
                    if (def->xBC == 1) AddExtraBullets(b, &shot);
                }
                if (dual) {
                    FxReq fx;
                    void* p;
                    ctl->f64(&shot, 1, quiet);
                    cBulletManager_AddBullet(&shot);
                    fx.flag = 0;
                    fx.shot = &shot;
                    fx.fx = quiet ? 0 : *nSfxLoader_GetHandle(6);
                    p = cSfxBundle_opNew(0x18);
                    if (p) cWeaponFx_ctor(p, &fx);
                }
            }
            if (def->kind != 8) {
                Act* a = self->actor;
                a->f2DF0 = 1;
                cMan_FireShell((char*)a + 0x60, 0);
                if (dual) {
                    Act* b = self->actor;
                    b->f2DF1 = 1;
                    cMan_FireShell((char*)b + 0x60, 1);
                }
            }
        }
        SendNoise(self, def);
        if (ctl->f58()) ctl->fCC(tgt, alt);
        if (def->xA4 != 0.0f) self->rate[self->hand] = 1.0f / def->xA4;
        else self->rate[self->hand] = 0.0f;
        if (alt) {
            self->xB4[self->hand + 2]--;
        } else if (def->x5C > 1) {
            int none;
            self->xB4[self->hand + 2] = def->x5C - 1;
            self->tgt = tgt;
            self->tgtId = *(tgt ? (int*)((char*)tgt + 0xC) : (none = -1, &none));
            self->x9C = id;
        }
        self->x98 = quiet;
        if (!self->xCC[self->hand]) {
            if (self->hand) slot++;
            slot->c--;
            if (dual) slot[1].c--;
            if (slot->c == 0) {
                self->xB4[self->hand + 2] = 0;
                if (slot->count) {
                    SendReload(self);
                } else {
                    unsigned char pl = 0;
                    VObj* c = self->actor->ctl;
                    if (c && c->f54()) pl = 1;
                    if (pl && !cDME_m_bIsMultiplayer) {
                        SendOut(self, slot);
                    }
                }
            }
            fired = 1;
        }
    }
    if (fired) {
        cWeapon_AddShotStat(self, quiet);
        if (dual) cWeapon_AddShotStat(self, quiet);
    }
    return fired;
}
#undef gGameSystem /* merge_units */
#undef cAISoundSystem_name /* merge_units */
#undef nMSGGAME_cAISoundSystemMessage_vtable /* merge_units */
#undef D_004DAE30 /* merge_units */
#undef nMSGLIB_cCharActionMsg_vtable /* merge_units */
#undef D_004D91E0 /* merge_units */
#undef nMSGLIB_cCharActionMsg_mName /* merge_units */
#undef g_OutOfAmmoMsgClass /* merge_units */
#undef D_0049B1D0 /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
#undef cAISoundSystemGOBJMessage_ctor_cObjectIdR_eCauseForAwareness_float_float /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cWeapon_ReadyToFire /* merge_units */
#undef cPlaySoundMsg_ctor_cSndFxR /* merge_units */
#undef COS /* merge_units */
#undef SIN /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cGrenade_ctor /* merge_units */
#undef cWeapon_AddShotStat /* merge_units */
#undef cMatrix_Set_ColumnMajorForm /* merge_units */
static inline void merge_flush_func_0013FF40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013FF40 */

/* merge_units: begin func_00140D40 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop

#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cCharActionMsg_dtor, nMSGLIB_cCharActionMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00140D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00140D40 */

/* merge_units: begin func_00140DA0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
extern "C" {
extern "C" void Event_PackHeader();
extern "C" void cMessage_getSOBJClassId();
extern "C" void cAISoundSystemGOBJMessage_Clone();
extern void * const nMSGGAME_cAISoundSystemGOBJMessage_vtable[];
#if 0 /* merge_units */
extern char nMSGGAME_cAISoundSystemMessage_vtable[];
#endif /* merge_units */
#define nMSGGAME_cAISoundSystemMessage_vtable (*(char (*)[])&nMSGGAME_cAISoundSystemMessage_vtable) /* merge_units */



#if 0 /* merge_units */
void* cMessage_dtor(void* self, short deleteFlag);
#endif /* merge_units */
namespace mu_func_00140DA0 { extern "C" void* cMessage_dtor(void* self, short deleteFlag); } /* merge_units */
#define cMessage_dtor mu_func_00140DA0::cMessage_dtor /* merge_units */


}
extern "C" Vtable2Object* cAISoundSystemGOBJMessage_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)nMSGGAME_cAISoundSystemGOBJMessage_vtable);
        if (self) {
            self->vtable = nMSGGAME_cAISoundSystemMessage_vtable;
            cMessage_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const nMSGGAME_cAISoundSystemGOBJMessage_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cAISoundSystemGOBJMessage_dtor, (void*)cAISoundSystemGOBJMessage_Clone, (void*)Event_PackHeader, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
/* merge_units: generate this block's code under its own pragmas */
#undef nMSGGAME_cAISoundSystemMessage_vtable /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00140DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00140DA0 */

/* merge_units: begin func_00140E10 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int Libc_Cosf(float);
extern int Libc_Sinf(float);

int cGobjController_IsNPC(void) {
    return 0;
}

Mtx44* cMatrix_Set_ColumnMajorForm(Mtx44* m, float a, float b, float c, float d, float e, float f,
                     float g, float h, float i) {
    m->m[0][0] = a;
    m->m[0][1] = d;
    m->m[0][2] = g;
    m->m[1][0] = b;
    m->m[1][1] = e;
    m->m[1][2] = h;
    m->m[2][0] = c;
    m->m[2][1] = f;
    m->m[2][2] = i;
    m->m[0][3] = 0;
    m->m[1][3] = 0;
    m->m[2][3] = 0;
    m->m[3][0] = 0;
    m->m[3][1] = 0;
    m->m[3][2] = 0;
    m->m[3][3] = 1.0f;
    return m;
}

int SIN(float f12) {
    return Libc_Sinf(f12);
}

int COS(float f12) {
    return Libc_Cosf(f12);
}

int cGOBJ_GetMovementState_140E90(void) {
    return 0;
}
static inline void merge_flush_func_00140E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00140E10 */

/* merge_units: begin func_00140EA0 */
#pragma push /* merge_units */
// AddExtraBullets(cBullet*, cBulletInit&). cMatrix copy ctor = 2-temp volatile lq/sq asm (keeps binit in s1); cEulerAngle ctor gives retail's ang store/reload;
// Euler temps declared cycz,cysz,sycz,sysz; RandRange(-D,D) inline (no RandPM); MulM(d,m,p) w/ locals pp,mm fixes addr regs.
#pragma cplusplus on
#pragma fp_contract off
#pragma opt_strength_reduction off
#pragma opt_propagation off
#pragma opt_rotateloops off
#pragma opt_loop_invariants off

struct cMatrix { float m[4][4]; cMatrix() {} cMatrix(const cMatrix& o) { cMatrix* d = this; const cMatrix* s = &o; __int128 a, b; __asm__ volatile("lq %0, 0x0(%2); lq %1, 0x10(%2); sq %0, 0x0(%3); lq %0, 0x20(%2); sq %1, 0x10(%3); lq %1, 0x30(%2); sq %0, 0x20(%3); sq %1, 0x30(%3)" : "=&r"(a), "=&r"(b) : "r"(s), "r"(d) : "memory"); } } __attribute__((aligned(16)));
struct cEulerAngle_T { float x; float y; float z; unsigned int pad; cEulerAngle_T(float ax, float ay, float az) { x = ax; y = ay; z = az; } };
struct cBullet;
struct cBulletInit {
    cMatrix mat;
    float speed;
    char pad44[0xD6 - 0x44];
    unsigned char drawTracer;
};

extern "C" {
int Libc_Rand(void);
#if 0 /* merge_units */
float COS(float);
#endif /* merge_units */
namespace mu_func_00140EA0 { extern "C" float COS(float); } /* merge_units */
#define COS mu_func_00140EA0::COS /* merge_units */


#if 0 /* merge_units */
float SIN(float);
#endif /* merge_units */
namespace mu_func_00140EA0 { extern "C" float SIN(float); } /* merge_units */
#define SIN mu_func_00140EA0::SIN /* merge_units */


#if 0 /* merge_units */
void cMatrix_Set_ColumnMajorForm(cMatrix* m, float a, float b, float c, float d, float e, float f, float g, float h, float i);
#endif /* merge_units */
namespace mu_func_00140EA0 { extern "C" void cMatrix_Set_ColumnMajorForm(cMatrix* m, float a, float b, float c, float d, float e, float f, float g, float h, float i); } /* merge_units */
#define cMatrix_Set_ColumnMajorForm mu_func_00140EA0::cMatrix_Set_ColumnMajorForm /* merge_units */


#if 0 /* merge_units */
cBullet* cBulletManager_AddBullet(cBulletInit& binit);
#endif /* merge_units */
namespace mu_func_00140EA0 { extern "C" cBullet* cBulletManager_AddBullet(cBulletInit& binit); } /* merge_units */
#define cBulletManager_AddBullet mu_func_00140EA0::cBulletManager_AddBullet /* merge_units */


void cBullet_AddBlastSibling(cBullet* a, cBullet* b);
extern float D_00489C38;
extern float D_00489C40;
extern float D_00489C48;
extern int D_00489DB0[4];
extern int D_00489DC0[4];
}

static inline float RandF_00140EA0() { float m = 2147483648.0f; return (float)Libc_Rand() / (1.0f + m); }
static inline float RandRange(float lo, float hi) { float l = lo; float h = hi; return l + (h - l) * RandF_00140EA0(); }

static inline float RandPM(float s) { return RandRange(-s, s); }

static inline void EulerToMatrix_00140EA0(cMatrix* m, const cEulerAngle_T& a)
{
    float az = a.z; float ax = a.x; float ay = a.y;
    float cz = COS(az); float sz = SIN(az);
    float cx = COS(ax); float sx = SIN(ax);
    float cy = COS(ay); float sy = SIN(ay);
    float cycz = cy * cz; float cysz = cy * sz; float sycz = sy * cz; float sysz = sy * sz;
    cMatrix_Set_ColumnMajorForm(m,
        cycz + sysz * sx, -cysz + sycz * sx, sy * cx,
        cx * sz, cx * cz, -sx,
        -sycz + cysz * sx, sysz + cycz * sx, cy * cx);
}

static inline void MulM_00140EA0(void* d, void* m, void* p) {
    void* pp = p; void* mm = m;
    asm {
        lqc2 vf4, 0x0(mm)
        lqc2 vf5, 0x10(mm)
        lqc2 vf6, 0x20(mm)
        lqc2 vf8, 0x0(pp)
        lqc2 vf9, 0x10(pp)
        lqc2 vf10, 0x20(pp)
        lqc2 vf11, 0x30(pp)
        vmulax.xyz ACC, vf4, vf8x
        vmadday.xyz ACC, vf5, vf8y
        vmaddz.xyz vf8, vf6, vf8z
        vmulax.xyz ACC, vf4, vf9x
        vmadday.xyz ACC, vf5, vf9y
        vmaddz.xyz vf9, vf6, vf9z
        vmulax.xyz ACC, vf4, vf10x
        vmadday.xyz ACC, vf5, vf10y
        vmaddz.xyz vf10, vf6, vf10z
        vmulax.xyz ACC, vf4, vf11x
        vmadday.xyz ACC, vf5, vf11y
        vmaddz.xyz vf11, vf6, vf11z
        sqc2 vf8, 0x0(d)
        sqc2 vf9, 0x10(d)
        sqc2 vf10, 0x20(d)
        sqc2 vf11, 0x30(d)
    }
}

namespace mu_func_00140EA0 { extern "C" /* merge_units */
void AddExtraBullets(cBullet* bullet, cBulletInit& binit)
{
    cMatrix oldMat = binit.mat;
    float oldSpeed = binit.speed;
    binit.drawTracer = 0;
    float baseYang = 6.28f * RandF_00140EA0();
    cBullet* bullets[5];
    bullets[0] = bullet;
    int i;
    for (i = 0; i < 4; i++) {
        float yang = baseYang + RandRange(-D_00489C40, D_00489C40);
        cEulerAngle_T ang(D_00489C38 * D_00489DB0[i], yang, D_00489C38 * D_00489DC0[i]);
        cMatrix offset;
        EulerToMatrix_00140EA0(&offset, ang);
        MulM_00140EA0(&offset, &oldMat, &offset);
        binit.mat.m[0][0] = offset.m[0][0];
        binit.mat.m[0][1] = offset.m[0][1];
        binit.mat.m[0][2] = offset.m[0][2];
        binit.mat.m[1][0] = offset.m[1][0];
        binit.mat.m[1][1] = offset.m[1][1];
        binit.mat.m[1][2] = offset.m[1][2];
        binit.mat.m[2][0] = offset.m[2][0];
        binit.mat.m[2][1] = offset.m[2][1];
        binit.mat.m[2][2] = offset.m[2][2];
        binit.mat.m[0][3] = offset.m[0][3];
        binit.mat.m[1][3] = offset.m[1][3];
        binit.mat.m[2][3] = offset.m[2][3];
        binit.speed = oldSpeed + RandRange(-D_00489C48, D_00489C48);
        bullets[i + 1] = cBulletManager_AddBullet(binit);
    }
    for (int i2 = 0; i2 < 5; i2++) {
        int j;
        for (j = 0; j < 5; j++) {
            if (i2 != j)
                cBullet_AddBlastSibling(bullets[i2], bullets[j]);
        }
    }
}
} /* merge_units */
#define AddExtraBullets mu_func_00140EA0::AddExtraBullets /* merge_units */
#undef COS /* merge_units */
#undef SIN /* merge_units */
#undef cMatrix_Set_ColumnMajorForm /* merge_units */
#undef cBulletManager_AddBullet /* merge_units */
#undef AddExtraBullets /* merge_units */
static inline void merge_flush_func_00140EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00140EA0 */

/* merge_units: begin func_00141240 */
#pragma push /* merge_units */
typedef struct S141240 { int a; int id; int b; int count; } S141240;
typedef struct W141240 { char pad[0xF0]; unsigned char kind; } W141240;

#if 0 /* merge_units */
extern W141240* cWeaponDB_GetEntry(void*, int);
#endif /* merge_units */



extern int cWeapon_ReadyToFire(void*, int);
int cWeapon_Ready(char* self) { extern W141240* cWeaponDB_GetEntry(void*, int); /* merge_units */
    unsigned char i = *(unsigned char*)(self + 0x84);
    S141240* s;
    if (i != 6) {
        s = (S141240*)(self + (i << 4) + 4);
        switch (cWeaponDB_GetEntry(g_WeaponDatabase, s->id)->kind) {
        case 0: case 8: case 9:
            return cWeapon_ReadyToFire(self, 0);
        case 1: case 7:
            return s->count > 0;
        case 3: case 4: case 5: case 10:
            return 1;
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00141240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00141240 */

/* merge_units: begin func_00141300 */
#pragma push /* merge_units */
#pragma cplusplus on
class R_1300 {
public:
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual int IsLocal();
};
struct Ev_1300 { void* vt; char pad[0x20]; int id; char f28; char pad29[7]; };
struct SEv_1300 { void* vt; char pad4[0x1C]; char f20; char pad21[0x57]; char f78[0x9C]; char f114[0xAC]; };
struct Slot_1300 { int pad0; int id; int f8; int count; };
struct Own_1300 { char pad[0x14]; unsigned char f14; char pad15[0x43]; R_1300* recv; };
struct W_1300 { char pad[0x48]; unsigned char kind; char pad49[0xA7]; unsigned char fF0; };
struct S_1300 { int pad0; Slot_1300 slots[8]; unsigned char cur; char pad85[3]; Own_1300* own; };
extern "C" {
#if 0 /* merge_units */
extern char nMSGLIB_cCharActionMsg_mName[];
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_mName (*(char (*)[])&nMSGLIB_cCharActionMsg_mName) /* merge_units */


#if 0 /* merge_units */
extern char nMSGLIB_cCharActionMsg_vtable[];
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_vtable (*(char (*)[])&nMSGLIB_cCharActionMsg_vtable) /* merge_units */


extern char D_004F27F0[];
extern char D_004F2990[];
extern char D_004F2B30[];
#if 0 /* merge_units */
W_1300* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */
struct WeaponDef; /* merge_units */
namespace mu_func_00141300 { extern "C" W_1300* cWeaponDB_GetEntry(void* db, int id); } /* merge_units */
#define cWeaponDB_GetEntry mu_func_00141300::cWeaponDB_GetEntry /* merge_units */






void cMessage_ctor_cMessageNameR(void* e, void* type);
void QueueMessage_cMessageR_cSystemP_int(void* e, void* target, int a);
#if 0 /* merge_units */
void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
namespace mu_func_00141300 { extern "C" void* cMessage_dtor(void* e, short f); } /* merge_units */
#define cMessage_dtor mu_func_00141300::cMessage_dtor /* merge_units */


void cPlaySoundMsg_ctor_cSndFxR(void* e, void* preset, void* src);
void* cFileMan_dtor(void* p, short a);
}
extern "C" int cWeapon_ReloadIfOutOfAmmo(S_1300* self)
{
    SEv_1300 se;
    Ev_1300 e;
    if (self->cur != 6) {
        Slot_1300* s = &self->slots[self->cur];
        W_1300* w = cWeaponDB_GetEntry(g_WeaponDatabase, s->id);
        if (!w->fF0 && !s->f8) {
            if (s->count > 0) {
                cMessage_ctor_cMessageNameR(&e, nMSGLIB_cCharActionMsg_mName);
                e.f28 = 0;
                e.vt = nMSGLIB_cCharActionMsg_vtable;
                e.id = 0x3C;
                QueueMessage_cMessageR_cSystemP_int(&e, self->own, 0);
                e.vt = nMSGLIB_cCharActionMsg_vtable;
                cMessage_dtor(&e, 0);
                return 1;
            }
            if (self->own->f14) {
                unsigned char local = 0;
                R_1300* r = self->own->recv;
                if (r && r->IsLocal())
                    local = 1;
                if (local) {
                    char* preset;
                    switch (w->kind) {
                    case 2:
                        preset = D_004F2990;
                        break;
                    case 4:
                        preset = D_004F2B30;
                        break;
                    default:
                        preset = D_004F27F0;
                        break;
                    }
                    if (preset) {
                        cPlaySoundMsg_ctor_cSndFxR(&se, preset, self->own);
                        se.f20 = 1;
                        QueueMessage_cMessageR_cSystemP_int(&se, gGameSystem, 0);
                        se.vt = D_004DAE30;
                        cFileMan_dtor(se.f114, -1);
                        cFileMan_dtor(se.f78, -1);
                        cMessage_dtor(&se, 0);
                    }
                }
            }
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef nMSGLIB_cCharActionMsg_mName /* merge_units */
#undef nMSGLIB_cCharActionMsg_vtable /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00141300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00141300 */

/* merge_units: begin func_001414D0 */
#pragma push /* merge_units */
#pragma cplusplus on
static inline void QC(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { QC(this, &o); }
} __attribute__((aligned(16)));
static inline V Sub(const V& a0, const V& b0) {
    V r;
    __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(&r), "r"(&a0), "r"(&b0) : "memory");
    return r;
}
static inline float Abs(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
static inline float Len(V* p) {
    float len;
    len = 0.0f;
    { __asm__ volatile("lqc2 vf1, 0x0(%1); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vsqrt Q, vf3w; vwaitq; vaddq.x vf4, vf0, Q; qmfc2.ni %0, vf4" : "=r"(len) : "r"(p) : "memory"); }
    return len;
}
struct E { float x, y, z; unsigned int pad; } __attribute__((aligned(16)));
class Ctrl {
public:
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual int Test();
};
struct Mv { char pad[0x310]; V vel; };
class Actor {
public:
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e)
    virtual V GetPos();
    VPAD4(f) VPAD2(h)
    virtual void Hurt();
    VPAD1(g)
    virtual unsigned char State();
    char pad04[0x8];
    int id;
    char pad10[0x3C];
    int w4C;
    char pad50[8];
    Ctrl* ctrl;
    char pad5C[0x3310 - 0x5C];
    Mv* mv;
};
struct Hnd { Actor* p; int id; };
static inline bool IdEq(Actor* p, Hnd* h) { return p->id == h->id; }
static inline Actor* HGet(Hnd* h) {
    bool ok = !h->p || IdEq(h->p, h);
    return ok ? h->p : 0;
}
struct WNode { WNode* prev; WNode* next; Hnd h; };
struct WIt2 {
    WNode* volatile n;
    WIt2() {}
    WIt2(WNode* a) { n = a; }
    Hnd& operator*() { return n->h; }
    WIt2& operator++() { n = n->next; return *this; }
    bool operator!=(const WIt2& o) const { return n != o.n; }
};
struct WList { int x0; int list; int x8; };
struct Self { char pad[0x88]; Actor* actor; };
extern "C" {
extern WList D_004F78DC;
extern int cHuman_mSubclassId[];
extern float D_00489D80;
extern float D_00489D88;
extern float D_00489D90;
extern float D_00489D98;
extern signed char D_004E1D88;
extern V D_004E1D90;
#if 0 /* merge_units */
WNode* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(void* l);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(void* self); /* merge_units */
namespace mu_func_001414D0 { extern "C" WNode* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(void* l); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2 mu_func_001414D0::details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2 /* merge_units */



#if 0 /* merge_units */
int cHuman_IsInvulnerable(Actor* a);
#endif /* merge_units */
int cHuman_IsInvulnerable(void*); /* merge_units */
namespace mu_func_001414D0 { extern "C" int cHuman_IsInvulnerable(Actor* a); } /* merge_units */
#define cHuman_IsInvulnerable mu_func_001414D0::cHuman_IsInvulnerable /* merge_units */



void GetTargetAngle_cHumanP_cGOBJP_cEulerAngleTP(Actor* a, Actor* b, E* out);
}
static inline WIt2 WBegin(WList& l) { WIt2 r(details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(&l.list)->next); return r; }
static inline WIt2 WEnd(WList& l) { WIt2 r(details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(&l.list)); return r; }
static inline int Team() { int* p = cHuman_mSubclassId; return *p; }
static inline bool CtrlBusy(Actor* a) { bool r = false; if (a->ctrl && a->ctrl->Test()) r = true; return r; }
static inline bool Downed(Actor* a) { bool r; unsigned char s = a->State(); r = true; if (s != 3 && s != 2) r = false; return r; }
static inline const V& Zero()
{
    if (!D_004E1D88) {
        D_004E1D90.x = 0.0f;
        D_004E1D88 = 1;
        D_004E1D90.y = 0.0f;
        D_004E1D90.z = 0.0f;
        D_004E1D90.w = 0.0f;
    }
    return D_004E1D90;
}
static inline const V& Vel(Actor* a) { return *(a->mv ? &a->mv->vel : &Zero()); }
static inline float Sq(float x) { return x * x; }

extern "C" Actor* cWeapon_GetStabTarget(Self* self, unsigned char* isSlash)
{
    WList& gobjs = D_004F78DC;
    WIt2 g = WBegin(gobjs);
    WIt2 end = WEnd(gobjs);
    V mLoc = self->actor->GetPos();
    float bestDistSquared = Sq(D_00489D90);
    Actor* bestHuman = 0;
    for (; g != end; ++g) {
        Actor* gobj = HGet(&*g);
        if (!gobj) continue;
        if (gobj == self->actor) continue;
        if (CtrlBusy(gobj)) continue;
        if (Downed(gobj)) continue;
        if (gobj->w4C != Team()) continue;
        V loc = gobj->GetPos();
        V diff = Sub(loc, mLoc);
        float distSquared = diff.x * diff.x + Sq(diff.y);
        if (distSquared < bestDistSquared) {
            if (Abs(diff.z) < D_00489D88) {
                E dir;
                GetTargetAngle_cHumanP_cGOBJP_cEulerAngleTP(self->actor, gobj, &dir);
                if (Abs(dir.z) < D_00489D80) {
                    bestDistSquared = distSquared;
                    bestHuman = gobj;
                }
            }
        }
    }
    *isSlash = 0;
    if (bestHuman && !cHuman_IsInvulnerable(bestHuman)) {
        E dir;
        GetTargetAngle_cHumanP_cGOBJP_cEulerAngleTP(bestHuman, self->actor, &dir);
        if (!(Abs(dir.z) <= D_00489D98)) {
            const V* src = bestHuman->mv ? &bestHuman->mv->vel : &Zero(); V velVec; V* d4 = &velVec; __int128 t4 = *(__int128*)src; *(__int128*)d4 = t4;
            float vel = Len(&velVec);
            if (vel < 1.0f)
                *isSlash = 1;
        }
    }
    return bestHuman;
}
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2 /* merge_units */
#undef cHuman_IsInvulnerable /* merge_units */
static inline void merge_flush_func_001414D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001414D0 */

/* merge_units: begin func_00141850 */
#pragma push /* merge_units */
typedef struct FObj { char pad[0x40]; float f40; } FObj;

/* Returns 3 if the float at +0x40 truncates to 0, else 0. */
int cGOBJ_GetHealthState(FObj* self)
{
    return (int)self->f40 ? 0 : 3;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00141850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00141850 */

/* merge_units: begin func_00141870 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_2(void* self) {
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00141870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00141870 */

/* merge_units: begin func_00141880 */
#pragma push /* merge_units */
#pragma cplusplus on

static inline V Sub_00141880(const V& a0, const V& b0) {
    V r;
    __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%1)" : : "r"(&a0), "r"(&r), "r"(&b0) : "memory");
    return r;
}
static inline void Normalize(V* v) {
    asm {
        lqc2 vf1, 0x0(v)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vrsqrt Q, vf0w, vf3w
        vwaitq
        vmulq.xyz vf1, vf1, Q
        sqc2 vf1, 0x0(v)
    }
}
struct Query {
    struct WV { float x, y, z, w; } __attribute__((aligned(16))) v[3];
    char pad30[0x10];
    unsigned char b40;
    unsigned char b41;
    unsigned char b42;
    char pad43[0x1D];
    int w60;
    int w64;
    int pad68[2];
    Query() { Query* s = this; WV* p = s->v; do { ++p; } while (p != s->v + 3); s->b40 = 0; s->b42 = 0; s->w60 = 0; s->w64 = 0; }
};
struct Hit { int w[4]; };
struct HV { char pad[0x4C]; float f4C; };
class Actor_00141880;
class Actor_00141880 {
public:
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e)
    virtual V GetPos();
    VPAD4(f) VPAD2(h)
    virtual void Hurt(float dmg, Actor_00141880* src, int kind, int type, int* p, int a, int b);
    VPAD1(g)
    virtual unsigned char State();
    char pad04[0x48];
    int w4C;
    char pad50[8];
    Ctrl* ctrl;
};
struct Slot_00141880 { int a; int b; int id; int c; };
struct Self_00141880 { Slot_00141880 slots[8]; int pad80; unsigned char cur; char pad85[3]; Actor_00141880* actor; };
extern "C" {
extern char cLosManager_cCollisionModelList_Game_mSystemName[];
extern unsigned char g_DoKnifeDmg;
}
extern "C" {
#if 0 /* merge_units */
char* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */
struct WeaponDef; /* merge_units */
namespace mu_func_00141880 { extern "C" char* cWeaponDB_GetEntry(void* db, int id); } /* merge_units */
#define cWeaponDB_GetEntry mu_func_00141880::cWeaponDB_GetEntry /* merge_units */


void* cSystemContainer_GetSystem(void* a, void* b);
int cLosManager_cCollisionModelList_Game_PerformImmediateRayIntersectionTest(void* mgr, Hit* a, Query* b, V* c, const V& d, void* e1, void* e2, int g, unsigned char h, unsigned char i, int j, unsigned char k);
#if 0 /* merge_units */
int cHuman_IsInvulnerable(Actor_00141880* a);
#endif /* merge_units */
namespace mu_func_00141880 { extern "C" int cHuman_IsInvulnerable(Actor_00141880* a); } /* merge_units */
#define cHuman_IsInvulnerable mu_func_00141880::cHuman_IsInvulnerable /* merge_units */



void* cGameSystem_GetAgentData(void* a, int b);
void cAgentData_AddScore(void* a, int b, int c);
void cHuman_Shock(Actor_00141880* a, int b, int c, float d, float e);
void Actor_Ignite(Actor_00141880* a, int b, Actor_00141880* c, int d, int e, float f);
void cHuman_BulletBlood(Actor_00141880* a, V* b, V* c, int d, HV* e);
}
static inline bool CtrlBusy_00141880(Actor_00141880* a) { bool r = false; if (a->ctrl && a->ctrl->Test()) r = true; return r; }
static inline bool Downed_00141880(Actor_00141880* a) { bool r; unsigned char s = a->State(); r = true; if (s != 3 && s != 2) r = false; return r; }
extern "C" void Melee_ApplyHit(Self_00141880* self, Actor_00141880* target, int heavy)
{
    int extra;
    if (self->cur != 5) return;
    unsigned char* w = (unsigned char*)cWeaponDB_GetEntry(g_WeaponDatabase, ((Slot_00141880*)((char*)self + (self->cur << 4)))->id);
    unsigned char t = w[0xF0];
    if (t != 3 && t != 4 && t != 0xA) return;
    if (!g_DoKnifeDmg) return;
    if (CtrlBusy_00141880(target)) return;
    V from(self->actor->GetPos());
    V d(Sub_00141880(target->GetPos(), from));
    void* mgr = cSystemContainer_GetSystem(gGameSystem, cLosManager_cCollisionModelList_Game_mSystemName);
    Hit hit;
    Query q;
    if ((unsigned char)cLosManager_cCollisionModelList_Game_PerformImmediateRayIntersectionTest(mgr, &hit, &q, &from, d, 0, 0, 0, 0x58, 0, 0, 0)) return;
    int type = w[0xF0] == 4 ? 7 : 9;
    extra = *(int*)(w + 0xF8);
    if (w[0xF0] == 4) {
        if (Downed_00141880(target)) return;
        if (target->w4C != Team()) return;
        if (((unsigned char*)target)[0x346A]) return;
        if (CtrlBusy_00141880(self->actor) && ((unsigned char*)self->actor)[0x14] && !cHuman_IsInvulnerable(target))
            cAgentData_AddScore(cGameSystem_GetAgentData(gGameSystem, -1), 6, 1);
        cHuman_Shock(target, 0, 1, 0.5f, 10000.0f);
        return;
    }
    if (w[0xF0] == 0xA) {
        if (Downed_00141880(target)) return;
        if (target->w4C != Team()) return;
        Actor_Ignite(target, 1, self->actor, 0, 0, -1.0f);
        return;
    }
    float dmg = (float)*(int*)(w + 0x64);
    int kind = 3;
    if (heavy) {
        dmg = 100000.0f;
        kind = 2;
    } else if (target->w4C == Team()) {
        HV hv;
        Normalize(&d);
        d.w = 1.0f;
        hv.f4C = 1.0f;
        cHuman_BulletBlood(target, &from, &d, 2, &hv);
    }
    target->Hurt(dmg, self->actor, kind, type, &extra, 0, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cWeaponDB_GetEntry /* merge_units */
#undef cHuman_IsInvulnerable /* merge_units */
static inline void merge_flush_func_00141880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00141880 */

/* merge_units: begin func_00141CD0 */
#pragma push /* merge_units */
#pragma cplusplus on
class R_1CD0 {
public:
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual int IsLocal();
};
struct Ev_1CD0 { void* vt; char pad[0x20]; int id; char pad28[8]; };
struct Slot_1CD0 { int pad0; int id; int pad8; int count; };
struct Own_1CD0 { char pad[0x58]; R_1CD0* recv; char pad5C[4]; char equip[4]; };
struct W_1CD0 { char pad[0x13C]; int slot; };
struct S_1CD0 { int pad0; Slot_1CD0 slots[8]; unsigned char cur; char pad85[3]; Own_1CD0* own; char pad8C[0x63]; unsigned char busy; };
extern "C" {
#if 0 /* merge_units */
extern char g_OutOfAmmoMsgClass[];
#endif /* merge_units */
#define g_OutOfAmmoMsgClass (*(char (*)[])&g_OutOfAmmoMsgClass) /* merge_units */


#if 0 /* merge_units */
W_1CD0* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */
struct WeaponDef; /* merge_units */
namespace mu_func_00141CD0 { extern "C" W_1CD0* cWeaponDB_GetEntry(void* db, int id); } /* merge_units */
#define cWeaponDB_GetEntry mu_func_00141CD0::cWeaponDB_GetEntry /* merge_units */





void cMan_AddGun(void* eq, int a, int slot);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Ev_1CD0* e, void* type);
#endif /* merge_units */
namespace mu_func_00141CD0 { extern "C" void cMessage_ctor_cMessageNameR(Ev_1CD0* e, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00141CD0::cMessage_ctor_cMessageNameR /* merge_units */



#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Ev_1CD0* e, void* target, int a);
#endif /* merge_units */
namespace mu_func_00141CD0 { extern "C" void QueueMessage_cMessageR_cSystemP_int(Ev_1CD0* e, void* target, int a); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00141CD0::QueueMessage_cMessageR_cSystemP_int /* merge_units */



#if 0 /* merge_units */
void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
namespace mu_func_00141CD0 { extern "C" void* cMessage_dtor(void* e, short f); } /* merge_units */
#define cMessage_dtor mu_func_00141CD0::cMessage_dtor /* merge_units */



void cWeapon_SelectNext(S_1CD0* self, int a);
}
extern "C" void cWeapon_ReloadThrow(S_1CD0* self)
{
    self->busy = 0;
    if (self->cur == 4 || self->cur == 5) {
        Slot_1CD0* s = &self->slots[self->cur];
        unsigned char local;
        R_1CD0* r;
        if (s->count > 0) {
            cMan_AddGun(self->own->equip, 0, cWeaponDB_GetEntry(g_WeaponDatabase, s->id)->slot);
            return;
        }
        local = 0;
        r = self->own->recv;
        if (r && r->IsLocal())
            local = 1;
        if (local && !cDME_m_bIsMultiplayer) {
            int id = s->id;
            Ev_1CD0 e;
            cMessage_ctor_cMessageNameR(&e, g_OutOfAmmoMsgClass);
            e.id = id;
            e.vt = D_004D91E0;
            QueueMessage_cMessageR_cSystemP_int(&e, self->own->recv, 0);
            e.vt = D_004D91E0;
            cMessage_dtor(&e, 0);
        }
        s->id = -1;
        cWeapon_SelectNext(self, 1);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_OutOfAmmoMsgClass /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00141CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00141CD0 */

/* merge_units: begin func_00141E20 */
#pragma push /* merge_units */
/* cWeapon_Throw: spawn a projectile at the muzzle transform and launch it at the target or aim point */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V_00141E20 {
    float x, y, z, w;
    V_00141E20() {}
    V_00141E20(const V_00141E20& o) { const V_00141E20* s = &o; V_00141E20* d = this; register __int128 q; asm volatile { lq q, 0x0(s)
 sq q, 0x0(d) } }
} __attribute__((aligned(16)));
struct M {
    V_00141E20 r0, r1, r2, t;
    M() {}
};
static inline void Apply(V_00141E20* o, M* m, V_00141E20* v) { __asm__("lqc2 $vf8, 0x0(%2); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; sqc2 $vf12, 0x0(%0)" : : "r"(o), "r"(m), "r"(v) : "memory"); }

class Obj {
public:
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(d2)
    virtual V_00141E20 GetPos();
    VPAD2(e) VPAD1(e2)
    virtual M GetMatrix();
};
class Ctl {
public:
    VPAD16(a) VPAD4(b)
    virtual int Active();
    VPAD16(c) VPAD8(d) VPAD4(e)
    virtual void Fired(Obj* t, int z);
};
class Actor_00141E20 : public Obj {
public:
    char pad04[0x8];
    int id;
    char pad10[0x48];
    Ctl* ctl;
    char pad5C[4];
    char equip[4];
};
struct W { char pad[0xB8]; float fB8; char padBC[0x34]; unsigned char fF0; };
struct Slot_00141E20 { int a; int id; int b; int count; };
struct Self_00141E20 { int pad0; Slot_00141E20 slots[8]; unsigned char cur; char pad85[3]; Actor_00141E20* actor; char pad8C[0xD]; unsigned char b99; };
struct Proj;
extern "C" {
extern signed char D_0049D02C;
extern int nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId;
#if 0 /* merge_units */
extern char cAISoundSystem_name[];
#endif /* merge_units */
#define cAISoundSystem_name (*(char (*)[])&cAISoundSystem_name) /* merge_units */


#if 0 /* merge_units */
extern char nMSGGAME_cAISoundSystemMessage_vtable[];
#endif /* merge_units */
#define nMSGGAME_cAISoundSystemMessage_vtable (*(char (*)[])&nMSGGAME_cAISoundSystemMessage_vtable) /* merge_units */


#if 0 /* merge_units */
extern char D_0049B1D0[];
#endif /* merge_units */
#define D_0049B1D0 (*(char (*)[])&D_0049B1D0) /* merge_units */


Obj* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
void* cSKM_GOBJ_GetSkeleton_void(Actor_00141E20* a);
M cSkeleton_GetBoneToWorldMatrix(void* skel, int code);
void cMan_RemoveGun(void* e, int z);
#if 0 /* merge_units */
W* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */
struct WeaponDef; /* merge_units */
namespace mu_func_00141E20 { extern "C" W* cWeaponDB_GetEntry(void* db, int id); } /* merge_units */
#define cWeaponDB_GetEntry mu_func_00141E20::cWeaponDB_GetEntry /* merge_units */


#if 0 /* merge_units */
Proj* cGrenade_ctor(void* p, Actor_00141E20* owner, M* m, W* w);
#endif /* merge_units */
namespace mu_func_00141E20 { extern "C" Proj* cGrenade_ctor(void* p, Actor_00141E20* owner, M* m, W* w); } /* merge_units */
#define cGrenade_ctor mu_func_00141E20::cGrenade_ctor /* merge_units */


#if 0 /* merge_units */
void cGrenade_SetInitialVelocity(Proj* p, V_00141E20* to, float k);
#endif /* merge_units */
namespace mu_func_00141E20 { extern "C" void cGrenade_SetInitialVelocity(Proj* p, V_00141E20* to, float k); } /* merge_units */
#define cGrenade_SetInitialVelocity mu_func_00141E20::cGrenade_SetInitialVelocity /* merge_units */


void cAISoundSystemGOBJMessage_ctor_cObjectIdR_eCauseForAwareness_float_float(void* msg, int* sender, int action, float a, float b);
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* to, int imm);

#if 0 /* merge_units */
void* cMessage_dtor(void* msg, short f);
#endif /* merge_units */
namespace mu_func_00141E20 { extern "C" void* cMessage_dtor(void* msg, short f); } /* merge_units */
#define cMessage_dtor mu_func_00141E20::cMessage_dtor /* merge_units */



#if 0 /* merge_units */
void cWeapon_AddShotStat(Self_00141E20* self, unsigned char b);
#endif /* merge_units */
namespace mu_func_00141E20 { extern "C" void cWeapon_AddShotStat(Self_00141E20* self, unsigned char b); } /* merge_units */
#define cWeapon_AddShotStat mu_func_00141E20::cWeapon_AddShotStat /* merge_units */


void cWeapon_Throw(Self_00141E20* self, int* id, V_00141E20* at, float k);
}
struct FireMsg {
    void* vt; char d[0x34];
    FireMsg(int* id, int act, float a, float b) { int* i = id; cAISoundSystemGOBJMessage_ctor_cObjectIdR_eCauseForAwareness_float_float(this, i, act, a, b); }
    void Send(void* to) { QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~FireMsg() { vt = nMSGGAME_cAISoundSystemMessage_vtable; cMessage_dtor(this, 0); }
};
void cWeapon_Throw(Self_00141E20* self, int* id, V_00141E20* at, float k)
{
    Slot_00141E20* s = &self->slots[self->cur];
    Obj* tgt = nGobjManager_LookupGOBJ_cObjectIdR(id);
    W* w;
    Proj* p;
    Actor_00141E20* a = self->actor;
    char* eq = a->equip;
    M xf = cSkeleton_GetBoneToWorldMatrix(cSKM_GOBJ_GetSkeleton_void(a), D_0049D02C);
    cMan_RemoveGun(eq, 0);
    w = cWeaponDB_GetEntry(g_WeaponDatabase, s->id);
    {
        AllocGuard guard;
        p = (Proj*)cMemMan_Allocate(0, 0x130, D_0049B1D0, 0x91C);
    }
    if (p) p = cGrenade_ctor(p, self->actor, &xf, w);
    if (!tgt || *id == nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId) {
        V_00141E20 dst = *at;
        if (dst.w == 0.0f) {
            dst.w = 1.0f;
            M m = self->actor->GetMatrix();
            Apply(&dst, &m, &dst);
        }
        cGrenade_SetInitialVelocity(p, &dst, k);
    } else {
        V_00141E20 pos = tgt->GetPos();
        cGrenade_SetInitialVelocity(p, &pos, k);
    }
    if (self->actor->ctl && self->actor->ctl->Active()) {
        self->actor->ctl->Fired(tgt, 0);
        void* svc = cSystemContainer_GetSystem(gGameSystem, cAISoundSystem_name);
        FireMsg m(&self->actor->id, 4, 1.0f, w->fB8);
        m.Send(svc);
    }
    if (!self->b99) s->count--;
    if (w->fF0 == 7) { bool b = at->w == 1.0f; cWeapon_AddShotStat(self, b); }
}
#undef cAISoundSystem_name /* merge_units */
#undef nMSGGAME_cAISoundSystemMessage_vtable /* merge_units */
#undef D_0049B1D0 /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
#undef cGrenade_ctor /* merge_units */
#undef cGrenade_SetInitialVelocity /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cWeapon_AddShotStat /* merge_units */
static inline void merge_flush_func_00141E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00141E20 */

/* merge_units: begin func_00142140 */
#pragma push /* merge_units */
extern void cAirTaser_Reset(int);

void cWeapon_SetAmmoPlayerDeath(int a0) {
    int cond;

    a0 = *(int*)(char*)a0;
    cond = a0 == 0;
    if (cond) goto L00142160;
    cAirTaser_Reset(a0);
L00142160:;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00142140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00142140 */

/* merge_units: begin func_00142170 */
#pragma push /* merge_units */
typedef struct Slot_142170 {
    int a;
    int id;
    int ammo;
    int extra;
} Slot_142170;
typedef struct Inv_142170 {
    int pad0;
    Slot_142170 slots[6];
    char pad64[0x24];
    int actor;
} Inv_142170;
typedef struct Wpn_142170 {
    char pad0[0x70];
    int clip;
    int f74;
    char pad78[0x78];
    unsigned char fF0;
} Wpn_142170;
#if 0 /* merge_units */
extern int g_WeaponDatabase;
#endif /* merge_units */
#define g_WeaponDatabase (*(int*)&g_WeaponDatabase) /* merge_units */




extern float MaxNpcAmmoPct;
extern float D_00489C20;
#if 0 /* merge_units */
Wpn_142170* cWeaponDB_GetEntry(int, int);
#endif /* merge_units */




int cHuman_AdjustMaxClips(int, int);
static inline float frand(void) { return Libc_Rand() / 2147483648.0f; }

void cWeapon_SetAmmoNpcDeath(Inv_142170* inv)
{ extern Wpn_142170* cWeaponDB_GetEntry(int, int); /* merge_units */
    int i;
    for (i = 0; i < 6; i++) {
        Slot_142170* s = &inv->slots[i];
        if (s->id != -1) {
            Wpn_142170* w = cWeaponDB_GetEntry(g_WeaponDatabase, s->id);
            int total = w->clip * cHuman_AdjustMaxClips(inv->actor, w->f74);
            float pct;
            int n;
            pct = frand();
            pct *= D_00489C20 - MaxNpcAmmoPct;
            pct += MaxNpcAmmoPct;
            if (total < 10) pct *= 2.0f;
            n = (int)(total * pct);
            if (w->fF0 == 1) {
                s->extra = n;
                s->ammo = 0;
            } else {
                if (w->clip < n) {
                    s->extra = n - w->clip;
                    n -= s->extra;
                } else {
                    s->extra = 0;
                }
                s->ammo = n;
                if (s->extra > 0) {
                    int r = (int)(w->clip * (frand()));
                    s->ammo -= r;
                    s->extra += r;
                }
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_WeaponDatabase /* merge_units */
static inline void merge_flush_func_00142170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00142170 */

/* merge_units: begin func_00142320 */
#pragma push /* merge_units */
#define g_WeaponDatabase (*(void **)&g_WeaponDatabase) /* merge_units */
typedef struct E_INV { int a; int id; int c; int d; } E_INV;
typedef struct INV { int pad; E_INV e[7]; char pad2[0x84 - 0x74]; unsigned char cur; char pad3[3]; void* owner; char pad4[0xA8 - 0x8C]; unsigned char lock; } INV;
typedef struct WDef_2320 { char pad[0xA8]; unsigned char xA8; } WDef_2320;

#if 0 /* merge_units */
extern WDef_2320* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */





extern void cBackpack_AddWeapon(void* o, int id, int d, int c, int z);
#if 0 /* merge_units */
extern void cWeapon_RemoveWeapon(INV* self, unsigned char slot, int a, int b, int c);
#endif /* merge_units */
void cWeapon_RemoveWeapon(); /* merge_units */
#define cWeapon_RemoveWeapon(a0, a1, a2, a3, a4) (cWeapon_RemoveWeapon((a0), (unsigned char)(a1), (a2), (a3), (a4))) /* merge_units */



void cWeapon_InitBackpack(INV* self, void* o)
{ extern WDef_2320* cWeaponDB_GetEntry(void* db, int id); /* merge_units */
    int i;
    if (self->lock)
        return;
    for (i = 7; i >= 0; i--) {
        E_INV* e = (E_INV*)((char*)self + i * 16 + 4);
        if (e->id != -1 && cWeaponDB_GetEntry(g_WeaponDatabase, e->id)->xA8) {
            cBackpack_AddWeapon(o, e->id, e->d, e->c, 0);
            cWeapon_RemoveWeapon(self, i, 0, 0, 0);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_WeaponDatabase /* merge_units */
#undef cWeapon_RemoveWeapon /* merge_units */
static inline void merge_flush_func_00142320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00142320 */

/* merge_units: begin func_001423E0 */
#pragma push /* merge_units */
typedef struct S23E0 { int a0; int a4; int id; int ac; } S23E0;
#if 0 /* merge_units */
extern void cWeapon_RemoveWeapon(void* self, unsigned char slot, int a, int b, int c);
#endif /* merge_units */
void cWeapon_RemoveWeapon(); /* merge_units */
#define cWeapon_RemoveWeapon(a0, a1, a2, a3, a4) (cWeapon_RemoveWeapon((a0), (unsigned char)(a1), (a2), (a3), (a4))) /* merge_units */



void cWeapon_RemoveAllWeapons(S23E0* self)
{
    int i;
    S23E0* p;
    i = 0;
    p = self;
    do {
        if (p->id != -1)
            cWeapon_RemoveWeapon(self, i, 0, 1, 0);
        i++;
        p++;
    } while (i < 6);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cWeapon_RemoveWeapon /* merge_units */
static inline void merge_flush_func_001423E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001423E0 */

/* merge_units: begin func_00142450 */
#pragma push /* merge_units */
typedef struct Ev_2450 { void* vt; char pad[0x18]; int size; unsigned char kind; char pad21[0xB]; unsigned char b2C; char pad2D[7]; unsigned char slot; char pad35[3]; int drop; char pad3C[4]; } Ev_2450;
typedef struct Slot_2450 { int pad0; int id; int x8; int count; } Slot_2450;
typedef struct Own_2450 { char pad[0x60]; char equip[4]; } Own_2450;
typedef struct W_2450 { char pad[0x139]; unsigned char keep; } W_2450;
typedef struct S_2450 { int pad0; Slot_2450 slots[8]; unsigned char cur; char pad85[3]; Own_2450* own; } S_2450;
extern unsigned char cWeapon_slotToHardPoint[];
extern unsigned char cWeapon_slotToHand[];
extern char nMSGGAME_cNetWeaponMsg_m_Name[];
extern void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern void cNetWeaponMsg_dtor();
#endif /* merge_units */
void* cNetWeaponMsg_dtor(void* self, short deleteFlag); /* merge_units */




extern void cNetWeaponMsg_Clone();
extern void cNetWeaponMsg_Pack();
void * const nMSGGAME_cNetWeaponMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cNetWeaponMsg_dtor, (void*)cNetWeaponMsg_Clone, (void*)cNetWeaponMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
W_2450* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */




#if 0 /* merge_units */
void cMan_RemoveGun(void* eq, unsigned char kind, int slot);
#endif /* merge_units */

void cWeaponDB_UnloadWeapon(void* db, int id, int a);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Ev_2450* e, void* type);
#endif /* merge_units */




#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Ev_2450* e, void* target, int a);
#endif /* merge_units */




#if 0 /* merge_units */
void* cMessage_dtor(void* e, short f);
#endif /* merge_units */

void cWeapon_RemoveWeapon(S_2450* self, int slot, int unused, int drop, int remote)
{ extern W_2450* cWeaponDB_GetEntry(void* db, int id); extern void cMan_RemoveGun(void* eq, unsigned char kind, int slot); extern void cMessage_ctor_cMessageNameR(Ev_2450* e, void* type); extern void QueueMessage_cMessageR_cSystemP_int(Ev_2450* e, void* target, int a); extern void* cMessage_dtor(void* e, short f); /* merge_units */
    int i = (unsigned char)slot;
    Slot_2450* s = &self->slots[i];
    unsigned char cur;
    unsigned char kind;
    s->count = 0;
    s->x8 = 0;
    cur = self->cur;
    if (i == cur || (i == 1 && cur == 0)) {
        kind = cWeapon_slotToHand[i];
        if (i == cur)
            self->cur = 6;
    } else {
        kind = cWeapon_slotToHardPoint[i];
    }
    cMan_RemoveGun(self->own->equip, kind, i);
    if (drop && !cWeaponDB_GetEntry(g_WeaponDatabase, s->id)->keep)
        cWeaponDB_UnloadWeapon(g_WeaponDatabase, s->id, 0);
    s->id = -1;
    if (cDME_m_bIsMultiplayer && !remote) {
        Ev_2450 e;
        cMessage_ctor_cMessageNameR(&e, nMSGGAME_cNetWeaponMsg_m_Name);
        e.slot = slot;
        e.drop = (unsigned char)drop;
        e.b2C = 0;
        e.vt = ((char*)nMSGGAME_cNetWeaponMsg_vtable);
        e.size = 0x40;
        e.kind = 4;
        QueueMessage_cMessageR_cSystemP_int(&e, self->own, 0);
        e.vt = ((char*)nMSGGAME_cNetWeaponMsg_vtable);
        cMessage_dtor(&e, 0);
    }
}
static inline void merge_flush_func_00142450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00142450 */

/* merge_units: begin func_001425C0 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR_PV(cNetWeaponMsg_dtor, nMSGGAME_cNetWeaponMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_001425C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001425C0 */

/* merge_units: begin func_00142620 */
#pragma push /* merge_units */
typedef struct Ev_2620 { void* vt; char pad[0x18]; int size; unsigned char kind; char pad21[0xB]; unsigned char b2C; char pad2D[7]; unsigned char slot; char pad35[3]; int amount; char pad3C[4]; } Ev_2620;
typedef struct Slot_2620 { int pad0; int id; int x8; int count; } Slot_2620;
typedef struct S_2620 { int pad0; Slot_2620 slots[8]; unsigned char cur; char pad85[3]; void* own; } S_2620;
typedef struct H_2620 { char pad[0x18]; int x18; } H_2620;
extern void* const nMSGGAME_cNetWeaponMsg_vtable[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Ev_2620* e, void* type);
#endif /* merge_units */





#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Ev_2620* e, void* target, int a);
#endif /* merge_units */





int cWeapon_RemoveAmmo(S_2620* self, int slot, int amount, int remote)
{ extern void* cMessage_dtor(void* e, short f); extern void cMessage_ctor_cMessageNameR(Ev_2620* e, void* type); extern void QueueMessage_cMessageR_cSystemP_int(Ev_2620* e, void* target, int a); /* merge_units */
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
    if (cDME_m_bIsMultiplayer && !remote) {
        Ev_2620 e;
        cMessage_ctor_cMessageNameR(&e, nMSGGAME_cNetWeaponMsg_m_Name);
        e.slot = slot;
        e.amount = n;
        e.vt = ((char*)nMSGGAME_cNetWeaponMsg_vtable);
        e.b2C = 1;
        e.size = 0x40;
        e.kind = 4;
        QueueMessage_cMessageR_cSystemP_int(&e, self->own, 0);
        e.vt = ((char*)nMSGGAME_cNetWeaponMsg_vtable);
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
typedef struct E_INV_00142760 { int a; int b; int c; int d; } E_INV_00142760;
typedef struct INV_00142760 { E_INV_00142760 e[8]; char pad[0x88 - 0x80]; void* owner; } INV_00142760;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_INV* msg, void* name);
#endif /* merge_units */






#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_INV* msg, void* target, int flags);
#endif /* merge_units */






#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */




int cWeapon_PickupClip(INV_00142760* self, unsigned char slot, int v, int quiet)
{ extern void cMessage_ctor_cMessageNameR(Msg_INV* msg, void* name); extern void QueueMessage_cMessageR_cSystemP_int(Msg_INV* msg, void* target, int flags); extern void* cMessage_dtor(void* msg, short flags); /* merge_units */
    self->e[slot].d = v;
    if (cDME_m_bIsMultiplayer && !quiet) {
        Msg_INV msg;
        cMessage_ctor_cMessageNameR(&msg, nMSGGAME_cNetWeaponMsg_m_Name);
        msg.vtable = ((char*)nMSGGAME_cNetWeaponMsg_vtable);
        msg.slot = slot;
        msg.value = v;
        msg.op = 3;
        msg.x1C = 0x40;
        msg.kind = 4;
        QueueMessage_cMessageR_cSystemP_int(&msg, self->owner, 0);
        msg.vtable = ((char*)nMSGGAME_cNetWeaponMsg_vtable);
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
typedef struct INV_001429D0 { int pad; E_INV_00142760 e[7]; char pad2[0x88 - 0x74]; void* owner; } INV_001429D0;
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
{ extern void* cMessage_dtor(void* msg, short flags); extern void cMessage_ctor_cMessageNameR(Msg_INV* msg, void* name); extern void QueueMessage_cMessageR_cSystemP_int(Msg_INV* msg, void* target, int flags); extern int cWeapon_NeededAmmo(INV_001429D0* self, unsigned char slot); /* merge_units */
    int room = cWeapon_NeededAmmo(self, slot);
    int n = (req < room || quiet) ? req : room;
    self->e[slot].d += n;
    if (cDME_m_bIsMultiplayer && !quiet) {
        Msg_INV msg;
        cMessage_ctor_cMessageNameR(&msg, nMSGGAME_cNetWeaponMsg_m_Name);
        msg.vtable = ((char*)nMSGGAME_cNetWeaponMsg_vtable);
        msg.slot = slot;
        msg.value = req;
        msg.op = 4;
        msg.x1C = 0x40;
        msg.kind = 4;
        QueueMessage_cMessageR_cSystemP_int(&msg, self->owner, 0);
        msg.vtable = ((char*)nMSGGAME_cNetWeaponMsg_vtable);
        cMessage_dtor(&msg, 0);
    }
    return n;
}
static inline void merge_flush_func_001429D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001429D0 */

/* merge_units: begin func_00142AE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Actor inventory and weapon-definition helpers, cOutOfAmmoMsg.
 */

#include "weapon_types.h"

#if 0 /* merge_units */
extern int cHuman_AdjustMaxClips(void* a0, int key);
#endif /* merge_units */


/* def->unk70 * cHuman_AdjustMaxClips(inv->unk88, def->unk74) - slot->unkC for the given slot. */
int cWeapon_NeededAmmo(Inventory* inv, unsigned char index) { extern int cHuman_AdjustMaxClips(void* a0, int key); /* merge_units */
    InventorySlot* slot = &inv->slots[index];
    WeaponDef* def;

    def = cWeaponDB_GetEntry(g_WeaponDatabase, slot->id);
    return def->unk70 * cHuman_AdjustMaxClips(inv->unk88, def->unk74) - slot->unkC;
}
static inline void merge_flush_func_00142AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00142AE0 */

/* merge_units: begin func_00142B50 */
#pragma push /* merge_units */
#define g_WeaponDatabase (*(void **)&g_WeaponDatabase) /* merge_units */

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
    cMan_ChangeGunPlacement(self->equip + 0x60, cWeapon_slotToHand[b], cWeapon_slotToHardPoint[b]);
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
void cWeapon_StoreWeapon_void(WiInv* inv);
#if 0 /* merge_units */
void cMan_ChangeGunPlacement(WiEquip* e, int a, int b);
#endif /* merge_units */
namespace mu_func_00142C50 { extern "C" void cMan_ChangeGunPlacement(WiEquip* e, int a, int b); } /* merge_units */
#define cMan_ChangeGunPlacement mu_func_00142C50::cMan_ChangeGunPlacement /* merge_units */




void cPlaySoundMsg_ctor_cSndFxR_cGOBJP(WiSnd* e, void* preset, WiId* id);
#if 0 /* merge_units */
void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
namespace mu_func_00142C50 { extern "C" void* cMessage_dtor(void* msg, short flags); } /* merge_units */
#define cMessage_dtor mu_func_00142C50::cMessage_dtor /* merge_units */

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
                QueueMessage_cMessageR_cSystemP_int(&snd, gGameSystem, 0);
                snd.vt = D_004DAE30;
                cFileMan_dtor(&snd.s114, -1);
                cFileMan_dtor(&snd.s78, -1);
                cMessage_dtor(&snd, 0);
            }
        }
        self->cur = slot;
        WiSwap(&self->owner->equip, cWeapon_slotToHardPoint[slot], cWeapon_slotToHand[slot], swapped);
        self->timer = -1;
    }
    return swapped;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMan_ChangeGunPlacement /* merge_units */
#undef cMessage_dtor /* merge_units */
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
        { Own_2E00* ow = (Own_2E00*)self->owner; ow->flags[cWeapon_slotToHardPoint[slot]] = v; }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00142E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00142E00 */
