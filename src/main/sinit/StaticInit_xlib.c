#include "types.h"
int __register_global_object();
int Script_SetTexture();
int Script_DecTexture();
int Script_IncTexture();
int XLib_dtor();
int XLib_ctor();
int cScriptBase_registerFunc_intPintPint_intP_charP_int_etc();
extern char void_SOBJ_classId;
extern char int_SOBJ_classId;
extern char string_SOBJ_classId;
extern char D_005381E0;
extern char gXLib;
extern int D_00539310;
extern int D_00539318;
extern int D_00539320;
void StaticInit_xlib(void) {
    XLib_ctor(&gXLib);
    __register_global_object(&gXLib, XLib_dtor, &D_005381E0);
    D_00539310 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_IncTexture, &void_SOBJ_classId, "IncTexture", 1, &string_SOBJ_classId);
    D_00539318 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_DecTexture, &void_SOBJ_classId, "DecTexture", 1, &string_SOBJ_classId);
    D_00539320 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_SetTexture, &void_SOBJ_classId, "SetTexture", 2, &string_SOBJ_classId, &int_SOBJ_classId);
}
