/*
 * SFOGame/Source/humanAnimData: 85 files, 001EFB60-001F37C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001EFB60 */
#pragma push /* merge_units */
#include "types.h"

extern void BuildAnimationBlend_RollBack(void* self);
extern void BuildAnimationBlend_RunRollBackLeft(void* self);
extern void BuildAnimationBlend_RunRollBackRght(void* self);
extern void BuildAnimationBlend_RunRollLeft(void* self);
extern void BuildAnimationBlend_RunRollRght(void* self);
extern void BuildAnimationBlend_RunRollForw(void* self);
extern void BuildAnimationBlend_Crawl(void* self);
extern void BuildAnimationBlend_Hang(void* self);
extern void BuildAnimationBlend_LadderWeaponAim(void* self);
extern void BuildAnimationBlend_LadderClimb(void* self);
extern void BuildAnimationBlend_Climbs(void* self);
extern void BuildAnimationBlend_CoreMotions(void* self);
extern void BuildAnimations_BuddyClimb(void* self);
#if 0 /* merge_units */
extern void BuildAnimations_CarryBody(void* self);
#endif /* merge_units */
void BuildAnimations_CarryBody(); /* merge_units */

#if 0 /* merge_units */
extern void BuildAnimations_JumpFallLand(void* self);
#endif /* merge_units */
void BuildAnimations_JumpFallLand(); /* merge_units */

#if 0 /* merge_units */
extern void BuildAnimations_BodyLand(void* self);
#endif /* merge_units */
void BuildAnimations_BodyLand(); /* merge_units */


#if 0 /* merge_units */
extern void BuildAnimations_NeckSnap(void* self);
#endif /* merge_units */
void BuildAnimations_NeckSnap(); /* merge_units */



/* Runs every registration step on self in order. */
#pragma optimization_level 1
void nHumanAnimData_BuildAnimations(void* self)
{
    BuildAnimationBlend_RollBack(self);
    BuildAnimationBlend_RunRollBackLeft(self);
    BuildAnimationBlend_RunRollBackRght(self);
    BuildAnimationBlend_RunRollLeft(self);
    BuildAnimationBlend_RunRollRght(self);
    BuildAnimationBlend_RunRollForw(self);
    BuildAnimationBlend_Crawl(self);
    BuildAnimationBlend_Hang(self);
    BuildAnimationBlend_LadderWeaponAim(self);
    BuildAnimationBlend_LadderClimb(self);
    BuildAnimationBlend_Climbs(self);
    BuildAnimationBlend_CoreMotions(self);
    BuildAnimations_BuddyClimb(self);
    BuildAnimations_CarryBody(self);
    BuildAnimations_JumpFallLand(self);
    BuildAnimations_BodyLand(self);
    BuildAnimations_NeckSnap(self);
}
#pragma optimization_level reset
static inline void merge_flush_func_001EFB60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EFB60 */

/* merge_units: begin func_001EFC50 */
#pragma push /* merge_units */
typedef struct B4 { char d[0x4]; } B4;
typedef struct B8 { char d[0x8]; } B8;
typedef struct B10 { char d[0x10]; } B10;
typedef struct B30 { char d[0x30]; } B30;
typedef struct B38 { char d[0x38]; } B38;
typedef struct B50 { char d[0x50]; } B50;
extern void* cString16N_3_ctor_charP(void*, void*);
extern void cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(void*, void*, void*, void*);
extern void* cSkaAnim_dtor(void*, short);
#if 0 /* merge_units */
extern void* cSkaAnimPlaybackRange_Normalized_ctor(void*, float, float);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Vec2f; /* merge_units */
#pragma pop /* merge_units */
struct Vec2f* cSkaAnimPlaybackRange_Normalized_ctor(struct Vec2f* self, float x, float y); /* merge_units */


extern void* cEulerAngle_T_1_2_ctor_float_float_float(void*, float, float, float);
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(void*, void*, void*, int, int, void*, void*, int, float, int, int);
extern char D_004A05A0[];
extern char D_004A05B8[];
extern char D_004A05C8[];
extern char D_004A05D8[];
#pragma optimization_level 1
void BuildAnimations_NeckSnap(void* p0)
{ extern void* cSkaAnimPlaybackRange_Normalized_ctor(void*, float, float); /* merge_units */
    B4 v1EC;
    B4 v1E8;
    B8 v1E0;
    B8 v1D8;
    B38 v1A0;
    B30 v170;
    B10 v160;
    B50 v110;
    B30 vE0;
    B30 vB0;
    B10 vA0;
    B50 v50;
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v110, cString16N_3_ctor_charP(&v170, D_004A05A0), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&v1E0, 0.0f, 0.9f), cEulerAngle_T_1_2_ctor_float_float_float(&v160, 0.0f, 0.0f, 0.0f), -1, 1.0f, 0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v1EC, p0, cString16N_3_ctor_charP(&v1A0, D_004A05B8), &v110);
    cSkaAnim_dtor(&v110, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v50, cString16N_3_ctor_charP(&vB0, D_004A05C8), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&v1D8, 0.0f, 0.9f), cEulerAngle_T_1_2_ctor_float_float_float(&vA0, 0.0f, 0.0f, 0.0f), -1, 1.0f, 0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v1E8, p0, cString16N_3_ctor_charP(&vE0, D_004A05D8), &v50);
    cSkaAnim_dtor(&v50, -1);
}
#pragma optimization_level reset
static inline void merge_flush_func_001EFC50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EFC50 */

/* merge_units: begin func_001EFE10 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

extern float Math_Clampf(float, float, float);

/* Sets a range and clamps it: x into [0,1], y into [x,1]. */
Vec2f* cSkaAnimPlaybackRange_Normalized_ctor(Vec2f* self, float x, float y) {
    self->x = x;
    self->y = y;
    self->x = Math_Clampf(self->x, 0.0f, 1.0f);
    self->y = Math_Clampf(self->y, self->x, 1.0f);
    return self;
}
static inline void merge_flush_func_001EFE10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EFE10 */

/* merge_units: begin func_001EFE70 */
#pragma push /* merge_units */
typedef struct B70 { char d[0x70]; } B70;
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(void*, void*, void*, int);
#if 0 /* merge_units */
extern void* cSkaAnimPlaybackRange_Normalized_ctor(void*, float, float);
#endif /* merge_units */


extern float Deg2Rad(float);
extern void* cSkaAnimationSet_GetNode_cString16NR(void*, void*);
extern void* cVector_ctor_float_float_float_float(void*, float, float, float, float);
#if 0 /* merge_units */
extern void cSkaRotatableAnim_ctor(void*, int, void*, float, float, void*, int);
#endif /* merge_units */
Unk1F0540* cSkaRotatableAnim_ctor(Unk1F0540* self, int a1, int a2, Vec4* a3, int t0, float f12, float f13); /* merge_units */

#if 0 /* merge_units */
extern void cSkaRotatableAnim_dtor(void*, int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct VtableObject; /* merge_units */
#pragma pop /* merge_units */
struct VtableObject* cSkaRotatableAnim_dtor(struct VtableObject* self, short deleteFlag); /* merge_units */

/* Builds and registers one block of motion-graph nodes. */
#pragma optimization_level 1
void BuildAnimations_BodyLand(void* p0)
{ extern void* cSkaAnimPlaybackRange_Normalized_ctor(void*, float, float); extern void cSkaRotatableAnim_ctor(void*, int, void*, float, float, void*, int); extern void cSkaRotatableAnim_dtor(void*, int); /* merge_units */
    B4 v70C;
    B4 v708;
    B4 v704;
    B4 v700;
    B4 v6FC;
    B4 v6F8;
    B4 v6F4;
    B4 v6F0;
    B8 v6E8;
    B8 v6E0;
    B8 v6D8;
    B38 v6A0;
    B30 v670;
    B50 v620;
    B30 v5F0;
    B30 v5C0;
    B10 v5B0;
    B50 v560;
    B30 v530;
    B30 v500;
    B10 v4F0;
    B70 v480;
    B30 v450;
    B30 v420;
    B10 v410;
    B70 v3A0;
    B30 v370;
    B30 v340;
    B10 v330;
    B50 v2E0;
    B30 v2B0;
    B30 v280;
    B10 v270;
    B50 v220;
    B30 v1F0;
    B30 v1C0;
    B10 v1B0;
    B70 v140;
    B30 v110;
    B30 vE0;
    B10 vD0;
    B70 v60;
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    float f5;
    float f6;
    float f7;
    float f8;
    float f9;
    void* t1;
    void* t2;
    void* t3;
    void* t4;
    void* t5;
    void* t6;
    void* t7;
    void* t8;
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v620, cString16N_3_ctor_charP(&v670, "dataDeathImpactWithGround"), p0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v70C, p0, cString16N_3_ctor_charP(&v6A0, "animBodyLandFaceDown_UnRotatable"), &v620);
    cSkaAnim_dtor(&v620, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v560, cString16N_3_ctor_charP(&v5C0, "dataDeathImpactWithGroundOnBack"), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&v6E8, 0.125f, 1.0f), cEulerAngle_T_1_2_ctor_float_float_float(&v5B0, 0.0f, 0.0f, 0.0f), -1, 1.0f, 0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v708, p0, cString16N_3_ctor_charP(&v5F0, "animBodyLandOnBack_UnRotatable"), &v560);
    cSkaAnim_dtor(&v560, -1);
    f0 = Deg2Rad(-14.0f);
    t1 = cString16N_3_ctor_charP(&v500, "animBodyLandFaceDown_UnRotatable");
    t2 = cSkaAnimationSet_GetNode_cString16NR(p0, t1);
    f1 = f0 + Deg2Rad(-1.8e+02f);
    f2 = f0 + Deg2Rad(1.8e+02f);
    cSkaRotatableAnim_ctor(&v480, 22, t2, f1, f2, cVector_ctor_float_float_float_float(&v4F0, 0.0f, 0.0f, 1.0f, 0.0f), 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v704, p0, cString16N_3_ctor_charP(&v530, "animBodyLandFaceDown"), &v480);
    cSkaRotatableAnim_dtor(&v480, -1);
    f3 = Deg2Rad(-13.0f);
    t3 = cString16N_3_ctor_charP(&v420, "animBodyLandOnBack_UnRotatable");
    t4 = cSkaAnimationSet_GetNode_cString16NR(p0, t3);
    f4 = f3 + Deg2Rad(-1.8e+02f);
    f5 = f3 + Deg2Rad(1.8e+02f);
    cSkaRotatableAnim_ctor(&v3A0, 22, t4, f4, f5, cVector_ctor_float_float_float_float(&v410, 0.0f, 0.0f, 1.0f, 0.0f), 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v700, p0, cString16N_3_ctor_charP(&v450, "animBodyLandOnBack"), &v3A0);
    cSkaRotatableAnim_dtor(&v3A0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v2E0, cString16N_3_ctor_charP(&v340, "dataDeathImpactWithGround"), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&v6E0, 1.0f, 1.0f), cEulerAngle_T_1_2_ctor_float_float_float(&v330, 0.0f, 0.0f, 0.0f), -1, 1.0f, 0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6FC, p0, cString16N_3_ctor_charP(&v370, "animBodyLandFaceDown_UnRotatable_LastFrameOnly"), &v2E0);
    cSkaAnim_dtor(&v2E0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v220, cString16N_3_ctor_charP(&v280, "dataDeathImpactWithGroundOnBack"), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&v6D8, 1.0f, 1.0f), cEulerAngle_T_1_2_ctor_float_float_float(&v270, 0.0f, 0.0f, 0.0f), -1, 1.0f, 0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6F8, p0, cString16N_3_ctor_charP(&v2B0, "animBodyLandOnBack_UnRotatable_LastFrameOnly"), &v220);
    cSkaAnim_dtor(&v220, -1);
    t5 = cString16N_3_ctor_charP(&v1C0, "animBodyLandFaceDown_UnRotatable_LastFrameOnly");
    t6 = cSkaAnimationSet_GetNode_cString16NR(p0, t5);
    f6 = f0 + Deg2Rad(-1.8e+02f);
    f7 = f0 + Deg2Rad(1.8e+02f);
    cSkaRotatableAnim_ctor(&v140, 22, t6, f6, f7, cVector_ctor_float_float_float_float(&v1B0, 0.0f, 0.0f, 1.0f, 0.0f), 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6F4, p0, cString16N_3_ctor_charP(&v1F0, "animBodyLandFaceDown_LastFrameOnly"), &v140);
    cSkaRotatableAnim_dtor(&v140, -1);
    t7 = cString16N_3_ctor_charP(&vE0, "animBodyLandOnBack_UnRotatable_LastFrameOnly");
    t8 = cSkaAnimationSet_GetNode_cString16NR(p0, t7);
    f8 = f3 + Deg2Rad(-1.8e+02f);
    f9 = f3 + Deg2Rad(1.8e+02f);
    cSkaRotatableAnim_ctor(&v60, 22, t8, f8, f9, cVector_ctor_float_float_float_float(&vD0, 0.0f, 0.0f, 1.0f, 0.0f), 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6F0, p0, cString16N_3_ctor_charP(&v110, "animBodyLandOnBack_LastFrameOnly"), &v60);
    cSkaRotatableAnim_dtor(&v60, -1);
}
#pragma optimization_level reset
static inline void merge_flush_func_001EFE70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EFE70 */

/* merge_units: begin func_001F04E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"
extern "C" {
extern "C" void cSkaAnim_PlaybackGroupId();
extern "C" void cSkaRotatableAnim_UpdateNodes();
extern void * const cSkaRotatableAnim_vtable[];
void* cSkaAnim_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* cSkaRotatableAnim_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)cSkaRotatableAnim_vtable);
        cSkaAnim_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cSkaRotatableAnim_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cSkaRotatableAnim_dtor, (void*)cSkaRotatableAnim_UpdateNodes, (void*)cSkaAnim_PlaybackGroupId, (void*)0x0, (void*)0x0, (void*)0x0 };
static inline void merge_flush_func_001F04E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F04E0 */

/* merge_units: begin func_001F0540 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* cSkaRotatableAnim_vtable;
#endif /* merge_units */
#define cSkaRotatableAnim_vtable (*(void **)&cSkaRotatableAnim_vtable) /* merge_units */





extern Vec4* cVector_ctor_cVectorR(Vec4*, Vec4*);
extern int cSkaAnim_ctor_eType_cSkaAnimR_eAxisOfMotion_bool(Unk1F0540*, int, int, int, int);

Unk1F0540* cSkaRotatableAnim_ctor(Unk1F0540* self, int a1, int a2, Vec4* a3, int t0, float f12, float f13) {
    cSkaAnim_ctor_eType_cSkaAnimR_eAxisOfMotion_bool(self, 1, a2, 0, t0);
    self->vtable = &cSkaRotatableAnim_vtable;
    self->unk50 = a1;
    self->unk54 = f12;
    self->unk58 = f13;
    cVector_ctor_cVectorR(&self->unk60, a3);
    return self;
}
#undef cSkaRotatableAnim_vtable /* merge_units */
static inline void merge_flush_func_001F0540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F0540 */

/* merge_units: begin func_001F05D0 */
#pragma push /* merge_units */
/* Converts degrees to radians. */
float Deg2Rad(float deg)
{
    return 0.017453292f * deg;
}
static inline void merge_flush_func_001F05D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F05D0 */

/* merge_units: begin func_001F05F0 */
#pragma push /* merge_units */
typedef struct BC { char d[0xC]; } BC;
typedef struct B20 { char d[0x20]; } B20;
typedef struct SA90 { B8 mA90; BC mA98; } SA90;
typedef struct SA80 { B8 mA80; B8 mA88; } SA80;
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(void*, void*, void*, int, int, void*, int, int, float, float, int);



#if 0 /* merge_units */
extern void* cSkaAnimPlaybackRange_ctor(void*, float, float);
#endif /* merge_units */
Vec2f* cSkaAnimPlaybackRange_ctor(Vec2f* self, float x, float y); /* merge_units */




extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc(void*, void*, void*, int, int, void*, void*, int, float, int, int);
extern float nGameUnits_Sec(float);



#if 0 /* merge_units */
extern void* cSkaAnimPlaybackRange_Normalized_ctor(void*, float, float);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cString_ctor_charP(void*, void*);
#endif /* merge_units */
int cString_ctor_charP(); /* merge_units */




extern void BuildAnimationBlend_ForRotatingANonTranslatingAnimation(void*, void*, void*, void*, int, int, int, float, float, int);
extern void* String_Dtor_138350(void*, short);
/* Builds and registers one block of motion-graph nodes. */
#pragma optimization_level 1
void BuildAnimations_JumpFallLand(void* p0)
{ extern void* cSkaAnimPlaybackRange_ctor(void*, float, float); extern void* cSkaAnimPlaybackRange_Normalized_ctor(void*, float, float); /* merge_units */
    B4 vABC;
    B4 vAB8;
    B4 vAB4;
    B4 vAB0;
    B4 vAAC;
    B4 vAA8;
    B4 vAA4;
    SA90 sA90;
    SA80 sA80;
    B10 vA70;
    B10 vA60;
    B10 vA50;
    B10 vA40;
    B10 vA30;
    B10 vA20;
    B10 vA10;
    B10 vA00;
    B10 v9F0;
    B10 v9E0;
    B10 v9D0;
    B10 v9C0;
    B10 v9B0;
    B30 v980;
    B30 v950;
    B10 v940;
    B50 v8F0;
    B30 v8C0;
    B30 v890;
    B10 v880;
    B50 v830;
    B30 v800;
    B30 v7D0;
    B10 v7C0;
    B50 v770;
    B30 v740;
    B30 v710;
    B10 v700;
    B50 v6B0;
    B30 v680;
    B30 v650;
    B10 v640;
    B50 v5F0;
    B30 v5C0;
    B30 v590;
    B10 v580;
    B50 v530;
    B30 v500;
    B30 v4D0;
    B10 v4C0;
    B50 v470;
    B20 v450;
    B30 v420;
    B20 v400;
    B30 v3D0;
    B20 v3B0;
    B30 v380;
    B20 v360;
    B30 v330;
    B20 v310;
    B30 v2E0;
    B20 v2C0;
    B30 v290;
    B20 v270;
    B30 v240;
    B20 v220;
    B30 v1F0;
    B20 v1D0;
    B30 v1A0;
    B20 v180;
    B30 v150;
    B20 v130;
    B30 v100;
    B20 vE0;
    B30 vB0;
    B20 v90;
    B30 v60;
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    float f5;
    float f6;
    float f7;
    float f8;
    float f9;
    float f10;
    float f11;
    float f12;
    float f13;
    void* t1;
    void* t2;
    void* t3;
    void* t4;
    void* t5;
    void* t6;
    void* t7;
    void* t8;
    void* t9;
    void* t10;
    void* t11;
    void* t12;
    void* t13;
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&v8F0, cString16N_3_ctor_charP(&v950, "runjump_takeoff"), p0, 0, 1, cEulerAngle_T_1_2_ctor_float_float_float(&v940, 0.0f, 0.0f, 0.0f), -1, 0, 0.0f, 1.0f, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&vABC, p0, cString16N_3_ctor_charP(&v980, "animRunningJumpTakeOff_Left"), &v8F0);
    cSkaAnim_dtor(&v8F0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&v830, cString16N_3_ctor_charP(&v890, "runjump_idle"), p0, 0, 1, cEulerAngle_T_1_2_ctor_float_float_float(&v880, 0.0f, 0.0f, 0.0f), -1, 0, 0.0f, 1.0f, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&vAB8, p0, cString16N_3_ctor_charP(&v8C0, "animRunningJumpIdle_Left"), &v830);
    cSkaAnim_dtor(&v830, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc(&v770, cString16N_3_ctor_charP(&v7D0, "runjump_land1"), p0, 0, 0, cSkaAnimPlaybackRange_ctor(&sA90.mA98, 0.15f, 0.15f), cEulerAngle_T_1_2_ctor_float_float_float(&v7C0, 0.0f, 0.0f, 0.0f), -1, 1.0f, 0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&vAB4, p0, cString16N_3_ctor_charP(&v800, "animRunningJumpFall"), &v770);
    cSkaAnim_dtor(&v770, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc(&v6B0, cString16N_3_ctor_charP(&v710, "runjump_land1"), p0, 0, 0, cSkaAnimPlaybackRange_ctor(&sA90.mA90, nGameUnits_Sec(0.15f), 3.4028235e+38f), cEulerAngle_T_1_2_ctor_float_float_float(&v700, 0.0f, 0.0f, 0.0f), -1, 1.0f, 0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&vAB0, p0, cString16N_3_ctor_charP(&v740, "animRunningJumpLand"), &v6B0);
    cSkaAnim_dtor(&v6B0, -1);
    Deg2Rad(1e+01f);
    f0 = 0.0f;
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&v5F0, cString16N_3_ctor_charP(&v650, "falling"), p0, 0, 0, cEulerAngle_T_1_2_ctor_float_float_float(&v640, 0.0f, 0.0f, f0), -1, 0, 0.0f, 1.0f, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&vAAC, p0, cString16N_3_ctor_charP(&v680, "animFall"), &v5F0);
    cSkaAnim_dtor(&v5F0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc(&v530, cString16N_3_ctor_charP(&v590, "jump_down_from_4_feet"), p0, 0, 0, cSkaAnimPlaybackRange_ctor(&sA80.mA88, nGameUnits_Sec(0.625f), 3.4028235e+38f), cEulerAngle_T_1_2_ctor_float_float_float(&v580, 0.0f, 0.0f, Deg2Rad(1e+01f)), -1, 1.0f, 0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&vAA8, p0, cString16N_3_ctor_charP(&v5C0, "animLand"), &v530);
    cSkaAnim_dtor(&v530, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v470, cString16N_3_ctor_charP(&v4D0, "animLand"), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&sA80.mA80, 0.0f, 0.1f), cEulerAngle_T_1_2_ctor_float_float_float(&v4C0, 0.0f, 0.0f, 0.0f), -1, 1.0f, 0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&vAA4, p0, cString16N_3_ctor_charP(&v500, "animLandFromShortFallFromHang"), &v470);
    cSkaAnim_dtor(&v470, -1);
    cString_ctor_charP(&vA70, "JumpUp8To10TakeOff");
    t1 = cString16N_3_ctor_charP(&v420, "jump_straight_up_for_grab_8_to_10_feet_longer");
    f1 = Deg2Rad(9e+01f);
    BuildAnimationBlend_ForRotatingANonTranslatingAnimation(&v450, p0, &vA70, t1, 0, 0, 1, f1, Deg2Rad(9e+01f), 4);
    String_Dtor_138350(&vA70, -1);
    cString_ctor_charP(&vA60, "JumpUp10To12TakeOff");
    t2 = cString16N_3_ctor_charP(&v3D0, "jump_straight_up_for_grab_10_to_12_feet_longer");
    f2 = Deg2Rad(9e+01f);
    BuildAnimationBlend_ForRotatingANonTranslatingAnimation(&v400, p0, &vA60, t2, 0, 0, 1, f2, Deg2Rad(9e+01f), 4);
    String_Dtor_138350(&vA60, -1);
    cString_ctor_charP(&vA50, "RunningJumpTakeOff_Left");
    t3 = cString16N_3_ctor_charP(&v380, "animRunningJumpTakeOff_Left");
    f3 = Deg2Rad(9e+01f);
    BuildAnimationBlend_ForRotatingANonTranslatingAnimation(&v3B0, p0, &vA50, t3, 0, 0, 1, f3, Deg2Rad(9e+01f), 4);
    String_Dtor_138350(&vA50, -1);
    cString_ctor_charP(&vA40, "RunningJumpTakeOff_Right");
    t4 = cString16N_3_ctor_charP(&v330, "runjump_takeoff");
    f4 = Deg2Rad(9e+01f);
    BuildAnimationBlend_ForRotatingANonTranslatingAnimation(&v360, p0, &vA40, t4, 0, 0, 1, f4, Deg2Rad(9e+01f), 4);
    String_Dtor_138350(&vA40, -1);
    cString_ctor_charP(&vA30, "JumpUpInAir");
    t5 = cString16N_3_ctor_charP(&v2E0, "jump_idle_in_air");
    f5 = Deg2Rad(9e+01f);
    BuildAnimationBlend_ForRotatingANonTranslatingAnimation(&v310, p0, &vA30, t5, 0, 0, 1, f5, Deg2Rad(9e+01f), -1);
    String_Dtor_138350(&vA30, -1);
    cString_ctor_charP(&vA20, "RunningJumpInAir_Left");
    t6 = cString16N_3_ctor_charP(&v290, "animRunningJumpIdle_Left");
    f6 = Deg2Rad(9e+01f);
    BuildAnimationBlend_ForRotatingANonTranslatingAnimation(&v2C0, p0, &vA20, t6, 0, 0, 1, f6, Deg2Rad(9e+01f), -1);
    String_Dtor_138350(&vA20, -1);
    cString_ctor_charP(&vA10, "RunningJumpInAir_Right");
    t7 = cString16N_3_ctor_charP(&v240, "runjump_idle");
    f7 = Deg2Rad(9e+01f);
    BuildAnimationBlend_ForRotatingANonTranslatingAnimation(&v270, p0, &vA10, t7, 0, 0, 1, f7, Deg2Rad(9e+01f), -1);
    String_Dtor_138350(&vA10, -1);
    cString_ctor_charP(&vA00, "RunningJumpFall");
    t8 = cString16N_3_ctor_charP(&v1F0, "animRunningJumpFall");
    f8 = Deg2Rad(9e+01f);
    BuildAnimationBlend_ForRotatingANonTranslatingAnimation(&v220, p0, &vA00, t8, 0, 0, 1, f8, Deg2Rad(9e+01f), -1);
    String_Dtor_138350(&vA00, -1);
    cString_ctor_charP(&v9F0, "ForwardFall");
    t9 = cString16N_3_ctor_charP(&v1A0, "animRunningJumpFall");
    f9 = Deg2Rad(35.0f);
    BuildAnimationBlend_ForRotatingANonTranslatingAnimation(&v1D0, p0, &v9F0, t9, 0, 0, 1, f9, Deg2Rad(35.0f), -1);
    String_Dtor_138350(&v9F0, -1);
    cString_ctor_charP(&v9E0, "Fall");
    t10 = cString16N_3_ctor_charP(&v150, "animFall");
    f10 = Deg2Rad(5e+01f);
    BuildAnimationBlend_ForRotatingANonTranslatingAnimation(&v180, p0, &v9E0, t10, 0, 0, 1, f10, Deg2Rad(2e+01f), -1);
    String_Dtor_138350(&v9E0, -1);
    cString_ctor_charP(&v9D0, "ForwardFallLand");
    t11 = cString16N_3_ctor_charP(&v100, "animRunningJumpLand");
    f11 = Deg2Rad(35.0f);
    BuildAnimationBlend_ForRotatingANonTranslatingAnimation(&v130, p0, &v9D0, t11, 0, 0, 1, f11, Deg2Rad(35.0f), -1);
    String_Dtor_138350(&v9D0, -1);
    cString_ctor_charP(&v9C0, "Land");
    t12 = cString16N_3_ctor_charP(&vB0, "animLand");
    f12 = Deg2Rad(5e+01f);
    BuildAnimationBlend_ForRotatingANonTranslatingAnimation(&vE0, p0, &v9C0, t12, 0, 0, 1, f12, Deg2Rad(2e+01f), -1);
    String_Dtor_138350(&v9C0, -1);
    cString_ctor_charP(&v9B0, "LandFromShortFallFromHang");
    t13 = cString16N_3_ctor_charP(&v60, "animLandFromShortFallFromHang");
    f13 = Deg2Rad(5e+01f);
    BuildAnimationBlend_ForRotatingANonTranslatingAnimation(&v90, p0, &v9B0, t13, 0, 0, 1, f13, Deg2Rad(2e+01f), -1);
    String_Dtor_138350(&v9B0, -1);
}
#pragma optimization_level reset
static inline void merge_flush_func_001F05F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F05F0 */

/* merge_units: begin func_001F12D0 */
#pragma push /* merge_units */
extern int std_basic_string_char_char_traits_char_ctor_charP(int, int);
extern float CLAMP_LOW(float, float);

int cString_ctor_charP(int a0, int a1) {
    std_basic_string_char_char_traits_char_ctor_charP(a0, a1);
    return a0;
}

/* Sets a range with x = f(x, 0) and y = f(y, x). */
Vec2f* cSkaAnimPlaybackRange_ctor(Vec2f* self, float x, float y) {
    self->x = x;
    self->y = y;
    self->x = CLAMP_LOW(self->x, 0.0f);
    self->y = CLAMP_LOW(self->y, self->x);
    return self;
}
static inline void merge_flush_func_001F12D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F12D0 */

/* merge_units: begin func_001F1350 */
#pragma push /* merge_units */
float MAX(float a, float b) {
    float r;
    asm { max.s r, a, b }
    return r;
}
static inline void merge_flush_func_001F1350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F1350 */

/* merge_units: begin func_001F1360 */
#pragma push /* merge_units */
typedef struct B28 { char d[0x28]; } B28;
typedef struct B40 { char d[0x40]; } B40;
typedef struct S10D0 { B8 m10D0; B10 m10D8; } S10D0;
typedef struct S10A0 { B8 m10A0; B10 m10A8; B8 m10B8; } S10A0;
typedef struct S1060 { B8 m1060; B10 m1068; B8 m1078; } S1060;
typedef struct SFB0 { B8 mFB0; B10 mFB8; B10 mFC8; B10 mFD8; B10 mFE8; B10 mFF8; B10 m1008; B10 m1018; B10 m1028; B10 m1038; B8 m1048; } SFB0;
typedef struct SFA0 { B8 mFA0; B8 mFA8; } SFA0;
typedef struct SF70 { B28 mF70; B8 mF98; } SF70;
extern char D_004A0640[];
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(void*, void*, void*, int, int);
extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(void*);
extern void cSkaBlendSequenceExtents_ctor_float_float(void*, float, float);
extern void cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(void*, void*, void*, void*);
extern void* cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(void*, void*);
extern void cQuaternion_GetIdentity(void*);
extern void cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(void*, int, void*, int, int, void*);
extern void* cSkaSlider_dtor(void*, short);
extern void cSkaBlendSequenceItem_dtor(void*, int);
extern void cSkaBlendSequenceExtents_dtor(void*, int);
extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(void*, int);
#if 0 /* merge_units */
extern void cSkaTransBLEND_ctor_float_bool_bool(void*, float, int, int);
#endif /* merge_units */
MotionEntry24* cSkaTransBLEND_ctor_float_bool_bool(MotionEntry24* self, int a1, int a2, float f); /* merge_units */

#if 0 /* merge_units */
extern void cSkaInitListOfPointers_cSkaSwitchItem_ctor(void*);
#endif /* merge_units */
void * cSkaInitListOfPointers_cSkaSwitchItem_ctor(); /* merge_units */

#if 0 /* merge_units */
extern void cSkaInitListOfPointers_cSkaTransBLEND_ctor(void*);
#endif /* merge_units */
void * cSkaInitListOfPointers_cSkaTransBLEND_ctor(); /* merge_units */

#if 0 /* merge_units */
extern void* cSkaInitListOfPointers_cSkaTransBLEND_opShl(void*, void*);
#endif /* merge_units */
void * cSkaInitListOfPointers_cSkaTransBLEND_opShl(); /* merge_units */

#if 0 /* merge_units */
extern void cSkaSwitchItem_ctor_cString16NR_cSkaAnimationSetR_cSkaInitListOfPointersR(void*, void*, void*, void*);
#endif /* merge_units */
Unk1F32E0 * cSkaSwitchItem_ctor_cString16NR_cSkaAnimationSetR_cSkaInitListOfPointersR(); /* merge_units */

#if 0 /* merge_units */
extern void* cSkaInitListOfPointers_cSkaSwitchItem_opShl(void*, void*);
#endif /* merge_units */
void * cSkaInitListOfPointers_cSkaSwitchItem_opShl(); /* merge_units */

#if 0 /* merge_units */
extern void cSkaSwitch_ctor(void*, int, void*, void*);
#endif /* merge_units */
MotionSlider * cSkaSwitch_ctor(); /* merge_units */



#if 0 /* merge_units */
extern void cSkaSwitch_dtor(void*, int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct O1F2990; /* merge_units */
#pragma pop /* merge_units */
struct O1F2990* cSkaSwitch_dtor(struct O1F2990* self, short deleteFlag); /* merge_units */



extern void* cSkaSwitchItem_dtor(void*, short);


extern void* cSkaInitListOfPointers_cSkaTransBLEND_dtor(void*, short);


extern void* cSkaInitListOfPointers_cSkaSwitchItem_dtor(void*, short);



extern void* cSkaTransBLEND_dtor(void*, short);


/* Builds and registers one block of motion-graph nodes. */
#pragma optimization_level 1
void BuildAnimations_CarryBody(void* p0)
{ extern void* cSkaAnimPlaybackRange_Normalized_ctor(void*, float, float); extern void cSkaTransBLEND_ctor_float_bool_bool(void*, float, int, int); extern void cSkaSwitch_dtor(void*, int); /* merge_units */
    B4 v112C;
    B4 v1128;
    B4 v1124;
    B4 v1120;
    B4 v111C;
    B4 v1118;
    B4 v1114;
    B4 v1110;
    B4 v110C;
    B4 v1108;
    B4 v1104;
    B4 v1100;
    B4 v10FC;
    B4 v10F8;
    B4 v10F4;
    B4 v10F0;
    B4 v10EC;
    B4 v10E8;
    S10D0 s10D0;
    B10 v10C0;
    S10A0 s10A0;
    B10 v1090;
    B10 v1080;
    S1060 s1060;
    B10 v1050;
    SFB0 sFB0;
    SFA0 sFA0;
    SF70 sF70;
    B30 vF40;
    B30 vF10;
    B30 vEE0;
    B50 vE90;
    B30 vE60;
    B30 vE30;
    B50 vDE0;
    B30 vDB0;
    B30 vD80;
    B50 vD30;
    B30 vD00;
    B30 vCD0;
    B50 vC80;
    B30 vC50;
    B30 vC20;
    B50 vBD0;
    B30 vBA0;
    B30 vB70;
    B50 vB20;
    B30 vAF0;
    B30 vAC0;
    B50 vA70;
    B30 vA40;
    B30 vA10;
    B50 v9C0;
    B30 v990;
    B30 v960;
    B30 v930;
    B30 v900;
    B10 v8F0;
    B40 v8B0;
    B30 v880;
    B30 v850;
    B30 v820;
    B30 v7F0;
    B10 v7E0;
    B40 v7A0;
    B30 v770;
    B30 v740;
    B20 v720;
    B30 v6F0;
    B20 v6D0;
    B30 v6A0;
    B20 v680;
    B10 v670;
    B40 v630;
    B30 v600;
    B30 v5D0;
    B20 v5B0;
    B30 v580;
    B20 v560;
    B30 v530;
    B20 v510;
    B10 v500;
    B40 v4C0;
    B30 v490;
    B30 v460;
    B10 v450;
    B50 v400;
    B30 v3D0;
    B30 v3A0;
    B10 v390;
    B50 v340;
    B30 v310;
    B30 v2E0;
    B50 v290;
    B30 v260;
    B30 v230;
    B50 v1E0;
    B30 v1B0;
    B30 v180;
    B10 v170;
    B50 v120;
    B30 vF0;
    B30 vC0;
    B10 vB0;
    B50 v60;
    float f0;
    void* t1;
    void* t2;
    void* t3;
    void* t4;
    void* t5;
    void* t6;
    void* t7;
    void* t8;
    void* t9;
    void* t10;
    void* t11;
    void* t12;
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&vE90, cString16N_3_ctor_charP(&vEE0, "carrybody_pt1"), p0, 0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v112C, p0, cString16N_3_ctor_charP(&vF10, "animCarryBody_Carrier"), &vE90);
    cSkaAnim_dtor(&vE90, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&vDE0, cString16N_3_ctor_charP(&vE30, "carrybody_pt2"), p0, 0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v1128, p0, cString16N_3_ctor_charP(&vE60, "animCarryBody_Body"), &vDE0);
    cSkaAnim_dtor(&vDE0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&vD30, cString16N_3_ctor_charP(&vD80, "animCarryBody_Carrier"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v1124, p0, cString16N_3_ctor_charP(&vDB0, "animCarryBodyBackwards_Carrier"), &vD30);
    cSkaAnim_dtor(&vD30, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&vC80, cString16N_3_ctor_charP(&vCD0, "animCarryBody_Body"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v1120, p0, cString16N_3_ctor_charP(&vD00, "animCarryBodyBackwards_Body"), &vC80);
    cSkaAnim_dtor(&vC80, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&vBD0, cString16N_3_ctor_charP(&vC20, "carrybody_turn360_pt1"), p0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v111C, p0, cString16N_3_ctor_charP(&vC50, "animCarryBodyTurnLeft_Carrier"), &vBD0);
    cSkaAnim_dtor(&vBD0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&vB20, cString16N_3_ctor_charP(&vB70, "carrybody_turn360_pt2"), p0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v1118, p0, cString16N_3_ctor_charP(&vBA0, "animCarryBodyTurnLeft_Body"), &vB20);
    cSkaAnim_dtor(&vB20, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&vA70, cString16N_3_ctor_charP(&vAC0, "animCarryBodyTurnLeft_Carrier"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v1114, p0, cString16N_3_ctor_charP(&vAF0, "animCarryBodyTurnRight_Carrier"), &vA70);
    cSkaAnim_dtor(&vA70, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v9C0, cString16N_3_ctor_charP(&vA10, "animCarryBodyTurnLeft_Body"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v1110, p0, cString16N_3_ctor_charP(&vA40, "animCarryBodyTurnRight_Body"), &v9C0);
    cSkaAnim_dtor(&v9C0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&s10D0.m10D8);
    cSkaBlendSequenceExtents_ctor_float_float(&s10D0.m10D0, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v10C0, cString16N_3_ctor_charP(&v960, "animCarryBodyTurnLeft_Carrier"), p0, &s10D0.m10D0);
    cSkaBlendSequenceExtents_ctor_float_float(&s10A0.m10B8, 0.5f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s10A0.m10A8, cString16N_3_ctor_charP(&v930, "carrybody_idle_pt1"), p0, &s10A0.m10B8);
    cSkaBlendSequenceExtents_ctor_float_float(&s10A0.m10A0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1090, cString16N_3_ctor_charP(&v900, "animCarryBodyTurnRight_Carrier"), p0, &s10A0.m10A0);
    t1 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&s10D0.m10D8, &v10C0);
    t2 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t1, &s10A0.m10A8);
    t3 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t2, &v1090);
    cQuaternion_GetIdentity(&v8F0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v8B0, 14, t3, 0, 0, &v8F0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v110C, p0, cString16N_3_ctor_charP(&v990, "sliderCarryBodyStationary_Carrier"), &v8B0);
    cSkaSlider_dtor(&v8B0, -1);
    cSkaBlendSequenceItem_dtor(&v1090, -1);
    cSkaBlendSequenceExtents_dtor(&s10A0.m10A0, -1);
    cSkaBlendSequenceItem_dtor(&s10A0.m10A8, -1);
    cSkaBlendSequenceExtents_dtor(&s10A0.m10B8, -1);
    cSkaBlendSequenceItem_dtor(&v10C0, -1);
    cSkaBlendSequenceExtents_dtor(&s10D0.m10D0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&s10D0.m10D8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1080);
    cSkaBlendSequenceExtents_ctor_float_float(&s1060.m1078, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s1060.m1068, cString16N_3_ctor_charP(&v850, "animCarryBodyTurnLeft_Body"), p0, &s1060.m1078);
    cSkaBlendSequenceExtents_ctor_float_float(&s1060.m1060, 0.5f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1050, cString16N_3_ctor_charP(&v820, "carrybody_idle_pt2"), p0, &s1060.m1060);
    cSkaBlendSequenceExtents_ctor_float_float(&sFB0.m1048, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&sFB0.m1038, cString16N_3_ctor_charP(&v7F0, "animCarryBodyTurnRight_Body"), p0, &sFB0.m1048);
    t4 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1080, &s1060.m1068);
    t5 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t4, &v1050);
    t6 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t5, &sFB0.m1038);
    cQuaternion_GetIdentity(&v7E0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v7A0, 14, t6, 0, 0, &v7E0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v1108, p0, cString16N_3_ctor_charP(&v880, "sliderCarryBodyStationary_Body"), &v7A0);
    cSkaSlider_dtor(&v7A0, -1);
    cSkaBlendSequenceItem_dtor(&sFB0.m1038, -1);
    cSkaBlendSequenceExtents_dtor(&sFB0.m1048, -1);
    cSkaBlendSequenceItem_dtor(&v1050, -1);
    cSkaBlendSequenceExtents_dtor(&s1060.m1060, -1);
    cSkaBlendSequenceItem_dtor(&s1060.m1068, -1);
    cSkaBlendSequenceExtents_dtor(&s1060.m1078, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1080, -1);
    cSkaTransBLEND_ctor_float_bool_bool(&sF70.mF70, 0.0f, 1, 0);
    cSkaTransBLEND_ctor_float_bool_bool(&vF40, nGameUnits_Sec(0.5f), 1, 1);
    cSkaInitListOfPointers_cSkaSwitchItem_ctor(&sFB0.m1028);
    cSkaInitListOfPointers_cSkaTransBLEND_ctor(&sFB0.m1018);
    cSkaSwitchItem_ctor_cString16NR_cSkaAnimationSetR_cSkaInitListOfPointersR(&v720, cString16N_3_ctor_charP(&v740, "sliderCarryBodyStationary_Carrier"), p0, cSkaInitListOfPointers_cSkaTransBLEND_opShl(cSkaInitListOfPointers_cSkaTransBLEND_opShl(cSkaInitListOfPointers_cSkaTransBLEND_opShl(&sFB0.m1018, &sF70.mF70), &vF40), &vF40));
    cSkaInitListOfPointers_cSkaTransBLEND_ctor(&sFB0.m1008);
    cSkaSwitchItem_ctor_cString16NR_cSkaAnimationSetR_cSkaInitListOfPointersR(&v6D0, cString16N_3_ctor_charP(&v6F0, "animCarryBody_Carrier"), p0, cSkaInitListOfPointers_cSkaTransBLEND_opShl(cSkaInitListOfPointers_cSkaTransBLEND_opShl(cSkaInitListOfPointers_cSkaTransBLEND_opShl(&sFB0.m1008, &vF40), &sF70.mF70), &vF40));
    cSkaInitListOfPointers_cSkaTransBLEND_ctor(&sFB0.mFF8);
    cSkaSwitchItem_ctor_cString16NR_cSkaAnimationSetR_cSkaInitListOfPointersR(&v680, cString16N_3_ctor_charP(&v6A0, "animCarryBodyBackwards_Carrier"), p0, cSkaInitListOfPointers_cSkaTransBLEND_opShl(cSkaInitListOfPointers_cSkaTransBLEND_opShl(cSkaInitListOfPointers_cSkaTransBLEND_opShl(&sFB0.mFF8, &vF40), &vF40), &sF70.mF70));
    t7 = cSkaInitListOfPointers_cSkaSwitchItem_opShl(&sFB0.m1028, &v720);
    t8 = cSkaInitListOfPointers_cSkaSwitchItem_opShl(t7, &v6D0);
    t9 = cSkaInitListOfPointers_cSkaSwitchItem_opShl(t8, &v680);
    cQuaternion_GetIdentity(&v670);
    cSkaSwitch_ctor(&v630, 4, t9, &v670);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v1104, p0, cString16N_3_ctor_charP(&v770, "switchCarryBody_Carrier"), &v630);
    cSkaSwitch_dtor(&v630, -1);
    cSkaSwitchItem_dtor(&v680, -1);
    cSkaInitListOfPointers_cSkaTransBLEND_dtor(&sFB0.mFF8, -1);
    cSkaSwitchItem_dtor(&v6D0, -1);
    cSkaInitListOfPointers_cSkaTransBLEND_dtor(&sFB0.m1008, -1);
    cSkaSwitchItem_dtor(&v720, -1);
    cSkaInitListOfPointers_cSkaTransBLEND_dtor(&sFB0.m1018, -1);
    cSkaInitListOfPointers_cSkaSwitchItem_dtor(&sFB0.m1028, -1);
    cSkaInitListOfPointers_cSkaSwitchItem_ctor(&sFB0.mFE8);
    cSkaInitListOfPointers_cSkaTransBLEND_ctor(&sFB0.mFD8);
    cSkaSwitchItem_ctor_cString16NR_cSkaAnimationSetR_cSkaInitListOfPointersR(&v5B0, cString16N_3_ctor_charP(&v5D0, "sliderCarryBodyStationary_Body"), p0, cSkaInitListOfPointers_cSkaTransBLEND_opShl(cSkaInitListOfPointers_cSkaTransBLEND_opShl(cSkaInitListOfPointers_cSkaTransBLEND_opShl(&sFB0.mFD8, &sF70.mF70), &vF40), &vF40));
    cSkaInitListOfPointers_cSkaTransBLEND_ctor(&sFB0.mFC8);
    cSkaSwitchItem_ctor_cString16NR_cSkaAnimationSetR_cSkaInitListOfPointersR(&v560, cString16N_3_ctor_charP(&v580, "animCarryBody_Body"), p0, cSkaInitListOfPointers_cSkaTransBLEND_opShl(cSkaInitListOfPointers_cSkaTransBLEND_opShl(cSkaInitListOfPointers_cSkaTransBLEND_opShl(&sFB0.mFC8, &vF40), &sF70.mF70), &vF40));
    cSkaInitListOfPointers_cSkaTransBLEND_ctor(&sFB0.mFB8);
    cSkaSwitchItem_ctor_cString16NR_cSkaAnimationSetR_cSkaInitListOfPointersR(&v510, cString16N_3_ctor_charP(&v530, "animCarryBodyBackwards_Body"), p0, cSkaInitListOfPointers_cSkaTransBLEND_opShl(cSkaInitListOfPointers_cSkaTransBLEND_opShl(cSkaInitListOfPointers_cSkaTransBLEND_opShl(&sFB0.mFB8, &vF40), &vF40), &sF70.mF70));
    t10 = cSkaInitListOfPointers_cSkaSwitchItem_opShl(&sFB0.mFE8, &v5B0);
    t11 = cSkaInitListOfPointers_cSkaSwitchItem_opShl(t10, &v560);
    t12 = cSkaInitListOfPointers_cSkaSwitchItem_opShl(t11, &v510);
    cQuaternion_GetIdentity(&v500);
    cSkaSwitch_ctor(&v4C0, 4, t12, &v500);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v1100, p0, cString16N_3_ctor_charP(&v600, "switchCarryBody_Body"), &v4C0);
    cSkaSwitch_dtor(&v4C0, -1);
    cSkaSwitchItem_dtor(&v510, -1);
    cSkaInitListOfPointers_cSkaTransBLEND_dtor(&sFB0.mFB8, -1);
    cSkaSwitchItem_dtor(&v560, -1);
    cSkaInitListOfPointers_cSkaTransBLEND_dtor(&sFB0.mFC8, -1);
    cSkaSwitchItem_dtor(&v5B0, -1);
    cSkaInitListOfPointers_cSkaTransBLEND_dtor(&sFB0.mFD8, -1);
    cSkaInitListOfPointers_cSkaSwitchItem_dtor(&sFB0.mFE8, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v400, cString16N_3_ctor_charP(&v460, "lay_down_body_pt1"), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&sFB0.mFB0, 0.0f, 0.5f), cEulerAngle_T_1_2_ctor_float_float_float(&v450, 0.0f, 0.0f, 0.0f), -1, 1.0f, 0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v10FC, p0, cString16N_3_ctor_charP(&v490, "animLayDownBody_Carrier"), &v400);
    cSkaAnim_dtor(&v400, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v340, cString16N_3_ctor_charP(&v3A0, "lay_down_body_pt2"), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&sFA0.mFA8, 0.0f, 0.5f), cEulerAngle_T_1_2_ctor_float_float_float(&v390, 0.0f, 0.0f, 0.0f), -1, 1.0f, 0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v10F8, p0, cString16N_3_ctor_charP(&v3D0, "animLayDownBody_Body"), &v340);
    cSkaAnim_dtor(&v340, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v290, cString16N_3_ctor_charP(&v2E0, "toss_body_pt1"), p0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v10F4, p0, cString16N_3_ctor_charP(&v310, "animTossBody_Carrier"), &v290);
    cSkaAnim_dtor(&v290, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v1E0, cString16N_3_ctor_charP(&v230, "toss_body_pt2"), p0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v10F0, p0, cString16N_3_ctor_charP(&v260, "animTossBody_Body"), &v1E0);
    cSkaAnim_dtor(&v1E0, -1);
    f0 = Deg2Rad(-13.0f);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v120, cString16N_3_ctor_charP(&v180, D_004A0640), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&sFA0.mFA0, 0.5f, 1.0f), cEulerAngle_T_1_2_ctor_float_float_float(&v170, 0.0f, 0.0f, f0 + Deg2Rad(-9e+01f)), -1, 1.0f, 0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v10EC, p0, cString16N_3_ctor_charP(&v1B0, "animBodyFinalPoseAfterLaidDown"), &v120);
    cSkaAnim_dtor(&v120, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v60, cString16N_3_ctor_charP(&vC0, "death_crouch_fall_left"), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&sF70.mF98, 1.0f, 1.0f), cEulerAngle_T_1_2_ctor_float_float_float(&vB0, 0.0f, 0.0f, 0.0f), -1, 1.0f, 0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v10E8, p0, cString16N_3_ctor_charP(&vF0, "animBodyFinalPoseAfterTossed"), &v60);
    cSkaAnim_dtor(&v60, -1);
    cSkaTransBLEND_dtor(&vF40, -1);
    cSkaTransBLEND_dtor(&sF70.mF70, -1);
}
#pragma optimization_level reset
static inline void merge_flush_func_001F1360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F1360 */

/* merge_units: begin func_001F23C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "member0_dtor.h"
DEFINE_MEMBER0_DTOR(cSkaTransBLEND_dtor, cArray_cSkaBlendSequenceItem_dtor)
static inline void merge_flush_func_001F23C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F23C0 */

/* merge_units: begin func_001F2420 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_MEMBER0_DTOR(cArray_cSkaBlendSequenceItem_dtor, std_vector_cSkaBlendSequenceItem_dtor)
static inline void merge_flush_func_001F2420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2420 */

/* merge_units: begin func_001F2480 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "direct_base_dtor.h"
DEFINE_DIRECT_BASE_DTOR(std_vector_cSkaBlendSequenceItem_dtor, std_vector_imp_cSkaBlendSequenceItem_dtor)
static inline void merge_flush_func_001F2480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2480 */

/* merge_units: begin func_001F24E0 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_cSkaBlendSequenceItem_dtor, std_vector_deleter_cSkaBlendSequenceItem_dtor)
static inline void merge_flush_func_001F24E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F24E0 */

/* merge_units: begin func_001F2540 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma optimization_level 1
DEFINE_DIRECT_BASE_DTOR(cSkaInitListOfPointers_cSkaSwitchItem_dtor, cLList_cSkaSwitchItemPtr_dtor)
#pragma optimization_level reset
static inline void merge_flush_func_001F2540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2540 */

/* merge_units: begin func_001F25B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma optimization_level 1
DEFINE_DIRECT_BASE_DTOR(cLList_cSkaSwitchItemPtr_dtor, std_list_cSkaSwitchItemPtr_dtor)
#pragma optimization_level reset
static inline void merge_flush_func_001F25B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F25B0 */

/* merge_units: begin func_001F2620 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor (built at -O1). */
#pragma optimization_level 1
DEFINE_DIRECT_BASE_DTOR(std_list_cSkaSwitchItemPtr_dtor, cLList_voidPtr_dtor)
#pragma optimization_level reset
static inline void merge_flush_func_001F2620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2620 */

/* merge_units: begin func_001F2690 */
#pragma push /* merge_units */
extern int details_compressed_pair_imp_cAllocator_node_node_base_1_second_void(void*);

int std_list_deleter_voidPtr_tail(char* self) {
    return details_compressed_pair_imp_cAllocator_node_node_base_1_second_void(self + 4);
}

Word* std_list_deleter_voidPtr_generic_iterator_ctor_nodeP(Word* self, int value) {
    self->value = value;
    return self;
}
static inline void merge_flush_func_001F2690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2690 */

/* merge_units: begin func_001F26B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma optimization_level 1
DEFINE_DIRECT_BASE_DTOR(cSkaInitListOfPointers_cSkaTransBLEND_dtor, cLList_cSkaTransBLENDPtr_dtor)
#pragma optimization_level reset
static inline void merge_flush_func_001F26B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F26B0 */

/* merge_units: begin func_001F2720 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma optimization_level 1
DEFINE_DIRECT_BASE_DTOR(cLList_cSkaTransBLENDPtr_dtor, std_list_cSkaTransBLENDPtr_dtor)
#pragma optimization_level reset
static inline void merge_flush_func_001F2720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2720 */

/* merge_units: begin func_001F2790 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor (built at -O1). */
#pragma optimization_level 1
DEFINE_DIRECT_BASE_DTOR(std_list_cSkaTransBLENDPtr_dtor, cLList_voidPtr_dtor)
#pragma optimization_level reset
static inline void merge_flush_func_001F2790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2790 */

/* merge_units: begin func_001F2800 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" void operator_delete(void* allocation);
#if 0 /* merge_units */
extern "C" void cArray_cSkaTransBLEND_dtor(void* m, int flags);
#endif /* merge_units */
extern "C" void* cArray_cSkaTransBLEND_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_001F2800 { extern "C" void cArray_cSkaTransBLEND_dtor(void* m, int flags); } /* merge_units */
#define cArray_cSkaTransBLEND_dtor mu_func_001F2800::cArray_cSkaTransBLEND_dtor /* merge_units */



extern "C" void cPointer_cSkaNode_dtor(void* m, int flags);
extern "C" void* cSkaSwitchItem_dtor(void* self, short deleteFlag)
{
    if (self) {
        cArray_cSkaTransBLEND_dtor((char*)self + 4, -1);
        cPointer_cSkaNode_dtor(self, -1);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
#undef cArray_cSkaTransBLEND_dtor /* merge_units */
static inline void merge_flush_func_001F2800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2800 */

/* merge_units: begin func_001F2870 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_MEMBER0_DTOR(cArray_cSkaTransBLEND_dtor, std_vector_cSkaTransBLEND_dtor)
static inline void merge_flush_func_001F2870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2870 */

/* merge_units: begin func_001F28D0 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_DIRECT_BASE_DTOR(std_vector_cSkaTransBLEND_dtor, std_vector_imp_cSkaTransBLEND_dtor)
static inline void merge_flush_func_001F28D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F28D0 */

/* merge_units: begin func_001F2930 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_cSkaTransBLEND_dtor, std_vector_deleter_cSkaTransBLEND_dtor)
static inline void merge_flush_func_001F2930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2930 */

/* merge_units: begin func_001F2990 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern "C" void cSkaSwitch_UpdateNodes();
extern "C" void cSkaNode_PlaybackGroupId();
extern void * const cSkaSwitch_vtable[];
void* cArray_cSkaSwitchItem_dtor(void* self, short deleteFlag);
#if 0 /* merge_units */
void* cSkaNode_dtor(void* self, short deleteFlag);
#endif /* merge_units */
struct VtableChainObject; /* merge_units */
VtableChainObject* cSkaNode_dtor(VtableChainObject* self, short deleteFlag); /* merge_units */
namespace mu_func_001F2990 { extern "C" void* cSkaNode_dtor(void* self, short deleteFlag); } /* merge_units */
#define cSkaNode_dtor mu_func_001F2990::cSkaNode_dtor /* merge_units */




void operator_delete(void* allocation);
}
struct O1F2990 { void* vtable; char pad[0x20]; char member[4]; };
extern "C" O1F2990* cSkaSwitch_dtor(O1F2990* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)cSkaSwitch_vtable);
        cArray_cSkaSwitchItem_dtor(self->member, -1);
        cSkaNode_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cSkaSwitch_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cSkaSwitch_dtor, (void*)cSkaSwitch_UpdateNodes, (void*)cSkaNode_PlaybackGroupId, (void*)0x0, (void*)0x0, (void*)0x0 };
#undef cSkaNode_dtor /* merge_units */
static inline void merge_flush_func_001F2990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2990 */

/* merge_units: begin func_001F2A00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_chain_dtor.h"

extern void * const cSkaNode_vtable[];
extern "C" VtableChainObject* cSkaNode_dtor(VtableChainObject* self,
                                   short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)cSkaNode_vtable);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cSkaNode_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cSkaNode_dtor, (void*)0x0, (void*)cSkaNode_PlaybackGroupId, (void*)0x0, (void*)0x0, (void*)0x0 };
static inline void merge_flush_func_001F2A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2A00 */

/* merge_units: begin func_001F2A50 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_MEMBER0_DTOR(cArray_cSkaSwitchItem_dtor, std_vector_cSkaSwitchItem_dtor)
static inline void merge_flush_func_001F2A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2A50 */

/* merge_units: begin func_001F2AB0 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_DIRECT_BASE_DTOR(std_vector_cSkaSwitchItem_dtor, std_vector_imp_cSkaSwitchItem_dtor)
static inline void merge_flush_func_001F2AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2AB0 */

/* merge_units: begin func_001F2B10 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_cSkaSwitchItem_dtor, std_vector_deleter_cSkaSwitchItem_dtor)
static inline void merge_flush_func_001F2B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2B10 */

/* merge_units: begin func_001F2B70 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* cSkaSwitch_vtable;
#endif /* merge_units */
#define cSkaSwitch_vtable (*(void **)&cSkaSwitch_vtable) /* merge_units */




#if 0 /* merge_units */
extern MotionNode* cSkaNode_ctor_eType_cQuaternionR(MotionNode*, int, int);
#endif /* merge_units */
MotionNode * cSkaNode_ctor_eType_cQuaternionR(); /* merge_units */

#if 0 /* merge_units */
extern void cSkaInitListOfPointers_cSkaSwitchItem_CopyPointerContentsToArray(int, ObjVec*);
#endif /* merge_units */
void cSkaInitListOfPointers_cSkaSwitchItem_CopyPointerContentsToArray(void* src, void* dst); /* merge_units */





#if 0 /* merge_units */
extern ObjVec* cArray_cSkaSwitchItem_ctor_void(ObjVec*);
#endif /* merge_units */
ObjVec * cArray_cSkaSwitchItem_ctor_void(); /* merge_units */



/* Constructor of the type-3 motion node (same layout as MotionSlider up to 0x34). */
MotionSlider* cSkaSwitch_ctor(MotionSlider* self, int a1, int a2, int a3) { extern void cSkaInitListOfPointers_cSkaSwitchItem_CopyPointerContentsToArray(int, ObjVec*); /* merge_units */
    cSkaNode_ctor_eType_cQuaternionR(&self->base, 3, a3);
    self->base.vtable = &cSkaSwitch_vtable;
    self->unk20 = a1;
    cArray_cSkaSwitchItem_ctor_void(&self->children);
    cSkaInitListOfPointers_cSkaSwitchItem_CopyPointerContentsToArray(a2, &self->children);
    return self;
}
#undef cSkaSwitch_vtable /* merge_units */
static inline void merge_flush_func_001F2B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2B70 */

/* merge_units: begin func_001F2BE0 */
#pragma push /* merge_units */
#include "ptr_copy_loop.h"
#pragma opt_rotateloops off
DEFINE_PTR_COPY_LOOP(cSkaInitListOfPointers_cSkaSwitchItem_CopyPointerContentsToArray, cLList_cSkaSwitchItemPtr_Size, cArray_cSkaSwitchItem_ReserveActual, cArray_cSkaSwitchItem_Clear, cLList_cSkaSwitchItemPtr_Begin, cLList_cSkaSwitchItemPtr_End, cConstLListIterator_cSkaSwitchItemPtr_opMul, cArray_cSkaSwitchItem_PushBackActual, cConstLListIterator_cSkaSwitchItemPtr_opInc, opNe_cConstLListIteratorR_cConstLListIteratorR_2)
#pragma opt_rotateloops reset
static inline void merge_flush_func_001F2BE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2BE0 */

/* merge_units: begin func_001F2C80 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_opNe_listR_listR(void);
#endif /* merge_units */
int std_opNe_listR_listR(); /* merge_units */




struct PtrCopyIter;
int opNe_cConstLListIteratorR_cConstLListIteratorR_2(struct PtrCopyIter* a, struct PtrCopyIter* b) {
    return std_opNe_listR_listR();
}
static inline void merge_flush_func_001F2C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2C80 */

/* merge_units: begin func_001F2C90 */
#pragma push /* merge_units */
extern int std_opNe_listdeleterR_listdeleterR(ListIter*, ListIter*);
extern ListIter* std_list_cSkaSwitchItemPtr_generic_iterator_1_opInc(ListIter*);
extern ListIter* std_list_deleter_voidPtr_generic_iterator_1_opInc(ListIter*);
#if 0 /* merge_units */
extern void std_vector_cSkaSwitchItem_push_back(void);
#endif /* merge_units */
void std_vector_cSkaSwitchItem_push_back(); /* merge_units */





int std_opNe_listR_listR(ListIter* a, ListIter* b) {
    return std_opNe_listdeleterR_listdeleterR(a, b);
}

/* Iterator inequality. */
int std_opNe_listdeleterR_listdeleterR(ListIter* a, ListIter* b) {
    return ((unsigned int)(0) < (unsigned int)(((int)a->node ^ (int)b->node)));
}

struct PtrCopyIter;
struct PtrCopyIter* cConstLListIterator_cSkaSwitchItemPtr_opInc(struct PtrCopyIter* itv) {
    ListIter* it = (ListIter*)itv;
    std_list_cSkaSwitchItemPtr_generic_iterator_1_opInc(it);
    return itv;
}

ListIter* std_list_cSkaSwitchItemPtr_generic_iterator_1_opInc(ListIter* it) {
    std_list_deleter_voidPtr_generic_iterator_1_opInc(it);
    return it;
}

/* Iterator increment: advance to the next node. */
ListIter* std_list_deleter_voidPtr_generic_iterator_1_opInc(ListIter* it) {
    it->node = it->node->next;
    return it;
}

void cArray_cSkaSwitchItem_PushBackActual(void* dst, void* value) {
    std_vector_cSkaSwitchItem_push_back();
}
static inline void merge_flush_func_001F2C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2C90 */

/* merge_units: begin func_001F2D50 */
#pragma push /* merge_units */
extern int std_vector_imp_cSkaSwitchItem_push_back(ObjVec*, int);
extern char* std_vector_imp_cSkaSwitchItem_end(ObjVec*);
#if 0 /* merge_units */
extern char** std_vector_deleter_cSkaSwitchItem_data(ObjVec*);
#endif /* merge_units */
char * * std_vector_deleter_cSkaSwitchItem_data(); /* merge_units */




extern int std_vector_imp_cSkaSwitchItem_insert(ObjVec*, char*, int, int);

void std_vector_cSkaSwitchItem_push_back(ObjVec* v, int value) {
    std_vector_imp_cSkaSwitchItem_push_back(v, value);
}

/* Append one element at the end. */
int std_vector_imp_cSkaSwitchItem_push_back(ObjVec* v, int value) {
    return std_vector_imp_cSkaSwitchItem_insert(v, std_vector_imp_cSkaSwitchItem_end(v), 1, value);
}

/* End pointer for 20-byte elements. */
char* std_vector_imp_cSkaSwitchItem_end(ObjVec* v) {
    char** data;
    int count;

    data = std_vector_deleter_cSkaSwitchItem_data(v);
    count = v->count;
    return *data + count * 20;
}
static inline void merge_flush_func_001F2D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2D50 */

/* merge_units: begin func_001F2DF0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_cSkaSwitchItemPtr_generic_iterator_1_opMul(void);
#endif /* merge_units */
char * std_list_cSkaSwitchItemPtr_generic_iterator_1_opMul(); /* merge_units */




/* Address of the data pointer. */
char** std_vector_deleter_cSkaSwitchItem_data(ObjVec* v) {
    return &v->data;
}

void** cConstLListIterator_cSkaSwitchItemPtr_opMul(struct PtrCopyIter* it) {
    return (void**)std_list_cSkaSwitchItemPtr_generic_iterator_1_opMul();
}
static inline void merge_flush_func_001F2DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2DF0 */

/* merge_units: begin func_001F2E10 */
#pragma push /* merge_units */
extern char* std_list_deleter_voidPtr_generic_iterator_1_opMul(Iter16*);

char* std_list_cSkaSwitchItemPtr_generic_iterator_1_opMul(Iter16* it) {
    return std_list_deleter_voidPtr_generic_iterator_1_opMul(it);
}

/* Address 8 bytes past the pointed-to node. */
char* std_list_deleter_voidPtr_generic_iterator_1_opMul(Iter16* it) {
    return it->p + 8;
}
static inline void merge_flush_func_001F2E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2E10 */

/* merge_units: begin func_001F2E30 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_cSkaSwitchItemPtr_end(int* out);
#endif /* merge_units */
void std_list_cSkaSwitchItemPtr_end(); /* merge_units */


#if 0 /* merge_units */
extern void cConstLListIterator_cSkaSwitchItemPtr_ctor(void* self, int* value);
#endif /* merge_units */
void * cConstLListIterator_cSkaSwitchItemPtr_ctor(); /* merge_units */




/* Fetches a value with std_list_cSkaSwitchItemPtr_end and passes it to cConstLListIterator_cSkaSwitchItemPtr_ctor. */
void cLList_cSkaSwitchItemPtr_End(struct PtrCopyIter* self, void* src)
{
    int value;
    std_list_cSkaSwitchItemPtr_end(&value);
    cConstLListIterator_cSkaSwitchItemPtr_ctor(self, &value);
}
static inline void merge_flush_func_001F2E30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2E30 */

/* merge_units: begin func_001F2E70 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_cSkaSwitchItemPtr_generic_iterator_1_ctor_listR(void* s);
#endif /* merge_units */
int std_list_cSkaSwitchItemPtr_generic_iterator_1_ctor_listR(); /* merge_units */



void* cConstLListIterator_cSkaSwitchItemPtr_ctor(void* s, int* value) { std_list_cSkaSwitchItemPtr_generic_iterator_1_ctor_listR(s); return s; }
static inline void merge_flush_func_001F2E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2E70 */

/* merge_units: begin func_001F2EA0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int std_list_deleter_voidPtr_generic_iterator_1_ctor(int, int);
#endif /* merge_units */
Word * std_list_deleter_voidPtr_generic_iterator_1_ctor(); /* merge_units */
#define std_list_deleter_voidPtr_generic_iterator_1_ctor(...) ((int)std_list_deleter_voidPtr_generic_iterator_1_ctor(__VA_ARGS__)) /* merge_units */



int std_list_cSkaSwitchItemPtr_generic_iterator_1_ctor_listR(int a0, int a1) {
    std_list_deleter_voidPtr_generic_iterator_1_ctor(a0, a1);
    return a0;
}
#undef std_list_deleter_voidPtr_generic_iterator_1_ctor /* merge_units */
static inline void merge_flush_func_001F2EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2EA0 */

/* merge_units: begin func_001F2ED0 */
#pragma push /* merge_units */
extern void std_list_deleter_voidPtr_end_void_2(Word*, int);
#if 0 /* merge_units */
extern Word* std_list_cSkaSwitchItemPtr_generic_iterator_1_ctor_listdeleter(Word*, int);
#endif /* merge_units */
Word * std_list_cSkaSwitchItemPtr_generic_iterator_1_ctor_listdeleter(); /* merge_units */





Word* std_list_deleter_voidPtr_generic_iterator_1_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cSkaSwitchItemPtr_end(Word* self, int a1) {
    Word tmp;

    std_list_deleter_voidPtr_end_void_2(&tmp, a1);
    std_list_cSkaSwitchItemPtr_generic_iterator_1_ctor_listdeleter(self, tmp.value);
}
static inline void merge_flush_func_001F2ED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2ED0 */

/* merge_units: begin func_001F2F20 */
#pragma push /* merge_units */
extern Word* std_list_deleter_voidPtr_generic_iterator_1_ctor(Word*, Word*);




Word* std_list_cSkaSwitchItemPtr_generic_iterator_1_ctor_listdeleter(Word* dst, int value) {
    Word tmp;

    tmp.value = value;
    std_list_deleter_voidPtr_generic_iterator_1_ctor(dst, &tmp);
    return dst;
}
static inline void merge_flush_func_001F2F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2F20 */

/* merge_units: begin func_001F2F50 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_cSkaSwitchItemPtr_begin(int* out, int a1);
#endif /* merge_units */
void std_list_cSkaSwitchItemPtr_begin(); /* merge_units */




extern void* cConstLListIterator_cSkaSwitchItemPtr_ctor(void* self, int* value);


/* Fetches a value with std_list_cSkaSwitchItemPtr_begin into a temporary and passes it to cConstLListIterator_cSkaSwitchItemPtr_ctor. */
struct PtrCopyIter;
void cLList_cSkaSwitchItemPtr_Begin(struct PtrCopyIter* self, void* a1)
{
    int value;
    std_list_cSkaSwitchItemPtr_begin(&value, (int)a1);
    cConstLListIterator_cSkaSwitchItemPtr_ctor(self, &value);
}
static inline void merge_flush_func_001F2F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2F50 */

/* merge_units: begin func_001F2F90 */
#pragma push /* merge_units */
extern void std_list_deleter_voidPtr_begin_void_2(Word*, int);
extern Word* std_list_cSkaSwitchItemPtr_generic_iterator_1_ctor_listdeleter(Word*, int);



extern void std_vector_cSkaSwitchItem_clear(void);
#if 0 /* merge_units */
extern void std_vector_imp_cSkaSwitchItem_clear(void);
#endif /* merge_units */
void std_vector_imp_cSkaSwitchItem_clear(); /* merge_units */





void std_list_cSkaSwitchItemPtr_begin(Word* self, int a1) {
    Word tmp;

    std_list_deleter_voidPtr_begin_void_2(&tmp, a1);
    std_list_cSkaSwitchItemPtr_generic_iterator_1_ctor_listdeleter(self, tmp.value);
}

void cArray_cSkaSwitchItem_Clear(void* dst) {
    std_vector_cSkaSwitchItem_clear();
}

void std_vector_cSkaSwitchItem_clear(void) {
    std_vector_imp_cSkaSwitchItem_clear();
}
static inline void merge_flush_func_001F2F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2F90 */

/* merge_units: begin func_001F2FF0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_vector_cSkaSwitchItem_reserve(void);
#endif /* merge_units */
int std_vector_cSkaSwitchItem_reserve(); /* merge_units */



extern void std_vector_deleter_cSkaSwitchItem_clear(int);

void std_vector_imp_cSkaSwitchItem_clear(int a0) {
    std_vector_deleter_cSkaSwitchItem_clear(a0);
}

void cArray_cSkaSwitchItem_ReserveActual(void* dst, int n) {
    std_vector_cSkaSwitchItem_reserve();
}
static inline void merge_flush_func_001F2FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F2FF0 */

/* merge_units: begin func_001F3010 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int std_list_imp_voidPtr_size(void);
#endif /* merge_units */
int std_list_imp_voidPtr_size(); /* merge_units */




extern int std_vector_imp_cSkaSwitchItem_reserve(int, int);

int std_vector_cSkaSwitchItem_reserve(int a0, int a1) {
    return std_vector_imp_cSkaSwitchItem_reserve(a0, a1);
}

int cLList_cSkaSwitchItemPtr_Size(void* src) {
    return std_list_imp_voidPtr_size();
}
static inline void merge_flush_func_001F3010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3010 */

/* merge_units: begin func_001F3030 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int* std_list_deleter_voidPtr_sz_void_2(void* obj);
#endif /* merge_units */
int * std_list_deleter_voidPtr_sz_void_2(); /* merge_units */



/* Returns the int pointed to by std_list_deleter_voidPtr_sz_void_2's result. */
int std_list_imp_voidPtr_size(void* obj) {
    return *std_list_deleter_voidPtr_sz_void_2(obj);
}
static inline void merge_flush_func_001F3030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3030 */

/* merge_units: begin func_001F3050 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* details_compressed_pair_imp_cAllocator_voidPtr_int_1_second(void*);
#endif /* merge_units */
void * details_compressed_pair_imp_cAllocator_voidPtr_int_1_second(); /* merge_units */



int* std_list_deleter_voidPtr_sz_void_2(void* a0) {
    return (int*)details_compressed_pair_imp_cAllocator_voidPtr_int_1_second(a0);
}
static inline void merge_flush_func_001F3050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3050 */

/* merge_units: begin func_001F3060 */
#pragma push /* merge_units */
extern ObjVec* std_vector_cSkaSwitchItem_ctor(ObjVec*);
extern ObjVec* std_vector_imp_cSkaSwitchItem_ctor_void(ObjVec*);
#if 0 /* merge_units */
extern ObjVec* std_vector_deleter_cSkaSwitchItem_ctor_void(ObjVec*);
#endif /* merge_units */
struct Obj; struct Obj * std_vector_deleter_cSkaSwitchItem_ctor_void(); /* merge_units */
#define std_vector_deleter_cSkaSwitchItem_ctor_void(...) ((ObjVec *)std_vector_deleter_cSkaSwitchItem_ctor_void(__VA_ARGS__)) /* merge_units */


void* details_compressed_pair_imp_cAllocator_voidPtr_int_1_second(void* self) {
    return self;
}

/* Array constructor: sets the owns-storage flag. */
ObjVec* cArray_cSkaSwitchItem_ctor_void(ObjVec* self) {
    std_vector_cSkaSwitchItem_ctor(self);
    self->owned = 1;
    return self;
}

ObjVec* std_vector_cSkaSwitchItem_ctor(ObjVec* self) {
    std_vector_imp_cSkaSwitchItem_ctor_void(self);
    return self;
}

ObjVec* std_vector_imp_cSkaSwitchItem_ctor_void(ObjVec* self) {
    std_vector_deleter_cSkaSwitchItem_ctor_void(self);
    return self;
}
#undef std_vector_deleter_cSkaSwitchItem_ctor_void /* merge_units */
static inline void merge_flush_func_001F3060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3060 */

/* merge_units: begin func_001F3100 */
#pragma push /* merge_units */
typedef struct Obj { int unk0; int unk4; int unk8; } Obj;
#if 0 /* merge_units */
extern void compressed_pair_cAllocator_cSkaSwitchItem_int_ctor_uint(Obj* self, int a);
#endif /* merge_units */
Word * compressed_pair_cAllocator_cSkaSwitchItem_int_ctor_uint(); /* merge_units */





/* Constructor: base init then clears +4/+8. */
Obj* std_vector_deleter_cSkaSwitchItem_ctor_void(Obj* self)
{
    compressed_pair_cAllocator_cSkaSwitchItem_int_ctor_uint(self, 0);
    self->unk4 = 0;
    self->unk8 = 0;
    return self;
}
static inline void merge_flush_func_001F3100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3100 */

/* merge_units: begin func_001F3140 */
#pragma push /* merge_units */
extern Word* details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_ctor_uint(Word*, int);
#if 0 /* merge_units */
extern Word* cAllocator_cSkaSwitchItem_ctor_void(Word*);
#endif /* merge_units */
void * cAllocator_cSkaSwitchItem_ctor_void(); /* merge_units */
#define cAllocator_cSkaSwitchItem_ctor_void(...) ((Word *)cAllocator_cSkaSwitchItem_ctor_void(__VA_ARGS__)) /* merge_units */





Word* compressed_pair_cAllocator_cSkaSwitchItem_int_ctor_uint(Word* self, int value) {
    details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_ctor_uint(self, value);
    return self;
}

Word* details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_ctor_uint(Word* self, int value) {
    cAllocator_cSkaSwitchItem_ctor_void(self);
    self->value = value;
    return self;
}
#undef cAllocator_cSkaSwitchItem_ctor_void /* merge_units */
static inline void merge_flush_func_001F3140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3140 */

/* merge_units: begin func_001F31B0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* cSkaNode_vtable;
#endif /* merge_units */
#define cSkaNode_vtable (*(void **)&cSkaNode_vtable) /* merge_units */

extern int cQuaternion_ctor_cQuaternionR(int*, int);

void* cAllocator_cSkaSwitchItem_ctor_void(void* self) {
    return self;
}

MotionNode* cSkaNode_ctor_eType_cQuaternionR(MotionNode* self, int type, int name) {
    self->vtable = &cSkaNode_vtable;
    self->type = type;
    cQuaternion_ctor_cQuaternionR(&self->name, name);
    return self;
}
#undef cSkaNode_vtable /* merge_units */
static inline void merge_flush_func_001F31B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F31B0 */

/* merge_units: begin func_001F3200 */
#pragma push /* merge_units */
#pragma optimization_level 1

#if 0 /* merge_units */
extern void cLList_cSkaSwitchItemPtr_PushBackActual(void*, int*);
#endif /* merge_units */
void cLList_cSkaSwitchItemPtr_PushBackActual(); /* merge_units */






/* Calls cLList_cSkaSwitchItemPtr_PushBackActual(self, &value) and returns self. */
void* cSkaInitListOfPointers_cSkaSwitchItem_opShl(void* self, int value) {
    cLList_cSkaSwitchItemPtr_PushBackActual(self, &value);
    return self;
}
static inline void merge_flush_func_001F3200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3200 */

/* merge_units: begin func_001F3240 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_cSkaSwitchItemPtr_push_back(void* self);
#endif /* merge_units */
void std_list_cSkaSwitchItemPtr_push_back(); /* merge_units */






#pragma optimization_level 1
/* Forwards to std_list_cSkaSwitchItemPtr_push_back (unit built at -O1: no tail call). */
void cLList_cSkaSwitchItemPtr_PushBackActual(void* self)
{
    std_list_cSkaSwitchItemPtr_push_back(self);
}
#pragma optimization_level reset
static inline void merge_flush_func_001F3240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3240 */

/* merge_units: begin func_001F3260 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_imp_voidPtr_push_back(void);
#endif /* merge_units */
void std_list_imp_voidPtr_push_back(); /* merge_units */






/* Calls std_list_imp_voidPtr_push_back. */
#pragma optimization_level 1
void std_list_cSkaSwitchItemPtr_push_back(void)
{
    std_list_imp_voidPtr_push_back();
}
#pragma optimization_level reset
static inline void merge_flush_func_001F3260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3260 */

/* merge_units: begin func_001F3280 */
#pragma push /* merge_units */
typedef struct It1F3280 { void* node; } It1F3280;
extern void std_list_deleter_voidPtr_end_void(It1F3280* out, void* list);
extern void std_list_deleter_voidPtr_insert(It1F3280* out, void* list, It1F3280* pos, void* value);
#pragma optimization_level 1
void std_list_imp_voidPtr_push_back(void* list, void* value)
{
    It1F3280 r;
    It1F3280 pos;
    std_list_deleter_voidPtr_end_void(&pos, list);
    std_list_deleter_voidPtr_insert(&r, list, &pos, value);
}
#pragma optimization_level reset
static inline void merge_flush_func_001F3280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3280 */

/* merge_units: begin func_001F32E0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cSkaAnimationSet_GetNode_cString16NR(int, int);
#endif /* merge_units */

extern int cPointer_cSkaNode_ctor_cSkaNodeP(Unk1F32E0*, int);
#if 0 /* merge_units */
extern void cSkaInitListOfPointers_cSkaTransBLEND_CopyPointerContentsToArray(int, ObjVec*);
#endif /* merge_units */
void cSkaInitListOfPointers_cSkaTransBLEND_CopyPointerContentsToArray(void* src, void* dst); /* merge_units */



#if 0 /* merge_units */
extern ObjVec* cArray_cSkaTransBLEND_ctor_void(ObjVec*);
#endif /* merge_units */
ObjVec * cArray_cSkaTransBLEND_ctor_void(); /* merge_units */



Unk1F32E0* cSkaSwitchItem_ctor_cString16NR_cSkaAnimationSetR_cSkaInitListOfPointersR(Unk1F32E0* self, int a1, int a2, int a3) { extern int cSkaAnimationSet_GetNode_cString16NR(int, int); extern void cSkaInitListOfPointers_cSkaTransBLEND_CopyPointerContentsToArray(int, ObjVec*); /* merge_units */
    cPointer_cSkaNode_ctor_cSkaNodeP(self, cSkaAnimationSet_GetNode_cString16NR(a2, a1));
    cArray_cSkaTransBLEND_ctor_void(&self->list);
    cSkaInitListOfPointers_cSkaTransBLEND_CopyPointerContentsToArray(a3, &self->list);
    return self;
}
static inline void merge_flush_func_001F32E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F32E0 */

/* merge_units: begin func_001F3340 */
#pragma push /* merge_units */
#pragma opt_rotateloops off
DEFINE_PTR_COPY_LOOP(cSkaInitListOfPointers_cSkaTransBLEND_CopyPointerContentsToArray, cLList_cSkaTransBLENDPtr_Size, cArray_cSkaTransBLEND_ReserveActual, cArray_cSkaTransBLEND_Clear, cLList_cSkaTransBLENDPtr_Begin, cLList_cSkaTransBLENDPtr_End, cConstLListIterator_cSkaTransBLENDPtr_opMul, cArray_cSkaTransBLEND_PushBackActual, cConstLListIterator_cSkaTransBLENDPtr_opInc, opNe_cConstLListIteratorR_cConstLListIteratorR_3)
#pragma opt_rotateloops reset
static inline void merge_flush_func_001F3340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3340 */

/* merge_units: begin func_001F33E0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_opNe_listR_listR_2(void);
#endif /* merge_units */
int std_opNe_listR_listR_2(); /* merge_units */




struct PtrCopyIter;
int opNe_cConstLListIteratorR_cConstLListIteratorR_3(struct PtrCopyIter* a, struct PtrCopyIter* b) {
    return std_opNe_listR_listR_2();
}
static inline void merge_flush_func_001F33E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F33E0 */

/* merge_units: begin func_001F33F0 */
#pragma push /* merge_units */
extern ListIter* std_list_cSkaTransBLENDPtr_generic_iterator_1_opInc(ListIter*);
#if 0 /* merge_units */
extern void std_vector_cSkaTransBLEND_push_back(void);
#endif /* merge_units */
void std_vector_cSkaTransBLEND_push_back(); /* merge_units */





int std_opNe_listR_listR_2(ListIter* a, ListIter* b) {
    return std_opNe_listdeleterR_listdeleterR(a, b);
}

struct PtrCopyIter;
struct PtrCopyIter* cConstLListIterator_cSkaTransBLENDPtr_opInc(struct PtrCopyIter* itv) {
    ListIter* it = (ListIter*)itv;
    std_list_cSkaTransBLENDPtr_generic_iterator_1_opInc(it);
    return itv;
}

ListIter* std_list_cSkaTransBLENDPtr_generic_iterator_1_opInc(ListIter* it) {
    std_list_deleter_voidPtr_generic_iterator_1_opInc(it);
    return it;
}

void cArray_cSkaTransBLEND_PushBackActual(void* dst, void* value) {
    std_vector_cSkaTransBLEND_push_back();
}
static inline void merge_flush_func_001F33F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F33F0 */

/* merge_units: begin func_001F3470 */
#pragma push /* merge_units */
extern int std_vector_imp_cSkaTransBLEND_push_back(ObjVec*, int);
extern char* std_vector_imp_cSkaTransBLEND_end_void(ObjVec*);
#if 0 /* merge_units */
extern char** std_vector_deleter_cSkaTransBLEND_data_void(ObjVec*);
#endif /* merge_units */
char * * std_vector_deleter_cSkaTransBLEND_data_void(); /* merge_units */




extern int std_vector_imp_cSkaTransBLEND_insert(ObjVec*, char*, int, int);

void std_vector_cSkaTransBLEND_push_back(ObjVec* v, int value) {
    std_vector_imp_cSkaTransBLEND_push_back(v, value);
}

/* Append one element at the end. */
int std_vector_imp_cSkaTransBLEND_push_back(ObjVec* v, int value) {
    return std_vector_imp_cSkaTransBLEND_insert(v, std_vector_imp_cSkaTransBLEND_end_void(v), 1, value);
}

/* End pointer for 36-byte elements. */
char* std_vector_imp_cSkaTransBLEND_end_void(ObjVec* v) {
    char** data;
    int count;

    data = std_vector_deleter_cSkaTransBLEND_data_void(v);
    count = v->count;
    return *data + count * 36;
}
static inline void merge_flush_func_001F3470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3470 */

/* merge_units: begin func_001F3510 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_cSkaTransBLENDPtr_generic_iterator_1_opMul(void);
#endif /* merge_units */
char * std_list_cSkaTransBLENDPtr_generic_iterator_1_opMul(); /* merge_units */




/* Address of the data pointer. */
char** std_vector_deleter_cSkaTransBLEND_data_void(ObjVec* v) {
    return &v->data;
}

void** cConstLListIterator_cSkaTransBLENDPtr_opMul(struct PtrCopyIter* it) {
    return (void**)std_list_cSkaTransBLENDPtr_generic_iterator_1_opMul();
}
static inline void merge_flush_func_001F3510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3510 */

/* merge_units: begin func_001F3530 */
#pragma push /* merge_units */
char* std_list_cSkaTransBLENDPtr_generic_iterator_1_opMul(Iter16* it) {
    return std_list_deleter_voidPtr_generic_iterator_1_opMul(it);
}
static inline void merge_flush_func_001F3530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3530 */

/* merge_units: begin func_001F3540 */
#pragma push /* merge_units */
typedef struct Temp { int value; } Temp;
#if 0 /* merge_units */
extern void std_list_cSkaTransBLENDPtr_end(Temp* out);
#endif /* merge_units */
void std_list_cSkaTransBLENDPtr_end(); /* merge_units */


#if 0 /* merge_units */
extern void cConstLListIterator_cSkaTransBLENDPtr_ctor(void* self, Temp* in);
#endif /* merge_units */
int cConstLListIterator_cSkaTransBLENDPtr_ctor(); /* merge_units */




/* Builds a temporary with std_list_cSkaTransBLENDPtr_end and applies it to self. */
void cLList_cSkaTransBLENDPtr_End(struct PtrCopyIter* self, void* src)
{
    Temp t;
    std_list_cSkaTransBLENDPtr_end(&t);
    cConstLListIterator_cSkaTransBLENDPtr_ctor(self, &t);
}
static inline void merge_flush_func_001F3540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3540 */

/* merge_units: begin func_001F3580 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int std_list_cSkaTransBLENDPtr_generic_iterator_1_ctor_listR(int);
#endif /* merge_units */
Word * std_list_cSkaTransBLENDPtr_generic_iterator_1_ctor_listR(); /* merge_units */
#define std_list_cSkaTransBLENDPtr_generic_iterator_1_ctor_listR(...) ((int)std_list_cSkaTransBLENDPtr_generic_iterator_1_ctor_listR(__VA_ARGS__)) /* merge_units */



int cConstLListIterator_cSkaTransBLENDPtr_ctor(int a0, void* in) {
    std_list_cSkaTransBLENDPtr_generic_iterator_1_ctor_listR(a0);
    return a0;
}
#undef std_list_cSkaTransBLENDPtr_generic_iterator_1_ctor_listR /* merge_units */
static inline void merge_flush_func_001F3580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3580 */

/* merge_units: begin func_001F35B0 */
#pragma push /* merge_units */
extern Word* std_list_cSkaTransBLENDPtr_generic_iterator_1_ctor_listdeleter(Word*, int);

Word* std_list_cSkaTransBLENDPtr_generic_iterator_1_ctor_listR(Word* dst, Word* src) {
    std_list_deleter_voidPtr_generic_iterator_1_ctor(dst, src);
    return dst;
}

void std_list_cSkaTransBLENDPtr_end(Word* self, int a1) {
    Word tmp;

    std_list_deleter_voidPtr_end_void_2(&tmp, a1);
    std_list_cSkaTransBLENDPtr_generic_iterator_1_ctor_listdeleter(self, tmp.value);
}

Word* std_list_cSkaTransBLENDPtr_generic_iterator_1_ctor_listdeleter(Word* dst, int value) {
    Word tmp;

    tmp.value = value;
    std_list_deleter_voidPtr_generic_iterator_1_ctor(dst, &tmp);
    return dst;
}
static inline void merge_flush_func_001F35B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F35B0 */

/* merge_units: begin func_001F3650 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_cSkaTransBLENDPtr_begin(int* out);
#endif /* merge_units */
void std_list_cSkaTransBLENDPtr_begin(); /* merge_units */




extern int cConstLListIterator_cSkaTransBLENDPtr_ctor(int a0, void* in);

/* Fetches a value via std_list_cSkaTransBLENDPtr_begin and applies it to self via cConstLListIterator_cSkaTransBLENDPtr_ctor. */
struct PtrCopyIter;
void cLList_cSkaTransBLENDPtr_Begin(struct PtrCopyIter* self, void* src) {
    int value;
    std_list_cSkaTransBLENDPtr_begin(&value);
    cConstLListIterator_cSkaTransBLENDPtr_ctor((int)self, &value);
}
static inline void merge_flush_func_001F3650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3650 */

/* merge_units: begin func_001F3690 */
#pragma push /* merge_units */
extern void std_vector_cSkaTransBLEND_clear(void);
#if 0 /* merge_units */
extern void std_vector_imp_cSkaTransBLEND_clear(void);
#endif /* merge_units */
void std_vector_imp_cSkaTransBLEND_clear(); /* merge_units */





void std_list_cSkaTransBLENDPtr_begin(Word* self, int a1) {
    Word tmp;

    std_list_deleter_voidPtr_begin_void_2(&tmp, a1);
    std_list_cSkaTransBLENDPtr_generic_iterator_1_ctor_listdeleter(self, tmp.value);
}

void cArray_cSkaTransBLEND_Clear(void* dst) {
    std_vector_cSkaTransBLEND_clear();
}

void std_vector_cSkaTransBLEND_clear(void) {
    std_vector_imp_cSkaTransBLEND_clear();
}
static inline void merge_flush_func_001F3690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3690 */

/* merge_units: begin func_001F36F0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_vector_cSkaTransBLEND_reserve(void);
#endif /* merge_units */
int std_vector_cSkaTransBLEND_reserve(); /* merge_units */



extern void std_vector_deleter_cSkaTransBLEND_clear(int);

void std_vector_imp_cSkaTransBLEND_clear(int a0) {
    std_vector_deleter_cSkaTransBLEND_clear(a0);
}

void cArray_cSkaTransBLEND_ReserveActual(void* dst, int n) {
    std_vector_cSkaTransBLEND_reserve();
}
static inline void merge_flush_func_001F36F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F36F0 */

/* merge_units: begin func_001F3710 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int std_list_imp_voidPtr_size(void);
#endif /* merge_units */

extern ObjVec* std_vector_cSkaTransBLEND_ctor_void(ObjVec*);
extern ObjVec* std_vector_imp_cSkaTransBLEND_ctor_void(ObjVec*);
#if 0 /* merge_units */
extern ObjVec* std_vector_deleter_cSkaTransBLEND_ctor_void(ObjVec*);
#endif /* merge_units */
struct Obj3; struct Obj3 * std_vector_deleter_cSkaTransBLEND_ctor_void(); /* merge_units */
#define std_vector_deleter_cSkaTransBLEND_ctor_void(...) ((ObjVec *)std_vector_deleter_cSkaTransBLEND_ctor_void(__VA_ARGS__)) /* merge_units */

extern int std_vector_imp_cSkaTransBLEND_reserve(int, int);

int std_vector_cSkaTransBLEND_reserve(int a0, int a1) {
    return std_vector_imp_cSkaTransBLEND_reserve(a0, a1);
}

int cLList_cSkaTransBLENDPtr_Size(void* src) { extern int std_list_imp_voidPtr_size(void); /* merge_units */
    return std_list_imp_voidPtr_size();
}

/* Array constructor: sets the owns-storage flag. */
ObjVec* cArray_cSkaTransBLEND_ctor_void(ObjVec* self) {
    std_vector_cSkaTransBLEND_ctor_void(self);
    self->owned = 1;
    return self;
}

ObjVec* std_vector_cSkaTransBLEND_ctor_void(ObjVec* self) {
    std_vector_imp_cSkaTransBLEND_ctor_void(self);
    return self;
}

ObjVec* std_vector_imp_cSkaTransBLEND_ctor_void(ObjVec* self) {
    std_vector_deleter_cSkaTransBLEND_ctor_void(self);
    return self;
}
#undef std_vector_deleter_cSkaTransBLEND_ctor_void /* merge_units */
static inline void merge_flush_func_001F3710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3710 */

/* merge_units: begin func_001F37C0 */
#pragma push /* merge_units */
typedef struct Obj3 {
    int a;
    int b;
    int c;
} Obj3;

#if 0 /* merge_units */
extern void compressed_pair_cAllocator_cSkaTransBLEND_int_ctor_uint(Obj3*, int);
#endif /* merge_units */
Word * compressed_pair_cAllocator_cSkaTransBLEND_int_ctor_uint(); /* merge_units */



/* Constructor: compressed_pair_cAllocator_cSkaTransBLEND_int_ctor_uint(self, 0), then clears +4 and +8. */
Obj3* std_vector_deleter_cSkaTransBLEND_ctor_void(Obj3* o) {
    compressed_pair_cAllocator_cSkaTransBLEND_int_ctor_uint(o, 0);
    o->b = 0;
    o->c = 0;
    return o;
}
static inline void merge_flush_func_001F37C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F37C0 */

/* merge_units: begin func_001F3800 */
#pragma push /* merge_units */
extern Word* details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_ctor_uint(Word*, int);
#if 0 /* merge_units */
extern Word* cAllocator_cSkaTransBLEND_ctor_void(Word*);
#endif /* merge_units */
void * cAllocator_cSkaTransBLEND_ctor_void(); /* merge_units */
#define cAllocator_cSkaTransBLEND_ctor_void(...) ((Word *)cAllocator_cSkaTransBLEND_ctor_void(__VA_ARGS__)) /* merge_units */



Word* compressed_pair_cAllocator_cSkaTransBLEND_int_ctor_uint(Word* self, int value) {
    details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_ctor_uint(self, value);
    return self;
}

Word* details_compressed_pair_imp_cAllocator_cSkaTransBLEND_int_1_ctor_uint(Word* self, int value) {
    cAllocator_cSkaTransBLEND_ctor_void(self);
    self->value = value;
    return self;
}
#undef cAllocator_cSkaTransBLEND_ctor_void /* merge_units */
static inline void merge_flush_func_001F3800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3800 */

/* merge_units: begin func_001F3870 */
#pragma push /* merge_units */
void* cAllocator_cSkaTransBLEND_ctor_void(void* self) {
    return self;
}
static inline void merge_flush_func_001F3870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3870 */

/* merge_units: begin func_001F3880 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cLList_cSkaTransBLENDPtr_PushBackActual(void* s, int* v);
#endif /* merge_units */
void cLList_cSkaTransBLENDPtr_PushBackActual(); /* merge_units */



#pragma optimization_level 1
void* cSkaInitListOfPointers_cSkaTransBLEND_opShl(void* s, int v) { cLList_cSkaTransBLENDPtr_PushBackActual(s, &v); return s; }
#pragma optimization_level reset
static inline void merge_flush_func_001F3880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3880 */

/* merge_units: begin func_001F38C0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_cSkaTransBLENDPtr_push_back(void);
#endif /* merge_units */
void std_list_cSkaTransBLENDPtr_push_back(); /* merge_units */



/* Wrapper around std_list_cSkaTransBLENDPtr_push_back. */
#pragma optimization_level 1
void cLList_cSkaTransBLENDPtr_PushBackActual(void) { std_list_cSkaTransBLENDPtr_push_back(); }
#pragma optimization_level reset
static inline void merge_flush_func_001F38C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F38C0 */

/* merge_units: begin func_001F38E0 */
#pragma push /* merge_units */
/* This wrapper keeps a stack frame and a real call (no tail call): built at a lower optimization level. */
#pragma optimization_level 2

#if 0 /* merge_units */
extern void std_list_imp_voidPtr_push_back(void* self);
#endif /* merge_units */


/* Forwards to std_list_imp_voidPtr_push_back. */
void std_list_cSkaTransBLENDPtr_push_back(void* self)
{ extern void std_list_imp_voidPtr_push_back(void* self); /* merge_units */
    std_list_imp_voidPtr_push_back(self);
}
static inline void merge_flush_func_001F38E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F38E0 */

/* merge_units: begin func_001F3900 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cLList_cSkaTransBLENDPtr_ctor(void* s);
#endif /* merge_units */
void * cLList_cSkaTransBLENDPtr_ctor(); /* merge_units */


#pragma optimization_level 1
void* cSkaInitListOfPointers_cSkaTransBLEND_ctor(void* s) { cLList_cSkaTransBLENDPtr_ctor(s); return s; }
#pragma optimization_level reset
static inline void merge_flush_func_001F3900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3900 */

/* merge_units: begin func_001F3940 */
#pragma push /* merge_units */
/* Retail code here was built with different optimizer settings than -O4,p. */
#pragma push
#pragma optimization_level 1

#if 0 /* merge_units */
extern void std_list_cSkaTransBLENDPtr_ctor(void* obj);
#endif /* merge_units */
void * std_list_cSkaTransBLENDPtr_ctor(); /* merge_units */



/* Runs std_list_cSkaTransBLENDPtr_ctor on obj and returns obj. */
void* cLList_cSkaTransBLENDPtr_ctor(void* obj) {
    std_list_cSkaTransBLENDPtr_ctor(obj);
    return obj;
}

#pragma pop
static inline void merge_flush_func_001F3940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3940 */

/* merge_units: begin func_001F3980 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_imp_voidPtr_ctor(void* self);
#endif /* merge_units */
ScalarCollection * std_list_imp_voidPtr_ctor(); /* merge_units */



#pragma optimization_level 1
/* Calls std_list_imp_voidPtr_ctor on self and returns self (unit built at -O1). */
void* std_list_cSkaTransBLENDPtr_ctor(void* self)
{
    std_list_imp_voidPtr_ctor(self);
    return self;
}
#pragma optimization_level reset
static inline void merge_flush_func_001F3980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3980 */

/* merge_units: begin func_001F39C0 */
#pragma push /* merge_units */
extern void std_list_deleter_voidPtr_ctor_void(ScalarCollection*);

ScalarCollection* std_list_imp_voidPtr_ctor(ScalarCollection* self) {
    std_list_deleter_voidPtr_ctor_void(self);
    return self;
}
static inline void merge_flush_func_001F39C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F39C0 */

/* merge_units: begin func_001F39F0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cLList_cSkaSwitchItemPtr_ctor(void* p);
#endif /* merge_units */
void * cLList_cSkaSwitchItemPtr_ctor(); /* merge_units */


/* Calls cLList_cSkaSwitchItemPtr_ctor on the object and returns it. */
#pragma optimization_level 1
void* cSkaInitListOfPointers_cSkaSwitchItem_ctor(void* p) { cLList_cSkaSwitchItemPtr_ctor(p); return p; }
#pragma optimization_level reset
static inline void merge_flush_func_001F39F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F39F0 */

/* merge_units: begin func_001F3A30 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_cSkaSwitchItemPtr_ctor(void*);
#endif /* merge_units */
void * std_list_cSkaSwitchItemPtr_ctor(); /* merge_units */


#pragma optimization_level 1
/* Calls the initializer on p and returns p. */
void* cLList_cSkaSwitchItemPtr_ctor(void* p) { std_list_cSkaSwitchItemPtr_ctor(p); return p; }
#pragma optimization_level reset
static inline void merge_flush_func_001F3A30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3A30 */

/* merge_units: begin func_001F3A70 */
#pragma push /* merge_units */
/* Built at a lower optimization level (unscheduled call sequence). */
#pragma optimization_level 1

#if 0 /* merge_units */
extern void std_list_imp_voidPtr_ctor(void* self);
#endif /* merge_units */



/* Runs std_list_imp_voidPtr_ctor on self and returns self. */
void* std_list_cSkaSwitchItemPtr_ctor(void* self)
{ extern void std_list_imp_voidPtr_ctor(void* self); /* merge_units */
    std_list_imp_voidPtr_ctor(self);
    return self;
}
static inline void merge_flush_func_001F3A70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3A70 */

/* merge_units: begin func_001F3AB0 */
#pragma push /* merge_units */
extern ObjVec* cArray_cSkaBlendSequenceItem_ctor_void(ObjVec*);
extern ObjVec* std_vector_cSkaBlendSequenceItem_ctor_void(ObjVec*);
extern ObjVec* std_vector_imp_cSkaBlendSequenceItem_ctor_void(ObjVec*);
extern ObjVec* std_vector_deleter_cSkaBlendSequenceItem_ctor_void(ObjVec*);

MotionEntry24* cSkaTransBLEND_ctor_float_bool_bool(MotionEntry24* self, int a1, int a2, float f) {
    cArray_cSkaBlendSequenceItem_ctor_void(&self->list);
    self->unk10 = f;
    self->unk14 = f;
    self->unk18 = -1;
    self->unk1C = a1;
    self->unk1D = a2;
    self->unk20 = -1;
    return self;
}

/* Array constructor: sets the owns-storage flag. */
ObjVec* cArray_cSkaBlendSequenceItem_ctor_void(ObjVec* self) {
    std_vector_cSkaBlendSequenceItem_ctor_void(self);
    self->owned = 1;
    return self;
}

ObjVec* std_vector_cSkaBlendSequenceItem_ctor_void(ObjVec* self) {
    std_vector_imp_cSkaBlendSequenceItem_ctor_void(self);
    return self;
}

ObjVec* std_vector_imp_cSkaBlendSequenceItem_ctor_void(ObjVec* self) {
    std_vector_deleter_cSkaBlendSequenceItem_ctor_void(self);
    return self;
}
static inline void merge_flush_func_001F3AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3AB0 */
