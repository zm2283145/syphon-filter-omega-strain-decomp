/*
 * SFOGame/Source/SpecFxDefs: 17 files, 00235A00-00236A20
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00235A00 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"
#include "vu0_ops.h"
#include "vc_copy.h"

typedef struct ListNode235A00 {
    struct ListNode235A00* prev;
    struct ListNode235A00* next;
    struct LightRef235A00* value;
} ListNode235A00;

typedef struct LightRef235A00 {
    void* obj;
    int pad4[3];
    Vec4 pos;
} LightRef235A00;

typedef struct ListIt235A00 {
    ListNode235A00* node;
} ListIt235A00;

typedef struct Fx235A00 {
    char pad0[0x38];
    int key;
    char pad3C[0x74 - 0x3C];
    char list[8];
} Fx235A00;

typedef struct Mtx235A00 {
    Vec4 r[4];
} Mtx235A00;

#if 0 /* merge_units */
extern void std_list_cElementPtr_begin_void_2(ListIt235A00* out, void* list);
#endif /* merge_units */
void std_list_cElementPtr_begin_void_2(void*, void*); /* merge_units */


#if 0 /* merge_units */
extern void std_list_cElementPtr_end_void_2(ListIt235A00* out, void* list);
#endif /* merge_units */
void std_list_cElementPtr_end_void_2(void*, void*); /* merge_units */


#if 0 /* merge_units */
extern ListIt235A00* cLListIterator_cElementPtr_ctor_listR_2(ListIt235A00* dst, ListIt235A00* src);
#endif /* merge_units */
void* cLListIterator_cElementPtr_ctor_listR_2(void*, void*); /* merge_units */


#if 0 /* merge_units */
extern void cParticle_Render(void* obj, int key, Mtx235A00* m);
#endif /* merge_units */
void cParticle_Render(void*, int, void*); /* merge_units */



#pragma push
#pragma opt_rotateloops off
#pragma opt_loop_invariants off
void cCameraAtmosphericEffect_Render(Fx235A00* self) { extern void std_list_cElementPtr_begin_void_2(ListIt235A00* out, void* list); extern void std_list_cElementPtr_end_void_2(ListIt235A00* out, void* list); extern ListIt235A00* cLListIterator_cElementPtr_ctor_listR_2(ListIt235A00* dst, ListIt235A00* src); extern void cParticle_Render(void* obj, int key, Mtx235A00* m); /* merge_units */
    ListIt235A00 it;
    ListIt235A00 first;
    ListIt235A00 last;
    ListIt235A00 tmpBegin;
    ListIt235A00 tmpEnd;
    Mtx235A00 m;

    VU0_UnitMatrix(&m);
    std_list_cElementPtr_begin_void_2(&tmpBegin, self->list);
    cLListIterator_cElementPtr_ctor_listR_2(&first, &tmpBegin);
    it = first;
    while (std_list_cElementPtr_end_void_2(&tmpEnd, self->list), cLListIterator_cElementPtr_ctor_listR_2(&last, &tmpEnd), it.node != last.node) {
        LightRef235A00* v = it.node->value;
        if (v->obj != 0) {
            /* unfolded quad copy idiom */
            VCopyF(&m.r[3], &v->pos);
            cParticle_Render(v->obj, self->key, &m);
        }
        it.node = it.node->next;
    }
}
#pragma pop
static inline void merge_flush_func_00235A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00235A00 */

/* merge_units: begin func_00235AE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
extern char D_004A6E38[];
extern char D_004A6F48[];
extern char D_004DBC70[];
extern char cPARTICLE_GOBJ_vtable[];
void* cGOBJ_dtor(void* p, short flag);
void cParticle_dtor(void* p, int flag);
void operator_delete(void* p);
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
int cMemMan_Deallocate(int pool, void* p, char* file, int line); /* merge_units */

}
struct E_35AE0 { void* a; };
struct LNode_35AE0 { LNode_35AE0* prev; LNode_35AE0* next; E_35AE0* value; };
struct It_35AE0 { LNode_35AE0* n; };
struct List_35AE0 { int x0; int x4; LNode_35AE0* x8; };
extern "C" {
#if 0 /* merge_units */
void std_list_cElementPtr_end_void_2(It_35AE0* out, List_35AE0* list);
#endif /* merge_units */
namespace mu_func_00235AE0 { extern "C" void std_list_cElementPtr_end_void_2(It_35AE0* out, List_35AE0* list); } /* merge_units */
#define std_list_cElementPtr_end_void_2 mu_func_00235AE0::std_list_cElementPtr_end_void_2 /* merge_units */



#if 0 /* merge_units */
It_35AE0* cLListIterator_cElementPtr_ctor_listR_2(It_35AE0* dst, It_35AE0* src);
#endif /* merge_units */
namespace mu_func_00235AE0 { extern "C" It_35AE0* cLListIterator_cElementPtr_ctor_listR_2(It_35AE0* dst, It_35AE0* src); } /* merge_units */
#define cLListIterator_cElementPtr_ctor_listR_2 mu_func_00235AE0::cLListIterator_cElementPtr_ctor_listR_2 /* merge_units */



#if 0 /* merge_units */
void std_list_cElementPtr_begin_void_2(It_35AE0* out, List_35AE0* list);
#endif /* merge_units */
namespace mu_func_00235AE0 { extern "C" void std_list_cElementPtr_begin_void_2(It_35AE0* out, List_35AE0* list); } /* merge_units */
#define std_list_cElementPtr_begin_void_2 mu_func_00235AE0::std_list_cElementPtr_begin_void_2 /* merge_units */



void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(It_35AE0* out, List_35AE0* list, LNode_35AE0** first, int** last);
#if 0 /* merge_units */
void std_list_cElementPtr_dtor_void_2(List_35AE0* l, int flag);
#endif /* merge_units */
void* std_list_cElementPtr_dtor_void_2(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00235AE0 { extern "C" void std_list_cElementPtr_dtor_void_2(List_35AE0* l, int flag); } /* merge_units */
#define std_list_cElementPtr_dtor_void_2 mu_func_00235AE0::std_list_cElementPtr_dtor_void_2 /* merge_units */


}
struct S_35AE0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(int a);
    char pad4[0x28]; unsigned char b2C; unsigned char b2D; unsigned char b2E; char pad2f[0x74 - 0x2F]; List_35AE0 list;
};
struct F_35AE0 { float f; };
#pragma opt_propagation off
#pragma opt_common_subs off
static inline bool Ok(S_35AE0* s) { return s->b2D && s->b2C && !s->b2E; }
static inline void Beg1(It_35AE0* out, List_35AE0* l) { It_35AE0 t; std_list_cElementPtr_begin_void_2(&t, l); cLListIterator_cElementPtr_ctor_listR_2(out, &t); }
static inline void End1(It_35AE0* out, List_35AE0* l) { It_35AE0 t; std_list_cElementPtr_end_void_2(&t, l); cLListIterator_cElementPtr_ctor_listR_2(out, &t); }
static inline void Beg2(It_35AE0* out, List_35AE0* l) { Beg1(out, l); }
static inline void End2(It_35AE0* out, List_35AE0* l) { End1(out, l); }
static inline void Kill2(E_35AE0* e) { void* q = e->a; if (q) { AllocGuard g2; cParticle_dtor(q, -1); cMemMan_Deallocate(0, q, D_004A6F48, 298); } }
extern "C" S_35AE0* cCameraAtmosphericEffect_dtor(S_35AE0* self, short flag)
{
    if (self) {
        *(char**)self = D_004DBC70;
        {
            It_35AE0 it;
            It_35AE0 t2;
            It_35AE0 end;
            Beg2(&t2, &self->list);
            { F_35AE0* s = (F_35AE0*)&t2; F_35AE0* d = (F_35AE0*)&it; *d = *s; }
            for (; End2(&end, &self->list), it.n != end.n; it.n = it.n->next) {
                E_35AE0* e = it.n->value;
                AllocGuard g;
                if (e) {
                    Kill2(e);
                }
                cMemMan_Deallocate(0, e, D_004A6E38, REGION_KSEL(702, 0x2c1));
            }
        }
        {
            It_35AE0 r; LNode_35AE0* first; int* last;
            last = &self->list.x4;
            first = self->list.x8;
            std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&r, &self->list, &first, &last);
        }
        {
            List_35AE0* l = &self->list;
            if (l) std_list_cElementPtr_dtor_void_2(l, 0);
        }
        if (self) {
            *(char**)self = cPARTICLE_GOBJ_vtable;
            if (Ok(self)) self->v22(1);
            cGOBJ_dtor(self, 0);
        }
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
#undef std_list_cElementPtr_end_void_2 /* merge_units */
#undef cLListIterator_cElementPtr_ctor_listR_2 /* merge_units */
#undef std_list_cElementPtr_begin_void_2 /* merge_units */
#undef std_list_cElementPtr_dtor_void_2 /* merge_units */
static inline void merge_flush_func_00235AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00235AE0 */

/* merge_units: begin func_00235D70 */
#pragma push /* merge_units */
#pragma cplusplus on

#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter std_list_deleter_voidPtr_erase_listdeleter_listdeleter__mu_func_00235D70 /* merge_units */
#include "obj_list_dtor.h"
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter(a0, a1, a2, a3) (std_list_deleter_voidPtr_erase_listdeleter_listdeleter((It_35AE0 *)(a0), (List_35AE0 *)(a1), (LNode_35AE0 * *)(a2), (int * *)(a3))) /* merge_units */

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cElementPtr_dtor_void_2)
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_00235D70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00235D70 */

/* merge_units: begin func_00235DF0 */
#pragma push /* merge_units */
typedef struct L_35DF0 { int x0; int x4; int x8; } L_35DF0;
typedef struct S_35DF0 { int f0; char p4[43]; signed char f2F; char p30[48]; int f60; int f64; short f68; char p6A[6]; int f70; L_35DF0 list; unsigned char f80; char p81[0xA0 - 0x81]; int fA0; float fA4; float fA8; float fAC; float fB0; float fB4; } S_35DF0;
int nGobjManager_GetNextId(int*, int);
#if 0 /* merge_units */
int cGOBJ_ctor(S_35DF0*, int*, int, int*);
#endif /* merge_units */
int cGOBJ_ctor(char*, char*, int, int*); /* merge_units */



void std_list_deleter_voidPtr_ctor_void(L_35DF0*);
#if 0 /* merge_units */
void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int* out, L_35DF0* l, int* first, int** last);
#endif /* merge_units */





float Libc_Asinf(float);
S_35DF0* cCameraAtmosphericEffect_ctor(S_35DF0* self, unsigned char kind, float a, float b, float c, float d)
{ extern int cGOBJ_ctor(S_35DF0*, int*, int, int*); extern void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int* out, L_35DF0* l, int* first, int** last); /* merge_units */
    int id;
    int z;
    int r;
    int first;
    int* last;
    nGobjManager_GetNextId(&id, 0xE7);
    z = 0;
    cGOBJ_ctor(self, &id, 4, &z);
    self->f0 = (int)cPARTICLE_GOBJ_vtable;
    self->f60 = -1;
    self->f64 = 0;
    self->f68 = 0;
    self->f70 = 0x3F800000;
    self->f2F = 1;
    self->f0 = (int)D_004DBC70;
    std_list_deleter_voidPtr_ctor_void(&self->list);
    last = &self->list.x4;
    first = self->list.x8;
    std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&r, &self->list, &first, &last);
    self->f80 = kind;
    self->fA8 = a;
    self->fAC = b + a;
    self->fB0 = c + self->fA8;
    self->fB4 = d;
    self->fA4 = 2.0f * Libc_Asinf(a / (2.0f * c));
    self->fA0 = (int)(0.5f + 1.5707964f / self->fA4);
    return self;
}
static inline void merge_flush_func_00235DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00235DF0 */

/* merge_units: begin func_00235F60 */
#pragma push /* merge_units */
/* cHumanParticleGroup_NextFrame (c211nm). */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#include "vslot_pad.h"

struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
    V& operator=(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
    V operator-(const V& b) const { V r; const V* bp = &b; V* rp = &r; const V* tp = this; __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%1); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(bp), "r"(tp) : "memory"); return r; }
} __attribute__((aligned(16)));
struct M4 { float r[12]; V t; };

struct Def5F60 {
    int id;
    char p4[8];
    float rate;
    float minv;
    float k;
    unsigned char scaleRate;
    unsigned char vel;
    char p1A[2];
};
struct Obj5F60 { char p0[0x5C]; float f5C; char p60[0xA]; unsigned char b6A; };
struct Ent5F60 { Obj5F60* obj; float life; char p8[8]; V pos; };
struct Sub5F60 { VPAD32(a) VPAD32(b) virtual unsigned char f108(); char p4[0x3200]; int x3204; char p3208[0x346D - 0x3208]; unsigned char b346D; };
struct Self5F60 {
    char p0[0x74];
    Sub5F60* x74;
    Def5F60* x78;
    Ent5F60** x7C;
    float x80;
    int x84;
};

extern "C" {
extern char gParticleSystem[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int a, int size, char* file, int line);
#endif /* merge_units */
int cMemMan_Allocate(...); /* merge_units */
namespace mu_func_00235F60 { extern "C" void* cMemMan_Allocate(int a, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00235F60::cMemMan_Allocate /* merge_units */

#if 0 /* merge_units */
void cMemMan_Deallocate(int a, void* p, char* file, int line);
#endif /* merge_units */
namespace mu_func_00235F60 { extern "C" void cMemMan_Deallocate(int a, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_00235F60::cMemMan_Deallocate /* merge_units */


#if 0 /* merge_units */
void cHumanParticleGroup_SetMatrix(Self5F60* self, int i, M4* m);
#endif /* merge_units */
struct S_6450; /* merge_units */
struct M_6450; /* merge_units */
void cHumanParticleGroup_SetMatrix(S_6450* s, int i, M_6450* out); /* merge_units */
namespace mu_func_00235F60 { extern "C" void cHumanParticleGroup_SetMatrix(Self5F60* self, int i, M4* m); } /* merge_units */
#define cHumanParticleGroup_SetMatrix mu_func_00235F60::cHumanParticleGroup_SetMatrix /* merge_units */




int cParticleSystem_GetEffectID(char* lib, int id);
#if 0 /* merge_units */
Obj5F60* cParticle_ctor(void* p, int id, M4* m, float rate);
#endif /* merge_units */
int cParticle_ctor(int, int, char*, float); /* merge_units */
namespace mu_func_00235F60 { extern "C" Obj5F60* cParticle_ctor(void* p, int id, M4* m, float rate); } /* merge_units */
#define cParticle_ctor mu_func_00235F60::cParticle_ctor /* merge_units */

#if 0 /* merge_units */
void cParticle_dtor(Obj5F60* o, int a);
#endif /* merge_units */
namespace mu_func_00235F60 { extern "C" void cParticle_dtor(Obj5F60* o, int a); } /* merge_units */
#define cParticle_dtor mu_func_00235F60::cParticle_dtor /* merge_units */



#if 0 /* merge_units */
void cParticle_NextFrame(Obj5F60* o, float dt, M4* m, V* vel);
#endif /* merge_units */
int cParticle_NextFrame(Obj5F60* o, float dt, M4* m, V* vel); /* merge_units */

void cParticle_SetScale(Obj5F60* o, float r);
void cHumanParticleGroup_NextFrame(Self5F60* self, float dt);
}

static inline float Max5F60(float a, float b) { float r = 0.0f; asm { max.s r, a, b } return r; }

extern "C" void cHumanParticleGroup_NextFrame(Self5F60* self, float dt)
{
    int i;
    float total = 0.0f;
    float acc = total;
    for (i = 0; i < self->x84; i++) {
        V vel;
        M4 m;
        Def5F60* def = &self->x78[i];
        Ent5F60* e = self->x7C[i];
        cHumanParticleGroup_SetMatrix(self, i, &m);
        if (!e->obj) {
            Obj5F60* p;
            {
                AllocGuard g;
                p = (Obj5F60*)cMemMan_Allocate(0, 0x70, D_004A6E38, REGION_KSEL(0x1E6, 0x1e9));
            }
            if (p) p = cParticle_ctor(p, cParticleSystem_GetEffectID(gParticleSystem, def->id), &m, def->rate);
            e->obj = p;
            { const V* s = &m.t; e->pos = *s; }
        }
        if (e->obj) {
            Sub5F60* s = self->x74;
            float k;
            if ((s->x3204 >> 5) & 1 || s->b346D) k = 0.2f;
            else if (s->f108() == 3) k = def->k;
            else k = 3.0f * -def->k;
            e->life = e->life - k * dt;
            if (e->life < 0.0f) {
                Obj5F60* o = e->obj;
                {
                    AllocGuard g;
                    cParticle_dtor(o, -1);
                    cMemMan_Deallocate(0, o, D_004A6E38, REGION_KSEL(0x1F9, 0x1fc));
                }
                e->obj = 0;
            } else if (e->life < 0.2f) {
                Obj5F60* o = e->obj; o->b6A = 1;
            } else if (!(e->life <= 1.0f)) {
                e->life = 1.0f;
            }
        }
        if (def->vel) {
            vel = e->pos - m.t;
        } else {
            vel.x = vel.y = vel.z = 0.0f;
        }
        if (e->obj) {
            cParticle_NextFrame(e->obj, dt, &m, &vel);
            cParticle_SetScale(e->obj, def->scaleRate ? e->life * def->rate : def->rate);
            e->obj->f5C = Max5F60(def->minv, e->life);
            acc += e->life * def->rate;
        }
        total += def->rate;
        e->pos = m.t;
    }
    self->x80 = total ? acc / total : 0.0f;
}
#undef cMemMan_Allocate /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
#undef cHumanParticleGroup_SetMatrix /* merge_units */
#undef cParticle_ctor /* merge_units */
#undef cParticle_dtor /* merge_units */
static inline void merge_flush_func_00235F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00235F60 */

/* merge_units: begin func_00236380 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V4 {
    float x, y, z, w;
    V4& operator=(const V4& o) { V4* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(&o) : "memory"); return *this; }
};
struct M4_00236380 { V4 r[3]; V4 t; };
struct Ent236380 { void* obj; char p4[0xC]; V4 pos; };
struct Sub236380 { char p0[0x38]; int x38; };
struct Self236380 {
    char p0[0x74];
    Sub236380* x74;
    char p78[4];
    Ent236380** x7C;
    char p80[4];
    int x84;
};
extern "C" {
#if 0 /* merge_units */
void cParticle_Render(void* obj, int a, M4_00236380* m);
#endif /* merge_units */
namespace mu_func_00236380 { extern "C" void cParticle_Render(void* obj, int a, M4_00236380* m); } /* merge_units */
#define cParticle_Render mu_func_00236380::cParticle_Render /* merge_units */


void cHumanParticleGroup_Render(Self236380* self);
}
static inline void UM(void* m) { void* p = m; int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }
extern "C" void cHumanParticleGroup_Render(Self236380* self) {
    int i;
    for (i = 0; i < self->x84; i++) {
        if (self->x7C[i]->obj) {
            M4_00236380 m;
            UM(&m);
            m.t = self->x7C[i]->pos;
            { Sub236380* s = self->x74; cParticle_Render(self->x7C[i]->obj, s->x38, &m); }
        }
    }
}
#undef cParticle_Render /* merge_units */
static inline void merge_flush_func_00236380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00236380 */

/* merge_units: begin func_00236450 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#pragma opt_common_subs off

struct V_6450 { __int128 q; V_6450() {} V_6450(const V_6450& o) { V_6450* pd = this; const V_6450* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } } };
struct M_6450 { V_6450 r[4]; };
struct E_6450 { int pad0; unsigned char b4; char pad5[3]; int i8; char padC[0x10]; };
struct S_6450 { char pad[0x74]; void* actor; E_6450* ents; };

extern "C" {
extern signed char cHuman_boneIdLookupTable[];
void* cSKM_GOBJ_GetSkeleton_void(void* h);
V_6450 cSkeleton_GetBoneToWorldTranslation(void* skel, int node);
}

static inline void Add_6450(V_6450* a, V_6450* b) {
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(a)
    }
}
static inline void Unit_6450(M_6450* m) {
    int t;
    asm {
        sqc2 vf0, 0x30(m)
        qmfc2.ni t, vf0
        pcpyud t, t, zero
        sq t, 0x10(m)
        pexcw t, t
        sq t, 0x20(m)
        pcpyud t, t, zero
        sq t, 0(m)
    }
}

extern "C" void cHumanParticleGroup_SetMatrix(S_6450* s, int i, M_6450* out)
{
    E_6450* e = &s->ents[i];
    unsigned char b = e->b4;
    V_6450 p = cSkeleton_GetBoneToWorldTranslation(cSKM_GOBJ_GetSkeleton_void(s->actor), cHuman_boneIdLookupTable[b]);
    int k = e->i8;
    if (k != 0x15) {
        unsigned char c = k;
        V_6450 q = cSkeleton_GetBoneToWorldTranslation(cSKM_GOBJ_GetSkeleton_void(s->actor), cHuman_boneIdLookupTable[c]);
        Add_6450(&p, &q);
        {
            int tt; V_6450* d; V_6450* src; float h;
            asm { paddub tt, zero, zero } /* retail dead paddub */
            d = &p; src = &p; h = 0.5f;
            asm { .set noreorder; lqc2 vf1, 0x0(src); mfc1 tt, h; qmtc2.ni tt, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(d); .set reorder }
        }
    }
    Unit_6450(out);
    { V_6450* pd = &out->r[3]; V_6450* ps = &p; asm volatile { lq ps, 0(ps); sq ps, 0(pd) } }
}
static inline void merge_flush_func_00236450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00236450 */

/* merge_units: begin func_00236580 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */




#pragma cplusplus on
extern "C" {
extern char D_004DBD80[];

}
struct E_00236580 { void* a; };
struct S_00236580 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(int a);
    char pad4[0x28]; unsigned char b2C; unsigned char b2D; unsigned char b2E; char pad2f[0x7C - 0x2F]; E_00236580** arr; int pad80; int n;
};
static inline void Free_00236580(void* p, int line) { AllocGuard g; cMemMan_Deallocate(0, p, D_004A6E38, line); }
extern "C" S_00236580* cHumanParticleGroup_dtor(S_00236580* self, short flag)
{
    if (self) {
        int i;
        *(char**)self = D_004DBD80;
        for (i = 0; i < self->n; i++) {
            E_00236580* e = self->arr[i];
            AllocGuard g;
            if (e) {
                if (e->a) { void* q = e->a; AllocGuard g2; cParticle_dtor(q, -1); cMemMan_Deallocate(0, q, "specFxDefs.hh", 0x10A); }
            }
            cMemMan_Deallocate(0, e, D_004A6E38, REGION_KSEL(0x1A8, 0x1ab));
        }
        Free_00236580(self->arr, REGION_KSEL(0x1AA, 0x1ad));
        if (self) {
            bool ok;
            *(char**)self = cPARTICLE_GOBJ_vtable;
            ok = self->b2D && self->b2C && !self->b2E;
            if (ok) self->v22(1);
            cGOBJ_dtor(self, 0);
        }
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00236580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00236580 */

/* merge_units: begin func_00236810 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */



                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */



                                  
#if 0 /* merge_units */
int nGobjManager_GetNextId(char *, int);
#endif /* merge_units */


                           
#if 0 /* merge_units */
char * cMemMan_Allocate(int, int, char *, int);
#endif /* merge_units */


                    
int cGOBJ_ctor(char * , char *, int, int *);                
#if 0 /* merge_units */
extern char D_004A6E38;
#endif /* merge_units */
extern char D_004A6E38 []; /* merge_units */
#define D_004A6E38 (*(char*)&D_004A6E38) /* merge_units */




#if 0 /* merge_units */
extern char D_004DBD80;
#endif /* merge_units */
extern char D_004DBD80 []; /* merge_units */
#define D_004DBD80 (*(char*)&D_004DBD80) /* merge_units */




#if 0 /* merge_units */
extern char cPARTICLE_GOBJ_vtable;
#endif /* merge_units */
extern char cPARTICLE_GOBJ_vtable []; /* merge_units */
#define cPARTICLE_GOBJ_vtable (*(char*)&cPARTICLE_GOBJ_vtable) /* merge_units */




extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;

typedef struct PS0_00236810 { int f0; char p4[43]; signed char f2F; char p30[48]; int f60; int f64; short f68; char p6A[6]; int f70; int f74; int f78; int f7C; int f80; int f84; } PS0_00236810;
char * cHumanParticleGroup_ctor(PS0_00236810 *arg0, int arg1, int arg2, int arg3, float farg0) { extern int Alloc_Lock(int); extern int EnableIntc(int); extern int nGobjManager_GetNextId(char *, int); extern char * cMemMan_Allocate(int, int, char *, int); /* merge_units */
    int sp9C;
    int sp98;
    int var_s0;
    char * temp_s5;
    char * temp_s6;
    int var_s5;

    nGobjManager_GetNextId(&sp9C, 0xE7);
    sp98 = 0;
    cGOBJ_ctor(arg0, &sp9C, 4, &sp98);
    arg0->f0 = (int)(&cPARTICLE_GOBJ_vtable);
    arg0->f60 = -1;
    arg0->f64 = 0;
    arg0->f68 = 0;
    arg0->f70 = 0x3F800000;
    arg0->f2F = 1;
    arg0->f0 = (int)(&D_004DBD80);
    if (cTimerDisable_m_bEnable != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s5 = cMemMan_Allocate(0, arg3 * 4, &D_004A6E38, REGION_KSEL(0x194, 0x197));
    if (cTimerDisable_m_bEnable != 0) {
        EnableIntc(9);
    }
    var_s0 = 0;
    g_ProfileLockDepth -= 1;
    arg0->f7C = (int)(temp_s5);
    for (var_s0 = 0; var_s0 < arg3; var_s0++) {
            if (cTimerDisable_m_bEnable != 0) {
                Alloc_Lock(9);
            }
            g_ProfileLockDepth += 1;
            temp_s6 = cMemMan_Allocate(0, 0x20, &D_004A6E38, REGION_KSEL(0x197, 0x19a));
            if (cTimerDisable_m_bEnable != 0) {
                EnableIntc(9);
            }
            g_ProfileLockDepth -= 1;
            if (temp_s6 != NULL) {
                F_(temp_s6, 0x0, int) = 0;
                F_(temp_s6, 0x4, float) = farg0;
            }
            ((char **)arg0->f7C)[var_s0] = temp_s6;
    }
    arg0->f78 = arg2;
    arg0->f84 = arg3;
    arg0->f74 = arg1;
    arg0->f80 = 0x3C23D70A;
    return arg0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004A6E38 /* merge_units */
#undef D_004DBD80 /* merge_units */
#undef cPARTICLE_GOBJ_vtable /* merge_units */
static inline void merge_flush_func_00236810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00236810 */

/* merge_units: begin func_00236A20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "q4r.h"

inline void* operator new(unsigned int, void* p) { return p; }

struct cMatrix {
    Vec4 r[4];
};
struct tInit {
    unsigned char light;
    cMatrix* mat;
    int partFx0;
};
struct cWeaponFx {
    char pad[0x14];
    void* vt;
};
struct cParticleFx {
    signed char flag;
    unsigned char active;
    char pad2[2];
    void* vt;
    int effectDefId;
    int particle;
    cMatrix mat;
};
struct tRGB {
    float r, g, b;
    tRGB(float r_, float g_, float b_) { float t = r_; r = t; g = t; b = b_; }
};
struct tRGBA { float r, g, b, a; };

extern "C" {
extern char D_004DBAE0[];
extern char cPointLight_vtable[];
extern char cSpecFx_vtable[];
extern char cParticleFx_vtable[];
extern signed char D_0048AD80;
extern char gLightMan[];
void cSfxBundle_ctor(cWeaponFx* self);
cParticleFx* cSpecFx_opNew(int size);
struct cPointLight* cLightMan_AddLight(void*, int);
tRGBA* tRGBA_ctor_tRGBR_float(tRGBA*, const tRGB*, float);
void cLightSrc_ctor_eLightSrcTypes_tRGBAR_cVectorR_uint(struct cPointLight*, int, tRGBA*, Vec4*, int);
void LightEffect_SetInner(struct cPointLight*, float);
void LightEffect_SetOuter(struct cPointLight*, float);
void cSfxScheduler_AddItem(cWeaponFx* self, void* obj, float x, float y);
}

struct cPointLight {
    int pad0;
    void* vt;
    cPointLight(Vec4* pos, const tRGB& col)
    {
        tRGBA v;
        cLightSrc_ctor_eLightSrcTypes_tRGBAR_cVectorR_uint(this, 4, tRGBA_ctor_tRGBR_float(&v, &col, 0.0f), pos, 3);
        vt = cPointLight_vtable;
        LightEffect_SetInner(this, 0.0f);
        LightEffect_SetOuter(this, 10.0f);
    }
};

#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" cWeaponFx* cWeaponFx_ctor(cWeaponFx* self0, tInit* init0)
{
    cWeaponFx* self = self0;
    tInit* init = init0;
    cPointLight* lightSrc;
    cParticleFx* particleFx0;

    cSfxBundle_ctor(self0);
    self->vt = D_004DBAE0;
    lightSrc = 0;
    particleFx0 = 0;
    if (init->light) {
        lightSrc = new (cLightMan_AddLight(gLightMan, 4)) cPointLight(&init->mat->r[3], tRGB(1.0f, 1.0f, 0.7f));
    }
    if (init->partFx0 > 0) {
        cParticleFx* o = cSpecFx_opNew(0x50);
        if (o != 0) {
            cMatrix* src = init->mat;
            cMatrix* dst;
            __int128 qa;
            __int128 qb;
            o->vt = cSpecFx_vtable;
            o->flag = D_0048AD80;
            o->active = 0;
            o->vt = cParticleFx_vtable;
            o->effectDefId = init->partFx0;
            o->particle = 0;
            dst = &o->mat;
            /* retail two-register quad matrix copy idiom */
            Q4COPY_N(dst, src, qa, qb);
        }
        particleFx0 = o;
    }
    if (lightSrc) {
        cSfxScheduler_AddItem(self, lightSrc, 0.0f, 0.1f);
    }
    if (particleFx0) {
        { float z = 0.0f; cSfxScheduler_AddItem(self, particleFx0, z, z); }
    }
    return self;
}
static inline void merge_flush_func_00236A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00236A20 */

/* merge_units: begin func_00236BE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
static inline void Q16b(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V4b {
    float x, y, z, w;
    V4b() {}
    V4b(const V4b& o) { const V4b* ss = &o; V4b* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(ss) : "memory"); }
    V4b& operator=(const V4b& o) { V4b* d = this; const V4b* ss = &o; Q16b(d, ss); return *this; }
} __attribute__((aligned(16)));
struct V4p : V4b {
    V4p(const V4b& o) { V4b* d = this; Q16b(d, &o); }
};
struct M4b { V4b r[4]; };
struct Obj_236BE0 {
    char pad[0xC];
    void* node;
    M4b m;
};
extern "C" V4b* cParticle_GetBBox(void* node);
extern "C" int XLib_TestBBox_cVectorR_cVectorR(void* obj, V4b* a, V4b* b);
#if 0 /* merge_units */
extern "C" void cParticle_Render(void* node, int arg, M4b* m);
#endif /* merge_units */
namespace mu_func_00236BE0 { extern "C" void cParticle_Render(void* node, int arg, M4b* m); } /* merge_units */
#define cParticle_Render mu_func_00236BE0::cParticle_Render /* merge_units */

extern "C" char gXLib[];
static inline void My_236BE0(V4b* a, M4b* b) {
    asm {
        lqc2 vf8, 0x0(a)
        lqc2 vf4, 0x0(b)
        lqc2 vf5, 0x10(b)
        lqc2 vf6, 0x20(b)
        lqc2 vf7, 0x30(b)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(a)
    }
}
static inline void Mx_236BE0(V4b* a, Obj_236BE0* s) { My_236BE0(a, &s->m); }
static inline V4b Xf_236BE0(Obj_236BE0* s, V4p v) {
    V4b* a = &v;
    Mx_236BE0(a, s);
    return *a;
}

extern "C" void cParticleFx_SfxRender(Obj_236BE0* self);
void cParticleFx_SfxRender(Obj_236BE0* self) {
    void* n = self->node;
    if (n) {
        V4b* v = cParticle_GetBBox(n);
        V4b p0 = Xf_236BE0(self, v[0]);
        V4b p1 = Xf_236BE0(self, v[1]);
        cParticle_Render(self->node, XLib_TestBBox_cVectorR_cVectorR(gXLib, &p0, &p1), &self->m);
    }
}
#undef cParticle_Render /* merge_units */
static inline void merge_flush_func_00236BE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00236BE0 */

/* merge_units: begin func_00236CD0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Per-frame update of an emitter-driven effect.
 */

#include "SpecFxDefs_types.h"

#if 0 /* merge_units */
extern int cParticle_NextFrame(SpecEmitter* emitter, float* pos, int c, float dt);
#endif /* merge_units */


/* Updates the emitter at the effect position; marks the effect done once the
 * emitter is no longer active. */
void cParticleFx_SfxUpdate(SpecEmitterFx* fx, float dt) { extern int cParticle_NextFrame(SpecEmitter* emitter, float* pos, int c, float dt); /* merge_units */
    if (fx->emitter != 0) {
        cParticle_NextFrame(fx->emitter, fx->pos, 0, dt);
        if (fx->emitter->active == 0) {
            fx->done = 1;
        }
    }
}
static inline void merge_flush_func_00236CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00236CD0 */

/* merge_units: begin func_00236D20 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */


#pragma cplusplus on
typedef struct E4Own { char pad[0xC]; void* buf; } E4Own;
extern "C" {
void cParticle_dtor(void* p, int n);
}
extern "C" void cParticleFx_SfxStop(E4Own* o)
{
    void* p = o->buf;
    if (p) {
        {
            AllocGuard g;
            cParticle_dtor(p, -1);
            cMemMan_Deallocate(0, p, D_004A6E38, REGION_KSEL(0x12C, 0x12f));
        }
        o->buf = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00236D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00236D20 */

/* merge_units: begin func_00236DE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


extern "C" {
int cMemMan_Allocate(...);                        
int cParticle_ctor(int, int, char*, float);             
#if 0 /* merge_units */
extern char D_004A6E38;
#endif /* merge_units */
#define D_004A6E38 (*(char*)&D_004A6E38) /* merge_units */

}
extern "C" void cParticleFx_SfxStart(char * arg0) {
    int var_s1;

    {
        AllocGuard g;
    var_s1 = cMemMan_Allocate(0, 0x70, &D_004A6E38, REGION_KSEL(0x125, 0x128));
    }
    if (var_s1 != 0) {
        var_s1 = cParticle_ctor(var_s1, F_(arg0, 0x8, int), arg0 + 0x10, 1.0f);
    }
    F_(arg0, 0xC, int) = var_s1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004A6E38 /* merge_units */
static inline void merge_flush_func_00236DE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00236DE0 */

/* merge_units: begin func_00236EA0 */
#pragma push /* merge_units */
#pragma cplusplus on
class Obj00236EA0 {
public:
    int id;
    virtual void s0();
    virtual void s1();
    virtual void release();
};
struct Raw00236EA0 { int id; void* vt; };
#if 0 /* merge_units */
extern "C" char cParticleFx_vtable[];
#endif /* merge_units */
#define cParticleFx_vtable (*(char (*)[])&cParticleFx_vtable) /* merge_units */


#if 0 /* merge_units */
extern "C" char cSpecFx_vtable[];
#endif /* merge_units */
#define cSpecFx_vtable (*(char (*)[])&cSpecFx_vtable) /* merge_units */


extern "C" void cSpecFx_opDelete(void* p);
extern "C" Obj00236EA0* cParticleFx_dtor(Obj00236EA0* self, short deleteFlag)
{
    if (self) {
        Raw00236EA0* r = (Raw00236EA0*)self;
        r->vt = cParticleFx_vtable;
        self->release();
        if (self)
            r->vt = cSpecFx_vtable;
        if (deleteFlag > 0)
            cSpecFx_opDelete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cParticleFx_vtable /* merge_units */
#undef cSpecFx_vtable /* merge_units */
static inline void merge_flush_func_00236EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00236EA0 */

/* merge_units: begin func_00236F20 */
#pragma push /* merge_units */
typedef struct D2_FxFlag { unsigned char flag; char pad[7]; } D2_FxFlag;
typedef struct D2_FxEntry { int a; int b; } D2_FxEntry;
extern D2_FxFlag D_004F7A54[];
#if 0 /* merge_units */
extern D2_FxEntry nSfxLoader_effects[];
#endif /* merge_units */
extern char nSfxLoader_effects []; /* merge_units */
#define nSfxLoader_effects (*(D2_FxEntry (*)[])&nSfxLoader_effects) /* merge_units */

static inline D2_FxEntry* d2_get(int id) {
    if ((unsigned int)id < 41) return &nSfxLoader_effects[id];
    return 0;
}
D2_FxEntry* nSfxLoader_GetHandle(signed char id) {
    if (!D_004F7A54[id].flag) return 0;
    return d2_get(id);
}
/* merge_units: generate this block's code under its own pragmas */
#undef nSfxLoader_effects /* merge_units */
static inline void merge_flush_func_00236F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00236F20 */

/* merge_units: begin func_00236F80 */
#pragma push /* merge_units */
typedef struct E236F { int obj; unsigned char flag; char pad[3]; } E236F;
typedef struct G236F { char pad[0xD0]; E236F e[15]; } G236F;
#if 0 /* merge_units */
extern G236F nSfxLoader_effects;
#endif /* merge_units */
#define nSfxLoader_effects (*(G236F*)&nSfxLoader_effects) /* merge_units */




extern int g_TextureMgr;
extern void cTexMan_RemoveTexture(int a, int b, int c);
void nSfxLoader_UnloadEffects(void)
{
    int i;
    for (i = 0; i < 15; i++) {
        if (nSfxLoader_effects.e[i].flag) {
            cTexMan_RemoveTexture(g_TextureMgr, nSfxLoader_effects.e[i].obj, 1);
            nSfxLoader_effects.e[i].flag = 0;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef nSfxLoader_effects /* merge_units */
static inline void merge_flush_func_00236F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00236F80 */
