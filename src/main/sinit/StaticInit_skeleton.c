#include "types.h"
extern char D_00542998[];
extern char cSkeletonDataBank_DATA_NOT_FOUND[];
extern void __register_global_object();
extern void cSkeletonData_dtor();
void StaticInit_skeleton(void)
{
    *(int*)cSkeletonDataBank_DATA_NOT_FOUND = 0;
    __register_global_object((int)cSkeletonDataBank_DATA_NOT_FOUND, (int)cSkeletonData_dtor, (int)D_00542998);
}
