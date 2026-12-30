#include "types.h"
int cNetMsg_RegisterMsg();
int cGOBJ_SOBJ_getClassId();
int cScriptBase_registerFunc_intPintPint_intP_charP_int_etc();
int Script_ActivateBodyToss_2();
int Script_ActivateBodyToss();
int cActivateBodyTossMsg_NetReceive();
extern char bool_SOBJ_classId;
extern char void_SOBJ_classId;
extern void* D_00588038;
extern char D_00588040;
extern int D_00588048;
extern int D_00588050;
extern int D_00588058;
void StaticInit_RegisterActivateBodyToss(void) {
    D_00588038 = "cActivateBodyTossMsg";
    D_00588048 = cNetMsg_RegisterMsg(cActivateBodyTossMsg_NetReceive, &D_00588040, "cActivateBodyTossMsg");
    D_00588050 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_ActivateBodyToss, &void_SOBJ_classId, "ActivateBodyToss", 1, cGOBJ_SOBJ_getClassId());
    D_00588058 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_ActivateBodyToss_2, &void_SOBJ_classId, "ActivateBodyToss", 2, cGOBJ_SOBJ_getClassId(), &bool_SOBJ_classId);
}
