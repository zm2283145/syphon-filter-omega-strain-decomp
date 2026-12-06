/*
 * main/SFOLobby_Config: SFOLobby_Config.cc (9 files, 0044B7A0-0044C440)
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
void *memcpy();
void *memset(void*, int, unsigned int);
int sprintf(void *, const void *, ...);
int strlen(const char *);

/* merge_units: begin func_0044B7A0 */
#pragma push /* merge_units */
#include "SFOLobby.h"
extern char D_004C0D58[]; /* DNAS start message */
extern char D_004C0D70[]; /* "SFOLobby_Config.cc" */
extern char D_004C0D88[]; /* DNAS done message */
extern unsigned char D_00585E68;
void SFOLobby_DumpMemInfo(char*);
int SFOLibInit_RequestOverlay(int);
int GetThreadId(void);
int ChangeThreadPriority(int, int);
#if REGION_PAL
/* DNAS overlay entry point (PAL overlay layout differs) */
#define func_1E68080 func_pal_01ED87B0
#endif
int func_1E68080(int, char*, unsigned short, int, unsigned char, char*, int*);
void DecodeKey_XorB3(char*, int);

/* DNAS authentication: switches the network mode (SFOLibInit_RequestOverlay(2)), runs the DNAS
 * check with dnasArg/dnasData at a raised thread priority, and on success decodes
 * the returned password. On failure asks the update hook (event 3) whether to
 * continue anyway. */
#if REGION_KOR
int SFOLobby_ConfigVerifyDNAS(SFOLobby* self)
{
    int old;
    int r;

    self->dnasResult = 0;
    SFOLobby_DumpMemInfo(D_004C0D58);
    if (SFOLibInit_RequestOverlay(2) == 0) {
        SFOLobby_SetError(self, 5, D_004C0D70, 0x351);
        return 0;
    }
    old = ChangeThreadPriority(GetThreadId(), 0x7F);
    if (old < 0)
        old = 2;
    memset(self->password, 0, 0x20);
    self->passwordLen = 0;
    SFOLobby_GuiCallback(self, 2, 2);
    self->dnasResult = func_1E68080(self->dnasArg, self->dnasData, self->dnasDataLen, 0, D_00585E68, self->password, &self->passwordLen);
    if (self->dnasResult != 0) {
        if (self->dnasResult == 0x3F) {
            self->dnasResult = 0;
            SFOLobby_SetError(self, 0x3F, D_004C0D70, 0x365);
        } else {
            SFOLobby_SetError(self, 6, D_004C0D70, 0x36A);
        }
        ChangeThreadPriority(GetThreadId(), old);
        if (SFOLibInit_RequestOverlay(1) == 0) {
            SFOLobby_SetError(self, 5, D_004C0D70, 0x371);
            return 0;
        }
        if (self->dnasResult != 0) {
            r = 0;
            SFOLobby_GuiCallback(self, 3, (int)&r);
            return r == 1;
        }
        return 0;
    }
    ChangeThreadPriority(GetThreadId(), old);
    if (SFOLibInit_RequestOverlay(1) == 0) {
        SFOLobby_SetError(self, 5, D_004C0D70, 0x383);
        return 0;
    }
    SFOLobby_DumpMemInfo(D_004C0D88);
    DecodeKey_XorB3(self->password, 0);
    return 1;
}
#else
int SFOLobby_ConfigVerifyDNAS(SFOLobby* self)
{
    int old;
    int r;

    self->dnasResult = 0;
    SFOLobby_DumpMemInfo(D_004C0D58);
#if !REGION_PAL
    SFOLobby_GuiCallback(self, 2, 2);
#endif
    if (SFOLibInit_RequestOverlay(2) == 0) {
        SFOLobby_SetError(self, 5, D_004C0D70, REGION_SEL(0x27A, 0x336));
        return 0;
    }
    old = ChangeThreadPriority(GetThreadId(), 0x7F);
    if (old < 0)
        old = 2;
    memset(self->password, 0, 0x20);
    self->passwordLen = 0;
#if REGION_PAL
    SFOLobby_GuiCallback(self, 2, 2);
#endif
    self->dnasResult = func_1E68080(self->dnasArg, self->dnasData, self->dnasDataLen, 0, D_00585E68, self->password, &self->passwordLen);
    if (self->dnasResult != 0) {
#if REGION_PAL
        /* PAL: result 0x3F is reported but not treated as a DNAS failure. */
        if (self->dnasResult == 0x3F) {
            self->dnasResult = 0;
            SFOLobby_SetError(self, 0x3F, D_004C0D70, 0x34A);
        } else
            SFOLobby_SetError(self, 6, D_004C0D70, 0x34F);
#else
        SFOLobby_SetError(self, 6, D_004C0D70, 0x289);
#endif
        ChangeThreadPriority(GetThreadId(), old);
        if (SFOLibInit_RequestOverlay(1) == 0) {
            SFOLobby_SetError(self, 5, D_004C0D70, REGION_SEL(0x28E, 0x356));
            return 0;
        }
#if REGION_PAL
        if (self->dnasResult != 0) {
            r = 0;
            SFOLobby_GuiCallback(self, 3, (int)&r);
            return r == 1;
        }
        return 0;
#else
        r = 0;
        SFOLobby_GuiCallback(self, 3, (int)&r);
        return r == 1;
#endif
    }
    ChangeThreadPriority(GetThreadId(), old);
    if (SFOLibInit_RequestOverlay(1) == 0) {
        SFOLobby_SetError(self, 5, D_004C0D70, REGION_SEL(0x29B, 0x368));
        return 0;
    }
    SFOLobby_DumpMemInfo(D_004C0D88);
    DecodeKey_XorB3(self->password, 0);
    return 1;
}
#endif
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0044B7A0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0044B7A0 */

/* merge_units: begin func_0044B970 */
#pragma push /* merge_units */
#include "types.h"

extern char* strchr(const char*, int);
extern void Libc_Strupr(char*);
extern void sceCdInit(int);
extern void sceSifExitCmd(void);
extern int cMachine_IsIdleOrDone(void);
extern void LoadExecPS2_2(char*, int, char**);
/* Launches the network configuration GUI executable from disc or host with an optional argument. */
void SFOLobby_ConfigLaunchNetGui(char* name, char* arg) {
    char buf[0x100];
    char* argv[2];
    int argc;
    unsigned char has;
    if (D_00585E68) sprintf(buf, "cdrom0:\\%s;1", name);
    else sprintf(buf, "host0:%s", name);
    Libc_Strupr(strchr(buf, ':'));
    sceCdInit(5);
    sceSifExitCmd();
    argv[0] = buf;
    argv[1] = arg;
    has = arg && strlen(arg);
    argc = has + 1;
    if (D_00585E68) {
        if (cMachine_IsIdleOrDone()) LoadExecPS2_2(REGION_KSEL("cdrom0:\\NETGUI\\NTGUI2CN.ELF;1", "cdrom0:\\NETGUI\\NTGUI2CK.ELF;1"), argc, argv);
        else LoadExecPS2_2("cdrom0:\\NETGUI\\NTGUI2CP.ELF;1", argc, argv);
    } else {
        if (cMachine_IsIdleOrDone()) LoadExecPS2_2("host0:NETGUI/NTGUI2HN.ELF", argc, argv);
        else LoadExecPS2_2("host0:NETGUI/NTGUI2HP.ELF", argc, argv);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0044B970(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0044B970 */

/* merge_units: begin func_0044BAB0 */
#pragma push /* merge_units */
int SFOLobby_NetUp(); /* defined below with (SFOLobby *, int); this block passes a NetCfg_44BAB0 * */
int SFOLobby_DownCtl(SFOLobby* a);
typedef struct { int w[0x1340 / 4]; } __attribute__((aligned(16))) NetCfg_44BAB0;
/* netConfigList entry (0x13C0 bytes, see SFOLobby_ConfigGetList) */
typedef struct NetProfile_44BAB0 {
    char hdr[REGION_KSEL(REGION_SEL(0x80, 0x100), 0x100)];
    NetCfg_44BAB0 cfg;
} NetProfile_44BAB0;

extern NetCfg_44BAB0 D_005849C0;
#if REGION_PAL
/* The PAL netcnf work area and IRX selector sit where the inference cannot place them. */
extern NetCfg_44BAB0 D_pal_0053D480;
extern int D_pal_0053E78C;
#define D_005849C0 D_pal_0053D480
#define D_00585CCC D_pal_0053E78C
extern char D_pal_0049A200[];
extern char D_pal_0049A250[];
extern char D_pal_0049A2C0[];
extern void func_pal_00362590(void*, void*, void*);
#endif
extern int D_00585CCC;
extern char D_004C0E40[]; /* "Dummy universe name" */
extern char D_004C0E60[]; /* "Dummy description" */
extern void FlushCache(int);
extern int SFOLibInit_RequestNetworkIRX(int);
extern int SFOLobby_DNSLookup(SFOLobby*, char*, char*);
#if 0 /* merge_units */
extern int SFOLobby_ConfigVerifyDNAS(SFOLobby*);
#endif /* merge_units */
#define SFOLobby_ConfigVerifyDNAS(a0) (SFOLobby_ConfigVerifyDNAS((a0))) /* merge_units */

extern int SFOLobby_MediusConnectMUIS(SFOLobby*);
extern int SFOLobby_UniverseInformationRequest(SFOLobby*);
#define SFOLobbyList_GetSlot(a0, a1) ((NetProfile_44BAB0 *)SFOLobbyList_GetSlot((a0), (a1))) /* merge_units */
extern void SFOLobbyList_Append(LobbyArray*, LobbyUniverseEntry*);
extern int SFOLobby_ShutdownMedius(SFOLobby*, int);
extern int SFOLobby_InitializeMediusBare(SFOLobby*);
#if 0 /* merge_units */
#endif /* merge_units */

#if 0 /* merge_units */
int SFOLobby_DownCtl(SFOLobby*);
#endif /* merge_units */
#define SFOLobby_DownCtl(a0) (SFOLobby_DownCtl((a0))) /* merge_units */


/* hand-written quad copy loop (retail uses addi) */
static inline void QuadCopy_44BAB0(void* d0, const void* s0, int n0) {
    int n = n0;
    __int128 t;
    const void* src = s0;
    void* dst = d0;
    asm {
        .set noreorder
    loop:
        lq t, 0(src)
        addiu dst, dst, 0x10
        addi n, n, -1
        addiu src, src, 0x10
        bgtz n, loop
        sq t, -0x10(dst)
        .set reorder
    }
}

/* Brings the network up with network configuration `id` (netConfigList index),
 * optionally runs DNAS (useDnas), then either resolves the auth server directly
 * (directAuth: one dummy universe entry) or resolves and queries the directory
 * server for the universe list. */
#if REGION_KOR
extern void KOR_003647A0(void*, void*, void*);
extern char KOR_0049FD00[];
extern char KOR_0049FD50[];
extern char KOR_0049FDC0[];
int SFOLobby_StartNetwork(SFOLobby* self, int id, unsigned char useDnas) {
    NetProfile_44BAB0* prof;
    LobbyUniverseEntry ent;
    signed char saved;

    SFOLobby_GuiCallback(self, 2, 1);
    if (id == -1) {
        self->useDnas = 0;
    } else {
        self->useDnas = useDnas;
        self->passwordLen = 0;
        prof = SFOLobbyList_GetSlot(self->netConfigList, id);
        if (prof == 0) {
            SFOLobby_SetError(self, 0x35, D_004C0D70, 0x274);
            return 0;
        }
        FlushCache(0);
        QuadCopy_44BAB0(&D_005849C0, &prof->cfg, sizeof(NetCfg_44BAB0) / 16);
        FlushCache(0);
        if (D_00585CCC == 3) {
            if (SFOLibInit_RequestNetworkIRX(D_00585CCC) == 0) {
                SFOLobby_SetError(self, 0xE, D_004C0D70, 0x28C);
                return 0;
            }
        } else if (D_00585CCC == 1) {
            if (SFOLibInit_RequestNetworkIRX(D_00585CCC) == 0) {
                SFOLobby_SetError(self, 0xE, D_004C0D70, 0x295);
                return 0;
            }
        } else if (D_00585CCC == 2) {
            SFOLobby_SetError(self, 4, D_004C0D70, 0x29D);
            return 0;
        } else {
            SFOLobby_SetError(self, 4, D_004C0D70, 0x2A3);
            return 0;
        }
        *((volatile char*)self + 0x26AC) = 0;
        KOR_003647A0(KOR_0049FD00, KOR_0049FD50, KOR_0049FDC0);
        if (SFOLobby_NetUp(self, &D_005849C0) == 0) {
            SFOLobby_DownCtl(self);
            return 0;
        }
        *((char*)self + 0x26AC) = 0;
    }
    if (SFOLobby_InitializeMediusBare(self) == 0) {
        SFOLobby_DownCtl(self);
        return 0;
    }
    if (self->useDnas != 0) {
        if (SFOLobby_ConfigVerifyDNAS(self) == 0) {
            saved = *((volatile signed char*)self + 0x2564);
            SFOLobby_ShutdownMedius(self, 1);
            SFOLobby_DownCtl(self);
            *((signed char*)self + 0x2564) = saved;
            SFOLobby_GuiCallback(self, 2, 3);
            return 0;
        }
        SFOLobby_GuiCallback(self, 2, 3);
    }
    if (self->directAuth != 0) {
        if (id != -1 && SFOLobby_DNSLookup(self, self->authHostName, self->authServer) == 0) {
            SFOLobby_ShutdownMedius(self, 1);
            SFOLobby_DownCtl(self);
            return 0;
        }
        memset(&ent, 0, sizeof(ent));
        Libc_Strcpy(ent.name, D_004C0E40);
        Libc_Strcpy(ent.hostName, self->authHostName);
        Libc_Strcpy(ent.description, D_004C0E60);
        SFOLobbyList_Append(self->universeList, &ent);
    } else {
        if (SFOLobby_DNSLookup(self, self->dirHostName, self->dirServer) == 0) {
            SFOLobby_ShutdownMedius(self, 1);
            SFOLobby_DownCtl(self);
            return 0;
        }
        if (SFOLobby_MediusConnectMUIS(self) == 0) {
            SFOLobby_ShutdownMedius(self, 1);
            SFOLobby_DownCtl(self);
            return 0;
        }
        if (SFOLobby_UniverseInformationRequest(self) == 0) {
            SFOLobby_ShutdownMedius(self, 1);
            SFOLobby_DownCtl(self);
            return 0;
        }
        self->connHandle = -1;
    }
    SFOLobby_SetError(self, 0, D_004C0D70, 0x308);
    return 1;
}
#else
int SFOLobby_StartNetwork(SFOLobby* self, int id, unsigned char useDnas) {
    NetProfile_44BAB0* prof;
    LobbyUniverseEntry ent;

    SFOLobby_GuiCallback(self, 2, 1);
    self->useDnas = useDnas;
    self->passwordLen = 0;
    prof = SFOLobbyList_GetSlot(self->netConfigList, id);
    if (prof == 0) {
        SFOLobby_SetError(self, REGION_SEL(0x34, 0x35), D_004C0D70, REGION_SEL(0x1B8, 0x263));
        return 0;
    }
    FlushCache(0);
    QuadCopy_44BAB0(&D_005849C0, &prof->cfg, sizeof(NetCfg_44BAB0) / 16);
    FlushCache(0);
    if (D_00585CCC == 3) {
        if (SFOLibInit_RequestNetworkIRX(D_00585CCC) == 0) {
            SFOLobby_SetError(self, 0xE, D_004C0D70, REGION_SEL(0x1D0, 0x27B));
            return 0;
        }
    } else if (D_00585CCC == 1) {
        if (SFOLibInit_RequestNetworkIRX(D_00585CCC) == 0) {
            SFOLobby_SetError(self, 0xE, D_004C0D70, REGION_SEL(0x1D9, 0x284));
            return 0;
        }
    } else if (D_00585CCC == 2) {
        SFOLobby_SetError(self, 4, D_004C0D70, REGION_SEL(0x1E1, 0x28C));
        return 0;
    } else {
        SFOLobby_SetError(self, 4, D_004C0D70, REGION_SEL(0x1E7, 0x292));
        return 0;
    }
#if REGION_PAL
    /* PAL: registers the ezNetCtl error message tables and clears the
     * network error text before bringing the interface up. */
    ((char*)self)[0x26AC] = 0;
    func_pal_00362590(D_pal_0049A200, D_pal_0049A250, D_pal_0049A2C0);
#endif
    if (SFOLobby_NetUp(self, &D_005849C0) == 0) {
        SFOLobby_DownCtl(self);
        return 0;
    }
#if REGION_PAL
    *(char*)((int)self + 0x26AC) = 0;
#endif
    if (SFOLobby_InitializeMediusBare(self) == 0) {
        SFOLobby_DownCtl(self);
        return 0;
    }
#if REGION_PAL
    if (self->useDnas != 0) {
        if (SFOLobby_ConfigVerifyDNAS(self) == 0) {
            char err = self->error;
            SFOLobby_ShutdownMedius(self, 1);
            SFOLobby_DownCtl(self);
            self->error = err;
            SFOLobby_GuiCallback(self, 2, 3);
            return 0;
        }
        SFOLobby_GuiCallback(self, 2, 3);
    }
#else
    if (self->useDnas != 0 && SFOLobby_ConfigVerifyDNAS(self) == 0) {
        SFOLobby_ShutdownMedius(self, 1);
        SFOLobby_DownCtl(self);
        return 0;
    }
#endif
    if (self->directAuth != 0) {
        if (SFOLobby_DNSLookup(self, self->authHostName, self->authServer) == 0) {
            SFOLobby_ShutdownMedius(self, 1);
            SFOLobby_DownCtl(self);
            return 0;
        }
        memset(&ent, 0, sizeof(ent));
        Libc_Strcpy(ent.name, D_004C0E40);
        Libc_Strcpy(ent.hostName, self->authHostName);
        Libc_Strcpy(ent.description, D_004C0E60);
        SFOLobbyList_Append(self->universeList, &ent);
    } else {
        if (SFOLobby_DNSLookup(self, self->dirHostName, self->dirServer) == 0) {
            SFOLobby_ShutdownMedius(self, 1);
            SFOLobby_DownCtl(self);
            return 0;
        }
        if (SFOLobby_MediusConnectMUIS(self) == 0) {
            SFOLobby_ShutdownMedius(self, 1);
            SFOLobby_DownCtl(self);
            return 0;
        }
        if (SFOLobby_UniverseInformationRequest(self) == 0) {
            SFOLobby_ShutdownMedius(self, 1);
            SFOLobby_DownCtl(self);
            return 0;
        }
        self->connHandle = -1;
    }
    SFOLobby_SetError(self, 0, D_004C0D70, REGION_SEL(0x233, 0x2F1));
    return 1;
}
#endif
#undef SFOLobbyList_GetSlot /* merge_units */
#undef SFOLobby_ConfigVerifyDNAS /* merge_units */
#undef SFOLobby_DownCtl /* merge_units */
#if REGION_PAL
#undef D_005849C0
#undef D_00585CCC
#endif
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0044BAB0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0044BAB0 */

/* merge_units: begin func_0044BDE0 */
#pragma push /* merge_units */
void FlushCache(int);
#if REGION_PAL
/* PAL links a newer ezNetCtl at different addresses. */
#define ezNetCtlSetProperties func_pal_00361D68
#define ezNetCtlUpInterface func_pal_00362160
#endif
int ezNetCtlSetProperties(int);
#if REGION_KOR
int ezNetCtlGetStatus(); /* Korean SDK: (buf, out, size) */
#else
int ezNetCtlGetStatus(void*);
#endif
int ezNetCtlUpInterface(void);
int SFOLibInit_RequestCancel(int);
extern int D_00585D00;    /* time the network was last brought down (SFOLobby_DownCtl) */
extern char D_00585D40[]; /* ezNetCtl status buffer */
extern int D_00585D4C;    /* ezNetCtl state: 3 = up, 5 = down */
#if REGION_PAL
/* PAL's newer ezNetCtl lib lays out its status block differently. */
extern int D_pal_0053E7C0;
extern char D_pal_0053E7D0[];
extern int D_pal_0053E800;
#define D_00585D00 D_pal_0053E7C0
#define D_00585D40 D_pal_0053E7D0
#define D_00585D4C D_pal_0053E800
#endif

/* Applies the network configuration, waits at least 2.5 s after the last
 * shutdown, starts the network and waits (60 s timeout) for it to come up. */
#if REGION_PAL
extern int func_pal_00362280(void*, char*, int);
extern char* strstr(const char*, const char*);
#endif
#if REGION_KOR
extern char KOR_004CA9D8[]; /* "$$" */
extern char* strstr();
extern char* Libc_Strcpy();
int SFOLobby_NetUp(SFOLobby* self, int props)
{
    int r;
    int now;
    char buf[0x100];

    FlushCache(0);
    r = ezNetCtlSetProperties(props);
    FlushCache(0);
    if (r < 0) {
        SFOLobby_SetError(self, 7, D_004C0D70, 0x1F0);
        return 0;
    }
    now = SFOLobby_GetMillisecs();
    if (now < D_00585D00)
        D_00585D00 = now;
    while (now < D_00585D00 + 0x9C4) {
        SFOLobby_GuiCallback(self, 0, 0);
        now = SFOLobby_GetMillisecs();
    }
    D_00585D00 = 0;
    self->waitStart = now;
    if (ezNetCtlUpInterface() < 0) {
        SFOLobby_SetError(self, 0x20, D_004C0D70, 0x209);
        return 0;
    }
    for (;;) {
        char* p;
        char* msg;
        if (ezNetCtlGetStatus(D_00585D40, buf, 0x100) < 0)
            return 0;
        p = strstr(buf, KOR_004CA9D8);
        msg = 0;
        if (p) {
            *p = 0;
            msg = buf;
        }
        SFOLobby_GuiCallback(self, 1, (int)msg);
        if (SFOLibInit_RequestCancel(0)) {
            SFOLobby_SetError(self, 0x3F, D_004C0D70, 0x226);
            return 0;
        }
        switch (D_00585D4C) {
        case 1:
            break;
        case 3:
            return 1;
        case 2:
            break;
        case 5:
            SFOLobby_SetError(self, 0x21, D_004C0D70, 0x239);
            Libc_Strcpy((char*)self + 0x26AC, buf);
            return 0;
        }
        if (now - self->waitStart > 60000) {
            SFOLobby_SetError(self, 2, D_004C0D70, 0x243);
            return 0;
        }
        now = SFOLobby_GetMillisecs();
    }
}
#else
int SFOLobby_NetUp(SFOLobby* self, int props)
{
    int r;
    int now;
#if REGION_PAL
    char buf[0x100];
#endif

    FlushCache(0);
#if REGION_PAL
    now = ezNetCtlSetProperties(props);
    FlushCache(0);
    if (now < 0) {
#else
    r = ezNetCtlSetProperties(props);
    FlushCache(0);
    if (r < 0) {
#endif
        SFOLobby_SetError(self, 7, D_004C0D70, REGION_SEL(0x14A, 0x1E8));
        return 0;
    }
    now = SFOLobby_GetMillisecs();
    if (now < D_00585D00)
        D_00585D00 = now;
    while (now < D_00585D00 + 0x9C4) {
        SFOLobby_GuiCallback(self, 0, 0);
        now = SFOLobby_GetMillisecs();
    }
    D_00585D00 = 0;
    self->waitStart = now;
    if (ezNetCtlUpInterface() < 0) {
        SFOLobby_SetError(self, 0x20, D_004C0D70, REGION_SEL(0x163, 0x201));
        return 0;
    }
#if REGION_PAL
    /* PAL: the status text (up to "$$") is passed to the GUI callback and kept
     * as the error text when the connection fails. */
    for (;;) {
        char* p;
        char* msg;
        if (func_pal_00362280(D_00585D40, buf, 0x100) < 0)
            return 0;
        p = strstr(buf, "$$");
        msg = 0;
        if (p) {
            *p = 0;
            msg = buf;
        }
        SFOLobby_GuiCallback(self, 1, (int)msg);
        if (!!SFOLibInit_RequestCancel(0)) {
            SFOLobby_SetError(self, 0x3F, D_004C0D70, 0x21E);
            return 0;
        }
        switch (D_00585D4C) {
        case 1:
            break;
        case 3:
            return 1;
        case 2:
            break;
        case 5:
            SFOLobby_SetError(self, 0x21, D_004C0D70, 0x231);
            Libc_Strcpy((char*)self + 0x26AC, buf);
            return 0;
        }
        if (now - self->waitStart > 60000) {
            SFOLobby_SetError(self, 2, D_004C0D70, 0x23B);
            return 0;
        }
        now = SFOLobby_GetMillisecs();
    }
#else
    for (;;) {
        SFOLobby_GuiCallback(self, 1, 0);
        if (!!SFOLibInit_RequestCancel(0)) {
            SFOLobby_SetError(self, 0x3E, D_004C0D70, 0x16D);
            return 0;
        }
        if (ezNetCtlGetStatus(D_00585D40) >= 0) {
            switch (D_00585D4C) {
            case 1:
                break;
            case 3:
                return 1;
            case 2:
                break;
            case 5:
                SFOLobby_SetError(self, 0x21, D_004C0D70, 0x187);
                return 0;
            }
            if (now - self->waitStart > 60000) {
                SFOLobby_SetError(self, 2, D_004C0D70, 0x190);
                return 0;
            }
            now = SFOLobby_GetMillisecs();
        } else
            return 1;
    }
#endif
}
#endif
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0044BDE0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0044BDE0 */

/* merge_units: begin func_0044BFF0 */
#pragma push /* merge_units */
#if REGION_PAL
#define ezNetCtlDownInterface func_pal_003621F0
#endif
extern int ezNetCtlDownInterface(SFOLobby *);

#if REGION_KOR
extern int ezNetCtlGetStatus();
#else
extern int ezNetCtlGetStatus(void *);
#endif
#if REGION_PAL
/* PAL links a newer ezNetCtl whose status query takes two more arguments. */
#define ezNetCtlGetStatus(p) func_pal_00362280((p), 0, 0)
#endif

/* Stops the network and waits (60 s timeout) until it reports down. */
int SFOLobby_DownCtl(SFOLobby *a) {
    int t;
    if (ezNetCtlDownInterface(a) < 0) {
        SFOLobby_SetError(a, 0x20, D_004C0D70, REGION_KSEL(REGION_SEL(0x11A, 0x1B8), 0x1C0));
        return 0;
    }
    a->waitStart = t = SFOLobby_GetMillisecs();
    D_00585D00 = t;
    for (;;) {
        SFOLobby_GuiCallback(a, 0, 0);
#if REGION_KOR
        if (ezNetCtlGetStatus(D_00585D40, 0, 0) < 0 || D_00585D4C == 5) {
#else
        if (ezNetCtlGetStatus(D_00585D40) < 0 || D_00585D4C == 5) {
#endif
            break;
        }
        if (t - a->waitStart > 60000) {
            SFOLobby_SetError(a, 2, D_004C0D70, REGION_KSEL(REGION_SEL(0x134, 0x1D2), 0x1DA));
            return 0;
        }
        t = SFOLobby_GetMillisecs();
    }
    return 1;
}
#if REGION_PAL
#undef ezNetCtlGetStatus
#endif
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0044BFF0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0044BFF0 */

/* merge_units: begin func_0044C0E0 */
#pragma push /* merge_units */
/* PAL's newer ezNetCnf uses 0x40-byte name fields. */
#define NETCNF_NAME_LEN REGION_KSEL(REGION_SEL(32, 0x40), 0x40)
typedef struct CombEnt {
    int type;
    int status;
    char a[NETCNF_NAME_LEN];
    char b[NETCNF_NAME_LEN];
    char c[NETCNF_NAME_LEN];
} CombEnt;
typedef struct CombList {
    int count;
    int sel;
    int ids[10];
    CombEnt ent[10];
} CombList;
typedef struct NetCfgInfo {
    unsigned char isDefault;
    int dev;
    int id;
    int type;
    int status;
    char a[NETCNF_NAME_LEN];
    char b[NETCNF_NAME_LEN];
    char c[NETCNF_NAME_LEN];
    char pad74[REGION_KSEL(REGION_SEL(0xC, 0x2C), 0x2C)];
    char prop[0x1340];
} NetCfgInfo;
typedef struct NetCfg {
    char pad[0x23D8];
    struct { int pad; int count; }* list;
} NetCfg;
extern char* D_00497720[];
extern CombList D_00584580;
#if 0 /* merge_units */
extern char D_005849C0[];
#endif /* merge_units */
#define D_005849C0 ((char*)&D_005849C0) /* merge_units */
#if REGION_PAL
/* PAL's ezNetCnf work area and device-name table sit where the inference cannot place them. */
extern char* D_pal_0049A1F0[];
#undef D_005849C0
#define D_005849C0 ((char*)&D_pal_0053D480)
#define D_00497720 D_pal_0049A1F0
extern CombList D_pal_0053CC80;
#define D_00584580 D_pal_0053CC80
/* PAL links a newer ezNetCnf at different addresses. */
#define ezNetCnfGetCombinationList func_pal_00362DA8
#define ezNetCnfGetProperties func_pal_00363040
#endif


int ezNetCnfGetCombinationList(char*, int, CombList*);
int ezNetCnfGetProperties(char*, char*, void*);

#if 0 /* merge_units */
void SFOLobbyList_Append(void*, NetCfgInfo*);
#endif /* merge_units */
#define SFOLobbyList_Append(a0, a1) (SFOLobbyList_Append((void *)(a0), (void *)(a1))) /* merge_units */


/* Fetches the network configuration combinations and their properties into the lobby list. */
int SFOLobby_ConfigGetList(NetCfg* self, int which)
{
    int dev;
    int n;
    int i;
    NetCfgInfo info;

    SFOLobby_GuiCallback(self, 2, 1);
    SFOLobbyList_ClearList(self->list);
    for (dev = 0; dev < 2; dev++) {
        if (which >= 0 && which != dev) continue;
        FlushCache(0);
        n = ezNetCnfGetCombinationList(D_00497720[dev], REGION_KSEL(REGION_SEL(1, 0), 0), &D_00584580);
        FlushCache(0);
        if (n <= 0) {
            switch (n) {
            case 0:
                SFOLobby_SetError(self, REGION_KSEL(REGION_SEL(0x2F, 0x30), 0x30), D_004C0D70, REGION_KSEL(REGION_SEL(0xC2, 0x15C), 0x164));
                break;
            case -15:
                SFOLobby_SetError(self, REGION_KSEL(REGION_SEL(0x30, 0x31), 0x31), D_004C0D70, REGION_KSEL(REGION_SEL(0xC6, 0x160), 0x168));
                break;
            default:
                SFOLobby_SetError(self, 0x2F, D_004C0D70, REGION_KSEL(REGION_SEL(0xCB, 0x165), 0x16D));
                break;
            }
            return 0;
        }
#if REGION_KOR
        SFOLobby_GuiCallback(self, 2, 4);
#endif
#if REGION_PAL
        SFOLobby_GuiCallback(self, 2, 4);
#endif
        for (i = 0; i < D_00584580.count; i++) {
            memset(&info, 0, sizeof(info));
            info.isDefault = D_00584580.sel == i + 1;
            info.dev = dev;
            info.id = D_00584580.ids[i];
            info.type = D_00584580.ent[i].type;
            info.status = D_00584580.ent[i].status;
            memcpy(info.a, D_00584580.ent[i].a, NETCNF_NAME_LEN);
            memcpy(info.b, D_00584580.ent[i].b, NETCNF_NAME_LEN);
            memcpy(info.c, D_00584580.ent[i].c, NETCNF_NAME_LEN);
#if REGION_PAL || REGION_KOR
            {
#else
            if (info.type >= 0) {
#endif
                FlushCache(0);
                if (ezNetCnfGetProperties(D_00497720[info.dev], info.a, D_005849C0) == 0) {
                    FlushCache(0);
                    memcpy(info.prop, D_005849C0, sizeof(info.prop));
                    SFOLobbyList_Append(self->list, &info);
                }
            }
        }
        if (self->list->count == 0) {
            SFOLobby_SetError(self, REGION_KSEL(REGION_SEL(0x2F, 0x30), 0x30), D_004C0D70, REGION_KSEL(REGION_SEL(0x10A, 0x1A8), 0x1B0));
            return 0;
        }
    }
    return 1;
}
#undef D_005849C0 /* merge_units */
#undef SFOLobbyList_Append /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0044C0E0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0044C0E0 */

/* merge_units: begin func_0044C3C0 */
#pragma push /* merge_units */
extern int SFOLobbyList_ClearAndCompactList(LobbyArray* p);

/* Leaves the NETWORK state (1) for IDLE (9), releasing netConfigList. */
void SFOLobby_ConfigScreenExit(SFOLobby* self)
{
    if (self->state != SFOLOBBY_STATE_IDLE && self->state == SFOLOBBY_STATE_NETWORK) {
        self->state = SFOLOBBY_STATE_IDLE;
        if (self->netConfigList) {
            SFOLobbyList_ClearAndCompactList(self->netConfigList);
        }
        self->netConfigList = 0;
        SFOLobby_SetCallback(self, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0044C3C0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0044C3C0 */

/* merge_units: begin func_0044C420 */
#pragma push /* merge_units */
/* Reads byte +0x2409 when state +0x255C is 3 (result unused). */
typedef struct Obj_00445E60 { char pad00[0x2409]; volatile unsigned char flag; char pad[0x255C - 0x240A]; int state; } Obj_00445E60;
/* Config screen intel hook; does nothing. */
void SFOLobby_ConfigScreenIntel(Obj_00445E60 *obj) {
    if (obj->state == 1) obj->flag;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0044C420(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0044C420 */

/* merge_units: begin func_0044C440 */
#pragma push /* merge_units */
#pragma mpwc_relax on
int SFOLibInit_RequestEzNetConfig(int);
#if 0 /* merge_units */
int SFOLobby_DownCtl(SFOLobby *);
#endif /* merge_units */
#define SFOLobby_DownCtl(a0) (SFOLobby_DownCtl((a0))) /* merge_units */

#if 0 /* merge_units */
int SFOLobby_ConfigGetList(SFOLobby *, int);
#endif /* merge_units */
#define SFOLobby_ConfigGetList(a0, a1) (SFOLobby_ConfigGetList((void *)(a0), (a1))) /* merge_units */

int SFOLobby_MediusDisconnectMAS(SFOLobby *);
#if 0 /* merge_units */
int SFOLobbyList_ClearAndCompactList(LobbyArray *);
#endif /* merge_units */
#define SFOLobbyList_ClearAndCompactList(a0) (SFOLobbyList_ClearAndCompactList((a0))) /* merge_units */

int SFOLobbyList_AllocList(LobbyArray *, int, int, int);
int SFOLobby_ShutdownMedius(SFOLobby *, int);
#if 0 /* merge_units */
extern char D_004C0D70; /* "SFOLobby_Config.cc" */
#endif /* merge_units */
#define D_004C0D70 (*(char*)&D_004C0D70) /* merge_units */


/* Enters the NETWORK state (1) from IDLE/initial: shuts down any previous network
 * session, loads the network modules and sets up the caller-supplied lists, then
 * enumerates the network configurations (SFOLobby_ConfigGetList). */
#if REGION_KOR
extern unsigned char KOR_005446D8;
#endif
int SFOLobby_ConfigScreenStart(SFOLobby *self, int arg1, LobbyArray *netConfigs, LobbyArray *list2404, char *universes) {
    LobbyArray *a;

    if ((self->state != SFOLOBBY_STATE_IDLE) && (self->state != SFOLOBBY_STATE_0)) {
        return 0;
    }
    self->state = SFOLOBBY_STATE_NETWORK;
    SFOLobby_SetCallback(self);
    self->unk2578 = 0;
#if REGION_KOR
    if (!KOR_005446D8) {
#endif
    if (self->unk1EA8 > 0) {
        if (self->connHandle > 0) {
            SFOLobby_MediusDisconnectMAS(self);
        }
        SFOLobby_ShutdownMedius(self, 1);
        SFOLobby_DownCtl(self);
        SFOLibInit_RequestEzNetConfig(0);
        a = self->outList2404;
        if (a != 0) {
            SFOLobbyList_ClearAndCompactList(a);
        }
        self->outList2404 = 0;
        a = self->universeList;
        if (a != 0) {
            SFOLobbyList_ClearAndCompactList(a);
        }
        self->universeList = 0;
    }
    if (SFOLibInit_RequestEzNetConfig(1) == 0) {
        SFOLobby_SetError(self, 0x2E, &D_004C0D70, REGION_KSEL(REGION_SEL(0x44, 0xd9), 0xDD));
        return 0;
    }
#if REGION_KOR
    }
#endif
    self->outList2404 = list2404;
    SFOLobbyList_AllocList(self->outList2404, 0x10, 0x10, 0x100);
    self->universeList = (LobbyArray *) universes;
    SFOLobbyList_AllocList(self->universeList, 0x10, 0x10, sizeof(LobbyUniverseEntry));
    self->netConfigList = netConfigs;
    SFOLobbyList_AllocList(self->netConfigList, 0x10, 0x10, REGION_KSEL(REGION_SEL(0x13C0, 0x1440), 0x1440));
    if (
#if REGION_KOR
        !KOR_005446D8 &&
#endif
        SFOLobby_ConfigGetList(self, 0) == 0) {
        a = self->outList2404;
        if (a != 0) {
            SFOLobbyList_ClearAndCompactList(a);
        }
        self->outList2404 = 0;
        a = self->universeList;
        if (a != 0) {
            SFOLobbyList_ClearAndCompactList(a);
        }
        self->universeList = 0;
        a = self->netConfigList;
        if (a != 0) {
            SFOLobbyList_ClearAndCompactList(a);
        }
        self->netConfigList = 0;
        return 0;
    }
    return 1;
}
#undef SFOLobby_DownCtl /* merge_units */
#undef SFOLobby_ConfigGetList /* merge_units */
#undef SFOLobbyList_ClearAndCompactList /* merge_units */
#undef D_004C0D70 /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0044C440(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0044C440 */
