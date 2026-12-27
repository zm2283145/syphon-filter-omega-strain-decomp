/* INETCTL: module "INET_control" version 2.1 (0x201; "Version 2.1.0" in its strings), Sony's
 * interface configuration manager as shipped with the game. It watches INET's interface list,
 * finds a NETCNF configuration pair for each interface (by type, vendor, product and bus
 * location) and configures the interface through sceInetInterfaceControl (DHCP, static
 * address, host name, routes, name servers, MTU, link mode, the PPP settings).
 * Hand-written source, matched against the game's INETCTL.IRX; see iop_drivers/NETWORK_STATUS.md.
 * Toolchain (sixteenth network pass): IOP GCC 2.8.1 cc1 -O2 -G8 (gp 0xc560), iop-as without -g.
 * Export names are Sony's (inetctl.ilb); every other function name is a reading. Structure
 * layouts are the offsets the code uses (this build's NETCNF records have the layout of the
 * 3.0 SDK's netcnf.h; field names follow it). Functions not marked otherwise are unverified
 * readings until verify_net.sh reports them.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct ThreadParam { u32 attr; u32 option; void (*thread)(void *); int stacksize; int priority; };
struct SemaParam { u32 attr; u32 option; int initCount; int maxCount; };
struct EventFlagParam { u32 attr; u32 option; u32 bits; };
struct ThreadInfo {
    u32 attr, option;
    int status;
    void *entry, *stack;
    int stackSize;
    void *gpReg;
    int initPriority;
    int currentPriority;        /* 0x20 */
    char pad24[0x48 - 0x24];
};
struct SysClock { u32 low; u32 hi; };

/* ---- NETCNF's records (offsets as the code uses them) ---- */
typedef struct sceNetCnfAddress { int reserved; char data[16]; } sceNetCnfAddress_t;  /* 0x14 */
typedef struct sceNetCnfRoutingEntry {
    sceNetCnfAddress_t dstaddr, gateway, genmask;   /* 0x00 0x14 0x28 */
    int flags, mss, window;                         /* 0x3c 0x40 0x44 */
    char interface[9];                              /* 0x48 */
} sceNetCnfRoutingEntry_t;
typedef struct sceNetCnfCommand {
    struct sceNetCnfCommand *forw, *back;
    int code;                   /* 1 add / 2 del name server, 3 add / 4 del route */
} sceNetCnfCommand_t;           /* the command's data follows at 0x0c */

struct ppp_nego {               /* want / allow, 0x4c bytes */
    u8 mru_nego, accm_nego, magic_nego, prc_nego, acc_nego, address_nego, vjcomp_nego,
       dns1_nego, dns2_nego, reserved_nego[7];
    u16 mru;                    /* 0x10 */
    u32 accm;                   /* 0x14 */
    u8 auth, f_mru, f_accm, f_auth;     /* 0x18 */
    u8 *ip_address, *ip_mask, *dns1, *dns2;     /* 0x1c */
    u32 reserved_value[8];
};
typedef struct sceNetCnfInterface {
    int type;                   /* 0x000: 1 eth, 2 ppp, 3 nic */
    u8 *vendor, *product, *location;    /* 0x004 */
    u8 dhcp;                    /* 0x010 */
    u8 *dhcp_host_name;         /* 0x014 */
    u8 dhcp_host_name_null_terminated;  /* 0x018 */
    u8 dhcp_release_on_stop;    /* 0x019 */
    u8 *address, *netmask;      /* 0x01c */
    u8 *chat_additional;        /* 0x024 */
    int redial_count;           /* 0x028 */
    int redial_interval;        /* 0x02c: seconds */
    u8 *outside_number, *outside_delay;     /* 0x030 */
    u8 *phone_numbers[10];      /* 0x038 */
    u8 answer_mode;             /* 0x060 */
    int answer_timeout;         /* 0x064 */
    int dialing_type;           /* 0x068 */
    u8 *chat_login, *auth_name, *auth_key, *peer_name, *peer_key;   /* 0x06c */
    int lcp_timeout, ipcp_timeout, idle_timeout, connect_timeout;   /* 0x080: seconds */
    struct ppp_nego want, allow;        /* 0x090, 0x0dc */
    int log_flags;              /* 0x128 */
    u8 force_chap_type, omit_empty_frame, pppoe, pppoe_host_uniq_auto;  /* 0x12c */
    u8 pppoe_reserved[2];
    u8 *pppoe_service_name, *pppoe_ac_name;     /* 0x134 */
    int mtu;                    /* 0x13c */
    u8 lcp_max_configure, lcp_max_terminate, ipcp_max_configure, ipcp_max_terminate,
       auth_timeout, auth_max_failure, reserved[6];     /* 0x140 */
    int phy_config;             /* 0x14c */
    sceNetCnfCommand_t *cmd_head, *cmd_tail;    /* 0x150 */
    void *unknown_head, *unknown_tail;
} sceNetCnfInterface_t;         /* 0x160 */
typedef struct sceNetCnfDial {
    u8 *tone_dial, *pulse_dial, *any_dial, *chat_init, *chat_dial, *chat_answer, *redial_string;
    void *unknown_head, *unknown_tail;
} sceNetCnfDial_t;
typedef struct sceNetCnfCtl {
    sceNetCnfDial_t *dial;      /* 0x00 */
    sceNetCnfInterface_t *ifc;  /* 0x04: the merged interface + device record */
    int id;                     /* 0x08: the INET interface this pair is bound to, 0 = none */
    int phone_index;            /* 0x0c */
    int redial_index;           /* 0x10 */
    char interface[9];          /* 0x14: the interface's name */
} sceNetCnfCtl_t;               /* 0x20 */
typedef struct sceNetCnfPair {
    struct sceNetCnfPair *forw, *back;
    u8 *display_name, *attach_ifc, *attach_dev;
    sceNetCnfInterface_t *ifc, *dev;    /* 0x14 0x18 */
    void *unknown_head, *unknown_tail;
    sceNetCnfCtl_t *ctl;        /* 0x24 */
} sceNetCnfPair_t;              /* 0x28 */
typedef struct sceNetCnfRoot {
    sceNetCnfPair_t *pair_head, *pair_tail;
} sceNetCnfRoot_t;
typedef struct sceNetCnfEnv {
    char *dir_name, *arg_fname;         /* 0x00 */
    char *mem_base, *mem_ptr, *mem_last;    /* 0x08 */
    int req;                            /* 0x14 */
    sceNetCnfRoot_t *root;              /* 0x18 */
    sceNetCnfInterface_t *ifc;          /* 0x1c */
    int f_no_check_magic, f_no_decode, f_verbose;   /* 0x20 */
    char work[0x870 - 0x2c];
} sceNetCnfEnv_t;                       /* 0x870 */

/* INET's sceInetAddress_t and sceInetRoutingEntry_t */
struct inet_address { int reserved; char data[12]; };
struct inet_rtentry {
    struct inet_address dstaddr, gateway, genmask;  /* 0x00 0x10 0x20 */
    int flags, mss, window;                         /* 0x30 */
    char interface[12];                             /* 0x3c */
};

/* ---- INETCTL's own records (readings) ---- */
struct ifrec {                  /* one INET interface, 0x20 bytes */
    struct ifrec *forw, *back;
    int id;                     /* 0x08 */
    int flags;                  /* 0x0c: the interface flags (code 8); bit 31 = still listed */
    int state;                  /* 0x10: 0 detached .. 5 stopped (inetctl.h) */
    int timer;                  /* 0x14: ms to the next redial, -1 = none */
    sceNetCnfPair_t *pair;      /* 0x18 */
    void *dial_mem;             /* 0x1c: memory of a dial file loaded for this interface */
};
struct dial_ent {               /* sceInetCtlSetDialingData */
    struct dial_ent *forw, *back;
    char *name;                 /* 0x08 */
    sceNetCnfDial_t *dial;      /* 0x0c */
};                              /* + 0x400 bytes of work memory when loaded here */
struct handler {                /* sceInetCtlEventHandlers_t */
    struct handler *forw, *back;
    void (*func)(int id, int type);
    int gp;
};

#define sceInetName2Address inet_4
#define sceInetAddress2String inet_5
#define sceInetGetInterfaceList inet_24
#define sceInetInterfaceControl inet_25
#define sceInetGetRoutingTable inet_27
#define sceInetAddRouting inet_28
#define sceInetDelRouting inet_29
#define sceInetGetNameServers inet_30
#define sceInetAddNameServer inet_31
#define sceInetDelNameServer inet_32
#define sceInetWaitInterfaceEvent inet_39
#define sceInetSignalInterfaceEvent inet_40

extern int printf(const char *, ...);
extern int sprintf(char *, const char *, ...);
extern int look_ctype_table(char);
extern int strcmp(const char *, const char *);
extern int strncmp(const char *, const char *, unsigned int);
extern unsigned int strlen(const char *);
extern long strtol(const char *, char **, int);
extern void bcopy(const void *, void *, unsigned int);
extern void bzero(void *, unsigned int);
extern int CpuSuspendIntr(int *);
extern int CpuResumeIntr(int);
extern void *AllocSysMemory(int, int, void *);
extern int FreeSysMemory(void *);
extern int CreateSema(struct SemaParam *);
extern int DeleteSema(int);
extern int WaitSema(int);
extern int SignalSema(int);
extern int CreateEventFlag(struct EventFlagParam *);
extern int DeleteEventFlag(int);
extern int SetEventFlag(int, u32);
extern int ClearEventFlag(int, u32);
extern int WaitEventFlag(int, u32, int, u32 *);
extern int CreateThread(struct ThreadParam *);
extern int DeleteThread(int);
extern int StartThread(int, void *);
extern int TerminateThread(int);
extern int DelayThread(int);
extern int ReferThreadStatus(int, struct ThreadInfo *);
extern int ChangeThreadPriority(int, int);
extern void GetSystemTime(struct SysClock *);
extern void SysClock2USec(struct SysClock *, int *, int *);
extern int GetModuleIdList(int *, int, int *);
extern int RegisterLibraryEntries(void *);
extern int ReleaseLibraryEntries(void *);
extern int sceNetCnfLoadConf(sceNetCnfEnv_t *);
extern int sceNetCnfLoadDial(sceNetCnfEnv_t *, sceNetCnfPair_t *);
extern int sceNetCnfMergeConf(sceNetCnfEnv_t *);
extern int sceInetName2Address(int, struct inet_address *, char *, int, int);
extern int sceInetAddress2String(char *, int, struct inet_address *);
extern int sceInetGetInterfaceList(int *, int);
extern int sceInetInterfaceControl(int, int, void *, int);
extern int sceInetGetRoutingTable(struct inet_rtentry *, int);
extern int sceInetAddRouting(struct inet_rtentry *);
extern int sceInetDelRouting(struct inet_rtentry *);
extern int sceInetGetNameServers(struct inet_address *, int);
extern int sceInetAddNameServer(struct inet_address *);
extern int sceInetDelNameServer(struct inet_address *);
extern int sceInetWaitInterfaceEvent(int);
extern int sceInetSignalInterfaceEvent(void);

#define isdigit(c) (look_ctype_table(c) & 4)

/* Each export switches $gp to this module's small-data base on entry and back to the
 * caller's on the way out; the event handlers are called with their own $gp. C cannot name
 * $gp, so that is the one asm statement each (as in INET). */
#define GP_ENTER(save) __asm__ volatile ("move %0,$gp\n\tla $gp,_gp" : "=r" (save))
#define GP_LEAVE(save) __asm__ volatile ("move $gp,%0" : : "r" (save))

/* ---- Data. Small data is defined here, in retail's order; the large buffers are placed at
 * their retail addresses by the linked check. ---- */
typedef struct { const char *name; u16 version; } ModuleInfo;
ModuleInfo Module = { "INET_control", 0x0201 };    /* @0x4570 Module */
int thpri = 0x30;                       /* @0x4578 thpri */
int thstack = 0x1000;                   /* @0x457c thstack */
int no_check_magic = 0;                 /* @0x4580 no_check_magic */
int no_decode = 0;                      /* @0x4584 no_decode */
int verbose = 0;                        /* @0x4588 verbose */
int no_auto = 0;                        /* @0x458c no_auto */
extern sceNetCnfEnv_t env_buf;          /* @0x4708 env_buf */
sceNetCnfEnv_t *env_ptr = &env_buf;     /* @0x4590 env_ptr: the configuration in use */
char *pool = 0;                         /* @0x4594 pool: memory of the file loaded at start */
int pool_size = 0x1000;                 /* @0x4598 pool_size */
sceNetCnfPair_t *auto_pair = 0;         /* @0x459c auto_pair: the PPPoE pair made by make_auto_pair */

int thread_id;                          /* @0x4690 thread_id */
int sema_id;                            /* @0x4694 sema_id */
int evf;                                /* @0x4698 evf */
struct ifrec *if_head;                  /* @0x469c if_head */
struct ifrec *if_tail;                  /* @0x46a0 if_tail */
struct ifrec *if_free;                  /* @0x46a4 if_free */
struct handler *handler_head;           /* @0x46a8 handler_head */
struct handler *handler_tail;           /* @0x46ac handler_tail */
struct dial_ent *dial_head;             /* @0x46b0 dial_head */
struct dial_ent *dial_tail;             /* @0x46b4 dial_tail */

extern sceNetCnfPair_t dial_pair_buf;   /* @0x46c0 dial_pair_buf */
extern sceNetCnfCtl_t dial_ctl_buf;     /* @0x46e8 dial_ctl_buf */
extern u8 work_buf[0x400];              /* @0x4f78 work_buf */
extern sceNetCnfPair_t auto_pair_buf;   /* @0x5378 auto_pair_buf */
extern sceNetCnfCtl_t auto_ctl_buf;     /* @0x53a0 auto_ctl_buf */
extern struct ifrec recs[256];          /* @0x53c0 recs */
extern int id_list[256];                /* @0x73c0 id_list */
extern char inetctl_exports[];          /* @0x3b90 inetctl_exports: the export table */

int if_event(struct ifrec *rec, int type);
int ppp_setup(struct ifrec *rec);

/* @0x00000 usage */
int usage(void)
{
    printf("Usage: inetctl [<option>] <fname>\n");
    printf("  <option>:\n");
    printf("    -no_check_magic           do not check magic string\n");
    printf("    -no_decode                do not decode\n");
    printf("    -no_auto                  do not auto configuration\n");
    printf("    thpri=<pri>               set thread priority\n");
    printf("    thstack=<stack>[KB]       set thread stack size\n");
    printf("    pool=<pool>[KB]           set pool size\n");
    return -1;
}

/* @0x0007c alloc_mem */
void *alloc_mem(int size)
{
    int s;
    void *p;

    CpuSuspendIntr(&s);
    p = AllocSysMemory(0, size, 0);
    CpuResumeIntr(s);
    return p;
}

/* @0x000c4 free_mem */
void free_mem(void *p)
{
    int s;

    if (p != 0) {
        CpuSuspendIntr(&s);
        FreeSysMemory(p);
        CpuResumeIntr(s);
    }
}

/* @0x00104 lock: the module's mutex (a semaphore) */
int lock(void)
{
    int r = WaitSema(sema_id);

    if (r != 0)
        printf("inetctl: WaitSema (%d)\n", r);
    return r;
}

/* @0x00148 unlock */
int unlock(void)
{
    int r = SignalSema(sema_id);

    if (r != 0)
        printf("inetctl: SignalSema (%d)\n", r);
    return r;
}

/* @0x0018c ifctl: every interface control call goes through here. -502 (busy) is retried
 * every 100 ms without limit; any other error is printed and gives -1. */
int ifctl(int id, int code, void *ptr, int len)
{
    int r;

retry:
    r = sceInetInterfaceControl(id, code, ptr, len);
    if (r >= 0)
        return 0;
    if (r == -502) {
        DelayThread(100000);
        goto retry;     /* a goto loop: retail does not hoist the -502 out of it */
    }
    printf("inetctl: sceInetInterfaceControl(0x%x,0x%x,0x%p,%d) -> %d\n", id, code, ptr, len, r);
    return -1;
}

/* @0x00230 ifctl_str: a string with its NUL; nothing for NULL */
int ifctl_str(int id, int code, char *s)
{
    return s == 0 ? 0 : ifctl(id, code, s, strlen(s) + 1);
}

/* @0x00290 ifctl_strn: a string without its NUL (the PPPoE names) */
int ifctl_strn(int id, int code, char *s)
{
    return s == 0 ? 0 : ifctl(id, code, s, strlen(s));
}

/* @0x002f0 ifctl_int: a 4-byte value; nothing for -1 (not set) */
int ifctl_int(int id, int code, int v)
{
    return v == -1 ? 0 : ifctl(id, code, &v, 4);
}

/* @0x00328 ifctl_int8: a 4-byte value; nothing for 0xff (not set) */
int ifctl_int8(int id, int code, int v)
{
    return v == 0xff ? 0 : ifctl(id, code, &v, 4);
}

/* @0x00360 ifctl_sec: seconds sent as ms; nothing for -1 */
int ifctl_sec(int id, int code, int v)
{
    if (v != -1) {
        v *= 1000;
        return ifctl(id, code, &v, 4);
    }
    return 0;
}

/* @0x003b0 ifctl_sec8: seconds sent as ms; nothing for 0xff */
int ifctl_sec8(int id, int code, int v)
{
    if (v != 0xff) {
        v *= 1000;
        return ifctl(id, code, &v, 4);
    }
    return 0;
}

/* @0x00400 ifctl_byte: a 1-byte value; nothing for 0xff */
int ifctl_byte(int id, int code, u8 v)
{
    return v == 0xff ? 0 : ifctl(id, code, &v, 1);
}

/* @0x0043c ifctl_addr: a dotted address string as a 16-byte sceInetAddress (no DNS) */
int ifctl_addr(int id, int code, char *s)
{
    struct inet_address a;
    int r;

    if (s == 0)
        return 0;
    r = sceInetName2Address(4, &a, s, 0, 0);
    if (r < 0) {
        printf("sceInetName2Address(%s) -> %d\n", s, r);
        return r;
    }
    return ifctl(id, code, &a, 16);
}

/* @0x004dc type_differs: does a configuration type fail to fit the interface flags?
 * Ethernet (0x10) is "nic" (3) with flag 0x80, else "eth" (1); PPP (0x40) is "ppp" (2). */
int type_differs(int type, int flags)
{
    if (type == 0)
        return 0;
    if (flags & 0x10) {
        if (flags & 0x80)
            return type != 3;
        return type != 1;
    }
    if (flags & 0x40)
        return type != 2;
    return 1;
}

/* @0x00530 str_differs: compares s with the interface's string code (2 vendor, 3 product) */
int str_differs(char *s, int id, int code)
{
    if (s == 0)
        return 0;
    if (ifctl(id, code, work_buf, 0x400) != 0)
        return -1;
    return strcmp(s, work_buf) != 0;
}

/* @0x0059c location_differs: compares s with the interface's bus location written out
 * ("USB-1,2", "PCMCIA", ...) */
int location_differs(char *s, int id)
{
    u8 loc[31];
    u8 bus;
    char *p;
    int i;

    if (s == 0)
        return 0;
    if (ifctl(id, 4, &bus, 1) != 0)
        return -1;
    if (ifctl(id, 5, loc, 31) != 0)
        return -1;
    switch (bus) {
    case 0:
        sprintf(work_buf, "Unknown");
        break;
    case 1:
        p = work_buf;
        p += sprintf(p, "USB-");
        for (i = 0; i < 7 && loc[i] != 0; i++)
            p += sprintf(p, "%s%d", i > 0 ? "," : "", loc[i]);
        break;
    case 2:
        sprintf(work_buf, "1394");
        break;
    case 3:
        sprintf(work_buf, "PCMCIA");
        break;
    case 4:
        sprintf(work_buf, "PSEUDO");
        break;
    case 5:
        sprintf(work_buf, "NIC");
        break;
    default:
        sprintf(work_buf, "0x%02x", bus);
        break;
    }
    return strcmp(s, work_buf) != 0;
}

/* @0x00774 conv_route: NETCNF's routing entry to INET's */
void conv_route(struct inet_rtentry *d, sceNetCnfRoutingEntry_t *s)
{
    bcopy(&s->dstaddr, &d->dstaddr, 16);
    bcopy(&s->gateway, &d->gateway, 16);
    bcopy(&s->genmask, &d->genmask, 16);
    d->flags = s->flags;
    d->mss = s->mss;
    d->window = s->window;
    bcopy(s->interface, d->interface, 9);
}

/* @0x007f8 do_cmds: the name-server and route commands of a configuration record */
int do_cmds(char *ifname, sceNetCnfInterface_t *ifc)
{
    struct inet_rtentry re;
    sceNetCnfCommand_t *c;

    if (ifc == 0)
        return 0;
    for (c = ifc->cmd_head; c != 0; c = c->forw) {
        switch (c->code) {
        case 1:
            if (sceInetAddNameServer((struct inet_address *)(c + 1)) != 0)
                return -1;
            break;
        case 2:
            if (sceInetDelNameServer((struct inet_address *)(c + 1)) != 0)
                return -1;
            break;
        case 3:
            conv_route(&re, (sceNetCnfRoutingEntry_t *)(c + 1));
            bcopy(ifname, re.interface, 9);
            if (sceInetAddRouting(&re) != 0)
                return -1;
            break;
        case 4:
            conv_route(&re, (sceNetCnfRoutingEntry_t *)(c + 1));
            if (sceInetDelRouting(&re) != 0)
                return -1;
            break;
        }
    }
    return 0;
}

/* @0x0091c add_word: appends s and a space to a chat script */
u8 *add_word(u8 *d, u8 *s, int *left)
{
    int n = strlen(s);

    if (*left < n + 1) {
        printf("inetctl: too long chat\n");
        return 0;
    }
    bcopy(s, d, n);
    d += n;
    *d++ = ' ';
    *left -= n + 1;
    return d;
}

/* @0x009bc add_str: appends s to a phone number */
u8 *add_str(u8 *d, u8 *s, int *left)
{
    int n = strlen(s);

    if (*left < n + 1) {
        printf("inetctl: too long phone number\n");
        return 0;
    }
    bcopy(s, d, n);
    d += n;
    *left -= n;
    return d;
}

/* Matched in the fifty-second network pass (was 11 words, 39 before the forty-ninth): the end
 * of the work memory is written as the new base plus 0x400 (env_ptr->mem_base + 0x400, read
 * back from the field just set; gcc reuses the stored register), not m + 0x400; that gave
 * retail's env_ptr in v1 and the work memory in v0. The bytes cannot tell mem_base from
 * mem_ptr there (both exact), nor whether the three saves are block-local initialised
 * declarations (also exact). The answer-mode path leaving through `goto out` to the
 * function's one `return r` gives retail's shared tail `addu s1,s1,v0; move v0,s1` (with a
 * return of its own: 39). Earlier forms for the registers, all 11: a goto to one shared
 * call, a chained assignment, a block-local env pointer, the statement order of the env
 * set-up, the work memory read before the env loads, dial_mem as a `char *` field, m
 * declared first, the mem_base / mem_ptr stores as one chained assignment, the three saves
 * in the reverse order, all 24 declaration orders of base, ptr, last and m (11 or 13);
 * rec->dial_mem used in place of m 723 (CORRECTED in the fiftieth pass: this form compiles;
 * its listing reloads rec->dial_mem after the stores through env_ptr). */
/* @0x00a4c ppp_setup: the PPP settings of a modem / PPPoE interface. Codes 0x9000xxxx go to
 * the PPP device; 0xc0000200 reads the device's dial file name into work_buf. Returns the
 * sum of the results (0 = all set), -1 on a failure in the chat / dial part. */
int ppp_setup(struct ifrec *rec)
{
    u8 *p = work_buf;
    sceNetCnfPair_t *pair = rec->pair;
    sceNetCnfCtl_t *ctl = pair->ctl;
    sceNetCnfInterface_t *ifc = ctl->ifc;
    int id = ctl->id;
    int left = 0x3ff;
    int r = 0;
    sceNetCnfDial_t *dial;
    struct dial_ent *d;
    char *base, *ptr, *last, *m;
    u8 *s;
    int t;
    u16 mru;
    char tmp[0x28];
    int i;

    if (ifc->mtu != -1) {
        mru = ifc->mtu;
        r = ifctl_int(id, 0x10c, ifc->mtu);
        r += ifctl_int(id, 0x9000403a, ifc->mtu);
        r += ifctl(id, 0x90004012, &mru, 2);
        r += ifctl(id, 0x9000401e, &mru, 2);
    }
    r += ifctl_str(id, 0x90004002, ifc->chat_login);
    r += ifctl_str(id, 0x90004004, ifc->auth_name);
    r += ifctl_str(id, 0x90004005, ifc->auth_key);
    r += ifctl_str(id, 0x90004006, ifc->peer_name);
    r += ifctl_str(id, 0x90004007, ifc->peer_key);
    r += ifctl_sec(id, 0x90004008, ifc->lcp_timeout);
    r += ifctl_sec(id, 0x90004009, ifc->ipcp_timeout);
    r += ifctl_sec(id, 0x9000400a, ifc->idle_timeout);
    r += ifctl_sec(id, 0x9000402b, ifc->connect_timeout);
    r += ifctl_int8(id, 0x9000403e, ifc->lcp_max_configure);
    r += ifctl_int8(id, 0x9000403c, ifc->lcp_max_terminate);
    r += ifctl_int8(id, 0x9000403f, ifc->ipcp_max_configure);
    r += ifctl_int8(id, 0x9000403d, ifc->ipcp_max_terminate);
    r += ifctl_sec8(id, 0x9000403b, ifc->auth_timeout);
    r += ifctl_int8(id, 0x90004041, ifc->auth_max_failure);
    r += ifctl_byte(id, 0x9000400b, ifc->want.mru_nego);
    r += ifctl_byte(id, 0x9000400c, ifc->want.accm_nego);
    r += ifctl_byte(id, 0x9000400d, ifc->want.magic_nego);
    r += ifctl_byte(id, 0x9000400e, ifc->want.prc_nego);
    r += ifctl_byte(id, 0x9000400f, ifc->want.acc_nego);
    r += ifctl_byte(id, 0x90004010, ifc->want.address_nego);
    r += ifctl_byte(id, 0x90004011, ifc->want.vjcomp_nego);
    r += ifctl_byte(id, 0x90004023, ifc->want.dns1_nego);
    r += ifctl_byte(id, 0x90004024, ifc->want.dns2_nego);
    if (ifc->want.f_mru)
        r += ifctl(id, 0x90004012, &ifc->want.mru, 2);
    if (ifc->want.f_accm)
        r += ifctl(id, 0x90004013, &ifc->want.accm, 4);
    if (ifc->want.f_auth)
        r += ifctl(id, 0x90004014, &ifc->want.auth, 1);
    r += ifctl_addr(id, 0x90004015, ifc->want.ip_address);
    r += ifctl_addr(id, 0x90004016, ifc->want.ip_mask);
    r += ifctl_addr(id, 0x90004025, ifc->want.dns1);
    r += ifctl_addr(id, 0x90004026, ifc->want.dns2);
    r += ifctl_byte(id, 0x90004017, ifc->allow.mru_nego);
    r += ifctl_byte(id, 0x90004018, ifc->allow.accm_nego);
    r += ifctl_byte(id, 0x90004019, ifc->allow.magic_nego);
    r += ifctl_byte(id, 0x9000401a, ifc->allow.prc_nego);
    r += ifctl_byte(id, 0x9000401b, ifc->allow.acc_nego);
    r += ifctl_byte(id, 0x9000401c, ifc->allow.address_nego);
    r += ifctl_byte(id, 0x9000401d, ifc->allow.vjcomp_nego);
    r += ifctl_byte(id, 0x90004027, ifc->allow.dns1_nego);
    r += ifctl_byte(id, 0x90004028, ifc->allow.dns2_nego);
    if (ifc->allow.f_mru)
        r += ifctl(id, 0x9000401e, &ifc->allow.mru, 2);
    if (ifc->allow.f_accm)
        r += ifctl(id, 0x9000401f, &ifc->allow.accm, 4);
    if (ifc->allow.f_auth)
        r += ifctl(id, 0x90004020, &ifc->allow.auth, 1);
    r += ifctl_addr(id, 0x90004021, ifc->allow.ip_address);
    r += ifctl_addr(id, 0x90004022, ifc->allow.ip_mask);
    r += ifctl_addr(id, 0x90004029, ifc->allow.dns1);
    r += ifctl_addr(id, 0x9000402a, ifc->allow.dns2);
    r += ifctl_int(id, 0x90004033, ifc->log_flags);
    if (ifc->force_chap_type != 0xff) {
        t = ifc->force_chap_type;
        r += ifctl(id, 0x90004037, &t, 4);
    }
    r += ifctl_byte(id, 0x90004036, ifc->omit_empty_frame);
    r += ifctl(id, 0xc0000200, p, 0x400);
    if (ifc->pppoe == 1) {
        r += ifctl_strn(id, 0xd0000001, ifc->pppoe_service_name);
        r += ifctl_strn(id, 0xd0000002, ifc->pppoe_ac_name);
        r += ifctl_byte(id, 0xd0000004, ifc->pppoe_host_uniq_auto);
        return r;
    }
    if (r != 0)
        return -1;

    /* the dial file the device names: one given by sceInetCtlSetDialingData, else loaded */
    if (*p == 0) {
        printf("inetctl: no dial_cnf\n");
        goto fail;
    }
    for (d = dial_head; d != 0; d = d->forw) {
        if (strcmp(work_buf, d->name) == 0) {
            free_mem(rec->dial_mem);
            rec->dial_mem = 0;
            dial = d->dial;
            ctl->dial = dial;
            if (verbose)
                printf("inetctl: Using pre-loaded %s\n", d->name);
            goto have_dial;
        }
    }
    if (rec->dial_mem == 0) {
        rec->dial_mem = alloc_mem(0x400);
        if (rec->dial_mem == 0) {
            printf("inetctl: no space for sceNetCnfLoadDial\n");
fail:
            return -1;
        }
    }
    base = env_ptr->mem_base;
    ptr = env_ptr->mem_ptr;
    last = env_ptr->mem_last;
    m = rec->dial_mem;
    env_ptr->mem_base = m;
    env_ptr->mem_ptr = m;
    env_ptr->dir_name = 0;
    env_ptr->arg_fname = work_buf;
    env_ptr->mem_last = env_ptr->mem_base + 0x400;
    if (verbose)
        printf("inetctl: Loading %s\n", work_buf);
    i = sceNetCnfLoadDial(env_ptr, pair);
    env_ptr->mem_base = base;
    env_ptr->mem_ptr = ptr;
    env_ptr->mem_last = last;
    if (i != 0) {
        printf("inetctl: sceNetCnfLoadDial -> %d\n", i);
        return -1;
    }
    dial = ctl->dial;
have_dial:
    /* the chat script */
    s = dial->chat_init;
    if (s != 0) {
        p = add_word(p, s, &left);
        if (p == 0)
            return -1;
    }
    s = ifc->chat_additional;
    if (s != 0) {
        p = add_word(p, s, &left);
        if (p == 0)
            return -1;
    }
    if (ifc->answer_mode != 0 && ifc->answer_mode != 0xff) {
        if (ifc->answer_timeout > 0) {
            sprintf(tmp, "TIMEOUT %d", ifc->answer_timeout);
            p = add_word(p, (u8 *)tmp, &left);
            if (p == 0)
                return -1;
        }
        s = dial->chat_answer;
        if (s != 0) {
            p = add_word(p, s, &left);
            if (p == 0)
                return -1;
        }
        while (work_buf < p && p[-1] == ' ')
            *--p = 0;
        r += ifctl(id, 0x90004001, work_buf, p - work_buf + 1);
        goto out;
    }
    s = dial->chat_dial;
    if (s != 0) {
        p = add_word(p, s, &left);
        if (p == 0)
            return -1;
    }
    while (work_buf < p && p[-1] == ' ')
        *--p = 0;
    r += ifctl(id, 0x90004001, work_buf, p - work_buf + 1);
    s = dial->tone_dial;
    if (s != 0)
        r += ifctl(id, 0x9000402e, s, strlen(s) + 1);
    s = dial->pulse_dial;
    if (s != 0)
        r += ifctl(id, 0x9000402f, s, strlen(s) + 1);
    s = dial->any_dial;
    if (s != 0)
        r += ifctl(id, 0x90004030, s, strlen(s) + 1);
    r += ifctl_byte(id, 0x9000402c, ifc->dialing_type);

    /* the number to dial: outside number, delay, then the first phone number set */
    p = work_buf;
    left = 0x3ff;
    s = ifc->outside_number;
    if (s != 0 && *s != 0) {
        p = add_str(p, s, &left);
        if (p == 0)
            return -1;
        s = ifc->outside_delay;
        if (s != 0 && *s != 0) {
            p = add_str(p, s, &left);
            if (p == 0)
                return -1;
        }
    }
    for (i = 0; i < 10; i++)
        if (ifc->phone_numbers[i] != 0 && *ifc->phone_numbers[i] != 0)
            break;
    if (i >= 10)
        return printf("inetctl: phone number not found\n");     /* retail returns printf's result here */
    ctl->phone_index = i;
    ctl->redial_index = 0;
    p = add_str(p, ifc->phone_numbers[i], &left);
    if (p == 0)
        return -1;
    *p = 0;
    r += ifctl(id, 0x90004003, work_buf, p - work_buf + 2);
out:
    return r;
}

/* @0x015c0 eth_setup: MTU (code 0x10c) and link mode (device code 0x81020000) */
int eth_setup(sceNetCnfPair_t *pair)
{
    sceNetCnfCtl_t *ctl = pair->ctl;
    sceNetCnfInterface_t *ifc = ctl->ifc;
    int mode;

    if (ifctl_int(ctl->id, 0x10c, ifc->mtu) != 0)
        return -1;
    switch (ifc->phy_config) {
    case 1:
        mode = 0xcf;
        break;
    case 2:
        mode = 1;
        break;
    case 3:
        mode = 2;
        break;
    case 4:
        mode = 0x42;
        break;
    case 5:
        mode = 4;
        break;
    case 6:
        mode = 8;
        break;
    case 7:
        mode = 0x48;
        break;
    default:
        return 0;
    }
    sceInetInterfaceControl(ctl->id, 0x81020000, &mode, 4);
    return 0;
}

/* @0x01688 configure: configures and starts one interface from its pair (fact 45k) */
int configure(struct ifrec *rec)
{
    sceNetCnfPair_t *pair = rec->pair;
    sceNetCnfCtl_t *ctl;
    sceNetCnfInterface_t *ifc;
    int id, n;
    int flags;

    if (pair == 0)
        return -1;
    ctl = pair->ctl;
    ifc = ctl->ifc;
    id = ctl->id;
    if (ifctl(id, ifc->dhcp == 1 ? 0x10004 : 0x10005, 0, 0) != 0)
        return -1;
    if (ifctl_addr(id, 0x109, ifc->address) != 0)
        return -1;
    if (ifctl_addr(id, 0x10a, ifc->netmask) != 0)
        return -1;
    if (ifc->dhcp == 1) {
        if (ifc->dhcp_host_name != 0) {
            n = strlen(ifc->dhcp_host_name);
            if (ifc->dhcp_host_name_null_terminated)
                n++;
            if (ifctl(id, 0x10e, ifc->dhcp_host_name, n) != 0)
                return -1;
        }
        if (ifc->dhcp_release_on_stop == 1)
            n = ifctl(id, 0x11000, 0, 0);
        else
            n = ifctl(id, 0x11001, 0, 0);
        if (n != 0)
            return -1;
    }
    if (do_cmds(ctl->interface, pair->ifc) != 0)
        return -1;
    if (do_cmds(ctl->interface, pair->dev) != 0)
        return -1;
    if (ifctl(id, 8, &flags, 4) != 0)
        return -1;
    if ((flags & 0x40) && ppp_setup(rec) != 0)
        return -1;
    if ((flags & 0x10) && eth_setup(pair) != 0)
        return -1;
    if (ifctl(id, 0x10000, 0, 0) != 0)
        return -1;
    return 0;
}

/* @0x01894 redial: after a PPP error; when the modem's abort string is the dial file's
 * redial string and redials are left, sets the next phone number and the redial wait.
 * 1 = redial (rec->timer set, ms), 0 = no, -1 = error. */
int redial(struct ifrec *rec)
{
    sceNetCnfCtl_t *ctl;
    sceNetCnfInterface_t *ifc;
    sceNetCnfDial_t *dial;
    int id, i;
    int flags;
    int left;
    u8 *p;

    if (rec->pair == 0)
        return -1;
    ctl = rec->pair->ctl;
    if (ctl == 0)
        return -1;
    ifc = ctl->ifc;
    if (ifc == 0)
        return -1;
    id = ctl->id;
    if (ifctl(id, 8, &flags, 4) != 0)
        return -1;
    if ((flags & 0x40) == 0)
        return 0;
    if (ctl->redial_index++ >= ifc->redial_count)
        return 0;
    dial = ctl->dial;
    if (dial == 0)
        return -1;
    if (dial->redial_string == 0)
        return -1;
    if (ifctl(id, 0x90008038, work_buf, 0x400) != 0)
        return 0;
    if (strncmp("ABORT ", work_buf, 6) != 0)
        return 0;
    if (strcmp(dial->redial_string, work_buf + 6) != 0)
        return 0;
    if (++ctl->phone_index >= 10)
        ctl->phone_index = 0;
    for (i = 0; i < 10; i++) {
        if (ifc->phone_numbers[ctl->phone_index] != 0 && *ifc->phone_numbers[ctl->phone_index] != 0)
            break;
        if (++ctl->phone_index >= 10)
            ctl->phone_index = 0;
    }
    if (i >= 10) {
        printf("inetctl: phone number not found\n");
        return -1;
    }
    p = work_buf;
    left = 0x3ff;
    if (ifc->outside_number != 0 && *ifc->outside_number != 0) {
        p = add_str(p, ifc->outside_number, &left);
        if (p == 0)
            return -1;
        if (ifc->outside_delay != 0 && *ifc->outside_delay != 0) {
            p = add_str(p, ifc->outside_delay, &left);
            if (p == 0)
                return -1;
        }
    }
    p = add_str(p, ifc->phone_numbers[ctl->phone_index], &left);
    if (p == 0)
        return -1;
    *p = 0;
    if (ifctl(id, 0x90004003, work_buf, p - work_buf + 2) != 0)
        return -1;
    rec->timer = ifc->redial_interval;
    if (rec->timer <= 0)
        rec->timer = 10;
    if (rec->timer < 3)
        rec->timer = 3;
    rec->timer *= 1000;
    return 1;
}

/* @0x01b80 pppoe_on: an Ethernet interface was bound: turns PPPoE on (code 0x20000) when a
 * PPPoE pair of the configuration names this device */
void pppoe_on(sceNetCnfRoot_t *root, int id)
{
    sceNetCnfPair_t *pair;
    sceNetCnfInterface_t *ifc;

    for (pair = root->pair_head; pair != 0; pair = pair->forw) {
        if (pair->ctl != 0 && pair->ctl->id == 0) {
            ifc = pair->ctl->ifc;
            if (ifc->type == 2 && ifc->pppoe != 0
                && str_differs(ifc->vendor, id, 2) == 0
                && str_differs(ifc->product, id, 3) == 0
                && location_differs(ifc->location, id) == 0)
                ifctl(id, 0x20000, 0, 0);
        }
    }
}

/* @0x01c6c try_pair: binds pair to interface id when its record fits the interface */
sceNetCnfPair_t *try_pair(sceNetCnfRoot_t *root, sceNetCnfPair_t *pair, int id)
{
    sceNetCnfCtl_t *ctl;
    sceNetCnfInterface_t *ifc;
    int flags;

    if (pair == 0)
        return 0;
    ctl = pair->ctl;
    if (ctl == 0)
        return 0;
    if (ctl->id != 0)
        return 0;
    ifc = ctl->ifc;
    if (ifc == 0)
        return 0;
    if (ifctl(id, 8, &flags, 4) != 0)
        return 0;
    if (ifctl(id, 0, ctl->interface, 9) != 0)
        return 0;
    if (type_differs(ifc->type, flags) != 0)
        return 0;
    if (str_differs(ifc->vendor, id, 2) != 0)
        return 0;
    if (str_differs(ifc->product, id, 3) != 0)
        return 0;
    if (location_differs(ifc->location, id) != 0)
        return 0;
    ctl->id = id;
    if (flags & 0x10)
        pppoe_on(root, id);
    return pair;
}

/* @0x01da4 find_pair: the first pair that fits interface id, else the automatic pair */
sceNetCnfPair_t *find_pair(int id)
{
    sceNetCnfRoot_t *root = env_ptr->root;
    sceNetCnfPair_t *pair;

    if (root == 0)
        return 0;
    for (pair = root->pair_head; pair != 0; pair = pair->forw)
        if (try_pair(root, pair, id) != 0)
            return pair;
    return try_pair(root, auto_pair, id);
}

/* @0x01e2c release_pair: unbinds the pair of interface id */
int release_pair(int id)
{
    sceNetCnfRoot_t *root = env_ptr->root;
    sceNetCnfPair_t *pair;
    sceNetCnfCtl_t *ctl;

    if (root == 0)
        return 0;
    for (pair = root->pair_head; pair != 0; pair = pair->forw) {
        ctl = pair->ctl;
        if (ctl != 0 && id == ctl->id) {
            ctl->id = 0;
            return 0;
        }
    }
    if (auto_pair != 0 && (ctl = auto_pair->ctl) != 0 && id == ctl->id)
        ctl->id = 0;
    return 0;
}

/* @0x01ed4 notify: calls every registered event handler (with its own $gp), unlocked */
void notify(int id, int type)
{
    struct handler *h, *next;

    unlock();
    for (h = handler_head; h != 0; h = next) {
        next = h->forw;
        if (h->func != 0) {
            __asm__ volatile ("move $gp,%0" : : "r" (h->gp) : "memory");
            h->func(id, type);
            __asm__ volatile ("la $gp,_gp");
        }
    }
    lock();
}

/* @0x01f64 print_state */
void print_state(int state)
{
    char *s;

    switch (state) {
    case 0:
        s = "DETACHED";
        break;
    case 1:
        s = "STARTING";
        break;
    case 2:
        s = "RETRYING";
        break;
    case 3:
        s = "STARTED";
        break;
    case 4:
        s = "STOPPING";
        break;
    case 5:
        s = "STOPPED";
        break;
    default:
        s = "???";
        break;
    }
    printf(s);
}

/* @0x01ff4 clear_error: clears the error flag (0x100) kept for interface id */
void clear_error(int id)
{
    struct ifrec *r;

    for (r = if_head; r != 0; r = r->forw)
        if (id == r->id)
            r->flags &= ~0x100;
}

/* @0x0203c if_event: the state machine. Types as inetctl.h (1 attach, 2 detach, 3 start,
 * 4 stop, 5 error, 8 up, 9 down, 10 retry); states 0 detached, 1 starting, 2 retrying,
 * 3 started, 4 stopping, 5 stopped. */
int if_event(struct ifrec *rec, int type)
{
    int id = rec->id;
    int old = rec->state;
    char buf[0x80];
    struct inet_address addr;
    char *s;

    switch (type) {
    case 2:
        release_pair(id);
        rec->state = 0;
        break;
    case 3:
        ifctl(id, 9, &addr, 16);
        if (sceInetAddress2String(buf, 0x80, &addr) != 0)
            *(int *)buf = *(int *)"---";
        printf("inetctl: (ID=%d) [ %s ]\n", id, buf);
        rec->state = 3;
        break;
    case 4:
        rec->state = 5;
        break;
    default:
        switch (rec->state) {
        case 0:
            if (type == 1) {
                rec->state = 5;
                rec->pair = find_pair(id);
                if (rec->pair == 0) {
                    printf("inetctl: (ID=%d)", id);
                    printf(" configuration for this I/F is not set yet\n");
                    notify(rec->id, 7);
                } else {
                    printf("inetctl: (ID=%d)", id);
                    printf(" display_name=%s\n", rec->pair->display_name);
                    if (no_auto == 0 && configure(rec) == 0) {
                        rec->state = 1;
                        clear_error(rec->id);
                    }
                    notify(rec->id, 6);
                }
            }
            break;
        case 1:
            if (type == 5) {
                if (redial(rec) > 0) {
                    ifctl(id, 0x10001, 0, 0);
                    rec->state = 2;
                } else
                    rec->state = 5;
            } else if (ifctl(id, 0x10001, 0, 0) == 0)
                rec->state = 5;
            break;
        case 2:
            if (type == 10) {
                rec->timer = -1;
                if (ifctl(id, 0x10000, 0, 0) == 0) {
                    rec->state = 1;
                    clear_error(rec->id);
                }
            } else if (type == 9) {
                rec->timer = -1;
                rec->state = 5;
            }
            break;
        case 3:
            if (type == 9 && ifctl(id, 0x10001, 0, 0) == 0)
                rec->state = 4;
            break;
        case 5:
            if (type == 8 && configure(rec) == 0) {
                rec->state = 1;
                clear_error(rec->id);
            }
            break;
        case 4:
            break;
        }
        break;
    }
    if (verbose) {
        printf("inetctl: (ID=%d) ", id);
        print_state(old);
        printf(" --");
        switch (type) {
        case 1:
            s = "Attach";
            break;
        case 2:
            s = "Detach";
            break;
        case 3:
            s = "Start";
            break;
        case 4:
            s = "Stop";
            break;
        case 5:
            s = "Error";
            break;
        case 8:
            s = "Up";
            break;
        case 9:
            s = "Down";
            break;
        case 10:
            s = "Retry";
            break;
        default:
            s = "???";
            break;
        }
        printf(s);
        printf("-> ");
        print_state(rec->state);
        if (rec->state == 2)
            printf("(%d)", rec->timer);
        printf("\n");
    }
    notify(id, type);
    return 0;
}

/* @0x02428 make_auto_pair: a configuration of one PPPoE pair also gets a pair for the
 * Ethernet device under it ("<auto-eth>" / "<auto-nic>"); the result says why not (1-8). */
int make_auto_pair(void)
{
    sceNetCnfRoot_t *root = env_ptr->root;
    sceNetCnfPair_t *pair;
    sceNetCnfInterface_t *ifc, *dev;

    auto_pair = 0;
    if (root == 0)
        return 1;
    pair = root->pair_head;
    if (pair == 0)
        return 2;
    if (pair->forw != 0)
        return 3;
    ifc = pair->ifc;
    if (ifc == 0)
        return 4;
    if (ifc->type != 2)
        return 5;
    dev = pair->dev;
    if (dev == 0)
        return 6;
    if (ifc->pppoe == 0)
        return 7;
    if (dev->type != 1 && dev->type != 3)
        return 8;
    auto_pair = &auto_pair_buf;
    bzero(auto_pair, sizeof(auto_pair_buf));
    auto_pair->display_name = dev->type == 1 ? "<auto-eth>" : "<auto-nic>";
    auto_pair->ctl = &auto_ctl_buf;
    auto_ctl_buf.ifc = dev;
    auto_pair->ctl->id = 0;
    return 0;
}

/* NOT MATCHED: 24 words differ, register allocation only: retail keeps the results of
 * sceNetCnfLoadConf / sceNetCnfMergeConf / make_auto_pair in a1 (printf's argument) and
 * tests a1; here v0 is tested and copied in the delay slot. Tried: a second variable,
 * declaration order, `register`, assignment inside the test, a goto to one return; only a
 * `register ... asm("a1")` variable comes within 2 words (not used: it only confirms the
 * cause). */
/* @0x02540 load_conf: the configuration file given at start, into a pool of pool_size */
int load_conf(char *fname)
{
    sceNetCnfEnv_t *e;
    int r;

    if (verbose)
        printf("inetctl: Loading %s\n", fname);
    pool = alloc_mem(pool_size);
    if (pool == 0) {
        printf("inetctl: no space for pool (%d)\n", pool_size);
        return -1;
    }
    env_ptr = e = &env_buf;
    bzero(e, sizeof(*e));
    e->req = 1;
    e->dir_name = 0;
    e->arg_fname = fname;
    e->mem_ptr = pool;
    e->mem_base = pool;
    e->mem_last = pool + pool_size;
    e->f_no_check_magic = no_check_magic;
    e->f_no_decode = no_decode;
    e->f_verbose = verbose;
    r = sceNetCnfLoadConf(e);
    if (r != 0) {
        printf("inetctl: sceNetCnfLoadConf -> %d\n", r);
        return -1;
    }
    r = sceNetCnfMergeConf(e);
    if (r != 0) {
        printf("inetctl: sceNetCnfMergeConf -> %d\n", r);
        return -1;
    }
    r = make_auto_pair();
    if (verbose) {
        printf("inetctl: [%d]", r);
        printf(" used pool = %d/%d (%d%%)\n", e->mem_ptr - pool, pool_size,
               (e->mem_ptr - pool) * 100 / pool_size);
    }
    return 0;
}

/* @0x026c4 rec_init: every interface record on the free list */
void rec_init(void)
{
    struct ifrec *r;

    if_tail = 0;
    if_head = 0;
    if_free = recs;
    for (r = recs; r < &recs[256]; r++) {
        if (r < &recs[255])
            r->forw = r + 1;
        else
            r->forw = 0;
    }
}

/* @0x0271c ctl_thread: follows INET's interface list and the redial timers */
void ctl_thread(void *arg)
{
    struct SysClock clk;
    int sec0, usec0, sec1, usec1;
    int flags;
    struct ifrec *r, *next;
    int *ip, *end;
    int n, id, old, wait;

    if (lock() != 0)
        return;
    rec_init();
    /* the outer loop is a goto loop: retail keeps the inner loops' constants inside them */
again:
    {
        n = sceInetGetInterfaceList(id_list, 256);
        if (n < 0) {
            printf("inetctl: sceInetGetInterfaceList -> %d\n", n);
        } else {
            for (r = if_head; r != 0; r = r->forw)
                r->flags &= 0x7fffffff;
            ip = id_list;
            end = ip + n;
            for (; ip < end; ip++) {
                id = *ip;
                if (sceInetInterfaceControl(id, 8, &flags, 4) < 0)
                    continue;
                for (r = if_head; r != 0; r = r->forw) {
                    if (id == r->id) {
                        old = r->flags;
                        r->flags = flags | 0x80000000;
                        if ((old ^ flags) & 2) {
                            if (flags & 2)
                                if_event(r, 3);
                            else
                                if_event(r, 4);
                        }
                        if ((old & 0x100) == 0 && (flags & 0x100) != 0)
                            if_event(r, 5);
                        break;
                    }
                }
                if (r != 0)
                    continue;
                r = if_free;
                if (r != 0) {
                    r->id = id;
                    r->state = 0;
                    r->timer = -1;
                    r->pair = 0;
                    r->dial_mem = 0;
                    r->flags = flags | 0x80000000;
                    if_free = r->forw;
                    r->back = if_tail;
                    if (if_tail != 0)
                        if_tail->forw = r;
                    else
                        if_head = r;
                    r->forw = 0;
                    if_tail = r;
                    if_event(r, 1);
                } else
                    printf("inetctl: no space for new interface\n");
            }
            for (r = if_head; r != 0; r = next) {
                next = r->forw;
                if ((r->flags & 0x80000000) == 0) {
                    if_event(r, 2);
                    (r->forw != 0 ? r->forw->back : if_tail) = r->back;
                    (r->back != 0 ? r->back->forw : if_head) = r->forw;
                    if (r->dial_mem != 0) {
                        free_mem(r->dial_mem);
                        r->dial_mem = 0;
                    }
                    r->forw = if_free;
                    if_free = r;
                }
            }
            for (r = if_head; r != 0; r = r->forw)
                if (r->state == 2 && r->timer <= 0)
                    if_event(r, 10);
        }
        wait = -1;
        for (r = if_head; r != 0; r = r->forw) {
            if (r->state == 2 && r->timer >= 0 && (wait < 0 || r->timer < wait)) {
                wait = r->timer;
                if (wait == 0)
                    if_event(r, 10);
            }
        }
        SetEventFlag(evf, 1);
        if (unlock() != 0)
            return;
        if (wait > 0) {
            GetSystemTime(&clk);
            SysClock2USec(&clk, &sec0, &usec0);
        }
        if (verbose)
            printf("inetctl: Waiting I/F Event\n");
        n = sceInetWaitInterfaceEvent(wait);
        if (n != 0 && n != -500)
            goto wait_error;
        if (lock() != 0)
            return;
        if (wait > 0) {
            GetSystemTime(&clk);
            SysClock2USec(&clk, &sec1, &usec1);
            sec1 -= sec0;
            if (usec1 < usec0) {
                sec1--;
                usec1 += 1000000;
            }
            usec1 -= usec0;
            wait = sec1 * 1000 + (usec1 + 500) / 1000;
            for (r = if_head; r != 0; r = r->forw)
                if (r->timer > 0)
                    r->timer -= wait;
            for (r = if_head; r != 0; r = r->forw)
                if (r->state == 2 && r->timer <= 0)
                    if_event(r, 10);
        }
    }
    goto again;
wait_error:
    printf("inetctl: sceInetWaitInterfaceEvent -> %d\n", n);
}

/* @0x02c3c pppoe_off: a PPPoE interface went away with the old configuration: turns PPPoE
 * off on the device (code 0x20001) unless a PPPoE pair still names it */
void pppoe_off(sceNetCnfRoot_t *root, int id)
{
    sceNetCnfPair_t *pair;
    sceNetCnfInterface_t *ifc;

    if (root != 0) {
        for (pair = root->pair_head; pair != 0; pair = pair->forw) {
            if (pair->ctl == 0)
                continue;
            ifc = pair->ctl->ifc;
            if (ifc->type != 2)
                continue;
            if (str_differs(ifc->vendor, id, 2) != 0)
                continue;
            if (str_differs(ifc->product, id, 3) != 0)
                continue;
            if (location_differs(ifc->location, id) != 0)
                continue;
            if (ifc->pppoe != 0)
                return;
        }
    }
    ifctl(id, 0x20001, 0, 0);
    DelayThread(1000000);
}

/* @0x02d38 sceInetCtlSetConfiguration (export 4): a new configuration (NULL: none). Every
 * name server and route is deleted, the interface list is started afresh and the call
 * waits until the thread has gone through it once. Retail slip: the two early returns
 * leave the caller's $gp switched (and the NULL path after unlocking, the merge error
 * without unlocking). */
int sceInetCtlSetConfiguration(sceNetCnfEnv_t *e)
{
    int gp, r;
    sceNetCnfRoot_t *root;
    sceNetCnfPair_t *pair;
    struct ifrec *rec;
    struct inet_address a;
    struct inet_rtentry re;
    u32 bits;

    GP_ENTER(gp);
    lock();
    env_ptr = e;
    if (e == 0) {
        env_ptr = &env_buf;
        env_buf.root = 0;
        unlock();
        return 0;
    }
    r = sceNetCnfMergeConf(e);
    if (r != 0) {
        printf("inetctl: sceNetCnfMergeConf -> %d\n", r);
        return -1;
    }
    make_auto_pair();
    root = env_ptr->root;
    if (root != 0)
        for (pair = root->pair_head; pair != 0; pair = pair->forw)
            if (pair->ctl != 0)
                pair->ctl->id = 0;
    for (rec = if_head; rec != 0; rec = rec->forw) {
        if (rec->dial_mem != 0) {
            free_mem(rec->dial_mem);
            rec->dial_mem = 0;
        }
    }
    for (rec = if_head; rec != 0; rec = rec->forw)
        if (rec->flags & 0x200)
            pppoe_off(root, rec->id);
    while (sceInetGetNameServers(&a, 1) == 1)
        sceInetDelNameServer(&a);
    while (sceInetGetRoutingTable(&re, 1) == 1)
        sceInetDelRouting(&re);
    rec_init();
    ClearEventFlag(evf, 0);
    unlock();
    r = sceInetSignalInterfaceEvent();
    WaitEventFlag(evf, 1, 0x11, &bits);
    GP_LEAVE(gp);
    return r == 0 ? 0 : -1;
}

/* @0x02f3c sceInetCtlGetConfiguration (export 11) */
sceNetCnfEnv_t *sceInetCtlGetConfiguration(void)
{
    int gp;
    sceNetCnfEnv_t *e;

    GP_ENTER(gp);
    e = env_ptr;
    GP_LEAVE(gp);
    return e;
}

/* @0x02f54 up_down: user up (8) or down (9) for interface id (0 = all, 100 ms apart; down
 * in reverse order), at thread priority thpri */
int up_down(int id, int up)
{
    struct ThreadInfo info;
    struct ifrec *r;
    int err;

    if (env_ptr->root == 0)
        return 0;
    err = ReferThreadStatus(0, &info);
    if (err != 0)
        return err;
    ChangeThreadPriority(0, thpri);
    if (up) {
        for (r = if_head; r != 0; r = r->forw) {
            if (id == 0 || id == r->id)
                err += if_event(r, 8);
            if (id == 0 && r->forw != 0)
                DelayThread(100000);
        }
    } else {
        for (r = if_tail; r != 0; r = r->back) {
            if (id == 0 || id == r->id)
                err += if_event(r, 9);
            if (id == 0 && r->back != 0)
                DelayThread(100000);
        }
    }
    ChangeThreadPriority(0, info.currentPriority);
    return err == 0 ? 0 : -1;
}

/* @0x030c0 sceInetCtlUpInterface (export 5) */
int sceInetCtlUpInterface(int id)
{
    int gp, r;

    GP_ENTER(gp);
    lock();
    r = up_down(id, 1);
    unlock();
    GP_LEAVE(gp);
    return r;
}

/* @0x03114 sceInetCtlDownInterface (export 6) */
int sceInetCtlDownInterface(int id)
{
    int gp, r;

    GP_ENTER(gp);
    lock();
    r = up_down(id, 0);
    unlock();
    GP_LEAVE(gp);
    return r;
}

/* @0x03168 sceInetCtlSetAutoMode (export 7) */
int sceInetCtlSetAutoMode(int f_on)
{
    int gp;

    GP_ENTER(gp);
    no_auto = f_on == 0;
    GP_LEAVE(gp);
    return 0;
}

/* @0x03188 sceInetCtlRegisterEventHandler (export 8): the handler is called with the
 * caller's $gp */
int sceInetCtlRegisterEventHandler(struct handler *h)
{
    int gp;

    GP_ENTER(gp);
    lock();
    h->back = handler_tail;
    if (handler_tail != 0)
        handler_tail->forw = h;
    else
        handler_head = h;
    handler_tail = h;
    h->forw = 0;
    h->gp = gp;
    unlock();
    GP_LEAVE(gp);
    return 0;
}

/* @0x031f4 sceInetCtlUnregisterEventHandler (export 9) */
int sceInetCtlUnregisterEventHandler(struct handler *h)
{
    int gp;

    GP_ENTER(gp);
    lock();
    /* GNU C conditional lvalues: the form that matched (the value is loaded before the
     * test, as retail has it; an if / else, or temporaries, give other code) */
    (h->back != 0 ? h->back->forw : handler_head) = h->forw;
    (h->forw != 0 ? h->forw->back : handler_tail) = h->back;
    unlock();
    GP_LEAVE(gp);
    return 0;
}

/* @0x03274 sceInetCtlGetState (export 10): -1 for an unknown interface */
int sceInetCtlGetState(int id, int *pstate)
{
    int gp, r;
    struct ifrec *rec;

    GP_ENTER(gp);
    r = -1;
    lock();
    for (rec = if_head; rec != 0; rec = rec->forw) {
        if (id == rec->id) {
            r = 0;
            if (pstate != 0)
                *pstate = rec->state;
            break;
        }
    }
    unlock();
    GP_LEAVE(gp);
    return r;
}

/* The pair NETCNF loads a dial file through (sceInetCtlSetDialingData). */
sceNetCnfPair_t *dial_pair = &dial_pair_buf;   /* @0x4654 dial_pair */
sceNetCnfCtl_t *dial_ctl = &dial_ctl_buf;      /* @0x4658 dial_ctl */

/* Matched in the fifty-second network pass (was 6 words, 13 before the fifty-first). Two
 * things decided it: the dial_pair->ctl store comes before a block whose initialised
 * declarations save the three env words in field order (base, ptr, last: retail's loads of
 * 8, 0xc and 0x10 after the store, into s3 / s4 / s2), and the end of the work memory is
 * written as the new base plus 0x400 (retail's m + 0x400 from m's register; m + 0x400 gives
 * d + 0x410). Forms (unlinked words): with the store first and the block, ptr / base / last
 * initialised 2, last assigned after ptr / base 2, base / ptr / last exact; mem_last from
 * mem_base or mem_ptr with the fifty-first pass's form 5 (either spelling: the bytes cannot
 * tell mem_base from mem_ptr here, both were just set to m); base before ptr as
 * function-block initialisers (store after them) 67. Fifty-first pass's forms: all four as
 * function locals 13 (16 with the store last); m without a variable or as (char *)d + 0x10
 * 13; block-locals without initialisers 13; all three saves initialised 11; base only 9; base
 * and ptr 7; ptr and base 6; the store in an initialiser with a comma 13; last loaded before
 * the store 10. */
/* @0x03318 sceInetCtlSetDialingData (export 12): a dial file for the PPP device's dial_cnf
 * name path, given (dial) or loaded now. -1 no path, -2 no memory, -3 load error (the entry
 * is then lost, retail slip). */
int sceInetCtlSetDialingData(char *path, sceNetCnfDial_t *dial)
{
    int gp, r;
    struct dial_ent *d;

    GP_ENTER(gp);
    lock();
    if (path == 0) {
        r = -1;
        goto out;
    }
    for (d = dial_head; d != 0; d = d->forw)
        if (strcmp(path, d->name) == 0)
            break;
    if (d != 0) {
        (d->forw != 0 ? d->forw->back : dial_tail) = d->back;
        (d->back != 0 ? d->back->forw : dial_head) = d->forw;
        free_mem(d);
    }
    d = alloc_mem(dial == 0 ? 0x410 : 0x10);
    if (d == 0) {
        r = -2;
        goto out;
    }
    d->name = path;
    if (dial != 0)
        d->dial = dial;
    else {
        dial_pair->ctl = dial_ctl;
        {
            char *base = env_ptr->mem_base, *ptr = env_ptr->mem_ptr, *last = env_ptr->mem_last;
            char *m;

            m = (char *)(d + 1);
            env_ptr->mem_base = m;
            env_ptr->mem_ptr = m;
            env_ptr->dir_name = 0;
            env_ptr->arg_fname = path;
            env_ptr->mem_last = env_ptr->mem_base + 0x400;
            if (verbose)
                printf("inetctl: Loading %s\n", path);
            r = sceNetCnfLoadDial(env_ptr, dial_pair);
            env_ptr->mem_base = base;
            env_ptr->mem_ptr = ptr;
            env_ptr->mem_last = last;
            if (r != 0) {
                printf("inetctl: sceNetCnfLoadDial -> %d\n", r);
                r = -3;
                goto out;
            }
            d->dial = dial_ctl->dial;
        }
    }
    d->back = dial_tail;
    if (dial_tail != 0)
        dial_tail->forw = d;
    else
        dial_head = d;
    r = 0;
    d->forw = 0;
    dial_tail = d;
out:
    unlock();
    GP_LEAVE(gp);
    return r;
}

/* @0x03514 sceInetCtlClearDialingData (export 13): path NULL clears all */
int sceInetCtlClearDialingData(char *path)
{
    int gp;
    struct dial_ent *d, *next;

    GP_ENTER(gp);
    lock();
    for (d = dial_head; d != 0; d = next) {
        next = d->forw;
        if (path == 0 || strcmp(path, d->name) == 0) {
            (d->forw != 0 ? d->forw->back : dial_tail) = d->back;
            (d->back != 0 ? d->back->forw : dial_head) = d->forw;
            free_mem(d);
        }
    }
    unlock();
    GP_LEAVE(gp);
    return 0;
}

/* @0x035e8 start: options, the configuration file, the mutex, event flag and thread */
int start(int argc, char **argv)
{
    struct ThreadParam th;
    struct SemaParam sp;
    struct EventFlagParam ef;
    char *s, *p;
    int r;

    for (--argc, ++argv; argc > 0; --argc, ++argv) {
        if (strcmp("-help", *argv) == 0)
            return usage();
        if (strcmp("-no_check_magic", *argv) == 0)
            no_check_magic = 1;
        else if (strcmp("-no_decode", *argv) == 0)
            no_decode = 1;
        else if (strcmp("-no_auto", *argv) == 0)
            no_auto = 1;
        else if (strcmp("-verbose", *argv) == 0)
            verbose = 1;
        else if (strncmp("pool=", *argv, 5) == 0) {
            s = *argv;
            p = s + 5;
            if (!isdigit(*p))
                return usage();
            pool_size = strtol(p, 0, 10);
            for (; *p != 0 && isdigit(*p); p++)
                ;
            if (strcmp(p, "KB") == 0)
                pool_size <<= 10;
            else if (*p != 0)
                return usage();
        } else if (strncmp("thpri=", *argv, 6) == 0) {
            s = *argv;
            p = s + 6;
            if (!isdigit(*p))
                return usage();
            thpri = strtol(p, 0, 10);
            if (thpri < 9 || thpri > 123)
                return usage();
            for (; *p != 0 && isdigit(*p); p++)
                ;
            if (*p != 0)
                return usage();
        } else if (strncmp("thstack=", *argv, 8) == 0) {
            s = *argv;
            p = s + 8;
            if (!isdigit(*p))
                return usage();
            thstack = strtol(p, 0, 10);
            for (; *p != 0 && isdigit(*p); p++)
                ;
            if (strcmp(p, "KB") == 0)
                thstack <<= 10;
            else if (*p != 0)
                return usage();
        } else
            break;
    }
    if (no_auto) {
        if (argc >= 2)
            return usage();
        if (argc == 1 && load_conf(*argv) != 0)
            return -1;
    } else {
        if (argc != 1)
            return usage();
        if (load_conf(*argv) != 0)
            return -1;
    }
    handler_tail = 0;
    handler_head = 0;
    sp.attr = 1;
    sp.initCount = 1;
    sp.maxCount = 1;
    sp.option = 0;
    sema_id = CreateSema(&sp);
    if (sema_id <= 0) {
        printf("inetctl: CreateSema (%d)\n", sema_id);
        return sema_id;
    }
    ef.attr = 0;
    ef.bits = 0;
    ef.option = 0;
    evf = CreateEventFlag(&ef);
    if (evf <= 0) {
        printf("inetctl: CreateEventFlag (%d)\n", evf);
        return evf;
    }
    th.attr = 0x2000000;
    th.thread = ctl_thread;
    th.option = 0;
    th.priority = thpri;
    th.stacksize = thstack;
    thread_id = CreateThread(&th);
    if (thread_id <= 0) {
        printf("inetctl: CreateThread (%d)\n", thread_id);
        DeleteSema(sema_id);
        DeleteEventFlag(evf);
        return thread_id;
    }
    r = StartThread(thread_id, 0);
    if (r != 0) {
        printf("inetctl: StartThread (%d)\n", r);
        DeleteSema(sema_id);
        DeleteEventFlag(evf);
        DeleteThread(thread_id);
        return r;
    }
    return 0;
}

/* @0x03a84 can_unload: whether this IOP kernel has GetModuleIdList (so the module can be
 * unloaded): it leaves the count at -1 otherwise */
int can_unload(void)
{
    int id;
    int n = -1;

    GetModuleIdList(&id, 1, &n);
    return n >= 0;
}

/* @0x03abc _start: a negative argc is the unload request (1 = unloaded, 2 = busy);
 * started: 2 = resident and removable, 0 = resident, 1 = failed */
int _start(int argc, char **argv)
{
    if (argc < 0) {
        lock();
        if (ReleaseLibraryEntries(inetctl_exports) != 0) {
            unlock();
            printf("inetctl: can't unload (busy)\n");
            return 2;
        }
        TerminateThread(thread_id);
        DeleteThread(thread_id);
        DeleteEventFlag(evf);
        DeleteSema(sema_id);
        return 1;
    }
    if (start(argc, argv) == 0) {
        if (RegisterLibraryEntries(inetctl_exports) == 0)
            return can_unload() ? 2 : 0;
    }
    return 1;
}

/* @0x03bf8 inetctl_dummy: exports 1-3 and 14-19 */
void inetctl_dummy(void)
{
}
