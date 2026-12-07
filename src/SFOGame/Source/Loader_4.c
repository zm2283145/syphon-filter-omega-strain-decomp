/*
 * SFOGame/Source/Loader: 24 files, 001C2F20-001C3C30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001C2F20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Loader.cc
 */

#include "types.h"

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
#include "alloc_guard.h"
#pragma pop

#pragma cplusplus on
struct PopReader_1C30A0 { int unk0; int size; unsigned int base; char* cur; };
extern "C" {
extern char D_0049EE88[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void nGobjManager_AddGOBJ(void* o);
#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_1C30A0* r, int tag);
#endif /* merge_units */
int cPopulation_SeekBlock(void*, int); /* merge_units */
namespace mu_func_001C30A0 { extern "C" int cPopulation_SeekBlock(PopReader_1C30A0* r, int tag); } /* merge_units */
#define cPopulation_SeekBlock mu_func_001C30A0::cPopulation_SeekBlock /* merge_units */



void* cNIEventLight_ctor(void* p, PopReader_1C30A0* r);
void cMachine_ShowLoadingScreen(void* a, char* name, int x);
void* GetMachine(void);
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

int sprintf(void *, const void *, ...);

typedef struct PopReader_1C3940 { int unk0; int size; unsigned int base; char* cur; } PopReader_1C3940;
extern char D_0048B2F8[];
extern char D_0049F030[];
extern char g_LevelDirName[];
extern void cMachine_ShowLoadingScreen(void* a, char* name, int x);
extern void* GetMachine(void);
extern int cHogList_Open(void* a, char* name, int b, int c);
extern void cLoader_LoadVUMs(void* l, void* a1, PopReader_1C3940* r, void* arc);
extern void cLoader_LoadActivation(void* l, PopReader_1C3940* r);
extern void cLoader_LoadNodes(void* l, PopReader_1C3940* r);
#if 0 /* merge_units */
extern void cLoader_LoadSoundGOBJs(void* l, PopReader_1C3940* r, void* arc);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cLoader_LoadGOBJs(void* l, PopReader_1C3940* r, int h);
#endif /* merge_units */

extern void cLoader_LoadSKMs(void* l, PopReader_1C3940* r, void* arc);
extern void cLoader_LoadPARs(void* l, PopReader_1C3940* r, void* arc);
extern void cLoader_LoadSKY(void* l, void* a1, PopReader_1C3940* r, void* arc);
#if 0 /* merge_units */
extern void cLoader_LoadNIEvents(void* l, PopReader_1C3940* r, int h);
#endif /* merge_units */

void cLoader_LoadModels(void* l, void* a1, PopReader_1C3940* r, void* arc)
{ extern void cLoader_LoadSoundGOBJs(void* l, PopReader_1C3940* r, void* arc); extern void cLoader_LoadGOBJs(void* l, PopReader_1C3940* r, int h); extern void cLoader_LoadNIEvents(void* l, PopReader_1C3940* r, int h); /* merge_units */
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
extern char D_0049EE88 []; /* merge_units */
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
extern char g_Game[];
#if 0 /* merge_units */
extern int sprintf(char* buf, const char* fmt, ...);
#endif /* merge_units */

extern void cPopulation_ctor(Pop_1C4190* p, char* name, int h);
extern void cGameSystem_LoadWeaponDB(void* w, Pop_1C4190* p, void* arc);
extern void cLoader_PreAllocLights(void* l, Pop_1C4190* p);
extern void cLoader_LoadLights(void* l, Pop_1C4190* p);
extern void cLoader_LoadCameras(void* l, Pop_1C4190* p);
extern void cLoader_LoadEffects(void* l, Pop_1C4190* p, void* arc);
#if 0 /* merge_units */
extern void cLoader_LoadModels(void* l, int h, Pop_1C4190* p, void* arc);
#endif /* merge_units */

extern void cLoader_ProcessLightsActivation(void* l, Pop_1C4190* p);
extern void cLoader_LoadEnvSettings(void* l, Pop_1C4190* p);
extern void cLoader_LoadGenerators(void* l, Pop_1C4190* p);
extern void cLoader_LoadWeaponCrates(void* l, Pop_1C4190* p);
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
{ extern int sprintf(char* buf, const char* fmt, ...); extern void cLoader_LoadModels(void* l, int h, Pop_1C4190* p, void* arc); extern void cLoader_FinalizeActivation(void* l); /* merge_units */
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
