/*
 * SFOGame/Source/Generator: 66 files, 0021C180-00222980
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_vector_deleter_cSafePtr_cGOBJ_clear */
#pragma push /* merge_units */
/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 */

#include "types.h"

void std_vector_deleter_cSafePtr_cGOBJ_clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_std_vector_deleter_cSafePtr_cGOBJ_clear(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSafePtr_cGOBJ_clear */

/* merge_units: begin func_0021C190 */
#pragma push /* merge_units */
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
extern "C" void* cGeneratorDataMessage_dtor(void* self, short deleteFlag);





extern "C" int cGeneratorDataMessage_Pack(void* e, int a1, int* type, int a3, int a4, unsigned int sz, void* buf);





extern void * const nMSGGAME_cGeneratorDataMessage_vtable[];

struct Msg_0021C830 : ClonedMessageBase {
    int a24;
    char b28;
};

#define CLONE_BODY(p, s) p->vtable = ((char*)nMSGGAME_cGeneratorDataMessage_vtable); p->a24 = s->a24; p->b28 = s->b28;

DEFINE_MESSAGE_CLONE(cGeneratorDataMessage_Clone, Msg_0021C830, 44, D_004A4C78, 253, CLONE_BODY)
void * const nMSGGAME_cGeneratorDataMessage_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cGeneratorDataMessage_dtor, (void*)cGeneratorDataMessage_Clone, (void*)cGeneratorDataMessage_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
static inline void merge_flush_func_0021C830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021C830 */

/* merge_units: begin func_0021C940 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR_PV(cGeneratorDataMessage_dtor, nMSGGAME_cGeneratorDataMessage_vtable, cMessage_dtor)
static inline void merge_flush_func_0021C940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021C940 */

/* merge_units: begin func_0021C9A0 */
#pragma push /* merge_units */
#pragma explicit_zero_data on
typedef struct Msg0021C9A0 { void* vtable; char pad04[0x1C]; char kind; char pad21[7]; char op; char pad29[3]; } Msg0021C9A0;
typedef struct Gen0021C9A0 { char pad[0xC0]; int pulse; } Gen0021C9A0;
extern unsigned char cDME_m_bIsMultiplayer;
unsigned int nMSGGAME_cGeneratorDataMessage_name[2] = { 0x0, 0x0 };
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg0021C9A0* m, void* name);
#endif /* merge_units */
int cMessage_ctor_cMessageNameR(Msg0021C9A0* m, void* name); /* merge_units */







#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg0021C9A0* m, void* target, int a);
#endif /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(Msg0021C9A0* m, void* target, int a); /* merge_units */







#if 0 /* merge_units */
extern void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */



int Script_cGenerator_ResetPulse(Gen0021C9A0** args)
{ extern void* cMessage_dtor(void* m, short flags); /* merge_units */
    Gen0021C9A0* g = *args;
    g->pulse = 0;
    if (cDME_m_bIsMultiplayer) {
        Msg0021C9A0 m;
        cMessage_ctor_cMessageNameR(&m, ((char*)nMSGGAME_cGeneratorDataMessage_name));
        m.vtable = ((char*)nMSGGAME_cGeneratorDataMessage_vtable);
        m.op = 2;
        m.kind = 4;
        QueueMessage_cMessageR_cSystemP_int(&m, g, 0);
        m.vtable = ((char*)nMSGGAME_cGeneratorDataMessage_vtable);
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
extern unsigned int nMSGGAME_cGeneratorDataMessage_name[2];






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
    if (cDME_m_bIsMultiplayer) {
        float v = gen->minDistSq;
        E7Msg msg;
        cMessage_ctor_cMessageNameR(&msg, (char*)nMSGGAME_cGeneratorDataMessage_name);
        msg.vtable = ((char*)nMSGGAME_cGeneratorDataMessage_vtable);
        msg.b28 = 1;
        msg.b20 = 4;
        msg.value = (int)v;
        QueueMessage_cMessageR_cSystemP_int(&msg, gen, 0);
        msg.vtable = ((char*)nMSGGAME_cGeneratorDataMessage_vtable);
        cMessage_dtor(&msg, 0);
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021CA30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021CA30 */

/* merge_units: begin func_0021CAF0 */
#pragma push /* merge_units */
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
    if (cDME_m_bIsMultiplayer) {
        Msg_21CAF0 m;
        st = g->paused;
        cMessage_ctor_cMessageNameR(&m, (char*)nMSGGAME_cGeneratorDataMessage_name);
        m.state = st;
        m.b28 = 0;
        m.vt = ((char*)nMSGGAME_cGeneratorDataMessage_vtable);
        m.kind = 4;
        QueueMessage_cMessageR_cSystemP_int(&m, g, 0);
        m.vt = ((char*)nMSGGAME_cGeneratorDataMessage_vtable);
        cMessage_dtor(&m, 0);
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021CAF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021CAF0 */

/* merge_units: begin func_0021CB90 */
#pragma push /* merge_units */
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
    if (cDME_m_bIsMultiplayer) {
        Msg_21CB90 m;
        st = g->paused;
        cMessage_ctor_cMessageNameR(&m, (char*)nMSGGAME_cGeneratorDataMessage_name);
        m.state = st;
        m.b28 = 0;
        m.vt = ((char*)nMSGGAME_cGeneratorDataMessage_vtable);
        m.kind = 4;
        QueueMessage_cMessageR_cSystemP_int(&m, g, 0);
        m.vt = ((char*)nMSGGAME_cGeneratorDataMessage_vtable);
        cMessage_dtor(&m, 0);
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0021CB90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021CB90 */

/* merge_units: begin func_0021CC30 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


typedef union GeneratorScriptArg { int i; float f; void* p; unsigned char b; signed char c; } GeneratorScriptArg;

struct GeneratorScriptTarget {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void Enable(int who); /* +0x64 */
    virtual void Disable(int value); /* +0x68 */
};

/* Script native: cGenerator::Disable(-1) on args[0]; returns 0. */
extern "C" int Script_cGenerator_DisableAnon(GeneratorScriptArg* args)
{
    GeneratorScriptTarget* obj = (GeneratorScriptTarget*)args[0].p;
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



/* Script native: cGenerator::Enable(-1) on args[0]; returns 0. */
extern "C" int Script_cGenerator_EnableAnon(GeneratorScriptArg* args)
{
    GeneratorScriptTarget* obj = (GeneratorScriptTarget*)args[0].p;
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
F7Gen_21C* cGOBJ_SOBJ_convert(int h);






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
    if (cDME_m_bIsMultiplayer) {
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
    if (cDME_m_bIsMultiplayer) {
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
extern "C" int Script_cGenerator_Disable(GeneratorScriptArg* args)
{
    GeneratorScriptTarget* obj = (GeneratorScriptTarget*)args[0].p;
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



/* Script native: cGenerator::Enable(-1) on args[0]; returns 0. */
extern "C" int Script_cGenerator_Enable(GeneratorScriptArg* args)
{
    GeneratorScriptTarget* obj = (GeneratorScriptTarget*)args[0].p;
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


extern int nMSGGAME_cGeneratorMessageBase_SOBJ_classId;      /* NPC message base script type key */
extern int nMSGGAME_cSpawnedNPCMsg_SOBJ_classId;      /* cSpawnedNPCMsg type key */
extern int nMSGGAME_cSpawnedNPCMsg_SOBJClassId;      /* cSpawnedNPCMsg script type id */
extern int nMSGGAME_cDespawnedNPCMsg_SOBJ_classId;      /* cDespawnedNPCMsg type key */
extern int nMSGGAME_cDespawnedNPCMsg_SOBJClassId;      /* cDespawnedNPCMsg script type id */
extern int D_004F5710;      /* cGenerator script type key */
extern int cGenerator_SOBJClassId;      /* cGenerator script type id */
extern char gScriptInterpreter[];   /* global script filter */
extern int cScriptInterpreter_CallEvent(void* filter, int a1, int a2);
extern int* cGOBJ_SOBJ_getClassId(void);
extern int cScriptBase_declareMsgUse(int type, int iface);
extern void cScriptBase_declareParent(int type, int parentType);

/* cGenerator derives from cGObj and accepts the spawned/despawned messages. */
int cGenerator_SOBJ_init(void) {
    cScriptBase_declareParent(cGenerator_SOBJClassId, *cGOBJ_SOBJ_getClassId());
    cScriptBase_declareMsgUse(cGenerator_SOBJClassId, nMSGGAME_cSpawnedNPCMsg_SOBJ_classId);
    return cScriptBase_declareMsgUse(cGenerator_SOBJClassId, nMSGGAME_cDespawnedNPCMsg_SOBJ_classId);
}

int cGenerator_getSOBJClassId(void) {
    return D_004F5710;
}

int cGenerator_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}

void cDespawnedNPCMsg_SOBJ_init(void) {
    cScriptBase_declareParent(nMSGGAME_cDespawnedNPCMsg_SOBJClassId, nMSGGAME_cGeneratorMessageBase_SOBJ_classId);
}

int cDespawnedNPCMsg_getSOBJClassId(void) {
    return nMSGGAME_cDespawnedNPCMsg_SOBJ_classId;
}

void cSpawnedNPCMsg_SOBJ_init(void) {
    cScriptBase_declareParent(nMSGGAME_cSpawnedNPCMsg_SOBJClassId, nMSGGAME_cGeneratorMessageBase_SOBJ_classId);
}

int cSpawnedNPCMsg_getSOBJClassId(void) {
    return nMSGGAME_cSpawnedNPCMsg_SOBJ_classId;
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
    return nMSGGAME_cGeneratorMessageBase_SOBJ_classId;
}
static inline void merge_flush_func_0021D0F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021D0F0 */

/* merge_units: begin func_0021D110 */
#pragma push /* merge_units */
#include "message_pack.h"

#define PACK_BODY(e, b) MP_I(b, 0xC) = MP_I(e, 0x24); MP_S(b, 8) = MP_S(e, 0x28);

DEFINE_MESSAGE_PACK(cGeneratorDataMessage_Pack, 16, nMSGGAME_cGeneratorDataMessage_m_uiMsgID, PACK_BODY)
static inline void merge_flush_func_0021D110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021D110 */

/* merge_units: begin func_0021D190 */
#pragma push /* merge_units */
#include "net_register_type.h"

typedef struct Proto_0021D190 { char a; int b; } Proto_0021D190;
extern int nMSGGAME_cGeneratorDataMessage_m_uiMsgID;






extern void cGeneratorDataMessage_GeneratorDataMessageCallback(void);





NETREG_BEGIN_KEEP(cGeneratorDataMessage_InitNet, Proto_0021D190)
NETREG_FIELD(b, 4, 1)
NETREG_FIELD(a, 1, 1)
NETREG_END(&nMSGGAME_cGeneratorDataMessage_m_uiMsgID, cGeneratorDataMessage_GeneratorDataMessageCallback)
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





extern void QueueMessage_cMessageR_cSystemP_int_int(Evt21D240* e, void* obj, int a, int b);

#if 0 /* merge_units */
extern void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
namespace mu_func_0021D240 { extern "C" void* cMessage_dtor(void* e, short f); } /* merge_units */
#define cMessage_dtor mu_func_0021D240::cMessage_dtor /* merge_units */





extern char cNetObj_m_MapOfNetObjs[];
extern void std_tree_pair_int_value_compare_find_intR(Node21D240** out, void* map, int* key);

extern void std_map_int_netSystemField_end(void* out, void* map);





extern void cAssocArray_int_netSystemField_Iterator_ctor(Node21D240** out, void* in);




extern unsigned char cDME_m_bNetSync;
}
static inline int Eq21D240(Node21D240* a, Node21D240* b) { return a == b; }
#pragma push
#pragma bool off
#pragma opt_propagation off
namespace mu_func_0021D240 { extern "C" /* merge_units */
int cGeneratorDataMessage_GeneratorDataMessageCallback(int a0, int a1, int a2, Arg21D240* arg) {
    NetRecvGuard g;
    if (cDME_m_bNetSync) {
        int k[1];
        Node21D240* end[1];
        Node21D240* it[1];
        int tmp[1];
        Arg21D240* a = arg;
Node21D240* n;

        k[0] = a->id;
        std_tree_pair_int_value_compare_find_intR(it, cNetObj_m_MapOfNetObjs, k);
        n = it[0];
        std_map_int_netSystemField_end(tmp, cNetObj_m_MapOfNetObjs);
        cAssocArray_int_netSystemField_Iterator_ctor(end, tmp);
        if (Eq21D240(n, end[0]) ^ 1) {
            Evt21D240 e;
            cMessage_ctor_cMessageNameR(&e, (char*)nMSGGAME_cGeneratorDataMessage_name);
            e.vt = ((char*)nMSGGAME_cGeneratorDataMessage_vtable);
            e.f28 = a->b8;
            e.f24 = a->fC;
            QueueMessage_cMessageR_cSystemP_int_int(&e, n->val, 0, 0);
            e.vt = ((char*)nMSGGAME_cGeneratorDataMessage_vtable);
            cMessage_dtor(&e, 0);
        }
    }
    return 0x10;
}
} /* merge_units */
#define cGeneratorDataMessage_GeneratorDataMessageCallback mu_func_0021D240::cGeneratorDataMessage_GeneratorDataMessageCallback /* merge_units */

#pragma pop
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cGeneratorDataMessage_GeneratorDataMessageCallback /* merge_units */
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


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0021D350 { extern "C" /* merge_units */
Word* cAssocArray_int_netSystemField_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cAssocArray_int_netSystemField_Iterator_ctor mu_func_0021D350::cAssocArray_int_netSystemField_Iterator_ctor /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0021D350 { extern "C" /* merge_units */
void std_map_int_netSystemField_end(Iter* out, Tree* t) {
    out->p = &t->header;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_map_int_netSystemField_end mu_func_0021D350::std_map_int_netSystemField_end /* merge_units */
#undef cAssocArray_int_netSystemField_Iterator_ctor /* merge_units */
#undef std_map_int_netSystemField_end /* merge_units */
static inline void merge_flush_func_0021D350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021D350 */

/* merge_units: begin func_0021D370 */
#pragma push /* merge_units */
#define BASE_BODY(e, b) MP_I(b, 0xC) = MP_I(MP_P(e, 0x24), 0xC); MP_S(b, 8) = 0;
#ifndef GENERATOR_MESSAGE_BASE_PACK
#define GENERATOR_MESSAGE_BASE_PACK /* one inline base serialiser per merged translation unit */
DEFINE_MESSAGE_PACK_INLINE(GeneratorMessageBase_Pack, 0x14, nMSGGAME_cGeneratorMessageBase_m_uiMsgID, BASE_BODY)
#endif

#define PACK_TAIL(e, b) MP_H(b, 0x10) = MP_U(e, 0x28); MP_S(b, 8) = 3;
DEFINE_MESSAGE_PACK_DERIVED(cGeneratorMessage_Pack, 0x14, GeneratorMessageBase_Pack, PACK_TAIL)
static inline void merge_flush_func_0021D370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021D370 */

/* merge_units: begin func_0021D420 */
#pragma push /* merge_units */
#ifndef GENERATOR_MESSAGE_BASE_PACK
DEFINE_MESSAGE_PACK_INLINE(GeneratorMessageBase_Pack, 0x14, nMSGGAME_cGeneratorMessageBase_m_uiMsgID, BASE_BODY)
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
DEFINE_MESSAGE_PACK_INLINE(GeneratorMessageBase_Pack, 0x14, nMSGGAME_cGeneratorMessageBase_m_uiMsgID, BASE_BODY)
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

DEFINE_MESSAGE_PACK(cGeneratorMessageBase_Pack, 20, nMSGGAME_cGeneratorMessageBase_m_uiMsgID, PACK_BODY)
static inline void merge_flush_func_0021D580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021D580 */

/* merge_units: begin func_0021D600 */
#pragma push /* merge_units */
typedef struct Proto_0021D600 { char a; int b; short c; } Proto_0021D600;
extern int nMSGGAME_cGeneratorMessageBase_m_uiMsgID;



extern void cGeneratorMessageBase_GeneratorMessageBaseCallback(void);



NETREG_BEGIN_KEEP(cGeneratorMessageBase_InitNet, Proto_0021D600)
NETREG_FIELD(a, 1, 1)
NETREG_FIELD(b, 4, 1)
NETREG_FIELD(c, 2, 1)
NETREG_END(&nMSGGAME_cGeneratorMessageBase_m_uiMsgID, cGeneratorMessageBase_GeneratorMessageBaseCallback)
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


extern char nMSGGAME_cGeneratorMessageBase_name[];
extern char nMSGGAME_cGeneratorMessageBase_vtable[];
extern char nMSGGAME_cSpawnedNPCMsg_vtable[];
extern char nMSGGAME_cDespawnedNPCMsg_vtable[];
extern char nMSGGAME_cGeneratorMessage_vtable[];
}
static inline int Eq21D6C0(Node21D6C0* a, Node21D6C0* b) { return a == b; }
#pragma push
#pragma bool off
#pragma opt_propagation off
#pragma opt_lifetimes off
namespace mu_func_0021D6C0 { extern "C" /* merge_units */
int cGeneratorMessageBase_GeneratorMessageBaseCallback(int a0, int a1, int a2, Arg21D6C0* arg) {
    NetRecvGuard g;
    if (cDME_m_bNetSync) {
        int k[1];
        Node21D6C0* end[1];
        Node21D6C0* it[1];
        Evt21D6C0* p;
        Arg21D6C0* a = arg;
        Node21D6C0* n;

        k[0] = a->id;
        std_tree_pair_int_value_compare_find_intR(it, cNetObj_m_MapOfNetObjs, k);
        n = it[0];
        cAssocArray_int_netSystemField_Iterator_ctor(end, std_map_int_netSystemField_end(cNetObj_m_MapOfNetObjs));
        if (Eq21D6C0(n, end[0]) ^ 1) {
            switch (a->kind) {
            case 0: {
                Evt21D6C0 e;
                int id;
                p = &e;
                cMessage_ctor_cMessageNameR(p, nMSGGAME_cGeneratorMessageBase_name);
                e.vt = nMSGGAME_cGeneratorMessageBase_vtable;
                id = a->fC;
                p->f24 = nGobjManager_LookupGOBJ_cObjectIdR(&id);
                QueueMessage_cMessageR_cSystemP_int_int(p, n->val, 0, 0);
                e.vt = nMSGGAME_cGeneratorMessageBase_vtable;
                cMessage_dtor(p, 0);
                break;
            }
            case 1: {
                Evt21D6C0 e;
                int id;
                p = &e;
                cMessage_ctor_cMessageNameR(p, nMSGGAME_cGeneratorMessageBase_name);
                e.vt = nMSGGAME_cGeneratorMessageBase_vtable;
                id = a->fC;
                p->f24 = nGobjManager_LookupGOBJ_cObjectIdR(&id);
                e.vt = nMSGGAME_cSpawnedNPCMsg_vtable;
                QueueMessage_cMessageR_cSystemP_int_int(p, n->val, 0, 0);
                e.vt = nMSGGAME_cGeneratorMessageBase_vtable;
                cMessage_dtor(p, 0);
                break;
            }
            case 2: {
                Evt21D6C0 e;
                int id;
                p = &e;
                cMessage_ctor_cMessageNameR(p, nMSGGAME_cGeneratorMessageBase_name);
                e.vt = nMSGGAME_cGeneratorMessageBase_vtable;
                id = a->fC;
                p->f24 = nGobjManager_LookupGOBJ_cObjectIdR(&id);
                e.vt = nMSGGAME_cDespawnedNPCMsg_vtable;
                QueueMessage_cMessageR_cSystemP_int_int(p, n->val, 0, 0);
                e.vt = nMSGGAME_cGeneratorMessageBase_vtable;
                cMessage_dtor(p, 0);
                break;
            }
            case 3: {
                Evt21D6C0 e;
                int id;
                p = &e;
                cMessage_ctor_cMessageNameR(p, nMSGGAME_cGeneratorMessageBase_name);
                e.vt = nMSGGAME_cGeneratorMessageBase_vtable;
                id = a->fC;
                p->f24 = nGobjManager_LookupGOBJ_cObjectIdR(&id);
                e.vt = nMSGGAME_cGeneratorMessage_vtable;
                e.f28 = a->f10;
                QueueMessage_cMessageR_cSystemP_int_int(p, n->val, 0, 0);
                e.vt = nMSGGAME_cGeneratorMessageBase_vtable;
                cMessage_dtor(p, 0);
                break;
            }
            }
        }
    }
    return 0x14;
}
} /* merge_units */
#define cGeneratorMessageBase_GeneratorMessageBaseCallback mu_func_0021D6C0::cGeneratorMessageBase_GeneratorMessageBaseCallback /* merge_units */

#pragma pop
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef std_tree_pair_int_value_compare_find_intR /* merge_units */
#undef std_map_int_netSystemField_end /* merge_units */
#undef cAssocArray_int_netSystemField_Iterator_ctor /* merge_units */
#undef cGeneratorMessageBase_GeneratorMessageBaseCallback /* merge_units */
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

DEFINE_VTABLE2_BASE_DTOR(cDespawnedNPCMsg_dtor, nMSGGAME_cDespawnedNPCMsg_vtable, nMSGGAME_cGeneratorMessageBase_vtable, cMessage_dtor)
static inline void merge_flush_func_0021D990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021D990 */

/* merge_units: begin func_0021DA00 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE2_BASE_DTOR(cSpawnedNPCMsg_dtor, nMSGGAME_cSpawnedNPCMsg_vtable, nMSGGAME_cGeneratorMessageBase_vtable, cMessage_dtor)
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
extern int cDME_m_nClientIndex;
extern int cDME_m_nConnectionIndex;
extern char nMSGLIB_cEnableMsg_mName[];
extern int nMSGLIB_cEnableMsg_m_uiMsgID;
extern int nMSGGAME_cNetGeneratorCreateMsg_m_uiMsgID;

extern char nMSGGAME_cNetGeneratorCreateMsg_m_Name[];
extern char nMSGLIB_cEnableMsg_vtable[];
extern char nMSGGAME_cNetGeneratorCreateMsg_vtable[];
int NetGetMyClientIndex(int* slot, int v);
int cNetObj_GetOwner(int id);
#if 0 /* merge_units */
int cMessage_ctor_cMessageNameR(void* msg, void* name);
#endif /* merge_units */
namespace mu_func_0021DA70 { extern "C" int cMessage_ctor_cMessageNameR(void* msg, void* name); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0021DA70::cMessage_ctor_cMessageNameR /* merge_units */

#if 0 /* merge_units */
void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
namespace mu_func_0021DA70 { extern "C" void* cMessage_dtor(void* msg, short flags); } /* merge_units */
#define cMessage_dtor mu_func_0021DA70::cMessage_dtor /* merge_units */




unsigned char cNetObj_SendMessage_int_int_ucharP_int_etc(int a, int b, void* c, int target, int type);
int cNetObj_SendMessage_int_cMessageR_int_int(unsigned int id, const void* msg, int flags, int peer);
void cEulerAngle_T_1_2_ctor_cMatrixR(GvV4* out, GvMtx* m);
GvNodeL* std_list_deleter_cSafePtr_cGOBJ_tail(void* l);



GvIt* std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(GvIt* it, GvNodeL* n);



GvIt* std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP(GvIt* it, GvNodeL* n);



int cGenerator_SendCreated(GvGen* self, int peer);
int cEnableMsg_Pack(GvEnMsg* m, int id, int* len, int a, int b, int max, char* buf);
int cNetGeneratorCreateMsg_Pack(GvSpMsg* m, int id, int* len, int a, int b, int max, char* buf);
}
static inline void Q4(void* d0, const void* s0) { void* d = d0; __int128 qa, qb; const void* s = s0; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void QZ(void* d0, const void* s0) { void* d = d0; __int128 q = 0; const void* s = s0; __asm__ volatile("lq %0, 0x0(%1)" : "+r"(q) : "r"(s) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(q), "r"(d) : "memory"); }
static inline void MsgInit(GvSpMsg* m, int id, int x10, int x68) { cMessage_ctor_cMessageNameR(m, nMSGGAME_cNetGeneratorCreateMsg_m_Name); m->vt = nMSGGAME_cNetGeneratorCreateMsg_vtable; m->id = id; m->x54 = x10; m->x58 = x68; }
static inline int* IdPtr(GvObj* o) { int* p = &o->id; return p; }
static inline int NetSlot(int a) { int r = 0; if (cDME_m_bIsMultiplayer) { if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, a); return cDME_m_nClientIndex; } return r; }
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
    if (NetSlot(cDME_m_nConnectionIndex) == cNetObj_GetOwner(id)) {
        if (ReadyG(self)) {
            GvEnMsg* pe;
            int slot = NetSlot(cDME_m_nConnectionIndex);
            pe = &em;
            int r;
            cMessage_ctor_cMessageNameR(pe, nMSGLIB_cEnableMsg_mName);
            pe->vt = nMSGLIB_cEnableMsg_vtable;
            pe->player = slot;
            pe->flags = 0x40;
            em.kind = 4;
            r = cEnableMsg_Pack(&em, self->id, &len, 0, 0, 0x400, buf);
            if (r > -1)
                cNetObj_SendMessage_int_int_ucharP_int_etc(nMSGLIB_cEnableMsg_m_uiMsgID, r, buf, peer, 0);
            em.vt = nMSGLIB_cEnableMsg_vtable;
            cMessage_dtor(&em, 0);
        }
        {
            unsigned char on = self->active;
            GvSetMsg* p = &m2;
            cMessage_ctor_cMessageNameR(p, (char*)nMSGGAME_cGeneratorDataMessage_name);
            p->vt = ((char*)nMSGGAME_cGeneratorDataMessage_vtable);
            p->arg = on;
            p->what = 0;
            m2.kind = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(self->id, p, 0, peer);
            m2.vt = ((char*)nMSGGAME_cGeneratorDataMessage_vtable);
            cMessage_dtor(p, 0);
        }
        {
            float rate = self->rate;
            GvSetMsg* p = &m3;
            cMessage_ctor_cMessageNameR(p, (char*)nMSGGAME_cGeneratorDataMessage_name);
            p->vt = ((char*)nMSGGAME_cGeneratorDataMessage_vtable);
            p->arg = (int)rate;
            p->what = 1;
            m3.kind = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(self->id, p, 0, peer);
            m3.vt = ((char*)nMSGGAME_cGeneratorDataMessage_vtable);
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
                        cNetObj_SendMessage_int_int_ucharP_int_etc(nMSGGAME_cNetGeneratorCreateMsg_m_uiMsgID, r, buf, peer, 0);
                    msg.vt = nMSGGAME_cNetGeneratorCreateMsg_vtable;
                    cMessage_dtor(&msg, 0);
                }
            }
        }
    }
    return 1;
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0021DA70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021DA70 */

/* merge_units: begin func_0021DF80 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cNetGeneratorCreateMsg_dtor, nMSGGAME_cNetGeneratorCreateMsg_vtable, cMessage_dtor)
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


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0021DFE0 { extern "C" /* merge_units */
int* std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(int* self, int value) {
    *self = value;
    return self;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP mu_func_0021DFE0::std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0021DFE0 { extern "C" /* merge_units */
int* std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP(int* self, int value) {
    *self = value;
    return self;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP mu_func_0021DFE0::std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0021DFE0 { extern "C" /* merge_units */
void* std_list_deleter_cSafePtr_cGOBJ_tail(char* self) {
    return self + 4;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_tail mu_func_0021DFE0::std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */
static inline void merge_flush_func_0021DFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021DFE0 */

/* merge_units: begin func_0021E010 */
#pragma push /* merge_units */
int cNetObj_AddSystem(int, int, void*);
int NetGetMyClientIndex(int*, int);


extern unsigned char cDME_m_bIsHost;
typedef struct Gen_E010 { char pad[0xC]; int idC; int id10; } Gen_E010;
void cGenerator_InitNetwork(Gen_E010* self)
{
    int ok;
    self->id10 = self->idC;
    ok = cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1;
    if (ok) {
        int t = self->id10;
        int id;
        int a = cDME_m_nConnectionIndex; /* read before the flag test: retail loads it ahead of the branch */
        if (cDME_m_bIsMultiplayer) {
            if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, a);
            id = cDME_m_nClientIndex;
        } else id = 0;
        cNetObj_AddSystem(t, id, self);
    }
}
static inline void merge_flush_func_0021E010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021E010 */

/* merge_units: begin func_0021E0C0 */
#pragma push /* merge_units */
/* cGenerator::NetSpawn (0x0021E0C0): spawn a remote generator NPC from cNetGeneratorCreateMsg. */
#pragma cplusplus on
#pragma RTTI off
typedef __int128 u_long128;
#include "alloc_guard.h"

struct V4_A { float x, y, z, w; } __attribute__((aligned(16)));
struct cMatrix {
    V4_A r[4];
    cMatrix() {}
    cMatrix(const cMatrix& o) { __int128 qa; __int128 qb; const cMatrix* s = &o; asm volatile { lq qa, 0x0(s); lq qb, 0x10(s); sq qa, 0x0(this); lq qa, 0x20(s); sq qb, 0x10(this); lq qb, 0x30(s); sq qa, 0x20(this); sq qb, 0x30(this) } }
    inline cMatrix& operator=(const cMatrix& o) {
        __int128 a, b;
        __asm__ volatile("lq %0,0(%2); lq %1,0x10(%2); sq %0,0(%3); lq %0,0x20(%2); sq %1,0x10(%3); lq %1,0x30(%2); sq %0,0x20(%3); sq %1,0x30(%3)" : "=&r"(a), "=&r"(b) : "r"(&o), "r"(this) : "memory");
        return *this;
    }
};
struct NpcO_A;
struct cObjectId {unsigned int mId; cObjectId() {} cObjectId(unsigned int i) : mId(i) {}};
struct cMessage;
struct Ref_A {
    cObjectId& mGeneratorGobjID;
    int mIndex;
    Ref_A(cObjectId& id, int index):mGeneratorGobjID(id),mIndex(index){}
};
typedef char GeneratorParameterExtent[sizeof(Ref_A)==8?1:-1];
struct Sub_A;
// Unaccessed base storage and virtual slots remain opaque; active offsets
// and the zero-offset inherited ObjectId owner agree with both originals.
struct cSystem {
    virtual ~cSystem();
    virtual unsigned char HandleMessage(const cMessage&);
    virtual cObjectId* ScriptGetObjectId();
    virtual cSystem* ScriptGetRealObj();
    virtual unsigned char IsNetworked();
    virtual unsigned char SendCreated(int);
    virtual void NetActivate();
    virtual void NetDeactivate();
    virtual void NetEnable(int);
    virtual void NetDisable(int);
    virtual unsigned char IsDeliverable(cMessage&);
    virtual int getSOBJClassId() const;
    virtual unsigned char ScriptHandleMessage(const cMessage&);
    int validator;
    void* name;
    cObjectId mObjectId;
    int mNetworkID;
    unsigned char mbIsLocal;
    char pad15[3];
    void* scriptVars;
    void* mOwningList;
};
struct cSystemContainer : cSystem {
    virtual ~cSystemContainer();
    virtual unsigned char HandleMessage(const cMessage&);
    char systemListStorage[12];
};
struct cGOBJ : cSystemContainer {
    virtual ~cGOBJ();
    virtual unsigned char HandleMessage(const cMessage&);
    virtual cSystem* ScriptGetRealObj();
    virtual unsigned char IsNetworked();
    virtual void NetActivate();
    virtual void NetDeactivate();
    virtual int getSOBJClassId() const;
    virtual unsigned char ScriptHandleMessage(const cMessage&);
    unsigned char mEnabled, mActiveFlag, mStreamingFlag, renderFlag;
    char pad30[0x28];
    Sub_A* mController;
    cGOBJ* allAboard;
};
typedef char SystemExtent[sizeof(cSystem)==0x20?1:-1];
typedef char ContainerExtent[sizeof(cSystemContainer)==0x2C?1:-1];
typedef char GobjExtent[sizeof(cGOBJ)==0x60?1:-1];
template<class T> struct cSafePtr {
 T* ptr;cObjectId id;
 cSafePtr(T* object) {unsigned int none;int m=-1;id.mId=m;ptr=object;id.mId=*(object?&object->mObjectId.mId:(none=m,&none));}
};
template<class T> struct cAllocator {};
namespace Metrowerks { namespace details {
template<class A,class B,int E> struct compressed_pair_imp:private A {B second_;B& second(){return second_;}};
}
template<class A,class B> struct compressed_pair:details::compressed_pair_imp<A,B,1> {
 using details::compressed_pair_imp<A,B,1>::second;
};
}
namespace std {
template<class T,class Alloc> struct __list_deleter {
 struct node;
 struct node_base {node* prev_;node* next_;};
 struct node:node_base {T data_;};
 template<bool IsConst> class generic_iterator {
  node* node_;
  friend class __list_deleter;
  friend class generic_iterator<true>;
  explicit generic_iterator(node* n):node_(n){}
  explicit generic_iterator(node_base* n):node_((node*)n){}
 public:
  generic_iterator(){}
  generic_iterator(const generic_iterator<false>& other):node_(other.node_){}
 };
 typedef generic_iterator<false> iterator;
 Metrowerks::compressed_pair<Alloc,unsigned int> size_;
 Metrowerks::compressed_pair<cAllocator<node>,node_base> end_;
 ~__list_deleter();
 node_base& tail(){return end_.second();}
 iterator end(){return iterator(&tail());}
 iterator insert(iterator position,const T& value);
};
template<class T,class Alloc> struct __list_imp:__list_deleter<T,Alloc> {
 typedef __list_deleter<T,Alloc> base;
 void push_back(const T& value){base::insert(base::end(),value);}
};
template<class T,class Alloc> class list:private __list_imp<T,Alloc> {
 typedef __list_imp<T,Alloc> base;
 public:using base::push_back;
};
}
template<class T> struct cLList:std::list<T,cAllocator<T> > {};
typedef cLList<cSafePtr<cGOBJ> > List_A;
typedef char Safe8[sizeof(cSafePtr<cGOBJ>)==8?1:-1];
typedef char List12[sizeof(List_A)==12?1:-1];

class cGenInfoObject {
public:
    cGenInfoObject();
    int GetOwner(cObjectId&);
};
class cNPCInfoObject {
public:
    cNPCInfoObject();
    ~cNPCInfoObject();
    void SetOwner(cObjectId&, int);
};
typedef char GeneratorInfoExtent[sizeof(cGenInfoObject)==1?1:-1];
typedef char NpcInfoExtent[sizeof(cNPCInfoObject)==1?1:-1];

struct Sub_A { char pad[0x150]; int x150; };
struct NpcO_A : cGOBJ {
    virtual void NetActivate();
    char actorStorage[0x3598 - 0x60];
    unsigned char b3598;
};
namespace nMSGGAME { struct cNetGeneratorCreateMsg {
    char pad[0x30];
    V4_A pos;
    float x40, x44, x48;
    char p4C[4];
    unsigned int m_ObjectId;
    int x54;
    int x58;
    int x5C;
    int x60;
}; }
struct cGenerator : cGOBJ {
    char p60[4];
    int x64;
    char p68[4];
    char x6C[4];
    char p70[0x20];
    List_A list90;
    List_A list9C;
    char xA8[4];
    char pAC[0x10];
    int xBC;
    int xC0;
    int xC4;
    int xC8;
    char pCC[6];
    unsigned char bD2;
    void NetSpawn(const nMSGGAME::cNetGeneratorCreateMsg& msg);
    // Constructs the networked human in p. The by-value matrix is listed first and the
    // message-derived arguments last-to-first: CodeWarrior binds inline arguments right to
    // left, which gives the retail order (StartingNodeIndex, HitPoints, ObjectId temporary,
    // generator params temporary, Identity, then the matrix copy).
    NpcO_A* NewHuman(cMatrix m, int i, const Ref_A& h, const cObjectId& g, int c, int a, void* p);
};
#pragma push
#pragma enumsalwaysint off
enum eDestinationType {eLOCAL=1,eSM=2,eREMOTE=4,eOWNER=8,eALL=5,eALLREGARDLESS=21,eDESTINATIONONLY=32};
#pragma pop
struct cMessageName {char* text;};
struct cMessage {
 cMessage(const cMessageName&);
 virtual ~cMessage();
 cMessageName& mName;int mValidatorID,mSendTime,mUseTime,mNetObjectID,mPriority,mTransportFlags;eDestinationType mDestinationType;
 virtual cMessage* Clone()const=0;
 virtual int Pack(int,unsigned int*,int,int,int,unsigned char*);
 virtual int getSOBJClassId()const;
};
extern "C" char nMSGLIB_cMoveMsg_Template_1_mName[];
#pragma push
#pragma enumsalwaysint off
namespace nMSGLIB {
struct cMoveMsgF : cMessage {
 enum eType { POSITION=0,ROTATION=1,POSITION_AND_ROTATION=2,DELTA_POSITION=3,LOCAL_DELTA_ROTATION=4 };
 eType mType; cMatrix mMatrix;
 cMoveMsgF(const cMatrix& m):cMessage(*(const cMessageName*)nMSGLIB_cMoveMsg_Template_1_mName),mType(POSITION_AND_ROTATION),mMatrix(m) {}
 // nMSGLIB::cMoveMsg_Template<false> in the original. Declared as a plain class with
 // Clone as its first virtual so this unit does not emit the vtable (retail 0x004D9360,
 // aliased in config/extra.ld); the inline destructor's out-of-line copy (retail 0x0014B100)
 // goes to .dtors_drop like AllocGuard's.
 virtual cMessage* Clone() const;
 __declspec(weak) __declspec(ALLOC_GUARD_DTOR) virtual ~cMoveMsgF() {}
};
}
#pragma pop
typedef nMSGLIB::cMoveMsgF EvM_A;
typedef char size_check[sizeof(EvM_A)==0x70?1:-1];

extern "C" {
float COS(float);
float SIN(float);
void cMatrix_Set_ColumnMajorForm(cMatrix* m, float a, float b, float c, float d, float e, float f, float g, float h, float i);
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_0021E0C0 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_0021E0C0::cMemMan_Allocate /* merge_units */

NpcO_A* cHuman_ctor_cMatrix_int_charP_int_etc_2(void* p, const cMatrix& m, int a, int b, int c, char* d, int e, char* f, const cObjectId& g, const Ref_A* h, int i, int j);
void cBaseObjList_Add(void* reg, NpcO_A* o);
void cHuman_SetNetworkID(NpcO_A* o, int v);
void* cNetNPC_ctor(void* p, int a, NpcO_A* o);
void cHuman_CreateGobjController(NpcO_A* o, int n, Ref_A* r, void* c);
#if 0 /* merge_units */
void cNetObj_AddSystem(int id, int v, NpcO_A* o);
#endif /* merge_units */
namespace mu_func_0021E0C0 { extern "C" void cNetObj_AddSystem(int id, int v, NpcO_A* o); } /* merge_units */
#define cNetObj_AddSystem mu_func_0021E0C0::cNetObj_AddSystem /* merge_units */

#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(EvM_A* e, char* type);
#endif /* merge_units */
namespace mu_func_0021E0C0 { extern "C" void cMessage_ctor_cMessageNameR(EvM_A* e, char* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0021E0C0::cMessage_ctor_cMessageNameR /* merge_units */


#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int_int(const cMessage& e, NpcO_A* o, int a, int b);
#endif /* merge_units */
namespace mu_func_0021E0C0 { extern "C" void QueueMessage_cMessageR_cSystemP_int_int(const cMessage& e, NpcO_A* o, int a, int b); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int_int mu_func_0021E0C0::QueueMessage_cMessageR_cSystemP_int_int /* merge_units */

#if 0 /* merge_units */
void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
namespace mu_func_0021E0C0 { extern "C" void* cMessage_dtor(void* e, short f); } /* merge_units */
#define cMessage_dtor mu_func_0021E0C0::cMessage_dtor /* merge_units */

int cNetObj_GetNetSystem(int id);
void cHuman_SetupNetworkFields(NpcO_A* o, int v);
extern char D_004A4A90[];
#if 0 /* merge_units */
extern char nMSGLIB_cMoveMsg_Template_1_mName[];
#endif /* merge_units */
#define nMSGLIB_cMoveMsg_Template_1_mName (*(char (*)[])&nMSGLIB_cMoveMsg_Template_1_mName) /* merge_units */


extern char nMSGLIB_cMoveMsg_Template_1_vtable[];
extern void* g_ActorList;
}




static inline void* MemAllocate(int size, int line) { AllocGuard lock; return cMemMan_Allocate(0, size, D_004A4A90, line); }
inline NpcO_A* cGenerator::NewHuman(cMatrix m, int i, const Ref_A& h, const cObjectId& g, int c, int a, void* p) { return cHuman_ctor_cMatrix_int_charP_int_etc_2(p, m, a, this->x64, c, this->x6C, 4, this->xA8, g, &h, i, 0); }
static inline void* NewNetNPC(NpcO_A* p) { void* c; { AllocGuard lock; c = cMemMan_Allocate(0, 0x220, D_004A4A90, 0x791); } if (c) c = cNetNPC_ctor(c, 0, p); return c; }
static inline bool NotE(cGenerator* s) { return !s->mStreamingFlag; }
static inline void SetEuler(cMatrix* m, float ax, float ay, float az)
{
    float cy = COS(ay); float sy = SIN(ay);
    float cx = COS(ax); float sx = SIN(ax);
    float cz = COS(az); float sz = SIN(az);
    float czcy = cz * cy; float czsy = cz * sy; float szcy = sz * cy; float szsy = sz * sy;
    cMatrix_Set_ColumnMajorForm(m, czcy - szsy * sx, -sz * cx, czsy + szcy * sx,
                                szcy + czsy * sx, cz * cx, szsy - czcy * sx,
                                -cx * sy, sx, cx * cy);
}
#pragma push
void cGenerator::NetSpawn(const nMSGGAME::cNetGeneratorCreateMsg& msg)
{
    cMatrix m;
    float ey = msg.x44; float ex = msg.x40; float ez = msg.x48;
    SetEuler(&m, ex, ey, ez);
    {
        const V4_A* ps = &msg.pos; V4_A* pd = &m.r[3]; __int128 x;
        __asm__ volatile("lq %0,0(%1); sq %0,0(%2)" : "=r"(x) : "r"(ps), "r"(pd) : "memory");
    }
    NpcO_A* p;
    {
        p = (NpcO_A*)MemAllocate(0x35A0, 0x777);
    }
    if (p) {
        cObjectId& gid = this->mObjectId;
        p = NewHuman(m, msg.x5C, Ref_A(gid, this->xC0), cObjectId(msg.m_ObjectId), msg.x58, msg.x60, p);
    }
    {
        void* reg = g_ActorList;
        p->mOwningList = reg;
        cBaseObjList_Add(reg, p);
    }
    p->mbIsLocal = 0;
    cHuman_SetNetworkID(p, msg.x54);
    cGenInfoObject genInfo;
    bool act = false;
    {
        bool b = false;
        if (this->mActiveFlag) {
            if (this->mEnabled)
                b = true;
        }
        if (b) {
            if (NotE(this))
                act = true;
        }
    }
    if (act) {
        p->NetActivate();
        this->xC0++;
    } else {
        if (this->bD2)
            this->xC0++;
        cObjectId& kk = this->mObjectId;
        cHuman_CreateGobjController(p, 4, &Ref_A(kk, this->xC0), NewNetNPC(p));
        int id = p->mNetworkID;
        cObjectId& gid = this->mObjectId;
        cNetObj_AddSystem(id, genInfo.GetOwner(gid), p);
    }
    unsigned char net;
    if (cDME_m_bIsMultiplayer)
        net = cDME_m_bIsHost;
    else
        net = 1;
    if (net) {
        cGenInfoObject networkGenInfo;
        cNPCInfoObject npcInfo;
        cObjectId& generatedId = p->mObjectId;
        cObjectId& generatorId = this->mObjectId;
        const int networkOwner = networkGenInfo.GetOwner(generatorId);
        npcInfo.SetOwner(generatedId, networkOwner);
    }
    QueueMessage_cMessageR_cSystemP_int_int(EvM_A(m), p, 1, 0);
    {
        int n = cNetObj_GetNetSystem(p->mNetworkID);
        if (n)
            cHuman_SetupNetworkFields(p, n);
    }
    p->b3598 = 1;
    {
        Sub_A* s = p->mController;
        if (s)
            s->x150 = this->mObjectId.mId;
    }
    this->list90.push_back(cSafePtr<cGOBJ>(static_cast<cGOBJ*>(p)));
    this->list9C.push_back(cSafePtr<cGOBJ>(static_cast<cGOBJ*>(p)));
    this->xBC = 0;
    this->xC8 = this->xC4;
}
#pragma pop

#if __option(RTTI)
#error Native game RTTI policy must remain off
#endif
#undef cMemMan_Allocate /* merge_units */
#undef cNetObj_AddSystem /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef nMSGLIB_cMoveMsg_Template_1_mName /* merge_units */
static inline void merge_flush_func_0021E0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021E0C0 */

/* merge_units: begin func_0021E620 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0021E620 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_0021E620::cMemMan_Allocate /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#include "v4_asm_copy.h"
#include "vc_copy.h"

#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_dead_assignments off
/* cGenerator_Spawn: allocate and construct one spawned NPC, register it with the generator and (online) announce it */
typedef union GsV4 { __int128 q; struct { float x, y, z, w; } f; } GsV4;
struct GsMtx { GsV4 r[3]; GsV4 t; };
struct GsNode { VPAD16(a) VPAD4(b) virtual void Refresh(); int pad4[3]; GsMtx m; unsigned char dirty; };
struct GsObj {
    VPAD16(a) VPAD4(b) virtual void v58(); virtual void Activate(int on);
    VPAD32(c) VPAD4(d) VPAD2(e) VPAD1(f) virtual void SetNet(int on);
    int pad4[2];
    int id;
    int x10;
    char pad14[0x1C - 0x14];
    void* reg;
    char pad20[0x50 - 0x20];
    GsNode* node;
    char pad54[0x3598 - 0x54];
    unsigned char spawned;
};
struct GsActor { char pad0[0x78]; int route; int Route() const { return route; } };
struct GsKey { int* key; int count; };
struct GsHandle { GsObj* target; int serial; GsHandle(GsObj* o) { int none; int m = -1; serial = m; target = o; serial = *(o ? &o->id : (none = m, &none)); } };
struct GsIt { void* p; };
struct ListI8_00222980Node;
struct ListI8_00222980;
struct I8_00222980Val;
extern "C" int std_list_deleter_cSafePtr_cGOBJ_insert(ListI8_00222980Node** result, ListI8_00222980* list, ListI8_00222980Node** pos, const I8_00222980Val* value);
struct GsList {
    int count;
    char sent[8];
    void push_back(const GsHandle& h) {
        void* sentinel = sent;
        GsIt result;
        GsIt position;
        position.p = sentinel;
        GsIt* slot = &position;
        std_list_deleter_cSafePtr_cGOBJ_insert((ListI8_00222980Node**)&result, (ListI8_00222980*)this,
                                               (ListI8_00222980Node**)slot, (const I8_00222980Val*)&h);
    }
};
struct GsGen {
    char pad0[0xC];
    int key;
    char pad10[0x64 - 0x10];
    int x64;
    int x68;
    char x6C[0x90 - 0x6C];
    GsList list90;
    GsList list9C;
    char xA8[0xBC - 0xA8];
    int xBC;
    int count;
    int xC4;
    int xC8;
};
struct GsMsg {
    void* vt;
    char pad4[0x1C - 0x4];
    int x1C;
    unsigned char x20;
    char pad21[0x30 - 0x21];
    GsV4 pos;
    GsV4 rot;
    int id;
    int x54;
    int x58;
    int rnd;
    int route;
};
extern "C" {
int Libc_Rand(void);
void cNode_GetNodeMatrix(GsMtx* out, GsActor* a);
GsObj* cHuman_ctor_cMatrix_int_charP_int_etc(void* p, GsMtx* m, int route, int a, int b, void* c, int d, void* e, GsKey* key, int rnd);
#if 0 /* merge_units */
void cNPCInfoObject_ctor(void* ctx);
#endif /* merge_units */
namespace mu_func_0021E620 { extern "C" void cNPCInfoObject_ctor(void* ctx); } /* merge_units */
#define cNPCInfoObject_ctor mu_func_0021E620::cNPCInfoObject_ctor /* merge_units */

void cNPCInfoObject_Add(void* ctx, int* id, int slot);
void* cNPCInfoObject_dtor(void* ctx, short v);
#if 0 /* merge_units */
void cBaseObjList_Add(void* reg, GsObj* o);
#endif /* merge_units */
namespace mu_func_0021E620 { extern "C" void cBaseObjList_Add(void* reg, GsObj* o); } /* merge_units */
#define cBaseObjList_Add mu_func_0021E620::cBaseObjList_Add /* merge_units */


#if 0 /* merge_units */
int cMessage_ctor_cMessageNameR(void* msg, void* name);
#endif /* merge_units */
namespace mu_func_0021E620 { extern "C" int cMessage_ctor_cMessageNameR(void* msg, void* name); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0021E620::cMessage_ctor_cMessageNameR /* merge_units */


#if 0 /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate);
#endif /* merge_units */
namespace mu_func_0021E620 { extern "C" int QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_0021E620::QueueMessage_cMessageR_cSystemP_int /* merge_units */

#if 0 /* merge_units */
void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
namespace mu_func_0021E620 { extern "C" void* cMessage_dtor(void* msg, short flags); } /* merge_units */
#define cMessage_dtor mu_func_0021E620::cMessage_dtor /* merge_units */

#if 0 /* merge_units */
void cEulerAngle_T_1_2_ctor_cMatrixR(GsV4* out, GsMtx* m);
#endif /* merge_units */
namespace mu_func_0021E620 { extern "C" void cEulerAngle_T_1_2_ctor_cMatrixR(GsV4* out, GsMtx* m); } /* merge_units */
#define cEulerAngle_T_1_2_ctor_cMatrixR mu_func_0021E620::cEulerAngle_T_1_2_ctor_cMatrixR /* merge_units */

}
static inline void* QAsg0(void* d0, const void* s0) { void* d = d0; __int128 q = 0; const void* s = s0; q = *(const __int128*)s; *(__int128*)d = q; return d; }
static inline void MsgInit_0021E620(GsMsg* m, int id, int x10, int x68) { cMessage_ctor_cMessageNameR(m, nMSGGAME_cNetGeneratorCreateMsg_m_Name); m->vt = nMSGGAME_cNetGeneratorCreateMsg_vtable; m->id = id; m->x54 = x10; m->x58 = x68; }
static inline int* IdPtr_0021E620(GsObj* o) { int* p = &o->id; return p; }
static inline int NetSlot_0021E620(int a) { if (cDME_m_bIsMultiplayer) { if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, a); return cDME_m_nClientIndex; } return 0; }
static inline int NetSlot5(int a) { int r = 0; if (cDME_m_bIsMultiplayer) { if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, a); return cDME_m_nClientIndex; } return r; }
extern "C" void cGenerator_Spawn(GsGen* gen, GsActor* actor, int idx)
{
    char ctx[4];
    GsKey k1;
    GsKey k2;
    GsMsg msg;
    GsMtx m1;
    GsMtx m2;
    GsMtx mc;
    GsV4 e;
    int route;
    if (idx < 0) route = -1; else route = actor->Route();
    int rnd = Libc_Rand();
    GsObj* obj;
    if (cDME_m_bIsMultiplayer) {
        {
            AllocGuard g;
            obj = (GsObj*)cMemMan_Allocate(0, 0x35A0, D_004A4A90, 0x71A);
        }
        if (obj) {
            int* kp = &gen->key;
            int c = gen->count;
            k1.key = kp;
            k1.count = c;
            cNode_GetNodeMatrix(&m1, actor);
            obj = cHuman_ctor_cMatrix_int_charP_int_etc(obj, &m1, route, gen->x64, gen->x68, gen->x6C, 2, gen->xA8, &k1, rnd);
        }
        obj->SetNet(1);
        cNPCInfoObject_ctor(ctx);
        {
            int* id = &obj->id;
            int a = cDME_m_nConnectionIndex;
            cNPCInfoObject_Add(ctx, id, NetSlot5(a));
        }
        cNPCInfoObject_dtor(ctx, -1);
    } else {
        {
            AllocGuard g;
            obj = (GsObj*)cMemMan_Allocate(0, 0x35A0, D_004A4A90, 0x73F);
        }
        if (obj) {
            int* kp = &gen->key;
            int c = gen->count;
            k2.key = kp;
            k2.count = c;
            cNode_GetNodeMatrix(&m2, actor);
            obj = cHuman_ctor_cMatrix_int_charP_int_etc(obj, &m2, route, gen->x64, gen->x68, gen->x6C, 2, gen->xA8, &k2, rnd);
        }
    }
    obj->spawned = 1;
    void* reg = g_ActorList;
    obj->reg = reg;
    cBaseObjList_Add(reg, obj);
    obj->Activate(1);
    gen->list90.push_back(GsHandle(obj));
    gen->list9C.push_back(GsHandle(obj));
    gen->count++;
    gen->xBC = 0;
    gen->xC8 = gen->xC4;
    if (cDME_m_bIsMultiplayer) {
        GsNode* n = obj->node;
        if (n->dirty) n->Refresh();
        { GsMtx* src = &n->m; GsMtx* dst = &mc; Q4(dst, src); }
        GsMsg* m = &msg;
        MsgInit_0021E620(m, *IdPtr_0021E620(obj), obj->x10, gen->x68);
        cEulerAngle_T_1_2_ctor_cMatrixR(&e, &mc);

        QZ(&m->rot, &e);
        m->pos = mc.t;
        m->rnd = rnd;
        m->route = route;
        m->x1C = 0x40;
        msg.x20 = 4;
        QueueMessage_cMessageR_cSystemP_int(&msg, gen, 0);
        msg.vt = nMSGGAME_cNetGeneratorCreateMsg_vtable;
        cMessage_dtor(m, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef cNPCInfoObject_ctor /* merge_units */
#undef cBaseObjList_Add /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cEulerAngle_T_1_2_ctor_cMatrixR /* merge_units */
static inline void merge_flush_func_0021E620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021E620 */

/* merge_units: begin func_0021EAA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
#define V5(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4();
struct Ctl {
    V5(a) V5(b) V5(c) V5(d)
    virtual int IsA();
    virtual int IsB();
};
struct Tgt {
    int pad0[3]; int id; int x10; unsigned char x14; char p15[0x43]; Ctl* ctl;
};
struct Hnd { Tgt* p; int id; };
struct LNode { LNode* prev; LNode* next; Hnd h; };
struct Ev {
    char* vt; char p4[0x20]; signed char f24; char p25[0xB];
};
struct Gen {
    char pad[0xC]; int key; char p10[0x80]; int list90; LNode head;
};
extern "C" {
LNode* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(LNode* n);

#if 0 /* merge_units */
LNode* std_list_deleter_cSafePtr_cGOBJ_tail(void* l);
#endif /* merge_units */
namespace mu_func_0021EAA0 { extern "C" LNode* std_list_deleter_cSafePtr_cGOBJ_tail(void* l); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_tail mu_func_0021EAA0::std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */


#if 0 /* merge_units */
LNode** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(LNode** it, LNode* n);
#endif /* merge_units */
namespace mu_func_0021EAA0 { extern "C" LNode** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(LNode** it, LNode* n); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP mu_func_0021EAA0::std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */


void cGenInfoObject_ctor(void* ctx);
int cGenInfoObject_HasOwner(void* ctx, void* key);
int cGenInfoObject_GetOwner(void* ctx, void* key);
void cNetObj_SetOwner(int id, int v);


#if 0 /* merge_units */
int cMessage_ctor_cMessageNameR(void*, char*);
#endif /* merge_units */
namespace mu_func_0021EAA0 { extern "C" int cMessage_ctor_cMessageNameR(void*, char*); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0021EAA0::cMessage_ctor_cMessageNameR /* merge_units */




#if 0 /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(void*, void*, int);
#endif /* merge_units */
namespace mu_func_0021EAA0 { extern "C" int QueueMessage_cMessageR_cSystemP_int(void*, void*, int); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_0021EAA0::QueueMessage_cMessageR_cSystemP_int /* merge_units */



#if 0 /* merge_units */
void* cMessage_dtor(void*, short);
#endif /* merge_units */
namespace mu_func_0021EAA0 { extern "C" void* cMessage_dtor(void*, short); } /* merge_units */
#define cMessage_dtor mu_func_0021EAA0::cMessage_dtor /* merge_units */



extern char D_00582730[];
extern char D_004D9300[];
}
static inline Tgt* HGet_0021EAA0(Hnd* h) {
    unsigned char valid = 1;
    Tgt* p = h->p;
    int n = (p != 0) ^ 1;
    if (!n && p->id != h->id)
        valid = 0;
    return valid ? p : 0;
}
extern "C" void cGenerator_CheckForOwnershipChange(Gen* self)
{
    char ctx[4];
    int* key;
    int id;
    cGenInfoObject_ctor(ctx);
    if (!cGenInfoObject_HasOwner(ctx, &self->key))
        return;
    {
        key = &self->key;
        int a = cDME_m_nConnectionIndex;
        if (cDME_m_bIsMultiplayer) {
            if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, a);
            id = cDME_m_nClientIndex;
        } else id = 0;
    }
    int cur = cGenInfoObject_GetOwner(ctx, key);
    if (cur == id) {
        Tgt* t;
        LNode* end;
        LNode* n;
        n = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(&self->head)->next;
        std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&end, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list90));
        while (n != end) {
            Hnd* h = &n->h;
            t = HGet_0021EAA0(h);
            if (t) {
                bool ok = 0;
                if (t->ctl && t->ctl->IsB())
                    ok = 1;
                if (ok) {
                    Ev ev;
                    cMessage_ctor_cMessageNameR(&ev, D_00582730);
                    ev.vt = D_004D9300;
                    ev.f24 = 1;
                    QueueMessage_cMessageR_cSystemP_int(&ev, t, 1);
                    ev.vt = D_004D9300;
                    cMessage_dtor(&ev, 0);
                    t->x14 = 1;
                    {
                        int tid = t->id;
                        cNetObj_SetOwner(tid, cGenInfoObject_GetOwner(ctx, &self->key));
                    }
                }
            }
            n = n->next;
            std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&end, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list90));
        }
    } else {
        Tgt* t;
        LNode* end;
        LNode* n;
        n = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(&self->head)->next;
        std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&end, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list90));
        while (n != end) {
            Hnd* h = &n->h;
            t = HGet_0021EAA0(h);
            if (t) {
                bool ok = 0;
                if (t->ctl && t->ctl->IsA())
                    ok = 1;
                if (ok) {
                    Ev ev;
                    cMessage_ctor_cMessageNameR(&ev, D_00582730);
                    ev.vt = D_004D9300;
                    ev.f24 = 2;
                    QueueMessage_cMessageR_cSystemP_int(&ev, t, 1);
                    ev.vt = D_004D9300;
                    cMessage_dtor(&ev, 0);
                    t->x14 = 0;
                    {
                        int tid = t->id;
                        cNetObj_SetOwner(tid, cGenInfoObject_GetOwner(ctx, &self->key));
                    }
                }
            }
            n = n->next;
            std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&end, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list90));
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0021EAA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021EAA0 */

/* merge_units: begin func_0021EDE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0021EDE0 { extern "C" /* merge_units */
void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(void* self) {
    return self;
}
} /* merge_units */
#pragma pop /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4 mu_func_0021EDE0::details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4 /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4 /* merge_units */
static inline void merge_flush_func_0021EDE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021EDE0 */

/* merge_units: begin func_0021EDF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#define V25(a) V5(a##a) V5(a##b) V5(a##c) V5(a##d) V5(a##e)
struct Tgt_0021EDF0 {
    V25(x) V25(y) V5(za) V5(zb) virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3();
    virtual unsigned char State();
    int pad4[2]; int id;
};
struct Hnd_0021EDF0 { Tgt_0021EDF0* p; int id; };
struct LNode_0021EDF0 { LNode_0021EDF0* prev; LNode_0021EDF0* next; Hnd_0021EDF0 h; };
struct Gen_0021EDF0;
extern "C" {
#if 0 /* merge_units */
LNode_0021EDF0* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(LNode_0021EDF0* n);
#endif /* merge_units */
namespace mu_func_0021EDF0 { extern "C" LNode_0021EDF0* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(LNode_0021EDF0* n); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4 mu_func_0021EDF0::details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4 /* merge_units */





#if 0 /* merge_units */
LNode_0021EDF0* std_list_deleter_cSafePtr_cGOBJ_tail(void* l);
#endif /* merge_units */
namespace mu_func_0021EDF0 { extern "C" LNode_0021EDF0* std_list_deleter_cSafePtr_cGOBJ_tail(void* l); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_tail mu_func_0021EDF0::std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */



#if 0 /* merge_units */
LNode_0021EDF0** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(LNode_0021EDF0** it, LNode_0021EDF0* n);
#endif /* merge_units */
namespace mu_func_0021EDF0 { extern "C" LNode_0021EDF0** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(LNode_0021EDF0** it, LNode_0021EDF0* n); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP mu_func_0021EDF0::std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */



int cGenInfoObject_IsOwner(void* ctx, void* key);
int cDME_GetTime(int);
int cNPC_GetActiveNpcCount(void);
unsigned char cGenerator_CheckSpawnNode(Gen_0021EDF0* g, Gen_0021EDF0* s);
#if 0 /* merge_units */
void cGenerator_Spawn(Gen_0021EDF0* g, Gen_0021EDF0* s, int i);
#endif /* merge_units */
namespace mu_func_0021EDF0 { extern "C" void cGenerator_Spawn(Gen_0021EDF0* g, Gen_0021EDF0* s, int i); } /* merge_units */
#define cGenerator_Spawn mu_func_0021EDF0::cGenerator_Spawn /* merge_units */



extern int g_MaxActiveNpcCount;
extern int D_004F56B8;
void cGenerator_NextFrame(Gen_0021EDF0* self, float dt);
}
struct Gen_0021EDF0 {
    V5(a) V5(b) V5(c) V5(d) V5(e)
    virtual int CanSpawn();
    char pad4[8]; char key[0x78 - 0xC]; int n78; Gen_0021EDF0** arr; int pad80; float f84; int n88; int n8C;
    int list90; LNode_0021EDF0 head; char padA4[0x18]; float fBC; int nC0; int nC4; int nC8; char padCC[4]; unsigned char bD0; unsigned char bD1;
};
static inline bool Valid(Hnd_0021EDF0* h) {
    return !h->p || h->p->id == h->id;
}
static inline Tgt_0021EDF0* HGet_0021EDF0(Hnd_0021EDF0* h) {
    return Valid(h) ? h->p : 0;
}
void cGenerator_NextFrame(Gen_0021EDF0* self, float dt)
{
    char ctx[4];
    LNode_0021EDF0* end;
    int cnt = 0;
    LNode_0021EDF0* n = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(&self->head)->next;
    self->fBC += dt;
    std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&end, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list90));
    while (n != end) {
        Hnd_0021EDF0* h = &n->h;
        Tgt_0021EDF0* t = HGet_0021EDF0(h);
        if (t && t->State() != 3) cnt++;
        n = n->next;
        std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&end, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list90));
    }
    cGenInfoObject_ctor(ctx);
    if (self->bD1) return;
    if (cDME_m_bIsMultiplayer) {
        if (!cGenInfoObject_IsOwner(ctx, self->key)) return;
        if (!(D_004F56B8 < cDME_GetTime(1))) return;
    }
    if (!(g_MaxActiveNpcCount > cNPC_GetActiveNpcCount())) return;
    if (!self->CanSpawn()) return;
    if (!(self->nC0 < self->n8C)) return;
    if (self->fBC <= self->f84) return;
    if (!(cnt < self->n88)) return;
    Gen_0021EDF0* s;
    int nn = self->n78;
    if (nn == 0) {
        s = self;
    } else {
        if (!self->bD0) {
            int c = self->nC4 + 1;
            self->nC4 = c;
            self->nC4 = c % nn;
        }
        s = self->arr[self->nC4];
    }
    unsigned char r = cGenerator_CheckSpawnNode(self, s);
    if (r == 1) {
        cGenerator_Spawn(self, s, self->n78 ? self->nC4 : -1);
        D_004F56B8 = cDME_GetTime(1) + 250;
    } else if (r == 0) {
        if (self->nC8 == self->nC4) self->fBC = self->f84 - 1.0f;
    }
}
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4 /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */
#undef cGenerator_Spawn /* merge_units */
static inline void merge_flush_func_0021EDF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021EDF0 */

/* merge_units: begin func_0021F0A0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0021F0A0 { extern "C" int QueueMessage_cMessageR_cSystemP_int(void*, void*, int); } /* merge_units */
#pragma pop /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_0021F0A0::QueueMessage_cMessageR_cSystemP_int /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0021F0A0 { extern "C" void* cMessage_dtor(void*, short); } /* merge_units */
#pragma pop /* merge_units */
#define cMessage_dtor mu_func_0021F0A0::cMessage_dtor /* merge_units */
#pragma cplusplus on
struct Ctl_0021F0A0 {
    V5(a) V5(b) V5(c)
    virtual int IsA();      /* +0x44 */
    virtual void d3(); virtual void d4(); virtual void e0(); virtual void e1();
    virtual int IsPlayer(); /* +0x58 */
};
struct Tgt_0021F0A0 {
    V5(a) virtual void b0();
    virtual void Activate();   /* +0x20 */
    virtual void Deactivate(); /* +0x24 */
    V5(c) V5(d) virtual void e0(); virtual void e1(); virtual void e2();
    virtual void ActivateNet(int f); /* +0x5C */
    virtual void Kill(int f);        /* +0x60 */
    V5(f) V5(g) V5(h) V5(i) V5(j) V5(k) V5(l) V5(m) virtual void n0();
    virtual unsigned char State(); /* +0x108 */
    int magic;
    int pad8;
    int id;
    int x10;
    char pad14[0x18];
    unsigned char b2C; unsigned char b2D; unsigned char b2E;
    char pad2F[0x29];
    Ctl_0021F0A0* ctl;
    char pad5C[0x3584 - 0x5C];
    int x3584;
};
struct Hnd_0021F0A0 { Tgt_0021F0A0* p; int id; };
struct LNode_0021F0A0 { LNode_0021F0A0* prev; LNode_0021F0A0* next; Hnd_0021F0A0 h; };
struct It { void* n; };
struct LHead { LNode_0021F0A0* prev; LNode_0021F0A0* next; };
struct NIt { LNode_0021F0A0* p; };
struct FIt { void* p; };
struct GList { int size; LHead head; };
struct Gen_0021F0A0 {
    void* vt;
    char pad4[8];
    int key;
    char pad10[0x1C];
    unsigned char b2C; unsigned char b2D; unsigned char b2E;
    char pad2F[0x61];
    GList list90;
    GList list9C;
    char padA8[0x18];
    int nC0;
    char padC4[8];
    int maskCC;
    char padD0[2];
    unsigned char bD2;
    unsigned char bD3;
};
struct EvA { void* vt; char pad4[0x1C]; unsigned char kind; char p21[3]; Tgt_0021F0A0* obj; };
struct EvB { void* vt; char pad4[0x18]; int x1C; unsigned char kind; char p21[0xB]; int id; int x10; };
extern "C" {
extern char D_004A4A80[];
extern char nMSGGAME_cNetGeneratorDeleteMsg_vtable[];
extern char nMSGGAME_cNetGeneratorDeleteMsg_m_Name[];
#if 0 /* merge_units */
extern int g_ActorList;
#endif /* merge_units */
#define g_ActorList (*(int*)&g_ActorList) /* merge_units */


#if 0 /* merge_units */
int cMessage_ctor_cMessageNameR(void*, char*);
#endif /* merge_units */
namespace mu_func_0021F0A0 { extern "C" int cMessage_ctor_cMessageNameR(void*, char*); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0021F0A0::cMessage_ctor_cMessageNameR /* merge_units */



int cNetObj_GetNetSystem(int);
int cNetObj_GetPlayer(int);
#if 0 /* merge_units */
void std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(It* ret, GList* l, It* a, It* b);
#endif /* merge_units */
int std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(It* ret, GList* l, It* a, It* b); /* merge_units */


int cNetObj_GetOwner(int);
#if 0 /* merge_units */
void cHuman_SetupNetworkFields(Tgt_0021F0A0*, int);
#endif /* merge_units */
namespace mu_func_0021F0A0 { extern "C" void cHuman_SetupNetworkFields(Tgt_0021F0A0*, int); } /* merge_units */
#define cHuman_SetupNetworkFields mu_func_0021F0A0::cHuman_SetupNetworkFields /* merge_units */


#if 0 /* merge_units */
LNode_0021F0A0* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(LHead* n);
#endif /* merge_units */
namespace mu_func_0021F0A0 { extern "C" LNode_0021F0A0* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(LHead* n); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4 mu_func_0021F0A0::details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4 /* merge_units */




#if 0 /* merge_units */
void* std_list_deleter_cSafePtr_cGOBJ_tail(GList* l);
#endif /* merge_units */
namespace mu_func_0021F0A0 { extern "C" void* std_list_deleter_cSafePtr_cGOBJ_tail(GList* l); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_tail mu_func_0021F0A0::std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */




#if 0 /* merge_units */
It* std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(It* it, void* n);
#endif /* merge_units */
namespace mu_func_0021F0A0 { extern "C" It* std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(It* it, void* n); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP mu_func_0021F0A0::std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */




#if 0 /* merge_units */
void cGenerator_CheckForOwnershipChange(Gen_0021F0A0* g);
#endif /* merge_units */
namespace mu_func_0021F0A0 { extern "C" void cGenerator_CheckForOwnershipChange(Gen_0021F0A0* g); } /* merge_units */
#define cGenerator_CheckForOwnershipChange mu_func_0021F0A0::cGenerator_CheckForOwnershipChange /* merge_units */



void* cLListIterator_cSafePtr_cGOBJ_ctor_void(It* it);
void cLList_cSafePtr_cGOBJ_Begin(It* out, GList* l);
It* cLListIterator_cSafePtr_cGOBJ_opAssign(It* dst, It* src);
void cLList_cSafePtr_cGOBJ_End(It* out, GList* l);
int opNe_cLListIteratorR_cLListIteratorR_3(It* a, It* b);
Hnd_0021F0A0* cLListIterator_cSafePtr_cGOBJ_opMul(It* it);
int cSafePtr_cGOBJ_opEq(Hnd_0021F0A0* a, Hnd_0021F0A0* b);
It* cLListIterator_cSafePtr_cGOBJ_opInc(It* it);
It* cLListIterator_cSafePtr_cGOBJ_ctor_cLListIteratorR(It* dst, It* src);
namespace gen7_erase { extern "C" void std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter(It* ret, GList* l, It* pos); }
#define std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter gen7_erase::std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter
int NetGetMyClientIndex(int*, int);

void cSystem_ActualScheduleDelete(Tgt_0021F0A0*, float);
void cScriptInterpreter_RemoveFromAllGroups(void*, Tgt_0021F0A0*);
void cNetObj_SetOwner(int, int);

void cBaseObjList_Remove(int, Tgt_0021F0A0*);
int cNPCInfoObject_IsActiveOnRemote(void*, int*);
void cNPCInfoObject_SetActive(void*, int*);
#if 0 /* merge_units */
int cNPCInfoObject_GetOwner_cObjectIdR(void*, int*);
#endif /* merge_units */
namespace mu_func_0021F0A0 { extern "C" int cNPCInfoObject_GetOwner_cObjectIdR(void*, int*); } /* merge_units */
#define cNPCInfoObject_GetOwner_cObjectIdR mu_func_0021F0A0::cNPCInfoObject_GetOwner_cObjectIdR /* merge_units */

void* cNPCInfoObject_dtor(void*, short);

#if 0 /* merge_units */
void cNPCInfoObject_ctor(void*);
#endif /* merge_units */
namespace mu_func_0021F0A0 { extern "C" void cNPCInfoObject_ctor(void*); } /* merge_units */
#define cNPCInfoObject_ctor mu_func_0021F0A0::cNPCInfoObject_ctor /* merge_units */


#if 0 /* merge_units */
int cGenInfoObject_GetOwner(void*, int*);
#endif /* merge_units */
namespace mu_func_0021F0A0 { extern "C" int cGenInfoObject_GetOwner(void*, int*); } /* merge_units */
#define cGenInfoObject_GetOwner mu_func_0021F0A0::cGenInfoObject_GetOwner /* merge_units */



void cGenInfoObject_SetOwner(void*, int*, int);
#if 0 /* merge_units */
int cGenInfoObject_HasOwner(void*, int*);
#endif /* merge_units */
namespace mu_func_0021F0A0 { extern "C" int cGenInfoObject_HasOwner(void*, int*); } /* merge_units */
#define cGenInfoObject_HasOwner mu_func_0021F0A0::cGenInfoObject_HasOwner /* merge_units */



int cGenInfoObject_IsActive(void*, int*, int);
void cGenInfoObject_ctor(void*);


void cGenerator_v11(Gen_0021F0A0* self);
}
static inline Tgt_0021F0A0* HGet_0021F0A0(Hnd_0021F0A0* h) {
    unsigned char valid = 1;
    Tgt_0021F0A0* p = h->p;
    int n = (p != 0) ^ 1;
    if (!n && p->id != h->id)
        valid = 0;
    return valid ? p : 0;
}
static inline Tgt_0021F0A0* HGetN(LNode_0021F0A0* n) { Hnd_0021F0A0* h = &n->h; return HGet_0021F0A0(h); }
static inline void MkEv(EvB* e, int x10, int id) { cMessage_ctor_cMessageNameR(e, nMSGGAME_cNetGeneratorDeleteMsg_m_Name); e->vt = nMSGGAME_cNetGeneratorDeleteMsg_vtable; e->id = id; e->x10 = x10; e->x1C = 0x40; e->kind = 4; }
static inline bool GActive(Gen_0021F0A0* g) { return g->b2D && g->b2C && !g->b2E; }
static inline bool TActive(Tgt_0021F0A0* t) { return t->b2D && t->b2C && !t->b2E; }
static inline bool IsPl(Tgt_0021F0A0* t) { bool r = 0; if (t->ctl && t->ctl->IsPlayer()) r = 1; return r; }
static inline bool IsDying(Tgt_0021F0A0* o) { unsigned char s = o->State(); return s == 2 || s == 3; }
static inline int IsAuth(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
static inline int LocalId(void) {
    int a = cDME_m_nConnectionIndex;
    if (cDME_m_bIsMultiplayer) {
        if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, a);
        return cDME_m_nClientIndex;
    }
    return 0;
}

void cGenerator_v11(Gen_0021F0A0* self)
{
    char ctx[4];
    char ctx2[4];
    It found1;
    It found2;
    It found3;
    It ret1;
    It arg1;
    It ret2;
    It arg2;
    It ret3;
    It arg3;
    It ret4;
    It arg4;
    It ret5;
    It arg5;
    It ret6;
    It arg6;
    It ret7;
    It arg7;
    It ret8;
    It arg8;
    It end1;
    It endc2;
    It end2;
    It end3;
    It endc4;
    It end4;
    It ret9;
    It arg9a;
    It arg9b;
    int none1;
    int none2;
    int none3;
    It it1;
    It beg1;
    It ie1;
    It it2;
    It beg2;
    It ie2;
    It it3;
    It beg3;
    It ie3;
    Hnd_0021F0A0 h1;
    Hnd_0021F0A0 h2;
    Hnd_0021F0A0 h3;
    EvA ev1;
    EvB ev2;
    EvB ev3;
    EvA ev4;

    if (cDME_m_bIsMultiplayer) {
        int me;
        NIt n;
        cGenInfoObject_ctor(ctx);
        cNPCInfoObject_ctor(ctx2);
        me = cGenInfoObject_GetOwner(ctx, &self->key);
        n.p = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(&self->list90.head)->next;
        std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&end1, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list90));
        while (n.p != end1.n) {
            Hnd_0021F0A0* h = &n.p->h;
            Tgt_0021F0A0* t = (Tgt_0021F0A0*)HGet_0021F0A0(h);
            LNode_0021F0A0* cur = n.p;
            n.p = n.p->next;
            if (t) {
                bool atEnd;
                bool kill;
                FIt f;
                f.p = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(&self->list9C.head);
                if (self->list9C.size > 0) {
                    int* pid = &h1.id;
                    *pid = -1;
                    h1.p = t;
                    *pid = *(t ? &t->id : (none1 = -1, &none1));
                    cLListIterator_cSafePtr_cGOBJ_ctor_void(&it1);
                    cLList_cSafePtr_cGOBJ_Begin(&beg1, &self->list9C);
                    cLListIterator_cSafePtr_cGOBJ_opAssign(&it1, &beg1);
                    for (; cLList_cSafePtr_cGOBJ_End(&ie1, &self->list9C), opNe_cLListIteratorR_cLListIteratorR_3(&it1, &ie1); cLListIterator_cSafePtr_cGOBJ_opInc(&it1)) if (cSafePtr_cGOBJ_opEq(cLListIterator_cSafePtr_cGOBJ_opMul(&it1), &h1)) break; //
                    cLListIterator_cSafePtr_cGOBJ_ctor_cLListIteratorR(&found1, &it1);
                    f.p = found1.n;
                }
                atEnd = f.p == (void*)((char*)self + 0xA0);
                kill = 0;
                if (me >= 0 && !atEnd) {
                    if (me == cNPCInfoObject_GetOwner_cObjectIdR(ctx2, &t->id)) {
                        cMessage_ctor_cMessageNameR(&ev1, D_004A4A80);
                        ev1.obj = t;
                        ev1.vt = nMSGGAME_cSpawnedNPCMsg_vtable;
                        ev1.kind = 1;
                        QueueMessage_cMessageR_cSystemP_int(&ev1, self, 0);
                        arg1.n = f.p;
                        std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter(&ret1, &self->list9C, &arg1);
                        if (TActive(t))
                            cNPCInfoObject_SetActive(ctx2, &t->id);
                        ev1.vt = nMSGGAME_cGeneratorMessageBase_vtable;
                        cMessage_dtor(&ev1, 0);
                    } else if (t->ctl && !t->ctl->IsA()) {
                        arg2.n = f.p;
                        std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter(&ret2, &self->list9C, &arg2);
                    }
                }
                if (me < 0) {
                    if (atEnd) {
                        if (TActive(t)) {
                            if (IsPl(t))
                                t->Kill(0);
                            else
                                t->Deactivate();
                        }
                        if (IsPl(t) && !cNPCInfoObject_IsActiveOnRemote(ctx2, &t->id))
                            kill = 1;
                    }
                } else if (!GActive(self)) {
                    if (TActive(t)) {
                        if (IsPl(t))
                            t->Kill(0);
                        else
                            t->Deactivate();
                    } else if (atEnd) {
                        if (t->ctl && !t->ctl->IsA())
                            kill = 1;
                    }
                } else if (!TActive(t)) {
                    if (t->ctl && t->ctl->IsA()) {
                        if (IsPl(t)) {
                            t->ActivateNet(0);
                        } else {
                            t->Activate();
                            if (t->x3584 == 0) {
                                int m = cNetObj_GetNetSystem(t->x10);
                                if (m)
                                    cHuman_SetupNetworkFields(t, m);
                            }
                        }
                    } else if (atEnd) {
                        kill = 1;
                    }
                }
                if (kill && me == LocalId()) {
                    int x10 = t->x10;
                    int id = t->id;
                    cMessage_ctor_cMessageNameR(&ev2, nMSGGAME_cNetGeneratorDeleteMsg_m_Name);
                    ev2.vt = nMSGGAME_cNetGeneratorDeleteMsg_vtable;
                    ev2.id = id;
                    ev2.x10 = x10;
                    ev2.x1C = 0x40;
                    ev2.kind = 4;
                    QueueMessage_cMessageR_cSystemP_int(&ev2, self, 0);
                    if (!IsDying(t) && !self->bD2)
                        self->nC0--;
                    arg3.n = cur;
                    std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter(&ret3, &self->list90, &arg3);
                    cBaseObjList_Remove(g_ActorList, t);
                    cScriptInterpreter_RemoveFromAllGroups(gScriptInterpreter, t);
                    if (t->magic == (int)0xBEBAAFDE)
                        cSystem_ActualScheduleDelete(t, 1.0f);
                    ev2.vt = nMSGGAME_cNetGeneratorDeleteMsg_vtable;
                    cMessage_dtor(&ev2, 0);
                }
            } else {
                arg4.n = cur;
                std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter(&ret4, &self->list90, &arg4);
            }
            std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&end1, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list90));
        }
        cGenerator_CheckForOwnershipChange(self);
        if (me == LocalId()) {
            bool purge = 0;
            if (GActive(self)) {
                self->bD3 = 1;
            } else if (self->bD3) {
                int sel = -1;
                int i;
                for (i = 0; i < 4; i++) {
                    if ((self->maskCC & (1 << i)) && cGenInfoObject_IsActive(ctx, &self->key, i) && cNetObj_GetPlayer(i)) {
                        sel = i;
                        break;
                    }
                }
                if (sel >= 0) {
                    cGenInfoObject_SetOwner(ctx, &self->key, sel);
                } else {
                    cGenInfoObject_SetOwner(ctx, &self->key, -1);
                    purge = 1;
                }
            } else if (IsAuth() && (!cGenInfoObject_IsActive(ctx, &self->key, -1) || !(self->maskCC & 1))) {
                int sel = -1;
                int i;
                for (i = 1; i < 4; i++) {
                    if ((self->maskCC & (1 << i)) && cGenInfoObject_IsActive(ctx, &self->key, i) && cNetObj_GetPlayer(i)) {
                        sel = i;
                        break;
                    }
                }
                if (sel >= 0) {
                    cGenInfoObject_SetOwner(ctx, &self->key, sel);
                } else {
                    cGenInfoObject_SetOwner(ctx, &self->key, -1);
                    purge = 1;
                }
            }
            if (purge) {
                NIt n2;
                n2.p = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(&self->list90.head)->next;
                std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&end2, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list90));
                while (n2.p != end2.n) {
                    Hnd_0021F0A0* h = &n2.p->h;
                    Tgt_0021F0A0* t = HGet_0021F0A0(h);
                    NIt cur; cur.p = n2.p;
                    n2.p = n2.p->next;
                    if (t) {
                        if (self->list9C.size > 0) {
                            FIt f2;
                            int* pid = &h2.id;
                            *pid = -1;
                            h2.p = t;
                            *pid = *(t ? &t->id : (none2 = -1, &none2));
                            cLListIterator_cSafePtr_cGOBJ_ctor_void(&it2);
                            cLList_cSafePtr_cGOBJ_Begin(&beg2, &self->list9C);
                            cLListIterator_cSafePtr_cGOBJ_opAssign(&it2, &beg2);
                            for (; cLList_cSafePtr_cGOBJ_End(&ie2, &self->list9C), opNe_cLListIteratorR_cLListIteratorR_3(&it2, &ie2); cLListIterator_cSafePtr_cGOBJ_opInc(&it2)) if (cSafePtr_cGOBJ_opEq(cLListIterator_cSafePtr_cGOBJ_opMul(&it2), &h2)) break; //
                            cLListIterator_cSafePtr_cGOBJ_ctor_cLListIteratorR(&found2, &it2);
                            f2.p = found2.n;
                            std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&endc2, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list9C));
                            if (f2.p != endc2.n) {
                                arg5.n = f2.p;
                                std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter(&ret5, &self->list9C, &arg5);
                            }
                        }
                        {
                            int x10 = t->x10;
                            MkEv(&ev3, x10, t->id);
                            QueueMessage_cMessageR_cSystemP_int(&ev3, self, 0);
                            if (!IsDying(t) && !self->bD2)
                                self->nC0--;
                            arg6.n = cur.p;
                            std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter(&ret6, &self->list90, &arg6);
                            cBaseObjList_Remove(g_ActorList, t);
                            cScriptInterpreter_RemoveFromAllGroups(gScriptInterpreter, t);
                            if (t->magic == (int)0xBEBAAFDE)
                                cSystem_ActualScheduleDelete(t, 1.0f);
                            ev3.vt = nMSGGAME_cNetGeneratorDeleteMsg_vtable;
                            cMessage_dtor(&ev3, 0);
                        }
                    }
                    std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&end2, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list90));
                }
            }
        } else {
            self->bD3 = 0;
        }
        if (IsAuth() && cGenInfoObject_HasOwner(ctx, &self->key)) {
            NIt n3;
            n3.p = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(&self->list90.head)->next;
            std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&end3, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list90));
            int* k; int tid;
            while (n3.p != end3.n) {
                k = &self->key;
                if (cNetObj_GetOwner(HGetN(n3.p)->id) != cGenInfoObject_GetOwner(ctx, k)) {
                    k = &self->key;
                    tid = HGetN(n3.p)->id;
                    cNetObj_SetOwner(tid, cGenInfoObject_GetOwner(ctx, k));
                }
                n3.p = n3.p->next;
                std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&end3, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list90));
            }
        }
        if (self->bD2 && !cGenInfoObject_HasOwner(ctx, &self->key) && self->list90.size == 0)
            self->nC0 = 0;
        {
            int i;
            for (i = 0; i < 4; i++) {
                if (!cNetObj_GetPlayer(i)) {
                    if (self->maskCC & (1 << i))
                        self->maskCC ^= (1 << i);
                }
            }
        }
        cNPCInfoObject_dtor(ctx2, -1);
    } else {
        NIt n4;
        n4.p = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4(&self->list90.head)->next;
        std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&end4, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list90));
        while (n4.p != end4.n) {
            Hnd_0021F0A0* h = &n4.p->h;
            Tgt_0021F0A0* t = HGet_0021F0A0(h);
            NIt cur; cur.p = n4.p;
            n4.p = n4.p->next;
            if (t) {
                FIt f3;
                {
                    int* pid = &h3.id;
                    *pid = -1;
                    h3.p = t;
                    *pid = *(t ? &t->id : (none3 = -1, &none3));
                }
                cLListIterator_cSafePtr_cGOBJ_ctor_void(&it3);
                cLList_cSafePtr_cGOBJ_Begin(&beg3, &self->list9C);
                cLListIterator_cSafePtr_cGOBJ_opAssign(&it3, &beg3);
                for (; cLList_cSafePtr_cGOBJ_End(&ie3, &self->list9C), opNe_cLListIteratorR_cLListIteratorR_3(&it3, &ie3); cLListIterator_cSafePtr_cGOBJ_opInc(&it3)) if (cSafePtr_cGOBJ_opEq(cLListIterator_cSafePtr_cGOBJ_opMul(&it3), &h3)) break; //
                cLListIterator_cSafePtr_cGOBJ_ctor_cLListIteratorR(&found3, &it3);
                f3.p = found3.n;
                std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&endc4, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list9C));
                if (f3.p != endc4.n) {
                    cMessage_ctor_cMessageNameR(&ev4, D_004A4A80);
                    ev4.obj = t;
                    ev4.vt = nMSGGAME_cSpawnedNPCMsg_vtable;
                    ev4.kind = 1;
                    QueueMessage_cMessageR_cSystemP_int(&ev4, self, 0);
                    arg7.n = f3.p;
                    std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter(&ret7, &self->list9C, &arg7);
                    ev4.vt = nMSGGAME_cGeneratorMessageBase_vtable;
                    cMessage_dtor(&ev4, 0);
                }
                if (!GActive(self)) {
                    if (TActive(t))
                        t->Kill(1);
                } else if (!TActive(t)) {
                    if (t->ctl && t->ctl->IsA())
                        t->ActivateNet(1);
                }
                if (!TActive(t)) {
                    if (!IsDying(t) && !self->bD2)
                        self->nC0--;
                    arg8.n = cur.p;
                    std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter(&ret8, &self->list90, &arg8);
                    cBaseObjList_Remove(g_ActorList, t);
                    cScriptInterpreter_RemoveFromAllGroups(gScriptInterpreter, t);
                    if (t->magic == (int)0xBEBAAFDE)
                        cSystem_ActualScheduleDelete(t, 1.0f);
                }
            }
            std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&end4, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list90));
        }
        if (self->bD2) {
            if (!GActive(self) && self->list90.size == 0)
                self->nC0 = 0;
        }
    }
    if (self->list90.size == 0 && self->list9C.size > 0) {
        arg9b.n = &self->list9C.head;
        arg9a.n = self->list9C.head.next;
        std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(&ret9, &self->list9C, &arg9a, &arg9b);
    }
}
#undef std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef g_ActorList /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cHuman_SetupNetworkFields /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_4 /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */
#undef cGenerator_CheckForOwnershipChange /* merge_units */
#undef cNPCInfoObject_GetOwner_cObjectIdR /* merge_units */
#undef cNPCInfoObject_ctor /* merge_units */
#undef cGenInfoObject_GetOwner /* merge_units */
#undef cGenInfoObject_HasOwner /* merge_units */
static inline void merge_flush_func_0021F0A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021F0A0 */

/* merge_units: begin func_00220350 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cNetGeneratorDeleteMsg_dtor, nMSGGAME_cNetGeneratorDeleteMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00220350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00220350 */

/* merge_units: begin func_002203B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "Generator_types.h"

#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_002203B0 { extern "C" /* merge_units */
Word* cLListIterator_cSafePtr_cGOBJ_ctor_cLListIteratorR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cLListIterator_cSafePtr_cGOBJ_ctor_cLListIteratorR mu_func_002203B0::cLListIterator_cSafePtr_cGOBJ_ctor_cLListIteratorR /* merge_units */



/* Iterator inequality. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_002203B0 { extern "C" /* merge_units */
int opNe_cLListIteratorR_cLListIteratorR_3(GenListPos* a, GenListPos* b) {
    return 0u < (unsigned int)((int)a->node ^ (int)b->node);
}
} /* merge_units */
#pragma pop /* merge_units */
#define opNe_cLListIteratorR_cLListIteratorR_3 mu_func_002203B0::opNe_cLListIteratorR_cLListIteratorR_3 /* merge_units */



#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_002203B0 { extern "C" /* merge_units */
void cLList_cSafePtr_cGOBJ_End(Iter* out, Tree* t) {
    out->p = &t->header;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cLList_cSafePtr_cGOBJ_End mu_func_002203B0::cLList_cSafePtr_cGOBJ_End /* merge_units */



/* Iterator increment. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_002203B0 { extern "C" /* merge_units */
GenListPos* cLListIterator_cSafePtr_cGOBJ_opInc(GenListPos* it) {
    it->node = it->node->next;
    return it;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cLListIterator_cSafePtr_cGOBJ_opInc mu_func_002203B0::cLListIterator_cSafePtr_cGOBJ_opInc /* merge_units */
#undef cLListIterator_cSafePtr_cGOBJ_ctor_cLListIteratorR /* merge_units */
#undef opNe_cLListIteratorR_cLListIteratorR_3 /* merge_units */
#undef cLList_cSafePtr_cGOBJ_End /* merge_units */
#undef cLListIterator_cSafePtr_cGOBJ_opInc /* merge_units */
static inline void merge_flush_func_002203B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002203B0 */

/* merge_units: begin func_00220410 */
#pragma push /* merge_units */
#pragma cplusplus on
struct O00220410 { char p[0xC]; int id; };
struct H00220410 { O00220410* p; int id; };
static inline O00220410* Get00220410(H00220410* h) {
    bool isNull;
bool ok;
O00220410* t;
    t = h->p;
    isNull = !t;
    ok = true;
    if (!isNull) if (t->id != h->id) ok = false;
    return ok ? t : 0;
}
namespace mu_func_00220410 {
extern "C" bool cSafePtr_cGOBJ_opEq(H00220410* x, H00220410* y)
{
    O00220410* b = Get00220410(y); return Get00220410(x) == b;
}
}
static inline void merge_flush_func_00220410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00220410 */

/* merge_units: begin func_00220480 */
#pragma push /* merge_units */
/* Iterator dereference: address of the node value. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00220480 { extern "C" /* merge_units */
int* cLListIterator_cSafePtr_cGOBJ_opMul(GenListPos* it) {
    return &it->node->value;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cLListIterator_cSafePtr_cGOBJ_opMul mu_func_00220480::cLListIterator_cSafePtr_cGOBJ_opMul /* merge_units */



#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00220480 { extern "C" /* merge_units */
Word* cLListIterator_cSafePtr_cGOBJ_opAssign(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cLListIterator_cSafePtr_cGOBJ_opAssign mu_func_00220480::cLListIterator_cSafePtr_cGOBJ_opAssign /* merge_units */



#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00220480 { extern "C" /* merge_units */
void cLList_cSafePtr_cGOBJ_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cLList_cSafePtr_cGOBJ_Begin mu_func_00220480::cLList_cSafePtr_cGOBJ_Begin /* merge_units */



#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00220480 { extern "C" /* merge_units */
void* cLListIterator_cSafePtr_cGOBJ_ctor_void(void* self) {
    return self;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cLListIterator_cSafePtr_cGOBJ_ctor_void mu_func_00220480::cLListIterator_cSafePtr_cGOBJ_ctor_void /* merge_units */
#undef cLListIterator_cSafePtr_cGOBJ_opMul /* merge_units */
#undef cLListIterator_cSafePtr_cGOBJ_opAssign /* merge_units */
#undef cLList_cSafePtr_cGOBJ_Begin /* merge_units */
#undef cLListIterator_cSafePtr_cGOBJ_ctor_void /* merge_units */
static inline void merge_flush_func_00220480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00220480 */

/* merge_units: begin func_002204C0 */
#pragma push /* merge_units */
#include "net_local_id.h"

#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
    void SubEq(const V& b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(this), "r"(this), "r"(&b) : "memory"); }
    V& operator=(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
    void AddEq(V b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(this), "r"(this), "r"(&b) : "memory"); }
    float LenSq() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
    void Normalize() { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(this) : "memory"); }
    float Dot(const V& b) const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $0, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this), "r"(&b) : "memory");
        return r;
    }
    V operator*(float s) const { V r; int t; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(&r), "r"(this), "f"(s) : "memory"); return r; }
} __attribute__((aligned(16)));
struct Mtx { V r0, r1, r2, t; const V& T() const { return t; } void SubT(V& d) const { d.SubEq(T()); } };
static inline const V& MTrans(const Mtx& m) { return m.t; }
struct Sub {
    VPAD16(a) VPAD4(b)
    virtual void Sync();
    char pad4[0xC];
    Mtx m;
    unsigned char f50;
};
static inline const V& SubPos(Sub* o) { if (o->f50) o->Sync(); return o->m.t; }
static inline const Mtx& SubMtx(Sub* o) { if (o->f50) o->Sync(); return o->m; }
struct Obj { char pad[0x50]; Sub* sub; };
struct Tgt_002204C0 {
    VPAD32(a) VPAD16(b) VPAD8(c) VPAD2(d) virtual void e0();
    virtual Mtx GetMtx();
    VPAD4(f)
    virtual unsigned char State();
    int pad4[2]; int id;
};
struct Hnd_002204C0 { Tgt_002204C0* p; int id; };
struct LNode_002204C0 { LNode_002204C0* prev; LNode_002204C0* next; Hnd_002204C0 h; };
struct It_002204C0 { LNode_002204C0* n; };
struct Gen_002204C0 { char pad[0x90]; int list90; char pad94[0xB8 - 0x94]; float radius; char padBC[0xD0 - 0xBC]; signed char busy; };
struct Svc { virtual void v0(); virtual void Send(void* m); };
struct VP { float x, y, z, w; } __attribute__((aligned(16)));
struct HitSub { VP v[3]; char pad30[0x10]; unsigned char b40; char b41; unsigned char b42; char pad43[0x1D]; int f60; int f64; void Init() { HitSub* q = this; VP* i = q->v; VP* e = q->v + 3; do { i++; } while (i != e); q->b40 = 0; q->b42 = 0; q->f60 = 0; q->f64 = 0; } };
struct HitRes { unsigned char hit; char pad1[0x1F]; HitSub s; char pad88[0x10]; HitRes() { HitRes* p = this; p->s.Init(); } };
struct RayMsg { void* vt; char base[0x20]; int f24; int f28; HitRes* res; V start; V end; Obj* pl; Obj* cl; int f58; unsigned char b5C; };
struct Plr { char pad[0x30]; Obj* obj; };
extern "C" {
extern Plr* g_LocalPlayer;
extern char g_CameraObject[];
extern char gGameSystem[];
extern char cLosManager_cCollisionModelList_Game_mSystemName[];
extern char cLosRequestMessage_mName[];
extern char cLosRequestMessage_vtable[];
#if 0 /* merge_units */
LNode_002204C0* std_list_deleter_cSafePtr_cGOBJ_tail(void* l);
#endif /* merge_units */
namespace mu_func_002204C0 { extern "C" LNode_002204C0* std_list_deleter_cSafePtr_cGOBJ_tail(void* l); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_tail mu_func_002204C0::std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */





#if 0 /* merge_units */
LNode_002204C0** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(It_002204C0* it, LNode_002204C0* n);
#endif /* merge_units */
namespace mu_func_002204C0 { extern "C" LNode_002204C0** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(It_002204C0* it, LNode_002204C0* n); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP mu_func_002204C0::std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */





#if 0 /* merge_units */
LNode_002204C0** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP(It_002204C0* it, LNode_002204C0* n);
#endif /* merge_units */
namespace mu_func_002204C0 { extern "C" LNode_002204C0** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP(It_002204C0* it, LNode_002204C0* n); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP mu_func_002204C0::std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP /* merge_units */




V cNode_GetLoc(void* node);
#if 0 /* merge_units */
Obj* cNetObj_GetPlayer(int i);
#endif /* merge_units */
namespace mu_func_002204C0 { extern "C" Obj* cNetObj_GetPlayer(int i); } /* merge_units */
#define cNetObj_GetPlayer mu_func_002204C0::cNetObj_GetPlayer /* merge_units */


Obj** cLList_cCAMERA_GOBJPtr_Front(void* v);
float Libc_Cosf(float a);
Obj* cGOBJ_GetClosestPlayer(void* node, int a);



Svc* cSystemContainer_GetSystem(void* a, void* b);
#if 0 /* merge_units */
int cMessage_ctor_cMessageNameR(void* m, void* type);
#endif /* merge_units */
namespace mu_func_002204C0 { extern "C" int cMessage_ctor_cMessageNameR(void* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_002204C0::cMessage_ctor_cMessageNameR /* merge_units */


#if 0 /* merge_units */
void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
namespace mu_func_002204C0 { extern "C" void* cMessage_dtor(void* m, short flags); } /* merge_units */
#define cMessage_dtor mu_func_002204C0::cMessage_dtor /* merge_units */



}
static inline bool IdEq_002204C0(Tgt_002204C0* p, Hnd_002204C0* h) { return p->id == h->id; }
static inline Tgt_002204C0* HGet_002204C0(Hnd_002204C0* h) {
    bool ok = !h->p || IdEq_002204C0(h->p, h);
    return ok ? h->p : 0;
}
static inline void Begin_002204C0(It_002204C0* o, Gen_002204C0* g) { It_002204C0 t; std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP(&t, std_list_deleter_cSafePtr_cGOBJ_tail(&g->list90)->next); *o = t; }
static inline void End_002204C0(It_002204C0* o, Gen_002204C0* g) { It_002204C0 t; std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&t, std_list_deleter_cSafePtr_cGOBJ_tail(&g->list90)); *o = t; }
static inline void DoRay(Svc* svc, HitRes* res, const V& start, const V& end, Obj* pl, Obj* cl) {
    RayMsg msg;
    RayMsg* m = &msg;
    cMessage_ctor_cMessageNameR(m, cLosRequestMessage_mName);
    m->vt = cLosRequestMessage_vtable;
    m->f24 = 0;
    m->f28 = 0;
    m->res = res;
    m->start = start;
    m->end = end;
    m->pl = pl;
    m->cl = cl;
    m->f58 = 0;
    m->b5C = 0;
    m->start.w = 1.0f;
    m->end.w = 0.0f;
    svc->Send(&msg);
    msg.vt = cLosRequestMessage_vtable;
    cMessage_dtor(m, 0);
}
namespace mu_func_002204C0 {
extern "C" int cGenerator_CheckSpawnNode(Gen_002204C0* self, void* node)
{
    int r = self->busy;
    if (!(unsigned char)r) {
        It_002204C0 it;
        It_002204C0 b;
        It_002204C0 e;
        bool found = false;
        Begin_002204C0(&b, self);
        for (it = b; End_002204C0(&e, self), it.n != e.n; it.n = it.n->next) {
            Tgt_002204C0* t = HGet_002204C0(&it.n->h);
            if (t->State() != 3) {
                V d = cNode_GetLoc(node);
                t->GetMtx().SubT(d);
                if (d.LenSq() < 9.0f) found = true;
            }
        }
        if (found) goto done;
        r = 1;
        if (cDME_m_bIsMultiplayer) {
            for (int i = 0; i < 4; i++) {
                Obj* p = cNetObj_GetPlayer(i);
                if (p) {
                    V d = cNode_GetLoc(node);
                    d.SubEq(SubPos(p->sub));
                    if (d.LenSq() < self->radius) {
                        r = 0;
                        break;
                    }
                }
            }
        } else {
            Obj* p = g_LocalPlayer->obj;
            V d = cNode_GetLoc(node);
            d.SubEq(SubPos(p->sub));
            if (d.LenSq() < self->radius) r = 0;
        }
        if ((unsigned char)r == 1) {
            float ang = 0.87266463f;
            V d = cNode_GetLoc(node);
            d.SubEq(SubPos((*cLList_cCAMERA_GOBJPtr_Front(g_CameraObject))->sub));
            d.z = 0.0f;
            d.Normalize();
            V f = SubMtx((*cLList_cCAMERA_GOBJPtr_Front(g_CameraObject))->sub).r1;
            f.z = 0.0f;
            float dot = f.Dot(d);
            if (dot + (1.0f - Libc_Cosf(ang)) < 1.0f) {
                r = 1;
            } else {
                Obj* pl = g_LocalPlayer->obj;
                Obj* cl = 0;
                if (cDME_m_bIsMultiplayer) cl = cGOBJ_GetClosestPlayer(node, 0);
                Svc* svc = cSystemContainer_GetSystem(gGameSystem, cLosManager_cCollisionModelList_Game_mSystemName);
                V end;
                V start = cNode_GetLoc(node);
                start.z += 6.0f;
                end = SubPos((*cLList_cCAMERA_GOBJPtr_Front(g_CameraObject))->sub);
                end.AddEq(SubMtx((*cLList_cCAMERA_GOBJPtr_Front(g_CameraObject))->sub).r1 * 1.5f);
                end.SubEq(start);
                HitRes res;
                DoRay(svc, &res, start, end, pl, cl);
                r = res.hit ? 1 : 0;
            }
        }
    }
done:
    if ((unsigned char)r == 1) self->busy = 0;
    return r;
}
}

/* merge_units: generate this block's code under its own pragmas */
#undef std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP /* merge_units */
#undef cNetObj_GetPlayer /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_002204C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002204C0 */

/* merge_units: begin func_00220BB0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00220BB0 { extern "C" int QueueMessage_cMessageR_cSystemP_int(void*, void*, int); } /* merge_units */
#pragma pop /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00220BB0::QueueMessage_cMessageR_cSystemP_int /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00220BB0 { extern "C" void* cMessage_dtor(void* m, short flags); } /* merge_units */
#pragma pop /* merge_units */
#define cMessage_dtor mu_func_00220BB0::cMessage_dtor /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
struct Tgt_00220BB0 {
    V5(a) V5(b) V5(c) V5(d) virtual void e0(); virtual void e1();
    virtual void Deactivate(int);
    int pad4[2]; int id;
};
struct Hnd_00220BB0 { Tgt_00220BB0* p; int id; };
struct LNode_00220BB0 { LNode_00220BB0* prev; LNode_00220BB0* next; Hnd_00220BB0 h; };
struct Gen_00220BB0;
struct Ev_00220BB0 {
    char* vt; char p4[0x1C]; signed char f20; char p21[3]; Tgt_00220BB0* f24;
};
extern "C" {
#if 0 /* merge_units */
LNode_00220BB0* std_list_deleter_cSafePtr_cGOBJ_tail(void* l);
#endif /* merge_units */
namespace mu_func_00220BB0 { extern "C" LNode_00220BB0* std_list_deleter_cSafePtr_cGOBJ_tail(void* l); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_tail mu_func_00220BB0::std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */







#if 0 /* merge_units */
LNode_00220BB0** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(LNode_00220BB0** it, LNode_00220BB0* n);
#endif /* merge_units */
namespace mu_func_00220BB0 { extern "C" LNode_00220BB0** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(LNode_00220BB0** it, LNode_00220BB0* n); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP mu_func_00220BB0::std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */







#if 0 /* merge_units */
LNode_00220BB0** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP(LNode_00220BB0** it, LNode_00220BB0* n);
#endif /* merge_units */
namespace mu_func_00220BB0 { extern "C" LNode_00220BB0** std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP(LNode_00220BB0** it, LNode_00220BB0* n); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP mu_func_00220BB0::std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP /* merge_units */







#if 0 /* merge_units */
int cMessage_ctor_cMessageNameR(void*, char*);
#endif /* merge_units */
namespace mu_func_00220BB0 { extern "C" int cMessage_ctor_cMessageNameR(void*, char*); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00220BB0::cMessage_ctor_cMessageNameR /* merge_units */







void cGOBJ_Deactivate(Gen_00220BB0*, int);






extern char nMSGGAME_cDespawnedNPCMsg_name[];
}
struct Gen_00220BB0 {
    char pad[0x90]; int list90;
};
static inline Tgt_00220BB0* HGet_00220BB0(Hnd_00220BB0* h) {
    unsigned char valid = 1;
    Tgt_00220BB0* p = h->p;
    int n = (p != 0) ^ 1;
    if (!n && p->id != h->id)
        valid = 0;
    return valid ? p : 0;
}
extern "C" void cGenerator_DeactivateImmediate(Gen_00220BB0* self)
{
    Tgt_00220BB0* t;
    LNode_00220BB0* it;
    LNode_00220BB0* end;
    LNode_00220BB0* n;
    std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP(&it, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list90)->next);
    for (n = it; std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&end, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list90)), n != end; n = n->next) {
        Hnd_00220BB0* h = &n->h;
        t = HGet_00220BB0(h);
        t->Deactivate(1);
        Ev_00220BB0 ev;
        cMessage_ctor_cMessageNameR(&ev, nMSGGAME_cDespawnedNPCMsg_name);
        ev.f24 = t;
        ev.vt = nMSGGAME_cDespawnedNPCMsg_vtable;
        ev.f20 = 2;
        QueueMessage_cMessageR_cSystemP_int(&ev, self, 0);
        ev.vt = nMSGGAME_cGeneratorMessageBase_vtable;
        cMessage_dtor(&ev, 0);
    }
    cGOBJ_Deactivate(self, 1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodeP /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
static inline void merge_flush_func_00220BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00220BB0 */

/* merge_units: begin func_00220D00 */
#pragma push /* merge_units */
typedef struct cGen00220D00 {
    char pad0[0xC];
    char f0C[0x20];
    char b2C;
    char pad2D[0xCC - 0x2D];
    unsigned int mask;
} cGen00220D00;
extern void cGenInfoObject_ctor(void* msg);
extern void cGenInfoObject_Deactivate(void* msg, void* target);
void cGenerator_NetDisable(cGen00220D00* self, int bit)
{
    if (bit >= 0)
        self->mask &= ~(1 << bit);
    else
        self->mask = 0;
    if (self->mask == 0) {
        int msg[1];
        self->b2C = 0;
        cGenInfoObject_ctor(msg);
        cGenInfoObject_Deactivate(msg, self->f0C);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00220D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00220D00 */

/* merge_units: begin func_00220D70 */
#pragma push /* merge_units */
typedef struct Msg_220D70 { void* vtable; char pad04[0x18]; int size; signed char kind; char pad21[3]; int target; } Msg_220D70;
typedef struct G_220D70 { char pad[0xC]; char sub[4]; int id; char pad14[0x18]; unsigned char state; char pad2d[0xCC - 0x2D]; int mask; } G_220D70;
#if 0 /* merge_units */
int cMessage_ctor_cMessageNameR(Msg_220D70* msg, void* type);
#endif /* merge_units */












extern char nMSGLIB_cDisableMsg_mName[];
extern char nMSGLIB_cDisableMsg_vtable[];
void cDisableMsg_SendDisabled(Msg_220D70* msg, int id, int x);
void cGenInfoObject_ctor(void* t);





void cGenInfoObject_Deactivate(void* t, void* p);





void cGenerator_v18(G_220D70* g, int bit)
{ extern void* cMessage_dtor(void* m, short flags); extern int cMessage_ctor_cMessageNameR(Msg_220D70* msg, void* type); /* merge_units */
    if (cDME_m_bIsMultiplayer) {
        int t[1];
        Msg_220D70 msg;
        if (bit >= 0)
            g->mask &= ~(1 << bit);
        if (g->mask == 0) {
            cGenInfoObject_ctor(t);
            cGenInfoObject_Deactivate(t, g->sub);
            g->state = 0;
        }
        cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cDisableMsg_mName);
        msg.target = bit;
        msg.vtable = nMSGLIB_cDisableMsg_vtable;
        msg.size = 0x40;
        msg.kind = 4;
        cDisableMsg_SendDisabled(&msg, g->id, -1);
        msg.vtable = nMSGLIB_cDisableMsg_vtable;
        cMessage_dtor(&msg, 0);
    } else {
        g->state = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00220D70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00220D70 */

/* merge_units: begin func_00220E60 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {}
typedef struct Gen_12D0 { char pad[0xC]; int key; char pad10[0x1C]; unsigned char b2C; unsigned char b2D; unsigned char b2E; char pad2F[0x9D]; unsigned int maskCC; } Gen_12D0;
extern "C" {
void cGOBJ_NetActivate(void);
void cGenInfoObject_SetOwner(void* ctx, int* key, int id);

void cGenInfoObject_Activate(void* ctx, void* key);
}
extern "C" void cGenerator_v08(Gen_12D0* g, int who)
{
    char ctx[4];
    g->b2C = 1;
    int ok = g->b2D != 0;
    ok = ok ? g->b2C != 0 : ok;
    ok = ok ? (g->b2E != 0) ^ 1 : ok;
    if (ok) {
        cGenInfoObject_ctor(ctx);
        if (who == NetLocalId() && g->maskCC == 0) {
            int* key = &g->key;
            cGenInfoObject_SetOwner(ctx, key, NetLocalId());
        }
        cGenInfoObject_Activate(ctx, &g->key);
    }
    if (who >= 0) g->maskCC |= 1 << who; else g->maskCC = 0xFF;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00220E60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00220E60 */

/* merge_units: begin func_00220FD0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00220FD0 { extern "C" void* cMessage_dtor(void* m, short flags); } /* merge_units */
#pragma pop /* merge_units */
#define cMessage_dtor mu_func_00220FD0::cMessage_dtor /* merge_units */
#pragma cplusplus on
extern "C" {}
typedef struct Own_0FD0 { char pad[0xC]; unsigned int h; } Own_0FD0;
typedef struct Gen_0FD0 { char pad[0xC]; int key; int id10; char pad14[0x18]; unsigned char b2C; unsigned char b2D; unsigned char b2E; char pad2F[0x9D]; unsigned int maskCC; } Gen_0FD0;
typedef struct Msg_0FD0 { char* vt; char pad[0x18]; int f1C; signed char f20; char pad21[3]; int f24; } Msg_0FD0;
extern "C" {





#if 0 /* merge_units */
Own_0FD0* cGOBJ_GetClosestPlayer(Gen_0FD0* g, int i);
#endif /* merge_units */
namespace mu_func_00220FD0 { extern "C" Own_0FD0* cGOBJ_GetClosestPlayer(Gen_0FD0* g, int i); } /* merge_units */
#define cGOBJ_GetClosestPlayer mu_func_00220FD0::cGOBJ_GetClosestPlayer /* merge_units */







#if 0 /* merge_units */
int cMessage_ctor_cMessageNameR(Msg_0FD0* m, void* type);
#endif /* merge_units */
namespace mu_func_00220FD0 { extern "C" int cMessage_ctor_cMessageNameR(Msg_0FD0* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00220FD0::cMessage_ctor_cMessageNameR /* merge_units */







void cEnableMsg_SendEnabled(Msg_0FD0* m, int id);




}
static inline int Owner_0FD0(Own_0FD0* o) { return ((o->h & 0x7F000000) >> 24) - 1; }
extern "C" void cGenerator_Enable(Gen_0FD0* g, int who)
{
    char ctx[4];
    char ctx2[4];
    Msg_0FD0 msg;
    g->b2C = 1;
    if (cDME_m_bIsMultiplayer) {
        int ok = g->b2D != 0;
        ok = ok ? g->b2C != 0 : ok;
        ok = ok ? (g->b2E != 0) ^ 1 : ok;
        if (ok) {
            cGenInfoObject_ctor(ctx);
            if (who < 0) {
                Own_0FD0* o = cGOBJ_GetClosestPlayer(g, 0);
                cGenInfoObject_SetOwner(ctx, &g->key, o ? Owner_0FD0(o) : NetLocalId());
            } else {
                if (who == NetLocalId() && g->maskCC == 0) {
                    int* key = &g->key;
                    cGenInfoObject_SetOwner(ctx, key, NetLocalId());
                }
            }
            cGenInfoObject_Activate(ctx, &g->key);
        } else if (who < 0) {
            int own = -1;
            Own_0FD0* o = cGOBJ_GetClosestPlayer(g, 0);
            if (o) own = Owner_0FD0(o);
            if (own != NetLocalId()) {
                cGenInfoObject_ctor(ctx2);
                cGenInfoObject_SetOwner(ctx2, &g->key, own);
            }
        }
        if (who >= 0) g->maskCC |= 1 << who; else g->maskCC = 0xFF;
        cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cEnableMsg_mName);
        msg.f24 = who;
        msg.vt = nMSGLIB_cEnableMsg_vtable;
        msg.f1C = 0x40;
        msg.f20 = 4;
        cEnableMsg_SendEnabled(&msg, g->id10);
        msg.vt = nMSGLIB_cEnableMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_dtor /* merge_units */
#undef cGOBJ_GetClosestPlayer /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
static inline void merge_flush_func_00220FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00220FD0 */

/* merge_units: begin func_002212D0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {}
extern "C" {





}
extern "C" void cGenerator_v06(Gen_12D0* g)
{
    char ctx[4];
    cGOBJ_NetActivate();
    int ok = g->b2D != 0;
    ok = ok ? g->b2C != 0 : ok;
    ok = ok ? (g->b2E != 0) ^ 1 : ok;
    if (ok) {
        cGenInfoObject_ctor(ctx);
        if ((g->maskCC & (1 << NetLocalId())) && cGenInfoObject_HasOwner(ctx, &g->key) == 0) {
            int* key = &g->key;
            cGenInfoObject_SetOwner(ctx, key, NetLocalId());
        }
        cGenInfoObject_Activate(ctx, &g->key);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002212D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002212D0 */

/* merge_units: begin func_00221420 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cGenInfoObject_ctor(int*);
#endif /* merge_units */






#if 0 /* merge_units */
extern void cGenInfoObject_Deactivate(int*, void*);
#endif /* merge_units */






extern void cGOBJ_NetDeactivate(void*);

/* vtable slot 7 of cGenerator. */
void cGenerator_NetDeactivate(char* self) { extern void cGenInfoObject_ctor(int*); extern void cGenInfoObject_Deactivate(int*, void*); /* merge_units */
    int tmp;
    cGenInfoObject_ctor(&tmp);
    cGenInfoObject_Deactivate(&tmp, self + 0xC);
    cGOBJ_NetDeactivate(self);
}
static inline void merge_flush_func_00221420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00221420 */

/* merge_units: begin func_00221460 */
#pragma push /* merge_units */
typedef struct Gen00221460 { char pad[0xC]; char f0C[4]; } Gen00221460;
#if 0 /* merge_units */
extern void cGOBJ_Deactivate(Gen00221460* self, int a);
#endif /* merge_units */





void cGenerator_Deactivate(Gen00221460* self)
{ extern void cGOBJ_Deactivate(Gen00221460* self, int a); /* merge_units */
    cGOBJ_Deactivate(self, 0);
    if (cDME_m_bIsMultiplayer) {
        int msg[1];
        cGenInfoObject_ctor(msg);
        cGenInfoObject_Deactivate(msg, self->f0C);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00221460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00221460 */

/* merge_units: begin func_002214B0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {}
extern "C" {
void cGOBJ_Activate(void* o, int on);



}
extern "C" void cGenerator_v15(Gen_12D0* g)
{
    char ctx[4];
    cGOBJ_Activate(g, 0);
    if (cDME_m_bIsMultiplayer) {
    int ok = g->b2D != 0;
    ok = ok ? g->b2C != 0 : ok;
    ok = ok ? (g->b2E != 0) ^ 1 : ok;
    if (ok) {
        cGenInfoObject_ctor(ctx);
        if ((g->maskCC & (1 << NetLocalId())) && cGenInfoObject_HasOwner(ctx, &g->key) == 0) {
            int* key = &g->key;
            cGenInfoObject_SetOwner(ctx, key, NetLocalId());
        }
        cGenInfoObject_Activate(ctx, &g->key);
    }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002214B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002214B0 */

/* merge_units: begin func_00221610 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Ctl_221610 {
    V5(a) V5(b) V5(c) V5(d)
    virtual int IsPlayer(); /* +0x58 */
};
struct Tgt_221610 {
    V5(a) virtual void b0(); virtual void b1();
    virtual void Deactivate(); /* +0x24 */
    V5(c) V5(d) virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3();
    virtual void Kill(int f); /* +0x60 */
    V5(f) V5(g) V5(h) V5(i) V5(j) V5(k) V5(l) V5(m) virtual void n0();
    virtual unsigned char State(); /* +0x108 */
    int magic;
    int pad8;
    int id;
    char pad10[0x48];
    Ctl_221610* ctl;
};
struct Hnd_221610 { Tgt_221610* p; int id; };
struct It_221610 { void* n; };
struct List_221610 { int size; void* head[2]; };
struct Gen_221610 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void Enable(int f);   /* +0x28 */
    virtual void Disable(int f);  /* +0x2C */
    V5(b) V5(c) virtual void d0(); virtual void d1(); virtual void d2();
    virtual void EnableNet(int f);  /* +0x64 */
    virtual void DisableNet(int f); /* +0x68 */
    char pad4[0x8C];
    List_221610 list90;
    List_221610 list9C;
    char padA8[0x10];
    float fB8;
    char padBC[4];
    int nC0;
    char padC4[0xD];
    unsigned char bD1;
    unsigned char bD2;
};
struct Ev_221610 { void* vt; char pad4[0x20]; int arg; unsigned char kind; };
struct Ev2_221610 { void* vt; char pad4[0x28]; int id; };
extern "C" {
extern int cLosResultReadyMessage_mName;
extern int D_004A4A68;
#if 0 /* merge_units */
extern int nMSGGAME_cNetGeneratorCreateMsg_m_Name;
#endif /* merge_units */
#define nMSGGAME_cNetGeneratorCreateMsg_m_Name (*(int*)&nMSGGAME_cNetGeneratorCreateMsg_m_Name) /* merge_units */


#if 0 /* merge_units */
extern int nMSGGAME_cNetGeneratorDeleteMsg_m_Name;
#endif /* merge_units */
#define nMSGGAME_cNetGeneratorDeleteMsg_m_Name (*(int*)&nMSGGAME_cNetGeneratorDeleteMsg_m_Name) /* merge_units */

#if 0 /* merge_units */
extern int nMSGLIB_cEnableMsg_mName;
#endif /* merge_units */
#define nMSGLIB_cEnableMsg_mName (*(int*)&nMSGLIB_cEnableMsg_mName) /* merge_units */





#if 0 /* merge_units */
extern int nMSGLIB_cDisableMsg_mName;
#endif /* merge_units */
#define nMSGLIB_cDisableMsg_mName (*(int*)&nMSGLIB_cDisableMsg_mName) /* merge_units */





extern int g_VideoFrameCounter;
extern int D_004F56C0;
#if 0 /* merge_units */
extern int g_ActorList;
#endif /* merge_units */
#define g_ActorList (*(int*)&g_ActorList) /* merge_units */


int* cMessage_Name(void* ev);




void cGenerator_NetSpawn(Gen_221610* self, void* m);
#if 0 /* merge_units */
Tgt_221610* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
namespace mu_func_00221610 { extern "C" Tgt_221610* nGobjManager_LookupGOBJ_cObjectIdR(int* id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_00221610::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */

#if 0 /* merge_units */
void* cLListIterator_cSafePtr_cGOBJ_ctor_void(It_221610* it);
#endif /* merge_units */
namespace mu_func_00221610 { extern "C" void* cLListIterator_cSafePtr_cGOBJ_ctor_void(It_221610* it); } /* merge_units */
#define cLListIterator_cSafePtr_cGOBJ_ctor_void mu_func_00221610::cLListIterator_cSafePtr_cGOBJ_ctor_void /* merge_units */





#if 0 /* merge_units */
void cLList_cSafePtr_cGOBJ_Begin(It_221610* out, List_221610* l);
#endif /* merge_units */
namespace mu_func_00221610 { extern "C" void cLList_cSafePtr_cGOBJ_Begin(It_221610* out, List_221610* l); } /* merge_units */
#define cLList_cSafePtr_cGOBJ_Begin mu_func_00221610::cLList_cSafePtr_cGOBJ_Begin /* merge_units */





#if 0 /* merge_units */
It_221610* cLListIterator_cSafePtr_cGOBJ_opAssign(It_221610* dst, It_221610* src);
#endif /* merge_units */
namespace mu_func_00221610 { extern "C" It_221610* cLListIterator_cSafePtr_cGOBJ_opAssign(It_221610* dst, It_221610* src); } /* merge_units */
#define cLListIterator_cSafePtr_cGOBJ_opAssign mu_func_00221610::cLListIterator_cSafePtr_cGOBJ_opAssign /* merge_units */





#if 0 /* merge_units */
void cLList_cSafePtr_cGOBJ_End(It_221610* out, List_221610* l);
#endif /* merge_units */
namespace mu_func_00221610 { extern "C" void cLList_cSafePtr_cGOBJ_End(It_221610* out, List_221610* l); } /* merge_units */
#define cLList_cSafePtr_cGOBJ_End mu_func_00221610::cLList_cSafePtr_cGOBJ_End /* merge_units */





#if 0 /* merge_units */
int opNe_cLListIteratorR_cLListIteratorR_3(It_221610* a, It_221610* b);
#endif /* merge_units */
namespace mu_func_00221610 { extern "C" int opNe_cLListIteratorR_cLListIteratorR_3(It_221610* a, It_221610* b); } /* merge_units */
#define opNe_cLListIteratorR_cLListIteratorR_3 mu_func_00221610::opNe_cLListIteratorR_cLListIteratorR_3 /* merge_units */





#if 0 /* merge_units */
Hnd_221610* cLListIterator_cSafePtr_cGOBJ_opMul(It_221610* it);
#endif /* merge_units */
namespace mu_func_00221610 { extern "C" Hnd_221610* cLListIterator_cSafePtr_cGOBJ_opMul(It_221610* it); } /* merge_units */
#define cLListIterator_cSafePtr_cGOBJ_opMul mu_func_00221610::cLListIterator_cSafePtr_cGOBJ_opMul /* merge_units */





#if 0 /* merge_units */
int cSafePtr_cGOBJ_opEq(Hnd_221610* a, Hnd_221610* b);
#endif /* merge_units */
namespace mu_func_00221610 { extern "C" int cSafePtr_cGOBJ_opEq(Hnd_221610* a, Hnd_221610* b); } /* merge_units */
#define cSafePtr_cGOBJ_opEq mu_func_00221610::cSafePtr_cGOBJ_opEq /* merge_units */





#if 0 /* merge_units */
It_221610* cLListIterator_cSafePtr_cGOBJ_opInc(It_221610* it);
#endif /* merge_units */
namespace mu_func_00221610 { extern "C" It_221610* cLListIterator_cSafePtr_cGOBJ_opInc(It_221610* it); } /* merge_units */
#define cLListIterator_cSafePtr_cGOBJ_opInc mu_func_00221610::cLListIterator_cSafePtr_cGOBJ_opInc /* merge_units */





#if 0 /* merge_units */
It_221610* cLListIterator_cSafePtr_cGOBJ_ctor_cLListIteratorR(It_221610* dst, It_221610* src);
#endif /* merge_units */
namespace mu_func_00221610 { extern "C" It_221610* cLListIterator_cSafePtr_cGOBJ_ctor_cLListIteratorR(It_221610* dst, It_221610* src); } /* merge_units */
#define cLListIterator_cSafePtr_cGOBJ_ctor_cLListIteratorR mu_func_00221610::cLListIterator_cSafePtr_cGOBJ_ctor_cLListIteratorR /* merge_units */





#if 0 /* merge_units */
void* std_list_deleter_cSafePtr_cGOBJ_tail(List_221610* l);
#endif /* merge_units */
namespace mu_func_00221610 { extern "C" void* std_list_deleter_cSafePtr_cGOBJ_tail(List_221610* l); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_tail mu_func_00221610::std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */





#if 0 /* merge_units */
It_221610* std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(It_221610* it, void* n);
#endif /* merge_units */
namespace mu_func_00221610 { extern "C" It_221610* std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(It_221610* it, void* n); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP mu_func_00221610::std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */





struct EraseListNode;
struct EraseList;
void std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter(EraseListNode** result, EraseList* list, EraseListNode** pos);
#define std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter(a0, a1, a2) (std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter((EraseListNode * *)(a0), (EraseList *)(a1), (EraseListNode * *)(a2)))

#if 0 /* merge_units */
void cBaseObjList_Remove(int a, Tgt_221610* o);
#endif /* merge_units */
namespace mu_func_00221610 { extern "C" void cBaseObjList_Remove(int a, Tgt_221610* o); } /* merge_units */
#define cBaseObjList_Remove mu_func_00221610::cBaseObjList_Remove /* merge_units */


#if 0 /* merge_units */
void cScriptInterpreter_RemoveFromAllGroups(void* a, Tgt_221610* o);
#endif /* merge_units */
namespace mu_func_00221610 { extern "C" void cScriptInterpreter_RemoveFromAllGroups(void* a, Tgt_221610* o); } /* merge_units */
#define cScriptInterpreter_RemoveFromAllGroups mu_func_00221610::cScriptInterpreter_RemoveFromAllGroups /* merge_units */


#if 0 /* merge_units */
void cSystem_ActualScheduleDelete(Tgt_221610* o, float f);
#endif /* merge_units */
namespace mu_func_00221610 { extern "C" void cSystem_ActualScheduleDelete(Tgt_221610* o, float f); } /* merge_units */
#define cSystem_ActualScheduleDelete mu_func_00221610::cSystem_ActualScheduleDelete /* merge_units */


}
static inline bool IsType_221610(void* m, int* cls) { int t = *cMessage_Name(m); return t == *cls; }
static inline bool IsDying_221610(Tgt_221610* o) { unsigned char s = o->State(); return s == 2 || s == 3; }
static inline int IsAuth_221610(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
extern "C" bool cGenerator_HandleMessage(Gen_221610* self, void* msg)
{
    char ctx[4];
    int id;
    It_221610 found1;
    It_221610 found2;
    It_221610 ret2;
    It_221610 arg2;
    It_221610 ret1;
    It_221610 arg1;
    It_221610 endc1;
    It_221610 endc2;
    int none1;
    int none2;
    It_221610 it1;
    It_221610 beg1;
    It_221610 end1;
    It_221610 it2;
    It_221610 beg2;
    It_221610 end2;
    Hnd_221610 h1;
    Hnd_221610 h2;
    Ev_221610* m = (Ev_221610*)msg;
    bool r;
    if (IsType_221610(m, &cLosResultReadyMessage_mName)) {
        r = 1;
    } else if (IsType_221610(m, &D_004A4A68)) {
        if (m->kind == 1)
            cGenInfoObject_ctor(ctx);
        r = 1;
    } else if (IsType_221610(m, &nMSGGAME_cNetGeneratorCreateMsg_m_Name)) {
        cGenerator_NetSpawn(self, m);
    } else if (IsType_221610(m, &nMSGGAME_cNetGeneratorDeleteMsg_m_Name)) {
        Tgt_221610* o;
        id = ((Ev2_221610*)m)->id;
        o = nGobjManager_LookupGOBJ_cObjectIdR(&id);
        if (o) {
            bool pl = 0;
            if (o->ctl && o->ctl->IsPlayer())
                pl = 1;
            if (pl)
                o->Kill(0);
            else
                o->Deactivate();
            {
                int* pid = &h1.id;
                *pid = -1;
                h1.p = o;
                *pid = *(o ? &o->id : (none1 = -1, &none1));
            }
            cLListIterator_cSafePtr_cGOBJ_ctor_void(&it1);
            cLList_cSafePtr_cGOBJ_Begin(&beg1, &self->list90);
            cLListIterator_cSafePtr_cGOBJ_opAssign(&it1, &beg1);
            for (; cLList_cSafePtr_cGOBJ_End(&end1, &self->list90), opNe_cLListIteratorR_cLListIteratorR_3(&it1, &end1); cLListIterator_cSafePtr_cGOBJ_opInc(&it1)) if (cSafePtr_cGOBJ_opEq(cLListIterator_cSafePtr_cGOBJ_opMul(&it1), &h1)) break; //
            cLListIterator_cSafePtr_cGOBJ_ctor_cLListIteratorR(&found1, &it1);
            {
                void* f1 = found1.n;
                std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&endc1, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list90));
                if (f1 != endc1.n) {
                    if (self->list9C.size > 0) {
                        void* f2;
                        int* pid = &h2.id;
                        *pid = -1;
                        h2.p = o;
                        *pid = *(o ? &o->id : (none2 = -1, &none2));
                        cLListIterator_cSafePtr_cGOBJ_ctor_void(&it2);
                        cLList_cSafePtr_cGOBJ_Begin(&beg2, &self->list9C);
                        cLListIterator_cSafePtr_cGOBJ_opAssign(&it2, &beg2);
                        for (; cLList_cSafePtr_cGOBJ_End(&end2, &self->list9C), opNe_cLListIteratorR_cLListIteratorR_3(&it2, &end2); cLListIterator_cSafePtr_cGOBJ_opInc(&it2)) if (cSafePtr_cGOBJ_opEq(cLListIterator_cSafePtr_cGOBJ_opMul(&it2), &h2)) break; //
                        cLListIterator_cSafePtr_cGOBJ_ctor_cLListIteratorR(&found2, &it2);
                        f2 = found2.n;
                        std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP(&endc2, std_list_deleter_cSafePtr_cGOBJ_tail(&self->list9C));
                        if (f2 != endc2.n) {
                            arg2.n = f2;
                            std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter(&ret2, &self->list9C, &arg2);
                        }
                    }
                    {
                        if (!IsDying_221610(o) && !self->bD2)
                            self->nC0--;
                    }
                    arg1.n = f1;
                    std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter(&ret1, &self->list90, &arg1);
                }
            }
            cBaseObjList_Remove(g_ActorList, o);
            cScriptInterpreter_RemoveFromAllGroups(gScriptInterpreter, o);
            if (o->magic == (int)0xBEBAAFDE)
                cSystem_ActualScheduleDelete(o, 1.0f);
        }
        r = 1;
    } else if (IsType_221610(m, (int*)nMSGGAME_cGeneratorDataMessage_name)) {
        unsigned char k = m->kind;
        if (k == 0) {
            self->bD1 = m->arg != 0;
        } else if (k == 1) {
            self->fB8 = m->arg;
        } else if (k == 2) {
            self->nC0 = 0;
        } else if (k == 3) {
            if (D_004F56C0 != g_VideoFrameCounter)
                D_004F56C0 = g_VideoFrameCounter;
        }
        r = 1;
    } else {
        if (IsType_221610(m, &nMSGLIB_cEnableMsg_mName)) {
            if (!cDME_m_bIsMultiplayer || IsAuth_221610())
                self->EnableNet(m->arg);
            else
                self->Enable(m->arg);
        } else if (IsType_221610(m, &nMSGLIB_cDisableMsg_mName)) {
            if (!cDME_m_bIsMultiplayer || IsAuth_221610())
                self->DisableNet(m->arg);
            else
                self->Disable(m->arg);
        }
        r = 1;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter
#undef nMSGGAME_cNetGeneratorCreateMsg_m_Name /* merge_units */
#undef nMSGGAME_cNetGeneratorDeleteMsg_m_Name /* merge_units */
#undef nMSGLIB_cEnableMsg_mName /* merge_units */
#undef nMSGLIB_cDisableMsg_mName /* merge_units */
#undef g_ActorList /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef cLListIterator_cSafePtr_cGOBJ_ctor_void /* merge_units */
#undef cLList_cSafePtr_cGOBJ_Begin /* merge_units */
#undef cLListIterator_cSafePtr_cGOBJ_opAssign /* merge_units */
#undef cLList_cSafePtr_cGOBJ_End /* merge_units */
#undef opNe_cLListIteratorR_cLListIteratorR_3 /* merge_units */
#undef cLListIterator_cSafePtr_cGOBJ_opMul /* merge_units */
#undef cSafePtr_cGOBJ_opEq /* merge_units */
#undef cLListIterator_cSafePtr_cGOBJ_opInc /* merge_units */
#undef cLListIterator_cSafePtr_cGOBJ_ctor_cLListIteratorR /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_tail /* merge_units */
#undef std_list_deleter_cSafePtr_cGOBJ_generic_iterator_ctor_nodebaseP /* merge_units */
#undef cBaseObjList_Remove /* merge_units */
#undef cScriptInterpreter_RemoveFromAllGroups /* merge_units */
#undef cSystem_ActualScheduleDelete /* merge_units */
static inline void merge_flush_func_00221610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00221610 */

/* merge_units: begin func_00221BC0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);

int strlen(const char *);

#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
extern "C" {
void* cGOBJ_dtor(void*, short);
int std_vector_int_dtor(char *, int);
int std_list_cSafePtr_cGOBJ_dtor(char *, int);
#if 0 /* merge_units */
int std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(int *, char *, int *, char **);
#endif /* merge_units */
namespace mu_func_00221BC0 { extern "C" int std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(int *, char *, int *, char **); } /* merge_units */
#define std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter mu_func_00221BC0::std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter /* merge_units */


#if 0 /* merge_units */
int operator_delete(char *);
#endif /* merge_units */
namespace mu_func_00221BC0 { extern "C" int operator_delete(char *); } /* merge_units */
#define operator_delete mu_func_00221BC0::operator_delete /* merge_units */






#if 0 /* merge_units */
extern char D_004A4A90;
#endif /* merge_units */
#define D_004A4A90 (*(char*)&D_004A4A90) /* merge_units */


extern "C" void cGOBJ_ReceiveDamage();
extern "C" void cGOBJ_UpdateMotion();
extern "C" void cGOBJ_CriticalUpdateMotion();
extern "C" void cGOBJ_Die();
extern "C" void cGOBJ_IsEnabled();
extern "C" void cGOBJ_CreateXform();
extern "C" void cGOBJ_ScriptGetRealObj();
#if 0 /* merge_units */
extern "C" void cGenerator_HandleMessage();
#endif /* merge_units */
namespace mu_func_00221BC0 { extern "C" void cGenerator_HandleMessage(); } /* merge_units */
#define cGenerator_HandleMessage mu_func_00221BC0::cGenerator_HandleMessage /* merge_units */




extern "C" void cGenerator_IsNetworked();

#if 0 /* merge_units */
extern "C" void cGenerator_SendCreated();
#endif /* merge_units */
namespace mu_func_00221BC0 { extern "C" void cGenerator_SendCreated(); } /* merge_units */
#define cGenerator_SendCreated mu_func_00221BC0::cGenerator_SendCreated /* merge_units */

#if 0 /* merge_units */
extern "C" void cGenerator_v06();
#endif /* merge_units */
namespace mu_func_00221BC0 { extern "C" void cGenerator_v06(); } /* merge_units */
#define cGenerator_v06 mu_func_00221BC0::cGenerator_v06 /* merge_units */




#if 0 /* merge_units */
extern "C" void cGenerator_NetDeactivate();
#endif /* merge_units */
namespace mu_func_00221BC0 { extern "C" void cGenerator_NetDeactivate(); } /* merge_units */
#define cGenerator_NetDeactivate mu_func_00221BC0::cGenerator_NetDeactivate /* merge_units */




#if 0 /* merge_units */
extern "C" void cGenerator_v08();
#endif /* merge_units */
namespace mu_func_00221BC0 { extern "C" void cGenerator_v08(); } /* merge_units */
#define cGenerator_v08 mu_func_00221BC0::cGenerator_v08 /* merge_units */




#if 0 /* merge_units */
extern "C" void cGenerator_NetDisable();
#endif /* merge_units */
namespace mu_func_00221BC0 { extern "C" void cGenerator_NetDisable(); } /* merge_units */
#define cGenerator_NetDisable mu_func_00221BC0::cGenerator_NetDisable /* merge_units */




#if 0 /* merge_units */
extern "C" void cGenerator_getSOBJClassId();
#endif /* merge_units */
namespace mu_func_00221BC0 { extern "C" void cGenerator_getSOBJClassId(); } /* merge_units */
#define cGenerator_getSOBJClassId mu_func_00221BC0::cGenerator_getSOBJClassId /* merge_units */

#if 0 /* merge_units */
extern "C" void cGenerator_ScriptHandleMessage();
#endif /* merge_units */
namespace mu_func_00221BC0 { extern "C" void cGenerator_ScriptHandleMessage(); } /* merge_units */
#define cGenerator_ScriptHandleMessage mu_func_00221BC0::cGenerator_ScriptHandleMessage /* merge_units */

extern "C" void cGenerator_Init();
extern "C" void cGenerator_Load();
#if 0 /* merge_units */
extern "C" void cGenerator_NextFrame();
#endif /* merge_units */
namespace mu_func_00221BC0 { extern "C" void cGenerator_NextFrame(); } /* merge_units */
#define cGenerator_NextFrame mu_func_00221BC0::cGenerator_NextFrame /* merge_units */


#if 0 /* merge_units */
extern "C" void cGenerator_v11();
#endif /* merge_units */
namespace mu_func_00221BC0 { extern "C" void cGenerator_v11(); } /* merge_units */
#define cGenerator_v11 mu_func_00221BC0::cGenerator_v11 /* merge_units */


#if 0 /* merge_units */
extern "C" void cGenerator_v15();
#endif /* merge_units */
namespace mu_func_00221BC0 { extern "C" void cGenerator_v15(); } /* merge_units */
#define cGenerator_v15 mu_func_00221BC0::cGenerator_v15 /* merge_units */




#if 0 /* merge_units */
extern "C" void cGenerator_Deactivate();
#endif /* merge_units */
namespace mu_func_00221BC0 { extern "C" void cGenerator_Deactivate(); } /* merge_units */
#define cGenerator_Deactivate mu_func_00221BC0::cGenerator_Deactivate /* merge_units */




#if 0 /* merge_units */
extern "C" void cGenerator_Enable();
#endif /* merge_units */
namespace mu_func_00221BC0 { extern "C" void cGenerator_Enable(); } /* merge_units */
#define cGenerator_Enable mu_func_00221BC0::cGenerator_Enable /* merge_units */




#if 0 /* merge_units */
extern "C" void cGenerator_v18();
#endif /* merge_units */
namespace mu_func_00221BC0 { extern "C" void cGenerator_v18(); } /* merge_units */
#define cGenerator_v18 mu_func_00221BC0::cGenerator_v18 /* merge_units */




#if 0 /* merge_units */
extern "C" void cGenerator_InitNetwork();
#endif /* merge_units */
namespace mu_func_00221BC0 { extern "C" void cGenerator_InitNetwork(); } /* merge_units */
#define cGenerator_InitNetwork mu_func_00221BC0::cGenerator_InitNetwork /* merge_units */

extern "C" void cSystem_ScriptGetObjectId();
extern "C" void cSystem_IsDeliverable();
extern "C" void cGOBJ_GetFloorPlane();
extern "C" void cGOBJ_GetBBox();
extern "C" void cGOBJ_GetMovementState_140E90();
extern "C" void cGOBJ_GetHealthState();
extern "C" void cGOBJ_IsGeneratorCreated();
extern "C" void cGOBJ_GetTargetPosition();
extern "C" void cGOBJ_GetLosPosition();
extern "C" void cGOBJ_HasHeadset();
extern "C" void cGOBJ_SetStatus();
extern "C" void cGOBJ_GetStatus();
extern "C" void cGOBJ_GetChildList_void();
extern "C" void cGOBJ_GetChildList_void_2();
extern "C" void cGOBJ_ScaleBBox();
extern "C" void cGOBJ_GetTargetPriority();
extern "C" void cGOBJ_GetMovementState();
extern "C" void cGOBJ_GetSubTargetAimAdjust();
extern "C" void cGOBJ_GetNumSubTargets();
extern "C" void cGOBJ_IsAimed();
extern "C" void cGOBJ_CheckBullet();
extern "C" void cGOBJ_GetTransform_ForFloorTravel();
extern "C" void cGOBJ_GetCameraCollisionReferencePoint();
extern "C" void cGOBJ_GetTransform_ForCameraTracking();
extern "C" void cGOBJ_GetTransform_ForTeleporting();
extern "C" void cGOBJ_GetCenterOfMass();
extern "C" void cGOBJ_GetActivationPoint();
extern "C" void cGOBJ_v35();
extern "C" void cGOBJ_GetMatrix();
extern "C" void cGOBJ_SetTranslation_ResetPhysics();
extern "C" void cGOBJ_SetRotation_ResetPhysics();
extern "C" void cGOBJ_SetTransform_ResetPhysics();
extern "C" void cGOBJ_ApplyTranslation();
extern "C" void cGOBJ_ApplyLocalRotation();
extern "C" void cGOBJ_ApplyTransform();
extern "C" void cGOBJ_SetTranslation();
extern "C" void cGOBJ_SetRotation();
extern "C" void cGOBJ_SetTransform();
extern "C" void cGOBJ_Render();
extern "C" void cGOBJ_ProcessMessage();
extern void * const D_004DB680[];
}
static inline char* Identity(char*a){return a;} static inline void clr0(char*a){int r;int f;char*l;l=Identity(a+0xA0);f=F_(a,0xA4,int);std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(&r,a+0x9C,&f,&l);}
static inline void clr1(char *a) { clr0(a); }
#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
extern "C" char *cGenerator_dtor(char *arg0, long long arg1) {
    int temp_s2;
    char *temp_a0;

    if (arg0 != NULL) {
        F_(arg0, 0x0, char *) = &(*(char*)((char*)D_004DB680));
        F_(arg0, 0x78, int) = 0;
        clr0(arg0);
        temp_s2 = F_(arg0, 0x64, int);
        {
            AllocGuard g;
            cMemMan_Deallocate(0, (void*)temp_s2, &D_004A4A90, 0x23C);
        }
        temp_a0 = arg0 + 0x9C;
        if (temp_a0 != NULL) std_list_cSafePtr_cGOBJ_dtor(temp_a0, 0);
        temp_a0 = arg0 + 0x90;
        if (temp_a0 != NULL) std_list_cSafePtr_cGOBJ_dtor(temp_a0, 0);
        temp_a0 = arg0 + 0x74;
        if (temp_a0 != NULL) std_vector_int_dtor(temp_a0, -1);
        cGOBJ_dtor(arg0, 0);
        if (((long long)(arg1 << 0x30) >> 0x30) > 0) operator_delete(arg0);
    }
    return arg0;
}
#pragma pop
void * const D_004DB680[68] = { (void*)0x0, (void*)0x0, (void*)cGenerator_dtor, (void*)cGenerator_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGenerator_IsNetworked, (void*)cGenerator_SendCreated, (void*)cGenerator_v06, (void*)cGenerator_NetDeactivate, (void*)cGenerator_v08, (void*)cGenerator_NetDisable, (void*)cSystem_IsDeliverable, (void*)cGenerator_getSOBJClassId, (void*)cGenerator_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cGenerator_Init, (void*)cGenerator_Load, (void*)cGenerator_NextFrame, (void*)cGenerator_v11, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cGOBJ_Render, (void*)cGenerator_v15, (void*)cGenerator_Deactivate, (void*)cGenerator_Enable, (void*)cGenerator_v18, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGenerator_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die };
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter /* merge_units */
#undef operator_delete /* merge_units */
#undef D_004A4A90 /* merge_units */
#undef cGenerator_HandleMessage /* merge_units */
#undef cGenerator_SendCreated /* merge_units */
#undef cGenerator_v06 /* merge_units */
#undef cGenerator_NetDeactivate /* merge_units */
#undef cGenerator_v08 /* merge_units */
#undef cGenerator_NetDisable /* merge_units */
#undef cGenerator_getSOBJClassId /* merge_units */
#undef cGenerator_ScriptHandleMessage /* merge_units */
#undef cGenerator_NextFrame /* merge_units */
#undef cGenerator_v11 /* merge_units */
#undef cGenerator_v15 /* merge_units */
#undef cGenerator_Deactivate /* merge_units */
#undef cGenerator_Enable /* merge_units */
#undef cGenerator_v18 /* merge_units */
#undef cGenerator_InitNetwork /* merge_units */
static inline void merge_flush_func_00221BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00221BC0 */

/* merge_units: begin func_00221D20 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_strength_reduction off
struct V4_221D20 { float x, y, z, w; };
struct Reader_221D20 { int version; int a, b; char* cur; };
struct Rel_221D20;
extern "C" void std_vector_pod_int_resize(Rel_221D20* v, int n, int* fill);
struct Rel_221D20 { int a; int b; int* c; int& at(int i) { return c[i]; } void Clear(){ int z = 0; std_vector_pod_int_resize(this, 0, &z);} };
struct Mat_221D20 { V4_221D20 r[4]; };
struct RelFlag_221D20 { Rel_221D20 rel; unsigned char flag; };
struct Xf_221D20 {
    V5(a) V5(b) V5(c) V5(d)
    virtual void Update(); /* +0x58 */
    char pad4[0x3C];
    V4_221D20 pos;
    unsigned char dirty;
};
struct List_221D20 { int size; void* head[2]; };
struct Gen_221D20 {
    V5(a) V5(b) V5(c) V5(d) virtual void e0();
    virtual void Activate(int on); /* +0x5C */
    V5(f) V5(g) virtual void h0(); virtual void h1();
    virtual void SetFrame(Mat_221D20* m, int f); /* +0x90 */
    int pad4[2];
    int idC;
    int id10;
    char pad14[0x18];
    unsigned char b2C;
    char pad2D[0x23];
    Xf_221D20* xf;
    char pad54[0xC];
    int f60;
    char* name;
    int f68;
    int f6C;
    int f70;
    RelFlag_221D20 r74;
    float f84;
    int f88;
    int f8C;
    List_221D20 list90;
    List_221D20 list9C;
    char nameA8[0x10];
    float fB8;
    float fBC;
    int nC0;
    int nC4;
    int nC8;
    int maskCC;
    unsigned char bD0;
    unsigned char bD1;
    unsigned char bD2;
    unsigned char bD3;
};
extern "C" {
extern char cGenerator_mSubclassId[];
void cGOBJ_ctor(Gen_221D20* o, int* id, int kind, void* info);
Rel_221D20* std_vector_cNodePtr_ctor(Rel_221D20* r);
void std_list_deleter_cSafePtr_cGOBJ_ctor(List_221D20* l);
#if 0 /* merge_units */
void* cMemMan_Allocate(int heap, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_00221D20 { extern "C" void* cMemMan_Allocate(int heap, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00221D20::cMemMan_Allocate /* merge_units */


void std_vector_pod_int_resize(Rel_221D20* v, int n, int* fill);
int nGobjManager_LookupGOBJ_int_int(int region, int id);
void cTerrain_AddActivation(int found, Gen_221D20* o, int a, int b);
int nActivation_GetClosestTerrainPiece(V4_221D20* p);
#if 0 /* merge_units */
void NetGetPeerToPeerHostClientIndex(int s, int* out);
#endif /* merge_units */
namespace mu_func_00221D20 { extern "C" void NetGetPeerToPeerHostClientIndex(int s, int* out); } /* merge_units */
#define NetGetPeerToPeerHostClientIndex mu_func_00221D20::NetGetPeerToPeerHostClientIndex /* merge_units */




#if 0 /* merge_units */
void cNetObj_AddSystem(int id, int owner, Gen_221D20* o);
#endif /* merge_units */
namespace mu_func_00221D20 { extern "C" void cNetObj_AddSystem(int id, int owner, Gen_221D20* o); } /* merge_units */
#define cNetObj_AddSystem mu_func_00221D20::cNetObj_AddSystem /* merge_units */




void cGenInfoObject_Add(void* ctx, int* id, int n);
int cDME_GetTime(int a);
}
static inline int Read_221D20(Reader_221D20* r) { int v = *(int*)r->cur; r->cur += 4; return v; }
static inline void ReadInt_221D20(Reader_221D20* r, int* out) { *out = *(int*)r->cur; r->cur += 4; }
static inline void ReadFloat_221D20(Reader_221D20* r, float* out) { *out = *(float*)r->cur; r->cur += 4; }
static inline void ReadVec_221D20(Reader_221D20* r, float* v) { int k; for (k = 0; k < 3; k++) ReadFloat_221D20(r, &v[k]); }
static inline void Align_221D20(Reader_221D20* r)
{
    int rem;
    char* ptr = r->cur;
    rem = (int)((unsigned long long)(unsigned int)ptr & 3);
    if (rem) r->cur = ptr + (4 - rem);
}
static inline char* ReadStr_221D20(Reader_221D20* r)
{
    char* s = r->cur;
    while (*r->cur++)
        ;
    return s;
}
static inline void* New_221D20(int size, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, D_004A4A90, line);
}
static inline char* ReadStrA_221D20(Reader_221D20* r) { char* s = ReadStr_221D20(r); Align_221D20(r); return s; }
static inline int HostId_221D20(void) { int t; NetGetPeerToPeerHostClientIndex(cDME_m_nConnectionIndex, &t); return t; }
static inline V4_221D20* GetPos_221D20(Xf_221D20* x)
{
    if (x->dirty) x->Update();
    return &x->pos;
}
extern "C" Gen_221D20* cGenerator_ctor(Gen_221D20* self, Reader_221D20* r)
{
    int id;
    int ctx;
    int gid;
    int fC0;
    Mat_221D20 m;
    int hi;
    int n;
    int i;
    unsigned char act;
    char* s;
    gid = -1;
    cGOBJ_ctor(self, &gid, 0, cGenerator_mSubclassId);
    *(void**)self = ((char*)D_004DB680);
    self->f60 = 0;
    {
        RelFlag_221D20* rf = &self->r74;
        std_vector_cNodePtr_ctor(&rf->rel);
        rf->flag = 1;
    }
    std_list_deleter_cSafePtr_cGOBJ_ctor(&self->list90);
    std_list_deleter_cSafePtr_cGOBJ_ctor(&self->list9C);
    m.r[0].w = 0.0f;
    m.r[3].w = 1.0f;
    m.r[1].w = 0.0f;
    m.r[2].w = 0.0f;
    hi = Read_221D20(r);
    {
        int lo = Read_221D20(r);
        id = lo | (hi << 16);
    }
    self->idC = id;
    s = ReadStrA_221D20(r);
    self->name = (char*)New_221D20(strlen(s) + 1, 0x1AF);
    Libc_Strcpy(self->name, s);
    ReadInt_221D20(r, &self->f68);
    {
        float* p2 = &m.r[2].x; float* p1 = &m.r[1].x;
        ReadVec_221D20(r, &m.r[3].x);
        ReadVec_221D20(r, &m.r[0].x);
        ReadVec_221D20(r, p1);
        ReadVec_221D20(r, p2);
    }
    self->SetFrame(&m, 0);
    ReadInt_221D20(r, &self->f6C);
    ReadInt_221D20(r, &self->f70);
    n = Read_221D20(r);
    fC0 = 0;
    self->r74.rel.Clear();
    n /= 2;
    std_vector_pod_int_resize(&self->r74.rel, n, &fC0);
    for (i = 0; i < n; i++) {
        int a = Read_221D20(r);
        int b = Read_221D20(r);
        self->r74.rel.at(i) = nGobjManager_LookupGOBJ_int_int(a, b);
    }
    ReadInt_221D20(r, &self->f88);
    ReadInt_221D20(r, &self->f8C);
    ReadFloat_221D20(r, &self->f84);
    if (r->version >= 0x3E) {
        self->bD2 = *(unsigned char*)r->cur;
        r->cur++;
        Align_221D20(r);
    } else {
        self->bD2 = 0;
    }
    act = *(unsigned char*)r->cur;
    r->cur++;
    if (act)
        self->b2C = 1;
    else
        self->b2C = 0;
    if (r->version >= 0x32) {
        int child;
        Align_221D20(r);
        child = Read_221D20(r);
        if (child != -1 && hi != -1) {
            int found = nGobjManager_LookupGOBJ_int_int(hi, child);
            if (found)
                cTerrain_AddActivation(found, self, 1, 0);
            else
                self->Activate(1);
        } else {
            int found = nActivation_GetClosestTerrainPiece(GetPos_221D20(self->xf));
            if (found)
                cTerrain_AddActivation(found, self, 1, 0);
            else
                self->Activate(1);
        }
    }
    Libc_Strcpy(self->nameA8, ReadStr_221D20(r));
    Align_221D20(r);
    self->nC0 = 0;
    self->nC4 = 0;
    self->nC8 = self->nC4;
    self->bD0 = 0;
    self->fBC = self->f84;
    self->bD1 = 0;
    self->fB8 = 256.0f;
    self->id10 = id;
    if (cDME_m_bIsMultiplayer) {
        self->bD3 = 0;
        self->maskCC = act ? 0xFF : 0;
        cNetObj_AddSystem(self->id10, HostId_221D20(), self);
        if (cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1) {
            cGenInfoObject_ctor(&ctx);
            cGenInfoObject_Add(&ctx, &id, -1);
        }
        D_004F56B8 = cDME_GetTime(1) + 0xFA;
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef NetGetPeerToPeerHostClientIndex /* merge_units */
#undef cNetObj_AddSystem /* merge_units */
static inline void merge_flush_func_00221D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00221D20 */

/* merge_units: begin func_00222410 */
#pragma push /* merge_units */
#pragma cplusplus on

#if 0 /* merge_units */
extern "C" char nMSGGAME_cGeneratorMessageBase_vtable[];
#endif /* merge_units */
#define nMSGGAME_cGeneratorMessageBase_vtable (*(char (*)[])&nMSGGAME_cGeneratorMessageBase_vtable) /* merge_units */




#if 0 /* merge_units */
extern "C" char nMSGGAME_cGeneratorMessage_vtable[];
#endif /* merge_units */
#define nMSGGAME_cGeneratorMessage_vtable (*(char (*)[])&nMSGGAME_cGeneratorMessage_vtable) /* merge_units */


struct Msg_00222410 : ClonedMessageBase {
    int a24;
    char b28;
};

#undef CLONE_BODY /* merge_units */
#define CLONE_BODY(p, s) p->vtable = nMSGGAME_cGeneratorMessageBase_vtable; p->a24 = s->a24; p->vtable = nMSGGAME_cGeneratorMessage_vtable; p->b28 = s->b28;

extern "C" { char D_004A4C88[] = "generator.hh"; }
DEFINE_MESSAGE_CLONE(cGeneratorMessage_Clone, Msg_00222410, 44, D_004A4C88, 227, CLONE_BODY)
#undef nMSGGAME_cGeneratorMessageBase_vtable /* merge_units */
#undef nMSGGAME_cGeneratorMessage_vtable /* merge_units */
static inline void merge_flush_func_00222410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00222410 */

/* merge_units: begin func_00222530 */
#pragma push /* merge_units */
#pragma cplusplus on

#if 0 /* merge_units */
extern "C" char nMSGGAME_cDespawnedNPCMsg_vtable[];
#endif /* merge_units */
#define nMSGGAME_cDespawnedNPCMsg_vtable (*(char (*)[])&nMSGGAME_cDespawnedNPCMsg_vtable) /* merge_units */




struct Msg_00222530 : ClonedMessageBase {
    int a24;
};

#undef CLONE_BODY /* merge_units */
#define CLONE_BODY(p, s) p->vtable = nMSGGAME_cGeneratorMessageBase_vtable; p->a24 = s->a24; p->vtable = nMSGGAME_cDespawnedNPCMsg_vtable;

extern "C" { char D_004A4C98[] = "generator.hh"; }
DEFINE_MESSAGE_CLONE(cDespawnedNPCMsg_Clone, Msg_00222530, 40, D_004A4C98, 207, CLONE_BODY)
#undef nMSGGAME_cDespawnedNPCMsg_vtable /* merge_units */
static inline void merge_flush_func_00222530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00222530 */

/* merge_units: begin func_00222640 */
#pragma push /* merge_units */
#pragma cplusplus on


#if 0 /* merge_units */
extern "C" char nMSGGAME_cSpawnedNPCMsg_vtable[];
#endif /* merge_units */
#define nMSGGAME_cSpawnedNPCMsg_vtable (*(char (*)[])&nMSGGAME_cSpawnedNPCMsg_vtable) /* merge_units */



struct Msg_00222640 : ClonedMessageBase {
    int a24;
};

#undef CLONE_BODY /* merge_units */
#define CLONE_BODY(p, s) p->vtable = nMSGGAME_cGeneratorMessageBase_vtable; p->a24 = s->a24; p->vtable = nMSGGAME_cSpawnedNPCMsg_vtable;

extern "C" { char D_004A4CA8[] = "generator.hh"; }
DEFINE_MESSAGE_CLONE(cSpawnedNPCMsg_Clone, Msg_00222640, 40, D_004A4CA8, 191, CLONE_BODY)
#undef nMSGGAME_cSpawnedNPCMsg_vtable /* merge_units */
static inline void merge_flush_func_00222640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00222640 */

/* merge_units: begin func_00222750 */
#pragma push /* merge_units */
#pragma cplusplus on


struct Msg_00222750 : ClonedMessageBase {
    int a24;
};

#undef CLONE_BODY /* merge_units */
#define CLONE_BODY(p, s) p->vtable = nMSGGAME_cGeneratorMessageBase_vtable; p->a24 = s->a24;

extern "C" { char D_004A4CB8[] = "generator.hh"; }
DEFINE_MESSAGE_CLONE(cGeneratorMessageBase_Clone, Msg_00222750, 40, D_004A4CB8, 163, CLONE_BODY)
static inline void merge_flush_func_00222750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00222750 */

/* merge_units: begin func_00222850 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void cGenerator_Init(void) {
}

void cGenerator_Load(void) {
}

#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00222850 { extern "C" /* merge_units */
int cGenerator_IsNetworked(void) {
    return 1;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cGenerator_IsNetworked mu_func_00222850::cGenerator_IsNetworked /* merge_units */
#undef cGenerator_IsNetworked /* merge_units */
static inline void merge_flush_func_00222850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00222850 */

/* merge_units: begin func_00222880 */
#pragma push /* merge_units */
#pragma cplusplus on
#define D_0049AE80 D_0049CD60
#include "object_list_erase_one.h"

DEFINE_OBJECT_LIST_ERASE_ONE(std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter)
static inline void merge_flush_func_00222880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00222880 */

/* merge_units: begin Generator_222980 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#ifndef LIB_00222980
#define LIB_00222980

/*
 * Doubly-linked list insert of one int value before *pos (identical
 * template clones, one per translation unit): allocate a 12-byte node
 * under the allocator guard, hold it in a node holder while the value is
 * copied, link it in, bump the count. C++ only (#pragma cplusplus on).
 */
#include "alloc_guard.h"

extern "C" {
extern char D_0049CD60[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
}

struct I8_00222980Val { int w0; int w1; };
struct ListI8_00222980Node {
    ListI8_00222980Node* prev;
    ListI8_00222980Node* next;
    I8_00222980Val value;
};

struct ListI8_00222980 {
    int count;
    int alloc;
};

struct ListI8_00222980Flag {
    char c;
    ListI8_00222980Flag() { c = 0; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~ListI8_00222980Flag() {}
};

struct ListI8_00222980Holder;
extern "C" void details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_4(ListI8_00222980Holder* holder);

struct ListI8_00222980Holder {
    int* alloc;
    ListI8_00222980Node* node;
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~ListI8_00222980Holder()
    {
        if (node) {
            details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_4(this);
            ListI8_00222980Node* p = node;
            if (p) {
                AllocGuard guard;
                cMemMan_Deallocate(0, p, D_0049CD60, 0x64);
            }
        }
    }
};

#define DEFINE_LIST_INSERT_BEFORE8(name)                                       \
    extern "C" int name(ListI8_00222980Node** result, ListI8_00222980* list,                  \
                        ListI8_00222980Node** pos, const I8_00222980Val* value)                  \
    {                                                                         \
        ListI8_00222980Node* n;                                                       \
        int* alloc = &list->alloc;                                            \
        ListI8_00222980Flag flag;                                                  \
        {                                                                     \
            AllocGuard guard;                                                 \
            n = (ListI8_00222980Node*)cMemMan_Allocate(0, 16, "allocator.hh", 0x5C);            \
        }                                                                     \
        ListI8_00222980Holder h;                                                     \
        h.alloc = alloc;                                                      \
        h.node = n;                                                           \
        I8_00222980Val* v = &h.node->value;                                              \
        if (v)                                                                \
            *v = *value;                                                      \
        ListI8_00222980Node* p;                                                       \
        ListI8_00222980Node* m = h.node;                                              \
        h.node = 0;                                                           \
        p = *pos;                                                             \
        p->prev->next = m;                                                    \
        m->prev = p->prev;                                                    \
        p->prev = m;                                                          \
        m->next = p;                                                          \
        list->count++;                                                        \
        *result = m;                                                          \
        return 0;                                                             \
    }

#endif /* LIB_00222980 */
DEFINE_LIST_INSERT_BEFORE8(std_list_deleter_cSafePtr_cGOBJ_insert)
#pragma pop /* merge_units */
/* merge_units: end Generator_222980 */
