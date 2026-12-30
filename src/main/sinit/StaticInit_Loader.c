#include "types.h"
int Script_LoadAnimation();
int cScriptBase_registerFunc_intPintPint_intP_charP_int_etc();
extern char void_SOBJ_classId;
extern char string_SOBJ_classId;
extern int D_004EF090;
void StaticInit_Loader(void) {
    D_004EF090 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_LoadAnimation, &void_SOBJ_classId, "LoadAnimation", 1, &string_SOBJ_classId);
}
