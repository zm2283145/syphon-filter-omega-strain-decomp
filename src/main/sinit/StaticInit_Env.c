#include "types.h"
int Script_cEnvSettings_SkyOn();
int Script_cEnvSettings_SkyOff();
int cEnvSettings_SOBJ_init();
int cScriptBase_registerFunc_int_intPintPint_intP_charP_etc();
int cScriptBase_addClass();
extern char void_SOBJ_classId;
extern int cEnvSettings_SOBJ_classId;
extern int cEnvSettings_SOBJClassId;
extern int D_004EE870;
extern int D_004EE878;
void StaticInit_Env(void) {
    cEnvSettings_SOBJ_classId = cScriptBase_addClass("cEnvSettings", cEnvSettings_SOBJ_init, 0, 1);
    cEnvSettings_SOBJClassId = cEnvSettings_SOBJ_classId;
    D_004EE870 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(cEnvSettings_SOBJ_classId, Script_cEnvSettings_SkyOff, &void_SOBJ_classId, "SkyOff", 1, &cEnvSettings_SOBJ_classId);
    D_004EE878 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(cEnvSettings_SOBJ_classId, Script_cEnvSettings_SkyOn, &void_SOBJ_classId, "SkyOn", 1, &cEnvSettings_SOBJ_classId);
}
