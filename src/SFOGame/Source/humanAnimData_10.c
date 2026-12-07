/*
 * SFOGame/Source/humanAnimData: 9 files, 002064D0-002071A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002064D0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct B4 { char d[0x4]; } B4;
typedef struct B8 { char d[0x8]; } B8;
typedef struct B10 { char d[0x10]; } B10;
typedef struct B20 { char d[0x20]; } B20;
typedef struct B30 { char d[0x30]; } B30;
typedef struct B40 { char d[0x40]; } B40;
typedef struct B50 { char d[0x50]; } B50;
typedef struct S2F0 { B10 m2F0; B8 m300; B10 m308; B8 m318; B10 m320; } S2F0;
extern char D_004A3A20[];
extern void* cString16N_3_ctor_charP(void*, void*);
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(void*, void*, void*, int, int, void*, int, int, float, float, int);
extern void cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(void*, void*, void*, void*);
extern void* cSkaAnim_dtor(void*, short);
extern float Deg2Rad(float);
extern void* cEulerAngle_T_1_2_ctor_float_float_float(void*, float, float, float);
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(void*, void*, void*, int, void*, int);
extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(void*);
#if 0 /* merge_units */
extern void cSkaBlendSequenceExtents_ctor_float_float(void*, float, float);
#endif /* merge_units */
void* cSkaBlendSequenceExtents_ctor_float_float(void*, float, float); /* merge_units */

#if 0 /* merge_units */
extern void cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(void*, void*, void*, void*);
#endif /* merge_units */
void* cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(void*, void*, void*, void*); /* merge_units */

extern void* cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(void*, void*);
extern void cQuaternion_GetIdentity(void*);
#if 0 /* merge_units */
extern void cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(void*, int, void*, int, int, void*);
#endif /* merge_units */
void* cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(void*, int, void*, int, int, void*); /* merge_units */

extern void* cSkaSlider_dtor(void*, short);
extern void cSkaBlendSequenceItem_dtor(void*, int);
extern void cSkaBlendSequenceExtents_dtor(void*, int);
extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(void*, int);
extern void* cSkaPlaybackGroupId_ctor_int(void*, int);
#if 0 /* merge_units */
extern void cSkaAnimationBlend_ctor(void*, void*, void*, void*);
#endif /* merge_units */
void* cSkaAnimationBlend_ctor(void*, void*, void*, void*); /* merge_units */

extern void* cString16N_2_ctor_charP(void*, void*);
extern void cSkaAnimationSet_CreateAnimationBlend(void*, void*, void*);
extern void cSkaAnimationBlend_dtor(void*, int);
/* Builds and registers the run-roll-back-right motion nodes. */
#pragma optimization_level 1
void BuildAnimationBlend_RunRollBackRght(void* p0)
{
    B4 v34C;
    B4 v348;
    B4 v344;
    B8 v338;
    B8 v330;
    S2F0 s;
    B30 v2C0;
    B30 v290;
    B10 v280;
    B50 v230;
    B30 v200;
    B30 v1D0;
    B10 v1C0;
    B50 v170;
    B30 v140;
    B30 v110;
    B30 vE0;
    B10 vD0;
    B40 v90;
    B20 v70;
    B30 v40;
    void* t1;
    void* t2;
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&v230, cString16N_3_ctor_charP(&v290, D_004A3A20), p0, 0, 1, cEulerAngle_T_1_2_ctor_float_float_float(&v280, 0.0f, 0.0f, 0.0f), 2, 1, 0.0f, 1.0f, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v34C, p0, cString16N_3_ctor_charP(&v2C0, "animRunRollBackRght_Rght"), &v230);
    cSkaAnim_dtor(&v230, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v170, cString16N_3_ctor_charP(&v1D0, "animRunRollBackRght_Rght"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v1C0, 0.0f, 0.0f, Deg2Rad(-90.0f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v348, p0, cString16N_3_ctor_charP(&v200, "animRunRollBackRght_Back"), &v170);
    cSkaAnim_dtor(&v170, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v338);
    cSkaBlendSequenceExtents_ctor_float_float(&v330, 0.0f, 0.75f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s.m320, cString16N_3_ctor_charP(&v110, "animRunRollBackRght_Rght"), p0, &v330);
    cSkaBlendSequenceExtents_ctor_float_float(&s.m318, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s.m308, cString16N_3_ctor_charP(&vE0, "animRunRollBackRght_Back"), p0, &s.m318);
    t1 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v338, &s.m320);
    t2 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t1, &s.m308);
    cQuaternion_GetIdentity(&vD0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v90, 15, t2, 0, 0, &vD0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v344, p0, cString16N_3_ctor_charP(&v140, "sliderRunRollBackRght"), &v90);
    cSkaSlider_dtor(&v90, -1);
    cSkaBlendSequenceItem_dtor(&s.m308, -1);
    cSkaBlendSequenceExtents_dtor(&s.m318, -1);
    cSkaBlendSequenceItem_dtor(&s.m320, -1);
    cSkaBlendSequenceExtents_dtor(&v330, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v338, -1);
    cSkaAnimationBlend_ctor(&s.m2F0, cString16N_3_ctor_charP(&v40, "sliderRunRollBackRght"), p0, cSkaPlaybackGroupId_ctor_int(&s.m300, 2));
    cSkaAnimationSet_CreateAnimationBlend(p0, cString16N_2_ctor_charP(&v70, "RunRollBackRght"), &s.m2F0);
    cSkaAnimationBlend_dtor(&s.m2F0, -1);
}
#pragma optimization_level reset
static inline void merge_flush_func_002064D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002064D0 */

/* merge_units: begin func_00206830 */
#pragma push /* merge_units */
typedef struct S2D0 { B10 m2D0; B8 m2E0; B10 m2E8; B8 m2F8; B10 m300; } S2D0;
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(void*, void*, void*, int, int);
/* Builds and registers the run-roll-back-left motion nodes. */
#pragma optimization_level 1
void BuildAnimationBlend_RunRollBackLeft(void* p0)
{
    B4 v32C;
    B4 v328;
    B4 v324;
    B8 v318;
    B8 v310;
    S2D0 s2D0;
    B30 v2A0;
    B30 v270;
    B50 v220;
    B30 v1F0;
    B30 v1C0;
    B10 v1B0;
    B50 v160;
    B30 v130;
    B30 v100;
    B30 vD0;
    B10 vC0;
    B40 v80;
    B20 v60;
    B30 v30;
    void* t1;
    void* t2;
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&v220, cString16N_3_ctor_charP(&v270, D_004A3A20), p0, 2, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v32C, p0, cString16N_3_ctor_charP(&v2A0, "animRunRollBackLeft_Left"), &v220);
    cSkaAnim_dtor(&v220, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v160, cString16N_3_ctor_charP(&v1C0, "animRunRollBackLeft_Left"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v1B0, 0.0f, 0.0f, Deg2Rad(90.0f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v328, p0, cString16N_3_ctor_charP(&v1F0, "animRunRollBackLeft_Back"), &v160);
    cSkaAnim_dtor(&v160, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v318);
    cSkaBlendSequenceExtents_ctor_float_float(&v310, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s2D0.m300, cString16N_3_ctor_charP(&v100, "animRunRollBackLeft_Back"), p0, &v310);
    cSkaBlendSequenceExtents_ctor_float_float(&s2D0.m2F8, 0.25f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s2D0.m2E8, cString16N_3_ctor_charP(&vD0, "animRunRollBackLeft_Left"), p0, &s2D0.m2F8);
    t1 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v318, &s2D0.m300);
    t2 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t1, &s2D0.m2E8);
    cQuaternion_GetIdentity(&vC0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v80, 15, t2, 0, 0, &vC0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v324, p0, cString16N_3_ctor_charP(&v130, "sliderRunRollBackLeft"), &v80);
    cSkaSlider_dtor(&v80, -1);
    cSkaBlendSequenceItem_dtor(&s2D0.m2E8, -1);
    cSkaBlendSequenceExtents_dtor(&s2D0.m2F8, -1);
    cSkaBlendSequenceItem_dtor(&s2D0.m300, -1);
    cSkaBlendSequenceExtents_dtor(&v310, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v318, -1);
    cSkaAnimationBlend_ctor(&s2D0.m2D0, cString16N_3_ctor_charP(&v30, "sliderRunRollBackLeft"), p0, cSkaPlaybackGroupId_ctor_int(&s2D0.m2E0, 2));
    cSkaAnimationSet_CreateAnimationBlend(p0, cString16N_2_ctor_charP(&v60, "RunRollBackLeft"), &s2D0.m2D0);
    cSkaAnimationBlend_dtor(&s2D0.m2D0, -1);
}
#pragma optimization_level reset
static inline void merge_flush_func_00206830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00206830 */

/* merge_units: begin func_00206B50 */
#pragma push /* merge_units */
typedef struct Name { char data[0x30]; } Name;
typedef struct RegKey { char data[0x20]; } RegKey;
typedef struct Binding { char data[0x50]; } Binding;
typedef struct Slider { char data[0x40]; } Slider;
typedef struct Quat { char data[0x10]; } Quat;
typedef struct Vec { char data[0x10]; } Vec;
typedef struct SelNode { char data[0x10]; } SelNode;
typedef struct Pair { char data[0x8]; } Pair;
typedef struct Child { char data[0x10]; } Child;
typedef struct Range { char data[0x8]; } Range;
typedef struct ChildList { char data[0x10]; } ChildList;
typedef struct Handle { int unused; } Handle;
typedef struct ChildRange { Child c; Range r; } ChildRange;
typedef struct SelPair { SelNode n; Pair p; } SelPair;
typedef struct SliderParts { SelPair sp; ChildRange cr3; ChildRange cr2; ChildRange cr1; ChildList list; } SliderParts;
#if 0 /* merge_units */
extern Name* cString16N_3_ctor_charP(Name* n, const char* s);
#endif /* merge_units */
#define cString16N_3_ctor_charP(a0, a1) ((Name *)cString16N_3_ctor_charP((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(Binding* b, Name* n, void* obj, int a, int b2);
#endif /* merge_units */
#define cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(a0, a1, a2, a3, a4) (cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion((void *)(a0), (void *)(a1), (a2), (a3), (a4))) /* merge_units */


#if 0 /* merge_units */
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(Binding* b, Name* n, void* obj, int a, Vec* v, int c);
#endif /* merge_units */
#define cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(a0, a1, a2, a3, a4, a5) (cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc((void *)(a0), (void *)(a1), (a2), (a3), (void *)(a4), (a5))) /* merge_units */


#if 0 /* merge_units */
extern void cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(Handle* h, void* obj, Name* n, void* node);
#endif /* merge_units */
#define cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(a0, a1, a2, a3) (cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR((void *)(a0), (a1), (void *)(a2), (a3))) /* merge_units */


#if 0 /* merge_units */
extern void* cSkaAnim_dtor(void* b, short flags);
#endif /* merge_units */
#define cSkaAnim_dtor(a0, a1) (cSkaAnim_dtor((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern float Deg2Rad(float deg);
#endif /* merge_units */
#define Deg2Rad(a0) (Deg2Rad((a0))) /* merge_units */


#if 0 /* merge_units */
extern Vec* cEulerAngle_T_1_2_ctor_float_float_float(Vec* v, float x, float y, float z);
#endif /* merge_units */
#define cEulerAngle_T_1_2_ctor_float_float_float(a0, a1, a2, a3) ((Vec *)cEulerAngle_T_1_2_ctor_float_float_float((void *)(a0), (a1), (a2), (a3))) /* merge_units */


#if 0 /* merge_units */
extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(ChildList* l);
#endif /* merge_units */
#define cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(a0) (cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern Range* cSkaBlendSequenceExtents_ctor_float_float(Range* r, float a, float b);
#endif /* merge_units */
#define cSkaBlendSequenceExtents_ctor_float_float(a0, a1, a2) ((Range *)cSkaBlendSequenceExtents_ctor_float_float((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern Child* cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(Child* c, Name* n, void* obj, Range* r);
#endif /* merge_units */
#define cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(a0, a1, a2, a3) ((Child *)cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR((void *)(a0), (void *)(a1), (a2), (void *)(a3))) /* merge_units */


#if 0 /* merge_units */
extern ChildList* cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(ChildList* l, Child* c);
#endif /* merge_units */
#define cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(a0, a1) ((ChildList *)cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void cQuaternion_GetIdentity(Quat* q);
#endif /* merge_units */
#define cQuaternion_GetIdentity(a0) (cQuaternion_GetIdentity((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern Slider* cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(Slider* s, int a, ChildList* l, int c, int d, Quat* q);
#endif /* merge_units */
#define cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(a0, a1, a2, a3, a4, a5) ((Slider *)cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc((void *)(a0), (a1), (void *)(a2), (a3), (a4), (void *)(a5))) /* merge_units */


#if 0 /* merge_units */
extern void* cSkaSlider_dtor(void* s, short flags);
#endif /* merge_units */
#define cSkaSlider_dtor(a0, a1) (cSkaSlider_dtor((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void cSkaBlendSequenceItem_dtor(Child* c, int flags);
#endif /* merge_units */
#define cSkaBlendSequenceItem_dtor(a0, a1) (cSkaBlendSequenceItem_dtor((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void cSkaBlendSequenceExtents_dtor(Range* r, int flags);
#endif /* merge_units */
#define cSkaBlendSequenceExtents_dtor(a0, a1) (cSkaBlendSequenceExtents_dtor((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(ChildList* l, int flags);
#endif /* merge_units */
#define cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(a0, a1) (cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern Pair* cSkaPlaybackGroupId_ctor_int(Pair* p, int a);
#endif /* merge_units */
#define cSkaPlaybackGroupId_ctor_int(a0, a1) ((Pair *)cSkaPlaybackGroupId_ctor_int((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern SelNode* cSkaAnimationBlend_ctor(SelNode* s, Name* n, void* obj, Pair* p);
#endif /* merge_units */
#define cSkaAnimationBlend_ctor(a0, a1, a2, a3) ((SelNode *)cSkaAnimationBlend_ctor((void *)(a0), (void *)(a1), (a2), (void *)(a3))) /* merge_units */


#if 0 /* merge_units */
extern RegKey* cString16N_2_ctor_charP(RegKey* k, const char* s);
#endif /* merge_units */
#define cString16N_2_ctor_charP(a0, a1) ((RegKey *)cString16N_2_ctor_charP((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void cSkaAnimationSet_CreateAnimationBlend(void* obj, RegKey* k, SelNode* s);
#endif /* merge_units */
#define cSkaAnimationSet_CreateAnimationBlend(a0, a1, a2) (cSkaAnimationSet_CreateAnimationBlend((a0), (void *)(a1), (void *)(a2))) /* merge_units */


#if 0 /* merge_units */
extern void cSkaAnimationBlend_dtor(SelNode* s, int flags);
#endif /* merge_units */
#define cSkaAnimationBlend_dtor(a0, a1) (cSkaAnimationBlend_dtor((void *)(a0), (a1))) /* merge_units */


/* Registers the turn bindings and the turn slider of a motion graph. */
#pragma optimization_level 1
void BuildAnimationBlend_RollBack(void* obj)
{
    Handle h1; Handle h2; Handle h3; Handle h4;
    SliderParts s;
    Name n2; Name n1; Binding b1; Name n5; Name n4; Vec v1; Binding b2; Name n8; Name n7; Vec v2; Binding b3;
    Name n9; Name n10; Name n11; Name n12; Quat q; Slider slider; RegKey key; Name n13;
    ChildList* l;
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&b1, cString16N_3_ctor_charP(&n1, "DATA_ID_RunningRoll"), obj, 2, 0x2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&h1, obj, cString16N_3_ctor_charP(&n2, "animRunRollForw_Forw"), &b1);
    cSkaAnim_dtor(&b1, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&b2, cString16N_3_ctor_charP(&n4, "animRunRollForw_Forw"), obj, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v1, 0.0f, 0.0f, Deg2Rad(90.0f)), 0x1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&h2, obj, cString16N_3_ctor_charP(&n5, "animRunRollForw_Left"), &b2);
    cSkaAnim_dtor(&b2, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&b3, cString16N_3_ctor_charP(&n7, "animRunRollForw_Forw"), obj, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v2, 0.0f, 0.0f, Deg2Rad(-90.0f)), 0x1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&h3, obj, cString16N_3_ctor_charP(&n8, "animRunRollForw_Rght"), &b3);
    cSkaAnim_dtor(&b3, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&s.list);
    cSkaBlendSequenceExtents_ctor_float_float(&s.cr1.r, 0.0f, 0.25f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s.cr1.c, cString16N_3_ctor_charP(&n10, "animRunRollForw_Left"), obj, &s.cr1.r);
    cSkaBlendSequenceExtents_ctor_float_float(&s.cr2.r, 0.5f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s.cr2.c, cString16N_3_ctor_charP(&n11, "animRunRollForw_Forw"), obj, &s.cr2.r);
    cSkaBlendSequenceExtents_ctor_float_float(&s.cr3.r, 0.75f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s.cr3.c, cString16N_3_ctor_charP(&n12, "animRunRollForw_Rght"), obj, &s.cr3.r);
    l = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&s.list, &s.cr1.c), &s.cr2.c), &s.cr3.c);
    cQuaternion_GetIdentity(&q);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&slider, 0xF, l, 0, 0, &q);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&h4, obj, cString16N_3_ctor_charP(&n9, "sliderRunRollForw"), &slider);
    cSkaSlider_dtor(&slider, -1);
    cSkaBlendSequenceItem_dtor(&s.cr3.c, -1);
    cSkaBlendSequenceExtents_dtor(&s.cr3.r, -1);
    cSkaBlendSequenceItem_dtor(&s.cr2.c, -1);
    cSkaBlendSequenceExtents_dtor(&s.cr2.r, -1);
    cSkaBlendSequenceItem_dtor(&s.cr1.c, -1);
    cSkaBlendSequenceExtents_dtor(&s.cr1.r, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&s.list, -1);
    cSkaAnimationBlend_ctor(&s.sp.n, cString16N_3_ctor_charP(&n13, "sliderRunRollForw"), obj, cSkaPlaybackGroupId_ctor_int(&s.sp.p, 2));
    cSkaAnimationSet_CreateAnimationBlend(obj, cString16N_2_ctor_charP(&key, "RunRollForw"), &s.sp.n);
    cSkaAnimationBlend_dtor(&s.sp.n, -1);
}
#pragma optimization_level reset
#undef cString16N_3_ctor_charP /* merge_units */
#undef cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion /* merge_units */
#undef cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc /* merge_units */
#undef cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR /* merge_units */
#undef cSkaAnim_dtor /* merge_units */
#undef Deg2Rad /* merge_units */
#undef cEulerAngle_T_1_2_ctor_float_float_float /* merge_units */
#undef cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor /* merge_units */
#undef cSkaBlendSequenceExtents_ctor_float_float /* merge_units */
#undef cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR /* merge_units */
#undef cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl /* merge_units */
#undef cQuaternion_GetIdentity /* merge_units */
#undef cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc /* merge_units */
#undef cSkaSlider_dtor /* merge_units */
#undef cSkaBlendSequenceItem_dtor /* merge_units */
#undef cSkaBlendSequenceExtents_dtor /* merge_units */
#undef cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor /* merge_units */
#undef cSkaPlaybackGroupId_ctor_int /* merge_units */
#undef cSkaAnimationBlend_ctor /* merge_units */
#undef cString16N_2_ctor_charP /* merge_units */
#undef cSkaAnimationSet_CreateAnimationBlend /* merge_units */
#undef cSkaAnimationBlend_dtor /* merge_units */
static inline void merge_flush_func_00206B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00206B50 */

/* merge_units: begin func_00206F90 */
#pragma push /* merge_units */
#define cSkaAnimationBlend_ctor(a0, a1, a2, a3) ((SelNode *)cSkaAnimationBlend_ctor((void *)(a0), (void *)(a1), (a2), (void *)(a3))) /* merge_units */
#define cSkaAnimationSet_CreateAnimationBlend(a0, a1, a2) (cSkaAnimationSet_CreateAnimationBlend((a0), (void *)(a1), (void *)(a2))) /* merge_units */
#define cSkaAnimationBlend_dtor(a0, a1) (cSkaAnimationBlend_dtor((void *)(a0), (a1))) /* merge_units */
typedef struct W12 { int w[3]; } W12;
extern int BuildAnimationNode_ForRotatingANonTranslatingAnimation(void*, void*, void*, void*, void*, void*, void*, float, float, void*);
extern void cString_ctor_charP(void*, void*);
extern int opAdd_cStringR_cStringR(void*, void*, void*);
#if 0 /* merge_units */
extern void* cSkaPlaybackGroupId_ctor_int(void*, void*);
#endif /* merge_units */
#define cSkaPlaybackGroupId_ctor_int(a0, a1) (cSkaPlaybackGroupId_ctor_int((a0), (int)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void* cString16N_2_ctor_cStringR(void*, void*);
#endif /* merge_units */
char * cString16N_2_ctor_cStringR(); /* merge_units */


extern void* String_Dtor_138350(void*, short);
/* Builds the "blend" selector node over the graph made by BuildAnimationNode_ForRotatingANonTranslatingAnimation and registers it. */
#pragma optimization_level 1
int BuildAnimationBlend_ForRotatingANonTranslatingAnimation(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, float f0, float f1, void* p7)
{
    W12 vF0;
    W12 vE0;
    B8 vD8;
    W12 vC8;
    W12 vB8;
    W12 vA8;
    B30 v70;
    B20 v50;
    BuildAnimationNode_ForRotatingANonTranslatingAnimation(&v70, p1, p2, p3, p4, p5, p6, f0, f1, p7);
    cString_ctor_charP(&vF0, "blend");
    opAdd_cStringR_cStringR(&vE0, &vF0, p2);
    cSkaAnimationBlend_ctor(&vC8, &v70, p1, cSkaPlaybackGroupId_ctor_int(&vD8, p7));
    cSkaAnimationSet_CreateAnimationBlend(p1, cString16N_2_ctor_cStringR(&v50, &vE0), &vC8);
    cSkaAnimationBlend_dtor(&vC8, -1);
    String_Dtor_138350(&vE0, -1);
    String_Dtor_138350(&vF0, -1);
    cString_ctor_charP(&vB8, "blend");
    opAdd_cStringR_cStringR(&vA8, &vB8, p2);
    cString16N_2_ctor_cStringR(p0, &vA8);
    String_Dtor_138350(&vA8, -1);
    String_Dtor_138350(&vB8, -1);
    return 0;
}
#pragma optimization_level reset
#undef cSkaAnimationBlend_ctor /* merge_units */
#undef cSkaAnimationSet_CreateAnimationBlend /* merge_units */
#undef cSkaAnimationBlend_dtor /* merge_units */
#undef cSkaPlaybackGroupId_ctor_int /* merge_units */
static inline void merge_flush_func_00206F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00206F90 */

/* merge_units: begin func_002070F0 */
#pragma push /* merge_units */
extern int cString_Length(void* s);
#if 0 /* merge_units */
extern char* cString_opCast_constcharPtr(void* s);
#endif /* merge_units */
char * cString_opCast_constcharPtr(); /* merge_units */

#pragma optimization_level 1
char* cString16N_2_ctor_cStringR(char* dst, void* s)
{
    int i;
    for (i = 0; i < 31; i++) {
        char c;
        if (i < cString_Length(s))
            c = cString_opCast_constcharPtr(s)[i];
        else
            c = 0;
        dst[i] = c;
    }
    dst[i] = 0;
    return dst;
}
#pragma optimization_level reset
static inline void merge_flush_func_002070F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002070F0 */

/* merge_units: begin func_002071A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int std_basic_string_char_char_traits_char_c_str(int);

char* cString_opCast_constcharPtr(void* a0) {
    return (char*)std_basic_string_char_char_traits_char_c_str((int)a0);
}

void* details_compressed_pair_imp_rep_s_2_first_void(void* self) {
    return self;
}
static inline void merge_flush_func_002071A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002071A0 */

/* merge_units: begin func_002071C0 */
#pragma push /* merge_units */
#include "loose01_types.h"

#if 0 /* merge_units */
extern Word* details_compressed_pair_imp_rep_s_2_first_void(Word*);
#endif /* merge_units */
#define details_compressed_pair_imp_rep_s_2_first_void(a0) ((Word *)details_compressed_pair_imp_rep_s_2_first_void((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_length(void);
#endif /* merge_units */
int std_basic_string_char_char_traits_char_length(); /* merge_units */



/* Tests bit 0 of the word. */
int std_basic_string_char_char_traits_char_is_long(Word* self) {
    return (details_compressed_pair_imp_rep_s_2_first_void(self)->value & 1) != 0;
}

int cString_Length(void* s) {
    return std_basic_string_char_char_traits_char_length();
}
#undef details_compressed_pair_imp_rep_s_2_first_void /* merge_units */
static inline void merge_flush_func_002071C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002071C0 */

/* merge_units: begin func_00207200 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int std_basic_string_char_char_traits_char_size(int);
#endif /* merge_units */
int std_basic_string_char_char_traits_char_size(); /* merge_units */




int std_basic_string_char_char_traits_char_length(int a0) {
    return std_basic_string_char_char_traits_char_size(a0);
}
static inline void merge_flush_func_00207200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00207200 */

/* merge_units: begin func_00207210 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int std_basic_string_char_char_traits_char_is_long(void* obj);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_is_long(a0) (std_basic_string_char_char_traits_char_is_long((void *)(a0))) /* merge_units */


extern int* std_basic_string_char_char_traits_char_long_size(void* obj);
extern unsigned char std_basic_string_char_char_traits_char_short_size(void* obj);
/* Return the stored value if present, else a default byte value. */
int std_basic_string_char_char_traits_char_size(void* obj)
{
    if (std_basic_string_char_char_traits_char_is_long(obj)) {
        return *std_basic_string_char_char_traits_char_long_size(obj);
    }
    return std_basic_string_char_char_traits_char_short_size(obj);
}
#undef std_basic_string_char_char_traits_char_is_long /* merge_units */
static inline void merge_flush_func_00207210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00207210 */
