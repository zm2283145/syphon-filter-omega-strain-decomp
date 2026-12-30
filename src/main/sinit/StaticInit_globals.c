#include "types.h"
extern char D_004FFB38[];
extern char gGameSystem[];
extern void __register_global_object();
extern void cGameSystem_dtor();
extern void World_Construct();
#pragma opt_common_subs off
void StaticInit_globals(void)
{
    World_Construct((int)gGameSystem);
    __register_global_object((int)gGameSystem, (int)cGameSystem_dtor, (int)D_004FFB38);
}
