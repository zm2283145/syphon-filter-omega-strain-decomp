#include "region.h"
typedef struct Cd27C410 { char pad[0x24]; void* serve; char pad2[0x14]; } Cd27C410;
extern Cd27C410 D_00504080;
extern int D_005040C0[];
extern int sce_create_callback_thread(int *p, int a1, int a2, int mode);
extern int sceNetcnfifInit(void);
extern int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
#if REGION_PAL
extern int sce_delete_callback_thread(int);
#else
extern int sce_delete_callback_thread(int, int);
#endif
extern int ChangeThreadPriority(int, int);
#if REGION_PAL
int sceNetcnfifCreateCallbackThread(int *p, int a1, int a2, int a3)
{
    int fd, r;
    if (!p) return -101;
    fd = sce_create_callback_thread(p, a1, a2, 1);
    if (fd < 0) return -1;
    sceNetcnfifInit();
    D_005040C0[2] = *p;
    r = sceSifCallRpc(&D_00504080, 0xB, 0, D_005040C0, 0x1000, D_005040C0, 0x1000, 0, 0);
    if (r < 0) {
        sce_delete_callback_thread(fd);
        return r;
    }
    ChangeThreadPriority(fd, a3);
    return fd;
}
#else
int sceNetcnfifCreateCallbackThread(int *p, int a1, int a2, int a3)
{
    int fd, r;
    register int saved_arg asm("$5");
    if (!p) return -101;
    fd = sce_create_callback_thread(p, a1, a2, 1);
    if (fd < 0) return -1;
    sceNetcnfifInit();
    D_005040C0[2] = *p;
    r = sceSifCallRpc(&D_00504080, 0xB, 0, D_005040C0, 0x1000, D_005040C0, 0x1000, 0, 0);
    saved_arg = a3;
    if (r < 0) {
        sce_delete_callback_thread(fd, saved_arg);
        return r;
    }
    ChangeThreadPriority(fd, saved_arg);
    return fd;
}
#endif
/* Keep the shared second call argument in a1 across the final branch. */
