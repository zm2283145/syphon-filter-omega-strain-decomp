#include "types.h"
extern char Script_SetInfoBarFont[];
extern char void_SOBJ_classId[];
extern char eFontType_SOBJ_classId[];
extern int D_004F7D48;
extern char D_0048AE48[];
extern char int_SOBJ_classId[];
extern int D_004F7D50;
extern char Script_SetInterfaceTextColor[];
extern char float_SOBJ_classId[];
extern int D_004F7D80;
extern char Script_SetNVInterfaceTextColor[];
extern int D_004F7D88;
extern int D_004F7DB8;
extern char* D_004F7DC0;
extern char cNetTimerMsg_NetReceive[];
extern char D_004F7DC8[];
extern int D_004F7DD0;
extern int cScriptBase_registerFunc_intPintPint_intP_charP_int_etc();
extern int cScriptBase_registerGlobalVar();
extern int cNetMsg_RegisterMsg();
void StaticInit_hud(void)
{
    D_004F7D48 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_SetInfoBarFont, void_SOBJ_classId, "SetInfoBarFont", 1, eFontType_SOBJ_classId);
    D_004F7D50 = cScriptBase_registerGlobalVar("NightVisionMaskFrames", (int)D_0048AE48, int_SOBJ_classId);
    D_004F7D80 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_SetInterfaceTextColor, void_SOBJ_classId, "SetInterfaceTextColor", 4, int_SOBJ_classId, int_SOBJ_classId, int_SOBJ_classId, float_SOBJ_classId);
    D_004F7D88 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_SetNVInterfaceTextColor, void_SOBJ_classId, "SetNVInterfaceTextColor", 4, int_SOBJ_classId, int_SOBJ_classId, int_SOBJ_classId, float_SOBJ_classId);
    D_004F7DB8 = -1;
    D_004F7DC0 = "cNetTimerMsg";
    D_004F7DD0 = cNetMsg_RegisterMsg(cNetTimerMsg_NetReceive, D_004F7DC8, "cNetTimerMsg");
}
