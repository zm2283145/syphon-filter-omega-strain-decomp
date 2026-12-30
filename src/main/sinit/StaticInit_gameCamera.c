#include "types.h"
extern int D_0049CE18;
extern int cGameCamera_SOBJ_classId; extern int D_004EE910; extern int D_004EE918; extern int D_004EE920; extern int D_004EE928;
extern char* cHumanSeenMsg_m_Name;
extern char D_004EE938;
extern int D_004EE940; extern int cHumanSeenMsg_SOBJ_classId; extern int D_004EE950; extern int D_004EE958;
extern char void_SOBJ_classId;
extern signed char D_004EA0C8;
extern char* cLosManager_cCollisionModelList_Game_mSystemName;
extern int cScriptBase_addClass(char*, void*, int, int);
extern int cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(int, void*, void*, char*, int, int*);
extern int cNetMsg_RegisterMsg(void*, void*, char*);
extern void* cGOBJ_SOBJ_getClassId(void);
extern void cGameCamera_SOBJ_init();
extern void cHumanSeenMsg_NetReceive();
extern void cHumanSeenMsg_SOBJ_init();
extern void Script_cGameCamera_PushCurrent();
extern void Script_cGameCamera_PopCurrent();
extern void Script_cGameCamera_RemoveCamera();
extern void Script_cHumanSeenMsg_Who();
void StaticInit_gameCamera(void) {
    char* s;
    D_0049CE18 = 0x3F2B851F;
    cGameCamera_SOBJ_classId = cScriptBase_addClass("cGameCamera", cGameCamera_SOBJ_init, 0, 1);
    D_004EE910 = cGameCamera_SOBJ_classId;
    D_004EE918 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(cGameCamera_SOBJ_classId, Script_cGameCamera_PushCurrent, &void_SOBJ_classId, "PushCurrent", 1, &cGameCamera_SOBJ_classId);
    D_004EE920 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(cGameCamera_SOBJ_classId, Script_cGameCamera_PopCurrent, &void_SOBJ_classId, "PopCurrent", 1, &cGameCamera_SOBJ_classId);
    D_004EE928 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(cGameCamera_SOBJ_classId, Script_cGameCamera_RemoveCamera, &void_SOBJ_classId, "RemoveCamera", 1, &cGameCamera_SOBJ_classId);
    s = "cHumanSeenMsg";
    cHumanSeenMsg_m_Name = s;
    D_004EE940 = cNetMsg_RegisterMsg(cHumanSeenMsg_NetReceive, &D_004EE938, s);
    cHumanSeenMsg_SOBJ_classId = cScriptBase_addClass("cHumanSeenMsg", cHumanSeenMsg_SOBJ_init, 1, 0);
    D_004EE950 = cHumanSeenMsg_SOBJ_classId;
    D_004EE958 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(cHumanSeenMsg_SOBJ_classId, Script_cHumanSeenMsg_Who, cGOBJ_SOBJ_getClassId(), "Who", 1, &cHumanSeenMsg_SOBJ_classId);
    if (!D_004EA0C8) {
        cLosManager_cCollisionModelList_Game_mSystemName = "LOS Manager";
        D_004EA0C8 = 1;
    }
}
