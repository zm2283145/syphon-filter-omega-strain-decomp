#include "region.h"
typedef struct SC828 { int f0; int f4; int pad[7]; int f24; } SC828;
extern SC828 D_0051ECC0;
extern void* memset(void* s, int c, unsigned int n);
void initialize_mc2_socket(void)
{
    SC828* s = &D_0051ECC0;
    memset(s, 0, 0x28);
#if REGION_PAL
    s->f4 = -1;
    s->f24 = 0;
#else
    s->f24 = 0;
    s->f4 = -1;
#endif
}
