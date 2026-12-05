/*
 * SFOGame/Source/human: 16 files, 001AF600-001AFCF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_001AF600 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#pragma inline_depth(10)
#pragma opt_propagation off
#pragma opt_common_subs off

struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* pd = this; const V* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    V& operator=(const V& o) { V* pd = this; const V* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));

/* cBone_SkeletonBBoxContribution (human.cc) */
typedef struct Obj1AF600 {
    unsigned char doesBoneContribute;
    unsigned char isOffsetZero;
    char pad02[2];
    float contributionPointRadius;
    char pad08[8];
    V contributionPointOffset;
} Obj1AF600;

static inline V AsPoint(const V& src) {
    asm { .set reorder } /* scheduling: ends the noreorder region the VU0 test leaves open */
    V t(src);
    V* p = &t; p->w = 1.0f;
    return *p;
}

/* VU0 offset-is-zero test; the block deliberately does not restore .set reorder (see AsPoint) */
static inline bool IsZeroXYZ(const V* v)
{
    int k, fl;
    bool r = false;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyz vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xE
        vnop
        vnop
        vnop
        vnop
        cfc2.ni fl, vi17
        bne k, fl, done
        nop
        ori r, zero, 1
    done:
    }
    return r;
}

static inline void Ctor_(Obj1AF600* o, float f, V vv) {
    o->doesBoneContribute = 1;
    o->isOffsetZero = IsZeroXYZ(&vv);
    o->contributionPointRadius = f;
    o->contributionPointOffset = AsPoint(vv);
}

/* Reset: placement-construct the contribution in place (new (this) T(radius, offset)). */
extern "C" void cBone_SkeletonBBoxContribution_Reset(Obj1AF600* o, V* v, float f) {
    if (o) {
        Ctor_(o, f, *v);
    }
}
static inline void merge_flush_func_001AF600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AF600 */

/* merge_units: begin func_001AF6B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cSkeletonBBoxContribution_ContributionPointOffset(char* self) {
    return self + 16;
}

float cSkeletonBBoxContribution_ContributionPointRadius(char* self) {
    return *(float*)(self + 8);
}

int cSkeletonBBoxContribution_BoneIndex(char* self) {
    return *(int*)(self + 0);
}

int cArray_cSkeletonBBoxContributionPtr_ConstIterator_opMul(char* self) {
    return *(int*)(self + 0);
}

void cArray_cSkeletonBBoxContributionPtr_End(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

void cArray_cSkeletonBBoxContributionPtr_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_001AF6B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AF6B0 */

/* merge_units: begin func_001AF720 */
#pragma push /* merge_units */
#include "vc_copy.h"
#include "v4_asm_copy.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_1AF720;
typedef struct S_1AF720 { unsigned char enable; unsigned char mode; char p2[2]; float radius; char p8[8]; V4_1AF720 centre; } S_1AF720;
extern signed char D_004E1D88;
extern float D_004E1D90;
extern float D_004E1D94;
extern float D_004E1D98;
extern float D_004E1D9C;
void cBone_SkeletonBBoxContribution_Clear(S_1AF720* s) {
    if (s != 0) {
        float z;
        V4_1AF720* d; V4_1AF720* p;
        s->enable = 0;
        s->mode = 1;
        *(int*)&s->radius = 0;
        z = 0.0f;
        if (!D_004E1D88) {
            D_004E1D88 = 1;
            D_004E1D90 = z;
            D_004E1D94 = z;
            D_004E1D98 = z;
            D_004E1D9C = z;
        }
        p = (V4_1AF720*)&D_004E1D90; d = &s->centre;
        VCopyF(d, p);
    }
}
static inline void merge_flush_func_001AF720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AF720 */

/* merge_units: begin func_001AF790 */
#pragma push /* merge_units */
void* cBone_GetSkeletonBBoxContribution(char* self) {
    return self + 336;
}
static inline void merge_flush_func_001AF790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AF790 */

/* merge_units: begin func_001AF7A0 */
#pragma push /* merge_units */
typedef struct G_1AF7A0 { int w; } G_1AF7A0;
extern void* D_004EE9D0;
extern void* D_004EE9D8;
extern char D_0049D8D0[];
extern void cTimerDisable_ctor(G_1AF7A0* g);
extern void cTimerDisable_dtor(G_1AF7A0* g, int f);
#if 0 /* merge_units */
extern void cArray_cSkeletonCenterOfMassContributionPtr_dtor(void* p, int f);
#endif /* merge_units */
void* cArray_cSkeletonCenterOfMassContributionPtr_dtor(void* self, short deleteFlag); /* merge_units */
#define cArray_cSkeletonCenterOfMassContributionPtr_dtor(a0, a1) ((void)cArray_cSkeletonCenterOfMassContributionPtr_dtor((a0), (short)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void* cArray_cSkeletonBBoxContributionPtr_dtor(void* p, short f);
#endif /* merge_units */
void* cArray_cSkeletonBBoxContributionPtr_dtor(void* self, short deleteFlag); /* merge_units */
#define cArray_cSkeletonBBoxContributionPtr_dtor(a0, a1) ((void)cArray_cSkeletonBBoxContributionPtr_dtor((a0), (short)(a1))) /* merge_units */



extern void cMemMan_Deallocate(int pool, void* p, char* file, int line);
extern void cHumanIkRoutine_UnInitStatics(void);
extern void cHumanCollisionRoutine_UnInitStatics(void);
extern void cCollisionSystem_cBox_UnInitStatics(void);
extern void nCollision_UnInitStatics(void);
void cHuman_UnInitStatics(void)
{
    G_1AF7A0 g1;
    G_1AF7A0 g2;
    void* p = D_004EE9D0;
    if (p) {
        cTimerDisable_ctor(&g1);
        cArray_cSkeletonCenterOfMassContributionPtr_dtor(p, -1);
        cMemMan_Deallocate(0, p, D_0049D8D0, REGION_KSEL(REGION_SEL(0xB2A, 0xb40), 0xb58));
        cTimerDisable_dtor(&g1, -1);
        D_004EE9D0 = 0;
    }
    p = D_004EE9D8;
    if (p) {
        cTimerDisable_ctor(&g2);
        cArray_cSkeletonBBoxContributionPtr_dtor(p, -1);
        cMemMan_Deallocate(0, p, D_0049D8D0, REGION_KSEL(REGION_SEL(0xB30, 0xb46), 0xb5e));
        cTimerDisable_dtor(&g2, -1);
        D_004EE9D8 = 0;
    }
    cHumanIkRoutine_UnInitStatics();
    cHumanCollisionRoutine_UnInitStatics();
    cCollisionSystem_cBox_UnInitStatics();
    nCollision_UnInitStatics();
}
#undef cArray_cSkeletonCenterOfMassContributionPtr_dtor /* merge_units */
#undef cArray_cSkeletonBBoxContributionPtr_dtor /* merge_units */
static inline void merge_flush_func_001AF7A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AF7A0 */

/* merge_units: begin func_001AF880 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_cSkeletonBBoxContributionPtr_dtor, std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor)
static inline void merge_flush_func_001AF880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AF880 */

/* merge_units: begin func_001AF8E0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "buf_holder_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor)
static inline void merge_flush_func_001AF8E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AF8E0 */

/* merge_units: begin func_001AF9D0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_cSkeletonCenterOfMassContributionPtr_dtor, std_vector_imp_cSkeletonCenterOfMassContributionPtr_1_dtor)
static inline void merge_flush_func_001AF9D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AF9D0 */

/* merge_units: begin func_001AFA30 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cSkeletonCenterOfMassContributionPtr_1_dtor)
static inline void merge_flush_func_001AFA30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AFA30 */

/* merge_units: begin func_001AFB20 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */

                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */

                                  
int nCollision_InitStatics(int, int, int, int);                      
int cHumanCollisionRoutine_InitStatics();                                  
char * cMemMan_Allocate(int, int, char *, int);                      
int cCollisionSystem_cBox_InitStatics(int);                                 
int cArrayCapacity_Int(int *);                           
#if 0 /* merge_units */
int std_vector_cSkeletonBBoxContributionPtr_reserve(char * , int);
#endif /* merge_units */
int std_vector_cSkeletonBBoxContributionPtr_reserve(); /* merge_units */
                       
#if 0 /* merge_units */
int std_vector_cSkeletonBBoxContributionPtr_ctor(char * );
#endif /* merge_units */
Rel * std_vector_cSkeletonBBoxContributionPtr_ctor(); /* merge_units */
                            
#if 0 /* merge_units */
int std_vector_cSkeletonCenterOfMassContributionPtr_reserve(char * , int);
#endif /* merge_units */
int std_vector_cSkeletonCenterOfMassContributionPtr_reserve(); /* merge_units */
                       
#if 0 /* merge_units */
int std_vector_cSkeletonCenterOfMassContributionPtr_ctor(char * );
#endif /* merge_units */
Rel * std_vector_cSkeletonCenterOfMassContributionPtr_ctor(); /* merge_units */
                            
#if 0 /* merge_units */
int InitStatics_BBox(char * );
#endif /* merge_units */
void InitStatics_BBox(PtrVec* out); /* merge_units */
#define InitStatics_BBox(a0) (InitStatics_BBox((PtrVec *)(a0))) /* merge_units */
                            
#if 0 /* merge_units */
int InitStatics_CenterOfMass(char * );
#endif /* merge_units */
void InitStatics_CenterOfMass(); /* merge_units */
                            
int cHumanIkRoutine_InitStatics();                                  
#if 0 /* merge_units */
extern char D_0049D8D0;
#endif /* merge_units */
#define D_0049D8D0 (*(char*)&D_0049D8D0) /* merge_units */

#if 0 /* merge_units */
extern char * D_004EE9D0;
#endif /* merge_units */
#define D_004EE9D0 (*(char **)&D_004EE9D0) /* merge_units */

#if 0 /* merge_units */
extern char * D_004EE9D8;
#endif /* merge_units */
#define D_004EE9D8 (*(char **)&D_004EE9D8) /* merge_units */

extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;

void cHuman_InitStatics(void) {
    int sp2C;
    char * temp_s0;
    char * temp_s0_2;

    nCollision_InitStatics(0, 0, 0, 0);
    cCollisionSystem_cBox_InitStatics(0x320);
    cHumanCollisionRoutine_InitStatics();
    cHumanIkRoutine_InitStatics();
    sp2C = 0x15;
    if (D_004EE9D0 == NULL) {
        if (g_ProfileLockEnabled != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s0 = cMemMan_Allocate(0, 0x10, &D_0049D8D0, REGION_KSEL(REGION_SEL(0xB1A, 0xb30), 0xb48));
        if (g_ProfileLockEnabled != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (temp_s0 != NULL) {
            std_vector_cSkeletonCenterOfMassContributionPtr_ctor(temp_s0);
            std_vector_cSkeletonCenterOfMassContributionPtr_reserve(temp_s0, cArrayCapacity_Int(&sp2C));
            F_(temp_s0, 0xC, signed char) = 1;
        }
        D_004EE9D0 = temp_s0;
        InitStatics_CenterOfMass(temp_s0);
    }
    if (D_004EE9D8 == NULL) {
        if (g_ProfileLockEnabled != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s0_2 = cMemMan_Allocate(0, 0x10, &D_0049D8D0, REGION_KSEL(REGION_SEL(0xB20, 0xb36), 0xb4e));
        if (g_ProfileLockEnabled != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (temp_s0_2 != NULL) {
            std_vector_cSkeletonBBoxContributionPtr_ctor(temp_s0_2);
            std_vector_cSkeletonBBoxContributionPtr_reserve(temp_s0_2, cArrayCapacity_Int(&sp2C));
            F_(temp_s0_2, 0xC, signed char) = 1;
        }
        D_004EE9D8 = temp_s0_2;
        InitStatics_BBox(temp_s0_2);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef InitStatics_BBox /* merge_units */
#undef D_0049D8D0 /* merge_units */
#undef D_004EE9D0 /* merge_units */
#undef D_004EE9D8 /* merge_units */
static inline void merge_flush_func_001AFB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AFB20 */

/* merge_units: begin func_001AFCF0 */
#pragma push /* merge_units */
extern int std_vector_pod_int_reserve(void*, int);

int std_vector_cSkeletonBBoxContributionPtr_reserve(void* self, int arg) {
    return std_vector_pod_int_reserve(self, arg);
}

Rel* std_vector_cSkeletonBBoxContributionPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

int std_vector_cSkeletonCenterOfMassContributionPtr_reserve(void* self, int arg) {
    return std_vector_pod_int_reserve(self, arg);
}

Rel* std_vector_cSkeletonCenterOfMassContributionPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_001AFCF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AFCF0 */

/* merge_units: begin func_001AFD50 */
#pragma push /* merge_units */
/* InitStatics_BBox: build the static table of bone-attached bounding spheres once
   (each element registered for destruction) and push a pointer to every entry into out. */
#pragma inline_depth(10)
#pragma cplusplus on

struct V_001AFD50 {
    float x, y, z, w;
    V_001AFD50() {}
    V_001AFD50(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_001AFD50(const V_001AFD50& o) { V_001AFD50* pd = this; const V_001AFD50* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    V_001AFD50& operator=(const V_001AFD50& o) { V_001AFD50* pd = this; const V_001AFD50* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));

/* Bone-attached bounding sphere: bone index, offset-is-zero flag, radius, offset point. */
struct Sphere {
    int bone;
    unsigned char zero;
    float radius;
    V_001AFD50 offset;
};

struct PtrVec;

extern "C" {
V_001AFD50* cVector_ctor_cVectorR(V_001AFD50* d, const V_001AFD50* s);
V_001AFD50* cVector_SetW(V_001AFD50* v, float w);
#if 0 /* merge_units */
void* cSkeletonBBoxContribution_dtor(void* s, short flags);
#endif /* merge_units */
void* cSkeletonBBoxContribution_dtor(void* self, short deleteFlag); /* merge_units */
#define cSkeletonBBoxContribution_dtor(a0, a1) ((void)cSkeletonBBoxContribution_dtor((void *)(a0), (short)(a1))) /* merge_units */


int __register_global_object(void* obj, void* dtor, void* rec);
#if 0 /* merge_units */
int std_vector_cSkeletonBBoxContributionPtr_push_back(PtrVec* v, Sphere** p);
#endif /* merge_units */
int std_vector_cSkeletonBBoxContributionPtr_push_back(PtrVec* v, int value); /* merge_units */
#define std_vector_cSkeletonBBoxContributionPtr_push_back(a0, a1) (std_vector_cSkeletonBBoxContributionPtr_push_back((a0), (int)(a1))) /* merge_units */



extern signed char D_004EEAE0;
extern char D_004EEAE8[12][0x10];
extern Sphere D_004EEBB0[12];
}

static inline V_001AFD50 AsPoint_001AFD50(const V_001AFD50& v)
{
    V_001AFD50 t;
    V_001AFD50* r = cVector_SetW(cVector_ctor_cVectorR(&t, &v), 1.0f);
    asm { .set reorder } /* scheduling: ends the noreorder region the VU0 test leaves open (retail order up to here) */
    return *r;
}

/* VU0 offset-is-zero test; the block deliberately does not restore .set reorder (see AsPoint) */
static inline unsigned char IsZeroXYZ_001AFD50(const V_001AFD50* v)
{
    int k, fl;
    unsigned char r;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyz vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xE
        vnop
        vnop
        vnop
        vnop
        cfc2.ni fl, vi17
        bne k, fl, done
        nop
        ori r, zero, 1
    done:
    }
    return r;
}

static inline void InitSphere(Sphere* s, int bone, const V_001AFD50& off, float radius)
{
    s->bone = bone;
    s->zero = IsZeroXYZ_001AFD50(&off);
    s->radius = radius;
    s->offset = AsPoint_001AFD50(off);
}

extern "C" void InitStatics_BBox(PtrVec* out)
{
    int i;
    if (!D_004EEAE0) {
        InitSphere(&D_004EEBB0[0], 0x0, V_001AFD50(0.0f, 0.0f, 0.0f, 0.0f), 0.75f);
        __register_global_object(&D_004EEBB0[0], (void*)cSkeletonBBoxContribution_dtor, D_004EEAE8[0]);
        InitSphere(&D_004EEBB0[1], 0x4, V_001AFD50(0.0f, 0.0f, 0.0f, 0.0f), 0.41666666f);
        __register_global_object(&D_004EEBB0[1], (void*)cSkeletonBBoxContribution_dtor, D_004EEAE8[1]);
        InitSphere(&D_004EEBB0[2], 0x6, V_001AFD50(0.0f, 0.0f, 0.0f, 0.0f), 0.41666666f);
        __register_global_object(&D_004EEBB0[2], (void*)cSkeletonBBoxContribution_dtor, D_004EEAE8[2]);
        InitSphere(&D_004EEBB0[3], 0xc, V_001AFD50(0.0f, 0.0f, 0.0f, 0.0f), 0.75f);
        __register_global_object(&D_004EEBB0[3], (void*)cSkeletonBBoxContribution_dtor, D_004EEAE8[3]);
        InitSphere(&D_004EEBB0[4], 0x10, V_001AFD50(0.0f, 0.0f, 0.0f, 0.0f), 0.75f);
        __register_global_object(&D_004EEBB0[4], (void*)cSkeletonBBoxContribution_dtor, D_004EEAE8[4]);
        InitSphere(&D_004EEBB0[5], 0xe, V_001AFD50(0.0f, 0.0f, 0.0f, 0.0f), 1.0f);
        __register_global_object(&D_004EEBB0[5], (void*)cSkeletonBBoxContribution_dtor, D_004EEAE8[5]);
        InitSphere(&D_004EEBB0[6], 0xd, V_001AFD50(0.0f, 0.0f, 0.0f, 0.0f), 0.33333334f);
        __register_global_object(&D_004EEBB0[6], (void*)cSkeletonBBoxContribution_dtor, D_004EEAE8[6]);
        InitSphere(&D_004EEBB0[7], 0xf, V_001AFD50(0.0f, 0.0f, 0.0f, 0.0f), 0.33333334f);
        __register_global_object(&D_004EEBB0[7], (void*)cSkeletonBBoxContribution_dtor, D_004EEAE8[7]);
        InitSphere(&D_004EEBB0[8], 0x11, V_001AFD50(0.0f, 0.0f, 0.0f, 0.0f), 0.33333334f);
        __register_global_object(&D_004EEBB0[8], (void*)cSkeletonBBoxContribution_dtor, D_004EEAE8[8]);
        InitSphere(&D_004EEBB0[9], 0x12, V_001AFD50(0.0f, 0.0f, 0.0f, 0.0f), 0.33333334f);
        __register_global_object(&D_004EEBB0[9], (void*)cSkeletonBBoxContribution_dtor, D_004EEAE8[9]);
        InitSphere(&D_004EEBB0[10], 0x13, V_001AFD50(0.0f, 0.0f, 0.0f, 0.0f), 0.6666667f);
        __register_global_object(&D_004EEBB0[10], (void*)cSkeletonBBoxContribution_dtor, D_004EEAE8[10]);
        InitSphere(&D_004EEBB0[11], 0x14, V_001AFD50(0.0f, 0.0f, 0.0f, 0.0f), 0.6666667f);
        __register_global_object(&D_004EEBB0[11], (void*)cSkeletonBBoxContribution_dtor, D_004EEAE8[11]);
        D_004EEAE0 = 1;
    }
    for (i = 0; i < 12; i++) {
        Sphere* p;
        Sphere** pp = &p;
        p = &D_004EEBB0[i];
        std_vector_cSkeletonBBoxContributionPtr_push_back(out, pp);
    }
}
#undef cSkeletonBBoxContribution_dtor /* merge_units */
#undef std_vector_cSkeletonBBoxContributionPtr_push_back /* merge_units */
static inline void merge_flush_func_001AFD50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AFD50 */

/* merge_units: begin func_001B06D0 */
#pragma push /* merge_units */
#include "human_types.h"

extern int std_vector_pod_int_insert(PtrVec*, int*, int, int);

/* push_back: insert one value at end(). */
int std_vector_cSkeletonBBoxContributionPtr_push_back(PtrVec* v, int value) {
    int count = v->count;
    int* data = v->data;

    return std_vector_pod_int_insert(v, data + count, 1, value);
}
static inline void merge_flush_func_001B06D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B06D0 */

/* merge_units: begin func_001B06F0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop

#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cSkeletonBBoxContribution_dtor)
static inline void merge_flush_func_001B06F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B06F0 */

/* merge_units: begin func_001B0740 */
#pragma push /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int __register_global_object(int *, char *, char *);
#endif /* merge_units */
#define __register_global_object(a0, a1, a2) (__register_global_object((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */

        
#if 0 /* merge_units */
int std_vector_cSkeletonCenterOfMassContributionPtr_push_back(int, int **);
#endif /* merge_units */
int std_vector_cSkeletonCenterOfMassContributionPtr_push_back(); /* merge_units */


                       
extern signed char D_004EE9E0;
extern char D_004EE9E8;
extern char D_004EE9F8;
extern char D_004EEA08;
extern char D_004EEA18;
extern char D_004EEA28;
extern char D_004EEA38;
extern char D_004EEA48;
extern char D_004EEA58;
extern char D_004EEA68;
extern char D_004EEA78;
extern int D_004EEA90;
extern int D_004EEA94;
extern int D_004EEA98;
extern int D_004EEA9C;
extern int D_004EEAA0;
extern int D_004EEAA4;
extern int D_004EEAA8;
extern int D_004EEAAC;
extern int D_004EEAB0;
extern int D_004EEAB4;
extern int D_004EEAB8;
extern int D_004EEABC;
extern int D_004EEAC0;
extern int D_004EEAC4;
extern int D_004EEAC8;
extern int D_004EEACC;
extern int D_004EEAD0;
extern int D_004EEAD4;
extern int D_004EEAD8;
extern int D_004EEADC;
extern char cSkeletonCenterOfMassContribution_dtor;

void InitStatics_CenterOfMass(int arg0) {
    int var_s2;
    int *sp4C;
    int *var_s1;

    if (D_004EE9E0 == 0) {
        D_004EEA90 = 2;
        D_004EEA94 = 0x3FA00000;
        __register_global_object(&D_004EEA90, &cSkeletonCenterOfMassContribution_dtor, &D_004EE9E8);
        D_004EEA98 = 5;
        D_004EEA9C = 0x3FA00000;
        __register_global_object(&D_004EEA98, &cSkeletonCenterOfMassContribution_dtor, &D_004EE9F8);
        D_004EEAA0 = 4;
        D_004EEAA4 = 0x3E800000;
        __register_global_object(&D_004EEAA0, &cSkeletonCenterOfMassContribution_dtor, &D_004EEA08);
        D_004EEAA8 = 6;
        D_004EEAAC = 0x3E800000;
        __register_global_object(&D_004EEAA8, &cSkeletonCenterOfMassContribution_dtor, &D_004EEA18);
        D_004EEAB0 = 7;
        D_004EEAB4 = 0x3D4CCCCD;
        __register_global_object(&D_004EEAB0, &cSkeletonCenterOfMassContribution_dtor, &D_004EEA28);
        D_004EEAB8 = 0xB;
        D_004EEABC = 0x3D4CCCCD;
        __register_global_object(&D_004EEAB8, &cSkeletonCenterOfMassContribution_dtor, &D_004EEA38);
        D_004EEAC0 = 0x11;
        D_004EEAC4 = 0x3E19999A;
        __register_global_object(&D_004EEAC0, &cSkeletonCenterOfMassContribution_dtor, &D_004EEA48);
        D_004EEAC8 = 0x12;
        D_004EEACC = 0x3E19999A;
        __register_global_object(&D_004EEAC8, &cSkeletonCenterOfMassContribution_dtor, &D_004EEA58);
        D_004EEAD0 = 0x13;
        D_004EEAD4 = 0x3CCCCCCD;
        __register_global_object(&D_004EEAD0, &cSkeletonCenterOfMassContribution_dtor, &D_004EEA68);
        D_004EEAD8 = 0x14;
        D_004EEADC = 0x3CCCCCCD;
        __register_global_object(&D_004EEAD8, &cSkeletonCenterOfMassContribution_dtor, &D_004EEA78);
        D_004EE9E0 = 1;
    }
    var_s2 = 0;
    var_s1 = &D_004EEA90;
    do {
        sp4C = var_s1;
        std_vector_cSkeletonCenterOfMassContributionPtr_push_back(arg0, &sp4C);
        var_s2 += 1;
        var_s1 += 2;
    } while (var_s2 < 0xA);
}
/* merge_units: generate this block's code under its own pragmas */
#undef __register_global_object /* merge_units */
static inline void merge_flush_func_001B0740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B0740 */

/* merge_units: begin func_001B09E0 */
#pragma push /* merge_units */
/* push_back: insert one value at end(). */
int std_vector_cSkeletonCenterOfMassContributionPtr_push_back(PtrVec* v, int value) {
    int count = v->count;
    int* data = v->data;

    return std_vector_pod_int_insert(v, data + count, 1, value);
}
static inline void merge_flush_func_001B09E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001B09E0 */
