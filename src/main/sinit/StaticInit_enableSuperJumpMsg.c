#include "types.h"
int cNetMsg_RegisterMsg();
int Script_EnableSuperJump_2();
int Script_EnableSuperJump();
int cEnableSuperJumpMsg_NetReceive();
int cGOBJ_SOBJ_getClassId();
int cScriptBase_registerFunc_intPintPint_intP_charP_int_etc();
extern char bool_SOBJ_classId;
extern char void_SOBJ_classId;
extern void* cEnableSuperJumpMsg_m_Name;
extern char D_0052AF18;
extern int D_0052AF20;
extern int D_0052AF28;
extern int D_0052AF30;
void StaticInit_enableSuperJumpMsg(void) {
    cEnableSuperJumpMsg_m_Name = "cEnableSuperJumpMsg";
    D_0052AF20 = cNetMsg_RegisterMsg(cEnableSuperJumpMsg_NetReceive, &D_0052AF18, "cEnableSuperJumpMsg");
    D_0052AF28 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_EnableSuperJump, &void_SOBJ_classId, "EnableSuperJump", 1, cGOBJ_SOBJ_getClassId());
    D_0052AF30 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_EnableSuperJump_2, &void_SOBJ_classId, "EnableSuperJump", 2, cGOBJ_SOBJ_getClassId(), &bool_SOBJ_classId);
}
