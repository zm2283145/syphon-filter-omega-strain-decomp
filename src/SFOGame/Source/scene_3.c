/*
 * SFOGame/Source/scene: 7 files, 0013D8A0-0013DAD0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin game_13D8A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
typedef struct Nd_D8A0 { struct Nd_D8A0* prev; struct Nd_D8A0* next; int obj; } Nd_D8A0;
struct It_D8A0 { Nd_D8A0* n; It_D8A0() {} void operator=(const It_D8A0& o) { const float* s = (const float*)&o; float* d = (float*)this; *d = *s; } };
extern "C" {
#if 0 /* merge_units */
void std_list_deleter_voidPtr_begin_void(It_D8A0*, int);
#endif /* merge_units */
void std_list_deleter_voidPtr_begin_void(void*, int); /* merge_units */
#define std_list_deleter_voidPtr_begin_void(a0, a1) (std_list_deleter_voidPtr_begin_void((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void std_list_deleter_voidPtr_end_void(It_D8A0*, int);
#endif /* merge_units */
void std_list_deleter_voidPtr_end_void(void*, int); /* merge_units */
#define std_list_deleter_voidPtr_end_void(a0, a1) (std_list_deleter_voidPtr_end_void((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void std_list_cScenePtr_generic_iterator_ctor(It_D8A0*, It_D8A0*);
#endif /* merge_units */
Word* std_list_cScenePtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
#define std_list_cScenePtr_generic_iterator_ctor(a0, a1) ((void)std_list_cScenePtr_generic_iterator_ctor((Word *)(a0), (Word *)(a1))) /* merge_units */


#if 0 /* merge_units */
int cScene_UpdateActivation(int);
#endif /* merge_units */
struct cScene; /* merge_units */
void cScene_UpdateActivation(cScene* self); /* merge_units */
#define cScene_UpdateActivation(a0) (cScene_UpdateActivation((cScene *)(a0))) /* merge_units */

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
#define std_list_deleter_voidPtr_begin_void(a0, a1) (std_list_deleter_voidPtr_begin_void((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void std_list_deleter_voidPtr_end_void(It_D950*, int);
#endif /* merge_units */
#define std_list_deleter_voidPtr_end_void(a0, a1) (std_list_deleter_voidPtr_end_void((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void std_list_cScenePtr_generic_iterator_ctor(It_D950*, It_D950*);
#endif /* merge_units */
#define std_list_cScenePtr_generic_iterator_ctor(a0, a1) ((void)std_list_cScenePtr_generic_iterator_ctor((Word *)(a0), (Word *)(a1))) /* merge_units */



int cScene_Render(int);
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
{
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
cTerrain* nActivation_FindBestSectorInActivation(const cVector& pos, cTerrain* cur);
cTerrain* nActivation_GetClosestTerrainPiece(const cVector& pos);
GVec* cTerrain_GetActivationSortedByDist(cTerrain* t, void* xform);
GIter std_vector_cGOBJPtr_begin(GVec* v);
GIter std_vector_cGOBJPtr_end(GVec* v);
GIter cArray_cGOBJPtr_ConstIterator_ctor_wrapiteratorR(const GIter& s);
void* GetGOBJActivationMan(void);
void cGOBJActivationMan_Deactivate(void* m, GObj* g, int mode);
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
static inline void merge_flush_func_0013DB30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013DB30 */
