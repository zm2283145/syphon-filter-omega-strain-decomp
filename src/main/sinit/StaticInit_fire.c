#include "types.h"
int __register_global_object();
int cSubclassId_dtor();
int Script_cFireObj_Disable();
int Script_cFireObj_Enable();
int cFireObj_SOBJ_init();
int cScriptBase_registerFunc_int_intPintPint_intP_charP_etc();
int cScriptBase_addClass();
extern char void_SOBJ_classId;
extern char D_004F82F8;
extern void* cFireObj_mSubclassId;
extern int cFireObj_SOBJ_classId;
extern int cFireObj_SOBJClassId;
extern int D_004F8320;
extern int D_004F8328;
void StaticInit_fire(void) {
    cFireObj_mSubclassId = "FIRE";
    __register_global_object(&cFireObj_mSubclassId, cSubclassId_dtor, &D_004F82F8);
    cFireObj_SOBJ_classId = cScriptBase_addClass("cFireObj", cFireObj_SOBJ_init, 0, 1);
    cFireObj_SOBJClassId = cFireObj_SOBJ_classId;
    D_004F8320 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(cFireObj_SOBJ_classId, Script_cFireObj_Enable, &void_SOBJ_classId, "Enable", 1, &cFireObj_SOBJ_classId);
    D_004F8328 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(cFireObj_SOBJ_classId, Script_cFireObj_Disable, &void_SOBJ_classId, "Disable", 1, &cFireObj_SOBJ_classId);
}
