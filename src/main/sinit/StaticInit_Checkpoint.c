#include "types.h"
extern char* D_004F7930;
extern char* cNotifyCheckpointMsg_mName;
extern char* cRespawnMsg_mName;
extern char* cCheckpoint_mSubclassId;
extern int D_004F7968; extern int D_004F7988; extern int D_004F7990; extern int D_004F7998; extern int D_004F79A0; extern int cAddCheckpointMsg_SOBJClassId; extern int D_004F79B0; extern int cNotifyCheckpointMsg_SOBJClassId; extern int D_004F79C0; extern int cRespawnMsg_SOBJClassId; extern int D_004F79D0; extern int cCheckpoint_SOBJClassId;
extern char void_SOBJ_classId[]; extern char string_SOBJ_classId[]; extern char eFontType_SOBJ_classId[]; extern char D_004F7970[];
extern char Script_SetCheckpointFont[]; extern char Script_ReSpawn[]; extern char Script_SetCheckpoint[]; extern char Script_SetPlayersCheckpoint[];
extern char cAddCheckpointMsg_SOBJ_init[]; extern char cNotifyCheckpointMsg_SOBJ_init[]; extern char cRespawnMsg_SOBJ_init[]; extern char cCheckpoint_SOBJ_init[];
extern char cSubclassId_dtor[];
extern int cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(void* fn, void* name, void* desc, int n, ...);
extern void __register_global_object(void* obj, void* dtor, void* link);
extern int cPlayer_SOBJ_getClassId(void);
extern int cGOBJ_SOBJ_getClassId(void);
extern int cScriptBase_addClass(void* name, void* init, int a, int b);
extern int* cAddCheckpointMsg_SOBJ_getClassId(void);
extern int* cNotifyCheckpointMsg_SOBJ_getClassId(void);
extern int* cRespawnMsg_SOBJ_getClassId(void);
extern int* cCheckpoint_SOBJ_getClassId(void);
void StaticInit_Checkpoint(void)
{
    D_004F7930 = "MSGGAME_ADD_CHECKPOINT";
    cNotifyCheckpointMsg_mName = "MSGGAME_NOTIFY_CHECKPOINT";
    cRespawnMsg_mName = "MSGGAME_RESPAWN";
    D_004F7968 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_SetCheckpointFont, void_SOBJ_classId, "SetCheckpointFont", 1, eFontType_SOBJ_classId);
    cCheckpoint_mSubclassId = "CHKP";
    __register_global_object(&cCheckpoint_mSubclassId, cSubclassId_dtor, D_004F7970);
    D_004F7988 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_ReSpawn, void_SOBJ_classId, "ReSpawn", 1, cPlayer_SOBJ_getClassId());
    D_004F7990 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_SetCheckpoint, void_SOBJ_classId, "SetCheckpoint", 3, cPlayer_SOBJ_getClassId(), cGOBJ_SOBJ_getClassId(), string_SOBJ_classId);
    D_004F7998 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_SetPlayersCheckpoint, void_SOBJ_classId, "SetPlayersCheckpoint", 2, cGOBJ_SOBJ_getClassId(), string_SOBJ_classId);
    D_004F79A0 = cScriptBase_addClass("cAddCheckpointMsg", cAddCheckpointMsg_SOBJ_init, 1, 0);
    cAddCheckpointMsg_SOBJClassId = *cAddCheckpointMsg_SOBJ_getClassId();
    D_004F79B0 = cScriptBase_addClass("cNotifyCheckpointMsg", cNotifyCheckpointMsg_SOBJ_init, 1, 0);
    cNotifyCheckpointMsg_SOBJClassId = *cNotifyCheckpointMsg_SOBJ_getClassId();
    D_004F79C0 = cScriptBase_addClass("cRespawnMsg", cRespawnMsg_SOBJ_init, 1, 0);
    cRespawnMsg_SOBJClassId = *cRespawnMsg_SOBJ_getClassId();
    D_004F79D0 = cScriptBase_addClass("cCheckpoint", cCheckpoint_SOBJ_init, 0, 1);
    cCheckpoint_SOBJClassId = *cCheckpoint_SOBJ_getClassId();
}