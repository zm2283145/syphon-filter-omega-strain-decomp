#include "types.h"
extern char nSfxLoader_effects[];
extern char tLoadRec_ctor[];
extern char Script_FogMyanmar[]; extern char Script_SmokeToronto3[]; extern char Script_RainTokyo[]; extern char Script_RainLorelei[];
extern char Script_SnowBelarus2[]; extern char Script_AtmosphericEffect[]; extern char Script_AtmosphericEffect_2[];
extern char Script_Wind[]; extern char Script_Shatter[]; extern char Script_SpawnParticle[]; extern char Script_SpawnLight[];
extern char void_SOBJ_classId[]; extern char int_SOBJ_classId[]; extern char float_SOBJ_classId[];
extern char D_004A6C38[]; extern char D_004A6C58[]; extern char D_004A6C68[]; extern char D_004A6C78[];
extern char D_0048AD90[];
extern int D_004F7B98; extern int D_004F7BA0; extern int D_004F7BA8; extern int D_004F7BB0; extern int D_004F7BB8; extern int D_004F7BC0; extern int D_004F7BC8;
extern int D_004F7BD0; extern int D_004F7BD8; extern int D_004F7BE0; extern int D_004F7BF8; extern int D_004F7C10; extern int D_004F7C18; extern int D_004F7C20;
extern char* cNetSpawnParticleMsg_m_Name;
extern char* cNetSpawnLightMsg_m_Name;
extern char D_004F7BF0[]; extern char D_004F7C08[];
extern char cNetSpawnParticleMsg_NetReceive[]; extern char cNetSpawnLightMsg_NetReceive[];
extern signed char D_004EA0C8;
extern char* cLosManager_cCollisionModelList_Game_mSystemName;
extern int __construct_array();
extern int cScriptBase_registerFunc_intPintPint_intP_charP_int_etc();
extern int cGOBJ_SOBJ_getClassId();
extern int cScriptBase_registerEnum();
extern int cNetMsg_RegisterMsg();
void StaticInit_SpecFxDefs(void)
{
    __construct_array(nSfxLoader_effects, tLoadRec_ctor, 0, 8, 0x29);
    D_004F7B98 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_FogMyanmar, void_SOBJ_classId, D_004A6C38, 0);
    D_004F7BA0 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_SmokeToronto3, void_SOBJ_classId, "SmokeToronto3", 0);
    D_004F7BA8 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_RainTokyo, void_SOBJ_classId, D_004A6C68, 0);
    D_004F7BB0 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_RainLorelei, void_SOBJ_classId, D_004A6C78, 0);
    D_004F7BB8 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_SnowBelarus2, void_SOBJ_classId, D_004A6C58, 0);
    D_004F7BC0 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_AtmosphericEffect, void_SOBJ_classId, "AtmosphericEffect", 5, &D_004F7BE0, float_SOBJ_classId, float_SOBJ_classId, float_SOBJ_classId, float_SOBJ_classId);
    D_004F7BC8 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_AtmosphericEffect_2, void_SOBJ_classId, "AtmosphericEffect", 6, &D_004F7BE0, float_SOBJ_classId, float_SOBJ_classId, float_SOBJ_classId, float_SOBJ_classId, int_SOBJ_classId);
    D_004F7BD0 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_Wind, void_SOBJ_classId, "Wind", 5, float_SOBJ_classId, float_SOBJ_classId, float_SOBJ_classId, float_SOBJ_classId, float_SOBJ_classId);
    D_004F7BD8 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_Shatter, void_SOBJ_classId, "Shatter", 2, cGOBJ_SOBJ_getClassId(), cGOBJ_SOBJ_getClassId());
    D_004F7BE0 = cScriptBase_registerEnum("eEffectName", D_0048AD90, 0xC);
    cNetSpawnParticleMsg_m_Name = "cNetSpawnParticleMsg";
    D_004F7BF8 = cNetMsg_RegisterMsg(cNetSpawnParticleMsg_NetReceive, D_004F7BF0, "cNetSpawnParticleMsg");
    cNetSpawnLightMsg_m_Name = "cNetSpawnLightMsg";
    D_004F7C10 = cNetMsg_RegisterMsg(cNetSpawnLightMsg_NetReceive, D_004F7C08, "cNetSpawnLightMsg");
    D_004F7C18 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_SpawnParticle, void_SOBJ_classId, "SpawnParticle", 2, &D_004F7BE0, cGOBJ_SOBJ_getClassId());
    D_004F7C20 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_SpawnLight, void_SOBJ_classId, "SpawnLight", 3, cGOBJ_SOBJ_getClassId(), float_SOBJ_classId, float_SOBJ_classId);
    if (!D_004EA0C8) {
        cLosManager_cCollisionModelList_Game_mSystemName = "LOS Manager";
        D_004EA0C8 = 1;
    }
}
