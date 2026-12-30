#include "types.h"
extern char gVU0Man[];
extern void cVU0Man_ctor();
void StaticInit_vu0man(void)
{
    cVU0Man_ctor((int)gVU0Man);
}
