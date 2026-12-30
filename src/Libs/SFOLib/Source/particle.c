/*
 * Libs/SFOLib/Source/particle: 24 files, 00397840-003982E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00397840 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#pragma opt_propagation off
struct RingE960 {
    int** cur; int** begin; int** x8; int** end;
};
struct DqItE960 { RingE960 ring; char* elem; char* bend; };
struct DqE960 { int capacity; int count; int size; int** data; unsigned int start; };
#if 0 /* merge_units */
extern "C" void _cdeque_deleter_common_int_begin(RingE960* out, DqE960* arr);
#endif /* merge_units */
struct WordCursor; /* merge_units */
struct WordBuf; /* merge_units */
extern "C" void _cdeque_deleter_common_int_begin(WordCursor* out, WordBuf* buf); /* merge_units */
namespace mu_func_00397840 { extern "C" void _cdeque_deleter_common_int_begin(RingE960* out, DqE960* arr); } /* merge_units */
#define _cdeque_deleter_common_int_begin mu_func_00397840::_cdeque_deleter_common_int_begin /* merge_units */


#if 0 /* merge_units */
extern "C" RingE960* _cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor(RingE960* d, RingE960* s);
#endif /* merge_units */
extern "C" Quad* _cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor(Quad* d, Quad* s); /* merge_units */
namespace mu_func_00397840 { extern "C" RingE960* _cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor(RingE960* d, RingE960* s); } /* merge_units */
#define _cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor mu_func_00397840::_cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor /* merge_units */


extern "C" void std_deque_deleter_common_cSkaSystem_Request_make_iterator(DqItE960* out, DqE960* dq, int n) {
    unsigned int idx = n + dq->start;
    RingE960 q;
    RingE960 it;
    RingE960 s;
    char* blk;
    _cdeque_deleter_common_int_begin(&s, dq);
    _cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor(&q, &s);
    it = q;
    RingE960* rp = &it;
    {
        int nn = idx >> 3;
        int size = it.end - it.begin;
        nn += it.cur - it.begin;
        if (nn < 0) nn += size;
        else if (nn >= size) nn -= size;
        rp->cur = rp->begin + nn;
    }
    int** c0 = rp->cur; int** c1 = rp->begin; int** c2 = rp->x8; int** c3 = rp->end;
    blk = dq->count == 0 ? 0 : (char*)*c0;
    out->ring.cur = c0; out->ring.begin = c1; out->ring.x8 = c2; out->ring.end = c3;
    out->elem = blk + (idx & 7) * 248;
    out->bend = blk + 0x7C0;
}
#undef _cdeque_deleter_common_int_begin /* merge_units */
#undef _cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor /* merge_units */
static inline void merge_flush_func_00397840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397840 */

/* merge_units: begin func_00397980 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose03_types.h"

Quad* _cdeque_imp_cSkaSystem_RequestPtr_1_generic_iterator_ctor(Quad* d, Quad* s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    d->d = s->d;
    return d;
}

/* Point a cursor at a word buffer. */
void _cdeque_deleter_common_int_begin(WordCursor* out, WordBuf* buf) {
    out->end = buf->data + buf->count;
    out->begin = buf->data;
    out->cur = out->begin + buf->count;
    out->limit = out->begin + buf->capacity;
}

void std_vector_deleter_cSkaPlaybackItem_clear(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_func_00397980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397980 */

/* merge_units: begin func_00397A10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_chain_dtor.h"

/* Deleting destructor: restore the vtable chain, optionally delete. */
#if 0 /* merge_units */
extern "C" void cParticleSpray_Definition();
#endif /* merge_units */
struct ParticleObj; /* merge_units */
extern "C" int cParticleSpray_Definition(ParticleObj* self); /* merge_units */
namespace mu_func_00397A10 { extern "C" void cParticleSpray_Definition(); } /* merge_units */
#define cParticleSpray_Definition mu_func_00397A10::cParticleSpray_Definition /* merge_units */

#if 0 /* merge_units */
extern "C" void cParticleSpray_GetRenderMatrix();
#endif /* merge_units */
struct Obj128; /* merge_units */
extern "C" void* cParticleSpray_GetRenderMatrix(Obj128* o); /* merge_units */
namespace mu_func_00397A10 { extern "C" void cParticleSpray_GetRenderMatrix(); } /* merge_units */
#define cParticleSpray_GetRenderMatrix mu_func_00397A10::cParticleSpray_GetRenderMatrix /* merge_units */

extern "C" void cParticleBase_Done();
#if 0 /* merge_units */
extern "C" void cParticleSpray_Render();
#endif /* merge_units */
extern "C" void cParticleSpray_Render(char* e, float t, float a, float b, float c); /* merge_units */
namespace mu_func_00397A10 { extern "C" void cParticleSpray_Render(); } /* merge_units */
#define cParticleSpray_Render mu_func_00397A10::cParticleSpray_Render /* merge_units */

#if 0 /* merge_units */
extern "C" void cParticleSpray_NextFrame();
#endif /* merge_units */
struct Obj; /* merge_units */
struct Mgr; /* merge_units */
struct M_00398B20; /* merge_units */
struct V_00398B20; /* merge_units */
extern "C" void cParticleSpray_NextFrame(Obj* self, Mgr* mgr, M_00398B20* m, V_00398B20* v, float f); /* merge_units */
namespace mu_func_00397A10 { extern "C" void cParticleSpray_NextFrame(); } /* merge_units */
#define cParticleSpray_NextFrame mu_func_00397A10::cParticleSpray_NextFrame /* merge_units */

extern void * const D_004DFA80[];
extern "C" char cParticleBase_vtable[];
extern "C" char cParticleListItem_cParticleBase_vtable[];
extern "C" VtableChainObject* cParticleSpray_dtor(VtableChainObject* self,
                                   short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DFA80);
        if (self) {
            self->vtable = cParticleBase_vtable;
            if (self)
                self->vtable = cParticleListItem_cParticleBase_vtable;
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DFA80[8] = { (void*)0x0, (void*)0x0, (void*)cParticleSpray_dtor, (void*)cParticleSpray_Render, (void*)cParticleSpray_NextFrame, (void*)cParticleSpray_Definition, (void*)cParticleBase_Done, (void*)cParticleSpray_GetRenderMatrix };
#undef cParticleSpray_Definition /* merge_units */
#undef cParticleSpray_GetRenderMatrix /* merge_units */
#undef cParticleSpray_Render /* merge_units */
#undef cParticleSpray_NextFrame /* merge_units */
static inline void merge_flush_func_00397A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397A10 */

/* merge_units: begin func_00397A80 */
#pragma push /* merge_units */
#include "region.h"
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
int cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */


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
namespace mu_func_00397AB0 { extern "C" /* merge_units */
bool cParticleBase_Done(O397AB0* o, float x) {
    return !o->get()->f8F4 && (x - o->f64 > o->f60);
}
} /* merge_units */
#define cParticleBase_Done mu_func_00397AB0::cParticleBase_Done /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef cParticleBase_Done /* merge_units */
static inline void merge_flush_func_00397AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397AB0 */

/* merge_units: begin func_00397B20 */
#pragma push /* merge_units */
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


#if 0 /* merge_units */
extern void cArray_cEffectRequestPtr_dtor(L397B20*, int);
#endif /* merge_units */
void* cArray_cEffectRequestPtr_dtor(void* self, short deleteFlag); /* merge_units */



extern char D_004BC5D0[];
extern char D_004BC5E0[];
extern char D_004BC600[];
extern char D_004BC618[];
extern char D_004BC630[];
extern char gParticleSystem[];
extern int D_0053B5A0;
extern int D_0053B5A8;
extern int D_0053B5B0;
extern int D_0053B5B8;
#if 0 /* merge_units */
extern L397B20* D_0053BB58;
#endif /* merge_units */
extern char D_0053BB58 []; /* merge_units */
#define D_0053BB58 (*(L397B20 **)&D_0053BB58) /* merge_units */


void cParticleSystem_LoadRequestedEffects(S397B20* self, int arg1)
{ extern void cEffectRequest_dtor(E397B20*, int); extern void cArray_cEffectRequestPtr_dtor(L397B20*, int); /* merge_units */
    char buf[0xA0];
    int i;
    cFileMan_ctor_void(buf);
    for (i = 0; i < D_0053BB58->count; i++) {
        E397B20* e = D_0053BB58->items[i];
        int id;
        int j;
        cFileMan_EncodeFilename_charP_cHogFileR_bool(buf, e->name, arg1, 0);
        cParticleSystem_Load_cFileManR(self, buf);
        id = cParticleSystem_GetEffectID(gParticleSystem, e->name);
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
#undef D_0053BB58 /* merge_units */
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

#define cMemMan_Deallocate cMemMan_Deallocate__mu_func_00397DB0 /* merge_units */
#include "buf_holder_dtor.h"
#undef cMemMan_Deallocate /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) ((void)cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cEffectRequestPtr_1_dtor)
#undef cMemMan_Deallocate /* merge_units */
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
namespace mu_func_00397EA0 { extern "C" void cMemMan_Deallocate(int pool, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_00397EA0::cMemMan_Deallocate /* merge_units */



void* std_vector_intPtr_dtor(void* p, short flags);

void operator_delete(void* p);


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
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_00398070 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00398070::cMemMan_Allocate /* merge_units */

extern char D_004BC640[];
extern char D_004BC650[];
int strstr(char* s, char* t);
void Libc_Strcat(char* s, const char* t);
void* opNewArray(unsigned int size, int pool, char* file, int line);
Rel* std_vector_cEffectRequestPtr_ctor(Rel* r);
#if 0 /* merge_units */
void* cArray_intPtr_ctor(void* self);
#endif /* merge_units */
ParticleRelFlag* cArray_intPtr_ctor(ParticleRelFlag* self); /* merge_units */
namespace mu_func_00398070 { extern "C" void* cArray_intPtr_ctor(void* self); } /* merge_units */
#define cArray_intPtr_ctor mu_func_00398070::cArray_intPtr_ctor /* merge_units */

#if 0 /* merge_units */
int std_vector_intPtr_push_back(PtrVec* v, int* value);
#endif /* merge_units */
int std_vector_intPtr_push_back(PtrVec* v, int value); /* merge_units */
namespace mu_func_00398070 { extern "C" int std_vector_intPtr_push_back(PtrVec* v, int* value); } /* merge_units */
#define std_vector_intPtr_push_back mu_func_00398070::std_vector_intPtr_push_back /* merge_units */

#if 0 /* merge_units */
int cArray_intPtr_PushBackActual(PtrVec* v, int* value);
#endif /* merge_units */
int cArray_intPtr_PushBackActual(PtrVec* v, int value); /* merge_units */
namespace mu_func_00398070 { extern "C" int cArray_intPtr_PushBackActual(PtrVec* v, int* value); } /* merge_units */
#define cArray_intPtr_PushBackActual mu_func_00398070::cArray_intPtr_PushBackActual /* merge_units */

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


#if 0 /* merge_units */
extern "C" int std_vector_cEffectRequestPtr_push_back(Tbl* v, Ent* const& value);
#endif /* merge_units */
extern "C" int std_vector_cEffectRequestPtr_push_back(PtrVec* v, int value); /* merge_units */
namespace mu_func_00398070 { extern "C" int std_vector_cEffectRequestPtr_push_back(Tbl* v, Ent* const& value); } /* merge_units */
#define std_vector_cEffectRequestPtr_push_back mu_func_00398070::std_vector_cEffectRequestPtr_push_back /* merge_units */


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
#undef cMemMan_Allocate /* merge_units */
#undef cArray_intPtr_ctor /* merge_units */
#undef std_vector_intPtr_push_back /* merge_units */
#undef cArray_intPtr_PushBackActual /* merge_units */
#undef D_0053BB58 /* merge_units */
#undef std_vector_cEffectRequestPtr_push_back /* merge_units */
static inline void merge_flush_func_00398070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00398070 */

/* merge_units: begin func_003982E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Pointer vector push_back helpers.
 */


extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* push_back on a pointer vector. */
int std_vector_cEffectRequestPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}

/* push_back on a pointer vector. */
int cArray_intPtr_PushBackActual(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_003982E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003982E0 */

/* merge_units: begin func_00398320 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_allocate.h"

/* Allocate under the allocator guard. */
DEFINE_GUARDED_ALLOCATE(opNewArray)
static inline void merge_flush_func_00398320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00398320 */

/* merge_units: begin func_003983E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * ParticleRelFlag constructor.
 */


extern Rel* std_vector_imp_intPtr_1_ctor(Rel* r);

ParticleRelFlag* cArray_intPtr_ctor(ParticleRelFlag* self) {
    std_vector_imp_intPtr_1_ctor(&self->rel);
    self->flag = 1;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003983E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003983E0 */

/* merge_units: begin func_00398410 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Rel initializers and pointer vector push_back.
 */




/* Zeroes the three words. */
Rel* std_vector_imp_intPtr_1_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

/* push_back on a pointer vector. */
int std_vector_intPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}

/* Zeroes the three words. */
Rel* std_vector_cEffectRequestPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00398410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00398410 */

/* merge_units: begin func_00398470 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* Quad copies as GCC-style volatile lq/sq asm (house idiom); the unused `xx` locals keep retail's dead address addius.
   M(const M&, int) is the same matrix copy without the dead addiu (retail has it on the parameter copy only). */
/* cParticleSpray_UpdateGravityVector: reset the emitter's gravity to the zero vector rotated into local space and refresh its rate */
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* d = this; const V* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
    V& operator=(const V& o) { void* xx = this; const V* s = &o; __int128 q; V* d = this; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M {
    float m[4][4];
    M() {}
    M(const M& o) { void* xx = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); }
    M(const M& o, int) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); }
    M& Transpose3() {
        M& s = *this;
        float t;
        t = s.m[0][1]; s.m[0][1] = s.m[1][0]; s.m[1][0] = t;
        t = s.m[0][2]; s.m[0][2] = s.m[2][0]; s.m[2][0] = t;
        t = s.m[1][2]; s.m[1][2] = s.m[2][1]; s.m[2][1] = t;
        return s;
    }
} __attribute__((aligned(16)));
static inline M Transposed(const M& a) { M r(a, 0); M& p = r.Transpose3(); return p; }
static inline V& Rot(V& v, M m) { __asm__ volatile("lqc2 vf8, 0x0(%2); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; sqc2 vf8, 0x0(%0)" : : "r"(&v), "r"(&m), "r"(&v) : "memory"); return v; }
struct Def { char pad[0x64]; unsigned char rate; };
struct Emitter { char pad0[0xD0]; V grav; char padE0[0x120 - 0xE0]; Def* def; };
#if 0 /* merge_units */
extern "C" V D_004BC550;
#endif /* merge_units */
extern char D_004BC550 []; /* merge_units */
#define D_004BC550 (*(V*)&D_004BC550) /* merge_units */

extern "C" void cParticleSpray_UpdateGravityVector(Emitter* e, const M* m)
{
    e->grav = D_004BC550;
    e->grav = Rot(e->grav, Transposed(*m));
    e->grav.w = e->def->rate;
}
#undef D_004BC550 /* merge_units */
static inline void merge_flush_func_00398470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00398470 */

/* merge_units: begin func_00398590 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_rotateloops off

typedef unsigned long long u64_t;

struct V4_0050 {
    float x, y, z, w;
    V4_0050() {}
    V4_0050(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V4_0050& operator=(const V4_0050& o)
    {
        { void* xx = this; } /* dead on purpose: retail computes the destination first */
        __int128 t;
        __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory");
        return *this;
    }
} __attribute__((aligned(16)));
/* quadword copy through a register (lq/sq) */
static inline void QC_0050(void* d0, const void* s0) { void* d = d0; __int128 q; const void* s = s0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
struct Q_0050 { __int128 q; };


extern "C" {
extern char gDmaMan[];
extern char gXLib[];
extern char gVU1Man[];
extern char randomVector[];
#if 0 /* merge_units */
extern unsigned char gParticleSystem;
#endif /* merge_units */
extern char gParticleSystem []; /* merge_units */
#define gParticleSystem (*(unsigned char*)&gParticleSystem) /* merge_units */

extern unsigned int* D_005381C8;
unsigned int* cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_bool(void* q, int a, int b, int c, int d);
void cDmaMan_EndChain_int_ulongP(void* q, int a, void* end);
int XLib_GetTexMan(void* r);
#if 0 /* merge_units */
void* cTexMan_GetHalTexture(int reg, int tex);
#endif /* merge_units */
int cTexMan_GetHalTexture(PtrVec* v, int index); /* merge_units */
namespace mu_func_00398590 { extern "C" void* cTexMan_GetHalTexture(int reg, int tex); } /* merge_units */
#define cTexMan_GetHalTexture mu_func_00398590::cTexMan_GetHalTexture /* merge_units */


u64_t* cTexture_GetTEX1_1(void* t);
u64_t* cTexture_GetTEX0_1(void* t);
void MEMCPY16(void* d, void* s, int n);
#if 0 /* merge_units */
Q_0050* cRandomVector_Vector(void* tbl, int i);
#endif /* merge_units */
int* cRandomVector_Vector(ParticleSlotTable* t, int index); /* merge_units */
namespace mu_func_00398590 { extern "C" Q_0050* cRandomVector_Vector(void* tbl, int i); } /* merge_units */
#define cRandomVector_Vector mu_func_00398590::cRandomVector_Vector /* merge_units */


unsigned int cVU1Man_GetMSCAL(void* q, int n);
float Libc_Powf(float x, float y);
}

static inline unsigned int Unpack_0050(unsigned int a, unsigned int n) { return (0x6C000000 | ((n) << 16) | (a)); }
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))

/* the original copies quadwords into the packet with this inline-asm loop */
static inline void QCopy_0050(const void* s, void* d, int n)
{
    __int128 t;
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
/* per-site copy of QCopy_0050: parameter order picks retail registers */
static inline void QCopy1_0050(void* d, int n, const void* s)
{
    __int128 t;
    const void* ss = s;
    asm {
        .set noreorder
    lp:
        lq t, 0(ss)
        addiu d, d, 0x10
        addi n, n, -1
        addiu ss, ss, 0x10
        bgtz n, lp
        sq t, -0x10(d)
        .set reorder
    }
}

static inline void V3Copy_0050(V4_0050* d, const V4_0050* s)
{
    float w = d->w;
    QC_0050(d, s);
    d->w = w;
}

static inline void Vif_Put(unsigned int v)
{
    unsigned int* p = D_005381C8;
    D_005381C8 = p + 1;
    *p = v;
}

/* same as Vif_Put with the value copied first (register choice at the first site) */
static inline void Vif_PutV(unsigned int v)
{
    unsigned int x = v;
    unsigned int* p = D_005381C8;
    D_005381C8 = p + 1;
    *p = x;
}

static inline void Vif_PadTo(unsigned int m)
{
    while (((unsigned int)D_005381C8 & 0xF) != m) {
        Vif_Put(0);
    }
}

extern "C" void cParticleSpray_Render(char* e, float t, float a, float b, float c)
{
    float u;
    float v;
    float z;
    float w;
    float el;
    int i;
    if (F_(e, 0x6C, int) <= 0) return;
    z = 0.0f;
    w = z;
    el = t + F_(F_(e, 0x120, char*), 0x9B0, float) - F_(e, 0x64, float);
    if (F_(F_(e, 0x120, char*), 0x3C, int) > 0) {
        u = 60.0f * el;
        v = 60.0f * F_(F_(e, 0x120, char*), 0x40, float);
    } else {
        v = z;
        u = 60.0f * el;
    }
    if (F_(F_(e, 0x120, char*), 0x8F0, int)) {
        V3Copy_0050((V4_0050*)(F_(e, 0x120, char*) + 0x980), (V4_0050*)(e + 0x50));
    }
    if (!gParticleSystem || !F_(F_(e, 0x120, char*), 0x58, int)) {
        F_(F_(e, 0x120, char*), 0x98C, float) = F_(F_(e, 0x120, char*), 0x50, float) * c;
    } else {
        F_(F_(e, 0x120, char*), 0x98C, float) = F_(F_(e, 0x120, char*), 0x54, float) * c;
    }
    F_(e, 0xAC, float) = a;
    F_(e, 0xBC, float) = b;
    for (i = 0; i < F_(F_(e, 0x120, char*), 0x3C, int) + 1; i++) {
        char* s3;
        char* s7;
        int left;
        int lim;
        u64_t* p;
        float pw = Libc_Powf(u, F_(F_(e, 0x120, char*), 0x9A8, float));
        float pk = pw * F_(F_(e, 0x120, char*), 0x9AC, float);
        *(V4_0050*)(e + 0xC0) = V4_0050(el, u, z, w);
        F_(F_(e, 0x120, char*), 0x920, float) = pw;
        F_(F_(e, 0x120, char*), 0x930, float) = pk;
        D_005381C8 = cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_bool(gDmaMan, 1, 1, 0, 0);
        Vif_PutV(0x11000000);
        Vif_Put(0);
        Vif_PadTo(0xC);
        Vif_Put(Unpack_0050(0xF, 5));
        QCopy1_0050(D_005381C8, 5, e + 0x90);
        D_005381C8 += 0x14;
        {
            char* src = F_(e, 0x120, char*) + 0x900;
            Vif_PadTo(0xC);
            Vif_Put(Unpack_0050(0x14, 9));
            QCopy_0050(src, D_005381C8, 9);
        }
        D_005381C8 += 0x24;
        Vif_PadTo(0);
        cDmaMan_EndChain_int_ulongP(gDmaMan, 1, D_005381C8);
        s3 = F_(e, 0x120, char*);
        s7 = F_(e, 0x70, char*);
        left = F_(e, 0x6C, int);
        u -= v;
        z += F_(s3, 0x44, float);
        w += F_(s3, 0x48, float);
        F_(s3, 0xB0, u64_t) = *cTexture_GetTEX1_1(cTexMan_GetHalTexture(XLib_GetTexMan(gXLib), F_(s3, 0x74, int)));
        F_(s3, 0xC0, u64_t) = *cTexture_GetTEX0_1(cTexMan_GetHalTexture(XLib_GetTexMan(gXLib), F_(s3, 0x74, int)));
        lim = 0x21;
        if (F_(s3, 0x64, unsigned char)) {
            F_(s3, 0xB8, u64_t) = 0x15;
            lim = 0xE;
            F_(s3, 0xC8, u64_t) = 7;
            F_(s3, 0xD0, u64_t) = 1 | ((u64_t)0x612F4000 << 32);
            F_(s3, 0xD8, u64_t) = 1 | ((u64_t)0x602F4000 << 32);
        }
        p = (u64_t*)cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_bool(gDmaMan, 1, 1, 0, 1);
        *p = 0;
        p++;
        while (left > 0) {
            int n = left < lim ? left : lim;
            F_(s3, 0x130, u64_t) = (long long)n | (0x8000 | ((u64_t)0x602F4000 << 32));
            *p = 0;
            p++;
            *p = (u64_t)0x6C0D8000 << 32;
            p++;
            MEMCPY16(p, s3 + 0x80, 0xC);
            p += 0x18;
            *(Q_0050*)p = *cRandomVector_Vector(randomVector, (int)(s7 + left));
            p += 2;
            *p = cVU1Man_GetMSCAL(gVU1Man, 0x16);
            p++;
            *p = 0;
            p++;
            left -= n;
        }
        cDmaMan_EndChain_int_ulongP(gDmaMan, 1, p);
        if (u < 0.0f) u = u; /* no-op on purpose: retail keeps this compare (its body was compiled out) */
    }
}
#undef gParticleSystem /* merge_units */
#undef cTexMan_GetHalTexture /* merge_units */
#undef cRandomVector_Vector /* merge_units */
static inline void merge_flush_func_00398590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00398590 */

/* merge_units: begin func_00398AE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Indexed slot accessors.
 */


/* Address of the slot for a byte index. */
int* cRandomVector_Vector(ParticleSlotTable* t, int index) {
    return &t->slots[index & 255];
}

/* Element index of a pointer vector. */
int cTexMan_GetHalTexture(PtrVec* v, int index) {
    return v->data[index];
}
static inline void merge_flush_func_00398AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00398AE0 */

/* merge_units: begin func_00398B20 */
#pragma push /* merge_units */
#include "pp_quad_copy.h"

void cMatrix_GetInverseRot(PPMtx* d, PPMtx* s); /* gsynth: defined below */
/* 0x00398B20 (mw38). Copy into tmp via "void* xx=&tmp; V* pt=&tmp; *pt=d;" fixes the s/d register swap. */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct W { int x, y, z, w; W() {} W(const W& o) { x = o.x; y = o.y; z = o.z; w = o.w; } W& operator=(const W& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct V_00398B20 {
    float x, y, z, w;
    V_00398B20() {}
    V_00398B20(const V_00398B20& o) { V_00398B20* d = this; const V_00398B20* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    void SetXYZ(const V_00398B20& o) { float w = this->w; *this = o; this->w = w; }
    V_00398B20 operator*(float s) const {
        V_00398B20 c; __int128 t = 0; V_00398B20* q = &c; const V_00398B20* v = this;
        __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory");
        return c;
    }
    V_00398B20& operator+=(const V_00398B20& b) { V_00398B20* d = this; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(d), "r"(this), "r"(&b) : "memory"); return *this; }
    V_00398B20& operator=(const V_00398B20& o) { const V_00398B20* s = &o; void* xx = this; __int128 t; V_00398B20* d = this; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
};
struct M_00398B20 {
    V_00398B20 r0, r1, r2, r3;
    M_00398B20() {}
    M_00398B20& operator=(const M_00398B20& o) { void* xx = this; __int128 qa; __int128 qb; M_00398B20* d = this; const M_00398B20* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
    M_00398B20(const M_00398B20& o) { __int128 qa; __int128 qb; const M_00398B20* s = &o; M_00398B20* d = this; void* xx = this; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
};
static inline void MulM(M_00398B20* d, const M_00398B20* a)
{
    __asm__ volatile(
        "lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1)\n"
        "lqc2 $vf8, 0x0(%0); lqc2 $vf9, 0x10(%0); lqc2 $vf10, 0x20(%0); lqc2 $vf11, 0x30(%0)\n"
        "vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w\n"
        "vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddaz.xyzw $ACC, $vf6, $vf9z; vmaddw.xyzw $vf13, $vf7, $vf9w\n"
        "vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddaz.xyzw $ACC, $vf6, $vf10z; vmaddw.xyzw $vf14, $vf7, $vf10w\n"
        "vmulax.xyzw $ACC, $vf4, $vf11x; vmadday.xyzw $ACC, $vf5, $vf11y; vmaddaz.xyzw $ACC, $vf6, $vf11z; vmaddw.xyzw $vf15, $vf7, $vf11w\n"
        "sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)"
        : : "r"(d), "r"(a) : "memory");
}
static inline void UnitMtx(void* m) { int t; void* p = m; asm { sqc2 vf0, 0x30(p); qmfc2.ni t, vf0; pcpyud t, t, zero; sq t, 0x10(p); pexcw t, t; sq t, 0x20(p); pcpyud t, t, zero; sq t, 0(p) } }
struct Info {
    char pad0[0x68];
    float x68;
    char pad6C[0x170 - 0x6C];
    char x170[0x8F4 - 0x170];
    int x8F4;
    char pad8F8[0x9CC - 0x8F8];
    unsigned char x9CC;
};
struct Mgr { char pad[0x6A]; unsigned char x6A; };
struct Obj {
    void* vt;
    char pad4[0xC];
    M_00398B20 m;
    char pad50[0x10];
    float x60;
    float x64;
    char pad68[0x84 - 0x68];
    unsigned char x84;
    char pad85[0x90 - 0x85];
    V_00398B20 a[5];
    M_00398B20 mE0;
    Info* info;
    int x124;
    unsigned char x128;
};
extern "C" {
#if 0 /* merge_units */
void cParticleBase_NextFrame(Obj* self, Mgr* mgr, M_00398B20* m, float f, V_00398B20* v);
#endif /* merge_units */
void cParticleBase_NextFrame(void*, void*, void*, float, void*); /* merge_units */
namespace mu_func_00398B20 { extern "C" void cParticleBase_NextFrame(Obj* self, Mgr* mgr, M_00398B20* m, float f, V_00398B20* v); } /* merge_units */
#define cParticleBase_NextFrame mu_func_00398B20::cParticleBase_NextFrame /* merge_units */



#if 0 /* merge_units */
void cParticleSpray_UpdateGravityVector(Obj* self, M_00398B20* m);
#endif /* merge_units */
namespace mu_func_00398B20 { extern "C" void cParticleSpray_UpdateGravityVector(Obj* self, M_00398B20* m); } /* merge_units */
#define cParticleSpray_UpdateGravityVector mu_func_00398B20::cParticleSpray_UpdateGravityVector /* merge_units */


#if 0 /* merge_units */
void cMatrix_GetInverseRot(M_00398B20* d, M_00398B20* s);
#endif /* merge_units */
void cMatrix_GetInverseRot(PPMtx* d, PPMtx* s); /* merge_units */
namespace mu_func_00398B20 { extern "C" void cMatrix_GetInverseRot(M_00398B20* d, M_00398B20* s); } /* merge_units */
#define cMatrix_GetInverseRot mu_func_00398B20::cMatrix_GetInverseRot /* merge_units */





V_00398B20* cVector_Rotate_cMatrixR(V_00398B20* v, M_00398B20* m);
void* GetEffectID__15cParticleSystemCFRC1(void* mgr, void* key);
#if 0 /* merge_units */
Obj* cParticle_AddChild(Mgr* mgr, Obj* ins, void* name, M_00398B20* m, float f);
#endif /* merge_units */
void* cParticle_AddChild(void*, void*, void*, void*, float); /* merge_units */
namespace mu_func_00398B20 { extern "C" Obj* cParticle_AddChild(Mgr* mgr, Obj* ins, void* name, M_00398B20* m, float f); } /* merge_units */
#define cParticle_AddChild mu_func_00398B20::cParticle_AddChild /* merge_units */


}
static inline V_00398B20* XformT(V_00398B20* v, M_00398B20* m) { M_00398B20 t; cMatrix_GetInverseRot(&t, m); return cVector_Rotate_cMatrixR(v, &t); }
extern "C" void cParticleSpray_NextFrame(Obj* self, Mgr* mgr, M_00398B20* m, V_00398B20* v, float f)
{
    V_00398B20 tmp;
    M_00398B20 id;
    if (!self->x84) {
        self->a[0].SetXYZ(self->m.r3);
        if (self->x124 > 0) {
            self->mE0 = *m;
            self->x128 = 1;
        }
    }
    cParticleBase_NextFrame(self, mgr, m, f, v);
    cParticleSpray_UpdateGravityVector(self, m);
    if (v && self->info->x68 > 0.01f) {
        tmp = *v;
        float s = self->info->x68;
        V_00398B20 d = *XformT(&tmp, m) * s;
        void* xx = &tmp;
        V_00398B20* pt = &tmp;
        *pt = d;
        self->a[0] += tmp;
    }
    if (!mgr->x6A) {
        if (self->x124 > 0) {
            void* xx = &id;
            UnitMtx(&id);
            Obj* n = cParticle_AddChild(mgr, 0, GetEffectID__15cParticleSystemCFRC1(gParticleSystem, self->info->x170), &id, f);
            if (!self->info->x9CC) {
                self->x124--;
            }
            n->x124 = self->x124;
            self->x124 = 0;
        }
        if (self->info->x8F4 && !(f - self->x64 <= self->x60)) {
            self->x64 = f;
            self->a[0].SetXYZ(self->m.r3);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cParticleBase_NextFrame /* merge_units */
#undef cParticleSpray_UpdateGravityVector /* merge_units */
#undef cMatrix_GetInverseRot /* merge_units */
#undef cParticle_AddChild /* merge_units */
static inline void merge_flush_func_00398B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00398B20 */

/* merge_units: begin func_00398D90 */
#pragma push /* merge_units */
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
void cMatrix_GetInverseRot(PPMtx* d, PPMtx* s)
{
    PP_TRANSPOSE33_COPY(d, s)
}
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma peephole reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00398D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00398D90 */

/* merge_units: begin func_00398E20 */
#pragma push /* merge_units */
/* 0x00398E20 (mw38). Dead "void* xx = &self->m;" before the matrix multiply supplies the early dead addiu and the trailing nop. */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

struct V_00398E20 {
    float x, y, z, w;
    V_00398E20() {}
    V_00398E20(const V_00398E20& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; }
    V_00398E20& operator=(const V_00398E20& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(&o), "r"(this) : "memory"); return *this; }
};
struct M_00398E20 {
    V_00398E20 r0, r1, r2, r3;
    M_00398E20() {}
    M_00398E20& operator=(const M_00398E20& o) { void* xx = this; __int128 qa; __int128 qb; M_00398E20* d = this; const M_00398E20* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
    M_00398E20(const M_00398E20& o) { __int128 qa; __int128 qb; const M_00398E20* s = &o; M_00398E20* d = this; void* xx = this; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
};
static inline void MulM_00398E20(M_00398E20* d, const M_00398E20* a)
{
    __asm__ volatile(
        "lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1)\n"
        "lqc2 $vf8, 0x0(%0); lqc2 $vf9, 0x10(%0); lqc2 $vf10, 0x20(%0); lqc2 $vf11, 0x30(%0)\n"
        "vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w\n"
        "vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddaz.xyzw $ACC, $vf6, $vf9z; vmaddw.xyzw $vf13, $vf7, $vf9w\n"
        "vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddaz.xyzw $ACC, $vf6, $vf10z; vmaddw.xyzw $vf14, $vf7, $vf10w\n"
        "vmulax.xyzw $ACC, $vf4, $vf11x; vmadday.xyzw $ACC, $vf5, $vf11y; vmaddaz.xyzw $ACC, $vf6, $vf11z; vmaddw.xyzw $vf15, $vf7, $vf11w\n"
        "sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)"
        : : "r"(d), "r"(a) : "memory");
}
static inline M_00398E20 Mul(const M_00398E20& a, M_00398E20& b) { MulM_00398E20(&b, &a); return b; }
static inline M_00398E20& MulInto(M_00398E20* t, const M_00398E20* a) { M_00398E20* p = t; MulM_00398E20(p, a); return *p; }
struct Info_00398E20 {
    char pad0[0x14];
    float x14;
    char pad18[0x8B0 - 0x18];
    M_00398E20 m;
    char pad8F0[0x9B8 - 0x8F0];
    float x9B8;
    float x9BC;
    char pad9C0[8];
    int x9C8;
    unsigned char x9CC;
};
struct Obj_00398E20 {
    void* vt;
    char pad4[0xC];
    M_00398E20 m;
    char pad50[0x10];
    float x60;
    char pad64[0x90 - 0x64];
    V_00398E20 a[5];
    char padE0[0x120 - 0xE0];
    Info_00398E20* info;
    int x124;
    unsigned char x128;
};
extern "C" Obj_00398E20* cParticleBase_ctor(Obj_00398E20* self, Obj_00398E20* parent, Info_00398E20* info, float f);
extern W D_00538350;
extern "C" Obj_00398E20* cParticleSpray_ctor(Obj_00398E20* self, Obj_00398E20* parent, Info_00398E20* info, float f, M_00398E20* m)
{
    M_00398E20 r;
    W c;
    cParticleBase_ctor(self, parent, info, f);
    self->vt = (void*)D_004DFA80;
    {
        V_00398E20* p = self->a;
        V_00398E20* e = self->a + 5;
        do { p++; } while (p != e);
    }
    self->info = info;
    self->x124 = info->x9C8 - 1;
    if (info->x9CC) {
        self->x124 = 0x7FFFFFFF;
    }
    if (!parent) {
        self->m = info->m;
    } else {
        M_00398E20* pm;
        M_00398E20 t = *m;
        const M_00398E20* pa = &parent->m;
        M_00398E20& rr = (r = MulInto(&t, pa));
        void* xx = &self->m;
        pm = &self->m;
        *pm = rr;
    }
    self->a[0].w = info->x14;
    c = D_00538350;
    *(W*)&self->a[1] = c;
    self->a[2] = self->m.r2;
    self->x60 = info->x9B8 + info->x9BC;
    self->x128 = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00398E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00398E20 */

/* merge_units: begin func_00399080 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
#pragma opt_rotateloops off
#pragma inline_depth(10)
#include "vslot_pad.h"

struct V4 {
    float x, y, z, w;
    V4() {}
    V4(const V4& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); }
    void Norm();
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V4& operator=(const V4& o) { const V4* s = &o; void* xx = this; __int128 t; V4* d = this; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
} __attribute__((aligned(16)));

static inline void OpM(V4* pr, const V4* pa, float s)
{
    const V4* a_ = pa;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(a_)
        mfc1 t, s
        qmtc2.ni t, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(pr)
        .set reorder
    }
}
static inline V4 operator*(const V4& a, float s)
{
    V4 r;
    OpM(&r, &a, s);
    return r;
}
static inline void OpMZ(V4* pr, const V4* pa, float s)
{
    __int128 t = 0;
    __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(pr), "r"(pa), "f"(s) : "memory");
}
static inline void OpS(V4* pr, const V4* pa, const V4* pb)
{
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(pr), "r"(pa), "r"(pb) : "memory");
}
static inline void OpSx(V4* pr, const V4* pa, const V4* pb)
{
    const V4* a_ = pa;
    const V4* b_ = pb;
    asm {
        lqc2 vf1, 0x0(a_)
        lqc2 vf2, 0x0(b_)
        vsub.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(pr)
    }
}
static inline V4 Sub(const V4& a, const V4& b)
{
    V4 r;
    OpS(&r, &a, &b);
    return r;
}
static inline V4 operator-(const V4& a, const V4& b)
{
    return Sub(a, b);
}
static inline void OpA(V4* pr, const V4* pa, const V4* pb)
{
    const V4* a_ = pa;
    const V4* b_ = pb;
    asm {
        lqc2 vf1, 0x0(a_)
        lqc2 vf2, 0x0(b_)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(pr)
    }
}
static inline V4 Add(const V4& a, const V4& b)
{
    V4 r;
    OpA(&r, &a, &b);
    return r;
}
static inline V4 operator+(const V4& a, const V4& b)
{
    return Add(a, b);
}
static inline void Cross(V4* r, const V4* a, const V4* b)
{
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vopmula.xyz $ACC, $vf1, $vf2; vopmsub.xyz $vf3, $vf2, $vf1; vsubw.w $vf3, $vf0, $vf0w; sqc2 $vf3, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory");
}
static inline V4 CrossRn(const V4& a, const V4& b)
{
    V4 r;
    Cross(&r, &a, &b);
    return r;
}
static inline V4 CrossW0(const V4& a, const V4& b)
{
    return CrossRn(a, b);
}
static inline V4 CrossW1(const V4& a, const V4& b)
{
    return CrossW0(a, b);
}
static inline V4 CrossR(const V4& a, const V4& b)
{
    return CrossW1(a, b);
}
static inline void Normalize(V4* a)
{
    V4* r = a;
    asm {
        lqc2 vf1, 0x0(a)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vrsqrt Q, vf0w, vf3w
        vwaitq
        vmulq.xyz vf1, vf1, Q
        sqc2 vf1, 0x0(r)
    }
}

inline void V4::Norm() { void* xx = this; Normalize(this); }
struct M4 { V4 r0, r1, r2, r3; const V4& Up() const { return r1; } };
class CamObj {
public:
    VPAD32(a) VPAD16(b) VPAD8(c)
    virtual M4 GetMtx();
};

typedef struct Elem { float x, y, z; float vx, vy, vz; float life; int pad; } Elem;
typedef struct EHandle { Elem* data; void* owner; } EHandle;
typedef struct InfoSub { char d[0xE0]; } InfoSub;
typedef struct Info_00399080 {
    char p0[0x14];
    float f14;
    char p18[0x38 - 0x18];
    int f38;
    char p3C[0x74 - 0x3C];
    int f74;
    char p78[0x140 - 0x78];
    float f140, f144, f148;
    char p14C[0x180 - 0x14C];
    int f180;
    char p184[0x190 - 0x184];
    InfoSub sub[1];
} Info_00399080;
typedef struct Found { char p0[0xC]; int fC; char p10[4]; float f14; char p18[0x74 - 0x18]; int f74; } Found;
typedef struct Self {
    char p0[0x6C];
    int f6C;
    char p70[0x100 - 0x70];
    Info_00399080* info;
    CamObj* cam;
    EHandle* h;
    char p10C[0x130 - 0x10C];
    unsigned char f130;
} Self;

typedef struct Rec_00399080 { char pad[0x80]; int v[12]; char pad2[0xC0 - 0xB0]; } Rec_00399080;
typedef struct Ent_00399080 {
    char pad[0x24];
    Rec_00399080* recs;
    V4* pos;
    V4* c2C;
    V4* c30;
    V4* c34;
} Ent_00399080;
typedef struct Rs_00399080 {
    char pad[0xFB0];
    Ent_00399080 ents[1];
} Rs_00399080;

extern "C" {
typedef struct G_00399080 {
    int f10; int pad14[3]; int f20; int f24; int f28; int* f2C; int f30; int f34; int f38; int f3C; int pad40[2]; void* f48; int pad4C[33]; int fD0; int padD4; long long fD8;
} G_00399080;
extern G_00399080 D_00539210;
extern long long D_005381F8;
extern long long XLib_alphaBlendModes[];
extern char D_0053B544[];
#if 0 /* merge_units */
extern V4 D_004BC550;
#endif /* merge_units */
#define D_004BC550 (*(V4*)&D_004BC550) /* merge_units */


extern signed char D_0053BB40;
extern signed char D_0053BB48;
extern signed char D_0053BB50;
extern V4 D_004BC5A0;
extern V4 D_004BC5B0;
extern V4 D_004BC5C0;
void cTexMan_SetActive(void* m, int idx);
void XLib_NewStrip(void* s);
void XLib_NextBatchVert(void* s);
void XLib_DrawSprites(void* s);
void XLib_DrawStrip(void* s);
void cVector_opAssign(V4* d, const V4* s);
void tIRGBA_opAssign_tRGBAR(V4* d, const V4* s);
float tVifFloatToInt_short_4_Bias(void);
V4* cVector_ctor_float_float_float_float(V4* o, float x, float y, float z, float w);
#if 0 /* merge_units */
int GetEffectID__15cParticleSystemCFRC1(void* mgr, void* key);
#endif /* merge_units */
namespace mu_func_00399080 { extern "C" int GetEffectID__15cParticleSystemCFRC1(void* mgr, void* key); } /* merge_units */
#define GetEffectID__15cParticleSystemCFRC1 mu_func_00399080::GetEffectID__15cParticleSystemCFRC1 /* merge_units */




void* cLList_cParticleDefinitionPtr_opIndex(void* self, int n);
}
#define D_00539220 (D_00539210.f20)
#define D_00539224 (D_00539210.f24)
#define D_00539228 (D_00539210.f28)
#define D_0053922C (D_00539210.f2C)
#define D_00539230 (D_00539210.f30)
#define D_00539234 (D_00539210.f34)
#define D_00539238 (D_00539210.f38)
#define D_0053923C (D_00539210.f3C)
#define g_TextureMgr (D_00539210.f48)
#define g_DrawMode (D_00539210.fD0)
#define D_005392D8 (D_00539210.fD8)

#define RS ((Rs_00399080*)gXLib)

static inline unsigned char Prim(void) { if (g_DrawMode & 1) return 3; return 2; }
static inline int Mode(void) { if (g_DrawMode & 1) return 0x41; return 0x62; }

static inline void Begin(void)
{
    Ent_00399080* e;
    D_00539238 = Prim();
    D_0053923C = Mode();
    D_00539228 = 0;
    D_0053923C &= ~1;
    e = &RS->ents[D_00539210.f10];
    e->pos += D_00539224;
    e->c2C += D_00539224;
    e->c30 += D_00539224;
    e->c34 += D_00539224;
    XLib_NewStrip(gXLib);
    D_00539224 = 0;
}
static inline void Flush(int& n)
{
    XLib_DrawSprites(gXLib);
    Begin();
    n = 0;
}
static inline void EmitC(const V4& pos, const V4& col)
{
    Ent_00399080* e;
    XLib_NextBatchVert(gXLib);
    e = &RS->ents[D_00539210.f10];
    cVector_opAssign(&e->pos[D_00539224 - 1], &pos);
    tIRGBA_opAssign_tRGBAR(&e->c30[D_00539224 - 1], &col);
    D_005381F8 = 2LL << 32;
}
static inline V4* UV(const V4& uv)
{
    V4 tmp;
    float u = uv.x + tVifFloatToInt_short_4_Bias();
    return cVector_ctor_float_float_float_float(&tmp, u, uv.y + tVifFloatToInt_short_4_Bias(), uv.z, uv.w);
}
static inline V4* UVW0(const V4& uv) { return UV(uv); }
static inline V4* UVW1(const V4& uv) { return UVW0(uv); }
static inline void Emit(V4 pos, const V4& col, const V4& uv)
{
    Ent_00399080* e;
    XLib_NextBatchVert(gXLib);
    e = &RS->ents[D_00539210.f10];
    cVector_opAssign(&e->pos[D_00539224 - 1], &pos);
    tIRGBA_opAssign_tRGBAR(&e->c30[D_00539224 - 1], &col);
    cVector_opAssign(&e->c34[D_00539224 - 1], UVW1(uv));
    D_005381F8 = 6LL << 32;
}
static inline void Restart(void)
{
    if (D_00539220 > 0) {
        if (D_00539230 > 0) {
            int k = D_00539220 - 1;
            if (D_00539234 < 12) {
                Ent_00399080* e = &RS->ents[D_00539210.f10]; int v = D_00539238 - 1 + D_00539230 * D_00539238; e->recs[k].v[D_00539234] = v;
                D_00539234++;
            } else {
                if (D_00539220 > 0) D_0053922C[D_00539220 - 1] = D_00539230;
                { int v; int j; Rec_00399080* s; v = D_00539238 - 1; s = ((Rec_00399080**)(gXLib + 0xFD4))[D_00539210.f10 * 14] + D_00539220; j = 0; for (; j < 12; j++) s->v[j] = v; }
                D_00539230 = 0;
                D_00539234 = 0;
                D_00539228++;
                D_00539220++;
            }
        }
    }
}
static inline Elem* At(Self* s, int i)
{
    EHandle* h = s->h;
    Elem* e = 0;
    if (h && h->owner == s) e = &h->data[i];
    return e;
}

extern "C" void cParticleBox_Render(Self* self)
{
    V4 col;
    V4 c2;
    V4 c3;
    V4 pos;
    V4 vel;
    int n;
    int i;
    int start;
    Found* found;
    if (At(self, 0) == 0) return;
    col.Set(self->info->f140, self->info->f144, self->info->f148, 1.0f);
    D_005392D8 = XLib_alphaBlendModes[self->info->f38];
    g_DrawMode = 5;
    n = 0;
    Begin();
    start = 0;
    if (self->info->f180 > 0) {
        int k;
        found = 0;
        for (k = 0; k < self->info->f180; k++) {
            found = *(Found**)cLList_cParticleDefinitionPtr_opIndex(D_0053B544, GetEffectID__15cParticleSystemCFRC1(gParticleSystem, &self->info->sub[k]));
            if (found->fC == 0) break;
            found = 0;
        }
    if (found) {
        int j;
        c2.Set(0.0f, 0.0f, 0.0f, self->info->f14);
        cTexMan_SetActive(g_TextureMgr, found->f74);
        start = self->f6C / 12;
        for (j = 0; j < start; j++) {
            Elem* e = At(self, j);
            if (e) {
                col.w = e->life;
                c2.w = found->f14;
                if (!(col.w <= 0.001f)) {
                    c2.x = e->x;
                    c2.y = e->y;
                    c2.z = e->z;
                    EmitC(c2, col);
                    if (++n >= 33) Flush(n);
                }
            }
        }
        if (n > 0) Flush(n);
    }
    }
    cTexMan_SetActive(g_TextureMgr, self->info->f74);
    if (self->f130 == 1) {
        c3.Set(0.0f, 0.0f, 0.0f, self->info->f14);
        for (i = start; i < self->f6C; i++) {
            Elem* e = At(self, i);
            if (e) {
                col.w = e->life;
                if (!(col.w <= 0.001f)) {
                    c3.x = e->x;
                    c3.y = e->y;
                    c3.z = e->z;
                    EmitC(c3, col);
                    if (++n >= 33) Flush(n);
                }
            }
        }
        if (n > 0) XLib_DrawSprites(gXLib);
    } else {
        if (!D_0053BB40) {
            D_0053BB40 = 1;
            D_004BC5A0.Set(0.0f, 0.0f, 1.0f, 0.0f);
        }
        if (!D_0053BB48) {
            D_004BC5B0.Set(0.5f, 1.0f, 1.0f, 0.0f);
            D_0053BB48 = 1;
        }
        if (!D_0053BB50) {
            D_004BC5C0.Set(1.0f, 0.0f, 1.0f, 0.0f);
            D_0053BB50 = 1;
        }
        pos.Set(0.0f, 0.0f, 0.0f, 1.0f);
        vel.Set(0.0f, 0.0f, 0.0f, 1.0f);
        V4 side = CrossR(self->cam->GetMtx().Up(), D_004BC550);
        side.Norm();
        OpMZ(&side, &side, 0.07f);
        for (i = start; i < self->f6C; i++) {
            Elem* e = At(self, i);
            if (e) {
                col.w = e->life;
                if (!(col.w <= 0.001f)) {
                    pos.x = e->x;
                    pos.y = e->y;
                    pos.z = e->z;
                    pos.w = self->info->f14;
                    vel.x = e->vx;
                    vel.y = e->vy;
                    vel.z = e->vz;
                    Emit(pos - side, col, D_004BC5A0);
                    Emit(pos - vel * self->info->f14, col, D_004BC5B0);
                    Emit(pos + side, col, D_004BC5C0);
                    n++;
                    Restart();
                }
            }
        }
        if (n > 0) XLib_DrawStrip(gXLib);
    }
}
#undef D_004BC550 /* merge_units */
#undef GetEffectID__15cParticleSystemCFRC1 /* merge_units */
static inline void merge_flush_func_00399080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00399080 */

/* merge_units: begin func_0039A000 */
#pragma push /* merge_units */
/* WeatherEmitter_Update = cParticleBox::NextFrame (0x0039A000, 4356 B). Lanes W1 (reconstruction) and X2 (register order). */
#pragma cplusplus on
#pragma inline_depth(10)
#pragma enumsalwaysint off
enum eBlockType { BLOCK_NONE, BLOCK_NEW, BLOCK_OLD };
typedef __int128 u_long128;
/* tags selecting the copy-constructor form a call site uses (retail's address-register order differs by site) */
enum CopySrcFirst { copySrcFirst };
enum CopyNested { copyNested };
struct cVector;
/* one-quadword copy (lq/sq) one inline level deeper */
static inline void CpP(struct cVector* d, const struct cVector* s) { u_long128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }

struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    /* quadword copies are lq/sq asm: a C-level 128-bit copy stops MW's delay-slot filling */
    cVector(const cVector& o) { void* xx = this; u_long128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); }
    cVector& operator=(const cVector& o) { void* xx = this; cVector* d = this; const cVector* s = &o; u_long128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
    cVector& operator+=(const cVector& b) { cVector* d = this; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(d), "r"(this), "r"(&b) : "memory"); return *this; }
    float Length() const { int t; float r = 0.0f; __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2 %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory"); return r; }
    float Dot(const cVector& b) const { int t; float r = 0.0f; __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $0, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2 %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this), "r"(&b) : "memory"); return r; }
    cVector& NormalizeR();
    cVector(const cVector& o, CopySrcFirst) { const cVector* s = &o; void* xx = this; u_long128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(s) : "memory"); }
    cVector(const cVector& o, CopyNested) { void* xx = this; CpP(this, &o); }
} __attribute__((aligned(16)));

struct cMatrix {
    /* identity: VU0 register moves and quadword stores (volatile: retail re-materialises the call arguments after it) */
    cVector r0, r1, r2, r3;
    cMatrix() { void* p = this; int t; asm volatile { sqc2 vf0, 0x30(p); qmfc2.ni t, vf0; pcpyud t, t, zero; sq t, 0x10(p); pexcw t, t; sq t, 0x20(p); pcpyud t, t, zero; sq t, 0(p) } }
    cMatrix(const cMatrix& o, int) {}
    const cVector& Up() const { return r1; }
};

/* Normalize returning *this: the by-value return copy then reuses the pointer register (retail) */
inline cVector& cVector::NormalizeR()
{
    cVector* a = this;
    asm {
        lqc2 vf1, 0x0(a)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vrsqrt Q, vf0w, vf3w
        vwaitq
        vmulq.xyz vf1, vf1, Q
        sqc2 vf1, 0x0(a)
    }
    return *a;
}

/* V * float, MW asm (no zero-init) */
static inline void OpM_0039A000(cVector* pr, const cVector* pa, float s)
{
    const cVector* a_ = pa;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(a_)
        mfc1 t, s
        qmtc2.ni t, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(pr)
        .set reorder
    }
}
static inline cVector operator*(const cVector& a, float s) { cVector r; OpM_0039A000(&r, &a, s); return r; }
/* V * float as GCC asm (localWind site: retail's scratch register order) */
static inline void OpMG(cVector* pr, const cVector* pa, float s)
{
    int t;
    __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(pr), "r"(pa), "f"(s) : "memory");
}
static inline cVector MulG(const cVector& a, float s) { cVector r; OpMG(&r, &a, s); return r; }
/* V * float, GCC asm with paddub zero */
static inline void OpMZ_0039A000(cVector* pr, const cVector* pa, float s)
{
    u_long128 t = 0;
    __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(pr), "r"(pa), "f"(s) : "memory");
}
static inline cVector MulZ(const cVector& a, float s) { cVector r; OpMZ_0039A000(&r, &a, s); return r; }
/* Unit sites: asm inputs listed source first, plus a dead source address (retail's register order) */
static inline void OpMZ3(cVector* pr, const cVector* pa, float s)
{
    u_long128 t = 0;
    __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%2); .set reorder" : "+r"(t) : "r"(pa), "r"(pr), "f"(s) : "memory");
}
static inline cVector MulW(const cVector& a, float s) { const void* xx = &a; cVector r; OpMZ3(&r, &a, s); return r; }
static inline void OpS_0039A000(cVector* pr, const cVector* pa, const cVector* pb)
{
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(pr), "r"(pa), "r"(pb) : "memory");
}
static inline cVector operator-(const cVector& a, const cVector& b) { cVector r; OpS_0039A000(&r, &a, &b); return r; }
/* ownerMotion: the minuend goes through a pointer local (retail's register order) */
static inline cVector SubP(const cVector& a, const cVector& b) { cVector r; const cVector* p = &a; OpS_0039A000(&r, p, &b); return r; }

/* FPU max.s/min.s/abs.s (no C form gives these instructions) */
static inline float FMax(float a, float b) { float r = 0.0f; __asm__ volatile("max.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }
static inline float FMin(float a, float b) { float r = 0.0f; __asm__ volatile("min.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }
static inline float FAbs(float a) { float r = 0.0f; __asm__ volatile("abs.s %0, %1" : "=f"(r) : "f"(a)); return r; }

/* min.s as a plain (non-volatile) MW asm: retail keeps the clamped variable in its own register (top) */
static inline float HMin(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }

static inline cVector Unit(const cVector& a) { cVector v(a, copyNested); return v.NormalizeR(); }
static inline float LenXY(const cVector& a) { cVector v = a; v.z = 0.0f; return v.Length(); }
static inline float LenYZ(const cVector& a) { cVector v = a; v.x = 0.0f; return v.Length(); }

extern "C" int Libc_Rand(void);
extern "C" float Libc_Atan2f(float y, float x);
extern "C" float Libc_Tanf(float x);
static inline float RndS(float s) { float m = 2147483648.0f; return s * ((float)Libc_Rand() / (1.0f + m)); }
static inline float Rnd() { float m = 2147483648.0f; return (float)Libc_Rand() / (1.0f + m); }

static inline bool Wrap(float& p, float c, float h)
{
    bool w = false;
    float d = p - c;
    if (d < -h) {
        p = c + h;
        w = true;
    } else if (!(d <= h)) {
        p = c - h;
        w = true;
    }
    return w;
}
/* x test: centre by reference (retail loads p first) */
static inline bool WrapX(float& p, const float& c, float h)
{
    bool w = false;
    float d = p - c;
    if (d < -h) {
        p = c + h;
        w = true;
    } else if (!(d <= h)) {
        p = c - h;
        w = true;
    }
    return w;
}

class cGOBJ {
public:
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e)
    virtual cVector GetPosition();
    virtual cMatrix GetMatrix();
};

struct tChild { char d[0xE0]; };
struct cBoxDefinition {
    char p0[0xC];
    int numParticles;
    char p10[4];
    float size;
    char p18[0x50 - 0x18];
    float alpha;
    char p54[0x68 - 0x54];
    float windForce;
    char p6C[0x180 - 0x6C];
    int numChildren;
    char p184[0x190 - 0x184];
    tChild child[8];
    char p890[0x998 - 0x890];
    float velocity;
};
struct tPiece {
    float x, y, z;
    float velX, velY, velZ;
    float alpha;
    unsigned char offScreenZ;
};
struct cParticleBox;
struct tPieceBlock { tPiece* buffer; cParticleBox* owner; float distance; int particleCount; };
struct cWind {
    cVector wind[4];
};
struct cParticle;
struct cParticleBox {
    char p0[0x6C];
    int particleCount;
    char p70[0xE0 - 0x70];
    cVector size;
    cVector lastOwnerPos;
    cBoxDefinition* definition;
    cGOBJ* owner;
    tPieceBlock* pieceBlockPtr;
    float near;
    float far;
    float nearAlpha;
    float farHalf;
    float floorZ;
    float particleCountRatio;
    float halfFov;
    int renderCount;
    int floorCollisionChildId;
    unsigned char type;
    unsigned char gobjRelative;
};

extern "C" {
#if 0 /* merge_units */
void cParticleBase_NextFrame(cParticleBox* self, cParticle* system, const cMatrix* m, float t, const cVector* wind);
#endif /* merge_units */
namespace mu_func_0039A000 { extern "C" void cParticleBase_NextFrame(cParticleBox* self, cParticle* system, const cMatrix* m, float t, const cVector* wind); } /* merge_units */
#define cParticleBase_NextFrame mu_func_0039A000::cParticleBase_NextFrame /* merge_units */



#if 0 /* merge_units */
int GetEffectID__15cParticleSystemCFRC1(void* sys, void* key);
#endif /* merge_units */
namespace mu_func_0039A000 { extern "C" int GetEffectID__15cParticleSystemCFRC1(void* sys, void* key); } /* merge_units */
#define GetEffectID__15cParticleSystemCFRC1 mu_func_0039A000::GetEffectID__15cParticleSystemCFRC1 /* merge_units */



#if 0 /* merge_units */
cBoxDefinition** cLList_cParticleDefinitionPtr_opIndex(void* self, int n);
#endif /* merge_units */
namespace mu_func_0039A000 { extern "C" cBoxDefinition** cLList_cParticleDefinitionPtr_opIndex(void* self, int n); } /* merge_units */
#define cLList_cParticleDefinitionPtr_opIndex mu_func_0039A000::cLList_cParticleDefinitionPtr_opIndex /* merge_units */



eBlockType cParticleBox_RequestBlock(cParticleBox* self, int* count, float distance);
cVector cWind_GetTurbulence_cVectorR(cWind* w, const cVector& v);
cVector cWind_GetTurbulence_float_float_float(cWind* w, float x, float y, float z);
#if 0 /* merge_units */
void* cParticle_AddChild(cParticle* system, cParticleBox* parent, int id, const cMatrix* m, float t);
#endif /* merge_units */
namespace mu_func_0039A000 { extern "C" void* cParticle_AddChild(cParticle* system, cParticleBox* parent, int id, const cMatrix* m, float t); } /* merge_units */
#define cParticle_AddChild mu_func_0039A000::cParticle_AddChild /* merge_units */



extern cWind cParticle_wind;
}

static inline tPiece* At_0039A000(cParticleBox* s, int i)
{
    tPieceBlock* h = s->pieceBlockPtr;
    tPiece* e = 0;
    if (h && h->owner == s) e = &h->buffer[i];
    return e;
}

#define HALF_PI 1.5707964f

extern "C" void WeatherEmitter_Update(cParticleBox* self, cParticle* system, const cMatrix& matrix, float elapsedTime, const cVector* localWind)
{
    if (!self->owner) return;
    cMatrix mat;
    cParticleBase_NextFrame(self, system, &matrix, elapsedTime, localWind);
    cVector center(matrix.r3, copySrcFirst);
    float distanceFromOwner = (center - self->owner->GetPosition()).Length();
    cVector ownerMotion(SubP(self->owner->GetPosition(), self->lastOwnerPos));
    self->lastOwnerPos = self->owner->GetPosition();

    int childCount = 0;
    cBoxDefinition* childDef = 0;
    if (self->definition->numChildren > 0) {
        int i;
        for (i = 0; i < self->definition->numChildren; i++) {
            cBoxDefinition* d = *cLList_cParticleDefinitionPtr_opIndex(D_0053B544, GetEffectID__15cParticleSystemCFRC1(gParticleSystem, &self->definition->child[i]));
            if (d && d->numParticles == 0) {
                childDef = d;
                childCount = self->particleCount / 12;
                break;
            }
        }
    }

    eBlockType blockType = cParticleBox_RequestBlock(self, &self->particleCount, distanceFromOwner);
    if (blockType == BLOCK_NONE) return;

    cVector size(self->size);
    cVector sizeHalf(MulZ(size, 0.5f));
    cVector ownerYAxis(self->owner->GetMatrix().Up());
    int cappedParticleCount = self->particleCount;
    cappedParticleCount = (int)((float)self->particleCount * self->particleCountRatio);
    float pitch = Libc_Atan2f(ownerYAxis.z, LenXY(ownerYAxis));
    float t = Libc_Tanf(self->halfFov);
    float top = pitch + t;
    top = FMax(top, t);
    top = HMin(top, HALF_PI);
    float bottom = pitch - t;
    bottom = FMin(bottom, -t);
    bottom = FMax(bottom, -HALF_PI);
    float mid = 0.5f * (self->far + self->near);
    /* owner z read into a block temporary: retail adds it as the first operand */
    float topZ;
    { float pz = self->owner->GetPosition().z; topZ = pz + mid * (top / HALF_PI); }
    float bottomZ;
    { float pz = self->owner->GetPosition().z; bottomZ = pz + mid * (bottom / HALF_PI); }
    bottomZ = FMax(bottomZ, center.z - sizeHalf.z);

    int i;
    for (i = 0; i < self->particleCount; i++) {
        tPiece* piece = At_0039A000(self, i);
        if (!piece) continue;
        float alpha = 0.0f;
        if (blockType == 1) {
            cVector pos;
            pos.x = RndS(size.x) - sizeHalf.x;
            pos.y = RndS(size.y) - sizeHalf.y;
            pos.z = (topZ - bottomZ) * Rnd() - 0.5f * (topZ - bottomZ);
            if (self->type) {
                cVector windTurbulence(MulW(Unit(pos), 0.4f));
                piece->velX = windTurbulence.x;
                piece->velY = windTurbulence.y;
                piece->velZ = windTurbulence.z;
            }
            pos.x += center.x;
            pos.y += center.y;
            pos.z += bottomZ;
            piece->x = pos.x;
            piece->y = pos.y;
            piece->z = pos.z;
            piece->alpha = 0.0f;
            piece->offScreenZ = 0;
            if (i > cappedParticleCount) piece->offScreenZ = 1;
            /* zero the quadword: sq $0 (128-bit store of zero) */
            __asm__ volatile("sq $0, 0x0(%0)" : : "r"(&ownerMotion) : "memory");
        }
        if (!(i > cappedParticleCount && piece->offScreenZ)) {
            if (piece->offScreenZ) {
                piece->offScreenZ = 0;
                if (!self->type) piece->z = topZ + (topZ - bottomZ) * Rnd();
            }
            cVector pos(piece->x, piece->y, piece->z, 1.0f);
            pos.z -= self->definition->velocity;
            if (!(self->definition->windForce <= 0.01f)) {
                if (localWind) {
                    pos += MulG(*localWind, self->definition->windForce);
                } else {
                    cVector wind(cParticle_wind.wind[0]);
                    if (self->type == 0) {
                        cVector windTurbulence(MulW(Unit(pos), 0.4f));
                        wind += cWind_GetTurbulence_cVectorR(&cParticle_wind, windTurbulence);
                    } else {
                        wind += cWind_GetTurbulence_float_float_float(&cParticle_wind, piece->velX, piece->velY, piece->velZ);
                    }
                    pos += wind * self->definition->windForce;
                }
            }
            float radius = 1.0f;
            bool wrapped = false;
            bool randX = false;
            bool randY = false;
            bool randZ = false;
            if (i < childCount) radius = 0.5f * childDef->size;
            if (WrapX(pos.x, center.x, sizeHalf.x + radius)) {
                wrapped = randZ = randY = true;
            } else if (Wrap(pos.y, center.y, sizeHalf.y + radius)) {
                wrapped = randZ = randX = true;
            }
            if (pos.z < bottomZ - radius) {
                if (self->floorCollisionChildId >= 0 && !(piece->alpha <= 0.01f) && ownerYAxis.z <= 0.5f) {
                    cVector floorCollisionPos(pos);
                    floorCollisionPos.z = center.z - sizeHalf.z;
                    mat.r3 = floorCollisionPos;
                    cParticle_AddChild(system, self, self->floorCollisionChildId, &mat, elapsedTime);
                }
                randY = randX = true;
                pos.z += radius + (topZ - bottomZ);
                if (i > cappedParticleCount) piece->offScreenZ = 1;
                wrapped = true;
            } else if (!(pos.z <= topZ + radius)) {
                wrapped = randY = randX = true;
                pos.z += bottomZ - topZ - radius;
            }
            if (randX) pos.x = center.x + RndS(size.x) - sizeHalf.x;
            if (randY) pos.y = center.y + RndS(size.y) - sizeHalf.y;
            if (randZ) {
                pos.z = bottomZ + RndS(topZ - bottomZ) - 0.5f * (topZ - bottomZ);
                if (!self->type) pos.z += topZ - bottomZ;
            }
            if (!self->type) {
                piece->velX = pos.x - piece->x;
                piece->velY = pos.y - piece->y;
                piece->velZ = pos.z - piece->z;
            }
            if (i < childCount) {
                pos += MulG(ownerMotion, 0.5f);
                cVector deltaFromOwner(pos - self->owner->GetPosition());
                if (!(ownerYAxis.z <= 0.5f) || !(deltaFromOwner.Dot(ownerYAxis) <= 0.0f)) {
                    Libc_Atan2f(-ownerYAxis.x, LenYZ(ownerYAxis));
                    float n = self->near;
                    float f = self->far;
                    float m = 0.5f * (f + n);
                    float range = f - n;
                    distanceFromOwner = deltaFromOwner.Length();
                    if (!(distanceFromOwner < n) && distanceFromOwner <= f) {
                        /* named temporaries reproduce retail's scratch FPR order */
                        float dm = distanceFromOwner - m;
                        float half = 0.5f;
                        float hr = half * range;
                        float one = 1.0f;
                        float zr = deltaFromOwner.z / (size.z + size.z);
                        alpha = one - FAbs(dm) / hr;
                        alpha *= FMax(zr * zr, 1.0f);
                    }
                    alpha = FMin(alpha, 1.0f);
                    alpha = FMax(alpha, 0.0f);
                    alpha *= childDef->alpha;
                    if (wrapped) piece->alpha = 0.0f;
                    if (piece->alpha < alpha) alpha = piece->alpha + 0.15f * (alpha - piece->alpha);
                }
            } else if (!wrapped || self->type == 1) {
                cVector deltaFromOwner(pos - self->owner->GetPosition());
                if (!(ownerYAxis.z <= 0.5f) || !(deltaFromOwner.Dot(ownerYAxis) <= 0.0f)) {
                    float dist = deltaFromOwner.Length();
                    if (!(dist < self->far)) {
                        alpha = 0.2f;
                    } else if (dist <= self->near) {
                        alpha = self->definition->alpha;
                    } else {
                        alpha = self->definition->alpha * (1.2f - (dist - self->near) / (self->far - self->near));
                        alpha = FMin(alpha, self->definition->alpha);
                    }
                    if (piece->alpha < alpha) alpha = piece->alpha + 0.15f * (alpha - piece->alpha);
                }
            }
            piece->x = pos.x;
            piece->y = pos.y;
            piece->z = pos.z;
        }
        piece->alpha = alpha;
    }
}
#undef cParticleBase_NextFrame /* merge_units */
#undef GetEffectID__15cParticleSystemCFRC1 /* merge_units */
#undef cLList_cParticleDefinitionPtr_opIndex /* merge_units */
#undef cParticle_AddChild /* merge_units */
static inline void merge_flush_func_0039A000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0039A000 */
