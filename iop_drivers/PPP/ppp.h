/* PPP: the shared declarations of the hand-written sources (see ppp.c's header).
 * The record layout is read from the retail code: field names are readings, only the offsets
 * (noted beside each field) are retail's. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#define NULL ((void *)0)

/* A packet buffer (INET's sceInetPkt layout: rp at 0x10, wp at 0x14). */
struct pkt {
    struct pkt *next;           /* 0x00 */
    struct pkt *prev;           /* 0x04 */
    void *ifp;                  /* 0x08 */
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
    u8 pad00[0x30];
    struct ppp_want want;       /* 0x30 */
    struct ppp_want allow;      /* 0x50 */
    int lcp_restart_ms;         /* 0x70 */
    int lcp_echo_ms;            /* 0x74 */
    int ipcp_restart_ms;        /* 0x78 */
    u8 pad7c[0x08];
    int chap_alg;               /* 0x84 */
    int mtu;                    /* 0x88: 0 until ppp_mtu sets it */
    u8 pad8c[0x04];
    int lcp_max_terminate;      /* 0x90 */
    int ipcp_max_terminate;     /* 0x94 */
    int lcp_max_configure;      /* 0x98 */
    int ipcp_max_configure;     /* 0x9c */
    int echo_fails;             /* 0xa0 */
};

struct pktpool {
    u8 pad[0x1c8];
};

struct ppp {
    u8 pad00[0x18];
    u32 debug;                  /* 0x018: bit 1 FSM states, bit 3 chat */
    u8 pad1c[0x04];
    struct pktpool pool;        /* 0x020 */
    int phase;                  /* 0x1e8 */
    struct ppp_cfg cfg;         /* 0x1ec */
    u8 pad290[0x4cc - 0x290];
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
};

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

/* A whole PPP packet is written through pkt->wp. */
#define PUTC(p, c)  (*(p)->wp++ = (c))

#define PPP_ERR(file, line, msg) sceInetPrintf("# ERR # %s:%d: %s\n", file, line, msg)

int sceInetPrintf(const char *fmt, ...);
unsigned int sceInetRand(void);

int ppp_mtu(struct ppp *ppp);                                   /* @0x0d954 ppp_mtu */
struct pkt *pkt_alloc(struct pktpool *pool, int len);           /* @0x0d5d8 pkt_alloc */
void pkt_free(struct pktpool *pool, struct pkt *p);             /* @0x0d610 pkt_free */
void dll_snd(struct ppp *ppp, int proto, struct pkt *p);        /* @0x02e7c dll_snd */
void ppp_bcopy(const void *src, void *dst, int len);            /* @0x0b190 ppp_bcopy */
void ppp_bzero(void *p, int len);                               /* @0x0b5e0 ppp_bzero */
int timeout(void (*fn)(void *), void *arg, int ticks, const char *file, int line);   /* @0x0c088 timeout */
int untimeout(int id, const char *file, int line);              /* @0x0c22c untimeout */
void ppp_phase(struct ppp *ppp, int phase, int err);            /* @0x09204 ppp_phase */
void print_state(int state);                                    /* @0x0f440 print_state */
void chap_reset(struct ppp *ppp);                               /* @0x00ef0 chap_reset */
void pap_start(struct ppp *ppp);                                /* @0x08d7c pap_start */
void vj_init(struct ppp *ppp, int maxslot);                     /* @0x0b05c vj_init */
void lcp_close(struct ppp *ppp);

/* Bytes in network order through a pointer (the whole value is formed before the stores). */
#define GET16(cp)       ((cp)[0] << 8 | (cp)[1])
#define GET32(cp)       ((cp)[0] << 24 | (cp)[1] << 16 | (cp)[2] << 8 | (cp)[3])
#define PUT16(p, v)     do { u8 *cp_ = (p)->wp; u32 v_ = (v); *cp_++ = v_ >> 8; *cp_++ = v_; (p)->wp = cp_; } while (0)
#define PUT32(p, v)     do { u8 *cp_ = (p)->wp; u32 v_ = (v); *cp_++ = v_ >> 24; *cp_++ = v_ >> 16; *cp_++ = v_ >> 8; *cp_++ = v_; (p)->wp = cp_; } while (0)
