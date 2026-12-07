/*
 * SFOGame/Source/humanAnimData: 7 files, 002020E0-002057F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002020E0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct B4 { char d[0x4]; } B4;
typedef struct B8 { char d[0x8]; } B8;
typedef struct BC { char d[0xC]; } BC;
typedef struct B10 { char d[0x10]; } B10;
typedef struct B20 { char d[0x20]; } B20;
typedef struct B30 { char d[0x30]; } B30;
typedef struct B40 { char d[0x40]; } B40;
typedef struct B50 { char d[0x50]; } B50;
typedef struct S2010 { B8 m2010; B10 m2018; B8 m2028; } S2010;
typedef struct S1FD0 { B8 m1FD0; B10 m1FD8; B8 m1FE8; } S1FD0;
typedef struct S1F90 { B8 m1F90; B10 m1F98; B8 m1FA8; } S1F90;
typedef struct S1F50 { B8 m1F50; B10 m1F58; B8 m1F68; } S1F50;
typedef struct S1F10 { B8 m1F10; B10 m1F18; B8 m1F28; } S1F10;
typedef struct S1ED0 { B8 m1ED0; B10 m1ED8; B8 m1EE8; } S1ED0;
typedef struct S1E90 { B8 m1E90; B10 m1E98; B8 m1EA8; } S1E90;
typedef struct S1E50 { B8 m1E50; B10 m1E58; B8 m1E68; } S1E50;
typedef struct S1E10 { B8 m1E10; B10 m1E18; B8 m1E28; } S1E10;
typedef struct S1DD0 { B8 m1DD0; B10 m1DD8; B8 m1DE8; } S1DD0;
typedef struct S1DA0 { B8 m1DA0; B10 m1DA8; B8 m1DB8; } S1DA0;
typedef struct S1D70 { B8 m1D70; B10 m1D78; B8 m1D88; } S1D70;
typedef struct S1D30 { B8 m1D30; B10 m1D38; B8 m1D48; } S1D30;
extern void* cString16N_3_ctor_charP(void*, void*);
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(void*, void*, void*, int);
extern void cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(void*, void*, void*, void*);
extern void* cSkaAnim_dtor(void*, short);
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
extern void* cEulerAngle_T_1_2_ctor_float_float_float(void*, float, float, float);
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(void*, void*, void*, int, int, void*, int, int, int, float, float);
extern void* cSkaPlaybackGroupId_ctor_int(void*, int);
#if 0 /* merge_units */
extern void cSkaAnimationBlend_ctor(void*, void*, void*, void*);
#endif /* merge_units */
void* cSkaAnimationBlend_ctor(void*, void*, void*, void*); /* merge_units */

extern void* cString16N_2_ctor_charP(void*, void*);
extern void cSkaAnimationSet_CreateAnimationBlend(void*, void*, void*);
extern void cSkaAnimationBlend_dtor(void*, int);
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(void*, void*, void*, int, int);
/* Builds and registers one block of motion-graph nodes. */
#pragma optimization_level 1
void BuildAnimationBlend_LadderClimb(void* p0)
{
    B4 v20CC;
    B4 v20C8;
    B4 v20C4;
    B4 v20C0;
    B4 v20BC;
    B4 v20B8;
    B4 v20B4;
    B4 v20B0;
    B4 v20AC;
    B4 v20A8;
    B4 v20A4;
    B4 v20A0;
    B4 v209C;
    B4 v2098;
    B4 v2094;
    B4 v2090;
    B4 v208C;
    B4 v2088;
    B4 v2084;
    B4 v2080;
    B4 v207C;
    B4 v2078;
    B4 v2074;
    B4 v2070;
    B4 v206C;
    B4 v2068;
    B4 v2064;
    B4 v2060;
    B4 v205C;
    B4 v2058;
    B4 v2054;
    B4 v2050;
    B4 v204C;
    B4 v2048;
    B4 v2044;
    B4 v2040;
    B4 v203C;
    BC v2030;
    S2010 s2010;
    B10 v2000;
    B10 v1FF0;
    S1FD0 s1FD0;
    B10 v1FC0;
    B10 v1FB0;
    S1F90 s1F90;
    B10 v1F80;
    B10 v1F70;
    S1F50 s1F50;
    B10 v1F40;
    B10 v1F30;
    S1F10 s1F10;
    B10 v1F00;
    B10 v1EF0;
    S1ED0 s1ED0;
    B10 v1EC0;
    B10 v1EB0;
    S1E90 s1E90;
    B10 v1E80;
    B10 v1E70;
    S1E50 s1E50;
    B10 v1E40;
    B10 v1E30;
    S1E10 s1E10;
    B10 v1E00;
    B10 v1DF0;
    S1DD0 s1DD0;
    B10 v1DC0;
    S1DA0 s1DA0;
    B10 v1D90;
    S1D70 s1D70;
    B10 v1D60;
    B10 v1D50;
    S1D30 s1D30;
    B10 v1D20;
    B30 v1CF0;
    B30 v1CC0;
    B50 v1C70;
    B30 v1C40;
    B30 v1C10;
    B50 v1BC0;
    B30 v1B90;
    B30 v1B60;
    B50 v1B10;
    B30 v1AE0;
    B30 v1AB0;
    B50 v1A60;
    B30 v1A30;
    B30 v1A00;
    B50 v19B0;
    B30 v1980;
    B30 v1950;
    B30 v1920;
    B10 v1910;
    B40 v18D0;
    B30 v18A0;
    B30 v1870;
    B30 v1840;
    B10 v1830;
    B40 v17F0;
    B30 v17C0;
    B30 v1790;
    B50 v1740;
    B30 v1710;
    B30 v16E0;
    B50 v1690;
    B30 v1660;
    B30 v1630;
    B50 v15E0;
    B30 v15B0;
    B30 v1580;
    B50 v1530;
    B30 v1500;
    B30 v14D0;
    B50 v1480;
    B30 v1450;
    B30 v1420;
    B50 v13D0;
    B30 v13A0;
    B30 v1370;
    B50 v1320;
    B30 v12F0;
    B30 v12C0;
    B50 v1270;
    B30 v1240;
    B30 v1210;
    B50 v11C0;
    B30 v1190;
    B30 v1160;
    B50 v1110;
    B30 v10E0;
    B30 v10B0;
    B50 v1060;
    B30 v1030;
    B30 v1000;
    B50 vFB0;
    B30 vF80;
    B30 vF50;
    B50 vF00;
    B30 vED0;
    B30 vEA0;
    B50 vE50;
    B30 vE20;
    B30 vDF0;
    B50 vDA0;
    B30 vD70;
    B30 vD40;
    B30 vD10;
    B10 vD00;
    B40 vCC0;
    B30 vC90;
    B30 vC60;
    B30 vC30;
    B10 vC20;
    B40 vBE0;
    B30 vBB0;
    B30 vB80;
    B30 vB50;
    B10 vB40;
    B40 vB00;
    B30 vAD0;
    B30 vAA0;
    B30 vA70;
    B10 vA60;
    B40 vA20;
    B30 v9F0;
    B30 v9C0;
    B10 v9B0;
    B50 v960;
    B30 v930;
    B30 v900;
    B50 v8B0;
    B30 v880;
    B30 v850;
    B50 v800;
    B30 v7D0;
    B30 v7A0;
    B50 v750;
    B30 v720;
    B30 v6F0;
    B30 v6C0;
    B10 v6B0;
    B40 v670;
    B30 v640;
    B30 v610;
    B30 v5E0;
    B10 v5D0;
    B40 v590;
    B30 v560;
    B30 v530;
    B30 v500;
    B10 v4F0;
    B40 v4B0;
    B30 v480;
    B30 v450;
    B30 v420;
    B10 v410;
    B40 v3D0;
    B20 v3B0;
    B30 v380;
    B20 v360;
    B30 v330;
    B20 v310;
    B30 v2E0;
    B20 v2C0;
    B30 v290;
    B30 v260;
    B30 v230;
    B10 v220;
    B50 v1D0;
    B30 v1A0;
    B30 v170;
    B50 v120;
    B30 vF0;
    B30 vC0;
    B30 v90;
    B10 v80;
    B40 v40;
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
    void* t14;
    void* t15;
    void* t16;
    void* t17;
    void* t18;
    void* t19;
    void* t20;
    void* t21;
    void* t22;
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v1C70, cString16N_3_ctor_charP(&v1CC0, "get_on_ladder"), p0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v20CC, p0, cString16N_3_ctor_charP(&v1CF0, "animLadderGetOn_LeftHand"), &v1C70);
    cSkaAnim_dtor(&v1C70, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v1BC0, cString16N_3_ctor_charP(&v1C10, "animLadderGetOn_LeftHand"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v20C8, p0, cString16N_3_ctor_charP(&v1C40, "animLadderGetOff_LeftHand"), &v1BC0);
    cSkaAnim_dtor(&v1BC0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v1B10, cString16N_3_ctor_charP(&v1B60, "animLadderGetOff_LeftHand"), p0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v20C4, p0, cString16N_3_ctor_charP(&v1B90, "animLadderGetOff_RightHand"), &v1B10);
    cSkaAnim_dtor(&v1B10, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v1A60, cString16N_3_ctor_charP(&v1AB0, "get_on_ladder_1rung"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v20C0, p0, cString16N_3_ctor_charP(&v1AE0, "animLadderGetOff_LeftHand_1Rung"), &v1A60);
    cSkaAnim_dtor(&v1A60, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v19B0, cString16N_3_ctor_charP(&v1A00, "animLadderGetOff_LeftHand_1Rung"), p0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v20BC, p0, cString16N_3_ctor_charP(&v1A30, "animLadderGetOff_RightHand_1Rung"), &v19B0);
    cSkaAnim_dtor(&v19B0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v2030);
    cSkaBlendSequenceExtents_ctor_float_float(&s2010.m2028, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s2010.m2018, cString16N_3_ctor_charP(&v1950, "animLadderGetOff_LeftHand_1Rung"), p0, &s2010.m2028);
    cSkaBlendSequenceExtents_ctor_float_float(&s2010.m2010, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2000, cString16N_3_ctor_charP(&v1920, "animLadderGetOff_LeftHand"), p0, &s2010.m2010);
    t1 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v2030, &s2010.m2018);
    t2 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t1, &v2000);
    cQuaternion_GetIdentity(&v1910);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v18D0, 21, t2, 1, 0, &v1910);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v20B8, p0, cString16N_3_ctor_charP(&v1980, "sliderLadderGetOff_LeftHand"), &v18D0);
    cSkaSlider_dtor(&v18D0, -1);
    cSkaBlendSequenceItem_dtor(&v2000, -1);
    cSkaBlendSequenceExtents_dtor(&s2010.m2010, -1);
    cSkaBlendSequenceItem_dtor(&s2010.m2018, -1);
    cSkaBlendSequenceExtents_dtor(&s2010.m2028, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v2030, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1FF0);
    cSkaBlendSequenceExtents_ctor_float_float(&s1FD0.m1FE8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s1FD0.m1FD8, cString16N_3_ctor_charP(&v1870, "animLadderGetOff_RightHand_1Rung"), p0, &s1FD0.m1FE8);
    cSkaBlendSequenceExtents_ctor_float_float(&s1FD0.m1FD0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1FC0, cString16N_3_ctor_charP(&v1840, "animLadderGetOff_RightHand"), p0, &s1FD0.m1FD0);
    t3 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1FF0, &s1FD0.m1FD8);
    t4 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t3, &v1FC0);
    cQuaternion_GetIdentity(&v1830);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v17F0, 21, t4, 1, 0, &v1830);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v20B4, p0, cString16N_3_ctor_charP(&v18A0, "sliderLadderGetOff_RightHand"), &v17F0);
    cSkaSlider_dtor(&v17F0, -1);
    cSkaBlendSequenceItem_dtor(&v1FC0, -1);
    cSkaBlendSequenceExtents_dtor(&s1FD0.m1FD0, -1);
    cSkaBlendSequenceItem_dtor(&s1FD0.m1FD8, -1);
    cSkaBlendSequenceExtents_dtor(&s1FD0.m1FE8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1FF0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v1740, cString16N_3_ctor_charP(&v1790, "get_off_ladder_sidestep_to_left"), p0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v20B0, p0, cString16N_3_ctor_charP(&v17C0, "animLadderGetOffLeft_LeftHand"), &v1740);
    cSkaAnim_dtor(&v1740, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v1690, cString16N_3_ctor_charP(&v16E0, "animLadderGetOffLeft_LeftHand"), p0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v20AC, p0, cString16N_3_ctor_charP(&v1710, "animLadderGetOffRight_RightHand"), &v1690);
    cSkaAnim_dtor(&v1690, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v15E0, cString16N_3_ctor_charP(&v1630, "get_off_ladder_sidestep_to_right"), p0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v20A8, p0, cString16N_3_ctor_charP(&v1660, "animLadderGetOffRight_LeftHand"), &v15E0);
    cSkaAnim_dtor(&v15E0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v1530, cString16N_3_ctor_charP(&v1580, "animLadderGetOffRight_LeftHand"), p0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v20A4, p0, cString16N_3_ctor_charP(&v15B0, "animLadderGetOffLeft_RightHand"), &v1530);
    cSkaAnim_dtor(&v1530, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v1480, cString16N_3_ctor_charP(&v14D0, "animLadderGetOffLeft_LeftHand"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v20A0, p0, cString16N_3_ctor_charP(&v1500, "animLadderGetOnLeft_LeftHand"), &v1480);
    cSkaAnim_dtor(&v1480, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v13D0, cString16N_3_ctor_charP(&v1420, "animLadderGetOffRight_LeftHand"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v209C, p0, cString16N_3_ctor_charP(&v1450, "animLadderGetOnRight_LeftHand"), &v13D0);
    cSkaAnim_dtor(&v13D0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v1320, cString16N_3_ctor_charP(&v1370, "get_off_top_of_ladder"), p0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v2098, p0, cString16N_3_ctor_charP(&v13A0, "animLadderGetOffTop_LeftHand"), &v1320);
    cSkaAnim_dtor(&v1320, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v1270, cString16N_3_ctor_charP(&v12C0, "animLadderGetOffTop_LeftHand"), p0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v2094, p0, cString16N_3_ctor_charP(&v12F0, "animLadderGetOffTop_RightHand"), &v1270);
    cSkaAnim_dtor(&v1270, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v11C0, cString16N_3_ctor_charP(&v1210, "animLadderGetOffTop_LeftHand"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v2090, p0, cString16N_3_ctor_charP(&v1240, "animLadderGetOnTop"), &v11C0);
    cSkaAnim_dtor(&v11C0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v1110, cString16N_3_ctor_charP(&v1160, "jump_off_ladder"), p0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v208C, p0, cString16N_3_ctor_charP(&v1190, "animLadderJumpOff_LeftHand"), &v1110);
    cSkaAnim_dtor(&v1110, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v1060, cString16N_3_ctor_charP(&v10B0, "animLadderJumpOff_LeftHand"), p0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v2088, p0, cString16N_3_ctor_charP(&v10E0, "animLadderJumpOff_RightHand"), &v1060);
    cSkaAnim_dtor(&v1060, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&vFB0, cString16N_3_ctor_charP(&v1000, "ladder_idle"), p0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v2084, p0, cString16N_3_ctor_charP(&v1030, "animLadderClimbStop_LeftHand"), &vFB0);
    cSkaAnim_dtor(&vFB0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&vF00, cString16N_3_ctor_charP(&vF50, "animLadderClimbStop_LeftHand"), p0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v2080, p0, cString16N_3_ctor_charP(&vF80, "animLadderClimbStop_RightHand"), &vF00);
    cSkaAnim_dtor(&vF00, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&vE50, cString16N_3_ctor_charP(&vEA0, "ladder_idle_1rung"), p0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v207C, p0, cString16N_3_ctor_charP(&vED0, "animLadderClimbStop_LeftHand_1Rung"), &vE50);
    cSkaAnim_dtor(&vE50, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&vDA0, cString16N_3_ctor_charP(&vDF0, "animLadderClimbStop_LeftHand_1Rung"), p0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v2078, p0, cString16N_3_ctor_charP(&vE20, "animLadderClimbStop_RightHand_1Rung"), &vDA0);
    cSkaAnim_dtor(&vDA0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1FB0);
    cSkaBlendSequenceExtents_ctor_float_float(&s1F90.m1FA8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s1F90.m1F98, cString16N_3_ctor_charP(&vD40, "animLadderClimbStop_RightHand_1Rung"), p0, &s1F90.m1FA8);
    cSkaBlendSequenceExtents_ctor_float_float(&s1F90.m1F90, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1F80, cString16N_3_ctor_charP(&vD10, "animLadderClimbStop_LeftHand"), p0, &s1F90.m1F90);
    t5 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1FB0, &s1F90.m1F98);
    t6 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t5, &v1F80);
    cQuaternion_GetIdentity(&vD00);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&vCC0, 21, t6, 1, 0, &vD00);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v2074, p0, cString16N_3_ctor_charP(&vD70, "sliderLadderClimbStop_LeftHand_1Or2Rung"), &vCC0);
    cSkaSlider_dtor(&vCC0, -1);
    cSkaBlendSequenceItem_dtor(&v1F80, -1);
    cSkaBlendSequenceExtents_dtor(&s1F90.m1F90, -1);
    cSkaBlendSequenceItem_dtor(&s1F90.m1F98, -1);
    cSkaBlendSequenceExtents_dtor(&s1F90.m1FA8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1FB0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1F70);
    cSkaBlendSequenceExtents_ctor_float_float(&s1F50.m1F68, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s1F50.m1F58, cString16N_3_ctor_charP(&vC60, "animLadderClimbStop_LeftHand_1Rung"), p0, &s1F50.m1F68);
    cSkaBlendSequenceExtents_ctor_float_float(&s1F50.m1F50, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1F40, cString16N_3_ctor_charP(&vC30, "animLadderClimbStop_RightHand"), p0, &s1F50.m1F50);
    t7 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1F70, &s1F50.m1F58);
    t8 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t7, &v1F40);
    cQuaternion_GetIdentity(&vC20);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&vBE0, 21, t8, 1, 0, &vC20);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v2070, p0, cString16N_3_ctor_charP(&vC90, "sliderLadderClimbStop_RightHand_1Or2Rung"), &vBE0);
    cSkaSlider_dtor(&vBE0, -1);
    cSkaBlendSequenceItem_dtor(&v1F40, -1);
    cSkaBlendSequenceExtents_dtor(&s1F50.m1F50, -1);
    cSkaBlendSequenceItem_dtor(&s1F50.m1F58, -1);
    cSkaBlendSequenceExtents_dtor(&s1F50.m1F68, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1F70, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1F30);
    cSkaBlendSequenceExtents_ctor_float_float(&s1F10.m1F28, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s1F10.m1F18, cString16N_3_ctor_charP(&vB80, "sliderLadderClimbStop_LeftHand_1Or2Rung"), p0, &s1F10.m1F28);
    cSkaBlendSequenceExtents_ctor_float_float(&s1F10.m1F10, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1F00, cString16N_3_ctor_charP(&vB50, "sliderLadderWeaponAim_RightHandLower"), p0, &s1F10.m1F10);
    t9 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1F30, &s1F10.m1F18);
    t10 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t9, &v1F00);
    cQuaternion_GetIdentity(&vB40);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&vB00, 19, t10, 1, 0, &vB40);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v206C, p0, cString16N_3_ctor_charP(&vBB0, "sliderLadderClimbStop_LeftHand"), &vB00);
    cSkaSlider_dtor(&vB00, -1);
    cSkaBlendSequenceItem_dtor(&v1F00, -1);
    cSkaBlendSequenceExtents_dtor(&s1F10.m1F10, -1);
    cSkaBlendSequenceItem_dtor(&s1F10.m1F18, -1);
    cSkaBlendSequenceExtents_dtor(&s1F10.m1F28, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1F30, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1EF0);
    cSkaBlendSequenceExtents_ctor_float_float(&s1ED0.m1EE8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s1ED0.m1ED8, cString16N_3_ctor_charP(&vAA0, "sliderLadderClimbStop_RightHand_1Or2Rung"), p0, &s1ED0.m1EE8);
    cSkaBlendSequenceExtents_ctor_float_float(&s1ED0.m1ED0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1EC0, cString16N_3_ctor_charP(&vA70, "sliderLadderWeaponAim_RightHandLower"), p0, &s1ED0.m1ED0);
    t11 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1EF0, &s1ED0.m1ED8);
    t12 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t11, &v1EC0);
    cQuaternion_GetIdentity(&vA60);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&vA20, 19, t12, 1, 0, &vA60);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v2068, p0, cString16N_3_ctor_charP(&vAD0, "sliderLadderClimbStop_RightHand"), &vA20);
    cSkaSlider_dtor(&vA20, -1);
    cSkaBlendSequenceItem_dtor(&v1EC0, -1);
    cSkaBlendSequenceExtents_dtor(&s1ED0.m1ED0, -1);
    cSkaBlendSequenceItem_dtor(&s1ED0.m1ED8, -1);
    cSkaBlendSequenceExtents_dtor(&s1ED0.m1EE8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1EF0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&v960, cString16N_3_ctor_charP(&v9C0, "climb_ladder_fast_loop"), p0, 0, 0, cEulerAngle_T_1_2_ctor_float_float_float(&v9B0, 0.0f, 0.0f, 0.0f), 3, 3, 0, 0.0f, 0.9f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v2064, p0, cString16N_3_ctor_charP(&v9F0, "animLadderClimbUp_LeftHand"), &v960);
    cSkaAnim_dtor(&v960, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v8B0, cString16N_3_ctor_charP(&v900, "animLadderClimbUp_LeftHand"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v2060, p0, cString16N_3_ctor_charP(&v930, "animLadderClimbDown_LeftHand"), &v8B0);
    cSkaAnim_dtor(&v8B0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v800, cString16N_3_ctor_charP(&v850, "animLadderClimbUp_LeftHand"), p0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v205C, p0, cString16N_3_ctor_charP(&v880, "animLadderClimbUp_RightHand"), &v800);
    cSkaAnim_dtor(&v800, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v750, cString16N_3_ctor_charP(&v7A0, "animLadderClimbDown_LeftHand"), p0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v2058, p0, cString16N_3_ctor_charP(&v7D0, "animLadderClimbDown_RightHand"), &v750);
    cSkaAnim_dtor(&v750, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1EB0);
    cSkaBlendSequenceExtents_ctor_float_float(&s1E90.m1EA8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s1E90.m1E98, cString16N_3_ctor_charP(&v6F0, "animLadderClimbUp_LeftHand"), p0, &s1E90.m1EA8);
    cSkaBlendSequenceExtents_ctor_float_float(&s1E90.m1E90, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1E80, cString16N_3_ctor_charP(&v6C0, "animLadderClimbUp_LeftHand"), p0, &s1E90.m1E90);
    t13 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1EB0, &s1E90.m1E98);
    t14 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t13, &v1E80);
    cQuaternion_GetIdentity(&v6B0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v670, 21, t14, 1, 0, &v6B0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v2054, p0, cString16N_3_ctor_charP(&v720, "sliderLadderClimbUp_LeftHand"), &v670);
    cSkaSlider_dtor(&v670, -1);
    cSkaBlendSequenceItem_dtor(&v1E80, -1);
    cSkaBlendSequenceExtents_dtor(&s1E90.m1E90, -1);
    cSkaBlendSequenceItem_dtor(&s1E90.m1E98, -1);
    cSkaBlendSequenceExtents_dtor(&s1E90.m1EA8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1EB0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1E70);
    cSkaBlendSequenceExtents_ctor_float_float(&s1E50.m1E68, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s1E50.m1E58, cString16N_3_ctor_charP(&v610, "animLadderClimbDown_LeftHand"), p0, &s1E50.m1E68);
    cSkaBlendSequenceExtents_ctor_float_float(&s1E50.m1E50, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1E40, cString16N_3_ctor_charP(&v5E0, "animLadderClimbDown_LeftHand"), p0, &s1E50.m1E50);
    t15 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1E70, &s1E50.m1E58);
    t16 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t15, &v1E40);
    cQuaternion_GetIdentity(&v5D0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v590, 21, t16, 1, 0, &v5D0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v2050, p0, cString16N_3_ctor_charP(&v640, "sliderLadderClimbDown_LeftHand"), &v590);
    cSkaSlider_dtor(&v590, -1);
    cSkaBlendSequenceItem_dtor(&v1E40, -1);
    cSkaBlendSequenceExtents_dtor(&s1E50.m1E50, -1);
    cSkaBlendSequenceItem_dtor(&s1E50.m1E58, -1);
    cSkaBlendSequenceExtents_dtor(&s1E50.m1E68, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1E70, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1E30);
    cSkaBlendSequenceExtents_ctor_float_float(&s1E10.m1E28, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s1E10.m1E18, cString16N_3_ctor_charP(&v530, "animLadderClimbUp_RightHand"), p0, &s1E10.m1E28);
    cSkaBlendSequenceExtents_ctor_float_float(&s1E10.m1E10, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1E00, cString16N_3_ctor_charP(&v500, "animLadderClimbUp_RightHand"), p0, &s1E10.m1E10);
    t17 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1E30, &s1E10.m1E18);
    t18 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t17, &v1E00);
    cQuaternion_GetIdentity(&v4F0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v4B0, 21, t18, 1, 0, &v4F0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v204C, p0, cString16N_3_ctor_charP(&v560, "sliderLadderClimbUp_RightHand"), &v4B0);
    cSkaSlider_dtor(&v4B0, -1);
    cSkaBlendSequenceItem_dtor(&v1E00, -1);
    cSkaBlendSequenceExtents_dtor(&s1E10.m1E10, -1);
    cSkaBlendSequenceItem_dtor(&s1E10.m1E18, -1);
    cSkaBlendSequenceExtents_dtor(&s1E10.m1E28, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1E30, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1DF0);
    cSkaBlendSequenceExtents_ctor_float_float(&s1DD0.m1DE8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s1DD0.m1DD8, cString16N_3_ctor_charP(&v450, "animLadderClimbDown_RightHand"), p0, &s1DD0.m1DE8);
    cSkaBlendSequenceExtents_ctor_float_float(&s1DD0.m1DD0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1DC0, cString16N_3_ctor_charP(&v420, "animLadderClimbDown_RightHand"), p0, &s1DD0.m1DD0);
    t19 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1DF0, &s1DD0.m1DD8);
    t20 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t19, &v1DC0);
    cQuaternion_GetIdentity(&v410);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v3D0, 21, t20, 1, 0, &v410);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v2048, p0, cString16N_3_ctor_charP(&v480, "sliderLadderClimbDown_RightHand"), &v3D0);
    cSkaSlider_dtor(&v3D0, -1);
    cSkaBlendSequenceItem_dtor(&v1DC0, -1);
    cSkaBlendSequenceExtents_dtor(&s1DD0.m1DD0, -1);
    cSkaBlendSequenceItem_dtor(&s1DD0.m1DD8, -1);
    cSkaBlendSequenceExtents_dtor(&s1DD0.m1DE8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1DF0, -1);
    cSkaAnimationBlend_ctor(&s1DA0.m1DA8, cString16N_3_ctor_charP(&v380, "sliderLadderClimbUp_LeftHand"), p0, cSkaPlaybackGroupId_ctor_int(&s1DA0.m1DB8, 3));
    cSkaAnimationSet_CreateAnimationBlend(p0, cString16N_2_ctor_charP(&v3B0, "blendLadderClimbUp_LeftHand"), &s1DA0.m1DA8);
    cSkaAnimationBlend_dtor(&s1DA0.m1DA8, -1);
    cSkaAnimationBlend_ctor(&v1D90, cString16N_3_ctor_charP(&v330, "sliderLadderClimbDown_LeftHand"), p0, cSkaPlaybackGroupId_ctor_int(&s1DA0.m1DA0, 3));
    cSkaAnimationSet_CreateAnimationBlend(p0, cString16N_2_ctor_charP(&v360, "blendLadderClimbDown_LeftHand"), &v1D90);
    cSkaAnimationBlend_dtor(&v1D90, -1);
    cSkaAnimationBlend_ctor(&s1D70.m1D78, cString16N_3_ctor_charP(&v2E0, "sliderLadderClimbUp_RightHand"), p0, cSkaPlaybackGroupId_ctor_int(&s1D70.m1D88, 3));
    cSkaAnimationSet_CreateAnimationBlend(p0, cString16N_2_ctor_charP(&v310, "blendLadderClimbUp_RightHand"), &s1D70.m1D78);
    cSkaAnimationBlend_dtor(&s1D70.m1D78, -1);
    cSkaAnimationBlend_ctor(&v1D60, cString16N_3_ctor_charP(&v290, "sliderLadderClimbDown_RightHand"), p0, cSkaPlaybackGroupId_ctor_int(&s1D70.m1D70, 3));
    cSkaAnimationSet_CreateAnimationBlend(p0, cString16N_2_ctor_charP(&v2C0, "blendLadderClimbDown_RightHand"), &v1D60);
    cSkaAnimationBlend_dtor(&v1D60, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&v1D0, cString16N_3_ctor_charP(&v230, "slide_down_ladder"), p0, 0, 0, cEulerAngle_T_1_2_ctor_float_float_float(&v220, 0.0f, 0.0f, 0.0f), -1, 3, 0, 0.0f, 1e+03f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v2044, p0, cString16N_3_ctor_charP(&v260, "animLadderSlideSlow"), &v1D0);
    cSkaAnim_dtor(&v1D0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&v120, cString16N_3_ctor_charP(&v170, "slide_down_ladder"), p0, -1, 3);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v2040, p0, cString16N_3_ctor_charP(&v1A0, "animLadderSlideFast"), &v120);
    cSkaAnim_dtor(&v120, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1D50);
    cSkaBlendSequenceExtents_ctor_float_float(&s1D30.m1D48, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s1D30.m1D38, cString16N_3_ctor_charP(&vC0, "animLadderSlideSlow"), p0, &s1D30.m1D48);
    cSkaBlendSequenceExtents_ctor_float_float(&s1D30.m1D30, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1D20, cString16N_3_ctor_charP(&v90, "animLadderSlideFast"), p0, &s1D30.m1D30);
    t21 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1D50, &s1D30.m1D38);
    t22 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t21, &v1D20);
    cQuaternion_GetIdentity(&v80);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v40, 18, t22, 0, 0, &v80);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v203C, p0, cString16N_3_ctor_charP(&vF0, "sliderLadderSlide"), &v40);
    cSkaSlider_dtor(&v40, -1);
    cSkaBlendSequenceItem_dtor(&v1D20, -1);
    cSkaBlendSequenceExtents_dtor(&s1D30.m1D30, -1);
    cSkaBlendSequenceItem_dtor(&s1D30.m1D38, -1);
    cSkaBlendSequenceExtents_dtor(&s1D30.m1D48, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1D50, -1);
}
#pragma optimization_level reset
static inline void merge_flush_func_002020E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002020E0 */

/* merge_units: begin func_00203DD0 */
#pragma push /* merge_units */
typedef struct SC20 { B8 mC20; B10 mC28; } SC20;
typedef struct SBF0 { B8 mBF0; B10 mBF8; B8 mC08; } SBF0;
typedef struct SBC0 { B8 mBC0; B10 mBC8; B8 mBD8; } SBC0;
typedef struct SB90 { B8 mB90; B10 mB98; B8 mBA8; } SB90;
typedef struct SB60 { B8 mB60; B10 mB68; B8 mB78; } SB60;
typedef struct SB30 { B8 mB30; B10 mB38; B8 mB48; } SB30;
extern char D_004A3410[];
extern void* cSkaAnimPlaybackRange_Normalized_ctor(void*, float, float);
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(void*, void*, void*, int, int, void*, void*, int, int, int, float);
/* Builds and registers one block of motion-graph nodes. */
#pragma optimization_level 1
void BuildAnimationBlend_LadderWeaponAim(void* p0)
{
    B4 vCBC;
    B4 vCB8;
    B4 vCB4;
    B4 vCB0;
    B4 vCAC;
    B4 vCA8;
    B4 vCA4;
    B4 vCA0;
    B4 vC9C;
    B4 vC98;
    B4 vC94;
    B4 vC90;
    B8 vC88;
    B8 vC80;
    B8 vC78;
    B8 vC70;
    B8 vC68;
    B8 vC60;
    B8 vC58;
    B8 vC50;
    B8 vC48;
    B8 vC40;
    B8 vC38;
    SC20 sC20;
    B10 vC10;
    SBF0 sBF0;
    B10 vBE0;
    SBC0 sBC0;
    B10 vBB0;
    SB90 sB90;
    B10 vB80;
    SB60 sB60;
    B10 vB50;
    SB30 sB30;
    B10 vB20;
    B30 vAF0;
    B30 vAC0;
    B10 vAB0;
    B50 vA60;
    B30 vA30;
    B30 vA00;
    B10 v9F0;
    B50 v9A0;
    B30 v970;
    B30 v940;
    B10 v930;
    B50 v8E0;
    B30 v8B0;
    B30 v880;
    B10 v870;
    B50 v820;
    B30 v7F0;
    B30 v7C0;
    B10 v7B0;
    B50 v760;
    B30 v730;
    B30 v700;
    B10 v6F0;
    B50 v6A0;
    B30 v670;
    B30 v640;
    B10 v630;
    B50 v5E0;
    B30 v5B0;
    B30 v580;
    B10 v570;
    B50 v520;
    B30 v4F0;
    B30 v4C0;
    B10 v4B0;
    B50 v460;
    B30 v430;
    B30 v400;
    B10 v3F0;
    B50 v3A0;
    B30 v370;
    B30 v340;
    B10 v330;
    B50 v2E0;
    B30 v2B0;
    B30 v280;
    B30 v250;
    B30 v220;
    B30 v1F0;
    B30 v1C0;
    B30 v190;
    B30 v160;
    B30 v130;
    B30 v100;
    B30 vD0;
    B30 vA0;
    B10 v90;
    B40 v50;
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
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&vA60, cString16N_3_ctor_charP(&vAC0, "climb_ladder_target_locking"), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&vC88, 0.0f, 0.0f), cEulerAngle_T_1_2_ctor_float_float_float(&vAB0, 0.0f, 0.0f, 0.0f), -1, 0, 0, 1.0f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&vCBC, p0, cString16N_3_ctor_charP(&vAF0, "animLadderWeaponAim_0"), &vA60);
    cSkaAnim_dtor(&vA60, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v9A0, cString16N_3_ctor_charP(&vA00, "climb_ladder_target_locking"), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&vC80, 0.1f, 0.1f), cEulerAngle_T_1_2_ctor_float_float_float(&v9F0, 0.0f, 0.0f, 0.0f), -1, 0, 0, 1.0f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&vCB8, p0, cString16N_3_ctor_charP(&vA30, "animLadderWeaponAim_1"), &v9A0);
    cSkaAnim_dtor(&v9A0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v8E0, cString16N_3_ctor_charP(&v940, "climb_ladder_target_locking"), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&vC78, 0.2f, 0.2f), cEulerAngle_T_1_2_ctor_float_float_float(&v930, 0.0f, 0.0f, 0.0f), -1, 0, 0, 1.0f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&vCB4, p0, cString16N_3_ctor_charP(&v970, "animLadderWeaponAim_2"), &v8E0);
    cSkaAnim_dtor(&v8E0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v820, cString16N_3_ctor_charP(&v880, "climb_ladder_target_locking"), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&vC70, 0.3f, 0.3f), cEulerAngle_T_1_2_ctor_float_float_float(&v870, 0.0f, 0.0f, 0.0f), -1, 0, 0, 1.0f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&vCB0, p0, cString16N_3_ctor_charP(&v8B0, "animLadderWeaponAim_3"), &v820);
    cSkaAnim_dtor(&v820, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v760, cString16N_3_ctor_charP(&v7C0, "climb_ladder_target_locking"), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&vC68, 0.4f, 0.4f), cEulerAngle_T_1_2_ctor_float_float_float(&v7B0, 0.0f, 0.0f, 0.0f), -1, 0, 0, 1.0f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&vCAC, p0, cString16N_3_ctor_charP(&v7F0, "animLadderWeaponAim_4"), &v760);
    cSkaAnim_dtor(&v760, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v6A0, cString16N_3_ctor_charP(&v700, "climb_ladder_target_locking"), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&vC60, 0.5f, 0.5f), cEulerAngle_T_1_2_ctor_float_float_float(&v6F0, 0.0f, 0.0f, 0.0f), -1, 0, 0, 1.0f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&vCA8, p0, cString16N_3_ctor_charP(&v730, "animLadderWeaponAim_5"), &v6A0);
    cSkaAnim_dtor(&v6A0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v5E0, cString16N_3_ctor_charP(&v640, "climb_ladder_target_locking"), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&vC58, 0.6f, 0.6f), cEulerAngle_T_1_2_ctor_float_float_float(&v630, 0.0f, 0.0f, 0.0f), -1, 0, 0, 1.0f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&vCA4, p0, cString16N_3_ctor_charP(&v670, "animLadderWeaponAim_6"), &v5E0);
    cSkaAnim_dtor(&v5E0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v520, cString16N_3_ctor_charP(&v580, "climb_ladder_target_locking"), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&vC50, 0.7f, 0.7f), cEulerAngle_T_1_2_ctor_float_float_float(&v570, 0.0f, 0.0f, 0.0f), -1, 0, 0, 1.0f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&vCA0, p0, cString16N_3_ctor_charP(&v5B0, "animLadderWeaponAim_7"), &v520);
    cSkaAnim_dtor(&v520, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v460, cString16N_3_ctor_charP(&v4C0, "climb_ladder_target_locking"), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&vC48, 0.8f, 0.8f), cEulerAngle_T_1_2_ctor_float_float_float(&v4B0, 0.0f, 0.0f, 0.0f), -1, 0, 0, 1.0f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&vC9C, p0, cString16N_3_ctor_charP(&v4F0, "animLadderWeaponAim_8"), &v460);
    cSkaAnim_dtor(&v460, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v3A0, cString16N_3_ctor_charP(&v400, "climb_ladder_target_locking"), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&vC40, 0.9f, 0.9f), cEulerAngle_T_1_2_ctor_float_float_float(&v3F0, 0.0f, 0.0f, 0.0f), -1, 0, 0, 1.0f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&vC98, p0, cString16N_3_ctor_charP(&v430, "animLadderWeaponAim_9"), &v3A0);
    cSkaAnim_dtor(&v3A0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_2(&v2E0, cString16N_3_ctor_charP(&v340, "climb_ladder_target_locking"), p0, 0, 0, cSkaAnimPlaybackRange_Normalized_ctor(&vC38, 1.0f, 1.0f), cEulerAngle_T_1_2_ctor_float_float_float(&v330, 0.0f, 0.0f, 0.0f), -1, 0, 0, 1.0f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&vC94, p0, cString16N_3_ctor_charP(&v370, "animLadderWeaponAim_10"), &v2E0);
    cSkaAnim_dtor(&v2E0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&sC20.mC28);
    cSkaBlendSequenceExtents_ctor_float_float(&sC20.mC20, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vC10, cString16N_3_ctor_charP(&v280, "animLadderWeaponAim_0"), p0, &sC20.mC20);
    cSkaBlendSequenceExtents_ctor_float_float(&sBF0.mC08, 0.1f, 0.1f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&sBF0.mBF8, cString16N_3_ctor_charP(&v250, "animLadderWeaponAim_1"), p0, &sBF0.mC08);
    cSkaBlendSequenceExtents_ctor_float_float(&sBF0.mBF0, 0.2f, 0.2f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vBE0, cString16N_3_ctor_charP(&v220, "animLadderWeaponAim_2"), p0, &sBF0.mBF0);
    cSkaBlendSequenceExtents_ctor_float_float(&sBC0.mBD8, 0.3f, 0.3f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&sBC0.mBC8, cString16N_3_ctor_charP(&v1F0, "animLadderWeaponAim_3"), p0, &sBC0.mBD8);
    cSkaBlendSequenceExtents_ctor_float_float(&sBC0.mBC0, 0.4f, 0.4f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vBB0, cString16N_3_ctor_charP(&v1C0, "animLadderWeaponAim_4"), p0, &sBC0.mBC0);
    cSkaBlendSequenceExtents_ctor_float_float(&sB90.mBA8, 0.5f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&sB90.mB98, cString16N_3_ctor_charP(&v190, "animLadderWeaponAim_5"), p0, &sB90.mBA8);
    cSkaBlendSequenceExtents_ctor_float_float(&sB90.mB90, 0.6f, 0.6f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vB80, cString16N_3_ctor_charP(&v160, "animLadderWeaponAim_6"), p0, &sB90.mB90);
    cSkaBlendSequenceExtents_ctor_float_float(&sB60.mB78, 0.7f, 0.7f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&sB60.mB68, cString16N_3_ctor_charP(&v130, "animLadderWeaponAim_7"), p0, &sB60.mB78);
    cSkaBlendSequenceExtents_ctor_float_float(&sB60.mB60, 0.8f, 0.8f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vB50, cString16N_3_ctor_charP(&v100, "animLadderWeaponAim_8"), p0, &sB60.mB60);
    cSkaBlendSequenceExtents_ctor_float_float(&sB30.mB48, 0.9f, 0.9f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&sB30.mB38, cString16N_3_ctor_charP(&vD0, "animLadderWeaponAim_9"), p0, &sB30.mB48);
    cSkaBlendSequenceExtents_ctor_float_float(&sB30.mB30, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vB20, cString16N_3_ctor_charP(&vA0, "animLadderWeaponAim_10"), p0, &sB30.mB30);
    t1 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&sC20.mC28, &vC10);
    t2 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t1, &sBF0.mBF8);
    t3 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t2, &vBE0);
    t4 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t3, &sBC0.mBC8);
    t5 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t4, &vBB0);
    t6 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t5, &sB90.mB98);
    t7 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t6, &vB80);
    t8 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t7, &sB60.mB68);
    t9 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t8, &vB50);
    t10 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t9, &sB30.mB38);
    t11 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t10, &vB20);
    cQuaternion_GetIdentity(&v90);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v50, 20, t11, 0, 0, &v90);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&vC90, p0, cString16N_3_ctor_charP(&v2B0, D_004A3410), &v50);
    cSkaSlider_dtor(&v50, -1);
    cSkaBlendSequenceItem_dtor(&vB20, -1);
    cSkaBlendSequenceExtents_dtor(&sB30.mB30, -1);
    cSkaBlendSequenceItem_dtor(&sB30.mB38, -1);
    cSkaBlendSequenceExtents_dtor(&sB30.mB48, -1);
    cSkaBlendSequenceItem_dtor(&vB50, -1);
    cSkaBlendSequenceExtents_dtor(&sB60.mB60, -1);
    cSkaBlendSequenceItem_dtor(&sB60.mB68, -1);
    cSkaBlendSequenceExtents_dtor(&sB60.mB78, -1);
    cSkaBlendSequenceItem_dtor(&vB80, -1);
    cSkaBlendSequenceExtents_dtor(&sB90.mB90, -1);
    cSkaBlendSequenceItem_dtor(&sB90.mB98, -1);
    cSkaBlendSequenceExtents_dtor(&sB90.mBA8, -1);
    cSkaBlendSequenceItem_dtor(&vBB0, -1);
    cSkaBlendSequenceExtents_dtor(&sBC0.mBC0, -1);
    cSkaBlendSequenceItem_dtor(&sBC0.mBC8, -1);
    cSkaBlendSequenceExtents_dtor(&sBC0.mBD8, -1);
    cSkaBlendSequenceItem_dtor(&vBE0, -1);
    cSkaBlendSequenceExtents_dtor(&sBF0.mBF0, -1);
    cSkaBlendSequenceItem_dtor(&sBF0.mBF8, -1);
    cSkaBlendSequenceExtents_dtor(&sBF0.mC08, -1);
    cSkaBlendSequenceItem_dtor(&vC10, -1);
    cSkaBlendSequenceExtents_dtor(&sC20.mC20, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&sC20.mC28, -1);
}
#pragma optimization_level reset
static inline void merge_flush_func_00203DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00203DD0 */

/* merge_units: begin func_00204C90 */
#pragma push /* merge_units */
typedef struct S2C0 { B10 m2C0; B8 m2D0; B10 m2D8; B8 m2E8; B10 m2F0; } S2C0;
#if 0 /* merge_units */
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(void*, void*, void*, int, int, void*, int, int, float, float, int);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSkaBlendSequenceExtents_ctor_float_float(void*, float, float);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(void*, void*, void*, void*);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(void*, int, void*, int, int, void*);
#endif /* merge_units */

/* Builds and registers the hang-from-edge motion nodes. */
#pragma optimization_level 1
void BuildAnimationBlend_Hang(void* p0)
{ extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(void*, void*, void*, int, int, void*, int, int, float, float, int); extern void cSkaBlendSequenceExtents_ctor_float_float(void*, float, float); extern void cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(void*, void*, void*, void*); extern void cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(void*, int, void*, int, int, void*); /* merge_units */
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
typedef struct S830 { B8 m830; B10 m838; B8 m848; } S830;
typedef struct S7C0 { B8 m7C0; B10 m7C8; B10 m7D8; B10 m7E8; B10 m7F8; B10 m808; B8 m818; } S7C0;
extern char D_004A0F90[];
extern char D_004A2B90[];
extern char D_004A2CA0[];
extern char D_004A2CC0[];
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
#if 0 /* merge_units */
extern void cSkaAnimationBlend_ctor(void*, void*, void*, void*);
#endif /* merge_units */

extern void* cSkaTransBLEND_dtor(void*, short);
/* Builds and registers one block of motion-graph nodes. */
#pragma optimization_level 1
void BuildAnimationBlend_Crawl(void* p0)
{ extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(void*, void*, void*, int, int, void*, int, int, float, float, int); extern void cSkaBlendSequenceExtents_ctor_float_float(void*, float, float); extern void cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(void*, void*, void*, void*); extern void cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(void*, int, void*, int, int, void*); extern void cSkaAnimationBlend_ctor(void*, void*, void*, void*); /* merge_units */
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

/* merge_units: begin func_002057F0 */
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

#if 0 /* merge_units */
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(Binding* b, Name* n, void* obj, int a, int b2);
#endif /* merge_units */

extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(Binding* b, Name* n, void* obj, int a, Vec* v, int c);
#if 0 /* merge_units */
extern void cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(Handle* h, void* obj, Name* n, void* node);
#endif /* merge_units */

extern void* cSkaAnim_dtor(void* b, short flags);
extern float Deg2Rad(float deg);
#if 0 /* merge_units */
extern Vec* cEulerAngle_T_1_2_ctor_float_float_float(Vec* v, float x, float y, float z);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(ChildList* l);
#endif /* merge_units */

#if 0 /* merge_units */
extern Range* cSkaBlendSequenceExtents_ctor_float_float(Range* r, float a, float b);
#endif /* merge_units */

#if 0 /* merge_units */
extern Child* cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(Child* c, Name* n, void* obj, Range* r);
#endif /* merge_units */

#if 0 /* merge_units */
extern ChildList* cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(ChildList* l, Child* c);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cQuaternion_GetIdentity(Quat* q);
#endif /* merge_units */

#if 0 /* merge_units */
extern Slider* cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(Slider* s, int a, ChildList* l, int c, int d, Quat* q);
#endif /* merge_units */

extern void* cSkaSlider_dtor(void* s, short flags);
#if 0 /* merge_units */
extern void cSkaBlendSequenceItem_dtor(Child* c, int flags);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSkaBlendSequenceExtents_dtor(Range* r, int flags);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(ChildList* l, int flags);
#endif /* merge_units */

#if 0 /* merge_units */
extern Pair* cSkaPlaybackGroupId_ctor_int(Pair* p, int a);
#endif /* merge_units */

#if 0 /* merge_units */
extern SelNode* cSkaAnimationBlend_ctor(SelNode* s, Name* n, void* obj, Pair* p);
#endif /* merge_units */

#if 0 /* merge_units */
extern RegKey* cString16N_2_ctor_charP(RegKey* k, const char* s);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSkaAnimationSet_CreateAnimationBlend(void* obj, RegKey* k, SelNode* s);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSkaAnimationBlend_dtor(SelNode* s, int flags);
#endif /* merge_units */

/* Registers the turn bindings and the turn slider of a motion graph. */
#pragma optimization_level 1
void BuildAnimationBlend_RunRollForw(void* obj)
{ extern Name* cString16N_3_ctor_charP(Name* n, const char* s); extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(Binding* b, Name* n, void* obj, int a, int b2); extern void cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(Handle* h, void* obj, Name* n, void* node); extern Vec* cEulerAngle_T_1_2_ctor_float_float_float(Vec* v, float x, float y, float z); extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(ChildList* l); extern Range* cSkaBlendSequenceExtents_ctor_float_float(Range* r, float a, float b); extern Child* cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(Child* c, Name* n, void* obj, Range* r); extern ChildList* cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(ChildList* l, Child* c); extern void cQuaternion_GetIdentity(Quat* q); extern Slider* cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(Slider* s, int a, ChildList* l, int c, int d, Quat* q); extern void cSkaBlendSequenceItem_dtor(Child* c, int flags); extern void cSkaBlendSequenceExtents_dtor(Range* r, int flags); extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(ChildList* l, int flags); extern Pair* cSkaPlaybackGroupId_ctor_int(Pair* p, int a); extern SelNode* cSkaAnimationBlend_ctor(SelNode* s, Name* n, void* obj, Pair* p); extern RegKey* cString16N_2_ctor_charP(RegKey* k, const char* s); extern void cSkaAnimationSet_CreateAnimationBlend(void* obj, RegKey* k, SelNode* s); extern void cSkaAnimationBlend_dtor(SelNode* s, int flags); /* merge_units */
    Handle h1; Handle h2; Handle h3; Handle h4;
    SliderParts s;
    Name n2; Name n1; Binding b1; Name n5; Name n4; Vec v1; Binding b2; Name n8; Name n7; Vec v2; Binding b3;
    Name n9; Name n10; Name n11; Name n12; Quat q; Slider slider; RegKey key; Name n13;
    ChildList* l;
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&b1, cString16N_3_ctor_charP(&n1, "DATA_ID_RollBack"), obj, 2, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&h1, obj, cString16N_3_ctor_charP(&n2, "animRollBack_Back"), &b1);
    cSkaAnim_dtor(&b1, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&b2, cString16N_3_ctor_charP(&n4, "animRollBack_Back"), obj, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v1, 0.0f, 0.0f, Deg2Rad(-90.0f)), 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&h2, obj, cString16N_3_ctor_charP(&n5, "animRollBack_Left"), &b2);
    cSkaAnim_dtor(&b2, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&b3, cString16N_3_ctor_charP(&n7, "animRollBack_Back"), obj, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v2, 0.0f, 0.0f, Deg2Rad(90.0f)), 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&h3, obj, cString16N_3_ctor_charP(&n8, "animRollBack_Rght"), &b3);
    cSkaAnim_dtor(&b3, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&s.list);
    cSkaBlendSequenceExtents_ctor_float_float(&s.cr1.r, 0.0f, 0.25f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s.cr1.c, cString16N_3_ctor_charP(&n10, "animRollBack_Rght"), obj, &s.cr1.r);
    cSkaBlendSequenceExtents_ctor_float_float(&s.cr2.r, 0.5f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s.cr2.c, cString16N_3_ctor_charP(&n11, "animRollBack_Back"), obj, &s.cr2.r);
    cSkaBlendSequenceExtents_ctor_float_float(&s.cr3.r, 0.75f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s.cr3.c, cString16N_3_ctor_charP(&n12, "animRollBack_Left"), obj, &s.cr3.r);
    l = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&s.list, &s.cr1.c), &s.cr2.c), &s.cr3.c);
    cQuaternion_GetIdentity(&q);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&slider, 0x10, l, 0, 0, &q);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&h4, obj, cString16N_3_ctor_charP(&n9, "sliderRollBack"), &slider);
    cSkaSlider_dtor(&slider, -1);
    cSkaBlendSequenceItem_dtor(&s.cr3.c, -1);
    cSkaBlendSequenceExtents_dtor(&s.cr3.r, -1);
    cSkaBlendSequenceItem_dtor(&s.cr2.c, -1);
    cSkaBlendSequenceExtents_dtor(&s.cr2.r, -1);
    cSkaBlendSequenceItem_dtor(&s.cr1.c, -1);
    cSkaBlendSequenceExtents_dtor(&s.cr1.r, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&s.list, -1);
    cSkaAnimationBlend_ctor(&s.sp.n, cString16N_3_ctor_charP(&n13, "sliderRollBack"), obj, cSkaPlaybackGroupId_ctor_int(&s.sp.p, 2));
    cSkaAnimationSet_CreateAnimationBlend(obj, cString16N_2_ctor_charP(&key, "RollBack"), &s.sp.n);
    cSkaAnimationBlend_dtor(&s.sp.n, -1);
}
#pragma optimization_level reset
static inline void merge_flush_func_002057F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002057F0 */

/* merge_units: begin func_00205C30 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(Binding* b, Name* n, void* obj, int a, int c, Vec* v, int d, int e, int f, float x, float y);
#endif /* merge_units */

/* Registers the turn bindings and the turn slider of a motion graph. */
#pragma optimization_level 1
void BuildAnimationBlend_RunRollRght(void* obj)
{ extern Name* cString16N_3_ctor_charP(Name* n, const char* s); extern void cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(Handle* h, void* obj, Name* n, void* node); extern Vec* cEulerAngle_T_1_2_ctor_float_float_float(Vec* v, float x, float y, float z); extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(ChildList* l); extern Range* cSkaBlendSequenceExtents_ctor_float_float(Range* r, float a, float b); extern Child* cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(Child* c, Name* n, void* obj, Range* r); extern ChildList* cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(ChildList* l, Child* c); extern void cQuaternion_GetIdentity(Quat* q); extern Slider* cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(Slider* s, int a, ChildList* l, int c, int d, Quat* q); extern void cSkaBlendSequenceItem_dtor(Child* c, int flags); extern void cSkaBlendSequenceExtents_dtor(Range* r, int flags); extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(ChildList* l, int flags); extern Pair* cSkaPlaybackGroupId_ctor_int(Pair* p, int a); extern SelNode* cSkaAnimationBlend_ctor(SelNode* s, Name* n, void* obj, Pair* p); extern RegKey* cString16N_2_ctor_charP(RegKey* k, const char* s); extern void cSkaAnimationSet_CreateAnimationBlend(void* obj, RegKey* k, SelNode* s); extern void cSkaAnimationBlend_dtor(SelNode* s, int flags); extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(Binding* b, Name* n, void* obj, int a, int c, Vec* v, int d, int e, int f, float x, float y); /* merge_units */
    Handle h1; Handle h2; Handle h3; Handle h4;
    SliderParts s;
    Name n2; Name n1; Vec v0; Binding b1; Name n5; Name n4; Vec v1; Binding b2; Name n8; Name n7; Vec v2; Binding b3;
    Name n9; Name n10; Name n11; Name n12; Quat q; Slider slider; RegKey key; Name n13;
    ChildList* l;
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&b1, cString16N_3_ctor_charP(&n1, "DATA_ID_RunningRollLeft"), obj, 0, 1, cEulerAngle_T_1_2_ctor_float_float_float(&v0, 0.0f, 0.0f, 0.0f), 2, 1, 0, 0.0f, 1.0f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&h1, obj, cString16N_3_ctor_charP(&n2, "animRunRollRght_Rght"), &b1);
    cSkaAnim_dtor(&b1, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&b2, cString16N_3_ctor_charP(&n4, "animRunRollRght_Rght"), obj, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v1, 0.0f, 0.0f, Deg2Rad(-90.0f)), 0x2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&h2, obj, cString16N_3_ctor_charP(&n5, "animRunRollRght_Back"), &b2);
    cSkaAnim_dtor(&b2, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&b3, cString16N_3_ctor_charP(&n7, "animRunRollRght_Rght"), obj, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v2, 0.0f, 0.0f, Deg2Rad(90.0f)), 0x2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&h3, obj, cString16N_3_ctor_charP(&n8, "animRunRollRght_Forw"), &b3);
    cSkaAnim_dtor(&b3, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&s.list);
    cSkaBlendSequenceExtents_ctor_float_float(&s.cr1.r, 0.0f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s.cr1.c, cString16N_3_ctor_charP(&n10, "animRunRollRght_Forw"), obj, &s.cr1.r);
    cSkaBlendSequenceExtents_ctor_float_float(&s.cr2.r, 0.75f, 0.75f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s.cr2.c, cString16N_3_ctor_charP(&n11, "animRunRollRght_Rght"), obj, &s.cr2.r);
    cSkaBlendSequenceExtents_ctor_float_float(&s.cr3.r, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s.cr3.c, cString16N_3_ctor_charP(&n12, "animRunRollRght_Back"), obj, &s.cr3.r);
    l = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&s.list, &s.cr1.c), &s.cr2.c), &s.cr3.c);
    cQuaternion_GetIdentity(&q);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&slider, 0xF, l, 0, 0, &q);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&h4, obj, cString16N_3_ctor_charP(&n9, "sliderRunRollRght"), &slider);
    cSkaSlider_dtor(&slider, -1);
    cSkaBlendSequenceItem_dtor(&s.cr3.c, -1);
    cSkaBlendSequenceExtents_dtor(&s.cr3.r, -1);
    cSkaBlendSequenceItem_dtor(&s.cr2.c, -1);
    cSkaBlendSequenceExtents_dtor(&s.cr2.r, -1);
    cSkaBlendSequenceItem_dtor(&s.cr1.c, -1);
    cSkaBlendSequenceExtents_dtor(&s.cr1.r, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&s.list, -1);
    cSkaAnimationBlend_ctor(&s.sp.n, cString16N_3_ctor_charP(&n13, "sliderRunRollRght"), obj, cSkaPlaybackGroupId_ctor_int(&s.sp.p, 2));
    cSkaAnimationSet_CreateAnimationBlend(obj, cString16N_2_ctor_charP(&key, "RunRollRght"), &s.sp.n);
    cSkaAnimationBlend_dtor(&s.sp.n, -1);
}
#pragma optimization_level reset
static inline void merge_flush_func_00205C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00205C30 */

/* merge_units: begin func_002060A0 */
#pragma push /* merge_units */
extern char D_004A3A20[];
/* Registers the turn bindings and the turn slider of a motion graph. */
#pragma optimization_level 1
void BuildAnimationBlend_RunRollLeft(void* obj)
{ extern Name* cString16N_3_ctor_charP(Name* n, const char* s); extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(Binding* b, Name* n, void* obj, int a, int b2); extern void cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(Handle* h, void* obj, Name* n, void* node); extern Vec* cEulerAngle_T_1_2_ctor_float_float_float(Vec* v, float x, float y, float z); extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(ChildList* l); extern Range* cSkaBlendSequenceExtents_ctor_float_float(Range* r, float a, float b); extern Child* cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(Child* c, Name* n, void* obj, Range* r); extern ChildList* cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(ChildList* l, Child* c); extern void cQuaternion_GetIdentity(Quat* q); extern Slider* cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(Slider* s, int a, ChildList* l, int c, int d, Quat* q); extern void cSkaBlendSequenceItem_dtor(Child* c, int flags); extern void cSkaBlendSequenceExtents_dtor(Range* r, int flags); extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(ChildList* l, int flags); extern Pair* cSkaPlaybackGroupId_ctor_int(Pair* p, int a); extern SelNode* cSkaAnimationBlend_ctor(SelNode* s, Name* n, void* obj, Pair* p); extern RegKey* cString16N_2_ctor_charP(RegKey* k, const char* s); extern void cSkaAnimationSet_CreateAnimationBlend(void* obj, RegKey* k, SelNode* s); extern void cSkaAnimationBlend_dtor(SelNode* s, int flags); /* merge_units */
    Handle h1; Handle h2; Handle h3; Handle h4;
    SliderParts s;
    Name n2; Name n1; Binding b1; Name n5; Name n4; Vec v1; Binding b2; Name n8; Name n7; Vec v2; Binding b3;
    Name n9; Name n10; Name n11; Name n12; Quat q; Slider slider; RegKey key; Name n13;
    ChildList* l;
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&b1, cString16N_3_ctor_charP(&n1, D_004A3A20), obj, 2, 0x1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&h1, obj, cString16N_3_ctor_charP(&n2, "animRunRollLeft_Left"), &b1);
    cSkaAnim_dtor(&b1, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&b2, cString16N_3_ctor_charP(&n4, "animRunRollLeft_Left"), obj, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v1, 0.0f, 0.0f, Deg2Rad(90.0f)), 0x2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&h2, obj, cString16N_3_ctor_charP(&n5, "animRunRollLeft_Back"), &b2);
    cSkaAnim_dtor(&b2, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&b3, cString16N_3_ctor_charP(&n7, "animRunRollLeft_Left"), obj, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v2, 0.0f, 0.0f, Deg2Rad(-90.0f)), 0x2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&h3, obj, cString16N_3_ctor_charP(&n8, "animRunRollLeft_Forw"), &b3);
    cSkaAnim_dtor(&b3, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&s.list);
    cSkaBlendSequenceExtents_ctor_float_float(&s.cr1.r, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s.cr1.c, cString16N_3_ctor_charP(&n10, "animRunRollLeft_Back"), obj, &s.cr1.r);
    cSkaBlendSequenceExtents_ctor_float_float(&s.cr2.r, 0.25f, 0.25f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s.cr2.c, cString16N_3_ctor_charP(&n11, "animRunRollLeft_Left"), obj, &s.cr2.r);
    cSkaBlendSequenceExtents_ctor_float_float(&s.cr3.r, 0.5f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s.cr3.c, cString16N_3_ctor_charP(&n12, "animRunRollLeft_Forw"), obj, &s.cr3.r);
    l = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&s.list, &s.cr1.c), &s.cr2.c), &s.cr3.c);
    cQuaternion_GetIdentity(&q);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&slider, 0xF, l, 0, 0, &q);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&h4, obj, cString16N_3_ctor_charP(&n9, "sliderRunRollLeft"), &slider);
    cSkaSlider_dtor(&slider, -1);
    cSkaBlendSequenceItem_dtor(&s.cr3.c, -1);
    cSkaBlendSequenceExtents_dtor(&s.cr3.r, -1);
    cSkaBlendSequenceItem_dtor(&s.cr2.c, -1);
    cSkaBlendSequenceExtents_dtor(&s.cr2.r, -1);
    cSkaBlendSequenceItem_dtor(&s.cr1.c, -1);
    cSkaBlendSequenceExtents_dtor(&s.cr1.r, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&s.list, -1);
    cSkaAnimationBlend_ctor(&s.sp.n, cString16N_3_ctor_charP(&n13, "sliderRunRollLeft"), obj, cSkaPlaybackGroupId_ctor_int(&s.sp.p, 2));
    cSkaAnimationSet_CreateAnimationBlend(obj, cString16N_2_ctor_charP(&key, "RunRollLeft"), &s.sp.n);
    cSkaAnimationBlend_dtor(&s.sp.n, -1);
}
#pragma optimization_level reset
static inline void merge_flush_func_002060A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002060A0 */
