/*
 * SFOGame/Source/Loader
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
namespace mu_func_001C1470 { extern "C" int cPopulation_SeekBlock(PopReader_1C1470* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C1470::cPopulation_SeekBlock /* merge_units */



#if 0 /* merge_units */
Col_1C1470* nGobjManager_LookupGOBJ_int_int(int a, int b);
#endif /* merge_units */
void* nGobjManager_LookupGOBJ_int_int(int, int); /* merge_units */
namespace mu_func_001C1470 { extern "C" Col_1C1470* nGobjManager_LookupGOBJ_int_int(int a, int b); } /* merge_units */
#define nGobjManager_LookupGOBJ_int_int mu_func_001C1470::nGobjManager_LookupGOBJ_int_int /* merge_units */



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
#undef cPopulation_SeekBlock /* merge_units */
#undef nGobjManager_LookupGOBJ_int_int /* merge_units */
static inline void merge_flush_func_001C1470(void) {} /* merge_units */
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
namespace mu_func_001C1770 { extern "C" int cPopulation_SeekBlock(PopReader_1C1770* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C1770::cPopulation_SeekBlock /* merge_units */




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
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C1770(void) {} /* merge_units */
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




#if 0 /* merge_units */
extern int cPopulation_SeekBlock(G4PopReader* r, int tag);
#endif /* merge_units */




extern void cLightMan_AllocateLightSources(void* pool, int type, int count);
static inline void G4_Align(G4PopReader* r)
{
    int m = (unsigned long long)(unsigned int)r->cur % 4;
    if (m) {
        r->cur = (int*)((int)r->cur + (4 - m));
    }
}
void cLoader_PreAllocLights(void* level, G4PopReader* r)
{ extern void cMachine_ShowLoadingScreen(void* h, void* s, int f); extern int cPopulation_SeekBlock(G4PopReader* r, int tag); /* merge_units */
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
static inline void merge_flush_func_001C1A20(void) {} /* merge_units */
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
namespace mu_func_001C1B60 { extern "C" int cPopulation_SeekBlock(PopReader_1C1B60* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C1B60::cPopulation_SeekBlock /* merge_units */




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
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C1B60(void) {} /* merge_units */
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
namespace mu_func_001C1CE0 { extern "C" int cPopulation_SeekBlock(PopReader_1C1CE0* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C1CE0::cPopulation_SeekBlock /* merge_units */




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
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C1CE0(void) {} /* merge_units */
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
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */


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
namespace mu_func_001C1E70 { extern "C" void cBaseObjList_Add(void* reg, NpcObj* o); } /* merge_units */
#define cBaseObjList_Add mu_func_001C1E70::cBaseObjList_Add /* merge_units */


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
#undef cBaseObjList_Add /* merge_units */
static inline void merge_flush_func_001C1E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C1E70 */

/* merge_units: begin func_001C24D0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001C24D0 { extern "C" int cMemMan_Deallocate(int, void*, char*, int); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Deallocate mu_func_001C24D0::cMemMan_Deallocate /* merge_units */
#pragma cplusplus on

struct ActTerrain {
    char pad[0x4c];
    int kind;
};

extern "C" {
void* GetMachine();




void cMachine_ShowLoadingScreen(void*, char*, int);




#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, const char*, int);
#endif /* merge_units */
namespace mu_func_001C24D0 { extern "C" void* cMemMan_Allocate(int, int, const char*, int); } /* merge_units */
#define cMemMan_Allocate mu_func_001C24D0::cMemMan_Allocate /* merge_units */





#if 0 /* merge_units */
ActTerrain* nGobjManager_LookupGOBJ_int_int(int, int);
#endif /* merge_units */
namespace mu_func_001C24D0 { extern "C" ActTerrain* nGobjManager_LookupGOBJ_int_int(int, int); } /* merge_units */
#define nGobjManager_LookupGOBJ_int_int mu_func_001C24D0::nGobjManager_LookupGOBJ_int_int /* merge_units */



void cTerrain_InitializeActivation_cPopulationR(void*, PopReader*);
void cTerrain_InitializeActivation_cPopulationR_cArrayP(void*, PopReader*, LoaderOwnedVec*);
void std_vector_imp_cObjectId_reserve(void*, int);
void std_vector_imp_cObjectId_insert(void*, int*, int, int*);
#if 0 /* merge_units */
void std_vector_cObjectId_ctor_void(void*);
#endif /* merge_units */
Rel* std_vector_cObjectId_ctor_void(Rel* r); /* merge_units */
namespace mu_func_001C24D0 { extern "C" void std_vector_cObjectId_ctor_void(void*); } /* merge_units */
#define std_vector_cObjectId_ctor_void mu_func_001C24D0::std_vector_cObjectId_ctor_void /* merge_units */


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
#undef cMemMan_Deallocate /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef nGobjManager_LookupGOBJ_int_int /* merge_units */
#undef std_vector_cObjectId_ctor_void /* merge_units */
static inline void merge_flush_func_001C24D0(void) {} /* merge_units */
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


extern void cMachine_ShowLoadingScreen(void* a, char* name, int x);
extern void cBackpack_NewBackpack_cPopulationR(PopReader_1C2A10* r);
void cLoader_LoadWeaponCrates(void* a0, PopReader_1C2A10* r)
{ extern int cPopulation_SeekBlock(PopReader_1C2A10* r, int tag); /* merge_units */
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
static inline void merge_flush_func_001C2A10(void) {} /* merge_units */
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
namespace mu_func_001C2AE0 { extern "C" int cPopulation_SeekBlock(PopReader_1C2AE0* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C2AE0::cPopulation_SeekBlock /* merge_units */




Gen_1C2AE0* cGenerator_ctor(void* p, PopReader_1C2AE0* r);
void* nActivation_GetClosestTerrainPiece(void* region);
#if 0 /* merge_units */
void cTerrain_AddActivation(void* reg, Gen_1C2AE0* g, int a, int b);
#endif /* merge_units */
namespace mu_func_001C2AE0 { extern "C" void cTerrain_AddActivation(void* reg, Gen_1C2AE0* g, int a, int b); } /* merge_units */
#define cTerrain_AddActivation mu_func_001C2AE0::cTerrain_AddActivation /* merge_units */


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
#undef cPopulation_SeekBlock /* merge_units */
#undef cTerrain_AddActivation /* merge_units */
static inline void merge_flush_func_001C2AE0(void) {} /* merge_units */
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
namespace mu_func_001C2CB0 { extern "C" int cPopulation_SeekBlock(PopReader_1C2CB0* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C2CB0::cPopulation_SeekBlock /* merge_units */


#if 0 /* merge_units */
void std_vector_cTerrainPtr_ctor(TerList_1C2CB0* l);
#endif /* merge_units */
Rel* std_vector_cTerrainPtr_ctor(Rel* r); /* merge_units */
namespace mu_func_001C2CB0 { extern "C" void std_vector_cTerrainPtr_ctor(TerList_1C2CB0* l); } /* merge_units */
#define std_vector_cTerrainPtr_ctor mu_func_001C2CB0::std_vector_cTerrainPtr_ctor /* merge_units */

Ter_1C2CB0* cTerrain_ctor(void* p, PopReader_1C2CB0* r, void* a1, int h);
#if 0 /* merge_units */
void cBaseObjList_Add(void* reg, Ter_1C2CB0* t);
#endif /* merge_units */
namespace mu_func_001C2CB0 { extern "C" void cBaseObjList_Add(void* reg, Ter_1C2CB0* t); } /* merge_units */
#define cBaseObjList_Add mu_func_001C2CB0::cBaseObjList_Add /* merge_units */


#if 0 /* merge_units */
void std_vector_cTerrainPtr_push_back(TerList_1C2CB0* l, Ter_1C2CB0** item);
#endif /* merge_units */
int std_vector_cTerrainPtr_push_back(PtrVec* v, int value); /* merge_units */
namespace mu_func_001C2CB0 { extern "C" void std_vector_cTerrainPtr_push_back(TerList_1C2CB0* l, Ter_1C2CB0** item); } /* merge_units */
#define std_vector_cTerrainPtr_push_back mu_func_001C2CB0::std_vector_cTerrainPtr_push_back /* merge_units */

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
#undef cPopulation_SeekBlock /* merge_units */
#undef std_vector_cTerrainPtr_ctor /* merge_units */
#undef cBaseObjList_Add /* merge_units */
#undef std_vector_cTerrainPtr_push_back /* merge_units */
static inline void merge_flush_func_001C2CB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C2CB0 */

/*
 * SFOGame/Source/Loader: 24 files, 001C2F20-001C3C30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001C2F20 */
#pragma push /* merge_units */
extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* v.push_back(value): insert one copy at end(). */
int std_vector_cTerrainPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}

/* Zero-initialise a three-word vector. */
Rel* std_vector_cTerrainPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_001C2F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C2F20 */

/* merge_units: begin func_001C2F60 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cTerrainPtr_1_dtor)
static inline void merge_flush_func_001C2F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C2F60 */

/* merge_units: begin func_001C3050 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cLoader_LoadNILights(int a0, int a1);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct PopReader_1C30A0; /* merge_units */
#pragma pop /* merge_units */
int cLoader_LoadNILights(void* a0, struct PopReader_1C30A0* r); /* merge_units */



#if 0 /* merge_units */
extern int cLoader_LoadNIObjs(int a0, int a1, int a2);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct PopReader_1C3210; /* merge_units */
#pragma pop /* merge_units */
int cLoader_LoadNIObjs(void* a0, struct PopReader_1C3210* r, void* x); /* merge_units */




/* Initialise NI event lights, then NI event objects. */
int cLoader_LoadNIEvents(int a0, int a1, int a2) { extern int cLoader_LoadNILights(int a0, int a1); extern int cLoader_LoadNIObjs(int a0, int a1, int a2); /* merge_units */
    cLoader_LoadNILights(a0, a1);
    return cLoader_LoadNIObjs(a0, a1, a2);
}
static inline void merge_flush_func_001C3050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C3050 */

/* merge_units: begin func_001C30A0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on
struct PopReader_1C30A0 { int unk0; int size; unsigned int base; char* cur; };
extern "C" {
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C30A0* r, int tag);
#endif /* merge_units */
namespace mu_func_001C30A0 { extern "C" int cPopulation_SeekBlock(PopReader_1C30A0* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C30A0::cPopulation_SeekBlock /* merge_units */




void* cNIEventLight_ctor(void* p, PopReader_1C30A0* r);
}
extern "C" int cLoader_LoadNILights(void* a0, PopReader_1C30A0* r)
{
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A4C494E)) {
        int n;
        n = *(int*)r->cur;
        r->cur += 4;
        if (n) {
            int i;
            int mis;
            cMachine_ShowLoadingScreen(GetMachine(), "Initializing NI Event Lights...", 0);
            for (i = 0; i < n; i++) {
                void* p;
                {
                    AllocGuard g;
                    p = cMemMan_Allocate(0, 0x1B0, D_0049EE88, 0x1FE);
                }
                if (p)
                    p = cNIEventLight_ctor(p, r);
                nGobjManager_AddGOBJ(p);
            }
            mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
            if (mis)
                r->cur += 4 - mis;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C30A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C30A0 */

/* merge_units: begin func_001C3210 */
#pragma push /* merge_units */
#pragma cplusplus on
struct PopReader_1C3210 { int unk0; int size; unsigned int base; char* cur; };
extern "C" {
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C3210* r, int tag);
#endif /* merge_units */
namespace mu_func_001C3210 { extern "C" int cPopulation_SeekBlock(PopReader_1C3210* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C3210::cPopulation_SeekBlock /* merge_units */





void* cNIEventOBJ_ctor(void* p, void* x, PopReader_1C3210* r);
void cNIEventFXTrack_LoadStringTable(PopReader_1C3210* r);
}
extern "C" int cLoader_LoadNIObjs(void* a0, PopReader_1C3210* r, void* x)
{
    cNIEventFXTrack_LoadStringTable(r);
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A45494E)) {
        int n;
        n = *(int*)r->cur;
        r->cur += 4;
        if (n) {
            int i;
            int mis;
            cMachine_ShowLoadingScreen(GetMachine(), "Initializing NI Event Objects...", 0);
            for (i = 0; i < n; i++) {
                void* p;
                {
                    AllocGuard g;
                    p = cMemMan_Allocate(0, 0x1C0, D_0049EE88, 0x1DE);
                }
                if (p)
                    p = cNIEventOBJ_ctor(p, x, r);
                nGobjManager_AddGOBJ(p);
            }
            mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
            if (mis)
                r->cur += 4 - mis;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C3210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C3210 */

/* merge_units: begin func_001C3390 */
#pragma push /* merge_units */
#pragma cplusplus on
struct PopReader_1C3390 { int unk0; int size; unsigned int base; char* cur; };
extern "C" {
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C3390* r, int tag);
#endif /* merge_units */
namespace mu_func_001C3390 { extern "C" int cPopulation_SeekBlock(PopReader_1C3390* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C3390::cPopulation_SeekBlock /* merge_units */





void* cSoundGOBJ_ctor(void* p, PopReader_1C3390* r, int flag);
}
extern "C" void cLoader_LoadSoundGOBJs(void* a0, PopReader_1C3390* r)
{
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A444E53)) {
        int n;
        n = *(int*)r->cur;
        r->cur += 4;
        if (n) {
            int i;
            int mis;
            cMachine_ShowLoadingScreen(GetMachine(), "Initializing SoundGOBJs...", 0);
            for (i = 0; i < n; i++) {
                int kind;
                void* p;
                kind = *(int*)r->cur;
                r->cur += 4;
                {
                    AllocGuard g;
                    p = cMemMan_Allocate(0, 0x200, D_0049EE88, 0x1BB);
                }
                if (p)
                    p = cSoundGOBJ_ctor(p, r, kind != 1);
                nGobjManager_AddGOBJ(p);
            }
            mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
            if (mis)
                r->cur += 4 - mis;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C3390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C3390 */

/* merge_units: begin func_001C3510 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cLoader_LoadGOBJs: reads the "GOB:" block of a pop file and creates one game
 * object per record (kind 1/4 generic, 2 path, 3 lift, 5 interact, 6 kind-6
 * GOBJ), registering each; same reader/allocator shape as cLoader_LoadHotboxes. */
struct PopReader_3510 { int version; int size; unsigned int base; char* cur; };
extern "C" {
void* cMemMan_Allocate(int heap, int size, char* file, int line);


void cMachine_ShowLoadingScreen(void* app, char* text, int n);


#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_3510* r, int tag);
#endif /* merge_units */
namespace mu_func_001C3510 { extern "C" int cPopulation_SeekBlock(PopReader_3510* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C3510::cPopulation_SeekBlock /* merge_units */




void nGobjManager_AddGOBJ(void* p);


void* cGameGOBJ_ctor(void* p, int h, PopReader_3510* r, int kind);
void* cPathedGOBJ_ctor(void* p, int h, PopReader_3510* r);
void* cElevatorGOBJ_ctor(void* p, int h, PopReader_3510* r);
void* cFacingGOBJ_ctor(void* p, int h, PopReader_3510* r);
void* cInteractGOBJ_ctor(void* p, int h, PopReader_3510* r);
}

static inline void* GAlloc(int size, int line)
{
    void* p;
    {
        AllocGuard g;
        p = cMemMan_Allocate(0, size, D_0049EE88, line);
    }
    return p;
}

extern "C" void cLoader_LoadGOBJs(void* l, PopReader_3510* r, int h)
{
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A424F47)) {
        int n;
        int i;
        int mis;
        n = *(int*)r->cur;
        r->cur += 4;
        if (n) {
            cMachine_ShowLoadingScreen(GetMachine(), "Initializing GOBJs...", 0);
            for (i = 0; i < n; i++) {
                int type = *(int*)r->cur;
                void* p;
                r->cur += 4;
                switch (type) {
                case 1:
                case 4:
                    {
                        void* t = GAlloc(0x94, 0x17F);
                        if (t)
                            t = cGameGOBJ_ctor(t, h, r, type);
                        p = t;
                    }
                    break;
                case 2:
                    {
                        void* t = GAlloc(0xE8, 0x183);
                        if (t)
                            t = cPathedGOBJ_ctor(t, h, r);
                        p = t;
                    }
                    break;
                case 3:
                    {
                        void* t = GAlloc(0x7A0, 0x187);
                        if (t)
                            t = cElevatorGOBJ_ctor(t, h, r);
                        p = t;
                    }
                    break;
                case 6:
                    {
                        void* t = GAlloc(0x94, 0x18B);
                        if (t)
                            t = cFacingGOBJ_ctor(t, h, r);
                        p = t;
                    }
                    break;
                case 5:
                    {
                        void* t = GAlloc(0xC0, 0x18F);
                        if (t)
                            t = cInteractGOBJ_ctor(t, h, r);
                        p = t;
                    }
                    break;
                default:
                    return;
                }
                nGobjManager_AddGOBJ(p);
            }
            mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
            if (mis)
                r->cur += 4 - mis;
        }
    }
}
#undef cPopulation_SeekBlock /* merge_units */
static inline void merge_flush_func_001C3510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C3510 */

/* merge_units: begin func_001C3940 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */


typedef struct PopReader_1C3940 { int unk0; int size; unsigned int base; char* cur; } PopReader_1C3940;
extern char D_0049F030[];
extern int cHogList_Open(void* a, char* name, int b, int c);
#if 0 /* merge_units */
extern void cLoader_LoadVUMs(void* l, void* a1, PopReader_1C3940* r, void* arc);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cLoader_LoadActivation(void* l, PopReader_1C3940* r);
#endif /* merge_units */

extern void cLoader_LoadNodes(void* l, PopReader_1C3940* r);
#if 0 /* merge_units */
extern void cLoader_LoadSoundGOBJs(void* l, PopReader_1C3940* r, void* arc);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cLoader_LoadGOBJs(void* l, PopReader_1C3940* r, int h);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cLoader_LoadSKMs(void* l, PopReader_1C3940* r, void* arc);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cLoader_LoadPARs(void* l, PopReader_1C3940* r, void* arc);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cLoader_LoadSKY(void* l, void* a1, PopReader_1C3940* r, void* arc);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cLoader_LoadNIEvents(void* l, PopReader_1C3940* r, int h);
#endif /* merge_units */


void cLoader_LoadModels(void* l, void* a1, PopReader_1C3940* r, void* arc)
{ extern void cLoader_LoadVUMs(void* l, void* a1, PopReader_1C3940* r, void* arc); extern void cLoader_LoadActivation(void* l, PopReader_1C3940* r); extern void cLoader_LoadSoundGOBJs(void* l, PopReader_1C3940* r, void* arc); extern void cLoader_LoadGOBJs(void* l, PopReader_1C3940* r, int h); extern void cLoader_LoadSKMs(void* l, PopReader_1C3940* r, void* arc); extern void cLoader_LoadPARs(void* l, PopReader_1C3940* r, void* arc); extern void cLoader_LoadSKY(void* l, void* a1, PopReader_1C3940* r, void* arc); extern void cLoader_LoadNIEvents(void* l, PopReader_1C3940* r, int h); /* merge_units */
    if (r->cur) {
        char name[128];
        int h;
        int mis;
        sprintf(name, "%s\\%s\\OBJECTS.HOG", D_0048B2F8, g_LevelDirName, g_LevelDirName);
        h = cHogList_Open(arc, name, 1, 0);
        cMachine_ShowLoadingScreen(GetMachine(), "Initializing Terrain and GOBJ's...", 0);
        cLoader_LoadVUMs(l, a1, r, arc);
        cLoader_LoadActivation(l, r);
        cLoader_LoadNodes(l, r);
        cLoader_LoadSoundGOBJs(l, r, arc);
        cLoader_LoadGOBJs(l, r, h);
        cMachine_ShowLoadingScreen(GetMachine(), "Loading Character Models...", 0);
        cLoader_LoadSKMs(l, r, arc);
        cMachine_ShowLoadingScreen(GetMachine(), D_0049F030, 0);
        cLoader_LoadPARs(l, r, arc);
        mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
        if (mis)
            r->cur += 4 - mis;
        cMachine_ShowLoadingScreen(GetMachine(), "Loading Skybox...", 0);
        cLoader_LoadSKY(l, a1, r, arc);
        cLoader_LoadNIEvents(l, r, h);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C3940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C3940 */

/* merge_units: begin func_001C3B00 */
#pragma push /* merge_units */
typedef struct Vec_1C3B00 { int cap; int count; void** data; } Vec_1C3B00;
typedef struct Obj_1C3B00 { char pad[0x10]; Vec_1C3B00* vec; } Obj_1C3B00;
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;
extern void Alloc_Lock(int n);
extern void EnableIntc(int n);
#if 0 /* merge_units */
extern void** std_vector_charPtr_back(Vec_1C3B00* v);
#endif /* merge_units */
int * std_vector_charPtr_back(); /* merge_units */
#define std_vector_charPtr_back(...) ((void * *)std_vector_charPtr_back(__VA_ARGS__)) /* merge_units */


extern void cTimerDisable_ctor(int* g);
extern void cTimerDisable_dtor(int* g, int f);
extern void cArray_charPtr_dtor_void(Vec_1C3B00* v, int f);
void cLoader_DeallocateAllAnimationBuffers(Obj_1C3B00* o)
{ extern int cMemMan_Deallocate(); /* merge_units */
    Vec_1C3B00* v = o->vec;
    if (v) {
        int g[2];
        while (v->count) {
            void* p = *std_vector_charPtr_back(v);
            if (g_ProfileLockEnabled)
                Alloc_Lock(9);
            g_ProfileLockDepth++;
            cMemMan_Deallocate(0, p, D_0049EE88, 0x10D);
            if (g_ProfileLockEnabled)
                EnableIntc(9);
            g_ProfileLockDepth--;
            o->vec->count--;
            v = o->vec;
        }
        cTimerDisable_ctor(g);
        cArray_charPtr_dtor_void(v, -1);
        cMemMan_Deallocate(0, v, D_0049EE88, 0x111);
        cTimerDisable_dtor(g, -1);
        o->vec = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_charPtr_back /* merge_units */
static inline void merge_flush_func_001C3B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C3B00 */

/* merge_units: begin func_001C3C30 */
#pragma push /* merge_units */
/* v.back(): address of the last element. */
int* std_vector_charPtr_back(PtrVec* v) {
    return v->data + v->count - 1;
}
static inline void merge_flush_func_001C3C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C3C30 */

/* merge_units: begin func_001C3C50 */
#pragma push /* merge_units */
#pragma cplusplus on
/* load a file member into a fresh buffer and hand it to the owner's buffer list (creating the list on first use) */
struct Buf_3C50 { char* p; };
typedef struct File_3C50 { int a; char name[1]; } File_3C50;
struct List_3C50 { char pad[0xC]; unsigned char owned; };
typedef struct Self_3C50 { char pad[0x10]; List_3C50* list; } Self_3C50;
extern "C" {
int cFileMan_Open(File_3C50* f);
int cFileMan_GetSize(File_3C50* f);
int cFileMan_Read_charPP_int(File_3C50* f, char** buf, int size);
void cFileMan_Close(File_3C50* f);
void* cMemMan_Allocate(int a, int size, char* file, int line);
void std_vector_charPtr_ctor_void(List_3C50* l);
void std_vector_charPtr_push_back_charPR(List_3C50* list, Buf_3C50* buf);
#if 0 /* merge_units */
extern char D_0049EE88;
#endif /* merge_units */
#define D_0049EE88 (*(char*)&D_0049EE88) /* merge_units */


char* cLoader_AllocateAndFillAnimationBuffer(Self_3C50* self, File_3C50* f);
}
static inline void MemCopy_3C50(void* dst, void* src, int n0)
{
    int n = n0;
    int t;
    int m;
    asm {
        .set noreorder
        blez n, done
        andi m, src, 0xF
        andi t, dst, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
        nop
    quads:
        lq t, 0(src)
        addiu dst, dst, 0x10
        addi n, n, -0x10
        addiu src, src, 0x10
        bgtz n, quads
        sq t, -0x10(dst)
        b done
        nop
    bytes:
        lb t, 0(src)
        addiu dst, dst, 1
        addi n, n, -1
        addiu src, src, 1
        bgtz n, bytes
        sb t, -1(dst)
    done:
        .set reorder
    }
}
char* cLoader_AllocateAndFillAnimationBuffer(Self_3C50* self, File_3C50* f)
{
    Buf_3C50 buf;
    Buf_3C50 tmp;
    int size;
    int r;
    r = cFileMan_Open(f);
    if (!(r & 0xFF)) {
        size = cFileMan_GetSize(f);
        { char* p; { AllocGuard g; p = (char*)cMemMan_Allocate(0, size, &D_0049EE88, 0xDB); } buf.p = p; }
        if (buf.p) {
            tmp = buf;
            r = cFileMan_Read_charPP_int(f, &tmp.p, size);
            cFileMan_Close(f);
            if (!(r & 0xFF)) {
                { char* dst; char* src = tmp.p; dst = buf.p; if (src != dst) MemCopy_3C50(dst, src, size); }
                if (!self->list) {
                    List_3C50* l;
                    { AllocGuard g; l = (List_3C50*)cMemMan_Allocate(0, 0x10, &D_0049EE88, 0xF1); }
                    if (l) { std_vector_charPtr_ctor_void(l); l->owned = 1; }
                    self->list = l;
                }
                std_vector_charPtr_push_back_charPR(self->list, &buf);
            }
        }
    }
    if (r & 0xFF) buf.p = 0;
    return buf.p;
}
#undef D_0049EE88 /* merge_units */
static inline void merge_flush_func_001C3C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C3C50 */

/* merge_units: begin func_001C3E90 */
#pragma push /* merge_units */
#include "canonical_key_copy.h"

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */




typedef struct { char c[0x30]; } __attribute__((aligned(16))) Key_1C3E90;
typedef struct Map_1C3E90 { char pad[0x24]; int tree; } Map_1C3E90;
typedef struct Val_1C3E90 { char pad[0xC]; Map_1C3E90* second; } Val_1C3E90;
typedef struct Node_1C3E90 { char pad[0xC]; Val_1C3E90 v; } Node_1C3E90;
typedef struct It_1C3E90 { Node_1C3E90* n; } It_1C3E90;
extern char D_004FFBC0[];
extern void std_tree_pair_cString_value_compare_begin(It_1C3E90* out, void* tree);
extern void std_tree_pair_cString_value_compare_end(It_1C3E90* out, int tree);
extern void std_red_black_tree_1_increment(It_1C3E90* it);
extern void cAssocArray_cString16N_3_int_Find(It_1C3E90* out, int* tree, Key_1C3E90* key);
extern void cAssocArray_cString16N_3_int_End(It_1C3E90* out, int* tree);
extern int cAssocArray_cString16N_3_int_ConstIterator_opNe(It_1C3E90* a, It_1C3E90* b);
static inline unsigned char EqB_1C3E90(void* a, void* b) { return a == b; }
static inline int Eq_1C3E90(void* a, void* b) { return a == b; }
#pragma push
#pragma opt_common_subs off
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_propagation off
unsigned char SkaRegistry_AllModelsHaveKey(void* mgr, char* name)
{
    It_1C3E90 it;
    It_1C3E90 end;
    It_1C3E90 b;
    It_1C3E90 e;
    It_1C3E90 f;
    It_1C3E90 g;
    Key_1C3E90 key;
    unsigned char ok = 1;
    std_tree_pair_cString_value_compare_begin(&b, D_004FFBC0);
    it.n = b.n;
    std_tree_pair_cString_value_compare_end(&e, (int)D_004FFBC0);
    end.n = e.n;
    while ((Eq_1C3E90(it.n, end.n) != 0) ^ 1) {
        Val_1C3E90* v = &it.n->v;
        Map_1C3E90** pm = &v->second;
        Map_1C3E90* m;
        CANONICAL_KEY_INIT_IX(key.c, name)
        m = *pm;
        cAssocArray_cString16N_3_int_Find(&f, &m->tree, &key);
        cAssocArray_cString16N_3_int_End(&g, &m->tree);
        if (!cAssocArray_cString16N_3_int_ConstIterator_opNe(&f, &g)) { ok = 0; break; }
        std_red_black_tree_1_increment(&it);
    }
    return ok;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C3E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C3E90 */

/* merge_units: begin func_001C4000 */
#pragma push /* merge_units */
typedef struct It_1C4000 { int* p; } It_1C4000;
typedef struct Vec_1C4000 { int cap; int count; int* data; } Vec_1C4000;
typedef struct Obj_1C4000 { char pad[0xC]; Vec_1C4000* vec; } Obj_1C4000;



#if 0 /* merge_units */
extern int* std_vector_imp_cTerrainPtr_1_begin(Vec_1C4000* v);
#endif /* merge_units */
int * std_vector_imp_cTerrainPtr_1_begin(); /* merge_units */




#if 0 /* merge_units */
extern int* std_vector_imp_cTerrainPtr_1_end(Vec_1C4000* v);
#endif /* merge_units */
int * std_vector_imp_cTerrainPtr_1_end(); /* merge_units */




#if 0 /* merge_units */
extern void std_vector_cTerrainPtr_pointer2iterator(It_1C4000* out, Vec_1C4000* v, int** src);
#endif /* merge_units */
void std_vector_cTerrainPtr_pointer2iterator(); /* merge_units */




extern void cTerrain_FinalizeActivation(int id);
#if 0 /* merge_units */
extern void cArray_cTerrainPtr_dtor(Vec_1C4000* v, int f);
#endif /* merge_units */
void* cArray_cTerrainPtr_dtor(void* self, short deleteFlag); /* merge_units */




void cLoader_FinalizeActivation(Obj_1C4000* o)
{ extern int cMemMan_Deallocate(); extern void cArray_cTerrainPtr_dtor(Vec_1C4000* v, int f); /* merge_units */
    It_1C4000 it;
    It_1C4000 end;
    int* tb;
    int* te;
    int g[1];
    Vec_1C4000* v;
    int* p;
    int* e;
    v = o->vec;
    tb = std_vector_imp_cTerrainPtr_1_begin(v);
    std_vector_cTerrainPtr_pointer2iterator(&it, v, &tb);
    v = o->vec;
    p = it.p;
    te = std_vector_imp_cTerrainPtr_1_end(v);
    std_vector_cTerrainPtr_pointer2iterator(&end, v, &te);
    e = end.p;
    if ((p == *(int* volatile*)&end.p) ^ 1) {
        do {
            cTerrain_FinalizeActivation(*p++);
        } while ((p == e) ^ 1);
    }
    v = o->vec;
    cTimerDisable_ctor(g);
    cArray_cTerrainPtr_dtor(v, -1);
    cMemMan_Deallocate(0, v, D_0049EE88, 0xAC);
    cTimerDisable_dtor(g, -1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C4000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4000 */

/* merge_units: begin func_001C40F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"
DEFINE_BASE_DTOR_CHAIN(cArray_cTerrainPtr_dtor, std_vector_imp_cTerrainPtr_1_dtor)
static inline void merge_flush_func_001C40F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C40F0 */

/* merge_units: begin func_001C4150 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Loader.cc: pointer-vector helpers.
 */


/* End pointer. */
int* std_vector_imp_cTerrainPtr_1_end(PtrVec* v) {
    return v->data + v->count;
}

/* Copy an iterator. */
void std_vector_cTerrainPtr_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

/* Data pointer. */
int* std_vector_imp_cTerrainPtr_1_begin(PtrVec* v) {
    return v->data;
}
static inline void merge_flush_func_001C4150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4150 */

/* merge_units: begin func_001C4190 */
#pragma push /* merge_units */
typedef struct Pop_1C4190 { int w[8]; } Pop_1C4190;
#if 0 /* merge_units */
extern int sprintf(char* buf, const char* fmt, ...);
#endif /* merge_units */


extern void cPopulation_ctor(Pop_1C4190* p, char* name, int h);
extern void cGameSystem_LoadWeaponDB(void* w, Pop_1C4190* p, void* arc);
#if 0 /* merge_units */
extern void cLoader_PreAllocLights(void* l, Pop_1C4190* p);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cLoader_LoadLights(void* l, Pop_1C4190* p);
#endif /* merge_units */

extern void cLoader_LoadCameras(void* l, Pop_1C4190* p);
#if 0 /* merge_units */
extern void cLoader_LoadEffects(void* l, Pop_1C4190* p, void* arc);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cLoader_LoadModels(void* l, int h, Pop_1C4190* p, void* arc);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cLoader_ProcessLightsActivation(void* l, Pop_1C4190* p);
#endif /* merge_units */

extern void cLoader_LoadEnvSettings(void* l, Pop_1C4190* p);
#if 0 /* merge_units */
extern void cLoader_LoadGenerators(void* l, Pop_1C4190* p);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cLoader_LoadWeaponCrates(void* l, Pop_1C4190* p);
#endif /* merge_units */

extern void cMemMan_DisallowConsolidation(void);
extern void cLoader_LoadNodeGroups(void* l, Pop_1C4190* p);
extern void cMemMan_AllowConsolidation(void);
extern void cLoader_LoadHotboxes(void* l, Pop_1C4190* p);
extern void cLoader_LoadFireObjs(void* l, Pop_1C4190* p);
#if 0 /* merge_units */
extern void cLoader_FinalizeActivation(void* l);
#endif /* merge_units */




extern void cPopulation_dtor(Pop_1C4190* p, int f);
void cLoader_LoadPop(void* l, void* arc)
{ extern int sprintf(char* buf, const char* fmt, ...); extern void cLoader_PreAllocLights(void* l, Pop_1C4190* p); extern void cLoader_LoadLights(void* l, Pop_1C4190* p); extern void cLoader_LoadEffects(void* l, Pop_1C4190* p, void* arc); extern void cLoader_LoadModels(void* l, int h, Pop_1C4190* p, void* arc); extern void cLoader_ProcessLightsActivation(void* l, Pop_1C4190* p); extern void cLoader_LoadGenerators(void* l, Pop_1C4190* p); extern void cLoader_LoadWeaponCrates(void* l, Pop_1C4190* p); extern void cLoader_FinalizeActivation(void* l); /* merge_units */
    char name[128];
    Pop_1C4190 pop;
    int h;
    cMachine_ShowLoadingScreen(GetMachine(), "Loading Level Data...", 0);
    sprintf(name, "%s\\%s\\DATA.HOG", D_0048B2F8, g_LevelDirName, g_LevelDirName);
    h = cHogList_Open(arc, name, 1, 0);
    cPopulation_ctor(&pop, g_LevelDirName, h);
    cGameSystem_LoadWeaponDB(g_Game, &pop, arc);
    cLoader_PreAllocLights(l, &pop);
    cLoader_LoadLights(l, &pop);
    cLoader_LoadCameras(l, &pop);
    cLoader_LoadEffects(l, &pop, arc);
    cLoader_LoadModels(l, h, &pop, arc);
    cLoader_ProcessLightsActivation(l, &pop);
    cLoader_LoadEnvSettings(l, &pop);
    cLoader_LoadGenerators(l, &pop);
    cLoader_LoadWeaponCrates(l, &pop);
    cMemMan_DisallowConsolidation();
    cLoader_LoadNodeGroups(l, &pop);
    cMemMan_AllowConsolidation();
    cLoader_LoadHotboxes(l, &pop);
    cLoader_LoadFireObjs(l, &pop);
    cLoader_FinalizeActivation(l);
    cPopulation_dtor(&pop, -1);
}
static inline void merge_flush_func_001C4190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4190 */

/* merge_units: begin func_001C4300 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int strlen(const char *);

typedef struct String { int w0, w4, w8; } String;
#if 0 /* merge_units */
String* std_basic_string_char_char_traits_char_replace_uint_uint_charP(String* str, int pos, int count, const char* s); /* gsynth: defined below */
#endif /* merge_units */
String * std_basic_string_char_char_traits_char_replace_uint_uint_charP(); /* merge_units */




/* Short/long string header: bit 0 = long form, bits 1-7 = inline length. */
typedef struct StrHdr {
    unsigned isLong : 1;
    unsigned shortLen : 7;
    int longLen;
} StrHdr;

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_replace_uint_uint_charP(StrHdr* str, int len, int start, int arg);
#endif /* merge_units */
String * std_basic_string_char_char_traits_char_replace_uint_uint_charP(); /* merge_units */







/* Forwards to std_basic_string_char_char_traits_char_replace_uint_uint_charP with the string's current length and start 0. */
void std_basic_string_char_char_traits_char_append_charP(StrHdr* str, int arg) {
    int len;
    if (*(int*)str & 1) {
        len = str->longLen;
    } else {
        len = (unsigned char)str->shortLen;
    }
    std_basic_string_char_char_traits_char_replace_uint_uint_charP(str, len, 0, arg);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C4300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4300 */

/* merge_units: begin func_001C4330 */
#pragma push /* merge_units */
typedef struct Alloc { char unused; } Alloc; /* empty allocator object passed by value */

extern String* std_basic_string_char_char_traits_char_do_replace(String* str, int pos, int count, const char* first, const char* last, Alloc alloc);
/* Replaces count characters at pos with the C string s. */
String* std_basic_string_char_char_traits_char_replace_uint_uint_charP(String* str, int pos, int count, const char* s)
{
    Alloc alloc;
    return std_basic_string_char_char_traits_char_do_replace(str, pos, count, s, s + strlen(s), alloc);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C4330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4330 */

/* merge_units: begin func_001C43A0 */
#pragma push /* merge_units */
typedef struct ShortHdr { unsigned char isLong : 1; unsigned char len : 7; } ShortHdr;
typedef struct SsoString { union { unsigned int word; ShortHdr s; } hdr; int longLen; char* longData; } SsoString;

extern int std_basic_string_char_char_traits_char_compare_uint_uint_charP_uint(SsoString* self, int pos, int n, const char* s, int len);

/* Compare the entire string with a C string; retain the legacy symbol name. */
int std_basic_string_char_char_traits_char_compare_charP(SsoString* self, const char* s)
{
    int len = strlen(s);
    return std_basic_string_char_char_traits_char_compare_uint_uint_charP_uint(self, 0, (self->hdr.word & 1) ? self->longLen : (unsigned char)self->hdr.s.len, s, len);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C43A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C43A0 */

/* merge_units: begin func_001C4410 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vector_resize.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "guarded_buffer_dtor.h"
#pragma pop

#pragma cplusplus on
DEFINE_RESIZE_ELEMENT(Elem1C4410, 16)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cArray_int_resize, Elem1C4410, std_vector_imp_cArray_int_insert, std_vector_imp_cArray_int_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_001C4410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4410 */

/* merge_units: begin func_001C4480 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
char D_0049F388[] = "allocator.hh";
}
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_cString4_dtor, std_vector_deleter_cString4_clear, D_0049F388)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001C4480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4480 */

/* merge_units: begin func_001C4570 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_node_free.h"
extern "C" { char D_0049F378[] = "allocator.hh"; }
DEFINE_TREE_NODE_FREE(std_tree_pair_cString16N_value_compare_cAllocator_pair_destroy_nodeP, D_0049F378)
static inline void merge_flush_func_001C4570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4570 */

/* merge_units: begin func_001C4650 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Loader.cc
 */


/* Construct an empty map with comparator byte *cmp. */
Map* std_tree_pair_cString16N_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_001C4650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4650 */

/* merge_units: begin func_001C4670 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { char D_0049F368[] = "allocator.hh"; }
DEFINE_TREE_NODE_FREE(std_tree_pair_cString16N_value_compare_cAllocator_pair_destroy_nodeP_2, D_0049F368)
static inline void merge_flush_func_001C4670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C4670 */
