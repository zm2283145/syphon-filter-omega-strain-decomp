#include "types.h"
extern char D_00489C10; extern char MaxNpcAmmoPct; extern char D_00489C20; extern char g_DoKnifeDmg;
extern char D_00489D00[];
extern char float_SOBJ_classId[]; extern char void_SOBJ_classId[]; extern char int_SOBJ_classId[]; extern char bool_SOBJ_classId[];
extern char Script_ReloadWeapons[]; extern char ScriptType_cOutOfAmmoMsg_Init[]; extern char Script_cOutOfAmmoMsg_Weapon[];
extern int D_004EA128; extern int D_004EA130; extern int D_004EA138; extern int D_004EA148; extern int D_004EA158; extern int D_004EA160; extern int D_004EA168;
extern int D_004EA170; extern int D_004EA178;
extern char* g_OutOfAmmoMsgClass;
extern char* cLosManager_cCollisionModelList_Game_mSystemName;
extern signed char D_004EA0C8;
extern int cScriptBase_registerGlobalVar();
extern int cScriptBase_registerFunc_intPintPint_intP_charP_int_etc();
extern int cScriptBase_registerFunc_int_intPintPint_intP_charP_etc();
extern int cScriptBase_addClass();
extern int cScriptBase_registerEnum();
extern int* cOutOfAmmoMsg_SOBJ_getClassId(void);

void StaticInit_weapon(void)
{
    D_004EA128 = cScriptBase_registerGlobalVar("dmgAdjust", (int)&D_00489C10, float_SOBJ_classId);
    D_004EA130 = cScriptBase_registerGlobalVar("MinNpcAmmoPct", (int)&MaxNpcAmmoPct, float_SOBJ_classId);
    D_004EA138 = cScriptBase_registerGlobalVar("MaxNpcAmmoPct", (int)&D_00489C20, float_SOBJ_classId);
    D_004EA148 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_ReloadWeapons, void_SOBJ_classId, "ReloadWeapons", 0);
    g_OutOfAmmoMsgClass = "Out Of Ammo";
    D_004EA158 = cScriptBase_addClass("cOutOfAmmoMsg", ScriptType_cOutOfAmmoMsg_Init, 1, 0);
    D_004EA160 = *cOutOfAmmoMsg_SOBJ_getClassId();
    D_004EA168 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(*cOutOfAmmoMsg_SOBJ_getClassId(), Script_cOutOfAmmoMsg_Weapon, int_SOBJ_classId, "Weapon", 1, cOutOfAmmoMsg_SOBJ_getClassId());
    D_004EA170 = cScriptBase_registerEnum("cWeapon::eWpnSlot", D_00489D00, 8);
    D_004EA178 = cScriptBase_registerGlobalVar("doKnifeDmg", (int)&g_DoKnifeDmg, bool_SOBJ_classId);
    if (!D_004EA0C8) {
        cLosManager_cCollisionModelList_Game_mSystemName = "LOS Manager";
        D_004EA0C8 = 1;
    }
}
