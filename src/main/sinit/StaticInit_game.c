#include "types.h"
typedef struct Str_4C3700 { int a, b, c; } Str_4C3700;
typedef struct Obj_4C3700 { char pad[0xC]; void* c; void* d; void* e; } Obj_4C3700;
extern char D_004EA030[]; extern char D_004EA020[];
extern char DarknessDecreaser; extern char NpcDarknessDecreaser; extern char D_00489BC0;
extern char int_SOBJ_classId[]; extern char void_SOBJ_classId[]; extern char bool_SOBJ_classId[]; extern char float_SOBJ_classId[]; extern char D_004938A0[];
extern char confunc_RELOADSYS[]; extern char cConsCommand_dtor[]; extern char cNetAgentUpdateMsg_NetReceive[];
extern char Script_SetScrollDelay[]; extern char Script_RequestLevelEnd[]; extern char Script_AddTremor[];
extern char Script_StartGlobalTimer[]; extern char Script_StartGlobalTimer_2[]; extern char Script_IsMultiplayer[];
extern char Script_ResetStats[]; extern char Script_ResetLevel[];
extern int D_004EA008; extern int D_004EA010; extern int D_004EA018; extern int D_004EA058; extern int D_004EA060; extern int D_004EA068;
extern int D_004EA070; extern int D_004EA078; extern int D_004EA080; extern int D_004EA088; extern int D_004EA090; extern int D_004EA0A8;
extern char* D_004EA098;
extern char* cLosManager_cCollisionModelList_Game_mSystemName;
extern char D_004EA0A0[];
extern signed char D_004EA0C8;
extern int cScriptBase_registerGlobalVar();
extern int cScriptBase_registerFunc_intPintPint_intP_charP_int_etc();
extern int cGOBJ_SOBJ_getClassId();
extern int cNetMsg_RegisterMsg();
extern void std_basic_string_char_char_traits_char_ctor_charP(Str_4C3700* s, const char* c);
extern void std_basic_string_char_char_traits_char_ctor_basicstringR(void* o, Str_4C3700* s);
extern void* cKeyedAutoRegisterObject_cString_cConsCommand_GetNonConstRegistry(void);
extern void cKeyedRegistry_cString_cConsCommand_Register(void* a, void* b, void* c);
extern void* String_Dtor(void* s, short f);
extern void __register_global_object(void* obj, void* dtor, void* link);

void StaticInit_game(void)
{
    D_004EA008 = cScriptBase_registerGlobalVar("DarknessDecreaser", (int)&DarknessDecreaser, int_SOBJ_classId);
    D_004EA010 = cScriptBase_registerGlobalVar("NpcDarknessDecreaser", (int)&NpcDarknessDecreaser, int_SOBJ_classId);
    D_004EA018 = cScriptBase_registerGlobalVar("SendStatsTime", (int)&D_00489BC0, int_SOBJ_classId);
    {
        Str_4C3700 tmp;
        Obj_4C3700* o = (Obj_4C3700*)D_004EA030;
        std_basic_string_char_char_traits_char_ctor_charP(&tmp, "RELOADSYS");
        std_basic_string_char_char_traits_char_ctor_basicstringR(o, &tmp);
        cKeyedRegistry_cString_cConsCommand_Register(cKeyedAutoRegisterObject_cString_cConsCommand_GetNonConstRegistry(), D_004EA030, D_004EA030);
        String_Dtor(&tmp, 0);
        o->c = "RELOADSYS";
        o->d = "The system you want to reload as a parameter.";
        o->e = confunc_RELOADSYS;
        __register_global_object(o, cConsCommand_dtor, D_004EA020);
    }
    D_004EA058 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_SetScrollDelay, void_SOBJ_classId, "SetScrollDelay", 1, float_SOBJ_classId);
    D_004EA060 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_RequestLevelEnd, void_SOBJ_classId, "RequestLevelEnd", 0);
    D_004EA068 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_AddTremor, void_SOBJ_classId, "AddTremor", 4, cGOBJ_SOBJ_getClassId(), float_SOBJ_classId, float_SOBJ_classId, float_SOBJ_classId);
    D_004EA070 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_StartGlobalTimer, void_SOBJ_classId, "StartGlobalTimer", 1, float_SOBJ_classId);
    D_004EA078 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_StartGlobalTimer_2, void_SOBJ_classId, "StartGlobalTimer", 2, float_SOBJ_classId, D_004938A0);
    D_004EA080 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_IsMultiplayer, bool_SOBJ_classId, "IsMultiplayer", 0);
    D_004EA088 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_ResetStats, void_SOBJ_classId, "ResetStats", 0);
    D_004EA090 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_ResetLevel, void_SOBJ_classId, "ResetLevel", 0);
    D_004EA098 = "cNetAgentUpdateMsg";
    D_004EA0A8 = cNetMsg_RegisterMsg(cNetAgentUpdateMsg_NetReceive, D_004EA0A0, "cNetAgentUpdateMsg");
    if (!D_004EA0C8) {
        cLosManager_cCollisionModelList_Game_mSystemName = "LOS Manager";
        D_004EA0C8 = 1;
    }
}

