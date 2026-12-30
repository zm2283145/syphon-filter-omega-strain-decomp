#include "types.h"
typedef struct Obj_4C5D90 { char pad[0xC]; unsigned char ready; } Obj_4C5D90;
extern char cHotboxMan_mHotboxList[]; extern char D_004EE678[]; extern char D_004EE6A8[]; extern char g_RuntimeHotboxes[]; extern char D_004EE6C8[];
extern char* cHotbox_mSubclassId;
extern char* cHotboxMsg_mName;
extern char* cHotboxMan_name;
extern char D_0049C930[]; extern char D_0049C940[]; extern char D_0049C948[]; extern char D_0049C960[]; extern char D_0049C980[]; extern char D_0049C998[];
extern char D_0049C9A8[]; extern char D_0049C9B0[]; extern char D_0049C9B8[]; extern char D_0049C9C0[]; extern char D_0049C9D0[]; extern char D_0049C9E8[];
extern char D_0049C9F0[]; extern char D_0049C9F8[]; extern char D_0049CA00[]; extern char D_0049CA20[]; extern char D_0049CA38[];
extern char D_0048A110[];
extern char void_SOBJ_classId[]; extern char bool_SOBJ_classId[]; extern char D_004938A0[];
extern char cLList_cHotboxPtr_dtor[]; extern char cSubclassId_dtor[]; extern char cArray_cHotboxPtr_dtor[];
extern char Script_MakeGOBJInteractable[]; extern char Script_MakeNPCInteractable[];
extern char cHotboxMsg_SOBJ_init[]; extern char cHotbox_SOBJ_init[];
extern char Script_cHotboxMsg_Action[]; extern char Script_cHotboxMsg_Who[]; extern char Script_cHotboxMsg_WhoNPC[]; extern char Script_cHotboxMsg_WhoPlayer[];
extern char Script_cHotbox_Enable[]; extern char Script_cHotbox_Disable[]; extern char Script_cHotbox_SetInteractMessage[];
extern char Script_cHotbox_ClearInteractMessage[]; extern char Script_cHotbox_Occupied[];
extern int D_004EE6F0; extern int D_004EE6F8; extern int cHotboxMsg_SOBJ_classId; extern int cHotboxMsg_SOBJClassId; extern int D_004EE710; extern int D_004EE718; extern int D_004EE720; extern int D_004EE728;
extern int D_004EE730; extern int D_004EE738; extern int cHotbox_SOBJClassId; extern int D_004EE748; extern int D_004EE750; extern int D_004EE758; extern int D_004EE760; extern int D_004EE768;
extern void std_list_cHotboxPtr_ctor(void* p);
extern void std_vector_cHotboxPtr_ctor(void* p);
extern void PtrVec_Reserve_Thunk_173900(void* p, int n);
extern int cArrayCapacity_Int(int* n);
extern void __register_global_object(void* obj, void* dtor, void* link);
extern int cScriptBase_registerEnum();
extern int cScriptBase_addClass();
extern int cScriptBase_registerFunc_int_intPintPint_intP_charP_etc();
extern int cGOBJ_SOBJ_getClassId();
extern int cScriptBase_registerFunc_intPintPint_intP_charP_int_etc();
extern int cNPC_SOBJ_getClassId();
extern int cPlayer_SOBJ_getClassId();
void StaticInit_hotbox(void)
{
    std_list_cHotboxPtr_ctor(cHotboxMan_mHotboxList);
    __register_global_object(cHotboxMan_mHotboxList, cLList_cHotboxPtr_dtor, D_004EE678);
    cHotboxMsg_mName = D_0049C930;
    cHotbox_mSubclassId = D_0049C940;
    __register_global_object(&cHotbox_mSubclassId, cSubclassId_dtor, D_004EE6A8);
    {
        int n[1];
        Obj_4C5D90* o;
        cHotboxMan_name = D_0049C948;
        n[0] = 0x14;
        o = (Obj_4C5D90*)g_RuntimeHotboxes;
        std_vector_cHotboxPtr_ctor(o);
        PtrVec_Reserve_Thunk_173900(o, cArrayCapacity_Int(n));
        o->ready = 0;
        __register_global_object(o, cArray_cHotboxPtr_dtor, D_004EE6C8);
    }
    D_004EE6F0 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_MakeGOBJInteractable, &D_004EE738, D_0049C960, 1, cGOBJ_SOBJ_getClassId());
    D_004EE6F8 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_MakeNPCInteractable, &D_004EE738, D_0049C980, 1, cNPC_SOBJ_getClassId());
    cHotboxMsg_SOBJ_classId = cScriptBase_addClass(D_0049C998, cHotboxMsg_SOBJ_init, 1, 0);
    cHotboxMsg_SOBJClassId = cHotboxMsg_SOBJ_classId;
    D_004EE710 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(cHotboxMsg_SOBJ_classId, Script_cHotboxMsg_Action, &D_004EE730, D_0049C9A8, 1, &cHotboxMsg_SOBJ_classId);
    D_004EE718 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(cHotboxMsg_SOBJ_classId, Script_cHotboxMsg_Who, cGOBJ_SOBJ_getClassId(), D_0049C9B0, 1, &cHotboxMsg_SOBJ_classId);
    D_004EE720 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(cHotboxMsg_SOBJ_classId, Script_cHotboxMsg_WhoNPC, cNPC_SOBJ_getClassId(), D_0049C9B8, 1, &cHotboxMsg_SOBJ_classId);
    D_004EE728 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(cHotboxMsg_SOBJ_classId, Script_cHotboxMsg_WhoPlayer, cPlayer_SOBJ_getClassId(), D_0049C9C0, 1, &cHotboxMsg_SOBJ_classId);
    D_004EE730 = cScriptBase_registerEnum(D_0049C9D0, D_0048A110, 3);
    D_004EE738 = cScriptBase_addClass(D_0049C9E8, cHotbox_SOBJ_init, 0, 1);
    cHotbox_SOBJClassId = D_004EE738;
    D_004EE748 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(D_004EE738, Script_cHotbox_Enable, void_SOBJ_classId, D_0049C9F0, 1, &D_004EE738);
    D_004EE750 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(D_004EE738, Script_cHotbox_Disable, void_SOBJ_classId, D_0049C9F8, 1, &D_004EE738);
    D_004EE758 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(D_004EE738, Script_cHotbox_SetInteractMessage, void_SOBJ_classId, D_0049CA00, 2, &D_004EE738, D_004938A0);
    D_004EE760 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(D_004EE738, Script_cHotbox_ClearInteractMessage, void_SOBJ_classId, D_0049CA20, 1, &D_004EE738);
    D_004EE768 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(D_004EE738, Script_cHotbox_Occupied, bool_SOBJ_classId, D_0049CA38, 1, &D_004EE738);
}
