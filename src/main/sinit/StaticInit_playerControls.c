#include "region.h"
#include "types.h"
extern int D_004A7540; extern int D_004A7548; extern int D_004A7550; extern int D_004A7558;
extern int D_004A7560; extern int D_004A7568; extern int D_004A7570; extern int D_004A7578;
extern int D_004A7580; extern int D_004A7588; extern int D_004A7590; extern int D_004A7598;
extern char D_004A7830[]; extern char D_004A7850[]; extern char D_004A7870[]; extern char D_004A7890[]; extern char D_004A78B0[]; extern char D_004A78D0[];
extern char D_004A78F0[]; extern char D_004A7900[]; extern char D_004A7918[]; extern char D_004A7930[]; extern char D_004A7948[];
extern char D_004A7958[]; extern char D_004A7960[]; extern char D_004A7968[];
extern char D_0048AE58; extern char D_0048AE60; extern char D_0048AE68; extern char D_0048AE70; extern char D_0048AE78; extern char D_0048AE80;
extern char D_0048AED0; extern char D_0048AED8; extern char D_0048AEE0;
extern char int_SOBJ_classId[]; extern char float_SOBJ_classId[];
extern int D_004F7DE0; extern int D_004F7DE8; extern int D_004F7DF0; extern int D_004F7DF8; extern int D_004F7E00; extern int D_004F7E08;
extern int D_004F7E30; extern int D_004F7E38; extern int D_004F7E40;
extern char* D_004F7E48;
extern int D_004F7E50; extern int D_004F7E58; extern int D_004F7E60; extern int D_004F7E68;
extern signed char D_004EA0C8;
extern char* cLosManager_cCollisionModelList_Game_mSystemName;
extern char cMenuChoiceMsg_SOBJ_init[];
extern char Script_cMenuChoiceMsg_Choice[];
extern char Script_cMenuChoiceMsg_Who[];
extern int cScriptBase_registerGlobalVar();
extern int cScriptBase_addClass();
extern int cScriptBase_registerFunc_int_intPintPint_intP_charP_etc();
extern int* cMenuChoiceMsg_SOBJ_getClassId(void);
extern char* cSystem_SOBJ_getClassId(void);

void StaticInit_playerControls(void)
{
    D_004A7540 = 0x3F91361E;
    D_004A7548 = 0x3F61A840;
    D_004A7550 = 0x3E800000;
    D_004A7558 = 0x3E4CCCCD;
    D_004F7DE0 = cScriptBase_registerGlobalVar(D_004A7830, (int)&D_0048AE58, float_SOBJ_classId);
    D_004F7DE8 = cScriptBase_registerGlobalVar(D_004A7850, (int)&D_0048AE60, float_SOBJ_classId);
    D_004F7DF0 = cScriptBase_registerGlobalVar(D_004A7870, (int)&D_0048AE68, float_SOBJ_classId);
    D_004F7DF8 = cScriptBase_registerGlobalVar(D_004A7890, (int)&D_0048AE70, float_SOBJ_classId);
    D_004F7E00 = cScriptBase_registerGlobalVar(D_004A78B0, (int)&D_0048AE78, float_SOBJ_classId);
    D_004F7E08 = cScriptBase_registerGlobalVar(D_004A78D0, (int)&D_0048AE80, float_SOBJ_classId);
    D_004A7560 = REGION_KSEL(REGION_SEL(0x3F5F66F3, 0x3F567750), 0x3F567750);
    D_004A7568 = 0x401C61AA;
    D_004A7570 = 0xBD84410B;
    D_004A7578 = 0x3F9C61AA;
    D_004A7580 = 0x3E4CCCCD;
    D_004A7588 = 0x40400000;
    D_004A7590 = 0x3F000000;
    D_004A7598 = 0x3F400000;
    D_004F7E30 = cScriptBase_registerGlobalVar(D_004A78F0, (int)&D_0048AED0, int_SOBJ_classId);
    D_004F7E38 = cScriptBase_registerGlobalVar(D_004A7900, (int)&D_0048AED8, float_SOBJ_classId);
    D_004F7E40 = cScriptBase_registerGlobalVar(D_004A7918, (int)&D_0048AEE0, float_SOBJ_classId);
    D_004F7E48 = D_004A7930;
    D_004F7E50 = cScriptBase_addClass(D_004A7948, cMenuChoiceMsg_SOBJ_init, 1, 0);
    D_004F7E58 = *cMenuChoiceMsg_SOBJ_getClassId();
    D_004F7E60 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(*cMenuChoiceMsg_SOBJ_getClassId(), Script_cMenuChoiceMsg_Choice, int_SOBJ_classId, D_004A7958, 1, cMenuChoiceMsg_SOBJ_getClassId());
    D_004F7E68 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(*cMenuChoiceMsg_SOBJ_getClassId(), Script_cMenuChoiceMsg_Who, cSystem_SOBJ_getClassId(), D_004A7960, 1, cMenuChoiceMsg_SOBJ_getClassId());
    if (!D_004EA0C8) {
        cLosManager_cCollisionModelList_Game_mSystemName = D_004A7968;
        D_004EA0C8 = 1;
    }
}


