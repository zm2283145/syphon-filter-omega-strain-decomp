#include "types.h"
int Script_SetPickupTextColor();
int cScriptBase_registerFunc_intPintPint_intP_charP_int_etc();
extern char void_SOBJ_classId;
extern char int_SOBJ_classId;
extern char float_SOBJ_classId;
extern int lTextColor;
extern int D_004F7E74;
extern int D_004F7E78;
extern int D_004F7E7C;
extern int D_004F7E88;
void StaticInit_pickup_menu(void) {
    lTextColor = 1050253722;
    D_004F7E74 = 1057803469;
    D_004F7E78 = 1061158912;
    D_004F7E7C = 1065353216;
    D_004F7E88 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_SetPickupTextColor, &void_SOBJ_classId, "SetPickupTextColor", 4, &int_SOBJ_classId, &int_SOBJ_classId, &int_SOBJ_classId, &float_SOBJ_classId);
}
