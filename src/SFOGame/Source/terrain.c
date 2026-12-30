/*
 * SFOGame/Source/terrain: 19 files, 00173810-00173D00
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00173810 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cHotboxPtr_1_dtor)
static inline void merge_flush_func_00173810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00173810 */

/* merge_units: begin func_00173900 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose00_types.h"

extern int std_vector_pod_int_reserve(int, int);
#if 0 /* merge_units */
extern int details_compressed_pair_imp_cAllocator_voidPtr_int_1_first(LinkList* list);
#endif /* merge_units */
void * details_compressed_pair_imp_cAllocator_voidPtr_int_1_first(); /* merge_units */
#define details_compressed_pair_imp_cAllocator_voidPtr_int_1_first(...) ((int)details_compressed_pair_imp_cAllocator_voidPtr_int_1_first(__VA_ARGS__)) /* merge_units */




int PtrVec_Reserve_Thunk_173900(int a0, int a1) {
    return std_vector_pod_int_reserve(a0, a1);
}

Rel* std_vector_cHotboxPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

/* List constructor: empty, sentinel node at +4 linked to itself. */
LinkList* std_list_cHotboxPtr_ctor(LinkList* list) {
    list->count = 0;
    details_compressed_pair_imp_cAllocator_voidPtr_int_1_first(list);
    list->sentinel.prev = &list->sentinel;
    list->sentinel.next = &list->sentinel;
    return list;
}
#undef details_compressed_pair_imp_cAllocator_voidPtr_int_1_first /* merge_units */
static inline void merge_flush_func_00173900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00173900 */

/* merge_units: begin func_00173970 */
#pragma push /* merge_units */
void* details_compressed_pair_imp_cAllocator_voidPtr_int_1_first(void* self) {
    return self;
}
static inline void merge_flush_func_00173970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00173970 */

/* merge_units: begin func_00173980 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
    V& operator=(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); return *this; }
    V operator-(const V& b) const {
        V c;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory");
        return c;
    }
    V operator*(float s) const {
        V c; int t; const V* v = this; V* q = &c;
        __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(q), "r"(v), "f"(s) : "memory");
        return c;
    }
    float LenSq() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
} __attribute__((aligned(16)));

extern "C" {
void cVector_ctor_void(V*);
void cVector_VU0Add(V*, const V*, const V*);
void cVector_ctor_cVectorR(V*, const V*);
#if 0 /* merge_units */
void std_vector_int_ctor_int_int(void*, int, int);
#endif /* merge_units */
PtrVec* std_vector_int_ctor_int_int(PtrVec* v, int a1, int value); /* merge_units */
namespace mu_func_00173980 { extern "C" void std_vector_int_ctor_int_int(void*, int, int); } /* merge_units */
#define std_vector_int_ctor_int_int mu_func_00173980::std_vector_int_ctor_int_int /* merge_units */

#if 0 /* merge_units */
void std_vector_pod_int_reserve(void*, int);
#endif /* merge_units */
namespace mu_func_00173980 { extern "C" void std_vector_pod_int_reserve(void*, int); } /* merge_units */
#define std_vector_pod_int_reserve mu_func_00173980::std_vector_pod_int_reserve /* merge_units */


void* std_vector_imp_dtor_13A040(void*, short);
int** std_vector_pod_int_data(void*);
void std_vector_cGOBJPtr_push_back(void*, int*);
}
extern int D_0048A140;
#if 0 /* merge_units */
extern int cTerrain_mSubclassId;
#endif /* merge_units */
extern char cTerrain_mSubclassId []; /* merge_units */
#define cTerrain_mSubclassId (*(int*)&cTerrain_mSubclassId) /* merge_units */


struct IntArr {
    int pad; int size; int* data; unsigned char canExpand;
    IntArr(int n, int v) { IntArr* p = this; std_vector_int_ctor_int_int(p, n, v); p->canExpand = 1; }
    __declspec(weak) __declspec(DROPDTOR) ~IntArr() { std_vector_imp_dtor_13A040(this, -1); }
    int& operator[](int i) { return data[i]; }
};
struct PtrArr { int pad; int size; void** data; unsigned char canExpand; };

struct Xform;
struct Xform { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void update(); char pad04[0x3C]; V pos; };

struct Box { V mn, mx; };

static inline void AddO(V* out, const V& a, const V& b)
{
    V r;
    cVector_ctor_void(&r);
    cVector_VU0Add(&r, &a, &b);
    cVector_ctor_cVectorR(out, &r);
}
static inline void AddO2(V* out, const V& a, const V& b) { AddO(out, a, b); }
static inline V Half(const Box* b)
{
    V s;
    AddO2(&s, b->mn, b->mx);
    return s * 0.5f;
}
static inline V Center(const Box* b)
{
    V t = Half(b);
    return t;
}

struct Terrain {
    char pad[0x1F4];
    PtrArr mActivationList;
    PtrArr mActivationIDList;
    PtrArr mSortedActivationList;
    char pad224[0xC];
    Box mBBox;
};
struct Gobj { char pad[0x4C]; int subclass; bool Is(int id) const { return subclass == id; } };

extern "C" PtrArr* cTerrain_GetActivationSortedByDist(Terrain* self, Xform* xform)
{
    int i;
    int j;
    int terrCount = self->mActivationList.size;
    int listSize = 0;
    if (((unsigned char*)xform)[0x50]) {
        xform->update();
    }
    V keyLoc = xform->pos;
    V delta;
    IntArr distList(terrCount, D_0048A140);
    if (terrCount != self->mSortedActivationList.size) {
        std_vector_pod_int_reserve(&self->mSortedActivationList, terrCount);
    }
    self->mSortedActivationList.size = 0;
    int kMaxDist = 100000000;
    for (i = 0; i < terrCount; i++) {
        Gobj* actGobj = (Gobj*)self->mActivationList.data[i];
        if (actGobj && actGobj->Is(cTerrain_mSubclassId)) {
            Terrain* terrGobj = (Terrain*)actGobj;
            delta = keyLoc - Center(&terrGobj->mBBox);
            distList[i] = (int)delta.LenSq();
            if (distList[i] > kMaxDist) {
                distList[i] = kMaxDist;
            }
            listSize++;
        }
    }
    float maxDist = kMaxDist;
    float minDist = -1.0f;
    for (i = 0; i < listSize; ) {
        for (j = 0; j < listSize; j++) {
            if (distList[j] <= maxDist && distList[j] > minDist) {
                maxDist = distList[j];
            }
        }
        for (j = 0; j < listSize; j++) {
            if (distList[j] <= maxDist && distList[j] > minDist) {
                std_vector_cGOBJPtr_push_back(&self->mSortedActivationList, *std_vector_pod_int_data(&self->mActivationList) + j);
                i++;
            }
        }
        minDist = maxDist;
        maxDist = kMaxDist;
    }
    for (i = listSize; i < terrCount; i++) {
        std_vector_cGOBJPtr_push_back(&self->mSortedActivationList, *std_vector_pod_int_data(&self->mActivationList) + i);
    }
    return &self->mSortedActivationList;
}
#undef std_vector_int_ctor_int_int /* merge_units */
#undef std_vector_pod_int_reserve /* merge_units */
#undef cTerrain_mSubclassId /* merge_units */
static inline void merge_flush_func_00173980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00173980 */

/* merge_units: begin func_00173D00 */
#pragma push /* merge_units */
#include "region.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00173D00 { extern "C" /* merge_units */
void cVector_VU0Add(V4* a, V4* b, V4* c) {
    asm {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(c)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(a)
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define cVector_VU0Add mu_func_00173D00::cVector_VU0Add /* merge_units */
#undef cVector_VU0Add /* merge_units */
static inline void merge_flush_func_00173D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00173D00 */

/* merge_units: begin func_00173D20 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int std_vector_pod_int_init_uint_uintR(PtrVec*, int, ValFlag*);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct PRVec; /* merge_units */
#pragma pop /* merge_units */
int std_vector_pod_int_init_uint_uintR(struct PRVec* v, unsigned int n, const int* val); /* merge_units */



/* Empty vector, then fill through std_vector_pod_int_init_uint_uintR with a {value, 0} argument. */
PtrVec* std_vector_int_ctor_int_int(PtrVec* v, int a1, int value) { extern int std_vector_pod_int_init_uint_uintR(PtrVec*, int, ValFlag*); /* merge_units */
    ValFlag arg;

    v->unk0 = 0;
    v->count = 0;
    v->data = 0;
    arg.value = value;
    arg.flag = 0;
    std_vector_pod_int_init_uint_uintR(v, a1, &arg);
    return v;
}
static inline void merge_flush_func_00173D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00173D20 */

/* merge_units: begin func_00173D60 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off

typedef struct It_173D60 { int* p; } It_173D60;
typedef struct Vec_173D60 { int pad; int size; int* data; } Vec_173D60;
typedef struct Zm_173D60 { char pad[0x204]; Vec_173D60 zones; } Zm_173D60;
typedef struct Obj_173D60 { char pad[0x4C]; int type; } Obj_173D60;

#if 0 /* merge_units */
extern int cTerrain_mSubclassId;
#endif /* merge_units */
#define cTerrain_mSubclassId (*(int*)&cTerrain_mSubclassId) /* merge_units */


#if 0 /* merge_units */
extern void cArray_cObjectId_Begin(It_173D60* out, Vec_173D60* v);
#endif /* merge_units */
void cArray_cObjectId_Begin(); /* merge_units */




#if 0 /* merge_units */
extern void cArray_cObjectId_End_void(It_173D60* out, Vec_173D60* v);
#endif /* merge_units */
void cArray_cObjectId_End_void(); /* merge_units */




#if 0 /* merge_units */
extern int cArray_cObjectId_Iterator_opNe(It_173D60* a, It_173D60* b);
#endif /* merge_units */
int cArray_cObjectId_Iterator_opNe(); /* merge_units */




#if 0 /* merge_units */
extern int* cArray_cObjectId_Iterator_opMul(It_173D60* it);
#endif /* merge_units */
int * cArray_cObjectId_Iterator_opMul(); /* merge_units */




#if 0 /* merge_units */
extern int opEq(int* a, int* b);
#endif /* merge_units */
int opEq(); /* merge_units */




#if 0 /* merge_units */
extern void cArray_cObjectId_Iterator_ctor(It_173D60* out, It_173D60* src);
#endif /* merge_units */
Word * cArray_cObjectId_Iterator_ctor(); /* merge_units */




#if 0 /* merge_units */
extern void cArray_cObjectId_Iterator_opInc(It_173D60* it);
#endif /* merge_units */
Iter * cArray_cObjectId_Iterator_opInc(); /* merge_units */




#if 0 /* merge_units */
extern int* std_vector_imp_cObjectId_end(Vec_173D60* v);
#endif /* merge_units */
int * std_vector_imp_cObjectId_end(); /* merge_units */




#if 0 /* merge_units */
extern void std_vector_cObjectId_pointer2iterator(It_173D60* out, Vec_173D60* v, int** p);
#endif /* merge_units */
void std_vector_cObjectId_pointer2iterator(); /* merge_units */




#if 0 /* merge_units */
extern void std_vector_imp_cObjectId_reserve(Vec_173D60* v, int n);
#endif /* merge_units */
void std_vector_imp_cObjectId_reserve(void*, int); /* merge_units */



#if 0 /* merge_units */
extern void std_vector_imp_cObjectId_insert(Vec_173D60* v, int* pos, int n, int* key);
#endif /* merge_units */
void std_vector_imp_cObjectId_insert(void*, int*, int, int*); /* merge_units */



#if 0 /* merge_units */
extern Obj_173D60* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
int nGobjManager_LookupGOBJ_cObjectIdR(int* id); /* merge_units */




#if REGION_KOR
/* Korean: the element accessor reads the array's data pointer through its address; the address is hoisted out of the loop. */
static inline int** DataP_173D60(Vec_173D60* v) { return &v->data; }
#define DATA_173D60(v) (*DataP_173D60(v))
#else
#undef DATA_173D60 /* merge_units */
#define DATA_173D60(v) ((v)->data)
#endif
void cTerrain_AddActivation(Zm_173D60* self, char* zone, int recurse, char* other)
{ extern void std_vector_imp_cObjectId_reserve(Vec_173D60* v, int n); extern void std_vector_imp_cObjectId_insert(Vec_173D60* v, int* pos, int n, int* key); extern Obj_173D60* nGobjManager_LookupGOBJ_cObjectIdR(int* id); /* merge_units */
    int* key = (int*)(zone + 0xC);
    It_173D60 r1;
    It_173D60 r2;
    It_173D60 e;
    unsigned char ok;
    {
        It_173D60 it;
        It_173D60 end;
        cArray_cObjectId_Begin(&it, &self->zones);
        cArray_cObjectId_End_void(&end, &self->zones);
        while (cArray_cObjectId_Iterator_opNe(&it, &end)) {
            if (opEq(cArray_cObjectId_Iterator_opMul(&it), key)) {
                cArray_cObjectId_Iterator_ctor(&r1, &it);
                goto found1;
            }
            cArray_cObjectId_Iterator_opInc(&it);
        }
        cArray_cObjectId_Iterator_ctor(&r1, &end);
    found1:;
    }
    ok = 1;
    if (other && self != (Zm_173D60*)other) {
        It_173D60 it;
        It_173D60 end;
        int* key2 = (int*)(other + 0xC);
        cArray_cObjectId_Begin(&it, &self->zones);
        cArray_cObjectId_End_void(&end, &self->zones);
        while (cArray_cObjectId_Iterator_opNe(&it, &end)) {
            if (opEq(cArray_cObjectId_Iterator_opMul(&it), key2)) {
                cArray_cObjectId_Iterator_ctor(&r2, &it);
                goto found2;
            }
            cArray_cObjectId_Iterator_opInc(&it);
        }
        cArray_cObjectId_Iterator_ctor(&r2, &end);
    found2:
        ok = !(r2.p == self->zones.data + self->zones.size);
    }
    if (ok) {
        int* p = std_vector_imp_cObjectId_end(&self->zones);
        std_vector_cObjectId_pointer2iterator(&e, &self->zones, &p);
        if (r1.p == e.p) {
            std_vector_imp_cObjectId_reserve(&self->zones, self->zones.size + 1);
            std_vector_imp_cObjectId_insert(&self->zones, self->zones.data + self->zones.size, 1, key);
        }
    }
    if (recurse) {
        int i;
        for (i = 0; i < self->zones.size; i++) {
            Obj_173D60* o = nGobjManager_LookupGOBJ_cObjectIdR(&DATA_173D60(&self->zones)[i]);
            if (o && o != (Obj_173D60*)self && o->type == cTerrain_mSubclassId)
                cTerrain_AddActivation((Zm_173D60*)o, zone, 0, other);
        }
    }
}
#pragma opt_strength_reduction reset
#undef cTerrain_mSubclassId /* merge_units */
static inline void merge_flush_func_00173D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00173D60 */

/* merge_units: begin func_00174000 */
#pragma push /* merge_units */
void std_vector_cObjectId_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

int* std_vector_imp_cObjectId_end(PtrVec* v) {
    return v->data + v->count;
}

int cArray_cObjectId_Iterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

Iter* cArray_cObjectId_Iterator_opInc(Iter* it) {
    it->p++;
    return it;
}

Word* cArray_cObjectId_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* Word equality. */
int opEq(Word* a, Word* b) {
    return a->value == b->value;
}

int* cArray_cObjectId_Iterator_opMul(Iter* it) {
    return it->p;
}

void cArray_cObjectId_End_void(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

void cArray_cObjectId_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_00174000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00174000 */

/* merge_units: begin func_001740E0 */
#pragma push /* merge_units */
#pragma bool off
#pragma cplusplus on
struct IdVec_40E0;
#if 0 /* merge_units */
extern "C" int** std_vector_deleter_cObjectId_data_void(IdVec_40E0* v);
#endif /* merge_units */
extern "C" void* std_vector_deleter_cObjectId_data_void(char* self); /* merge_units */
namespace mu_func_001740E0 { extern "C" int** std_vector_deleter_cObjectId_data_void(IdVec_40E0* v); } /* merge_units */
#define std_vector_deleter_cObjectId_data_void mu_func_001740E0::std_vector_deleter_cObjectId_data_void /* merge_units */



extern "C" 
struct IdVec_40E0 { int cap; int count; int* data; int size() const { return count; } int* begin() { return *std_vector_deleter_cObjectId_data_void(this); } int* end() { return *std_vector_deleter_cObjectId_data_void(this) + count; } };
struct It_40E0 {
    int* p;
};
static inline int NotEq(int* a, int* b) { return !(a == b); }
extern "C" {

#if 0 /* merge_units */
void std_vector_pod_int_reserve(void* list, int n);
#endif /* merge_units */
namespace mu_func_001740E0 { extern "C" void std_vector_pod_int_reserve(void* list, int n); } /* merge_units */
#define std_vector_pod_int_reserve mu_func_001740E0::std_vector_pod_int_reserve /* merge_units */

int nGobjManager_LookupGOBJ_cObjectIdR(int* id);

void std_vector_cGOBJPtr_push_back(void* list, int* obj);
void std_vector_deleter_cObjectId_clear(IdVec_40E0* v);
}
typedef struct T_40E0 { char pad[0x1F4]; int list[4]; IdVec_40E0 ids; char pad2[0x250 - 0x210]; unsigned char resolved; } T_40E0;
extern "C" void cTerrain_FinalizeActivation(T_40E0* self)
{
    int* it = self->ids.begin();
    int* end = self->ids.end();
    std_vector_pod_int_reserve(self->list, self->ids.size());
    while (NotEq(it, end)) {
        int id = *it;
        int obj;
        it++;
        obj = nGobjManager_LookupGOBJ_cObjectIdR(&id);
        std_vector_cGOBJPtr_push_back(self->list, &obj);
    }
    std_vector_deleter_cObjectId_clear(&self->ids);
    self->resolved = 1;
}
#undef std_vector_deleter_cObjectId_data_void /* merge_units */
#undef std_vector_pod_int_reserve /* merge_units */
static inline void merge_flush_func_001740E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001740E0 */

/* merge_units: begin func_001741A0 */
#pragma push /* merge_units */
void* std_vector_deleter_cObjectId_data_void(char* self) {
    return self + 8;
}
static inline void merge_flush_func_001741A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001741A0 */

/* merge_units: begin func_001741B0 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off
typedef struct Vec_741B0 { int pad; int size; int* data; } Vec_741B0;
typedef struct Strm_741B0 { char pad[0xC]; char* cur; } Strm_741B0;
typedef struct Ter_741B0 { char pad[0x204]; Vec_741B0 keys; char pad210[0x20]; float a[3]; char pad23C[4]; float b[3]; } Ter_741B0;
#if 0 /* merge_units */
extern void std_vector_imp_cObjectId_reserve(Vec_741B0* v, int n);
#endif /* merge_units */



#if 0 /* merge_units */
extern void std_vector_imp_cObjectId_insert(Vec_741B0* v, int* pos, int n, int* key);
#endif /* merge_units */



#if REGION_KOR
/* Korean: the element accessor reads the array's data pointer through its address; the address is hoisted out of the loop. */
static inline int** DataP_741B0(Vec_741B0* v) { return &v->data; }
#define DATA_741B0(v) (*DataP_741B0(v))
#else
#undef DATA_741B0 /* merge_units */
#define DATA_741B0(v) ((v)->data)
#endif
void cTerrain_InitializeActivation_cPopulationR_cArrayP(Ter_741B0* self, Strm_741B0* s, Vec_741B0* src)
{ extern void std_vector_imp_cObjectId_reserve(Vec_741B0* v, int n); extern void std_vector_imp_cObjectId_insert(Vec_741B0* v, int* pos, int n, int* key); /* merge_units */
    int n;
    int i;
    self->a[0] = *(float*)s->cur; s->cur += 4;
    self->a[1] = *(float*)s->cur; s->cur += 4;
    self->a[2] = *(float*)s->cur; s->cur += 4;
    self->b[0] = *(float*)s->cur; s->cur += 4;
    self->b[1] = *(float*)s->cur; s->cur += 4;
    self->b[2] = *(float*)s->cur; s->cur += 4;
    n = src->size;
    if (n > 0) {
        std_vector_imp_cObjectId_reserve(&self->keys, self->keys.size + n);
        for (i = 0; i < n; i++) {
            unsigned int v = src->data[i];
            int hi = (v & 0xFF0000) >> 16; int k = (v & 0xFFFF) | (hi << 16);
            std_vector_imp_cObjectId_insert(&self->keys, DATA_741B0(&self->keys) + self->keys.size, 1, &k);
        }
    }
}
static inline void merge_flush_func_001741B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001741B0 */

/* merge_units: begin func_00174310 */
#pragma push /* merge_units */
typedef struct Vec_74310 { int pad; int size; int* data; } Vec_74310;
typedef struct TmpVec_74310 { Vec_74310 v; unsigned char live; } TmpVec_74310;
typedef struct Strm_74310 { char pad[0xC]; char* cur; } Strm_74310;
typedef struct Ter_74310 { char pad[0x204]; Vec_74310 keys; char pad210[0x20]; float a[3]; char pad23C[4]; float b[3]; } Ter_74310;
extern int D_0048A138;
#if 0 /* merge_units */
extern Vec_74310* std_vector_int_ctor_int_int(Vec_74310* v, int n, int value);
#endif /* merge_units */



#if 0 /* merge_units */
extern int* std_vector_int_opIndex_uint_2(Vec_74310* v, int i);
#endif /* merge_units */
int * std_vector_int_opIndex_uint_2(); /* merge_units */




extern void* std_vector_imp_dtor_13A040(void* v, short flag);
#if 0 /* merge_units */
extern void std_vector_imp_cObjectId_reserve(Vec_74310* v, int n);
#endif /* merge_units */




#if 0 /* merge_units */
extern void std_vector_imp_cObjectId_insert(Vec_74310* v, int* pos, int n, int* key);
#endif /* merge_units */




#if REGION_KOR
/* Korean: the element accessor reads the array's data pointer through its address; the address is hoisted out of the loop. */
static inline int** DataP_74310(Vec_74310* v) { return &v->data; }
#define DATA_74310(v) (*DataP_74310(v))
#else
#undef DATA_74310 /* merge_units */
#define DATA_74310(v) ((v)->data)
#endif
void cTerrain_InitializeActivation_cPopulationR(Ter_74310* self, Strm_74310* s)
{ extern Vec_74310* std_vector_int_ctor_int_int(Vec_74310* v, int n, int value); extern void std_vector_imp_cObjectId_reserve(Vec_74310* v, int n); extern void std_vector_imp_cObjectId_insert(Vec_74310* v, int* pos, int n, int* key); /* merge_units */
    int n;
    int i;
    self->a[0] = *(float*)s->cur; s->cur += 4;
    self->a[1] = *(float*)s->cur; s->cur += 4;
    self->a[2] = *(float*)s->cur; s->cur += 4;
    self->b[0] = *(float*)s->cur; s->cur += 4;
    self->b[1] = *(float*)s->cur; s->cur += 4;
    self->b[2] = *(float*)s->cur; s->cur += 4;
    n = *(int*)s->cur; s->cur += 4;
    if (n > 0) {
        TmpVec_74310 t;
        int k;
#if REGION_KOR
        int j;
#endif
        std_vector_int_ctor_int_int(&t.v, n, D_0048A138);
        t.live = 1;
        for (i = 0; i < n; i++) {
            int* p = std_vector_int_opIndex_uint_2(&t.v, i);
            *p = *(int*)s->cur; s->cur += 4;
        }
        std_vector_imp_cObjectId_reserve(&self->keys, (int)((unsigned int)self->keys.size + n / 2));
#if REGION_KOR
        for (j = 0; j < n; j += 2) {
            int lo = *std_vector_int_opIndex_uint_2(&t.v, j + 1);
            k = lo | (*std_vector_int_opIndex_uint_2(&t.v, j) << 16);
#else
        for (i = 0; i < n; i += 2) {
            int lo = *std_vector_int_opIndex_uint_2(&t.v, i + 1);
            k = lo | (*std_vector_int_opIndex_uint_2(&t.v, i) << 16);
#endif
            std_vector_imp_cObjectId_insert(&self->keys, DATA_74310(&self->keys) + self->keys.size, 1, &k);
        }
        std_vector_imp_dtor_13A040(&t, -1);
    }
}
static inline void merge_flush_func_00174310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00174310 */

/* merge_units: begin func_001744F0 */
#pragma push /* merge_units */
int* std_vector_int_opIndex_uint_2(PtrVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_001744F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001744F0 */

/* merge_units: begin func_00174500 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "fileman_entry.h"
#define V5(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4();
#define V10(p) V5(p##x) V5(p##y)
struct Reader_74500 { int version; int a, b; char* cur; };
struct Vec_74500 { int a; int b; int c; unsigned char flag; };
struct Ld_74500 { FileManEntry* a; FileManEntry* b; int c; int d; int e; };
struct Terrain_74500 {
    V10(a) virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3();
    virtual void Load(int a); /* +0x40 */
    virtual void Load2(Ld_74500* l); /* +0x44 */
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5();
    virtual void SetActive(int on); /* +0x60 */
    int pad4[2];
    int idC;
    char pad10[0x1F4 - 0x10];
    Vec_74500 v1F4;
    Vec_74500 v204;
    Vec_74500 v214;
    char pad224[0xC];
    int lo[4];
    int hi[4];
    unsigned char b250;
};
extern "C" {
#if 0 /* merge_units */
extern char cTerrain_mSubclassId[];
#endif /* merge_units */
#define cTerrain_mSubclassId (*(char (*)[])&cTerrain_mSubclassId) /* merge_units */



extern char cTerrain_vtable[];
extern char D_0049CA58[];
void cVUM_GOBJ_ctor_cObjectIdR_cSubclassIdR(Terrain_74500* o, int* desc, char* info);
#if 0 /* merge_units */
void std_vector_cGOBJPtr_ctor_uint_cGOBJPR(Vec_74500* v, int a, int* b);
#endif /* merge_units */
PtrVec* std_vector_cGOBJPtr_ctor_uint_cGOBJPR(PtrVec* v, int a1, int a2); /* merge_units */
namespace mu_func_00174500 { extern "C" void std_vector_cGOBJPtr_ctor_uint_cGOBJPR(Vec_74500* v, int a, int* b); } /* merge_units */
#define std_vector_cGOBJPtr_ctor_uint_cGOBJPR mu_func_00174500::std_vector_cGOBJPtr_ctor_uint_cGOBJPR /* merge_units */


#if 0 /* merge_units */
void std_vector_cObjectId_ctor_uint_cObjectIdR(Vec_74500* v, int a, int* b);
#endif /* merge_units */
PtrVec* std_vector_cObjectId_ctor_uint_cObjectIdR(PtrVec* v, int a1, int a2); /* merge_units */
namespace mu_func_00174500 { extern "C" void std_vector_cObjectId_ctor_uint_cObjectIdR(Vec_74500* v, int a, int* b); } /* merge_units */
#define std_vector_cObjectId_ctor_uint_cObjectIdR mu_func_00174500::std_vector_cObjectId_ctor_uint_cObjectIdR /* merge_units */


void std_vector_cGOBJPtr_ctor_void(Vec_74500* v);
char* strchr(const char* s, int c);
void Libc_Strcpy(char* d, const char* s);
int cFileMan_EncodeFilename_charP_cHogFileR_bool(void* h, const char* name, int arg, int opt);
unsigned char cFileMan_Open(void* e);
Terrain_74500* cTerrain_ctor(Terrain_74500* self, Reader_74500* r, int a, int b);
}
static inline void ReadInt_74500(Reader_74500* r, int* out) { *out = *(int*)r->cur; r->cur += 4; }
static inline void Align_74500(Reader_74500* r)
{
    int rem;
    char* ptr = r->cur;
    rem = (int)((unsigned long long)(unsigned int)ptr & 3);
    if (rem) r->cur = ptr + (4 - rem);
}
Terrain_74500* cTerrain_ctor(Terrain_74500* self, Reader_74500* r, int a, int b)
{
    int gid;
    FileManEntry e1;
    FileManEntry e2;
    Ld_74500 ld;
    int hi;
    int lo;
    char* s;
    gid = -1;
    cVUM_GOBJ_ctor_cObjectIdR_cSubclassIdR(self, &gid, cTerrain_mSubclassId);
    *(void**)self = cTerrain_vtable;
    {
        Vec_74500* v = &self->v1F4;
        int z = 0;
        std_vector_cGOBJPtr_ctor_uint_cGOBJPR(v, 0, &z);
        v->flag = 1;
    }
    {
        int m = -1;
        Vec_74500* v = &self->v204;
        std_vector_cObjectId_ctor_uint_cObjectIdR(v, 0, &m);
        v->flag = 1;
    }
    {
        Vec_74500* v = &self->v214;
        std_vector_cGOBJPtr_ctor_void(v);
        v->flag = 1;
    }
    self->lo[0] = 0x7F7FFFFF;
    self->lo[1] = 0x7F7FFFFF;
    self->lo[2] = 0x7F7FFFFF;
    self->lo[3] = 0x3F800000;
    self->hi[0] = 0xFF7FFFFF;
    self->hi[1] = 0xFF7FFFFF;
    self->hi[2] = 0xFF7FFFFF;
    self->hi[3] = 0x3F800000;
    cFileMan_ctor_void(&e1);
    cFileMan_ctor_void(&e2);
    self->b250 = 0;
    ReadInt_74500(r, &hi);
    ReadInt_74500(r, &lo);
    s = r->cur;
    while (*r->cur++) ;
    Libc_Strcpy(strchr(s, '.'), D_0049CA58);
    cFileMan_EncodeFilename_charP_cHogFileR_bool(&e1, s, a, 1);
    cFileMan_EncodeFilename_charP_cHogFileR_bool(&e2, s, b, 0);
    Align_74500(r);
    if (cFileMan_Open(&e1) == 0) {
        ld.a = &e1;
        ld.b = &e2;
        ld.c = 0;
        ld.d = 0;
        ld.e = 0;
        self->idC = lo | (hi << 16);
        self->Load(0);
        self->Load2(&ld);
        self->SetActive(1);
    }
    cFileMan_dtor(&e2, -1);
    cFileMan_dtor(&e1, -1);
    return self;
}
#undef cTerrain_mSubclassId /* merge_units */
#undef std_vector_cGOBJPtr_ctor_uint_cGOBJPR /* merge_units */
#undef std_vector_cObjectId_ctor_uint_cObjectIdR /* merge_units */
static inline void merge_flush_func_00174500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00174500 */

/* merge_units: begin func_00174770 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int std_vector_pod_int_init_uint_uintR(PtrVec*, int, int);
#endif /* merge_units */



#if 0 /* merge_units */
extern int std_vector_imp_cObjectId_init(PtrVec*, int, int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V_00174A20; /* merge_units */
#pragma pop /* merge_units */
int std_vector_imp_cObjectId_init(struct V_00174A20* v, unsigned int n, const int* val); /* merge_units */




/* Empty vector, then fill through std_vector_imp_cObjectId_init. */
PtrVec* std_vector_cObjectId_ctor_uint_cObjectIdR(PtrVec* v, int a1, int a2) { extern int std_vector_imp_cObjectId_init(PtrVec*, int, int); /* merge_units */
    v->unk0 = 0;
    v->count = 0;
    v->data = 0;
    std_vector_imp_cObjectId_init(v, a1, a2);
    return v;
}

/* Empty vector, then fill through std_vector_pod_int_init_uint_uintR. */
PtrVec* std_vector_cGOBJPtr_ctor_uint_cGOBJPR(PtrVec* v, int a1, int a2) { extern int std_vector_pod_int_init_uint_uintR(PtrVec*, int, int); /* merge_units */
    v->unk0 = 0;
    v->count = 0;
    v->data = 0;
    std_vector_pod_int_init_uint_uintR(v, a1, a2);
    return v;
}
static inline void merge_flush_func_00174770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00174770 */

/* merge_units: begin func_001747F0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct O_47F0 { void* vt; char pad[0x1F0]; char m1F4[0x10]; char m204[0x10]; char m214[4]; };
extern "C" { void* std_vector_deleter_cObjectId_dtor(void* m, short f); void std_vector_cGOBJPtr_dtor(void* m, short f); void cVUM_GOBJ_dtor(void* p, short f); void operator_delete(void* p); }
extern "C" O_47F0* cTerrain_dtor(O_47F0* self, short del)
{
    if (self) {
        self->vt = cTerrain_vtable;
        if (self->m214) std_vector_cGOBJPtr_dtor(self->m214, -1);
        if (self->m204) { if (self->m204) { if (self->m204) std_vector_deleter_cObjectId_dtor(self->m204, 0); } }
        if (self->m1F4) std_vector_cGOBJPtr_dtor(self->m1F4, -1);
        cVUM_GOBJ_dtor(self, 0);
        if (del > 0) operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_001747F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001747F0 */

/* merge_units: begin func_001748B0 */
#pragma push /* merge_units */
typedef struct T_48B0 { int pad; unsigned char alive; } T_48B0;
typedef struct S_48B0 { char pad[0x6C]; int x6C; T_48B0* t; } S_48B0;
#pragma opt_propagation off
int* cVUM_GOBJ_GetCollisionModel(S_48B0* self)
{
    unsigned char dead = 1;
    T_48B0* t = self->t;
    int z = (t != 0) ^ 1;
    if (!z && !t->alive) dead = 0;
    return dead ? 0 : &self->x6C;
}
static inline void merge_flush_func_001748B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001748B0 */

/* merge_units: begin func_001748F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_reserve.h"
extern "C" { extern char D_0049CA60[]; extern char D_0049AE50[]; }

extern "C" int std_vector_pod_int_init_uint_uintR(PRVec* v, unsigned int n, const int* val)
{
    if (n) {
        if (n > 0x1800000) {
            Libc_Fprintf(_impure_ptr->stream, D_0049CA60);
            Libc_Abort();
        }
        int** pdata = &v->data;
        *pdata = (int*)TStr_Alloc(n * 4, D_0049AE50, 0x5C);
        v->count = n;
        v->cap = n;
        int* d = v->data;
        while (n) {
            *d = *val;
            n--;
            d++;
        }
    }
}
static inline void merge_flush_func_001748F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001748F0 */

/* merge_units: begin func_00174A20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"

struct V_00174A20 { unsigned int cap; unsigned int count; int* data; };
extern "C" {
extern char D_0049CAD8[];
}

extern "C" int std_vector_imp_cObjectId_init(V_00174A20* v, unsigned int n, const int* val)
{
    if (n) {
        if (n > 0x1800000) {
            Libc_Fprintf(_impure_ptr->stream, D_0049CA60);
            Libc_Abort();
        }
        int** pdata = &v->data;
        *pdata = (int*)TStr_Alloc(n * sizeof(int), D_0049CAD8, 0x5C);
        v->cap = n;
        int* end;
        int* p;
        p = v->data;
        end = p + n;
        while (p < end) {
            if (p)
                *p = *val;
            p++;
            v->count++;
        }
    }
}
static inline void merge_flush_func_00174A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00174A20 */
