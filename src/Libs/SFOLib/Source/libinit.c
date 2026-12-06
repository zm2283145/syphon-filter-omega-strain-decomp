/*
 * Libs/SFOLib/Source/libinit: 16 files, 003A6120-003A6450
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_003A6120 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "vtable_chain_dtor.h"
#pragma pop

#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
DEFINE_VTABLE_CHAIN_DTOR2(cSplineDefinition_dtor, D_004DFB70, D_004DFAA0)
static inline void merge_flush_func_003A6120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6120 */

/* merge_units: begin func_003A6180 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable chain, optionally delete. */
DEFINE_VTABLE_CHAIN_DTOR2(cSprayDefinition_dtor, D_004DFB90, D_004DFAA0)
static inline void merge_flush_func_003A6180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6180 */

/* merge_units: begin func_003A61E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_list_cParticleDefinitionPtr_dtor, std_vector_deleter_cArray_int_dtor)
static inline void merge_flush_func_003A61E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A61E0 */

/* merge_units: begin func_003A6240 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: destroy the member at +4, then delete. */
extern "C" void operator_delete(void* allocation);
extern "C" void* std_list_cParticleDefinitionPtr_dtor(void* self, short deleteFlag);

typedef struct Obj_3A6240 { int pad0; int member; } Obj_3A6240;

/* Deleting destructor for cParticleSystem: destroys its definition list, optionally frees. */
extern "C" Obj_3A6240* cParticleSystem_dtor(Obj_3A6240* self, short deleteFlag)
{
    if (self) {
        void* m = &self->member;
        if (m)
            std_list_cParticleDefinitionPtr_dtor(m, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003A6240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6240 */

/* merge_units: begin func_003A62A0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "obj_list_dtor.h"

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cSkeletonDataBankEntryPtr_dtor)
static inline void merge_flush_func_003A62A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A62A0 */

/* merge_units: begin func_003A6320 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: own cleanup, then the base destructor. */

extern "C" void cSkeletonDataBank_Clear(void* self);
extern "C" void* std_list_cSkeletonDataBankEntryPtr_dtor(void* self, short deleteFlag);


/* Deleting destructor for cSkeletonDataBank: clears it and destroys its entry list, optionally frees. */
extern "C" void* cSkeletonDataBank_dtor(void* self, short deleteFlag)
{
    if (self) {
        cSkeletonDataBank_Clear(self);
        if (self)
            std_list_cSkeletonDataBankEntryPtr_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003A6320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6320 */

/* merge_units: begin func_003A6390 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int CreateSema(char *);
int CreateThread(char *);
int StartThread(int, int);
int GetThreadId();
int sceSifSearchModuleByName(char *);
int sceCdPOffCallback(char *, int);
extern int D_004934C8;
extern int D_004934D0;
extern int D_004934D8;
extern char D_0053BBC0;
extern void SFOPowerOffHandler(void);
extern void SFOPowerOffThread(void);

/* Sets up the power-off thread and CD power-off callback. */
void SFOPreparePowerOff(void) {
    struct { int f10; int f14; int f18[3]; int f24[3]; int f30; char * f34; char * f38; int f3C; int f40; int f44[7]; } sl;

    if (sceSifSearchModuleByName("dev9") >= 0) {
        sl.f14 = 1;
        sl.f18[0] = 0;
        sl.f24[0] = 0;
        D_004934D8 = CreateSema(&sl.f10);
        D_004934C8 = GetThreadId();
        sl.f40 = 0;
        sl.f3C = 0x2000;
        sl.f34 = (char*)&SFOPowerOffThread;
        sl.f38 = &D_0053BBC0;
        sl.f44[0] = 1;
        D_004934D0 = CreateThread(&sl.f30);
        StartThread(D_004934D0, D_004934D8);
        sceCdPOffCallback((char*)&SFOPowerOffHandler, D_004934D8);
    }
}
static inline void merge_flush_func_003A6390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6390 */

/* merge_units: begin SFOPowerOffHandler */
#pragma push /* merge_units */
extern void iSignalSema(void);

/* CD power-off callback: wakes the power-off thread. */
void SFOPowerOffHandler(void) {
    iSignalSema();
}
static inline void merge_flush_func_003A6450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end SFOPowerOffHandler */

/* merge_units: begin func_003A6460 */
#pragma push /* merge_units */
/* Fatal path: reset the IOP, wait until it is back, then hang. */

extern void WaitSema(void);
extern void SuspendThread_2(int a);
extern int sceDevctl(const char* path, int mode, int a2, int a3, int t0, int t1);
extern int sceCdPowerOff(int* status);

/* Power-off thread: waits for the signal, shuts down the network device and powers off the console. */
void SFOPowerOffThread(void)
{
    int status;
    WaitSema();
    SuspendThread_2(D_004934C8);
    while (sceDevctl("dev9x:", 0x4402, 0, 0, 0, 0) < 0)
        ;
    do {
        while (!sceCdPowerOff(&status))
            ;
    } while (status != 0);
    for (;;)
        ;
}
static inline void merge_flush_func_003A6460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6460 */

/* merge_units: begin func_003A64F0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void LibInit_LoadIrxModule(void* a, int b, void* c, int d);
#endif /* merge_units */
int LibInit_LoadIrxModule(const char* path, int argc, const char* argv, int flag); /* merge_units */
#define LibInit_LoadIrxModule(a0, a1, a2, a3) ((void)LibInit_LoadIrxModule((const char *)(a0), (a1), (const char *)(a2), (a3))) /* merge_units */


extern void sceMc2Init(int a);
extern void sceMc2ChangeThreadPriority(int a);
/* Startup sequence. */
void Iop_LoadMcUsbModules(void)
{
#if !REGION_KOR
    LibInit_LoadIrxModule("MC2_S1.IRX", 0, 0, 1);
    sceMc2Init(0);
#endif
    sceMc2ChangeThreadPriority(1);
    LibInit_LoadIrxModule("USBD.IRX", 0, 0, 1);
    LibInit_LoadIrxModule("USBKB.IRX", 0x10, "keybd=1\0debug=0", 1);
}
#undef LibInit_LoadIrxModule /* merge_units */
static inline void merge_flush_func_003A64F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A64F0 */

/* merge_units: begin func_003A6560 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void LibInit_LoadIrxModule(void* obj, int a, void* b, int c);
#endif /* merge_units */
#define LibInit_LoadIrxModule(a0, a1, a2, a3) ((void)LibInit_LoadIrxModule((const char *)(a0), (a1), (const char *)(a2), (a3))) /* merge_units */


extern void sceDbcInit(void);
extern void snd_StartSoundSystemEx(int flag);
extern const unsigned int D_004BC700[];
#if REGION_KOR
extern void sceMc2Init(int a);
#endif

/* Initializes four subsystems in order, then calls snd_StartSoundSystemEx(1). */
void Iop_LoadPadSoundModules(void) {
    LibInit_LoadIrxModule("DS2U_S1.IRX", 0, 0, 1);
    sceDbcInit();
    LibInit_LoadIrxModule("LIBSD.IRX", 0, 0, 1);
    LibInit_LoadIrxModule("SDRDRV.IRX", 0, 0, 1);
    LibInit_LoadIrxModule("989NOMID.IRX", 0x23, ((char*)D_004BC700), 1);
#if REGION_KOR
    LibInit_LoadIrxModule("MC2_S1.IRX", 0, 0, 1);
    sceMc2Init(0);
#endif
    snd_StartSoundSystemEx(1);
}
const unsigned int D_004BC700[10] = { 0x65727473, 0x705F6D61, 0x726F6972, 0x3D797469, 0x72003931, 0x705F6370, 0x726F6972, 0x3D797469, 0x3731, 0x0 };
#undef LibInit_LoadIrxModule /* merge_units */
static inline void merge_flush_func_003A6560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6560 */

/* merge_units: begin func_003A65F0 */
#pragma push /* merge_units */
/*
 * Startup helpers: memory init (mem.cc), library modules, DMA manager setup
 * (dmaman.cc) and overlay loading.
 */

#include "loose03_types.h"

extern char D_00537F80[];       /* DMA manager instance */
extern unsigned char D_0053BBB0;
#if 0 /* merge_units */
extern int LibInitModules(int);
#endif /* merge_units */
void LibInitModules(); /* merge_units */


extern int SFO_RequestOverlay(int);
extern int cMemMan_Init_void(void);
extern int cDmaMan_Init(void* mgr, int a1, int a2, int a3);

/* Initialises the memory manager, IOP modules and DMA manager, then requests overlay 1. */
int SFOLibInit(int a0) {
    cMemMan_Init_void();
    LibInitModules(a0);
    cDmaMan_Init(D_00537F80, 13312, 1075200, 204800);
    return SFO_RequestOverlay(1);
}

/* Set the byte flag D_0053BBB0 and return its previous value. */
int SFOLibInit_RequestCancel(int value) {
    unsigned char old;

    old = D_0053BBB0;
    D_0053BBB0 = value;
    return old;
}

/* Requests the given overlay. */
int SFOLibInit_RequestOverlay(int overlay) {
    return SFO_RequestOverlay(overlay);
}
static inline void merge_flush_func_003A65F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A65F0 */

/* merge_units: begin func_003A6680 */
#pragma push /* merge_units */
/* Load or unload the IRX modules of the sound/pad subsystems. */
extern int LibInit_LoadIrxModule(const char* path, int argc, const char* argv, int flag);
#if REGION_PAL
/* PAL links a newer ezNetCnf at different addresses. */
#define ezNetCnfInit func_pal_00362B48
#define ezNetCnfExit func_pal_00362C68
#endif
extern void ezNetCnfInit(void);
extern void ezNetCtlInit(void);
extern void ezNetCnfExit(void);
#if REGION_PAL || REGION_KOR
extern void ezNetCtlExit(int);
#define ezNetCtlExit() ezNetCtlExit(0)
#else
extern void ezNetCtlExit(void);
#endif

/* Loads or unloads the network configuration modules. */
int SFOLibInit_RequestEzNetConfig(int load)
{
    if (load) {
        LibInit_LoadIrxModule("EZNETCNF.IRX", 0, 0, 1);
        ezNetCnfInit();
        LibInit_LoadIrxModule("EZNETCTL.IRX", 0, 0, 1);
        ezNetCtlInit();
    } else {
        ezNetCnfExit();
        ezNetCtlExit();
    }
    return 1;
}
static inline void merge_flush_func_003A6680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6680 */

/* merge_units: begin func_003A6700 */
#pragma push /* merge_units */
/* Network IRX request; always succeeds. */
int SFOLibInit_RequestNetworkIRX(void) {
    return 1;
}
static inline void merge_flush_func_003A6700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6700 */

/* merge_units: begin func_003A6710 */
#pragma push /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int LibInit_LoadIrxModule(const char*, int, const char*, int);
#endif /* merge_units */
#define LibInit_LoadIrxModule(a0, a1, a2, a3) (LibInit_LoadIrxModule((const char *)(a0), (a1), (const char *)(a2), (a3))) /* merge_units */

int sceNetcnfifInit();
int sceNetcnfifCreateMc2Thread(int);
void SFOPreparePowerOff(void);
extern signed char D_004934A0;
extern unsigned char D_004934A8;
extern unsigned char D_004934B0;
extern unsigned char D_004934B8;
extern unsigned char D_004934C0;
extern char D_004BC670;
extern int D_0053BBA0;
extern int D_0053BBA8;

/* Loads the network IRX modules (once), then the network device, SMAP and lobby modules. */
int Iop_LoadNetModules(int arg0) {
    if (D_004934A8 != 0) {
        if (D_004934B0 != 0) {
            LibInit_LoadIrxModule("INET.IRX", 0xA, "mem=100KB", 1);
            D_0053BBA0 = LibInit_LoadIrxModule("NETCNF.IRX", 0x58, "icon=cdrom0:\\GAMEDATA\\NETWORK\\SYS_NET.ICO;1\0iconsys=cdrom0:\\GAMEDATA\\NETWORK\\ICON.SYS;1", 1);
#if REGION_PAL || REGION_KOR
            if (D_0053BBA0 < 0) {
                return 0;
            }
#endif
            D_0053BBA8 = LibInit_LoadIrxModule("NETCNFIF.IRX", 0, NULL, 1);
#if REGION_PAL || REGION_KOR
            if (D_0053BBA8 < 0) {
                return 0;
            }
#endif
            sceNetcnfifInit();
            sceNetcnfifCreateMc2Thread(1);
            D_004934A0 = 1;
            if (arg0 != 0) {
                LibInit_LoadIrxModule("INETCTL.IRX", 0x31, "-no_decode\0cdrom0:\\GAMEDATA\\NETWORK\\NET005.CNF;1", 1);
            } else {
                LibInit_LoadIrxModule("INETCTL.IRX", 0x12, "-no_auto\0-verbose", 1);
            }
            LibInit_LoadIrxModule("PPP.IRX", 0, NULL, 1);
            LibInit_LoadIrxModule("PPPOE.IRX", 0, NULL, 1);
            D_004934B0 = 0;
        }
        if ((D_004934B8 != 0) && (LibInit_LoadIrxModule("DEV9.IRX", 0, NULL, 0) < 0)) {
            return 0;
        }
        if (sceSifSearchModuleByName(&D_004BC670) < 0) {
            return 0;
        }
        SFOPreparePowerOff();
        D_004934B8 = 0;
        if ((D_004934C0 != 0) && (LibInit_LoadIrxModule("SMAP.IRX", 0, NULL, 0) < 0)) {
            return 0;
        }
        D_004934C0 = 0;
        LibInit_LoadIrxModule("LGAUD.IRX", 0, NULL, 1);
        LibInit_LoadIrxModule("MSIFRPC.IRX", 0, NULL, 1);
        LibInit_LoadIrxModule("LIBNETB.IRX", 0, NULL, 1);
        D_004934A8 = 0;
        goto block_19;
    }
block_19:
    return 1;
}
#undef LibInit_LoadIrxModule /* merge_units */
static inline void merge_flush_func_003A6710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6710 */

/* merge_units: begin func_003A6940 */
#pragma push /* merge_units */
extern void sceSifInitRpc(int a);
extern int sceCdInit(int mode);
extern int scePrintf(const char* fmt, ...);
extern int sceSifRebootIop(const char* img);
extern int sceSifSyncIop(void);
extern int sceSifInitIopHeap(void);
extern int sceCdGetDiskType(void);
extern int sceCdMmode(int mode);
extern int sceFsReset(void);
extern char D_00493480[];

/* Initialises the IOP (optionally rebooting it with a new image), sets the CD mode for the disc type and loads the controller IRX modules. */
void LibInitModules(int flash)
{
    sceSifInitRpc(0);
    sceCdInit(0);
    if (flash) {
        scePrintf("\nLibInitModules(): Flashing IOP... (%s)\n\n", D_00493480);
        while (!sceSifRebootIop(D_00493480)) {
        }
        while (!sceSifSyncIop()) {
        }
        sceSifInitRpc(0);
    }
    sceSifInitIopHeap();
    sceCdInit(0);
    switch (sceCdGetDiskType()) {
    case 0xFF:
        scePrintf("Disk Type= IllegalMedia\n");
        break;
    case 0x14:
        scePrintf("Disk Type= PlayStation2 DVD\n");
        sceCdMmode(2);
        break;
    case 0x12:
        scePrintf("Disk Type= PlayStation2 CD\n");
        sceCdMmode(1);
        break;
    default:
        scePrintf("Disk Type= OTHER DISK\n");
        break;
    }
    sceFsReset();
    LibInit_LoadIrxModule("SIO2MAN.IRX", 0, 0, 1);
    LibInit_LoadIrxModule("DBCMAN.IRX", 0, 0, 1);
    LibInit_LoadIrxModule("SIO2D.IRX", 0, 0, 1);
}
static inline void merge_flush_func_003A6940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003A6940 */
