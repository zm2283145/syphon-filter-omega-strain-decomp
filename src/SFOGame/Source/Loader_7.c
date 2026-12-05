/*
 * SFOGame/Source/Loader: 7 files, 001C2F20-001C30A0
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
#define cLoader_LoadNILights(a0, a1) (cLoader_LoadNILights((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern int cLoader_LoadNIObjs(int a0, int a1, int a2);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct PopReader_1C3210; /* merge_units */
#pragma pop /* merge_units */
int cLoader_LoadNIObjs(void* a0, struct PopReader_1C3210* r, void* x); /* merge_units */
#define cLoader_LoadNIObjs(a0, a1, a2) (cLoader_LoadNIObjs((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */


/* Initialise NI event lights, then NI event objects. */
int cLoader_LoadNIEvents(int a0, int a1, int a2) {
    cLoader_LoadNILights(a0, a1);
    return cLoader_LoadNIObjs(a0, a1, a2);
}
#undef cLoader_LoadNILights /* merge_units */
#undef cLoader_LoadNIObjs /* merge_units */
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
#define cPopulation_SeekBlock(a0, a1) (cPopulation_SeekBlock((void *)(a0), (a1))) /* merge_units */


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
#define cPopulation_SeekBlock(a0, a1) (cPopulation_SeekBlock((void *)(a0), (a1))) /* merge_units */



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
#define cPopulation_SeekBlock(a0, a1) (cPopulation_SeekBlock((void *)(a0), (a1))) /* merge_units */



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
#if 0 /* merge_units */
void* cMemMan_Allocate(int heap, int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (a1), (a2), (a3))) /* merge_units */


#if 0 /* merge_units */
void cMachine_ShowLoadingScreen(void* app, char* text, int n);
#endif /* merge_units */
#define cMachine_ShowLoadingScreen(a0, a1, a2) (cMachine_ShowLoadingScreen((a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
int cPopulation_SeekBlock(PopReader_3510* r, int tag);
#endif /* merge_units */
#define cPopulation_SeekBlock(a0, a1) (cPopulation_SeekBlock((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void nGobjManager_AddGOBJ(void* p);
#endif /* merge_units */
#define nGobjManager_AddGOBJ(a0) (nGobjManager_AddGOBJ((a0))) /* merge_units */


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
#undef cMemMan_Allocate /* merge_units */
#undef cMachine_ShowLoadingScreen /* merge_units */
#undef cPopulation_SeekBlock /* merge_units */
#undef nGobjManager_AddGOBJ /* merge_units */
static inline void merge_flush_func_001C3510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001C3510 */
