/*
 * SFOGame/Source/Generator: 36 files, 0021C180-0021D4D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_vector_deleter_cSafePtr_cGOBJ_clear */
#pragma push /* merge_units */
/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 */

#include "gobj_types.h"

void std_vector_deleter_cSafePtr_cGOBJ_clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_std_vector_deleter_cSafePtr_cGOBJ_clear(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSafePtr_cGOBJ_clear */

/* merge_units: begin func_0021C190 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "vector_insert_fill_v2.h"
#pragma pop

/* std_vector_imp_cVector_erase: 16-byte-element vector erase(first, last). Hand-matched (auto1 family seed). */
#pragma opt_unroll_loops off
#pragma opt_dead_assignments off
#pragma opt_rotateloops off
typedef struct { int x[4]; } __attribute__((aligned(16))) E16_C190;
typedef struct Vec_C190 { int pad; int size; E16_C190* data; } Vec_C190;
E16_C190* std_vector_imp_cVector_erase(Vec_C190* v, E16_C190* first, E16_C190* last)
{
    E16_C190* end;
    int n;
    E16_C190* p;
    if (first == last) return first;
    end = v->data + v->size;
    n = end - last;
    if (n != 0) {
        E16_C190* s;
        E16_C190* d;
        d = first; s = last;
        while (s < end) *d++ = *s++;
    }
    p = first + n;
    while (p < end) p = (E16_C190*)((char*)p + 16);
    v->size -= last - first;
    return first;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021C190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021C190 */

/* merge_units: begin func_0021C260 */
#pragma push /* merge_units */
/* std_vector_imp_cQuaternion_erase: 16-byte-element vector erase(first, last). Hand-matched (auto1 family seed). */
#pragma opt_unroll_loops off
#pragma opt_dead_assignments off
#pragma opt_rotateloops off

E16_C190* std_vector_imp_cQuaternion_erase(Vec_C190* v, E16_C190* first, E16_C190* last)
{
    E16_C190* end;
    int n;
    E16_C190* p;
    if (first == last) return first;
    end = v->data + v->size;
    n = end - last;
    if (n != 0) {
        E16_C190* s;
        E16_C190* d;
        d = first; s = last;
        while (s < end) *d++ = *s++;
    }
    p = first + n;
    while (p < end) p = (E16_C190*)((char*)p + 16);
    v->size -= last - first;
    return first;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021C260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021C260 */

/* merge_units: begin func_0021C330 */
#pragma push /* merge_units */
#pragma cplusplus on
struct E_0021C330 { __int128 q; ~E_0021C330() {} };
#define VIF2_COPY(d, s) (*(d) = *(s))
/* whole-function settings; left in effect because C++ code generation is deferred to end of file */
#pragma opt_rotateloops off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_dead_code off
#pragma opt_loop_invariants off
static char D_004A4650[] = "vector::insert length error\n";
DEFINE_VECTOR_INSERT_FILL_V2(std_vector_imp_cQuaternion_insert, E_0021C330, 0x600000, D_004A4650, D_004A49E8, 0x5C, std_swap_vectordeleterR_vectordeleterR_17, extern char D_004A49F8[];, VIF2_FREE(E_0021C330, D_004A49F8, 0x64), VIF2_COPY, VIF2_COPY)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021C330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021C330 */

/* merge_units: begin func_0021C7E0 */
#pragma push /* merge_units */
/* Swaps the contents of two vectors. */
struct std_vector_imp_cQuaternion_insert_V;
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0021C7E0 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_17(struct std_vector_imp_cQuaternion_insert_V* a_, struct std_vector_imp_cQuaternion_insert_V* b_) {
    PtrVec* a = (PtrVec*)a_;
    PtrVec* b = (PtrVec*)b_;
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_17 mu_func_0021C7E0::std_swap_vectordeleterR_vectordeleterR_17 /* merge_units */


void std_vector_deleter_cQuaternion_clear(PtrVec* v) {
    v->count = 0;
}
#undef std_swap_vectordeleterR_vectordeleterR_17 /* merge_units */
static inline void merge_flush_func_0021C7E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021C7E0 */

/* merge_units: begin func_0021C830 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "message_clone.h"

extern "C" void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern "C" void cGeneratorDataMessage_dtor();
#endif /* merge_units */
extern "C" void* cGeneratorDataMessage_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_0021C830 { extern "C" void cGeneratorDataMessage_dtor(); } /* merge_units */
#define cGeneratorDataMessage_dtor mu_func_0021C830::cGeneratorDataMessage_dtor /* merge_units */





#if 0 /* merge_units */
extern "C" void cGeneratorDataMessage_Pack();
#endif /* merge_units */
extern "C" int cGeneratorDataMessage_Pack(void* e, int a1, int* type, int a3, int a4, unsigned int sz, void* buf); /* merge_units */
namespace mu_func_0021C830 { extern "C" void cGeneratorDataMessage_Pack(); } /* merge_units */
#define cGeneratorDataMessage_Pack mu_func_0021C830::cGeneratorDataMessage_Pack /* merge_units */





extern void * const D_004DB5E0[];

struct Msg_0021C830 : ClonedMessageBase {
    int a24;
    char b28;
};

#define CLONE_BODY(p, s) p->vtable = ((char*)D_004DB5E0); p->a24 = s->a24; p->b28 = s->b28;

DEFINE_MESSAGE_CLONE(cGeneratorDataMessage_Clone, Msg_0021C830, 44, D_004A4C78, 253, CLONE_BODY)
void * const D_004DB5E0[8] = { (void*)0x0, (void*)0x0, (void*)cGeneratorDataMessage_dtor, (void*)cGeneratorDataMessage_Clone, (void*)cGeneratorDataMessage_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
#undef cGeneratorDataMessage_dtor /* merge_units */
#undef cGeneratorDataMessage_Pack /* merge_units */
static inline void merge_flush_func_0021C830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021C830 */

/* merge_units: begin func_0021C940 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR_PV(cGeneratorDataMessage_dtor, D_004DB5E0, cMessage_dtor)
static inline void merge_flush_func_0021C940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021C940 */

/* merge_units: begin func_0021C9A0 */
#pragma push /* merge_units */
#pragma explicit_zero_data on
typedef struct Msg0021C9A0 { void* vtable; char pad04[0x1C]; char kind; char pad21[7]; char op; char pad29[3]; } Msg0021C9A0;
typedef struct Gen0021C9A0 { char pad[0xC0]; int pulse; } Gen0021C9A0;
extern unsigned char g_IsMultiplayer;
unsigned int D_004A4A78[2] = { 0x0, 0x0 };
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg0021C9A0* m, void* name);
#endif /* merge_units */
int cMessage_ctor_cMessageNameR(void* msg, void* name); /* merge_units */






#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg0021C9A0* m, void* target, int a);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */






#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */


int Script_cGenerator_ResetPulse(Gen0021C9A0** args)
{ extern void cMessage_ctor_cMessageNameR(Msg0021C9A0* m, void* name); extern void QueueMessage_cMessageR_cSystemP_int(Msg0021C9A0* m, void* target, int a); extern void* cMessage_dtor(void* m, short flags); /* merge_units */
    Gen0021C9A0* g = *args;
    g->pulse = 0;
    if (g_IsMultiplayer) {
        Msg0021C9A0 m;
        cMessage_ctor_cMessageNameR(&m, ((char*)D_004A4A78));
        m.vtable = ((char*)D_004DB5E0);
        m.op = 2;
        m.kind = 4;
        QueueMessage_cMessageR_cSystemP_int(&m, g, 0);
        m.vtable = ((char*)D_004DB5E0);
        cMessage_dtor(&m, 0);
    }
    return 0;
}
static inline void merge_flush_func_0021C9A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021C9A0 */

/* merge_units: begin func_0021CA30 */
#pragma push /* merge_units */
typedef struct E7Msg {
    void* vtable;
    char base[0x1C];
    unsigned char b20;
    char pad21[3];
    int value;
    unsigned char b28;
} E7Msg;
typedef struct E7Gen { char pad[0xB8]; float minDistSq; } E7Gen;
#if 0 /* merge_units */
extern char D_004A4A78[];
#endif /* merge_units */
#define D_004A4A78 ((char*)&D_004A4A78) /* merge_units */






#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(E7Msg* msg, void* name);
#endif /* merge_units */






#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(E7Msg* msg, void* target, int flags);
#endif /* merge_units */






#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */






int Script_cGenerator_SetMinSpawnDistance(int* args)
{ extern void cMessage_ctor_cMessageNameR(E7Msg* msg, void* name); extern void QueueMessage_cMessageR_cSystemP_int(E7Msg* msg, void* target, int flags); extern void* cMessage_dtor(void* msg, short flags); /* merge_units */
    volatile int iv = args[1];
    float d = *(float*)&iv;
    E7Gen* gen = (E7Gen*)args[0];
    gen->minDistSq = d * d;
    if (g_IsMultiplayer) {
        float v = gen->minDistSq;
        E7Msg msg;
        cMessage_ctor_cMessageNameR(&msg, D_004A4A78);
        msg.vtable = ((char*)D_004DB5E0);
        msg.b28 = 1;
        msg.b20 = 4;
        msg.value = (int)v;
        QueueMessage_cMessageR_cSystemP_int(&msg, gen, 0);
        msg.vtable = ((char*)D_004DB5E0);
        cMessage_dtor(&msg, 0);
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004A4A78 /* merge_units */
static inline void merge_flush_func_0021CA30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021CA30 */

/* merge_units: begin func_0021CAF0 */
#pragma push /* merge_units */
#define D_004A4A78 ((char*)&D_004A4A78) /* merge_units */
typedef struct Msg_21CAF0 { void* vt; char pad04[0x1C]; signed char kind; char pad21[3]; int state; signed char b28; char pad29[3]; } Msg_21CAF0;
typedef struct Gen_21CAF0 { char pad[0xD1]; unsigned char paused; } Gen_21CAF0;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_21CAF0* m, void* type);
#endif /* merge_units */








#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_21CAF0* m, void* target, int x);
#endif /* merge_units */








#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short f);
#endif /* merge_units */








int Script_cGenerator_Unpause(Gen_21CAF0** args)
{ extern void cMessage_ctor_cMessageNameR(Msg_21CAF0* m, void* type); extern void QueueMessage_cMessageR_cSystemP_int(Msg_21CAF0* m, void* target, int x); extern void* cMessage_dtor(void* m, short f); /* merge_units */
    unsigned char st;
    Gen_21CAF0* g;
    g = args[0];
    g->paused = 0;
    if (g_IsMultiplayer) {
        Msg_21CAF0 m;
        st = g->paused;
        cMessage_ctor_cMessageNameR(&m, D_004A4A78);
        m.state = st;
        m.b28 = 0;
        m.vt = ((char*)D_004DB5E0);
        m.kind = 4;
        QueueMessage_cMessageR_cSystemP_int(&m, g, 0);
        m.vt = ((char*)D_004DB5E0);
        cMessage_dtor(&m, 0);
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004A4A78 /* merge_units */
static inline void merge_flush_func_0021CAF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021CAF0 */

/* merge_units: begin func_0021CB90 */
#pragma push /* merge_units */
#define D_004A4A78 ((char*)&D_004A4A78) /* merge_units */
typedef struct Msg_21CB90 { void* vt; char pad04[0x1C]; signed char kind; char pad21[3]; int state; signed char b28; char pad29[3]; } Msg_21CB90;
typedef struct Gen_21CB90 { char pad[0xD1]; unsigned char paused; } Gen_21CB90;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_21CB90* m, void* type);
#endif /* merge_units */








#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_21CB90* m, void* target, int x);
#endif /* merge_units */








#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short f);
#endif /* merge_units */








int Script_cGenerator_Pause(Gen_21CB90** args)
{ extern void cMessage_ctor_cMessageNameR(Msg_21CB90* m, void* type); extern void QueueMessage_cMessageR_cSystemP_int(Msg_21CB90* m, void* target, int x); extern void* cMessage_dtor(void* m, short f); /* merge_units */
    unsigned char st;
    Gen_21CB90* g;
    g = args[0];
    g->paused = 1;
    if (g_IsMultiplayer) {
        Msg_21CB90 m;
        st = g->paused;
        cMessage_ctor_cMessageNameR(&m, D_004A4A78);
        m.state = st;
        m.b28 = 0;
        m.vt = ((char*)D_004DB5E0);
        m.kind = 4;
        QueueMessage_cMessageR_cSystemP_int(&m, g, 0);
        m.vt = ((char*)D_004DB5E0);
        cMessage_dtor(&m, 0);
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004A4A78 /* merge_units */
static inline void merge_flush_func_0021CB90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021CB90 */

/* merge_units: begin func_0021CC30 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_0021CC30 { int i; float f; void* p; unsigned char b; } ScriptArg_0021CC30;

struct cGenerator {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Disable(int value); /* +0x68 */
};

/* Script native: cGenerator::Disable(-1) on args[0]; returns 0. */
extern "C" int Script_cGenerator_DisableAnon(ScriptArg_0021CC30* args)
{
    cGenerator* obj = (cGenerator*)args[0].p;
    obj->Disable(-1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021CC30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021CC30 */

/* merge_units: begin func_0021CC60 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_0021CC60 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_0021CC60;

/* Virtual-call view of cGenerator: only the slots used here are named (vtable offset in comments). */
struct cGenerator_0021CC60 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void Enable(int who); /* +0x64 */
};

/* Script native: cGenerator::Enable(-1) on args[0]; returns 0. */
extern "C" int Script_cGenerator_EnableAnon(ScriptArg_0021CC60* args)
{
    cGenerator_0021CC60* obj = (cGenerator_0021CC60*)args[0].p;
    obj->Enable(-1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021CC60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021CC60 */

/* merge_units: begin func_0021CC90 */
#pragma push /* merge_units */
#pragma cplusplus on
class F7Sub_21C {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(); virtual int IsB(); virtual void v22(); virtual void v23(); virtual void Disable(int v);
};
typedef struct F7Gen_21C { char pad[0xC]; unsigned int id; char pad10[0x48]; F7Sub_21C* sub; } F7Gen_21C;
typedef struct F7Ctx_21C { F7Sub_21C* target; int arg; } F7Ctx_21C;
extern "C" {
#if 0 /* merge_units */
F7Gen_21C* cGOBJ_SOBJ_convert(int h);
#endif /* merge_units */
void* cGOBJ_SOBJ_convert(int); /* merge_units */
namespace mu_func_0021CC90 { extern "C" F7Gen_21C* cGOBJ_SOBJ_convert(int h); } /* merge_units */
#define cGOBJ_SOBJ_convert mu_func_0021CC90::cGOBJ_SOBJ_convert /* merge_units */






void cNPCInfoObject_ctor(int* t);
int cNPCInfoObject_GetOwner_cObjectIdR(int* t, unsigned int* id);
void* cNPCInfoObject_dtor(void* t, short f);
}
static inline unsigned char F7IsA(F7Gen_21C* g) { unsigned char r = 0; if (g->sub && g->sub->IsA()) r = 1; return r; }
static inline unsigned char F7IsB(F7Gen_21C* g) { unsigned char r = 0; if (g->sub && g->sub->IsB()) r = 1; return r; }
extern "C" int Script_cGenerator_DisableBy(F7Ctx_21C* c)
{
    F7Gen_21C* g = cGOBJ_SOBJ_convert(c->arg);
    F7Sub_21C* t = c->target;
    if (g_IsMultiplayer) {
        int v = -1;
        if (g) {
            if (F7IsA(g) || F7IsB(g)) {
                int tmp[1];
                cNPCInfoObject_ctor(tmp);
                v = cNPCInfoObject_GetOwner_cObjectIdR(tmp, &g->id);
                cNPCInfoObject_dtor(tmp, -1);
            } else {
                v = ((g->id & 0x7F000000) >> 24) - 1;
            }
        }
        t->Disable(v);
    } else {
        t->Disable(-1);
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGOBJ_SOBJ_convert /* merge_units */
static inline void merge_flush_func_0021CC90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021CC90 */

/* merge_units: begin func_0021CDD0 */
#pragma push /* merge_units */
#pragma cplusplus on
class F8Sub_21C {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(); virtual int IsB(); virtual void v22(); virtual void Enable(int v);
};
typedef struct F8Gen_21C { char pad[0xC]; unsigned int id; char pad10[0x48]; F8Sub_21C* sub; } F8Gen_21C;
typedef struct F8Ctx_21C { F8Sub_21C* target; int arg; } F8Ctx_21C;
extern "C" {
#if 0 /* merge_units */
F8Gen_21C* cGOBJ_SOBJ_convert(int h);
#endif /* merge_units */
namespace mu_func_0021CDD0 { extern "C" F8Gen_21C* cGOBJ_SOBJ_convert(int h); } /* merge_units */
#define cGOBJ_SOBJ_convert mu_func_0021CDD0::cGOBJ_SOBJ_convert /* merge_units */








}
static inline unsigned char F8IsA(F8Gen_21C* g) { unsigned char r = 0; if (g->sub && g->sub->IsA()) r = 1; return r; }
static inline unsigned char F8IsB(F8Gen_21C* g) { unsigned char r = 0; if (g->sub && g->sub->IsB()) r = 1; return r; }
extern "C" int Script_cGenerator_EnableBy(F8Ctx_21C* c)
{
    F8Gen_21C* g = cGOBJ_SOBJ_convert(c->arg);
    F8Sub_21C* t = c->target;
    if (g_IsMultiplayer) {
        int v = -1;
        if (g) {
            if (F8IsA(g) || F8IsB(g)) {
                int tmp[1];
                cNPCInfoObject_ctor(tmp);
                v = cNPCInfoObject_GetOwner_cObjectIdR(tmp, &g->id);
                cNPCInfoObject_dtor(tmp, -1);
            } else {
                v = ((g->id & 0x7F000000) >> 24) - 1;
            }
        }
        t->Enable(v);
    } else {
        t->Enable(-1);
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGOBJ_SOBJ_convert /* merge_units */
static inline void merge_flush_func_0021CDD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021CDD0 */

/* merge_units: begin func_0021CF10 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Script native: cGenerator::Disable(-1) on args[0]; returns 0. */
extern "C" int Script_cGenerator_Disable(ScriptArg* args)
{
    cGenerator* obj = (cGenerator*)args[0].p;
    obj->Disable(-1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021CF10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021CF10 */

/* merge_units: begin func_0021CF40 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_0021CF40 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_0021CF40;

/* Virtual-call view of cGenerator: only the slots used here are named (vtable offset in comments). */
struct cGenerator_0021CF40 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void Enable(int who); /* +0x64 */
};

/* Script native: cGenerator::Enable(-1) on args[0]; returns 0. */
extern "C" int Script_cGenerator_Enable(ScriptArg_0021CF40* args)
{
    cGenerator_0021CF40* obj = (cGenerator_0021CF40*)args[0].p;
    obj->Enable(-1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021CF40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021CF40 */

/* merge_units: begin func_0021CF70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int D_004F56D8;      /* NPC message base script type key */
extern int D_004F56F0;      /* cSpawnedNPCMsg type key */
extern int D_004F56F8;      /* cSpawnedNPCMsg script type id */
extern int D_004F5700;      /* cDespawnedNPCMsg type key */
extern int D_004F5708;      /* cDespawnedNPCMsg script type id */
extern int D_004F5710;      /* cGenerator script type key */
extern int D_004F5718;      /* cGenerator script type id */
extern char D_00555070[];   /* global script filter */
extern int cScriptInterpreter_CallEvent(void* filter, int a1, int a2);
extern int* cGOBJ_SOBJ_getClassId(void);
extern int cScriptBase_declareMsgUse(int type, int iface);
extern void cScriptBase_declareParent(int type, int parentType);

/* cGenerator derives from cGObj and accepts the spawned/despawned messages. */
int cGenerator_SOBJ_init(void) {
    cScriptBase_declareParent(D_004F5718, *cGOBJ_SOBJ_getClassId());
    cScriptBase_declareMsgUse(D_004F5718, D_004F56F0);
    return cScriptBase_declareMsgUse(D_004F5718, D_004F5700);
}

int cGenerator_getSOBJClassId(void) {
    return D_004F5710;
}

int cGenerator_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(D_00555070, a0, a1);
}

void cDespawnedNPCMsg_SOBJ_init(void) {
    cScriptBase_declareParent(D_004F5708, D_004F56D8);
}

int cDespawnedNPCMsg_getSOBJClassId(void) {
    return D_004F5700;
}

void cSpawnedNPCMsg_SOBJ_init(void) {
    cScriptBase_declareParent(D_004F56F8, D_004F56D8);
}

int cSpawnedNPCMsg_getSOBJClassId(void) {
    return D_004F56F0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021CF70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021CF70 */

/* merge_units: begin func_0021D060 */
#pragma push /* merge_units */
#pragma cplusplus on

class NpcE6 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual bool IsDead();
};

typedef struct GenE6 {
    char pad[0x58];
    NpcE6* npc;
} GenE6;

typedef struct GenMsgE6 {
    char pad[0x24];
    GenE6* gen;
} GenMsgE6;

extern "C" int cNPC_SOBJ_toInt(NpcE6* npc);

/* Script native: the NPC spawned by a generator message (null if dead). */
static inline bool GenE6_NpcDead(GenE6* g)
{
    bool dead = false;
    if (g->npc != 0 && g->npc->IsDead()) {
        dead = true;
    }
    return dead;
}

extern "C" int Script_cGeneratorMessageBase_GetNPC(GenMsgE6** args)
{
    GenMsgE6* msg = args[0];
    NpcE6* npc;
    if (msg->gen != 0 && !GenE6_NpcDead(msg->gen) && msg->gen->npc != 0) {
        npc = msg->gen->npc;
    } else {
        npc = 0;
    }
    return cNPC_SOBJ_toInt(npc);
}
static inline void merge_flush_func_0021D060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021D060 */

/* merge_units: begin func_0021D0F0 */
#pragma push /* merge_units */
void cGeneratorMessageBase_SOBJ_init(void) {
}

int cGeneratorMessageBase_getSOBJClassId(void) {
    return D_004F56D8;
}
static inline void merge_flush_func_0021D0F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021D0F0 */

/* merge_units: begin func_0021D110 */
#pragma push /* merge_units */
#include "message_pack.h"

#define PACK_BODY(e, b) MP_I(b, 0xC) = MP_I(e, 0x24); MP_S(b, 8) = MP_S(e, 0x28);

DEFINE_MESSAGE_PACK(cGeneratorDataMessage_Pack, 16, D_004F56D0, PACK_BODY)
static inline void merge_flush_func_0021D110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021D110 */

/* merge_units: begin func_0021D190 */
#pragma push /* merge_units */
#include "net_register_type.h"

typedef struct Proto_0021D190 { char a; int b; } Proto_0021D190;
#if 0 /* merge_units */
extern char D_004F56D0[];
#endif /* merge_units */
#define D_004F56D0 ((char*)&D_004F56D0) /* merge_units */






#if 0 /* merge_units */
extern void cGeneratorDataMessage_GeneratorDataMessageCallback(void);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Arg21D240; /* merge_units */
#pragma pop /* merge_units */
int cGeneratorDataMessage_GeneratorDataMessageCallback(int a0, int a1, int a2, struct Arg21D240* arg); /* merge_units */





NETREG_BEGIN_KEEP(cGeneratorDataMessage_InitNet, Proto_0021D190)
NETREG_FIELD(b, 4, 1)
NETREG_FIELD(a, 1, 1)
NETREG_END(D_004F56D0, cGeneratorDataMessage_GeneratorDataMessageCallback)
#undef D_004F56D0 /* merge_units */
static inline void merge_flush_func_0021D190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021D190 */

/* merge_units: begin func_0021D240 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_recv_guard.h"
typedef struct Node21D240 { char pad[0x10]; void* val; } Node21D240;
typedef struct Evt21D240 { void* vt; char p4[0x20]; int f24; signed char f28; char p29[3]; } Evt21D240;
typedef struct Arg21D240 { int kind; int id; signed char b8; char p9[3]; int fC; } Arg21D240;
extern "C" {
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Evt21D240* e, void* type);
#endif /* merge_units */
namespace mu_func_0021D240 { extern "C" void cMessage_ctor_cMessageNameR(Evt21D240* e, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0021D240::cMessage_ctor_cMessageNameR /* merge_units */




#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int_int(Evt21D240* e, void* obj, int a, int b);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(void*, void*, int, int); /* merge_units */
namespace mu_func_0021D240 { extern "C" void QueueMessage_cMessageR_cSystemP_int_int(Evt21D240* e, void* obj, int a, int b); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int mu_func_0021D240::QueueMessage_cMessageR_cSystemP_int_int /* merge_units */

#if 0 /* merge_units */
extern void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
namespace mu_func_0021D240 { extern "C" void* cMessage_dtor(void* e, short f); } /* merge_units */
#define cMessage_dtor mu_func_0021D240::cMessage_dtor /* merge_units */




extern char D_0055C7A0[];
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_find_intR(Node21D240** out, void* map, int* key);
#endif /* merge_units */
void std_tree_pair_int_value_compare_find_intR(void*, void*, int*); /* merge_units */
namespace mu_func_0021D240 { extern "C" void std_tree_pair_int_value_compare_find_intR(Node21D240** out, void* map, int* key); } /* merge_units */
#define std_tree_pair_int_value_compare_find_intR mu_func_0021D240::std_tree_pair_int_value_compare_find_intR /* merge_units */

#if 0 /* merge_units */
extern void std_map_int_netSystemField_end(void* out, void* map);
#endif /* merge_units */
void std_map_int_netSystemField_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0021D240 { extern "C" void std_map_int_netSystemField_end(void* out, void* map); } /* merge_units */
#define std_map_int_netSystemField_end mu_func_0021D240::std_map_int_netSystemField_end /* merge_units */





#if 0 /* merge_units */
extern void cAssocArray_int_netSystemField_Iterator_ctor(Node21D240** out, void* in);
#endif /* merge_units */
Word* cAssocArray_int_netSystemField_Iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_0021D240 { extern "C" void cAssocArray_int_netSystemField_Iterator_ctor(Node21D240** out, void* in); } /* merge_units */
#define cAssocArray_int_netSystemField_Iterator_ctor mu_func_0021D240::cAssocArray_int_netSystemField_Iterator_ctor /* merge_units */




#if 0 /* merge_units */
extern char D_004A4A78[];
#endif /* merge_units */
#define D_004A4A78 ((char*)&D_004A4A78) /* merge_units */




extern unsigned char D_005721D0;
}
static inline int Eq21D240(Node21D240* a, Node21D240* b) { return a == b; }
#pragma push
#pragma bool off
#pragma opt_propagation off
extern "C" int cGeneratorDataMessage_GeneratorDataMessageCallback(int a0, int a1, int a2, Arg21D240* arg) {
    NetRecvGuard g;
    if (D_005721D0) {
        int k[1];
        Node21D240* end[1];
        Node21D240* it[1];
        int tmp[1];
        Arg21D240* a = arg;
Node21D240* n;

        k[0] = a->id;
        std_tree_pair_int_value_compare_find_intR(it, D_0055C7A0, k);
        n = it[0];
        std_map_int_netSystemField_end(tmp, D_0055C7A0);
        cAssocArray_int_netSystemField_Iterator_ctor(end, tmp);
        if (Eq21D240(n, end[0]) ^ 1) {
            Evt21D240 e;
            cMessage_ctor_cMessageNameR(&e, D_004A4A78);
            e.vt = ((char*)D_004DB5E0);
            e.f28 = a->b8;
            e.f24 = a->fC;
            QueueMessage_cMessageR_cSystemP_int_int(&e, n->val, 0, 0);
            e.vt = ((char*)D_004DB5E0);
            cMessage_dtor(&e, 0);
        }
    }
    return 0x10;
}
#pragma pop
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef std_tree_pair_int_value_compare_find_intR /* merge_units */
#undef std_map_int_netSystemField_end /* merge_units */
#undef cAssocArray_int_netSystemField_Iterator_ctor /* merge_units */
#undef D_004A4A78 /* merge_units */
static inline void merge_flush_func_0021D240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021D240 */

/* merge_units: begin func_0021D350 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Word* cAssocArray_int_netSystemField_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_map_int_netSystemField_end(Iter* out, Tree* t) {
    out->p = &t->header;
}
static inline void merge_flush_func_0021D350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021D350 */

/* merge_units: begin func_0021D370 */
#pragma push /* merge_units */
#define BASE_BODY(e, b) MP_I(b, 0xC) = MP_I(MP_P(e, 0x24), 0xC); MP_S(b, 8) = 0;
#ifndef GENERATOR_MESSAGE_BASE_PACK
#define GENERATOR_MESSAGE_BASE_PACK /* one inline base serialiser per merged translation unit */
DEFINE_MESSAGE_PACK_INLINE(GeneratorMessageBase_Pack, 0x14, D_004F56C8, BASE_BODY)
#endif

#define PACK_TAIL(e, b) MP_H(b, 0x10) = MP_U(e, 0x28); MP_S(b, 8) = 3;
DEFINE_MESSAGE_PACK_DERIVED(cGeneratorMessage_Pack, 0x14, GeneratorMessageBase_Pack, PACK_TAIL)
static inline void merge_flush_func_0021D370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021D370 */

/* merge_units: begin func_0021D420 */
#pragma push /* merge_units */
#ifndef GENERATOR_MESSAGE_BASE_PACK
DEFINE_MESSAGE_PACK_INLINE(GeneratorMessageBase_Pack, 0x14, D_004F56C8, BASE_BODY)
#endif

#undef PACK_TAIL /* merge_units */
#define PACK_TAIL(e, b) MP_S(b, 8) = 2;
DEFINE_MESSAGE_PACK_DERIVED(cDespawnedNPCMsg_Pack, 0x14, GeneratorMessageBase_Pack, PACK_TAIL)
static inline void merge_flush_func_0021D420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021D420 */

/* merge_units: begin func_0021D4D0 */
#pragma push /* merge_units */
#ifndef GENERATOR_MESSAGE_BASE_PACK
DEFINE_MESSAGE_PACK_INLINE(GeneratorMessageBase_Pack, 0x14, D_004F56C8, BASE_BODY)
#endif

#undef PACK_TAIL /* merge_units */
#define PACK_TAIL(e, b) MP_S(b, 8) = 1;
DEFINE_MESSAGE_PACK_DERIVED(cSpawnedNPCMsg_Pack, 0x14, GeneratorMessageBase_Pack, PACK_TAIL)
static inline void merge_flush_func_0021D4D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021D4D0 */

/* merge_units: begin func_0021D580 */
#pragma push /* merge_units */
#undef PACK_BODY /* merge_units */
#define PACK_BODY(e, b) MP_I(b, 0xC) = MP_I(MP_P(e, 0x24), 0xC); MP_S(b, 8) = 0;

DEFINE_MESSAGE_PACK(cGeneratorMessageBase_Pack, 20, D_004F56C8, PACK_BODY)
static inline void merge_flush_func_0021D580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021D580 */

/* merge_units: begin func_0021D600 */
#pragma push /* merge_units */
typedef struct Proto_0021D600 { char a; int b; short c; } Proto_0021D600;
#if 0 /* merge_units */
extern char D_004F56C8[];
#endif /* merge_units */
#define D_004F56C8 ((char*)&D_004F56C8) /* merge_units */



#if 0 /* merge_units */
extern void cGeneratorMessageBase_GeneratorMessageBaseCallback(void);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Arg21D6C0; /* merge_units */
#pragma pop /* merge_units */
int cGeneratorMessageBase_GeneratorMessageBaseCallback(int a0, int a1, int a2, struct Arg21D6C0* arg); /* merge_units */



NETREG_BEGIN_KEEP(cGeneratorMessageBase_InitNet, Proto_0021D600)
NETREG_FIELD(a, 1, 1)
NETREG_FIELD(b, 4, 1)
NETREG_FIELD(c, 2, 1)
NETREG_END(D_004F56C8, cGeneratorMessageBase_GeneratorMessageBaseCallback)
#undef D_004F56C8 /* merge_units */
static inline void merge_flush_func_0021D600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021D600 */

/* merge_units: begin func_0021D6C0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Node21D6C0 { char pad[0x10]; void* val; } Node21D6C0;
typedef struct Evt21D6C0 { void* vt; char p4[0x20]; void* f24; signed char f28; char p29[3]; } Evt21D6C0;
typedef struct Arg21D6C0 { int f0; int id; unsigned char kind; char p9[3]; int fC; unsigned short f10; } Arg21D6C0;
extern "C" {
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Evt21D6C0* e, void* type);
#endif /* merge_units */
namespace mu_func_0021D6C0 { extern "C" void cMessage_ctor_cMessageNameR(Evt21D6C0* e, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0021D6C0::cMessage_ctor_cMessageNameR /* merge_units */



#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int_int(Evt21D6C0* e, void* obj, int a, int b);
#endif /* merge_units */
namespace mu_func_0021D6C0 { extern "C" void QueueMessage_cMessageR_cSystemP_int_int(Evt21D6C0* e, void* obj, int a, int b); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int mu_func_0021D6C0::QueueMessage_cMessageR_cSystemP_int_int /* merge_units */

#if 0 /* merge_units */
extern void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
namespace mu_func_0021D6C0 { extern "C" void* cMessage_dtor(void* e, short f); } /* merge_units */
#define cMessage_dtor mu_func_0021D6C0::cMessage_dtor /* merge_units */


extern void* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_find_intR(Node21D6C0** out, void* map, int* key);
#endif /* merge_units */
namespace mu_func_0021D6C0 { extern "C" void std_tree_pair_int_value_compare_find_intR(Node21D6C0** out, void* map, int* key); } /* merge_units */
#define std_tree_pair_int_value_compare_find_intR mu_func_0021D6C0::std_tree_pair_int_value_compare_find_intR /* merge_units */

typedef struct It21D6C0 { void* p; } It21D6C0;
#if 0 /* merge_units */
extern It21D6C0 std_map_int_netSystemField_end(void* map);
#endif /* merge_units */
namespace mu_func_0021D6C0 { extern "C" It21D6C0 std_map_int_netSystemField_end(void* map); } /* merge_units */
#define std_map_int_netSystemField_end mu_func_0021D6C0::std_map_int_netSystemField_end /* merge_units */

#if 0 /* merge_units */
extern void cAssocArray_int_netSystemField_Iterator_ctor(Node21D6C0** out, const It21D6C0& in);
#endif /* merge_units */
namespace mu_func_0021D6C0 { extern "C" void cAssocArray_int_netSystemField_Iterator_ctor(Node21D6C0** out, const It21D6C0& in); } /* merge_units */
#define cAssocArray_int_netSystemField_Iterator_ctor mu_func_0021D6C0::cAssocArray_int_netSystemField_Iterator_ctor /* merge_units */

extern char D_004A4A70[];
extern char D_004DB660[];
extern char D_004DB640[];
extern char D_004DB620[];
extern char D_004DB600[];
}
static inline int Eq21D6C0(Node21D6C0* a, Node21D6C0* b) { return a == b; }
#pragma push
#pragma bool off
#pragma opt_propagation off
#pragma opt_lifetimes off
extern "C" int cGeneratorMessageBase_GeneratorMessageBaseCallback(int a0, int a1, int a2, Arg21D6C0* arg) {
    NetRecvGuard g;
    if (D_005721D0) {
        int k[1];
        Node21D6C0* end[1];
        Node21D6C0* it[1];
        Evt21D6C0* p;
        Arg21D6C0* a = arg;
        Node21D6C0* n;

        k[0] = a->id;
        std_tree_pair_int_value_compare_find_intR(it, D_0055C7A0, k);
        n = it[0];
        cAssocArray_int_netSystemField_Iterator_ctor(end, std_map_int_netSystemField_end(D_0055C7A0));
        if (Eq21D6C0(n, end[0]) ^ 1) {
            switch (a->kind) {
            case 0: {
                Evt21D6C0 e;
                int id;
                p = &e;
                cMessage_ctor_cMessageNameR(p, D_004A4A70);
                e.vt = D_004DB660;
                id = a->fC;
                p->f24 = nGobjManager_LookupGOBJ_cObjectIdR(&id);
                QueueMessage_cMessageR_cSystemP_int_int(p, n->val, 0, 0);
                e.vt = D_004DB660;
                cMessage_dtor(p, 0);
                break;
            }
            case 1: {
                Evt21D6C0 e;
                int id;
                p = &e;
                cMessage_ctor_cMessageNameR(p, D_004A4A70);
                e.vt = D_004DB660;
                id = a->fC;
                p->f24 = nGobjManager_LookupGOBJ_cObjectIdR(&id);
                e.vt = D_004DB640;
                QueueMessage_cMessageR_cSystemP_int_int(p, n->val, 0, 0);
                e.vt = D_004DB660;
                cMessage_dtor(p, 0);
                break;
            }
            case 2: {
                Evt21D6C0 e;
                int id;
                p = &e;
                cMessage_ctor_cMessageNameR(p, D_004A4A70);
                e.vt = D_004DB660;
                id = a->fC;
                p->f24 = nGobjManager_LookupGOBJ_cObjectIdR(&id);
                e.vt = D_004DB620;
                QueueMessage_cMessageR_cSystemP_int_int(p, n->val, 0, 0);
                e.vt = D_004DB660;
                cMessage_dtor(p, 0);
                break;
            }
            case 3: {
                Evt21D6C0 e;
                int id;
                p = &e;
                cMessage_ctor_cMessageNameR(p, D_004A4A70);
                e.vt = D_004DB660;
                id = a->fC;
                p->f24 = nGobjManager_LookupGOBJ_cObjectIdR(&id);
                e.vt = D_004DB600;
                e.f28 = a->f10;
                QueueMessage_cMessageR_cSystemP_int_int(p, n->val, 0, 0);
                e.vt = D_004DB660;
                cMessage_dtor(p, 0);
                break;
            }
            }
        }
    }
    return 0x14;
}
#pragma pop
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef std_tree_pair_int_value_compare_find_intR /* merge_units */
#undef std_map_int_netSystemField_end /* merge_units */
#undef cAssocArray_int_netSystemField_Iterator_ctor /* merge_units */
static inline void merge_flush_func_0021D6C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021D6C0 */

/* merge_units: begin func_0021D990 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop

#pragma cplusplus on

DEFINE_VTABLE2_BASE_DTOR(cDespawnedNPCMsg_dtor, D_004DB620, D_004DB660, cMessage_dtor)
static inline void merge_flush_func_0021D990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021D990 */

/* merge_units: begin func_0021DA00 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE2_BASE_DTOR(cSpawnedNPCMsg_dtor, D_004DB640, D_004DB660, cMessage_dtor)
static inline void merge_flush_func_0021DA00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021DA00 */

/* merge_units: begin func_0021DA70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
/* cGenerator_SendCreated: send a newly joined peer the generator's state - enable flag, active flag and
   rate - and a spawn record for every live spawned actor still in the generator's list. */
typedef union GvV4 { __int128 q; struct { float x, y, z, w; } f; } GvV4;
struct GvMtx { GvV4 r[3]; GvV4 t; };
struct GvNode { VPAD16(a) VPAD4(b) virtual void Refresh(); int pad4[3]; GvMtx m; unsigned char dirty; };
struct GvObj {
    VPAD32(a) VPAD32(b) virtual unsigned char State();
    int pad4[2];
    int id;
    int x10;
    char pad14[0x2C - 0x14];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    char pad2F[0x50 - 0x2F];
    GvNode* node;
    char pad54[0x31F0 - 0x54];
    int rnd;
    char pad31F4[0x3548 - 0x31F4];
    int route;
};
struct GvHnd { GvObj* p; int id; };
struct GvNodeL { GvNodeL* prev; GvNodeL* next; GvHnd h; };
struct GvIt {
    GvNodeL* n;
    GvIt() {}
    bool operator!=(const GvIt& o) const { return n != o.n; }
};
struct GvGen {
    char pad0[0x10];
    int id;
    char pad14[0x2C - 0x14];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    char pad2F[0x68 - 0x2F];
    int x68;
    char pad6C[0x90 - 0x6C];
    char list90[0xC];
    char pad9C[0xB8 - 0x9C];
    float rate;
    char padBC[0xD1 - 0xBC];
    unsigned char active;
};
struct GvEnMsg {
    void* vt; char pad4[0x1C - 0x4]; int flags; unsigned char kind; char pad21[3];
    int player;
};
struct GvSetMsg { void* vt; char pad4[0x1C - 0x4]; int flags; unsigned char kind; char pad21[3]; int arg; unsigned char what; };
struct GvSpMsg {
    void* vt;
    char pad4[0x1C - 0x4];
    int x1C;
    unsigned char x20;
    char pad21[0x30 - 0x21];
    GvV4 pos;
    GvV4 rot;
    int id;
    int x54;
    int x58;
    int rnd;
    int route;
};
extern "C" {
extern int D_00494178;
extern int D_005721A8;
extern char g_cEnableMsgClass[];
extern int D_0055D4C0;
extern int D_0051F060;
#if 0 /* merge_units */
extern char D_004A4A78[];
#endif /* merge_units */
#define D_004A4A78 ((char*)&D_004A4A78) /* merge_units */

extern char D_0051F058[];
extern char D_004E0880[];
extern char D_004DE240[];
int NetGetMyClientIndex(int* slot, int v);
int cNetObj_GetOwner(int id);
int cMessage_ctor_cMessageNameR(void* msg, void* name);
#if 0 /* merge_units */
void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
namespace mu_func_0021DA70 { extern "C" void* cMessage_dtor(void* msg, short flags); } /* merge_units */
#define cMessage_dtor mu_func_0021DA70::cMessage_dtor /* merge_units */



unsigned char cNetObj_SendMessage_int_int_ucharP_int_etc(int a, int b, void* c, int target, int type);
int cNetObj_SendMessage_int_cMessageR_int_int(unsigned int id, const void* msg, int flags, int peer);
void cEulerAngle_T_1_2_ctor_cMatrixR(GvV4* out, GvMtx* m);
#if 0 /* merge_units */
GvNodeL* std_list_deleter_cSafePtr_cGOBJ_tail(void* l);
#endif /* merge_units */
void* std_list_deleter_cSafePtr_cGOBJ_tail(char* self); /* merge_units */
namespace mu_func_0021DA70 { extern "C" GvNodeL* std_list_deleter_cSafePtr_cGOBJ_tail(void* l); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_tail mu_func_0021DA70::std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */



#if 0 /* merge_units */
GvIt* std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(GvIt* it, GvNodeL* n);
#endif /* merge_units */
int* std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(int* self, int value); /* merge_units */
namespace mu_func_0021DA70 { extern "C" GvIt* std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(GvIt* it, GvNodeL* n); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP mu_func_0021DA70::std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */



#if 0 /* merge_units */
GvIt* std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP(GvIt* it, GvNodeL* n);
#endif /* merge_units */
int* std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP(int* self, int value); /* merge_units */
namespace mu_func_0021DA70 { extern "C" GvIt* std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP(GvIt* it, GvNodeL* n); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP mu_func_0021DA70::std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP /* merge_units */



int cGenerator_SendCreated(GvGen* self, int peer);
int cEnableMsg_Pack(GvEnMsg* m, int id, int* len, int a, int b, int max, char* buf);
int cNetGeneratorCreateMsg_Pack(GvSpMsg* m, int id, int* len, int a, int b, int max, char* buf);
}
static inline void Q4(void* d0, const void* s0) { void* d = d0; __int128 qa, qb; const void* s = s0; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void QZ(void* d0, const void* s0) { void* d = d0; __int128 q = 0; const void* s = s0; __asm__ volatile("lq %0, 0x0(%1)" : "+r"(q) : "r"(s) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(q), "r"(d) : "memory"); }
static inline void MsgInit(GvSpMsg* m, int id, int x10, int x68) { cMessage_ctor_cMessageNameR(m, D_0051F058); m->vt = D_004DE240; m->id = id; m->x54 = x10; m->x58 = x68; }
static inline int* IdPtr(GvObj* o) { int* p = &o->id; return p; }
static inline int NetSlot(int a) { int r = 0; if (g_IsMultiplayer) { if (D_00494178 == -1) NetGetMyClientIndex(&D_00494178, a); return D_00494178; } return r; }
static inline bool Not(unsigned char x) { return !x; }
static inline bool ReadyG(GvGen* t) { bool r = false; bool a = false; if (t->b2D && t->b2C) a = true; if (a && Not(t->b2E)) r = true; return r; }
static inline bool ReadyO(GvObj* t) { bool r = false; bool a = false; if (t->b2D && t->b2C) a = true; if (a && Not(t->b2E)) r = true; return r; }
static inline bool IdEq(GvObj* p, GvHnd* h) { return p->id == h->id; }
static inline GvObj* HGet(GvHnd* h) {
    bool ok = (h->p != 0) ^ 1 || IdEq(h->p, h);
    unsigned char k = ok;
    return k ? h->p : 0;
}
static inline GvIt Begin(void* l) { GvIt t; std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP(&t, std_list_deleter_cSafePtr_cGOBJ_tail(l)->next); return t; }
static inline GvIt End(void* l) { GvIt t; std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&t, std_list_deleter_cSafePtr_cGOBJ_tail(l)); return t; }

int cGenerator_SendCreated(GvGen* self, int peer)
{
    int len;
    char buf[0x400];
    GvEnMsg em;
    GvSetMsg m2;
    GvSetMsg m3;
    GvSpMsg msg;
    GvMtx mc;
    GvV4 e;
    int id = self->id;
    if (NetSlot(D_005721A8) == cNetObj_GetOwner(id)) {
        if (ReadyG(self)) {
            GvEnMsg* pe;
            int slot = NetSlot(D_005721A8);
            pe = &em;
            int r;
            cMessage_ctor_cMessageNameR(pe, g_cEnableMsgClass);
            pe->vt = D_004E0880;
            pe->player = slot;
            pe->flags = 0x40;
            em.kind = 4;
            r = cEnableMsg_Pack(&em, self->id, &len, 0, 0, 0x400, buf);
            if (r > -1)
                cNetObj_SendMessage_int_int_ucharP_int_etc(D_0055D4C0, r, buf, peer, 0);
            em.vt = D_004E0880;
            cMessage_dtor(&em, 0);
        }
        {
            unsigned char on = self->active;
            GvSetMsg* p = &m2;
            cMessage_ctor_cMessageNameR(p, D_004A4A78);
            p->vt = ((char*)D_004DB5E0);
            p->arg = on;
            p->what = 0;
            m2.kind = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(self->id, p, 0, peer);
            m2.vt = ((char*)D_004DB5E0);
            cMessage_dtor(p, 0);
        }
        {
            float rate = self->rate;
            GvSetMsg* p = &m3;
            cMessage_ctor_cMessageNameR(p, D_004A4A78);
            p->vt = ((char*)D_004DB5E0);
            p->arg = (int)rate;
            p->what = 1;
            m3.kind = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(self->id, p, 0, peer);
            m3.vt = ((char*)D_004DB5E0);
            cMessage_dtor(p, 0);
        }
        {
            GvIt it;
            for (it = Begin(self->list90); it != End(self->list90); it.n = it.n->next) {
                GvObj* t = HGet(&it.n->h);
                if (ReadyO(t) && t->State() != 3) {
                    int r;
                    GvNode* n;
                    GvSpMsg* m;
                    int oid;
                    int onet;
                    int grp;
                    int rnd;
                    int route;
                    route = t->route;
                    rnd = t->rnd;
                    n = t->node;
                    if (n->dirty) n->Refresh();
                    { GvMtx* src = &n->m; GvMtx* dst = &mc; Q4(dst, src); }
                    m = &msg;
                    oid = *IdPtr(t);
                    grp = self->x68;
                    onet = t->x10;
                    MsgInit(m, oid, onet, grp);
                    cEulerAngle_T_1_2_ctor_cMatrixR(&e, &mc);
                    QZ(&m->rot, &e);
                    m->pos = mc.t;
                    m->rnd = rnd;
                    m->route = route;
                    m->x1C = 0x40;
                    msg.x20 = 4;
                    r = cNetGeneratorCreateMsg_Pack(&msg, self->id, &len, 0, 0, 0x400, buf);
                    if (r > -1)
                        cNetObj_SendMessage_int_int_ucharP_int_etc(D_0051F060, r, buf, peer, 0);
                    msg.vt = D_004DE240;
                    cMessage_dtor(&msg, 0);
                }
            }
        }
    }
    return 1;
}
#undef D_004A4A78 /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP /* merge_units */
static inline void merge_flush_func_0021DA70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021DA70 */

/* merge_units: begin func_0021DF80 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cNetGeneratorCreateMsg_dtor, D_004DE240, cMessage_dtor)
static inline void merge_flush_func_0021DF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021DF80 */

/* merge_units: begin func_0021DFE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int* std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(int* self, int value) {
    *self = value;
    return self;
}

int* std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP(int* self, int value) {
    *self = value;
    return self;
}

void* std_list_deleter_cSafePtr_cGOBJ_tail(char* self) {
    return self + 4;
}
static inline void merge_flush_func_0021DFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021DFE0 */

/* merge_units: begin func_0021E010 */
#pragma push /* merge_units */
int cNetObj_AddSystem(int, int, void*);
int NetGetMyClientIndex(int*, int);


extern unsigned char D_005721C0;
typedef struct Gen_E010 { char pad[0xC]; int idC; int id10; } Gen_E010;
void cGenerator_InitNetwork(Gen_E010* self)
{
    int ok;
    self->id10 = self->idC;
    ok = g_IsMultiplayer ? D_005721C0 : 1;
    if (ok) {
        int t = self->id10;
        int id;
        int a = D_005721A8; /* read before the flag test: retail loads it ahead of the branch */
        if (g_IsMultiplayer) {
            if (D_00494178 == -1) NetGetMyClientIndex(&D_00494178, a);
            id = D_00494178;
        } else id = 0;
        cNetObj_AddSystem(t, id, self);
    }
}
static inline void merge_flush_func_0021E010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021E010 */
