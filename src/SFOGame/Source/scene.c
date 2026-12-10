/*
 * SFOGame/Source/scene: 34 files, 0013D770-0013D8A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin game_13D770 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on

struct E3ZItem { int key; };
struct E3ZNode { int unk0; E3ZNode* next; E3ZItem* data; };
struct E3ZList { int unk0; E3ZNode sentinel; };
struct E3ZPtr { E3ZNode* n; };
struct E3ZIt {
    E3ZPtr p;
    E3ZItem* operator*() const { return p.n->data; }
    E3ZIt& operator++() { p.n = p.n->next; return *this; }
};

#if 0 /* merge_units */
extern "C" E3ZIt* std_list_deleter_voidPtr_end_void_2(E3ZIt* out, E3ZList* l);
#endif /* merge_units */
extern "C" void* std_list_deleter_voidPtr_end_void_2(Iter* out, Tree* t); /* merge_units */
namespace mu_game_13D770 { extern "C" E3ZIt* std_list_deleter_voidPtr_end_void_2(E3ZIt* out, E3ZList* l); } /* merge_units */
#define std_list_deleter_voidPtr_end_void_2 mu_game_13D770::std_list_deleter_voidPtr_end_void_2 /* merge_units */


#if 0 /* merge_units */
extern "C" E3ZIt* std_list_cScenePtr_generic_iterator_1_ctor(E3ZIt* out, E3ZNode* n);
#endif /* merge_units */
extern "C" Iter* std_list_cScenePtr_generic_iterator_1_ctor(Iter* out, int* node); /* merge_units */
namespace mu_game_13D770 { extern "C" E3ZIt* std_list_cScenePtr_generic_iterator_1_ctor(E3ZIt* out, E3ZNode* n); } /* merge_units */
#define std_list_cScenePtr_generic_iterator_1_ctor mu_game_13D770::std_list_cScenePtr_generic_iterator_1_ctor /* merge_units */


#if 0 /* merge_units */
extern "C" E3ZIt* std_list_cScenePtr_begin(E3ZIt* out, E3ZList* l);
#endif /* merge_units */
struct Handle; /* merge_units */
struct HSrc; /* merge_units */
extern "C" void* std_list_cScenePtr_begin(Handle* out, HSrc* s); /* merge_units */
namespace mu_game_13D770 { extern "C" E3ZIt* std_list_cScenePtr_begin(E3ZIt* out, E3ZList* l); } /* merge_units */
#define std_list_cScenePtr_begin mu_game_13D770::std_list_cScenePtr_begin /* merge_units */


#if 0 /* merge_units */
extern "C" E3ZIt* cConstLListIterator_cScenePtr_ctor(E3ZIt* out, E3ZIt* src);
#endif /* merge_units */
extern "C" Word* cConstLListIterator_cScenePtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_game_13D770 { extern "C" E3ZIt* cConstLListIterator_cScenePtr_ctor(E3ZIt* out, E3ZIt* src); } /* merge_units */
#define cConstLListIterator_cScenePtr_ctor mu_game_13D770::cConstLListIterator_cScenePtr_ctor /* merge_units */



/* Finds the list entry whose key matches. */
extern "C" E3ZItem* cSceneManager_GetSceneBelongingTo(E3ZList* l, int key) {
    E3ZIt it;
    E3ZIt c;
    E3ZIt e;
    E3ZIt a;
    E3ZIt b;
    E3ZNode* end;
    std_list_deleter_voidPtr_end_void_2(&a, l);
    std_list_cScenePtr_generic_iterator_1_ctor(&e, a.p.n);
    end = e.p.n;
    std_list_cScenePtr_begin(&b, l);
    cConstLListIterator_cScenePtr_ctor(&c, &b);
    for (it = c; it.p.n != end; ++it) {
        E3ZItem* d = *it;
        if (d->key == key) {
            return d;
        }
    }
    return 0;
}
#undef std_list_deleter_voidPtr_end_void_2 /* merge_units */
#undef std_list_cScenePtr_generic_iterator_1_ctor /* merge_units */
#undef std_list_cScenePtr_begin /* merge_units */
#undef cConstLListIterator_cScenePtr_ctor /* merge_units */
static inline void merge_flush_game_13D770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end game_13D770 */

/* merge_units: begin func_0013D830 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Word* cConstLListIterator_cScenePtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_0013D830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013D830 */

/* merge_units: begin func_0013D840 */
#pragma push /* merge_units */
typedef struct Handle { int value; } Handle;
typedef struct HSrc { int unk0; int unk4; int value; } HSrc;

/* Writes a handle holding the source's field at +8 to *out. */
void* std_list_cScenePtr_begin(Handle* out, HSrc* s)
{
    Handle tmp;
    Handle h;
    tmp.value = s->value;
    h = tmp;
    out->value = h.value;
}
static inline void merge_flush_func_0013D840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013D840 */

/* merge_units: begin func_0013D870 */
#pragma push /* merge_units */
#include "loose00_types.h"

/* Iterator from a node pointer (passed through the stack). */
Iter* std_list_cScenePtr_generic_iterator_1_ctor(Iter* out, int* node) {
    int* volatile tmp = node; /* stored to the stack and reloaded */

    out->p = tmp;
    return out;
}

void* std_list_deleter_voidPtr_end_void_2(Iter* out, Tree* t) {
    out->p = &t->header;
}
static inline void merge_flush_func_0013D870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013D870 */

/* merge_units: begin game_13D8A0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Nd_D8A0 { struct Nd_D8A0* prev; struct Nd_D8A0* next; int obj; } Nd_D8A0;
struct It_D8A0 { Nd_D8A0* n; It_D8A0() {} void operator=(const It_D8A0& o) { const float* s = (const float*)&o; float* d = (float*)this; *d = *s; } };
extern "C" {
#if 0 /* merge_units */
void std_list_deleter_voidPtr_begin_void(It_D8A0*, int);
#endif /* merge_units */
void std_list_deleter_voidPtr_begin_void(void*, int); /* merge_units */
namespace mu_game_13D8A0 { extern "C" void std_list_deleter_voidPtr_begin_void(It_D8A0*, int); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_game_13D8A0::std_list_deleter_voidPtr_begin_void /* merge_units */




#if 0 /* merge_units */
void std_list_deleter_voidPtr_end_void(It_D8A0*, int);
#endif /* merge_units */
void std_list_deleter_voidPtr_end_void(void*, int); /* merge_units */
namespace mu_game_13D8A0 { extern "C" void std_list_deleter_voidPtr_end_void(It_D8A0*, int); } /* merge_units */
#define std_list_deleter_voidPtr_end_void mu_game_13D8A0::std_list_deleter_voidPtr_end_void /* merge_units */




#if 0 /* merge_units */
void std_list_cScenePtr_generic_iterator_ctor(It_D8A0*, It_D8A0*);
#endif /* merge_units */
Word* std_list_cScenePtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_game_13D8A0 { extern "C" void std_list_cScenePtr_generic_iterator_ctor(It_D8A0*, It_D8A0*); } /* merge_units */
#define std_list_cScenePtr_generic_iterator_ctor mu_game_13D8A0::std_list_cScenePtr_generic_iterator_ctor /* merge_units */




#if 0 /* merge_units */
int cScene_UpdateActivation(int);
#endif /* merge_units */
struct cScene; /* merge_units */
void cScene_UpdateActivation(cScene* self); /* merge_units */
namespace mu_game_13D8A0 { extern "C" int cScene_UpdateActivation(int); } /* merge_units */
#define cScene_UpdateActivation mu_game_13D8A0::cScene_UpdateActivation /* merge_units */



}
/* run cScene_UpdateActivation over every entry of the list (begin/end iterators) */
#pragma push
#pragma opt_propagation off
extern "C" void cSceneManager_UpdateActivation(int l)
{
    It_D8A0 it;
    It_D8A0 tmp;
    It_D8A0 b;
    It_D8A0 e;
    It_D8A0 t1;
    It_D8A0 t2;
    Nd_D8A0* n;
    std_list_deleter_voidPtr_begin_void(&t1, l);
    std_list_cScenePtr_generic_iterator_ctor(&b, &t1);
    n = b.n;
    std_list_deleter_voidPtr_end_void(&t2, l);
    std_list_cScenePtr_generic_iterator_ctor(&e, &t2);
    tmp.n = n;
    n = e.n;
    it = tmp;
    /* the iterator lives in memory: every access reloads it (volatile view) */
#define IT (((volatile It_D8A0*)&it)->n)
    while (IT != n) {
        cScene_UpdateActivation(IT->obj);
        IT = IT->next;
    }
#undef IT
}
#pragma pop
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_deleter_voidPtr_end_void /* merge_units */
#undef std_list_cScenePtr_generic_iterator_ctor /* merge_units */
#undef cScene_UpdateActivation /* merge_units */
static inline void merge_flush_game_13D8A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end game_13D8A0 */

/* merge_units: begin func_0013D940 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Word* std_list_cScenePtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_0013D940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013D940 */

/* merge_units: begin func_0013D950 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Nd_D950 { struct Nd_D950* prev; struct Nd_D950* next; int obj; } Nd_D950;
struct It_D950 { Nd_D950* n; It_D950() {} void operator=(const It_D950& o) { const float* s = (const float*)&o; float* d = (float*)this; *d = *s; } };
extern "C" {
#if 0 /* merge_units */
void std_list_deleter_voidPtr_begin_void(It_D950*, int);
#endif /* merge_units */
namespace mu_func_0013D950 { extern "C" void std_list_deleter_voidPtr_begin_void(It_D950*, int); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_func_0013D950::std_list_deleter_voidPtr_begin_void /* merge_units */




#if 0 /* merge_units */
void std_list_deleter_voidPtr_end_void(It_D950*, int);
#endif /* merge_units */
namespace mu_func_0013D950 { extern "C" void std_list_deleter_voidPtr_end_void(It_D950*, int); } /* merge_units */
#define std_list_deleter_voidPtr_end_void mu_func_0013D950::std_list_deleter_voidPtr_end_void /* merge_units */




#if 0 /* merge_units */
void std_list_cScenePtr_generic_iterator_ctor(It_D950*, It_D950*);
#endif /* merge_units */
namespace mu_func_0013D950 { extern "C" void std_list_cScenePtr_generic_iterator_ctor(It_D950*, It_D950*); } /* merge_units */
#define std_list_cScenePtr_generic_iterator_ctor mu_func_0013D950::std_list_cScenePtr_generic_iterator_ctor /* merge_units */





#if 0 /* merge_units */
int cScene_Render(int);
#endif /* merge_units */
int cScene_Render(void* self); /* merge_units */
namespace mu_func_0013D950 { extern "C" int cScene_Render(int); } /* merge_units */
#define cScene_Render mu_func_0013D950::cScene_Render /* merge_units */


}
/* run cScene_Render over every entry of the list (begin/end iterators) */
#pragma push
#pragma opt_propagation off
extern "C" void cSceneManager_Render(int l)
{
    It_D950 it;
    It_D950 tmp;
    It_D950 b;
    It_D950 e;
    It_D950 t1;
    It_D950 t2;
    Nd_D950* n;
    std_list_deleter_voidPtr_begin_void(&t1, l);
    std_list_cScenePtr_generic_iterator_ctor(&b, &t1);
    n = b.n;
    std_list_deleter_voidPtr_end_void(&t2, l);
    std_list_cScenePtr_generic_iterator_ctor(&e, &t2);
    tmp.n = n;
    n = e.n;
    it = tmp;
    /* the iterator lives in memory: every access reloads it (volatile view) */
#define IT (((volatile It_D950*)&it)->n)
    while (IT != n) {
        cScene_Render(IT->obj);
        IT = IT->next;
    }
#undef IT
}
#pragma pop
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_deleter_voidPtr_end_void /* merge_units */
#undef std_list_cScenePtr_generic_iterator_ctor /* merge_units */
#undef cScene_Render /* merge_units */
static inline void merge_flush_func_0013D950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013D950 */

/* merge_units: begin func_0013D9F0 */
#pragma push /* merge_units */
typedef struct ScalarCollection { char b[0xC]; } ScalarCollection;
extern signed char D_004EA100;
extern int D_004EA108;
extern ScalarCollection D_004EA118;
extern void std_list_deleter_voidPtr_ctor_void(ScalarCollection* c);
#if 0 /* merge_units */
extern void cSceneManager_dtor(void);
#endif /* merge_units */
void* cSceneManager_dtor(void* self, short deleteFlag); /* merge_units */



extern void __register_global_object(void* obj, void* dtor, void* link);

/* Returns the lazily constructed static collection at D_004EA118. */
ScalarCollection* GetSceneManager(void)
{ extern void cSceneManager_dtor(void); /* merge_units */
    if (D_004EA100 == 0) {
        std_list_deleter_voidPtr_ctor_void(&D_004EA118);
        __register_global_object(&D_004EA118, cSceneManager_dtor, &D_004EA108);
        D_004EA100 = 1;
    }
    return &D_004EA118;
}
static inline void merge_flush_func_0013D9F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013D9F0 */

/* merge_units: begin func_0013DA50 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "obj_list_dtor.h"

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cScenePtr_dtor)
static inline void merge_flush_func_0013DA50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013DA50 */

/* merge_units: begin func_0013DAD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cSceneManager_dtor, std_list_cScenePtr_dtor)
static inline void merge_flush_func_0013DAD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013DAD0 */

/* merge_units: begin func_0013DB30 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
/* cScene::UpdateActivation: when the key object leaves its terrain sector (or a full refresh is
   forced), switch to the best sector and deactivate the objects of the old activation set that
   are not in the new one, then activate the new set's objects that were not already active. */
struct cVector { float x, y, z, w; cVector() {} cVector(const cVector& o); } __attribute__((aligned(16)));
struct cBox { cVector lo; cVector hi; };
struct GObj { char pad00[0x2D]; unsigned char active; };
struct GVec { int count; int cap; GObj** data; };
union GIter {
    GObj** p;
    bool operator==(const GIter& o) const { GObj** b = o.p; GObj** a = p; return a == b; }
    bool operator!=(const GIter& o) const { return !(*this == o); }
    GObj*& operator*() const { return *p; }
    GIter& operator++() { p++; return *this; }
};
struct cTerrain { VPAD32(a) virtual cBox* GetBBox(); char pad4[0x1F4 - 4]; GVec activation; };
struct cKeyObj { VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) virtual cVector GetPosition(); char pad4[0x4C]; void* xform; };
struct cScene { cKeyObj* key; unsigned char forceUpdate; char pad5[3]; cTerrain* keyTerrain; };
extern "C" {
void* nGobjManager_GetGOBJList(void);
#if 0 /* merge_units */
cTerrain* nActivation_FindBestSectorInActivation(const cVector& pos, cTerrain* cur);
#endif /* merge_units */
int nActivation_FindBestSectorInActivation(void* position, int cachedRegion); /* merge_units */
namespace mu_func_0013DB30 { extern "C" cTerrain* nActivation_FindBestSectorInActivation(const cVector& pos, cTerrain* cur); } /* merge_units */
#define nActivation_FindBestSectorInActivation mu_func_0013DB30::nActivation_FindBestSectorInActivation /* merge_units */


cTerrain* nActivation_GetClosestTerrainPiece(const cVector& pos);
GVec* cTerrain_GetActivationSortedByDist(cTerrain* t, void* xform);
#if 0 /* merge_units */
GIter std_vector_cGOBJPtr_begin(GVec* v);
#endif /* merge_units */
void std_vector_cGOBJPtr_begin(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_0013DB30 { extern "C" GIter std_vector_cGOBJPtr_begin(GVec* v); } /* merge_units */
#define std_vector_cGOBJPtr_begin mu_func_0013DB30::std_vector_cGOBJPtr_begin /* merge_units */


#if 0 /* merge_units */
GIter std_vector_cGOBJPtr_end(GVec* v);
#endif /* merge_units */
void std_vector_cGOBJPtr_end(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_0013DB30 { extern "C" GIter std_vector_cGOBJPtr_end(GVec* v); } /* merge_units */
#define std_vector_cGOBJPtr_end mu_func_0013DB30::std_vector_cGOBJPtr_end /* merge_units */


#if 0 /* merge_units */
GIter cArray_cGOBJPtr_ConstIterator_ctor_wrapiteratorR(const GIter& s);
#endif /* merge_units */
Iter* cArray_cGOBJPtr_ConstIterator_ctor_wrapiteratorR(Iter* d, Iter* s); /* merge_units */
namespace mu_func_0013DB30 { extern "C" GIter cArray_cGOBJPtr_ConstIterator_ctor_wrapiteratorR(const GIter& s); } /* merge_units */
#define cArray_cGOBJPtr_ConstIterator_ctor_wrapiteratorR mu_func_0013DB30::cArray_cGOBJPtr_ConstIterator_ctor_wrapiteratorR /* merge_units */


void* GetGOBJActivationMan(void);
#if 0 /* merge_units */
void cGOBJActivationMan_Deactivate(void* m, GObj* g, int mode);
#endif /* merge_units */
void cGOBJActivationMan_Deactivate(void*, void*, int); /* merge_units */
namespace mu_func_0013DB30 { extern "C" void cGOBJActivationMan_Deactivate(void* m, GObj* g, int mode); } /* merge_units */
#define cGOBJActivationMan_Deactivate mu_func_0013DB30::cGOBJActivationMan_Deactivate /* merge_units */


void cGOBJActivationMan_Activate(void* m, GObj* g, int mode);
void cScene_UpdateActivation(cScene* self);
}
/* VU0 box containment test with branch-likely exits: no C equivalent */
static inline int InBox(const cVector* p, cBox* b) {
    cVector* lo = &b->lo;
    cVector* hi = &b->hi;
    int r;
    asm volatile {
        .set noreorder
        lqc2 vf2, 0(p)
        lqc2 vf1, 0(lo)
        vsub.xyz vf3, vf2, vf1
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni r, vi17
        andi r, r, 0xE0
        bnel r, zero, done
        addi r, zero, 0
        lqc2 vf1, 0(hi)
        vsub.xyz vf3, vf1, vf2
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni r, vi17
        andi r, r, 0xE0
        bnel r, zero, done
        addi r, zero, 0
        addi r, zero, 1
    done:
        .set reorder
    }
    return r;
}
static inline GIter Begin(GVec* v) { return cArray_cGOBJPtr_ConstIterator_ctor_wrapiteratorR(std_vector_cGOBJPtr_begin(v)); }
static inline GIter End(GVec* v) { return cArray_cGOBJPtr_ConstIterator_ctor_wrapiteratorR(std_vector_cGOBJPtr_end(v)); }

void cScene_UpdateActivation(cScene* self)
{
    const cVector& keyPos = self->key->GetPosition();
    if (!self->forceUpdate) {
        if ((unsigned char)InBox(&keyPos, self->keyTerrain->GetBBox()))
            return;
    }
    nGobjManager_GetGOBJList();
    {
        cTerrain* newKeyTerrainPiece = nActivation_FindBestSectorInActivation(keyPos, self->keyTerrain);
        if (!newKeyTerrainPiece) {
            newKeyTerrainPiece = nActivation_GetClosestTerrainPiece(keyPos);
            if (!newKeyTerrainPiece) {
                self->forceUpdate = 1;
                return;
            }
        }
        if (self->forceUpdate || self->keyTerrain != newKeyTerrainPiece) {
            cTerrain* old = self->keyTerrain;
            self->keyTerrain = newKeyTerrainPiece;
            {
                GVec& oldActivation = old->activation;
                GVec& newActivation = *cTerrain_GetActivationSortedByDist(self->keyTerrain, self->key->xform);
                GIter deactivate;
                GIter activate;
                for (deactivate = Begin(&oldActivation); deactivate != End(&oldActivation); ++deactivate) {
                    unsigned char deactivateFlag = 1;
                    if (!self->forceUpdate) {
                        for (activate = Begin(&newActivation); activate != End(&newActivation); ++activate) {
                            if (*activate == *deactivate) {
                                deactivateFlag = 0;
                                break;
                            }
                        }
                    }
                    if (deactivateFlag && *deactivate && (*deactivate)->active) {
                        if (self->forceUpdate)
                            cGOBJActivationMan_Deactivate(GetGOBJActivationMan(), *deactivate, 1);
                        else
                            cGOBJActivationMan_Deactivate(GetGOBJActivationMan(), *deactivate, 0);
                    }
                }
                for (activate = Begin(&newActivation); activate != End(&newActivation); ++activate) {
                    unsigned char activateFlag = 1;
                    if (!self->forceUpdate) {
                        for (deactivate = Begin(&oldActivation); deactivate != End(&oldActivation); ++deactivate) {
                            if (*deactivate == *activate) {
                                activateFlag = 0;
                                break;
                            }
                        }
                    }
                    if (activateFlag && *activate && !(*activate)->active) {
                        if (self->forceUpdate)
                            cGOBJActivationMan_Activate(GetGOBJActivationMan(), *activate, 1);
                        else
                            cGOBJActivationMan_Activate(GetGOBJActivationMan(), *activate, 0);
                    }
                }
            }
        }
    }
    self->forceUpdate = 0;
}
#undef nActivation_FindBestSectorInActivation /* merge_units */
#undef std_vector_cGOBJPtr_begin /* merge_units */
#undef std_vector_cGOBJPtr_end /* merge_units */
#undef cArray_cGOBJPtr_ConstIterator_ctor_wrapiteratorR /* merge_units */
#undef cGOBJActivationMan_Deactivate /* merge_units */
static inline void merge_flush_func_0013DB30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013DB30 */

/* merge_units: begin func_0013DF80 */
#pragma push /* merge_units */
void std_vector_cGOBJPtr_end(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

Iter* cArray_cGOBJPtr_ConstIterator_ctor_wrapiteratorR(Iter* d, Iter* s) {
    d->p = s->p;
    return d;
}

void std_vector_cGOBJPtr_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}

void* cTerrain_GetBBox(char* self) {
    return self + 560;
}
static inline void merge_flush_func_0013DF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013DF80 */

/* merge_units: begin func_0013DFD0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cPlane_dtor)
static inline void merge_flush_func_0013DFD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013DFD0 */

/* merge_units: begin func_0013E020 */
#pragma push /* merge_units */
#pragma cplusplus on
struct P_0013E020 { char pad[0xE8]; unsigned char bE8; };
struct A_0013E020 { char pad[0x3310]; P_0013E020* p; };
extern "C" void* cHuman_GetFloorPoly(A_0013E020* a)
{
    bool ok = false;
    P_0013E020* p = a->p;
    if (p && p->bE8) ok = true;
    return ok ? (char*)p + 0x100 : 0;
}
static inline void merge_flush_func_0013E020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013E020 */

/* merge_units: begin func_0013E060 */
#pragma push /* merge_units */
int cGOBJ_GetFloorPlane(void) {
    return 0;
}
static inline void merge_flush_func_0013E060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013E060 */

/* merge_units: begin func_0013E070 */
#pragma push /* merge_units */
#pragma cplusplus on
struct A_E070 { char pad[0x2C]; unsigned char b2C; unsigned char b2D; unsigned char b2E; };
struct It_E070 { A_E070** p; };
struct Vec_E070;
extern "C" {
#if 0 /* merge_units */
Vec_E070* cObjList_cGOBJPtr_GetList(void* arr);
#endif /* merge_units */
void* cObjList_cGOBJPtr_GetList(void*); /* merge_units */
namespace mu_func_0013E070 { extern "C" Vec_E070* cObjList_cGOBJPtr_GetList(void* arr); } /* merge_units */
#define cObjList_cGOBJPtr_GetList mu_func_0013E070::cObjList_cGOBJPtr_GetList /* merge_units */




#if 0 /* merge_units */
void cArray_cGOBJPtr_Begin(It_E070* out, Vec_E070* v);
#endif /* merge_units */
void cArray_cGOBJPtr_Begin(void*, void*); /* merge_units */
namespace mu_func_0013E070 { extern "C" void cArray_cGOBJPtr_Begin(It_E070* out, Vec_E070* v); } /* merge_units */
#define cArray_cGOBJPtr_Begin mu_func_0013E070::cArray_cGOBJPtr_Begin /* merge_units */




#if 0 /* merge_units */
void cArray_cGOBJPtr_End(It_E070* out, Vec_E070* v);
#endif /* merge_units */
void cArray_cGOBJPtr_End(void*, void*); /* merge_units */
namespace mu_func_0013E070 { extern "C" void cArray_cGOBJPtr_End(It_E070* out, Vec_E070* v); } /* merge_units */
#define cArray_cGOBJPtr_End mu_func_0013E070::cArray_cGOBJPtr_End /* merge_units */




#if 0 /* merge_units */
void cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(It_E070* out, It_E070* in);
#endif /* merge_units */
void cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(void*, void*); /* merge_units */
namespace mu_func_0013E070 { extern "C" void cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(It_E070* out, It_E070* in); } /* merge_units */
#define cArray_cGOBJPtr_ConstIterator_ctor_IteratorR mu_func_0013E070::cArray_cGOBJPtr_ConstIterator_ctor_IteratorR /* merge_units */


#if 0 /* merge_units */
void cGOBJActivationMan_Deactivate(void* mgr, A_E070* a, int f);
#endif /* merge_units */
namespace mu_func_0013E070 { extern "C" void cGOBJActivationMan_Deactivate(void* mgr, A_E070* a, int f); } /* merge_units */
#define cGOBJActivationMan_Deactivate mu_func_0013E070::cGOBJActivationMan_Deactivate /* merge_units */


}
static inline int Ne_E070(It_E070* a, It_E070* b) { return (a->p == b->p) ^ 1; }
extern "C" void cScene_DeactivateAll(void)
{
    It_E070 it;
    It_E070 end;
    It_E070 tb;
    It_E070 te;
    void* arr = nGobjManager_GetGOBJList();
    cArray_cGOBJPtr_Begin(&tb, cObjList_cGOBJPtr_GetList(arr));
    cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(&it, &tb);
    for (cArray_cGOBJPtr_End(&te, cObjList_cGOBJPtr_GetList(arr)), cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(&end, &te); Ne_E070(&it, &end); cArray_cGOBJPtr_End(&te, cObjList_cGOBJPtr_GetList(arr)), cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(&end, &te)) {
        A_E070* a = *it.p;
        if (a) {
            unsigned char ok = a->b2D != 0 && a->b2C != 0 && !(a->b2E != 0);
            if (ok)
                cGOBJActivationMan_Deactivate(GetGOBJActivationMan(), a, 1);
        }
        it.p++;
    }
}
#undef cObjList_cGOBJPtr_GetList /* merge_units */
#undef cArray_cGOBJPtr_Begin /* merge_units */
#undef cArray_cGOBJPtr_End /* merge_units */
#undef cArray_cGOBJPtr_ConstIterator_ctor_IteratorR /* merge_units */
#undef cGOBJActivationMan_Deactivate /* merge_units */
static inline void merge_flush_func_0013E070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013E070 */

/* merge_units: begin func_0013E1A0 */
#pragma push /* merge_units */
extern int nActivation_FindBestSectorInActivation(void* position, int cachedRegion);

/* Find the region containing position, starting from the cached region (+0x08). */
int cScene_FindBestSectorInActivation(RegionCache* self, void* position) {
    int cached;

    cached = self->region;
    return nActivation_FindBestSectorInActivation(position, cached);
}
static inline void merge_flush_func_0013E1A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013E1A0 */

/* merge_units: begin func_0013E1B0 */
#pragma push /* merge_units */
#pragma bool off
#pragma cplusplus on
#ifndef SCENE_VM_DEFINED
#define SCENE_VM_DEFINED
static inline void G1(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V { float x, y, z, w; V& operator=(const V& o) { void* xx = this; G1(this, &o); return *this; } } __attribute__((aligned(16)));
struct M { V r[4];
    M() {}
    const V& GetTrans() const { return r[3]; }
    M(const M& o) { void* d = this; __int128 qa, qb; __asm__ volatile("lq %1, 0x0(%2); lq %0, 0x10(%2); sq %1, 0x0(%3); lq %1, 0x20(%2); sq %0, 0x10(%3); lq %0, 0x30(%2); sq %1, 0x20(%3); sq %0, 0x30(%3)" : "=&r"(qb), "=&r"(qa) : "r"(&o), "r"(d) : "memory"); }
};
#endif
struct tRGBA { float r, g, b, a; };
struct tIRGBA { int r, g, b, a; };
struct tFogEnv { float min, max, fnear, ffar; tIRGBA color; tRGBA colorf; char pad[0x50]; };
struct cUserFrameEnv { char pad[0x14]; };
struct XLib {
    char pad0[0x150];
    tFogEnv fog;
    char pad1[0xA74 - 0x1D0];
    int viewNum;
    char pad2[0xA80 - 0xA78];
    M viewStack[16];
    char pad3[0xFA0 - 0xE80];
    V lookatVec;
    char pad4[0x1068 - 0xFB0];
    cUserFrameEnv userFrameEnvs[6];
};
struct cBox;
struct cXform;
struct cGOBJ_0013E1B0;
struct cVUM_GOBJ_0013E1B0;
#define VV4(a,b,c,d) virtual void a(); virtual void b(); virtual void c(); virtual void d();
#define VV16(p) VV4(p##0,p##1,p##2,p##3) VV4(p##4,p##5,p##6,p##7) VV4(p##8,p##9,p##a,p##b) VV4(p##c,p##d,p##e,p##f)
class cXform {
public:
    VV16(x0) VV4(y0,y1,y2,y3)
    virtual void Update();
    char pad[0xC]; M localToWorld; unsigned char needsUpdate;
    M* GetLocalToWorld() { if (needsUpdate) Update(); return &localToWorld; }
};
class cGOBJ_0013E1B0 {
public:
    VV16(a0) VV16(a1)
    virtual cBox* GetBBox();
    VV16(b0) VV16(b1) VV4(c0,c1,c2,c3) virtual void c4(); virtual void c5();
    virtual cVUM_GOBJ_0013E1B0* GetVUM();
    char pad[0x28];
    unsigned char mEnabled;
    unsigned char mActiveFlag;
    unsigned char mStreamingFlag;
    unsigned char mIsRenderable;
    int mMotionUpdatePriority;
    int mRefCount;
    unsigned int mDrawCode;
    float mSortKey;
    float mHitpoints;
    int mDarkness;
    unsigned char mWasXformCreated;
    signed char mClassID;
    int mSubclassId;
    cXform* mXform;
    void* mMovement;
    void* mController;
    cGOBJ_0013E1B0* m_AllAboard;
};struct tVUMHeader { int a; unsigned int flags; };
struct cVU1Model { char* memHead; tVUMHeader* vumFile; char pad[0x1C]; unsigned int ctxtFlags; };
struct cVUM_GOBJ_0013E1B0 : cGOBJ_0013E1B0 { cVUM_GOBJ_0013E1B0* mRefGobj; cVUM_GOBJ_0013E1B0* mRefGroupGobj; cVU1Model* mModel; };
struct cLight_GOBJ : cGOBJ_0013E1B0 { char pad2[8]; int type; };
struct cSKM_GOBJ : cGOBJ_0013E1B0 { char pad[0x2C4C - 0x60]; short h; };
struct cVisionFxMan { int mode; };
struct FC { unsigned int size; cGOBJ_0013E1B0* array[1024]; };
struct It { cGOBJ_0013E1B0** p; It& operator++() { p++; return *this; } };
struct cVector;

extern "C" {
void cBBoxMan_InitSingleVisibilityTest(void*);
void* cObjList_cGOBJPtr_GetList(void*);
#if 0 /* merge_units */
void cArray_cGOBJPtr_Begin(It*, void*);
#endif /* merge_units */
namespace mu_func_0013E1B0 { extern "C" void cArray_cGOBJPtr_Begin(It*, void*); } /* merge_units */
#define cArray_cGOBJPtr_Begin mu_func_0013E1B0::cArray_cGOBJPtr_Begin /* merge_units */




#if 0 /* merge_units */
void cArray_cGOBJPtr_End(It*, void*);
#endif /* merge_units */
namespace mu_func_0013E1B0 { extern "C" void cArray_cGOBJPtr_End(It*, void*); } /* merge_units */
#define cArray_cGOBJPtr_End mu_func_0013E1B0::cArray_cGOBJPtr_End /* merge_units */




#if 0 /* merge_units */
void cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(It*, It*);
#endif /* merge_units */
namespace mu_func_0013E1B0 { extern "C" void cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(It*, It*); } /* merge_units */
#define cArray_cGOBJPtr_ConstIterator_ctor_IteratorR mu_func_0013E1B0::cArray_cGOBJPtr_ConstIterator_ctor_IteratorR /* merge_units */




void cBBoxMan_SingleVisibilityTest(void*, cBox*, M*, unsigned int*, float*);
int cNIEventOBJ_GetPAR(cGOBJ_0013E1B0*);
M cMatrix_Copy_InvertRotTrans(const M*);
void cVisionFxMan_ActivateFx(cVisionFxMan*);
void cLightMan_BuildVisibleLightSubset(void*);
void cShadowMan_ClearCasters(void*);
void cShadowMan_ClearReceivers(void*);
#if 0 /* merge_units */
void ProcessShadows(FC*);
#endif /* merge_units */
struct List_F1A0; /* merge_units */
void ProcessShadows(List_F1A0* list); /* merge_units */
namespace mu_func_0013E1B0 { extern "C" void ProcessShadows(FC*); } /* merge_units */
#define ProcessShadows mu_func_0013E1B0::ProcessShadows /* merge_units */



void cShadowMan_ProcessShadows(void*);
void cDecalMan_PreRender(void*);
#if 0 /* merge_units */
void BatchDraw(FC*, int);
#endif /* merge_units */
struct DbWorld; /* merge_units */
void BatchDraw(DbWorld* w, int sorted); /* merge_units */
namespace mu_func_0013E1B0 { extern "C" void BatchDraw(FC*, int); } /* merge_units */
#define BatchDraw mu_func_0013E1B0::BatchDraw /* merge_units */



void qsort(void*, unsigned int, unsigned int, int (*)(const void*, const void*));
int CompareVUMs(const void*, const void*);
void cWaterFx_Render(void*);
void XLib_FrameBuffToUserEnv(XLib*, int);
void cDecalMan_Render(void*);
void nDynamicSfxList_Render(void);
void cVisionFxMan_DrawLightSfx(cVisionFxMan*, FC*);
void cVisionFxMan_DrawLightGlows(cVisionFxMan*, FC*, int);
void cUserFrameEnv_ReleaseVram(cUserFrameEnv*);
void cVisionFxMan_DrawLensFlares(cVisionFxMan*);
void cVisionFxMan_DeactivateFx(cVisionFxMan*);
void XLib_UpdateFogParms(XLib*);
void XLib_ClearZBuffer(XLib*);
extern XLib g_Video;
extern char g_LightMgr[];
extern cVisionFxMan* g_VisionFxMan;
extern void* D_004FFC34;
extern void* g_DecalMgr;
extern char D_00542DC0[];
extern char D_00543790[];
}

static inline It BeginIt(void* l) { It t; It r; cArray_cGOBJPtr_Begin(&t, cObjList_cGOBJPtr_GetList(l)); cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(&r, &t); return r; }
static inline It EndIt(void* l) { It t; It r; cArray_cGOBJPtr_End(&t, cObjList_cGOBJPtr_GetList(l)); cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(&r, &t); return r; }
#pragma bool on
static inline bool Eq(const It& a, const It& b) { cGOBJ_0013E1B0** q = b.p; return a.p == q; }
static inline bool Ne(const It& a, const It& b) { return !Eq(a, b); }
static inline void Add(FC& l, cGOBJ_0013E1B0* g) { if (l.size < 1024) { l.array[l.size] = g; l.size++; } }
static inline bool IsActive(cGOBJ_0013E1B0* g) { bool a = false; if (g->mActiveFlag && g->mEnabled) a = true; return a; }
static inline int IsStreaming(cGOBJ_0013E1B0* g) { return g->mStreamingFlag; }
static inline bool IsNotStreaming(cGOBJ_0013E1B0* g) { return !(bool)g->mStreamingFlag; }
static inline bool IsActiveAndLoaded(cGOBJ_0013E1B0* g) { bool r = false; if (IsActive(g) && IsNotStreaming(g)) r = true; return r; }
static inline unsigned char IsRenderable(cGOBJ_0013E1B0* g) { if (!IsActiveAndLoaded(g)) return false; return g->mIsRenderable; }
#pragma bool off
static inline unsigned char ClassOf(cGOBJ_0013E1B0* g) { return *(unsigned char*)&g->mClassID; }
static inline unsigned char ClassS(cGOBJ_0013E1B0* g) { return (unsigned char)g->mClassID; }
static inline int CI(cGOBJ_0013E1B0* g) { return g->mClassID & 0xFF; }
static inline int IsVUM(cGOBJ_0013E1B0* g) { return CI(g) == 1 || CI(g) == 15 || (CI(g) == 16 && g->GetVUM()); }
static inline cVUM_GOBJ_0013E1B0* GetVUM(cGOBJ_0013E1B0* g) {
    if (CI(g) == 1) return (cVUM_GOBJ_0013E1B0*)g;
    if (CI(g) == 16) return g->GetVUM();
    return ((cVUM_GOBJ_0013E1B0*)g)->mRefGroupGobj;
}
static inline int IsLoaded(cVU1Model* m) { return m->memHead ? 1 : 0; }
static inline void SetFogRange(XLib* x, float n, float f) { x->fog.fnear = n; x->fog.ffar = f; }
static inline int F2I(float f) { int r = 0; float t; asm { cvt.w.s t, f; mfc1 r, t } return r; }
static inline void SetFogColor(XLib* x, float r, float g, float b) {
    r *= 256.0f;
    g *= 256.0f;
    b *= 256.0f;
    x->fog.colorf.r = r;
    x->fog.colorf.g = g;
    x->fog.colorf.b = b;
    x->fog.colorf.a = 256.0f;
    x->fog.color.r = F2I(r);
    x->fog.color.g = F2I(g);
    x->fog.color.b = F2I(b);
    x->fog.color.a = 128;
}

extern "C" int cScene_Render(void* self)
{
    void* gobjList = nGobjManager_GetGOBJList();
    FC skyboxDrawList;
    FC opvumDrawList;
    FC skmDrawList;
    FC ftvumDrawList;
    FC stvumDrawList;
    FC dtvumDrawList;
    FC glowStatDrawList;
    FC glowDynoDrawList;
    FC fgroundDrawList;
    FC interfaceList;
    It gobjItr;
    cGOBJ_0013E1B0* gobj;
    cBox* box;
    cXform* xform;
    M* mat;
    unsigned int dcode;
    float zval;
    It end;
    It tb;
    It te;
    cBBoxMan_InitSingleVisibilityTest(D_00542DC0);
    skyboxDrawList.size = 0;
    opvumDrawList.size = 0;
    skmDrawList.size = 0;
    ftvumDrawList.size = 0;
    stvumDrawList.size = 0;
    dtvumDrawList.size = 0;
    glowStatDrawList.size = 0;
    glowDynoDrawList.size = 0;
    fgroundDrawList.size = 0;
    interfaceList.size = 0;
    cArray_cGOBJPtr_Begin(&tb, cObjList_cGOBJPtr_GetList(gobjList));
    cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(&gobjItr, &tb);
    goto test;
    loop: {
        cGOBJ_0013E1B0** pp = gobjItr.p;
        gobj = *pp;
        gobj->mDrawCode = 0x80;
        if (IsRenderable(gobj)) {
            gobj->mDrawCode = 2;
            box = gobj->GetBBox();
            if (box) {
                xform = gobj->mXform;
                mat = 0;
                if (xform) {
                    mat = xform->GetLocalToWorld();
                }
                cBBoxMan_SingleVisibilityTest(D_00542DC0, box, mat, &dcode, &zval);
                gobj->mDrawCode = dcode;
                gobj->mSortKey = zval;
            }
        }
        if (gobj->mDrawCode != 0x80) {
            if (ClassOf(gobj) == 15 && ((cLight_GOBJ*)gobj)->type == 4) {
                Add(glowDynoDrawList, gobj);
            } else if (ClassOf(gobj) == 15 && ((cLight_GOBJ*)gobj)->type == 6) {
                Add(glowStatDrawList, gobj);
            } else if (CI(gobj) == 1 || CI(gobj) == 15 || (CI(gobj) == 16 && gobj->GetVUM())) {
                cVUM_GOBJ_0013E1B0* vum = GetVUM(gobj);
                if (IsLoaded(vum->mModel)) {
                    if (vum->mModel->vumFile->flags & 8) {
                        Add(dtvumDrawList, gobj);
                    } else if (vum->mModel->ctxtFlags & 0x800000) {
                        Add(ftvumDrawList, gobj);
                    } else if (vum->mModel->ctxtFlags & 0x400000) {
                        Add(stvumDrawList, gobj);
                    } else {
                        Add(opvumDrawList, gobj);
                    }
                }
            } else {
                if (CI(gobj) == 13) {
                    Add(interfaceList, gobj);
                } else if (CI(gobj) == 2) {
                    cSKM_GOBJ* skm = (cSKM_GOBJ*)gobj;
                    int fg = skm->h != 0x80;
                    if (!fg) {
                        Add(skmDrawList, gobj);
                    } else {
                        Add(fgroundDrawList, gobj);
                    }
                } else if (CI(gobj) == 3) {
                    Add(opvumDrawList, gobj);
                } else if (CI(gobj) == 4 || (CI(gobj) == 16 && cNIEventOBJ_GetPAR(gobj))) {
                    Add(stvumDrawList, gobj);
                } else if (ClassOf(gobj) == 5) {
                    Add(skyboxDrawList, gobj);
                }
            }
        }
        gobjItr.p++;
    }
    test:
    cArray_cGOBJPtr_End(&te, cObjList_cGOBJPtr_GetList(gobjList));
    cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(&end, &te);
    if (Ne(gobjItr, end)) goto loop;
    {
        g_Video.lookatVec = cMatrix_Copy_InvertRotTrans(&g_Video.viewStack[g_Video.viewNum]).GetTrans();
    }
    cVisionFxMan_ActivateFx(g_VisionFxMan);
    cLightMan_BuildVisibleLightSubset(g_LightMgr);
    cShadowMan_ClearCasters(D_00543790);
    cShadowMan_ClearReceivers(D_00543790);
    ProcessShadows(&opvumDrawList);
    ProcessShadows(&skmDrawList);
    ProcessShadows(&stvumDrawList);
    ProcessShadows(&dtvumDrawList);
    ProcessShadows(&fgroundDrawList);
    cShadowMan_ProcessShadows(D_00543790);
    cDecalMan_PreRender(g_DecalMgr);
    BatchDraw(&skyboxDrawList, 0);
    if (opvumDrawList.size)
        qsort(opvumDrawList.array, opvumDrawList.size - 1, 4, CompareVUMs);
    BatchDraw(&opvumDrawList, 0);
    if (g_VisionFxMan->mode != 2)
        BatchDraw(&skmDrawList, 1);
    if (ftvumDrawList.size)
        qsort(ftvumDrawList.array, ftvumDrawList.size - 1, 4, CompareVUMs);
    BatchDraw(&ftvumDrawList, 0);
    XLib_FrameBuffToUserEnv(&g_Video, 0);
    BatchDraw(&dtvumDrawList, 0);
    BatchDraw(&stvumDrawList, 1);
    cWaterFx_Render(D_004FFC34);
    cDecalMan_Render(g_DecalMgr);
    nDynamicSfxList_Render();
    BatchDraw(&glowStatDrawList, 0);
    cVisionFxMan_DrawLightSfx(g_VisionFxMan, &glowStatDrawList);
    cVisionFxMan_DrawLightGlows(g_VisionFxMan, &glowDynoDrawList, 0);
    if (g_VisionFxMan->mode != 2)
        BatchDraw(&fgroundDrawList, 0);
    cUserFrameEnv_ReleaseVram(&g_Video.userFrameEnvs[0]);
    cUserFrameEnv_ReleaseVram(&g_Video.userFrameEnvs[1]);
    cUserFrameEnv_ReleaseVram(&g_Video.userFrameEnvs[2]);
    cUserFrameEnv_ReleaseVram(&g_Video.userFrameEnvs[3]);
    cUserFrameEnv_ReleaseVram(&g_Video.userFrameEnvs[4]);
    cUserFrameEnv_ReleaseVram(&g_Video.userFrameEnvs[5]);
    cVisionFxMan_DrawLensFlares(g_VisionFxMan);
    cVisionFxMan_DeactivateFx(g_VisionFxMan);
    if (g_VisionFxMan->mode == 2) {
        float kFogColScl = 1.0f / 255.0f;
        tRGBA resColF;
        float fnear;
        float ffar;
        const float thermalFogNear = 0.95f;
        resColF = g_Video.fog.colorf;
        resColF.a = 0.0f;
        resColF.r *= kFogColScl;
        resColF.g *= kFogColScl;
        resColF.b *= kFogColScl;
        fnear = g_Video.fog.fnear;
        ffar = g_Video.fog.ffar;
        SetFogRange(&g_Video, thermalFogNear * ffar, ffar);
        SetFogColor(&g_Video, 0.0f, 0.0f, 1.0f);
        XLib_UpdateFogParms(&g_Video);
        XLib_ClearZBuffer(&g_Video);
        BatchDraw(&skmDrawList, 1);
        BatchDraw(&fgroundDrawList, 0);
        SetFogRange(&g_Video, fnear, ffar);
        SetFogColor(&g_Video, resColF.r, resColF.g, resColF.b);
        XLib_UpdateFogParms(&g_Video);
    }
    cUserFrameEnv_ReleaseVram(&g_Video.userFrameEnvs[5]);
    BatchDraw(&interfaceList, 0);
}
#undef cArray_cGOBJPtr_Begin /* merge_units */
#undef cArray_cGOBJPtr_End /* merge_units */
#undef cArray_cGOBJPtr_ConstIterator_ctor_IteratorR /* merge_units */
#undef ProcessShadows /* merge_units */
#undef BatchDraw /* merge_units */
static inline void merge_flush_func_0013E1B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013E1B0 */

/* merge_units: begin func_0013ECA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#ifndef SCENE_VM_DEFINED

#endif
extern "C" {
void* cMatrix_InvertRot(void* m);
int cMatrix_IsZeroTranslation(void* m);
V* cMatrix_GetTranslation(M* m);
void cVector_ctor_cVectorR(V* d, V* s);
void* cVector_NegateXYZ(void* a);
void* cVector_Rotate_cMatrixR(void* a, void* b);
void cMatrix_SetTranslation(M* m, V* v);
}
extern "C" M cMatrix_Copy_InvertRotTrans(const M* s)
{
    M m = *s;
    M* pm = &m;
    V tmp;
    cMatrix_InvertRot(pm);
    if (!cMatrix_IsZeroTranslation(pm)) {
        cVector_ctor_cVectorR(&tmp, cMatrix_GetTranslation(pm));
        cVector_NegateXYZ(&tmp);
        cVector_Rotate_cMatrixR(&tmp, pm);
        cMatrix_SetTranslation(pm, &tmp);
    }
    return *pm;
}
static inline void merge_flush_func_0013ECA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013ECA0 */

/* merge_units: begin func_0013ED60 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
void* cVector_Rotate_cMatrixR(void* a, void* b) {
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
void* cVector_NegateXYZ(void* a) {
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
int cMatrix_IsZeroTranslation(void* mv) { float* m = (float*)mv; return m[12] == 0.0f && m[13] == 0.0f && m[14] == 0.0f; }
static inline void merge_flush_func_0013EDB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013EDB0 */

/* merge_units: begin func_0013EE20 */
#pragma push /* merge_units */
extern int nActivation_GetFirstTerrainPieceOnGobjList(void);

/* Transpose the upper 3x3 of a 4x4 matrix in place. */
void* cMatrix_InvertRot(void* mv) {
    Mtx44* m = (Mtx44*)mv;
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
int CompareVUMs(const void* arg0, const void* arg1) {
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
struct DbObj { VPAD16(a) VPAD4(b) virtual void Draw(); char pad[0x38]; float depth; };
typedef struct DbWorld { int count; DbObj* items[1]; } DbWorld;
typedef struct DbMap { int a, b, c, d; } DbMap;
typedef struct DbPair { float f; DbObj* o; } DbPair;
typedef struct DbIt { char* p; } DbIt;
extern "C" {
extern void* std_tree_pair_float_value_compare_ctor(void* m, unsigned char* cmp, void* alloc);
#if 0 /* merge_units */
extern void std_pair_float_cGOBJPtr_ctor(DbPair* p, float* f, DbObj** o);
#endif /* merge_units */
FloatIntPair* std_pair_float_cGOBJPtr_ctor(FloatIntPair* p, float* f, int* i); /* merge_units */
namespace mu_func_0013EEE0 { extern "C" void std_pair_float_cGOBJPtr_ctor(DbPair* p, float* f, DbObj** o); } /* merge_units */
#define std_pair_float_cGOBJPtr_ctor mu_func_0013EEE0::std_pair_float_cGOBJPtr_ctor /* merge_units */




#if 0 /* merge_units */
extern void std_tree_pair_float_value_compare_insert_multi(DbIt* out, DbMap* m, DbPair* kv);
#endif /* merge_units */
struct C3FtNode; /* merge_units */
struct C3FtTree; /* merge_units */
void std_tree_pair_float_value_compare_insert_multi(C3FtNode** out, C3FtTree* t, float* key); /* merge_units */
namespace mu_func_0013EEE0 { extern "C" void std_tree_pair_float_value_compare_insert_multi(DbIt* out, DbMap* m, DbPair* kv); } /* merge_units */
#define std_tree_pair_float_value_compare_insert_multi mu_func_0013EEE0::std_tree_pair_float_value_compare_insert_multi /* merge_units */



#if 0 /* merge_units */
extern void cAssocMultiArray_float_cGOBJPtr_Begin(DbIt* out, DbMap* m);
#endif /* merge_units */
void cAssocMultiArray_float_cGOBJPtr_Begin(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0013EEE0 { extern "C" void cAssocMultiArray_float_cGOBJPtr_Begin(DbIt* out, DbMap* m); } /* merge_units */
#define cAssocMultiArray_float_cGOBJPtr_Begin mu_func_0013EEE0::cAssocMultiArray_float_cGOBJPtr_Begin /* merge_units */




#if 0 /* merge_units */
extern void cAssocMultiArray_float_cGOBJPtr_End(DbIt* out, DbMap* m);
#endif /* merge_units */
void cAssocMultiArray_float_cGOBJPtr_End(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0013EEE0 { extern "C" void cAssocMultiArray_float_cGOBJPtr_End(DbIt* out, DbMap* m); } /* merge_units */
#define cAssocMultiArray_float_cGOBJPtr_End mu_func_0013EEE0::cAssocMultiArray_float_cGOBJPtr_End /* merge_units */




#if 0 /* merge_units */
extern int cAssocMultiArray_float_cGOBJPtr_Iterator_opNe(DbIt* a, DbIt* b);
#endif /* merge_units */
int cAssocMultiArray_float_cGOBJPtr_Iterator_opNe(Iter* a, Iter* b); /* merge_units */
namespace mu_func_0013EEE0 { extern "C" int cAssocMultiArray_float_cGOBJPtr_Iterator_opNe(DbIt* a, DbIt* b); } /* merge_units */
#define cAssocMultiArray_float_cGOBJPtr_Iterator_opNe mu_func_0013EEE0::cAssocMultiArray_float_cGOBJPtr_Iterator_opNe /* merge_units */




#if 0 /* merge_units */
extern DbObj** cAssocMultiArray_float_cGOBJPtr_Iterator_opMul(DbIt* it);
#endif /* merge_units */
char* cAssocMultiArray_float_cGOBJPtr_Iterator_opMul(Iter16* it); /* merge_units */
namespace mu_func_0013EEE0 { extern "C" DbObj** cAssocMultiArray_float_cGOBJPtr_Iterator_opMul(DbIt* it); } /* merge_units */
#define cAssocMultiArray_float_cGOBJPtr_Iterator_opMul mu_func_0013EEE0::cAssocMultiArray_float_cGOBJPtr_Iterator_opMul /* merge_units */




#if 0 /* merge_units */
extern void cAssocMultiArray_float_cGOBJPtr_Iterator_opInc(DbIt* it);
#endif /* merge_units */
Iter* cAssocMultiArray_float_cGOBJPtr_Iterator_opInc(Iter* it); /* merge_units */
namespace mu_func_0013EEE0 { extern "C" void cAssocMultiArray_float_cGOBJPtr_Iterator_opInc(DbIt* it); } /* merge_units */
#define cAssocMultiArray_float_cGOBJPtr_Iterator_opInc mu_func_0013EEE0::cAssocMultiArray_float_cGOBJPtr_Iterator_opInc /* merge_units */




#if 0 /* merge_units */
extern void cAssocMultiArray_float_cGOBJPtr_dtor(DbMap* m, short del);
#endif /* merge_units */
struct TB5C0; /* merge_units */
TB5C0* cAssocMultiArray_float_cGOBJPtr_dtor(TB5C0* t, short del); /* merge_units */
namespace mu_func_0013EEE0 { extern "C" void cAssocMultiArray_float_cGOBJPtr_dtor(DbMap* m, short del); } /* merge_units */
#define cAssocMultiArray_float_cGOBJPtr_dtor mu_func_0013EEE0::cAssocMultiArray_float_cGOBJPtr_dtor /* merge_units */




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
        std_tree_pair_float_value_compare_ctor(&m, (unsigned char*)cmp, alloc);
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
#undef std_tree_pair_float_value_compare_insert_multi /* merge_units */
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





extern void operator_delete(void* p);

TB5C0* cAssocMultiArray_float_cGOBJPtr_dtor(TB5C0* t, short del)
{ extern void std_tree_pair_float_value_compare_destroy(TB5C0* t, void* n); /* merge_units */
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

/* merge_units: begin func_0013F5F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

extern "C" void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);


/* Free an allocation under the allocator guard (TENode* as declared by tree_erase3.h). */
namespace mu_func_0013F5F0 { extern "C" /* merge_units */
void opDelete_nodeP_int_bool_charP_etc(TENode* allocation, int pool, int flags, char* file, int line)
{
    AllocGuard guard;
    cMemMan_Deallocate(pool, allocation, file, line);
}
} /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc mu_func_0013F5F0::opDelete_nodeP_int_bool_charP_etc /* merge_units */
#undef opDelete_nodeP_int_bool_charP_etc /* merge_units */
static inline void merge_flush_func_0013F5F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013F5F0 */

/* merge_units: begin func_0013F6A0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { extern char D_0049B030[]; void cMemMan_Deallocate(int pool, void* p, char* file, int line); }
namespace mu_func_0013F6A0 { extern "C" /* merge_units */
void cAllocator_node_deallocate_nodeP_uint(void* tree, TENode* node, int count)
{
    if (node) {
        AllocGuard guard;
        cMemMan_Deallocate(0, node, D_0049B030, 0x64);
    }
}
} /* merge_units */
#define cAllocator_node_deallocate_nodeP_uint mu_func_0013F6A0::cAllocator_node_deallocate_nodeP_uint /* merge_units */
#undef cAllocator_node_deallocate_nodeP_uint /* merge_units */
static inline void merge_flush_func_0013F6A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013F6A0 */

/* merge_units: begin func_0013F740 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0013F740 { extern "C" /* merge_units */
void* std_tree_pair_float_value_compare_node_alloc(void* self) {
    return (char*)self + 4;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_tree_pair_float_value_compare_node_alloc mu_func_0013F740::std_tree_pair_float_value_compare_node_alloc /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0013F740 { extern "C" /* merge_units */
void cAllocator_pair_float_destroy(void* a, void* v) {
}
} /* merge_units */
#pragma pop /* merge_units */
#define cAllocator_pair_float_destroy mu_func_0013F740::cAllocator_pair_float_destroy /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0013F740 { extern "C" /* merge_units */
void* std_tree_pair_float_value_compare_alloc(void* self) {
    return self;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_tree_pair_float_value_compare_alloc mu_func_0013F740::std_tree_pair_float_value_compare_alloc /* merge_units */
#undef std_tree_pair_float_value_compare_node_alloc /* merge_units */
#undef cAllocator_pair_float_destroy /* merge_units */
#undef std_tree_pair_float_value_compare_alloc /* merge_units */
static inline void merge_flush_func_0013F740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013F740 */

/* merge_units: begin func_0013F770 */
#pragma push /* merge_units */
/* float-keyed tree: find insert position, then insert via std_tree_pair_float_value_compare_insert_node_at */
typedef struct C3FtNode { struct C3FtNode* left; struct C3FtNode* right; int pad; float key; } C3FtNode;
typedef struct C3FtTree { int pad; C3FtNode* root; } C3FtTree;
extern C3FtNode* std_tree_pair_float_value_compare_insert_node_at(C3FtTree* t, C3FtNode* parent, unsigned char left, unsigned char leftmost, float* key);
void std_tree_pair_float_value_compare_insert_multi(C3FtNode** out, C3FtTree* t, float* key)
{
    C3FtNode* parent = (C3FtNode*)&t->root;
    C3FtNode* n = t->root;
    unsigned char left = 1;
    unsigned char leftmost = left;
    while (n != 0) {
        parent = n;
        if (*key < n->key) {
            n = n->left;
            left = 1;
        } else {
            n = n->right;
            left = 0;
            leftmost = 0;
        }
    }
    *out = std_tree_pair_float_value_compare_insert_node_at(t, parent, left, leftmost, key);
}
static inline void merge_flush_func_0013F770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013F770 */

/* merge_units: begin func_0013F800 */
#pragma push /* merge_units */
void* std_tree_pair_float_value_compare_ctor(void* mv, unsigned char* cmp, void* alloc) {
    Map* m = (Map*)mv;
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_0013F800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013F800 */
