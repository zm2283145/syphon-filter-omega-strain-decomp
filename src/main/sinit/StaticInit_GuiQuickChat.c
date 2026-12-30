#include "types.h"
int Script_SetLocation();
int cGOBJ_SOBJ_getClassId();
int cScriptBase_registerFunc_intPintPint_intP_charP_int_etc();
int AbstractWidgetClassRep_AddClassRep();
extern char void_SOBJ_classId;
extern char string_SOBJ_classId;
extern char D_004DDEC0;
extern void* D_00506608;
extern void* D_00506610;
extern int D_00506618;
void StaticInit_GuiQuickChat(void) {
    D_00506610 = &D_004DDEC0;
    D_00506608 = "GuiQuickChat";
    AbstractWidgetClassRep_AddClassRep(&D_00506608);
    D_00506618 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_SetLocation, &void_SOBJ_classId, "SetLocation", 2, cGOBJ_SOBJ_getClassId(), &string_SOBJ_classId);
}
