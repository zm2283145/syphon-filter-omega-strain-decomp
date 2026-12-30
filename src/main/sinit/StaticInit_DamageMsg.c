#include "types.h"
int cGOBJ_SOBJ_getClassId();
int cScriptBase_registerFunc_int_intPintPint_intP_charP_etc();
int cScriptBase_addClass();
int Script_cDamageMsg_Type();
int Script_cDamageMsg_Where();
int Script_cDamageMsg_Attacker();
int Script_cDamageMsg_Damage();
int cDamageMsg_SOBJ_init();
extern char int_SOBJ_classId;
extern void* nMSGLIB_cDamageMsg_m_Name;
extern int nMSGLIB_cDamageMsg_SOBJ_classId;
extern int nMSGLIB_cDamageMsg_SOBJClassId;
extern int D_00571710;
extern int D_00571718;
extern int D_00571720;
extern int D_00571728;
extern char WDB_eWpnDamageType_SOBJ_classId;
extern char WDB_eHitLocation_SOBJ_classId;
void StaticInit_DamageMsg(void) {
    nMSGLIB_cDamageMsg_m_Name = "MSGLIB_DAMAGE_REQUEST";
    nMSGLIB_cDamageMsg_SOBJ_classId = cScriptBase_addClass("cDamageMsg", cDamageMsg_SOBJ_init, 1, 0);
    nMSGLIB_cDamageMsg_SOBJClassId = nMSGLIB_cDamageMsg_SOBJ_classId;
    D_00571710 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(nMSGLIB_cDamageMsg_SOBJ_classId, Script_cDamageMsg_Damage, &int_SOBJ_classId, "Damage", 1, &nMSGLIB_cDamageMsg_SOBJ_classId);
    D_00571718 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(nMSGLIB_cDamageMsg_SOBJ_classId, Script_cDamageMsg_Attacker, cGOBJ_SOBJ_getClassId(), "Attacker", 1, &nMSGLIB_cDamageMsg_SOBJ_classId);
    D_00571720 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(nMSGLIB_cDamageMsg_SOBJ_classId, Script_cDamageMsg_Where, &WDB_eHitLocation_SOBJ_classId, "Where", 1, &nMSGLIB_cDamageMsg_SOBJ_classId);
    D_00571728 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(nMSGLIB_cDamageMsg_SOBJ_classId, Script_cDamageMsg_Type, &WDB_eWpnDamageType_SOBJ_classId, "Type", 1, &nMSGLIB_cDamageMsg_SOBJ_classId);
}
