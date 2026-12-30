#include "types.h"
extern char D_0053BB60[];
extern char gSkeletonDataBank[];
extern char D_0053BB80[];
extern char gMaterialPropertiesTable[];
extern void std_list_deleter_voidPtr_ctor_void();
extern void __register_global_object();
extern void cSkeletonDataBank_dtor();
extern void cMaterialPropertiesTable_dtor();
extern void cMaterialPropertiesTable_ctor();
#pragma opt_common_subs off
void StaticInit_sfoglobals(void)
{
    std_list_deleter_voidPtr_ctor_void((int)gSkeletonDataBank);
    __register_global_object((int)gSkeletonDataBank, (int)cSkeletonDataBank_dtor, (int)D_0053BB60);
    cMaterialPropertiesTable_ctor((int)gMaterialPropertiesTable);
    __register_global_object((int)gMaterialPropertiesTable, (int)cMaterialPropertiesTable_dtor, (int)D_0053BB80);
}
