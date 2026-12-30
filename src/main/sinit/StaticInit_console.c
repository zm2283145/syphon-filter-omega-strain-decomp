#include "types.h"
int cScriptBase_registerFunc_intPintPint_intP_charP_int_etc();
int cScriptBase_registerGlobalVar();
int Script_SetCursorChar();
extern char void_SOBJ_classId;
extern char int_SOBJ_classId;
extern char string_SOBJ_classId;
extern char D_00493960;
extern char D_00493968;
extern char D_00493978;
extern int D_004BDF10;
extern int D_004BDF14;
extern int D_004BDF18;
extern int D_004BDF1C;
extern int D_0055A258;
extern int D_0055A260;
extern int D_0055A268;
extern int D_0055A270;
void StaticInit_console(void) {
    D_004BDF10 = 1060320051;
    D_004BDF14 = 1045220557;
    D_004BDF18 = 1060320051;
    D_004BDF1C = 1056964608;
    D_0055A258 = cScriptBase_registerGlobalVar("cursorFlashRate", (int)&D_00493960, &int_SOBJ_classId);
    D_0055A260 = cScriptBase_registerGlobalVar("cursorFlashDiv", (int)&D_00493968, &int_SOBJ_classId);
    D_0055A268 = cScriptBase_registerGlobalVar("cursorOff", (int)&D_00493978, &int_SOBJ_classId);
    D_0055A270 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_SetCursorChar, &void_SOBJ_classId, "SetCursorChar", 1, &string_SOBJ_classId);
}
