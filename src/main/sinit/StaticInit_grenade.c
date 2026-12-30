#include "types.h"
typedef struct Obj_4D0190 { char pad[0xC]; unsigned char ready; } Obj_4D0190;
extern char D_004F8000[]; extern char D_004F7FF0[]; extern char D_004F8040[]; extern char D_004F8030[];
extern char float_SOBJ_classId[];
extern char BlindDuration; extern char BlindNVFactor;
extern char cArray_cVector_dtor[]; extern char cLList_cAreaEffectPtr_dtor[];
extern int D_004F8020; extern int D_004F8028;
extern signed char D_004EA0C8;
extern char* cLosManager_cCollisionModelList_Game_mSystemName;
extern void std_vector_cVector_ctor(void* p);
extern void std_vector_cVector_reserve(void* p, int n);
extern void std_vector_cAreaEffectPtr_ctor(void* p);
extern void PtrVec_Reserve_Thunk_25DB90(void* p, int n);
extern int cArrayCapacity_Int(int* n);
extern int cScriptBase_registerGlobalVar();
extern void __register_global_object(void* obj, void* dtor, void* link);
void StaticInit_grenade(void)
{
    {
        int n[1];
        Obj_4D0190* o = (Obj_4D0190*)D_004F8000;
        n[0] = 0x40;
        std_vector_cVector_ctor(o);
        std_vector_cVector_reserve(o, cArrayCapacity_Int(n));
        o->ready = 0;
        __register_global_object(o, cArray_cVector_dtor, D_004F7FF0);
    }
    D_004F8020 = cScriptBase_registerGlobalVar("BlindDuration", (int)&BlindDuration, float_SOBJ_classId);
    D_004F8028 = cScriptBase_registerGlobalVar("BlindNVFactor", (int)&BlindNVFactor, float_SOBJ_classId);
    {
        int n[1];
        Obj_4D0190* o = (Obj_4D0190*)D_004F8040;
        n[0] = 0x80;
        std_vector_cAreaEffectPtr_ctor(o);
        PtrVec_Reserve_Thunk_25DB90(o, cArrayCapacity_Int(n));
        o->ready = 0;
        __register_global_object(o, cLList_cAreaEffectPtr_dtor, D_004F8030);
    }
    if (!D_004EA0C8) {
        cLosManager_cCollisionModelList_Game_mSystemName = "LOS Manager";
        D_004EA0C8 = 1;
    }
}
