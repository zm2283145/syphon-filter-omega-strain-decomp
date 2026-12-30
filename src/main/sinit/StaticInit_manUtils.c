#include "types.h"
extern char monster[]; extern char D_0055DD90[]; extern char defaultBones[];
extern char Monster_dtor[]; extern char cVector_ctor_void[];
extern float emptyBox[4];
extern float D_005716D0[4];
extern void Monster_ctor(void* p);
extern void __construct_array(void* arr, void* ctor, void* dtor, int size, int n);
extern void __register_global_object(void* obj, void* dtor, void* link);
void StaticInit_manUtils(void)
{
    Monster_ctor(monster);
    __register_global_object(monster, Monster_dtor, D_0055DD90);
    __construct_array(defaultBones, cVector_ctor_void, 0, 0x10, 0x15);
    emptyBox[0] = 3.4028235e38f;
    emptyBox[1] = 3.4028235e38f;
    emptyBox[2] = 3.4028235e38f;
    emptyBox[3] = 1.0f;
    D_005716D0[0] = -3.4028235e38f;
    D_005716D0[1] = -3.4028235e38f;
    D_005716D0[2] = -3.4028235e38f;
    D_005716D0[3] = 1.0f;
}

