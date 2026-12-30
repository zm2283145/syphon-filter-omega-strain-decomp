#include "types.h"
int Script_cPARTICLE_GOBJ_ScaleBBox();
int Script_cPARTICLE_GOBJ_Disable();
int Script_cPARTICLE_GOBJ_Enable();
int cPARTICLE_GOBJ_SOBJ_init();
int cVUM_GOBJ_SOBJ_init();
int cScriptBase_registerFunc_int_intPintPint_intP_charP_etc();
int cScriptBase_addClass();
extern char void_SOBJ_classId;
extern char float_SOBJ_classId;
extern int cVUM_GOBJ_SOBJ_classId;
extern int cVUM_GOBJ_SOBJClassId;
extern int cPARTICLE_GOBJ_SOBJ_classId;
extern int cPARTICLE_GOBJ_SOBJClassId;
extern int D_0053B510;
extern int D_0053B518;
extern int D_0053B520;
void StaticInit_gameobj(void) {
    cVUM_GOBJ_SOBJ_classId = cScriptBase_addClass("cVUM_GOBJ", cVUM_GOBJ_SOBJ_init, 0, 1);
    cVUM_GOBJ_SOBJClassId = cVUM_GOBJ_SOBJ_classId;
    cPARTICLE_GOBJ_SOBJ_classId = cScriptBase_addClass("cPARTICLE_GOBJ", cPARTICLE_GOBJ_SOBJ_init, 0, 1);
    cPARTICLE_GOBJ_SOBJClassId = cPARTICLE_GOBJ_SOBJ_classId;
    D_0053B510 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(cPARTICLE_GOBJ_SOBJ_classId, Script_cPARTICLE_GOBJ_Enable, &void_SOBJ_classId, "Enable", 1, &cPARTICLE_GOBJ_SOBJ_classId);
    D_0053B518 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(cPARTICLE_GOBJ_SOBJ_classId, Script_cPARTICLE_GOBJ_Disable, &void_SOBJ_classId, "Disable", 1, &cPARTICLE_GOBJ_SOBJ_classId);
    D_0053B520 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(cPARTICLE_GOBJ_SOBJ_classId, Script_cPARTICLE_GOBJ_ScaleBBox, &void_SOBJ_classId, "ScaleBBox", 2, &cPARTICLE_GOBJ_SOBJ_classId, &float_SOBJ_classId);
}
