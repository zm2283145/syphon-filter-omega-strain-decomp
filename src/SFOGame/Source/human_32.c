/*
 * SFOGame/Source/human: 7 files, 001AF2C0-001AF460
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001AF2C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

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
void cBone_SkeletonCenterOfMassContribution_Reset(int a0, float f12) {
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

void cArray_cSkeletonCenterOfMassContributionPtr_End(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

void cArray_cSkeletonCenterOfMassContributionPtr_Begin(Iter* out, PtrVec* v) {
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
void cBone_SkeletonCenterOfMassContribution_Clear(int a0) {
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
void cArray_cBone_End(Iter16* out, PtrVec* v) {
    int count = v->count;
    char* data = (char*)v->data;

    out->p = data + count * 464;
}

void cArray_cBone_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_001AF400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AF400 */

/* merge_units: begin func_001AF460 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cVector_ctor_cVectorR(char *, int);                          
#if 0 /* merge_units */
int cArray_cBone_opIndex_int_2(char * , int);
#endif /* merge_units */
#define cArray_cBone_opIndex_int_2(a0, a1) ((int)cArray_cBone_opIndex_int_2((PtrVec *)(a0), (a1))) /* merge_units */
                     
#if 0 /* merge_units */
int cArray_cBone_Iterator_opNe(char *, char *);
#endif /* merge_units */
#define cArray_cBone_Iterator_opNe(a0, a1) (cArray_cBone_Iterator_opNe((Iter *)(a0), (Iter *)(a1))) /* merge_units */
                        
#if 0 /* merge_units */
int cArray_cBone_Iterator_opInc(char *);
#endif /* merge_units */
#define cArray_cBone_Iterator_opInc(a0) ((int)cArray_cBone_Iterator_opInc((Iter16 *)(a0))) /* merge_units */
                               
#if 0 /* merge_units */
int cArray_cBone_Iterator_opArrow(char *);
#endif /* merge_units */
#define cArray_cBone_Iterator_opArrow(a0) (cArray_cBone_Iterator_opArrow((a0))) /* merge_units */
                             
#if 0 /* merge_units */
int cArray_cBone_End(char *, char * );
#endif /* merge_units */
#define cArray_cBone_End(a0, a1) (cArray_cBone_End((Iter16 *)(a0), (PtrVec *)(a1))) /* merge_units */
                       
#if 0 /* merge_units */
int cArray_cBone_Begin(char *, char * );
#endif /* merge_units */
#define cArray_cBone_Begin(a0, a1) (cArray_cBone_Begin((Iter *)(a0), (PtrVec *)(a1))) /* merge_units */
                       
#if 0 /* merge_units */
int cArray_cSkeletonBBoxContributionPtr_ConstIterator_opNe(char *, char *);
#endif /* merge_units */
int cArray_cSkeletonBBoxContributionPtr_ConstIterator_opNe(); /* merge_units */

                        
#if 0 /* merge_units */
int cArray_cSkeletonBBoxContributionPtr_ConstIterator_opInc(char *);
#endif /* merge_units */
Iter * cArray_cSkeletonBBoxContributionPtr_ConstIterator_opInc(); /* merge_units */

                               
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
