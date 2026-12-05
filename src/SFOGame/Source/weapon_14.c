/*
 * SFOGame/Source/weapon: 9 files, 001450F0-001454E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001450F0 */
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
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (void *)(a2), (int)(a3))) /* merge_units */

int sprintf(void *, const void *, ...);

#pragma push
#pragma cplusplus on
struct E_00145200 { char pad[0xD8]; int xD8; char padDC[0x11C - 0xDC]; void* p11C; char pad120[0x134 - 0x120]; int x134; unsigned char x138; char p139[3]; void* p13C; };
struct I_00145200 { int a; int n; };
struct S_00145200 { int x0; I_00145200* info; char pad8[0xC]; E_00145200* arr; unsigned char x18; char pad1c[0xB8 - 0x1C]; void* pB8[7]; void* pD4; };
extern "C" void cWeaponDB_UnloadLevelSpecific(S_00145200* self); /* gsynth: defined below */
#pragma pop
extern char D_0048B2F8[];
extern char D_004FFB8C[];
typedef struct { char pad[0x10]; unsigned char loaded; char pad2[0xB]; char hog[4]; } S_HOG;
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
        sprintf(buf, "%s\\COMMON\\WPNHOG.HOG", D_0048B2F8);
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
void WeaponDb_LoadShellsArchive(void*, void*); /* merge_units */
#define WeaponDb_LoadShellsArchive(a0, a1) (WeaponDb_LoadShellsArchive((void *)(a0), (a1))) /* merge_units */

void cWeaponDB_OpenWeaponsHog(S_HOG* self)
{
    if (!self->loaded) {
        char buf[0x80];
        void* arc;
        sprintf(buf, D_0049B210, D_0048B2F8);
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
extern char D_0049B1D0[];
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
typedef struct { char pad[0x41C]; int refs; } R_5630;
typedef struct { char pad[0xE0]; char xE0[0x40]; char name[0x18]; unsigned char count; char mode; char pad4[2]; R_5630* res; } E_5630;
typedef struct { char pad[0x14]; E_5630* e; } S_5630;
extern int strstr(char* a, char* b);
#if 0 /* merge_units */
extern void String_CompareNoCase(char* a, char* b);
#endif /* merge_units */
int String_CompareNoCase(const char* a, const char* b); /* merge_units */
#define String_CompareNoCase(a0, a1) ((void)String_CompareNoCase((a0), (a1))) /* merge_units */


extern void WeaponDb_FreeModel(S_5630* self, R_5630* r);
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
static inline void merge_flush_func_00145630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00145630 */

/* merge_units: begin func_00145710 */
#pragma push /* merge_units */
typedef struct { char pad[0x41C]; int refs; } R_5710;
typedef struct { char pad[0xCC]; unsigned char cc; char pad2[0x108 - 0xCD]; unsigned char x108; char pad3[0x138 - 0x109]; unsigned char count; char mode; char pad4[2]; R_5710* res; } E_5710;
typedef struct { char pad[0x14]; E_5710* e; } S_5710;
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
extern char D_0053B540[];
extern char g_AgentPartCache[];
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
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void std_vector_charPtr_ctor_void(void* p);
void SKLHog_LoadIdentities(char* a, char* b);
#if 0 /* merge_units */
void WeaponDb_LoadShellsArchive(Db_1457C0* self, Arc_1457C0* arc);
#endif /* merge_units */
#define WeaponDb_LoadShellsArchive(a0, a1) (WeaponDb_LoadShellsArchive((void *)(a0), (void *)(a1))) /* merge_units */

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


void gunList_LoadGunInit(Model_1457C0* m, char* name, int idx, int a, int b, int c, int d, int e);
int String_CompareNoCase(const char* a, const char* b);
void std_vector_charPtr_push_back_charPR(Vec_1457C0* v, char** s);
#if 0 /* merge_units */
int strlen(const char* s);
#endif /* merge_units */
#define strlen(a0) (strlen((a0))) /* merge_units */


#if 0 /* merge_units */
char* strstr(const char* a, const char* b);
#endif /* merge_units */
#define strstr(a0, a1) ((char *)strstr((a0), (a1))) /* merge_units */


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
    sprintf(buf, "%s\\COMMON\\MORPH.HOG", D_0048B2F8);
    arc = cHogList_Open(list, buf, 0, 0);
    if (arc->loaded)
        Monster_LoadFaceHog(g_AgentPartCache, arc);
    sprintf(buf, "%s\\FRONTEND\\MANSORT2.TXT", D_0048B2F8);
    Monster_ReadSortTable(g_AgentPartCache, buf);
    {
        Skl_1457C0* s;
        { AllocGuard g; s = (Skl_1457C0*)cMemMan_Allocate(0, 16, D_0049B1D0, 736); }
        if (s) {
            std_vector_charPtr_ctor_void(s);
            s->ready = 1;
        }
        self->skl = (Vec_1457C0*)s;
    }
    SKLHog_LoadIdentities(D_0048B2F8, g_LevelDirName);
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
            sprintf(buf2, "%s\\%s\\WPN.HOG", D_0048B2F8, g_LevelDirName);
            arc = cHogList_Open(list, buf2, 0, 0);
            if (arc->loaded)
                WeaponDb_LoadShellsArchive(self, arc);
            sprintf(buf2, D_0049B210, D_0048B2F8);
            cFileMan_EncodeFilename_charP_cHogFileR_bool(self->hog, D_0049B228, cHogList_Open(list, buf2, 1, 0), 0);
            sprintf(buf3, "%s\\%s\\NPCTEX.HOG", D_0048B2F8, g_LevelDirName);
            arc = cHogList_Open(list, buf3, 0, 0);
            if (arc->loaded)
                Monster_LoadTexHog(g_AgentPartCache, arc);
            sprintf(buf4, "%s\\%s\\NPCSKM.HOG", D_0048B2F8, g_LevelDirName);
            arc = cHogList_Open(list, buf4, 0, 0);
            if (arc->loaded)
                Monster_LoadParts(g_AgentPartCache, arc);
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
                cParticleSystem_RequestEffectLoad(D_0053B540, e->mdl, &e->fx2);
            }
        }
        if (!String_CompareNoCase(e->fx, D_0049B248))
            e->particle = -1;
        else
            cParticleSystem_RequestEffectLoad(D_0053B540, e->fx, &e->particle);
    }
}
#undef cHogList_Open /* merge_units */
#undef WeaponDb_LoadShellsArchive /* merge_units */
#undef cFileMan_EncodeFilename_charP_cHogFileR_bool /* merge_units */
#undef cWeaponDB_LoadWeapon /* merge_units */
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
