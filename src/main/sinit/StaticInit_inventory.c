#include "types.h"
typedef struct Obj_4D8B40 { char pad[0xC]; unsigned char ready; } Obj_4D8B40;
extern char* D_00587FC0;
extern int D_00587FD0; extern int D_00588000;
extern char D_00587FC8[]; extern char D_00587FF0[]; extern char D_00587FD8[]; extern char void_SOBJ_classId[]; extern char string_SOBJ_classId[]; extern char D_004938A0[];
extern char cNetInventoryMsg_NetReceive[]; extern char cArray_tRecord_dtor[]; extern char Script_cInventory__RegisterItem[];
extern int cNetMsg_RegisterMsg(void* fn, void* a, void* b);
extern void std_vector_tRecord_ctor(void* p);
extern void std_vector_tRecord_reserve(void* p, int n);
extern int cArrayCapacity_Int(int* n);
extern void __register_global_object(void* obj, void* dtor, void* link);
extern int cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(void* fn, void* name, void* desc, int n, ...);
void StaticInit_inventory(void)
{
    D_00587FC0 = "cNetInventoryMsg";
    D_00587FD0 = cNetMsg_RegisterMsg(cNetInventoryMsg_NetReceive, D_00587FC8, "cNetInventoryMsg");
    {
        int n[1];
        Obj_4D8B40* o = (Obj_4D8B40*)D_00587FF0;
        n[0] = 0x10;
        std_vector_tRecord_ctor(o);
        std_vector_tRecord_reserve(o, cArrayCapacity_Int(n));
        o->ready = 0;
        __register_global_object(o, cArray_tRecord_dtor, D_00587FD8);
    }
    D_00588000 = cScriptBase_registerFunc_intPintPint_intP_charP_int_etc(Script_cInventory__RegisterItem, void_SOBJ_classId, "cInventory::RegisterItem", 2, D_004938A0, string_SOBJ_classId);
}