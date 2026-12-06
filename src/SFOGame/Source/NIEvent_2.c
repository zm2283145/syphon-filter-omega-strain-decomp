/*
 * SFOGame/Source/NIEvent: 18 files, 00238850-002397F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00238850 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cNIEventBasePtr_dtor)
static inline void merge_flush_func_00238850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00238850 */

/* merge_units: begin func_00238940 */
#pragma push /* merge_units */
#include "types.h"
#include "NIEvent_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern NIEventVec3* std_vector_imp_FloatKey_ctor(NIEventVec3* vec);

/* Constructs an empty vector that owns its storage. */
NIEventOwnedVec* cArray_FloatKey_ctor(NIEventOwnedVec* self) {
    std_vector_imp_FloatKey_ctor(&self->vec);
    self->owned = 1;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00238940(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00238940 */

/* merge_units: begin func_00238970 */
#pragma push /* merge_units */
/* Constructs an empty vector. */
NIEventVec3* std_vector_imp_FloatKey_ctor(NIEventVec3* vec) {
    vec->begin = 0;
    vec->end = 0;
    vec->cap = 0;
    return vec;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00238970(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00238970 */

/* merge_units: begin func_00238990 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */


int strlen(const char *);

#pragma cplusplus on
#pragma opt_strength_reduction off
class A1_Item {
public:
    virtual void Fire(int arg);
    float t;
};
struct A1_Obj { int a0; unsigned char active; float time; int pad; int count; A1_Item** items; };
extern "C" bool cNIEventFXTrack_Update(A1_Obj* o, float dt) {
    bool ret = false;
    float t = o->time + dt;
    int i;
    if (o->active) {
#if REGION_KOR
        i = 0;
        if (0 < o->count) {
            A1_Item*** pp = &o->items;
            do {
                A1_Item* it = (*pp)[i];
                if (it->t <= t && !(it->t <= o->time)) {
                    it->Fire(o->a0);
                    ret = true;
                }
                i++;
            } while (i < o->count);
        }
#else
        for (i = 0; i < o->count; i++) {
            A1_Item* it = o->items[i];
            if (it->t <= t && !(it->t <= o->time)) {
                it->Fire(o->a0);
                ret = true;
            }
        }
#endif
        o->time = t;
    }
    return ret;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00238990(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00238990 */

/* merge_units: begin func_00238A50 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Pop_00238A50 { int version; int size; unsigned int base; char* cur; } Pop_00238A50;
typedef struct Vec_00238A50 { int a; int b; void** data; } Vec_00238A50;
typedef struct Trk_00238A50 { int owner; unsigned char f4; char pad5[3]; unsigned int f8; Vec_00238A50 vec; } Trk_00238A50;
typedef struct Cue_00238A50 { void* vt; float f4; int type; float fC; float f10; float f14; float f18; } Cue_00238A50;
extern "C" {
void* cMemMan_Allocate(int heap, int size, char* file, int line);
void std_vector_pod_int_resize(Vec_00238A50* v, int n, void** fill);
#if 0 /* merge_units */
void* cStopSndFXKey_ctor(void* p, Pop_00238A50* r, int owner);
#endif /* merge_units */
struct Track_239610; /* merge_units */
struct Reader_239610; /* merge_units */
struct Owner_239610; /* merge_units */
Track_239610* cStopSndFXKey_ctor(Track_239610* self, Reader_239610* r, Owner_239610* o); /* merge_units */
#define cStopSndFXKey_ctor(a0, a1, a2) ((void *)cStopSndFXKey_ctor((Track_239610 *)(a0), (Reader_239610 *)(a1), (Owner_239610 *)(a2))) /* merge_units */

#if 0 /* merge_units */
void* cSoundFXKey_ctor(void* p, Pop_00238A50* r, int owner);
#endif /* merge_units */
struct Track_2397F0; /* merge_units */
struct Reader_2397F0; /* merge_units */
struct Owner_2397F0; /* merge_units */
Track_2397F0* cSoundFXKey_ctor(Track_2397F0* self, Reader_2397F0* r, Owner_2397F0* o); /* merge_units */
#define cSoundFXKey_ctor(a0, a1, a2) ((void *)cSoundFXKey_ctor((Track_2397F0 *)(a0), (Reader_2397F0 *)(a1), (Owner_2397F0 *)(a2))) /* merge_units */

extern char D_004DC028[];
extern char D_004DC038[];
}
static inline float ReadF_00238A50(Pop_00238A50* r)
{
    float v = *(float*)r->cur;
    r->cur += 4;
    return v;
}
static inline void* Alloc_00238A50(int size, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, "NIEvent.cc", line);
}
#pragma push
#pragma opt_strength_reduction off
#if REGION_KOR
/* Korean: the element accessor takes the embedded array object and reads its data pointer through a reference; the address of the pointer is hoisted out of the loop. */
static inline void**& VecData_00238A50(Vec_00238A50* v) { return v->data; }
#define VECDATA_00238A50(v) VecData_00238A50(v)
#else
#define VECDATA_00238A50(v) ((v)->data)
#endif
extern "C" void cNIEventFXTrack_Init(Trk_00238A50* self, int owner, Pop_00238A50* r)
{
    int n = (int)ReadF_00238A50(r);
    void* fill1 = 0;
    void* fill0 = 0;
    int i;
    std_vector_pod_int_resize(&self->vec, 0, &fill0);
    std_vector_pod_int_resize(&self->vec, n, &fill1);
    for (i = 0; i < n; i++) {
        int type;
        Cue_00238A50* c = 0;
        type = (int)ReadF_00238A50(r);
        switch (type) {
        case 0:
            {
            Cue_00238A50* p = (Cue_00238A50*)Alloc_00238A50(0xC, 0x6C3);
            if (p) {
                p->vt = D_004DC038;
                p->type = type;
                p->f4 = ReadF_00238A50(r);
            }
            c = p;
            }
            break;
        case 1:
            {
            Cue_00238A50* p = (Cue_00238A50*)Alloc_00238A50(0x1C, 0x6C7);
            if (p) {
                p->vt = D_004DC038;
                p->type = 1;
                p->f4 = ReadF_00238A50(r);
                p->vt = D_004DC028;
                p->f14 = *(float*)r->cur; r->cur += 4;
                p->f18 = *(float*)r->cur; r->cur += 4;
                p->fC = *(float*)r->cur; r->cur += 4;
                p->f10 = *(float*)r->cur; r->cur += 4;
            }
            c = p;
            }
            break;
        case 2:
            {
            Cue_00238A50* p = (Cue_00238A50*)Alloc_00238A50(0x1A0, 0x6CB);
            if (p)
                p = (Cue_00238A50*)cSoundFXKey_ctor(p, r, owner);
            c = p;
            }
            break;
        case 3:
            {
            Cue_00238A50* p = (Cue_00238A50*)Alloc_00238A50(0xC, 0x6CF);
            if (p) {
                p->vt = D_004DC038;
                p->type = type;
                p->f4 = ReadF_00238A50(r);
            }
            c = p;
            }
            break;
        case 4:
            {
            Cue_00238A50* p = (Cue_00238A50*)Alloc_00238A50(0x1A0, 0x6D3);
            if (p)
                p = (Cue_00238A50*)cStopSndFXKey_ctor(p, r, owner);
            c = p;
            }
            break;
        }
        if (c)
            VECDATA_00238A50(&self->vec)[i] = c;
    }
    self->owner = owner;
    self->f8 = 0x80000000;
    self->f4 = 0;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00238A50(void) {}
#undef cStopSndFXKey_ctor /* merge_units */
#undef cSoundFXKey_ctor /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00238A50 */

/* merge_units: begin func_00238F20 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char D_004A6FA8[];
extern void** D_004F7C70;
extern int D_004F7C78;
}
extern "C" void cNIEventFXTrack_FreeStringTable(void)
{
    int i;
    for (i = 0; i < D_004F7C78; i++) {
        void* p = D_004F7C70[i];
        AllocGuard g;
        cMemMan_Deallocate(0, p, D_004A6FA8, 0x69C);
    }
    void** q = D_004F7C70;
    if (q) {
        {
            AllocGuard g;
            cMemMan_Deallocate(0, q, D_004A6FA8, 0x6A0);
        }
        D_004F7C70 = 0;
    }
    D_004F7C78 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00238F20(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00238F20 */

/* merge_units: begin func_002390A0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct PopReader_2390A0 { int version; int size; unsigned int base; char* cur; };
extern "C" {
#if 0 /* merge_units */
extern char** D_004F7C70;
#endif /* merge_units */
#define D_004F7C70 (*(char * **)&D_004F7C70) /* merge_units */



extern int D_004F7C80;
extern int D_0048AE28;
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (a1), (a2), (a3))) /* merge_units */



int cPopulation_SeekBlock(PopReader_2390A0* r, int tag);
}
extern "C" void cNIEventFXTrack_LoadStringTable(PopReader_2390A0* r)
{
    int mis;
    D_004F7C80 = 0;
    D_0048AE28 = -1;
    mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
    if (mis)
        r->cur += 4 - mis;
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A53494E)) {
        D_004F7C78 = *(int*)r->cur;
        r->cur += 4;
        if (D_004F7C78) {
            int i;
            {
                char** p;
                {
                    int sz = D_004F7C78 * 4;
                    AllocGuard g;
                    p = (char**)cMemMan_Allocate(0, sz, D_004A6FA8, 0x680);
                }
                D_004F7C70 = p;
            }
            for (i = 0; i < D_004F7C78; i++) {
                char* p;
                char* s = r->cur;
                while (*r->cur++)
                    ;
                mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
                if (mis)
                    r->cur += 4 - mis;
                {
                    int len = strlen(s) + 1;
                    AllocGuard g;
                    p = (char*)cMemMan_Allocate(0, len, D_004A6FA8, 0x686);
                }
                D_004F7C70[i] = p;
                Libc_Strcpy(D_004F7C70[i], s);
                if (r->version >= 0x43) {
                    int v = *(int*)r->cur;
                    r->cur += 4;
                    if (D_0048AE28 == -1)
                        D_0048AE28 = v;
                    if (D_0048AE28 == v)
                        D_004F7C80++;
                }
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002390A0(void) {}
#undef D_004F7C70 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002390A0 */

/* merge_units: begin func_00239370 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Elem_239370 { void* vt; };
struct Vec_239370 { int cap; };
struct Obj_239370 { char pad[0xC]; Vec_239370 vec; int count; };
extern "C" {
#if 0 /* merge_units */
Elem_239370** std_vector_cFXKeyPtr_opIndex(Vec_239370* v, int i);
#endif /* merge_units */
int* std_vector_cFXKeyPtr_opIndex(PtrVec* v, int i); /* merge_units */
#define std_vector_cFXKeyPtr_opIndex(a0, a1) ((Elem_239370 * *)std_vector_cFXKeyPtr_opIndex((PtrVec *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void std_vector_cFXKeyPtr_dtor(Vec_239370* v, int f);
#endif /* merge_units */
void* std_vector_cFXKeyPtr_dtor(void* self, short deleteFlag); /* merge_units */
#define std_vector_cFXKeyPtr_dtor(a0, a1) ((void)std_vector_cFXKeyPtr_dtor((void *)(a0), (short)(a1))) /* merge_units */


#if 0 /* merge_units */
void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */


}
extern "C" Obj_239370* cNIEventFXTrack_dtor(Obj_239370* o, short flag)
{
    if (o) {
        int i;
        for (i = 0; i < o->count; i++) {
            Elem_239370* e = *std_vector_cFXKeyPtr_opIndex(&o->vec, i);
            AllocGuard g;
            if (e)
                e->vt = D_004DC038;
            cMemMan_Deallocate(0, e, D_004A6FA8, 0x667);
        }
        o->count = 0;
        Vec_239370* v = &o->vec;
        if (v)
            std_vector_cFXKeyPtr_dtor(v, -1);
        if (flag > 0)
            operator_delete(o);
    }
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00239370(void) {}
#undef std_vector_cFXKeyPtr_opIndex /* merge_units */
#undef std_vector_cFXKeyPtr_dtor /* merge_units */
#undef operator_delete /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00239370 */

/* merge_units: begin func_002394A0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cFXKeyPtr_dtor)
static inline void merge_flush_func_002394A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002394A0 */

/* merge_units: begin func_00239590 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int* std_vector_cFXKeyPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00239590(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00239590 */

/* merge_units: begin func_002395A0 */
#pragma push /* merge_units */
typedef struct SubObj { char data[0x9C]; } SubObj;
typedef struct Event {
    void* vtable;          /* +0x00 */
    char pad04[0x20 - 4];
    unsigned char flag;    /* +0x20 */
    char pad21[0x78 - 0x21];
    SubObj a;              /* +0x78 */
    SubObj b;              /* +0x114 */
    char pad1B0[0x1D0 - 0x1B0];
} Event; /* 0x1D0-byte stack object */
extern char g_Game[];
extern char D_004DADF0[]; /* vtable used while tearing down */
extern void cStopSoundMsg_ctor_cSndFxR_cGOBJP(Event* e, void* src, void* arg);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Event* e, const char* name, int enable);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (void *)(a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern void* cFileMan_dtor(void* s, short flags);
#endif /* merge_units */
void* cFileMan_dtor(void* member, short flags); /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void* cMessage_dtor(void* e, short flags);
#endif /* merge_units */
void* cMessage_dtor(void* m, short flags); /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((void *)(a0), (a1))) /* merge_units */


/* Builds a temporary event from self+0x10 and arg, dispatches it as g_Game, then destroys it. */
void cStopSndFXKey_Execute(char* self, void* arg)
{
    Event e;
    cStopSoundMsg_ctor_cSndFxR_cGOBJP(&e, self + 0x10, arg);
    e.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&e, g_Game, 1);
    e.vtable = D_004DADF0;
    cFileMan_dtor(&e.b, -1);
    cFileMan_dtor(&e.a, -1);
    cMessage_dtor(&e, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002395A0(void) {}
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef cMessage_dtor /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002395A0 */

/* merge_units: begin func_00239610 */
#pragma push /* merge_units */
#pragma cplusplus on
struct H_239610 { int v; };
struct P_239610 {
    int id;
    char pad04[0xC];
    __int128 mask;
    int w20;
    H_239610 h24;
    char pad28[8];
    int w30, w34, w38;
    char pad3C[0x0C];
    char memberA[0x9C];
    char memberB[0x9C];
    int w180;
    short h184;
    unsigned char b186;
};
struct Track_239610 {
    void* vtable;
    float time;
    int kind;
    int pad0C;
    P_239610 snd;
};
struct Reader_239610 { int version; int size; unsigned int base; char* cur; };
struct Owner_239610 { char pad[0xC]; unsigned int flags; };
extern "C" {
extern void * const D_004DC008[];
#if 0 /* merge_units */
void cStopSndFXKey_Execute();
#endif /* merge_units */

#if 0 /* merge_units */
extern char** D_004F7C70;
#endif /* merge_units */
#define D_004F7C70 (*(char * **)&D_004F7C70) /* merge_units */

void cFileMan_ctor_void(void* m);
#if 0 /* merge_units */
void cSndFx_SetSndFx(void* action, int kind, char* name, Owner_239610* owner, int x);
#endif /* merge_units */
void cSndFx_SetSndFx(void*, int, char*, void*, int); /* merge_units */
#define cSndFx_SetSndFx(a0, a1, a2, a3, a4) (cSndFx_SetSndFx((a0), (a1), (a2), (void *)(a3), (a4))) /* merge_units */

}
static inline float RdF(Reader_239610* r){ float t = *(float*)r->cur; r->cur += 4; return t; }
#pragma push
#pragma opt_propagation off
extern "C" Track_239610* cStopSndFXKey_ctor(Track_239610* self, Reader_239610* r, Owner_239610* o)
{
    P_239610* p;
    int id;
    char* name;
    self->vtable = D_004DC038;
    self->kind = 2;
    self->time = RdF(r);
    self->vtable = (void*)D_004DC008;
    *(int*)((char*)self + 0x34) = -2;
    *(int*)((char*)self + 0x30) = 0;
    p = &self->snd;
    cFileMan_ctor_void(p->memberA);
    cFileMan_ctor_void(p->memberB);
    p->id = -1;
    p->mask = -1;
    p->w20 = 0;
    { H_239610 h; H_239610* hp = &h; h.v = -1; p->h24 = *hp; }
    p->w30 = 0;
    p->w34 = 0;
    p->w38 = 0;
    p->h184 = -1;
    p->w180 = 0;
    p->b186 = 0;
    id = (int)*(float*)r->cur;
    r->cur += 4;
    if ((o->flags & 0xFF0000) >> 16 != D_0048AE28)
        id += D_004F7C80;
    name = id < D_004F7C78 ? D_004F7C70[id] : 0;
    {
        int k = (int)*(float*)r->cur;
        r->cur += 4;
        cSndFx_SetSndFx(&self->snd, k, name, o, 0);
    }
    return self;
}
#pragma pop
extern "C" void * const D_004DC008[3] = { (void*)0x0, (void*)0x0, (void*)cStopSndFXKey_Execute };
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00239610(void) {}
#undef D_004F7C70 /* merge_units */
#undef cSndFx_SetSndFx /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00239610 */

/* merge_units: begin func_00239780 */
#pragma push /* merge_units */
typedef struct Msg00239780 {
    void* vtable;
    char pad04[0x1C];
    char b20;
    char pad21[0x57];
    char memberA[0x9C];
    char memberB[0xAC];
} Msg00239780;
extern char D_004DAE30[];
extern void cPlaySoundMsg_ctor_cSndFxR(Msg00239780* m, void* preset, void* a);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg00239780* m, void* target, int a);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */

extern void* cFileMan_dtor(void* member, short flags);
#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((void *)(a0), (a1))) /* merge_units */

void cSoundFXKey_Execute(char* self, void* a)
{
    Msg00239780 m;
    cPlaySoundMsg_ctor_cSndFxR(&m, self + 0x10, a);
    m.b20 = 1;
    QueueMessage_cMessageR_cSystemP_int(&m, g_Game, 1);
    m.vtable = D_004DAE30;
    cFileMan_dtor(m.memberB, -1);
    cFileMan_dtor(m.memberA, -1);
    cMessage_dtor(&m, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00239780(void) {}
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00239780 */

/* merge_units: begin func_002397F0 */
#pragma push /* merge_units */
#include "vslot_pad.h"

#pragma cplusplus on
struct H_2397F0 { int v; };
struct P_2397F0 {
    int id;
    char pad04[0xC];
    __int128 mask;
    int w20;
    H_2397F0 h24;
    char pad28[8];
    int w30, w34, w38;
    char pad3C[0x0C];
    char memberA[0x9C];
    char memberB[0x9C];
    int w180;
    short h184;
    unsigned char b186;
};
struct Track_2397F0 {
    void* vtable;
    float time;
    int kind;
    int pad0C;
    P_2397F0 snd;
};
struct Reader_2397F0 { int version; int size; unsigned int base; char* cur; };
struct Owner_2397F0 { char pad[0xC]; unsigned int flags; };
extern "C" {
extern void * const D_004DC018[];
#if 0 /* merge_units */
void cSoundFXKey_Execute();
#endif /* merge_units */

#if 0 /* merge_units */
extern char** D_004F7C70;
#endif /* merge_units */
#define D_004F7C70 (*(char * **)&D_004F7C70) /* merge_units */

#if 0 /* merge_units */
void cSndFx_SetSndFx(void* action, int kind, char* name, Owner_2397F0* owner, int x);
#endif /* merge_units */
#define cSndFx_SetSndFx(a0, a1, a2, a3, a4) (cSndFx_SetSndFx((a0), (a1), (a2), (void *)(a3), (a4))) /* merge_units */

}
static inline float RdF_002397F0(Reader_2397F0* r){ float t = *(float*)r->cur; r->cur += 4; return t; }
#pragma push
#pragma opt_propagation off
extern "C" Track_2397F0* cSoundFXKey_ctor(Track_2397F0* self, Reader_2397F0* r, Owner_2397F0* o)
{
    P_2397F0* p;
    int id;
    char* name;
    self->vtable = D_004DC038;
    self->kind = 2;
    self->time = RdF_002397F0(r);
    self->vtable = (void*)D_004DC018;
    *(int*)((char*)self + 0x34) = -2;
    *(int*)((char*)self + 0x30) = 0;
    p = &self->snd;
    cFileMan_ctor_void(p->memberA);
    cFileMan_ctor_void(p->memberB);
    p->id = -1;
    p->mask = -1;
    p->w20 = 0;
    { H_2397F0 h; H_2397F0* hp = &h; h.v = -1; p->h24 = *hp; }
    p->w30 = 0;
    p->w34 = 0;
    p->w38 = 0;
    p->h184 = -1;
    p->w180 = 0;
    p->b186 = 0;
    id = (int)*(float*)r->cur;
    r->cur += 4;
    if ((o->flags & 0xFF0000) >> 16 != D_0048AE28)
        id += D_004F7C80;
    name = id < D_004F7C78 ? D_004F7C70[id] : 0;
    {
        int k = (int)*(float*)r->cur;
        r->cur += 4;
        cSndFx_SetSndFx(&self->snd, k, name, o, 0);
    }
    return self;
}
#pragma pop
extern "C" void * const D_004DC018[3] = { (void*)0x0, (void*)0x0, (void*)cSoundFXKey_Execute };
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002397F0(void) {}
#undef D_004F7C70 /* merge_units */
#undef cSndFx_SetSndFx /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002397F0 */

/* merge_units: begin func_00239960 */
#pragma push /* merge_units */
typedef struct S239960 { char pad[0xC]; float c; float d; float a; float b; } S239960;
extern void Blast_Prepare(int, int, int, int, int, int, float, float, float);
void cBlastFXKey_Execute(S239960* s, int x)
{
    Blast_Prepare(x, (int)s->a, 1, 0, 0, 0, s->b, s->c, s->d);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00239960(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00239960 */

/* merge_units: begin func_002399A0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Obj2399A0 { VPAD32(a) VPAD32(b) VPAD4(c) virtual void Enable(int on); };
struct Msg2399A0 { void* vtable; char base[0x20]; int f24; char p28[8]; };
struct Ev2399A0 { char p[8]; int kind; };
extern "C" {
extern char D_004F7C30[];
extern char D_004DBEB0[];
void cMessage_ctor_cMessageNameR(void* m, void* type);
void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
void* cMessage_dtor(void* m, short flags);
}
extern "C" void cFXKey_Execute(Ev2399A0* ev, Obj2399A0* o) {
    switch (ev->kind) {
    case 0: {
        Msg2399A0 m;
        o->Enable(0);
        cMessage_ctor_cMessageNameR(&m, D_004F7C30);
        m.vtable = D_004DBEB0;
        m.f24 = 1;
        QueueMessage_cMessageR_cSystemP_int(&m, o, 0);
        m.vtable = D_004DBEB0;
        cMessage_dtor(&m, 0);
        break;
    }
    case 3: {
        Msg2399A0 m;
        cMessage_ctor_cMessageNameR(&m, D_004F7C30);
        m.vtable = D_004DBEB0;
        m.f24 = 0;
        QueueMessage_cMessageR_cSystemP_int(&m, o, 0);
        m.vtable = D_004DBEB0;
        cMessage_dtor(&m, 0);
        break;
    }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002399A0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_002399A0 */

/* merge_units: begin func_00239A90 */
#pragma push /* merge_units */
// cNIEventFloatTrack::Update. cHermiteSpline built via default ctor + Init() member (array-ctor do-while in Init) and
// `cHermiteSpline* hp = &FloatSpline; hp->Init(...)` so the this-pointer vreg is created before the arg vregs (fixes t1/t2 coloring).
#pragma cplusplus on

struct Key { float time; float value; float inTan; float outTan; };
struct cArray { int cap; int count; Key* data; int pad; int Count() const { return count; } Key& operator[](unsigned int i) { return data[i]; } };
struct CP { float value; float tangent; CP() {} };
struct cHermiteSpline {
    CP mControlPoints[2];
    void Init(const float& p0, float m0, const float& p1, float m1) { cHermiteSpline* t = this; CP* p = t->mControlPoints; do { p++; } while (p != t->mControlPoints + 2); t->mControlPoints[0].value = p0; t->mControlPoints[0].tangent = m0; t->mControlPoints[1].value = p1; t->mControlPoints[1].tangent = m1; }
    cHermiteSpline() {}
    cHermiteSpline(const float& p0, float m0, const float& p1, float m1)
    {
        cHermiteSpline* t = this; CP* p = t->mControlPoints; do { p++; } while (p != t->mControlPoints + 2);
        t->mControlPoints[0].value = p0;
        t->mControlPoints[0].tangent = m0;
        t->mControlPoints[1].value = p1;
        t->mControlPoints[1].tangent = m1;
    }
    float Evaluate(float t)
    {
        float t2 = t * t;
        float t3 = t2 * t;
        CP* a = &mControlPoints[0];
        CP* b = &mControlPoints[1];
        float h00 = 2.0f * t3 - 3.0f * t2 + 1.0f; float h01 = -2.0f * t3 + 3.0f * t2; float h10 = t3 - 2.0f * t2 + t; float h11 = t3 - t2; return h00 * a->value + h01 * b->value + h10 * a->tangent + h11 * b->tangent;
    }
};
struct cNIEventFloatTrack {
    float mValue;
    cArray mFloatKeys;
    int mFloatORT;
    float mFloatTime;
    unsigned char mPlaying;
    Key& K(int i) { return mFloatKeys[i]; }
    cArray& Keys() { return mFloatKeys; }
};
extern "C" unsigned char cNIEventFloatTrack_Update(cNIEventFloatTrack* self, float timeStep);

unsigned char cNIEventFloatTrack_Update(cNIEventFloatTrack* self, float timeStep)
{
    int floatKey = self->mFloatKeys.Count() - 1;
    float floatScalar;
    float timeSpan;
    int i;
    if (!self->mPlaying || floatKey == 0)
        return 0;
    floatScalar = 0.0f;
    self->mFloatTime += timeStep;
    for (i = 0; i < self->mFloatKeys.Count() - 1; i++) {
        if (self->mFloatTime >= self->mFloatKeys[i].time && self->mFloatTime < self->mFloatKeys[i + 1].time) {
            floatKey = i;
            timeSpan = self->Keys()[i + 1].time - self->Keys()[i].time;
            floatScalar = (self->mFloatTime - self->Keys()[i].time) / timeSpan;
            break;
        }
    }
    if (floatKey == self->mFloatKeys.Count() - 1) {
        if (self->mFloatORT == -1) {
            self->mFloatTime = self->mFloatKeys[floatKey].time;
            self->mValue = self->mFloatKeys[floatKey].value;
            self->mPlaying = 0;
            return 1;
        }
        floatKey = self->mFloatORT;
        self->mFloatTime = self->mFloatKeys[floatKey].time;
        timeSpan = self->mFloatKeys[floatKey + 1].time - self->mFloatKeys[floatKey].time;
        floatScalar = self->mFloatTime / timeSpan;
    }
    cHermiteSpline FloatSpline;
    cHermiteSpline* hp = &FloatSpline;
    hp->Init(self->mFloatKeys[floatKey].value, timeSpan * self->mFloatKeys[floatKey].outTan,
                               self->mFloatKeys[floatKey + 1].value, timeSpan * -self->mFloatKeys[floatKey + 1].inTan);
    self->mValue = FloatSpline.Evaluate(floatScalar);
    return 1;
}
static inline void merge_flush_func_00239A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00239A90 */

/* merge_units: begin func_00239CF0 */
#pragma push /* merge_units */
/* NiEvent float track init: one key {0, f, 0, 0}; value-initialised Key temporaries give the byte-zero loops. */
#pragma cplusplus on
struct Key_239CF0 { float a; float t; float c; float d; };
struct Vec_239CF0 {
    int capacity; int count; Key_239CF0* data;
};
struct Track_239CF0 {
    float cur;
    Vec_239CF0 keys;
    int pad10;
    int w14;
    int w18;
    unsigned char b1C;
};
extern "C" void std_vector_imp_FloatKey_resize(Vec_239CF0* v, unsigned int n, const Key_239CF0& value);
static inline void Assign_239CF0(Vec_239CF0* v, unsigned int n, const Key_239CF0& fill = Key_239CF0()) { std_vector_imp_FloatKey_resize(v, 0, Key_239CF0()); std_vector_imp_FloatKey_resize(v, n, fill); }
extern "C" void cNIEventFloatTrack_Init_float(Track_239CF0* self, float f)
{
    Assign_239CF0(&self->keys, 1);
    self->keys.data[0].a = 0;
    self->keys.data[0].t = f;
    self->keys.data[0].c = 0;
    self->keys.data[0].d = 0;
    self->w14 = -1;
    self->b1C = 0;
    self->cur = f;
    self->w18 = 0;
    {
        Key_239CF0** pd = &self->keys.data;
        if (self->keys.count > 0)
            self->cur = (*pd)[0].t;
    }
}
static inline void merge_flush_func_00239CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00239CF0 */
