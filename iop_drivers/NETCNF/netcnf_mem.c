/* NETCNF, object file 10 of retail's link (0x9470-0x94f8, after the .text gap at 0x9464): system
 * memory with interrupts off. Hand-written source, being matched against the game's NETCNF.IRX;
 * see iop_drivers/NETWORK_STATUS.md. Toolchain and conventions: netcnf.c. Names are readings.
 * Functions without a NOT MATCHED line are byte-identical to retail in the linked check.
 */
#include "netcnf.h"

extern int CpuSuspendIntr(int *state);
extern int CpuResumeIntr(int state);
extern void *AllocSysMemory(int mode, int size, void *ptr);
extern int FreeSysMemory(void *ptr);

/* @0x09470 alloc_mem */
void *alloc_mem(int size)
{
    int state;
    void *p;

    CpuSuspendIntr(&state);
    p = AllocSysMemory(0, size, 0);
    CpuResumeIntr(state);
    return p;
}

/* @0x094b8 free_mem: NULL is ignored */
void free_mem(void *p)
{
    int state;

    if (p != 0) {
        CpuSuspendIntr(&state);
        FreeSysMemory(p);
        CpuResumeIntr(state);
    }
}
