/*
 * SFOGame/Source/Loader: 13 files, 001C1440-001C29F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001C1440 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Loader.cc
 */

#include "types.h"
#include "Loader_types.h"

extern int std_list_deleter_voidPtr_insert(int** out, StdList* list, int** pos, int value);

/* list.push_back(value): insert before the sentinel. */
int cLList_cEnvSettingsPtr_PushBackActual(StdList* list, int value) {
    ListInsertArgs it;

    it.pos = &list->header;
    return std_list_deleter_voidPtr_insert(&it.result, list, &it.pos, value);
}
static inline void merge_flush_func_001C1440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C1440 */

/* merge_units: begin func_001C1470 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

#pragma cplusplus on
struct PopReader_1C1470 { int version; int size; unsigned int base; char* cur; };
struct Vec_1C1470 { float x, y, z; };
struct Buf_1C1470 { char b[0x24]; };
struct Loc_1C1470 { Vec_1C1470 v; int pad; Buf_1C1470 buf; };
struct Col_1C1470 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void Activate(int on);
};
extern "C" {
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C1470* r, int tag);
#endif /* merge_units */
int cPopulation_SeekBlock(void* reader, int tag); /* merge_units */
#define cPopulation_SeekBlock(a0, a1) (cPopulation_SeekBlock((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
Col_1C1470* nGobjManager_LookupGOBJ_int_int(int a, int b);
#endif /* merge_units */
void* nGobjManager_LookupGOBJ_int_int(int, int); /* merge_units */
#define nGobjManager_LookupGOBJ_int_int(a0, a1) ((Col_1C1470 *)nGobjManager_LookupGOBJ_int_int((a0), (a1))) /* merge_units */


void cTerrain_AddActivation(Col_1C1470* a, Col_1C1470* b, int c, Col_1C1470* d);
}
static inline void Align_1C1470(PopReader_1C1470* r)
{
    int mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
    if (mis)
        r->cur += 4 - mis;
}
static inline int ReadInt_1C1470(PopReader_1C1470* r)
{
    int v = *(int*)r->cur;
    r->cur += 4;
    return v;
}
static inline float ReadFloat_1C1470(PopReader_1C1470* r)
{
    float v = *(float*)r->cur;
    r->cur += 4;
    return v;
}
static inline void Copy_1C1470(void* d0, void* s0, int n0)
{
    int n = n0; void* d = d0; void* s = s0;
    asm {
        .set noreorder
        blez n, done
        andi $a0, s, 0xF
        andi $a1, d, 0xF
        or $a0, $a0, $a1
        andi $a1, n, 0xF
        or $a0, $a0, $a1
        nop
        bgtz $a0, bytes
        nop
    quads:
        lq $a1, 0(s)
        addiu d, d, 0x10
        addi n, n, -0x10
        addiu s, s, 0x10
        bgtz n, quads
        sq $a1, -0x10(d)
        b done
        nop
    bytes:
        lb $a1, 0(s)
        addiu d, d, 1
        addi n, n, -1
        addiu s, s, 1
        bgtz n, bytes
        sb $a1, -1(d)
        .set reorder
    done:
    }
}
extern "C" void cLoader_ProcessLightsActivation(void* a0, PopReader_1C1470* r)
{
    Align_1C1470(r);
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A544E50)) {
        int n = ReadInt_1C1470(r);
        int i = 0;
        for (; i < n; i++) {
            Loc_1C1470 L;
            int a = ReadInt_1C1470(r);
            int b = ReadInt_1C1470(r);
            int c = ReadInt_1C1470(r);
            int d = ReadInt_1C1470(r);
            if (c != -1 && d != -1) {
                Col_1C1470* o1 = nGobjManager_LookupGOBJ_int_int(a, b);
                Col_1C1470* o2 = nGobjManager_LookupGOBJ_int_int(c, d);
                if (o1)
                    o1->Activate(1);
                if (o2 && o1)
                    cTerrain_AddActivation(o2, o1, 1, o2);
            }
            Copy_1C1470((void*)&L.buf, r->cur, 0x24);
            r->cur += 0x24;
            L.v.x = *(float*)r->cur; r->cur += 4;
            L.v.y = *(float*)r->cur; r->cur += 4;
            L.v.z = *(float*)r->cur; r->cur += 4;
            r->cur += 4;
            r->cur += 4;
            r->cur += 1;
            Align_1C1470(r);
            if (r->version >= 0x3B) {
                r->cur += 1;
                Align_1C1470(r);
                r->cur += 1;
                Align_1C1470(r);
            }
            r->cur += 4;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C1470(void) {}
#undef cPopulation_SeekBlock /* merge_units */
#undef nGobjManager_LookupGOBJ_int_int /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C1470 */

/* merge_units: begin func_001C1770 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
struct PopReader_1C1770 { int version; int size; unsigned int base; char* cur; };
struct Light_1C1770 { void* vt; char pad[0x64]; };
extern "C" {
extern char D_0049EE88[];
extern char D_004DA0B0[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void nGobjManager_AddGOBJ(void* o);
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C1770* r, int tag);
#endif /* merge_units */
#define cPopulation_SeekBlock(a0, a1) (cPopulation_SeekBlock((void *)(a0), (a1))) /* merge_units */



void* cGameSceneLight_ctor(void* p, PopReader_1C1770* r);
void* cGameDirectionalLight_ctor(void* p, PopReader_1C1770* r);
void cGameLight_dtor(void* p, int f);
void cMachine_ShowLoadingScreen(void* a, char* name, int x);
void* GetMachine(void);
}
extern "C" void cLoader_LoadLights(void* a0, PopReader_1C1770* r)
{
    if (r->cur) {
        int mis;
        cMachine_ShowLoadingScreen(GetMachine(), "Initializing Lights...", 0);
        mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
        if (mis)
            r->cur += 4 - mis;
        if ((unsigned char)cPopulation_SeekBlock(r, 0x3A544E50)) {
            {
                int n;
                int i = 0;
                n = *(int*)r->cur;
                r->cur += 4;
                for (; i < n; i++) {
                    void* p;
                    {
                        AllocGuard g;
                        p = cMemMan_Allocate(0, 0x68, D_0049EE88, 0x441);
                    }
                    if (p)
                        p = cGameSceneLight_ctor(p, r);
                    nGobjManager_AddGOBJ(p);
                }
            }
            mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
            if (mis)
                r->cur += 4 - mis;
            if ((unsigned char)cPopulation_SeekBlock(r, 0x3A524944)) {
                int n;
                int i = 0;
                n = *(int*)r->cur;
                r->cur += 4;
                for (; i < n; i++) {
                    if (i < 4) {
                        void* p;
                        {
                            AllocGuard g;
                            p = cMemMan_Allocate(0, 0x68, D_0049EE88, 0x484);
                        }
                        if (p)
                            p = cGameDirectionalLight_ctor(p, r);
                        nGobjManager_AddGOBJ(p);
                    } else {
                        Light_1C1770 tmp;
                        cGameDirectionalLight_ctor(&tmp, r);
                        tmp.vt = D_004DA0B0;
                        cGameLight_dtor(&tmp, 0);
                    }
                }
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C1770(void) {}
#undef cPopulation_SeekBlock /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C1770 */

/* merge_units: begin func_001C1A20 */
#pragma push /* merge_units */
typedef struct G4PopReader {
    int unk0;
    int size;
    unsigned int base;
    int* cur;
} G4PopReader;
extern char g_LightMgr[];
extern void* GetMachine(void);
#if 0 /* merge_units */
extern void cMachine_ShowLoadingScreen(void* h, void* s, int f);
#endif /* merge_units */
#define cMachine_ShowLoadingScreen(a0, a1, a2) (cMachine_ShowLoadingScreen((a0), (char *)(a1), (a2))) /* merge_units */



#if 0 /* merge_units */
extern int cPopulation_SeekBlock(G4PopReader* r, int tag);
#endif /* merge_units */
#define cPopulation_SeekBlock(a0, a1) (cPopulation_SeekBlock((void *)(a0), (a1))) /* merge_units */



extern void cLightMan_AllocateLightSources(void* pool, int type, int count);
static inline void G4_Align(G4PopReader* r)
{
    int m = (unsigned long long)(unsigned int)r->cur % 4;
    if (m) {
        r->cur = (int*)((int)r->cur + (4 - m));
    }
}
void cLoader_PreAllocLights(void* level, G4PopReader* r)
{
    int n;
    if (r->cur == 0) {
        return;
    }
    cMachine_ShowLoadingScreen(GetMachine(), "Allocating Lights...", 0);
    G4_Align(r);
    if (!(unsigned char)cPopulation_SeekBlock(r, 0x3A544E50)) {
        return;
    }
    n = *r->cur;
    r->cur++;
    cLightMan_AllocateLightSources(g_LightMgr, 16, n);
    G4_Align(r);
    if (!(unsigned char)cPopulation_SeekBlock(r, 0x3A524944)) {
        return;
    }
    n = *r->cur;
    r->cur++;
    cLightMan_AllocateLightSources(g_LightMgr, 2, n);
    cLightMan_AllocateLightSources(g_LightMgr, 4, 0x18);
    cLightMan_AllocateLightSources(g_LightMgr, 1, 1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C1A20(void) {}
#undef cMachine_ShowLoadingScreen /* merge_units */
#undef cPopulation_SeekBlock /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C1A20 */

/* merge_units: begin func_001C1B60 */
#pragma push /* merge_units */
#pragma cplusplus on
struct PopReader_1C1B60 { int unk0; int size; unsigned int base; char* cur; };
struct Sky_1C1B60 { char pad[0x90]; int count; };
extern "C" {
extern char D_0048B2F8[];
extern char g_LevelDirName[];
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C1B60* r, int tag);
#endif /* merge_units */
#define cPopulation_SeekBlock(a0, a1) (cPopulation_SeekBlock((void *)(a0), (a1))) /* merge_units */



Sky_1C1B60* cGameSky_ctor(void* p, void* a, int arc, PopReader_1C1B60* r, int n);
int cHogList_Open(void* a, char* name, int b, int c);
}
extern "C" void cLoader_LoadSKY(void* a0, void* a1, PopReader_1C1B60* r, void* arc)
{
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A594B53)) {
        char name[128];
        int h;
        int n;
        cMachine_ShowLoadingScreen(GetMachine(), "Initializing Skybox...", 0);
        sprintf(name, "%s\\%s\\TEX.HOG", D_0048B2F8, g_LevelDirName, g_LevelDirName);
        h = cHogList_Open(arc, name, 0, 0);
        n = *(int*)r->cur;
        r->cur += 4;
        while (n) {
            Sky_1C1B60* p;
            {
                AllocGuard g;
                p = (Sky_1C1B60*)cMemMan_Allocate(0, 0x94, D_0049EE88, 0x3F3);
            }
            if (p)
                p = cGameSky_ctor(p, a1, h, r, n);
            nGobjManager_AddGOBJ(p);
            n -= p->count;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C1B60(void) {}
#undef cPopulation_SeekBlock /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C1B60 */

/* merge_units: begin func_001C1CE0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct PopReader_1C1CE0 { int unk0; int size; unsigned int base; char* cur; };
extern "C" {
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C1CE0* r, int tag);
#endif /* merge_units */
#define cPopulation_SeekBlock(a0, a1) (cPopulation_SeekBlock((void *)(a0), (a1))) /* merge_units */



void* cGameParticle_ctor_cPopulationR(void* p, PopReader_1C1CE0* r);
}
extern "C" void cLoader_LoadPARs(void* a0, PopReader_1C1CE0* r)
{
    cMachine_ShowLoadingScreen(GetMachine(), "Loading Particles...", 0);
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A524C50)) {
        int mis;
        mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
        if (mis)
            r->cur += 4 - mis;
        {
        int n;
        int i = 0;
        n = *(int*)r->cur;
        r->cur += 4;
        for (; i < n; i++) {
            void* p;
            {
                AllocGuard g;
                p = cMemMan_Allocate(0, 0x74, D_0049EE88, 0x3C9);
            }
            if (p)
                p = cGameParticle_ctor_cPopulationR(p, r);
            nGobjManager_AddGOBJ(p);
        }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C1CE0(void) {}
#undef cPopulation_SeekBlock /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C1CE0 */

/* merge_units: begin func_001C1E40 */
#pragma push /* merge_units */
extern int g_VisionFxMan;
extern int nSfxLoader_LoadEffects(char* root, int a1);
extern int cVisionFxMan_UpdateTxtrIds(int a0);

/* Call nSfxLoader_LoadEffects with the game data root and a2, then cVisionFxMan_UpdateTxtrIds on g_VisionFxMan. */
int cLoader_LoadEffects(int a0, int a1, int a2) {
    nSfxLoader_LoadEffects(D_0048B2F8, a2);
    return cVisionFxMan_UpdateTxtrIds(g_VisionFxMan);
}
static inline void merge_flush_func_001C1E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C1E40 */

/* merge_units: begin func_001C1E70 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "pop_reader.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "fileman_entry.h"
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on

struct NpcObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void SetActive(int on);
    char pad04[0x8];
    unsigned int flagsC;
    char pad10[0xC];
    void* reg;
    char pad20[0x38];
    int actorId;
    char pad5C[0x4];
    char sub60[0x40];
    char appearance[0x10];
};
struct NpcColor { char data[0x440]; };
struct BodyTbl { char pad[0xF8]; int tbl[1][4]; };
struct NetState { char pad[0x250]; unsigned char b250; };

extern "C" {
extern char D_0049F050[], D_0049F070[], D_0049F090[], D_0049F0A8[], D_0049F0B8[];
extern char D_0057124C[], D_005711B0[];
extern char g_Game[];
extern NetState* D_004FFC04;
extern unsigned char D_004FFBB2;
extern signed char D_00493A60;
extern NpcColor D_0055D510[];
extern int D_0055DE94;
extern BodyTbl g_AgentPartCache;
extern void* g_ActorList;
void cFileMan_EncodeFilename_charP_cHogFileR_bool(void* hog, char* name, int h, int b);
void cMan_LoadIRTextures(void* hog);
void cMan_ManInit(void);
NpcObj* cHuman_ctor_cPopulationR_eCharacterType_SKLP_cGeneratorParamsP(void* p, PopReader* r, int kind, NpcColor* color, int x);
void cGameSystem_SetPlayer(void* w, int id);
void nGobjManager_SetPlayer(NpcObj* o);
int SKL_FindSex(void* a);
void cMan_AddDisguise(void* a, int b);
#if 0 /* merge_units */
void cBaseObjList_Add(void* reg, NpcObj* o);
#endif /* merge_units */
void cBaseObjList_Add(void*, void*); /* merge_units */
#define cBaseObjList_Add(a0, a1) (cBaseObjList_Add((a0), (void *)(a1))) /* merge_units */

void Monster_MonsterPartMemory(void* a);
}

static inline void SkipStr(PopReader* r)
{
    while (*r->cur++)
        ;
}

static inline void Align(PopReader* r)
{
    int mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
    if (mis)
        r->cur += 4 - mis;
}

/* new cNPC(r, 1, &colors[D_00493A60]): the color index is read after the allocation */
static inline NpcObj* NewPlayer(PopReader* r)
{
    NpcObj* p;
    {
        AllocGuard g;
        p = (NpcObj*)cMemMan_Allocate(0, 0x35A0, D_0049EE88, 0x32A);
    }
    if (p)
        p = cHuman_ctor_cPopulationR_eCharacterType_SKLP_cGeneratorParamsP(p, r, 1, &D_0055D510[D_00493A60], 0);
    return p;
}

extern "C" void cLoader_LoadSKMs(void* unused, PopReader* r, void* arc)
{
    char thermal[128];
    char name[128];
    FileManEntry e;
    cFileMan_ctor_void(&e);
    cMachine_ShowLoadingScreen(GetMachine(), D_0049F050, 0);
    sprintf(thermal, D_0049F070, D_0048B2F8);
    sprintf(name, D_0049F090, D_0048B2F8);
    cFileMan_EncodeFilename_charP_cHogFileR_bool(D_0057124C, D_0049F0A8, cHogList_Open(arc, name, 1, 0), 1);
    cFileMan_EncodeFilename_charP_cHogFileR_bool(D_005711B0, D_0049F0B8, cHogList_Open(arc, thermal, 1, 0), 1);
    cMan_LoadIRTextures(D_005711B0);
    cMan_ManInit();
    if (!(unsigned char)cPopulation_SeekBlock(r, 0x3A43504E)) {
        cFileMan_dtor(&e, -1);
        return;
    }
    {
        int n;
        NpcObj* p;
        int i;
        n = *(int*)r->cur;
        r->cur += 4;
        for (i = 0; i < n; i++) {
            if (i == 0) {
                unsigned char local = D_004FFC04->b250;
                if (D_004FFBB2 == 0)
                    local = 1;
                if (!local) {
                    if (D_00493A60 == -1)
                        D_00493A60 = 0;
                    p = NewPlayer(r);
                } else {
                    {
                        AllocGuard g;
                        p = (NpcObj*)cMemMan_Allocate(0, 0x35A0, D_0049EE88, 0x32E);
                    }
                    if (p)
                        p = cHuman_ctor_cPopulationR_eCharacterType_SKLP_cGeneratorParamsP(p, r, 1, 0, 0);
                }
                cGameSystem_SetPlayer(g_Game, p->actorId);
                p->SetActive(1);
                nGobjManager_SetPlayer(p);
                if (D_0055DE94) {
                    int kind = SKL_FindSex(p->appearance);
                    int idx = ((p->flagsC & 0x7F000000) >> 24) - 1;
                    if (idx < 0)
                        idx = 0;
                    int v = g_AgentPartCache.tbl[kind][idx];
                    if (v)
                        cMan_AddDisguise(p->sub60, v);
                }
            } else {
                {
                    AllocGuard g;
                    p = (NpcObj*)cMemMan_Allocate(0, 0x35A0, D_0049EE88, 0x347);
                }
                if (p)
                    p = cHuman_ctor_cPopulationR_eCharacterType_SKLP_cGeneratorParamsP(p, r, 2, 0, 0);
            }
            void* reg = g_ActorList;
            p->reg = reg;
            cBaseObjList_Add(reg, p);
        }
    }
    if (!(unsigned char)cPopulation_SeekBlock(r, 0x3A4E4547)) {
        cFileMan_dtor(&e, -1);
        return;
    }
    {
        int n = *(int*)r->cur;
        r->cur += 4;
        for (int i = 0; i < n; i++) {
            r->cur += 8;
            SkipStr(r);
            Align(r);
            r->cur += 0x34;
            r->cur += 4;
            r->cur += 4;
            int cnt = *(int*)r->cur;
            r->cur += 4;
            r->cur += cnt / 2 * 8 + 0xC;
            if (r->unk0 >= 0x3E) {
                r->cur += 1;
                Align(r);
            }
            r->cur += 1;
            Align(r);
            if (r->unk0 >= 0x32)
                r->cur += 4;
            SkipStr(r);
            Align(r);
        }
    }
    Monster_MonsterPartMemory(&g_AgentPartCache);
    cFileMan_dtor(&e, -1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C1E70(void) {}
#undef cBaseObjList_Add /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C1E70 */

/* merge_units: begin func_001C24D0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct ActTerrain {
    char pad[0x4c];
    int kind;
};

extern "C" {
#if 0 /* merge_units */
void* GetMachine();
#endif /* merge_units */
#define GetMachine() (GetMachine()) /* merge_units */




#if 0 /* merge_units */
void cMachine_ShowLoadingScreen(void*, char*, int);
#endif /* merge_units */
#define cMachine_ShowLoadingScreen(a0, a1, a2) (cMachine_ShowLoadingScreen((a0), (char *)(a1), (a2))) /* merge_units */




#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, const char*, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (a1), (char *)(a2), (a3))) /* merge_units */




#if 0 /* merge_units */
ActTerrain* nGobjManager_LookupGOBJ_int_int(int, int);
#endif /* merge_units */
#define nGobjManager_LookupGOBJ_int_int(a0, a1) ((ActTerrain *)nGobjManager_LookupGOBJ_int_int((a0), (a1))) /* merge_units */


void cTerrain_InitializeActivation_cPopulationR(void*, PopReader*);
void cTerrain_InitializeActivation_cPopulationR_cArrayP(void*, PopReader*, LoaderOwnedVec*);
void std_vector_imp_cObjectId_reserve(void*, int);
void std_vector_imp_cObjectId_insert(void*, int*, int, int*);
#if 0 /* merge_units */
void std_vector_cObjectId_ctor_void(void*);
#endif /* merge_units */
Rel* std_vector_cObjectId_ctor_void(Rel* r); /* merge_units */
#define std_vector_cObjectId_ctor_void(a0) ((void)std_vector_cObjectId_ctor_void((Rel *)(a0))) /* merge_units */

void std_vector_deleter_cObjectId_clear(void*);
void* std_vector_deleter_cObjectId_dtor(void*, short);
extern char D_0049EE88[], D_0049F0D0[];
extern int D_004EE780;
}

static inline int ActRead(PopReader* r)
{
    int n = *(int*)r->cur;
    r->cur += 4;
    return n;
}

/* new KeyVector (owning) */
static inline LoaderOwnedVec* NewVec()
{
    LoaderOwnedVec* p;
    {
        AllocGuard g;
        p = (LoaderOwnedVec*)cMemMan_Allocate(0, 0x10, D_0049EE88, 0x2b0);
    }
    if (p) {
        std_vector_cObjectId_ctor_void(p);
        p->owns = 1;
    }
    return p;
}

static inline void Push(LoaderOwnedVec* v, int* k)
{
    std_vector_imp_cObjectId_insert(v, v->vec.data + v->vec.count, 1, k);
}

extern "C" void cLoader_LoadActivation(void* unused, PopReader* r)
{
    int key;
    cMachine_ShowLoadingScreen(GetMachine(), D_0049F0D0, 0);
    int mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
    if (mis)
        r->cur += 4 - mis;
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3a544341)) {
        int n = ActRead(r);
        for (int i = 0; i < n; i++) {
            int a = ActRead(r), b = ActRead(r);
            ActTerrain* t = nGobjManager_LookupGOBJ_int_int(a, b);
            if (t && t->kind == D_004EE780)
                cTerrain_InitializeActivation_cPopulationR(t, r);
            else {
                int count = ActRead(r);
                r->cur += count * 4;
            }
        }
    } else if ((unsigned char)cPopulation_SeekBlock(r, 0x3a4c4341)) {
        int n = ActRead(r);
        LoaderOwnedVec** lists;
        int bytes = n * 4;
        {
            AllocGuard g;
            lists = (LoaderOwnedVec**)cMemMan_Allocate(0, bytes, D_0049EE88, 0x2a8);
        }
        for (int i = 0; i < n; i++) {
            int count = ActRead(r);
            lists[i] = NewVec();
            std_vector_imp_cObjectId_reserve(lists[i], count / 2);
            for (int j = 0; j < count / 2; j++) {
                int a = ActRead(r), b = ActRead(r);
                key = b | (a << 16);
                Push(lists[i], &key);
            }
        }
        if ((unsigned char)cPopulation_SeekBlock(r, 0x3a4c4e49)) {
            int count = ActRead(r);
            for (int i = 0; i < count; i++) {
                int a = ActRead(r), b = ActRead(r), index = ActRead(r);
                ActTerrain* t = nGobjManager_LookupGOBJ_int_int(a, b);
                if (t && t->kind == D_004EE780)
                    cTerrain_InitializeActivation_cPopulationR_cArrayP(t, r, lists[index]);
            }
        }
        for (int i = 0; i < n; i++) {
            std_vector_deleter_cObjectId_clear(lists[i]);
            LoaderOwnedVec* p = lists[i];
            {
                AllocGuard g;
                if (p) {
                    if (p) {
                        if (p)
                            std_vector_deleter_cObjectId_dtor(p, 0);
                    }
                }
                cMemMan_Deallocate(0, p, D_0049EE88, 0x2e1);
            }
        }
        {
            AllocGuard g;
            cMemMan_Deallocate(0, lists, D_0049EE88, 0x2e4);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C24D0(void) {}
#undef GetMachine /* merge_units */
#undef cMachine_ShowLoadingScreen /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef nGobjManager_LookupGOBJ_int_int /* merge_units */
#undef std_vector_cObjectId_ctor_void /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C24D0 */

/* merge_units: begin func_001C29F0 */
#pragma push /* merge_units */
/* Zero-initialise a three-word vector. */
Rel* std_vector_cObjectId_ctor_void(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_001C29F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C29F0 */

/* merge_units: begin func_001C2A10 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop


typedef struct PopReader_1C2A10 { int unk0; int size; unsigned int base; char* cur; } PopReader_1C2A10;
#if 0 /* merge_units */
extern int cPopulation_SeekBlock(PopReader_1C2A10* r, int tag);
#endif /* merge_units */
#define cPopulation_SeekBlock(a0, a1) (cPopulation_SeekBlock((void *)(a0), (a1))) /* merge_units */

extern void cMachine_ShowLoadingScreen(void* a, char* name, int x);
extern void cBackpack_NewBackpack_cPopulationR(PopReader_1C2A10* r);
void cLoader_LoadWeaponCrates(void* a0, PopReader_1C2A10* r)
{
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A564E49)) {
        int n;
        int i;
        int mis;
        n = *(int*)r->cur;
        r->cur += 4;
        cMachine_ShowLoadingScreen(GetMachine(), "Loading Inventory defs...", 0);
        for (i = 0; i < n; i++)
            cBackpack_NewBackpack_cPopulationR(r);
        mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
        if (mis)
            r->cur += 4 - mis;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C2A10(void) {}
#undef cPopulation_SeekBlock /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C2A10 */

/* merge_units: begin func_001C2AE0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct PopReader_1C2AE0 { int version; int size; unsigned int base; char* cur; };
struct Ctl_1C2AE0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Refresh();
    char pad[0x3C];
    char region[0x10];
    unsigned char dirty;
};
struct Gen_1C2AE0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void Attach(int x);
    char pad[0x4C];
    Ctl_1C2AE0* ctl;
};
extern "C" {
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C2AE0* r, int tag);
#endif /* merge_units */
#define cPopulation_SeekBlock(a0, a1) (cPopulation_SeekBlock((void *)(a0), (a1))) /* merge_units */



Gen_1C2AE0* cGenerator_ctor(void* p, PopReader_1C2AE0* r);
void* nActivation_GetClosestTerrainPiece(void* region);
#if 0 /* merge_units */
void cTerrain_AddActivation(void* reg, Gen_1C2AE0* g, int a, int b);
#endif /* merge_units */
#define cTerrain_AddActivation(a0, a1, a2, a3) (cTerrain_AddActivation((Col_1C1470 *)(a0), (Col_1C1470 *)(a1), (a2), (Col_1C1470 *)(a3))) /* merge_units */

}
extern "C" void cLoader_LoadGenerators(void* a0, PopReader_1C2AE0* r)
{
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A4E4547)) {
        int n;
        int i;
        int mis;
        n = *(int*)r->cur;
        r->cur += 4;
        cMachine_ShowLoadingScreen(GetMachine(), "Loading Generator defs...", 0);
        for (i = 0; i < n; i++) {
            Gen_1C2AE0* p;
            {
                AllocGuard g;
                p = (Gen_1C2AE0*)cMemMan_Allocate(0, 0xD4, D_0049EE88, 0x250);
            }
            if (p)
                p = cGenerator_ctor(p, r);
            nGobjManager_AddGOBJ(p);
            if (r->version < 0x32) {
                Ctl_1C2AE0* c = p->ctl;
                void* reg;
                if (c->dirty)
                    c->Refresh();
                reg = nActivation_GetClosestTerrainPiece(c->region);
                if (reg)
                    cTerrain_AddActivation(reg, p, 1, 0);
                else
                    p->Attach(1);
            }
        }
        mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
        if (mis)
            r->cur += 4 - mis;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C2AE0(void) {}
#undef cPopulation_SeekBlock /* merge_units */
#undef cTerrain_AddActivation /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C2AE0 */

/* merge_units: begin func_001C2CB0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct PopReader_1C2CB0 { int version; int size; unsigned int base; char* cur; };
struct TerList_1C2CB0 { int a, b, c; unsigned char d; };
struct Ter_1C2CB0 { char pad[0x1C]; void* reg; };
struct Level_1C2CB0 { char pad[0xC]; TerList_1C2CB0* ters; };
extern "C" {
extern char D_0049F018[];
extern void* D_004FFD48;
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C2CB0* r, int tag);
#endif /* merge_units */
#define cPopulation_SeekBlock(a0, a1) (cPopulation_SeekBlock((void *)(a0), (a1))) /* merge_units */

void std_vector_cTerrainPtr_ctor(TerList_1C2CB0* l);
Ter_1C2CB0* cTerrain_ctor(void* p, PopReader_1C2CB0* r, void* a1, int h);
#if 0 /* merge_units */
void cBaseObjList_Add(void* reg, Ter_1C2CB0* t);
#endif /* merge_units */
#define cBaseObjList_Add(a0, a1) (cBaseObjList_Add((a0), (void *)(a1))) /* merge_units */

void std_vector_cTerrainPtr_push_back(TerList_1C2CB0* l, Ter_1C2CB0** item);
}
extern "C" void cLoader_LoadVUMs(Level_1C2CB0* l, void* a1, PopReader_1C2CB0* r, void* arc)
{
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A524554)) {
        Ter_1C2CB0* item[1];
        int n;
        char name[128];
        int h;
        TerList_1C2CB0* list;
        int i;
        int mis;
        n = *(int*)r->cur;
        r->cur += 4;
        cMachine_ShowLoadingScreen(GetMachine(), "Initializing Terrain Data...", 0);
        sprintf(name, D_0049F018, D_0048B2F8, g_LevelDirName, g_LevelDirName);
        h = cHogList_Open(arc, name, 0, 0);
        {
            AllocGuard g;
            list = (TerList_1C2CB0*)cMemMan_Allocate(0, 0x10, D_0049EE88, 0x230);
        }
        if (list) {
            std_vector_cTerrainPtr_ctor(list);
            list->d = 1;
        }
        l->ters = list;
        for (i = 0; i < n; i++) {
            Ter_1C2CB0* t;
            {
                AllocGuard g;
                t = (Ter_1C2CB0*)cMemMan_Allocate(0, 0x260, D_0049EE88, 0x233);
            }
            if (t)
                t = cTerrain_ctor(t, r, a1, h);
            item[0] = t;
            void* reg = D_004FFD48;
            t->reg = reg;
            cBaseObjList_Add(reg, t);
            std_vector_cTerrainPtr_push_back(l->ters, item);
        }
        mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
        if (mis)
            r->cur += 4 - mis;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C2CB0(void) {}
#undef cPopulation_SeekBlock /* merge_units */
#undef cBaseObjList_Add /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C2CB0 */
