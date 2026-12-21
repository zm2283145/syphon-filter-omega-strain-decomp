/* INET: module "INET_service" version 2.1 (0x201), Sony's IOP TCP/IP stack as shipped with
 * the game. Hand-written source, matched against the game's INET.IRX; see
 * iop_drivers/NETWORK_STATUS.md. Functions carry their retail address (@0x notes).
 * Toolchain: IOP GCC 2.8.1 cc1 -O2 -G8 (gp 0x22cb0), iop-as without -g (settled by
 * igmp_timeout, whose jal delay slot the assembler fills; see NETWORK_STATUS.md).
 * Retail was built from several source files (each has its own "# ERR # %s:%d: %s\n" string
 * and file name); this file keeps them in one, in address order. Functions not marked
 * otherwise are unverified readings until verify_net.sh reports them.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern int sceInetPrintf(const char *, ...);

/* The network interface record (only the fields used so far; offsets from the code). */
struct netif {
    struct netif *next;         /* 0x00: list of interfaces (netif_list) */
    char pad04[0x48 - 0x04];
    int flags;                  /* 0x48: 4 = broadcast capable, 0x400 = multicast capable */
    char pad4c[0x70 - 0x4c];
    u32 ip_addr;                /* 0x70 */
    u32 netmask;                /* 0x74 */
    u32 broadcast;              /* 0x78 */
    char pad7c[0x84 - 0x7c];
    int mtu;                    /* 0x84: 0 or less = unknown (1500 used) */
    u16 hw_addr[3];             /* 0x88: the interface's MAC address */
    char pad8e[0x1a0 - 0x8e];
    struct if_inet *inet;       /* 0x1a0 */
};

/* Packet buffer: a chain of these makes one packet. The data lies between rp and wp. */
struct pkt {
    struct pkt *next;           /* 0x00 */
    struct pkt *prev;           /* 0x04 */
    u32 field08;                /* 0x08: fragment offset in bytes (reassembly) */
    int field0c;                /* 0x0c */
    u8 *rp;                     /* 0x10: start of the data */
    u8 *wp;                     /* 0x14: end of the data */
    u8 buf[0];                  /* 0x18 */
};

/* A queued packet waiting for an ARP reply (list node). */
struct pktq {
    struct pktq *next;          /* 0x00 */
    struct pktq *prev;          /* 0x04 */
    void *pkt;                  /* 0x08 */
};

/* ARP cache entry, 0x30 bytes, kept in a most-recently-used list (arp_head first). */
struct arp_entry {
    struct arp_entry *next;     /* 0x00 */
    struct arp_entry *prev;     /* 0x04 */
    int flags;                  /* 0x08: 1 = resolved */
    int retries;                /* 0x0c: requests sent */
    u32 ip_addr;                /* 0x10 */
    u16 hw_addr[3];             /* 0x14 */
    int timer;                  /* 0x1c: timer id */
    int pad20;
    struct pktq *queue;         /* 0x24: packets waiting for the reply */
    struct pktq *queue_tail;    /* 0x28 */
    struct netif *ifp;          /* 0x2c */
};

/* Small data of arp.c (in .sdata). */
u16 arp_zero_addr[4] = { 0, 0, 0, 0 };              /* @0x1acc0 arp_zero_addr */
u16 arp_bcast_addr[4] = { 0xffff, 0xffff, 0xffff, 0 };  /* @0x1acc8 arp_bcast_addr */
u16 ether_ipmcast_addr[4] = { 0x0001, 0x005e, 0, 0 };     /* @0x1acd0 ether_ipmcast_addr: 01:00:5e:00:00:00 */

/* Small uninitialised data (.sbss). */
struct arp_entry *arp_head;     /* @0x1b230 arp_head */
struct arp_entry *arp_tail;     /* @0x1b234 arp_tail */
int arp_count;                  /* @0x1b238 arp_count */
int ether_tx_count;             /* @0x1b2a4 ether_tx_count: frames sent (arp_snd) */
int ether_rx_count;             /* @0x1b2a8 ether_rx_count: frames received (ether_rcv) */
int inet_debug;                 /* @0x1b130 inet_debug: bit 0 prints the "# ERR #" messages */
int ether_rx_bad;               /* @0x1b134 ether_rx_bad: frames too short for their Ethernet or ARP header */

int is_broadcast(struct netif *ifp, u32 addr);              /* @0x06ea8 is_broadcast */
void arp_snd_request(struct netif *ifp, u32 addr);
void *inet_alloc(int size);                                 /* @0x0a5dc inet_alloc */
void inet_free(void *p);                                    /* @0x0a7b0 inet_free */
void inet_bzero(void *p, int size);                         /* @0x0adf4 inet_bzero */
int pkt_free(void *pkt);                                    /* @0x09ebc pkt_free */
u32 route_lookup(u32 addr);
void inet_bcopy(const void *src, void *dst, int n);         /* @0x0a990 inet_bcopy */
u32 cksum_add16(u32 sum, void *p, int len);                 /* @0x06040 cksum_add16 (assembler) */
int timer_start(void (*fn)(void *), void *arg, int ms);     /* @0x174f8 timer_start */
int timer_stop(int id);                                     /* @0x17614 timer_stop: returns 0 */
void netif_output(struct netif *ifp, void *pkt);            /* @0x0de10 netif_output */
void dhcp_arp_reply(struct netif *ifp, u32 addr);           /* @0x049e0 dhcp_arp_reply */
int lock(void);                                             /* @0x0d1c0 lock */
void unlock(int state);                                     /* @0x0d21c unlock */

void arp_delete(struct arp_entry *e);
struct pkt *arp_rcv(struct netif *ifp, struct pkt *p);      /* @0x00cc8 arp_rcv */
struct pkt *ip_rcv(struct netif *ifp, struct pkt *p, int flag);  /* @0x07dec ip_rcv */
struct pkt *pkt_alloc(void *data, int size);
void arp_to_front(struct arp_entry *e);

/* ARP packet (Ethernet/IPv4), 28 bytes. The 32-bit addresses are not word aligned and are
 * accessed byte by byte (GET32/PUT32). INET builds the packet in host order, then converts
 * it (ARP_HTON). */
struct arphdr {
    u16 hrd;                    /* 0x00: hardware type (1) */
    u16 pro;                    /* 0x02: protocol type (0x0800) */
    u8 hln;                     /* 0x04: 6 */
    u8 pln;                     /* 0x05: 4 */
    u16 op;                     /* 0x06: 1 request, 2 reply */
    u16 sha[3];                 /* 0x08 */
    u8 spa[4];                  /* 0x0e */
    u16 tha[3];                 /* 0x12 */
    u8 tpa[4];                  /* 0x18 */
};

void arp_snd_reply(struct netif *ifp, struct arphdr *req);

/* Byte order and unaligned access helpers. Retail inlines them (the pointer they get is kept
 * in a register, which a macro does not give). */
/* swap16 works on a u32 (with a u16 argument and result the mask becomes -256, held in a
 * register: decided by the bytes of arp_snd_reply). */
static inline u32 swap16(u32 x)
{
    return ((x << 8) & 0xff00) | (x >> 8);
}

static inline u32 swap32(u32 x)
{
    return (x << 24) | ((x & 0xff00) << 8) | ((x >> 8) & 0xff00) | (x >> 24);
}

static inline u32 get32(u8 *p)
{
    return p[0] | (p[1] << 8) | (p[2] << 16) | (p[3] << 24);
}

static inline void put32(u8 *p, u32 v)
{
    p[0] = v;
    p[1] = v >> 8;
    p[2] = v >> 16;
    p[3] = v >> 24;
}

#define NTOHS(x) ((((x) << 8) & 0xff00) | ((x) >> 8))
#define SWAP32(x) (((x) << 24) | (((x) & 0xff00) << 8) | (((x) >> 8) & 0xff00) | ((x) >> 24))
/* The interface's MAC address, or address 0 without an interface (retail computes it so;
 * never reached with ifp == 0 in practice). */
#define IF_HWADDR(ifp) ((ifp) != 0 ? (ifp)->hw_addr : (u16 *)0)
#define MAC_EQ(a, b) ((a)[0] == (b)[0] && (a)[1] == (b)[1] && (a)[2] == (b)[2])
#define MAC_COPY(d, s) ((d)[0] = (s)[0], (d)[1] = (s)[1], (d)[2] = (s)[2])

/* Converts an ARP packet between host and network order in place. */
static inline void arp_hton(struct arphdr *ah)
{
    ah->hrd = swap16(ah->hrd);
    ah->pro = swap16(ah->pro);
    ah->op = swap16(ah->op);
    put32(ah->spa, swap32(get32(ah->spa)));
    put32(ah->tpa, swap32(get32(ah->tpa)));
}

/* The "# ERR #" message of each source file; retail passes __LINE__ of its own source, given
 * here as a number (the bytes cannot tell the two apart). */
#define ERR_F(file, line, msg) \
    if (inet_debug & 1) \
        sceInetPrintf(ERR_FMT, file, line, msg)
/* Retail has one copy of the format per source file. In this single file gcc would share
 * one literal, so each later file's copy is a named array placed at its retail address. */
#define ERR_FMT "# ERR # %s:%d: %s\n"
#define ERR(line, msg) ERR_F("arp.c", line, msg)

struct ether_header {
    u16 dst[3];                 /* 0x00 */
    u16 src[3];                 /* 0x06 */
    u16 type;                   /* 0x0c: network order on the wire, host order after ether_rcv */
};
u16 cksum_chain(u32 sum, struct pkt *p);
void arp_timeout(void *arg);

/* NOT MATCHED: 5 words differ (the two list pointers of the first unlink step get v0/v1
 * swapped; the rest is identical). */
/* @0x00000 arp_delete: stops the entry's timer, frees its waiting packets and the entry. */
void arp_delete(struct arp_entry *e)
{
    struct pktq *q, *qnext;
    struct arp_entry *next, *prev;

    if (e == 0)
        return;
    e->timer = timer_stop(e->timer);
    for (q = e->queue; q != 0; q = qnext) {
        qnext = q->next;
        pkt_free(q->pkt);
        inet_free(q);
    }
    next = e->next;
    prev = e->prev;
    if (next != 0)
        next->prev = prev;
    else
        arp_tail = prev;
    next = e->next;
    prev = e->prev;
    if (prev != 0)
        prev->next = next;
    else
        arp_head = next;
    inet_free(e);
    arp_count--;
}

/* @0x000c4 arp_timeout: an entry's timer. A resolved entry, or one with 5 requests sent, is
 * deleted; otherwise another request is sent, 1 s later (20 s after the fifth). */
void arp_timeout(void *arg)
{
    struct arp_entry *e = arg;

    e->timer = 0;
    if ((e->flags & 1) || e->retries >= 5) {
        arp_delete(e);
        return;
    }
    arp_snd_request(e->ifp, e->ip_addr);
    e->retries++;
    e->timer = timer_start(arp_timeout, e, e->retries < 5 ? 1000 : 20000);
}

/* @0x00160 arp_add: a new, unresolved entry at the head of the list. With more than 256
 * entries the least recently used (the tail) is deleted first. (The count is incremented
 * even when the allocation then fails.) */
struct arp_entry *arp_add(struct netif *ifp, u32 addr)
{
    struct arp_entry *e;

    if (++arp_count > 256)
        arp_delete(arp_tail);
    e = inet_alloc(sizeof(struct arp_entry));
    if (e == 0) {
        ERR(92, "arp_add - no space");
    } else {
        inet_bzero(e, sizeof(struct arp_entry));
        e->ip_addr = addr;
        e->next = arp_head;
        if (arp_head != 0)
            arp_head->prev = e;
        else
            arp_tail = e;
        e->prev = 0;
        arp_head = e;
        e->ifp = ifp;
    }
    return e;
}

/* NOT MATCHED: 5 words differ (same register swap as arp_delete). */
/* @0x00238 arp_to_front: moves an entry to the head of the list. */
void arp_to_front(struct arp_entry *e)
{
    struct arp_entry *next, *prev;

    next = e->next;
    prev = e->prev;
    if (next != 0)
        next->prev = prev;
    else
        arp_tail = prev;
    next = e->next;
    prev = e->prev;
    if (prev != 0)
        prev->next = next;
    else
        arp_head = next;
    e->next = arp_head;
    if (arp_head != 0)
        arp_head->prev = e;
    else
        arp_tail = e;
    e->prev = 0;
    arp_head = e;
}

/* @0x0029c arp_lookup: the entry for addr (moved to the head of the list), or a new
 * unresolved one; 0 without an interface or for a broadcast address. */
struct arp_entry *arp_lookup(struct netif *ifp, u32 addr)
{
    struct arp_entry *e;

    if (ifp == 0 || is_broadcast(ifp, addr))
        return 0;
    for (e = arp_head; e != 0; e = e->next) {
        if (addr == e->ip_addr) {
            if (e != arp_head)
                arp_to_front(e);
            return e;
        }
    }
    return arp_add(ifp, addr);
}

/* NOT MATCHED: 2 words differ. Retail reads arp_head after the first store into e->hw_addr;
 * gcc 2.8 here moves the read above the stores (a store into a struct field is taken not to
 * alias a scalar global). A pointer variable for hw_addr and a struct list head were tried
 * (both worse). */
/* @0x00344 arp_update: an ARP packet from addr/hw was received. Only an address already in
 * the cache is updated (no new entry is made here). A sender MAC of all zeros, all ones or
 * the interface's own is ignored. On the first answer the entry becomes resolved, the
 * packets waiting for it are sent with the destination MAC filled in, and the entry gets a
 * 1,200,000 ms (20 minute) lifetime; the MAC is stored on every update and the entry moves
 * to the head of the list. */
void arp_update(struct netif *ifp, u32 addr, u16 *hw)
{
    struct arp_entry *e;
    struct pktq *q, *qnext;
    struct ether_header *eh;

    if (ifp == 0 || is_broadcast(ifp, addr))
        return;
    if (MAC_EQ(hw, arp_zero_addr))
        return;
    if (MAC_EQ(hw, arp_bcast_addr))
        return;
    if (MAC_EQ(hw, IF_HWADDR(ifp)))
        return;
    for (e = arp_head; e != 0; e = e->next) {
        if (addr != e->ip_addr)
            continue;
        if (!(e->flags & 1)) {
            e->flags |= 1;
            for (q = e->queue; q != 0; q = qnext) {
                eh = (struct ether_header *)((struct pkt *)q->pkt)->rp;
                qnext = q->next;
                MAC_COPY(eh->dst, hw);
                netif_output(ifp, q->pkt);
                inet_free(q);
            }
            e->queue_tail = 0;
            e->queue = 0;
            timer_stop(e->timer);
            e->timer = timer_start(arp_timeout, e, 1200000);
        }
        MAC_COPY(e->hw_addr, hw);
        if (e != arp_head)
            arp_to_front(e);
        return;
    }
}

/* @0x0057c arp_snd_reply: answers a request (in host order) whose target address is the
 * interface's own address; nothing is sent while the interface has no address. The reply
 * goes to the requester's MAC: op 2, sender = this interface, target = the requester. */
void arp_snd_reply(struct netif *ifp, struct arphdr *req)
{
    struct pkt *p;
    struct ether_header *eh;
    struct arphdr *ah;
    u32 ip;

    if (ifp == 0) {
        ERR(168, "arp_snd_reply - no ops");
        return;
    }
    ip = ifp->ip_addr;
    if (ip == 0 || ip != get32(req->tpa))
        return;
    p = pkt_alloc(0, sizeof(struct ether_header) + sizeof(struct arphdr));
    if (p == 0) {
        ERR(174, "arp_snd_reply - no space");
        return;
    }
    eh = (struct ether_header *)p->wp;
    eh->type = 0x806;
    MAC_COPY(eh->dst, req->sha);
    MAC_COPY(eh->src, ifp->hw_addr);
    p->wp += sizeof(struct ether_header);
    eh->type = swap16(eh->type);
    ah = (struct arphdr *)p->wp;
    ah->hrd = 1;
    ah->pro = 0x800;
    ah->hln = 6;
    ah->pln = 4;
    ah->op = 2;
    MAC_COPY(ah->sha, ifp->hw_addr);
    put32(ah->spa, ip);
    MAC_COPY(ah->tha, req->sha);
    inet_bcopy(req->spa, ah->tpa, 4);
    p->wp += sizeof(struct arphdr);
    arp_hton(ah);
    netif_output(ifp, p);
}

/* NOT MATCHED: 43 words differ. Retail keeps &req.spa and &req.tpa in registers for the byte
 * stores (as the inlined put32 does for heap pointers elsewhere); here gcc folds them into
 * stack offsets. Frame size (0x38, with the 8 bytes an inlined function leaves) matches. */
/* @0x008d8 arp_gratuitous: announces the interface's address. A request "from"
 * ff:ff:ff:ff:ff:ff / 0.0.0.0 for the interface's own address is made up on the stack and
 * answered with arp_snd_reply: an op-2 frame to ff:ff:ff:ff:ff:ff, sender = this interface,
 * target MAC ff:ff:ff:ff:ff:ff, target address 0.0.0.0. */
void arp_gratuitous(struct netif *ifp)
{
    struct arphdr req;
    u32 ip;

    if (ifp == 0)
        return;
    ip = ifp->ip_addr;
    req.hrd = 1;
    req.pro = 0x800;
    req.hln = 6;
    req.pln = 4;
    req.op = 1;
    MAC_COPY(req.sha, arp_bcast_addr);
    put32(req.spa, 0);
    MAC_COPY(req.tha, ifp->hw_addr);
    put32(req.tpa, ip);
    arp_snd_reply(ifp, &req);
}

/* NOT MATCHED: 167 words differ. Retail loads arp_bcast_addr[0] before it stores the Ethernet
 * type (only that load moves above the store); here every bcast load stays after it, and the
 * one-instruction shift changes every later word. Tried: copying dst before the type, const
 * tables (then all three loads move up). The packet built is the same. */
/* @0x00994 arp_snd_request: a broadcast request for addr: Ethernet destination
 * ff:ff:ff:ff:ff:ff, op 1, sender = this interface (0.0.0.0 without an address), target MAC
 * 00:00:00:00:00:00. */
void arp_snd_request(struct netif *ifp, u32 addr)
{
    struct pkt *p;
    struct ether_header *eh;
    struct arphdr *ah;
    u32 ip = 0;

    if (ifp != 0)
        ip = ifp->ip_addr;
    p = pkt_alloc(0, sizeof(struct ether_header) + sizeof(struct arphdr));
    if (p == 0) {
        ERR(226, "arp_snd_request - no space");
        return;
    }
    eh = (struct ether_header *)p->wp;
    eh->type = 0x806;
    MAC_COPY(eh->dst, arp_bcast_addr);
    MAC_COPY(eh->src, IF_HWADDR(ifp));
    p->wp += sizeof(struct ether_header);
    eh->type = swap16(eh->type);
    ah = (struct arphdr *)p->wp;
    ah->hrd = 1;
    ah->pro = 0x800;
    ah->hln = 6;
    ah->pln = 4;
    ah->op = 1;
    MAC_COPY(ah->sha, IF_HWADDR(ifp));
    put32(ah->spa, ip);
    inet_bzero(ah->tha, 6);
    put32(ah->tpa, addr);
    p->wp += sizeof(struct arphdr);
    arp_hton(ah);
    netif_output(ifp, p);
}

/* NOT MATCHED: 1 word differs: retail tests op < 3 with slti, gcc here with sltiu (it knows
 * the halfword is not negative). */
/* @0x00cc8 arp_rcv: an ARP packet (Ethernet header removed). Shorter than 28 bytes: counted
 * and returned. It is converted to host order in place; anything but Ethernet/IPv4 (hrd 1,
 * pro 0x800, hln 6, pln 4) is returned, as is an op other than 1 or 2 (freed). Then the
 * sender's entry is refreshed (arp_update: existing entries only); for a reply (op 2) the
 * target pair is fed to arp_update as well; a request (op 1) is answered when it asks for
 * this interface's address; a reply received while DHCP checks an address (netif flag 0x20,
 * no address yet) goes to DHCP. */
struct pkt *arp_rcv(struct netif *ifp, struct pkt *p)
{
    struct arphdr *ah;
    u32 hrd;

    if ((u32)(p->wp - p->rp) < sizeof(struct arphdr)) {
        ether_rx_bad++;
        ERR(263, "arp_rcv - bad len");
    } else {
        ah = (struct arphdr *)p->rp;
        arp_hton(ah);
        hrd = ah->hrd;
        /* hln and pln are compared as one halfword (0x0406 = hln 6, pln 4, little-endian) */
        if (hrd != 1 || ah->pro != 0x800 || *(u16 *)&ah->hln != 0x406) {
            ERR(270, "arp_rcv - bad data");
        } else {
            if (ah->op != 0)        /* two tests: written with && gcc makes one range test */
            if (ah->op < 3) {
                arp_update(ifp, get32(ah->spa), ah->sha);
                if (ah->op == 2)
                    arp_update(ifp, get32(ah->tpa), ah->tha);
                if (ah->op == 1)
                    arp_snd_reply(ifp, ah);
                else if (ifp != 0 && (ifp->flags & 0x20) && ifp->ip_addr == 0)
                    dhcp_arp_reply(ifp, get32(ah->spa));
            }
            p = (struct pkt *)pkt_free(p);
        }
    }
    return p;
}

/* @0x00cac arp_init */
void arp_init(void)
{
    arp_tail = 0;
    arp_head = 0;
    arp_count = 0;
    ether_rx_count = 0;
    ether_tx_count = 0;
}

/* NOT MATCHED: 10 words differ, register allocation only: retail puts type, code and id in s3,
 * s4, s5; here id, type, code. */
/* @0x062e0 icmp_snd: an ICMP message from this interface's address to dst: type, code, the
 * 16-bit words id and seq (bytes 4-7; for an error message the "unused" word), then the data
 * (one buffer: a chained data packet is refused), checksum over header and data; sent with
 * the given TTL, protocol 1, DF clear. Nothing is sent while the interface has no address.
 * The second argument is not used. */
void icmp_snd(struct netif *ifp, u32 unused, u32 dst, int ttl, u16 type, u16 code,
              u16 id, u16 seq, struct pkt *data)
{
    u32 ip = 0;
    struct pkt *h;
    u8 *ih;

    if (ifp != 0)
        ip = ifp->ip_addr;
    if (ip != 0) {
        h = pkt_alloc(0, 8);
        if (h == 0 || data->next != 0) {
            ERR_F("icmp.c", 27, "icmp_snd - no space for header");
        } else {
            ih = h->wp;
            ((u16 *)ih)[2] = id;
            ((u16 *)ih)[3] = seq;
            ((u16 *)ih)[2] = swap16(((u16 *)ih)[2]);
            ((u16 *)ih)[3] = swap16(((u16 *)ih)[3]);
            ih[0] = type;
            ih[1] = code;
            h->wp += 8;
            h->next = data;
            data->prev = h;
            ((u16 *)ih)[1] = 0;
            ((u16 *)ih)[1] = ~cksum_chain(0, h);
            ip_snd(ifp, ip, dst, 1, ttl, 0, h, 0);
            return;
        }
    }
    pkt_free(data);
}

/* IGMP state of an interface (netif field 0x1a0; only the fields used so far). */
struct igmp_group {
    struct igmp_group *next;    /* 0x00 */
    char pad04[0x08 - 0x04];
    u32 addr;                   /* 0x08: the group address (host order) */
    char pad0c[0x14 - 0x0c];
    int reported;               /* 0x14: set when the report was sent */
    int timer;                  /* 0x18: report delay in 100 ms ticks; 0 = none pending */
};
/* Per-interface IP state (netif field 0x1a0): multicast groups and counters. */
struct if_inet {
    char pad00[0x0c];
    struct igmp_group *groups;  /* 0x0c: joined multicast groups */
    char pad10[0x14 - 0x10];
    int v1_router;              /* 0x14: 1 = an IGMPv1 querier was heard */
    char pad18[0x1c - 0x18];
    int ip_in;                  /* 0x1c: IP datagrams received */
    int ip_out;                 /* 0x20: IP datagrams to send */
    int ip_in_drop;             /* 0x24: received datagrams dropped (ip_rcv errors, not for us) */
    int ip_discard;             /* 0x28: not sent (errors) */
    char pad2c[0x3c - 0x2c];
    int udp_in;                 /* 0x3c */
    int udp_out;                /* 0x40 */
    int pad44;
    int udp_nospace;            /* 0x48: no buffer for the UDP header */
};

void igmp_snd(struct netif *ifp, int type, struct igmp_group *g);    /* @0x06630 igmp_snd */
void ip_snd(struct netif *ifp, u32 src, u32 dst, u16 proto, int ttl, int df,
            struct pkt *p, struct pkt *opts);                       /* @0x0709c ip_snd */
void ip_snd_all(u16 proto, int ttl, int df, struct pkt *p);         /* @0x06fa0 ip_snd_all */
void udp_snd_all(struct pkt *p, int ttl, u32 src, u16 sport, u32 dst, u16 dport);  /* @0x17a6c udp_snd_all */
void netif_foreach(void (*fn)(struct netif *));

/* Small data of igmp.c (.sdata). */
int igmp_timer_id = 0;          /* @0x1afd4 igmp_timer_id */
int igmp_pending = 0;           /* @0x1afd8 igmp_pending: some group has a report delay running */

/* @0x06c2c igmp_tick: one 100 ms step for the groups of one interface. A group whose delay
 * reaches 0 gets its membership report: type 0x12 (IGMPv1 report) when an IGMPv1 querier was
 * heard on the interface, else 0x16 (IGMPv2 report). */
void igmp_tick(struct netif *ifp)
{
    struct igmp_group *g;

    for (g = ifp->inet->groups; g != 0; g = g->next) {
        if (g->timer == 0)
            continue;
        if (--g->timer <= 0) {
            igmp_snd(ifp, ifp->inet->v1_router == 1 ? 0x12 : 0x16, g);
            g->reported = 1;
        } else
            igmp_pending = 1;
    }
}

/* @0x06cd0 igmp_timeout: runs every 100 ms (re-arms itself). */
void igmp_timeout(void *arg)
{
    if (igmp_pending) {
        igmp_pending = 0;
        netif_foreach(igmp_tick);
    }
    igmp_timer_id = timer_start(igmp_timeout, 0, 100);
}

/* IPv4 header. The addresses are reached as bytes and halfwords only (the header may be at
 * any halfword address). */
struct iphdr {
    u8 vhl;                     /* 0x00: version 4, header length in words */
    u8 tos;                     /* 0x01: always 0 */
    u16 len;                    /* 0x02: total length */
    u16 id;                     /* 0x04 */
    u16 off;                    /* 0x06: 0x4000 DF, 0x2000 MF, offset in 8-byte units */
    u8 ttl;                     /* 0x08 */
    u8 proto;                   /* 0x09 */
    u16 sum;                    /* 0x0a */
    u8 src[4];                  /* 0x0c */
    u8 dst[4];                  /* 0x10 */
};

/* Data of ip.c. */
int ip_reasm_mem = 0;           /* @0x1aff0 ip_reasm_mem: bytes held by reassembly */
u16 ip_id = 1;                  /* @0x1aff4 ip_id: next datagram id, one counter for all */
int ip_state;                   /* @0x1b23c ip_state: bit 0 = IP up */
int ip_tx_count;                /* @0x1b2ac ip_tx_count: datagrams and fragments handed down */

u16 in_cksum_part(u32 sum, u16 *p, int len);
struct pkt *pkt_copy(struct pkt *p);                        /* @0x0a464 pkt_copy */
struct netif *netif_first(void);                            /* @0x0e488 netif_first */
void ip_output_if(struct netif *ifp, struct pkt *p);        /* @0x0dbf8 ip_output_if */

/* Stores a host-order address as two halfwords (low half first). */
static inline void put_addr(u8 *a, u32 v)
{
    ((u16 *)a)[0] = v;
    ((u16 *)a)[1] = v >> 16;
}

/* Converts the header fields after the first word... (len, id, off, src, dst) to network
 * order in place. */
static inline void ip_hton(struct iphdr *ih)
{
    ih->len = swap16(ih->len);
    ih->id = swap16(ih->id);
    ih->off = swap16(ih->off);
    put32(ih->src, swap32(get32(ih->src)));
    put32(ih->dst, swap32(get32(ih->dst)));
}

static const char ip_err_fmt[] = "# ERR # %s:%d: %s\n";   /* @0x19f30 ip_err_fmt */
#undef ERR
#undef ERR_FMT
#define ERR_FMT ip_err_fmt
#define ERR(line, msg) ERR_F("ip.c", line, msg)

/* @0x06fa0 ip_snd_all: a copy of the datagram, from each interface's own address to
 * 255.255.255.255, on every interface with flags 0x16 (up, broadcast, Ethernet), then the
 * original is freed. */
void ip_snd_all(u16 proto, int ttl, int df, struct pkt *p)
{
    struct netif *ifp;
    struct pkt *c;
    int state;

    state = lock();
    for (ifp = netif_first(); ifp != 0; ifp = ifp->next) {
        if ((ifp->flags & 0x16) != 0x16)
            continue;
        c = pkt_copy(p);
        if (c == 0)
            break;
        ifp->inet->ip_out++;
        ip_snd(ifp, ifp != 0 ? ifp->ip_addr : 0, 0xffffffff, proto, ttl, df, c, 0);
    }
    unlock(state);
    pkt_free(p);
}

/* @0x0709c ip_snd: sends a datagram. ifp == 0 with destination 255.255.255.255 goes to every
 * interface (ip_snd_all). Header: version 4, IHL from 20 + the option bytes (opts: one
 * buffer, a multiple of 4 bytes), TOS 0, total length, id = ip_id++, DF when df, the TTL
 * and protocol as given, header checksum. Placed in front of the data when the first buffer
 * has room (flag 0x200; no options then), else in a buffer of its own. MTU = ifp->mtu, 1500
 * when 0 or less. Larger datagrams are fragmented ((MTU - header) & ~7 bytes per fragment,
 * MF on all but the last, DF copied, options without the copy bit only in the first);
 * larger-than-MTU broadcasts are dropped. Refused (counted at ip_discard) while IP is down or
 * with a non-zero source on an interface without an address. */
void ip_snd(struct netif *ifp, u32 src, u32 dst, u16 proto, int ttl, int df,
            struct pkt *p, struct pkt *opts)
{
    int mtu, hlen, dlen, off, n, len, olen;
    struct pkt *h, *q;
    struct iphdr *ih, *fh;

    hlen = 20;
    if (ifp == 0 && dst == 0xffffffff) {
        ip_snd_all(proto, ttl, df, p);
        return;
    }
    ifp->inet->ip_out++;
    if (!(ip_state & 1)) {
        ERR(145, "ip_snd - down");
        goto discard;
    }
    mtu = 0;
    if (ifp != 0)
        mtu = ifp->mtu;
    if (mtu <= 0)
        mtu = 1500;
    if ((ifp == 0 || ifp->ip_addr == 0) && src != 0) {
        ERR(149, "ip_snd - invalid src");
        goto discard;
    }
    dlen = 0;
    if (opts != 0) {
        olen = opts->wp - opts->rp;
        if ((olen & 3) != 0 || opts->next != 0) {
            ERR(152, "ip_snd - opt form1");
            goto discard;
        }
        hlen += olen;
    }
    for (q = p; q != 0; q = q->next)
        dlen += q->wp - q->rp;
    if (p->field0c & 0x200) {
        h = 0;
        if (opts != 0) {
            ERR(159, "ip_snd - opt form2");
            goto discard;
        }
        ih = (struct iphdr *)(p->rp -= 20);
    } else {
        h = pkt_alloc(0, hlen);
        if (h == 0) {
            ERR(165, "ip_snd - no space for header");
            goto discard;
        }
        ih = (struct iphdr *)h->wp;
    }
    ih->vhl = 0x40 | (hlen >> 2);
    ih->tos = 0;
    ih->len = hlen + dlen;
    ih->id = ip_id++;
    if (df)
        ih->off = 0x4000;
    else
        ih->off = 0;
    ih->ttl = ttl;
    ih->proto = proto;
    put_addr(ih->src, src);
    put_addr(ih->dst, dst);
    if (opts != 0)
        inet_bcopy(opts->rp, ih + 1, opts->wp - opts->rp);
    if (h != 0) {
        h->next = p;
        h->wp += hlen;
        p->prev = h;
    }
    if (hlen + dlen <= mtu) {
        ip_hton(ih);
        ih->sum = 0;
        ih->sum = ~in_cksum_part(0, (u16 *)ih, hlen);
        ip_tx_count++;
        ip_output_if(ifp, h != 0 ? h : p);
        return;
    }
    if (is_broadcast(ifp, dst))
        goto out;
    off = 0;
    while (dlen > 0) {
        /* The fragment's data size, through olen (a separate variable or the MIN macro
         * gives other registers; decided by the bytes). */
        olen = (mtu - hlen) & ~7;
        if (dlen < olen)
            olen = dlen;
        n = olen;
        q = pkt_alloc(0, mtu);
        if (q == 0) {
            ERR(194, "ip_snd - no space for fragment");
            goto discard;
        }
        fh = (struct iphdr *)q->wp;
        inet_bcopy(ih, fh, hlen);
        dlen -= n;
        fh->len = hlen + n;
        if (dlen > 0)
            fh->off = 0x2000;
        else
            fh->off = 0;
        fh->off |= (off >> 3) & 0x1fff;
        off += n;
        if (df)
            fh->off |= 0x4000;
        q->wp += hlen;
        while (n > 0) {
            if (p == 0)
                break;
            len = p->wp - p->rp;
            if (n < len)
                len = n;
            inet_bcopy(p->rp, q->wp, len);
            p->rp += len;
            q->wp += len;
            n -= len;
            if (p->wp - p->rp <= 0)
                p = p->next;
        }
        ip_hton(fh);
        fh->sum = 0;
        fh->sum = ~in_cksum_part(0, (u16 *)fh, hlen);
        ip_tx_count++;
        ip_output_if(ifp, q);
        if (opts != 0 && !(opts->rp[0] & 0x80))
            hlen -= opts->wp - opts->rp;
    }
    if (h != 0)
        p = h;
out:
    pkt_free(p);
    return;
discard:
    ifp->inet->ip_discard++;
    goto out;
}

/* Reassembly record, 0x30 bytes: a copy of the first fragment's header (host order) and
 * the fragments received so far, sorted by offset. */
struct reasm {
    struct reasm *next;         /* 0x00 */
    struct reasm *prev;         /* 0x04 */
    u8 vhl, tos;                /* 0x08: the IP header (copy) */
    u16 len;                    /* 0x0a */
    u16 id;                     /* 0x0c */
    u16 off;                    /* 0x0e */
    u8 ttl, proto;              /* 0x10 */
    u16 sum;                    /* 0x12 */
    u32 src;                    /* 0x14 */
    u32 dst;                    /* 0x18 */
    int total;                  /* 0x1c: data length, known once the last fragment came */
    int life;                   /* 0x20: 1 at creation, 30 when the timer is (re)started */
    int timer;                  /* 0x24 */
    struct pkt *frags;          /* 0x28 */
    struct pkt *frags_tail;     /* 0x2c */
};

struct reasm *reasm_head;       /* @0x1b240 reasm_head: newest first */
struct reasm *reasm_tail;       /* @0x1b244 reasm_tail */
int ip_rx_count;                /* @0x1b2b0 ip_rx_count: datagrams accepted by ip_rcv */
int mem_free;                   /* @0x1b2b4 mem_free: free bytes of INET's memory pool */
int reasm_limit;                /* @0x1b2bc reasm_limit */
int mem_reserve;                /* @0x1b2c0 mem_reserve: pool size / 8 */
int raw_count = 0;              /* @0x1b0f0 raw_count: open raw IP sockets */

int pkt_insert(struct pkt **list, struct pkt *p);           /* @0x0a2e8 pkt_insert */
int raw_rcv(struct netif *ifp, struct iphdr *ih, struct pkt *p);    /* @0x0b1f0 raw_rcv */
struct pkt *icmp_rcv(struct netif *ifp, u32 src, u32 dst, int ttl, struct pkt *p);  /* @0x06478 icmp_rcv */
struct pkt *igmp_rcv(struct netif *ifp, u32 src, u32 dst, int ttl, struct pkt *p);  /* @0x067c4 igmp_rcv */
struct pkt *tcp_rcv(struct netif *ifp, u32 src, u32 dst, int ttl, struct pkt *p);   /* @0x15120 tcp_rcv */
struct pkt *udp_rcv(struct netif *ifp, u32 src, u32 dst, int ttl, struct pkt *p);   /* @0x18054 udp_rcv */
int is_multicast(struct netif *ifp, u32 addr);
void icmp_snd(struct netif *ifp, u32 unused, u32 dst, int ttl, u16 type, u16 code,
              u16 id, u16 seq, struct pkt *data);

/* Reads an address stored as two halfwords (low half first). */
static inline u32 get_addr(u8 *a)
{
    return ((u16 *)a)[0] | (((u16 *)a)[1] << 16);
}

/* NOT MATCHED: 5 words differ, the same v0/v1 swap in the first unlink step as arp_delete
 * (written without the locals: 43 words). */
/* @0x078f0 reasm_free: unlinks a record, stops its timer, frees its fragments. */
void reasm_free(struct reasm *r)
{
    struct pkt *q;
    struct reasm *next, *prev;

    if (r == 0)
        return;
    prev = r->prev;
    next = r->next;
    if (prev != 0)
        prev->next = next;
    else
        reasm_head = next;
    next = r->next;
    prev = r->prev;
    if (next != 0)
        next->prev = prev;
    else
        reasm_tail = prev;
    timer_stop(r->timer);
    for (q = r->frags; q != 0; q = q->next)
        ip_reasm_mem -= q->wp - q->rp;
    pkt_free(r->frags);
    inet_free(r);
}

/* @0x079a0 reasm_new: a record for the first fragment p of datagram ih. */
struct reasm *reasm_new(struct iphdr *ih, struct pkt *p)
{
    struct reasm *r;

    r = inet_alloc(sizeof(struct reasm));
    if (r == 0)
        return 0;
    r->prev = 0;
    r->next = 0;
    inet_bcopy(ih, &r->vhl, 20);
    r->total = 0;
    r->life = 1;
    r->timer = 0;
    r->frags_tail = p;
    r->frags = p;
    p->field08 = (ih->off & 0x1fff) << 3;
    return r;
}

/* @0x07a30 reasm_timeout: no new fragment for 30 s: the datagram is dropped. */
void reasm_timeout(void *arg)
{
    struct reasm *r = arg;

    r->timer = 0;
    reasm_free(r);
}

/* @0x07a50 reasm_find: the record with the same protocol, id, source and destination. */
struct reasm *reasm_find(struct iphdr *ih)
{
    struct reasm *r;
    u32 src = get_addr(ih->src);
    u32 dst = get_addr(ih->dst);

    for (r = reasm_head; r != 0; r = r->next)
        if (r->proto == ih->proto && r->id == ih->id && r->src == src && r->dst == dst)
            return r;
    return 0;
}

/* NOT MATCHED: 39 words differ. The shape is settled as far as it goes (the wait block
 * written once under `total == 0` and reached again by `goto wait`; written as one block
 * after the loop it lands at the end: 98 words). Left: the error path's `return 1` shares a
 * `li v0,1` with the counter increment here (retail jumps to the wait block's return), and
 * the copy loop forms (*pp)->wp + offset before the MIN in retail. */
/* @0x07ae0 ip_reasm: adds fragment *pp (header removed, offset in field08) of datagram ih to
 * record r (0 = none yet). When reassembly memory is above half of reasm_limit, or the pool
 * is low, the oldest record is dropped first. Returns 1 when the fragment was kept and the
 * datagram is not complete (the 30 s timer is restarted), or on an error; 0 with *pp = the
 * whole data when complete (fragments are copied in offset order; overlaps were trimmed by
 * pkt_insert in favour of the data already held). */
int ip_reasm(struct netif *ifp, struct pkt **pp, struct iphdr *ih, struct reasm *r)
{
    struct pkt *q;
    int end, total;
    u32 e;

    ip_reasm_mem += (*pp)->wp - (*pp)->rp;
    if (reasm_limit >> 1 < ip_reasm_mem || !(mem_reserve < mem_free)) {
        reasm_free(reasm_tail);
        r = reasm_find(ih);
    }
    if (r == 0) {
        r = reasm_new(ih, *pp);
        if (r == 0) {
            ERR(288, "ip_reasm - no space for ipbuf");
            goto bad;
        }
        r->next = reasm_head;
        if (reasm_head != 0)
            reasm_head->prev = r;
        else
            reasm_tail = r;
        reasm_head = r;
    } else
        pkt_insert(&r->frags, *pp);
    if (!(ih->off & 0x2000))
        r->total = ih->len - (ih->vhl & 0xf) * 4 + (*pp)->field08;
    *pp = 0;
    if (r->total == 0) {
wait:
        timer_stop(r->timer);
        r->life = 30;
        r->timer = timer_start(reasm_timeout, r, 30000);
        return 1;
    }
    end = 0;
    for (q = r->frags; q != 0; q = q->next) {
        if (end >= q->field08) {
            if (end < q->field08 + (q->wp - q->rp))
                end = q->field08 + (q->wp - q->rp);
        }
    }
    if (end < r->total)
        goto wait;
    total = r->total;
    *pp = pkt_alloc(0, total);
    if (*pp == 0) {
        reasm_free(r);
        ERR(310, "ip_reasm - no space for reasm buf");
        goto bad;
    }
    for (q = r->frags; q != 0; q = q->next) {
        e = q->field08 + (q->wp - q->rp);
        if (total < e)
            e = total;
        inet_bcopy(q->rp, (*pp)->wp + q->field08, e - q->field08);
    }
    (*pp)->wp += total;
    reasm_free(r);
    return 0;
bad:
    ifp->inet->ip_in_drop++;
    return 1;
}

/* @0x07dec ip_rcv: a received datagram (p->rp = IP header); from_wire is 0 for local
 * delivery. A copy of the header + 8 bytes is checked and converted to host order (the
 * copy is quoted by ICMP errors). Dropped (counted at ip_in_drop): IP down, bad header
 * checksum or lengths or version (also counted at ether_rx_bad); from the wire, a source
 * that is a broadcast address or the address of an interface that is up, or a multicast
 * source; a multicast destination not joined; a destination that is neither the
 * interface's address nor a broadcast address (no forwarding), except UDP to port 68 while
 * the interface has no address. Bytes after the total length are cut off. Fragments go to
 * reassembly. Then raw sockets, then ICMP, IGMP, TCP (not to multicast), UDP; UDP to a port
 * without a socket gets port unreachable unless multicast or broadcast is involved. Other
 * protocols are freed without being counted. */
struct pkt *ip_rcv(struct netif *ifp, struct pkt *p, int from_wire)
{
    struct pkt *h;
    u32 myaddr, src, dst;
    struct iphdr *ih;
    int hlen, buflen;
    struct netif *i;
    struct igmp_group *g;
    struct reasm *r;

    h = 0;
    myaddr = 0;
    if (ifp != 0)
        myaddr = ifp->ip_addr;
    ifp->inet->ip_in++;
    if (!(ip_state & 1)) {
        ERR(334, "ip_rcv - down");
        goto bad;
    }
    h = pkt_alloc(p->rp, (p->rp[0] & 0xf) * 4 + 8);
    if (h == 0) {
        ERR(337, "ip_rcv - no space dup header");
        goto bad;
    }
    ih = (struct iphdr *)h->rp;
    hlen = (ih->vhl & 0xf) * 4;
    if (in_cksum_part(0, (u16 *)ih, hlen) != 0xffff) {
        ether_rx_bad++;
        ERR(342, "ip_rcv - bad sum");
        goto bad;
    }
    ip_hton(ih);
    buflen = p->wp - p->rp;
    if (hlen < sizeof(struct iphdr) || buflen < hlen || ih->len < hlen || buflen < ih->len
        || ih->vhl >> 4 != 4) {
        ether_rx_bad++;
        ERR(349, "ip_rcv - bad len or ver");
        goto bad;
    }
    dst = get_addr(ih->dst);
    src = get_addr(ih->src);
    p->rp += hlen;
    if (ih->len < buflen)
        p->wp = p->rp + (ih->len - hlen);
    p->field08 = (ih->off & 0x1fff) << 3;
    if (from_wire) {
        for (i = netif_first(); i != 0; i = i->next) {
            if (!(i->flags & 2))
                continue;
            if (is_broadcast(i, src) || src == (i != 0 ? i->ip_addr : 0)) {
                ERR(364, "ip_rcv - invalid src");
                goto bad;
            }
        }
        if (is_multicast(ifp, src) > 0) {
            ERR(367, "ip_rcv - invalid src");
            goto bad;
        }
    }
    if (is_multicast(ifp, dst) > 0) {
        for (g = ifp->inet->groups; g != 0; g = g->next)
            if (dst == g->addr)
                break;
        if (g == 0)
            goto bad;
    } else if (!(myaddr == 0 && ih->proto == 17 && (u32)(p->wp - p->rp) >= 8
                 && swap16(((u16 *)p->rp)[1]) == 68)
               && !is_broadcast(ifp, dst) && dst != myaddr) {
        ERR(384, "ip_rcv - invalid dst");
        goto bad;
    }
    ip_rx_count++;
    r = reasm_find(ih);
    if ((ih->off & 0x3fff) == 0)
        reasm_free(r);
    else if (ip_reasm(ifp, &p, ih, r) != 0)
        goto out;
    if (raw_count > 0 && raw_rcv(ifp, ih, p) != 0)
        goto out;
    switch (ih->proto) {
    case 1:
        p = icmp_rcv(ifp, src, dst, ih->ttl, p);
        break;
    case 2:
        p = igmp_rcv(ifp, src, dst, ih->ttl, p);
        break;
    case 6:
        if (is_multicast(ifp, dst) <= 0)
            p = tcp_rcv(ifp, src, dst, ih->ttl, p);
        break;
    case 17:
        p = udp_rcv(ifp, src, dst, ih->ttl, p);
        if (p != 0) {
            ip_hton(ih);
            if (is_multicast(ifp, dst) <= 0 && !is_broadcast(ifp, src)
                && !is_broadcast(ifp, dst)) {
                icmp_snd(ifp, dst, src, 64, 3, 3, 0, 0, h);
                h = 0;
            }
        }
        break;
    }
out:
    pkt_free(h);
    return (struct pkt *)pkt_free(p);
bad:
    ifp->inet->ip_in_drop++;
    goto out;
}

/* NOT MATCHED: 63 words differ, register allocation only: retail keeps p in s6 and bc in s7,
 * here they are swapped (orders of declaration and initialisation tried). */
/* @0x01108 arp_snd: sends an IP packet (p->rp = IP header) on an Ethernet interface. The
 * 14-byte header goes in front of the packet when it has room (flag 0x400 in field0c), else
 * into a buffer of its own chained in front. Destination MAC: for a multicast address
 * 01:00:5e + the low 23 bits of the group; for a broadcast address (is_broadcast)
 * ff:ff:ff:ff:ff:ff; otherwise, off the subnet, the gateway of the matching route (when the
 * route lookup gives 0 or -1 the address itself is used), then the ARP cache: a resolved
 * entry gives its MAC; an unresolved one queues the packet (the first queued packet sends
 * the first request and starts the 1 s retry timer). Source MAC = the interface's; type
 * 0x0800. Frames-sent counter ether_tx_count. */
void arp_snd(struct netif *ifp, struct pkt *p)
{
    u32 dst, my_ip, mask, gw;
    struct pkt *hdr;
    struct ether_header *eh;
    struct arp_entry *e = 0;
    struct pktq *q, *last;
    int bc = 0;
    int mc;
    u8 *ip;

    if (ifp == 0) {
        ERR(334, "arp_snd - no ops");
        goto drop;
    }
    ip = p->rp;
    my_ip = ifp->ip_addr;
    mask = ifp->netmask;
    dst = ((u16 *)ip)[8] | (((u16 *)ip)[9] << 16);
    dst = swap32(dst);
    if (p->field0c & 0x400) {
        hdr = 0;
        p->rp -= sizeof(struct ether_header);
        eh = (struct ether_header *)p->rp;
    } else {
        hdr = pkt_alloc(0, sizeof(struct ether_header));
        if (hdr == 0) {
            ERR(347, "arp_snd - no space");
            goto drop;
        }
        eh = (struct ether_header *)hdr->wp;
    }
    ether_tx_count++;
    mc = is_multicast(ifp, dst);
    if (mc > 0) {
        MAC_COPY(eh->dst, ether_ipmcast_addr);
        ((u8 *)eh->dst)[3] = (dst >> 16) & 0x7f;
        ((u8 *)eh->dst)[4] = dst >> 8;
        ((u8 *)eh->dst)[5] = dst;
    } else {
        bc = is_broadcast(ifp, dst);
        if (!bc && (dst & mask) != (my_ip & mask)) {
            gw = route_lookup(dst);
            if (gw != 0 && gw != -1)
                dst = gw;
        }
        e = arp_lookup(ifp, dst);
        if (e == 0) {
            if (!bc)
                goto drop;
            MAC_COPY(eh->dst, arp_bcast_addr);
        } else if (e->flags & 1)
            MAC_COPY(eh->dst, e->hw_addr);
    }
    MAC_COPY(eh->src, IF_HWADDR(ifp));
    eh->type = 0x0008;          /* 0x0800 in network order */
    if (hdr != 0) {
        hdr->next = p;
        hdr->wp += sizeof(struct ether_header);
        p->prev = hdr;
    }
    if (bc || mc > 0 || (e->flags & 1)) {
        netif_output(ifp, hdr != 0 ? hdr : p);
        return;
    }
    q = inet_alloc(sizeof(struct pktq));
    if (q == 0) {
        ERR(389, "arp_snd - no space");
        goto drop;
    }
    if (hdr != 0)
        q->pkt = hdr;
    else
        q->pkt = p;
    last = e->queue_tail;
    q->prev = last;
    if (last != 0)
        last->next = q;
    else
        e->queue = q;
    q->next = 0;
    e->queue_tail = q;
    if (e->retries == 0) {
        e->retries = 1;
        arp_snd_request(ifp, dst);
        e->timer = timer_start(arp_timeout, e, 1000);
    }
    return;
drop:
    pkt_free(p);
}

/* @0x06e70 is_multicast: 1 for a class D address (224.0.0.0/4) on a multicast-capable
 * interface (or with no interface); -1 when the interface is not multicast capable. */
int is_multicast(struct netif *ifp, u32 addr)
{
    if (ifp != 0 && !(ifp->flags & 0x400))
        return -1;
    return (addr & 0xf0000000) == 0xe0000000;
}

/* Shape the bytes decided: ifp->ip_addr is read through the pointer each time (a local
 * copy changes the register allocation, 19 words). */
/* @0x06ea8 is_broadcast: 1 for 0 and -1 (limited broadcast), and on a broadcast-capable
 * interface with an address for the interface's broadcast address, for its subnet's
 * all-ones or all-zeros host part, and for the all-ones or all-zeros host part of the
 * address's class A, B or C network when it is in the interface's network. */
int is_broadcast(struct netif *ifp, u32 addr)
{
    if (addr == 0xffffffff || addr == 0)
        return 1;
    if (ifp == 0 || ifp->ip_addr == 0 || !(ifp->flags & 4))
        return 0;
    if (addr == ifp->broadcast)
        return 1;
    if (addr == (ifp->ip_addr & ifp->netmask))
        return 1;
    if ((ifp->ip_addr & 0x80000000) == 0) {             /* class A */
        addr &= 0x00ffffff;
        if (addr == 0x00ffffff || addr == 0)
            return 1;
    } else if ((ifp->ip_addr & 0xc0000000) == 0x80000000) {    /* class B */
        addr &= 0xffff;
        if (addr == 0xffff || addr == 0)
            return 1;
    } else if ((ifp->ip_addr & 0xe0000000) == 0xc0000000) {    /* class C */
        addr &= 0xff;
        if (addr == 0xff || addr == 0)
            return 1;
    }
    return 0;
}

/* @0x06040 cksum_add16 is a hand-written assembler routine (not C: it uses t0-t7 and
 * `beq $zero, a2`): adds len/16 blocks of 8 halfwords at p (16-byte aligned) to sum, without
 * folding the carries. Documented, not counted. */

/* NOT MATCHED: 8 words differ. Retail returns the `andi v0,a0,0xffff` that sits in the fold
 * loop's delay slot; here a second andi follows the loop (return type u16; `return sum &
 * 0xffff`, a u32 return, the operand order and a for-loop form were tried). */
/* @0x060a8 in_cksum_part: adds the 16-bit words of len bytes at p (halfword aligned; an odd
 * address gives 0) to sum and folds the result to 16 bits (one's complement sum, words as
 * loaded in the IOP's little-endian order; a trailing odd byte is added as the low byte).
 * Blocks of 32 bytes or more are first aligned to 16 bytes, then summed by cksum_add16. */
u16 in_cksum_part(u32 sum, u16 *p, int len)
{
    int n;

    if ((u32)p & 1)
        return 0;
    if (len >= 32) {
        switch (((int)p >> 1) & 7) {
        case 1: sum += *p++; len -= 2;
        case 2: sum += *p++; len -= 2;
        case 3: sum += *p++; len -= 2;
        case 4: sum += *p++; len -= 2;
        case 5: sum += *p++; len -= 2;
        case 6: sum += *p++; len -= 2;
        case 7: sum += *p++; len -= 2;
        }
        n = len & ~15;
        sum = cksum_add16(sum, p, n);
        p = (u16 *)((u8 *)p + n);
        len &= 15;
    }
    while (len >= 2) {
        sum += *p++;
        len -= 2;
    }
    if (len & 1)
        sum += *(u8 *)p;
    while (sum >> 16)
        sum = (sum & 0xffff) + (sum >> 16);
    return sum;
}

#define HTONL(x) (((x) << 24) | (((x) & 0xff00) << 8) | (((x) >> 8) & 0xff00) | ((x) >> 24))

/* @0x06200 cksum_pseudo: the TCP/UDP checksum with the IPv4 pseudo header: source and
 * destination address (kept in host order, summed in network order), protocol, the length of
 * every buffer of the chain, then the data of the chain. Returns the folded sum (not
 * inverted). */
int cksum_pseudo(u16 proto, u32 src, u32 dst, struct pkt *chain)
{
    u32 sum;
    struct pkt *p;
    u32 len;

    sum = (HTONL(src) >> 16) + (HTONL(src) & 0xffff);
    sum += (HTONL(dst) >> 16) + (HTONL(dst) & 0xffff);
    sum += ((proto << 8) & 0xff00) | (proto >> 8);
    for (p = chain; p != 0; p = p->next) {
        len = p->wp - p->rp;
        sum += ((len << 8) & 0xff00) | ((len >> 8) & 0xff);
    }
    return cksum_chain(sum, chain) & 0xffff;
}

/* Routing table entry (only the fields used so far). */
struct route {
    struct route *next;         /* 0x00 */
    int pad04;
    u32 dest;                   /* 0x08 */
    u32 gateway;                /* 0x0c */
    u32 mask;                   /* 0x10 */
    int flags;                  /* 0x14: 1 = up, 4 = through a gateway */
};

/* Small data of the interface/route code (.sdata). */
struct netif *netif_list = 0;   /* @0x1b13c netif_list */
struct route *route_list = 0;   /* @0x1b148 route_list */

/* @0x09e30 pkt_alloc: one buffer with room for size bytes; the data is copied in when given. */
struct pkt *pkt_alloc(void *data, int size)
{
    struct pkt *p;

    p = inet_alloc(size + 0x18);
    if (p == 0)
        return 0;
    p->prev = 0;
    p->next = 0;
    p->field0c = 0;
    p->field08 = 0;
    p->rp = p->wp = p->buf;
    if (data != 0) {
        inet_bcopy(data, p->wp, size);     /* p->wp, not p->rp or p->buf: decided by the bytes */
        p->wp += size;
    }
    return p;
}

/* @0x09ebc pkt_free: frees a whole chain. */
int pkt_free(void *pkt)
{
    struct pkt *p = pkt, *next;

    for (; p != 0; p = next) {
        next = p->next;
        inet_free(p);
    }
    return 0;
}

/* @0x09ef8 cksum_chain: in_cksum_part over every buffer of a chain. */
u16 cksum_chain(u32 sum, struct pkt *p)
{
    for (; p != 0; p = p->next)
        sum = in_cksum_part(sum, (u16 *)p->rp, p->wp - p->rp);
    return sum;
}

/* @0x0d944 netif_foreach: calls fn for every interface, with the lock held. */
void netif_foreach(void (*fn)(struct netif *))
{
    struct netif *ifp;
    int state;

    state = lock();
    for (ifp = netif_list; ifp != 0; ifp = ifp->next)
        fn(ifp);
    unlock(state);
}

/* @0x0e494 route_lookup: the first route that is up and whose dest equals addr & mask:
 * its gateway for a gateway route, else addr itself; 0 when no route matches. */
u32 route_lookup(u32 addr)
{
    struct route *r;
    u32 result;
    int state;

    state = lock();
    result = 0;
    for (r = route_list; r != 0; r = r->next) {
        if ((r->flags & 1) && (addr & r->mask) == r->dest) {
            if (r->flags & 4)
                result = r->gateway;
            else
                result = addr;
            break;
        }
    }
    unlock(state);
    return result;
}


/* NOT MATCHED: 37 words differ. Retail reloads p->rp after the length test (here it is kept
 * from the test) and its switch tests 0x806 first (beq, slti 0x807, bne 0x800); here 0x800
 * is tested first. Tried: case order, the constant 14, a signed length test. */
/* @0x01004 ether_rcv: a frame from a network driver. Shorter than 14 bytes: counted and handed
 * back to the caller. Otherwise the type is converted to host order in place and the frame
 * goes to arp_rcv (0x0806) or ip_rcv (0x0800); anything else is freed. */
struct pkt *ether_rcv(struct netif *ifp, struct pkt *p)
{
    struct ether_header *eh;

    if ((u32)(p->wp - p->rp) < sizeof(struct ether_header)) {
        ether_rx_bad++;
        ERR(299, "ether_rcv - bad len");
    } else {
        eh = (struct ether_header *)p->rp;
        p->rp += sizeof(struct ether_header);
        ether_rx_count++;
        switch (eh->type = swap16(eh->type)) {
        case 0x806:
            p = arp_rcv(ifp, p);
            break;
        case 0x800:
            p = ip_rcv(ifp, p, 1);
            break;
        }
        p = (struct pkt *)pkt_free(p);
    }
    return p;
}

/* @0x17b90 udp_snd: sends a UDP datagram: header sport, dport, length (8 + data), checksum
 * over the pseudo header and the whole datagram (the inverted sum is stored as computed: a
 * result of 0 is sent as 0, not 0xffff). The header goes in front of the data when the
 * packet has room (flag 0x2000 in field0c), else into a buffer of its own. Sent with the
 * given TTL, protocol 17, DF clear. With no interface and destination 255.255.255.255 it is
 * sent on every interface (udp_snd_all). */
void udp_snd(struct netif *ifp, struct pkt *p, int ttl, u32 src, u16 sport, u32 dst,
             u16 dport)
{
    struct pkt *h;
    u16 *uh;

    if (ifp == 0 && dst == 0xffffffff) {
        udp_snd_all(p, ttl, src, sport, dst, dport);
        return;
    }
    ifp->inet->udp_out++;
    if (p->field0c & 0x2000) {
        p->rp -= 8;
        uh = (u16 *)p->rp;
        uh[0] = sport;
        uh[1] = dport;
        uh[2] = p->wp - p->rp;
        uh[3] = 0;
        uh[0] = swap16(uh[0]);
        uh[1] = swap16(uh[1]);
        uh[2] = swap16(uh[2]);
        uh[3] = ~cksum_pseudo(17, src, dst, p);
        ip_snd(ifp, src, dst, 17, ttl, 0, p, 0);
    } else {
        h = pkt_alloc(0, 8);
        if (h == 0) {
            pkt_free(p);
            ifp->inet->udp_nospace++;
            return;
        }
        uh = (u16 *)h->wp;
        uh[0] = sport;
        uh[1] = dport;
        uh[2] = p->wp - p->rp + 8;
        uh[3] = 0;
        h->wp += 8;
        h->next = p;
        p->prev = p;            /* sic: retail stores p, not h (decided by the bytes) */
        uh[0] = swap16(uh[0]);
        uh[1] = swap16(uh[1]);
        uh[2] = swap16(uh[2]);
        uh[3] = ~cksum_pseudo(17, src, dst, h);
        ip_snd(ifp, src, dst, 17, ttl, 0, h, 0);
    }
}
