/*
 * SFOGame/Source/scene: 10 files, 0013ED60-0013F090
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0013ED60 */
#pragma push /* merge_units */
#include "types.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
V4* cVector_Rotate_cMatrixR(V4* a, V4* b) {
    asm {
        lqc2 vf8, 0x0(a)
        lqc2 vf4, 0x0(b)
        lqc2 vf5, 0x10(b)
        lqc2 vf6, 0x20(b)
        vmulax.xyz ACC, vf4, vf8x
        vmadday.xyz ACC, vf5, vf8y
        vmaddz.xyz vf8, vf6, vf8z
        sqc2 vf8, 0x0(a)
    }
    return a;
}
static inline void merge_flush_func_0013ED60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013ED60 */

/* merge_units: begin func_0013ED90 */
#pragma push /* merge_units */
V4* cVector_NegateXYZ(V4* a) {
    asm {
        lqc2 vf1, 0x0(a)
        vsub.xyz vf1, vf0, vf1
        sqc2 vf1, 0x0(a)
    }
    return a;
}
static inline void merge_flush_func_0013ED90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013ED90 */

/* merge_units: begin func_0013EDB0 */
#pragma push /* merge_units */
int cMatrix_IsZeroTranslation(float* m) { return m[12] == 0.0f && m[13] == 0.0f && m[14] == 0.0f; }
static inline void merge_flush_func_0013EDB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013EDB0 */

/* merge_units: begin func_0013EE20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose00_types.h"

extern int nActivation_GetFirstTerrainPieceOnGobjList(void);

/* Transpose the upper 3x3 of a 4x4 matrix in place. */
Mtx44* cMatrix_InvertRot(Mtx44* m) {
    float m01;
    float m10;
    float m02;
    float m20;
    float m12;
    float m21;

    m01 = m->m[0][1];
    m10 = m->m[1][0];
    m->m[0][1] = m10;
    m->m[1][0] = m01;
    m02 = m->m[0][2];
    m20 = m->m[2][0];
    m->m[0][2] = m20;
    m->m[2][0] = m02;
    m12 = m->m[1][2];
    m21 = m->m[2][1];
    m->m[1][2] = m21;
    m->m[2][1] = m12;
    return m;
}

int cGOBJ_GetBBox(void) {
    return 0;
}

/* Init: owner, a value from nActivation_GetFirstTerrainPieceOnGobjList and a set flag. */
Unk0013EE70* cScene_ctor(Unk0013EE70* self, int owner) {
    int value;

    self->owner = owner;
    value = nActivation_GetFirstTerrainPieceOnGobjList();
    self->value = value;
    self->valid = 1;
    return self;
}
static inline void merge_flush_func_0013EE20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013EE20 */

/* merge_units: begin func_0013EEB0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#pragma push
#pragma optimization_level 3
int CompareVUMs(char * arg0, char * arg1) {
    unsigned int b = F_(arg1, 0x68, int);
    unsigned int a = F_(arg0, 0x68, int);
    if (a < b) return -1; asm { .set reorder } /* barrier: keeps retail label padding */ return b < a;
}
#pragma pop
static inline void merge_flush_func_0013EEB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013EEB0 */

/* merge_units: begin func_0013EEE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
struct DbObj { VPAD16(a) VPAD4(b) virtual void Draw(); char pad[0x38]; float depth; };
typedef struct DbWorld { int count; DbObj* items[1]; } DbWorld;
typedef struct DbMap { int a, b, c, d; } DbMap;
typedef struct DbPair { float f; DbObj* o; } DbPair;
typedef struct DbIt { char* p; } DbIt;
extern "C" {
extern void std_tree_pair_float_value_compare_ctor(DbMap* m, void* cmp, void* alloc);
#if 0 /* merge_units */
extern void std_pair_float_cGOBJPtr_ctor(DbPair* p, float* f, DbObj** o);
#endif /* merge_units */
FloatIntPair* std_pair_float_cGOBJPtr_ctor(FloatIntPair* p, float* f, int* i); /* merge_units */
#define std_pair_float_cGOBJPtr_ctor(a0, a1, a2) ((void)std_pair_float_cGOBJPtr_ctor((FloatIntPair *)(a0), (a1), (int *)(a2))) /* merge_units */

extern void std_tree_pair_float_value_compare_insert_multi(DbIt* out, DbMap* m, DbPair* kv);
#if 0 /* merge_units */
extern void cAssocMultiArray_float_cGOBJPtr_Begin(DbIt* out, DbMap* m);
#endif /* merge_units */
void cAssocMultiArray_float_cGOBJPtr_Begin(Iter* out, Tree* t); /* merge_units */
#define cAssocMultiArray_float_cGOBJPtr_Begin(a0, a1) (cAssocMultiArray_float_cGOBJPtr_Begin((Iter *)(a0), (Tree *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void cAssocMultiArray_float_cGOBJPtr_End(DbIt* out, DbMap* m);
#endif /* merge_units */
void cAssocMultiArray_float_cGOBJPtr_End(Iter* out, Tree* t); /* merge_units */
#define cAssocMultiArray_float_cGOBJPtr_End(a0, a1) (cAssocMultiArray_float_cGOBJPtr_End((Iter *)(a0), (Tree *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern int cAssocMultiArray_float_cGOBJPtr_Iterator_opNe(DbIt* a, DbIt* b);
#endif /* merge_units */
int cAssocMultiArray_float_cGOBJPtr_Iterator_opNe(Iter* a, Iter* b); /* merge_units */
#define cAssocMultiArray_float_cGOBJPtr_Iterator_opNe(a0, a1) (cAssocMultiArray_float_cGOBJPtr_Iterator_opNe((Iter *)(a0), (Iter *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern DbObj** cAssocMultiArray_float_cGOBJPtr_Iterator_opMul(DbIt* it);
#endif /* merge_units */
char* cAssocMultiArray_float_cGOBJPtr_Iterator_opMul(Iter16* it); /* merge_units */
#define cAssocMultiArray_float_cGOBJPtr_Iterator_opMul(a0) ((DbObj * *)cAssocMultiArray_float_cGOBJPtr_Iterator_opMul((Iter16 *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void cAssocMultiArray_float_cGOBJPtr_Iterator_opInc(DbIt* it);
#endif /* merge_units */
Iter* cAssocMultiArray_float_cGOBJPtr_Iterator_opInc(Iter* it); /* merge_units */
#define cAssocMultiArray_float_cGOBJPtr_Iterator_opInc(a0) ((void)cAssocMultiArray_float_cGOBJPtr_Iterator_opInc((Iter *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void cAssocMultiArray_float_cGOBJPtr_dtor(DbMap* m, short del);
#endif /* merge_units */
struct TB5C0; /* merge_units */
TB5C0* cAssocMultiArray_float_cGOBJPtr_dtor(TB5C0* t, short del); /* merge_units */
#define cAssocMultiArray_float_cGOBJPtr_dtor(a0, a1) ((void)cAssocMultiArray_float_cGOBJPtr_dtor((TB5C0 *)(a0), (a1))) /* merge_units */

}

extern "C" void BatchDraw(DbWorld* w, int sorted)
{
    if (!sorted) {
        DbObj** p;
        for (p = w->items; p != w->items + w->count; p++)
            (*p)->Draw();
    } else {
        DbMap m;
        DbPair kv;
        DbPair tmp;
        DbIt res;
        char cmp[4];
        char alloc[4];
        float f;
        DbObj* o;
        DbIt it;
        DbIt e;
        DbObj** p;
        std_tree_pair_float_value_compare_ctor(&m, cmp, alloc);
        for (p = w->items; p != w->items + w->count; p++) {
            DbObj* q = *p;
            float d = q->depth;
            o = q;
            f = d;
            std_pair_float_cGOBJPtr_ctor(&tmp, &f, &o);
            kv.f = tmp.f;
            kv.o = tmp.o;
            std_tree_pair_float_value_compare_insert_multi(&res, &m, &kv);
        }
        cAssocMultiArray_float_cGOBJPtr_Begin(&it, &m);
        cAssocMultiArray_float_cGOBJPtr_End(&e, &m);
        while (cAssocMultiArray_float_cGOBJPtr_Iterator_opNe(&it, &e)) {
            DbObj* d = *cAssocMultiArray_float_cGOBJPtr_Iterator_opMul(&it);
            d->Draw();
            cAssocMultiArray_float_cGOBJPtr_Iterator_opInc(&it);
            cAssocMultiArray_float_cGOBJPtr_End(&e, &m);
        }
        cAssocMultiArray_float_cGOBJPtr_dtor(&m, -1);
    }
}
#undef std_pair_float_cGOBJPtr_ctor /* merge_units */
#undef cAssocMultiArray_float_cGOBJPtr_Begin /* merge_units */
#undef cAssocMultiArray_float_cGOBJPtr_End /* merge_units */
#undef cAssocMultiArray_float_cGOBJPtr_Iterator_opNe /* merge_units */
#undef cAssocMultiArray_float_cGOBJPtr_Iterator_opMul /* merge_units */
#undef cAssocMultiArray_float_cGOBJPtr_Iterator_opInc /* merge_units */
#undef cAssocMultiArray_float_cGOBJPtr_dtor /* merge_units */
static inline void merge_flush_func_0013EEE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013EEE0 */

/* merge_units: begin func_0013F090 */
#pragma push /* merge_units */
typedef struct TB5C0 { int m0; void* m4; } TB5C0;
#if 0 /* merge_units */
extern void std_tree_pair_float_value_compare_destroy(TB5C0* t, void* n);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TENode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_float_value_compare_destroy(void* t, struct TENode* x); /* merge_units */
#define std_tree_pair_float_value_compare_destroy(a0, a1) (std_tree_pair_float_value_compare_destroy((void *)(a0), (void *)(a1))) /* merge_units */


extern void operator_delete(void* p);
TB5C0* cAssocMultiArray_float_cGOBJPtr_dtor(TB5C0* t, short del)
{
    if (t) {
        if (t) {
            if (t) {
                if (t->m4)
                    std_tree_pair_float_value_compare_destroy(t, t->m4);
            }
        }
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
#undef std_tree_pair_float_value_compare_destroy /* merge_units */
static inline void merge_flush_func_0013F090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013F090 */

/* merge_units: begin func_0013F100 */
#pragma push /* merge_units */
extern void std_red_black_tree_1_increment(Iter* it);

int cAssocMultiArray_float_cGOBJPtr_Iterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

void cAssocMultiArray_float_cGOBJPtr_End(Iter* out, Tree* t) {
    out->p = &t->header;
}

/* ++it on a tree iterator. */
Iter* cAssocMultiArray_float_cGOBJPtr_Iterator_opInc(Iter* it) {
    std_red_black_tree_1_increment(it);
    return it;
}

/* Value part of the current tree node (+0x10). */
char* cAssocMultiArray_float_cGOBJPtr_Iterator_opMul(Iter16* it) {
    return it->p + 16;
}

void cAssocMultiArray_float_cGOBJPtr_Begin(Iter* out, Tree* t) {
    out->p = t->leftmost;
}

/* Build a (float, int) pair from pointers. */
FloatIntPair* std_pair_float_cGOBJPtr_ctor(FloatIntPair* p, float* f, int* i) {
    p->f = *f;
    p->i = *i;
    return p;
}
static inline void merge_flush_func_0013F100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013F100 */

/* merge_units: begin func_0013F1A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
class R_F1A0 {
public:
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual int IsLocal();
};
struct Ren_F1A0 { unsigned int f0; char pad4[0x20]; unsigned int f24; };
struct Obj_F1A0 { char pad[0x49]; unsigned char kind; char pad4a[0xE]; R_F1A0* recv; char pad5c[0xC]; Ren_F1A0* ren; };
struct List_F1A0 { int n; Obj_F1A0* items[1]; };
extern "C" {
extern char D_00543790[];
extern unsigned char g_IsMultiplayer;
void cShadowMan_AddReceiver(void* mgr, Obj_F1A0* o, int flag);
void cShadowMan_AddCaster(void* mgr, Obj_F1A0* o, int mode);
}
extern "C" void ProcessShadows(List_F1A0* list)
{
    Obj_F1A0** p;
    for (p = list->items; p != list->items + list->n; p++) {
        Obj_F1A0* o = *p;
        if (o->kind == 1) {
            Ren_F1A0* r = o->ren;
            if (r->f24 & 0x60) { unsigned char v = r->f0 != 0; if (v)
                cShadowMan_AddReceiver(D_00543790, o, 0); }
        } else if (o->kind == 2) {
            Obj_F1A0* c = o;
            unsigned char local = 0;
            R_F1A0* rc = c->recv;
            if (rc && rc->IsLocal())
                local = 1;
            if (g_IsMultiplayer) {
                if (local)
                    cShadowMan_AddCaster(D_00543790, c, 2);
            } else if (local) {
                cShadowMan_AddCaster(D_00543790, c, 2);
            } else {
                cShadowMan_AddCaster(D_00543790, c, 1);
            }
        }
    }
}
static inline void merge_flush_func_0013F1A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013F1A0 */

/* merge_units: begin weapon_13F310 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase3.h"

extern "C" { char D_0049B030[] = "allocator.hh"; }
DEFINE_TREE_ERASE3(std_tree_pair_float_value_compare_destroy, 0xC, std_tree_pair_float_value_compare_alloc, std_tree_pair_float_value_compare_node_alloc, cAllocator_pair_float_destroy, cAllocator_node_deallocate_nodeP_uint, opDelete_nodeP_int_bool_charP_etc, D_0049B030, 0x64)
static inline void merge_flush_weapon_13F310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end weapon_13F310 */
