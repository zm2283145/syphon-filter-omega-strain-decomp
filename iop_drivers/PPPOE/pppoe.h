/* PPPOE: declarations shared by pppoe.c and pppoe_timer.c (see pppoe.c). Field names are
 * readings except where a Sony header gives them (sceModemOps_t: inet/modem.h, layout only). */

extern int sceInetPrintf(const char *, ...);

/* Switches $gp to this module's small-data base and back (every entry point INET or the PPP
 * layer calls, and the alarm handler). */
#define GP_ENTER(save) __asm__ volatile ("move %0,$gp\n\tla $gp,_gp" : "=r" (save))
#define GP_LEAVE(save) __asm__ volatile ("move $gp,%0" : : "r" (save))

/* A 16-bit field in network byte order. An inline function of a 32-bit value: the bytes keep
 * the mask of the shifted half before a halfword store, which a macro on the u16 value loses. */
static __inline__ u32 HTONS(u32 x)
{
    return ((x << 8) & 0xff00) | ((x >> 8) & 0xff);
}
#define GET16(p) (((p)[0] << 8) | (p)[1])

struct mac { u16 w[3]; };
#define MAC_COPY(d, s) ((d)->w[0] = (s)->w[0], (d)->w[1] = (s)->w[1], (d)->w[2] = (s)->w[2])
#define MAC_EQ(a, b) ((a)->w[0] == (b)->w[0] && (a)->w[1] == (b)->w[1] && (a)->w[2] == (b)->w[2])

/* INET's interface record (the fields used here; offsets as INET's code has them) */
struct netif {
    char pad00[0x18];
    char *vendor;               /* 0x18 */
    char *device;               /* 0x1c */
    u8 bus_type;                /* 0x20 */
    u8 bus_loc[31];             /* 0x21 */
    char pad40[0x48 - 0x40];
    int flags;                  /* 0x48: 0x400 = multicast capable */
    int evf;                    /* 0x4c */
    char pad50[0x88 - 0x50];
    u16 hw_addr[3];             /* 0x88 */
    char pad8e[0x1b4 - 0x8e];
    struct pppoe *pppoe;        /* 0x1b4: the interface's PPPoE records (INET counts PPPoE
                                 * starts here while no PPPoE layer is registered) */
};
/* The interface's MAC address. Retail tests the interface pointer at every use, as this does. */
#define IF_MAC(ifp) ((ifp) != NULL ? (ifp)->hw_addr : (u16 *)0)

struct pkt {
    struct pkt *next;           /* 0x00 */
    struct pkt *prev;           /* 0x04 */
    u8 *base;                   /* 0x08 */
    int pad0c;
    u8 *rp;                     /* 0x10: start of the data */
    u8 *wp;                     /* 0x14: end of the data */
};
struct pkt_queue { struct pkt *head, *tail; };

/* Appends a 16-bit big-endian value to a packet (an inline function: retail loads the write
 * pointer and the value once for both bytes). */
static __inline__ void PUT16(struct pkt *p, int v)
{
    u8 *q = p->wp;

    q[0] = (u32)v >> 8;
    q[1] = v & 0xff;
    p->wp = q + 2;
}

struct ether_hdr {
    struct mac dst;             /* 0x00 */
    struct mac src;             /* 0x06 */
    u16 type;                   /* 0x0c */
};
struct pppoe_hdr {
    u8 vertype;                 /* 0x00: 0x11 */
    u8 code;                    /* 0x01: 0x09 PADI, 0x07 PADO, 0x19 PADR, 0x65 PADS, 0xa7 PADT, 0 session */
    u16 sid;                    /* 0x02 */
    u16 len;                    /* 0x04 */
};

/* Sony's modem device record (inet/modem.h) */
typedef struct sceModemOps {
    struct sceModemOps *forw, *back;    /* 0x40 in struct pppoe */
    char *module_name;
    char *vendor_name;
    char *device_name;
    u8 bus_type;
    u8 bus_loc[31];
    u16 prot_ver;
    u16 impl_ver;
    void *priv;
    int evfid;
    int rcv_len;
    int snd_len;
    int (*start)(void *priv, int flags);
    int (*stop)(void *priv, int flags);
    int (*recv)(void *priv, void *ptr, int len);
    int (*send)(void *priv, void *ptr, int len);
    int (*control)(void *priv, int code, void *ptr, int len);
    void *reserved[4];          /* [0]: the PPP layer's interface record (struct ppp_if) */
} sceModemOps_t;

/* The PPP layer's interface record (only what PPPOE touches; PPP's own layout) */
struct ppp_if {
    char pad00[8];
    u32 id;                     /* 0x08: sent as the 4-byte Host-Uniq */
    int evf;                    /* 0x0c */
    char pad10[0x1c - 0x10];
    int busy;                   /* 0x1c */
    struct ppp_ifnet {
        char pad00[0x48];
        int flags;              /* 0x68 */
        int evf;                /* 0x6c */
        struct pkt_queue inq;   /* 0x70 */
        char pad58[0x1c0 - 0x58];
    } ifnet;                    /* 0x20: its INET interface record */
    int ip_in;                  /* 0x1e0 */
    int pad1e4;
    int phase;                  /* 0x1e8: 7 = network */
};

/* One PPPoE session record per started interface (0xc0 bytes) */
struct pppoe {
    struct pppoe *next;         /* 0x00 */
    struct pppoe *prev;         /* 0x04 */
    struct netif *ifp;          /* 0x08 */
    struct timer *timer;        /* 0x0c: the retry timer */
    struct retry {
        void (*fn)(struct pppoe *rec);  /* 0x10: send_padi / send_padr */
        int count;              /* 0x14: sends so far */
    } retry;
    u16 state;                  /* 0x18: 0 idle, 1 starting, 2 PADI sent, 3 PADR sent, 4 session */
    u16 etype_disc;             /* 0x1a: 0x8863 */
    u16 etype_sess;             /* 0x1c: 0x8864 */
    u16 sid;                    /* 0x1e */
    struct mac peer;            /* 0x20: the access concentrator */
    u16 svc_len;                /* 0x26 */
    u16 ac_len;                 /* 0x28 */
    u16 cookie_len;             /* 0x2a */
    u16 hu_len;                 /* 0x2c */
    u16 pad2e;
    u8 *svc;                    /* 0x30: Service-Name */
    u8 *ac;                     /* 0x34: AC-Name wanted (empty = any) */
    u8 *cookie;                 /* 0x38: AC-Cookie of the PADO */
    u8 *hu;                     /* 0x3c: Host-Uniq */
    sceModemOps_t ops;          /* 0x40 */
    struct pkt_queue rxq;       /* 0xac: session payloads for the PPP layer */
    int tx_bytes;               /* 0xb4 */
    int rx_bytes;               /* 0xb8 */
    int stopped;                /* 0xbc */
};

/* The interfaces PPPoE was started on (12 bytes each) */
struct if_ent {
    struct if_ent *next;        /* 0x00 */
    struct if_ent *prev;        /* 0x04 */
    struct netif *ifp;          /* 0x08 */
};

struct if_list { struct if_ent *head, *tail; };

/* INET's PPPoE hooks (netdev export 14 stores INET's output in [5]) */
struct pppoe_hooks {
    int (*attach)(struct netif *ifp);
    int (*detach)(struct netif *ifp);
    int (*busy)(struct netif *ifp);
    int (*down_all)(struct netif *ifp);
    struct pkt *(*input)(struct netif *ifp, struct pkt *pkt);
    int (*output)(struct netif *ifp, struct pkt *pkt);
    int reserved[2];
};

/* The timer list (pppoe_timer.c); a delay is in ticks of 1 ms */
struct timer {
    u32 magic;                  /* 0x00: 'TiMe' while in use */
    char *file;                 /* 0x04 */
    int line;                   /* 0x08 */
    struct timer *next;         /* 0x0c */
    struct timer *prev;         /* 0x10 */
    int delta;                  /* 0x14: ticks after the record before */
    void (*func)(void *arg);    /* 0x18 */
    void *arg;                  /* 0x1c */
};
#define TIMER_MAGIC 0x54694d65

struct sys_clock { u32 lo, hi; };
struct ThreadParam { u32 attr; u32 option; void (*thread)(void *); int stacksize; int priority; };
struct EventFlagParam { u32 attr; u32 option; u32 initPattern; };
struct SemaParam { u32 attr; u32 option; int initCount; int maxCount; };

/* imports */
void *sceInetAllocMem(struct netif *ifp, int size);
void sceInetFreeMem(struct netif *ifp, void *ptr);
void sceInetPktEnQ(struct pkt_queue *q, struct pkt *p);
struct pkt *sceInetPktDeQ(struct pkt_queue *q);
u32 sceInetRand(void);
struct pkt *sceInetAllocPkt(struct netif *ifp, int size);
void sceInetFreePkt(struct netif *ifp, struct pkt *p);
int sceInetRegisterPPPoE(struct pppoe_hooks *h);
int sceInetUnregisterPPPoE(struct pppoe_hooks *h);
int sceModemRegisterDevice(sceModemOps_t *ops);
int sceModemUnregisterDevice(sceModemOps_t *ops);
int look_ctype_table(int c);
int bcmp(const void *a, const void *b, int n);
void bcopy(const void *src, void *dst, int n);
void bzero(void *p, int n);
int strcmp(const char *a, const char *b);
int strncmp(const char *a, const char *b, int n);
long strtol(const char *s, char **end, int base);
int CreateThread(struct ThreadParam *p);
int DeleteThread(int tid);
int StartThread(int tid, void *arg);
void ExitThread(void);
int TerminateThread(int tid);
int SetAlarm(struct sys_clock *clk, u32 (*handler)(void *), void *arg);
int CancelAlarm(u32 (*handler)(void *), void *arg);
void USec2SysClock(u32 usec, struct sys_clock *clk);
int CreateEventFlag(struct EventFlagParam *p);
int DeleteEventFlag(int id);
int SetEventFlag(int id, u32 bits);
int iSetEventFlag(int id, u32 bits);
int WaitEventFlag(int id, u32 bits, int mode, u32 *result);
int CreateSema(struct SemaParam *p);
int DeleteSema(int id);
int SignalSema(int id);
int WaitSema(int id);
int CpuSuspendIntr(int *state);
int CpuResumeIntr(int state);
int GetModuleIdList(int *buf, int size, int *count);

/* pppoe.c */
int lock(void);
int unlock(void);
void pppoe_output(struct pppoe *rec, struct mac *dst, u8 code, u16 sid, struct pkt *payload, int session);
/* pppoe_timer.c */
struct timer *timer_add(void (*func)(void *), void *arg, int ticks, char *file, int line);
struct timer *timer_cancel(struct timer *t, char *file, int line);
void timer_tick(void);
void timer_init(void);
void timer_free(void);
