/* PPP: the shared declarations of the hand-written sources (see ppp.c's header).
 * The record layout is read from the retail code: field names are readings, only the offsets
 * (noted beside each field) are retail's. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#define NULL ((void *)0)

/* A packet buffer (INET's sceInetPkt layout: rp at 0x10, wp at 0x14). */
struct pkt_queue { struct pkt *head, *tail; };

/* A queued output frame (dll_snd): its packet chain at 0x0c. */
struct frame {
    struct frame *next;         /* 0x00 */
    struct frame *prev;         /* 0x04 */
    int f08;                    /* 0x08 */
    struct pkt *pkt;            /* 0x0c */
};
struct frame_queue { struct frame *head, *tail; };

struct ppp;
struct chat_abort;
/* An 8 KB byte ring between the frame code and the modem device (ser.c, 0x1c bytes) */
struct ring {
    int wr;                     /* 0x00: write index */
    int rd;                     /* 0x04: read index */
    int count;                  /* 0x08: bytes in the ring */
    int sema;                   /* 0x0c */
    int f10;                    /* 0x10 */
    void (*cb)(struct ppp *ppp, int n);    /* 0x14: the frame code's call-back */
    u8 *buf;                    /* 0x18 */
};

struct pkt {
    struct pkt *next;           /* 0x00 */
    struct pkt *prev;           /* 0x04 */
    u8 *start;                  /* 0x08: set to wp when the packet is allocated (pkt_alloc;
                                 * CORRECTED twenty-sixth pass, was read as an interface pointer) */
    u8 *base;                   /* 0x0c */
    u8 *rp;                     /* 0x10 */
    u8 *wp;                     /* 0x14 */
};

/* The configured LCP options of one direction, as INETCTL sets them (0x0c bytes). */
struct lcp_want {
    u8 f_mru;                   /* 0x00 */
    u8 f_accm;                  /* 0x01 */
    u8 auth;                    /* 0x02: 0 none, 1 PAP, 2 CHAP, 3 PAP or CHAP, 4 CHAP or PAP */
    u8 f_magic;                 /* 0x03 */
    u8 f_pfc;                   /* 0x04 */
    u8 f_acfc;                  /* 0x05 */
    u16 mru;                    /* 0x06 */
    u32 accm;                   /* 0x08 */
};

/* The configured IPCP options of one direction (0x14 bytes). */
struct ipcp_want {
    u8 f_addr;                  /* 0x00 */
    u8 f_vj;                    /* 0x01 */
    u8 f_dns1;                  /* 0x02 */
    u8 f_dns2;                  /* 0x03 */
    u32 addr;                   /* 0x04 */
    u32 mask;                   /* 0x08: the bits of the address that must agree */
    u32 dns1;                   /* 0x0c */
    u32 dns2;                   /* 0x10 */
};

struct ppp_want {
    struct lcp_want lcp;        /* 0x00 */
    struct ipcp_want ipcp;      /* 0x0c */
};

/* One LCP option set (0x14 bytes); the flags are the option bits below. */
#define LO_MRU      0x002
#define LO_ACCM     0x004
#define LO_AUTH     0x008
#define LO_QUALITY  0x010
#define LO_MAGIC    0x020
#define LO_PFC      0x080
#define LO_ACFC     0x100
#define LO_AUTH_ANY 0x400       /* either PAP or CHAP is acceptable */
struct lcp_opts {
    u32 flags;                  /* 0x00 */
    u16 mru;                    /* 0x04 */
    u16 auth;                   /* 0x06: 0xc023 PAP, 0xc223 CHAP */
    u32 accm;                   /* 0x08 */
    u32 magic;                  /* 0x0c */
    u32 chap_alg;               /* 0x10 */
};

/* The LCP part of the record (ppp + 0x544, 0x58 bytes, cleared at "this layer started"). */
struct lcp {
    struct lcp_opts want;       /* 0x00: from the configuration */
    struct lcp_opts req;        /* 0x14: what our Configure-Request asks for now */
    struct lcp_opts allow;      /* 0x28: what the peer may ask for */
    struct lcp_opts his;        /* 0x3c: what the peer asked for and we accepted */
    int restart_ms;             /* 0x50 */
    int echo_ms;                /* 0x54 */
};

/* One IPCP option set (0x14 bytes). */
#define IO_VJ       0x00000004
#define IO_ADDR     0x00000008
#define IO_VJ_OLD   0x00000010  /* the peer wants the old 4-byte VJ option */
#define IO_DNS1     0x20000000
#define IO_DNS2     0x80000000
struct ipcp_opts {
    u32 flags;                  /* 0x00 */
    u32 addr;                   /* 0x04 */
    u32 dns1;                   /* 0x08 */
    u32 dns2;                   /* 0x0c */
    u16 vj_proto;               /* 0x10: 0x2d */
    u8 vj_maxslot;              /* 0x12 */
    u8 vj_cslot;                /* 0x13 */
};

/* The IPCP part of the record (ppp + 0x4cc, 0x5c bytes). */
struct ipcp {
    struct ipcp_opts want;      /* 0x00 */
    struct ipcp_opts req;       /* 0x14 */
    struct ipcp_opts allow;     /* 0x28 */
    struct ipcp_opts his;       /* 0x3c */
    u32 mask;                   /* 0x50: for a nak'ed address of ours */
    u32 allow_mask;             /* 0x54: for the peer's address */
    int restart_ms;             /* 0x58 */
};

/* The configuration (ppp + 0x1ec); only the fields the sources use are named. */
struct ppp_cfg {
    void *device;               /* 0x00: passed to the device open (ppp_start) */
    char *dial;                 /* 0x04: the dial chat script, or NULL / "" */
    char *login;                /* 0x08: the login chat script, or NULL / "" */
    char *f0c;                  /* 0x0c: three more strings set by control code 0x90008003 / 0x2e-0x30 */
    char *f10[3];               /* 0x10 */
    u8 f1c;                     /* 0x1c: control code 0x9000802c */
    u8 f1d;                     /* 0x1d: control code 0x90008036 (cleared by ppp_defaults) */
    u8 pad1e[2];
    char *user;                 /* 0x20: PAP: our name and password (when the PAP record has none) */
    char *passwd;               /* 0x24 */
    char *peer_user;            /* 0x28: PAP: the name and password the peer must give */
    char *peer_passwd;          /* 0x2c */
    struct ppp_want want;       /* 0x30 */
    struct ppp_want allow;      /* 0x50 */
    int lcp_restart_ms;         /* 0x70 */
    int lcp_echo_ms;            /* 0x74 */
    int ipcp_restart_ms;        /* 0x78 */
    int idle_ms;                /* 0x7c: idle time-out (0 or less: none) */
    int wait_ms;                /* 0x80: the wait after the login phase (0 or less: none) */
    int chap_alg;               /* 0x84 */
    int mtu;                    /* 0x88: 0 until ppp_mtu sets it */
    int auth_restart_ms;        /* 0x8c: PAP's (and CHAP's) restart time-out */
    int lcp_max_terminate;      /* 0x90 */
    int ipcp_max_terminate;     /* 0x94 */
    int lcp_max_configure;      /* 0x98 */
    int ipcp_max_configure;     /* 0x9c */
    int echo_fails;             /* 0xa0 */
    int auth_max;               /* 0xa4: PAP / CHAP requests sent before giving up */
};

/* INET's interface record of the PPP interface (the fields used; offsets as INET's code has
 * them, see iop_drivers/INET/inet.c). Packets are allocated through it. */
struct ppp_netif {
    u8 pad00[0x08];
    char name[12];              /* 0x08: "pppX" (INET numbers the interface) */
    char *module;               /* 0x14 */
    char *vendor;               /* 0x18 */
    char *device;               /* 0x1c */
    u8 bus_type;                /* 0x20 */
    u8 bus_loc[31];             /* 0x21 */
    u16 type;                   /* 0x40: 2 (PPP) */
    u16 f42;                    /* 0x42 */
    void *priv;                 /* 0x44: the PPP record */
    int flags;                  /* 0x48 */
    int evf;                    /* 0x4c: event flag (bit 0 network up, bit 5 status changed) */
    struct pkt_queue inq;       /* 0x50: received IP packets for INET */
    struct pkt_queue outq;      /* 0x58: IP packets INET sends */
    int (*start)(void *priv);   /* 0x60 */
    int (*stop)(void *priv);    /* 0x64 */
    int (*xmit)(void *priv);    /* 0x68 */
    int (*control)(void *priv, int code, void *ptr, int len);  /* 0x6c */
    u32 ip_addr;                /* 0x70 */
    u32 netmask;                /* 0x74 */
    u8 pad78[0x80 - 0x78];
    u32 dns1;                   /* 0x80 */
    int mtu;                    /* 0x84 */
    u8 pad88[0x1b0 - 0x88];
    u32 dns2;                   /* 0x1b0 */
    u8 pad1b4[0x1b8 - 0x1b4];
};

/* The modem device (the layout of Sony's sceModemOps_t, inet/modem.h; names are readings). */
struct modem_ops {
    struct modem_ops *next;     /* 0x00 */
    struct modem_ops *prev;     /* 0x04 */
    char *module_name;          /* 0x08 */
    char *vendor_name;          /* 0x0c */
    char *device_name;          /* 0x10 */
    u8 bus_type;                /* 0x14 */
    u8 bus_loc[31];             /* 0x15 */
    u16 prot_ver;               /* 0x34: high byte 1 = PPPoE */
    u16 impl_ver;               /* 0x36 */
    void *priv;                 /* 0x38 */
    int evfid;                  /* 0x3c */
    int rcv_len;                /* 0x40 */
    int snd_len;                /* 0x44 */
    int (*start)(void *priv, int flags);                        /* 0x48 */
    int (*stop)(void *priv, int flags);                         /* 0x4c */
    int (*recv)(void *priv, void *ptr, int len);                /* 0x50 */
    int (*send)(void *priv, void *ptr, int len);                /* 0x54 */
    int (*control)(void *priv, int code, void *ptr, int len);   /* 0x58 */
    void *reserved[4];          /* 0x5c: [0] the PPP record */
};

/* PAP (ppp + 0x5c0, 0x2c bytes). Index 0 is the client side (we authenticate to the peer),
 * 1 the server side (the peer authenticates to us). The states are automaton states
 * (print_state): 0 not used, 1 Starting (running), 2 Closed (failed), 9 Opened (done). */
struct pap {
    char *user;                 /* 0x00: our name and password (client) */
    char *passwd;               /* 0x04 */
    char *peer_user;            /* 0x08: what the peer must send (server) */
    char *peer_passwd;          /* 0x0c */
    int state[2];               /* 0x10 */
    int left[2];                /* 0x18: requests (client) / waits (server) left */
    int id;                     /* 0x20: identifier of our next Authenticate-Request */
    int tid[2];                 /* 0x24 */
};

/* CHAP (ppp + 0x5ec, 0x80 bytes; the first 0x30 are cleared by chap_stop). Index 0 / 1 and the
 * states as in struct pap. */
struct chap {
    char *name;                 /* 0x00: client: our name in the Response */
    char *peer;                 /* 0x04: client: the authenticator's name we accept ("*": any) */
    char *secret;               /* 0x08: client */
    char *sv_peer;              /* 0x0c: server: the peer's name we accept */
    char *sv_name;              /* 0x10: server: our name in the Challenge */
    char *sv_secret;            /* 0x14: server */
    int name_len;               /* 0x18 */
    int peer_len;               /* 0x1c */
    int secret_len;             /* 0x20 */
    int sv_peer_len;            /* 0x24 */
    int sv_name_len;            /* 0x28 */
    int sv_secret_len;          /* 0x2c */
    int state[2];               /* 0x30 */
    int left[2];                /* 0x38 */
    int id;                     /* 0x40: identifier of our next Challenge */
    int tid[2];                 /* 0x44 */
    u8 challenge[0x30];         /* 0x4c: our last Challenge value */
    int challenge_len;          /* 0x7c: 16-47 */
};

/* A VJ (RFC 1144) connection slot, 0x8c bytes: the saved IP and TCP headers of one TCP
 * connection (each up to 64 bytes, options included). */
struct vj_slot {
    struct vj_slot *next, *prev;    /* 0x00 */
    u16 id;                         /* 0x08: the slot (connection) number */
    u16 hlen;                       /* 0x0a: the saved IP + TCP header length (vj_uncompress) */
    u8 ip[0x40];                    /* 0x0c */
    u8 tcp[0x40];                   /* 0x4c */
};

struct ppp {
    struct ppp *next;           /* 0x000: the list of records (ppp_module.c) */
    struct ppp *prev;           /* 0x004 */
    int tid;                    /* 0x008: the record's thread (ppp_thread) */
    int evf;                    /* 0x00c: its event flag */
    int thpri;                  /* 0x010 */
    int thstack;                /* 0x014 */
    u32 debug;                  /* 0x018: bit 0 phases (pppmain.c), bit 1 FSM states, bit 3 chat,
                                 * bit 17 the thread's events */
    int flags;                  /* 0x01c: bit 1 cleared when a packet was handed to INET */
    struct ppp_netif dev;       /* 0x020 */
    struct modem_ops *modem;    /* 0x1d8 */
    int tx_pkts;                /* 0x1dc: control code 0x80010001 */
    int rx_pkts;                /* 0x1e0: control code 0x80010000 */
    int rx_errs;                /* 0x1e4: control code 0x80010004 */
    int phase;                  /* 0x1e8: see pppmain.c (PH_*) */
    struct ppp_cfg cfg;         /* 0x1ec */
    u8 pad294[0x298 - 0x294];
    int conn_tid;               /* 0x298: the connect time-out (ppp_connect) */
    int idle_tid;               /* 0x29c: the idle time-out */
    int wait_tid;               /* 0x2a0: the wait after the login phase */
    char close_req;             /* 0x2a4: the link is being closed on request (ppp_disconnect) */
    char notify;                /* 0x2a5: a result is waiting for the caller */
    char plugout;               /* 0x2a6: the device was unplugged (ppp_thread, event bit 1) */
    char go_on;                 /* 0x2a7: no wait after the login phase; LCP / IPCP not closed */
    int chat_phase;             /* 0x2a8: the phase the running chat script finishes (chat.c) */
    char *chat_p;               /* 0x2ac: where the script goes on */
    char chat_tok[0x100];       /* 0x2b0: the current token */
    char chat_rx[0x100];        /* 0x3b0: what came from the modem while expecting */
    char *chat_rxp;             /* 0x4b0: its write pointer */
    int chat_state;             /* 0x4b4: -4 sending, -3 expecting; when ended 0 ok, -1 time-out,
                                 * -2 abort (cleared when the link is dead) */
    int chat_flags;             /* 0x4b8: CF_* in chat.c */
    int chat_timeout;           /* 0x4bc: the expect time-out (100 ms ticks) */
    int chat_timed;             /* 0x4c0: the chat timer is the expect's time-out (not a wait) */
    int chat_tid;               /* 0x4c4: the chat timer (stopped with the others) */
    struct chat_abort *chat_aborts;     /* 0x4c8: the ABORT strings */
    struct ipcp ipcp;           /* 0x4cc */
    int ipcp_state;             /* 0x528 */
    int ipcp_restart;           /* 0x52c */
    int ipcp_id;                /* 0x530 */
    int ipcp_reject;            /* 0x534 */
    int ipcp_scr_left;          /* 0x538 */
    int ipcp_sca_left;          /* 0x53c */
    int ipcp_restart_tid;       /* 0x540 */
    struct lcp lcp;             /* 0x544 */
    int lcp_state;              /* 0x59c */
    int lcp_restart;            /* 0x5a0: restart counter */
    int lcp_id;                 /* 0x5a4: identifier of our last request */
    int lcp_reject;             /* 0x5a8: the option of the last RCR- is rejected, not nak'ed */
    int lcp_scr_left;           /* 0x5ac */
    int lcp_sca_left;           /* 0x5b0 */
    int lcp_echo_left;          /* 0x5b4 */
    int lcp_restart_tid;        /* 0x5b8 */
    int lcp_echo_tid;           /* 0x5bc */
    struct pap pap;             /* 0x5c0 */
    struct chap chap;           /* 0x5ec */
    int dll_flags;              /* 0x66c: bit 0 the frame layer is started (dll.c) */
    u8 protrej_id;              /* 0x670: identifier of our last Protocol-Reject (dll_rcv) */
    u8 pad671[0x674 - 0x671];
    struct frame_queue txq;     /* 0x674: frames waiting for the device (dll_snd; PPPoE: dll_output_over_ether) */
    int f67c;                   /* 0x67c: cleared by dll_start */
    int rx_flags;               /* 0x680: flag bytes seen (0: still looking for the first) */
    int rx_esc;                 /* 0x684: the last byte was the escape 0x7d */
    int rx_state;               /* 0x688: 0x7e after a flag, 0xff after the address, 3 after the control byte, 0 in the frame */
    struct pkt *rxp;            /* 0x68c: the frame being received */
    struct vj_slot *vj_tx_head, *vj_tx_tail;  /* 0x690: VJ send slots, most recently used first */
    struct vj_slot vj_tx[16];                 /* 0x698 */
    struct vj_slot *vj_rx_head, *vj_rx_tail;  /* 0xf58: VJ receive slots */
    struct vj_slot vj_rx[16];                 /* 0xf60 */
    int vj_last_xmit;           /* 0x1820: the slot id of the last compressed packet sent (0xff: none) */
    int vj_last_recv;           /* 0x1824: the slot id of the last one received (0xff: none) */
    int vj_flags;               /* 0x1828: cleared by vj_init (vj_uncompress's state) */
    int vj_tx_comp;             /* 0x182c: VJ-compressed TCP packets sent (protocol 0x2d) */
    int vj_tx_uncomp;           /* 0x1830: VJ-uncompressed TCP packets sent (0x2f) */
    int vj_rx_comp;             /* 0x1834: received 0x2d packets */
    int vj_rx_uncomp;           /* 0x1838: received 0x2f packets */
    struct ring rx;             /* 0x183c: bytes from the modem device (ser.c) */
    struct ring tx;             /* 0x1858: bytes for the modem device */
    int rx_bytes;               /* 0x1874: control code 0x80010002 */
    int tx_bytes;               /* 0x1878: control code 0x80010003 */
    int ser_flags;              /* 0x187c: bit 0 the rings are set up */
    int rx_tid;                 /* 0x1880: the receive ring's 100 ms timer */
    int tx_tid;                 /* 0x1884: the send ring's */
    char dialing;               /* 0x1888: set while the device is being opened (tested with lb) */
    char status[0x51];          /* 0x1889: the status text ("PHASE ...", "AUTH ...", "ABORT ..."),
                                 * at most 0x50 characters */
    u8 pad18da[0x190c - 0x18da];
    int info_len;               /* 0x190c: the length of info (control type 's') */
    u8 f1910;                   /* 0x1910: set to 1 at registration */
    char info[0x1930 - 0x1911]; /* 0x1911 */
    int auth_msg_len;           /* 0x1930: the message of the peer's last PAP Ack / Nak */
    char auth_msg[0x100];       /* 0x1934 (CHAP clamps a message to sizeof - 1) */
    /* 0x1a34: the module name "ppp,<device's module name>" follows the record */
};

/* Switches $gp to this module's small-data base and back (every entry point INET or the modem
 * device calls; as INET's and PPPOE's GP_ENTER). */
#define GP_ENTER(save) __asm__ volatile ("move %0,$gp\n\tla $gp,_gp" : "=r" (save))
#define GP_LEAVE(save) __asm__ volatile ("move $gp,%0" : : "r" (save))

/* FSM events (RFC 1661) and the action bits of the state table. */
enum { EV_UP, EV_DOWN, EV_OPEN, EV_CLOSE, EV_TO_P, EV_TO_M, EV_RCR_P, EV_RCR_M, EV_RCA, EV_RCN,
       EV_RTR, EV_RTA, EV_RUC, EV_RXJ_P, EV_RXJ_M, EV_RXR };
#define A_TLU 0x0001
#define A_TLD 0x0002
#define A_TLS 0x0004
#define A_TLF 0x0008
#define A_IRC 0x0010
#define A_ZRC 0x0020
#define A_SCR 0x0040
#define A_SCA 0x0080
#define A_SCN 0x0100
#define A_STR 0x0200
#define A_STA 0x0400
#define A_SCJ 0x0800
#define A_SER 0x1000
#define ST_NONE 0xff
extern const u16 fsm_action[16][10];    /* @0x121c0 fsm_action */
extern const u8 fsm_next[16][10];       /* @0x12300 fsm_next */

/* A whole PPP packet is written through pkt->wp (PUTC a macro: an inline function is worse,
 * twenty-fifth pass). */
#define PUTC(p, c)  (*(p)->wp++ = (c))

#define PPP_ERR(file, line, msg) sceInetPrintf("# ERR # %s:%d: %s\n", file, line, msg)

int sceInetPrintf(const char *fmt, ...);
unsigned int sceInetRand(void);

int ppp_mtu(struct ppp *ppp);                                   /* @0x0d954 ppp_mtu */
struct pkt *pkt_alloc(struct ppp_netif *dev, int len);          /* @0x0d5d8 pkt_alloc */
void pkt_free(struct ppp_netif *dev, struct pkt *p);            /* @0x0d610 pkt_free */
void dll_snd(struct ppp *ppp, int proto, struct pkt *p);        /* @0x02e7c dll_snd */
void ppp_bcopy(const void *src, void *dst, int len);            /* @0x0b190 ppp_bcopy */
void ppp_bzero(void *p, int len);                               /* @0x0b5e0 ppp_bzero */
int timeout(void (*fn)(void *), void *arg, int ticks, const char *file, int line);   /* @0x0c088 timeout */
int untimeout(int id, const char *file, int line);              /* @0x0c22c untimeout */
int ppp_phase(struct ppp *ppp, int phase, int err);             /* @0x09204 ppp_phase */
void print_state(int state);                                    /* @0x0f440 print_state */
void chap_reset(struct ppp *ppp);                               /* @0x00ef0 chap_reset */
void pap_start(struct ppp *ppp);                                /* @0x08d7c pap_start */
void vj_init(struct ppp *ppp, int maxslot);                     /* @0x0b05c vj_init */
void lcp_close(struct ppp *ppp);

/* Bytes in network order through a pointer (the whole value is formed before the stores). */
#define GET16(cp)       ((cp)[0] << 8 | (cp)[1])
#define GET32(cp)       ((cp)[0] << 24 | (cp)[1] << 16 | (cp)[2] << 8 | (cp)[3])
/* PUT16 and PUT32 are inline functions (as PPPOE's PUT16): the parameter is a copy of the
 * value, formed before the stores (retail's extra register and early shifts). Twenty-fifth pass:
 * this took lcp_snd from 242 to 22 differing words and ipcp_snd from 177 to 22. Twenty-seventh
 * pass: PUT16's parameter is a u16 (was u32): lcp_snd, ipcp_snd, pap_snd, dll_snd and dll_rcv
 * exact (dll_rcv's Protocol-Reject length is then computed from the low halves of the two
 * pointers, retail's lhu), chap_snd 19 -> 2 words. */
static __inline__ void PUT16(struct pkt *p, u16 v)
{
    u8 *q = p->wp;

    q[0] = v >> 8;
    q[1] = v;
    p->wp = q + 2;
}
static __inline__ void PUT32(struct pkt *p, u32 v)
{
    u8 *q = p->wp;

    q[0] = v >> 24;
    q[1] = v >> 16;
    q[2] = v >> 8;
    q[3] = v;
    p->wp = q + 4;
}
