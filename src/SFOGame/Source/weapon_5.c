/*
 * SFOGame/Source/weapon: 20 files, 00144BA0-001450F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00144BA0 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */


typedef struct Msg_4BA0 { void* vt; char pad[0x1C]; unsigned char flag; char pad21[0x57]; char m78[0x9C]; char m114[0xBC]; } Msg_4BA0;
typedef struct Req_4BA0 { char pad[0x48]; char m48[0x9C]; char mE4[0xAC]; } Req_4BA0;
typedef struct S_4BA0 { char pad[0x88]; int src; char pad8C[0x38]; int snd[6]; } S_4BA0;
extern char nMSGGAME_cStopSoundMsg_vtable[];
extern char gGameSystem[];
void cSndFx_ctor_int_charP_cGOBJP_int(Req_4BA0* r, int a, int id, int b, int c);
void cStopSoundMsg_ctor_cSndFxR_cGOBJP(Msg_4BA0* m, Req_4BA0* r, int src);
void QueueMessage_cMessageR_cSystemP_int(Msg_4BA0* m, void* target, int a);
void* cFileMan_dtor(void* p, short f);
void* cMessage_dtor(void* m, short f);
void cWeapon_StopLoopingSound(S_4BA0* self, unsigned char slot)
{
    int* p = (int*)((char*)self->snd + (slot << 2));
    if (*p) {
        Req_4BA0 req;
        Msg_4BA0 msg;
        cSndFx_ctor_int_charP_cGOBJP_int(&req, 1, *p, 0, 0);
        cStopSoundMsg_ctor_cSndFxR_cGOBJP(&msg, &req, self->src);
        msg.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 0);
        *p = 0;
        msg.vt = nMSGGAME_cStopSoundMsg_vtable;
        cFileMan_dtor(msg.m114, -1);
        cFileMan_dtor(msg.m78, -1);
        cMessage_dtor(&msg, 0);
        cFileMan_dtor(req.mE4, -1);
        cFileMan_dtor(req.m48, -1);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_00144BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00144BA0 */

/* merge_units: begin func_00144C70 */
#pragma push /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */
#pragma cplusplus on
class O_4C70 { public: int pad0; virtual void Destroy(int f); };
struct S_4C70 { void* snd; char pad[0xD0]; O_4C70* obj; void* node; };
extern "C" {
extern char D_0049B1D0[];
void cAirTaser_dtor(void* p, int f);
#if 0 /* merge_units */
void cWeapon_StopLoopingSound(S_4C70* self, int slot);
#endif /* merge_units */
#define cWeapon_StopLoopingSound(a0, a1) (cWeapon_StopLoopingSound((S_4BA0 *)(a0), (unsigned char)(a1))) /* merge_units */



void nGobjManager_RemoveGOBJ(void* n);
void cSystem_ActualScheduleDelete(float t, void* n);
void operator_delete(void* p);
}
extern "C" S_4C70* cWeapon_dtor(S_4C70* self, short del)
{
    if (self) {
        void* s = self->snd;
        O_4C70* o;
        if (s) {
            AllocGuard g;
            cAirTaser_dtor(s, -1);
            cMemMan_Deallocate(0, s, D_0049B1D0, 0x4CE);
        }
        cWeapon_StopLoopingSound(self, 0);
        cWeapon_StopLoopingSound(self, 1);
        o = self->obj;
        if (o) {
            if (o)
                o->Destroy(1);
        }
        if (self->node) {
            nGobjManager_RemoveGOBJ(self->node);
            cSystem_ActualScheduleDelete(0.1f, self->node);
        }
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef cWeapon_StopLoopingSound /* merge_units */
static inline void merge_flush_func_00144C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00144C70 */

/* merge_units: begin func_00144DC0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
extern unsigned char cWeapon_slotToHardPoint[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void* cAirTaser_ctor(void* p, void* actor);
void cWeapon_Add(void* inv, int item, int a, int b, int c, int d);
}

struct WiObj { char pad[0xC]; int id; };
struct WiHandle {
    void* obj;
    int id;
    WiHandle() { id = -2; obj = 0; }
    void Set(WiObj* o) { int m0; int m1; int* p; obj = (void*)o; if (o) p = &o->id; else if (o) p = &m0; else { m1 = -1; p = &m1; } id = *p; }
};

static inline int NoId() { return -1; }
enum { kNoId = -1 };
static inline void* NewHeld(void* actor) {
    void* p;
    { AllocGuard g; p = cMemMan_Allocate(0, 0xD0, D_0049B1D0, 0x4B7); }
    if (p) p = cAirTaser_ctor(p, actor);
    return p;
}

struct WiSlot {
    unsigned char holsterOk;
    char pad1[3];
    int itemId;
    int clip;
    int spare;
};

struct WiInv {
    void* held;
    WiSlot slots[8];
    unsigned char current;
    unsigned char previous;
    char pad86[2];
    void* actor;
    int unk8C;
    WiHandle burstTarget;
    unsigned char aimView;
    unsigned char infiniteReserve;
    char pad9A[2];
    int subtarget;
    unsigned char reloading;
    char padA1[3];
    int equipMarker;
    unsigned char dontDropWeapons;
    unsigned char activeHand;
    char padAA[2];
    float cooldown[2];
    float unkB4[2];
    int burstLeft[2];
    int loopSoundActive[2];
    float spinUp[2];
    int unkD4;
    int unkD8;
    char padDC[0xC];
    float unkE8;
    unsigned char unkEC;
    unsigned char unkED;
    unsigned char unkEE;
    unsigned char busy;
    unsigned char unkF0;
    char padF1[7];
};

extern "C" WiInv* cWeapon_ctor(WiInv* self, void* actor, int withHeld) {
    int i;
    self->burstTarget.id = -2;
    self->burstTarget.obj = 0;
    for (i = 0; i < 8; i++) {
        self->slots[i].itemId = -1;
        self->slots[i].clip = 0;
        self->slots[i].spare = 0;
        self->slots[i].holsterOk = cWeapon_slotToHardPoint[i] < 8;
    }
    self->current = 6;
    self->actor = actor;
    self->previous = 6;
    self->unk8C = 0;
    self->aimView = 0;
    self->burstTarget.Set(0);
    self->infiniteReserve = 0;
    self->reloading = 0;
    self->unkE8 = 180.0f;
    self->unkEC = 0;
    self->unkED = 0;
    self->unkEE = 0;
    self->activeHand = 0;
    self->equipMarker = 0;
    self->held = withHeld ? NewHeld(actor) : 0;
    self->busy = 0;
    self->dontDropWeapons = 0;
    self->unkF0 = 0;
    self->unkD4 = 0;
    self->unkD8 = 0;
    self->burstLeft[0] = 0;
    self->cooldown[0] = 0.0f;
    self->unkB4[0] = 10000.0f;
    self->spinUp[0] = 0.0f;
    self->loopSoundActive[0] = 0;
    self->burstLeft[1] = 0;
    self->cooldown[1] = 0.0f;
    self->unkB4[1] = 10000.0f;
    self->spinUp[1] = 0.0f;
    self->loopSoundActive[1] = 0;
    if (withHeld) {
        cWeapon_Add(self, 0x67, 0, 0, 0, 1);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00144DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00144DC0 */

/* merge_units: begin func_00145050 */
#pragma push /* merge_units */
#include "weapon_types.h"

#if 0 /* merge_units */
void* cOutOfAmmoMsg_SOBJ_convert(void* self); /* gsynth: defined below */
#endif /* merge_units */
void * cOutOfAmmoMsg_SOBJ_convert(); /* merge_units */

/*
 * Matched functions (byte-identical with the retail executable).
 * Actor inventory and weapon-definition helpers, cOutOfAmmoMsg.
 */


extern int D_004EA160;   /* cOutOfAmmoMsg script type */
#if 0 /* merge_units */
extern cOutOfAmmoMsg* cOutOfAmmoMsg_SOBJ_convert(void* self);
#endif /* merge_units */
void * cOutOfAmmoMsg_SOBJ_convert(); /* merge_units */
#define cOutOfAmmoMsg_SOBJ_convert(...) ((cOutOfAmmoMsg *)cOutOfAmmoMsg_SOBJ_convert(__VA_ARGS__)) /* merge_units */



extern int* cMessage_SOBJ_getClassId(void);
extern void cScriptBase_declareParent(int type, int parentType);

/* volatile mirrors the original stack temporary. */
int Script_cOutOfAmmoMsg_Weapon(WeaponScriptArg* args) {
    volatile int weapon = cOutOfAmmoMsg_SOBJ_convert(args[0].p)->weapon;
    return weapon;
}

/* Registers the cOutOfAmmoMsg script type under its parent type. */
void ScriptType_cOutOfAmmoMsg_Init(void) {
    int* parent = cMessage_SOBJ_getClassId();

    cScriptBase_declareParent(D_004EA160, *parent);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cOutOfAmmoMsg_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00145050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00145050 */

/* merge_units: begin cOutOfAmmoMsg_SOBJ_convert */
#pragma push /* merge_units */
extern int D_004EA158;   /* cOutOfAmmoMsg type id */
extern int* cOutOfAmmoMsg_SOBJ_getClassId(void);

void* cOutOfAmmoMsg_SOBJ_convert(void* self) {
    return self;
}

int* cOutOfAmmoMsg_SOBJ_getClassId(void) {
    return &D_004EA158;
}

int cOutOfAmmoMsg_v03(void) {
    return *cOutOfAmmoMsg_SOBJ_getClassId();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001450B0(void) {}
#pragma pop /* merge_units */
/* merge_units: end cOutOfAmmoMsg_SOBJ_convert */

/* merge_units: begin func_001450F0 */
#pragma push /* merge_units */
#include "region.h"
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */




int sprintf(void *, const void *, ...);

#pragma push
#pragma cplusplus on
struct E_00145200 { char pad[0xD8]; int xD8; char padDC[0x11C - 0xDC]; void* p11C; char pad120[0x134 - 0x120]; int x134; unsigned char x138; char p139[3]; void* p13C; };
struct I_00145200 { int a; int n; };
struct S_00145200 { int x0; I_00145200* info; char pad8[0xC]; E_00145200* arr; unsigned char x18; char pad1c[0xB8 - 0x1C]; void* pB8[7]; void* pD4; };
extern "C" void cWeaponDB_UnloadLevelSpecific(S_00145200* self); /* gsynth: defined below */
#pragma pop
extern char gDataPath[];
extern char D_004FFB8C[];
typedef struct S_HOG { char pad[0x10]; unsigned char loaded; char pad2[0xB]; char hog[4]; } S_HOG;
#if 0 /* merge_units */
extern void cWeaponDB_UnloadLevelSpecific(S_HOG* self);
#endif /* merge_units */
void cWeaponDB_UnloadLevelSpecific(struct S_00145200* self); /* merge_units */
#define cWeaponDB_UnloadLevelSpecific(a0) (cWeaponDB_UnloadLevelSpecific((void *)(a0))) /* merge_units */





extern void cHogList_Close(char* a, char* b);
extern void cFileMan_Close(void* p);
void cWeaponDB_CloseWeaponsHog(S_HOG* self)
{
    if (self->loaded) {
        char buf[0x80];
        cWeaponDB_UnloadLevelSpecific(self);
        sprintf(buf, "%s\\COMMON\\WPNHOG.HOG", gDataPath);
        cHogList_Close(D_004FFB8C, buf);
        cFileMan_Close(self->hog);
        self->loaded = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef cWeaponDB_UnloadLevelSpecific /* merge_units */
static inline void merge_flush_func_001450F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001450F0 */

/* merge_units: begin func_00145160 */
#pragma push /* merge_units */
extern char D_0049B210[];
extern void* cHogList_Open(char* a, char* b, int c, int d);
extern void cFileMan_EncodeFilename_charP_cHogFileR_bool(void* hog, char* name, void* arc, int z);
#if 0 /* merge_units */
extern void WeaponDb_LoadShellsArchive(S_HOG* self, void* arc);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Slot46; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Src46; /* merge_units */
#pragma pop /* merge_units */
void WeaponDb_LoadShellsArchive(struct Slot46* self, struct Src46* src); /* merge_units */
#define WeaponDb_LoadShellsArchive(a0, a1) (WeaponDb_LoadShellsArchive((void *)(a0), (void *)(a1))) /* merge_units */




void cWeaponDB_OpenWeaponsHog(S_HOG* self)
{
    if (!self->loaded) {
        char buf[0x80];
        void* arc;
        sprintf(buf, D_0049B210, gDataPath);
        arc = cHogList_Open(D_004FFB8C, buf, 0, 0);
        cFileMan_EncodeFilename_charP_cHogFileR_bool(self->hog, "DUMMY.SKL", arc, 0);
        WeaponDb_LoadShellsArchive(self, arc);
        self->loaded = 1;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef WeaponDb_LoadShellsArchive /* merge_units */
static inline void merge_flush_func_00145160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00145160 */

/* merge_units: begin func_00145200 */
#pragma push /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */
#pragma cplusplus on
struct G_00145200 { char c; };
extern "C" {
void cTimerDisable_ctor(G_00145200* g);
void cTimerDisable_dtor(G_00145200* g, int flag);
#if 0 /* merge_units */
void cArray_charPtr_dtor_void(void* p, int flag);
#endif /* merge_units */
void* cArray_charPtr_dtor_void(void* self, short deleteFlag); /* merge_units */
#define cArray_charPtr_dtor_void(a0, a1) ((void)cArray_charPtr_dtor_void((a0), (short)(a1))) /* merge_units */




void ActorModel_Release(void* p);
}



static inline void Free_00145200(void* p, int line) { AllocGuard g; cMemMan_Deallocate(0, p, D_0049B1D0, line); }
static inline void DelD4_00145200(void* p, int line) { G_00145200 g; cTimerDisable_ctor(&g); cArray_charPtr_dtor_void(p, -1); cMemMan_Deallocate(0, p, D_0049B1D0, line); cTimerDisable_dtor(&g, -1); }
extern "C" void cWeaponDB_UnloadLevelSpecific(S_00145200* self)
{
    int i;
    for (i = 0; i < self->info->n; i++) {
        if (self->arr[i].p13C) {
            ActorModel_Release(self->arr[i].p13C);
            Free_00145200(self->arr[i].p13C, 0x3FD);
            self->arr[i].p13C = 0;
            self->arr[i].x138 = 0;
        }
        if (self->arr[i].p11C) {
            ActorModel_Release(self->arr[i].p11C);
            Free_00145200(self->arr[i].p11C, 0x406);
            self->arr[i].p11C = 0;
        }
        self->arr[i].x134 = -1;
        self->arr[i].xD8 = -1;
    }
    { int j; for (j = 0; j < 7; j++) {
        if (self->pB8[j]) {
            ActorModel_Release(self->pB8[j]);
            Free_00145200(self->pB8[j], 0x413);
            self->pB8[j] = 0;
        }
    } }
    {
        void* p = self->pD4;
        if (p) {
            DelD4_00145200(p, 0x419);
            self->pD4 = 0;
        }
    }
    self->x18 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef cArray_charPtr_dtor_void /* merge_units */
static inline void merge_flush_func_00145200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00145200 */

/* merge_units: begin func_001454E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_charPtr_dtor_void, std_vector_imp_charPtr_1_dtor_void)
static inline void merge_flush_func_001454E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001454E0 */

/* merge_units: begin func_00145540 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "buf_holder_dtor.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int strlen(const char *);

#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_charPtr_1_dtor_void)
static inline void merge_flush_func_00145540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00145540 */

/* merge_units: begin func_00145630 */
#pragma push /* merge_units */
typedef struct R_5630 { char pad[0x41C]; int refs; } R_5630;
typedef struct E_5630 { char pad[0xE0]; char xE0[0x40]; char name[0x18]; unsigned char count; char mode; char pad4[2]; R_5630* res; } E_5630;
typedef struct S_5630 { char pad[0x14]; E_5630* e; } S_5630;
extern int strstr(char* a, char* b);
#if 0 /* merge_units */
extern void String_CompareNoCase(char* a, char* b);
#endif /* merge_units */
int String_CompareNoCase(const char* a, const char* b); /* merge_units */
#define String_CompareNoCase(a0, a1) ((void)String_CompareNoCase((const char *)(a0), (const char *)(a1))) /* merge_units */





#if 0 /* merge_units */
extern void WeaponDb_FreeModel(S_5630* self, R_5630* r);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Wpn64; /* merge_units */
#pragma pop /* merge_units */
void WeaponDb_FreeModel(struct Wpn64* w, char* name); /* merge_units */
#define WeaponDb_FreeModel(a0, a1) (WeaponDb_FreeModel((void *)(a0), (char *)(a1))) /* merge_units */



void cWeaponDB_UnloadWeapon(S_5630* self, int idx, int release)
{
    E_5630* e = &self->e[idx];
    e->count--;
    if (e->count == 0) {
        if (strlen(e->name) && !strstr(e->name, ".skl"))
            strstr(e->name, ".SKL");
        String_CompareNoCase(e->xE0, "na");
        if (e->res) {
            e->res->refs--;
            if (release && e->res->refs <= 0)
                WeaponDb_FreeModel(self, e->res);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef String_CompareNoCase /* merge_units */
#undef WeaponDb_FreeModel /* merge_units */
static inline void merge_flush_func_00145630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00145630 */

/* merge_units: begin func_00145710 */
#pragma push /* merge_units */
typedef struct R_5710 { char pad[0x41C]; int refs; } R_5710;
typedef struct E_5710 { char pad[0xCC]; unsigned char cc; char pad2[0x108 - 0xCD]; unsigned char x108; char pad3[0x138 - 0x109]; unsigned char count; char mode; char pad4[2]; R_5710* res; } E_5710;
typedef struct S_5710 { char pad[0x14]; E_5710* e; } S_5710;
#if 0 /* merge_units */
extern void cWeaponDB_LoadGun(S_5710* self, E_5710* e, R_5710** out, int idx, int z, int cc, int x108);
#endif /* merge_units */
void cWeaponDB_LoadGun(void*, void*, void*, int, int, int, int); /* merge_units */
#define cWeaponDB_LoadGun(a0, a1, a2, a3, a4, a5, a6) (cWeaponDB_LoadGun((void *)(a0), (void *)(a1), (void *)(a2), (a3), (a4), (a5), (a6))) /* merge_units */





void cWeaponDB_LoadWeapon(S_5710* self, int idx, char mode)
{
    E_5710* e = &self->e[idx];
    e->count++;
    if (e->res)
        e->res->refs++;
    if (e->count < 2) {
        e->mode = mode;
        if (!e->res) {
            cWeaponDB_LoadGun(self, e, &e->res, idx, 0, e->cc, e->x108);
            if (e->res)
                e->res->refs++;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cWeaponDB_LoadGun /* merge_units */
static inline void merge_flush_func_00145710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00145710 */

/* merge_units: begin func_001457C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "pop_reader.h"
/* cWeaponDB_LoadLevelSpecific: upper-case the agent model names, load the level's morph/sort data,
   collect the weapon ids the population uses and preload them, build the agent models, then
   resolve every weapon entry's skeleton, model and particle names. */
struct Arc_1457C0;
struct Db_1457C0;
struct Model_1457C0;
struct Vec_1457C0;
extern "C" {
extern char* D_00489CC0[];
extern char D_0049B228[];
extern char D_0049B238[];
extern char D_0049B240[];
extern char D_0049B248[];
extern char gParticleSystem[];
extern char monster[];
extern char g_LevelDirName[];
void* GetMachine(void);
void cMachine_ShowLoadingScreen(void* app, char* msg, int z);
#if 0 /* merge_units */
int sprintf(char* buf, const char* fmt, ...);
#endif /* merge_units */




#if 0 /* merge_units */
Arc_1457C0* cHogList_Open(void* list, char* name, int a, int b);
#endif /* merge_units */
#define cHogList_Open(a0, a1, a2, a3) ((Arc_1457C0 *)cHogList_Open((char *)(a0), (a1), (a2), (a3))) /* merge_units */




void Monster_LoadFaceHog(void* cache, Arc_1457C0* arc);
void Monster_ReadSortTable(void* cache, char* name);
#if 0 /* merge_units */
void std_vector_charPtr_ctor_void(void* p);
#endif /* merge_units */
Rel* std_vector_charPtr_ctor_void(Rel* r); /* merge_units */
#define std_vector_charPtr_ctor_void(a0) ((void)std_vector_charPtr_ctor_void((Rel *)(a0))) /* merge_units */



void SKLHog_LoadIdentities(char* a, char* b);
#if 0 /* merge_units */
void WeaponDb_LoadShellsArchive(Db_1457C0* self, Arc_1457C0* arc);
#endif /* merge_units */
struct Slot46; /* merge_units */
struct Src46; /* merge_units */
#define WeaponDb_LoadShellsArchive(a0, a1) (WeaponDb_LoadShellsArchive((Slot46 *)(a0), (Src46 *)(a1))) /* merge_units */




#if 0 /* merge_units */
void cFileMan_EncodeFilename_charP_cHogFileR_bool(void* hog, char* name, Arc_1457C0* arc, int z);
#endif /* merge_units */
#define cFileMan_EncodeFilename_charP_cHogFileR_bool(a0, a1, a2, a3) (cFileMan_EncodeFilename_charP_cHogFileR_bool((a0), (a1), (void *)(a2), (a3))) /* merge_units */




void Monster_LoadTexHog(void* cache, Arc_1457C0* arc);
void Monster_LoadParts(void* cache, Arc_1457C0* arc);
#if 0 /* merge_units */
void cWeaponDB_LoadWeapon(Db_1457C0* self, int idx, char mode);
#endif /* merge_units */
#define cWeaponDB_LoadWeapon(a0, a1, a2) (cWeaponDB_LoadWeapon((S_5710 *)(a0), (a1), (a2))) /* merge_units */





#if 0 /* merge_units */
void gunList_LoadGunInit(Model_1457C0* m, char* name, int idx, int a, int b, int c, int d, int e);
#endif /* merge_units */
void gunList_LoadGunInit(void*, char*, int, int, int, int, int, int); /* merge_units */
#define gunList_LoadGunInit(a0, a1, a2, a3, a4, a5, a6, a7) (gunList_LoadGunInit((void *)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7))) /* merge_units */



int String_CompareNoCase(const char* a, const char* b);
#if 0 /* merge_units */
void std_vector_charPtr_push_back_charPR(Vec_1457C0* v, char** s);
#endif /* merge_units */
int std_vector_charPtr_push_back_charPR(PtrVec* v, int* value); /* merge_units */
#define std_vector_charPtr_push_back_charPR(a0, a1) ((void)std_vector_charPtr_push_back_charPR((PtrVec *)(a0), (int *)(a1))) /* merge_units */



#if 0 /* merge_units */
int strlen(const char* s);
#endif /* merge_units */
#define strlen(a0) (strlen((a0))) /* merge_units */





#if 0 /* merge_units */
char* strstr(const char* a, const char* b);
#endif /* merge_units */
#define strstr(a0, a1) ((char *)strstr((char *)(a0), (char *)(a1))) /* merge_units */





#if 0 /* merge_units */
void cWeaponDB_LoadGun(Db_1457C0* self, char* name, void** out, int idx, int z, int cc, int x108);
#endif /* merge_units */
#define cWeaponDB_LoadGun(a0, a1, a2, a3, a4, a5, a6) (cWeaponDB_LoadGun((void *)(a0), (void *)(a1), (void *)(a2), (a3), (a4), (a5), (a6))) /* merge_units */





void cParticleSystem_RequestEffectLoad(char* lib, char* name, int* out);
void cWeaponDB_LoadLevelSpecific(Db_1457C0* self, PopReader* r, void* list);
}
struct Arc_1457C0 { char pad[0x14C]; unsigned char loaded; };
struct Vec_1457C0 { int cap; int n; char** data; };
struct Skl_1457C0 { char pad[0xC]; unsigned char ready; };
struct Part_1457C0 { char d[32]; Part_1457C0() {} };
struct Model_1457C0 {
    char pad0[0x140];
    Part_1457C0 parts[12];
    char pad2C0[0x3E0 - 0x2C0];
    float mn[4];
    float mx[4];
    char pad400[0x41C - 0x400];
    int refs;
    static void* operator new(unsigned int sz) { AllocGuard g; return cMemMan_Allocate(0, sz, D_0049B1D0, 848); }
    Model_1457C0() {
        *(int*)&mn[0] = 0x7F7FFFFF;
        *(int*)&mn[1] = 0x7F7FFFFF;
        *(int*)&mn[2] = 0x7F7FFFFF;
        mn[3] = 1.0f;
        *(int*)&mx[0] = 0xFF7FFFFF;
        *(int*)&mx[1] = 0xFF7FFFFF;
        *(int*)&mx[2] = 0xFF7FFFFF;
        mx[3] = 1.0f;
    }
};

struct Ent_1457C0 {
    char pad0[0x90];
    char skl[0x48];     /* 0x90 */
    int particle;       /* 0xD8 */
    char padDC[0xE0 - 0xDC];
    char fx[0x3C];      /* 0xE0 */
    void* model;        /* 0x11C */
    char mdl[0x10];     /* 0x120 */
    int sklIdx;         /* 0x130 */
    int fx2;            /* 0x134 */
    char pad138[0x140 - 0x138];
};
struct Info_1457C0 { int a; int n; };
struct Db_1457C0 {
    int x0;
    Info_1457C0* info;   /* 0x4 */
    char pad8[0x14 - 0x8];
    Ent_1457C0* e;       /* 0x14 */
    char pad18[0x1C - 0x18];
    char hog[0x9C];      /* 0x1C */
    Model_1457C0* models[7]; /* 0xB8 */
    Vec_1457C0* skl;     /* 0xD4 */
};

void cWeaponDB_LoadLevelSpecific(Db_1457C0* self, PopReader* r, void* list)
{
    char* nm;
    char buf[0x80];
    char buf2[0x80];
    char buf4[0x80];
    char buf3[0x80];
    int ids[128];
    int n;
    int cnt;
    int i;
    int a;
    int m;
    int b;
    Arc_1457C0* arc;
    int li;
    Ent_1457C0* e;
    int lk;
    int mi;
    int id;
    int pl;
    bool found;
    Model_1457C0* mdl;
    int c;
    n = 0;
    cnt = 0;
    cMachine_ShowLoadingScreen(GetMachine(), "Loading Level Specific Weapon Data...", 0);
    for (i = 0; i < 7; i++) {
        char* p = D_00489CC0[i];
        while (*p) {
            if (*p >= 'a' && *p <= 'z')
                *p -= 32;
            p++;
        }
        self->models[i] = 0;
    }
    sprintf(buf, "%s\\COMMON\\MORPH.HOG", gDataPath);
    arc = cHogList_Open(list, buf, 0, 0);
    if (arc->loaded)
        Monster_LoadFaceHog(monster, arc);
    sprintf(buf, "%s\\FRONTEND\\MANSORT2.TXT", gDataPath);
    Monster_ReadSortTable(monster, buf);
    {
        Skl_1457C0* s;
        { AllocGuard g; s = (Skl_1457C0*)cMemMan_Allocate(0, 16, D_0049B1D0, 736); }
        if (s) {
            std_vector_charPtr_ctor_void(s);
            s->ready = 1;
        }
        self->skl = (Vec_1457C0*)s;
    }
    SKLHog_LoadIdentities(gDataPath, g_LevelDirName);
    ids[cnt++] = 103;
    if (r) {
        int mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
        if (mis)
            r->cur += 4 - mis;
        if ((unsigned char)cPopulation_SeekBlock(r, 0x3A4E5057)) {
            n = *(int*)r->cur;
            r->cur += 4;
        }
        for (a = 0; a < n; a++) {
            m = *(int*)r->cur;
            r->cur += 4;
            for (b = 0; b < m; b++) {
                id = *(int*)r->cur;
                found = false;
                r->cur += 4;
                for (c = 0; c < cnt; c++) {
                    if (ids[c] == id) {
                        found = true;
                        break;
                    }
                }
                if (!found)
                    ids[cnt++] = id;
            }
        }
        if (cnt) {
            sprintf(buf2, "%s\\%s\\WPN.HOG", gDataPath, g_LevelDirName);
            arc = cHogList_Open(list, buf2, 0, 0);
            if (arc->loaded)
                WeaponDb_LoadShellsArchive(self, arc);
            sprintf(buf2, D_0049B210, gDataPath);
            cFileMan_EncodeFilename_charP_cHogFileR_bool(self->hog, D_0049B228, cHogList_Open(list, buf2, 1, 0), 0);
            sprintf(buf3, "%s\\%s\\NPCTEX.HOG", gDataPath, g_LevelDirName);
            arc = cHogList_Open(list, buf3, 0, 0);
            if (arc->loaded)
                Monster_LoadTexHog(monster, arc);
            sprintf(buf4, "%s\\%s\\NPCSKM.HOG", gDataPath, g_LevelDirName);
            arc = cHogList_Open(list, buf4, 0, 0);
            if (arc->loaded)
                Monster_LoadParts(monster, arc);
            for (pl = 0; pl < cnt; pl++)
                cWeaponDB_LoadWeapon(self, ids[pl], 1);
            for (mi = 0; mi < 7; mi++) {
                if (!self->models[mi]) {
                    mdl = new Model_1457C0;
                    self->models[mi] = mdl;
                    gunList_LoadGunInit(self->models[mi], D_00489CC0[mi], mi, 0, 0, 0, 0, -1);
                    self->models[mi]->refs++;
                }
            }
        }
    }
    for (li = 0; li < self->info->n; li++) {
        e = &self->e[li];
        if (e->skl[0] && self->skl) {
            for (lk = 0; lk < self->skl->n; lk++) {
                /* (unsigned) index: retail re-indexes data[lk] every pass instead of walking a pointer */
                if (!String_CompareNoCase(e->skl, self->skl->data[(unsigned)lk]))
                    break;
            }
            e->sklIdx = lk;
            if (lk >= self->skl->n) {
                nm = e->skl;
                std_vector_charPtr_push_back_charPR(self->skl, &nm);
            }
        } else {
            e->sklIdx = -1;
        }
        if (strlen(e->mdl)) {
            if (strstr(e->mdl, D_0049B238) || strstr(e->mdl, D_0049B240)) {
                if (!e->model)
                    cWeaponDB_LoadGun(self, e->mdl, &e->model, li, 1, -1, -1);
            } else {
                cParticleSystem_RequestEffectLoad(gParticleSystem, e->mdl, &e->fx2);
            }
        }
        if (!String_CompareNoCase(e->fx, D_0049B248))
            e->particle = -1;
        else
            cParticleSystem_RequestEffectLoad(gParticleSystem, e->fx, &e->particle);
    }
}
#undef cHogList_Open /* merge_units */
#undef std_vector_charPtr_ctor_void /* merge_units */
#undef WeaponDb_LoadShellsArchive /* merge_units */
#undef cFileMan_EncodeFilename_charP_cHogFileR_bool /* merge_units */
#undef cWeaponDB_LoadWeapon /* merge_units */
#undef gunList_LoadGunInit /* merge_units */
#undef std_vector_charPtr_push_back_charPR /* merge_units */
#undef strlen /* merge_units */
#undef strstr /* merge_units */
#undef cWeaponDB_LoadGun /* merge_units */
static inline void merge_flush_func_001457C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001457C0 */

/* merge_units: begin func_00145F10 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_charPtr_dtor_void)
static inline void merge_flush_func_00145F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00145F10 */

/* merge_units: begin func_00146000 */
#pragma push /* merge_units */
extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int* value);

/* push_back on a pointer vector. */
int std_vector_charPtr_push_back_charPR(PtrVec* v, int* value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}

Rel* std_vector_charPtr_ctor_void(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00146000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00146000 */

/* merge_units: begin func_00146040 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */




#pragma cplusplus on
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
#if 0 /* merge_units */
extern "C" void Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */




#if 0 /* merge_units */
extern "C" void EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */




#if 0 /* merge_units */
extern "C" void *cMemMan_Allocate(int, int, char *, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (a1), (a2), (a3))) /* merge_units */



struct Sub46 { char p[0x20]; Sub46() {} };
struct Obj46 {
    char p0[0x140];
    Sub46 sub[12];
    char p2C0[0x3E0 - 0x2C0];
    float mn[4];
    float mx[4];
    char p400[0x20];
    Obj46() { mn[0] = 3.4028235e38f; mn[1] = 3.4028235e38f; mn[2] = 3.4028235e38f; mn[3] = 1.0f; mx[0] = -3.4028235e38f; mx[1] = -3.4028235e38f; mx[2] = -3.4028235e38f; mx[3] = 1.0f; }
    void *operator new(unsigned int sz, int line) { void *o; if (cTimerDisable_m_bEnable) Alloc_Lock(9); g_ProfileLockDepth++; o = cMemMan_Allocate(0, sz, D_0049B1D0, line); if (cTimerDisable_m_bEnable) EnableIntc(9); g_ProfileLockDepth--; return o; }
};
typedef struct Tbl46 { char p0[4]; int f4; } Tbl46;
typedef struct Src46 { char p0[0x148]; Tbl46 *f148; } Src46;
typedef struct Slot46 { char p0[0xB8]; Obj46 *slot[7]; } Slot46;
extern "C" char *cHogFile_GetBlockName(Src46 *, int);
extern "C" int cHogFile_GetBlock_int(Src46 *, int);
#if 0 /* merge_units */
extern "C" void gunList_LoadGunInit(Obj46 *, char *, int, int, int, int, int, int);
#endif /* merge_units */
#define gunList_LoadGunInit(a0, a1, a2, a3, a4, a5, a6, a7) (gunList_LoadGunInit((void *)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7))) /* merge_units */



#if 0 /* merge_units */
extern "C" void gunList_LoadGunHog(Obj46 *, int);
#endif /* merge_units */
extern "C" void gunList_LoadGunHog(void*, int); /* merge_units */
#define gunList_LoadGunHog(a0, a1) (gunList_LoadGunHog((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern "C" void WeaponDb_CloneModel(void *, Obj46 *, Obj46 *);
#endif /* merge_units */
struct Wpn6B; /* merge_units */
extern "C" int WeaponDb_CloneModel(Wpn6B* w, char* name, void* src); /* merge_units */
#define WeaponDb_CloneModel(a0, a1, a2) ((void)WeaponDb_CloneModel((Wpn6B *)(a0), (char *)(a1), (void *)(a2))) /* merge_units */



static inline int NameCmp_46(const char *a, const char *b)
{
    for (;;) {
        int ca = *a;
        int cb = *b;
        int d;
        if (ca == '.') ca = 0;
        if (ca >= 'a' && ca <= 'z') ca -= 0x20;
        if (cb == '.') cb = 0;
        if (cb >= 'a' && cb <= 'z') cb -= 0x20;
        d = ca - cb;
        if (d) return d;
        if (!ca) return 0;
        a++;
        b++;
    }
}

#define OBJ46_NEW(o, line) do { if (cTimerDisable_m_bEnable) Alloc_Lock(9); g_ProfileLockDepth++; o = (Obj46 *)cMemMan_Allocate(0, 0x420, D_0049B1D0, line); if (cTimerDisable_m_bEnable) EnableIntc(9); g_ProfileLockDepth--; o = new (o) Obj46; } while (0)

extern "C" void WeaponDb_LoadShellsArchive(Slot46 *self, Src46 *src)
{
    int n __attribute__((aligned(32))) = src->f148->f4;
    int i;
    for (i = 0; i < n; i++) {
        int found = 0;
        char *name = cHogFile_GetBlockName(src, i);
        int x = cHogFile_GetBlock_int(src, i);
        int k;
        for (k = 0; k < 7; k++) {
            if (NameCmp_46(D_00489CC0[k], name) == 0) {
                self->slot[k] = new (0x293) Obj46;
                gunList_LoadGunInit(self->slot[k], D_00489CC0[k], k, 0, 0, 0, 0, 0);
                gunList_LoadGunHog(self->slot[k], x);
                found = 1;
            }
        }
        if (!found) {
            Obj46 *t = new (0x2B4) Obj46;
            gunList_LoadGunInit(t, name, 0, 0, 0, 0, 0, 0);
            gunList_LoadGunHog(t, x);
            WeaponDb_CloneModel(self, t, t);
            if (cTimerDisable_m_bEnable) Alloc_Lock(9);
            g_ProfileLockDepth++;
            cMemMan_Deallocate(0, t, D_0049B1D0, 0x2BC);
            if (cTimerDisable_m_bEnable) EnableIntc(9);
            g_ProfileLockDepth--;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef gunList_LoadGunInit /* merge_units */
#undef gunList_LoadGunHog /* merge_units */
#undef WeaponDb_CloneModel /* merge_units */
static inline void merge_flush_func_00146040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00146040 */

/* merge_units: begin func_00146460 */
#pragma push /* merge_units */
#pragma inline_depth(8)
#pragma cplusplus on
typedef struct Blk64 { char p0[0x418]; unsigned char f418; char p419[3]; int f41C; } Blk64;
typedef struct Ent64 { char name[0x11C]; Blk64 *f11C; char name2[0x1C]; Blk64 *f13C; } Ent64;
typedef struct Cnt64 { char p0[4]; int f4; } Cnt64;
typedef struct Wpn64 { char p0[4]; Cnt64 *f4; char p8[0xC]; Ent64 *f14; } Wpn64;
#if 0 /* merge_units */
extern "C" void ActorModel_Release(Blk64 *);
#endif /* merge_units */
#define ActorModel_Release(a0) (ActorModel_Release((void *)(a0))) /* merge_units */




static inline int NameCmp_64(const char *a, const char *b)
{
    for (;;) {
        int ca = *a;
        int cb = *b;
        int d;
    if (ca == '.') ca = 0;
    if (ca >= 'a' && ca <= 'z') ca -= 0x20;
    if (cb == '.') cb = 0;
    if (cb >= 'a' && cb <= 'z') cb -= 0x20;
        d = ca - cb;
    if (d) return d;
    if (!ca) return 0;
        a++;
        b++;
    }
}

#define FREE64(p, line) { AllocGuard g; cMemMan_Deallocate(0, p, D_0049B1D0, line); }

/* Korean checks that the slot holds a model before comparing its name */
#if REGION_KOR
#define REGION_KARGX(x) x
#else
#undef REGION_KARGX /* merge_units */
#define REGION_KARGX(x)
#endif
static inline void FreeAll(Wpn64 *w, char *name, int n, int& cnt)
{
    int i = 0;
    for (; i < n; i++) {
        Ent64 *e = &w->f14[i];
        if (REGION_KARGX(e->f13C &&) !NameCmp_64(name, e->name)) {
            if (!cnt) ActorModel_Release(e->f13C);
            { Blk64 *p = e->f13C; cnt++; FREE64(p, 0x270); }
            e->f13C = 0;
        }
        if (REGION_KARGX(e->f11C &&) !NameCmp_64(name, e->name2)) {
            if (!cnt) ActorModel_Release(e->f11C);
            { Blk64 *p = e->f11C; cnt++; FREE64(p, 0x279); }
            e->f11C = 0;
        }
    }
}
extern "C" void WeaponDb_FreeModel(Wpn64 *w, char *name)
{
    int cnt;
    char* const nm = name; /* const copy: keeps its own register (s3) */
    int total = 0;
    int n = w->f4->f4;
    int i;
    for (i = 0; i < n; i++) {
    Ent64 *e = &w->f14[i];
#if REGION_KOR
    /* Korean checks that the slot holds a model before comparing its name */
    if (e->f13C && !NameCmp_64(nm, e->name)) {
        total += e->f13C->f41C;
        if (!e->f13C->f418) return;
    }
    if (e->f11C && !NameCmp_64(nm, e->name2)) {
        total += e->f11C->f41C;
        if (!e->f11C->f418) return;
    }
#else
    if (!NameCmp_64(nm, e->name)) {
        total += e->f13C->f41C;
        if (!e->f13C->f418) return;
    }
    if (!NameCmp_64(nm, e->name2)) {
        total += e->f11C->f41C;
        if (!e->f11C->f418) return;
    }
#endif
    }
    if (total > 0) return;
    cnt = 0;
    FreeAll(w, nm, n, cnt);
}
/* merge_units: generate this block's code under its own pragmas */
#undef ActorModel_Release /* merge_units */
static inline void merge_flush_func_00146460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00146460 */

/* merge_units: begin func_001468E0 */
#pragma push /* merge_units */
#define NULL 0
typedef struct { int q[0x107]; int f41C; } __attribute__((aligned(16))) Blk;
typedef struct BlkV { char pad[0x404]; int f404; unsigned short f408; short f40A; char p40C; unsigned char f40D; unsigned char f40E; char p40F[10]; unsigned char f419; char p41A[2]; int f41C; } BlkV;
typedef struct Ent { char name[0xCC]; unsigned char fCC; char pCD[0x3B]; unsigned char f108; char p109[3]; int f10C; char p110[0xC]; BlkV *f11C; char name2[0x1C]; BlkV *f13C; } Ent;
typedef struct Res { int f0; unsigned short f4; } Res;
typedef struct Wpn { char p0[4]; int *f4; char p8[0xC]; Ent *f14; } Wpn;
#if 0 /* merge_units */
Res *cWeaponDB_GetShellCasing(Wpn *, int, int);
#endif /* merge_units */
void* cWeaponDB_GetShellCasing(...); /* merge_units */
#define cWeaponDB_GetShellCasing(a0, a1, a2) ((Res *)cWeaponDB_GetShellCasing((Wpn *)(a0), (int)(a1), (int)(a2))) /* merge_units */



static inline int Cmp(char *a, char *b) {
    int ca, cb;
    int d;
    for (;;) {
        ca = *a;
        cb = *b;
        if (ca == '.') ca = 0;
        if (ca >= 'a' && ca <= 'z') ca -= 0x20;
        if (cb == '.') cb = 0;
        if (cb >= 'a' && cb <= 'z') cb -= 0x20;
        d = ca - cb;
        if (d != 0) {
            return d;
        } else {
            if (ca == 0) return 0;
            a++;
            b++;
        }
    }
}

#pragma opt_rotateloops off
#pragma opt_strength_reduction off
static inline void QCopy(void *dd, void *ss, int nn) {
    int n = nn; void *d = dd; __int128 t; void *s = ss;
    asm {
        .set noreorder
    lp:
        lq t, 0(s)
        addiu d, d, 16
        addi n, n, -1
        addiu s, s, 16
        bgtz n, lp
        sq t, -16(d)
        .set reorder
    }
}

void WeaponDb_PropagateModel(Wpn *w, char *name, Blk *src) {
    int n = w->f4[1];
    int i = 0;
    while (i < n) {
        Ent *e = &w->f14[i];
        if (Cmp(name, e->name) == 0) {
            BlkV *b = e->f13C;
            int save;
            Res *r;
            if ((Blk *)b == src) goto next;
            save = b->f41C;
            QCopy(b, src, 66);
            e->f13C->f41C = save;
            e->f13C->f40A = i;
            e->f13C->f40D = e->fCC;
            e->f13C->f40E = e->f108;
            r = cWeaponDB_GetShellCasing(w, e->f10C, save);
            if (r != NULL) {
                e->f13C->f404 = r->f0;
                e->f13C->f408 = r->f4;
            }
        }
        if (Cmp(name, e->name2) == 0) {
            int save;
            BlkV *b = e->f11C;
            if ((Blk *)b != src) {
                save = b->f41C;
                QCopy(b, src, 66);
                e->f11C->f41C = save;
                e->f11C->f40A = i;
                e->f11C->f419 = 1;
            }
        }
        next:
        i++;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cWeaponDB_GetShellCasing /* merge_units */
static inline void merge_flush_func_001468E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001468E0 */

/* merge_units: begin func_00146B80 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
extern void *cMemMan_Allocate(int, int, char *, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (a1), (a2), (a3))) /* merge_units */


}
struct Sub6B { char p[0x20]; };
struct Blk6B {
    char p0[0x140];
    Sub6B sub[12];
    char p2C0[0x3E0 - 0x2C0];
    int mn[4];
    int mx[4];
    int f400;
    int f404;
    unsigned short f408;
    short f40A;
    char p40C;
    unsigned char f40D;
    unsigned char f40E;
    char p40F[10];
    unsigned char f419;
    char p41A[2];
    int f41C;
    Blk6B() { Sub6B *p = sub; Sub6B *pe = sub + 12; do { p++; } while (p != pe); mn[0] = 0x7F7FFFFF; mn[1] = 0x7F7FFFFF; mn[2] = 0x7F7FFFFF; mn[3] = 0x3F800000; mx[0] = 0xFF7FFFFF; mx[1] = 0xFF7FFFFF; mx[2] = 0xFF7FFFFF; mx[3] = 0x3F800000; }
    void *operator new(unsigned int sz, int line) { AllocGuard g; return cMemMan_Allocate(0, sz, D_0049B1D0, line); }
};
typedef struct Ent6B { char name[0xCC]; unsigned char fCC; char pCD[0x3B]; unsigned char f108; char p109[3]; int f10C; char p110[0xC]; Blk6B *f11C; char name2[0x1C]; Blk6B *f13C; } Ent6B;
typedef struct Res6B { int f0; unsigned short f4; } Res6B;
typedef struct Wpn6B { char p0[4]; int *f4; char p8[0xC]; Ent6B *f14; } Wpn6B;
#if 0 /* merge_units */
extern "C" Res6B *cWeaponDB_GetShellCasing(Wpn6B *, int);
#endif /* merge_units */
#define cWeaponDB_GetShellCasing(a0, a1) ((Res6B *)cWeaponDB_GetShellCasing((Wpn6B *)(a0), (int)(a1))) /* merge_units */



static inline int Cmp6B(char *a, char *b) {
    int ca, cb;
    int d;
    int dot;
    asm { .set reorder }
    dot = '.';
    for (;;) {
        ca = *a;
        cb = *b;
        if (ca == dot) ca = 0;
        if (ca >= 'a' && ca <= 'z') ca -= 0x20;
        if (cb == dot) cb = 0;
        if (cb >= 'a' && cb <= 'z') cb -= 0x20;
        d = ca - cb;
        if (d != 0) {
            return d;
        } else {
            if (ca == 0) return 0;
            a++;
            b++;
        }
    }
}

#pragma opt_rotateloops off
#pragma opt_strength_reduction off
static inline void QCopy6B(void *dd, void *ss, int nn) {
    void *d = dd; int n = nn; __int128 t; void *s = ss;
    asm {
        .set noreorder
    lp:
        lq t, 0(s)
        addiu d, d, 16
        addi n, n, -1
        addiu s, s, 16
        bgtz n, lp
        sq t, -16(d)
        .set reorder
    }
}

#pragma opt_loop_invariants off
#pragma opt_propagation off
#pragma opt_dead_assignments off
extern "C" int WeaponDb_CloneModel(Wpn6B *w, char *name, void *src) {
    int cnt = 0;
    int n = w->f4[1];
    int i = 0;
    while (i < n) {
        int off = i * (int)sizeof(Ent6B);
        Ent6B *e = (Ent6B *)((char *)w->f14 + off);
        if (Cmp6B(name, e->name) == 0) {
            Res6B *r;
            e->f13C = new (0x1F5) Blk6B;
            QCopy6B(e->f13C, src, 66);
            e->f13C->f40A = i;
            e->f13C->f40D = e->fCC;
            e->f13C->f40E = e->f108;
            r = cWeaponDB_GetShellCasing(w, e->f10C);
            if (r != 0) {
                e->f13C->f404 = r->f0;
                e->f13C->f408 = r->f4;
            }
            cnt++;
        }
        if (Cmp6B(name, e->name2) == 0) {
            e->f11C = new (0x208) Blk6B;
            QCopy6B(e->f11C, src, 66);
            cnt++;
            e->f11C->f40A = i;
            e->f11C->f419 = 1;
        }
        i++;
    }
    return cnt;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef cWeaponDB_GetShellCasing /* merge_units */
static inline void merge_flush_func_00146B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00146B80 */

/* merge_units: begin func_00146FC0 */
#pragma push /* merge_units */
typedef struct BlkV_00146FC0 { char pad[0x40A]; short f40A; char p40C[0xB]; signed char f417; char p418; unsigned char f419; } BlkV_00146FC0;
typedef struct Ent_00146FC0 { char p0[0x11C]; BlkV_00146FC0 *f11C; char p120[0x18]; unsigned char f138; char p139[3]; BlkV_00146FC0 *f13C; } Ent_00146FC0;
typedef struct Wpn_00146FC0 { char p0[0x14]; Ent_00146FC0 *f14; } Wpn_00146FC0;
#if 0 /* merge_units */
extern void gunList_LoadGunHog(BlkV_00146FC0* b, int x);
#endif /* merge_units */
#define gunList_LoadGunHog(a0, a1) (gunList_LoadGunHog((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void WeaponDb_PropagateModel(Wpn_00146FC0* w, BlkV_00146FC0* name, BlkV_00146FC0* src);
#endif /* merge_units */
#define WeaponDb_PropagateModel(a0, a1, a2) (WeaponDb_PropagateModel((void *)(a0), (char *)(a1), (void *)(a2))) /* merge_units */


#if 0 /* merge_units */
extern void WeaponDb_FreeModel(Wpn_00146FC0* w, BlkV_00146FC0* b);
#endif /* merge_units */
#define WeaponDb_FreeModel(a0, a1) (WeaponDb_FreeModel((void *)(a0), (char *)(a1))) /* merge_units */


void WeaponDb_OnModelLoaded(Wpn_00146FC0* w, BlkV_00146FC0* b, int x)
{
    short idx = b->f40A;
    unsigned char kind = b->f419;
    if (idx == -1) {
        if (b->f417 == -1) {
            gunList_LoadGunHog(b, x);
            WeaponDb_PropagateModel(w, b, b);
        } else {
            WeaponDb_FreeModel(w, b);
        }
        return;
    }
    {
        Ent_00146FC0* e = &w->f14[idx];
        if (!kind) {
            if (e->f13C) {
                if (e->f13C->f417 == -1) {
                    gunList_LoadGunHog(e->f13C, x);
                    WeaponDb_PropagateModel(w, b, b);
                } else {
                    WeaponDb_FreeModel(w, e->f13C);
                    e->f13C = 0;
                }
            }
        } else {
            if (e->f11C && e->f138) {
                if (e->f11C->f417 == -1) {
                    gunList_LoadGunHog(e->f11C, x);
                    WeaponDb_PropagateModel(w, b, b);
                } else {
                    WeaponDb_FreeModel(w, e->f11C);
                    e->f11C = 0;
                }
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef gunList_LoadGunHog /* merge_units */
#undef WeaponDb_PropagateModel /* merge_units */
#undef WeaponDb_FreeModel /* merge_units */
static inline void merge_flush_func_00146FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00146FC0 */
