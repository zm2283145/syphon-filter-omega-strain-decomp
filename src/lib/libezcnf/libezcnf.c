/*
 * libezcnf.c: EE client of the SCE ezNetCnf sample IOP module (eznetcnf.irx),
 * which reads network configuration files (see ezNet.h).
 * Compiler: EE-GCC 2.96 -O2 -G0.
 */
#include "ezNet.h"

extern int ezNetCnf_modId;
extern int ezNetCnf_rpcBound;
extern SifRpcClientData ezNetCnf_cd;
extern char ezNetCnf_rpcBuf[];

#define EZNETCNF_LOG_HEADER() scePrintf("%s> ", "libezcnf.c")

/* Combination list filled in by ezNetCnfGetCombinationList: a count, then 0x68-byte entries. */
typedef struct EzNetCnfCombination { char b[0x68]; } EzNetCnfCombination;
typedef struct EzNetCnfCombinationList { int listLength; char pad[0x2C]; EzNetCnfCombination list[1]; } EzNetCnfCombinationList;
/* The same list as ezNetCnfGetDefault reads it: unsigned counts. */
typedef struct EzNetCnfCombinationListU {
    unsigned int listLength;
    unsigned int defaultNumber;
    char pad[0x28];
    EzNetCnfCombination list[1];
} EzNetCnfCombinationListU;

#ifdef SFO_KOR
/* Korean links the same later library revision as PAL; the PAL-addressed names map to Korean addresses */
#include "region_kor_names.h"
#endif
#if defined(SFO_PAL) || defined(SFO_KOR)
/* PAL (SCES_520.33) links a later revision of the ezNetCnf client: per-function log headers, bounded name
 * copies, DMA alignment checks and cache invalidation for the result buffers, 200-byte list entries and
 * one more entry point (ezNetCnfGetCount). */
extern int D_pal_0053BBA8;              /* module id */
extern int D_pal_0053BBAC;              /* 1 while the RPC service is bound */
extern SifRpcClientData D_pal_0053BB80;
extern char D_pal_0053BA00[];           /* 0x180-byte RPC buffer */
extern char *strncpy(char *, const char *, unsigned int);
extern void InvalidDCache(void *, void *);

#define EZ_LOG(fn) scePrintf("%s> ", fn)
#define EZ_BUF_SIZE 0x180

typedef struct EzNetCnfCombinationP { char b[0xC8]; } EzNetCnfCombinationP;
typedef struct EzNetCnfCombinationListP { int listLength; char pad[0x2C]; EzNetCnfCombinationP list[1]; } EzNetCnfCombinationListP;
typedef struct EzNetCnfCombinationListUP {
    unsigned int listLength;
    unsigned int defaultNumber;
    char pad[0x28];
    EzNetCnfCombinationP list[1];
} EzNetCnfCombinationListUP;

int ezNetCnfInit(void)
{
    int id, r, i;
    if ((D_pal_0053BBA8 = id = sceSifSearchModuleByName("eznetcnf")) < 0) {
        EZ_LOG("ezNetCnfInit");
        scePrintf("%s module not found\n", "eznetcnf");
        D_pal_0053BBAC = 0;
    } else {
        for (;;) {
            r = sceSifBindRpc(&D_pal_0053BB80, EZNETCNF_RPC_ID, 0);
            i = 0x10000;
            if (r < 0) {
                EZ_LOG("ezNetCnfInit");
                scePrintf("sceSifBindRpc failed, retrying\n");
            }
            if (D_pal_0053BB80.server) break;
            while (--i != -1)
                ;
        }
        D_pal_0053BBAC = 1;
    }
    return id > 0 ? 0 : id;
}

int ezNetCnfExit(void)
{
    int stat;
    if (D_pal_0053BBAC) {
        if (sceSifStopModule(D_pal_0053BBA8, 0, 0, &stat) >= 0) {
            stat = sceSifUnloadModule(D_pal_0053BBA8);
            if (stat >= 0) {
                D_pal_0053BBAC = 0;
                stat = 0;
            }
        }
    }
    return stat;
}

/* ezNetCnfGetCount (PAL only) */
int func_pal_00362CE8(char *fname)
{
    char *res = D_pal_0053BA00;
    if (!D_pal_0053BBAC) {
        EZ_LOG("ezNetCnfGetCount");
        scePrintf("RPC service not running\n");
        return -1;
    }
    if (EZ_BUF_SIZE > EZ_BUF_SIZE) {
        EZ_LOG("ezNetCnfGetCount");
        scePrintf("RPC transfer size 0x%x exceeds buffer 0x%x\n", EZ_BUF_SIZE, EZ_BUF_SIZE);
        return -1;
    }
    strncpy(res + 0x10, fname, 0xFF);
    sceSifCallRpc(&D_pal_0053BB80, 0, 0, res, EZ_BUF_SIZE, res, 4, 0, 0);
    EZ_LOG("ezNetCnfGetCount");
    scePrintf("returned %d\n", *(int *)res);
    return *(int *)res;
}

int ezNetCnfGetCombinationList(char *fname, int type, int list)
{
    char *res = D_pal_0053BA00;
    if (!D_pal_0053BBAC) {
        EZ_LOG("ezNetCnfGetCombinationList");
        scePrintf("RPC service not running\n");
        return -1;
    }
    if (list & 0x3F) {
        EZ_LOG("ezNetCnfGetCombinationList");
        scePrintf("DMA address 0x%x not %d-byte aligned\n", list, 0x40);
        return -0x16;
    }
    InvalidDCache((void *)list, (void *)(list + 0x7FF));
    ((int *)res)[0] = list;
    ((int *)res)[1] = type;
    strncpy(res + 0x10, fname, 0xFF);
    sceSifCallRpc(&D_pal_0053BB80, EZNETCNF_FNO_GET_COMBINATION_LIST, 0, res, EZ_BUF_SIZE, res, 4, 0, 0);
    EZ_LOG("ezNetCnfGetCombinationList");
    scePrintf("returned %d\n", *(int *)res);
    return *(int *)res;
}

EzNetCnfCombinationP *ezNetCnfGetCombination(EzNetCnfCombinationListP *t, int idx)
{
    if (t == 0 || t->listLength == 0) {
        EZ_LOG("ezNetCnfGetCombination");
        scePrintf("pList is empty\n");
        return 0;
    }
    if (idx <= 0 || t->listLength < idx) {
        EZ_LOG("ezNetCnfGetCombination");
        scePrintf("invalid Combination number (%d)\n", idx);
        return 0;
    }
    return &t->list[idx - 1];
}

EzNetCnfCombinationP *ezNetCnfGetDefault(EzNetCnfCombinationListUP *t)
{
    if (t == 0 || t->listLength == 0) {
        EZ_LOG("ezNetCnfGetDefault");
        scePrintf("pList is empty\n");
        return 0;
    }
    if (t->listLength < t->defaultNumber) {
        EZ_LOG("ezNetCnfGetDefault");
        scePrintf("defaultNumber (%d) exceeds listLength\n", t->defaultNumber);
        return 0;
    }
    return &t->list[t->defaultNumber - 1];
}

int ezNetCnfGetProperties(char *fname, char *usrName, int data)
{
    char *res = D_pal_0053BA00;
    if (!D_pal_0053BBAC) {
        EZ_LOG("ezNetCnfGetProperties");
        scePrintf("RPC service not running\n");
        return -1;
    }
    if (data & 0x3F) {
        EZ_LOG("ezNetCnfGetProperties");
        scePrintf("DMA address 0x%x not %d-byte aligned\n", data, 0x40);
        return -0x16;
    }
    InvalidDCache((void *)data, (void *)(data + EZNET_RPC_BUF_SIZE - 1));
    ((int *)res)[0] = data;
    strncpy(res + 0x10, fname, 0xFF);
    strncpy(res + 0x110, usrName, 0x6F);
    sceSifCallRpc(&D_pal_0053BB80, EZNETCNF_FNO_GET_PROPERTIES, 0, res, EZ_BUF_SIZE, res, 4, 0, 0);
    EZ_LOG("ezNetCnfGetProperties");
    scePrintf("returned %d\n", *(int *)res);
    return *(int *)res;
}
#else
/* Finds eznetcnf.irx and binds its RPC server (retries until bound). */
int ezNetCnfInit(void)
{
    int r, i;
    if ((ezNetCnf_modId = sceSifSearchModuleByName("eznetcnf")) < 0) {
        EZNETCNF_LOG_HEADER();
        scePrintf("%s module not found\n", "eznetcnf");
    }
    for (;;) {
        r = sceSifBindRpc(&ezNetCnf_cd, EZNETCNF_RPC_ID, 0);
        i = 0x10000;
        if (r < 0) {
            EZNETCNF_LOG_HEADER();
            scePrintf("Could not bind to RPC service\n");
        }
        if (ezNetCnf_cd.server) break;
        while (--i != -1)
            ;
    }
    ezNetCnf_rpcBound = 1;
    return r;
}

/* Stops and unloads eznetcnf.irx. */
int ezNetCnfExit(void)
{
    int stat;
    if (ezNetCnf_rpcBound == 1) {
        if (sceSifStopModule(ezNetCnf_modId, 0, 0, &stat) >= 0) {
            stat = sceSifUnloadModule(ezNetCnf_modId);
            if (stat >= 0) {
                ezNetCnf_rpcBound = 0;
                stat = 0;
            }
        }
    }
    return stat;
}

/* Asks the IOP module to read the combination list of configuration file
 * `fname`; `list` is the EE address of the result it fills in. */
int ezNetCnfGetCombinationList(char *fname, int type, int list)
{
    char *res = ezNetCnf_rpcBuf;
    if (!ezNetCnf_rpcBound) {
        EZNETCNF_LOG_HEADER();
        scePrintf("RPC service not running\n");
        return -1;
    }
    if (EZNET_RPC_NAMES_SIZE > EZNET_RPC_BUF_SIZE) { /* inlined RPC size check, constant-false here: only its message remains */
        EZNETCNF_LOG_HEADER();
        scePrintf("RPC data size 0x%x exceeds buffer size 0x%x\n", EZNET_RPC_NAMES_SIZE, EZNET_RPC_BUF_SIZE);
        return -1;
    }
    Libc_Strcpy(res + 0x10, fname);
    ((int *)res)[0] = list;
    ((int *)res)[1] = type;
    sceSifCallRpc(&ezNetCnf_cd, EZNETCNF_FNO_GET_COMBINATION_LIST, 0, res, EZNET_RPC_NAMES_SIZE, res, EZNET_RPC_NAMES_SIZE, 0, 0);
    EZNETCNF_LOG_HEADER();
    scePrintf("ezNetCnfGetCombinationList returned %d\n", *(int *)res);
    return *(int *)res;
}

/* Returns entry `idx` (1-based) of the list, or 0. */
EzNetCnfCombination *ezNetCnfGetCombination(EzNetCnfCombinationList *t, int idx)
{
    if (t == 0 || t->listLength == 0) {
        EZNETCNF_LOG_HEADER();
        scePrintf("ezNetCnfGetCombination: pList is empty\n");
        return 0;
    }
    if (idx <= 0 || t->listLength < idx) {
        EZNETCNF_LOG_HEADER();
        scePrintf("ezNetCnfGetCombination: invalid Combination number (%d)\n", idx);
        return 0;
    }
    return &t->list[idx - 1];
}

/* Returns the default entry (defaultNumber, 1-based) of the list, or 0. */
EzNetCnfCombination *ezNetCnfGetDefault(EzNetCnfCombinationListU *t)
{
    if (t == 0 || t->listLength == 0) {
        EZNETCNF_LOG_HEADER();
        scePrintf("ezNetCnfGetDefault: pList is empty\n");
        return 0;
    }
    if (t->listLength < t->defaultNumber) {
        EZNETCNF_LOG_HEADER();
        scePrintf("ezNetCnfGetDefault: defaultNumber (%d) exceeds listLength\n", t->defaultNumber);
        return 0;
    }
    return &t->list[t->defaultNumber - 1];
}

/* Asks the IOP module to read entry `usrName` of configuration file `fname`;
 * `data` is the EE address of the result it fills in. */
int ezNetCnfGetProperties(char *fname, char *usrName, int data)
{
    char *res = ezNetCnf_rpcBuf;
    if (!ezNetCnf_rpcBound) {
        EZNETCNF_LOG_HEADER();
        scePrintf("RPC service not running\n");
        return -1;
    }
    Libc_Strcpy(res + 0x10, fname);
    Libc_Strcpy(res + 0x110, usrName);
    ((int *)res)[0] = data;
    sceSifCallRpc(&ezNetCnf_cd, EZNETCNF_FNO_GET_PROPERTIES, 0, res, EZNET_RPC_NAMES_SIZE, res, EZNET_RPC_NAMES_SIZE, 0, 0);
    EZNETCNF_LOG_HEADER();
    scePrintf("ezNetCnfGetProperties returned %d\n", *(int *)res);
    return *(int *)res;
}
#endif
