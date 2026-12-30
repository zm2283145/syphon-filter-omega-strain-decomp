#include "types.h"
extern char LockVals[];
extern char LockSetting_ctor[];
extern char NVLockVals[];
extern char hud_util_lockAlpha[];
extern char float_SOBJ_classId[];
extern int D_004F8238;
extern char hud_util_NVlockAlpha[];
extern int D_004F8240;
extern char Script_SetLockColor[];
extern char void_SOBJ_classId[];
extern char int_SOBJ_classId[];
extern int D_004F8248;
extern char Script_SetNVLockColor[];
extern int D_004F8250;
extern int __construct_array();
extern int cScriptBase_registerGlobalVar();
extern int cScriptBase_registerFunc_intPintPint_intP_charP_int_etc();
void StaticInit_hud_util(void)
{
    __construct_array(LockVals, LockSetting_ctor, 0, 0x10, 0xa);
    __construct_array(NVLockVals, LockSetting_ctor, 0, 0x10, 0xa);
    D_004F8238 = cScriptBase_registerGlobalVar("lockAlpha", (int)hud_util_lockAlpha, float_SOBJ_classId);
    D_004F8240 = cScriptBase_registerGlobalVar("NVlockAlpha", (int)hud_util_NVlockAlpha, float_SOBJ_classId);
    D_004F8248 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_SetLockColor, void_SOBJ_classId, "SetLockColor", 5, int_SOBJ_classId, float_SOBJ_classId, int_SOBJ_classId, int_SOBJ_classId, int_SOBJ_classId);
    D_004F8250 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_SetNVLockColor, void_SOBJ_classId, "SetNVLockColor", 5, int_SOBJ_classId, float_SOBJ_classId, int_SOBJ_classId, int_SOBJ_classId, int_SOBJ_classId);
}
