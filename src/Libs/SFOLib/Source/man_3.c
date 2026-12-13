/*
 * Libs/SFOLib/Source/man: 29 files, 0038C5E0-00391020
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0038C5E0 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"

typedef struct EquipAnim {
#if REGION_KOR
    float cur;    /* 0x0 */
#else
    int cur;      /* 0x0 */
#endif
    float weight; /* 0x4 */
    int a;        /* 0x8 */
    int b;        /* 0xC */
} EquipAnim;

typedef struct EquipWeapon {
    char pad[0x40D];
    unsigned char animA; /* 0x40D */
    unsigned char animB; /* 0x40E */
} EquipWeapon;

typedef struct Equip {
    char pad[0x23D0];
    EquipAnim primaryAnim;   /* 0x23D0 */
    EquipAnim secondaryAnim; /* 0x23E0 */
    char pad23F0[0x20];
    EquipWeapon* primary;    /* 0x2410 */
    EquipWeapon* secondary;  /* 0x2414 */
    char pad2418[0x2C0C - 0x2418];
    unsigned char mode;      /* 0x2C0C */
} Equip;

extern signed char D_00571510[][0x30];
extern signed char D_00571528[][0x30];

static inline void EquipAnim_Set(Equip* e, EquipAnim* s, signed char (*tbl)[0x30], int a, int b)
{
    s->weight = 1.0f;
    if (a >= 0) {
        s->a = tbl[e->mode][a];
    }
    if (b >= 0) {
        s->b = tbl[e->mode][b];
        s->cur = 0;
        return;
    }
    s->cur = 0;
}

static inline void EquipAnim_Clear(EquipAnim* s)
{
    s->weight = 0.0f;
    s->cur = 0;
}

void cMan_UpdateHandMorphs(Equip* e)
{
    if (e->secondary != 0) {
        EquipAnim_Set(e, &e->secondaryAnim, D_00571528, e->secondary->animA, e->secondary->animA + 1);
    } else {
        EquipAnim_Clear(&e->secondaryAnim);
    }
    if (e->primary != 0) {
        EquipAnim_Set(e, &e->primaryAnim, D_00571510, e->primary->animA, e->primary->animA + 1);
        if (e->primary->animB != -1) {
            EquipAnim_Set(e, &e->secondaryAnim, D_00571528, e->primary->animB, e->primary->animB);
        }
    } else {
        EquipAnim_Clear(&e->primaryAnim);
    }
}
static inline void merge_flush_func_0038C5E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038C5E0 */

/* merge_units: begin func_0038C790 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Equipment slot swap and clear; both refresh via cMan_UpdateHandMorphs.
 */

#include "man_types.h"

#if 0 /* merge_units */
extern void cMan_UpdateHandMorphs(ManEquipOwner* self);
#endif /* merge_units */



void cMan_ChangeGunPlacement(ManEquipOwner* self, int a, int b) { extern void cMan_UpdateHandMorphs(ManEquipOwner* self); /* merge_units */
    int itemA = self->slots[a];
    int itemB = self->slots[b];
    self->slots[a] = itemB;
    self->slots[b] = itemA;
    cMan_UpdateHandMorphs(self);
}

void cMan_RemoveGun(ManEquipOwner* self, int slot) { extern void cMan_UpdateHandMorphs(ManEquipOwner* self); /* merge_units */
    self->slots[slot] = 0;
    cMan_UpdateHandMorphs(self);
}
static inline void merge_flush_func_0038C790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038C790 */

/* merge_units: begin func_0038C7D0 */
#pragma push /* merge_units */
typedef struct EquipItem { char pad[0x40C]; unsigned char type; } EquipItem;
typedef struct EquipState { char pad[0x2410]; EquipItem* slots[8]; } EquipState;
void cMan_AddGun(EquipState* e, int slot, EquipItem* it) {
    if (it) {
        int t = it->type;
        if (t < 0 || t >= 8) return;
    }
    e->slots[slot] = it;
    cMan_UpdateHandMorphs((Equip*)e);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0038C7D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038C7D0 */

/* merge_units: begin func_0038C820 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Pair38C820 {
    __int128 a;
    __int128 b;
};

struct Self38C820 {
    char pad[0x80];
    Pair38C820 pairs[(0x2340 - 0x80) / 0x20];
    void* x2340[0x20];
    unsigned short x23C0;
};

extern "C" {
extern char g_AgentPartCache[];
int FindTex__7MonsterF1(char* cache, __int128 name);
void Monster_FreeTexture(char* cache, int slot);
int FindPart__7MonsterF1(char* cache, __int128 name);
void Monster_FreePart(char* cache, int slot);
void DELAY_DELETE_ARRAY(void* p);
}

extern "C" void cMan_FreeMan(Self38C820* self)
{
    int i;
    for (i = 0; i < self->x23C0; i++) {
        int s = FindPart__7MonsterF1(g_AgentPartCache, self->pairs[i].a);
        if (s != -1) {
            Monster_FreePart(g_AgentPartCache, s);
        }
        if (self->x2340[i]) {
            DELAY_DELETE_ARRAY(self->x2340[i]);
            self->x2340[i] = 0;
        }
    }
    for (i = 0; i < self->x23C0; i++) {
        int s = FindTex__7MonsterF1(g_AgentPartCache, self->pairs[i].b);
        if (s != -1) {
            Monster_FreeTexture(g_AgentPartCache, s);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0038C820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038C820 */

/* merge_units: begin func_0038C920 */
#pragma push /* merge_units */
typedef struct PartRec {
    int id;
    unsigned short flags;
    unsigned char a;
    unsigned char b;
    int x;
    int y;
} PartRec;

typedef struct NamePair {
    __int128 a;
    __int128 b;
} NamePair;

typedef struct ActorModel {
    char pad0[0x40];
    char appearance[0x10];
    __int128 name;                  /* 0x50 */
    char pad60[0x20];
    NamePair pairs[(0x1EC0 - 0x80) / 0x20];
    PartRec recs[2][32];            /* 0x1EC0 */
    short h22C0[0x40];              /* 0x22C0 */
    void* x2340[0x20];              /* 0x2340 */
    unsigned short nPairs;          /* 0x23C0 */
    char pad23C2[0x16];
    int x23D8;
    int x23DC;
    char pad23E0[8];
    int x23E8;
    int x23EC;
    float scale;                    /* 0x23F0 */
    char pad23F4[0x2BC0 - 0x23F4];
    unsigned char b2BC0;
    char pad2BC1;
    unsigned char shape;            /* 0x2BC2 */
    char pad2BC3[0x15];
    short h2BD8;
    unsigned char b2BDA;
    unsigned char b2BDB;
    char pad2BDC[0x30];
    unsigned char bodyKind;         /* 0x2C0C */
    char pad2C0D;
    signed char mouth;              /* 0x2C0E */
    signed char stra;               /* 0x2C0F */
} ActorModel;

typedef struct PartCache {
    char pad[0x5C10];
    PartRec recs[1][2];
} PartCache;

#if 0 /* merge_units */
extern PartCache g_AgentPartCache;
#endif /* merge_units */
extern char g_AgentPartCache []; /* merge_units */
#define g_AgentPartCache (*(PartCache*)&g_AgentPartCache) /* merge_units */



#if 0 /* merge_units */
extern int D_005712F0[];
#endif /* merge_units */
extern char D_005712F0 []; /* merge_units */
#define D_005712F0 (*(int (*)[])&D_005712F0) /* merge_units */

extern __int128* D_005712F8[];
extern char D_004BC318[]; extern char D_004BC328[]; extern char D_004BC330[];
#if 0 /* merge_units */
extern int FindPart__7MonsterF1(PartCache* cache, __int128 name);
#endif /* merge_units */



extern void Parts_PartInit(PartRec* r, int a, int b, int c, int d);
extern int SKL_FindSex(void* a);
extern int strcmp(const char* a, const char* b);
extern int SKL_FindPartIndex(void* a, char* t);

static inline int Eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}

/* Model setup after the part list is filled: resolve each part pair in the agent part cache
 * (copy its two records or reset them), count pairs, body kind, equipment reset, look up
 * the shape index of the model name in the per-body-kind table, STRA_/MOUT_ pairs. */
void cMan_BuildMan(ActorModel* m)
{ extern int FindPart__7MonsterF1(PartCache* cache, __int128 name); /* merge_units */
    __int128* tbl;
    int n;
    int cnt;
    unsigned int k;
    m->b2BDB = 1;
    for (n = 0; m->pairs[n].a; n++) {
        int slot;
        if (m->h22C0[n] == -1) m->h22C0[n] = 0;
        slot = FindPart__7MonsterF1(&g_AgentPartCache, m->pairs[n].a);
        if (slot == -1) {
            Parts_PartInit(&m->recs[0][n], 0, 0, 0, 0);
            Parts_PartInit(&m->recs[1][n], 0, 0, 1, 0);
        } else {
            int j;
            for (j = 0; j < 2; j++) {
                m->recs[j][n].id = g_AgentPartCache.recs[slot][j].id;
                m->recs[j][n].flags = g_AgentPartCache.recs[slot][j].flags;
                m->recs[j][n].a = g_AgentPartCache.recs[slot][j].a;
                m->recs[j][n].b = g_AgentPartCache.recs[slot][j].b;
                m->recs[j][n].x = g_AgentPartCache.recs[slot][j].x;
                m->recs[j][n].y = g_AgentPartCache.recs[slot][j].y;
            }
        }
    }
    m->nPairs = n;
    m->bodyKind = SKL_FindSex(m->appearance);
    for (n = 0; n < m->nPairs; n++) m->x2340[n] = 0;
    m->x23D8 = 0;
    m->x23DC = 0;
    m->x23E8 = 0;
    m->x23EC = 0;
    cMan_ChangeGunPlacement((ManEquipOwner*)m, 0, 0);
    m->h2BD8 = 255;
    m->b2BDA = 2;
    m->b2BC0 = 1;
    cnt = D_005712F0[m->bodyKind];
    tbl = D_005712F8[m->bodyKind];
    for (k = 0; k < cnt; k++) {
        if (Eq(tbl[k], m->name)) break;
    }
    if (k == cnt) {
        m->b2BC0 = 0;
        k = 0;
    }
    if (strcmp((char*)&m->name, D_004BC318) == 0) m->b2BC0 = 0;
    m->shape = k;
    m->scale = 1.0f;
    m->stra = SKL_FindPartIndex(m->appearance, D_004BC328);
    m->mouth = SKL_FindPartIndex(m->appearance, D_004BC330);
    if (m->mouth != -1) {
        m->recs[1][m->mouth].id = 0;
        m->recs[1][m->mouth].flags = 0;
    }
}
#undef g_AgentPartCache /* merge_units */
#undef D_005712F0 /* merge_units */
static inline void merge_flush_func_0038C920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038C920 */

/* merge_units: begin func_0038CBF0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

typedef struct F38CBF0 {
    char pad0[0x2340];
    void* items[32];
    unsigned short count;
    char pad23c2[0x2C08 - 0x23C2];
    int x2c08;
    char pad2c0c[0x2D96 - 0x2C0C];
    short x2d96;
} F38CBF0;
extern void DELAY_DELETE_ARRAY(void*);


void cMan_UnDead(F38CBF0* p)
{
    int i;
    p->x2c08 = 0;
    p->x2d96 = 0;
    for (i = 0; i < p->count; i++) {
        if (p->items[i]) {
            DELAY_DELETE_ARRAY(p->items[i]);
            p->items[i] = 0;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0038CBF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038CBF0 */

/* merge_units: begin func_0038CC70 */
#pragma push /* merge_units */
#include "fileman_entry.h"
extern void* cFileMan_EncodeFilename_charP_cFileIOP_bool(void* entry, const char* name, int a, int b);
extern int GetFileStreamMan(void);
extern int cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode(int mgr, void* entry, int flag);
extern void cTexMan_RemoveTexture(int mgr, int handle, int flags);
#if 0 /* merge_units */
extern int g_TextureMgr;
#endif /* merge_units */
extern char g_TextureMgr []; /* merge_units */
#define g_TextureMgr (*(int*)&g_TextureMgr) /* merge_units */

typedef struct Cc70Obj {
    char name[0x3C0];
    short cur[8];
    short prev[8];
    char pad3E0[0x40C - 0x3E0];
    unsigned char count;
    char pad40D[0x417 - 0x40D];
    signed char state;
    unsigned char dirty;
} Cc70Obj;
void ActorModel_Release(Cc70Obj* self)
{
    if (self->dirty) {
        FileManEntry e;
        char path[0x100];
        cFileMan_ctor_void(&e);
        sprintf(path, "%s.HOG", self);
        cFileMan_EncodeFilename_charP_cFileIOP_bool(&e, path, 0, 0);
        cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode(GetFileStreamMan(), &e, 1);
        self->dirty = 0;
        cFileMan_dtor(&e, -1);
    }
    if (self->state < 0) {
        self->state = -2;
    } else {
        int mgr = g_TextureMgr;
        int i;
        for (i = 0; i < self->count; i++) {
            if (self->cur[i] != self->prev[i]) cTexMan_RemoveTexture(mgr, self->prev[i], 0);
            cTexMan_RemoveTexture(mgr, self->cur[i], 0);
        }
        self->state = -3;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_0038CC70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038CC70 */

/* merge_units: begin func_0038CD90 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef __int128 u_long128;

struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
static inline void QCopy1(void* d, const void* s) { u_long128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }

struct cQuaternion { float x, y, z, w; } __attribute__((aligned(16)));
struct boneOffset { float x, y, z; int parent; };
struct cVector_NoInitHACK { float x, y, z, w; };
struct gunBones {
    cQuaternion orient;
    union U { boneOffset the; cVector_NoInitHACK offset; } u;
};
struct manRefs { unsigned char qwc; unsigned char vertCount; };
struct Parts {
    u_long128* part;
    unsigned short qwc;
    unsigned char type;
    unsigned char patchCount;
    manRefs* Refs;
    unsigned int* blends;
};
struct manAttribs { u_long128 partName; u_long128 texName; };
struct cBox { cVector min; cVector max; };
struct gunList {
    char gunName[32];
    manAttribs gunAttribsTable[8];
    gunBones gunBulletOffset;
    gunBones gunBonesOffsets[12];
    Parts gunParts[2][8];
    short gunTexID[8];
    short gunTexID2[8];
    cBox gunBBox;
    char* gunHog;
    u_long128* casingModelPart;
    unsigned short casingModelqwc;
    short gunWDBIndex;
    unsigned char gunPartCount;
    unsigned char gunHoldType;
    unsigned char gunHoldTypeHand2;
    unsigned char gunAnimType;
    signed char gunHolsterPart;
    signed char gunFlarePart;
    signed char gunLightPart;
    signed char gunStockPartOn;
    signed char gunStockPartOff;
    unsigned char gunGlow;
    signed char gunTransparency;
    signed char gunLoading;
    unsigned char gunMalloc;
    unsigned char gunIsBullet;
    int gunRefCount;
};
struct tHogHeader { unsigned int id; unsigned int numBlocks; unsigned int offsetListOffset; unsigned int nameListOffset; unsigned int bodyOffset; };
struct cHogFile {
    char mHogFname[128];
    char mHogFile[200];
    tHogHeader* mHogHeader;
    char pad14C[0x16C - 0x14C];
};
struct SKL {
    char rawChars[0x40];
    manAttribs manAttribsTable[32];
};
struct cFileMan { char pad[0x9C]; };
struct cTexMan;

extern "C" {
void cHogFile_ctor(cHogFile*);
void* cHogFile_dtor(void*, short);
void cHogFile_Open(cHogFile*, const char*, char*, int);
#if 0 /* merge_units */
char* cHogFile_GetBlockName(cHogFile*, int);
#endif /* merge_units */
char* cHogFile_GetBlockName(void*, int); /* merge_units */
namespace mu_func_0038CD90 { extern "C" char* cHogFile_GetBlockName(cHogFile*, int); } /* merge_units */
#define cHogFile_GetBlockName mu_func_0038CD90::cHogFile_GetBlockName /* merge_units */

#if 0 /* merge_units */
char* cHogFile_GetBlock_int(cHogFile*, int);
#endif /* merge_units */
void* cHogFile_GetBlock_int(void*, int); /* merge_units */
namespace mu_func_0038CD90 { extern "C" char* cHogFile_GetBlock_int(cHogFile*, int); } /* merge_units */
#define cHogFile_GetBlock_int mu_func_0038CD90::cHogFile_GetBlock_int /* merge_units */

unsigned int cHogFile_GetBlockSize(cHogFile*, int);
char* strrchr(const char*, int);
int strcmp(const char*, const char*);

int Libc_Strncmp(const char*, const char*, int);
void strCpyPad(char*, int, char*);
void SKL_ConvertSKL(SKL*, char*, int);
void Parts_SetGunData(Parts*, char*, int);
#if 0 /* merge_units */
void cFileMan_ctor_void(cFileMan*);
#endif /* merge_units */
namespace mu_func_0038CD90 { extern "C" void cFileMan_ctor_void(cFileMan*); } /* merge_units */
#define cFileMan_ctor_void mu_func_0038CD90::cFileMan_ctor_void /* merge_units */


void* cFileMan_dtor(void*, short);

void cFileMan_EncodeFilename_charP_cHogFileR_bool(cFileMan*, char*, cHogFile*, int);
short cTexMan_AddTextureFromFile_R_cFileMan(cTexMan*, u_long128, cFileMan*);
#if 0 /* merge_units */
short cTexMan_UseMrYuckTexture(cTexMan*);
#endif /* merge_units */
short cTexMan_UseMrYuckTexture(int lib); /* merge_units */
namespace mu_func_0038CD90 { extern "C" short cTexMan_UseMrYuckTexture(cTexMan*); } /* merge_units */
#define cTexMan_UseMrYuckTexture mu_func_0038CD90::cTexMan_UseMrYuckTexture /* merge_units */

#if 0 /* merge_units */
void gunList_GunCalcBBox(gunList*);
#endif /* merge_units */
struct gunList_0038D720; /* merge_units */
void gunList_GunCalcBBox(gunList_0038D720* self); /* merge_units */
namespace mu_func_0038CD90 { extern "C" void gunList_GunCalcBBox(gunList*); } /* merge_units */
#define gunList_GunCalcBBox mu_func_0038CD90::gunList_GunCalcBBox /* merge_units */

#if 0 /* merge_units */
extern cTexMan* g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(cTexMan **)&g_TextureMgr) /* merge_units */


extern char D_004BC340[], D_004BC348[], D_004BC350[], D_004BC358[], D_004BC360[], D_004BC368[], D_004BC370[], D_004BC378[], D_004BC380[], D_004BC388[];
}

static inline void QZero(void* d0, int n0) { int n = n0; void* d = d0;
    asm {
        .set noreorder
    lp:
        nop
        addi n, n, -1
        sq $zero, 0(d)
        bgtz n, lp
        addiu d, d, 0x10
        .set reorder
    }
}
static inline void QMove(void* d0, void* s0, int n) { u_long128 t; void* s; void* d; s = s0; d = d0;
    asm {
        .set noreorder
    lp:
        lq t, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq t, -0x10(d)
        .set reorder
    }
}
static inline long long QEq(u_long128 a, u_long128 b) {
    u_long128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r;
}

static inline void BoxInit(cBox* b)
{
    cVector t1(3.4028235e38f, 3.4028235e38f, 3.4028235e38f, 1.0f);
    cVector* mn = &b->min;
    QCopy1(mn, &t1);
    void* xx = &b->max;
    cVector t2(-3.4028235e38f, -3.4028235e38f, -3.4028235e38f, 1.0f);
    QCopy1(&b->max, &t2);
}

extern "C" void gunList_LoadGunHog(gunList* self, char* gunHogData)
{
    cHogFile hog_model;
    u_long128 partNames[16];
    Parts parts[16];
    int partCount;
    int sklFound;
    int bonesFound;
    int blocks;
    char* blockName;
    char* ext;
    int j;
    SKL localSKL;
    int part;
    int found;
    u_long128 fullPartName;
    char* fullPartText;
    cFileMan texFile;

    cHogFile_ctor(&hog_model);
    partCount = 0;
    sklFound = 0;
    self->gunHog = gunHogData;
    self->gunLoading = 0;
    BoxInit(&self->gunBBox);
    QZero(self->gunBonesOffsets, 24);
    cHogFile_Open(&hog_model, D_004BC340, gunHogData, 0);
    blocks = hog_model.mHogHeader->numBlocks;
    for (j = 0; j < blocks; j++) {
        blockName = cHogFile_GetBlockName(&hog_model, j);
        ext = strrchr(blockName, '.');
        if (!ext) ext = blockName;
        if (!strcmp(ext, D_004BC348)) {
            SKL_ConvertSKL(&localSKL, cHogFile_GetBlock_int(&hog_model, j), cHogFile_GetBlockSize(&hog_model, j));
            QMove(self->gunAttribsTable, localSKL.manAttribsTable, 16);
            sklFound = 1;
        }
        if (!strcmp(ext, D_004BC350)) {
            if (cHogFile_GetBlockSize(&hog_model, j) < 0x180) {
                QZero(self->gunBonesOffsets, 24);
                QMove(self->gunBonesOffsets, cHogFile_GetBlock_int(&hog_model, j), (int)cHogFile_GetBlockSize(&hog_model, j) >> 4);
            } else {
                QMove(self->gunBonesOffsets, cHogFile_GetBlock_int(&hog_model, j), 24);
            }
        }
        if (!strcmp(ext, D_004BC358)) {
            strCpyPad((char*)&partNames[partCount], 15, blockName);
            Parts_SetGunData(&parts[partCount], cHogFile_GetBlock_int(&hog_model, j), cHogFile_GetBlockSize(&hog_model, j));
            partCount++;
        }
    }
    if (!sklFound) {
        self->gunPartCount = 0;
        self->gunLoading = -2;
        cHogFile_dtor(&hog_model, -1);
        return;
    }
    for (part = 0; (long long)self->gunAttribsTable[part].partName != 0; part++);
    self->gunPartCount = part;
    fullPartText = (char*)&fullPartName;
    for (part = 0; part < self->gunPartCount; part++) {
        found = 0;
        fullPartName = self->gunAttribsTable[part].partName;
        for (j = 0; j < partCount; j++) {
            if (QEq(fullPartName, partNames[j]) == -1) {
                found = 1;
                self->gunParts[0][part] = parts[j];
            }
        }
        if (!found) {
            self->gunParts[0][part].part = 0;
            self->gunParts[0][part].qwc = 0;
        }
        found = 0;
        fullPartText[14] = '1';
        for (j = 0; j < partCount; j++) {
            if (QEq(fullPartName, partNames[j]) == -1) {
                found = 1;
                self->gunParts[1][part] = parts[j];
            }
        }
        if (!found) self->gunParts[1][part] = self->gunParts[0][part];
        if (!Libc_Strncmp(D_004BC360, fullPartText, 5)) self->gunHolsterPart = part;
        if (!Libc_Strncmp(D_004BC368, fullPartText, 5)) self->gunLightPart = part;
        if (!Libc_Strncmp(D_004BC370, fullPartText, 5)) self->gunStockPartOn = part;
        if (!Libc_Strncmp(D_004BC378, fullPartText, 5)) self->gunStockPartOff = part;
        if (!Libc_Strncmp(D_004BC380, fullPartText, 5)) {
            self->gunFlarePart = part;
            if (!Libc_Strncmp(D_004BC388, fullPartText, 14)) {
                self->gunGlow = 1;
                self->gunFlarePart = -1;
            }
        }
    }
    cFileMan_ctor_void(&texFile);
    cFileMan_EncodeFilename_charP_cHogFileR_bool(&texFile, cHogFile_GetBlockName(&hog_model, 0), &hog_model, 0);
    cTexMan& texMan = *g_TextureMgr;
    for (part = 0; part < self->gunPartCount; part++) {
        fullPartName = self->gunAttribsTable[part].texName;
        self->gunTexID[part] = cTexMan_AddTextureFromFile_R_cFileMan(&texMan, fullPartName, &texFile);
        fullPartText[14] = '1';
        self->gunTexID2[part] = cTexMan_AddTextureFromFile_R_cFileMan(&texMan, fullPartName, &texFile);
        if (self->gunTexID[part] == -1) self->gunTexID[part] = cTexMan_UseMrYuckTexture(&texMan);
        if (self->gunTexID2[part] == -1) self->gunTexID2[part] = self->gunTexID[part];
    }
    part = 3;
    { cQuaternion* o = &self->gunBulletOffset.orient; QCopy1(o, &self->gunBonesOffsets[part].orient); }
    self->gunBulletOffset.u = self->gunBonesOffsets[part].u;
    while (part) {
        part = self->gunBulletOffset.u.the.parent;
        self->gunBulletOffset.u.offset.x += self->gunBonesOffsets[part].u.offset.x;
        self->gunBulletOffset.u.offset.y += self->gunBonesOffsets[part].u.offset.y;
        self->gunBulletOffset.u.offset.z += self->gunBonesOffsets[part].u.offset.z;
        self->gunBulletOffset.u.offset.w += self->gunBonesOffsets[part].u.offset.w;
    }
    self->gunBulletOffset.u.offset.w = 1.0f;
    gunList_GunCalcBBox(self);
    cFileMan_dtor(&texFile, -1);
    cHogFile_dtor(&hog_model, -1);
}
#undef cHogFile_GetBlockName /* merge_units */
#undef cHogFile_GetBlock_int /* merge_units */
#undef cFileMan_ctor_void /* merge_units */
#undef cTexMan_UseMrYuckTexture /* merge_units */
#undef gunList_GunCalcBBox /* merge_units */
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_0038CD90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038CD90 */

/* merge_units: begin func_0038D530 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" void strCpyPad(char* dst, int n, char* src);


struct V4_D530 {
 float x, y, z, w;
 V4_D530() {}
 V4_D530(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
static inline void QCopy_D530(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }

struct Id_D530 { int a; unsigned short b; };

struct Obj_D530 {
    char name[0x120];
    __int128 q120[2];
    __int128 q140[0x18];
    char pad2C0[0x3E0 - 0x2C0];
    V4_D530 mn;
    V4_D530 mx;
    int x400;
    int x404;
    unsigned short x408;
    short idx;
    unsigned char x40C;
    unsigned char x40D;
    unsigned char x40E;
    unsigned char x40F;
    signed char x410[5];
    unsigned char x415;
    signed char x416;
    signed char x417;
    unsigned char x418;
    unsigned char x419;
    char pad41A[2];
    int x41C;
};



static inline void QZero_D530(void* d0, int n0) { int n = n0; void* d = d0;
    asm {
        .set noreorder
    lp:
        nop
        addi n, n, -1
        sq $zero, 0(d)
        bgtz n, lp
        addiu d, d, 0x10
        .set reorder
    }
}

/* Retail evaluates (mn, mx, &z) before the second copy: the tail is an inline taking all three. */
static inline void FinJ_D530(V4_D530* a, V4_D530* pv0, V4_D530* b)
{
    V4_D530 t2(-3.4028235e38f, -3.4028235e38f, -3.4028235e38f, 1.0f);
    QCopy_D530(pv0, &t2);
    b->x = 0.0f; b->y = 0.0f; b->z = 0.0f; b->w = 0.0f;
    __asm__ volatile("lqc2 vf1, 0x0(%0); lqc2 vf2, 0x0(%1); lqc2 vf3, 0x0(%2); vmini.xyz vf1, vf1, vf3; vmax.xyz vf2, vf2, vf3; sqc2 vf1, 0x0(%0); sqc2 vf2, 0x0(%1)" : : "r"(a), "r"(pv0), "r"(b) : "memory");
}

extern "C" void gunList_LoadGunInit(Obj_D530* self, char* name, int idx, Id_D530* id,
                              int a, int b, int c, int d)
{
    strCpyPad(self->name, 0x1F, name);
    self->x400 = 0;
    self->x40D = c;
    self->x40E = d;
    self->x404 = 0;
    if (id) {
        self->x404 = id->a;
        self->x408 = id->b;
    }
    self->idx = idx;
    self->x40C = 0;
    self->x40F = 0;
    self->x410[0] = -1;
    self->x410[1] = -1;
    self->x410[2] = -1;
    self->x410[3] = -1;
    self->x410[4] = -1;
    self->x417 = -1;
    self->x415 = 0;
    self->x416 = -1;
    self->x41C = 0;
    self->x418 = b;
    self->x419 = a;
    V4_D530 z;
    V4_D530 t1(3.4028235e38f, 3.4028235e38f, 3.4028235e38f, 1.0f);
    QCopy_D530(&self->mn, &t1);
    void* xx = &self->mx;
    FinJ_D530(&self->mn, &self->mx, &z);
    QZero_D530(self->q140, 0x18);
    QZero_D530(self->q120, 2);
    ((float*)self->q140)[-1] = 1.0f;
}
static inline void merge_flush_func_0038D530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038D530 */

/* merge_units: begin func_0038D720 */
#pragma push /* merge_units */
/* 0038D720 gunList::GunCalcBBox() - SFOLib man.cc */
#pragma cplusplus on
typedef unsigned int u_long128 __attribute__((mode(TI)));

struct cVector_0038D720 {
    float x, y, z, w;
    cVector_0038D720& operator=(const cVector_0038D720& v)
    {
        void* xx = this;
        u_long128 t;
        __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(t) : "r"(this), "r"(&v) : "memory");
        return *this;
    }
};

struct cMatrix {
    cVector_0038D720 m[4];
    void Unit()
    {
        char* xx = (char*)this;
        int t;
        cMatrix* p = this;
        asm {
            sqc2 vf0, 0x30(p)
            qmfc2.ni t, vf0
            pcpyud t, t, zero
            sq t, 0x10(p)
            pexcw t, t
            sq t, 0x20(p)
            pcpyud t, t, zero
            sq t, 0(p)
        }
    }
    void SetTrans(const cVector_0038D720& v) { m[3] = v; }

};

typedef struct manRefs_0038D720 { unsigned char qwc; unsigned char vertCount; } manRefs_0038D720;

typedef struct Parts_0038D720 {
    u_long128* part;
    unsigned short qwc;
    unsigned char type;
    unsigned char patchCount;
    manRefs_0038D720* Refs;
    unsigned int* blends;
} Parts_0038D720;

typedef struct gunBones_0038D720 {
    cVector_0038D720 pos;
    cVector_0038D720 offset;
} gunBones_0038D720;

typedef struct cBox_0038D720 {
    cVector_0038D720 min;
    cVector_0038D720 max;
    void Extend(const cVector_0038D720& v)
    {
        cVector_0038D720* mn = &min;
        cVector_0038D720* mx = &max;
        const cVector_0038D720* p = &v;
        asm {
            lqc2 vf1, 0(mn)
            lqc2 vf2, 0(mx)
            lqc2 vf3, 0(p)
            vmini.xyz vf1, vf1, vf3
            vmax.xyz vf2, vf2, vf3
            sqc2 vf1, 0(mn)
            sqc2 vf2, 0(mx)
        }
    }
} cBox_0038D720;

typedef struct gunList_0038D720 {
    char gunName[32];
    char gunAttribsTable[0x100];
    gunBones_0038D720 gunBulletOffset;
    gunBones_0038D720 gunBonesOffsets[12];
    Parts_0038D720 gunParts[2][8];
    short gunTexID[8];
    short gunTexID2[8];
    cBox_0038D720 gunBBox;
    char* gunHog;
    u_long128* casingModelPart;
    unsigned short casingModelqwc;
    short gunWDBIndex;
    unsigned char gunPartCount;
    unsigned char gunHoldType;
    unsigned char gunHoldTypeHand2;
    unsigned char gunAnimType;
    signed char gunHolsterPart;
    signed char gunFlarePart;
    signed char gunLightPart;
    signed char gunStockPartOn;
    signed char gunStockPartOff;
} gunList_0038D720;

extern "C" {
extern int D_00542D40;
extern int D_00542D48;
extern unsigned int D_004937C0[];
extern unsigned int D_004937D0[];
}

static inline void VecAdd(cVector_0038D720* d, const cVector_0038D720* a, const cVector_0038D720* b)
{
    asm {
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0(d)
    }
}

static inline void WaitVif0(void)
{
    int a, b, c;
    while (*(volatile int*)0x10008000 & 0x100) {
        a = 7;
        b = 7;
        asm { div c, a, b }
    }
    for (c = *(volatile int*)0x10003800; c & 7; c = *(volatile int*)0x10003800) {
        __asm__ volatile("vnop");
        __asm__ volatile("sync");
    }
    __asm__ volatile("vnop");
    __asm__ volatile("sync");
}

/* VU1 output gather; a separate inline gives n/src/dst their own regs */
static inline void CopyVerts(u_long128* dst, u_long128* src, int n)
{
    while (n) {
        *dst = *src;
        n--;
        src += 2;
        dst++;
    }
}

extern "C" void gunList_GunCalcBBox(gunList_0038D720* self)
{
    int bone;
    u_long128* bonesSrc;
    cMatrix* bonesMat;
    cVector_0038D720 offset;
    u_long128* boneDest;
    cVector_0038D720* results;
    cVector_0038D720* results1;
    manRefs_0038D720* refData;
    unsigned int patchCount;
    unsigned int j;
    int qwc;
    int vertCount;
    int nextVertCount;
    u_long128* part;
    unsigned int i;
    unsigned int k;

    bonesMat = (cMatrix*)0x70000000;
    {
        int idx = D_00542D40;
        if (idx != D_00542D48) {
            unsigned int end = D_004937D0[idx];
            unsigned int start = D_004937C0[idx];
            *(volatile int*)0x10008020 = (end - start) >> 4;
            *(volatile int*)0x10008010 = start;
            *(volatile int*)0x10008000 = 0x101;
            __asm__ volatile("sync");
            D_00542D48 = idx;
        }
    }
    offset = self->gunBonesOffsets[0].offset;
    offset.w = 1.0f;
    bonesMat->Unit();
    bonesMat->SetTrans(offset);
    for (bone = 0; bone < 11; bone++) {
        offset = self->gunBonesOffsets[bone].offset;
        VecAdd(&offset, &offset, &self->gunBonesOffsets[((int*)self->gunBonesOffsets)[bone * 8 + 7]].offset);
        offset.w = 1.0f;
        bonesMat[bone].Unit();
        bonesMat[bone].SetTrans(offset);
    }
    WaitVif0();
    bonesSrc = (u_long128*)bonesMat;
    boneDest = (u_long128*)0x11004AC0;
    for (bone = 0; bone < 11; bone++) {
        boneDest[0] = bonesSrc[0];
        boneDest[1] = bonesSrc[1];
        boneDest[2] = bonesSrc[2];
        boneDest[3] = bonesSrc[3];
        bonesSrc += 4;
        boneDest += 4;
    }
    results = (cVector_0038D720*)0x70000540;
    for (j = 0; j < self->gunPartCount; j++) {
        refData = self->gunParts[1][j].Refs;
        patchCount = self->gunParts[1][j].patchCount;
        part = self->gunParts[1][j].part;
        refData++;
        if (j == self->gunHolsterPart || j == self->gunFlarePart || j == self->gunLightPart ||
            j == self->gunStockPartOff)
            continue;
        if (part) {
            for (i = 0; i < patchCount; i++) {
                qwc = refData->qwc;
                vertCount = refData->vertCount;
                *(volatile int*)0x10008020 = qwc;
                *(volatile int*)0x10008010 = (int)part;
                *(volatile int*)0x10008000 = 0x101;
                __asm__ volatile("sync");
                part += qwc;
                refData++;
                WaitVif0();
                CopyVerts((u_long128*)results, (u_long128*)0x11004050, vertCount);
                for (k = 0; k < vertCount; k++) {
                    self->gunBBox.Extend(results[k]);
                }
            }
        }
    }
}
static inline void merge_flush_func_0038D720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038D720 */

/* merge_units: begin func_0038DB30 */
#pragma push /* merge_units */
#pragma cplusplus on

struct manAttribs_0038DB30 {
    __int128 a;
    __int128 b;
};

struct SKL_0038DB30 {
    __int128 hdr[4];
    manAttribs_0038DB30 manAttribsTable[32];
};

struct cMan {
    char pad0[0x20];
    char SKLName[0x20];
    SKL_0038DB30 skl;
    char pad480[0x22C0 - 0x480];
    short tex[0x20];
    short tex2[0x60];
    unsigned short count;
    char pad23C2[0x2BD0 - 0x23C2];
    int faceCamo;
    char pad2BD4[0x2C0D - 0x2BD4];
    char race;
};

extern "C" {
extern char D_005711B0[];
extern char D_004BC398[];
extern char D_004BC3A0[];
void strCpyPad(char* dst, int n, char* src);
#if 0 /* merge_units */
char* Libc_Strcpy(char* dst, const char* src);
#endif /* merge_units */
char* Libc_Strcpy(void* dst, const void* src); /* merge_units */
namespace mu_func_0038DB30 { extern "C" char* Libc_Strcpy(char* dst, const char* src); } /* merge_units */
#define Libc_Strcpy mu_func_0038DB30::Libc_Strcpy /* merge_units */



int String_CompareNoCase(const char* a, const char* b);
#if 0 /* merge_units */
char SKL_FindRace(SKL_0038DB30* skl);
#endif /* merge_units */
char SKL_FindRace(void*); /* merge_units */
namespace mu_func_0038DB30 { extern "C" char SKL_FindRace(SKL_0038DB30* skl); } /* merge_units */
#define SKL_FindRace mu_func_0038DB30::SKL_FindRace /* merge_units */


#if 0 /* merge_units */
int SKL_CountAttribs(SKL_0038DB30* skl);
#endif /* merge_units */
unsigned short SKL_CountAttribs(void* timer); /* merge_units */
namespace mu_func_0038DB30 { extern "C" int SKL_CountAttribs(SKL_0038DB30* skl); } /* merge_units */
#define SKL_CountAttribs mu_func_0038DB30::SKL_CountAttribs /* merge_units */


void SKL_AddAccessorySKL(SKL_0038DB30* skl, int identity, int count, char* name);
#if 0 /* merge_units */
void SKL_RemoveBlanks(SKL_0038DB30* skl);
#endif /* merge_units */
void SKL_RemoveBlanks(void* timer); /* merge_units */
namespace mu_func_0038DB30 { extern "C" void SKL_RemoveBlanks(SKL_0038DB30* skl); } /* merge_units */
#define SKL_RemoveBlanks mu_func_0038DB30::SKL_RemoveBlanks /* merge_units */

#if 0 /* merge_units */
int SKL_LoadSKLParts(SKL_0038DB30* skl, int hard, char* name);
#endif /* merge_units */
int SKL_LoadSKLParts(void*, int, char*); /* merge_units */
namespace mu_func_0038DB30 { extern "C" int SKL_LoadSKLParts(SKL_0038DB30* skl, int hard, char* name); } /* merge_units */
#define SKL_LoadSKLParts mu_func_0038DB30::SKL_LoadSKLParts /* merge_units */

void Monster_FindAddTexture(char* cache, __int128 name, char* tex, short* a, short* b);
#if 0 /* merge_units */
void cMan_SortParts(cMan* self);
#endif /* merge_units */
struct Self390570; /* merge_units */
void cMan_SortParts(Self390570* self); /* merge_units */
namespace mu_func_0038DB30 { extern "C" void cMan_SortParts(cMan* self); } /* merge_units */
#define cMan_SortParts mu_func_0038DB30::cMan_SortParts /* merge_units */


#if 0 /* merge_units */
void cMan_BuildMan(cMan* self, int flag);
#endif /* merge_units */
namespace mu_func_0038DB30 { extern "C" void cMan_BuildMan(cMan* self, int flag); } /* merge_units */
#define cMan_BuildMan mu_func_0038DB30::cMan_BuildMan /* merge_units */

}

/* skl = *sklData quad copy loop (hand-written addi); GCC-style operands also put mwcc in the
   no-global-CSE/no-loop-opt mode retail shows (loop tests and bodies reload separately) */
static inline void QMove_0038DB30(void* dd, void* ss, int nn) { int n = nn; __int128 q; void* s = ss; void* d = dd;
    __asm__ volatile(".set noreorder; nop; 1: lq %0, 0(%2); addiu %1, %1, 0x10; addi %3, %3, -1; addiu %2, %2, 0x10; bgtz %3, 1b; sq %0, -0x10(%1); .set reorder" : "=&r"(q), "+r"(d), "+r"(s), "+r"(n) : : "memory");
}

extern "C" void cMan_Load(cMan* self, char* name, SKL_0038DB30* sklData, int identity)
{
    int count;
    int texParts;
    if (sklData) QMove_0038DB30(&self->skl, sklData, sizeof(SKL_0038DB30) / 16);
    if (name) strCpyPad(self->SKLName, 31, name);
    else Libc_Strcpy(self->SKLName, D_004BC398);
    for (char* p = self->SKLName; *p; p++) {
        char c = *p; if (c >= 'a' && c <= 'z') *p = c - 32;
    }
    self->race = SKL_FindRace(&self->skl);
    if (identity >= 0) {
        self->count = SKL_CountAttribs(&self->skl);
        if (String_CompareNoCase(name, D_004BC3A0)) {
            SKL_AddAccessorySKL(&self->skl, identity, self->count, self->SKLName);
        } else {
            count = self->count;
            self->skl.manAttribsTable[0] = self->skl.manAttribsTable[count];
            count++; self->skl.manAttribsTable[1] = self->skl.manAttribsTable[count];
            self->count = 0;
        }
    } else {
        SKL_RemoveBlanks(&self->skl);
    }
    cMan_SortParts(self);
    for (texParts = 0; self->skl.manAttribsTable[texParts].b; texParts++) {
        Monster_FindAddTexture(g_AgentPartCache, self->skl.manAttribsTable[texParts].b, D_005711B0, &self->tex[texParts], &self->tex2[texParts]);
    }
    self->tex[texParts] = 0;
    self->count = SKL_LoadSKLParts(&self->skl, 1, self->SKLName);
    if (self->count < texParts) self->faceCamo = 1;
    cMan_BuildMan(self, 1);
}
#undef Libc_Strcpy /* merge_units */
#undef SKL_FindRace /* merge_units */
#undef SKL_CountAttribs /* merge_units */
#undef SKL_RemoveBlanks /* merge_units */
#undef SKL_LoadSKLParts /* merge_units */
#undef cMan_SortParts /* merge_units */
#undef cMan_BuildMan /* merge_units */
static inline void merge_flush_func_0038DB30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038DB30 */

/* merge_units: begin func_0038DD40 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"

#if 0 /* merge_units */
extern void Monster_FindAddTexture(void* cache, __int128 name, int arg, short* slot, short* out);
#endif /* merge_units */



char D_00493410[16] = "_THER_BLA_----0";
char D_00493420[16] = "_THER_COO_----0";
char D_00493430[16] = "_THER_WAR_----0";
char D_00493440[16] = "_THER_HOT_----0";
char D_00493450[16] = "_THER_FLA_----0";
extern short D_0053B360;
extern short D_0053B362;
extern short D_0053B364;
extern short D_0053B366;
extern short D_0053B368;
#pragma opt_propagation off
void cMan_LoadIRTextures(int arg)
{ extern void Monster_FindAddTexture(void* cache, __int128 name, int arg, short* slot, short* out); /* merge_units */
    short tmp;
    __int128* p;
    p = (__int128*)D_00493410;
    Monster_FindAddTexture(g_AgentPartCache, *p, arg, &D_0053B360, &tmp);
    p = (__int128*)D_00493420;
    Monster_FindAddTexture(g_AgentPartCache, *p, arg, &D_0053B362, &tmp);
    p = (__int128*)D_00493430;
    Monster_FindAddTexture(g_AgentPartCache, *p, arg, &D_0053B364, &tmp);
    Monster_FindAddTexture(g_AgentPartCache, *(__int128*)D_00493440, arg, &D_0053B366, &tmp);
    Monster_FindAddTexture(g_AgentPartCache, *(__int128*)D_00493450, arg, &D_0053B368, &tmp);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0038DD40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038DD40 */

/* merge_units: begin func_0038DE20 */
#pragma push /* merge_units */
extern char D_004BC3B0[];
#if 0 /* merge_units */
extern unsigned int D_005712F0[];
#endif /* merge_units */
#define D_005712F0 (*(unsigned int (*)[])&D_005712F0) /* merge_units */

static inline int ks0038DE20eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
static inline __int128 ks0038DE20and(__int128 a, __int128 b) {
    __int128 r;
    asm { pand r, a, b }
    return r;
}
static inline __int128 ks0038DE20from(__int128 v) {
    __int128 r;
    asm { pcpyld r, zero, v }
    return r;
}
static inline int ks0038DE20meq(__int128 m, __int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pand t, m, a
        pand b, m, b
        pceqw t, t, b
        ppach r, t, t
    }
    return r == -1;
}
int cMan_CountFaceShapes(int idx)
{
    __int128 mask = ks0038DE20from(0xFFFFFFFFFFFFLL);
    __int128 key;
    __int128* e;
    unsigned int i;
    int n;
    Libc_Strcpy(&key, D_004BC3B0);
    e = D_005712F8[idx];
    n = 0;
    for (i = 0; i < D_005712F0[idx]; i++) {
        if (ks0038DE20meq(mask, key, e[i]))
            n++;
    }
    return n;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_005712F0 /* merge_units */
static inline void merge_flush_func_0038DE20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038DE20 */

/* merge_units: begin func_0038DF00 */
#pragma push /* merge_units */
#define D_005712F0 (*(unsigned int (*)[])&D_005712F0) /* merge_units */
#if 0 /* merge_units */
int strcmp(const void *, const void *);
#endif /* merge_units */

typedef struct Df00Obj {
    char pad0[0x50];
    __int128 name;
    char pad60[0x23F0 - 0x60];
    float f23F0;
    char pad23F4[0x2BC0 - 0x23F4];
    unsigned char b2BC0;
    char pad2BC1;
    unsigned char idx;
} Df00Obj;
static inline __int128 df00mask(__int128 m) {
    __int128 r;
    asm { pcpyld r, zero, m }
    return r;
}
static inline int df00eqm(__int128 m, __int128 a, __int128 b) {
    __int128 y; long long x;
    asm {
        pand x, m, a
        pand y, m, b
        pceqw x, x, y
        ppach x, x, x
    }
    return x == -1;
}
unsigned int cMan_NextFaceShape(Df00Obj* self, int step, unsigned int idx, int type)
{ extern int strcmp(const void *, const void *); /* merge_units */
    __int128 mask = df00mask(0xFFFFFFFFFFFFLL);
    __int128* tbl;
    char buf[16] __attribute__((aligned(16)));
    __int128 key;
    Libc_Strcpy(buf, "SHAPE_");
    tbl = D_005712F8[type];
    key = *(__int128*)buf;
    do {
        idx += step;
        if ((int)idx < 0) idx = D_005712F0[type] - 1;
        if (idx >= D_005712F0[type]) idx = 0;
    } while (!df00eqm(mask, key, tbl[idx]));
    self->idx = idx;
    self->name = tbl[idx];
    if (strcmp((char*)&self->name, D_004BC318) == 0) {
        self->b2BC0 = 0;
    } else {
        self->b2BC0 = 1;
        self->f23F0 = 1.0f;
    }
    return idx;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_005712F0 /* merge_units */
static inline void merge_flush_func_0038DF00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038DF00 */

/* merge_units: begin func_0038E030 */
#pragma push /* merge_units */
typedef union Name8E030 {
    __int128 q;
    char c[16];
} Name8E030;

typedef struct Part8E030 {
    Name8E030 name;
    char pad10[0x10];
} Part8E030;

typedef struct Obj8E030 {
    char pad0000[0x90];
    Part8E030 parts[0x111];
    char pad22B0[0x10];
    short texA[0x20];           /* 0x22C0 */
    short texB[0x20];           /* 0x2300 */
} Obj8E030;

#if 0 /* merge_units */
extern int g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(int*)&g_TextureMgr) /* merge_units */

extern short FindTexture__7cTexManCF1(int lib, __int128 name);
extern short cTexMan_UseMrYuckTexture(int lib);

void cMan_GetTextureIDs(Obj8E030* o)
{
    int lib = g_TextureMgr;
    int i;
    for (i = 0; (long)o->parts[i].name.q != 0; i++) {
        Name8E030 n;
        n.q = o->parts[i].name.q;
        o->texA[i] = FindTexture__7cTexManCF1(lib, n.q);
        if (o->texA[i] == -1)
            o->texA[i] = cTexMan_UseMrYuckTexture(lib);
        n.c[14] = '1';
        o->texB[i] = FindTexture__7cTexManCF1(lib, n.q);
        if (o->texB[i] == -1)
            o->texB[i] = o->texA[i];
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_0038E030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038E030 */

/* merge_units: begin func_0038E100 */
#pragma push /* merge_units */
/* 0038E100 cMan_SetGunOffsets (cMan::SetGunOffsets, man.cc); locals follow the prototype */
#pragma cplusplus on
#pragma inline_depth(8)

typedef unsigned char u8;
/* lq/sq quadword copies (project convention, cf. mw38_00389FA0.c) */
struct cVector_0038E100 {
    float x, y, z, w;
    cVector_0038E100() {}
    cVector_0038E100(const cVector_0038E100& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    cVector_0038E100(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    cVector_0038E100& operator=(const cVector_0038E100& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct cMatrix_0038E100 {
    __int128 r0, r1, r2, r3;
    cMatrix_0038E100() {}
    cMatrix_0038E100(const struct cEulerAngle_T& a);
    cMatrix_0038E100& operator=(const cMatrix_0038E100& o) {
        void* xx = this; __int128 qa, qb;
        __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory");
        return *this;
    }
};
struct cEulerAngle_T {
    float x, y, z;
    unsigned int pad;
    cEulerAngle_T(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
struct hexVect { unsigned int x, y, z, w; };
struct manRefs_0038E100 { u8 qwc; u8 vertCount; };
struct gunOffRot { cVector_0038E100 offset; cMatrix_0038E100 rotationMat; };
struct gunPlacement { u8 place[10]; char pad[6]; gunOffRot loc[10]; };
struct BoneE { char pad[0xD0]; cMatrix_0038E100 m; char pad110[0x1D0 - 0x110]; };
struct cSkeleton { char pad[0x14]; u8 isActive; char pad15[3]; char boneList[8]; BoneE* bones; };
struct manAttribs_0038E100 { u_long128 name; char pad[0x10]; };
struct SKL_0038E100 { char pad0[0x20]; u_long128 gunOffsetPart; char pad30[0x10]; manAttribs_0038E100 manAttribsTable[32]; };
struct cMan_0038E100 {
    char pad0[0x40];
    SKL_0038E100 skl;
    char pad480[0x2450 - 0x480];
    gunPlacement gun;
    char pad2780[0x2C04 - 0x2780];
    cSkeleton* skeleton;
    char pad2C08[4];
    u8 sex;
};
struct PartE0 { u_long128* data; char pad[0x1C]; };
struct PartE7 { u8 count; char pad[0x1F]; };
struct PartE8 { manRefs_0038E100* refs; char pad[0x1C]; };

extern "C" {
extern float COS(float);
extern float SIN(float);
extern void cMatrix_Set_ColumnMajorForm(cMatrix_0038E100* m, float a, float b, float c, float d, float e, float f,
                                        float g, float h, float i);
#if 0 /* merge_units */
extern int SKL_FindPartIndex(SKL_0038E100* p, const char* name);
#endif /* merge_units */
namespace mu_func_0038E100 { extern "C" int SKL_FindPartIndex(SKL_0038E100* p, const char* name); } /* merge_units */
#define SKL_FindPartIndex mu_func_0038E100::SKL_FindPartIndex /* merge_units */



extern int Libc_Strncmp(const char* a, const char* b, int n);
#if 0 /* merge_units */
extern int FindPart__7MonsterF1(char* cache, u_long128 name);
#endif /* merge_units */
namespace mu_func_0038E100 { extern "C" int FindPart__7MonsterF1(char* cache, u_long128 name); } /* merge_units */
#define FindPart__7MonsterF1 mu_func_0038E100::FindPart__7MonsterF1 /* merge_units */

extern void* cArray_cBone_opIndex_int(void* v, int i);
#if 0 /* merge_units */
extern cMatrix_0038E100* cBone_GetScaleMatrix(void* p);
#endif /* merge_units */
void* cBone_GetScaleMatrix(char* self); /* merge_units */
namespace mu_func_0038E100 { extern "C" cMatrix_0038E100* cBone_GetScaleMatrix(void* p); } /* merge_units */
#define cBone_GetScaleMatrix mu_func_0038E100::cBone_GetScaleMatrix /* merge_units */



#if 0 /* merge_units */
extern cMatrix_0038E100* cMatrix_GetUnit(void);
#endif /* merge_units */
void* cMatrix_GetUnit(void); /* merge_units */
namespace mu_func_0038E100 { extern "C" cMatrix_0038E100* cMatrix_GetUnit(void); } /* merge_units */
#define cMatrix_GetUnit mu_func_0038E100::cMatrix_GetUnit /* merge_units */



#if 0 /* merge_units */
extern void cMan_SetGunLoc(cMan_0038E100* m, int idx, unsigned int type);
#endif /* merge_units */
struct Man; /* merge_units */
void cMan_SetGunLoc(Man* man, int index, int bone); /* merge_units */
namespace mu_func_0038E100 { extern "C" void cMan_SetGunLoc(cMan_0038E100* m, int idx, unsigned int type); } /* merge_units */
#define cMan_SetGunLoc mu_func_0038E100::cMan_SetGunLoc /* merge_units */


extern PartE0 D_005639B0[];
extern PartE7 D_005639B7[];
extern PartE8 D_005639B8[];
extern int D_00542D44;
}

inline cMatrix_0038E100::cMatrix_0038E100(const cEulerAngle_T& a)
{
    float y = a.y;
    float x = a.x;
    float z = a.z;
    float cy = COS(y);
    float sy = SIN(y);
    float cx = COS(x);
    float sx = SIN(x);
    float cz = COS(z);
    float sz = SIN(z);
    float czcy = cz * cy;
    float czsy = cz * sy;
    float szcy = sz * cy;
    float szsy = sz * sy;
    cMatrix_Set_ColumnMajorForm(this,
                      czcy - szsy * sx, -sz * cx, czsy + szcy * sx,
                      szcy + czsy * sx, cz * cx, szsy - czcy * sx,
                      -cx * sy, sx, cx * cy);
}

static inline cVector_0038E100 operator*(const cVector_0038E100& v, const cMatrix_0038E100& m)
{
    cVector_0038E100 r = v;
    cVector_0038E100* p = &r;
    const cMatrix_0038E100* q = &m;
    /* VU0 macro-mode vector * matrix */
    asm {
        lqc2 vf8, 0x0(p)
        lqc2 vf4, 0x0(q)
        lqc2 vf5, 0x10(q)
        lqc2 vf6, 0x20(q)
        lqc2 vf7, 0x30(q)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(p)
    }
    return *p;
}

static inline cMatrix_0038E100* BoneMat(cSkeleton* s, int n)
{
    if (s->isActive)
        return cBone_GetScaleMatrix(cArray_cBone_opIndex_int(s->boneList, n));
    return cMatrix_GetUnit();
}

static inline void KickVif0(u_long128* madr, int qwc)
{
    *(volatile int*)0x10008020 = qwc;
    *(volatile int*)0x10008010 = (int)madr;
    *(volatile int*)0x10008000 = 0x101;
    __asm__ volatile("sync"); /* EE sync after DMA kick */
}

static inline void LoadMicro(int i)
{
    if (i != D_00542D48) {
        KickVif0((u_long128*)D_004937C0[i], (D_004937D0[i] - D_004937C0[i]) >> 4);
        D_00542D48 = i;
    }
}

/* angle-wrapper: nonzero Euler args become early temps (FPR numbering) */
static inline float Angle(float a) { return a; }
#define PI 3.1415927f
#define PI_2 1.5707964f
#define PI_6 0.5235988f

extern "C" void cMan_SetGunOffsets(cMan_0038E100* self)
{
    int manGunOffsetPart;
    int gunOffsetPart;
    char* texName;
    int bone;
    u_long128* bonesSrc;
    cMatrix_0038E100* bonesMat;
    cVector_0038E100* results;
    manRefs_0038E100* refData;
    int qwc;
    u_long128* part;
    int patchCount;
    int vertCount;
    hexVect* bonesTable;
    int totalVerts;
    int baseOffset;
    unsigned int k;
    int vertOffset;
    int boneVerts;

    manGunOffsetPart = SKL_FindPartIndex(&self->skl, "HARD_");
    gunOffsetPart = -1;
    if (manGunOffsetPart != gunOffsetPart) {
        gunOffsetPart = FindPart__7MonsterF1(g_AgentPartCache, self->skl.manAttribsTable[manGunOffsetPart].name);
    } else {
        texName = (char*)&self->skl.gunOffsetPart;
        if (Libc_Strncmp(texName + 1, "HARD", 4) == 0)
            gunOffsetPart = FindPart__7MonsterF1(g_AgentPartCache, self->skl.gunOffsetPart);
    }

    if (gunOffsetPart != -1) {
        bonesMat = (cMatrix_0038E100*)0x11004AC0;
        for (bone = 0; bone < 21; bone++) {
            *bonesMat = self->skeleton->bones[bone].m;
            bonesMat++;
        }
        results = (cVector_0038E100*)0x70000540;
        refData = D_005639B8[gunOffsetPart].refs;
        part = D_005639B0[gunOffsetPart].data;
        refData++;
        for (patchCount = 0; patchCount < D_005639B7[gunOffsetPart].count; patchCount++) {
            LoadMicro(D_00542D40);
            vertCount = refData->vertCount;
            qwc = refData->qwc;
            WaitVif0();
            KickVif0(part, qwc);
            WaitVif0();
            {
                u_long128* dst = (u_long128*)results;
                u_long128* src = (u_long128*)0x11004050;
                while (vertCount) {
                    vertCount--;
                    *dst = *src;
                    src += 2;
                    dst++;
                }
            }
            LoadMicro(D_00542D44);
            WaitVif0();
            KickVif0(part, qwc);
            refData++;
            part += qwc;
            WaitVif0();
            bonesTable = (hexVect*)0x11004670;
            totalVerts = bonesTable->x;
            bonesTable--;
            baseOffset = bonesTable->x;
            for (k = 0; k < totalVerts; bonesTable--) {
                bone = (bonesTable->z - 0x85) / 7;
                vertOffset = bonesTable->x - baseOffset;
                boneVerts = bonesTable->y;
                while (boneVerts > 0) {
                    cMan_SetGunLoc(self, vertOffset, bone);
                    vertOffset += 3;
                    k += 3;
                    boneVerts -= 3;
                }
            }
        }
        self->gun.loc[7].offset = self->gun.loc[0].offset;
        self->gun.loc[7].rotationMat = self->gun.loc[0].rotationMat;
        self->gun.place[7] = self->gun.place[0];
        return;
    }

    cEulerAngle_T fudgeRotation0(0.0f, 0.0f, 0.0f);
    self->gun.loc[0].rotationMat = cMatrix_0038E100(fudgeRotation0);
    cVector_0038E100 offset0(0.0f, 0.0f, 0.0f, 1.0f);
    self->gun.loc[0].offset = offset0;
    cEulerAngle_T fudgeRotation1(0.0f, Angle(PI), 0.0f);
    self->gun.loc[1].rotationMat = cMatrix_0038E100(fudgeRotation1);
    cVector_0038E100 offset1(0.0f, 0.0f, -0.15f, 1.0f);
    self->gun.loc[1].offset = offset1;
    if (self->sex == 1) {
        cEulerAngle_T fudgeRotation2(Angle(PI_6), Angle(PI_2), Angle(PI_2));
        self->gun.loc[2].rotationMat = cMatrix_0038E100(fudgeRotation2);
        cVector_0038E100 offset2(0.5f, -0.4f, 0.6f, 1.0f);
        self->gun.loc[2].offset = offset2 * *BoneMat(self->skeleton, 5);
        cEulerAngle_T fudgeRotation3(0.0f, Angle(PI_2), 0.0f);
        self->gun.loc[3].rotationMat = cMatrix_0038E100(fudgeRotation3);
        cVector_0038E100 offset3(0.85f, -0.13f, 0.35f, 1.0f);
        self->gun.loc[3].offset = offset3 * *BoneMat(self->skeleton, 3);
        cEulerAngle_T fudgeRotation4(0.0f, Angle(PI_2), 0.0f);
        self->gun.loc[4].rotationMat = cMatrix_0038E100(fudgeRotation4);
        cVector_0038E100 offset4(-0.72f, -0.13f, 0.35f, 1.0f);
        self->gun.loc[4].offset = offset4 * *BoneMat(self->skeleton, 1);
        cEulerAngle_T fudgeRotation5(0.0f, Angle(PI_2), 0.0f);
        self->gun.loc[5].rotationMat = cMatrix_0038E100(fudgeRotation5);
        cVector_0038E100 offset5(0.45f, -0.13f, -0.65f, 1.0f);
        self->gun.loc[5].offset = offset5 * *BoneMat(self->skeleton, 3);
        cEulerAngle_T fudgeRotation6(Angle(PI_2), 0.0f, 0.0f);
        self->gun.loc[6].rotationMat = cMatrix_0038E100(fudgeRotation6);
        cVector_0038E100 offset6(0.0f, 0.0f, -0.18f, 1.0f);
        self->gun.loc[6].offset = offset6 * *BoneMat(self->skeleton, 14);
        cEulerAngle_T fudgeRotation7(Angle(PI_2), 0.0f, 0.0f);
        self->gun.loc[7].rotationMat = cMatrix_0038E100(fudgeRotation7);
        cVector_0038E100 offset7(0.0f, 0.0f, -0.18f, 1.0f);
        self->gun.loc[7].offset = offset7 * *BoneMat(self->skeleton, 14);
    } else {
        cEulerAngle_T fudgeRotation2(Angle(PI_6), Angle(PI_2), Angle(PI_2));
        self->gun.loc[2].rotationMat = cMatrix_0038E100(fudgeRotation2);
        cVector_0038E100 offset2(0.5f, -0.2f, 0.6f, 1.0f);
        self->gun.loc[2].offset = offset2 * *BoneMat(self->skeleton, 5);
        cEulerAngle_T fudgeRotation3(0.0f, Angle(1.3089969f), Angle(-0.2617994f));
        self->gun.loc[3].rotationMat = cMatrix_0038E100(fudgeRotation3);
        cVector_0038E100 offset3(0.55f, -0.03f, 0.35f, 1.0f);
        self->gun.loc[3].offset = offset3 * *BoneMat(self->skeleton, 3);
        cEulerAngle_T fudgeRotation4(0.0f, Angle(1.8325957f), Angle(0.2617994f));
        self->gun.loc[4].rotationMat = cMatrix_0038E100(fudgeRotation4);
        cVector_0038E100 offset4(-0.4f, -0.03f, 0.35f, 1.0f);
        self->gun.loc[4].offset = offset4 * *BoneMat(self->skeleton, 1);
        cEulerAngle_T fudgeRotation5(0.0f, Angle(PI_2), 0.0f);
        self->gun.loc[5].rotationMat = cMatrix_0038E100(fudgeRotation5);
        cVector_0038E100 offset5(0.3f, -0.13f, -0.65f, 1.0f);
        self->gun.loc[5].offset = offset5 * *BoneMat(self->skeleton, 3);
        cEulerAngle_T fudgeRotation6(Angle(PI_2), 0.0f, 0.0f);
        self->gun.loc[6].rotationMat = cMatrix_0038E100(fudgeRotation6);
        cVector_0038E100 offset6(0.0f, 0.0f, -0.18f, 1.0f);
        self->gun.loc[6].offset = offset6 * *BoneMat(self->skeleton, 14);
        cEulerAngle_T fudgeRotation7(Angle(PI_2), 0.0f, 0.0f);
        self->gun.loc[7].rotationMat = cMatrix_0038E100(fudgeRotation7);
        cVector_0038E100 offset7(0.0f, 0.0f, -0.18f, 1.0f);
        self->gun.loc[7].offset = offset7 * *BoneMat(self->skeleton, 14);
    }
    self->gun.place[0] = 0x14;
    self->gun.place[1] = 0x13;
    self->gun.place[2] = 5;
    self->gun.place[3] = 0;
    self->gun.place[4] = 0;
    self->gun.place[5] = 5;
    self->gun.place[6] = 0xE;
    self->gun.place[7] = 5;
    self->gun.place[8] = 0;
    self->gun.place[9] = 0;
}
#undef SKL_FindPartIndex /* merge_units */
#undef FindPart__7MonsterF1 /* merge_units */
#undef cBone_GetScaleMatrix /* merge_units */
#undef cMatrix_GetUnit /* merge_units */
#undef cMan_SetGunLoc /* merge_units */
static inline void merge_flush_func_0038E100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038E100 */

/* merge_units: begin func_0038FE90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cBone_GetScaleMatrix(char* self) {
    return self + 272;
}
static inline void merge_flush_func_0038FE90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038FE90 */

/* merge_units: begin func_0038FEA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
struct M;
struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V(const V& o) { void* xx = this; __int128 q; V* pd = this; const V* ps = &o; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    V& operator=(const V& o) { void* xx = this; V* pd = this; const V* ps = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(pd), "r"(ps) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M {
    float r[4][4];
    M() {}
    const V& operator[](int i) const { const V* p = (const V*)r[i]; return *p; }
    const M& Gun(const V& up, const V& fwd);
    M(const M& o) { void* xx = this; __int128 qa, qb; M* d = this; const M* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
    M& operator=(const M& o) { void* xx = this; __int128 qa, qb; M* d = this; const M* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct Place {
    V loc;
    M mat;
};
struct Skel {
    char pad0[0x14];
    unsigned char hasBones;
    char pad15[3];
    char bones[0x10];
};
struct Man {
    char pad0[0x2450];
    unsigned char gunBone[16];  /* 0x2450 */
    Place place[10];            /* 0x2460 */
    char pad2780[0x2C04 - 0x2780];
    Skel* skeleton;             /* 0x2C04 */
};
extern "C" {
void* cArray_cBone_opIndex_int(void* a, int i);


#if 0 /* merge_units */
M* cBone_GetScaleMatrix(void* b);
#endif /* merge_units */
namespace mu_func_0038FEA0 { extern "C" M* cBone_GetScaleMatrix(void* b); } /* merge_units */
#define cBone_GetScaleMatrix mu_func_0038FEA0::cBone_GetScaleMatrix /* merge_units */




#if 0 /* merge_units */
M* cMatrix_GetUnit(void);
#endif /* merge_units */
namespace mu_func_0038FEA0 { extern "C" M* cMatrix_GetUnit(void); } /* merge_units */
#define cMatrix_GetUnit mu_func_0038FEA0::cMatrix_GetUnit /* merge_units */



void cVector_Cross(V* ret, const V* a, const V* b);
int cVector_IsZeroXYZ(const V* v);
void cVector_GetNormalized_void(V* ret, const V* v);
V* cVector_Normalize_void(V* v);
V* cVector_ctor_cVectorR(V* d, const V* s);
V* cVector_ctor_float_float_float_float(V* d, float x, float y, float z, float w);
void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M* m, const V* a, const V* b, const V* c, const V* d);
M* cMatrix_MakeLookAtMatrix_cVectorR(M* m, const V* v);
void cMatrix_SetUnit(M* m);
}
static inline void MulV(V* d, const M* m, const V* v) { __asm__ volatile("lqc2 vf8, 0x0(%2); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(d), "r"(m), "r"(v) : "memory"); }
static inline void SubV(V* d, const V* a, const V* b) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory"); }
static inline void NegV(V* d, const V* a) { __asm__ volatile("lqc2 vf1, 0x0(%1); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(%0)" : : "r"(d), "r"(a) : "memory"); }
static inline V operator-(const V& a, const V& b) { V r; SubV(&r, &a, &b); return r; }
struct NV : V { NV() {} NV(const NV& o) { void* xx = this; NV* pd = this; const NV* ps = &o; asm volatile { lq ps, 0(ps); sq ps, 0(pd) } } };
static inline NV operator-(const V& a) { const V* p = &a; NV r; NegV(&r, p); return r; }
static inline V operator*(const M& m, const V& v) { V r(v); V* p = &r; MulV(p, &m, p); return *p; }
static inline float Len(const V* pv)
{
    float ret = 0.0f;
    int t;
    asm {
        lqc2 vf1, 0(pv)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq
        vaddq.x vf4, vf0, Q
        qmfc2.ni t, vf4
        mtc1 t, ret
    }
    return ret;
}

inline const M& M::Gun(const V& up, const V& fwd)
{
    const M* src;
    V cross;
    cVector_Cross(&cross, &up, &fwd);
    if (!cVector_IsZeroXYZ(&cross)) {
        V y;
        V x;
        V z;
        V w;
        cVector_GetNormalized_void(&y, &up);
        cVector_ctor_cVectorR(&x, cVector_Normalize_void(&cross));
        cVector_Cross(&z, &x, &y);
        cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(this, &x, &y, &z, cVector_ctor_float_float_float_float(&w, 0.0f, 0.0f, 0.0f, 1.0f));
        src = this;
    } else if (!cVector_IsZeroXYZ(&up)) {
        src = cMatrix_MakeLookAtMatrix_cVectorR(this, &up);
    } else {
        cMatrix_SetUnit(this);
        src = this;
    }
    return *src;
}

extern "C" void cMan_SetGunLoc(Man* man, int index, int bone)
{
    V diffs[3];
    float lengths[3];
    V* verts;
    V* tVerts;
    float tVertsX;
    float tVertsY;
    int place;
    float longest;
    float shortest;
    int longEdge;
    int shortEdge;
    int origin;
    int second;
    int third;

    verts = (V*)0x70000540;
    tVerts = (V*)0x11004050;
    tVerts += index;
    tVerts += index;
    tVertsX = tVerts->x - 32896.0f;
    if (tVertsX < 0.0f) tVertsX = 0.0f;
    if (tVertsX > 1.0f) tVertsX = 1.0f;
    tVertsY = tVerts->y - 32896.0f;
    if (tVertsY < 0.0f) tVertsY = 0.0f;
    if (tVertsY > 1.0f) tVertsY = 1.0f;
    place = (int)(4.0f * tVertsX) + ((int)(4.0f * tVertsY) << 2);
    if (place < 10 && place >= 0) {
        verts += index;
        diffs[0] = verts[0] - verts[1];
        diffs[1] = verts[1] - verts[2];
        diffs[2] = verts[2] - verts[0];
        lengths[0] = Len(&diffs[0]);
        lengths[1] = Len(&diffs[1]);
        lengths[2] = Len(&diffs[2]);
        longest = lengths[0];
        shortest = lengths[0];
        longEdge = 0;
        shortEdge = 0;
        if (lengths[1] > longest) { longest = lengths[1]; longEdge = 1; }
        if (lengths[2] > longest) { longest = lengths[2]; longEdge = 2; }
        if (lengths[1] < shortest) { shortest = lengths[1]; shortEdge = 1; }
        if (lengths[2] < shortest) { shortest = lengths[2]; shortEdge = 2; }
        if (longEdge == 0) {
            if (shortEdge == 1) { origin = 2; second = 0; third = 1; }
            else { origin = 2; second = 1; third = 0; }
        }
        if (longEdge == 1) {
            if (shortEdge == 2) { origin = 0; second = 1; third = 2; }
            else { origin = 0; second = 2; third = 1; }
        }
        if (longEdge == 2) {
            if (shortEdge == 0) { origin = 1; second = 2; third = 0; }
            else { origin = 1; second = 0; third = 2; }
        }
        man->place[place].loc = verts[origin];
        man->place[place].loc = (man->skeleton->hasBones ? *cBone_GetScaleMatrix(cArray_cBone_opIndex_int(man->skeleton->bones, bone)) : *cMatrix_GetUnit()) * man->place[place].loc;
        V gunUp = verts[origin] - verts[third];
        V gunForward = verts[origin] - verts[second];
        M gunMat = M().Gun(gunUp, gunForward);
        M gunMatRotated;
        cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(&gunMatRotated, &(const V&)(-gunMat[2]), &gunMat[1], &gunMat[0], &(const V&)V(0.0f, 0.0f, 0.0f, 1.0f));
        man->place[place].mat = gunMatRotated;
        man->gunBone[place] = (unsigned char)bone;
    }
}
#undef cBone_GetScaleMatrix /* merge_units */
#undef cMatrix_GetUnit /* merge_units */
static inline void merge_flush_func_0038FEA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0038FEA0 */

/* merge_units: begin func_00390570 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop


#pragma cplusplus on

struct Pair390570 {
    __int128 a;
    __int128 b;
};

struct Self390570 {
    char pad[0x80];
    Pair390570 pairs[0x20];
    char padX[0x22C0 - 0x80 - 0x20 * 0x20];
    short x22C0[0x20];
    short x2300[0x60];
    short x23C0;
    char pad23C2[0x2DB0 - 0x23C2];
    unsigned char x2DB0[0x20];
    unsigned char x2DD0[0x20];
};

struct Entry390570 {
    __int128 key;
    int val;
    char pad[0x1C];
};

struct Cache390570 {
    char pad[0x11C10];
    Entry390570 e[1];
};

extern "C" {
#if 0 /* merge_units */
extern Cache390570 g_AgentPartCache;
#endif /* merge_units */
#define g_AgentPartCache (*(Cache390570*)&g_AgentPartCache) /* merge_units */



extern __int128 D_0055DDD0;
extern __int128 D_0055DDE0;
extern __int128 D_0055DE00;
extern __int128 D_0055DE10;
extern int D_0055DE8C;
void cMan_SortParts(Self390570* self);
}

static inline bool Eq390570(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
static inline __int128 And390570(__int128 a, __int128 b) {
    __int128 r;
    asm { pand r, a, b }
    return r;
}
static inline __int128 From390570(__int128 v) {
    __int128 r;
    asm { pcpyld r, zero, v }
    return r;
}

extern "C" void cMan_SortParts(Self390570* self)
{
    int which[0x20];
    int score[0x20];
    int i = 0;
    int k;
    __int128 mask = From390570(0xFFFFFFFF00LL);
    int n;
    int j;
    __int128 ta, tb;
    short s0, s1;
    int found;
    int best;
    int bi;

    for (k = 0; self->pairs[k].a; k++) {
        which[k] = 0xFA00;
        score[k] = 0;
    }
    n = k;
    self->x23C0 = n;
    for (j = 0; j < D_0055DE8C; j++) {
        for (k = 0; k < n; k++) {
            if (Eq390570(And390570(mask, self->pairs[k].b), And390570(mask, g_AgentPartCache.e[j].key))) {
                __int128 ek;
                __int128 pa;
                pa = self->pairs[k].a;
                ek = g_AgentPartCache.e[j].key;
                int s = 1;
                if (Eq390570(And390570(D_0055DE00, pa), And390570(D_0055DE00, ek))) s += 2;
                if (Eq390570(And390570(D_0055DE10, pa), And390570(D_0055DE10, ek))) s += 1;
                if (Eq390570(And390570(D_0055DDD0, pa), And390570(D_0055DDD0, ek))) s += 8;
                if (Eq390570(And390570(D_0055DDE0, pa), And390570(D_0055DDE0, ek))) s += 4;
                if (score[k] < s) {
                    which[k] = j;
                    score[k] = s;
                }
            }
        }
    }
    do {
        found = 0;
        best = 0xFA00;
        for (k = i; k < n; k++) {
            if (which[k] < best && which[k] != 0xFA00) {
                best = which[k];
                bi = k;
                found = 1;
            }
        }
        if (found) {
#if REGION_KOR
            { int t = which[bi]; which[bi] = which[i]; which[i] = t; }
#else
            which[bi] = which[i];
#endif
            ta = self->pairs[i].a;
            tb = self->pairs[i].b;
            s0 = self->x22C0[i];
            s1 = self->x2300[i];
            self->pairs[i].a = self->pairs[bi].a;
            self->pairs[i].b = self->pairs[bi].b;
            self->x22C0[i] = self->x22C0[bi];
            self->x2300[i] = self->x2300[bi];
            self->pairs[bi].a = ta;
            self->pairs[bi].b = tb;
            self->x22C0[bi] = s0;
            self->x2300[bi] = s1;
            self->x2DB0[i] = best;
            self->x2DD0[i] = g_AgentPartCache.e[best].val;
            i++;
        }
    } while (found);
    for (; i < 0x20; i++) {
        if (self->pairs[i].a) {
            self->x2DB0[i] = 0;
            self->x2DD0[i] = 1;
        } else {
            self->x2DB0[i] = D_0055DE8C - 1;
            self->x2DD0[i] = g_AgentPartCache.e[D_0055DE8C - 1].val;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_AgentPartCache /* merge_units */
static inline void merge_flush_func_00390570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00390570 */

/* merge_units: begin func_00390940 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00390940 { extern "C" int strcmp(const void *, const void *); } /* merge_units */
#pragma pop /* merge_units */
#define strcmp mu_func_00390940::strcmp /* merge_units */
/* cMan_MergeSKLs (main/man): merge a new appearance into the man's current one
 * (release attached meshes, back up the old appearance, swap body-kind tags,
 * fix up the head/hair pairs, reload changed meshes, append new pairs).
 * Compiler: mwcc 3.0b38 (also matches b50). The odd lvalue forms
 * (casts, `(unsigned)i`, `s5 << 1`, the reused `t`) control CSE, evaluation
 * order and register numbering; see build/agents/c56lg/NOTES.md. */
#pragma cplusplus on
#pragma optimization_level 3
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_dead_code off

struct Pair390940 {
    __int128 a;
    __int128 b;
};

struct App390940 {
    __int128 q0;
    __int128 q10;
    __int128 q20;
    __int128 q30;
    Pair390940 pairs[0x20];
};

struct Self390940 {
    char pad[0x20];
    char x20[0x20];
    App390940 app;
    char pad480[0x1EC0 - 0x480];
    char x1EC0[0x2340 - 0x1EC0];
    void* x2340[0x20];
    unsigned short x23C0;
    char pad23C2[0x2BDB - 0x23C2];
    unsigned char x2BDB;
    char pad2BDC[0x2C0C - 0x2BDC];
    unsigned char x2C0C;
    signed char x2C0D;
    char pad2C0E[0x2C14 - 0x2C0E];
    App390940* x2C14;
};

extern "C" {


extern __int128 D_0055DE40;
extern char D_0057124C[];
extern char D_004BC310[];
extern char D_004BC3C8[];
extern char D_004BC3D0[];
extern char D_004BC3D8[];
extern char D_004BC3E0[];
extern char D_004BC3E8[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#if 0 /* merge_units */
int SKL_FindSex(App390940* app);
#endif /* merge_units */
namespace mu_func_00390940 { extern "C" int SKL_FindSex(App390940* app); } /* merge_units */
#define SKL_FindSex mu_func_00390940::SKL_FindSex /* merge_units */

#if 0 /* merge_units */
int SKL_FindRace(App390940* app);
#endif /* merge_units */
namespace mu_func_00390940 { extern "C" int SKL_FindRace(App390940* app); } /* merge_units */
#define SKL_FindRace mu_func_00390940::SKL_FindRace /* merge_units */


#if 0 /* merge_units */
int SKL_CountAttribs(App390940* app);
#endif /* merge_units */
namespace mu_func_00390940 { extern "C" int SKL_CountAttribs(App390940* app); } /* merge_units */
#define SKL_CountAttribs mu_func_00390940::SKL_CountAttribs /* merge_units */


#if 0 /* merge_units */
int SKL_FindPartIndex(App390940* app, char* type);
#endif /* merge_units */
namespace mu_func_00390940 { extern "C" int SKL_FindPartIndex(App390940* app, char* type); } /* merge_units */
#define SKL_FindPartIndex mu_func_00390940::SKL_FindPartIndex /* merge_units */



int Libc_Strncmp(const char* a, const char* b, int n);


void Monster_LoadAPart(char* cache, __int128 name, char* ctx, char* arg);
void SwapPartDependencies__7MonsterFR3SKLR8ManParts11UiUi(char* cache, App390940* app, char* x, __int128 a, __int128 b, int kind, int tone);
void cMan_MergeSKLs(Self390940* self, App390940* src);
}

static inline void QMove_390940(void* d0, void* s, int n0) {
    int n = n0; __int128 t; void* d = d0;
    asm {
        .set noreorder
    lp:
        lq t, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq t, -0x10(d)
        .set reorder
    }
}

static inline void QMove2_390940(void* d0, void* s0, int n0) {
    int n = n0; void* s = s0; __int128 t; void* d = d0;
    asm {
        .set noreorder
    lp:
        lq t, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq t, -0x10(d)
        .set reorder
    }
}

static inline bool Eq390940(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
static inline __int128 And390940(__int128 a, __int128 b) {
    __int128 r;
    asm { pand r, a, b }
    return r;
}
static inline __int128 Or390940(__int128 a, __int128 b) {
    __int128 r;
    asm { por r, a, b }
    return r;
}
static inline __int128 Not390940(__int128 a) {
    __int128 r;
    asm { pnor r, a, a }
    return r;
}
static inline __int128 From390940(__int128 v) {
    __int128 r;
    asm { pcpyld r, zero, v }
    return r;
}

static inline void Swap390940(__int128* p, __int128 from, __int128 to) {
    __int128 v;
    __int128 m;
    m = D_0055DDD0;
    v = *p;
    if (Eq390940(And390940(m, v), And390940(m, from))) {
        __int128 b = And390940(to, m);
        __int128 nm = Not390940(m);
        *p = Or390940(And390940(v, nm), b);
    }
}
static inline void MeshP390940(Self390940* self, __int128* name) {
    if (FindPart__7MonsterF1(g_AgentPartCache, *name) == -1) {
        self->x2BDB = 1;
        Monster_LoadAPart(g_AgentPartCache, *name, D_0057124C, self->x20);
    }
}

extern "C" void cMan_MergeSKLs(Self390940* self, App390940* src)
{
    int i = 0;
    int s5;
    int j;
    int s4;
    int s3;
    __int128 tmp;
    char* t;
    Pair390940* p;

    for (; i < self->x23C0; i++) {
        void* e = ((void**)self->x2340)[(unsigned)i];
        if (e) {
            DELAY_DELETE_ARRAY(e);
            ((int*)self->x2340)[i] = 0;
        }
    }
    if (self->x2C14) {
        QMove_390940(&self->app, self->x2C14, 0x44);
    } else {
        App390940* a;
        {
            AllocGuard g;
            a = (App390940*)cMemMan_Allocate(0, 0x440, D_004BC310, REGION_KSEL(REGION_SEL(0x313, 0x315), 0x315));
        }
        self->x2C14 = a;
        QMove2_390940(self->x2C14, &self->app, 0x44);
    }
    self->x2C0C = SKL_FindSex(&self->app);
    self->x2C0D = SKL_FindRace(&self->app);
    self->x23C0 = SKL_CountAttribs(&self->app);
    s3 = SKL_FindSex(src);
    if (self->x2C0C != s3) {
        __int128 from;
        __int128 to;
        if (self->x2C0C == 1) {
            from = From390940('2');
            to = From390940('1');
        } else {
            from = From390940('1');
            to = From390940('2');
        }
        for (p = src->pairs; p->a; p++) {
            Swap390940((__int128*)p, from, to);
            Swap390940(&p->b, from, to);
        }
        Swap390940(&src->q20, from, to);
    }
    s5 = SKL_FindPartIndex(&self->app, D_004BC3C8);
    if (s5 != -1) {
        j = SKL_FindPartIndex(src, D_004BC3C8);
        if (j != -1) {
            ((__int128*)self->app.pairs)[s5 * 2] = src->pairs[j].a;
            SwapPartDependencies__7MonsterFR3SKLR8ManParts11UiUi(g_AgentPartCache, &self->app, self->x1EC0, self->app.pairs[s5].a, src->pairs[j].a,
                          self->x2C0C, self->x2C0D);
        } else {
            j = SKL_FindPartIndex(src, D_004BC3D0);
            if (j != -1) {
                s4 = SKL_FindPartIndex(&self->app, D_004BC3D0);
                t = (char*)&src->pairs[j];
                s3 = Libc_Strncmp(t + 6, D_004BC3D8, 3);
                tmp = ((__int128*)self->app.pairs)[s5 << 1];
                t = (char*)&tmp;
                if (s4 != -1) {
                    p = &self->app.pairs[s4];
                    if (!Libc_Strncmp((char*)p + 0xA, D_004BC3E0, 4)) {
                        s4 = -1;
                    }
                }
                if (s4 == -1 && s3) {
                    Libc_Strcpy(t + 0xA, D_004BC3E8);
                    MeshP390940(self, &tmp);
                    ((__int128*)self->app.pairs)[s5 * 2] = tmp;
                    SwapPartDependencies__7MonsterFR3SKLR8ManParts11UiUi(g_AgentPartCache, &self->app, self->x1EC0, self->app.pairs[s5].a, tmp,
                                  self->x2C0C, self->x2C0D);
                } else if (s4 != -1 && !s3) {
                    Libc_Strcpy(t + 0xA, D_004BC3E0);
                    MeshP390940(self, &tmp);
                    ((__int128*)self->app.pairs)[s5 * 2] = tmp;
                    SwapPartDependencies__7MonsterFR3SKLR8ManParts11UiUi(g_AgentPartCache, &self->app, self->x1EC0, self->app.pairs[s5].a, tmp,
                                  self->x2C0C, self->x2C0D);
                }
            }
        }
    }
    if (strcmp((char*)&self->app.q20, (char*)&src->q20)) {
        MeshP390940(self, &src->q20);
        self->app.q20 = src->q20;
    }
    for (p = src->pairs; p->a; p++) {
        int found = 0;
        __int128 x;
        __int128 m = D_0055DE40;
        for (i = 0; i < self->x23C0; i++) {
            x = self->app.pairs[i].a;
            if (Eq390940(And390940(m, p->a), And390940(m, x))) {
                found = 1;
                break;
            }
        }
        if (!found) {
            self->app.pairs[self->x23C0 + 2].a = self->app.pairs[self->x23C0 + 1].a;
            self->app.pairs[self->x23C0 + 2].b = self->app.pairs[self->x23C0 + 1].b;
            self->app.pairs[self->x23C0 + 1].a = self->app.pairs[self->x23C0].a;
            self->app.pairs[self->x23C0 + 1].b = self->app.pairs[self->x23C0].b;
            self->x23C0++;
        }
        self->app.pairs[i].b = p->b;
        self->app.pairs[i].a = p->a;
    }
    if (p->b) {
        self->app.pairs[self->x23C0].b = p->b;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef strcmp /* merge_units */
#undef SKL_FindSex /* merge_units */
#undef SKL_FindRace /* merge_units */
#undef SKL_CountAttribs /* merge_units */
#undef SKL_FindPartIndex /* merge_units */
static inline void merge_flush_func_00390940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00390940 */

/* merge_units: begin func_00390FC0 */
#pragma push /* merge_units */
typedef struct Obj390 { char pad[0x40]; char timer[0x2380]; unsigned short ticks; } Obj390;

#if 0 /* merge_units */
extern void cMan_MergeSKLs(Obj390* self);
#endif /* merge_units */

extern void SKL_RemoveBlanks(void* timer);
extern unsigned short SKL_CountAttribs(void* timer);
#if 0 /* merge_units */
extern void cMan_SortParts(Obj390* self);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cMan_GetTextureIDs(Obj390* self);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cMan_BuildMan(Obj390* self, int flag);
#endif /* merge_units */


/* Resets the object, restarts its timer and caches the tick count. */
void cMan_AddCostume(Obj390* self)
{ extern void cMan_MergeSKLs(Obj390* self); extern void cMan_SortParts(Obj390* self); extern void cMan_GetTextureIDs(Obj390* self); extern void cMan_BuildMan(Obj390* self, int flag); /* merge_units */
    cMan_MergeSKLs(self);
    SKL_RemoveBlanks(self->timer);
    self->ticks = SKL_CountAttribs(self->timer);
    cMan_SortParts(self);
    cMan_GetTextureIDs(self);
    cMan_BuildMan(self, 1);
}
static inline void merge_flush_func_00390FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00390FC0 */

/* merge_units: begin func_00391020 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();
void *memcpy();
#if 0 /* merge_units */
int strcmp(const void *, const void *);
#endif /* merge_units */


#pragma cplusplus on

struct Pair391020 {
    __int128 a;
    __int128 b;
};

struct App391020 {
    char pad[0x40];
    Pair391020 pairs[1];
};

struct Self391020 {
    char pad[0x20];
    char x20[0x20];
    App391020 app;
    char padX[0x22C0 - 0x40 - sizeof(App391020)];
    short x22C0[0x20];
    short x2300[0x60];
    short x23C0;
    char pad23C2[0x2C14 - 0x23C2];
    App391020* x2C14;
};

extern "C" {

#if 0 /* merge_units */
void cMan_MergeSKLs(Self391020* self);
#endif /* merge_units */
namespace mu_func_00391020 { extern "C" void cMan_MergeSKLs(Self391020* self); } /* merge_units */
#define cMan_MergeSKLs mu_func_00391020::cMan_MergeSKLs /* merge_units */

#if 0 /* merge_units */
void SKL_RemoveBlanks(App391020* app);
#endif /* merge_units */
namespace mu_func_00391020 { extern "C" void SKL_RemoveBlanks(App391020* app); } /* merge_units */
#define SKL_RemoveBlanks mu_func_00391020::SKL_RemoveBlanks /* merge_units */

#if 0 /* merge_units */
int SKL_CountAttribs(App391020* app);
#endif /* merge_units */
namespace mu_func_00391020 { extern "C" int SKL_CountAttribs(App391020* app); } /* merge_units */
#define SKL_CountAttribs mu_func_00391020::SKL_CountAttribs /* merge_units */

#if 0 /* merge_units */
void SKL_LoadSKLParts(App391020* app, int hard, char* out);
#endif /* merge_units */
namespace mu_func_00391020 { extern "C" void SKL_LoadSKLParts(App391020* app, int hard, char* out); } /* merge_units */
#define SKL_LoadSKLParts mu_func_00391020::SKL_LoadSKLParts /* merge_units */

#if 0 /* merge_units */
void cMan_SortParts(Self391020* self);
#endif /* merge_units */
namespace mu_func_00391020 { extern "C" void cMan_SortParts(Self391020* self); } /* merge_units */
#define cMan_SortParts mu_func_00391020::cMan_SortParts /* merge_units */

#if 0 /* merge_units */
void cMan_BuildMan(Self391020* self, int flag);
#endif /* merge_units */
namespace mu_func_00391020 { extern "C" void cMan_BuildMan(Self391020* self, int flag); } /* merge_units */
#define cMan_BuildMan mu_func_00391020::cMan_BuildMan /* merge_units */


}

extern "C" void cMan_AddDisguise(Self391020* self)
{
    int i;
    int j;
    int n;

    cMan_MergeSKLs(self);
    SKL_RemoveBlanks(&self->app);
    self->x23C0 = SKL_CountAttribs(&self->app);
    SKL_LoadSKLParts(&self->app, 1, self->x20);
    for (i = 0; self->app.pairs[i].b; i++) {
        Monster_FindAddTexture(g_AgentPartCache, self->app.pairs[i].b, D_005711B0, &self->x22C0[i], &self->x2300[i]);
    }
    self->x22C0[i] = 0;
    n = SKL_CountAttribs(self->x2C14);
    for (j = 0; j <= n; j++) {
        int s = FindTex__7MonsterF1(g_AgentPartCache, self->x2C14->pairs[j].b);
        if (s != -1) {
            Monster_FreeTexture(g_AgentPartCache, s);
        }
    }
    for (i = 0; i < n; i++) {
        int s = FindPart__7MonsterF1(g_AgentPartCache, self->x2C14->pairs[i].a);
        if (s != -1) {
            Monster_FreePart(g_AgentPartCache, s);
        }
    }
    {
        App391020* p = self->x2C14;
        AllocGuard g;
        cMemMan_Deallocate(0, p, D_004BC310, REGION_KSEL(REGION_SEL(0x2DA, 0x2dc), 0x2dc));
    }
    self->x2C14 = 0;
    cMan_SortParts(self);
    cMan_BuildMan(self, 1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMan_MergeSKLs /* merge_units */
#undef SKL_RemoveBlanks /* merge_units */
#undef SKL_CountAttribs /* merge_units */
#undef SKL_LoadSKLParts /* merge_units */
#undef cMan_SortParts /* merge_units */
#undef cMan_BuildMan /* merge_units */
static inline void merge_flush_func_00391020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00391020 */

/* merge_units: begin func_00391210 */
#pragma push /* merge_units */
#pragma cplusplus on

struct App391210 {
    __int128 q[0x44];
};

struct Self391210 {
    char pad[0x40];
    App391210 app;
    char padX[0x2C14 - 0x40 - sizeof(App391210)];
    App391210* x2C14;
};

extern "C" {
#if 0 /* merge_units */
void cMan_GetTextureIDs(Self391210* self);
#endif /* merge_units */
namespace mu_func_00391210 { extern "C" void cMan_GetTextureIDs(Self391210* self); } /* merge_units */
#define cMan_GetTextureIDs mu_func_00391210::cMan_GetTextureIDs /* merge_units */


#if 0 /* merge_units */
void cMan_BuildMan(Self391210* self, int flag);
#endif /* merge_units */
namespace mu_func_00391210 { extern "C" void cMan_BuildMan(Self391210* self, int flag); } /* merge_units */
#define cMan_BuildMan mu_func_00391210::cMan_BuildMan /* merge_units */




}

/* 16-byte block copy loop (lq/sq). */
static inline void QMove_391210(void* d0, void* s, int n0) {
    int n = n0; __int128 t; void* d = d0;
    asm {
        .set noreorder
    lp:
        lq t, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq t, -0x10(d)
        .set reorder
    }
}

extern "C" void cMan_RemoveCostume(Self391210* self)
{
    App391210* s = self->x2C14;
    if (s) {
        QMove_391210(&self->app, s, 0x44);
        {
            App391210* p = self->x2C14;
            AllocGuard g;
            cMemMan_Deallocate(0, p, D_004BC310, REGION_KSEL(REGION_SEL(0x2A8, 0x2aa), 0x2aa));
        }
        self->x2C14 = 0;
        cMan_GetTextureIDs(self);
        cMan_BuildMan(self, 1);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMan_GetTextureIDs /* merge_units */
#undef cMan_BuildMan /* merge_units */
static inline void merge_flush_func_00391210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00391210 */

/* merge_units: begin func_00391300 */
#pragma push /* merge_units */
extern int WoundEffectTable[5];
extern unsigned char D_0053B340;
extern unsigned char D_0053B341;
extern unsigned char D_0053B348;
extern unsigned char D_0053B349;
extern int FindFace(char* name, int which);
void cMan_ManInit(void)
{
    int i;
    if (WoundEffectTable[0] == -1) {
        WoundEffectTable[0] = 0;
    }
    for (i = 1; i < 5; i++) {
        if (WoundEffectTable[i] == -1) {
            WoundEffectTable[i] = WoundEffectTable[0];
        }
    }
    D_0053B340 = FindFace("EMO_SHOT", 0);
    D_0053B341 = FindFace("EMO_SHOT", 1);
    D_0053B348 = FindFace("BLINKBOTH", 0);
    D_0053B349 = FindFace("BLINKBOTH", 1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00391300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00391300 */

/* merge_units: begin func_003913D0 */
#pragma push /* merge_units */
/* cMan_SetBoneSet */
typedef struct Pt2_PresetName { char name[16]; } Pt2_PresetName;
typedef struct Pt2_PresetTbl { unsigned int count; Pt2_PresetName e[24]; } Pt2_PresetTbl;
typedef struct Pt2_Sc { float x, y, z, w; } Pt2_Sc;
typedef struct Pt2_Skl { char pad0[4]; char bones[0x10]; unsigned char hasMorph; char pad15[3]; char morph[4]; } Pt2_Skl;
typedef struct Pt2_App { char pad0[0x40]; char name[0x2BC4]; Pt2_Skl* skel; char pad2C08[8]; unsigned char preset; } Pt2_App;
extern Pt2_PresetTbl D_00571300;
extern Pt2_Sc* D_00571484[];
extern float* cArray_cBoneScale_opIndex(void*, int);
extern void* cArray_cBone_opIndex_int_2(void*, int);
extern void cBone_SetScaleX(void*, float);
extern void cBone_SetScaleY(void*, float);
extern void cBone_SetScaleZ(void*, float);

int cMan_SetBoneSet(Pt2_App* a, int preset) { extern int strcmp(const void *, const void *); /* merge_units */
    Pt2_Sc* s;
    int i;
    if (preset < 0) {
        for (preset = 0; (unsigned int)preset < D_00571300.count; preset++) {
            if (!strcmp(a->name, D_00571300.e[preset].name)) break;
        }
        if ((unsigned int)preset >= D_00571300.count) {
            strcmp(a->name, "BONENOSCALE");
            return 0;
        }
    }
    if ((unsigned int)preset >= D_00571300.count) return 0;
    memcpy(a->name, D_00571300.e[preset].name, 0xF);
    s = D_00571484[preset];
    for (i = 0; i < 0x15; i++, s++) {
        Pt2_Skl* k;
        float v;
        k = a->skel; v = s->x;
        cArray_cBoneScale_opIndex(k->bones, i)[0] = v;
        if (k->hasMorph) cBone_SetScaleX(cArray_cBone_opIndex_int_2(k->morph, i), v);
        k = a->skel; v = s->y;
        cArray_cBoneScale_opIndex(k->bones, i)[1] = v;
        if (k->hasMorph) cBone_SetScaleY(cArray_cBone_opIndex_int_2(k->morph, i), v);
        k = a->skel; v = s->z;
        cArray_cBoneScale_opIndex(k->bones, i)[2] = v;
        if (k->hasMorph) cBone_SetScaleZ(cArray_cBone_opIndex_int_2(k->morph, i), v);
    }
    a->preset = preset;
    return preset;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003913D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003913D0 */

/* merge_units: begin func_003915B0 */
#pragma push /* merge_units */
typedef struct lipSyncData {
    short time;
    unsigned short value;
} lipSyncData;

typedef struct lipSyncKeys {
    short count;
    unsigned short timeIndex;
    short time1;
    short time2;
    float value1;
    float value2;
} lipSyncKeys;

typedef struct cMan_003915B0 {
    char pad0[0x23F0];
    float faceBlends[8];
    char pad2410[0x2BC1 - 0x2410];
    unsigned char faceBlendCount;
    unsigned char faceBlendNumbers[8];
    char pad2BCA[0x2C18 - 0x2BCA];
    lipSyncKeys speechAnim[21];
    lipSyncData** speechHeader;
    int speechTime;
} cMan_003915B0;

extern int g_TimerAccum;
extern long g_TickCounter64;

static inline int DivTime(long n)
{
    int bit = 1 << 30;
    int q = 0;
    long d = 100;
    int i;
    d <<= 30;
    for (i = 0; i < 31; i++) {
        long r = n - d;
        if (r >= 0) {
            n = r;
            q += bit;
        }
        d >>= 1;
        bit >>= 1;
    }
    return q;
}

static inline float Lerp(float a, float b, float t) { return a + (b - a) * t; }
void cMan_LipSyncUpdate(cMan_003915B0* self)
{
    int stillPlaying;
    int time1;
    int time2;
    int timeIndex;
    int faceCount;
    int time;
    int j;
    lipSyncData* data;

    stillPlaying = 0;
    faceCount = self->faceBlendCount;
    time = DivTime(g_TickCounter64 + (int)((float)(unsigned int)(*(volatile int*)0x10000800 + g_TimerAccum) / 5.76f));time -= self->speechTime;
    for (j = 0; j < 21; j++) {
        time2 = self->speechAnim[j].time2;
        while (time2 < time) {
            timeIndex = self->speechAnim[j].timeIndex + 1;
            if (timeIndex >= self->speechAnim[j].count) break;
            self->speechAnim[j].timeIndex = timeIndex;
            data = self->speechHeader[j];
            self->speechAnim[j].time1 = self->speechAnim[j].time2;
            data = (lipSyncData*)((char*)data + (timeIndex << 2));
            self->speechAnim[j].time2 = data->time;
            time2 = self->speechAnim[j].time2;
            self->speechAnim[j].value1 = self->speechAnim[j].value2;
            self->speechAnim[j].value2 = 3.0517578125e-05f * data->value;
            if (self->speechAnim[j].value1 == 0.0f && self->speechAnim[j].value2 == 0.0f) {
                self->speechAnim[j].time1 = self->speechAnim[j].time2;
            }
        }
        time1 = self->speechAnim[j].time1;
        if (time <= time2) {
            stillPlaying = 1;
            if (time1 < time && faceCount < 8) {
                time2 -= time1;
                self->faceBlends[faceCount] = Lerp(self->speechAnim[j].value1, self->speechAnim[j].value2, (float)(time - time1) / (float)time2);
                self->faceBlendNumbers[faceCount] = j;
                if (j >= 19) self->faceBlendNumbers[faceCount] = j + 4;
                faceCount++;
            }
        }
    }
    self->faceBlendCount = faceCount;
    if (!stillPlaying) self->speechHeader = 0;
}
static inline void merge_flush_func_003915B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003915B0 */

/* merge_units: begin func_00391810 */
#pragma push /* merge_units */
typedef struct LpdKey {
    short a;
    unsigned short ua;
    short b;
    unsigned short ub;
} LpdKey;

typedef struct LpdTrack {
    short count;
    short on;
    short a;
    short b;
    float fa;
    float fb;
} LpdTrack;

typedef struct Lpd {
    char pad0[0x2C18];
    LpdTrack trk[21];
    int** tbl;
    int time;
} Lpd;

void cMan_LipSyncPlay(Lpd* s, int* data)
{
    int* p;
    int i;
    s->tbl = (int**)data;
    p = (int*)s->tbl;
    if (p[0] < 0x7D00) {
        int* base;
        int off;
        int j;
        off = 0;
        base = p;
        for (j = 0; j <= 21; j++) {
            off += *p++;
            s->tbl[j] = base + off;
        }
    }
    for (i = 0; i < 21; i++) {
        s->trk[i].on = 1;
        s->trk[i].count = s->tbl[i + 1] - s->tbl[i];
        if (s->trk[i].count > 0) {
            LpdKey* k = (LpdKey*)s->tbl[i];
            s->trk[i].a = k->a;
            s->trk[i].b = k->b;
            s->trk[i].fa = 3.0517578125e-05f * k->ua;
            s->trk[i].fb = 3.0517578125e-05f * k->ub;
            if (s->trk[i].fa == 0.0f && s->trk[i].fb == 0.0f) {
                s->trk[i].a = s->trk[i].b;
            }
        } else {
            s->trk[i].a = 0;
            s->trk[i].b = 0;
            s->trk[i].fa = 0.0f;
            s->trk[i].fb = 0.0f;
        }
    }
    s->time = DivTime(g_TickCounter64 + (int)((float)(unsigned int)(*(volatile int*)0x10000800 + g_TimerAccum) / 5.76f));
}
static inline void merge_flush_func_00391810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00391810 */

/* merge_units: begin func_00391B30 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
/* Unit 0x391B30 (built with CodeWarrior 3.0 build 50, like cMan_LipSyncPlay): cMan_LipSyncLoad registers the
 * lip-sync tracks of an archive, cMan_EyeTracking drives the look-at face channels.
 * VU0 macro-mode ops, lq/sq quad copies and the VU0 flag test are inline asm (no C spelling). */

typedef struct HogHdr_391B30 { char pad[4]; int count; } HogHdr_391B30;
typedef struct Arc_391B30 { char pad[0x148]; HogHdr_391B30* hdr; } Arc_391B30;
extern "C" {
typedef struct LpdTab_391B30 { int* data[16]; } LpdTab_391B30;
extern char D_004BC420[];
extern char D_0053B370[][16];
extern LpdTab_391B30 D_0053B470;
extern unsigned char D_0053B4B0;
extern int D_0053B4B8;
#if 0 /* merge_units */
char* cHogFile_GetBlockName(Arc_391B30* a, int i);
#endif /* merge_units */
namespace mu_func_00391B30 { extern "C" char* cHogFile_GetBlockName(Arc_391B30* a, int i); } /* merge_units */
#define cHogFile_GetBlockName mu_func_00391B30::cHogFile_GetBlockName /* merge_units */

#if 0 /* merge_units */
int* cHogFile_GetBlock_int(Arc_391B30* a, int i);
#endif /* merge_units */
namespace mu_func_00391B30 { extern "C" int* cHogFile_GetBlock_int(Arc_391B30* a, int i); } /* merge_units */
#define cHogFile_GetBlock_int mu_func_00391B30::cHogFile_GetBlock_int /* merge_units */

char* strrchr(const char* s, int c);
int strcmp(const char* a, const char* b);
int snd_BankLoad(const char* name, int flags);
void cMan_LipSyncLoad(Arc_391B30* a, const char* bank);
}

/* Registers every lip-sync track of the archive (members with the track extension): copies
 * the name, relocates the member's 15 offset words in place, then loads the sound bank. */
extern "C" void cMan_LipSyncLoad(Arc_391B30* a, const char* bank)
{
    int n; int* p; int i; int off; char* name;
    n = a->hdr->count;
    for (i = 0; i < n; i++) {
        char* ext;
        name = cHogFile_GetBlockName(a, i);
        ext = strrchr(name, '.');
        if (!ext) ext = name;
        off = 0;
        if (strcmp(ext, D_004BC420) == 0) {
            int* base;
            int k;
            strCpyPad(D_0053B370[D_0053B4B0], 15, name);
            D_0053B470.data[D_0053B4B0] = cHogFile_GetBlock_int(a, i);
            p = cHogFile_GetBlock_int(a, i);
            base = cHogFile_GetBlock_int(a, i);
            for (k = 0; k <= 21; k++) {
                off += *p++;
                D_0053B470.data[D_0053B4B0][k] = (int)(base + off);
            }
            D_0053B4B0++;
        }
    }
    D_0053B4B8 = snd_BankLoad(bank, 0);
}

/* cMan_EyeTracking: turns the gaze target (the looked-at object's position, else the stored
 * default) into the head frame, flattens it to the upper half, scales it and writes the
 * horizontal / vertical look amounts into the face blend channels. */
struct V_00391B30 {
    float x, y, z, w;
    V_00391B30& operator=(const V_00391B30& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M_00391B30 { V_00391B30 r[4]; };
class GazeObj {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual V_00391B30 GetPosition();
    int pad4[2];
    int serial;
};
struct GazeRig { char pad0[0x14]; unsigned char flag14; char pad15[3]; char nodes[0x10]; void* xform; };
struct GazeActor {
    char pad0[0x23F0];
    float weight[9];
    char pad2414[0x2BC1 - 0x2414];
    unsigned char nchan;
    unsigned char chan[9];
    char pad2BCB[0x2C04 - 0x2BCB];
    GazeRig* rig;
    char pad2C08[0x2D70 - 0x2C08];
    GazeObj* target;
    int targetId;
    char pad2D78[8];
    V_00391B30 gaze;
};
extern "C" {
void* cArray_cBone_opIndex_int(void* v, int i);
void* cBone_Xform(void* n);
M_00391B30* cXform_GetMatrix(void* x);
void cMatrix_GetTransformed(M_00391B30* out, M_00391B30* in, M_00391B30* m);
void cMatrix_ctor_cMatrixR(M_00391B30* d, M_00391B30* s);
void cMatrix_Copy_InvertRotTrans(M_00391B30* out, M_00391B30* in);
void cVector_Transform_cMatrixR(V_00391B30* v, M_00391B30* m);
void cMan_EyeTracking(GazeActor* a);
}
static inline void ToLocal(V_00391B30* d, M_00391B30* f) { M_00391B30 inv; cMatrix_Copy_InvertRotTrans(&inv, f); cVector_Transform_cMatrixR(d, &inv); }
/* weak-handle check (idiom of src/main/human/cHuman_ReceiveDamage.c) */
static inline int IsNullNV(void* p) { return (p != 0) ^ 1; }
static inline int DiffNV(int a, int b) { return a ^ b; }
static inline int SameNV(int a, int b) { return (unsigned)DiffNV(a, b) < 1; }
static inline bool Valid(GazeActor* a) { bool ok = true; if (!IsNullNV(a->target) && !SameNV(a->target->serial, a->targetId)) ok = false; return ok; }
static inline GazeObj* GetTarget(GazeActor* a) { return Valid(a) ? a->target : 0; }
static inline void Normalize3(V_00391B30* v)
{
    asm {
        lqc2 vf1, 0(v)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vrsqrt Q, vf0w, vf3w
        vwaitq
        vmulq.xyz vf1, vf1, Q
        sqc2 vf1, 0(v)
    }
}
static inline int IsZero3(V_00391B30* v)
{
    int k, f;
    unsigned char r = 0;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyz vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xE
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
static inline void Scale(V_00391B30* v, float s) { int t; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%1); mfc1 %0, %2; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(v), "f"(s) : "memory"); }

/* the first normalize goes through this wrapper: its dead xx is retail's duplicated addiu */
static inline void NormalizeW(V_00391B30* v) { void* xx = v; /* dead on purpose: retail keeps this addiu */ Normalize3(v); }
extern "C" void cMan_EyeTracking(GazeActor* a)
{
    V_00391B30 dir;
    M_00391B30 frame;
    GazeRig* r = a->rig;
    int n; int idx; int j;
    if (r->flag14) {
        M_00391B30* t = cXform_GetMatrix(cBone_Xform(cArray_cBone_opIndex_int(r->nodes, 14)));
        cMatrix_GetTransformed(&frame, t, cXform_GetMatrix(r->xform));
    } else {
        cMatrix_ctor_cMatrixR(&frame, cXform_GetMatrix(r->xform));
    }
    if (GetTarget(a)) {
        dir = GetTarget(a)->GetPosition();
    } else {
        dir = a->gaze;
    }
    ToLocal(&dir, &frame);
    NormalizeW(&dir);
    if (dir.y < 0.0f) {
        dir.y = 0.0f;
        if (!IsZero3(&dir)) Normalize3(&dir);
    }
    Scale(&dir, 1.5f);
    n = a->nchan;
    {
        float v = dir.x;
        idx = -1;
        if (v != 0.0f) {
            for (j = 0; j < n; j++) {
                unsigned char c = a->chan[j];
                if (c == 22 || c == 21) {
                    idx = j;
                    break;
                }
            }
            if (idx == -1) {
                idx = n;
                n++;
                if (n >= 9) return;
            }
            if (v > 0.0f) {
                if (v > 1.0f) v = 1.0f;
                a->weight[idx] = v;
                a->chan[idx] = 22;
            }
            if (v < 0.0f) {
                v = -v;
                if (v > 1.0f) v = 1.0f;
                a->weight[idx] = v;
                a->chan[idx] = 21;
            }
            a->nchan = n;
        }
    }
    {
        float v = dir.z;
        idx = -1;
        if (v != 0.0f) {
            for (j = 0; j < n; j++) {
                unsigned char c = a->chan[j];
                if (c == 19 || c == 20) {
                    idx = j;
                    break;
                }
            }
            if (idx == -1) {
                idx = n;
                n++;
                if (n >= 9) return;
            }
            if (v > 0.0f) {
                if (v > 1.0f) v = 1.0f;
                a->weight[idx] = v;
                a->chan[idx] = 19;
            }
            if (v < 0.0f) {
                v = -v;
                if (v > 1.0f) v = 1.0f;
                a->weight[idx] = v;
                a->chan[idx] = 20;
            }
            a->nchan = n;
        }
    }
}
#undef cHogFile_GetBlockName /* merge_units */
#undef cHogFile_GetBlock_int /* merge_units */
static inline void merge_flush_func_00391B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00391B30 */

/* merge_units: begin func_00392260 */
#pragma push /* merge_units */
#pragma cplusplus on

struct App92260 {
    __int128 q[0x44];
};

struct Self92260 {
    char pad[0x40];
    App92260 app;               /* 0x40 */
    char pad480[0x2C14 - 0x40 - sizeof(App92260)];
    App92260* saved;            /* 0x2C14 */
};

extern "C" {
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
namespace mu_func_00392260 { extern "C" void cMemMan_Deallocate(int pool, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_00392260::cMemMan_Deallocate /* merge_units */


#if 0 /* merge_units */
void cMan_GetTextureIDs(Self92260* self);
#endif /* merge_units */
namespace mu_func_00392260 { extern "C" void cMan_GetTextureIDs(Self92260* self); } /* merge_units */
#define cMan_GetTextureIDs mu_func_00392260::cMan_GetTextureIDs /* merge_units */


#if 0 /* merge_units */
void cMan_BuildMan(Self92260* self, int flag);
#endif /* merge_units */
namespace mu_func_00392260 { extern "C" void cMan_BuildMan(Self92260* self, int flag); } /* merge_units */
#define cMan_BuildMan mu_func_00392260::cMan_BuildMan /* merge_units */


#if 0 /* merge_units */
void cMan_FreeMan(Self92260* self);
#endif /* merge_units */
namespace mu_func_00392260 { extern "C" void cMan_FreeMan(Self92260* self); } /* merge_units */
#define cMan_FreeMan mu_func_00392260::cMan_FreeMan /* merge_units */

void operator_delete(void* p);
}

/* 16-byte block copy loop (lq/sq), as in cMan_RemoveCostume. */
static inline void QMove_392260(void* d0, void* s, int n0) {
    int n = n0; __int128 t; void* d = d0;
    asm {
        .set noreorder
    lp:
        lq t, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq t, -0x10(d)
        .set reorder
    }
}

extern "C" Self92260* cMan_dtor(Self92260* self, short flag)
{
    if (self) {
        App92260* s = self->saved;
        if (s) {
            QMove_392260(&self->app, s, 0x44);
            {
                App92260* p = self->saved;
                AllocGuard g;
                cMemMan_Deallocate(0, p, D_004BC310, REGION_KSEL(REGION_SEL(0x11F, 0x121), 0x121));
            }
            self->saved = 0;
            cMan_GetTextureIDs(self);
            cMan_BuildMan(self, 1);
        }
        cMan_FreeMan(self);
        if (flag > 0) operator_delete(self);
    }
    return self;
}
#undef cMemMan_Deallocate /* merge_units */
#undef cMan_GetTextureIDs /* merge_units */
#undef cMan_BuildMan /* merge_units */
#undef cMan_FreeMan /* merge_units */
static inline void merge_flush_func_00392260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00392260 */
