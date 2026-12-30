#include "types.h"
extern char D_004EE770[];
extern char cTerrain_mSubclassId[];
extern void __register_global_object();
extern void cSubclassId_dtor();
void StaticInit_terrain(void)
{
    *(int*)cTerrain_mSubclassId = (int)"TERR";
    __register_global_object((int)cTerrain_mSubclassId, (int)cSubclassId_dtor, (int)D_004EE770);
}
