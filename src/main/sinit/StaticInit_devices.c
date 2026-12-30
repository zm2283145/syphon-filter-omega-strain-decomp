#include "region.h"
#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int __register_global_object(int *, char *, char *);        
int cUSBKeybd_ctor(char *);                               
extern char D_0055A340;
extern char D_0055A6C0;
extern char nDevices_mKeyboard;
extern char D_0055A820;
extern int nDevices_mMemCard;
extern signed char D_0055A834;
extern int g_CardWaitPollFn;
extern signed char D_0055A83C;
extern char cMemCard_dtor;

void StaticInit_devices(void) {
    char *var_v1;

    var_v1 = &D_0055A340;
    do {
        F_(var_v1, REGION_KSEL(REGION_SEL(0x12C, 0x130), 0x130), int) = 0;
        F_(var_v1, REGION_KSEL(REGION_SEL(0x130, 0x134), 0x134), int) = 0;
        F_(var_v1, REGION_KSEL(REGION_SEL(0x134, 0x138), 0x138), int) = 0;
        F_(var_v1, REGION_KSEL(REGION_SEL(0x138, 0x13c), 0x13c), int) = 0;
        F_(var_v1, REGION_KSEL(REGION_SEL(0x13C, 0x140), 0x140), int) = 0;
        F_(var_v1, REGION_KSEL(REGION_SEL(0x140, 0x144), 0x144), int) = 0;
        F_(var_v1, REGION_KSEL(REGION_SEL(0x144, 0x148), 0x148), int) = 0;
        F_(var_v1, REGION_KSEL(REGION_SEL(0x148, 0x14c), 0x14c), int) = 0;
        var_v1 += 0x1C0;
    } while (var_v1 != &D_0055A6C0);
    cUSBKeybd_ctor(&nDevices_mKeyboard);
    D_0055A834 = 0;
    D_0055A83C = 0;
    nDevices_mMemCard = 0;
    g_CardWaitPollFn = 0;
    __register_global_object(&nDevices_mMemCard, &cMemCard_dtor, &D_0055A820);
}
