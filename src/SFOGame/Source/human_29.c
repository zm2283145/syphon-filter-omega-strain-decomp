/*
 * SFOGame/Source/human: 11 files, 001AEFE0-001AF2C0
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
extern char D_004DA380[];   /* CurveChannel base vtable */
extern void* const D_004DA840[];   /* AnimChannel vtable */
extern void std_tree_pair_cString_value_compare_find_cStringR_2(int*, int, int);

/* AnimChannel constructor: zero scalars, constant segment, wrapping off. */
AnimChannel* cSplinedMotion_Scalar0To1_ctor(AnimChannel* self) {
    self->base.vtable = D_004DA380;
    self->base.previous = (*(float*)dat_0048A198);
    self->base.current = (*(float*)dat_0048A198);
    self->base.target = (*(float*)dat_0048A1A0);
    self->base.rate = (*(float*)dat_0048A198);
    self->base.damping = 0.0f;
    cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_float(&self->base.segment, (int)&(*(float*)dat_0048A198), (int)&(*(float*)dat_0048A1A0), 0.0f);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_ctor(self->base.binding, &self->base.segment);
    self->base.vtable = ((char*)D_004DA840);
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
                       
extern int D_004EE9D0;

void cHuman_SetupCenterOfMassInfo(char * arg0) {
    char * temp_s1;
    int sp3C;
    int temp_s0;
    int sp38;
    int sp34;
    int sp30;
    int temp_s0_2;

    temp_s0 = D_004EE9D0;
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
#define cArray_cBone_opIndex_int_2(a0, a1) ((int)cArray_cBone_opIndex_int_2((void *)(a0), (a1))) /* merge_units */

                     
#if 0 /* merge_units */
int cArray_cBone_Iterator_opNe(char *, char *);
#endif /* merge_units */
#define cArray_cBone_Iterator_opNe(a0, a1) (cArray_cBone_Iterator_opNe((void *)(a0), (void *)(a1))) /* merge_units */

                        
#if 0 /* merge_units */
int cArray_cBone_Iterator_opInc(char *);
#endif /* merge_units */
#define cArray_cBone_Iterator_opInc(a0) ((int)cArray_cBone_Iterator_opInc((void *)(a0))) /* merge_units */

                               
#if 0 /* merge_units */
int cArray_cBone_Iterator_opArrow(char *);
#endif /* merge_units */
#define cArray_cBone_Iterator_opArrow(a0) (cArray_cBone_Iterator_opArrow((a0))) /* merge_units */

                             
#if 0 /* merge_units */
int cArray_cBone_End(char *, char * );
#endif /* merge_units */
#define cArray_cBone_End(a0, a1) (cArray_cBone_End((void *)(a0), (void *)(a1))) /* merge_units */

                       
#if 0 /* merge_units */
int cArray_cBone_Begin(char *, char * );
#endif /* merge_units */
#define cArray_cBone_Begin(a0, a1) (cArray_cBone_Begin((void *)(a0), (void *)(a1))) /* merge_units */

                       
#if 0 /* merge_units */
int cArray_cSkeletonBBoxContributionPtr_ConstIterator_opNe(char *, char *);
#endif /* merge_units */
int cArray_cSkeletonBBoxContributionPtr_ConstIterator_opNe(); /* merge_units */


                        
#if 0 /* merge_units */
int cArray_cSkeletonBBoxContributionPtr_ConstIterator_opInc(char *);
#endif /* merge_units */
Iter * cArray_cSkeletonBBoxContributionPtr_ConstIterator_opInc(); /* merge_units */
#define cArray_cSkeletonBBoxContributionPtr_ConstIterator_opInc(...) ((int)cArray_cSkeletonBBoxContributionPtr_ConstIterator_opInc(__VA_ARGS__)) /* merge_units */


                               
int cBone_SkeletonBBoxContribution_Reset(int, int, float);                     
int cSkeletonBBoxContribution_ContributionPointOffset(int);                             
float cSkeletonBBoxContribution_ContributionPointRadius(int);                             
int cSkeletonBBoxContribution_BoneIndex(int);                             
int *cArray_cSkeletonBBoxContributionPtr_ConstIterator_opMul(char *);                            
int cArray_cSkeletonBBoxContributionPtr_End(char *, int);                          
int cArray_cSkeletonBBoxContributionPtr_Begin(char *, int);                          
int cBone_SkeletonBBoxContribution_Clear(int);                               
int cBone_GetSkeletonBBoxContribution(int);                             
extern int D_004EE9D8;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x10, 0x14, 0x18, 0x1c, 0x20, 0x24, 0x28, 0x2c, 0x30, 0x34], gap at: 0x8. */
void cHuman_SetupSkelBBoxInfo(char * arg0) {
    int sp5C;
    int temp_s0;
    int sp58;
    int sp54;
    char * temp_s1;
    int temp_s0_2;
    int sp40[4];
    int sp50;
    float temp_f20;

    temp_s0 = D_004EE9D8;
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
#undef cArray_cBone_opIndex_int_2 /* merge_units */
#undef cArray_cBone_Iterator_opNe /* merge_units */
#undef cArray_cBone_Iterator_opInc /* merge_units */
#undef cArray_cBone_Iterator_opArrow /* merge_units */
#undef cArray_cBone_End /* merge_units */
#undef cArray_cBone_Begin /* merge_units */
#undef cArray_cSkeletonBBoxContributionPtr_ConstIterator_opInc /* merge_units */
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
