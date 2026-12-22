/* EZNETCTL: module "eznetctl_inet" version 1.16 (0x110), loaded by the game's
 * SFOLibInit_RequestEzNetConfig. An RPC server (id 0x75488909) through which the EE's lobby
 * (src/lib/libezctl/libezctl.c) hands INETCTL a network configuration: either a
 * sceNetcnfifData record the EE filled in (function 1) or a combination loaded by NETCNF from
 * a file (function 2), then starts / stops the interface and reports its state.
 * Hand-written source, matched against the game's EZNETCTL.IRX; see iop_drivers/NETWORK_STATUS.md.
 * Toolchain (fifteenth network pass): IOP GCC 2.8.1 cc1 -O2 -G0, iop-as without -g.
 * Function names are readings unless a string of the module gives them
 * (sceNetcnfifWriteEnv: its own error print names it). Structure layouts are the offsets the
 * code uses; field names follow Sony's public netcnf.h / netcnfif.h / inetctl.h.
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
    u8 *phone_numbers[10];      /* 0x038: this build has 10 (EZNETCNF reads all 10) */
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

struct route { sceNetCnfCommand_t cmd; sceNetCnfRoutingEntry_t re; };      /* 0x60 */
struct nameserver { sceNetCnfCommand_t cmd; sceNetCnfAddress_t address; }; /* 0x20 */

struct inetctl_handler {
    struct inetctl_handler *forw, *back;
    void (*func)(int id, int type);
    int gp;
};

struct status {                 /* function 3's reply, in the RPC buffer */
    int result;                 /* w0 */
    int id;                     /* w1: the interface asked */
    int link;                   /* w2: Ethernet link status (device code 0x80030000) */
    int state;                  /* w3: INETCTL state, 0..5 */
    char message[256];          /* 0x10 */
};

#define sceInetCtlSetConfiguration inetctl_4
#define sceInetCtlUpInterface inetctl_5
#define sceInetCtlDownInterface inetctl_6
#define sceInetCtlRegisterEventHandler inetctl_8
#define sceInetCtlUnregisterEventHandler inetctl_9
#define sceInetCtlGetState inetctl_10
#define sceInetCtlSetDialingData inetctl_12
#define sceInetInterfaceControl inet_25

extern int printf(const char *, ...);
extern int look_ctype_table(char);
extern int strcmp(const char *, const char *);
extern int strncmp(const char *, const char *, unsigned int);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern unsigned int strlen(const char *);
extern void *memset(void *, int, unsigned int);
extern void bzero(void *, unsigned int);
extern int CreateThread(struct ThreadParam *);
extern int DeleteThread(int);
extern int StartThread(int, void *);
extern int TerminateThread(int);
extern int GetThreadId(void);
extern int CreateEventFlag(struct EventFlagParam *);
extern int DeleteEventFlag(int);
extern int SetEventFlag(int, u32);
extern int WaitEventFlag(int, u32, int, u32 *);
extern void USec2SysClock(u32, struct SysClock *);
extern int SetAlarm(struct SysClock *, unsigned int (*)(void *), void *);
extern int CancelAlarm(unsigned int (*)(void *), void *);
extern int iReleaseWaitThread(int);
extern void sceSifInitRpc(int);
extern void sceSifSetRpcQueue(void *, int);
extern void sceSifRegisterRpc(void *, int, void *(*)(int, void *, int), void *, void *, void *, void *);
extern void sceSifRpcLoop(void *);
extern void *sceSifRemoveRpc(void *, void *);
extern void *sceSifRemoveRpcQueue(void *);
extern int sceNetCnfLoadEntry(char *, int, char *, sceNetCnfEnv_t *);
extern void *sceNetCnfAllocMem(sceNetCnfEnv_t *, int, int);
extern void sceNetCnfInitIFC(sceNetCnfInterface_t *);
extern int sceNetCnfName2Address(sceNetCnfAddress_t *, char *);
extern int sceNetCnfConvA2S(char *, char *, int);
extern int sceInetCtlSetConfiguration(sceNetCnfEnv_t *);
extern int sceInetCtlUpInterface(int);
extern int sceInetCtlDownInterface(int);
extern int sceInetCtlRegisterEventHandler(struct inetctl_handler *);
extern int sceInetCtlUnregisterEventHandler(struct inetctl_handler *);
extern int sceInetCtlGetState(int, int *);
extern int sceInetCtlSetDialingData(char *, int);
extern int sceInetInterfaceControl(int, int, void *, int);

#define isspace(c) (look_ctype_table(c) & 8)

/* Data, placed at the retail addresses by the linked check. */
extern int rpc_tid;                     /* @0x1d80 rpc_tid (initial -1) */
extern int rpc_id;                      /* @0x1d98 rpc_id: 0x75488909 */
extern int event_flag;                  /* @0x1d9c event_flag */
extern int eth_id;                      /* @0x1da0 eth_id: the Ethernet interface INETCTL configured */
extern int ppp_id;                      /* @0x1da4 ppp_id: the PPP interface (flag 0x40) */
extern struct inetctl_handler handler;  /* @0x1da8 handler */
extern char *state_names[6];            /* @0x1db8 state_names */
extern char rpc_queue[0x18];            /* @0x1de0 rpc_queue */
extern char rpc_server[0x48];           /* @0x1df8 rpc_server */
extern char rpc_buffer[0x140];          /* @0x1e40 rpc_buffer */
extern char env_mem[0x800];             /* @0x1f80 env_mem: NETCNF's work area for env */
extern char chat_buf[0x100];            /* @0x2780 chat_buf */
extern char display_buf[0x100];         /* @0x2880 display_buf */
extern struct route gw_route;           /* @0x2980 gw_route */
extern struct nameserver dns1_cmd;      /* @0x29e0 dns1_cmd */
extern struct nameserver dns2_cmd;      /* @0x2a00 dns2_cmd */
extern sceNetCnfEnv_t env;              /* @0x2a20 env */
extern sceNetcnfifData_t props;         /* @0x3290 props: the EE writes its record here (function 0) */
extern char dial_fname[0x100];          /* @0x45d0 dial_fname */

int module_start(int argc, char **argv);
int module_stop(int argc, char **argv);
void rpc_thread(void *arg);
void remove_rpc(void);
int register_handler(void);
int unregister_handler(void);
void fix_env(sceNetCnfEnv_t *e);
void *rpc_dispatch(int fno, void *buf, int size);
unsigned int alarm_cb(void *arg);
void event_handler(int id, int type);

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

/* @0x003e0 init_ifc: the fields a sceNetcnfifData can set, back to "not set" */
void init_ifc(sceNetCnfInterface_t *ifc)
{
    int i;

    ifc->type = -1;
    ifc->dhcp = 0xff;
    ifc->dhcp_host_name = 0;
    ifc->address = 0;
    ifc->netmask = 0;
    ifc->cmd_head = 0;
    ifc->cmd_tail = 0;
    for (i = 0; i < 3; i++)
        ifc->phone_numbers[i] = 0;
    ifc->auth_name = 0;
    ifc->auth_key = 0;
    ifc->peer_name = 0;
    ifc->dns1_nego = 0xff;
    ifc->dns2_nego = 0xff;
    ifc->f_auth = 0;
    ifc->auth = 4;
    ifc->pppoe = 0xff;
    ifc->prc_nego = 0xff;
    ifc->acc_nego = 0xff;
    ifc->accm_nego = 0xff;
    ifc->mtu = -1;
    ifc->phy_config = -1;
    ifc->vendor = 0;
    ifc->product = 0;
    ifc->chat_additional = 0;
    ifc->outside_number = 0;
    ifc->outside_delay = 0;
    ifc->dialing_type = -1;
    ifc->idle_timeout = -1;
}

/* @0x0047c has_address: 1 when the dotted string has a digit other than 0 */
int has_address(char *s)
{
    int r = 0;

    for (; *s != 0; s++) {
        if (*s == '.')
            continue;
        if (*s != '0')
            r = 1;
    }
    return r;
}

/* @0x004cc put_gw: the interface's one route command: 0.0.0.0/0, through gw when given */
int put_gw(sceNetCnfEnv_t *e, char *gw)
{
    struct route *p;
    sceNetCnfRoutingEntry_t *re;
    int r;

    bzero(&gw_route, sizeof(gw_route));
    p = &gw_route;
    p->cmd.code = 3;
    if ((p->cmd.back = e->ifc->cmd_tail) != 0)
        p->cmd.back->forw = &p->cmd;
    else
        e->ifc->cmd_head = &p->cmd;
    p->cmd.forw = 0;
    e->ifc->cmd_tail = &p->cmd;
    re = &p->re;
    if (gw == 0) {
        if ((r = sceNetCnfName2Address(&re->dstaddr, 0)) < 0)
            return r;
        if ((r = sceNetCnfName2Address(&re->gateway, 0)) < 0)
            return r;
        if ((r = sceNetCnfName2Address(&re->genmask, 0)) < 0)
            return r;
        re->flags = 0;
    } else {
        if ((r = sceNetCnfName2Address(&re->dstaddr, 0)) < 0)
            return r;
        if ((r = sceNetCnfName2Address(&re->gateway, gw)) < 0)
            return r;
        if ((r = sceNetCnfName2Address(&re->genmask, 0)) < 0)
            return r;
        re->flags |= 4;
    }
    return r;
}

/* @0x005f8 put_ns: name server command n (1 or 2). Retail slip: any other n stores the
 * command code through a null pointer. */
int put_ns(sceNetCnfEnv_t *e, char *ns, int n)
{
    int r = 1;
    struct nameserver *p = 0;

    switch (n) {
    case 1:
        p = &dns1_cmd;
        bzero(p, sizeof(*p));
        break;
    case 2:
        p = &dns2_cmd;
        bzero(p, sizeof(*p));
        break;
    }
    p->cmd.code = 1;
    if ((p->cmd.back = e->ifc->cmd_tail) != 0)
        p->cmd.back->forw = &p->cmd;
    else
        e->ifc->cmd_head = &p->cmd;
    p->cmd.forw = 0;
    e->ifc->cmd_tail = &p->cmd;
    if ((r = sceNetCnfName2Address(&p->address, ns)) < 0)
        return r;
    return r;
}

/* @0x006c0 put_cmd: a route only without DHCP (gateway or none); name servers in any case */
int put_cmd(sceNetCnfEnv_t *e, sceNetcnfifData_t *d)
{
    int r = 0;

    if (d->dhcp == 0) {
        if (d->gateway[0] != 0 && has_address(d->gateway))
            r = put_gw(e, d->gateway);
        else
            r = put_gw(e, 0);
    }
    if (d->dns1_address[0] != 0 && has_address(d->dns1_address)) {
        r = put_ns(e, d->dns1_address, 1);
        if (d->dns2_address[0] != 0 && has_address(d->dns2_address))
            r = put_ns(e, d->dns2_address, 2);
    }
    return r;
}

/* @0x007ac root_link: e->ifc becomes the interface (type 1) or device (type 2) of the first pair */
int root_link(sceNetCnfEnv_t *e, int type)
{
    int r = 0;
    sceNetCnfPair_t *p;

    if (e->ifc == 0)
        return r;
    if (e->root != 0) {
        if (e->root->pair_head != 0) {
            if (type == 1)
                e->root->pair_head->ifc = e->ifc;
            if (type == 2)
                e->root->pair_head->dev = e->ifc;
        } else
            goto make_pair;
    } else {
        if ((e->root = sceNetCnfAllocMem(e, sizeof(sceNetCnfRoot_t), 2)) == 0)
            return -2;
        e->root->version = 3;
        e->root->redial_count = -1;
        e->root->redial_interval = -1;
        e->root->dialing_type = -1;
make_pair:
        if ((p = sceNetCnfAllocMem(e, sizeof(sceNetCnfPair_t), 2)) == 0)
            return -2;
        if (type == 1)
            p->ifc = e->ifc;
        if (type == 2)
            p->dev = e->ifc;
        if ((p->back = e->root->pair_tail) != 0)
            p->back->forw = p;
        else
            e->root->pair_head = p;
        p->forw = 0;
        e->root->pair_tail = p;
    }
    return r;
}

/* @0x00904 put_attach: the interface (type 1) or device (type 2) part of d into a new
 * interface record. Strings are not copied: the record points into d (and chat_buf), so d
 * must stay as it is while INETCTL uses the configuration. -100 when d sets nothing. */
int put_attach(sceNetCnfEnv_t *e, sceNetcnfifData_t *d, int type)
{
    int r = 0;
    int unset;

    if (e->ifc == 0) {
        if ((e->ifc = sceNetCnfAllocMem(e, sizeof(sceNetCnfInterface_t), 2)) == 0)
            return -2;
        sceNetCnfInitIFC(e->ifc);
    }
    init_ifc(e->ifc);
    unset = 1;
    switch (type) {
    case 1:
        if (d->ifc_type != -1) {
            e->ifc->type = d->ifc_type;
            unset = 0;
        }
        if (d->dhcp != 0xff) {
            e->ifc->dhcp = d->dhcp;
            unset = 0;
        }
        if (d->dhcp_host_name[0] != 0) {
            e->ifc->dhcp_host_name = d->dhcp_host_name;
            unset = 0;
        }
        if (d->address[0] != 0) {
            e->ifc->address = d->address;
            unset = 0;
        }
        if (d->netmask[0] != 0) {
            e->ifc->netmask = d->netmask;
            unset = 0;
        }
        if ((r = put_cmd(e, d)) < 0)
            return r;
        if (r)
            unset = 0;
        if (d->phone_numbers1[0] != 0) {
            e->ifc->phone_numbers[0] = d->phone_numbers1;
            unset = 0;
        }
        if (d->phone_numbers2[0] != 0) {
            e->ifc->phone_numbers[1] = d->phone_numbers2;
            unset = 0;
        }
        if (d->phone_numbers3[0] != 0) {
            e->ifc->phone_numbers[2] = d->phone_numbers3;
            unset = 0;
        }
        if (d->auth_name[0] != 0) {
            e->ifc->auth_name = d->auth_name;
            unset = 0;
        }
        if (d->auth_key[0] != 0) {
            e->ifc->auth_key = d->auth_key;
            unset = 0;
        }
        if (d->peer_name[0] != 0) {
            e->ifc->peer_name = d->peer_name;
            unset = 0;
        }
        if (d->dns1_nego != 0xff) {
            e->ifc->dns1_nego = d->dns1_nego;
            unset = 0;
        }
        if (d->dns2_nego != 0xff) {
            e->ifc->dns2_nego = d->dns2_nego;
            unset = 0;
        }
        if (d->f_auth != 0) {
            e->ifc->f_auth = d->f_auth;
            unset = 0;
        }
        e->ifc->auth = d->auth;
        if (d->pppoe != 0xff) {
            e->ifc->pppoe = d->pppoe;
            unset = 0;
        }
        if (d->prc_nego != 0xff) {
            e->ifc->prc_nego = d->prc_nego;
            unset = 0;
        }
        if (d->acc_nego != 0xff) {
            e->ifc->acc_nego = d->acc_nego;
            unset = 0;
        }
        if (d->accm_nego != 0xff) {
            e->ifc->accm_nego = d->accm_nego;
            unset = 0;
        }
        if (d->mtu != -1) {
            e->ifc->mtu = d->mtu;
            unset = 0;
        }
        if (d->ifc_idle_timeout != -1) {
            e->ifc->idle_timeout = d->ifc_idle_timeout;
            unset = 0;
        }
        break;
    case 2:
        if (d->dev_type != -1) {
            e->ifc->type = d->dev_type;
            unset = 0;
        }
        if (d->vendor[0] != 0) {
            e->ifc->vendor = d->vendor;
            unset = 0;
        }
        if (d->product[0] != 0) {
            e->ifc->product = d->product;
            unset = 0;
        }
        if (d->phy_config != -1) {
            e->ifc->phy_config = d->phy_config;
            unset = 0;
        }
        if (d->chat_additional[0] != 0) {
            if ((r = sceNetCnfConvA2S(d->chat_additional, chat_buf, sizeof(chat_buf))) < 0)
                return r;
            e->ifc->chat_additional = chat_buf;
            unset = 0;
        }
        if (d->outside_number[0] != 0) {
            e->ifc->outside_number = d->outside_number;
            unset = 0;
        }
        if (d->outside_delay[0] != 0) {
            e->ifc->outside_delay = d->outside_delay;
            unset = 0;
        }
        if (d->dialing_type != -1) {
            e->ifc->dialing_type = d->dialing_type;
            unset = 0;
        }
        if (d->dev_idle_timeout != -1) {
            e->ifc->idle_timeout = d->dev_idle_timeout;
            unset = 0;
        }
        break;
    }
    if (unset) {
        e->ifc = 0;
        return -100;
    }
    return r;
}

/* @0x00d5c put_net: the whole combination (type 0): one pair named "ifc + dev", then the
 * interface and the device parts */
int put_net(sceNetCnfEnv_t *e, sceNetcnfifData_t *d)
{
    sceNetCnfPair_t *p;
    int i, r = 0;

    if (d->attach_ifc[0] == 0 || d->attach_dev[0] == 0)
        return -100;
    if (e->root == 0) {
        if ((e->root = sceNetCnfAllocMem(e, sizeof(sceNetCnfRoot_t), 2)) == 0)
            return -2;
    }
    e->root->version = 3;
    e->root->redial_count = -1;
    e->root->redial_interval = -1;
    e->root->dialing_type = -1;
    if (e->root->pair_head == 0) {
        if ((p = sceNetCnfAllocMem(e, sizeof(sceNetCnfPair_t), 2)) == 0)
            return -2;
        if ((p->back = e->root->pair_tail) != 0)
            p->back->forw = p;
        else
            e->root->pair_head = p;
        p->forw = 0;
        e->root->pair_tail = p;
    } else
        p = e->root->pair_head;
    strcpy(display_buf, d->attach_ifc);
    strcat(display_buf, " + ");
    strcat(display_buf, d->attach_dev);
    p->display_name = display_buf;
    p->attach_ifc = d->attach_ifc;
    p->attach_dev = d->attach_dev;
    for (i = 0; i < 2; i++) {
        e->ifc = 0;
        r = put_attach(e, d, i + 1);
        if (r < 0 && r != -100)
            break;
        r = root_link(e, i + 1);
        if (r < 0)
            break;
    }
    return r;
}

/* @0x00f24 sceNetcnfifWriteEnv: d into e as a combination (0), interface (1) or device (2);
 * the used part of the work area becomes its new base */
int sceNetcnfifWriteEnv(sceNetCnfEnv_t *e, sceNetcnfifData_t *d, int type)
{
    int r = 0;

    switch (type) {
    case 0:
        r = put_net(e, d);
        break;
    case 1:
    case 2:
        r = put_attach(e, d, type);
        if (r < 0)
            break;
        r = root_link(e, type);
        break;
    default:
        printf("[%s] unknown type (%d)\n", __FUNCTION__, type);
        break;
    }
    if (r >= 0) {
        e->mem_ptr = (void *)(((int)e->mem_ptr + 3) & ~3);
        e->mem_base = e->mem_ptr;
    }
    return r;
}

/* NOT MATCHED: 1 word, assembler output only: retail's assembler moved the store half of the
 * `event_flag` store macro (sw v0,%lo(event_flag)($at)) into the blez delay slot; this iop-as
 * leaves the slot empty (a nop) and the rest of the function moves by one word. The same
 * assembler difference as NETCNFIF's rpc_dispatch (see NETWORK_STATUS.md); not reproduced with
 * any flag tried there. The C gives retail's instructions and block order otherwise.
 * @0x00fe0 register_handler: the event flag the configuration waits on, and the INETCTL
 * event handler */
int register_handler(void)
{
    struct EventFlagParam efp;

    memset(&efp, 0, sizeof(efp));
    event_flag = CreateEventFlag(&efp);
    if (event_flag <= 0) {
        printf("%s> ", "eznetctl.c");
        printf("CreateEventFlag failed with %d\n", event_flag);
        event_flag = 0;
        return -1;
    }
    handler.func = event_handler;
    sceInetCtlRegisterEventHandler(&handler);
    return 0;
}

/* @0x01074 unregister_handler */
int unregister_handler(void)
{
    int r = 0;

    if (handler.func != 0) {
        sceInetCtlUnregisterEventHandler(&handler);
        handler.func = 0;
    }
    if (event_flag > 0) {
        r = DeleteEventFlag(event_flag);
        event_flag = 0;
    }
    return r;
}

/* @0x010e8 set_config: functions 1 and 2. INETCTL gets the configuration; the call then waits
 * for INETCTL's "configuration found" event on a non-PPPoE interface (event_handler), at most
 * 2 s (the alarm releases the wait: -1). Returns INETCTL's error, -1, or CancelAlarm's result. */
int set_config(sceNetCnfEnv_t *e)
{
    struct SysClock clk;
    int r;

    fix_env(e);
    ppp_id = 0;
    eth_id = 0;
    r = sceInetCtlSetConfiguration(e);
    if (r == 0) {
        USec2SysClock(2000000, &clk);
        SetAlarm(&clk, alarm_cb, (void *)rpc_tid);
        if (WaitEventFlag(event_flag, 1, 0x10, 0) == -418)
            return -1;
        r = CancelAlarm(alarm_cb, (void *)rpc_tid);
    }
    return r;
}

/* @0x0118c get_status: function 3 */
int get_status(struct status *st)
{
    char *msg;
    int n;

    st->result = -1;
    st->link = -1;
    st->state = 0;
    bzero(st->message, sizeof(st->message));
    msg = st->message;
    if (eth_id != 0) {
        st->id = eth_id;
        st->result = sceInetCtlGetState(eth_id, &st->state);
        st->link = sceInetInterfaceControl(eth_id, 0x80030000, 0, 0);
    }
    if (ppp_id != 0) {
        st->id = ppp_id;
        st->result = sceInetCtlGetState(ppp_id, &st->state);
        switch (st->state) {
        case 5:         /* stopped */
            sceInetInterfaceControl(ppp_id, 0x90008038, msg, 0x100);
            if (strcmp(msg, "AUTH Failed") == 0 || strcmp(msg, "DISCONNECT Auth") == 0) {
                sceInetInterfaceControl(ppp_id, 0x90008043, msg, 0x100);
                if (strlen(msg) == 0)
                    strcpy(msg, "Authentication failed");
            }
            break;
        case 1:         /* starting */
            sceInetInterfaceControl(ppp_id, 0x90008038, msg, 0x100);
            if (strcmp(msg, "PHASE Dialing") == 0) {
                strcpy(msg, "Dialing ");
                sceInetInterfaceControl(ppp_id, 0x90008003, msg + 8, 0xf8);
            }
            break;
        case 3:         /* started */
            if (eth_id == 0)
                sceInetInterfaceControl(ppp_id, 0x90008042, msg, 0x100);
            break;
        }
    }
    n = strlen(msg);
    if (n != 0) {
        for (; isspace(msg[n - 1]); ) {
            msg[--n] = 0;
            if (n == 0)
                break;
        }
    }
    if (n == 0 && st->state >= 0 && st->state < 6)
        strcpy(msg, state_names[st->state]);
    return st->result;
}

/* @0x0147c rpc_dispatch: 0 address of props, 1 apply props, 2 load and apply a combination
 * (fname at 0x10, usr_name at 0x110), 3 status, 5 / 6 up / down, 7 dialing data file */
void *rpc_dispatch(int fno, void *buf, int size)
{
    int r = -1;
    int *w = buf;
    sceNetCnfEnv_t *e;

    switch (fno) {
    case 0:
        r = (int)&props;
        break;
    case 1:
        e = &env;
        init_env(e);
        r = sceNetcnfifWriteEnv(e, &props, 0);
        goto apply;
    case 2:
        e = &env;
        r = load_entry(e, (char *)w + 0x10, (char *)w + 0x110);
    apply:
        if (r >= 0)
            r = set_config(e);
        break;
    case 7:
        strcpy(dial_fname, (char *)w + 0x10);
        r = sceInetCtlSetDialingData(dial_fname, 0);
        break;
    case 3:
        get_status(buf);
        return buf;
    case 5:
        r = sceInetCtlUpInterface(0);
        break;
    case 6:
        r = sceInetCtlDownInterface(0);
        sceInetCtlDownInterface(eth_id);
        break;
    default:
        printf("%s> ", "eznetctl.c");
        printf("unrecognized function id %d\n", fno);
        break;
    }
    *w = r;
    return buf;
}

/* @0x015e8 alarm_cb: ends set_config's wait */
unsigned int alarm_cb(void *arg)
{
    iReleaseWaitThread((int)arg);
    return 0;
}

/* NOT MATCHED: 1 word, assembler output only: retail's assembler put the store half of the
 * `ppp_id = id` macro into the delay slot of the j after it (lui at; j; sw s0,%lo(ppp_id)($at));
 * this iop-as keeps lui/sw before the j and a nop after it (as register_handler).
 * @0x01608 event_handler: on "configuration found" (6) records the interface id (PPP when its
 * flags have 0x40, else Ethernet) and, unless the interface is PPPoE (0x200), wakes set_config */
void event_handler(int id, int type)
{
    int flags;

    if (type == 6) {
        sceInetInterfaceControl(id, 8, &flags, 4);
        if (flags & 0x40)
            ppp_id = id;
        else
            eth_id = id;
        if (!(flags & 0x200))
            SetEventFlag(event_flag, 1);
    }
}

/* @0x0168c fix_env: for a PPP interface that is not PPPoE, each phone number gets the device's
 * outside_number and outside_delay in front (then cleared) and redial_count = numbers - 1;
 * any other interface that is not PPPoE takes the device's type. */
void fix_env(sceNetCnfEnv_t *e)
{
    char *num[3];
    int i, count;
    int len;

    if (e->root->pair_head->ifc->type == 2 && e->root->pair_head->ifc->pppoe != 1) {
        memset(num, 0, sizeof(num));
        count = 0;
        for (i = 0; i < 3; i++) {
            if (e->root->pair_head->ifc->phone_numbers[i] == 0)
                continue;
            if (e->root->pair_head->dev->outside_number != 0
                || e->root->pair_head->dev->outside_delay != 0) {
                len = strlen(e->root->pair_head->dev->outside_number)
                    + strlen(e->root->pair_head->dev->outside_delay)
                    + strlen(e->root->pair_head->ifc->phone_numbers[i]);
                if ((num[i] = sceNetCnfAllocMem(e, len + 1, 2)) != 0) {
                    strcpy(num[i], e->root->pair_head->dev->outside_number);
                    strcat(num[i], e->root->pair_head->dev->outside_delay);
                    strcat(num[i], e->root->pair_head->ifc->phone_numbers[i]);
                }
            }
            count++;
        }
        if (e->alloc_err == 0) {
            if (num[0] != 0)
                e->root->pair_head->ifc->phone_numbers[0] = num[0];
            if (num[1] != 0)
                e->root->pair_head->ifc->phone_numbers[1] = num[1];
            if (num[2] != 0)
                e->root->pair_head->ifc->phone_numbers[2] = num[2];
            e->root->pair_head->dev->outside_number = 0;
            e->root->pair_head->dev->outside_delay = 0;
        }
        e->root->pair_head->ifc->redial_count = count - 1;
    }
    if (e->root->pair_head->ifc->type != 2 && e->root->pair_head->ifc->pppoe != 1)
        e->root->pair_head->ifc->type = e->root->pair_head->dev->type;
}
