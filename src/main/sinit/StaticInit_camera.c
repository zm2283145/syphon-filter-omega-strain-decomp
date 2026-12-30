#include "types.h"
extern char cCAMERA_GOBJ_smActiveCamera[];
extern char D_0058387C[];
void StaticInit_camera(void)
{
    *(int*)cCAMERA_GOBJ_smActiveCamera = 0;
    *(int*)D_0058387C = -2;
}
