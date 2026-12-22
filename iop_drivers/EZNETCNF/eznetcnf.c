/* EZNETCNF: module "eznetcnf" version 1.16 (0x110), loaded by the game's
 * SFOLibInit_RequestEzNetConfig. An RPC server (id 0x75499128) through which the EE's lobby
 * (src/lib/libezcnf/libezcnf.c) reads the network configurations of a device through NETCNF:
 * function 1 lists the combinations with the names of their interface and device files,
 * function 2 loads one combination and returns it as a flat sceNetcnfifData record. Results go
 * to the EE by SIF DMA. Nothing here reaches the network.
 * Hand-written source, matched against the game's EZNETCNF.IRX; see iop_drivers/NETWORK_STATUS.md.
 * Toolchain (fifteenth network pass): IOP GCC 2.8.1 cc1 -O2 -G0, iop-as without -g.
 * Its first functions (start, stop, RPC thread, load_entry, device_choice, init_env, init_data)
 * are the same code as EZNETCTL's. Function names are readings unless a string of the module
 * gives them (sceNetcnfifReadEnv: its own error print names it).
 * Functions not marked otherwise are unverified readings until verify_net.sh reports them.
 */
typedef unsigned char u8;
typedef unsigned int u32;

struct ThreadParam { u32 attr; u32 option; void (*thread)(void *); int stacksize; int priority; };
struct EventFlagParam { u32 attr; u32 option; u32 bits; };
struct SysClock { u32 low; u32 hi; };

/* NETCNF's records (offsets as the code uses them; this build's interface record is 0x160 bytes) */
typedef struct sceNetCnfAddress { int reserved; char data[16]; } sceNetCnfAddress_t;  /* 0x14 */
typedef struct sceNetCnfCommand {
    struct sceNetCnfCommand *forw, *back;
    int code;                   /* 1 add name server, 3 add route */
} sceNetCnfCommand_t;
typedef struct sceNetCnfRoutingEntry {
    sceNetCnfAddress_t dstaddr, gateway, genmask;   /* 0x00 0x14 0x28 */
    int flags;                  /* 0x3c: 4 = gateway */
    int mss, window;
    char interface[9];
} sceNetCnfRoutingEntry_t;
typedef struct sceNetCnfInterface {
    int type;                   /* 0x000 */
    u8 *vendor;                 /* 0x004 */
    u8 *product;                /* 0x008 */
    u8 *location;               /* 0x00c */
    u8 dhcp;                    /* 0x010 */
    u8 *dhcp_host_name;         /* 0x014 */
    u8 dhcp_host_name_null_terminated, dhcp_release_on_stop;    /* 0x018 */
    u8 *address;                /* 0x01c */
    u8 *netmask;                /* 0x020 */
    u8 *chat_additional;        /* 0x024 */
    int redial_count;           /* 0x028 */
    int redial_interval;        /* 0x02c */
    u8 *outside_number;         /* 0x030 */
    u8 *outside_delay;          /* 0x034 */
    u8 *phone_numbers[10];      /* 0x038 */
    u8 answer_mode;             /* 0x060 */
    int answer_timeout;         /* 0x064 */
    int dialing_type;           /* 0x068 */
    u8 pad6c[0x70 - 0x6c];
    u8 *auth_name;              /* 0x070 */
    u8 *auth_key;               /* 0x074 */
    u8 *peer_name;              /* 0x078 */
    u8 pad7c[0x88 - 0x7c];
    int idle_timeout;           /* 0x088 */
    int connect_timeout;        /* 0x08c */
    u8 mru_nego, accm_nego, magic_nego, prc_nego, acc_nego, address_nego, vjcomp_nego,
       dns1_nego, dns2_nego;    /* 0x090 .. 0x098 (want) */
    u8 pad99[0xf4 - 0x99];
    u8 auth, f_mru, f_accm, f_auth;     /* 0x0f4 (allow) */
    u8 padf8[0x12e - 0xf8];
    u8 pppoe;                   /* 0x12e */
    u8 pad12f[0x13c - 0x12f];
    int mtu;                    /* 0x13c */
    u8 pad140[0x14c - 0x140];
    int phy_config;             /* 0x14c */
    sceNetCnfCommand_t *cmd_head, *cmd_tail;    /* 0x150 0x154 */
    void *unknown_head, *unknown_tail;
} sceNetCnfInterface_t;
typedef struct sceNetCnfPair {
    struct sceNetCnfPair *forw, *back;
    u8 *display_name, *attach_ifc, *attach_dev;
    sceNetCnfInterface_t *ifc, *dev;    /* 0x14 0x18 */
    void *unknown_head, *unknown_tail;
    void *ctl;
} sceNetCnfPair_t;                      /* 0x28 */
typedef struct sceNetCnfRoot {
    sceNetCnfPair_t *pair_head, *pair_tail;
    int version;                /* 0x08 */
    u8 *chat_additional;
    int redial_count;           /* 0x10 */
    int redial_interval;        /* 0x14 */
    u8 *outside_number, *outside_delay;
    int dialing_type;           /* 0x20 */
    void *unknown_head, *unknown_tail;
} sceNetCnfRoot_t;                      /* 0x2c */
typedef struct sceNetCnfEnv {
    char *dir_name, *arg_fname;
    void *mem_base, *mem_ptr, *mem_last;    /* 0x08 0x0c 0x10 */
    int req;
    sceNetCnfRoot_t *root;              /* 0x18 */
    sceNetCnfInterface_t *ifc;          /* 0x1c */
    int f_no_check_magic;
    int f_no_decode;                    /* 0x24 */
    int f_verbose, file_err;
    int alloc_err;                      /* 0x30 */
    int syntax_err;
    char *fname;
    int lno;
    u8 lbuf[1024], dbuf[1024];
    int ac;
    u8 *av[11];
} sceNetCnfEnv_t;                       /* 0x870 */

/* The EE's flat configuration record (netcnfif.h layout, 0x1340 bytes) */
typedef struct sceNetcnfifData {
    char attach_ifc[256], attach_dev[256], dhcp_host_name[256], address[256], netmask[256],
         gateway[256], dns1_address[256], dns2_address[256], phone_numbers1[256],
         phone_numbers2[256], phone_numbers3[256], auth_name[256], auth_key[256], peer_name[256],
         vendor[256], product[256], chat_additional[256], outside_number[256], outside_delay[256];
    int ifc_type, mtu, ifc_idle_timeout, dev_type, phy_config, dialing_type, dev_idle_timeout, p0;
    u8 dhcp, dns1_nego, dns2_nego, f_auth, auth, pppoe, prc_nego, acc_nego, accm_nego, p1, p2, p3;
    int p4[5];
} sceNetcnfifData_t;

struct ThreadParam;
typedef struct { void *src; void *dest; int size; int attr; } SifDmaTransfer_t;

typedef struct sceNetCnfList {     /* NETCNF's list entry, 0x208 bytes */
    int type;
    int stat;
    char sys_name[256];         /* 0x008 */
    char usr_name[256];         /* 0x108 */
} sceNetCnfList_t;

struct ez_entry {               /* one combination in function 1's reply, 0x68 bytes */
    int status;                 /* 0: ok, -1: NETCNF reported a file error, -8: not used;
                                   or sceNetCnfCheckSpecialProvider's result when asked */
    int kind;                   /* ifc_kind */
    char name[0x20];            /* the combination's user name */
    char ifc_name[0x20];        /* 0x28: user name of its interface file */
    char dev_name[0x20];        /* 0x48: user name of its device file */
};
struct ez_list {                /* function 1's reply, 0x440 bytes */
    int max;                    /* 6 on a memory card, else 10 */
    int first;                  /* the first entry's number */
    int numbers[10];            /* 0x08: the number in each combination's user name */
    struct ez_entry entry[10];  /* 0x30: by that number - 1 */
};

extern int printf(const char *, ...);
extern int look_ctype_table(char);
extern int strcmp(const char *, const char *);
extern int strncmp(const char *, const char *, unsigned int);
extern char *strcpy(char *, const char *);
extern char *strncpy(char *, const char *, unsigned int);
extern long strtol(const char *, char **, int);
extern void bzero(void *, unsigned int);
extern int CreateThread(struct ThreadParam *);
extern int DeleteThread(int);
extern int StartThread(int, void *);
extern int TerminateThread(int);
extern int GetThreadId(void);
extern int CpuSuspendIntr(int *);
extern int CpuResumeIntr(int);
extern void *AllocSysMemory(int, int, void *);
extern int FreeSysMemory(void *);
extern void sceSifInitRpc(int);
extern void sceSifSetRpcQueue(void *, int);
extern void sceSifRegisterRpc(void *, int, void *(*)(int, void *, int), void *, void *, void *, void *);
extern void sceSifRpcLoop(void *);
extern void *sceSifRemoveRpc(void *, void *);
extern void *sceSifRemoveRpcQueue(void *);
extern u32 sceSifSetDma(SifDmaTransfer_t *, int);
extern int sceSifDmaStat(u32);
extern int sceNetCnfGetCount(char *, int);
extern int sceNetCnfGetList(char *, int, sceNetCnfList_t *);
extern int sceNetCnfLoadEntry(char *, int, char *, sceNetCnfEnv_t *);
extern int sceNetCnfAddress2String(char *, int, sceNetCnfAddress_t *);
extern int sceNetCnfConvS2A(u8 *, char *, int);
extern int sceNetCnfCheckSpecialProvider(char *, int, char *, sceNetCnfEnv_t *);

#define isdigit(c) (look_ctype_table(c) & 4)

struct route { sceNetCnfCommand_t cmd; sceNetCnfRoutingEntry_t re; };
struct nameserver { sceNetCnfCommand_t cmd; sceNetCnfAddress_t address; };

/* Data, placed at the retail addresses by the linked check. */
extern int rpc_tid;                     /* @0x13d0 rpc_tid (initial -1) */
extern int rpc_id;                      /* @0x13e8 rpc_id: 0x75499128 */
extern int intr_state;                  /* @0x13f0 intr_state */
extern char rpc_queue[0x18];            /* @0x1400 rpc_queue */
extern char rpc_server[0x48];           /* @0x1418 rpc_server */
extern char rpc_buffer[0x140];          /* @0x1460 rpc_buffer */
extern char env_mem[0x800];             /* @0x15a0 env_mem */
extern int ns_count;                    /* @0x1da0 ns_count */
extern sceNetCnfEnv_t env;              /* @0x1db0 env */

int module_start(int argc, char **argv);
int module_stop(int argc, char **argv);
void rpc_thread(void *arg);
void remove_rpc(void);
int register_handler(void);
int unregister_handler(void);
void *rpc_dispatch(int fno, void *buf, int size);

/* @0x00000 _start: a negative argc is the unload request */
int _start(int argc, char **argv)
{
    if (argc >= 0)
        return module_start(argc, argv);
    return module_stop(-argc, argv);
}

/* @0x00034 module_start: the RPC thread (priority 121, 2 KB stack) and the INETCTL event
 * handler; 2 = stay resident and removable, 1 = do not stay. */
int module_start(int argc, char **argv)
{
    struct ThreadParam th = { 0x2000000, 0, rpc_thread, 0x800, 0x79 };

    sceSifInitRpc(0);
    rpc_tid = CreateThread(&th);
    if (rpc_tid > 0 && StartThread(rpc_tid, 0) == 0 && register_handler() >= 0)
        return 2;
    return 1;
}

/* @0x000c4 module_stop: argv[0] "other" means the stop comes from another thread, which also
 * ends the RPC thread. 1 = unloaded, 2 = stays. */
int module_stop(int argc, char **argv)
{
    remove_rpc();
    if (strcmp(argv[0], "other") == 0) {
        if (unregister_handler() < 0)
            return 2;
        if (TerminateThread(rpc_tid) == 0 && DeleteThread(rpc_tid) == 0)
            return 1;
        return 2;
    }
    if (unregister_handler() >= 0)
        return 1;
    return 2;
}

/* @0x00164 rpc_thread */
void rpc_thread(void *arg)
{
    sceSifInitRpc(0);
    sceSifSetRpcQueue(rpc_queue, GetThreadId());
    sceSifRegisterRpc(rpc_server, rpc_id, rpc_dispatch, rpc_buffer, 0, 0, rpc_queue);
    sceSifRpcLoop(rpc_queue);
}

/* @0x001dc remove_rpc */
void remove_rpc(void)
{
    sceSifRemoveRpc(rpc_server, rpc_queue);
    sceSifRemoveRpcQueue(rpc_queue);
}

void init_env(sceNetCnfEnv_t *e);
int device_choice(char *name, int mc, int pfs, int other);

/* @0x00220 load_entry: function 2; NETCNF loads the combination usr_name of the file fname.
 * Files on mc or pfs devices are decoded, others are read as plain text. */
int load_entry(sceNetCnfEnv_t *e, char *fname, char *usr_name)
{
    int r;

    init_env(e);
    e->f_no_decode = device_choice(fname, 0, 0, 1);
    r = sceNetCnfLoadEntry(fname, 0, usr_name, e);
    if (r < 0)
        return r;
    {
        e->mem_ptr = (void *)(((int)e->mem_ptr + 3) & ~3);
        e->mem_base = e->mem_ptr;
    }
    return r;
}

/* @0x002a8 device_choice: one of three values by the device of name */
int device_choice(char *name, int mc, int pfs, int other)
{
    if (strncmp(name, "mc", 2) == 0)
        return mc;
    if (strncmp(name, "pfs", 3) == 0)
        return pfs;
    return other;
}

/* @0x0032c init_env: empty env, 2 KB work area */
void init_env(sceNetCnfEnv_t *e)
{
    bzero(e, sizeof(*e));
    e->mem_base = env_mem;
    e->mem_ptr = env_mem;
    e->mem_last = env_mem + sizeof(env_mem);
}

/* @0x0036c init_data: a sceNetcnfifData with nothing set (not called in this module) */
void init_data(sceNetcnfifData_t *d)
{
    bzero(d, sizeof(*d));
    d->ifc_type = -1;
    d->mtu = -1;
    d->ifc_idle_timeout = -1;
    d->dev_type = -1;
    d->phy_config = -1;
    d->dialing_type = -1;
    d->dev_idle_timeout = -1;
    d->dhcp = 0xff;
    d->dns1_nego = 0xff;
    d->dns2_nego = 0xff;
    d->f_auth = 0;
    d->auth = 4;
    d->pppoe = 0xff;
    d->prc_nego = 0xff;
    d->acc_nego = 0xff;
    d->accm_nego = 0xff;
}

/* Matched in the thirty-first pass (NETCNFIF's cmd_to_data, the same code, matched the same
 * way): the two name-server slots as goto targets after the break, dns1 first, each block
 * setting dst. Tried before (3 words: the *count == 1 test's polarity): if / else-if with the
 * call in each branch, if / else-if setting dst, a switch on *count with case 0 or case 1 first,
 * default with return or goto end first or last.
 * @0x003e0 get_cmd: the first two name servers into dns1 / dns2, a route's gateway into
 * gateway (as dotted strings) */
int get_cmd(sceNetcnfifData_t *d, sceNetCnfCommand_t *cmd, int *count)
{
    int r = 0;
    char *dst;

    switch (cmd->code) {
    case 1:
        if (*count == 0)
            goto first;
        if (*count == 1)
            goto second;
        break;
first:
        dst = d->dns1_address;
        goto conv;
second:
        dst = d->dns2_address;
conv:
        r = sceNetCnfAddress2String(dst, 0x100, &((struct nameserver *)cmd)->address);
        (*count)++;
        break;
    case 3:
        r = sceNetCnfAddress2String(d->gateway, 0x100, &((struct route *)cmd)->re.gateway);
        break;
    }
    return r;
}

/* @0x00480 get_attach: an interface (type 1) or device (type 2) record into d. Of the phone
 * numbers only the first three are kept. */
int get_attach(sceNetcnfifData_t *d, sceNetCnfInterface_t *ifc, int type)
{
    sceNetCnfCommand_t *cmd;
    u8 *num;
    int i, r = 0;

    switch (type) {
    case 1:
        d->ifc_type = ifc->type;
        d->dhcp = ifc->dhcp;
        if (ifc->dhcp_host_name != 0)
            strcpy(d->dhcp_host_name, ifc->dhcp_host_name);
        if (ifc->address != 0)
            strcpy(d->address, ifc->address);
        if (ifc->netmask != 0)
            strcpy(d->netmask, ifc->netmask);
        ns_count = 0;
        for (cmd = ifc->cmd_head; cmd != 0; cmd = cmd->forw) {
            if ((r = get_cmd(d, cmd, &ns_count)) < 0)
                return r;
        }
        for (i = 0; i < 10; i++) {
            if ((num = ifc->phone_numbers[i]) != 0) {
                switch (i) {
                case 0:
                    strcpy(d->phone_numbers1, num);
                    break;
                case 1:
                    strcpy(d->phone_numbers2, num);
                    break;
                case 2:
                    strcpy(d->phone_numbers3, num);
                    break;
                }
            }
        }
        if (ifc->auth_name != 0)
            strcpy(d->auth_name, ifc->auth_name);
        if (ifc->auth_key != 0)
            strcpy(d->auth_key, ifc->auth_key);
        if (ifc->peer_name != 0)
            strcpy(d->peer_name, ifc->peer_name);
        d->dns1_nego = ifc->dns1_nego;
        d->dns2_nego = ifc->dns2_nego;
        d->f_auth = ifc->f_auth;
        d->auth = ifc->auth;
        d->pppoe = ifc->pppoe;
        d->prc_nego = ifc->prc_nego;
        d->acc_nego = ifc->acc_nego;
        d->accm_nego = ifc->accm_nego;
        d->mtu = ifc->mtu;
        d->ifc_idle_timeout = ifc->idle_timeout;
        break;
    case 2:
        d->dev_type = ifc->type;
        if (ifc->vendor != 0)
            strcpy(d->vendor, ifc->vendor);
        if (ifc->product != 0)
            strcpy(d->product, ifc->product);
        d->phy_config = ifc->phy_config;
        if (ifc->chat_additional != 0) {
            if ((r = sceNetCnfConvS2A(ifc->chat_additional, d->chat_additional, 0x100)) < 0)
                return r;
        }
        if (ifc->outside_number != 0)
            strcpy(d->outside_number, ifc->outside_number);
        if (ifc->outside_delay != 0)
            strcpy(d->outside_delay, ifc->outside_delay);
        d->dialing_type = ifc->dialing_type;
        d->dev_idle_timeout = ifc->idle_timeout;
        break;
    }
    return r;
}

/* @0x0077c get_net: every pair of root in turn into d (so d ends with the last one) */
int get_net(sceNetcnfifData_t *d, sceNetCnfRoot_t *root)
{
    sceNetCnfPair_t *p;
    int r = 0;

    for (p = root->pair_head; p != 0; p = p->forw) {
        init_data(d);
        strcpy(d->attach_ifc, p->attach_ifc);
        strcpy(d->attach_dev, p->attach_dev);
        if (p->ifc != 0)
            r = get_attach(d, p->ifc, 1);
        if (p->dev != 0)
            r = get_attach(d, p->dev, 2);
    }
    return r;
}

/* @0x00828 sceNetcnfifReadEnv: e into d as a combination (0), interface (1) or device (2) */
int sceNetcnfifReadEnv(sceNetcnfifData_t *d, sceNetCnfEnv_t *e, int type)
{
    int r = 0;

    switch (type) {
    case 0:
        r = get_net(d, e->root);
        break;
    case 1:
    case 2:
        r = get_attach(d, e->ifc, type);
        break;
    default:
        printf("[%s] unknown type (%d)\n", __FUNCTION__, type);
        break;
    }
    return r;
}

/* @0x008a0 register_handler: nothing to register in this module */
int register_handler(void)
{
    return 0;
}

/* @0x008a8 unregister_handler */
int unregister_handler(void)
{
    return 0;
}

/* @0x008b0 send_ee: SIF DMA of size bytes (rounded up to 16) to the EE; waits for the end
 * unless nowait */
u32 send_ee(void *src, void *dest, int size, int nowait)
{
    SifDmaTransfer_t t;
    u32 id;

    t.src = src;
    t.dest = dest;
    t.size = (size + 15) & ~15;
    t.attr = 0;
    if (size & 15) {
        printf("%s> ", "eznetcnf.c");
        printf("warning: SIF DMA transfer size %d padded to %d\n", size, t.size);
    }
    do {
        CpuSuspendIntr(&intr_state);
        id = sceSifSetDma(&t, 1);
        CpuResumeIntr(intr_state);
    } while (id == 0);
    if (!nowait)
        while (sceSifDmaStat(id) >= 0)
            ;
    return id;
}

/* Matched (thirty-second network pass): the two zeros as plain assignments, kind first, then
 * ifc (retail's kind in a2 with ifc copied from it). With initialisers in either declaration
 * order the two registers were swapped (2 words). The explicit `case 0` is what gives retail's
 * case tree (test 1 first, then < 2); without it gcc tests 2 first.
 * @0x00974 ifc_kind: 0 none, 2 Ethernet (types 1 and 3), 3 PPP, 4 PPPoE (type 2 with pppoe set) */
int ifc_kind(sceNetCnfEnv_t *e)
{
    sceNetCnfInterface_t *ifc;
    int kind;

    kind = 0;
    ifc = 0;
    if (e != 0 && e->root != 0 && e->root->pair_head != 0)
        ifc = e->root->pair_head->ifc;
    if (ifc != 0) {
        switch (ifc->type) {
        case 0:         /* no effect except on gcc's case tree (see above) */
            break;
        case 1:
        case 3:
            kind = 2;
            break;
        case 2:
            kind = 3;
            if (ifc->pppoe != 0 && ifc->pppoe != 0xff)
                kind = 4;
            break;
        }
    }
    return kind;
}

/* @0x00a08 find_usr_name: the user name of the file sys_name in list, or 0 */
char *find_usr_name(char *sys_name, sceNetCnfList_t *list, int n)
{
    int i;

    for (i = 0; i < n; i++) {
        if (strcmp(list[i].sys_name, sys_name) == 0)
            return list[i].usr_name;
    }
    return 0;
}

/* @0x00a7c first_number: the first decimal number in s, 0 when none */
int first_number(char *s)
{
    for (; *s != 0; s++) {
        if (isdigit(*s))
            return strtol(s, 0, 10);
    }
    return 0;
}

/* @0x00ae0 get_list: function 1; buf: w0 the EE's reply address, w1 bit 0 = check special
 * providers, device name at 0x10. Combinations are placed by the number in their user name
 * (1..10, else skipped); at most 10 are looked at. Returns the reply's max (or an error). */
int get_list(int *buf)
{
    char *fname = (char *)buf + 0x10;
    int nnet, nifc, ndev, total;
    sceNetCnfList_t *list;
    struct ez_list *out;
    int r;
    struct ez_entry *ent;
    char *usr, *ifc_name;
    int i, n;

    nnet = sceNetCnfGetCount(fname, 0);
    if (nnet <= 0) {
        printf("%s> ", "eznetcnf.c");
        printf("sceNetCnfGetCount(%s) error %d\n", fname, nnet);
        return nnet;
    }
    nifc = sceNetCnfGetCount(fname, 1);
    ndev = sceNetCnfGetCount(fname, 2);
    total = nnet + nifc + ndev;
    CpuSuspendIntr(&intr_state);
    list = AllocSysMemory(1, total * sizeof(sceNetCnfList_t), 0);
    out = AllocSysMemory(1, sizeof(struct ez_list), 0);
    CpuResumeIntr(intr_state);
    if (list == 0 || out == 0) {
        printf("%s> ", "eznetcnf.c");
        r = -2;
        printf("AllocSysMemory failed\n");
        goto end;
    }
    bzero(list, total * sizeof(sceNetCnfList_t));
    bzero(out, sizeof(struct ez_list));
    for (i = 0; i < 10; i++)
        out->entry[i].status = -8;
    sceNetCnfGetList(fname, 0, list);
    sceNetCnfGetList(fname, 1, list + nnet);
    sceNetCnfGetList(fname, 2, list + nnet + nifc);
    for (i = 0; i < nnet; i++) {
        if (i >= 10) {
            printf("%s> ", "eznetcnf.c");
            printf("ezList length limit reached at \"%s\"", list[i].sys_name);
            break;
        }
        usr = list[i].usr_name;
        n = first_number(usr);
        if (n <= 0)
            continue;
        out->numbers[i] = n;
        n--;
        if ((r = load_entry(&env, fname, usr)) < 0)
            goto end;
        ent = &out->entry[n];
        ent->kind = ifc_kind(&env);
        strncpy(ent->name, usr, 0x1f);
        strncpy(ent->dev_name, find_usr_name(env.root->pair_head->attach_dev, list + nnet + nifc, ndev), 0x1f);
        ifc_name = find_usr_name(env.root->pair_head->attach_ifc, list + nnet, nifc);
        strncpy(ent->ifc_name, ifc_name, 0x1f);
        ent->status = env.file_err != 0 ? -1 : 0;
        if (buf[1] & 1)
            ent->status = sceNetCnfCheckSpecialProvider(fname, 1, ifc_name, &env);
    }
    out->first = out->numbers[0];
    r = device_choice(fname, 6, 10, 10);
    out->max = r;
    send_ee(out, (void *)buf[0], sizeof(struct ez_list), 0);
end:
    CpuSuspendIntr(&intr_state);
    if (list != 0)
        FreeSysMemory(list);
    if (out != 0)
        FreeSysMemory(out);
    CpuResumeIntr(intr_state);
    return r;
}

/* @0x00ef4 get_props: function 2; loads the combination named at 0x110 of the device or file
 * at 0x10 and DMAs it as a sceNetcnfifData to the EE address w0 (ReadEnv's result unused) */
int get_props(int *buf)
{
    sceNetcnfifData_t *d;
    int r;

    CpuSuspendIntr(&intr_state);
    d = AllocSysMemory(1, sizeof(sceNetcnfifData_t), 0);
    CpuResumeIntr(intr_state);
    if (d == 0) {
        printf("%s> ", "eznetcnf.c");
        r = -2;
        printf("AllocSysMemory failed\n");
    } else {
        bzero(d, sizeof(sceNetcnfifData_t));
        r = load_entry(&env, (char *)buf + 0x10, (char *)buf + 0x110);
        if (r >= 0) {
            sceNetcnfifReadEnv(d, &env, 0);
            send_ee(d, (void *)buf[0], sizeof(sceNetcnfifData_t), 0);
        }
    }
    if (d != 0) {
        CpuSuspendIntr(&intr_state);
        FreeSysMemory(d);
        CpuResumeIntr(intr_state);
    }
    return r;
}

/* @0x0100c rpc_dispatch: 1 list, 2 properties; the result goes back in w0 */
void *rpc_dispatch(int fno, void *buf, int size)
{
    int r = -1;
    int *w = buf;

    switch (fno) {
    case 1:
        r = get_list(buf);
        break;
    case 2:
        r = get_props(buf);
        break;
    default:
        printf("%s> ", "eznetcnf.c");
        printf("unrecognized function id %d\n", fno);
        break;
    }
    *w = r;
    return buf;
}
