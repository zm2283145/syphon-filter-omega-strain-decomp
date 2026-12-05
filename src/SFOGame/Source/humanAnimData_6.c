/*
 * SFOGame/Source/humanAnimData: 2 files, 00204C90-00204FC0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00204C90 */
#pragma push /* merge_units */
#include "types.h"
typedef struct B4 { char d[0x4]; } B4;
typedef struct B8 { char d[0x8]; } B8;
typedef struct B10 { char d[0x10]; } B10;
typedef struct B30 { char d[0x30]; } B30;
typedef struct B40 { char d[0x40]; } B40;
typedef struct B50 { char d[0x50]; } B50;
typedef struct S2C0 { B10 m2C0; B8 m2D0; B10 m2D8; B8 m2E8; B10 m2F0; } S2C0;
extern void* cString16N_3_ctor_charP(void*, void*);
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(void*, void*, void*, int, int);
extern void cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(void*, void*, void*, void*);
extern void* cSkaAnim_dtor(void*, short);
extern void* cEulerAngle_T_1_2_ctor_float_float_float(void*, float, float, float);
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(void*, void*, void*, int, int, void*, int, int, float, float, int);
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
/* Builds and registers the hang-from-edge motion nodes. */
#pragma optimization_level 1
void BuildAnimationBlend_Hang(void* p0)
{
    B4 v31C;
    B4 v318;
    B4 v314;
    B8 v308;
    B8 v300;
    S2C0 s2C0;
    B30 v290;
    B30 v260;
    B50 v210;
    B30 v1E0;
    B30 v1B0;
    B10 v1A0;
    B50 v150;
    B30 v120;
    B30 vF0;
    B30 vC0;
    B30 v90;
    B10 v80;
    B40 v40;
    void* t1;
    void* t2;
    void* t3;
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&v210, cString16N_3_ctor_charP(&v260, "hang_from_edge_strafe"), p0, 5, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v31C, p0, cString16N_3_ctor_charP(&v290, "animHangMoveRght"), &v210);
    cSkaAnim_dtor(&v210, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&v150, cString16N_3_ctor_charP(&v1B0, "hang_from_edge_strafe"), p0, 0, 1, cEulerAngle_T_1_2_ctor_float_float_float(&v1A0, 0.0f, 0.0f, 0.0f), 5, 0, 0.0f, 1.0f, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v318, p0, cString16N_3_ctor_charP(&v1E0, "animHangMoveLeft"), &v150);
    cSkaAnim_dtor(&v150, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v308);
    cSkaBlendSequenceExtents_ctor_float_float(&v300, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s2C0.m2F0, cString16N_3_ctor_charP(&vF0, "animHangMoveLeft"), p0, &v300);
    cSkaBlendSequenceExtents_ctor_float_float(&s2C0.m2E8, 0.5f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s2C0.m2D8, cString16N_3_ctor_charP(&vC0, "hang_from_edge_idle"), p0, &s2C0.m2E8);
    cSkaBlendSequenceExtents_ctor_float_float(&s2C0.m2D0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s2C0.m2C0, cString16N_3_ctor_charP(&v90, "animHangMoveRght"), p0, &s2C0.m2D0);
    t1 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v308, &s2C0.m2F0);
    t2 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t1, &s2C0.m2D8);
    t3 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t2, &s2C0.m2C0);
    cQuaternion_GetIdentity(&v80);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v40, 6, t3, 0, 0, &v80);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v314, p0, cString16N_3_ctor_charP(&v120, "sliderHang"), &v40);
    cSkaSlider_dtor(&v40, -1);
    cSkaBlendSequenceItem_dtor(&s2C0.m2C0, -1);
    cSkaBlendSequenceExtents_dtor(&s2C0.m2D0, -1);
    cSkaBlendSequenceItem_dtor(&s2C0.m2D8, -1);
    cSkaBlendSequenceExtents_dtor(&s2C0.m2E8, -1);
    cSkaBlendSequenceItem_dtor(&s2C0.m2F0, -1);
    cSkaBlendSequenceExtents_dtor(&v300, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v308, -1);
}
#pragma optimization_level reset
static inline void merge_flush_func_00204C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00204C90 */

/* merge_units: begin func_00204FC0 */
#pragma push /* merge_units */
typedef struct B20 { char d[0x20]; } B20;
typedef struct S830 { B8 m830; B10 m838; B8 m848; } S830;
typedef struct S7C0 { B8 m7C0; B10 m7C8; B10 m7D8; B10 m7E8; B10 m7F8; B10 m808; B8 m818; } S7C0;
extern char D_004A0F90[];
extern char D_004A2B90[];
extern char D_004A2CA0[];
extern char D_004A2CC0[];
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(void*, void*, void*, int);
extern void cSkaTransBLEND_ctor_float_bool_bool(void*, float, int, int);
extern float nGameUnits_Sec(float);
extern void cSkaInitListOfPointers_cSkaSwitchItem_ctor(void*);
extern void cSkaInitListOfPointers_cSkaTransBLEND_ctor(void*);
extern void* cSkaInitListOfPointers_cSkaTransBLEND_opShl(void*, void*);
extern void cSkaSwitchItem_ctor_cString16NR_cSkaAnimationSetR_cSkaInitListOfPointersR(void*, void*, void*, void*);
extern void* cSkaInitListOfPointers_cSkaSwitchItem_opShl(void*, void*);
extern void cSkaSwitch_ctor(void*, int, void*, void*);
extern void cSkaSwitch_dtor(void*, int);
extern void* cSkaSwitchItem_dtor(void*, short);
extern void* cSkaInitListOfPointers_cSkaTransBLEND_dtor(void*, short);
extern void* cSkaInitListOfPointers_cSkaSwitchItem_dtor(void*, short);
extern void* cSkaPlaybackGroupId_ctor_int(void*, int);
extern void cSkaAnimationBlend_ctor(void*, void*, void*, void*);
extern void* cString16N_2_ctor_charP(void*, void*);
extern void cSkaAnimationSet_CreateAnimationBlend(void*, void*, void*);
extern void cSkaAnimationBlend_dtor(void*, int);
extern void* cSkaTransBLEND_dtor(void*, short);
/* Builds and registers one block of motion-graph nodes. */
#pragma optimization_level 1
void BuildAnimationBlend_Crawl(void* p0)
{
    B4 v87C;
    B4 v878;
    B4 v874;
    B4 v870;
    B4 v86C;
    B4 v868;
    B4 v864;
    B4 v860;
    B10 v850;
    S830 s830;
    B10 v820;
    S7C0 s7C0;
    B10 v7B0;
    B30 v780;
    B30 v750;
    B30 v720;
    B30 v6F0;
    B50 v6A0;
    B30 v670;
    B30 v640;
    B50 v5F0;
    B30 v5C0;
    B30 v590;
    B10 v580;
    B50 v530;
    B30 v500;
    B30 v4D0;
    B10 v4C0;
    B50 v470;
    B30 v440;
    B30 v410;
    B30 v3E0;
    B30 v3B0;
    B10 v3A0;
    B40 v360;
    B30 v330;
    B30 v300;
    B50 v2B0;
    B30 v280;
    B30 v250;
    B50 v200;
    B30 v1D0;
    B30 v1A0;
    B20 v180;
    B30 v150;
    B20 v130;
    B30 v100;
    B20 vE0;
    B10 vD0;
    B40 v90;
    B20 v70;
    B30 v40;
    void* t1;
    void* t2;
    void* t3;
    void* t4;
    void* t5;
    void* t6;
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&v6A0, cString16N_3_ctor_charP(&v6F0, D_004A0F90), p0, 1, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v87C, p0, cString16N_3_ctor_charP(&v720, "animLyingDownTurnLeft"), &v6A0);
    cSkaAnim_dtor(&v6A0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v5F0, cString16N_3_ctor_charP(&v640, "animLyingDownTurnLeft"), p0, 3);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v878, p0, cString16N_3_ctor_charP(&v670, "animLyingDownTurnRght"), &v5F0);
    cSkaAnim_dtor(&v5F0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&v530, cString16N_3_ctor_charP(&v590, "animLyingDownTurnLeft"), p0, 0, 0, cEulerAngle_T_1_2_ctor_float_float_float(&v580, 0.0f, 0.0f, 0.0f), 1, 0, 0.0f, 8.0f, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v874, p0, cString16N_3_ctor_charP(&v5C0, "animLyingDownTurnLeftSlow"), &v530);
    cSkaAnim_dtor(&v530, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&v470, cString16N_3_ctor_charP(&v4D0, "animLyingDownTurnRght"), p0, 0, 0, cEulerAngle_T_1_2_ctor_float_float_float(&v4C0, 0.0f, 0.0f, 0.0f), 1, 0, 0.0f, 8.0f, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v870, p0, cString16N_3_ctor_charP(&v500, "animLyingDownTurnRghtSlow"), &v470);
    cSkaAnim_dtor(&v470, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v850);
    cSkaBlendSequenceExtents_ctor_float_float(&s830.m848, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s830.m838, cString16N_3_ctor_charP(&v410, "animLyingDownTurnLeft"), p0, &s830.m848);
    cSkaBlendSequenceExtents_ctor_float_float(&s830.m830, 0.5f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v820, cString16N_3_ctor_charP(&v3E0, D_004A2B90), p0, &s830.m830);
    cSkaBlendSequenceExtents_ctor_float_float(&s7C0.m818, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s7C0.m808, cString16N_3_ctor_charP(&v3B0, "animLyingDownTurnRght"), p0, &s7C0.m818);
    t1 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v850, &s830.m838);
    t2 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t1, &v820);
    t3 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t2, &s7C0.m808);
    cQuaternion_GetIdentity(&v3A0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v360, 14, t3, 0, 0, &v3A0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v86C, p0, cString16N_3_ctor_charP(&v440, "sliderLyingDown"), &v360);
    cSkaSlider_dtor(&v360, -1);
    cSkaBlendSequenceItem_dtor(&s7C0.m808, -1);
    cSkaBlendSequenceExtents_dtor(&s7C0.m818, -1);
    cSkaBlendSequenceItem_dtor(&v820, -1);
    cSkaBlendSequenceExtents_dtor(&s830.m830, -1);
    cSkaBlendSequenceItem_dtor(&s830.m838, -1);
    cSkaBlendSequenceExtents_dtor(&s830.m848, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v850, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&v2B0, cString16N_3_ctor_charP(&v300, "lying_down_crawl_forward_fast"), p0, 0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v868, p0, cString16N_3_ctor_charP(&v330, D_004A2CC0), &v2B0);
    cSkaAnim_dtor(&v2B0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v200, cString16N_3_ctor_charP(&v250, D_004A2CC0), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v864, p0, cString16N_3_ctor_charP(&v280, D_004A2CA0), &v200);
    cSkaAnim_dtor(&v200, -1);
    cSkaTransBLEND_ctor_float_bool_bool(&v780, 0.0f, 1, 0);
    cSkaTransBLEND_ctor_float_bool_bool(&v750, nGameUnits_Sec(0.5f), 1, 1);
    cSkaInitListOfPointers_cSkaSwitchItem_ctor(&s7C0.m7F8);
    cSkaInitListOfPointers_cSkaTransBLEND_ctor(&s7C0.m7E8);
    cSkaSwitchItem_ctor_cString16NR_cSkaAnimationSetR_cSkaInitListOfPointersR(&v180, cString16N_3_ctor_charP(&v1A0, "sliderLyingDown"), p0, cSkaInitListOfPointers_cSkaTransBLEND_opShl(cSkaInitListOfPointers_cSkaTransBLEND_opShl(cSkaInitListOfPointers_cSkaTransBLEND_opShl(&s7C0.m7E8, &v780), &v750), &v750));
    cSkaInitListOfPointers_cSkaTransBLEND_ctor(&s7C0.m7D8);
    cSkaSwitchItem_ctor_cString16NR_cSkaAnimationSetR_cSkaInitListOfPointersR(&v130, cString16N_3_ctor_charP(&v150, D_004A2CC0), p0, cSkaInitListOfPointers_cSkaTransBLEND_opShl(cSkaInitListOfPointers_cSkaTransBLEND_opShl(cSkaInitListOfPointers_cSkaTransBLEND_opShl(&s7C0.m7D8, &v750), &v780), &v750));
    cSkaInitListOfPointers_cSkaTransBLEND_ctor(&s7C0.m7C8);
    cSkaSwitchItem_ctor_cString16NR_cSkaAnimationSetR_cSkaInitListOfPointersR(&vE0, cString16N_3_ctor_charP(&v100, D_004A2CA0), p0, cSkaInitListOfPointers_cSkaTransBLEND_opShl(cSkaInitListOfPointers_cSkaTransBLEND_opShl(cSkaInitListOfPointers_cSkaTransBLEND_opShl(&s7C0.m7C8, &v750), &v750), &v780));
    t4 = cSkaInitListOfPointers_cSkaSwitchItem_opShl(&s7C0.m7F8, &v180);
    t5 = cSkaInitListOfPointers_cSkaSwitchItem_opShl(t4, &v130);
    t6 = cSkaInitListOfPointers_cSkaSwitchItem_opShl(t5, &vE0);
    cQuaternion_GetIdentity(&vD0);
    cSkaSwitch_ctor(&v90, 3, t6, &vD0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v860, p0, cString16N_3_ctor_charP(&v1D0, "switchCrawl"), &v90);
    cSkaSwitch_dtor(&v90, -1);
    cSkaSwitchItem_dtor(&vE0, -1);
    cSkaInitListOfPointers_cSkaTransBLEND_dtor(&s7C0.m7C8, -1);
    cSkaSwitchItem_dtor(&v130, -1);
    cSkaInitListOfPointers_cSkaTransBLEND_dtor(&s7C0.m7D8, -1);
    cSkaSwitchItem_dtor(&v180, -1);
    cSkaInitListOfPointers_cSkaTransBLEND_dtor(&s7C0.m7E8, -1);
    cSkaInitListOfPointers_cSkaSwitchItem_dtor(&s7C0.m7F8, -1);
    cSkaAnimationBlend_ctor(&v7B0, cString16N_3_ctor_charP(&v40, "switchCrawl"), p0, cSkaPlaybackGroupId_ctor_int(&s7C0.m7C0, -1));
    cSkaAnimationSet_CreateAnimationBlend(p0, cString16N_2_ctor_charP(&v70, "Crawl"), &v7B0);
    cSkaAnimationBlend_dtor(&v7B0, -1);
    cSkaTransBLEND_dtor(&v750, -1);
    cSkaTransBLEND_dtor(&v780, -1);
}
#pragma optimization_level reset
static inline void merge_flush_func_00204FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00204FC0 */
