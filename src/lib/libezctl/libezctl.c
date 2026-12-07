/*
 * libezctl.c: EE client of the SCE ezNetCtl sample IOP module
 * (eznetctl_inet.irx), which applies a network configuration and brings the
 * interface up (see ezNet.h).
 * Compiler: EE-GCC 2.96 -O2 -G0.
 */
#include "ezNet.h"

extern int ezNetCtl_modId;
extern int ezNetCtl_rpcBound;
extern SifRpcClientData ezNetCtl_cd;
extern char ezNetCtl_rpcBuf[];

extern int sceSifSetDma(void *, int);
extern int sceSifDmaStat(int);

#define EZNETCTL_LOG_HEADER() scePrintf("%s> ", "libezctl.c")

int dmaIOP(int src, int dst, int size, int async);

#ifdef SFO_KOR
/* Korean links the same later library revision as PAL; the PAL-addressed names map to Korean addresses */
#include "region_kor_names.h"
#endif
#if defined(SFO_PAL) || defined(SFO_KOR)
/* PAL (SCES_520.33) links a later revision of the ezNetCtl client: per-function log headers, a quit flag for
 * Exit, DMA alignment check and cache flush in SetProperties, bounded name copies, an event wait after the
 * calls that change the interface state, and three more entry points. */
extern int D_pal_0053B7E8;              /* module id */
extern int D_pal_0053B7EC;              /* 1 while the RPC service is bound */
extern SifRpcClientData D_pal_0053B7C0;
extern char D_pal_0053B640[];           /* 0x180-byte RPC buffer */
extern char D_pal_0053B7F0[];
extern char *strncpy(char *, const char *, unsigned int);
extern void SyncDCache(void *, void *);
extern void func_pal_003628A8(char *, void *, char *);
extern void func_pal_003625E0(void *, char *, int, int);
int ezNetCtlWaitEventTO(int timeout);

#define EZ_LOG(fn) scePrintf("%s> ", fn)
#define EZ_BUF_SIZE 0x180

int ezNetCtlInit(void)
{
    int id, r, i;
    if ((D_pal_0053B7E8 = id = sceSifSearchModuleByName("eznetctl_inet")) < 0) {
        EZ_LOG("ezNetCtlInit");
        scePrintf("%s module not found\n", "eznetctl_inet");
        D_pal_0053B7EC = 0;
    } else {
        for (;;) {
            r = sceSifBindRpc(&D_pal_0053B7C0, EZNETCTL_RPC_ID, 0);
            i = 0x10000;
            if (r < 0) {
                EZ_LOG("ezNetCtlInit");
                scePrintf("sceSifBindRpc failed, retrying\n");
            }
            if (D_pal_0053B7C0.server) break;
            while (--i != -1)
                ;
        }
        D_pal_0053B7EC = 1;
    }
    return id > 0 ? 0 : id;
}

int ezNetCtlExit(int flags)
{
    int stat = 0;
    if (!(flags & 2) && D_pal_0053B7EC) {
        if (sceSifStopModule(D_pal_0053B7E8, 0, 0, &stat) >= 0) {
            stat = sceSifUnloadModule(D_pal_0053B7E8);
            if (stat >= 0) {
                D_pal_0053B7EC = 0;
                stat = 0;
            }
        }
    }
    return stat;
}

int ezNetCtlSetProperties(int props)
{
    int *res = (int *)D_pal_0053B640;
    int r;
    if (!D_pal_0053B7EC) {
        EZ_LOG("ezNetCtlSetProperties");
        scePrintf("RPC service not running\n");
        return -1;
    }
    if (4 > EZ_BUF_SIZE) {
        EZ_LOG("ezNetCtlSetProperties");
        scePrintf("RPC transfer size 0x%x exceeds buffer 0x%x\n", 4, EZ_BUF_SIZE);
        return -1;
    }
    if (props & 0x3F) {
        EZ_LOG("ezNetCtlSetProperties");
        scePrintf("DMA address 0x%x not %d-byte aligned\n", props, 0x40);
        return -0x16;
    }
    SyncDCache((void *)props, (void *)(props + EZNET_RPC_BUF_SIZE - 1));
    sceSifCallRpc(&D_pal_0053B7C0, EZNETCTL_FNO_GET_PROPERTIES_ADDRESS, 0, 0, 0, res, 4, 0, 0);
    if (*res == 0) {
        EZ_LOG("ezNetCtlSetProperties");
        scePrintf("eCtlGetPropertiesAddress failed\n");
        return -2;
    }
    dmaIOP(props, *res, EZNET_RPC_BUF_SIZE, 0);
    sceSifCallRpc(&D_pal_0053B7C0, EZNETCTL_FNO_SET_PROPERTIES, 0, res, 4, res, 4, 0, 0);
    r = *res;
    EZ_LOG("ezNetCtlSetProperties");
    scePrintf("returned %d\n", r);
    do {
        r = ezNetCtlWaitEventTO(2000);
    } while (r >= 2);
    return r;
}

int ezNetCtlSetCombination(char *fname, char *usrName)
{
    char *res = D_pal_0053B640;
    int r;
    if (!D_pal_0053B7EC) {
        EZ_LOG("ezNetCtlSetCombination");
        scePrintf("RPC service not running\n");
        return -1;
    }
    strncpy(res + 0x10, fname, 0xFF);
    strncpy(res + 0x110, usrName, 0x6F);
    sceSifCallRpc(&D_pal_0053B7C0, EZNETCTL_FNO_SET_COMBINATION, 0, res, EZ_BUF_SIZE, res, 4, 0, 0);
    r = *(int *)res;
    EZ_LOG("ezNetCtlSetCombination");
    scePrintf("returned %d\n", r);
    do {
        r = ezNetCtlWaitEventTO(2000);
    } while (r >= 2);
    return r;
}

int ezNetCtlPreloadModemCnf(char *name)
{
    char *res = D_pal_0053B640;
    if (!D_pal_0053B7EC) {
        EZ_LOG("ezNetCtlPreloadModemCnf");
        scePrintf("RPC service not running\n");
        return -1;
    }
    strncpy(res + 0x10, name, 0xFF);
    sceSifCallRpc(&D_pal_0053B7C0, EZNETCTL_FNO_PRELOAD_MODEM_CNF, 0, res, EZ_BUF_SIZE, res, 4, 0, 0);
    EZ_LOG("ezNetCtlPreloadModemCnf");
    scePrintf("returned %d\n", *(int *)res);
    return *(int *)res;
}

/* ezNetCtlUnloadModemCnf (PAL only) */
int ezNetCtlUnloadModemCnf(void)
{
    int *res = (int *)D_pal_0053B640;
    if (!D_pal_0053B7EC) {
        EZ_LOG("ezNetCtlUnloadModemCnf");
        scePrintf("RPC service not running\n");
        return -1;
    }
    sceSifCallRpc(&D_pal_0053B7C0, 8, 0, 0, 0, res, 4, 0, 0);
    EZ_LOG("ezNetCtlUnloadModemCnf");
    scePrintf("returned %d\n", *res);
    return *res;
}

int ezNetCtlUpInterface(void)
{
    int *res = (int *)D_pal_0053B640;
    if (!D_pal_0053B7EC) {
        EZ_LOG("ezNetCtlUpInterface");
        scePrintf("RPC service not running\n");
        return -1;
    }
    sceSifCallRpc(&D_pal_0053B7C0, EZNETCTL_FNO_5, 0, 0, 0, res, 4, 0, 0);
    return *res;
}

int ezNetCtlDownInterface(void)
{
    int *res = (int *)D_pal_0053B640;
    if (!D_pal_0053B7EC) {
        EZ_LOG("ezNetCtlDownInterface");
        scePrintf("RPC service not running\n");
        return -1;
    }
    sceSifCallRpc(&D_pal_0053B7C0, EZNETCTL_FNO_6, 0, 0, 0, res, 4, 0, 0);
    return *res;
}

typedef struct EzNetCtlState { char b[0x38]; } EzNetCtlState;

/* Reads the interface state into `st` and formats it (a1/a2 go to the PAL-only formatter). */
int ezNetCtlGetStatus(EzNetCtlState *st, int a1, int a2)
{
    char *res = D_pal_0053B640;
    if (!D_pal_0053B7EC) {
        EZ_LOG("ezNetCtlGetStatus");
        scePrintf("RPC service not running\n");
        return -1;
    }
    sceSifCallRpc(&D_pal_0053B7C0, EZNETCTL_FNO_GET_STATUS, 0, 0, 0, res, EZ_BUF_SIZE, 0, 0);
    *st = *(EzNetCtlState *)(res + 0x110);
    func_pal_003628A8(res + 0x10, st, D_pal_0053B7F0);
    func_pal_003625E0(st, D_pal_0053B7F0, a1, a2);
    return *(int *)res;
}

/* ezNetCtlWaitEventTO (PAL only): waits up to `timeout` for an interface event. */
int ezNetCtlWaitEventTO(int timeout)
{
    int *res = (int *)D_pal_0053B640;
    if (!D_pal_0053B7EC) {
        EZ_LOG("ezNetCtlWaitEventTO");
        scePrintf("RPC service not running\n");
        return -1;
    }
    *res = timeout;
    sceSifCallRpc(&D_pal_0053B7C0, 4, 0, res, 4, res, 4, 0, 0);
    EZ_LOG("ezNetCtlWaitEventTO");
    scePrintf("returned %d\n", *res);
    return *res;
}

int dmaIOP(int src, int dst, int size, int async)
{
    struct { int data, addr, size, mode; } p; /* sceSifDmaData */
    int r;
    p.data = src;
    p.addr = dst;
    p.size = (size + 0xF) & ~0xF;
    p.mode = 0;
    if (size & 0xF) {
        EZ_LOG("dmaIOP");
        scePrintf("transfer size %d padded to %d\n", size, p.size);
    }
    do {
        r = sceSifSetDma(&p, 1);
    } while (r == 0);
    if (!async)
        while (sceSifDmaStat(r) >= 0)
            ;
    return r;
}
#else
/* Finds eznetctl_inet.irx and binds its RPC server (retries until bound). */
int ezNetCtlInit(void)
{
    int r, i;
    if ((ezNetCtl_modId = sceSifSearchModuleByName("eznetctl_inet")) < 0) {
        EZNETCTL_LOG_HEADER();
        scePrintf("%s module not found\n", "eznetctl_inet");
    }
    for (;;) {
        r = sceSifBindRpc(&ezNetCtl_cd, EZNETCTL_RPC_ID, 0);
        i = 0x10000;
        if (r < 0) {
            EZNETCTL_LOG_HEADER();
            scePrintf("could not bind to RPC service\n");
        }
        if (ezNetCtl_cd.server) break;
        while (--i != -1)
            ;
    }
    ezNetCtl_rpcBound = 1;
    return r;
}

/* Stops and unloads eznetctl_inet.irx. */
int ezNetCtlExit(void)
{
    int stat;
    if (ezNetCtl_rpcBound == 1) {
        if (sceSifStopModule(ezNetCtl_modId, 0, 0, &stat) >= 0) {
            stat = sceSifUnloadModule(ezNetCtl_modId);
            if (stat >= 0) {
                ezNetCtl_rpcBound = 0;
                stat = 0;
            }
        }
    }
    return stat;
}

/* Sends the EE properties block at `props` (EZNET_RPC_BUF_SIZE bytes): asks
 * the IOP module where to put it, DMAs it there and applies it. */
int ezNetCtlSetProperties(int props)
{
    int *res = (int *)ezNetCtl_rpcBuf;
    int r;
    if (!ezNetCtl_rpcBound) {
        EZNETCTL_LOG_HEADER();
        scePrintf("RPC service not running\n");
        return -1;
    }
    if (4 > EZNET_RPC_BUF_SIZE) { /* inlined RPC size check, constant-false here: only its message remains */
        EZNETCTL_LOG_HEADER();
        scePrintf("RPC data size 0x%x exceeds buffer size 0x%x\n", 4, EZNET_RPC_BUF_SIZE);
        return -1;
    }
    sceSifCallRpc(&ezNetCtl_cd, EZNETCTL_FNO_GET_PROPERTIES_ADDRESS, 0, res, 4, res, 4, 0, 0);
    if (*res == 0) {
        EZNETCTL_LOG_HEADER();
        scePrintf("eCtlGetPropertiesAddress returned NULL\n");
        *res = -2;
        return -2;
    }
    dmaIOP(props, *res, EZNET_RPC_BUF_SIZE, 0);
    sceSifCallRpc(&ezNetCtl_cd, EZNETCTL_FNO_SET_PROPERTIES, 0, res, 4, res, 4, 0, 0);
    r = *res;
    EZNETCTL_LOG_HEADER();
    scePrintf("ezNetCtlSetProperties returned %d\n", r);
    return r;
}

/* Selects entry `usrName` of configuration file `fname` for the interface. */
int ezNetCtlSetCombination(char *fname, char *usrName)
{
    char *res = ezNetCtl_rpcBuf;
    int r;
    if (!ezNetCtl_rpcBound) {
        EZNETCTL_LOG_HEADER();
        scePrintf("RPC service not running\n");
        return -1;
    }
    Libc_Strcpy(res + 0x10, fname);
    Libc_Strcpy(res + 0x110, usrName);
    sceSifCallRpc(&ezNetCtl_cd, EZNETCTL_FNO_SET_COMBINATION, 0, res, EZNET_RPC_NAMES_SIZE, res, EZNET_RPC_NAMES_SIZE, 0, 0);
    r = *(int *)res;
    EZNETCTL_LOG_HEADER();
    scePrintf("ezNetCtlSetCombination returned %d\n", r);
    return r;
}

/* Asks the IOP ezNetCtl service to preload the named modem configuration; logs and fails if the RPC service is not running. */
int ezNetCtlPreloadModemCnf(char *name)
{
    char *res = ezNetCtl_rpcBuf;
    if (!ezNetCtl_rpcBound) {
        EZNETCTL_LOG_HEADER();
        scePrintf("RPC service not running\n");
        return -1;
    }
    Libc_Strcpy(res + 0x10, name);
    sceSifCallRpc(&ezNetCtl_cd, EZNETCTL_FNO_PRELOAD_MODEM_CNF, 0, res, EZNET_RPC_NAMES_SIZE, res, EZNET_RPC_NAMES_SIZE, 0, 0);
    EZNETCTL_LOG_HEADER();
    scePrintf("ezNetCtlPreloadModemCnf returned %d\n", *(int *)res);
    return *(int *)res;
}

/* RPC function 5, no arguments; returns the reply word (role unknown). */
int ezNetCtlUpInterface(void)
{
    int *res = (int *)ezNetCtl_rpcBuf;
    if (!ezNetCtl_rpcBound) {
        EZNETCTL_LOG_HEADER();
        scePrintf("RPC service not running\n");
        return -1;
    }
    sceSifCallRpc(&ezNetCtl_cd, EZNETCTL_FNO_5, 0, res, 4, res, 4, 0, 0);
    return *res;
}

/* RPC function 6, no arguments; returns the reply word (role unknown;
 * used by SFOLobby_Config). */
int ezNetCtlDownInterface(void)
{
    int *res = (int *)ezNetCtl_rpcBuf;
    if (!ezNetCtl_rpcBound) {
        EZNETCTL_LOG_HEADER();
        scePrintf("RPC service not running\n");
        return -1;
    }
    sceSifCallRpc(&ezNetCtl_cd, EZNETCTL_FNO_6, 0, res, 4, res, 4, 0, 0);
    return *res;
}

/* Fills the 0x110-byte status block `buf`; its first word is the result. */
int ezNetCtlGetStatus(int *buf)
{
    if (!ezNetCtl_rpcBound) {
        EZNETCTL_LOG_HEADER();
        scePrintf("RPC service not running\n");
        return -1;
    }
    sceSifCallRpc(&ezNetCtl_cd, EZNETCTL_FNO_GET_STATUS, 0, buf, 0x110, buf, 0x110, 0, 0);
    if (*buf) {
        EZNETCTL_LOG_HEADER();
        scePrintf("ezNetCtlGetStatus returned %d\n", *buf);
    }
    return *buf;
}

/* Copies `size` bytes from EE `src` to IOP `dst` with one SIF DMA transfer
 * (size rounded up to 16); waits for completion unless `async`. */
int dmaIOP(int src, int dst, int size, int async)
{
    struct { int data, addr, size, mode; } p; /* sceSifDmaData */
    int r;
    p.data = src;
    p.addr = dst;
    p.size = (size + 0xF) & ~0xF;
    p.mode = 0;
    if (size & 0xF) {
        EZNETCTL_LOG_HEADER();
        scePrintf("SIF DMA transfer size %d padded to %d\n", size, p.size);
    }
    do {
        r = sceSifSetDma(&p, 1);
    } while (r == 0);
    if (!async)
        while (sceSifDmaStat(r) >= 0)
            ;
    return r;
}
#endif
