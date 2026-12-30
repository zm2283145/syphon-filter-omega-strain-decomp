/*
 * SFOGame/Source/weapon: 15 files, 00147110-00147630
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00147110 */
#pragma push /* merge_units */
#include "types.h"
typedef struct S_7110 { void* x0; int x4; void* x8; } S_7110;
extern void* g_WeaponDatabase;
extern void WeaponDb_OnModelLoaded(void* db, int a, void* b, int c);
void cWeaponDB_GunStreamReturn(S_7110* self, int a, int flag)
{
    if (flag) {
        void* b = self->x8;
        int c = self->x4;
        b = b ? b : self->x0;
        WeaponDb_OnModelLoaded(g_WeaponDatabase, a, b, c);
    }
}
static inline void merge_flush_func_00147110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00147110 */

/* merge_units: begin func_00147150 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
int strlen(const char *);

#pragma cplusplus on
#pragma inline_depth(10)
extern "C" {
extern char D_0049B1D0[];
extern char D_0049B308[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_00147150 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00147150::cMemMan_Allocate /* merge_units */

char* strrchr(const char* s, int c);
void cFileMan_EncodeFilename_charP_cHogFileR_bool(void* h, char* name, int x, int f);
int cFileMan_Open(void* h);
#if 0 /* merge_units */
int cWeaponDB_GetShellCasing(void* self, int x);
#endif /* merge_units */
struct Q_7880; /* merge_units */
struct S_7880; /* merge_units */
Q_7880* cWeaponDB_GetShellCasing(S_7880* self, int id); /* merge_units */
namespace mu_func_00147150 { extern "C" int cWeaponDB_GetShellCasing(void* self, int x); } /* merge_units */
#define cWeaponDB_GetShellCasing mu_func_00147150::cWeaponDB_GetShellCasing /* merge_units */

void gunList_LoadGunInit(void* o, char* name, int idx, int x, int a, int b, int c, int d);
void WeaponDb_CloneModel(void* self, char* name, void* o);
int GetFileStreamMan(void);
void cFileStreamMan_StreamRequest(int q, void* h, void* cb, void* o, int a, int b, int c);
#if 0 /* merge_units */
void cWeaponDB_GunStreamReturn(void);
#endif /* merge_units */
namespace mu_func_00147150 { extern "C" void cWeaponDB_GunStreamReturn(void); } /* merge_units */
#define cWeaponDB_GunStreamReturn mu_func_00147150::cWeaponDB_GunStreamReturn /* merge_units */


}
inline void* operator new(unsigned int, void* p) { return p; }
struct E7150 { E7150() {} char pad[0x20]; };
struct V7150 { float x, y, z, w; };
struct O7150 {
    char pad0[0x140];
    E7150 e[12];
    char pad2C0[0x3E0 - 0x2C0];
    V7150 mn;
    V7150 mx;
    char pad400[0x20];
    O7150() {
        mn.x = 3.4028235e38f; mn.y = 3.4028235e38f; mn.z = 3.4028235e38f; mn.w = 1.0f;
        mx.x = -3.4028235e38f; mx.y = -3.4028235e38f; mx.z = -3.4028235e38f; mx.w = 1.0f;
    }
};
struct R7150 { char pad[0x10C]; int x10C; char pad110[0x140 - 0x110]; };
struct S7150 { char pad0[0x14]; R7150* recs; char pad18[4]; char hog[0xB4 - 0x1C]; int xB4; };
static inline void* SD_Alloc(int n, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, n, D_0049B1D0, line);
}
extern "C" void cWeaponDB_LoadGun(S7150* self, char* name, O7150** out, int idx, int a, int b, int c)
{
    char buf[0x100];
    char* p;
    int x;
    *out = 0;
    Libc_Strcpy(buf, name);
    p = strrchr(buf, '.');
    if (!p) p = &buf[strlen(buf)];
    Libc_Strcpy(p, D_0049B308);
    cFileMan_EncodeFilename_charP_cHogFileR_bool(self->hog, buf, self->xB4, 1);
    if ((unsigned char)cFileMan_Open(self->hog)) return;
    x = 0;
    if (idx >= 0) x = cWeaponDB_GetShellCasing(self, ((R7150*)((char*)self->recs + idx * 0x140))->x10C);
    {
        *out = new (SD_Alloc(sizeof(O7150), 0x153)) O7150;
    }
    gunList_LoadGunInit(*out, buf, idx, x, a, 1, b, c);
    WeaponDb_CloneModel(self, buf, *out);
    cFileStreamMan_StreamRequest(GetFileStreamMan(), self->hog, (void*)cWeaponDB_GunStreamReturn, *out, 0, 1, 1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef cWeaponDB_GetShellCasing /* merge_units */
#undef cWeaponDB_GunStreamReturn /* merge_units */
static inline void merge_flush_func_00147150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00147150 */

/* merge_units: begin func_00147390 */
#pragma push /* merge_units */
extern void cWeaponDB_UnloadLevelSpecific(void* self);
extern void* cFileMan_dtor(void* p, short flag);

extern void cDB_dtor(void* self, int flag);
extern void operator_delete(void* p);
void* cWeaponDB_dtor(char* self, short flag)
{
    if (self) {
        cWeaponDB_UnloadLevelSpecific(self);
        cFileMan_dtor(self + 0x1C, -1);
        cDB_dtor(self, 0);
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00147390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00147390 */

/* merge_units: begin func_00147400 */
#pragma push /* merge_units */
#include "fileman_entry.h"

typedef struct Obj_147400 { void* buffer; int unk4; int index; int unkC; char pad[4]; int unk14; } Obj_147400;

typedef struct WeaponRec_147400 {
    char pad00[0x64];
    int dmg[3];
    char pad70[0xBC - 0x70];
    unsigned char dmgType;
    char padBD[0x11C - 0xBD];
    int x11C;
    char pad120[0x130 - 0x120];
    int x130;
    int x134;
    unsigned char x138;
    char pad139[3];
    int x13C;
} WeaponRec_147400;

typedef struct WdbHdr_147400 { int magic; int count; } WdbHdr_147400;

typedef struct WeaponDb_147400 {
    int pad0;
    WdbHdr_147400* hdr;
    char* data;
    int padC;
    int pad10;
    WeaponRec_147400* recs;
    unsigned char loaded;
} WeaponDb_147400;

extern int sprintf(char* buf, const char* fmt, ...);
extern unsigned char cDB_LoadDB(WeaponDb_147400* db, void* entry);
extern Obj_147400* cAgentData_Record_ctor_int_int(Obj_147400* self, int a, int b);
#if 0 /* merge_units */
extern int cArray_Record_PushBackActual(void* v, Obj_147400* value);
#endif /* merge_units */
int cArray_Record_PushBackActual(); /* merge_units */



extern char D_0049B310[];
extern char gDataPath[];
extern int cAgentData_sBonusBitIndex;
extern char cAgentData_sBonusWeaponRecords[];

unsigned char cWeaponDB_LoadOnce(WeaponDb_147400* db)
{
    char path[0x80];
    FileManEntry e;
    Obj_147400 tmp;
    int i;
    unsigned char r;

    sprintf(path, D_0049B310, gDataPath);
    cFileMan_ctor_charP_cFileIOP_bool(&e, path, 0, 0);
    db->loaded = cDB_LoadDB(db, &e);
    db->recs = (WeaponRec_147400*)(db->data + 0x10);
    if (db->hdr->magic != 4) {
        cFileMan_dtor(&e, -1);
        return 0;
    }
    if (db->loaded) {
        for (i = 0; i < db->hdr->count; i++) {
            cArray_Record_PushBackActual(cAgentData_sBonusWeaponRecords, cAgentData_Record_ctor_int_int(&tmp, i, cAgentData_sBonusBitIndex++));
            db->recs[i].x138 = 0;
            db->recs[i].x130 = -1;
            db->recs[i].x134 = -1;
            db->recs[i].x13C = 0;
            db->recs[i].x11C = 0;
            if (db->recs[i].dmgType == 1) {
                db->recs[i].dmg[0] /= 5;
                db->recs[i].dmg[1] /= 5;
                db->recs[i].dmg[2] /= 5;
            }
        }
    }
    r = db->loaded;
    cFileMan_dtor(&e, -1);
    return r;
}
static inline void merge_flush_func_00147400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00147400 */

/* merge_units: begin func_00147600 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Actor inventory and weapon-definition helpers, cOutOfAmmoMsg.
 */

#include "weapon_types.h"

extern int std_vector_imp_Record_insert(WeaponRec24Vec* v, WeaponRec24* pos, int n, WeaponRec24* value);

/* push_back on a vector of 24-byte elements. */
int cArray_Record_PushBackActual(WeaponRec24Vec* v, WeaponRec24* value) {
    return std_vector_imp_Record_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_00147600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00147600 */

/* merge_units: begin func_00147630 */
#pragma push /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock();
#endif /* merge_units */


#if 0 /* merge_units */
int EnableIntc();
#endif /* merge_units */


#if 0 /* merge_units */
int cDB_LoadDB();
#endif /* merge_units */

int cMemMan_Deallocate(int, void*, char*, int);
void* cFileMan_dtor(void* self, short deleteFlag);
#if 0 /* merge_units */
int cFileMan_ctor_charP_cFileIOP_bool();
#endif /* merge_units */

#if 0 /* merge_units */
int sprintf();
#endif /* merge_units */

void* memcpy(void*, const void*, unsigned int);
#if 0 /* merge_units */
extern char gDataPath;
#endif /* merge_units */
extern char gDataPath []; /* merge_units */
#define gDataPath (*(char*)&gDataPath) /* merge_units */

#if 0 /* merge_units */
extern char D_0049B1D0;
#endif /* merge_units */
extern char D_0049B1D0 []; /* merge_units */
#define D_0049B1D0 (*(char*)&D_0049B1D0) /* merge_units */

#if 0 /* merge_units */
extern char D_0049B310;
#endif /* merge_units */
extern char D_0049B310 []; /* merge_units */
#define D_0049B310 (*(char*)&D_0049B310) /* merge_units */

extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;

typedef struct WEnt {
    char p0[0x64];
    int a64, a68, a6C;
    char p70[0xBC - 0x70];
    unsigned char kind;
    char pBD[0xD8 - 0xBD];
    int d8;
    char pDC[0x11C - 0xDC];
    int x11C;
    char p120[0x130 - 0x120];
    int x130, x134;
    unsigned char b138, b139;
    char p13A[2];
    int x13C;
} WEnt;

typedef struct WHdr {
    int pad;
    int count;
} WHdr;

typedef struct WDb {
    int pad0;
    WHdr* hdr;
    char* data;
    int size;
    char p10[8];
    unsigned char loaded;
} WDb;


int cWeaponDB_Reload(WDb* db) { extern int Alloc_Lock(); extern int EnableIntc(); extern int cDB_LoadDB(); extern int cFileMan_ctor_charP_cFileIOP_bool(); extern int sprintf(); /* merge_units */
    int spE0[36];
    int sp40[40];

    WEnt* src;
    WEnt* dst;
    int i;
    char* p;
    char* old;

    old = db->data;
    src = (WEnt*)(old + 0x10);
    sprintf(spE0, &D_0049B310, &gDataPath);
    cFileMan_ctor_charP_cFileIOP_bool(sp40, spE0, 0, 0);
    db->loaded = cDB_LoadDB(db, sp40);
    for (i = 0, dst = (WEnt*)(db->data + 0x10); i < db->hdr->count; i++, src++, dst++) {
        dst->x13C = src->x13C;
        dst->x11C = src->x11C;
        dst->x134 = src->x134;
        dst->d8 = src->d8;
        dst->b138 = src->b138;
        dst->b139 = src->b139;
        dst->x130 = src->x130;
        if (dst->kind == 1) {
            dst->a64 /= 5;
            dst->a68 /= 5;
            dst->a6C /= 5;
        }
    }
    memcpy(old, db->data, db->size);
    p = db->data;
    if (cTimerDisable_m_bEnable != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    cMemMan_Deallocate(0, p, &D_0049B1D0, 0x10B);
    if (cTimerDisable_m_bEnable != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    db->data = old;
    db->hdr = (WHdr*)db->data;
    cFileMan_dtor(sp40, -1);
}
#undef gDataPath /* merge_units */
#undef D_0049B1D0 /* merge_units */
#undef D_0049B310 /* merge_units */
static inline void merge_flush_func_00147630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00147630 */

/* merge_units: begin func_00147840 */
#pragma push /* merge_units */
struct WeaponDef* cWeaponDB_GetEntry(void* db, int a1) {
    int a0 = (int)db;
    int v0, v1;
    int cond;

    cond = a1 < 0;
    if (cond) goto L00147860;
    v0 = *(int*)((char*)a0 + 4);
    v0 = *(int*)((char*)v0 + 4);
    v0 = a1 < v0;
    cond = v0 != 0;
    if (cond) goto L00147868;
L00147860:;
    a1 = 0;
L00147868:;
    v0 = *(int*)((char*)a0 + 20);
    v1 = a1 << 2;
    v1 = v1 + a1;
    v1 = v1 << 6;
    v0 = v0 + v1;
    goto ret;
ret:
    return (struct WeaponDef*)v0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00147840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00147840 */

/* merge_units: begin func_00147880 */
#pragma push /* merge_units */
typedef struct Q_7880 { int a[4]; } Q_7880;
typedef struct T_7880 { char pad[0x2C0]; Q_7880 e[16]; short x3C0; char pad2[0x40C - 0x3C2]; unsigned char count; } T_7880;
typedef struct S_7880 { char pad[0xCC]; T_7880* t; } S_7880;
static const unsigned int dat_00489CE0[8] = { 0xFF0000, 0x1, 0x401FF06, 0xFF020404, 0x2010105, 0x3030202, 0xFFFF0105, 0xFF };
extern int D_0055DE90;
Q_7880* cWeaponDB_GetShellCasing(S_7880* self, int id)
{
    signed char k;
    T_7880* t;
    if (id < 0)
        return 0;
    k = ((signed char*)dat_00489CE0)[id];
    if (k < 0)
        return 0;
    t = self->t;
    if (t) {
        if (!(k < t->count))
            return 0;
        D_0055DE90 = t->x3C0;
        return &t->e[k];
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00147880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00147880 */

/* merge_units: begin func_00147910 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose00_types.h"

#if 0 /* merge_units */
extern char g_WeaponDatabase[];
#endif /* merge_units */
#define g_WeaponDatabase ((char*)&g_WeaponDatabase) /* merge_units */

extern int Global_ReloadWeapons(void);
#if 0 /* merge_units */
extern int cWeaponDB_Reload(int);
#endif /* merge_units */


#if 0 /* merge_units */
extern int cFileMan_ctor_void(void*);
#endif /* merge_units */

extern int cDB_ctor(void*);

/* Constructor: base init, sub-object at +0x1C, then clear the fields. */
Unk00147910* cWeaponDB_ctor(Unk00147910* self) { extern int cFileMan_ctor_void(void*); /* merge_units */
    cDB_ctor(self);
    cFileMan_ctor_void(&self->unk1C);
    self->unk14 = 0;
    self->unk18 = 0;
    self->unkD4 = 0;
    self->unk10 = 0;
    self->unkB8[0] = 0;
    self->unkB8[1] = 0;
    self->unkB8[2] = 0;
    self->unkB8[3] = 0;
    self->unkB8[4] = 0;
    self->unkB8[5] = 0;
    self->unkB8[6] = 0;
    return self;
}

int Script_ReloadWeapons(void) {
    Global_ReloadWeapons();
    return 0;
}

int Global_ReloadWeapons(void) { extern int cWeaponDB_Reload(int); /* merge_units */
    int db;

    db = *(int*)g_WeaponDatabase;
    return cWeaponDB_Reload(db);
}

void cLightSrc_Update(void) {
}
#undef g_WeaponDatabase /* merge_units */
static inline void merge_flush_func_00147910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00147910 */

/* merge_units: begin func_001479B0 */
#pragma push /* merge_units */
/* Returns 1.0f. */
float Light_GetCoronaSize(void)
{
    return 1.0f;
}
static inline void merge_flush_func_001479B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001479B0 */

/* merge_units: begin func_001479C0 */
#pragma push /* merge_units */
int Light_GetCoronaFlag(void) {
    return 1;
}
static inline void merge_flush_func_001479C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001479C0 */

/* merge_units: begin func_001479D0 */
#pragma push /* merge_units */
/* Three independent compiler-emitted wrappers/getter in the weapon.cc range. */
#pragma cplusplus on
#pragma exceptions off
struct PLB { int b0; };
struct PLC : PLB {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
    virtual void v09(); /* +0x2C */
    virtual void v0A(); /* +0x30 */
    int pad8[3]; float f14;
};
extern "C" void PointLightComp_Start(PLC* c);
extern "C" void cLightSrc_SfxStop(PLC* c);
extern "C" float cLightSrc_GetAttenDist(PLC* c);
void PointLightComp_Start(PLC* c) { c->v09(); }
void cLightSrc_SfxStop(PLC* c) { c->v0A(); }
float cLightSrc_GetAttenDist(PLC* c) { return c->f14; }
static inline void merge_flush_func_001479D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001479D0 */

/* merge_units: begin func_00147A00 */
#pragma push /* merge_units */
void cSpecFx_SfxUpdate(void) {
}

void cSpecFx_SfxRender(void) {
}
static inline void merge_flush_func_00147A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00147A00 */

/* merge_units: begin func_00147A20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
extern "C" char nMSGGAME_cAISoundSystemMessage_vtable[];
extern "C" char D_004DFD80[];
MSG_CLONE_BEGIN(cAISoundSystemMessage_Clone_void_2, 0x30, "ai.hh", 0x14C)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGGAME_cAISoundSystemMessage_vtable;
    F(char, 0x24) = S(char, 0x24);
    F(char, 0x25) = S(char, 0x25);
    F(float, 0x28) = S(float, 0x28);
    F(float, 0x2C) = S(float, 0x2C);
MSG_CLONE_END
static inline void merge_flush_func_00147A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00147A20 */

/* merge_units: begin func_00147B40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(cAISoundSystemMessage_dtor, nMSGGAME_cAISoundSystemMessage_vtable, cMessage_dtor)
static inline void merge_flush_func_00147B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00147B40 */
