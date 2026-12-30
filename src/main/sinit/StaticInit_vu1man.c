#include "types.h"
extern char gVU1Man[];
extern int D_00538170;
extern void* memset(void*, int, unsigned int);
extern void cVU1Man_BuildPageTable(void*);
extern void cVU1Man_BuildAddressTable(void*);
void StaticInit_vu1man(void) {
    memset(gVU1Man, 0, 0x160);
    D_00538170 = -1;
    cVU1Man_BuildPageTable(gVU1Man);
    cVU1Man_BuildAddressTable(gVU1Man);
}