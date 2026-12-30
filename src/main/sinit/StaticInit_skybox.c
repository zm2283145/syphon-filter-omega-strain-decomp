#include "types.h"
int Script_cSKYBOX_GOBJ_Disable();
int Script_cSKYBOX_GOBJ_Enable();
int cSKYBOX_GOBJ_SOBJ_init();
int cScriptBase_registerFunc_int_intPintPint_intP_charP_etc();
int cScriptBase_addClass();
extern char void_SOBJ_classId;
extern int cSKYBOX_GOBJ_SOBJ_classId;
extern int cSKYBOX_GOBJ_SOBJClassId;
extern int D_00542CA8;
extern int D_00542CB0;
void StaticInit_skybox(void) {
    cSKYBOX_GOBJ_SOBJ_classId = cScriptBase_addClass("cSKYBOX_GOBJ", cSKYBOX_GOBJ_SOBJ_init, 0, 1);
    cSKYBOX_GOBJ_SOBJClassId = cSKYBOX_GOBJ_SOBJ_classId;
    D_00542CA8 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(cSKYBOX_GOBJ_SOBJ_classId, Script_cSKYBOX_GOBJ_Enable, &void_SOBJ_classId, "Enable", 1, &cSKYBOX_GOBJ_SOBJ_classId);
    D_00542CB0 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(cSKYBOX_GOBJ_SOBJ_classId, Script_cSKYBOX_GOBJ_Disable, &void_SOBJ_classId, "Disable", 1, &cSKYBOX_GOBJ_SOBJ_classId);
}
