/*
 * SFOGame/Source/human: 27 files, 001AEFE0-001AF600
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001AEFE0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#define ANIM_CHANNEL_VTABLE_PV
#include "anim_channel_dtor.h"

/* Anim channel destructor, optionally delete. */
DEFINE_ANIM_CHANNEL_DTOR(cSplinedMotion_Scalar0To1_dtor)
static inline void merge_flush_func_001AEFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AEFE0 */

/* merge_units: begin func_001AF040 */
#pragma push /* merge_units */
#include "human_types.h"

/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct AnimSlot {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual float Evaluate(); /* +0x14 */
    float start;   /* +0x04 */
    float current; /* +0x08 */
    float value;   /* +0x0C */
    float target;  /* +0x10 */
};

/* Resets the slot start/current/target to v and re-evaluates its value; returns the slot. */
extern "C" AnimSlot* cSkaSliderValue_opAssign(AnimSlot* self, float v)
{
    self->target = v;
    self->current = v;
    self->start = v;
    self->value = self->Evaluate();
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001AF040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AF040 */

/* merge_units: begin func_001AF080 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_ctor(void* binding, CurveSegment* segment);
extern int cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_float(CurveSegment*, int, int, float);
static const float dat_0048A198[2] = { 0.0f, 0.0f };
static const float dat_0048A1A0[2] = { 0.0f, 0.0f };
extern char cSplinedMotion_float_vtable[];   /* CurveChannel base vtable */
extern void* const cSplinedMotion_Scalar0To1_vtable[];   /* AnimChannel vtable */
extern void std_tree_pair_cString_value_compare_find_cStringR_2(int*, int, int);

/* AnimChannel constructor: zero scalars, constant segment, wrapping off. */
AnimChannel* cSplinedMotion_Scalar0To1_ctor(AnimChannel* self) {
    self->base.vtable = cSplinedMotion_float_vtable;
    self->base.previous = (*(float*)dat_0048A198);
    self->base.current = (*(float*)dat_0048A198);
    self->base.target = (*(float*)dat_0048A1A0);
    self->base.rate = (*(float*)dat_0048A198);
    self->base.damping = 0.0f;
    cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_float(&self->base.segment, (int)&(*(float*)dat_0048A198), (int)&(*(float*)dat_0048A1A0), 0.0f);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_ctor(self->base.binding, &self->base.segment);
    self->base.vtable = ((char*)cSplinedMotion_Scalar0To1_vtable);
    self->wrap = 0;
    return self;
}

int cAssocArray_cString_cSkaAnimationSetPtr_Iterator_opMul(int* self) {
    return *self + 24;
}

int cAssocArray_cString_cSkaAnimationSetPtr_Iterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

void cAssocArray_cString_cSkaAnimationSetPtr_End(Iter* out, Tree* t) {
    out->p = &t->header;
}

/* Tree lookup wrapper returning the found iterator through out. */
void cAssocArray_cString_cSkaAnimationSetPtr_Find(int* out) {
    int it[1];
    int a1, a2;

    std_tree_pair_cString_value_compare_find_cStringR_2(it, a1, a2);
    *out = it[0];
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001AF080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AF080 */

/* merge_units: begin func_001AF190 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
int cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opNe(char *, char *);
#endif /* merge_units */
int cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opNe(); /* merge_units */

                        
#if 0 /* merge_units */
int cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opInc(char *);
#endif /* merge_units */
Iter * cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opInc(); /* merge_units */
#define cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opInc(...) ((int)cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opInc(__VA_ARGS__)) /* merge_units */

                               
int cBone_SkeletonCenterOfMassContribution_Reset(int, float);                          
#if 0 /* merge_units */
float cSkeletonCenterOfMassContribution_Weight(int);
#endif /* merge_units */
float cSkeletonCenterOfMassContribution_Weight(); /* merge_units */

                             
#if 0 /* merge_units */
int cArray_cBone_opIndex_int_2(char * , int);
#endif /* merge_units */
char * cArray_cBone_opIndex_int_2(); /* merge_units */
#define cArray_cBone_opIndex_int_2(...) ((int)cArray_cBone_opIndex_int_2(__VA_ARGS__)) /* merge_units */

                     
#if 0 /* merge_units */
int cSkeletonCenterOfMassContribution_BoneIndex(int);
#endif /* merge_units */
int cSkeletonCenterOfMassContribution_BoneIndex(); /* merge_units */

                             
#if 0 /* merge_units */
int *cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opMul(char *);
#endif /* merge_units */
int cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opMul(); /* merge_units */
#define cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opMul(...) ((int *)cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opMul(__VA_ARGS__)) /* merge_units */

                            
#if 0 /* merge_units */
int cArray_cSkeletonCenterOfMassContributionPtr_End(char *, int);
#endif /* merge_units */
int cArray_cSkeletonCenterOfMassContributionPtr_End(); /* merge_units */

                          
#if 0 /* merge_units */
int cArray_cSkeletonCenterOfMassContributionPtr_Begin(char *, int);
#endif /* merge_units */
int cArray_cSkeletonCenterOfMassContributionPtr_Begin(); /* merge_units */

                          
#if 0 /* merge_units */
int cArray_cBone_Iterator_opNe(char *, char *);
#endif /* merge_units */
int cArray_cBone_Iterator_opNe(); /* merge_units */

                        
#if 0 /* merge_units */
int cArray_cBone_Iterator_opInc(char *);
#endif /* merge_units */
Iter16 * cArray_cBone_Iterator_opInc(); /* merge_units */
#define cArray_cBone_Iterator_opInc(...) ((int)cArray_cBone_Iterator_opInc(__VA_ARGS__)) /* merge_units */

                               
#if 0 /* merge_units */
int cBone_SkeletonCenterOfMassContribution_Clear(int);
#endif /* merge_units */
int cBone_SkeletonCenterOfMassContribution_Clear(); /* merge_units */

                               
#if 0 /* merge_units */
int cBone_GetSkeletonCenterOfMassContribution(int);
#endif /* merge_units */
void * cBone_GetSkeletonCenterOfMassContribution(); /* merge_units */
#define cBone_GetSkeletonCenterOfMassContribution(...) ((int)cBone_GetSkeletonCenterOfMassContribution(__VA_ARGS__)) /* merge_units */

                             
#if 0 /* merge_units */
int cArray_cBone_Iterator_opArrow(char *);
#endif /* merge_units */
int cArray_cBone_Iterator_opArrow(); /* merge_units */

                             
#if 0 /* merge_units */
int cArray_cBone_End(char *, char * );
#endif /* merge_units */
int cArray_cBone_End(); /* merge_units */

                       
#if 0 /* merge_units */
int cArray_cBone_Begin(char *, char * );
#endif /* merge_units */
int cArray_cBone_Begin(); /* merge_units */

                       
#if 0 /* merge_units */
extern int COMContributionList;
#endif /* merge_units */
extern char COMContributionList []; /* merge_units */
#define COMContributionList (*(int*)&COMContributionList) /* merge_units */


void cHuman_SetupCenterOfMassInfo(char * arg0) {
    char * temp_s1;
    int sp3C;
    int temp_s0;
    int sp38;
    int sp34;
    int sp30;
    int temp_s0_2;

    temp_s0 = COMContributionList;
    temp_s1 = arg0 + 0x2E50;
    if (F_(arg0, 0x2E64, unsigned char) != 0) {
        cArray_cBone_Begin(&sp3C, temp_s1 + 0x18);
        cArray_cBone_End(&sp38, temp_s1 + 0x18);
        if (cArray_cBone_Iterator_opNe(&sp3C, &sp38) != 0) {
            do {
                cBone_SkeletonCenterOfMassContribution_Clear(cBone_GetSkeletonCenterOfMassContribution(cArray_cBone_Iterator_opArrow(&sp3C)));
                cArray_cBone_Iterator_opInc(&sp3C);
            } while (cArray_cBone_Iterator_opNe(&sp3C, &sp38) != 0);
        }
        cArray_cSkeletonCenterOfMassContributionPtr_Begin(&sp34, temp_s0);
        cArray_cSkeletonCenterOfMassContributionPtr_End(&sp30, temp_s0);
        if (cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opNe(&sp34, &sp30) != 0) {
            do {
                temp_s0_2 = cBone_GetSkeletonCenterOfMassContribution(cArray_cBone_opIndex_int_2(temp_s1 + 0x18, cSkeletonCenterOfMassContribution_BoneIndex(*cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opMul(&sp34))));
                { float ff = cSkeletonCenterOfMassContribution_Weight(*cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opMul(&sp34)); cBone_SkeletonCenterOfMassContribution_Reset(temp_s0_2, ff); }
                cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opInc(&sp34);
            } while (cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opNe(&sp34, &sp30) != 0);
        }
    }
}
#undef cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opInc /* merge_units */
#undef cArray_cBone_opIndex_int_2 /* merge_units */
#undef cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opMul /* merge_units */
#undef cArray_cBone_Iterator_opInc /* merge_units */
#undef cBone_GetSkeletonCenterOfMassContribution /* merge_units */
#undef COMContributionList /* merge_units */
static inline void merge_flush_func_001AF190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AF190 */

/* merge_units: begin func_001AF2C0 */
#pragma push /* merge_units */
int cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

Iter* cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opInc(Iter* it) {
    it->p++;
    return it;
}
static inline void merge_flush_func_001AF2C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AF2C0 */

/* merge_units: begin func_001AF300 */
#pragma push /* merge_units */
int cBone_SkeletonCenterOfMassContribution_Reset(int a0, float f12) {
    int cond;

    cond = a0 == 0;
    if (cond) goto L001AF310;
    *(float*)(char*)a0 = f12;
L001AF310:;
    goto ret;
ret:;
}
static inline void merge_flush_func_001AF300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AF300 */

/* merge_units: begin func_001AF320 */
#pragma push /* merge_units */
float cSkeletonCenterOfMassContribution_Weight(char* self) {
    return *(float*)(self + 4);
}

/* Address of 464-byte skeleton node i. */
char* cArray_cBone_opIndex_int_2(PtrVec* v, int i) {
    char* data = (char*)v->data;

    return data + i * 464;
}

int cSkeletonCenterOfMassContribution_BoneIndex(char* self) {
    return *(int*)(self + 0);
}

int cArray_cSkeletonCenterOfMassContributionPtr_ConstIterator_opMul(char* self) {
    return *(int*)(self + 0);
}

int cArray_cSkeletonCenterOfMassContributionPtr_End(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

int cArray_cSkeletonCenterOfMassContributionPtr_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}

int cArray_cBone_Iterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

/* Iterator ++ over 464-byte nodes. */
Iter16* cArray_cBone_Iterator_opInc(Iter16* it) {
    it->p = it->p + 464;
    return it;
}
static inline void merge_flush_func_001AF320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AF320 */

/* merge_units: begin func_001AF3E0 */
#pragma push /* merge_units */
int cBone_SkeletonCenterOfMassContribution_Clear(int a0) {
    int cond;

    cond = a0 == 0;
    if (cond) goto L001AF3F0;
    *(int*)(char*)a0 = 0;
L001AF3F0:;
    goto ret;
ret:;
}
static inline void merge_flush_func_001AF3E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AF3E0 */

/* merge_units: begin func_001AF400 */
#pragma push /* merge_units */
void* cBone_GetSkeletonCenterOfMassContribution(char* self) {
    return self + 368;
}

int cArray_cBone_Iterator_opArrow(char* self) {
    return *(int*)(self + 0);
}

/* end() over 464-byte nodes. */
int cArray_cBone_End(Iter16* out, PtrVec* v) {
    int count = v->count;
    char* data = (char*)v->data;

    out->p = data + count * 464;
}

int cArray_cBone_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_001AF400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AF400 */

/* merge_units: begin func_001AF460 */
#pragma push /* merge_units */
#pragma mpwc_relax on
int cVector_ctor_cVectorR(char *, int);                          
#if 0 /* merge_units */
int cArray_cBone_opIndex_int_2(char * , int);
#endif /* merge_units */


                     
#if 0 /* merge_units */
int cArray_cBone_Iterator_opNe(char *, char *);
#endif /* merge_units */


                        
#if 0 /* merge_units */
int cArray_cBone_Iterator_opInc(char *);
#endif /* merge_units */


                               
int cArray_cBone_Iterator_opArrow(char *);

                             
#if 0 /* merge_units */
int cArray_cBone_End(char *, char * );
#endif /* merge_units */


                       
#if 0 /* merge_units */
int cArray_cBone_Begin(char *, char * );
#endif /* merge_units */


                       
#if 0 /* merge_units */
int cArray_cSkeletonBBoxContributionPtr_ConstIterator_opNe(char *, char *);
#endif /* merge_units */
int cArray_cSkeletonBBoxContributionPtr_ConstIterator_opNe(); /* merge_units */



                        
#if 0 /* merge_units */
int cArray_cSkeletonBBoxContributionPtr_ConstIterator_opInc(char *);
#endif /* merge_units */
Iter * cArray_cSkeletonBBoxContributionPtr_ConstIterator_opInc(); /* merge_units */
#define cArray_cSkeletonBBoxContributionPtr_ConstIterator_opInc(...) ((int)cArray_cSkeletonBBoxContributionPtr_ConstIterator_opInc(__VA_ARGS__)) /* merge_units */



                               
#if 0 /* merge_units */
int cBone_SkeletonBBoxContribution_Reset(int, int, float);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Obj1AF600; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V; /* merge_units */
#pragma pop /* merge_units */
int cBone_SkeletonBBoxContribution_Reset(struct Obj1AF600* o, struct V* v, float f); /* merge_units */
                     
#if 0 /* merge_units */
int cSkeletonBBoxContribution_ContributionPointOffset(int);
#endif /* merge_units */
void * cSkeletonBBoxContribution_ContributionPointOffset(); /* merge_units */
#define cSkeletonBBoxContribution_ContributionPointOffset(...) ((int)cSkeletonBBoxContribution_ContributionPointOffset(__VA_ARGS__)) /* merge_units */
                             
#if 0 /* merge_units */
float cSkeletonBBoxContribution_ContributionPointRadius(int);
#endif /* merge_units */
float cSkeletonBBoxContribution_ContributionPointRadius(); /* merge_units */
                             
#if 0 /* merge_units */
int cSkeletonBBoxContribution_BoneIndex(int);
#endif /* merge_units */
int cSkeletonBBoxContribution_BoneIndex(); /* merge_units */
                             
#if 0 /* merge_units */
int *cArray_cSkeletonBBoxContributionPtr_ConstIterator_opMul(char *);
#endif /* merge_units */
int cArray_cSkeletonBBoxContributionPtr_ConstIterator_opMul(); /* merge_units */
#define cArray_cSkeletonBBoxContributionPtr_ConstIterator_opMul(...) ((int *)cArray_cSkeletonBBoxContributionPtr_ConstIterator_opMul(__VA_ARGS__)) /* merge_units */
                            
#if 0 /* merge_units */
int cArray_cSkeletonBBoxContributionPtr_End(char *, int);
#endif /* merge_units */
int cArray_cSkeletonBBoxContributionPtr_End(); /* merge_units */
                          
#if 0 /* merge_units */
int cArray_cSkeletonBBoxContributionPtr_Begin(char *, int);
#endif /* merge_units */
int cArray_cSkeletonBBoxContributionPtr_Begin(); /* merge_units */
                          
#if 0 /* merge_units */
int cBone_SkeletonBBoxContribution_Clear(int);
#endif /* merge_units */
int cBone_SkeletonBBoxContribution_Clear(); /* merge_units */
                               
#if 0 /* merge_units */
int cBone_GetSkeletonBBoxContribution(int);
#endif /* merge_units */
void * cBone_GetSkeletonBBoxContribution(); /* merge_units */
#define cBone_GetSkeletonBBoxContribution(...) ((int)cBone_GetSkeletonBBoxContribution(__VA_ARGS__)) /* merge_units */
                             
#if 0 /* merge_units */
extern int BBoxContributionList;
#endif /* merge_units */
extern char BBoxContributionList []; /* merge_units */
#define BBoxContributionList (*(int*)&BBoxContributionList) /* merge_units */


/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x10, 0x14, 0x18, 0x1c, 0x20, 0x24, 0x28, 0x2c, 0x30, 0x34], gap at: 0x8. */
void cHuman_SetupSkelBBoxInfo(char * arg0) { extern int cArray_cBone_opIndex_int_2(char * , int); extern int cArray_cBone_Iterator_opNe(char *, char *); extern int cArray_cBone_Iterator_opInc(char *); extern int cArray_cBone_End(char *, char * ); extern int cArray_cBone_Begin(char *, char * ); extern int cBone_SkeletonBBoxContribution_Reset(int, int, float); /* merge_units */
    int sp5C;
    int temp_s0;
    int sp58;
    int sp54;
    char * temp_s1;
    int temp_s0_2;
    int sp40[4];
    int sp50;
    float temp_f20;

    temp_s0 = BBoxContributionList;
    temp_s1 = arg0 + 0x2E50;
    if (F_(arg0, 0x2E64, unsigned char) != 0) {
        cArray_cBone_Begin(&sp5C, temp_s1 + 0x18);
        cArray_cBone_End(&sp58, temp_s1 + 0x18);
        if (cArray_cBone_Iterator_opNe(&sp5C, &sp58) != 0) {
            do {
                cBone_SkeletonBBoxContribution_Clear(cBone_GetSkeletonBBoxContribution(cArray_cBone_Iterator_opArrow(&sp5C)));
                cArray_cBone_Iterator_opInc(&sp5C);
            } while (cArray_cBone_Iterator_opNe(&sp5C, &sp58) != 0);
        }
        cArray_cSkeletonBBoxContributionPtr_Begin(&sp54, temp_s0);
        cArray_cSkeletonBBoxContributionPtr_End(&sp50, temp_s0);
        if (cArray_cSkeletonBBoxContributionPtr_ConstIterator_opNe(&sp54, &sp50) != 0) {
            do {
                temp_s0_2 = cBone_GetSkeletonBBoxContribution(cArray_cBone_opIndex_int_2(temp_s1 + 0x18, cSkeletonBBoxContribution_BoneIndex(*cArray_cSkeletonBBoxContributionPtr_ConstIterator_opMul(&sp54))));
                temp_f20 = cSkeletonBBoxContribution_ContributionPointRadius(*cArray_cSkeletonBBoxContributionPtr_ConstIterator_opMul(&sp54));
                cBone_SkeletonBBoxContribution_Reset(temp_s0_2, cVector_ctor_cVectorR(sp40, cSkeletonBBoxContribution_ContributionPointOffset(*cArray_cSkeletonBBoxContributionPtr_ConstIterator_opMul(&sp54))), temp_f20);
                cArray_cSkeletonBBoxContributionPtr_ConstIterator_opInc(&sp54);
            } while (cArray_cSkeletonBBoxContributionPtr_ConstIterator_opNe(&sp54, &sp50) != 0);
        }
    }
}
#undef cArray_cSkeletonBBoxContributionPtr_ConstIterator_opInc /* merge_units */
#undef cSkeletonBBoxContribution_ContributionPointOffset /* merge_units */
#undef cArray_cSkeletonBBoxContributionPtr_ConstIterator_opMul /* merge_units */
#undef cBone_GetSkeletonBBoxContribution /* merge_units */
#undef BBoxContributionList /* merge_units */
static inline void merge_flush_func_001AF460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AF460 */

/* merge_units: begin func_001AF5C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int cArray_cSkeletonBBoxContributionPtr_ConstIterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

Iter* cArray_cSkeletonBBoxContributionPtr_ConstIterator_opInc(Iter* it) {
    it->p++;
    return it;
}
static inline void merge_flush_func_001AF5C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AF5C0 */

/* merge_units: begin func_001AF600 */
#pragma push /* merge_units */
#include "region.h"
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
extern "C" int cBone_SkeletonBBoxContribution_Reset(Obj1AF600* o, V* v, float f) {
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

int cArray_cSkeletonBBoxContributionPtr_End(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

int cArray_cSkeletonBBoxContributionPtr_Begin(Iter* out, PtrVec* v) {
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
int cBone_SkeletonBBoxContribution_Clear(S_1AF720* s) {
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
#if 0 /* merge_units */
extern void* COMContributionList;
#endif /* merge_units */
#define COMContributionList (*(void **)&COMContributionList) /* merge_units */

#if 0 /* merge_units */
extern void* BBoxContributionList;
#endif /* merge_units */
#define BBoxContributionList (*(void **)&BBoxContributionList) /* merge_units */

extern char D_0049D8D0[];
extern void cTimerDisable_ctor(G_1AF7A0* g);
extern void cTimerDisable_dtor(G_1AF7A0* g, int f);
#if 0 /* merge_units */
extern void cArray_cSkeletonCenterOfMassContributionPtr_dtor(void* p, int f);
#endif /* merge_units */
void* cArray_cSkeletonCenterOfMassContributionPtr_dtor(void* self, short deleteFlag); /* merge_units */



extern void* cArray_cSkeletonBBoxContributionPtr_dtor(void* p, short f);



extern void cMemMan_Deallocate(int pool, void* p, char* file, int line);
extern void cHumanIkRoutine_UnInitStatics(void);
extern void cHumanCollisionRoutine_UnInitStatics(void);
extern void cCollisionSystem_cBox_UnInitStatics(void);
extern void nCollision_UnInitStatics(void);
void cHuman_UnInitStatics(void)
{ extern void cArray_cSkeletonCenterOfMassContributionPtr_dtor(void* p, int f); /* merge_units */
    G_1AF7A0 g1;
    G_1AF7A0 g2;
    void* p = COMContributionList;
    if (p) {
        cTimerDisable_ctor(&g1);
        cArray_cSkeletonCenterOfMassContributionPtr_dtor(p, -1);
        cMemMan_Deallocate(0, p, D_0049D8D0, REGION_KSEL(REGION_SEL(0xB2A, 0xb40), 0xb58));
        cTimerDisable_dtor(&g1, -1);
        COMContributionList = 0;
    }
    p = BBoxContributionList;
    if (p) {
        cTimerDisable_ctor(&g2);
        cArray_cSkeletonBBoxContributionPtr_dtor(p, -1);
        cMemMan_Deallocate(0, p, D_0049D8D0, REGION_KSEL(REGION_SEL(0xB30, 0xb46), 0xb5e));
        cTimerDisable_dtor(&g2, -1);
        BBoxContributionList = 0;
    }
    cHumanIkRoutine_UnInitStatics();
    cHumanCollisionRoutine_UnInitStatics();
    cCollisionSystem_cBox_UnInitStatics();
    nCollision_UnInitStatics();
}
#undef COMContributionList /* merge_units */
#undef BBoxContributionList /* merge_units */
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
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */


                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */


                                  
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
#define std_vector_cSkeletonBBoxContributionPtr_ctor(...) ((int)std_vector_cSkeletonBBoxContributionPtr_ctor(__VA_ARGS__)) /* merge_units */

                            
#if 0 /* merge_units */
int std_vector_cSkeletonCenterOfMassContributionPtr_reserve(char * , int);
#endif /* merge_units */
int std_vector_cSkeletonCenterOfMassContributionPtr_reserve(); /* merge_units */

                       
#if 0 /* merge_units */
int std_vector_cSkeletonCenterOfMassContributionPtr_ctor(char * );
#endif /* merge_units */
Rel * std_vector_cSkeletonCenterOfMassContributionPtr_ctor(); /* merge_units */
#define std_vector_cSkeletonCenterOfMassContributionPtr_ctor(...) ((int)std_vector_cSkeletonCenterOfMassContributionPtr_ctor(__VA_ARGS__)) /* merge_units */

                            
#if 0 /* merge_units */
int InitStatics_BBox(char * );
#endif /* merge_units */
int InitStatics_BBox(PtrVec* out); /* merge_units */

                            
#if 0 /* merge_units */
int InitStatics_CenterOfMass(char * );
#endif /* merge_units */
int InitStatics_CenterOfMass(); /* merge_units */

                            
int cHumanIkRoutine_InitStatics();                                  
#if 0 /* merge_units */
extern char D_0049D8D0;
#endif /* merge_units */
extern char D_0049D8D0 []; /* merge_units */
#define D_0049D8D0 (*(char*)&D_0049D8D0) /* merge_units */


#if 0 /* merge_units */
extern char * COMContributionList;
#endif /* merge_units */
#define COMContributionList (*(char **)&COMContributionList) /* merge_units */


#if 0 /* merge_units */
extern char * BBoxContributionList;
#endif /* merge_units */
#define BBoxContributionList (*(char **)&BBoxContributionList) /* merge_units */


extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;

void cHuman_InitStatics(void) { extern int Alloc_Lock(int); extern int EnableIntc(int); extern int InitStatics_BBox(char * ); /* merge_units */
    int sp2C;
    char * temp_s0;
    char * temp_s0_2;

    nCollision_InitStatics(0, 0, 0, 0);
    cCollisionSystem_cBox_InitStatics(0x320);
    cHumanCollisionRoutine_InitStatics();
    cHumanIkRoutine_InitStatics();
    sp2C = 0x15;
    if (COMContributionList == NULL) {
        if (cTimerDisable_m_bEnable != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s0 = cMemMan_Allocate(0, 0x10, &D_0049D8D0, REGION_KSEL(REGION_SEL(0xB1A, 0xb30), 0xb48));
        if (cTimerDisable_m_bEnable != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (temp_s0 != NULL) {
            std_vector_cSkeletonCenterOfMassContributionPtr_ctor(temp_s0);
            std_vector_cSkeletonCenterOfMassContributionPtr_reserve(temp_s0, cArrayCapacity_Int(&sp2C));
            F_(temp_s0, 0xC, signed char) = 1;
        }
        COMContributionList = temp_s0;
        InitStatics_CenterOfMass(temp_s0);
    }
    if (BBoxContributionList == NULL) {
        if (cTimerDisable_m_bEnable != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s0_2 = cMemMan_Allocate(0, 0x10, &D_0049D8D0, REGION_KSEL(REGION_SEL(0xB20, 0xb36), 0xb4e));
        if (cTimerDisable_m_bEnable != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (temp_s0_2 != NULL) {
            std_vector_cSkeletonBBoxContributionPtr_ctor(temp_s0_2);
            std_vector_cSkeletonBBoxContributionPtr_reserve(temp_s0_2, cArrayCapacity_Int(&sp2C));
            F_(temp_s0_2, 0xC, signed char) = 1;
        }
        BBoxContributionList = temp_s0_2;
        InitStatics_BBox(temp_s0_2);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_cSkeletonBBoxContributionPtr_ctor /* merge_units */
#undef std_vector_cSkeletonCenterOfMassContributionPtr_ctor /* merge_units */
#undef D_0049D8D0 /* merge_units */
#undef COMContributionList /* merge_units */
#undef BBoxContributionList /* merge_units */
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
#if 0 /* merge_units */
V_001AFD50* cVector_ctor_cVectorR(V_001AFD50* d, const V_001AFD50* s);
#endif /* merge_units */
namespace mu_func_001AFD50 { extern "C" V_001AFD50* cVector_ctor_cVectorR(V_001AFD50* d, const V_001AFD50* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_001AFD50::cVector_ctor_cVectorR /* merge_units */

V_001AFD50* cVector_SetW(V_001AFD50* v, float w);
void* cSkeletonBBoxContribution_dtor(void* s, short flags);


int __register_global_object(void* obj, void* dtor, void* rec);
#if 0 /* merge_units */
int std_vector_cSkeletonBBoxContributionPtr_push_back(PtrVec* v, Sphere** p);
#endif /* merge_units */
int std_vector_cSkeletonBBoxContributionPtr_push_back(PtrVec* v, int value); /* merge_units */
namespace mu_func_001AFD50 { extern "C" int std_vector_cSkeletonBBoxContributionPtr_push_back(PtrVec* v, Sphere** p); } /* merge_units */
#define std_vector_cSkeletonBBoxContributionPtr_push_back mu_func_001AFD50::std_vector_cSkeletonBBoxContributionPtr_push_back /* merge_units */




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

extern "C" int InitStatics_BBox(PtrVec* out)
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
#undef cVector_ctor_cVectorR /* merge_units */
#undef std_vector_cSkeletonBBoxContributionPtr_push_back /* merge_units */
static inline void merge_flush_func_001AFD50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AFD50 */

/* merge_units: begin func_001B06D0 */
#pragma push /* merge_units */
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

int InitStatics_CenterOfMass(int arg0) { extern int __register_global_object(int *, char *, char *); /* merge_units */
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
