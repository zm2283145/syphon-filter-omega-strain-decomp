/*
 * SFOGame/Source/weapon: 10 files, 00147630-00147910
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00147630 */
#pragma push /* merge_units */
#include "types.h"
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock();
#endif /* merge_units */
void Alloc_Lock(int id); /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((int)(a0))) /* merge_units */

#if 0 /* merge_units */
int EnableIntc();
#endif /* merge_units */
void EnableIntc(int id); /* merge_units */
#define EnableIntc(a0) (EnableIntc((int)(a0))) /* merge_units */

int cDB_LoadDB();
int cMemMan_Deallocate(int, void*, char*, int);
void* cFileMan_dtor(void* self, short deleteFlag);
int cFileMan_ctor_charP_cFileIOP_bool();
int sprintf();
void* memcpy(void*, const void*, unsigned int);
extern char D_0048B2F8;
extern char D_0049B1D0;
extern char D_0049B310;
extern unsigned char g_ProfileLockEnabled;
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


int cWeaponDB_Reload(WDb* db) {
    int spE0[36];
    int sp40[40];

    WEnt* src;
    WEnt* dst;
    int i;
    char* p;
    char* old;

    old = db->data;
    src = (WEnt*)(old + 0x10);
    sprintf(spE0, &D_0049B310, &D_0048B2F8);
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
    if (g_ProfileLockEnabled != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    cMemMan_Deallocate(0, p, &D_0049B1D0, 0x10B);
    if (g_ProfileLockEnabled != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    db->data = old;
    db->hdr = (WHdr*)db->data;
    cFileMan_dtor(sp40, -1);
}
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
static inline void merge_flush_func_00147630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00147630 */

/* merge_units: begin func_00147840 */
#pragma push /* merge_units */
int cWeaponDB_GetEntry(int a0, int a1) {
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
    return v0;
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

extern char g_WeaponDatabase[];
extern int Global_ReloadWeapons(void);
#if 0 /* merge_units */
extern int cWeaponDB_Reload(int);
#endif /* merge_units */
#define cWeaponDB_Reload(a0) (cWeaponDB_Reload((void *)(a0))) /* merge_units */

extern int cFileMan_ctor_void(void*);
extern int cDB_ctor(void*);

/* Constructor: base init, sub-object at +0x1C, then clear the fields. */
Unk00147910* cWeaponDB_ctor(Unk00147910* self) {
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

int Global_ReloadWeapons(void) {
    int db;

    db = *(int*)g_WeaponDatabase;
    return cWeaponDB_Reload(db);
}

void cLightSrc_Update(void) {
}
#undef cWeaponDB_Reload /* merge_units */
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
extern "C" char D_004D92A0[];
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
    p->vt = D_004D92A0;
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

DEFINE_VTABLE_BASE_DTOR(cAISoundSystemMessage_dtor, D_004D92A0, cMessage_dtor)
static inline void merge_flush_func_00147B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00147B40 */
