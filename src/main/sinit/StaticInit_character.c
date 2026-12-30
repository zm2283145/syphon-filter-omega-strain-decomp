#include "types.h"
extern char D_00493910[]; extern char void_SOBJ_classId[]; extern char bool_SOBJ_classId[]; extern char float_SOBJ_classId[]; extern char string_SOBJ_classId[];
extern char nCAS_PerformActionOnceThrough; extern char nCAS_PerformActionForever;
extern char nCAS_eAction_SOBJ_classId[];
extern int D_0055A188; extern int D_0055A190; extern int D_0055A198; extern int D_0055A1A0; extern int D_0055A1A8; extern int D_0055A1B0;
extern int D_0055A1B8; extern int D_0055A1C0; extern int D_0055A1C8; extern int D_0055A1D0;
extern char* nMSGLIB_cCharEventMsg_mName;
extern int nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId;
extern char Script_PerformAction[]; extern char Script_PerformAction_2[]; extern char Script_PerformAction_3[];
extern char Script_PerformAction_WithObject[]; extern char Script_PerformAction_WithObject_2[];
extern char Script_PerformAction_WithObject_3[]; extern char Script_PerformAction_WithObject_4[];
extern char Script_StopPerformingAction[];
extern int cScriptBase_registerEnum();
extern int cScriptBase_registerGlobalVar();
extern int cScriptBase_registerFunc_intPintPint_intP_charP_int_etc();
extern int cGOBJ_SOBJ_getClassId();
extern int cSystem_SOBJ_getClassId();

void StaticInit_character(void)
{
    *(int*)nCAS_eAction_SOBJ_classId = cScriptBase_registerEnum("nCAS::eAction", D_00493910, 3);
    D_0055A188 = cScriptBase_registerGlobalVar("PerformActionOnceThrough", (int)&nCAS_PerformActionOnceThrough, float_SOBJ_classId);
    D_0055A190 = cScriptBase_registerGlobalVar("PerformActionForever", (int)&nCAS_PerformActionForever, float_SOBJ_classId);
    D_0055A198 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_PerformAction, void_SOBJ_classId, "PerformAction", 2, cSystem_SOBJ_getClassId(), nCAS_eAction_SOBJ_classId);
    D_0055A1A0 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_PerformAction_2, void_SOBJ_classId, "PerformAction", 3, cSystem_SOBJ_getClassId(), nCAS_eAction_SOBJ_classId, string_SOBJ_classId);
    D_0055A1A8 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_PerformAction_3, void_SOBJ_classId, "PerformAction", 4, cSystem_SOBJ_getClassId(), nCAS_eAction_SOBJ_classId, string_SOBJ_classId, float_SOBJ_classId);
    D_0055A1B0 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_PerformAction_WithObject, void_SOBJ_classId, "PerformAction_WithObject", 3, cSystem_SOBJ_getClassId(), nCAS_eAction_SOBJ_classId, cGOBJ_SOBJ_getClassId());
    D_0055A1B8 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_PerformAction_WithObject_2, void_SOBJ_classId, "PerformAction_WithObject", 4, cSystem_SOBJ_getClassId(), nCAS_eAction_SOBJ_classId, cGOBJ_SOBJ_getClassId(), string_SOBJ_classId);
    D_0055A1C0 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_PerformAction_WithObject_3, void_SOBJ_classId, "PerformAction_WithObject", 5, cSystem_SOBJ_getClassId(), nCAS_eAction_SOBJ_classId, cGOBJ_SOBJ_getClassId(), string_SOBJ_classId, float_SOBJ_classId);
    D_0055A1C8 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_PerformAction_WithObject_4, void_SOBJ_classId, "PerformAction_WithObject", 6, cSystem_SOBJ_getClassId(), nCAS_eAction_SOBJ_classId, cGOBJ_SOBJ_getClassId(), string_SOBJ_classId, float_SOBJ_classId, bool_SOBJ_classId);
    D_0055A1D0 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_StopPerformingAction, void_SOBJ_classId, "StopPerformingAction", 1, cSystem_SOBJ_getClassId());
    nMSGLIB_cCharEventMsg_mName = "MSGGAME_CAS_EVENT";
    nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId = -1;
}
