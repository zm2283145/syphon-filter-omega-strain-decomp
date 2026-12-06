/*
 * Libs/SFOLib/Source/particle: 9 files, 00397A80-00397DB0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00397A80 */
#pragma push /* merge_units */
#include "types.h"
#include "particle_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Trivial accessor.
 */


int cParticleSpray_Definition(ParticleObj* self) {
    return self->unk120;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00397A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397A80 */

/* merge_units: begin func_00397A90 */
#pragma push /* merge_units */
typedef struct Obj128 { char pad[0xE0]; char sub[0x48]; unsigned char enabled; } Obj128;

/* Returns the sub-block at +0xE0 when the flag at +0x128 is set, else NULL. */
void* cParticleSpray_GetRenderMatrix(Obj128* o)
{
    if (o->enabled)
        return o->sub;
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00397A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397A90 */

/* merge_units: begin func_00397AB0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (void *)(a2), (int)(a3))) /* merge_units */

int strcmp(const void *, const void *);

#pragma cplusplus on
struct P397AB0 { char pad[0x8F4]; int f8F4; };
class O397AB0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual P397AB0* get();
    char pad[0x5C];
    float f60;
    float f64;
};
extern "C" bool cParticleBase_Done(O397AB0* o, float x) {
    return !o->get()->f8F4 && (x - o->f64 > o->f60);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_00397AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397AB0 */

/* merge_units: begin func_00397B20 */
#pragma push /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (void *)(a2), (int)(a3))) /* merge_units */
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
typedef struct E397B20 { char* name; int pad4; int count; int** refs; } E397B20;
typedef struct L397B20 { int pad0; int count; E397B20** items; } L397B20;
typedef struct S397B20 { char pad[0x1C]; unsigned char loaded; } S397B20;
extern void cFileMan_ctor_void(void*);
extern void* cFileMan_dtor(void*, short);
extern void cFileMan_EncodeFilename_charP_cHogFileR_bool(void*, char*, int, int);
extern void cParticleSystem_Load_cFileManR(S397B20*, void*);
extern int cParticleSystem_GetEffectID(void*, char*);
extern void cTimerDisable_ctor(int* g);
extern void cTimerDisable_dtor(int* g, int del);
#if 0 /* merge_units */
extern void cEffectRequest_dtor(E397B20*, int);
#endif /* merge_units */
void* cEffectRequest_dtor(void* self, short flag); /* merge_units */
#define cEffectRequest_dtor(a0, a1) ((void)cEffectRequest_dtor((void *)(a0), (short)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void cArray_cEffectRequestPtr_dtor(L397B20*, int);
#endif /* merge_units */
void* cArray_cEffectRequestPtr_dtor(void* self, short deleteFlag); /* merge_units */
#define cArray_cEffectRequestPtr_dtor(a0, a1) ((void)cArray_cEffectRequestPtr_dtor((void *)(a0), (short)(a1))) /* merge_units */


extern char D_004BC5D0[];
extern char D_004BC5E0[];
extern char D_004BC600[];
extern char D_004BC618[];
extern char D_004BC630[];
extern char D_0053B540[];
extern int D_0053B5A0;
extern int D_0053B5A8;
extern int D_0053B5B0;
extern int D_0053B5B8;
extern L397B20* D_0053BB58;

void cParticleSystem_LoadRequestedEffects(S397B20* self, int arg1)
{
    char buf[0xA0];
    int i;
    cFileMan_ctor_void(buf);
    for (i = 0; i < D_0053BB58->count; i++) {
        E397B20* e = D_0053BB58->items[i];
        int id;
        int j;
        cFileMan_EncodeFilename_charP_cHogFileR_bool(buf, e->name, arg1, 0);
        cParticleSystem_Load_cFileManR(self, buf);
        id = cParticleSystem_GetEffectID(D_0053B540, e->name);
        if (strcmp(e->name, D_004BC5E0) == 0) {
            D_0053B5A0 = id;
        } else if (strcmp(e->name, D_004BC600) == 0) {
            D_0053B5A8 = id;
        } else if (strcmp(e->name, D_004BC618) == 0) {
            D_0053B5B0 = id;
        } else if (strcmp(e->name, D_004BC630) == 0) {
            D_0053B5B8 = id;
        }
#if REGION_KOR
        /* Korean: the address of the reference array pointer is taken before the loop */
        j = 0;
        if (0 < e->count) {
            int*** pp = &e->refs;
            do {
                *(*pp)[j] = id;
                j++;
            } while (j < e->count);
        }
#else
        for (j = 0; j < e->count; j++) {
            *e->refs[j] = id;
        }
#endif
        {
            int g[1];
            cTimerDisable_ctor(g);
            cEffectRequest_dtor(e, -1);
            cMemMan_Deallocate(0, e, D_004BC5D0, REGION_KSEL(0x11E1, 0x11E9));
            cTimerDisable_dtor(g, -1);
        }
    }
    {
        L397B20* l = D_0053BB58;
        int g[1];
        cTimerDisable_ctor(g);
        cArray_cEffectRequestPtr_dtor(l, -1);
        cMemMan_Deallocate(0, l, D_004BC5D0, REGION_KSEL(0x11E4, 0x11EC));
        cTimerDisable_dtor(g, -1);
    }
    D_0053BB58 = 0;
    self->loaded = 1;
    cFileMan_dtor(buf, -1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef cEffectRequest_dtor /* merge_units */
#undef cArray_cEffectRequestPtr_dtor /* merge_units */
static inline void merge_flush_func_00397B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397B20 */

/* merge_units: begin func_00397D50 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_cEffectRequestPtr_dtor, std_vector_imp_cEffectRequestPtr_1_dtor)
static inline void merge_flush_func_00397D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397D50 */

/* merge_units: begin func_00397DB0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cEffectRequestPtr_1_dtor)
static inline void merge_flush_func_00397DB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397DB0 */

/* merge_units: begin func_00397EA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */


void* std_vector_intPtr_dtor(void* p, short flags);

#if 0 /* merge_units */
void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */


}
extern "C" void* cEffectRequest_dtor(void* self, short flag)
{
    if (self) {
        void* b = *(void**)self;
        {
            AllocGuard g;
            cMemMan_Deallocate(0, b, "particle.cc", REGION_KSEL(0x11A0, 0x11a8));
        }
        {
            void* m = (char*)self + 4;
            if (m)
                std_vector_intPtr_dtor(m, -1);
        }
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
#undef cMemMan_Deallocate /* merge_units */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_00397EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397EA0 */

/* merge_units: begin func_00397F80 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"

int strlen(const char *);

#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_intPtr_dtor)
static inline void merge_flush_func_00397F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397F80 */

/* merge_units: begin func_00398070 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_strength_reduction off
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
extern char D_004BC640[];
extern char D_004BC650[];
int strstr(char* s, char* t);
void Libc_Strcat(char* s, const char* t);
void* opNewArray(unsigned int size, int pool, char* file, int line);
Rel* std_vector_cEffectRequestPtr_ctor(Rel* r);
void* cArray_intPtr_ctor(void* self);
int std_vector_intPtr_push_back(PtrVec* v, int* value);
int cArray_intPtr_PushBackActual(PtrVec* v, int* value);
int** std_vector_pod_int_data(void* v);
}

struct Tbl {
    PtrVec v;
    unsigned char flag;
};
struct Ent {
    char* name;
    PtrVec v;
    unsigned char flag;
};
#if 0 /* merge_units */
extern "C" Tbl* volatile D_0053BB58;
#endif /* merge_units */
#define D_0053BB58 (*(Tbl * volatile*)&D_0053BB58) /* merge_units */

extern "C" int std_vector_cEffectRequestPtr_push_back(Tbl* v, Ent* const& value);

static inline void* New398(int size, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, D_004BC5D0, line);
}

static inline void EntInit(Ent* e, char* name, int value)
{
    cArray_intPtr_ctor(&e->v);
    e->name = (char*)opNewArray(strlen(name) + 1, 0, D_004BC650, REGION_KSEL(0x119C, 0x11A4));
    Libc_Strcpy(e->name, name);
    cArray_intPtr_PushBackActual(&e->v, &value);
}

extern "C" void cParticleSystem_RequestEffectLoad(void* self, const char* name, int value)
{
    char buf[0x80];
    Ent* t;
    Ent* e;
    int i;
    Libc_Strcpy(buf, name);
    if (!strstr(buf, D_004BC640))
        Libc_Strcat(buf, D_004BC640);
    if (!D_0053BB58) {
        Tbl* t = (Tbl*)New398(0x10, REGION_KSEL(0x11AE, 0x11B6));
        if (t) {
            std_vector_cEffectRequestPtr_ctor((Rel*)&t->v);
            t->flag = 1;
        }
        D_0053BB58 = t;
    }
    for (i = 0; i < D_0053BB58->v.count; i++) {
        if (!strcmp(((Ent*)D_0053BB58->v.data[i])->name, buf)) {
            std_vector_intPtr_push_back(&((Ent*)(*std_vector_pod_int_data(D_0053BB58))[i])->v, &value);
            return;
        }
    }
    e = (Ent*)New398(0x14, REGION_KSEL(0x11B7, 0x11BF));
    if (e)
        EntInit(e, buf, value);
    t = e; std_vector_cEffectRequestPtr_push_back(D_0053BB58, t);
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_0053BB58 /* merge_units */
static inline void merge_flush_func_00398070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00398070 */
