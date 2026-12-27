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
    struct netif *prev;         /* 0x04 */
    char name[0x14 - 0x08];     /* 0x08: the interface's name, 9 bytes (DHCP messages print it) */
    char *module;               /* 0x14: the netdev record's module, vendor and device names */
    char *vendor;               /* 0x18 */
    char *device;               /* 0x1c */
    u8 bus_type;                /* 0x20 */
    u8 bus_loc[31];             /* 0x21 */
    u16 prot_ver;               /* 0x40 */
    u16 impl_ver;               /* 0x42 */
    void *priv;                 /* 0x44: the device's private pointer (control call-back) */
    int flags;                  /* 0x48: 4 = broadcast capable, 0x20 = DHCP, 0x400 = multicast capable */
    int evf;                    /* 0x4c: event flag (DHCP sets 0x20000 when the lease is lost) */
    struct sndq {
        struct pkt *head;
        struct pkt *tail;
    } rcvq;                     /* 0x50: received frames (the driver queues, netif_thread takes) */
    struct sndq sndq;           /* 0x58: the send queue (netif_enqueue) */
    int (*dev_start)(void *priv, int flags);                    /* 0x60: the driver's start call-back */
    int (*dev_stop)(void *priv, int flags);                     /* 0x64: the driver's stop call-back */
    int (*xmit)(void *priv, int flags);                         /* 0x68: the driver's send call-back */
    int (*control)(void *priv, int code, void *ptr, int len);   /* 0x6c: device control */
    u32 ip_addr;                /* 0x70 */
    u32 netmask;                /* 0x74 */
    u32 broadcast;              /* 0x78 */
    u32 gateway;                /* 0x7c */
    u32 dns1;                   /* 0x80 */
    int mtu;                    /* 0x84: 0 or less = unknown (1500 used) */
    u16 hw_addr[3];             /* 0x88: the interface's MAC address */
    char pad8e[0x98 - 0x8e];
    char dhcp_hostname[0x100];  /* 0x98: sent as DHCP option 12 */
    int dhcp_hostname_len;      /* 0x198 */
    int dhcp_flags;             /* 0x19c: bit 0 = release the lease on stop (codes 0x11000 / 0x11001) */
    struct if_inet *inet;       /* 0x1a0 */
    char pad1a4[0x1b0 - 0x1a4];
    u32 dns2;                   /* 0x1b0 */
    int pppoe_count;            /* 0x1b4: PPPoE turned on without the PPPoE layer (code 0x20000) */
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
int inet_free(void *p);                                     /* @0x0a7b0 inet_free: returns 0 */
void inet_bzero(void *p, int size);                         /* @0x0adf4 inet_bzero */
int pkt_free(void *pkt);                                    /* @0x09ebc pkt_free */
u32 route_lookup(u32 addr);
/* inet_bcopy (src, dst, n) is declared without a prototype: its definition takes byte
 * pointers and uses them directly (a void * parameter copied to a local gives another
 * prologue, decided by the bytes), while callers pass any object pointer. */
void inet_bcopy();                                          /* @0x0a990 inet_bcopy */
u32 cksum_add16(u32 sum, void *p, int len);                 /* @0x06040 cksum_add16 (assembler) */
int timer_start(void (*fn)(void *), void *arg, int ms);     /* @0x174f8 timer_start */
int timer_stop(int id);                                     /* @0x17614 timer_stop: returns 0 */
void netif_output(struct netif *ifp, void *pkt);            /* @0x0de10 netif_output */
void dhcp_arp_reply(struct netif *ifp, u32 addr);           /* @0x049e0 dhcp_arp_reply */
int lock(void);                                             /* @0x0d1c0 lock */
int unlock(int state);                                      /* @0x0d21c unlock */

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

/* @0x00000 arp_delete: stops the entry's timer, frees its waiting packets and the entry. */
void arp_delete(struct arp_entry *e)
{
    struct pktq *q, *qnext;

    if (e == 0)
        return;
    e->timer = timer_stop(e->timer);
    for (q = e->queue; q != 0; q = qnext) {
        qnext = q->next;
        pkt_free(q->pkt);
        inet_free(q);
    }
    (e->next != 0 ? e->next->prev : arp_tail) = e->prev;    /* GNU C conditional lvalue */
    (e->prev != 0 ? e->prev->next : arp_head) = e->next;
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

/* @0x00238 arp_to_front: moves an entry to the head of the list. */
void arp_to_front(struct arp_entry *e)
{
    (e->next != 0 ? e->next->prev : arp_tail) = e->prev;    /* GNU C conditional lvalue */
    (e->prev != 0 ? e->prev->next : arp_head) = e->next;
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
        /* The first halfword stored through *e->hw_addr (matches: as e->hw_addr[0], in
         * MAC_COPY, gcc takes the store as a struct member that cannot alias the scalar
         * arp_head and reads arp_head above all three stores; retail reads it after the first).
         * *(e->hw_addr + 1) for the others is also exact. */
        *e->hw_addr = *hw;
        e->hw_addr[1] = hw[1];
        e->hw_addr[2] = hw[2];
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
    /* The first halfword read through a const u16 pointer (matches: retail loads only
     * arp_bcast_addr[0] above the type store; as arp_bcast_addr[0], *arp_bcast_addr or
     * *(u16 *)arp_bcast_addr every load stays below it (167 words), with the whole table
     * const all three move up). Whether Sony's source had such a cast the bytes cannot
     * show; it is the spelling found that gives the order. */
    eh->dst[0] = *(const u16 *)arp_bcast_addr;
    eh->dst[1] = arp_bcast_addr[1];
    eh->dst[2] = arp_bcast_addr[2];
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
            /* op's two tests through an int copy (matches: read straight from the halfword gcc
             * tests op < 3 with sltiu, retail has slti; written with && it makes one range
             * test); the later tests read ah->op again, as retail reloads it */
            int op = ah->op;

            if (op != 0)
            if (op < 3) {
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

/* Matched (thirty-fifth network pass). ether_rcv belongs to arp.c's object file: its message
 * passes retail's arp.c copies of the file name ("arp.c", 0x1acd8) and of the format (0x19440),
 * so it stands here in the arp.c part of this file (CORRECTED: it stood among the ip.c code and
 * passed "ip.c", which only showed once the function was exact and its strings were checked).
 * Shapes the bytes decided: ether_rx_count counted before eh is read (retail reloads p->rp after
 * the length test and copies ifp to a2), the swap stored first and the switch on eh->type
 * (retail's andi), case 0x800 written first (retail's block order), and a third case value
 * (below) for retail's decision tree (beq 0x806 / slti 0x807 / bne 0x800, which gcc builds for
 * three case values; with two it tests 0x800 first). Forms of earlier passes: the early return
 * 15-35 words, the count after p->rp's update 23-38, case order, the constant 14, a signed
 * length test. */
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
        ether_rx_count++;
        eh = (struct ether_header *)p->rp;
        p->rp += sizeof(struct ether_header);
        eh->type = swap16(eh->type);
        switch (eh->type) {
        case 0x800:
            p = ip_rcv(ifp, p, 1);
            break;
        case 0x806:
            p = arp_rcv(ifp, p);
            break;
        case 0x8035:
            /* RARP (0x8035): an empty case (thirty-fifth pass, the orchestrator's decision).
             * Retail's decision tree (beq 0x806, slti 0x807, bne 0x800) is the one gcc builds
             * for three case values; this case adds no instruction of its own (its target is
             * the switch's end). The bytes cannot show whether Sony's source had this case or
             * which type it named: any value above 0x806 gives the same code. RARP is chosen
             * as the Ethernet type an IP stack with ARP most plausibly listed and ignored. */
            break;
        }
        p = (struct pkt *)pkt_free(p);
    }
    return p;
}


/* arp_snd belongs to arp.c's object file (0x1108 lies between ether_rcv 0x1004 and
 * arp_ifdown 0x14dc); moved here from among the ip.c code in the thirty-sixth network
 * pass, so that its messages pass arp.c's file name and format as retail's do. */
int is_multicast(struct netif *ifp, u32 addr);

/* Matched (thirty-sixth network pass), after the move into the arp.c part. Shapes the bytes
 * decided: the "no ops" error frees p and returns on its own (with a goto to the shared drop
 * label gcc gives p and bc each other's registers, s7 / s6 for retail's s6 / s7; the "no space"
 * error after inet_alloc written the same way is exact too, the one after pkt_alloc is not), and
 * the queued packet stored as hdr first, then p when there is no header buffer (an if / else
 * adds a jump: 63 words). gcc merges the early free with the drop label's, so the bytes cannot
 * show which errors had their own free. Not exact: the declaration and initialisation orders
 * (16-122 words), the header link stores reordered (19-98), the send test's order (18), the
 * send written with two calls or through p (33-87), an unsigned bc, ip not kept (16). */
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
        pkt_free(p);
        return;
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
    q->pkt = hdr;
    if (hdr == 0)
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


/* @0x00cac arp_init */
void arp_init(void)
{
    arp_tail = 0;
    arp_head = 0;
    arp_count = 0;
    ether_rx_count = 0;
    ether_tx_count = 0;
}

/* The IP, TCP and UDP headers (moved here in the forty-fourth pass: the debug printers below
 * read them; the bytes do not depend on where a type is declared). */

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

/* TCP header as built on the stack (host order until just before the checksum). */
struct tcphdr {
    u16 sport;                  /* 0x00 */
    u16 dport;                  /* 0x02 */
    u8 seq[4];                  /* 0x04: reached as halfwords and bytes */
    u8 ack[4];                  /* 0x08 */
    u8 off;                     /* 0x0c: header length in bytes << 2 */
    u8 flags;                   /* 0x0d: 1 FIN, 2 SYN, 4 RST, 8 PSH, 0x10 ACK, 0x20 URG */
    u16 win;                    /* 0x0e */
    u16 sum;                    /* 0x10 */
    u16 urp;                    /* 0x12 */
    u8 opt[4];                  /* 0x14: the MSS option, SYN only */
};

struct udphdr {
    u16 sport;                  /* 0x00 */
    u16 dport;                  /* 0x02 */
    u16 len;                    /* 0x04 */
    u16 sum;                    /* 0x06 */
};

/* The DNS message header (RFC 1035 4.1.1); the flags as BSD's little-endian HEADER bit
 * fields (they are not byte-swapped: the bits are laid out as on the wire). */
struct dns_header {
    u16 id;                     /* 0x00 */
    u16 rd : 1;                 /* 0x02: recursion desired */
    u16 tc : 1;                 /* truncated */
    u16 aa : 1;
    u16 opcode : 4;
    u16 qr : 1;                 /* a reply */
    u16 rcode : 4;
    u16 z : 3;
    u16 ra : 1;
    u16 qdcount;                /* 0x04 */
    u16 ancount;                /* 0x06 */
    u16 nscount;                /* 0x08 */
    u16 arcount;                /* 0x0a */
};

/* ---- The debug printers, retail 0x01530-0x0377c (forty-third pass: the first eight written;
 * forty-fourth pass: the rest, from the ICMP printer 0x1a94 to the DNS message printer 0x32fc).
 * Names are readings. The same printers as PPP's ppp_debug.c (the dump is PPP's hex_dump with
 * each line indented). This object file has its own copies of "%s: ", " ", "\n", ",", "" and
 * "R" (small data); in this single file gcc would share them with later users, so they are
 * named objects. A named object defined in the file is not hoisted out of a loop by gcc (a
 * string literal is): see inet_print_dns. ---- */

static const char dbg_title_fmt[] = "%s: ";                 /* @0x1ad2c dbg_title_fmt */
static const char dbg_space[] = " ";                        /* @0x1ad3c dbg_space */
static const char dbg_nl[] = "\n";                          /* @0x1ad40 dbg_nl */

/* @0x01530 inet_print_addr: an address in host order, dotted */
void inet_print_addr(u32 addr)
{
    sceInetPrintf("%d.%d.%d.%d", addr >> 24, (addr >> 16) & 0xff, (addr >> 8) & 0xff,
        addr & 0xff);
}

/* @0x01574 inet_print_mac: a MAC address, colon-separated hex */
void inet_print_mac(u8 *mac)
{
    sceInetPrintf("%02x:%02x:%02x:%02x:%02x:%02x", mac[0], mac[1], mac[2], mac[3], mac[4],
        mac[5]);
}

/* @0x015c0 inet_print_port: a TCP / UDP port by name, or as a number */
void inet_print_port(u32 port)
{
    switch ((u16)port) {
    case 0:
        sceInetPrintf("any");
        break;
    case 7:
        sceInetPrintf("echo");
        break;
    case 9:
        sceInetPrintf("discard");
        break;
    case 13:
        sceInetPrintf("daytime");
        break;
    case 19:
        sceInetPrintf("chargen");
        break;
    case 20:
        sceInetPrintf("ftp-data");
        break;
    case 21:
        sceInetPrintf("ftp");
        break;
    case 53:
        sceInetPrintf("domain");
        break;
    case 67:
        sceInetPrintf("bootps");
        break;
    case 68:
        sceInetPrintf("bootpc");
        break;
    case 69:
        sceInetPrintf("tftp");
        break;
    default:
        sceInetPrintf("%d", (u16)port);
        break;
    }
}

/* @0x016ec inet_dump: with a title, "title: " (when it is not empty) and len bytes as hex on
 * one line; without one, 16 bytes a line indented by two spaces, hex then the printable
 * characters ('.' for the others). PPP's hex_dump without the indent (CORRECTED forty-third pass: the first parameter
 * is the title, read as flags before; every caller passes 0). */
void inet_dump(char *title, u8 *data, int len)
{
    u8 *p = data;     /* the walk through a copy of data (PPP's hex_dump: with data itself
                         * gcc copies len to its saved register first) */
    int i;

    if (title != 0) {
        if (*title != 0)
            sceInetPrintf(dbg_title_fmt, title);
        for (i = 0; i < len; i++)
            sceInetPrintf("%02x%s", p[i], i < len - 1 ? dbg_space : dbg_nl);
    } else {
        while (len > 0) {
            sceInetPrintf("  ");
            for (i = 0; i < 16; i++)
                sceInetPrintf(i < len ? "%02x " : "   ", p[i]);
            sceInetPrintf("  ");
            for (i = 0; i < 16 && i < len; i++)
                sceInetPrintf("%c", p[i] >= ' ' && p[i] < 0x7f ? p[i] : '.');
            sceInetPrintf(dbg_nl);
            p += 16;
            len -= 16;
        }
    }
}

/* @0x01848 inet_debug_nop: an empty function (8 bytes, `jr ra`; no caller found in the
 * module's code) */
void inet_debug_nop(void)
{
}

/* @0x01850 inet_print_char: one character, C-escaped (PPP's print_char) */
void inet_print_char(char c)
{
    switch (c) {
    case '"':
        sceInetPrintf("\\\"");
        break;
    case '\\':
        sceInetPrintf("\\\\");
        break;
    case '\n':
        sceInetPrintf("\\n");
        break;
    case '\t':
        sceInetPrintf("\\t");
        break;
    case '\r':
        sceInetPrintf("\\r");
        break;
    case '\b':
        sceInetPrintf("\\b");
        break;
    case '\f':
        sceInetPrintf("\\f");
        break;
    default:
        if ((c & 0xe0) == 0 || c == 0x7f || (c & 0x80) != 0)
            sceInetPrintf("\\x%02x", (u8)c);
        else
            sceInetPrintf("%c", c);
        break;
    }
}

/* @0x019b4 inet_print_string: a string through inet_print_char */
void inet_print_string(char *s)
{
    while (*s != 0) {
        inet_print_char(*s);
        s++;
    }
}

/* @0x019f8 inet_print_proto: an IP protocol's short name */
void inet_print_proto(int proto)
{
    switch (proto) {
    case 1:
        sceInetPrintf("ICMP");
        break;
    case 6:
        sceInetPrintf("TCP ");
        break;
    case 0x11:
        sceInetPrintf("UDP ");
        break;
    default:
        sceInetPrintf("0x%x ", proto);
        break;
    }
}


/* An address stored big-endian, byte by byte (the printers read packets in network order;
 * an inline function of the pointer, as PPP's GET32: retail keeps the field's address in a
 * register). */
/* More of this object file's small-data literals that later parts of inet.c also use (named
 * objects at retail's addresses, as dbg_nl). */
static const char dbg_comma[] = ",";                        /* @0x1adc8 dbg_comma */
static const char dbg_empty[] = "";                         /* @0x1ae30 dbg_empty */
static const char dbg_rarp[] = "R";                         /* @0x1ae50 dbg_rarp */

static inline u32 dbg_get32(u8 *p)
{
    return (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
}

/* @0x01a94 inet_print_icmp: an ICMP message (type, and the code of a DEST_UNREACH), from the
 * IP header and the ICMP header; len is the IP payload's length. Names are readings. */
void inet_print_icmp(struct iphdr *ip, void *data, int len)
{
    u8 *icmp = data;     /* converted in a typed local (the copy is made last, as in retail) */

    sceInetPrintf("ICMP");
    if (inet_debug & 2) {
        sceInetPrintf(dbg_space);
        inet_print_addr(dbg_get32(ip->dst));
        sceInetPrintf("<-");
        inet_print_addr(dbg_get32(ip->src));
    }
    switch (icmp[0]) {
    case 0:
        sceInetPrintf(" ECHO_REPLY-0x%04x", swap16(((u16 *)icmp)[3]));
        break;
    case 8:
        sceInetPrintf(" ECHO_REQUEST-0x%04x", swap16(((u16 *)icmp)[3]));
        break;
    case 11:
        sceInetPrintf(" TIME_EXCEEDED");
        break;
    case 3:
        sceInetPrintf(" DEST_UNREACH,");
        switch (icmp[1]) {
        case 0:
            sceInetPrintf("NET_UNREACH");
            break;
        case 1:
            sceInetPrintf("HOST_UNREACH");
            break;
        case 2:
            sceInetPrintf("PROTO_UNREACH");
            break;
        case 3:
            sceInetPrintf("PORT_UNREACH");
            break;
        case 4:
            sceInetPrintf("FRAG_AND_DF");
            sceInetPrintf(" Next-Hop-MTU=%d\n", swap16(((u16 *)icmp)[3]));
            break;
        case 5:
            sceInetPrintf("SRC_HOST_FAILED");
            break;
        case 6:
            sceInetPrintf("DST_NET_UNKNOWN");
            break;
        case 7:
            sceInetPrintf("DST_HOST_UNKNOWN");
            break;
        case 8:
            sceInetPrintf("SRC_HOST_ISOLATED");
            break;
        case 9:
            sceInetPrintf("NET_ADMIN_PROHIBITED");
            break;
        case 10:
            sceInetPrintf("NET_HOST_PROHIBITED");
            break;
        case 11:
            sceInetPrintf("NET_TOS");
            break;
        case 12:
            sceInetPrintf("HOST_TOS");
            break;
        default:
            sceInetPrintf("0x%x", icmp[1]);
            break;
        }
        break;
    default:
        sceInetPrintf(" 0x%x", icmp[0]);
        break;
    }
    len -= 8;
    if (len > 0)
        sceInetPrintf(" %dB", len);
}

/* @0x01da8 inet_print_igmp: an IGMP message */
void inet_print_igmp(struct iphdr *ip, void *data, int len)
{
    u8 *igmp = data;     /* converted in a typed local, as inet_print_icmp */

    sceInetPrintf("IGMP");
    if (inet_debug & 2) {
        sceInetPrintf(dbg_space);
        inet_print_addr(dbg_get32(ip->dst));
        sceInetPrintf("<-");
        inet_print_addr(dbg_get32(ip->src));
    }
    switch (igmp[0]) {
    case 0x11:
        sceInetPrintf(" MEMBERSHIP_QUERY");
        break;
    case 0x12:
        sceInetPrintf(" V1_MEMBERSHIP_REPORT");
        break;
    case 0x16:
        sceInetPrintf(" V2_MEMBERSHIP_REPORT");
        break;
    case 0x17:
        sceInetPrintf(" LEAVE_GROUP");
        break;
    default:
        sceInetPrintf(" 0x%x", igmp[0]);
        break;
    }
    if (igmp[1] != 0)
        sceInetPrintf(" code=%d", igmp[1]);
    sceInetPrintf(" group=%<IADR>", dbg_get32(igmp + 4));
    len -= 8;
    if (len > 0)
        sceInetPrintf(" %dB", len);
}

/* @0x01f88 inet_print_tcp: a TCP segment: ports (and addresses), sequence, ack, urgent
 * pointer, flags, window, the MSS option */
void inet_print_tcp(struct iphdr *ip, void *data, int len)
{
    struct tcphdr *th = data;    /* converted in a typed local, as inet_print_icmp */
    u8 *p, *end;
    int n;

    sceInetPrintf("TCP ");
    if (inet_debug & 2) {
        inet_print_addr(dbg_get32(ip->dst));
        sceInetPrintf(dbg_comma);
    }
    inet_print_port(swap16(th->dport));
    sceInetPrintf("<-");
    if (inet_debug & 2) {
        inet_print_addr(dbg_get32(ip->src));
        sceInetPrintf(dbg_comma);
    }
    inet_print_port(swap16(th->sport));
    sceInetPrintf(" s=%08x", dbg_get32(th->seq));
    if (th->flags & 0x10)
        sceInetPrintf(" a=%08x", dbg_get32(th->ack));
    if (th->flags & 0x20)
        sceInetPrintf(" u=%d", swap16(th->urp));
    if (th->flags & 8)
        sceInetPrintf(" PSH");
    if (th->flags & 4)
        sceInetPrintf(" RST");
    if (th->flags & 2)
        sceInetPrintf(" SYN");
    if (th->flags & 1)
        sceInetPrintf(" FIN");
    sceInetPrintf(" w=%04x", swap16(th->win));
    p = th->opt;
    end = p + (th->off >> 4) * 4;
    while (p < end) {
        if (*p == 0)
            break;
        if (*p == 1) {
            p++;
            continue;
        }
        n = end - p;
        if (n < 2 || p[1] < 2 || n < p[1])
            break;
        if (*p == 2 && p[1] == 4)
            sceInetPrintf(" m=%04x", (p[2] << 8) | p[3]);
        p += p[1];
    }
    len -= (th->off >> 4) * 4;
    if (len > 0)
        sceInetPrintf(" %dB", len);
}

/* @0x022f4 inet_print_udp: a UDP datagram's ports (and addresses) */
void inet_print_udp(struct iphdr *ip, struct udphdr *uh, int len)
{
    sceInetPrintf("UDP ");
    if (inet_debug & 2) {
        inet_print_addr(dbg_get32(ip->dst));
        sceInetPrintf(dbg_comma);
    }
    inet_print_port(swap16(uh->dport));
    sceInetPrintf("<-");
    if (inet_debug & 2) {
        inet_print_addr(dbg_get32(ip->src));
        sceInetPrintf(dbg_comma);
    }
    inet_print_port(swap16(uh->sport));
    len -= 8;
    if (len > 0)
        sceInetPrintf(" %dB", len);
}

/* @0x02428 inet_print_pkt: an IP datagram: the DF / MF flags, the TTL (inet_debug bit 8), the
 * options ("[RA]" for router alert alone, else their bytes), then either a fragment's
 * protocol, offset and length or the protocol's own printer. Without a header pointer the
 * header is the packet's first buffer's data; when that buffer holds the header only, the
 * payload is the next buffer's data. inet_print_chain passes the header, its buffer, that
 * buffer's length from the header on and the frame's total length; the other callers pass 0,
 * the packet, 0, 0 (CORRECTED forty-fourth pass: the first parameter is the header, read as
 * flags before, and the fourth is the total length). Without a header the total is summed
 * over the chain as in inet_print_chain, then not used: the bytes keep only the walk. The
 * header pointer and the payload pointer are one variable (retail keeps both in one
 * register), and the datagram length is read before the header length. */
void inet_print_pkt(u8 *data, struct pkt *p, int n, int total)
{
    struct iphdr *ip;
    struct pkt *q;
    u8 *o;
    int hlen, len, off;

    if (data == 0) {
        data = p->rp;
        n = p->wp - p->rp;
        total = 0;
        for (q = p; q != 0; q = q->next)
            total += q->wp - q->rp;
    }
    ip = (struct iphdr *)data;
    len = swap16(ip->len);
    hlen = (ip->vhl & 0xf) << 2;
    len -= hlen;
    data += hlen;
    off = swap16(ip->off);
    n -= hlen;
    if (n <= 0) {
        p = p->next;
        data = p->rp;
    }
    if (off & 0x4000)
        sceInetPrintf("D ");
    else if (off & 0x2000)
        sceInetPrintf("M ");
    if (inet_debug & 0x100)
        sceInetPrintf("ttl=%d ", ip->ttl);
    hlen -= 20;
    if (hlen > 0) {
        o = (u8 *)ip + 20;
        if (hlen == 4 && o[0] == 0x94 && o[1] == hlen && o[2] == 0 && o[3] == 0)
            sceInetPrintf("[RA] ");
        else {
            sceInetPrintf("[");
            while (hlen-- > 0)
                sceInetPrintf("%02x%s", *o++, hlen > 0 ? dbg_space : dbg_empty);
            sceInetPrintf("] ");
        }
    }
    if (off & 0x1fff) {
        switch (ip->proto) {
        case 1:
            sceInetPrintf("ICMP");
            break;
        case 6:
            sceInetPrintf("TCP");
            break;
        case 0x11:
            sceInetPrintf("UDP");
            break;
        default:
            sceInetPrintf("IP-0x%x", ip->proto);
            break;
        }
        sceInetPrintf(" off=%d %dB", (off & 0x1fff) << 3, len);
        if (inet_debug & 2) {
            sceInetPrintf(dbg_space);
            inet_print_addr(dbg_get32(ip->dst));
            sceInetPrintf("<-");
            inet_print_addr(dbg_get32(ip->src));
        }
    } else {
        switch (ip->proto) {
        case 1:
            inet_print_icmp(ip, data, len);
            break;
        case 2:
            inet_print_igmp(ip, data, len);
            break;
        case 6:
            inet_print_tcp(ip, data, len);
            break;
        case 0x11:
            inet_print_udp(ip, (struct udphdr *)data, len);
            break;
        default:
            sceInetPrintf("IP-0x%x %dB", ip->proto, len);
            break;
        }
    }
}

/* @0x027d8 inet_print_arp: an ARP (or RARP, type 0x8035) packet: the operation, the sender
 * (always for a reply) and the target (always for a request) */
void inet_print_arp(u16 type, void *data)
{
    struct arphdr *ah = data;    /* converted in a typed local, as inet_print_icmp */

    sceInetPrintf("%sARP ", type == 0x8035 ? dbg_rarp : dbg_empty);
    switch (swap16(ah->op)) {
    case 1:
        sceInetPrintf("REQ");
        break;
    case 2:
        sceInetPrintf("REP");
        break;
    case 3:
        sceInetPrintf("REQ_REV");
        break;
    case 4:
        sceInetPrintf("REP_REV");
        break;
    default:
        sceInetPrintf("0x%x", swap16(ah->op));
        break;
    }
    if (swap16(ah->op) == 2 || (inet_debug & 2)) {
        sceInetPrintf(" src=");
        inet_print_mac((u8 *)ah->sha);
        sceInetPrintf(dbg_comma);
        inet_print_addr(dbg_get32(ah->spa));
    }
    if (swap16(ah->op) == 1 || (inet_debug & 2)) {
        sceInetPrintf(" targ=");
        inet_print_mac((u8 *)ah->tha);
        sceInetPrintf(dbg_comma);
        inet_print_addr(dbg_get32(ah->tpa));
        sceInetPrintf(dbg_space);
    }
}

/* @0x029f8 inet_print_chain: a frame (a packet chain with its Ethernet header): the tag, the
 * MAC addresses (inet_debug bit 1), then the IP datagram or the ARP packet, or the type and
 * the length */
void inet_print_chain(char *tag, struct pkt *p)
{
    struct ether_header *eh;
    struct pkt *q;
    u8 *data;
    int total = 0, n;
    u16 type;

    eh = (struct ether_header *)(data = p->rp);
    for (q = p; q != 0; q = q->next)
        total += q->wp - q->rp;
    sceInetPrintf("%<TIME> %s ", tag);
    n = p->wp - p->rp;
    if (inet_debug & 2) {
        inet_print_mac((u8 *)eh->dst);
        sceInetPrintf("<-");
        inet_print_mac((u8 *)eh->src);
        sceInetPrintf(dbg_space);
    }
    total -= 14;
    n -= 14;
    data += 14;
    if (n <= 0) {
        p = p->next;
        n = p->wp - p->rp;
        data = p->rp;
    }
    type = swap16(eh->type);
    switch ((u16)type) {
    case 0x800:
        inet_print_pkt((struct iphdr *)data, p, n, total);
        break;
    case 0x806:
    case 0x8035:
        inet_print_arp(type, data);
        break;
    default:
        sceInetPrintf("0x%x %dB", type, total);
        break;
    }
    sceInetPrintf(dbg_nl);
}

/* @0x02b88 inet_print_err: an error code's name (the resolver's and TCP's codes) */
void inet_print_err(int err)
{
    switch (err) {
    case 0:
        sceInetPrintf("ok");
        break;
    case -500:
        sceInetPrintf("timeout");
        break;
    case -501:
        sceInetPrintf("abort");
        break;
    case -503:
        sceInetPrintf("link-down");
        break;
    case -504:
        sceInetPrintf("insufficient-resources");
        break;
    case -505:
        sceInetPrintf("local-socket-unspecified");
        break;
    case -506:
        sceInetPrintf("foreign-socket-unspecified");
        break;
    case -507:
        sceInetPrintf("connection-already-exists");
        break;
    case -508:
        sceInetPrintf("connection-does-not-exist");
        break;
    case -509:
        sceInetPrintf("connection-closing");
        break;
    case -510:
        sceInetPrintf("connection-reset");
        break;
    case -511:
        sceInetPrintf("connection-refused");
        break;
    case -515:
        sceInetPrintf("host-not-found");
        break;
    case -516:
        sceInetPrintf("try-again");
        break;
    case -517:
        sceInetPrintf("no-recovery");
        break;
    case -518:
        sceInetPrintf("no-data");
        break;
    default:
        sceInetPrintf("0x%x", err);
        break;
    }
}

/* @0x02dbc inet_print_dname: a domain name of a DNS message (labels, following compression
 * pointers into msg); returns the position after the name */
u8 *inet_print_dname(u8 *msg, u8 *p)
{
    int n;

    while ((n = *p++) != 0) {
        if ((n & 0xc0) == 0xc0) {
            inet_print_dname(msg, msg + (((n & ~0xc0) << 8) | *p++));
            return p;
        }
        while (n-- > 0)
            inet_print_char(*p++);
        if (*p != 0)
            inet_print_char('.');
    }
    return p;
}

/* NOT MATCHED: 3 words. Retail builds the type in v0, copies it to v1 for the switch and
 * stores v0 through out; here gcc stores the value and switches on it reloaded with an
 * `andi 0xffff` (`switch (*out)`; a local int or u16 copy, before or after the store, and
 * `switch (*out = ...)` give 181 words). Everything else is exact.
 * @0x02e90 inet_print_dtype: a resource record's type; stored through out, returns p + 2 */
u8 *inet_print_dtype(u8 *p, u16 *out)
{
    *out = (p[0] << 8) | p[1];
    switch (*out) {
    case 1:
        sceInetPrintf("A");
        break;
    case 2:
        sceInetPrintf("NS");
        break;
    case 3:
        sceInetPrintf("MD");
        break;
    case 4:
        sceInetPrintf("MF");
        break;
    case 5:
        sceInetPrintf("CNAME");
        break;
    case 6:
        sceInetPrintf("SOA");
        break;
    case 7:
        sceInetPrintf("MB");
        break;
    case 8:
        sceInetPrintf("MG");
        break;
    case 9:
        sceInetPrintf("MR");
        break;
    case 10:
        sceInetPrintf("NULL");
        break;
    case 11:
        sceInetPrintf("WRK");       /* retail's spelling (WKS) */
        break;
    case 12:
        sceInetPrintf("PTR");
        break;
    case 13:
        sceInetPrintf("HINFO");
        break;
    case 14:
        sceInetPrintf("MINFO");
        break;
    case 15:
        sceInetPrintf("MX");
        break;
    case 16:
        sceInetPrintf("TXT");
        break;
    case 252:
        sceInetPrintf("AXFR");
        break;
    case 253:
        sceInetPrintf("MAILB");
        break;
    case 254:
        sceInetPrintf("MAILA");
        break;
    case 255:
        sceInetPrintf("ANY");
        break;
    default:
        sceInetPrintf("%d", (p[0] << 8) | p[1]);
        break;
    }
    return p + 2;
}

/* NOT MATCHED: 3 words, inet_print_dtype's difference.
 * @0x03184 inet_print_dclass: a resource record's class; stored through out, returns p + 2 */
u8 *inet_print_dclass(u8 *p, u16 *out)
{
    *out = (p[0] << 8) | p[1];
    switch (*out) {
    case 1:
        sceInetPrintf("IN");
        break;
    case 2:
        sceInetPrintf("CS");
        break;
    case 3:
        sceInetPrintf("CH");
        break;
    case 4:
        sceInetPrintf("HS");
        break;
    case 255:
        sceInetPrintf("ANY");
        break;
    default:
        sceInetPrintf("%d", (p[0] << 8) | p[1]);
        break;
    }
    return p + 2;
}

/* @0x03284 inet_print_hex: n bytes as hex after a space; returns the position after them */
u8 *inet_print_hex(u8 *p, int n)
{
    sceInetPrintf(dbg_space);
    while (n-- > 0)
        sceInetPrintf("%02x%s", *p++, n > 0 ? dbg_space : dbg_empty);
    return p;
}

/* NOT MATCHED: 150 words, registers and one loop constant. Retail keeps " " in a saved register
 * through both record loops (s0, then s3); gcc does that here only with a string literal (127
 * words, not kept: the literal would be shared with a later object file's own " "), not with
 * the named dbg_space (also tried: a non-const array, a local pointer to it, 268). Retail has
 * msg in s4, h in s2 and the question count in s3; here msg s3, h s4, the count s0 (the
 * parameter as a void * converted in typed locals and h set by a statement after the length
 * test: no gain).
 * @0x032fc inet_print_dns: a DNS message: the header, the questions, then every resource
 * record (an A record's address, an NS or CNAME record's name, else the data as hex)
 * (CORRECTED forty-fourth pass: read as a hex dump, `inet_hexdump`, before) */
void inet_print_dns(void *data, int len)
{
    u8 *msg = data;
    struct dns_header *h = data;
    u8 *p;
    int qd, an, ns, ar, n, rdlen;
    u32 addr;
    u16 type, class;

    len -= 12;
    if (len < 0)
        return;
    p = msg + 12;
    qd = swap16(h->qdcount);
    an = swap16(h->ancount);
    ns = swap16(h->nscount);
    ar = swap16(h->arcount);
    sceInetPrintf(" ID=%d", swap16(h->id));
    sceInetPrintf(" %s", h->qr ? "response" : "query");
    switch (h->opcode) {
    case 0:
        sceInetPrintf(" squery");
        break;
    case 1:
        sceInetPrintf(" iquery");
        break;
    case 2:
        sceInetPrintf(" status");
        break;
    }
    sceInetPrintf("%s", h->aa ? " AA" : dbg_empty);
    sceInetPrintf("%s", h->tc ? " TC" : dbg_empty);
    sceInetPrintf("%s", h->rd ? " RD" : dbg_empty);
    sceInetPrintf("%s", h->ra ? " RA" : dbg_empty);
    switch (h->rcode) {
    case 0:
        break;
    case 1:
        sceInetPrintf(" format-err");
        break;
    case 2:
        sceInetPrintf(" server-fail");
        break;
    case 3:
        sceInetPrintf(" name-err");
        break;
    case 4:
        sceInetPrintf(" not-impl");
        break;
    case 5:
        sceInetPrintf(" refused");
        break;
    default:
        sceInetPrintf(" %d", h->rcode);
        break;
    }
    sceInetPrintf(" QDC=%d ANC=%d NSC=%d ARC=%d\n", qd, an, ns, ar);
    n = an + ns + ar;
    while (qd-- > 0) {
        sceInetPrintf(dbg_space);
        p = inet_print_dname(msg, p);
        sceInetPrintf(dbg_space);
        p = inet_print_dtype(p, &type);
        sceInetPrintf(dbg_space);
        p = inet_print_dclass(p, &class);
        sceInetPrintf(dbg_nl);
    }
    while (n-- > 0) {
        sceInetPrintf(dbg_space);
        p = inet_print_dname(msg, p);
        sceInetPrintf(dbg_space);
        p = inet_print_dtype(p, &type);
        sceInetPrintf(dbg_space);
        p = inet_print_dclass(p, &class);
        sceInetPrintf(" ttl=%d", dbg_get32(p));
        p += 4;
        rdlen = (p[0] << 8) | p[1];
        p += 2;
        if (class == 1 && type == 1 && rdlen == 4) {
            addr = dbg_get32(p);
            p += 4;
            sceInetPrintf(dbg_space);
            inet_print_addr(addr);
        } else if (class == 1 && (type == 2 || type == 5)) {
            sceInetPrintf(dbg_space);
            p = inet_print_dname(msg, p);
        } else
            p = inet_print_hex(p, rdlen);
        sceInetPrintf(dbg_nl);
    }
}

/* ---- dhcp.c (0x3780-0x6040): the DHCP client. Readings of names except the strings'. ---- */

/* The address set DHCP (or BOOTP) gives an interface, 0x24 bytes, host order. */
struct dhcp_info {
    u32 yiaddr;                 /* 0x00: the address offered */
    u32 netmask;                /* 0x04: option 1 */
    u32 gateway;                /* 0x08: option 3 (first router) */
    u32 dns1;                   /* 0x0c: option 6 (first two servers) */
    u32 dns2;                   /* 0x10 */
    u32 server;                 /* 0x14: option 54 */
    u32 lease;                  /* 0x18: option 51, seconds */
    u32 t1;                     /* 0x1c: option 58 */
    u32 t2;                     /* 0x20: option 59 */
};

/* A message retransmitted by dhcp_retransmit: the sender and its arguments. */
struct dhcp_rex {
    void (*fn)();               /* 0x00 */
    int count;                  /* 0x04: times sent */
    u32 arg[4];                 /* 0x08 */
};

/* One DHCP client per interface, 0x84 bytes, in the list dhcp_head .. dhcp_tail. */
struct dhcp {
    struct dhcp *next;          /* 0x00 */
    struct dhcp *prev;          /* 0x04 */
    struct netif *ifp;          /* 0x08 */
    int timer;                  /* 0x0c: DISCOVER / retransmission / lease timer */
    int t1_timer;               /* 0x10 */
    int t2_timer;               /* 0x14 */
    int arp_timer;              /* 0x18: the address check after the ACK */
    u32 state;                  /* 0x1c: 0 init, 1 selecting, 2 requesting, 3 bound,
                                 * 4 renewing, 5 rebinding */
    struct dhcp_info offer;     /* 0x20 */
    u32 xid;                    /* 0x44 */
    u32 server;                 /* 0x48: of the lease held */
    u32 lease;                  /* 0x4c */
    u32 t1;                     /* 0x50 */
    u32 t2;                     /* 0x54 */
    struct dhcp_rex rex;        /* 0x58: the message being retransmitted */
    int renew_count;            /* 0x70 */
    int rebind_count;           /* 0x74 */
    int discover_ms;            /* 0x78: wait for an offer (30 s; control code 0x10f) */
    int arp_ms;                 /* 0x7c: wait for an ARP reply (500 ms; control code 0x110) */
    int fast;                   /* 0x80: DISCOVERs still to wait only 5 s for */
};

/* The fixed option strings (.data). */
extern u8 dhcp_cookie[];        /* @0x1aa00 dhcp_cookie: 99.130.83.99 */
extern u8 dhcp_opt_request[];   /* @0x1aa04 dhcp_opt_request: 53, 1, 3 */
extern u8 dhcp_opt_decline[];   /* @0x1aa08 dhcp_opt_decline: 53, 1, 4 */
extern u8 dhcp_opt_release[];   /* @0x1aa0c dhcp_opt_release: 53, 1, 7 */
extern u8 dhcp_opt_end[];       /* @0x1aa10 dhcp_opt_end: 255 */
extern u8 dhcp_opt_params[];    /* @0x1aa14 dhcp_opt_params: 55, 4, 1, 3, 15, 6 */
extern char *dhcp_msg_name[];   /* @0x1aa1c dhcp_msg_name */
extern u8 dhcp_discover_opts[]; /* @0x1aa3c dhcp_discover_opts: cookie, 53, 1, 1 */

#define PKT_LEN(p) ((p)->wp - (p)->rp)
struct dhcp *dhcp_head = 0;     /* @0x1af60 dhcp_head */
struct dhcp *dhcp_tail = 0;     /* @0x1af64 dhcp_tail */

u32 inet_rand(void);
int timer_start64(void (*fn)(void *), void *arg, unsigned long long ms);   /* @0x173ec timer_start64 */
void inet_print_addr(u32 addr);                             /* @0x01530 inet_print_addr */
void netif_addr_changed(struct netif *ifp);                 /* @0x0e048 netif_addr_changed */
void arp_gratuitous(struct netif *ifp);
int SetEventFlag(int ef, u32 bits);
/* The fixed part of a BOOTP/DHCP message (236 bytes; options follow at 0xec). */
struct bootp {
    u8 op;                      /* 0x00 */
    u8 htype;                   /* 0x01 */
    u8 hlen;                    /* 0x02 */
    u8 hops;                    /* 0x03 */
    u8 xid[4];                  /* 0x04 */
    u16 secs;                   /* 0x08 */
    u16 flags;                  /* 0x0a */
    u8 ciaddr[4];               /* 0x0c */
    u8 yiaddr[4];               /* 0x10 */
    u8 siaddr[4];               /* 0x14 */
    u8 giaddr[4];               /* 0x18 */
    u16 chaddr[8];              /* 0x1c */
    char sname[64];             /* 0x2c */
    char file[128];             /* 0x6c */
};

int cksum_pseudo(u16 proto, u32 src, u32 dst, struct pkt *chain);
void ip_snd(struct netif *ifp, u32 src, u32 dst, u16 proto, int ttl, int df,
            struct pkt *p, struct pkt *opts);
void dhcp_snd(struct dhcp *d, u32 src, u32 dst, u32 xid, u8 *opts, int len);
void dhcp_init(struct dhcp *d);
void dhcp_snd_request(struct dhcp *d, u32 addr, u32 server, u32 xid);

/* Shape the bytes decided (fortieth network pass; was 17 words): the delay computed in its
 * own statement into a local and the count's increment as the statement after it (written
 * as one expression with r->count++, gcc read the count through d + 0x5c and gave the
 * argument and r each other's registers); the argument and a local copy d of it, as retail
 * (the timer's call-back argument is a void *), keep the pointer twice: the argument for the
 * first tests and dhcp_init, d for the resend; the delay as "rand % 2000 - 1000 + (4 <<
 * count) * 1000" puts the -1000 where retail adds it. The same shape matched PPPOE's
 * retry_cb. */
/* @0x03780 dhcp_retransmit: sends the REQUEST (first call from the reply handler) and arms
 * the next try: 4 sends in all, 4, 8, 16 and 32 s apart (each +-1 s at random); when the last
 * wait ends the client starts over (dhcp_init). */
void dhcp_retransmit(void *arg)
{
    struct dhcp *d = arg;
    struct dhcp_rex *r = &d->rex;
    int delay;

    if (inet_debug & 0x20)
        sceInetPrintf("DHCP: dhcp_retransmit\n");
    if (d->rex.fn == 0)
        return;
    if (r->count == 4) {
        d->rex.fn = 0;
        r->count = 0;
        dhcp_init(d);
        return;
    }
    d->rex.fn(d, r->arg[0], r->arg[1], r->arg[2], r->arg[3]);
    delay = inet_rand() % 2000 - 1000 + (4 << r->count) * 1000;
    r->count++;
    d->timer = timer_start((void (*)(void *))dhcp_retransmit, d, delay);
}

/* @0x038a4 dhcp_snd: builds and sends one BOOTP/DHCP message from port 68 to port 67: op 1,
 * Ethernet hardware type and length, the xid, secs and flags 0, ciaddr = src, the MAC in
 * chaddr; the caller's options, then option 61 (client id: type 1 + MAC) and, when the
 * interface has one, option 12 (host name), then the end option. The option area is padded
 * with zeros to 64 bytes (a 300-byte message), a longer one to a multiple of 4. TTL 64, DF
 * clear, UDP checksum always computed. */
void dhcp_snd(struct dhcp *d, u32 src, u32 dst, u32 xid, u8 *opts, int len)
{
    struct netif *ifp = d->ifp;
    struct pkt *p;
    u16 *uh;
    struct bootp *bp;
    u8 *o;
    int n, size;

    n = len;
    len += 9;
    if (ifp->dhcp_hostname_len != 0)
        len += 2 + ifp->dhcp_hostname_len;
    len++;
    if (len < 64)
        size = 8 + 236 + 64;
    else
        size = ((len + 3) & ~3) + 8 + 236;
    p = pkt_alloc(0, size);
    if (p == 0)
        return;
    uh = (u16 *)p->wp;
    uh[0] = 68;
    uh[1] = 67;
    uh[2] = size;
    uh[3] = 0;
    p->wp += 8;
    uh[0] = swap16(uh[0]);
    uh[1] = swap16(uh[1]);
    uh[2] = swap16(uh[2]);
    bp = (struct bootp *)p->wp;
    inet_bzero(bp, 236);
    bp->op = 1;
    bp->htype = 1;
    bp->hlen = 6;
    put32(bp->xid, xid);
    bp->secs = 0;
    bp->flags = 0;
    put32(bp->ciaddr, src);
    put32(bp->yiaddr, 0);
    put32(bp->siaddr, 0);
    put32(bp->giaddr, 0);
    MAC_COPY(bp->chaddr, IF_HWADDR(ifp));
    inet_bcopy(opts, (u8 *)bp + 236, n);
    o = (u8 *)bp + (n + 236);
    *o++ = 61;
    *o++ = bp->hlen + 1;
    *o++ = bp->htype;
    inet_bcopy(bp->chaddr, o, bp->hlen);
    o += bp->hlen;
    if (ifp->dhcp_hostname_len != 0) {
        *o++ = 12;
        *o++ = ifp->dhcp_hostname_len;
        inet_bcopy(ifp->dhcp_hostname, o, ifp->dhcp_hostname_len);
        o += ifp->dhcp_hostname_len;
    }
    inet_bcopy(dhcp_opt_end, o, 1);
    if (len < 64) {
        inet_bzero((u8 *)bp + (len + 236), 64 - len);
        len = 64;
    } else if (len & 3) {
        inet_bzero((u8 *)bp + (len + 236), 4 - (len & 3));
        len = (len + 3) & ~3;
    }
    p->wp += len + 236;
    put32(bp->xid, swap32(get32(bp->xid)));
    bp->secs = swap16(bp->secs);
    bp->flags = swap16(bp->flags);
    put32(bp->ciaddr, swap32(get32(bp->ciaddr)));
    put32(bp->yiaddr, swap32(get32(bp->yiaddr)));
    put32(bp->siaddr, swap32(get32(bp->siaddr)));
    put32(bp->giaddr, swap32(get32(bp->giaddr)));
    uh[3] = ~cksum_pseudo(17, src, dst, p);
    ip_snd(ifp, src, dst, 17, 64, 0, p, 0);
}

/* @0x03e54 dhcp_snd_discover: a DISCOVER (new xid) to 255.255.255.255; then waits 5 s while
 * fast > 0, else discover_ms, and starts over (dhcp_init). */
void dhcp_snd_discover(struct dhcp *d)
{
    u32 xid;
    int ms;

    d->timer = 0;
    d->xid = xid = inet_rand();
    d->state = 0;
    if (inet_debug & 0x20)
        sceInetPrintf("DHCP: Snd DHCPDISCOVER xid=0x%lx\n", xid);
    dhcp_snd(d, 0, 0xffffffff, xid, dhcp_discover_opts, 7);
    d->state = 1;
    if (d->fast > 0) {
        d->fast--;
        ms = 5000;
    } else
        ms = d->discover_ms;
    d->timer = timer_start((void (*)(void *))dhcp_init, d, ms);
}

/* NOT MATCHED: 67 words differ: retail loads the option buffer's address and the constant
 * length into s0/s1 before the debug print and keeps them across it; gcc here rebuilds them
 * after the print. Constant offsets, a running length and a walking pointer were tried. */
/* @0x03f0c dhcp_snd_request: a REQUEST for addr from server (options 50, 54 and the
 * parameter list) to 255.255.255.255 from 0.0.0.0. */
void dhcp_snd_request(struct dhcp *d, u32 addr, u32 server, u32 xid)
{
    u8 opt[32];

    inet_bcopy(dhcp_cookie, opt, 4);
    inet_bcopy(dhcp_opt_request, opt + 4, 3);
    opt[7] = 50;
    opt[8] = 4;
    put32(opt + 9, swap32(addr));
    opt[13] = 54;
    opt[14] = 4;
    put32(opt + 15, swap32(server));
    inet_bcopy(dhcp_opt_params, opt + 19, 6);
    if (inet_debug & 0x20)
        sceInetPrintf("DHCP: Snd DHCPREQUEST to=0x%lx xid=0x%lx\n", 0xffffffff, xid);
    dhcp_snd(d, 0, 0xffffffff, xid, opt, 25);
}

/* NOT MATCHED: 39 words differ: retail loads the option buffer's address and the constant
 * length into s0/s1 before the debug print and keeps them across it; gcc here rebuilds them
 * after the print. Constant offsets, a running length and a walking pointer were tried. */
/* @0x04078 dhcp_snd_renew: a REQUEST with the message type only, from ciaddr to dst (the
 * server when renewing, 255.255.255.255 when rebinding). addr is not used. */
void dhcp_snd_renew(struct dhcp *d, u32 addr, u32 dst, u32 xid, u32 ciaddr)
{
    u8 opt[32];

    inet_bcopy(dhcp_cookie, opt, 4);
    inet_bcopy(dhcp_opt_request, opt + 4, 3);
    if (inet_debug & 0x20)
        sceInetPrintf("DHCP: Snd DHCPREQUEST(lease) to=0x%lx xid=0x%lx\n", dst, xid);
    dhcp_snd(d, ciaddr, dst, xid, opt, 7);
}

/* NOT MATCHED: 75 words differ: retail loads the option buffer's address and the constant
 * length into s0/s1 before the debug print and keeps them across it; gcc here rebuilds them
 * after the print. Constant offsets, a running length and a walking pointer were tried. */
/* @0x04130 dhcp_snd_decline: a DECLINE for addr (options 50 and 54 = server) sent from
 * 0.0.0.0 to the server value itself. */
void dhcp_snd_decline(struct dhcp *d, u32 addr, u32 server, u32 xid)
{
    u8 opt[32];

    inet_bcopy(dhcp_cookie, opt, 4);
    inet_bcopy(dhcp_opt_decline, opt + 4, 3);
    opt[7] = 50;
    opt[8] = 4;
    put32(opt + 9, swap32(addr));
    opt[13] = 54;
    opt[14] = 4;
    put32(opt + 15, swap32(server));
    if (inet_debug & 0x20)
        sceInetPrintf("DHCP: Snd DHCPDECLINE to=0x%lx xid=0x%lx\n", server, xid);
    dhcp_snd(d, 0, server, xid, opt, 19);
}

/* NOT MATCHED: 60 words differ: retail loads the option buffer's address and the constant
 * length into s0/s1 before the debug print and keeps them across it; gcc here rebuilds them
 * after the print. Constant offsets, a running length and a walking pointer were tried. */
/* @0x04290 dhcp_snd_release: a RELEASE (option 54) from ciaddr to the server. */
void dhcp_snd_release(struct dhcp *d, u32 server, u32 xid, u32 ciaddr)
{
    u8 opt[32];

    inet_bcopy(dhcp_cookie, opt, 4);
    inet_bcopy(dhcp_opt_release, opt + 4, 3);
    opt[7] = 54;
    opt[8] = 4;
    put32(opt + 9, swap32(server));
    if (inet_debug & 0x20)
        sceInetPrintf("DHCP: Snd DHCPRELEASE to=0x%lx xid=0x%lx\n", server, xid);
    dhcp_snd(d, ciaddr, server, xid, opt, 13);
}

/* @0x043a8 dhcp_init: (re)starts the client: a lost lease is reported (event flag bit
 * 0x20000), the interface's addresses and the lease are cleared, the timers stopped (the
 * main timer is only forgotten), and a DISCOVER follows after 600-1499 ms at random. */
void dhcp_init(struct dhcp *d)
{
    struct netif *ifp = d->ifp;

    if (inet_debug & 0x20)
        sceInetPrintf("DHCP: dhcp_init\n");
    if (ifp != 0 && (ifp->flags & 0x20)) {
        if (d->state < 6)       /* two tests: written with && gcc makes one range test */
        if (d->state >= 3) {
            d->state = 0;
            SetEventFlag(ifp->evf, 0x20000);
        }
        if (ifp != 0) {
            ifp->ip_addr = 0;
            ifp->netmask = 0;
            ifp->gateway = 0;
            ifp->dns1 = 0;
            ifp->dns2 = 0;
        }
        d->server = 0;
        d->t2 = 0;
        d->t1 = 0;
        d->lease = 0;
        inet_bzero(&d->offer, sizeof(d->offer));
        d->timer = 0;
        d->t1_timer = timer_stop(d->t1_timer);
        d->t2_timer = timer_stop(d->t2_timer);
        d->arp_timer = timer_stop(d->arp_timer);
        d->timer = timer_start((void (*)(void *))dhcp_snd_discover, d, inet_rand() % 900 + 600);
    }
}

/* @0x044dc dhcp_t1_expire: renewing: a REQUEST to the server; once more half-way to T2. */
void dhcp_t1_expire(struct dhcp *d)
{
    if (inet_debug & 0x20)
        sceInetPrintf("DHCP: t1 expire\n");
    d->t1_timer = 0;
    d->state = 4;
    if (d->server == 0)
        return;
    d->xid = inet_rand();
    dhcp_snd_renew(d, 0, d->server, d->xid, d->offer.yiaddr);
    if (++d->renew_count == 1 && d->t2 > d->t1)
        d->t1_timer = timer_start((void (*)(void *))dhcp_t1_expire, d, (d->t2 - d->t1) * 500);
}

/* @0x045a4 dhcp_t2_expire: rebinding: a broadcast REQUEST; once more half-way to the end
 * of the lease. */
void dhcp_t2_expire(struct dhcp *d)
{
    if (inet_debug & 0x20)
        sceInetPrintf("DHCP: t2 expire\n");
    d->t1_timer = timer_stop(d->t1_timer);
    d->t2_timer = 0;
    d->state = 5;
    d->xid = inet_rand();
    dhcp_snd_renew(d, 0, 0xffffffff, d->xid, d->offer.yiaddr);
    if (++d->rebind_count == 1 && d->lease > d->t2)
        d->t2_timer = timer_start((void (*)(void *))dhcp_t2_expire, d, (d->lease - d->t2) * 500);
}

/* @0x04670 dhcp_set_timers: the lease, T1 and T2 timers (0xffffffff = infinite: none). */
void dhcp_set_timers(struct dhcp *d)
{
    d->timer = timer_stop(d->timer);
    d->t1_timer = timer_stop(d->t1_timer);
    d->t2_timer = timer_stop(d->t2_timer);
    if (~d->lease != 0)         /* 0xffffffff: infinite (retail tests ~x) */
        d->timer = timer_start64((void (*)(void *))dhcp_init, d,
                                 (unsigned long long)d->lease * 1000);
    d->renew_count = 0;
    d->rebind_count = 0;
    if (~d->t1 != 0)
        d->t1_timer = timer_start64((void (*)(void *))dhcp_t1_expire, d,
                                    (unsigned long long)d->t1 * 1000);
    if (~d->t2 != 0)
        d->t2_timer = timer_start64((void (*)(void *))dhcp_t2_expire, d,
                                    (unsigned long long)d->t2 * 1000);
}

/* @0x04754 dhcp_arp_timeout: no ARP reply for the address acknowledged: the client is
 * bound; the interface gets the address set, the lease timers start, and the address is
 * announced (arp_gratuitous). */
void dhcp_arp_timeout(struct dhcp *d)
{
    struct netif *ifp = d->ifp;

    if (inet_debug & 0x20)
        sceInetPrintf("DHCP: arp timeout\n");
    if (d->state != 2)
        return;
    d->state = 3;
    d->arp_timer = 0;
    if (ifp != 0) {
        ifp->ip_addr = d->offer.yiaddr;
        ifp->netmask = d->offer.netmask;
        ifp->gateway = d->offer.gateway;
        ifp->dns1 = d->offer.dns1;
        ifp->dns2 = d->offer.dns2;
    }
    d->server = d->offer.server;
    d->lease = d->offer.lease;
    d->t1 = d->offer.t1;
    d->t2 = d->offer.t2;
    netif_addr_changed(ifp);
    if (inet_debug & 0x20) {
        sceInetPrintf("DHCP: the following addresses are updated for %s\n", ifp->name);
        sceInetPrintf(" ipadr=");
        inet_print_addr(ifp != 0 ? ifp->ip_addr : 0);
        sceInetPrintf(" ipmsk=");
        inet_print_addr(ifp != 0 ? ifp->netmask : 0);
        sceInetPrintf(" gwadr=");
        inet_print_addr(ifp != 0 ? ifp->gateway : 0);
        sceInetPrintf(" nsadr1=");
        inet_print_addr(ifp != 0 ? ifp->dns1 : 0);
        sceInetPrintf(" nsadr2=");
        inet_print_addr(ifp != 0 ? ifp->dns2 : 0);
        sceInetPrintf("\n");
    }
    dhcp_set_timers(d);
    arp_gratuitous(ifp);
}

/* @0x048fc dhcp_lease_check: the lease of a reply into out: T1 as given when below the
 * lease (and not 0) or infinite, else lease / 2; T2 as given when between T1 and the lease
 * or infinite, else 3/4 lease + T1 / 4 (7/8 with the default T1). -1 if any is 0. */
int dhcp_lease_check(struct dhcp_info *in, struct dhcp_info *out)
{
    out->lease = in->lease;
    if ((in->lease > in->t1 && in->t1 != 0) || ~in->t1 == 0)
        out->t1 = in->t1;
    else
        out->t1 = out->lease >> 1;
    if ((in->t2 > out->t1 && in->t2 < in->lease) || ~in->t2 == 0)
        out->t2 = in->t2;
    else
        out->t2 = (out->lease >> 2) * 3 + (out->t1 >> 2);
    if (out->lease == 0 || out->t1 == 0 || out->t2 == 0)
        return -1;
    return 0;
}

/* @0x049e0 dhcp_arp_reply: an ARP reply from addr while the interface has no address: if it
 * is the address being checked, it is in use: DECLINE (to 255.255.255.255, option 54 =
 * 255.255.255.255) and start over. The message is printed whatever the debug flags. */
void dhcp_arp_reply(struct netif *ifp, u32 addr)
{
    struct dhcp *d;

    if (addr == 0)
        return;
    for (d = dhcp_head; d != 0; d = d->next)
        if (ifp == d->ifp && addr == d->offer.yiaddr)
            break;
    if (d == 0)
        return;
    sceInetPrintf("DHCP: arp reply (iadr=%<IADR> ip_addr=%<IADR>)\n", addr, d->offer.yiaddr);
    d->arp_timer = timer_stop(d->arp_timer);
    d->timer = timer_stop(d->timer);
    dhcp_snd_decline(d, d->offer.yiaddr, 0xffffffff, d->xid);
    d->state = 0;
    dhcp_init(d);
}


/* @0x04a94 dhcp_reply_bad: 0 when a reply is for this client (xid, Ethernet hardware type
 * and length, MAC address), else 1. */
int dhcp_reply_bad(struct dhcp *d, struct bootp *bp)
{
    int bad = 0;

    if (get32(bp->xid) != d->xid || bp->hlen != 6 || bp->htype != 1
        || IF_HWADDR(d->ifp)[0] != bp->chaddr[0] || IF_HWADDR(d->ifp)[1] != bp->chaddr[1]
        || IF_HWADDR(d->ifp)[2] != bp->chaddr[2])
        bad = 1;
    return bad;
}

void inet_print_mac(u8 *mac);                                /* @0x01574 inet_print_mac */
void inet_dump(char *title, u8 *p, int len);                /* @0x016ec inet_dump */
void dhcp_snd_request(struct dhcp *d, u32 addr, u32 server, u32 xid);

/* @0x04b68 dhcp_udp_input: a UDP datagram that no socket took. Only datagrams to port 68 of
 * an interface with a DHCP client are kept (the others are returned to the caller); shorter
 * than 244 bytes: freed. The fixed part is converted to host order in place; the options are
 * read only after the magic cookie: 1 (length 4), 3 (first router), 6 (first two servers),
 * 51, 53 (length 1), 54, 58, 59 (length 4), all others skipped (15 too, although the REQUEST
 * asks for it). Then by the client's state: selecting takes the first OFFER (and sends the
 * REQUEST); requesting: an ACK with option 54 and a good lease starts the ARP check of the
 * address (the OFFER's values win, the ACK fills gaps, the mask defaults to the class mask),
 * a NAK from the server starts over; renewing / rebinding: an ACK gives a new lease, a NAK
 * starts over. A reply without option 53 (BOOTP) is taken while selecting or bound: it fills
 * the interface's addresses not yet set. op is not checked. */
struct pkt *dhcp_udp_input(struct netif *ifp, int dport, int sport, struct pkt *p)
{
    struct dhcp *d;
    struct bootp *bp;
    struct dhcp_info info;
    u8 *o, *end;
    int type = 0;

    for (d = dhcp_head; d != 0; d = d->next)
        if (ifp == d->ifp)
            break;
    if (d == 0 || (u16)dport != 68)
        return p;
    if ((u32)(p->wp - p->rp) < 244)     /* unsigned compare in retail */
        return (struct pkt *)pkt_free(p);
    bp = (struct bootp *)p->rp;
    put32(bp->xid, swap32(get32(bp->xid)));
    bp->secs = swap16(bp->secs);
    bp->flags = swap16(bp->flags);
    put32(bp->ciaddr, swap32(get32(bp->ciaddr)));
    put32(bp->yiaddr, swap32(get32(bp->yiaddr)));
    put32(bp->siaddr, swap32(get32(bp->siaddr)));
    put32(bp->giaddr, swap32(get32(bp->giaddr)));
    if (inet_debug & 0x20) {
        sceInetPrintf("DHCP: dhcp_rcv\n");
        sceInetPrintf(" op=0x%x", bp->op);
        sceInetPrintf(" htype=0x%x", bp->htype);
        sceInetPrintf(" hlen=0x%x", bp->hlen);
        sceInetPrintf(" hops=0x%x", bp->hops);
        sceInetPrintf(" xid=0x%lx", get32(bp->xid));
        sceInetPrintf(" secs=0x%x", bp->secs);
        sceInetPrintf(" flags=0x%x", bp->flags);
        sceInetPrintf("\n");
        sceInetPrintf(" ciaddr=");
        inet_print_addr(get32(bp->ciaddr));
        sceInetPrintf(" yiaddr=");
        inet_print_addr(get32(bp->yiaddr));
        sceInetPrintf(" siaddr=");
        inet_print_addr(get32(bp->siaddr));
        sceInetPrintf(" giaddr=");
        inet_print_addr(get32(bp->giaddr));
        sceInetPrintf("\n");
        sceInetPrintf(" chaddr=");
        inet_print_mac((u8 *)bp->chaddr);
        sceInetPrintf(" sname=\"%s\"", bp->sname);
        sceInetPrintf(" file=\"%s\"", bp->file);
        sceInetPrintf("\n");
        sceInetPrintf(" options:\n");
        {
            /* the length in two steps: as one expression gcc reuses the address of the
             * options (wp - (bp + 236)); retail computes (wp - 236) - bp */
            int n = (int)(p->wp - 236);
            inet_dump(0, (u8 *)bp + 236, n - (int)bp);
        }
    }
    inet_bzero(&info, sizeof(info));
    o = (u8 *)bp + 236;
    end = p->wp;
    if (o[0] == dhcp_cookie[0] && o[1] == dhcp_cookie[1] && o[2] == dhcp_cookie[2]
        && o[3] == dhcp_cookie[3]) {
        o += 4;
        while (o < end) {
            if (o[0] == 0) {            /* pad */
                o++;
                continue;
            }
            if (o[0] == 255)            /* end */
                break;
            if (o >= end - 1)
                break;
            if (end < o + (o[1] + 2))
                break;
            switch (o[0]) {
            case 1:
                if (o[1] == 4)
                    info.netmask = swap32(get32(o + 2));
                break;
            case 3:
                if (o[1] >= 4)
                    info.gateway = swap32(get32(o + 2));
                break;
            case 6:
                if (o[1] >= 4)
                    info.dns1 = swap32(get32(o + 2));
                if (o[1] >= 8)
                    info.dns2 = swap32(get32(o + 6));
                break;
            case 53:
                if (o[1] == 1)
                    type = o[2];
                break;
            case 54:
                if (o[1] == 4)
                    info.server = swap32(get32(o + 2));
                break;
            case 51:
                if (o[1] == 4)
                    info.lease = swap32(get32(o + 2));
                break;
            case 58:
                if (o[1] == 4)
                    info.t1 = swap32(get32(o + 2));
                break;
            case 59:
                if (o[1] == 4)
                    info.t2 = swap32(get32(o + 2));
                break;
            }
            o += o[1] + 2;
        }
    }
    if (type != 0) {
        if (inet_debug & 0x20) {
            if (type >= 1 && type <= 8)
                sceInetPrintf("DHCP: Rcv DHCP%s state=%d\n", dhcp_msg_name[type - 1], d->state);
            else
                sceInetPrintf("DHCP: Rcv msgtype=%d state=%d\n", type, d->state);
        }
        switch (d->state) {
        case 1:                         /* selecting: the first OFFER */
            if (type != 2)
                break;
            if (dhcp_reply_bad(d, bp))
                break;
            if (d->offer.yiaddr != 0)
                break;
            d->offer.yiaddr = get32(bp->yiaddr);
            d->offer.netmask = info.netmask;
            d->offer.gateway = info.gateway;
            d->offer.dns1 = info.dns1;
            d->offer.dns2 = info.dns2;
            d->offer.server = info.server;
            d->offer.lease = info.lease;
            d->fast = 0;
            d->timer = timer_stop(d->timer);
            d->rex.fn = (void (*)())dhcp_snd_request;
            d->rex.count = 0;
            d->rex.arg[0] = d->offer.yiaddr;
            d->rex.arg[1] = d->offer.server;
            d->rex.arg[2] = get32(bp->xid);
            dhcp_retransmit(d);
            d->state = 2;
            break;
        case 2:                         /* requesting */
            switch (type) {
            case 5:                     /* ACK: check the address with ARP first */
                if (d->arp_timer != 0)
                    break;
                if (dhcp_reply_bad(d, bp))
                    break;
                if (info.server == 0)
                    break;
                if (dhcp_lease_check(&info, &d->offer))
                    break;
                if (d->offer.netmask == 0 && (d->offer.netmask = info.netmask) == 0) {
                    switch (d->offer.yiaddr >> 30) {    /* the class mask */
                    case 0:
                    case 1:
                        d->offer.netmask = 0xff000000;
                        break;
                    case 2:
                        d->offer.netmask = 0xffff0000;
                        break;
                    case 3:
                        d->offer.netmask = 0xffffff00;
                        break;
                    }
                }
                if (d->offer.gateway == 0)
                    d->offer.gateway = info.gateway;
                if (d->offer.dns1 == 0)
                    d->offer.dns1 = info.dns1;
                if (d->offer.dns2 == 0)
                    d->offer.dns2 = info.dns2;
                d->offer.server = info.server;
                d->arp_timer = timer_start((void (*)(void *))dhcp_arp_timeout, d, d->arp_ms);
                arp_snd_request(d->ifp, d->offer.yiaddr);
                break;
            case 2:                     /* a later OFFER: ignored (retail's switch has a third
                                         * case below 5; which value cannot be told from the bytes) */
                break;
            case 6:                     /* NAK from the server: start over */
                if (dhcp_reply_bad(d, bp))
                    break;
                if (info.server == 0) {
                    if (get32(bp->siaddr) != d->offer.server)
                        break;
                } else if (info.server != d->offer.server)
                    break;
                d->state = 0;
                dhcp_init(d);
                break;
            }
            break;
        case 3:                         /* bound: nothing */
            break;
        case 4:                         /* renewing */
            switch (type) {
            case 5:
                if (dhcp_reply_bad(d, bp))
                    break;
                if (dhcp_lease_check(&info, &d->offer))
                    break;
                d->lease = d->offer.lease;
                d->t1 = d->offer.t1;
                d->t2 = d->offer.t2;
                dhcp_set_timers(d);
                d->state = 3;
                if (inet_debug & 0x20) {
                    sceInetPrintf("DHCP: renewing %s", ifp->name);
                    sceInetPrintf(" ipadr=");
                    inet_print_addr(ifp != 0 ? ifp->ip_addr : 0);
                    sceInetPrintf("\n");
                }
                break;
            case 6:
                if (dhcp_reply_bad(d, bp))
                    break;
                if (info.server == 0) {
                    if (get32(bp->siaddr) != d->offer.server)
                        break;
                } else if (info.server != d->offer.server)
                    break;
                dhcp_init(d);
                break;
            }
            break;
        case 5:                         /* rebinding: the server may change */
            switch (type) {
            case 5:
                if (dhcp_reply_bad(d, bp))
                    break;
                if (info.server == 0)
                    break;
                if (dhcp_lease_check(&info, &d->offer))
                    break;
                d->offer.server = info.server;
                d->lease = d->offer.lease;
                d->t1 = d->offer.t1;
                d->t2 = d->offer.t2;
                dhcp_set_timers(d);
                d->state = 3;
                if (inet_debug & 0x20) {
                    sceInetPrintf("DHCP: rebinding %s", ifp->name);
                    sceInetPrintf(" ipadr=");
                    inet_print_addr(ifp != 0 ? ifp->ip_addr : 0);
                    sceInetPrintf("\n");
                }
                break;
            case 6:
                if (dhcp_reply_bad(d, bp))
                    break;
                if (info.server == 0) {
                    if (get32(bp->siaddr) != d->offer.server)
                        break;
                } else if (info.server != d->offer.server)
                    break;
                dhcp_init(d);
                break;
            }
            break;
        }
    } else if ((d->state == 1 || d->state == 3) && !dhcp_reply_bad(d, bp)) {
        /* BOOTP reply: fills the addresses the interface does not have yet */
        if (ifp != 0 && ifp->ip_addr == 0)
            ifp->ip_addr = get32(bp->yiaddr);
        if (ifp != 0 && ifp->ip_addr != 0 && ifp->netmask == 0) {
            if (info.netmask == 0) {
                switch (ifp->ip_addr >> 30) {
                case 0:
                case 1:
                    info.netmask = 0xff000000;
                    break;
                case 2:
                    info.netmask = 0xffff0000;
                    break;
                case 3:
                    info.netmask = 0xffffff00;
                    break;
                }
            }
            if (ifp != 0)
                ifp->netmask = info.netmask;
        }
        if (ifp != 0 && ifp->gateway == 0)
            ifp->gateway = info.gateway;
        if (ifp != 0 && ifp->dns1 == 0)
            ifp->dns1 = info.dns1;
        if (ifp != 0 && ifp->dns2 == 0)
            ifp->dns2 = info.dns2;
        if (inet_debug & 0x20) {
            sceInetPrintf("bootp: the following addresses are updated for %s\n", ifp->name);
            sceInetPrintf(" ipadr=");
            inet_print_addr(ifp != 0 ? ifp->ip_addr : 0);
            sceInetPrintf(" ipmsk=");
            inet_print_addr(ifp != 0 ? ifp->netmask : 0);
            sceInetPrintf(" gwadr=");
            inet_print_addr(ifp != 0 ? ifp->gateway : 0);
            sceInetPrintf(" nsadr1=");
            inet_print_addr(ifp != 0 ? ifp->dns1 : 0);
            sceInetPrintf(" nsadr2=");
            inet_print_addr(ifp != 0 ? ifp->dns2 : 0);
            sceInetPrintf("\n");
        }
        d->timer = timer_stop(d->timer);
        d->state = 3;
        netif_addr_changed(ifp);
    }
    return (struct pkt *)pkt_free(p);
}

/* @0x05c7c dhcp_get: the interface's client, made on first use (discover_ms 30 s, arp_ms
 * 500 ms). */
struct dhcp *dhcp_get(struct netif *ifp)
{
    struct dhcp *d;

    for (d = dhcp_head; d != 0; d = d->next)
        if (ifp == d->ifp)
            return d;
    d = inet_alloc(sizeof(struct dhcp));
    if (d == 0)
        return 0;
    inet_bzero(d, sizeof(struct dhcp));
    d->discover_ms = 30000;
    d->ifp = ifp;
    d->arp_ms = 500;
    d->prev = dhcp_tail;
    if (dhcp_tail != 0)
        dhcp_tail->next = d;
    else
        dhcp_head = d;
    d->next = 0;
    dhcp_tail = d;
    return d;
}

/* @0x05d28 dhcp_start: an interface with DHCP (flag 0x20) came up: addresses cleared, the
 * first discover_ms / 5000 DISCOVERs wait 5 s each. */
void dhcp_start(struct netif *ifp)
{
    struct dhcp *d;

    if (ifp == 0 || !(ifp->flags & 0x20))
        return;
    ifp->ip_addr = 0;
    ifp->netmask = 0;
    ifp->gateway = 0;
    ifp->dns1 = 0;
    ifp->dns2 = 0;
    d = dhcp_get(ifp);
    if (d == 0)
        return;
    d->state = 0;
    d->fast = d->discover_ms / 5000;
    dhcp_init(d);
}

/* @0x05da4 dhcp_release: a bound client sends a RELEASE (returns 1); any other is set to
 * state 3 (returns 0). */
int dhcp_release(struct netif *ifp)
{
    struct dhcp *d;

    if (ifp != 0 && (ifp->flags & 0x20)) {
        for (d = dhcp_head; d != 0; d = d->next)
            if (ifp == d->ifp)
                break;
        if (d != 0) {
            if (d->state == 3) {
                dhcp_snd_release(d, d->server, d->xid, d->offer.yiaddr);
                return 1;
            }
            d->state = 3;
        }
    }
    return 0;
}

/* @0x05e44 dhcp_stop: the client of an interface is removed (timers, addresses, record). */
void dhcp_stop(struct netif *ifp)
{
    struct dhcp *d;

    if (ifp == 0 || !(ifp->flags & 0x20))
        return;
    for (d = dhcp_head; d != 0; d = d->next)
        if (ifp == d->ifp)
            break;
    if (d == 0)
        return;
    d->timer = timer_stop(d->timer);
    d->t1_timer = timer_stop(d->t1_timer);
    d->t2_timer = timer_stop(d->t2_timer);
    d->arp_timer = timer_stop(d->arp_timer);
    if (ifp != 0) {
        ifp->ip_addr = 0;
        ifp->netmask = 0;
        ifp->gateway = 0;
        ifp->dns1 = 0;
        ifp->dns2 = 0;
    }
    (d->next != 0 ? d->next->prev : dhcp_tail) = d->prev;  /* GNU C conditional lvalue */
    (d->prev != 0 ? d->prev->next : dhcp_head) = d->next;
    inet_free(d);
}

/* NOT MATCHED: 17 words differ, branch layout only: retail returns -512 through one shared
 * block from the ifp, client and value tests and directly from the others. */
/* @0x05f48 dhcp_control: interface control codes 0x10f (discover_ms) and 0x110 (arp_ms),
 * a 4-byte value >= 0; anything else -512. */
int dhcp_control(struct netif *ifp, int code, void *ptr, int len)
{
    struct dhcp *d;
    int v;

    if (ifp != 0) {
        if (!(ifp->flags & 0x20))
            return -512;
        d = dhcp_get(ifp);
        if (d != 0) {
            if (len != 4)
                return -512;
            switch (code) {
            case 0x10f:
                inet_bcopy(ptr, &v, 4);
                if (v >= 0) {
                    d->discover_ms = v;
                    return 0;
                }
                break;
            case 0x110:
                inet_bcopy(ptr, &v, 4);
                if (v >= 0) {
                    d->arp_ms = v;
                    return 0;
                }
                break;
            default:
                return -512;
            }
        }
    }
    return -512;
}

/* Data of icmp.c: its own copy of the "# ERR #" format (see ERR_FMT). */
static const char icmp_err_fmt[] = "# ERR # %s:%d: %s\n";   /* @0x19e40 icmp_err_fmt */
#undef ERR
#undef ERR_FMT
#define ERR_FMT icmp_err_fmt
#define ERR(line, msg) ERR_F("icmp.c", line, msg)

int is_broadcast(struct netif *ifp, u32 addr);
u16 in_cksum_part(u32 sum, u16 *p, int len);
int is_multicast(struct netif *ifp, u32 addr);
void ip_icmp_unreach(u32 code, u32 w1, u32 w2, struct pkt *p);    /* @0x0868c ip_icmp_unreach */

void icmp_snd(struct netif *ifp, u32 unused, u32 dst, int ttl, u16 type, u16 code,
              u16 id, u16 seq, struct pkt *data);
/* icmp_rcv comes first in this file: the "icmp.c" literal then belongs to it, which the
 * linked check needs while icmp_snd is not matched (retail order: icmp_snd, icmp_rcv). */
/* @0x06478 icmp_rcv: ICMP input (p->rp = the ICMP header). Shorter than 8 bytes or a bad
 * checksum: dropped (messages only). The id/seq words are converted in place. Type 3
 * (destination unreachable) goes to ip_icmp_unreach (code, the two words, the quoted
 * datagram). Type 8 (echo request) from a source that is not a broadcast address is answered
 * with type 0, the request's code, id, seq and data, sent from this interface's address to the
 * source with the TTL the request arrived with (ttl = the received IP header's TTL field).
 * Every other type is dropped. */
struct pkt *icmp_rcv(struct netif *ifp, u32 src, u32 dst, int ttl, struct pkt *p)
{
    u8 *ih = p->rp;
    u32 len = p->wp - ih;

    if (len < 8) {
        ERR(47, "icmp_rcv - bad len");
    } else if (in_cksum_part(0, (u16 *)ih, len) != 0xffff) {
        ERR(49, "icmp_rcv - bad sum");
    } else {
        ((u16 *)ih)[2] = swap16(((u16 *)ih)[2]);
        ((u16 *)ih)[3] = swap16(((u16 *)ih)[3]);
        p->rp += 8;
        if (ih[0] == 3)
            ip_icmp_unreach(ih[1], ((u16 *)ih)[2], ((u16 *)ih)[3], p);
        else if (ih[0] == 8 && !is_broadcast(ifp, src)) {
            icmp_snd(ifp, dst, src, ttl, 0, ih[1], ((u16 *)ih)[2], ((u16 *)ih)[3], p);
            return 0;
        }
    }
    return (struct pkt *)pkt_free(p);
}

/* Matched (thirty-fourth network pass): the type and code bytes stored before the id and seq
 * words. In the other order (stores of id / seq first) gcc gave id the first saved register
 * (s3) and retail's s3 / s4 / s5 for type / code / id came out permuted (10 words); the store
 * order in the object code is the same either way. `*ih = type` is also exact. */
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
            ERR(27, "icmp_snd - no space for header");
        } else {
            ih = h->wp;
            ih[0] = type;
            ih[1] = code;
            ((u16 *)ih)[2] = id;
            ((u16 *)ih)[3] = seq;
            ((u16 *)ih)[2] = swap16(((u16 *)ih)[2]);
            ((u16 *)ih)[3] = swap16(((u16 *)ih)[3]);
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
    struct igmp_group *prev;    /* 0x04 */
    u32 addr;                   /* 0x08: the group address (host order) */
    u32 ifaddr;                 /* 0x0c: the interface address the first join named (0 = by route) */
    int refs;                   /* 0x10: joins counted (sockets, and 224.0.0.1 at interface up) */
    int reported;               /* 0x14: set when the report was sent */
    int timer;                  /* 0x18: report delay in 100 ms ticks; 0 = none pending */
};
/* A list of joined groups (head, tail). */
struct igmp_list {
    struct igmp_group *head;    /* 0x00 */
    struct igmp_group *tail;    /* 0x04 */
};

/* Per-interface IP state (netif field 0x1a0): multicast groups and counters. */
struct if_inet {
    int thid;                   /* 0x00: the interface's thread (sceInetChangeThreadPriority) */
    int id;                     /* 0x04: the interface id (sceInetGetInterfaceList) */
    int unit;                   /* 0x08: the n of "eth<n>" / "ppp<n>" */
    struct igmp_list groups;    /* 0x0c: joined multicast groups (ip_memb_join) */
    int v1_router;              /* 0x14: 1 = an IGMPv1 querier was heard */
    int v1_age;                 /* 0x18: seconds since the IGMPv1 querier was heard */
    int ip_in;                  /* 0x1c: IP datagrams received */
    int ip_out;                 /* 0x20: IP datagrams to send */
    int ip_in_drop;             /* 0x24: received datagrams dropped (ip_rcv errors, not for us) */
    int ip_discard;             /* 0x28: not sent (errors) */
    int tcp_in;                 /* 0x2c: TCP segments received */
    int tcp_out;                /* 0x30: TCP segments sent */
    int tcp_in_err;             /* 0x34: TCP segments dropped by tcp_rcv (bad address,
                                 * length or checksum, no memory) */
    int tcp_nospace;            /* 0x38: TCP segments not sent (no memory) */
    int udp_in;                 /* 0x3c */
    int udp_out;                /* 0x40 */
    int udp_in_drop;            /* 0x44: UDP datagrams dropped by udp_rcv / udp_recv_one */
    int udp_nospace;            /* 0x48: no buffer for the UDP header */
};

void igmp_snd(struct netif *ifp, int type, struct igmp_group *g);    /* @0x06630 igmp_snd */
void ip_snd(struct netif *ifp, u32 src, u32 dst, u16 proto, int ttl, int df,
            struct pkt *p, struct pkt *opts);                       /* @0x0709c ip_snd */
void ip_snd_all(u16 proto, int ttl, int df, struct pkt *p);         /* @0x06fa0 ip_snd_all */
void udp_snd_all(struct pkt *p, int ttl, u32 src, u16 sport, u32 dst, u16 dport);  /* @0x17a6c udp_snd_all */
void netif_foreach(void (*fn)(struct netif *));

/* Small data of igmp.c (.sdata). */
int igmp_slow_timer = 0;        /* @0x1afd0 igmp_slow_timer: the 1 s timer */
int igmp_timer_id = 0;          /* @0x1afd4 igmp_timer_id */
int igmp_pending = 0;           /* @0x1afd8 igmp_pending: some group has a report delay running */
struct pkt *igmp_ra_opt = 0;    /* @0x1afdc igmp_ra_opt: the IP option sent with every report */

static const char igmp_err_fmt[] = "# ERR # %s:%d: %s\n";   /* @0x19ea0 igmp_err_fmt */
#undef ERR
#undef ERR_FMT
#define ERR_FMT igmp_err_fmt
#define ERR(line, msg) ERR_F("igmp.c", line, msg)

u32 inet_rand(void);                                        /* @0x0b07c inet_rand */
void igmp_timeout(void *arg);

/* @0x06630 igmp_snd: an IGMP message (8 bytes: type, max response time 0, checksum, group)
 * from this interface's address, nothing while it has none. A leave (0x17) goes to
 * 224.0.0.2 (all routers), a report to the group itself. TTL 1, DF clear, with the 4-byte
 * Router Alert option (igmp_ra_opt, 94 04 00 00). */
void igmp_snd(struct netif *ifp, int type, struct igmp_group *g)
{
    u32 src = 0;
    struct pkt *h;
    u8 *ih;

    if (ifp != 0)
        src = ifp->ip_addr;
    if (src == 0)
        return;
    h = pkt_alloc(0, 8);
    if (h == 0) {
        ERR(40, "igmp_snd - no space for header");
        return;
    }
    ih = h->wp;
    ih[0] = type;
    ih[1] = 0;
    *(u32 *)(ih + 4) = g->addr;
    put32(ih + 4, swap32(get32(ih + 4)));
    h->wp += 8;
    ((u16 *)ih)[1] = 0;
    ((u16 *)ih)[1] = ~cksum_chain(0, h);
    ip_snd(ifp, src, type == 0x17 ? 0xe0000002 : g->addr, 2, 1, 0, h, igmp_ra_opt);
}

/* NOT MATCHED: 206 words differ, all from the first block: retail schedules the copy of src
 * (s5) into the first branch's delay slot and computes head before the length subtraction;
 * here head goes into the slot and a load-delay nop follows the wp load, so everything after
 * is one word later. The rest of the function is instruction for instruction retail's (cc1
 * output compared). Tried: declaration and statement orders, int len, other spellings of the
 * own-address test, a copy of src, an if_inet pointer. */
/* @0x067c4 igmp_rcv: IGMP input. Shorter than 8 bytes or a bad checksum: dropped. Query
 * (0x11): max response time 0 means an IGMPv1 query: the interface is marked as having an
 * IGMPv1 querier (v1_router = 1, age 0), the delay limit is 10 s (100 ticks), and the query
 * counts only when sent to 224.0.0.1 with group 0. An IGMPv2 query uses its max response time
 * (0 taken as 1; 100 ms units) and, for a group-specific query, needs is_multicast(group).
 * Every joined group except 224.0.0.1 that matches (group 0 = all) gets a random delay
 * 1..limit ticks unless its running delay is already shorter or equal. Report (0x12 or 0x16)
 * from another host (source not our address) for a multicast group: matching groups stop
 * their delay and are marked as reported by someone else (2: no leave is sent for them).
 * Anything else is dropped. The packet is always freed. */
struct pkt *igmp_rcv(struct netif *ifp, u32 src, u32 dst, int ttl, struct pkt *p)
{
    struct igmp_group **head = &ifp->inet->groups.head;
    struct igmp_group *g;
    u8 *ih = p->rp;
    u32 len = p->wp - ih;
    int limit;
    u32 group;

    if (len < 8) {
        ERR(64, "igmp_rcv - bad len");
    } else if (in_cksum_part(0, (u16 *)ih, len) != 0xffff) {
        ERR(66, "igmp_rcv - bad sum");
    } else {
        put32(ih + 4, swap32(get32(ih + 4)));
        limit = ih[1];
        group = ((u16 *)ih)[2] | (((u16 *)ih)[3] << 16);
        if (limit == 0)
            limit = 1;
        switch (ih[0]) {
        case 0x11:
            if (ih[1] == 0) {
                limit = 100;
                ifp->inet->v1_router = 1;
                ifp->inet->v1_age = 0;
                if (dst != 0xe0000001 || group != 0)
                    break;
            } else if (group != 0 && is_multicast(ifp, group) <= 0)
                break;
            for (g = *head; g != 0; g = g->next) {
                if (g->addr == 0xe0000001)
                    continue;
                if (group != 0 && group != g->addr)
                    continue;
                if (g->timer == 0 || limit < g->timer) {
                    g->timer = (inet_rand() & 0x7fffffff) % limit + 1;
                    igmp_pending = 1;
                }
            }
            break;
        case 0x12:
        case 0x16:
            if (src == (ifp != 0 ? ifp->ip_addr : 0))
                break;
            if (is_multicast(ifp, group) <= 0)
                break;
            for (g = *head; g != 0; g = g->next) {
                if (g->addr == 0xe0000001)
                    continue;
                if (group != 0 && group != g->addr)
                    continue;
                g->timer = 0;
                g->reported = 2;
            }
            break;
        }
    }
    return (struct pkt *)pkt_free(p);
}

/* @0x06b10 igmp_join: a group was joined. 224.0.0.1 is never reported (marked 2, no delay).
 * Otherwise a report is sent at once (IGMPv1 type 0x12 when a v1 querier is present, else
 * 0x16) and repeated after a random 1..100 ticks (0.1-10 s). */
void igmp_join(struct netif *ifp, struct igmp_group *g)
{
    if (g->addr == 0xe0000001) {
        g->timer = 0;
        g->reported = 2;
    } else {
        igmp_snd(ifp, ifp->inet->v1_router == 1 ? 0x12 : 0x16, g);
        g->timer = (inet_rand() & 0x7fffffff) % 100 + 1;
        g->reported = 1;
        igmp_pending = 1;
    }
}

/* @0x06bd0 igmp_leave: a group was left: a leave message (0x17) is sent only when this host
 * sent the last report (reported == 1), the group is not 224.0.0.1 and no IGMPv1 querier is
 * present. */
void igmp_leave(struct netif *ifp, struct igmp_group *g)
{
    if (g->reported == 1 && g->addr != 0xe0000001 && ifp->inet->v1_router != 1)
        igmp_snd(ifp, 0x17, g);
}

/* @0x06c2c igmp_tick: one 100 ms step for the groups of one interface. A group whose delay
 * reaches 0 gets its membership report: type 0x12 (IGMPv1 report) when an IGMPv1 querier was
 * heard on the interface, else 0x16 (IGMPv2 report). */
void igmp_tick(struct netif *ifp)
{
    struct igmp_group *g;

    for (g = ifp->inet->groups.head; g != 0; g = g->next) {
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

/* @0x06d14 igmp_v1_age: once a second per interface: 400 s after the last IGMPv1 query the
 * interface goes back to IGMPv2 (v1_router = 2). */
void igmp_v1_age(struct netif *ifp)
{
    if (ifp->inet->v1_router == 1 && ++ifp->inet->v1_age >= 400)
        ifp->inet->v1_router = 2;
}

/* @0x06d5c igmp_slowtimo: runs every second (re-arms itself). */
void igmp_slowtimo(void *arg)
{
    netif_foreach(igmp_v1_age);
    igmp_slow_timer = timer_start(igmp_slowtimo, 0, 1000);
}

/* @0x06d98 igmp_init: builds the Router Alert option (RFC 2113: 0x94, length 4, value 0)
 * and starts the 1 s and 100 ms timers. */
void igmp_init(void)
{
    igmp_ra_opt = pkt_alloc(0, 4);
    if (igmp_ra_opt == 0) {
        sceInetPrintf("igmp_init: no space for router_alert\n");
        return;
    }
    *igmp_ra_opt->wp++ = 0x94;
    *igmp_ra_opt->wp++ = 4;
    *igmp_ra_opt->wp++ = 0;
    *igmp_ra_opt->wp++ = 0;
    igmp_pending = 0;
    igmp_slow_timer = timer_start(igmp_slowtimo, 0, 1000);
    igmp_timer_id = timer_start(igmp_timeout, 0, 100);
}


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
int mem_free_min;               /* @0x1b2b8 mem_free_min: the lowest free memory so far (sceInetInterfaceControl
                                 * 0x281; was read as the pool's size, "mem_total") */
int inet_mem_size;              /* @0x1b2bc inet_mem_size: the pool size asked for (mem=, 128 KB
                                 * by default; was read as "reasm_limit" before module start was
                                 * written) */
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

/* @0x078f0 reasm_free: unlinks a record, stops its timer, frees its fragments. */
void reasm_free(struct reasm *r)
{
    struct pkt *q;

    if (r == 0)
        return;
    (r->prev != 0 ? r->prev->next : reasm_head) = r->next;  /* GNU C conditional lvalue */
    (r->next != 0 ? r->next->prev : reasm_tail) = r->prev;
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
 * record r (0 = none yet). When reassembly memory is above half of inet_mem_size, or the pool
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
    if (inet_mem_size >> 1 < ip_reasm_mem || !(mem_reserve < mem_free)) {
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
        for (g = ifp->inet->groups.head; g != 0; g = g->next)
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
        sum = (u16)sum + (sum >> 16);   /* a cast, not & 0xffff: then the fold's low half and
                                         * the result are one value (retail returns the andi
                                         * in the loop's delay slot; twenty-eighth pass) */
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
    struct route *prev;         /* 0x04 */
    u32 dest;                   /* 0x08 */
    u32 gateway;                /* 0x0c */
    u32 mask;                   /* 0x10 */
    int flags;                  /* 0x14: 1 = up, 4 = through a gateway */
    int mss;                    /* 0x18 */
    int window;                 /* 0x1c */
    char ifname[12];            /* 0x20: the interface's name (9 bytes used) */
    struct netif *ifp;          /* 0x2c: set while the route is up */
};

/* Small data of the interface/route code (.sdata). */
struct netif *netif_list = 0;   /* @0x1b13c netif_list */
struct netif *netif_tail = 0;   /* @0x1b140 netif_tail */
int netif_count = 0;            /* @0x1b144 netif_count: interfaces in netif_list */
struct route *route_list = 0;   /* @0x1b148 route_list */
struct route *route_tail = 0;   /* @0x1b14c route_tail */
int route_count = 0;            /* @0x1b150 route_count: routes in route_list */
struct nameserver *ns_list = 0; /* @0x1b154 ns_list: the name servers (fact 45j) */
struct nameserver *ns_tail = 0; /* @0x1b158 ns_tail */
int ns_count = 0;               /* @0x1b15c ns_count */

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

/* ---- Raw IP sockets (sceINETT_RAW), retail 0x0b0d0-0x0bb98 (tenth pass; names are
 * readings). No error strings: retail's raw source prints nothing. ---- */

/* Unlinks e from a doubly linked list (retail's shape: both links read first). */
#define UNLINK(e, head, tail) \
    ((e)->next != 0 ? (e)->next->prev : (tail)) = (e)->prev; \
    ((e)->prev != 0 ? (e)->prev->next : (head)) = (e)->next

/* A raw socket, 0x30 bytes. */
struct raw_sock {
    int *ops;                   /* 0x00: raw_ops */
    struct raw_sock *next;      /* 0x04: list raw_head .. raw_tail */
    struct raw_sock *prev;      /* 0x08 */
    int state;                  /* 0x0c: 0 created, 1 open */
    int error;                  /* 0x10: set by raw_abort, returned by a waiting raw_recv */
    int proto;                  /* 0x14: IP protocol received (0 = every protocol) */
    int rcv_hiwat;              /* 0x18: receive limit in bytes, 0x8000 (32 KB) at creation */
    int rcv_cc;                 /* 0x1c: bytes queued (each datagram: 20 + its data) */
    struct pkt *queue;          /* 0x20: received datagrams, one buffer each */
    struct pkt *queue_tail;     /* 0x24 */
    int wchan[2];               /* 0x28 */
};

/* The part of Sony's sceInetInfo_t that INET fills (0x4c bytes). */
struct inet_info {
    int cid;                    /* 0x00 */
    int proto;                  /* 0x04: 1 TCP, 2 UDP, 3 IP */
    int recv_queue_length;      /* 0x08 */
    int send_queue_length;      /* 0x0c */
    int local_reserved;         /* 0x10 */
    u8 local_adr[12];           /* 0x14 */
    int local_port;             /* 0x20 */
    int remote_reserved;        /* 0x24 */
    u8 remote_adr[12];          /* 0x28 */
    int remote_port;            /* 0x34 */
    int state;                  /* 0x38: 0 unknown, 1 closed, 3 opened (raw) */
    int reserved[4];            /* 0x3c */
};

int wchan_signal(void *wc, int n);
int wchan_wakeup(void *wc);
int wchan_wait(void *wc, int *ms);
void sock_poll(void);
struct netif *route_ifp(u32 addr);
extern int raw_ops[];                                       /* @0x1ab80 raw_ops */
struct raw_sock *raw_head;      /* @0x1b264 raw_head */
struct raw_sock *raw_tail;      /* @0x1b268 raw_tail */

/* @0x0b0d0 raw_new: a new raw socket for protocol proto, state 0, appended to the list. */
struct raw_sock *raw_new(int proto)
{
    struct raw_sock *s;

    s = inet_alloc(0x30);
    if (s == 0)
        return 0;
    inet_bzero(s, 0x30);
    s->ops = raw_ops;
    s->state = 0;
    s->proto = proto;
    s->rcv_hiwat = 0x8000;
    s->prev = raw_tail;
    if (raw_tail != 0)
        raw_tail->next = s;
    else
        raw_head = s;
    s->next = 0;
    raw_tail = s;
    raw_count++;
    return s;
}

/* @0x0b168 raw_free: wakes the sleepers, frees the queued datagrams, unlinks and frees the
 * socket. */
void raw_free(struct raw_sock *s)
{
    wchan_signal(s->wchan, 0);
    pkt_free(s->queue);
    UNLINK(s, raw_head, raw_tail);
    s->ops = 0;
    inet_free(s);
    raw_count--;
}

/* @0x0b1f0 raw_rcv: called by ip_rcv for every datagram (ih in host order, p = the data after
 * the header) while raw sockets exist. Every open socket whose protocol is 0 or the
 * datagram's and that has room (rcv_cc + 20 + data <= rcv_hiwat) gets a copy in one buffer:
 * the 20-byte header converted back to network order (options are not copied) followed by
 * the data. Stops at the first allocation failure. Always 0: the datagram goes on to the
 * protocols as well. */
int raw_rcv(struct netif *ifp, struct iphdr *ih, struct pkt *p)
{
    /* No variable for the data length: retail computes size - 20 once before the loop
     * (decided by the bytes; a len variable gives other registers). */
    struct raw_sock *s;
    struct pkt *q;
    int size;

    size = p->wp - p->rp + 20;
    for (s = raw_head; s != 0; s = s->next) {
        if (s->state != 1)
            continue;
        if (s->proto != 0 && s->proto != ih->proto)
            continue;
        if (s->rcv_hiwat < s->rcv_cc + size)
            continue;
        q = pkt_alloc(0, size);
        if (q == 0)
            break;
        inet_bcopy(ih, q->wp, 20);
        ((struct iphdr *)q->wp)->len = swap16(((struct iphdr *)q->wp)->len);
        ((struct iphdr *)q->wp)->id = swap16(((struct iphdr *)q->wp)->id);
        ((struct iphdr *)q->wp)->off = swap16(((struct iphdr *)q->wp)->off);
        put32(((struct iphdr *)q->wp)->src, swap32(get32(((struct iphdr *)q->wp)->src)));
        put32(((struct iphdr *)q->wp)->dst, swap32(get32(((struct iphdr *)q->wp)->dst)));
        q->wp += 20;
        inet_bcopy(p->rp, q->wp, size - 20);
        q->wp += size - 20;
        if ((q->prev = s->queue_tail) != 0)
            q->prev->next = q;
        else
            s->queue = q;
        q->next = 0;
        s->queue_tail = q;
        s->rcv_cc += size;
        wchan_wakeup(s->wchan);
        sock_poll();
    }
    return 0;
}

/* @0x0b494 raw_init */
void raw_init(void)
{
    raw_tail = 0;
    raw_head = 0;
}

/* @0x0b4a4 raw_wakeup_all */
void raw_wakeup_all(void)
{
    struct raw_sock *s;

    for (s = raw_head; s != 0; s = s->next)
        wchan_signal(s->wchan, 1);
}

/* @0x0b4e8 raw_create: sceInetCreate for RAW: the local port is the IP protocol (below 256);
 * the foreign address and port must be 0 (-512); -504 without memory. Every call makes a new
 * socket. The first argument is not used. */
int raw_create(int unused, u32 proto, u32 faddr, u32 fport)
{
    struct raw_sock *s;

    if (proto >= 0x100 || faddr != 0 || fport != 0)
        return -512;
    s = raw_new(proto);
    if (s == 0)
        return -504;
    return (int)s;
}

/* @0x0b53c raw_open */
int raw_open(struct raw_sock *s)
{
    if (s->state != 0)
        return -507;
    s->state = 1;
    return 0;
}

/* @0x0b560 raw_close */
int raw_close(struct raw_sock *s)
{
    if (s->state != 1)
        return -508;
    raw_free(s);
    return 0;
}

/* @0x0b594 raw_send: sceInetSend on a raw socket. buf holds a 20-byte IP header in network
 * order and then the data; count >= 20 (-512). Only the header's protocol, TTL and
 * destination are used: the datagram is sent with ip_snd from the interface's own address
 * (the interface found by route to the destination, -514 without one; none for
 * 255.255.255.255), DF clear, no options, INET's own id. Returns count. */
int raw_send(struct raw_sock *s, u8 *buf, u32 count)
{
    struct netif *ifp;
    struct pkt *q;
    struct iphdr hdr, *ih;      /* through a pointer: retail reads the destination back */
    u32 dst;

    ifp = 0;
    ih = &hdr;
    if (s->state != 1)
        return -508;
    if (count < 20)
        return -512;
    inet_bcopy(buf, ih, 20);
    buf += 20;
    ip_hton(ih);
    dst = get32(ih->dst);
    count -= 20;
    if (dst != 0xffffffff) {
        ifp = route_ifp(dst);
        if (ifp == 0)
            return -514;
    }
    q = pkt_alloc(buf, count);
    if (q == 0)
        return -504;
    ip_snd(ifp, ifp != 0 ? ifp->ip_addr : 0, dst, ih->proto, ih->ttl, 0, q, 0);
    return count + 20;
}

/* Shape the bytes decided (thirty-eighth network pass; 21 words before): the socket comes in
 * as a void * (the ops table's type) and is converted in a typed local; with a typed
 * parameter gcc swapped s and len (s2 / s3). The parameter's name is a reading. */
/* @0x0b7d0 raw_recv: sceInetRecv on a raw socket: waits (ms as for TCP) for a datagram, then
 * copies at most count bytes of it (header and data, see raw_rcv) and DROPS THE REST; one
 * datagram per call. count <= 0 returns 0 at once. Returns the bytes copied (0 with buf ==
 * 0), the wait's error, or the error set by raw_abort. The flags are not used. */
int raw_recv(void *so, u8 *buf, int count, int *pflags, int ms)
{
    struct raw_sock *s = so;
    int len, n;
    struct pkt *q;

    if (s->state != 1)
        return -508;
    if (count <= 0)
        return 0;
    n = 0;
    s->error = 0;
    while ((q = s->queue) == 0) {
        n = wchan_wait(s->wchan, &ms);
        if (n < 0)
            return n;
        n = s->error;
        if (n != 0)
            return n;
    }
    if (n != 0 || q == 0)
        return n;
    if ((s->queue = q->next) != 0)
        q->next->prev = 0;
    else
        s->queue_tail = 0;
    q->prev = 0;
    q->next = 0;
    len = q->wp - q->rp;
    n = 0;
    if (buf != 0) {
        n = count;
        if (n > 0) {
            if (len < n)
                n = len;
            inet_bcopy(q->rp, buf, n);
        }
    }
    s->rcv_cc -= len;
    pkt_free(q);
    return n;
}

/* @0x0b914 raw_abort: an open socket's waiting raw_recv returns err. -508 for no socket. */
int raw_abort(struct raw_sock *s, int err)
{
    int ret = 0;

    if (s != 0) {
        if (s->state == 1)
            s->error = err;
        wchan_wakeup(s->wchan);
        sock_poll();
    } else
        ret = -508;
    return ret;
}

/* @0x0b96c raw_cancel: raw_abort with -501 (sceINETE_ABORT). */
int raw_cancel(struct raw_sock *s)
{
    return raw_abort(s, -501);
}

/* @0x0b98c raw_info: sceInetInfo for a raw socket: proto 3 (IP), the bytes queued, address 0,
 * local port = the IP protocol, state 1 (closed) before the open, 3 (opened) after. */
int raw_info(struct raw_sock *s, struct inet_info *info)
{
    u32 zero;

    zero = 0;
    inet_bzero(info, 0x4c);
    info->cid = (int)s;
    info->proto = 3;
    info->recv_queue_length = s->rcv_cc;
    info->send_queue_length = 0;
    inet_bcopy(&zero, info->local_adr, 4);
    info->local_port = s->proto;
    inet_bcopy(&zero, info->remote_adr, 4);
    info->remote_port = 0;
    switch (s->state) {
    case 0:
        info->state = 1;
        break;
    case 1:
        info->state = 3;
        break;
    default:
        info->state = 0;
        break;
    }
    return 1;
}

/* Shape the bytes decided (thirty-eighth network pass; 6 words before the thirty-seventh, 4
 * after it): retail copies len (a3) into s2, then the socket (a0) into s0, then ptr (a2) into
 * s3. The socket comes in as a void * (the type of the ops table's control slot) and is
 * converted in a typed local declared before the record pointer p = ptr: each local's copy is
 * made after the parameters', in declaration order. The parameter's name `so` is a reading. */
/* @0x0ba50 raw_control: sceInetControl on a raw socket. GET_INFO (1): this socket, or with
 * s == 0 every raw socket (0x4c bytes each; returns the count); GET_RCVBUF (14, len 4) and
 * SET_RCVBUF (15, only before the open: -513; negative: -512; len not checked); the send
 * buffer codes (12, 13) and every other code: -512. */
int raw_control(void *so, int code, void *ptr, int len)
{
    int n, v;
    struct raw_sock *s = so;
    struct inet_info *p = ptr;

    /* Two tests: `code == 12 || code == 13` becomes one range test, a switch a jump table. */
    if (code == 12)
        return -512;
    if (code == 13)
        return -512;
    if (code == 14) {
        if (len != sizeof(int))
            return -512;
        *(int *)p = s->rcv_hiwat;
        return 0;
    }
    if (code == 15) {
        if (s->state != 0)
            return -513;
        n = *(int *)p;            /* n, not a variable of its own: decided by the bytes */
        if (n < 0)
            return -512;
        s->rcv_hiwat = n;
        return 0;
    }
    if (code != 1)
        return -512;
    if (s != 0) {
        if (len < sizeof(struct inet_info))
            return -512;
        return raw_info(s, p);
    }
    n = 0;
    for (s = raw_head; s != 0; s = s->next) {
        if (len < sizeof(struct inet_info))
            return -512;
        v = raw_info(s, p);
        if (v < 0)
            return v;
        n++;
        p++;
        len -= 0x4c;
    }
    return n;
}

/* @0x0bb70 raw_poll: readable (sceINET_POLLIN) while anything is queued. */
int raw_poll(struct raw_sock *s, int events)
{
    if ((events & 1) && s->rcv_cc > 0)
        return 1;
    return 0;
}

/* @0x0bb98 raw_nop: an empty entry of raw_ops. */
void raw_nop(void)
{
}

/* The operations of a socket record (its first word points to them). */
struct sock_ops {
    int magic;                  /* 0x00: 0x496e6574 "Inet" (read as a word) */
    int (*open)(void *s, int ms);                                       /* 0x04 */
    int (*close)(void *s, int ms);                                      /* 0x08 */
    int (*recv)(void *s, void *ptr, int count, int *pflags, int ms);    /* 0x0c */
    int (*send)(void *s, void *ptr, int count, int *pflags, int ms);    /* 0x10 */
    int (*abort)(void *s);                                              /* 0x14 */
    int (*recvfrom)(void *s, void *ptr, int count, int *pflags, u32 *faddr, int *fport,
                    int ms);                                            /* 0x18 */
    int (*sendto)(void *s, void *ptr, int count, int *pflags, u32 faddr, int fport,
                  int ms);                                              /* 0x1c */
    int (*control)(void *s, int code, void *ptr, int len);              /* 0x20 */
    int (*poll)(void *s, int events);                                   /* 0x24 */
};
/* ---- Dotted-number addresses, retail 0x0bba0-0x0bedc (nineteenth pass; names are
 * readings). Addresses are host-order words (fact 45d): a.b.c.d is (a << 24) | ... | d. ---- */

int look_ctype_table(char c);

/* @0x0bba0 put_decimal: writes n in decimal at p (a '-' first when negative), returns the
 * end (no NUL). */
char *put_decimal(char *p, int n)
{
    char buf[16];
    char *q = buf;

    if (n < 0) {
        *p++ = '-';
        n = -n;
    }
    do {
        *q++ = n % 10 + '0';
        n /= 10;
    } while (n > 0);
    while (q > buf)
        *p++ = *--q;
    return p;
}

/* @0x0bc30 inet_ntoa_buf: "a.b.c.d" of a host-order address into buf, returns buf. */
char *inet_ntoa_buf(char *buf, u32 a)
{
    char *p;

    p = put_decimal(buf, a >> 24);
    *p++ = '.';
    p = put_decimal(p, (a >> 16) & 0xff);
    *p++ = '.';
    p = put_decimal(p, (a >> 8) & 0xff);
    *p++ = '.';
    p = put_decimal(p, a & 0xff);
    *p = '\0';
    return buf;
}

/* @0x0bcb0 inet_aton: BSD's dotted-number parser (1 to 4 parts, each decimal, 0 octal or
 * 0x hexadecimal; a, a.b (b 24 bits), a.b.c (c 16 bits), a.b.c.d). The text must end with
 * a NUL or a space. Returns 1 and the host-order address in *addr, else 0 (nothing
 * stored). Every part but the last must be at most 255. */
int inet_aton(u32 *addr, const char *cp)
{
    u32 parts[4];
    u32 val, base, d;
    int n = 0;
    char c;

    for (;;) {
        base = 10;
        if (*cp == '0') {
            if (*++cp == 'x' || *cp == 'X') {
                cp++;
                base = 16;
            } else
                base = 8;
        }
        val = 0;
        for (;;) {
            c = *cp;
            if ((look_ctype_table(c) & 0x44) == 0)
                break;
            if (look_ctype_table(c) & 4)
                d = c - '0';
            else if (look_ctype_table(c) & 1)
                d = c - 'A' + 10;
            else
                d = c - 'a' + 10;
            if (d >= base)
                break;
            cp++;
            val = val * base + d;
        }
        if (n > 0 && parts[n - 1] > 255)
            return 0;
        parts[n++] = val;
        if (*cp == '.' && n < 4) {
            cp++;
            continue;
        }
        break;
    }
    if (*cp != '\0' && *cp != ' ')
        return 0;
    switch (n) {
    case 1:
        break;
    case 2:
        if (val >> 24)
            return 0;
        val |= parts[0] << 24;
        break;
    case 3:
        if (val >> 16)
            return 0;
        val |= (parts[0] << 24) | (parts[1] << 16);
        break;
    case 4:
        if (val >> 8)
            return 0;
        val |= (parts[0] << 24) | (parts[1] << 16) | (parts[2] << 8);
        break;
    default:
        return 0;
    }
    *addr = val;
    return 1;
}

/* ---- resolv.c (0xc0dc-0xd1c0): the DNS resolver. Names are readings except the strings'. ---- */

/* One lookup in progress, 0x828 bytes, in the list res_head .. res_tail (for the abort). */
struct res_ctx {
    struct res_ctx *next;       /* 0x000 */
    struct res_ctx *prev;       /* 0x004 */
    u32 *servers;               /* 0x008: the name servers, 0-terminated (a copy) */
    u8 query[0x200];            /* 0x00c */
    u8 reply[0x200];            /* 0x20c */
    char name[0x200];           /* 0x40c: the name an answer is for (CNAMEs followed) */
    char qname[0x200];          /* 0x60c: the name asked for */
    int query_len;              /* 0x80c */
    int reply_len;              /* 0x810 */
    int id;                     /* 0x814: the query id */
    u32 *paddr;                 /* 0x818: the address (asked for or found) */
    struct sock_ops **sock;     /* 0x81c: the UDP socket */
    int ptr_len;                /* 0x820: > 0: a PTR lookup into a buffer this long; else A */
    int abort_id;               /* 0x824 */
};

struct res_ctx *res_head;       /* @0x1b26c res_head */
struct res_ctx *res_tail;       /* @0x1b270 res_tail */

int look_ctype_table(char c);

int res_id = 1;                 /* @0x1b100 res_id: the next query id */

u32 *ns_copy(void);                                         /* @0x0e52c ns_copy */
void inet_print_dns(void *data, int len);                   /* @0x032fc inet_print_dns */
void inet_print_err(int err);                               /* @0x02b88 inet_print_err */
int udp_create(int unused, int lport, u32 faddr, u32 fport);
int sprintf(char *buf, const char *fmt, ...);
char *strcpy(char *dst, const char *src);
u32 strlen(const char *s);
u8 *res_expand(char *dst, u8 *msg, u8 *p, u8 *end);
u8 *res_get16(u16 *out, u8 *p, u8 *end);
int res_strcasecmp(char *a, char *b);
void res_unlabel(char *dst, char *src);


/* The header's counts and id to network order (the flags are kept as they are). */
static inline void dns_hton(struct dns_header *hp)
{
    hp->id = swap16(hp->id);
    hp->qdcount = swap16(hp->qdcount);
    hp->ancount = swap16(hp->ancount);
    hp->nscount = swap16(hp->nscount);
    hp->arcount = swap16(hp->arcount);
}

/* Matched (thirty-fourth network pass): a label's length in a block-local variable of the loop
 * (len), not in n: with one n for the label length, the type and the result, n lived across
 * the loop and the type was built in a1; retail builds it in v0. Also exact: the type and
 * the result separate as well (block-local type, `return cp - buf`). The header written through
 * casts of buf, then cp, then hp set (the copy kept for the final swaps) gives retail's s2 /
 * a2 use (thirty-third pass). */
/* @0x0bee0 res_mkquery: a standard query (opcode 0, RD) with one question for name (labels
 * split at dots; a backslash takes the next character literally; labels of 1-63 bytes), type
 * PTR (12) when ptr > 0 else A (1), class IN. Returns its length, -1 when it does not fit
 * buflen or a label is too long. */
int res_mkquery(u8 *buf, int buflen, char *name, int id, int ptr)
{
    struct dns_header *hp;
    u8 *cp, *lp;
    u8 c;
    int n;

    inet_bzero(buf, buflen);
    /* the header through buf and hp set after cp: retail's registers (s2 for the stores, a2 for
     * the final swaps) */
    ((struct dns_header *)buf)->id = id;
    ((struct dns_header *)buf)->opcode = 0;
    ((struct dns_header *)buf)->rd = 1;
    ((struct dns_header *)buf)->rcode = 0;
    cp = buf + sizeof(struct dns_header);
    hp = (struct dns_header *)buf;
    c = *name++;
    while (c != 0) {
        lp = cp++;
        for (;;) {
            if (c == '.') {
                c = *name++;
                break;
            }
            if (c == '\\' && (c = *name++) == 0)
                break;
            if (cp - buf >= buflen)
                return -1;
            *cp++ = c;
            if ((c = *name++) == 0)
                break;
        }
        {
            int len = cp - lp - 1;
            if (len == 0 && c == 0) {     /* a trailing dot */
                cp--;
                break;
            }
            if (len < 1 || len > 63)
                return -1;
            *lp = len;
        }
    }
    if (cp - buf >= buflen)
        return -1;
    *cp++ = 0;
    if (cp + 4 - buf > buflen)
        return -1;
    n = 1;
    if (ptr > 0)
        n = 12;
    cp[0] = 0;
    cp[1] = n;
    cp += 2;
    cp[0] = 0;
    cp[1] = 1;
    cp += 2;
    n = cp - buf;
    hp->qdcount = 1;
    dns_hton(hp);
    return n;
}

/* NOT MATCHED: 18 words differ (registers and the place of the copy loop's counter); the
 * loop is not rotated in retail, which the for (;;) form gives. */
/* @0x0c0dc res_expand: copies the (possibly compressed, RFC 1035 4.1.4) name at p in the
 * message msg .. end to dst as dotted text; returns the byte after the name, 0 when it runs
 * past the end. A pointer is followed by a recursive call (its result is not checked). */
u8 *res_expand(char *dst, u8 *msg, u8 *p, u8 *end)
{
    int n;

    for (;;) {
        if (p >= end)
            return 0;
        n = *p++;
        if (n == 0)
            break;
        if ((n & 0xc0) == 0xc0) {
            if (p >= end)
                return 0;
            n = ((n & ~0xc0) << 8) | *p++;
            res_expand(dst, msg, msg + n, end);
            return p;
        }
        if (p + n >= end)
            return 0;
        while (n-- > 0)
            *dst++ = *p++;
        if (*p != 0)
            *dst++ = '.';
    }
    *dst = 0;
    return p;
}

/* Matched (thirty-second network pass): the value built in two statements, the high byte first
 * and the low byte or'ed in after (in one expression the or's operands swapped, 2 words; a
 * block-local u16 for the high byte also exact). */
/* @0x0c1b8 res_get16: a big-endian 16-bit field; returns the byte after it, 0 past the end. */
u8 *res_get16(u16 *out, u8 *p, u8 *end)
{
    u32 v;

    if (p + 2 >= end)
        return 0;
    v = p[0] << 8;
    v |= p[1];
    *out = v;
    return p + 2;
}

/* @0x0c1e8 res_tolower */
char res_tolower(char c)
{
    if (look_ctype_table(c) & 1)
        return c + 0x20;
    return c;
}

/* NOT MATCHED: 11 words differ, register allocation: retail keeps a in s2 and b in s1, gcc
 * here the other way (local copies give 9 words; for (;;) and do-while forms 23). */
/* @0x0c23c res_strcasecmp: names are compared without regard to case. */
int res_strcasecmp(char *a, char *b)
{

    while (res_tolower(*a) == res_tolower(*b++))
        if (*a++ == 0)
            return 0;
    return (u8)res_tolower(*a) - (u8)res_tolower(b[-1]);
}

/* @0x0c2d8 res_unlabel: a name in label form (length bytes) to dotted text. */
void res_unlabel(char *dst, char *src)
{
    int n;

    for (n = *src++; n > 0; n = *src++) {
        while (n-- > 0)
            *dst++ = *src++;
        if (*src != 0)
            *dst++ = '.';
    }
    *dst = 0;
}

static const char res_err_fmt[] = "# ERR # %s:%d: %s\n";     /* @0x1a230 res_err_fmt */
#undef ERR_FMT
#undef ERR
#define ERR_FMT res_err_fmt
#define ERR(line, msg) ERR_F("resolv.c", line, msg)
/* an error of res_getanswer: print, give up with ret */
#define GA_ERR(line) do { ERR(line, "res_getanswer"); goto out; } while (0)

/* NOT MATCHED: about 400 words differ (unlinked count; the logic was read instruction for
 * instruction): retail keeps ret in a stack slot (all nine saved registers are taken: msg,
 * name, end, the counter, cp, its copy after the TTL, rdata twice, rdlen) and qname, paddr
 * and ptr_len on the stack, places the A-record block right after the question count test,
 * and reads the flags halfword once (here the rcode test reloads it). Tried: the id as an int
 * compared as (u16) (taken: retail reads the argument with lhu), a separate pointer after the
 * TTL, the rdata test before the assignment. */
/* @0x0c344 res_getanswer (retail's name, from its error messages): checks the reply msg of
 * len bytes to the query id for qname (type PTR when ptr_len > 0, else A) and takes the
 * answer: the address into *paddr (A) or the name into name (PTR). CNAMEs replace qname.
 * -516 (TRY_AGAIN) for a wrong id or rcode 2, -515 (HOST_NOT_FOUND) for rcode 3, -518
 * (NO_DATA) when no answer fits, else -517 (NO_RECOVERY). */
int res_getanswer(u32 *paddr, u8 *msg, u32 len, char *name, char *qname, int id, int ptr_len)
{
    struct dns_header *hp;
    u8 *cp, *end, *rdata;
    u16 type, class;
    int n, rdlen;
    int ret = -517;

    if (len < sizeof(struct dns_header))
        GA_ERR(225);
    hp = (struct dns_header *)msg;
    hp->id = swap16(hp->id);
    hp->qdcount = swap16(hp->qdcount);
    hp->ancount = swap16(hp->ancount);
    hp->nscount = swap16(hp->nscount);
    hp->arcount = swap16(hp->arcount);
    if (hp->id != (u16)id) {
        ret = -516;
        GA_ERR(230);
    }
    if (!hp->qr)
        GA_ERR(233);
    if (hp->opcode != 0)
        GA_ERR(235);
    if (hp->tc)
        GA_ERR(237);
    if (hp->rcode != 0) {
        if (hp->rcode == 3)
            ret = -515;
        else if (hp->rcode == 2)
            ret = -516;
        GA_ERR(243);
    }
    if (hp->qdcount != 1)
        GA_ERR(246);
    cp = msg + sizeof(struct dns_header);
    end = msg + len;
    n = hp->qdcount;
    while (n-- > 0) {
        if ((cp = res_expand(name, msg, cp, end)) == 0)
            GA_ERR(250);
        if ((cp = res_get16(&type, cp, end)) == 0)
            GA_ERR(252);
        if ((cp = res_get16(&class, cp, end)) == 0)
            GA_ERR(254);
        if (res_strcasecmp(name, qname))
            GA_ERR(256);
        if (ptr_len > 0) {
            if (type != 12)
                GA_ERR(259);
        } else if (type != 1)
            GA_ERR(262);
        if (class != 1)
            GA_ERR(265);
    }
    n = hp->ancount;
    while (n-- > 0) {
        if ((cp = res_expand(name, msg, cp, end)) == 0)
            GA_ERR(269);
        if ((cp = res_get16(&type, cp, end)) == 0)
            GA_ERR(271);
        if ((cp = res_get16(&class, cp, end)) == 0)
            GA_ERR(273);
        cp += 4;                    /* TTL */
        if (cp >= end)
            GA_ERR(275);
        rdata = cp + 2;
        if (rdata >= end)
            GA_ERR(278);
        rdlen = (cp[0] << 8) | cp[1];
        cp = rdata + rdlen;
        if (res_strcasecmp(name, qname) != 0)
            continue;
        if (class != 1)
            continue;
        if (type == 5) {            /* CNAME: look for the name it gives */
            if (res_expand(name, msg, rdata, end) == 0)
                GA_ERR(287);
            strcpy(qname, name);
            if (inet_debug & 4)
                sceInetPrintf("res_getanswer - CNAME %s\n", qname);
            continue;
        }
        if (ptr_len > 0) {
            if (type == 12 && rdlen > 0 && rdlen < 512) {
                res_unlabel(name, (char *)rdata);
                return 0;
            }
        } else if (type == 1 && rdlen == 4) {
            *paddr = (rdata[0] << 24) | (rdata[1] << 16) | (rdata[2] << 8) | rdata[3];
            return 0;
        }
    }
    ret = -518;
out:
    return ret;
}

/* @0x0ca4c res_udp: one try: a UDP socket from an ephemeral port to port 53 of server, the
 * query sent, one reply of up to 512 bytes received (ms), checked; the socket closed.
 * -516 when the exchange fails (-501 when the receive was aborted). */
int res_udp(struct res_ctx *r, u32 server, int ms)
{
    int ret = -516;
    struct sock_ops *ops = 0;

    r->sock = (struct sock_ops **)udp_create(0, -1, server, 53);
    if ((int)r->sock < 0) {
        ERR(333, "resolv - udp_create\n");
        goto out;
    }
    ops = *r->sock;
    if (ops->open(r->sock, ms) < 0) {
        ERR(336, "resolv - udp_open\n");
        goto out;
    }
    if (r->query_len != ops->send(r->sock, r->query, r->query_len, 0, ms)) {
        ERR(338, "resolv - udp_send\n");
        goto out;
    }
    r->reply_len = ops->recv(r->sock, r->reply, 512, 0, ms);
    if (r->reply_len < 0) {
        if (r->reply_len == -501)
            ret = -501;
        ERR(343, "resolv - udp_recv\n");
        goto out;
    }
    if (inet_debug & 4) {
        sceInetPrintf("resolv-ans:\n");
        inet_print_dns(r->reply, r->reply_len);
    }
    ret = res_getanswer(r->paddr, r->reply, r->reply_len, r->name, r->qname, r->id, r->ptr_len);
    if (inet_debug & 4)
        sceInetPrintf("res_get_answer() -> %d\n", ret);
out:
    if (ops != 0)
        ops->close(r->sock, -1);
    return ret;
}

/* @0x0ccd4 res_lookup: the resolver (sceInetName2Address / Address2Name): the query (A for
 * name, or PTR for *paddr when ptr_len > 0, the name then goes to name), with ms (6000 when
 * 0 or less) per try and nretry rounds (4) over the name servers in order; only -516 moves
 * on to the next server. Without detailed every error but an abort becomes -500. */
int res_lookup(u32 *paddr, char *name, int ms, int nretry, int ptr_len, int abort_id,
               int detailed)
{
    struct res_ctx *r;
    int ret, i, j;
    u32 a;

    if (ms <= 0)
        ms = 6000;
    if (nretry <= 0)
        nretry = 4;
    if (inet_debug & 4)
        sceInetPrintf("resolv: ms=%d nretry=%d\n", ms, nretry);
    ret = -516;
    r = inet_alloc(sizeof(struct res_ctx));
    if (r == 0) {
        ERR(381, "resolv");
        goto out;
    }
    ret = -517;
    if ((r->servers = ns_copy()) == 0) {
        ERR(384, "resolv");
        goto out;
    }
    r->paddr = paddr;
    r->ptr_len = ptr_len;
    r->id = res_id++;
    r->abort_id = abort_id;
    r->prev = res_tail;
    if (res_tail != 0)
        res_tail->next = r;
    else
        res_head = r;
    r->next = 0;
    res_tail = r;
    if (r->ptr_len > 0)
    {
        a = *paddr;
        sprintf(r->qname, "%ld.%ld.%ld.%ld.in-addr.arpa", a & 0xff, (a >> 8) & 0xff,
                (a >> 16) & 0xff, a >> 24);
    }
    else
        strcpy(r->qname, name);
    r->query_len = res_mkquery(r->query, 512, r->qname, r->id, r->ptr_len);
    if (r->query_len < 0) {
        ERR(400, "resolv");
        goto out;
    }
    if (inet_debug & 4) {
        sceInetPrintf("resolv-req:\n");
        inet_print_dns(r->query, r->query_len);
    }
    for (i = 0; i < nretry; i++) {
        for (j = 0; r->servers[j] != 0; j++) {
            if (inet_debug & 4) {
                sceInetPrintf("resolv: ns_addr=");
                inet_print_addr(r->servers[j]);
                sceInetPrintf(" retry=%d/%d", i, nretry);
                sceInetPrintf(" index=%d", j);
                sceInetPrintf(" ms=%d\n", ms);
            }
            ret = res_udp(r, r->servers[j], ms);
            if (ret == 0 && r->ptr_len > 0) {
                if (r->ptr_len < strlen(r->name) - 1) {
                    ret = -512;
                    goto out;
                }
                strcpy(name, r->name);
            }
            if ((inet_debug & 4) && ret != 0)
                sceInetPrintf("resolv_udp() -> %d\n", ret);
            if (ret != -516)
                goto out;
        }
    }
out:
    if (r != 0) {
        UNLINK(r, res_head, res_tail);
        inet_free(r->servers);
        inet_free(r);
    }
    if (detailed == 0 && ret != 0 && ret != -501)
        ret = -500;
    if (inet_debug & 4) {
        sceInetPrintf("resolv() -> %d (", ret);
        inet_print_err(ret);
        sceInetPrintf(")\n");
    }
    return ret;
}

/* @0x0d114 resolver_abort: sceInetAbort with "RSLV": aborts (socket abort) every lookup whose
 * abort id is id; returns how many. */
int resolver_abort(int id)
{
    struct res_ctx *r;
    int n = 0;

    if (inet_debug & 4)
        sceInetPrintf("%s: abort_id=0x%x\n", "abort_resolver", id);
    for (r = res_head; r != 0; r = r->next)
        if (id == r->abort_id) {
            (*r->sock)->abort(r->sock);
            n++;
        }
    return n;
}

/* back to ip.c's message format for the code below that still uses it */
#undef ERR
#undef ERR_FMT
#define ERR_FMT ip_err_fmt
#define ERR(line, msg) ERR_F("ip.c", line, msg)


/* ---- sysdep.c (0x0d1c0-0x0d940, nineteenth pass; names are readings, the messages are
 * retail's): INET's lock, the API lock, interrupts, thread start and the wait channels
 * every blocking call sleeps on. ---- */

/* The module's name and version (the .iopmod header names the same). */
struct irx_id {
    const char *name;
    u16 version;
};
struct irx_id Module = { "INET_service", 0x201 };          /* @0x1b120 Module */
int inet_thpri = 48;            /* @0x1b128 inet_thpri: priority of INET's thread */
int inet_thstack = 0x2000;      /* @0x1b12c inet_thstack: its stack size, 8 KB */

/* IOP thread status record (ReferThreadStatus). */
struct thread_info {
    u32 attr, option;
    int status;
    void *entry, *stack;
    int stack_size;
    void *gp;
    int init_prio, cur_prio;    /* 0x1c, 0x20 */
    int wait_type, wait_id, wakeup_count;
    long *regs;
    u32 reserved[4];
};

/* CreateThread's parameters. */
struct thread_param {
    u32 attr;
    u32 option;
    void (*entry)(void *);
    int stack_size;
    int prio;
};

/* CreateEventFlag's parameters. */
struct evf_param {
    u32 attr;
    u32 option;
    u32 init;
};

/* A wait channel: the list of its waiters (each with an event flag of its own). */
struct wchan {
    struct waiter *head;        /* 0x00 */
    struct waiter *tail;        /* 0x04 */
};

struct waiter {
    struct waiter *next;        /* 0x00 */
    struct waiter *prev;        /* 0x04 */
    int busy;                   /* 0x08: a thread waits on it */
    int evf;                    /* 0x0c */
    int deleted;                /* 0x10: the channel was closed while waiting */
    int timer;                  /* 0x14: the time-out timer */
};

int ReferThreadStatus(int thid, void *info);
int ChangeThreadPriority(int thid, int prio);
int CpuSuspendIntr(int *state);
int CpuResumeIntr(int state);
int WaitSema(int sema);
int SignalSema(int sema);
int CreateThread(struct thread_param *p);
int StartThread(int thid, void *arg);
int DeleteThread(int thid);
int CreateEventFlag(struct evf_param *p);
int DeleteEventFlag(int ef);
int iSetEventFlag(int ef, u32 bits);
int WaitEventFlag(int ef, u32 bits, int mode, u32 *res);
int GetSystemTime(u32 *clock);
void SysClock2USec(u32 *clock, int *sec, int *usec);

/* sysdep.c's data, one object (a reading; module start and stop reach its members from one
 * base register, which separate objects would not give). The wait channels: retail's
 * assembler knew the size of what it addressed (it fills a jal delay slot with the %lo half
 * of their address), so the object is defined here before its first use. */
struct inet_wchans {
    int if_event[2];            /* 0x1abe0: sceInetWaitInterfaceEvent */
    int log[2];                 /* 0x1abe8: sceInetGetLog */
};
struct inet_sys {
    char *sock_mem[2];          /* 0x1abc0: the pool (socket ids must lie in it) */
    int api_sema;               /* 0x1abc8: the API lock */
    int log_sema;               /* 0x1abcc: the log (sceInetPrintf) */
    int thread;                 /* 0x1abd0: INET's own thread */
    int up;                     /* 0x1abd4: INET started */
    int mem_ready;              /* 0x1abd8: the pool is set up (sceInetAllocMem waits) */
    int next_id;                /* 0x1abdc: the next interface id */
    struct inet_wchans wchans;  /* 0x1abe0 */
    u32 clock[2];               /* 0x1abf0: the start time (random seed) */
} inet_sys = { { 0, 0 }, -1, -1, -1, 0, 0, 1, { { 0, 0 }, { 0, 0 } }, { 0, 0 } };
                                /* @0x1abc0 inet_sys */

/* @0x0d1c0 lock: INET's lock is a priority raise: the calling thread runs at priority 1;
 * returns the priority it had (or ReferThreadStatus's error, after a message). */
int lock(void)
{
    struct thread_info info;
    int r;

    r = ReferThreadStatus(0, &info);
    if (r != 0)
        sceInetPrintf("inet: ReferThreadStatus (%d)\n", r);
    else {
        r = info.cur_prio;
        ChangeThreadPriority(0, 1);
    }
    return r;
}

/* @0x0d21c unlock: back to prio (only a priority 1..126 is set); returns the priority the
 * thread had (1), or ReferThreadStatus's error. */
int unlock(int prio)
{
    struct thread_info info;
    int r;

    r = ReferThreadStatus(0, &info);
    if (r != 0)
        sceInetPrintf("inet: ReferThreadStatus (%d)\n", r);
    else
        r = info.cur_prio;
    if ((u32)(prio - 1) < 126)
        ChangeThreadPriority(0, prio);
    return r;
}

/* @0x0d290 intr_disable */
int intr_disable(void)
{
    int state;

    CpuSuspendIntr(&state);
    return state;
}

/* @0x0d2b4 intr_restore */
void intr_restore(int state)
{
    CpuResumeIntr(state);
}

/* @0x0d2d4 api_enter: takes the API lock (a binary semaphore). */
int api_enter(void)
{
    int r;

    r = WaitSema(inet_sys.api_sema);
    if (r != 0)
        sceInetPrintf("inet: WaitSema (%d)\n", r);
    return r;
}

/* @0x0d31c api_leave */
int api_leave(void)
{
    int r;

    r = SignalSema(inet_sys.api_sema);
    if (r != 0)
        sceInetPrintf("inet: SignalSema (%d)\n", r);
    return r;
}

/* @0x0d364 thread_start: a thread (attribute TH_C, priority inet_thpri, stack inet_thstack)
 * started with arg; returns its id, or the error. */
int thread_start(void (*entry)(void *), void *arg)
{
    struct thread_param p;
    int thid, r;

    p.attr = 0x2000000;
    p.option = 0;
    p.entry = entry;
    p.prio = inet_thpri;
    p.stack_size = inet_thstack;
    thid = CreateThread(&p);
    if (thid <= 0) {
        sceInetPrintf("inet: CreateThread (%d)\n", thid);
        return thid;
    }
    r = StartThread(thid, arg);
    if (r != 0) {
        sceInetPrintf("inet: StartThread (%d)\n", r);
        DeleteThread(thid);
        return r;
    }
    return thid;
}

/* @0x0d408 wchan_signal: closes a channel. With all == 0 a waiter that is waiting is told
 * (deleted, event bit 4: its wait returns -501 and frees it); every other waiter is freed.
 * Returns how many event flags could not be deleted. */
int wchan_signal(void *wc, int all)
{
    struct waiter *w, *next;
    int n = 0, r;

    for (w = ((struct wchan *)wc)->head; w != 0; w = next) {
        next = w->next;
        if (all == 0 && w->busy != 0) {
            w->deleted = 1;
            SetEventFlag(w->evf, 4);
        } else {
            r = DeleteEventFlag(w->evf);
            if (r != 0) {
                sceInetPrintf("inet: DeleteEventFlag (%d)\n", r);
                n++;
            }
            inet_free(w);
        }
    }
    ((struct wchan *)wc)->tail = 0;
    ((struct wchan *)wc)->head = 0;
    return n;
}

/* @0x0d4e0 evf_create */
int evf_create(void)
{
    struct evf_param p;
    int r;

    p.attr = 0;
    p.init = 0;
    p.option = 0;
    r = CreateEventFlag(&p);
    if (r <= 0)
        sceInetPrintf("inet: CreateEventFlag (%d)\n", r);
    return r;
}

/* @0x0d530 wchan_timeout: a waiter's time-out timer (event bit 2). */
void wchan_timeout(void *p)
{
    struct waiter *w = p;

    w->timer = 0;
    SetEventFlag(w->evf, 2);
}

/* NOT MATCHED: 105 words differ: retail holds the channel in s3 and the WaitEventFlag
 * result in s1 (here s1 and s3), and places one shared "return r" right after the r < 0
 * test; block order otherwise retail's (the new-waiter block last). Tried (nineteenth
 * pass, 8 forms): flat returns or one nested if, the found waiter first or last, the
 * channel as a local or a cast (98 words, not kept: no clearer), declaration orders. */
/* @0x0d558 wchan_wait: sleeps on a channel with the API lock released. *pms: the time left
 * in ms (negative: no time-out); NULL or 0: -500 at once. When the channel has no free
 * waiter one is made and 0 returned without sleeping (the callers test again and come
 * back). Woken (bit 1): 0 and *pms lowered by the time slept (-500 when none is left);
 * time-out (bit 2): -500; abort (bit 4) or the channel closed: -501. */
int wchan_wait(void *wc, int *pms)
{
    struct wchan *c = wc;
    struct waiter *w;
    u32 t0[2], t1[2];
    u32 bits;
    int ms, r, sec, usec;

    if (pms == 0)
        return -500;
    ms = *pms;
    if (ms == 0)
        return -500;
    for (w = c->head; w != 0; w = w->next)
        if (w->busy == 0)
            break;
    if (w != 0) {
        w->busy = 1;
        w->timer = 0;
        if (ms > 0) {
            GetSystemTime(t0);
            w->timer = timer_start(wchan_timeout, w, ms);
        }
        api_leave();
        r = WaitEventFlag(w->evf, 7, 0x11, &bits);
        api_enter();
        w->busy = 0;
        if (w->timer != 0)
            w->timer = timer_stop(w->timer);
        if (w->deleted != 0) {
            DeleteEventFlag(w->evf);
            inet_free(w);
            return -501;
        }
        if (r >= 0) {
            if (bits & 2)
                return -500;
            if (bits & 4)
                return -501;
            if (ms > 0) {
                GetSystemTime(t1);
                t1[1] -= t0[1];
                if (t1[0] < t0[0])
                    t1[1]--;
                t1[0] -= t0[0];
                SysClock2USec(t1, &sec, &usec);
                ms -= sec * 1000 + (usec + 500) / 1000;
                if (ms <= 0)
                    return -500;
                *pms = ms;
            }
        }
        return r;
    }
    w = inet_alloc(sizeof(struct waiter));
    if (w == 0)
        return -1;
    r = evf_create();
    if (r <= 0) {
        inet_free(w);
        return r;
    }
    w->busy = 0;
    w->evf = r;
    w->deleted = 0;
    w->timer = 0;
    w->prev = c->tail;
    if (c->tail != 0)
        c->tail->next = w;
    else
        c->head = w;
    w->next = 0;
    c->tail = w;
    return 0;
}

/* @0x0d7cc wchan_wakeup: wakes every waiter (event bit 1); returns the failures. */
int wchan_wakeup(void *wc)
{
    struct waiter *w;
    int n = 0, r;

    for (w = ((struct wchan *)wc)->head; w != 0; w = w->next) {
        r = SetEventFlag(w->evf, 1);
        if (r != 0) {
            sceInetPrintf("inet: SetEventFlag (%d)\n", r);
            n++;
        }
    }
    return n;
}

/* @0x0d83c wchan_iwakeup: the same from an interrupt handler. */
int wchan_iwakeup(void *wc)
{
    struct waiter *w;
    int n = 0, r;

    for (w = ((struct wchan *)wc)->head; w != 0; w = w->next) {
        r = iSetEventFlag(w->evf, 1);
        if (r != 0) {
            sceInetPrintf("inet: iSetEventFlag (%d)\n", r);
            n++;
        }
    }
    return n;
}

/* @0x0d8ac wchan_abort: wakes every waiter with bit 4 (their wait returns -501). */
int wchan_abort(void *wc)
{
    struct waiter *w;
    int n = 0, r;

    for (w = ((struct wchan *)wc)->head; w != 0; w = w->next) {
        r = SetEventFlag(w->evf, 4);
        if (r != 0) {
            sceInetPrintf("inet: SetEventFlag (%d)\n", r);
            n++;
        }
    }
    return n;
}

void inet_loop(void);                                       /* @0x16fec inet_loop */

/* @0x0d91c inet_thread_main: INET's thread holds the API lock except while it sleeps. */
void inet_thread_main(void)
{
    api_enter();
    inet_loop();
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

/* ---- sysdep.c continued (0x0d9a8-0x0e044, nineteenth pass): the interface send queue,
 * local delivery and the hand-over of datagrams to an interface. Names are readings. ---- */

static const char sysdep_err_fmt[] = "# ERR # %s:%d: %s\n";  /* @0x1a4d0 sysdep_err_fmt */
/* sysdep.c's own "\n" (small data); in this single file gcc would share an earlier one. */
static const char sysdep_nl[] = "\n";                       /* @0x1b16c sysdep_nl */

void inet_print_pkt(u8 *data, struct pkt *p, int n, int total);   /* @0x02428 inet_print_pkt */
void inet_print_chain(char *tag, struct pkt *p);                /* @0x029f8 inet_print_chain */
void arp_snd(struct netif *ifp, struct pkt *p);

/* @0x0d9a8 netif_enqueue: appends a packet to the interface's send queue (interrupts off)
 * and calls the driver's start call-back. */
void netif_enqueue(struct netif *ifp, struct pkt *p)
{
    struct sndq *q = &ifp->sndq;
    struct pkt *t;
    int state;

    state = intr_disable();
    p->field0c = 0;
    p->field08 = 0;
    t = q->tail;
    p->prev = t;
    if (t != 0)
        t->next = p;
    else
        ifp->sndq.head = p;
    p->next = 0;
    q->tail = p;
    intr_restore(state);
    ifp->xmit(ifp->priv, 0);
}

/* NOT MATCHED: 49 words differ, registers and scheduling only: retail keeps the read
 * pointer it compares in s0 and adds the header length to it in place, and puts the
 * pkt_free argument of the drop path in the branch delay slots; logic and block order are
 * retail's. Tried (nineteenth pass, 5 forms): the pointer read before or after the length
 * test, q->rp += hlen, one or two variables, a shared or separate pkt_free. */
/* @0x0da2c ip_loopback: delivers a copy of a datagram to ip_rcv as if received on ifp, with
 * its source and destination replaced by src and dst (host order) and the IP, TCP and UDP
 * checksums computed again; ICMP goes up unchanged, every other protocol (IGMP too) is
 * dropped, as is a TCP or UDP datagram shorter than its header. */
void ip_loopback(struct netif *ifp, struct pkt *p, u32 src, u32 dst)
{
    struct pkt *q;
    struct iphdr *ih;
    u8 *th;
    int hlen;

    q = pkt_copy(p);
    if (q == 0)
        return;
    ih = (struct iphdr *)q->rp;
    *(u32 *)ih->src = SWAP32(src);
    *(u32 *)ih->dst = SWAP32(dst);
    ih->sum = 0;
    hlen = (ih->vhl & 0xf) << 2;
    ih->sum = ~in_cksum_part(0, (u16 *)ih, hlen);
    switch (ih->proto) {
    case 6:
        th = q->rp;
        if ((u32)(q->wp - th) < hlen + 20)
            goto drop;
        th += hlen;
        q->rp = th;
        ((u16 *)th)[8] = 0;                     /* the TCP checksum */
        ((u16 *)th)[8] = ~cksum_pseudo(6, src, dst, q);
        q->rp -= hlen;
        break;
    case 17:
        th = q->rp;
        if ((u32)(q->wp - th) < hlen + 8)
            goto drop;
        th += hlen;
        q->rp = th;
        ((u16 *)th)[3] = 0;                     /* the UDP checksum */
        ((u16 *)th)[3] = ~cksum_pseudo(17, src, dst, q);
        q->rp -= hlen;
        break;
    case 1:
        break;
    default:
        goto drop;
    }
    pkt_free(ip_rcv(ifp, q, 0));
    return;
drop:
    pkt_free(q);
}

/* @0x0dbf8 ip_output_if: a finished datagram for ifp. Destination 0.0.0.0 becomes
 * 127.0.0.1; to 127/8 or to the interface's own address it is delivered locally (source
 * := the destination, destination := our address) and not sent. A broadcast with a
 * non-zero source is also delivered locally (from and to our address) and sent. Ethernet
 * interfaces (flag 0x10) send through arp_snd; others get a copy queued. RETAIL SLIP: when
 * that copy cannot be made the datagram is not freed. */
void ip_output_if(struct netif *ifp, struct pkt *p)
{
    struct iphdr *ih = (struct iphdr *)p->rp;
    u32 dst, src, own;
    struct pkt *q;

    own = 0;
    src = swap32(get32(ih->src));
    dst = swap32(get32(ih->dst));
    if (ifp != 0)
        own = ifp->ip_addr;
    if (dst == 0)
        dst = 0x7f000001;
    if ((dst & 0xff000000) == 0x7f000000 || dst == own) {
        ip_loopback(ifp, p, dst, own);
        goto done;
    }
    if (is_broadcast(ifp, dst) && src != 0)
        ip_loopback(ifp, p, own, own);
    if (ifp->flags & 0x10) {
        arp_snd(ifp, p);
        return;
    }
    q = pkt_copy(p);
    if (q == 0)
        return;
    if (inet_debug & 0x10) {
        sceInetPrintf("%s: ", ifp->name);
        sceInetPrintf("%<TIME> S ");
        inet_print_pkt(0, q, 0, 0);
        sceInetPrintf(sysdep_nl);
    }
    if (inet_debug & 0x80)
        inet_dump(0, q->rp, q->wp - q->rp);
    netif_enqueue(ifp, q);
done:
    pkt_free(p);
}

/* @0x0de10 netif_output: an Ethernet frame (a chain of buffers) to the driver. Longer than
 * 1514 bytes: dropped ("dropped" message). A frame shorter than 60 bytes is zero-padded to
 * 60. Unless the interface has flag 0x80, the frame is put 2 bytes into a buffer (so the IP
 * header is word aligned) unless its first buffer has flag 0x800. A single buffer that
 * needs neither goes to the queue as it is; anything else is copied into one new buffer. */
void netif_output(struct netif *ifp, void *pkt)
{
    struct pkt *p = pkt, *q, *b;
    u32 len;
    int pad, off;

    if (inet_debug & 8) {
        sceInetPrintf("%s: ", ifp->name);
        inet_print_chain("S", p);
    }
    len = 0;
    for (b = p; b != 0; b = b->next)
        len += b->wp - b->rp;
    if (len < 1515) {
        pad = 60 - len;
        off = ((ifp->flags & 0x80) == 0) * 2;
        if (pad < 0)
            pad = 0;
        if ((off == 0 || (p->field0c & 0x800) != 0) && pad == 0 && p->next == 0) {
            if (inet_debug & 0x80)
                inet_dump(0, p->rp, p->wp - p->rp);
            netif_enqueue(ifp, p);
            return;
        }
        q = pkt_alloc(0, off + len + pad);
        if (q != 0) {
            q->rp += off;
            q->wp += off;
            while (p != 0) {
                b = p->next;
                p->next = 0;
                inet_bcopy(p->rp, q->wp, p->wp - p->rp);
                q->wp += p->wp - p->rp;
                p->prev = 0;
                p->next = 0;
                pkt_free(p);
                p = b;
            }
            if (pad > 0) {
                inet_bzero(q->wp, pad);
                q->wp += pad;
            }
            if (inet_debug & 0x80)
                inet_dump(0, q->rp, q->wp - q->rp);
            netif_enqueue(ifp, q);
            return;
        }
    }
    if (inet_debug & 1)
        sceInetPrintf(sysdep_err_fmt, "sysdep.c", 513, "dropped");
    pkt_free(p);
}

/* ---- Interface events, address checks and the routing table, retail 0x0e048-0x0e490
 * (nineteenth pass; names are readings). ---- */

int strcmp(const char *a, const char *b);

/* @0x0e048 netif_addr_changed: an interface with DHCP (flag 0x20) gets event bit 0x40000. */
void netif_addr_changed(struct netif *ifp)
{
    if (ifp->flags & 0x20)
        SetEventFlag(ifp->evf, 0x40000);
}

/* Sony's sceInetAddress_t: a reserved word, then 12 bytes of which the first 4 are the
 * address, read as one 32-bit word in INET's own (host, little-endian) order. */
struct inet_address {
    int reserved;               /* 0x00: must be 0 */
    u32 addr;                   /* 0x04 */
    int pad[2];                 /* 0x08: must be 0 */
};

/* @0x0e080 addr_check: -1 for a NULL address or one whose reserved words are not 0. */
int addr_check(struct inet_address *a)
{
    if (a == 0 || a->reserved != 0 || a->pad[0] != 0 || a->pad[1] != 0)
        return -1;
    return 0;
}

/* @0x0e0c8 route_add (sceInetAddRouting): mask 0 means a host route (flag 2: all ones) or
 * the class mask of dest (A, B, C; class D and E get the C mask); dest is masked. A route
 * with the same dest is updated (flag 0x10 set), else a new one is appended, before a last
 * default route (mask 0) when there is one. Flags 2 and 4 are replaced by the caller's; the
 * route is up (flag 1, interface set) when the named interface exists and has flags 1 and 2.
 * -504 without memory. */
int route_add(u32 dest, u32 gateway, u32 mask, int flags, int mss, int window, char *ifname)
{
    struct route *r, *prev;
    struct netif *ifp;
    int state;

    if (mask == 0) {
        if (flags & 2)
            mask = 0xffffffff;
        else if (dest != 0) {
            switch (dest >> 30) {
            case 0:
            case 1:
                mask = 0xff000000;
                break;
            case 2:
                mask = 0xffff0000;
                break;
            case 3:
                mask = 0xffffff00;
                break;
            }
        }
    }
    dest &= mask;
    state = lock();
    for (r = route_list; r != 0; r = r->next)
        if (dest == r->dest)
            break;
    if (r == 0) {
        unlock(state);
        r = inet_alloc(sizeof(struct route));
        if (r == 0)
            return -504;
        inet_bzero(r, sizeof(struct route));
        r->dest = dest;
        state = lock();
        if (route_tail != 0 && route_tail->mask == 0) {
            prev = route_tail->prev;
            r->prev = prev;
            if (prev != 0)
                prev->next = r;
            else
                route_list = r;
            r->next = route_tail;
            route_tail->prev = r;
        } else {
            r->prev = route_tail;
            if (route_tail != 0)
                route_tail->next = r;
            else
                route_list = r;
            r->next = 0;
            route_tail = r;
        }
        route_count++;
    } else
        r->flags |= 0x10;
    r->flags = (r->flags & ~6) | flags;
    for (ifp = netif_list; ifp != 0; ifp = ifp->next)
        if (strcmp(ifname, ifp->name) == 0) {
            if ((ifp->flags & 3) == 3) {
                r->ifp = ifp;
                r->flags |= 1;
            }
            break;
        }
    r->gateway = gateway;
    r->mask = mask;
    r->mss = mss;
    r->window = window;
    inet_bcopy(ifname, r->ifname, 9);
    unlock(state);
    return 0;
}

/* @0x0e328 route_del (sceInetDelRouting): removes the route with that dest (masked dest,
 * exact); returns 0 whether there was one or not. */
int route_del(u32 dest)
{
    struct route *r;
    int state;

    state = lock();
    for (r = route_list; r != 0; r = r->next)
        if (dest == r->dest)
            break;
    if (r != 0) {
        (r->prev != 0 ? r->prev->next : route_list) = r->next;
        (r->next != 0 ? r->next->prev : route_tail) = r->prev;
        route_count--;
        inet_free(r);
    }
    unlock(state);
    return 0;
}

/* @0x0e3e8 route_ifp: the interface of the first route that is up and whose dest equals
 * addr & mask; none for 255.255.255.255 or when no route matches. */
struct netif *route_ifp(u32 addr)
{
    struct route *r;
    struct netif *ifp = 0;
    int state;

    state = lock();
    if (addr != 0xffffffff)
        for (r = route_list; r != 0; r = r->next)
            if ((r->flags & 1) && (addr & r->mask) == r->dest) {
                ifp = r->ifp;
                break;
            }
    unlock(state);
    return ifp;
}

/* @0x0e488 netif_first */
struct netif *netif_first(void)
{
    return netif_list;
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

/* ---- Name servers and interfaces going up or down, retail 0x0e52c-0x0eb60 (nineteenth
 * pass; names are readings). ---- */

/* A name server (list ns_list .. ns_tail). */
struct nameserver {
    struct nameserver *next;    /* 0x00 */
    struct nameserver *prev;    /* 0x04 */
    u32 addr;                   /* 0x08 */
};

/* The PPPoE layer's hooks (sceInetRegisterPPPoE, netdev export 14). INET calls words 0 / 1
 * when an interface is told to start or stop PPPoE (interface control 0x20000 / 0x20001),
 * word 2 when a PPPoE interface comes up and word 3 when it goes down (PPPOE's table has 8
 * words, see the seventeenth pass). */
struct pppoe_hooks {
    int (*start)(struct netif *ifp);    /* 0x00 */
    void (*stop)(struct netif *ifp);    /* 0x04 */
    void (*up)(struct netif *ifp);      /* 0x08 */
    void (*down)(struct netif *ifp);    /* 0x0c */
    void *(*input)(struct netif *ifp, void *p); /* 0x10: a received frame; 0 when PPPoE took it */
    void (*output)(struct netif *ifp, void *p); /* 0x14: set by INET (pppoe_output) */
};
struct pppoe_hooks *pppoe_hooks = 0;    /* @0x1b160 pppoe_hooks */

/* @0x0e52c ns_copy: the name servers' addresses, 0-terminated, in a new buffer (the
 * resolver's copy); 0 without memory. */
u32 *ns_copy(void)
{
    struct nameserver *ns;
    u32 *buf, *p;
    int n, i;

    n = ns_count;
    buf = inet_alloc((n + 1) * 4);
    if (buf == 0)
        return 0;
    p = buf;
    for (ns = ns_list, i = 0; ns != 0 && i < n; ns = ns->next, i++)
        *p++ = ns->addr;
    *p = 0;
    return buf;
}

/* @0x0e5ac ns_add (sceInetAddNameServer): appends addr unless it is 0 or listed; -504
 * without memory. */
int ns_add(u32 addr)
{
    struct nameserver *ns;
    int state;

    if (addr == 0)
        return 0;
    state = lock();
    for (ns = ns_list; ns != 0; ns = ns->next)
        if (addr == ns->addr)
            goto out;
    unlock(state);
    ns = inet_alloc(sizeof(struct nameserver));
    if (ns == 0)
        return -504;
    ns->addr = addr;
    state = lock();
    ns->prev = ns_tail;
    if (ns_tail != 0)
        ns_tail->next = ns;
    else
        ns_list = ns;
    ns->next = 0;
    ns_tail = ns;
    ns_count++;
out:
    unlock(state);
    return 0;
}

/* @0x0e670 ns_del (sceInetDelNameServer): -512 when addr is not listed (0 is ignored). */
int ns_del(u32 addr)
{
    struct nameserver *ns;
    int state;

    if (addr == 0)
        return 0;
    state = lock();
    for (ns = ns_list; ns != 0; ns = ns->next)
        if (addr == ns->addr)
            break;
    if (ns == 0) {
        unlock(state);
        return -512;
    }
    (ns->prev != 0 ? ns->prev->next : ns_list) = ns->next;
    (ns->next != 0 ? ns->next->prev : ns_tail) = ns->prev;
    ns_count--;
    inet_free(ns);
    unlock(state);
    return 0;
}

/* The wait channels of the interface events and of the log are inet_sys.wchans (above). */

/* @0x0e748 if_event_signal: wakes sceInetWaitInterfaceEvent's callers. */
void if_event_signal(void)
{
    wchan_wakeup(inet_sys.wchans.if_event);
}

int ip_mcast_ifup(struct netif *ifp);                           /* @0x0908c ip_mcast_ifup */
void arp_ifdown(struct netif *ifp);                             /* @0x014dc arp_ifdown */
void dhcp_stop(struct netif *ifp);
void tcp_ifdown(struct netif *ifp);
void udp_nop(void);
void raw_nop(void);

/* @0x0e770 netif_up: an interface with an address starts running. Without an address only
 * a PPPoE interface (flag 0x200) goes on (hook word 2), else "running without ip_addr".
 * No mask: the class mask (A, B, C; D and E get C's). A class D or E address (224/3) is
 * refused ("running with invalid ip_addr"). An Ethernet interface (flag 0x10) without
 * flag 4 gets the broadcast address ~mask | address and flag 4. Then flag 2 (running), the
 * subnet route (address & mask, no gateway), a default route through the gateway (flag 4)
 * when there is one, every route naming the interface goes up, the DNS servers (the second
 * only from protocol version 2 on) are added, a multicast-capable interface (0x400) joins
 * 224.0.0.1, the interface event is signalled, and a PPPoE interface's hook word 2 runs. */
void netif_up(struct netif *ifp)
{
    struct route *r;

    if (ifp->ip_addr == 0) {
        if (ifp->flags & 0x200) {
            if (pppoe_hooks != 0)
                pppoe_hooks->up(ifp);
        } else
            sceInetPrintf("running without ip_addr\n");
        return;
    }
    if (ifp->netmask == 0) {
        switch (ifp->ip_addr >> 30) {
        case 0:
        case 1:
            ifp->netmask = 0xff000000;
            break;
        case 2:
            ifp->netmask = 0xffff0000;
            break;
        case 3:
            ifp->netmask = 0xffffff00;
            break;
        }
    }
    if ((ifp->ip_addr & 0xe0000000) == 0xe0000000) {
        sceInetPrintf("running with invalid ip_addr\n");
        return;
    }
    if ((ifp->flags & 0x14) == 0x10) {
        ifp->broadcast = ~ifp->netmask | ifp->ip_addr;
        ifp->flags |= 4;
    }
    ifp->flags |= 2;
    route_add(ifp->ip_addr, 0, ifp->netmask, 0, 0, 0, ifp->name);
    if (ifp->gateway != 0)
        route_add(0, ifp->gateway, 0, 4, 0, 0, ifp->name);
    for (r = route_list; r != 0; r = r->next)
        if (strcmp(ifp->name, r->ifname) == 0) {
            r->ifp = ifp;
            r->flags |= 1;
        }
    if (ifp->dns1 != 0)
        ns_add(ifp->dns1);
    if (ifp->prot_ver >= 2 && ifp->dns2 != 0)
        ns_add(ifp->dns2);
    if (ifp->flags & 0x400)
        ip_mcast_ifup(ifp);
    if_event_signal();
    if ((ifp->flags & 0x200) && pppoe_hooks != 0)
        pppoe_hooks->up(ifp);
}

/* @0x0e9b8 netif_down: flags 1, 2 and 4 cleared; every route naming the interface goes
 * down (no interface); its DNS servers are removed; TCP connections on it get -503
 * (tcp_ifdown), UDP and raw sockets nothing (empty calls), its ARP entries and its DHCP
 * client are removed; the interface event is signalled and a PPPoE interface's hook word 3
 * runs. */
void netif_down(struct netif *ifp)
{
    struct route *r;

    ifp->flags &= ~7;
    for (r = route_list; r != 0; r = r->next)
        if (strcmp(ifp->name, r->ifname) == 0) {
            r->ifp = 0;
            r->flags &= ~1;
        }
    if (ifp->dns1 != 0)
        ns_del(ifp->dns1);
    if (ifp->prot_ver >= 2 && ifp->dns2 != 0)
        ns_del(ifp->dns2);
    tcp_ifdown(ifp);
    ((void (*)(struct netif *))udp_nop)(ifp);
    ((void (*)(struct netif *))raw_nop)(ifp);
    arp_ifdown(ifp);
    dhcp_stop(ifp);
    if_event_signal();
    if ((ifp->flags & 0x200) && pppoe_hooks != 0)
        pppoe_hooks->down(ifp);
}

void *sceInetPktDeQ(struct sndq *q);
void sceInetFreePkt(struct netif *ifp, void *pkt);

/* @0x0eae0 netif_flush: frees every packet of the send queue (0x58), then of the receive
 * queue (0x50). */
void netif_flush(struct netif *ifp)
{
    void *p;

    while ((p = sceInetPktDeQ(&ifp->sndq)) != 0)
        sceInetFreePkt(ifp, p);
    while ((p = sceInetPktDeQ(&ifp->rcvq)) != 0)
        sceInetFreePkt(ifp, p);
}

/* @0x0eb40 netif_signal_80000: sets bit 0x80000 of the interface's event flag. */
void netif_signal_80000(struct netif *ifp)
{
    SetEventFlag(ifp->evf, 0x80000);
}

struct pkt *ether_rcv(struct netif *ifp, struct pkt *p);  /* @0x01004 ether_rcv */
void ExitThread(void);
void if_event_signal(void);
void netif_flush(struct netif *ifp);

/* @0x0eb64 netif_thread: each interface's own thread (started at registration; its id is
 * if_inet word 0). It waits for any bit of the interface's event flag (cleared on wake-up)
 * and handles, in this order: 0x10000 interface up (the driver's start call-back, unless
 * already started; error flag 0x100 cleared first); 0x80000 / 0x20000 down, 0x10 / 0x20
 * driver errors (these two set flag 0x100): a started interface first lets a bound DHCP
 * client send its RELEASE and waits up to 2 s for it (a timer sets 0x80000), then goes
 * down (netif_down, the driver's stop call-back, both queues freed); 0x40000 the address
 * changed (netif_up); 1 StartDone: an Ethernet interface with a MAC of all zeros or all
 * ones is refused ("invalid hw_addr"), else DHCP starts (flag 0x20) or the interface comes
 * up; 2 detach: down and the thread ends; 4 received frames: each goes (PPPoE first, hook
 * word 4, when the interface has flag 0x200) to ether_rcv on Ethernet interfaces, straight
 * to ip_rcv on the others. The API lock is held except while waiting. Shapes the bytes
 * decided: the argument copied to a local (ifp in s1 and the hook's result in s2, as retail;
 * with a `struct netif *` parameter the two swap), the MAC test through a local pointer, and
 * pkt_free() called on each path's result. */
void netif_thread(void *arg)
{
    struct netif *ifp = arg;
    int eth, started, timer, r, s;
    u32 bits;
    struct pkt *p, *q;
    u16 *hw;

    timer = started = 0;
    eth = ifp->flags & 0x10;
    api_enter();
    for (;;) {
        api_leave();
        if (WaitEventFlag(ifp->evf, -1, 0x11, &bits) != 0)
            break;
        api_enter();
        if ((bits & 0x10000) && !started) {
            ifp->flags &= ~0x100;
            r = ifp->dev_start(ifp->priv, 0);
            if (r < 0) {
                sceInetPrintf("%s_start -> %d\n", ifp->module, r);
                continue;
            }
            started = 1;
        }
        if (bits & 0xa0030) {
            if (bits & 0x30)
                ifp->flags |= 0x100;
            if (started) {
                if (!(bits & 0x80000) && dhcp_release(ifp) != 0) {
                    timer = timer_start((void (*)(void *))netif_signal_80000, ifp, 2000);
                    continue;
                }
                if (timer != 0 && !(bits & 0x80000))
                    continue;
                timer = 0;
                netif_down(ifp);
                r = ifp->dev_stop(ifp->priv, timer);
                if (r < 0)
                    sceInetPrintf("%s_stop -> %d\n", ifp->module, r);
                netif_flush(ifp);
                started = 0;
            } else
                if_event_signal();
        }
        if (bits & 0x40000)
            netif_up(ifp);
        if (bits & 1) {
            hw = ifp->hw_addr;
            if (eth && (MAC_EQ(hw, arp_zero_addr) || MAC_EQ(hw, arp_bcast_addr)))
                sceInetPrintf("%s,StartDone -> invalid hw_addr\n", ifp->module);
            else if (ifp->flags & 0x20)
                dhcp_start(ifp);
            else
                netif_up(ifp);
        }
        if (bits & 2) {
            timer = timer_stop(timer);
            netif_down(ifp);
            r = ifp->dev_stop(ifp->priv, 0);
            if (r < 0)
                sceInetPrintf("xxx_stop -> %d\n", r);
            netif_flush(ifp);
            api_leave();
            ExitThread();
        }
        if (bits & 4) {
            for (;;) {
                s = intr_disable();
                p = ifp->rcvq.head;
                if (p != 0) {
                    if ((ifp->rcvq.head = p->next) != 0)
                        p->next->prev = 0;
                    else
                        ifp->rcvq.tail = 0;
                }
                intr_restore(s);
                if (p == 0)
                    break;
                q = p;
                p->next = p->prev = 0;
                p->field08 = p->field0c = 0;
                if (eth) {
                    if (inet_debug & 0x10) {
                        sceInetPrintf("%s: ", ifp->name);
                        inet_print_chain("R", p);
                    }
                    if (inet_debug & 0x80)
                        inet_dump(0, p->rp, p->wp - p->rp);
                    if ((ifp->flags & 0x200) && pppoe_hooks != 0) {
                        q = pppoe_hooks->input(ifp, p);
                        if (q == 0)
                            continue;
                    }
                    pkt_free(ether_rcv(ifp, q));
                } else {
                    if (inet_debug & 0x10) {
                        sceInetPrintf("%s: ", ifp->name);
                        sceInetPrintf("%<TIME> R ");
                        inet_print_pkt(0, p, 0, 0);
                        sceInetPrintf(sysdep_nl);
                    }
                    if (inet_debug & 0x80)
                        inet_dump(0, p->rp, p->wp - p->rp);
                    pkt_free(ip_rcv(ifp, p, 1));
                }
            }
        }
    }
}




void udp_snd(struct netif *ifp, struct pkt *p, int ttl, u32 src, u16 sport, u32 dst,
             u16 dport);

/* @0x17a6c udp_snd_all: a UDP datagram to 255.255.255.255 without an interface: a copy
 * goes out on every interface that has flags 2, 4 and 0x10 (running, broadcast, Ethernet),
 * each from that interface's own address (src is not used), counted at its udp_out; when
 * a copy cannot be made the interface's udp_nospace counts it and the later interfaces get
 * nothing. The original is freed. (Nineteenth pass; the name is a reading.) */
void udp_snd_all(struct pkt *p, int ttl, u32 src, u16 sport, u32 dst, u16 dport)
{
    struct netif *ifp;
    struct pkt *c;
    int state;

    state = lock();
    for (ifp = netif_first(); ifp != 0; ifp = ifp->next) {
        if ((ifp->flags & 0x16) != 0x16)
            continue;
        c = pkt_copy(p);
        if (c == 0) {
            ifp->inet->udp_nospace++;
            break;
        }
        ifp->inet->udp_out++;
        udp_snd(ifp, c, ttl, ifp != 0 ? ifp->ip_addr : 0, sport, dst, dport);
    }
    unlock(state);
    pkt_free(p);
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

/* ---- TCP (sixth pass). Function and field names are readings from what the code does and
 * from the debug strings ("una", "rexmit", "persist", "timewait", "user"); offsets from the
 * code. Sequence numbers are host order in the control block. ---- */

/* A send or receive buffer of a connection: a chain of packet buffers. */
struct sockbuf {
    int hiwat;                  /* +0x00: size (32,120) */
    int cc;                     /* +0x04: send: bytes not sent yet; receive: bytes held */
    struct pkt *head;           /* +0x08 */
    struct pkt *tail;           /* +0x0c */
    int extra;                  /* +0x10: send: bytes sent, not acknowledged; receive: bytes
                                 * of urgent data held in urgq (tcb.urgq) */
};

/* Per-destination cache entry (list tcp_route_head), 0x24 bytes: path MTU discovery. */
struct tcp_route {
    struct tcp_route *next;     /* 0x00 */
    struct tcp_route *prev;     /* 0x04 */
    u32 laddr;                  /* 0x08 */
    u32 faddr;                  /* 0x0c */
    u8 tos;                     /* 0x10: always 0 from TCP */
    int mtu0;                   /* 0x14: the interface MTU when the entry was made */
    int mtu;                    /* 0x18: current path MTU; > 0 = send with DF; 0 = unknown */
    int timer;                  /* 0x1c: ms until the 10-minute check */
    int used;                   /* 0x20: a connection used the entry in the last 500 ms */
};

/* TCP control block, 0xd8 bytes (tcb_new). */
struct tcb {
    int *ops;                   /* 0x00: tcp_ops ("Inet" and the socket operations) */
    struct tcb *next;           /* 0x04: list tcb_head .. tcb_tail */
    struct tcb *prev;           /* 0x08 */
    struct netif *ifp;          /* 0x0c */
    u32 faddr;                  /* 0x10: foreign address */
    u32 laddr;                  /* 0x14: local address */
    u16 fport;                  /* 0x18 */
    u16 lport;                  /* 0x1a */
    u16 listen_lport;           /* 0x1c: what a listening socket was bound to (restored
                                 * when a connection attempt fails) */
    u16 pad1e;
    u32 listen_faddr;           /* 0x20 */
    u16 listen_fport;           /* 0x24 */
    u16 pad26;
    int state;                  /* 0x28: 0 closed ... 4 established ... 10 time-wait */
    int flags;                  /* 0x2c: 4 SYN to send, 0x20 FIN to send, 0x80 ACK on,
                                 * 0x800 delayed ACK pending, 0x10000 (tcb_new's first
                                 * argument), 0x80000 urgent pointer minus one */
    int error;                  /* 0x30: error code for the user (-500 timed out) */
    u32 snd_una;                /* 0x34: oldest unacknowledged sequence */
    u32 snd_nxt;                /* 0x38: next sequence to send = highest sent (no separate
                                 * snd_max: retransmission resends from snd_una without
                                 * moving it) */
    int snd_wnd;                /* 0x3c: the peer's window */
    u32 snd_wl1;                /* 0x40: sequence of the last window update */
    u32 snd_wl2;                /* 0x44: acknowledgement of the last window update */
    int cwnd;                   /* 0x48: congestion window */
    int ssthresh;               /* 0x4c: slow-start threshold, 0xffff at first */
    int maxseg;                 /* 0x50: the peer's MSS, 536 until its SYN says otherwise */
    u32 iss;                    /* 0x54: initial send sequence */
    int rto;                    /* 0x58: retransmission timeout in ms, 1000 at first */
    int srtt;                   /* 0x5c: smoothed RTT in ms, times 8 */
    int rttvar;                 /* 0x60: RTT deviation in ms, times 4 */
    int rxtshift;               /* 0x64: retransmissions of the current segment */
    int persist;                /* 0x68: window-probe interval in ms */
    u32 rcv_nxt;                /* 0x6c */
    u32 rcv_adv;                /* 0x70: highest sequence advertised */
    int mss;                    /* 0x74: our MSS (advertised in the SYN) */
    struct sockbuf snd;         /* 0x78 */
    struct sockbuf rcv;         /* 0x8c */
    struct pkt *urgq;           /* 0xa0: copies of received urgent data (tcp_reass) */
    struct pkt *urgq_tail;      /* 0xa4 */
    int rtt_start;              /* 0xa8: inet_time() when the timed segment was sent */
    int t_rexmt;                /* 0xac: ms until retransmission ("rexmit") */
    int t_persist;              /* 0xb0: ms until the window probe ("persist") */
    int t_2msl;                 /* 0xb4: ms until the time-wait ends ("timewait") */
    int t_user;                 /* 0xb8: ms until the user's time-out ("user") */
    void (*urg_fn)(void *);     /* 0xbc: called (by a 1 ms timer) when urgent data arrive */
    int delack;                 /* 0xc0: delayed-ACK timer id */
    int wchan[2];               /* 0xc4: what the socket calls sleep on */
    int hdr_reserve;            /* 0xcc: bytes kept free in front of a segment (link header) */
    int pkt_flags;              /* 0xd0: field0c of the segments */
    struct tcp_route *route;    /* 0xd4 */
};


#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) < (b) ? (b) : (a))
/* Retail's min/max are inline functions: the arguments are copied into registers and the
 * copies compared (decided by the bytes of tcp_output; a macro compares the originals). */
static inline int imax(int a, int b)
{
    return a < b ? b : a;
}

static inline int imin(int a, int b)
{
    return a < b ? a : b;
}

static inline u32 umin(u32 a, u32 b)
{
    return a < b ? a : b;
}

/* Stores a 16-bit value most significant byte first (the MSS option). */
static inline void put16_be(u8 *p, u16 v)
{
    p[0] = v >> 8;
    p[1] = v;
}
#define IF_MTU(ifp) ((ifp) != 0 ? (ifp)->mtu : 0)
/* Takes e out of a doubly linked list (head/tail globals). Written with GNU C's conditional
 * lvalue: retail loads both link fields before the test, which this gives (decided by the
 * bytes of tcb_free; the if/else form loads them in each branch). */

extern int tcp_ops[];                                       /* @0x1ac00 tcp_ops */
int pmtu_table[] = { 65535, 65280, 32000, 17914, 9180, 8166, 4352, 2002, 1492, 1006, 508,
                     296, 128, 0 };                         /* @0x1ac28 pmtu_table: RFC 1191 plateaus */

u32 tcp_iss;                    /* @0x1b1c0 tcp_iss: next initial send sequence */
int clock_seed;                 /* @0x1b138 clock_seed: minute * 60 + second of the RTC at start */
struct tcb *tcb_head;           /* @0x1b280 tcb_head */
struct tcb *tcb_tail;           /* @0x1b284 tcb_tail */
int tcp_timer_id;               /* @0x1b288 tcp_timer_id: the 500 ms timer */
u16 tcp_next_port;              /* @0x1b28c tcp_next_port */
u16 tcp_port_base;              /* @0x1b28e tcp_port_base */
struct tcp_route *tcp_route_head;   /* @0x1b290 tcp_route_head */
struct tcp_route *tcp_route_tail;   /* @0x1b294 tcp_route_tail */
int tcp_rex_count;              /* @0x1b2c8 tcp_rex_count: "rex" */
int tcp_in_count;               /* @0x1b2cc tcp_in_count: "inp" */
int tcp_out_count;              /* @0x1b2d0 tcp_out_count: "out" */

int sceCdReadClock(u8 *clock);
int GetSystemTime(u32 *clock);
void SysClock2USec(u32 *clock, int *sec, int *usec);
int inet_time(void);                                        /* @0x16f60 inet_time */
int wchan_signal(void *wc, int n);                          /* @0x0d408 wchan_signal */
int wchan_wakeup(void *wc);                                 /* @0x0d7cc wchan_wakeup */
void sock_poll(void);                                       /* @0x0fef0 sock_poll */
struct pkt *sb_get(struct tcb *tp, int off, int len, int *flags);   /* @0x12f0c sb_get */
int sb_copy(struct pkt **q, int off, u8 *dst, int len, void *flags); /* @0x09f40 sb_copy */
int tcp_drop(struct tcb *tp, int err);                      /* @0x168c8 tcp_drop */
int tcp_output(struct tcb *tp, int flags, u32 seq, u32 ack, int len);
void tcp_rexmt(struct tcb *tp);
void tcp_persist(struct tcb *tp);
struct tcp_route *tcp_route_get(u32 laddr, u32 faddr, u8 tos, int mtu);

/* The MSS for sending to tp's destination: path MTU - 40 when known, 536 when the entry has
 * no MTU, interface MTU - 40 without an entry; 1460 when that is 0 or less. Makes the entry
 * when missing. Inline in retail (tcp_rexmt, tcp_send); the 40 is a variable there (kept in
 * a saved register across the call, which a constant would not be). */
static inline int tcp_path_mss(struct tcb *tp)
{
    struct tcp_route *r;
    int hlen = 40;
    int mss;

    if ((r = tp->route) == 0)
        r = tp->route = tcp_route_get(tp->laddr, tp->faddr, 0, IF_MTU(tp->ifp));
    if (r != 0)
        mss = r->mtu != 0 ? r->mtu - hlen : 536;
    else
        mss = IF_MTU(tp->ifp) - hlen;
    if (mss <= 0)
        mss = 1460;
    return mss;
}
void tcb_free(struct tcb *tp);
void tcp_flush(struct tcb *tp);
void tcp_slowtimo(void *arg);

#define BCD(x) (((x) >> 4) * 10 + ((x) & 0xf))

/* @0x11d74 clock_seed_init: seed = minute * 60 + second from the CD/DVD real-time clock
 * (BCD), 0..3599; it picks the first ephemeral TCP port (tcp_init) and is added to the
 * random seed. */
void clock_seed_init(void)
{
    u8 clk[8];

    sceCdReadClock(clk);
    clock_seed = BCD(clk[2]) * 60 + BCD(clk[1]);
}

/* @0x128a4 tcp_iss_incr: returns the current initial send sequence and moves it on by
 * 64,000 (called every 500 ms, at each time-wait, and for a new connection: the SYN-RECEIVED
 * step of a listening socket takes its ISS from the return value). */
u32 tcp_iss_incr(void)
{
    u32 iss = tcp_iss;

    tcp_iss = iss + 64000;
    return iss;
}

/* @0x128bc tcb_new: a new control block, appended to the list: buffers of 32,120 bytes each
 * way, peer MSS 536, RTO 1000 ms, ssthresh 0xffff. */
struct tcb *tcb_new(int x, u32 laddr, u16 lport, u32 faddr, u16 fport)
{
    struct tcb *tp;

    tp = inet_alloc(0xd8);
    if (tp == 0)
        return 0;
    inet_bzero(tp, 0xd8);
    tp->ops = tcp_ops;
    tp->faddr = faddr;
    tp->laddr = laddr;
    tp->fport = fport;
    tp->lport = lport;
    tp->state = 0;
    tp->flags = 0;
    if (x != 0)
        tp->flags = 0x10000;
    tp->snd.hiwat = 32120;
    tp->rcv.hiwat = 32120;
    tp->maxseg = 536;
    tp->rto = 1000;
    tp->ssthresh = 0xffff;
    tp->urg_fn = 0;
    tp->prev = tcb_tail;
    if (tcb_tail != 0)
        tcb_tail->next = tp;
    else
        tcb_head = tp;
    tp->next = 0;
    tcb_tail = tp;
    return tp;
}

/* @0x129b4 tcp_canceltimers */
void tcp_canceltimers(struct tcb *tp)
{
    tp->t_rexmt = 0;
    tp->t_persist = 0;
    tp->t_2msl = 0;
    tp->t_user = 0;
    tp->delack = timer_stop(tp->delack);
}

/* @0x129f0 tcp_flush: empties both buffers and the out-of-order queue. */
void tcp_flush(struct tcb *tp)
{
    tp->snd.cc = tp->snd.extra = tp->rcv.cc = tp->rcv.extra = 0;     /* one chain: retail stores
                                                                 * them last to first */
    tp->snd.head = tp->snd.tail = (struct pkt *)pkt_free(tp->snd.head);
    tp->rcv.head = tp->rcv.tail = (struct pkt *)pkt_free(tp->rcv.head);
    tp->urgq = tp->urgq_tail = (struct pkt *)pkt_free(tp->urgq);
}

/* @0x12a50 tcb_free: wakes the socket's sleepers, unlinks and frees the block. */
void tcb_free(struct tcb *tp)
{
    wchan_signal(tp->wchan, 0);
    UNLINK(tp, tcb_head, tcb_tail);
    tp->delack = timer_stop(tp->delack);
    tcp_flush(tp);
    tp->ops = 0;
    inet_free(tp);
}

/* @0x12ad8 tcb_attach: the control block for a segment from faddr:fport to laddr:lport. The
 * first block in the list whose four fields each equal the segment's or are 0 (wildcard; a
 * 0 in the segment matches too) is taken and given the segment's addresses and ports (so a
 * listening block becomes the connection). Without one a new block is made (tcb_new); its
 * flag 0x10000 (no reset when it stays closed) is set when a block with flag 1 (a listening
 * socket) in a state between 1 and 9 has the same local port. */
struct tcb *tcb_attach(u32 laddr, u16 lport, u32 faddr, u16 fport)
{
    struct tcb *tp;
    int x = 0;

    for (tp = tcb_head; tp != 0; tp = tp->next) {
        if ((laddr == tp->laddr || tp->laddr == 0 || laddr == 0)
            && (lport == tp->lport || tp->lport == 0 || lport == 0)
            && (faddr == tp->faddr || tp->faddr == 0 || faddr == 0)
            && (fport == tp->fport || tp->fport == 0 || fport == 0)) {
            tp->laddr = laddr;
            tp->lport = lport;
            tp->faddr = faddr;
            tp->fport = fport;
            return tp;
        }
        if ((tp->flags & 1) && tp->state > 0 && tp->state < 10 && tp->lport == lport)
            x = 1;
    }
    return tcb_new(x, laddr, lport, faddr, fport);
}

/* @0x12c10 tcp_route_free */
void tcp_route_free(struct tcp_route *r)
{
    struct tcb *tp;

    if (r != 0) {
        for (tp = tcb_head; tp != 0; tp = tp->next)
            if (r == tp->route)
                tp->route = 0;
        UNLINK(r, tcp_route_head, tcp_route_tail);
        inet_free(r);
    }
}

/* Puts r at the front of the list (inline in retail: the stores use a copy of r, the
 * return value is moved last). */
static inline void tcp_route_link(struct tcp_route *e)
{
    e->next = tcp_route_head;
    if (tcp_route_head != 0)
        tcp_route_head->prev = e;
    else
        tcp_route_tail = e;
    e->prev = 0;
    tcp_route_head = e;
}

/* NOT MATCHED: 3 words differ, register use at the end: retail stores through v1 and moves
 * the result to v0 last; here v0 is copied first and used for the two stores (also with the
 * link step written inline, and with "return tcp_route_head"; thirty-third pass: the link
 * step returning e and its result returned 3, the head read once into a local 3, a
 * block-local copy of r passed to it 4; thirty-fourth pass: "return 0" when mtu <= 0 5,
 * "return tcp_route_head" 3, the link written inline with the head stored before prev 3, a
 * block-local result copied before the link 16, the next store as *(struct tcp_route **)e 21,
 * r read back from the head after the link 3). */
/* @0x12ca0 tcp_route_get: the entry for (laddr, faddr, tos), moved to the front; made when
 * missing and mtu > 0 (mtu0 = mtu = the given MTU, 10-minute timer); 0 otherwise. */
struct tcp_route *tcp_route_get(u32 laddr, u32 faddr, u8 tos, int mtu)
{
    struct tcp_route *r;

    for (r = tcp_route_head; r != 0; r = r->next) {
        if (r->laddr == laddr && r->faddr == faddr && r->tos == tos) {
            if (r == tcp_route_head)
                return r;
            UNLINK(r, tcp_route_head, tcp_route_tail);
            goto front;
        }
    }
    if (mtu <= 0)
        return r;
    r = inet_alloc(0x24);
    if (r == 0)
        return 0;
    r->laddr = laddr;
    r->faddr = faddr;
    r->tos = tos;
    r->mtu0 = mtu;
    r->mtu = mtu;
    r->timer = 600000;
front:
    tcp_route_link(r);
    return r;
}

/* @0x12de8 pmtu_next: the new path MTU after an ICMP "fragmentation needed": the next-hop
 * MTU from the message, or when it is 0 the first plateau below the old MTU; never below
 * 68. */
int pmtu_next(int mtu, int nexthop)
{
    int i;

    if (nexthop == 0) {
        for (i = 0; pmtu_table[i] != 0; i++)
            if (pmtu_table[i] < mtu)
                break;
        nexthop = pmtu_table[i];
    }
    return nexthop < 68 ? 68 : nexthop;
}

/* @0x12e5c tcp_icmp_mtu: ICMP destination unreachable code 4 (fragmentation needed and DF
 * set) for a datagram from laddr to faddr lowers that destination's path MTU. */
void tcp_icmp_mtu(int code, u32 unused, int nexthop, u32 laddr, u32 faddr, u8 tos,
                  struct pkt *p)
{
    struct tcp_route *r;

    if (code == 4) {
        r = tcp_route_get(laddr, faddr, tos, 0);
        if (r != 0)
            r->mtu = pmtu_next(r->mtu, nexthop);
    }
}

/* @0x12ebc tcp_timewait: enters TIME-WAIT (state 10) for 120 s. The global initial send
 * sequence becomes this connection's snd_nxt + 64,000. */
void tcp_timewait(struct tcb *tp)
{
    tcp_iss = tp->snd_nxt;
    tcp_iss_incr();
    tp->state = 10;
    tcp_canceltimers(tp);
    tp->t_2msl = 120000;
}

/* @0x12f0c sb_get: lends the send-buffer block that starts off bytes into the buffer, so a
 * full-sized segment (len == maxseg) can be sent without copying: a new packet header that
 * points at that block's data, when the block holds at least len bytes and has the
 * connection's packet flags. The block is marked lent (0x1000). *flags gets the block's
 * urgent bit (0x20), plus PSH (8) when it is the last block. 0 otherwise. retail stores
 * *flags as a word (sw): the caller's variable (tcp_output's u8 sbflags) is reached through
 * an int pointer here. */
struct pkt *sb_get(struct tcb *tp, int off, int len, int *flags)
{
    struct pkt *b, *p;
    int n;

    if (len != tp->maxseg)
        return 0;
    b = tp->snd.head;
    while (off > 0) {
        if (b == 0)
            return 0;
        n = b->wp - b->rp;
        if (off < n)
            break;
        off -= n;
        b = b->next;
    }
    if (b == 0 || off != 0 || b->wp - b->rp < len || tp->pkt_flags != b->field0c)
        return 0;
    p = pkt_alloc(0, 0);
    if (p == 0)
        return 0;
    p->field08 = b->field08;
    p->field0c = b->field0c;
    p->rp = b->rp;
    p->wp = b->wp;
    b->field0c |= 0x1000;
    *flags = b->field0c & 0x20;
    if (len > 0 && b->next == 0)
        *flags |= 8;
    return p;
}

/* @0x13054 tcp_output: sends one segment: flags, sequence, acknowledgement and len bytes of
 * the send buffer from seq (seq - snd_una into the buffer). Header 20 bytes, 24 with SYN:
 * the only option is MSS (kind 2, length 4) on SYN segments, value = interface MTU - 40
 * (1460 when that is 0 or less), which also becomes tp->mss. Window: 0 on RST; otherwise the
 * free receive space (not below 0); from state 4 on it is 0 when below a quarter of the
 * buffer OR below tp->mss, never less than what was already advertised (rcv_adv - rcv_nxt),
 * and rcv_adv moves to rcv_nxt + window. PSH and URG come from the send buffer; urgent
 * pointer = len (len - 1 with flag 0x80000). Checksum with the pseudo header; TTL 64; DF when
 * the destination's path MTU is known (tp->route->mtu > 0). Clears the delayed-ACK flag and
 * timer. Returns the data bytes sent, -1 without memory. */
int tcp_output(struct tcb *tp, int flags, u32 seq, u32 ack, int len)
{
    struct tcphdr th;
    struct tcphdr *t;
    u8 sbflags;
    int hlen = 20;
    struct pkt *p;
    int df;

    if (flags & 2)
        hlen = 24;
    th.sport = tp->lport;
    t = &th;
    t->dport = tp->fport;
    put_addr(t->seq, seq);
    put_addr(t->ack, ack);
    t->flags = flags;
    t->off = hlen << 2;
    if (flags & 2) {
        tp->mss = IF_MTU(tp->ifp) - 40;
        if (tp->mss <= 0)
            tp->mss = 1460;
        t->opt[0] = 2;
        t->opt[1] = 4;
        put16_be(&t->opt[2], tp->mss);
    }
    t->win = 0;
    if (!(flags & 4)) {
        t->win = imax(t->win, tp->rcv.hiwat - tp->rcv.cc);
        if (tp->state >= 4) {
            if (t->win * 4 < tp->rcv.hiwat || t->win < tp->mss)
                t->win = 0;
            t->win = imax(t->win, tp->rcv_adv - tp->rcv_nxt);
            tp->rcv_adv = tp->rcv_nxt + t->win;
        }
    }
    t->sum = 0;
    if (!(flags & 2)) {
        p = sb_get(tp, seq - tp->snd_una, len, (int *)&sbflags);   /* see sb_get */
        if (p != 0) {
            p->rp -= 20;
            inet_bcopy(t, p->rp, 20);
            t = (struct tcphdr *)p->rp;
            goto data;
        }
    }
    p = pkt_alloc(0, tp->hdr_reserve + hlen + len);
    if (p == 0) {
        tp->ifp->inet->tcp_nospace++;
        return -1;
    }
    p->rp += tp->hdr_reserve;
    p->wp += tp->hdr_reserve;
    p->field0c = tp->pkt_flags;
    inet_bcopy(t, p->wp, hlen);
    t = (struct tcphdr *)p->wp;
    p->wp += hlen;
    if (len > 0) {
        len = sb_copy(&tp->snd.head, seq - tp->snd_una, p->wp, len, &sbflags);
        p->wp += len;
data:
        t->flags |= sbflags & 0x28;
    }
    if (t->flags & 0x20) {
        t->urp = len;
        if (tp->flags & 0x80000)
            t->urp = len - 1;
    } else
        t->urp = 0;
    t->sport = swap16(t->sport);
    t->dport = swap16(t->dport);
    put32(t->seq, swap32(get32(t->seq)));
    put32(t->ack, swap32(get32(t->ack)));
    t->win = swap16(t->win);
    t->urp = swap16(t->urp);
    t->sum = ~cksum_pseudo(6, tp->laddr, tp->faddr, p);
    tp->flags &= ~0x800;
    tp->delack = timer_stop(tp->delack);
    tp->ifp->inet->tcp_out++;
    tcp_out_count++;
    df = 0;
    if (tp->route != 0)
        df = tp->route->mtu > 0;
    ip_snd(tp->ifp, tp->laddr, tp->faddr, 6, 64, df, p, 0);
    return len;
}

/* @0x13534 tcp_respond_rst: answers a segment (header th in host order, seglen = its
 * sequence length) with a reset, unless it is a reset itself: with ACK set, RST from its
 * acknowledgement number; without, RST+ACK with sequence 0 and ack = its seq + seglen. */
void tcp_respond_rst(struct tcb *tp, struct tcphdr *th, int seglen)
{
    u32 ack = 0, seq = 0;       /* this order: decided by the bytes */
    int flags = 0;
    u32 tseq = get_addr(th->seq);
    u32 tack = get_addr(th->ack);

    if (!(th->flags & 4)) {
        if (!(th->flags & 0x10)) {
            ack = tseq + seglen;
            flags = 0x10;
        } else
            seq = tack;
        tcp_output(tp, flags | 4, seq, ack, 0);
    }
}

/* @0x135b8 tcp_ack_now: a bare ACK (snd_nxt, rcv_nxt), unless th is a reset. */
void tcp_ack_now(struct tcb *tp, struct tcphdr *th)
{
    if (th == 0 || !(th->flags & 4))
        tcp_output(tp, 0x10, tp->snd_nxt, tp->rcv_nxt, 0);
}

/* NOT MATCHED: 47 words differ, one instruction: retail computes the usable window into v0
 * and copies it to v1 before the last min() (the inline function's argument copy); here it is
 * computed straight into v1, so everything after is one word earlier. Tried: casts, a
 * variable, nesting the window min(), imin against umin. */
/* @0x135fc tcp_rexmt: retransmission time-out. After the 12th: buffers flushed, a RST sent
 * (seq snd_nxt), state 0, the connection dropped with -500. Otherwise RTO doubles (at most
 * 64,000 ms); on the first time-out ssthresh = min(snd_wnd, cwnd); from the third the
 * destination's path MTU is forgotten (no DF, MSS 536 from then on); ssthresh = max(ssthresh
 * / 2, 2 * maxseg), cwnd = maxseg. Then everything from snd_una to snd_nxt is sent again at
 * once (go-back-N), in segments of at most min(maxseg, MSS of the path) within
 * min(cwnd, snd_wnd), SYN/FIN again where they were; each segment restarts the timer (RTO)
 * and the RTT measurement. */
void tcp_rexmt(struct tcb *tp)
{
    u32 seq;
    int flags, n, len, mss, wnd;

    if (++tp->rxtshift >= 12) {
        tcp_flush(tp);
        tcp_output(tp, 4, tp->snd_nxt, 0, 0);
        tp->state = 0;
        tcp_drop(tp, -500);
        return;
    }
    tp->rto = imin(tp->rto * 2, 64000);
    if (tp->rxtshift == 1)
        tp->ssthresh = imin(tp->snd_wnd, tp->cwnd);
    else if (tp->rxtshift >= 3 && tp->route != 0)
        tp->route->mtu = 0;
    tp->ssthresh = imax(tp->ssthresh >> 1, tp->maxseg * 2);
    tp->cwnd = tp->maxseg;
    mss = tcp_path_mss(tp);
    seq = tp->snd_una;
    for (;;) {
        flags = 0;
        n = 0;
        len = tp->snd_nxt - seq;
        if ((tp->flags & 4) && len > 0 && seq == tp->iss) {
            flags = 2;
            n = 1;
        }
        if ((tp->flags & 0x20) && len > 0 && seq + len == tp->snd_nxt) {
            flags |= 1;
            n++;
        }
        len = imin(len - n, tp->maxseg);
        len = imin(len, mss);
        wnd = imin(tp->snd_wnd, tp->cwnd);
        len = umin(len, wnd - (int)(seq - tp->snd_una - n));
        if (len < 0)
            len = 0;
        if (len + n <= 0)
            return;
        if (tp->flags & 0x80)
            flags |= 0x10;
        tp->rtt_start = inet_time();
        tp->t_rexmt = tp->rto;
        tcp_rex_count++;
        len = tcp_output(tp, flags, seq, tp->rcv_nxt, len);
        if (len < 0)
            return;
        seq += len + n;
    }
}

/* @0x13d50 tcp_persist: window probe: the interval doubles (at most 64,000 ms) and one byte
 * at snd_nxt is sent (ACK set when flag 0x80). */
void tcp_persist(struct tcb *tp)
{
    int t = 64000;              /* the limit as a variable, tested "x < t": decided by the bytes */

    if (tp->persist * 2 < t)
        t = tp->persist * 2;
    tp->persist = t;
    tp->t_persist = tp->persist;
    tcp_output(tp, (tp->flags & 0x80) ? 0x10 : 0, tp->snd_nxt, tp->rcv_nxt, 1);
}

/* sb_drop: takes up to len bytes off the front of a buffer chain, copying them to dst when
 * given, ORs the buffers' flags into *flags and returns the bytes taken (arguments CORRECTED
 * in the tenth pass from (q, off, len, dst, x), read from the code at 0x0a0d4). */
int sb_drop(struct pkt **q, u8 *dst, int len, int *flags, int x);  /* @0x0a0d4 sb_drop */
void tcp_send(struct tcb *tp);

/* NOT MATCHED: 5 words differ, register allocation only: retail keeps the RTT sample in a0
 * and the error in a1; here both are a1 (with a separate error variable it goes to v1 and
 * 20 words differ). Tried: declaration orders, other spellings of the update. Thirty-fourth
 * pass: the sample as a block-local variable 17, the error as a block-local variable 17, both
 * block-local 17, "m = m - ..." 5. */
/* @0x13dac tcp_ack: the ACK field of a segment (th in host order; seglen passed on to the
 * reset). No ACK flag: -1. An ACK at or below snd_una changes nothing (no duplicate-ACK
 * counting, no fast retransmit). An ACK beyond snd_nxt: a reset in SYN-RECEIVED (state 3),
 * else a bare ACK unless a window probe is running. Otherwise: when nothing was retransmitted
 * (Karn) and the timer runs, the RTT m (ms) updates srtt (x8; the first sample sets it to
 * m * 8) and rttvar (x4) as Jacobson's, RTO = (srtt*8 / 2 + rttvar*4) / 2 = 2 * (srtt +
 * rttvar) ms, at most 64,000 and at least 1,000; then cwnd grows by maxseg (slow start, while
 * cwnd <= ssthresh) or by maxseg^2 / cwnd + maxseg / 8. snd_una = ack; an acknowledged SYN
 * (flag 4 -> 8) or FIN (0x20 -> 0x40) takes one sequence number; the acknowledged bytes leave
 * the send buffer. All acknowledged: the timer stops. After a retransmission an ACK of at
 * least maxseg bytes retransmits the rest at once (tcp_rexmt); else the timer restarts. */
int tcp_ack(struct tcb *tp, struct tcphdr *th, int seglen)
{
    u32 ack = get_addr(th->ack);
    int acked, m, t;

    if (!(th->flags & 0x10))
        return -1;
    acked = ack - tp->snd_una;
    if (acked <= 0)
        return 0;
    if ((int)(tp->snd_nxt - ack) < 0) {
        if (tp->state == 3)
            tcp_respond_rst(tp, th, seglen);
        else if (tp->persist == 0)
            tcp_ack_now(tp, th);
        return 0;
    }
    if (tp->rxtshift == 0 && tp->t_rexmt > 0) {
        m = inet_time() - tp->rtt_start;
        if (m < 0)
            m = 0;
        if (tp->srtt == 0)
            tp->srtt = m << 3;
        m -= tp->srtt >> 3;     /* m is now the error */
        tp->srtt += m;
        if (m < 0)
            m = -m;
        tp->rttvar += m - (tp->rttvar >> 2);
        tp->rto = ((tp->srtt >> 1) + tp->rttvar) >> 1;
        tp->rto = imin(tp->rto, 64000);
        tp->rto = tp->rto > 1000 ? tp->rto : 1000;
        t = tp->maxseg;
        if (tp->ssthresh < tp->cwnd)
            t = t * t / tp->cwnd + (t >> 3);
        tp->cwnd += t;
    }
    tp->snd_una = ack;
    if (tp->flags & 4) {
        acked--;
        tp->flags = (tp->flags & ~4) | 8;
    }
    if (acked > 0 && (tp->flags & 0x20) && ack == tp->snd_nxt) {
        acked--;
        tp->flags = (tp->flags & ~0x20) | 0x40;
    }
    if (acked > 0) {
        sb_drop(&tp->snd.head, 0, acked, 0, 1);
        tp->snd.extra -= acked;
        if (tp->snd.extra < 0)
            tp->snd.extra = 0;
    }
    tp->rtt_start = inet_time();
    if (tp->snd.extra <= 0) {
        tp->rxtshift = 0;
        tp->t_rexmt = 0;
    } else if (tp->rxtshift > 0) {
        tp->rxtshift = 0;
        tp->t_rexmt = tp->rto;
        if (acked >= tp->maxseg) {
            tcp_rexmt(tp);
            return 0;
        }
    } else if (acked > 0) {
        tp->rxtshift = 0;
        tp->rtt_start = inet_time();
        tp->t_rexmt = tp->rto;
    }
    return 0;
}

/* @0x140a0 tcp_update_wnd: takes the segment's window when it is newer (RFC 793: seq after
 * snd_wl1, or the same seq and ack not before snd_wl2). No window scaling. */
void tcp_update_wnd(struct tcb *tp, struct tcphdr *th)
{
    u32 seq = get_addr(th->seq);
    u32 ack = get_addr(th->ack);

    if ((int)(tp->snd_wl1 - seq) < 0
        || (tp->snd_wl1 == seq && (int)(tp->snd_wl2 - ack) <= 0)) {
        tp->snd_wnd = th->win;
        tp->snd_wl1 = seq;
        tp->snd_wl2 = ack;
    }
}

/* @0x14108 tcp_delack_timeout: the delayed ACK is due: ACK and window update requested. */
void tcp_delack_timeout(void *arg)
{
    struct tcb *tp = arg;

    tp->flags |= 0x9000;
    tp->delack = 0;
    if (tp->persist == 0 || tp->snd_wnd > 0)
        tcp_send(tp);
}

/* @0x14158 tcp_delack: called for received data. Returns 1 when an ACK must go now: a
 * delayed ACK was already pending (so every second segment is acknowledged at once).
 * Otherwise the ACK is delayed by the smoothed RTT (srtt / 8, in ms; 10 ms while there is no
 * estimate), at most 200 ms. Nothing when an immediate ACK is already requested (0x1000). */
int tcp_delack(struct tcb *tp)
{
    int ms;

    if (tp->flags & 0x1000)
        return 0;
    tp->delack = timer_stop(tp->delack);
    if (tp->flags & 0x800) {
        tp->flags &= ~0x800;
        return 1;
    }
    ms = tp->srtt >> 3;
    if (ms <= 0)
        ms = 10;
    ms = imin(200, ms);
    tp->flags |= 0x800;
    tp->delack = timer_start(tcp_delack_timeout, tp, ms);
    return 0;
}

/* @0x13928 tcp_send: sends what can be sent now (flags 0xf000: 0x1000 ACK now, 0x2000 data
 * waiting, 0x8000 window update). A window update alone is sent only when the window would
 * open by at least half the receive buffer. Segments: min(maxseg, path MSS), within
 * min(cwnd, snd_wnd) - bytes in flight; nothing new while retransmitting. Nagle: a segment
 * smaller than a full one waits while sent data is unacknowledged, unless flag 0x40000 (the
 * no-delay option) or the data is urgent. SYN (flag 2 -> 4) and FIN (0x10 -> 0x20) go out
 * with the first segment that can carry them; ACK when flag 0x80. The timer starts with the
 * first segment in flight. Data left over: flag 0x2000; with a zero window and no timer
 * running the window probe starts (interval = RTO). */
void tcp_send(struct tcb *tp)
{
    int mss, seg, len, n, flags, wnd;
    u32 win, seq;
    int fl;

    if (tp->state == 0)
        return;
    if ((tp->flags & 0xf000) == 0x8000) {
        win = imax(0, tp->rcv.hiwat - tp->rcv.cc);
        if (win * 4 < tp->rcv.hiwat || win < tp->mss)
            win = 0;
        win = imax(win, tp->rcv_adv - tp->rcv_nxt);
        if (tp->rcv_nxt + win - tp->rcv_adv < (tp->rcv.hiwat >> 1))
            tp->flags &= ~0x8000;
    }
    if (!(tp->flags & 0xf000))
        return;
    mss = tcp_path_mss(tp);
    flags = 0;
    for (;;) {
        n = flags;              /* 0: retail copies the register (decided by the bytes) */
        seq = tp->snd_nxt;
        seg = imin(tp->maxseg, mss);
        len = imin(tp->snd.cc, seg);
        if (len > 0) {
            sb_copy(&tp->snd.head, seq - tp->snd_una, 0, 1, &fl);
            if (!(fl & 0x20)) {
                if (tp->rxtshift > 0)
                    return;
                wnd = imin(tp->snd_wnd, tp->cwnd);
                len = imin(len, wnd - (tp->snd_nxt - tp->snd_una));
                if (len < 0)
                    len = 0;
                if (len > 0 && len < seg && tp->snd.extra > 0 && !(tp->flags & 0x40000))
                    goto done;
            }
        } else if (tp->rxtshift > 0)
            return;
        if (tp->flags & 2) {
            flags |= 2;
            tp->flags |= 4;
            n++;
        }
        if (tp->flags & 0x10) {
            flags |= 1;
            tp->flags |= 0x20;
            n++;
        }
        tp->flags &= ~0x12;
        if (tp->flags & 0x80)
            flags |= 0x10;
        if (len + n > 0) {
            tp->snd.cc -= len;
            tp->snd.extra += len;
            tp->snd_nxt += len + n;
            if (tp->t_rexmt <= 0) {
                tp->rtt_start = inet_time();
                tp->t_rexmt = tp->rto;
            }
        } else if (!(tp->flags & 0x9000) || (tp->flags & 0xf000) == 0x2000)
            goto done;
        if (tp->state == 10)
            tcp_timewait(tp);
        tp->flags &= ~0xf000;
        if (tcp_output(tp, flags, seq, tp->rcv_nxt, len) < 0)
            break;
        flags = 0;
    }
done:
    if (tp->snd.cc > 0) {
        tp->flags |= 0x2000;
        if (tp->snd_wnd == 0 && tp->t_rexmt <= 0)
            tp->t_persist = tp->persist = tp->rto;
    }
    if (tp->snd_wnd > 0)
        tp->t_persist = 0;
}

/* NOT MATCHED: 155 words differ. Register allocation: retail keeps tp in s3 and th in s4,
 * here they are swapped throughout; at the front trim retail makes two copies of seq (one for
 * rcv_nxt - seq, one for the new field08), here one; the final merge uses other s registers
 * for the two buffers. Tried: n from p->field08 (worse), field08 = seq + n (worse). The logic
 * is retail's instruction for instruction otherwise (checked in the listing). */
/* @0x14204 tcp_reass: puts a received segment's data (p, IP and TCP headers removed; th in
 * host order) into the receive buffer and returns what the caller is to free. A SYN takes
 * one sequence number (rcv_nxt + 1, immediate ACK requested). Bytes before rcv_nxt are cut
 * off. Urgent data (URG): the part after the urgent pointer is split off and handled as a
 * segment of its own; the urgent part is also copied to urgq (when it fits: urgent bytes held
 * + these < the buffer size; else nothing is kept) and urg_fn is called by a 1 ms timer.
 * Other segments: bytes beyond rcv_adv (the advertised window) are cut off, and the FIN with
 * them. The rest is inserted in sequence order into the receive buffer (pkt_insert: data
 * already held wins; a fully duplicate segment is returned to be freed); out-of-order
 * segments wait there, with no limit other than the window. When the segment is at rcv_nxt,
 * rcv_nxt moves over every buffer now in order (urgent bytes are not counted as readable);
 * a FIN takes one sequence number and sets 0x1100 (FIN received, ACK now); a FIN-only buffer
 * is taken out. Then the delayed-ACK rule (tcp_delack: every second segment, flags 0x9000).
 * Last, the two newest buffers are merged into one when together smaller than our MSS and
 * contiguous (the old pair is returned to be freed). */
struct pkt *tcp_reass(struct tcb *tp, struct tcphdr *th, struct pkt *p)
{
    u32 seq = get_addr(th->seq);
    int n, len;
    struct pkt *q, *r;

    if (th->flags & 2) {
        seq++;
        tp->rcv_nxt++;
        put_addr(th->seq, seq);
        tp->flags |= 0x1000;
    }
    p->field08 = seq;
    p->field0c = th->flags;
    n = tp->rcv_nxt - seq;
    if (n > 0) {
        p->field08 += n;
        p->rp += n;
    }
    len = p->wp - p->rp;
    if (len < 0)
        return p;
    if (p->field0c & 0x20) {
        th->flags &= ~0x20;
        len = p->wp - p->rp;
        n = len - th->urp;
        if (tp->flags & 0x80000)
            n--;
        if (n > 0) {
            seq += len - n;
            put_addr(th->seq, seq);
            q = pkt_alloc(p->wp - n, n);
            if (q != 0)
                pkt_free(tcp_reass(tp, th, q));
            p->wp -= n;
        }
        n = p->wp - p->rp;
        if (n > 0) {
            if (tp->rcv.extra + n >= tp->rcv.hiwat)
                return p;
            q = pkt_alloc(p->rp, n);
            if (q != 0) {
                if (pkt_insert(&tp->urgq, q) != 0)
                    pkt_free(p);        /* sic: retail frees p, not the duplicate q */
                tp->rcv.extra += n;
                if (tp->urg_fn != 0)
                    timer_start(tp->urg_fn, 0, 1);
            }
        }
    } else {
        n = p->field08 + len - tp->rcv_adv;
        if (n > 0) {
            p->wp -= n;
            p->field0c &= ~1;
        }
    }
    if ((p->wp - p->rp) + (p->field0c & 1) <= 0 || pkt_insert(&tp->rcv.head, p) != 0)
        return p;
    if (p->field08 != tp->rcv_nxt)
        return 0;
    do {
        tp->rcv_nxt += p->wp - p->rp;
        if (!(p->field0c & 0x20))
            tp->rcv.cc += p->wp - p->rp;
        if (p->field0c & 1) {
            tp->rcv_nxt++;
            tp->flags |= 0x1100;
            if (p->wp - p->rp <= 0) {
                tp->rcv.tail = p->prev;
                if (p->prev != 0)
                    p->prev->next = 0;
                else
                    tp->rcv.head = 0;
                pkt_free(p);
                break;
            }
        }
        p = p->next;
    } while (p != 0 && p->field08 == tp->rcv_nxt);
    if (tcp_delack(tp))
        tp->flags |= 0x9000;
    q = tp->rcv.tail;
    if (q == 0 || (r = q->prev) == 0)
        return 0;
    len = r->wp - r->rp;
    n = (q->wp - q->rp) + len;
    if (n >= tp->mss || r->field08 + len != q->field08)
        return 0;
    p = pkt_alloc(0, n);
    if (p == 0)
        return 0;
    p->field08 = r->field08;
    p->field0c = r->field0c | q->field0c;
    inet_bcopy(r->rp, p->wp, r->wp - r->rp);
    p->wp += r->wp - r->rp;
    inet_bcopy(q->rp, p->wp, q->wp - q->rp);
    p->wp += q->wp - q->rp;
    p->prev = r->prev;
    if (r->prev != 0)
        r->prev->next = p;
    else
        tp->rcv.head = p;
    tp->rcv.tail = p;
    return r;
}


/* @0x14698 tcp_rst_drop: answers with a reset and drops the connection (error -510). */
struct pkt *tcp_rst_drop(struct tcb *tp, struct tcphdr *th, int seglen, struct pkt *p)
{
    tcp_respond_rst(tp, th, seglen);
    tcp_drop(tp, -510);
    return p;
}

/* @0x146d8 tcp_in_closed: input in state 0: a reset in answer (unless flag 0x10000), and the
 * block stays closed. */
struct pkt *tcp_in_closed(struct tcb *tp, struct tcphdr *th, int seglen, struct pkt *p)
{
    if (!(tp->flags & 0x10000))
        tcp_respond_rst(tp, th, seglen);
    tp->state = 0;
    return p;
}

/* Back to listening on the bound address (written twice in retail: no shared code). */
#define TCP_RELISTEN(tp) \
    ((tp)->laddr = 0, (tp)->lport = (tp)->listen_lport, (tp)->faddr = (tp)->listen_faddr, \
     (tp)->fport = (tp)->listen_fport)

/* @0x14724 tcp_in_listen: input in LISTEN (state 1). A reset: back to listening. Anything
 * but a SYN without ACK: a reset in answer, back to listening. A SYN: SYN-RECEIVED (state 3),
 * rcv_nxt = its sequence (the SYN itself is counted by tcp_reass), rcv_adv = rcv_nxt + the
 * receive buffer (32,120), ISS = snd_una = snd_nxt = the global ISS (which then moves on by
 * 64,000), flags 0xa082 (SYN and ACK to send, window update, data flag); the segment's data
 * go to tcp_reass. */
struct pkt *tcp_in_listen(struct tcb *tp, struct tcphdr *th, int seglen, struct pkt *p)
{
    if (th->flags & 4) {
        TCP_RELISTEN(tp);
        return p;
    }
    if ((th->flags & 0x12) != 2) {
        tcp_respond_rst(tp, th, seglen);
        TCP_RELISTEN(tp);
    } else {
        tp->state = 3;
        tp->rcv_nxt = get_addr(th->seq);
        tp->rcv_adv = tp->rcv_nxt + tp->rcv.hiwat;
        tp->snd_una = tp->snd_nxt = tp->iss = tcp_iss_incr();
        tp->flags |= 0xa082;
        p = tcp_reass(tp, th, p);
    }
    return p;
}

/* @0x14824 tcp_in_synsent: input in SYN-SENT (state 2, active open). An ACK must cover our
 * SYN and not go beyond snd_nxt (iss < ack <= snd_nxt), else a reset in answer and nothing
 * more. A reset: state 0, error -510, timers off (the ACK is not required for this). A SYN:
 * rcv_nxt = its sequence, ACK on (0x80), rcv_adv = rcv_nxt + the receive buffer; the ACK
 * field (tcp_ack: our SYN acknowledged, the first RTT sample, cwnd += maxseg) and the data
 * (tcp_reass, which counts the SYN). Our SYN acknowledged (flag 8): ESTABLISHED (state 4),
 * the peer's window taken (snd_wl1/2 = seq/ack), flag 0x100000; CLOSE-WAIT (7) at once when a
 * FIN came too. Not acknowledged (simultaneous open): SYN-RECEIVED (3). */
struct pkt *tcp_in_synsent(struct tcb *tp, struct tcphdr *th, int seglen, struct pkt *p)
{
    u32 seq = get_addr(th->seq);
    u32 ack = get_addr(th->ack);

    if ((th->flags & 0x10) && ((int)(ack - tp->iss) <= 0 || (int)(tp->snd_nxt - ack) < 0)) {
        tcp_respond_rst(tp, th, seglen);
        return p;
    }
    if (th->flags & 4) {
        tp->state = 0;
        tp->error = -510;
        tcp_canceltimers(tp);
    }
    if (th->flags & 2) {
        tp->rcv_nxt = seq;
        tp->flags |= 0x80;
        tp->rcv_adv = seq + tp->rcv.hiwat;
        tcp_ack(tp, th, seglen);
        p = tcp_reass(tp, th, p);
        if (tp->flags & 8) {
            tp->snd_wnd = th->win;
            tp->state = 4;
            tp->snd_wl1 = seq;
            tp->snd_wl2 = ack;
            tp->flags |= 0x100000;
            if (tp->flags & 0x100)
                tp->state = 7;
        } else
            tp->state = 3;
    }
    return p;
}

/* @0x149b4 tcp_in_synrcvd: input in SYN-RECEIVED (state 3). A reset: a block that came from
 * a listening socket (flag 1) goes back to LISTEN (state 1; flags other than 0xa0001
 * cleared, timers off), any other is dropped (-511). A SYN: reset and drop (-510). An
 * acceptable ACK (tcp_ack >= 0): ESTABLISHED (4) with the peer's window (snd_wl1/2), flag
 * 0x100000, the data to tcp_reass, CLOSE-WAIT (7) when a FIN came. */
struct pkt *tcp_in_synrcvd(struct tcb *tp, struct tcphdr *th, int seglen, struct pkt *p)
{
    if (th->flags & 4) {
        if (tp->flags & 1) {
            tp->flags &= 0xa0001;
            tp->state = 1;
            TCP_RELISTEN(tp);
            tcp_canceltimers(tp);
        } else
            tcp_drop(tp, -511);
        return p;
    }
    if (th->flags & 2)
        return tcp_rst_drop(tp, th, seglen, p);
    if (tcp_ack(tp, th, seglen) >= 0) {
        tp->snd_wnd = th->win;
        tp->snd_wl1 = get_addr(th->seq);
        tp->snd_wl2 = get_addr(th->ack);
        tp->state = 4;
        tp->flags |= 0x100000;
        p = tcp_reass(tp, th, p);
        if (tp->flags & 0x100)
            tp->state = 7;
    }
    return p;
}

/* @0x14b04 tcp_in_estab: input in ESTABLISHED (state 4). A reset: dropped (-510); a SYN:
 * reset and drop; else the ACK, the data, the window; a FIN: CLOSE-WAIT (7). */
struct pkt *tcp_in_estab(struct tcb *tp, struct tcphdr *th, int seglen, struct pkt *p)
{
    if (th->flags & 4) {
        tcp_drop(tp, -510);
        return p;
    }
    if (th->flags & 2)
        return tcp_rst_drop(tp, th, seglen, p);
    if (tcp_ack(tp, th, seglen) >= 0) {
        p = tcp_reass(tp, th, p);
        tcp_update_wnd(tp, th);
        if (tp->flags & 0x100)
            tp->state = 7;
    }
    return p;
}

/* @0x14bc4 tcp_in_finwait1: input in FIN-WAIT-1 (state 5). A reset: dropped; a SYN: reset
 * and drop. Data after the user closed the socket (flag 0x200000 and data in the receive
 * buffer): reset and drop. FIN received: TIME-WAIT when our FIN is acknowledged (0x40), else
 * CLOSING (8); our FIN acknowledged without a FIN: FIN-WAIT-2 (6). */
struct pkt *tcp_in_finwait1(struct tcb *tp, struct tcphdr *th, int seglen, struct pkt *p)
{
    int fl;

    if (th->flags & 4)
        tcp_drop(tp, -510);
    else if (th->flags & 2) {
        tcp_respond_rst(tp, th, seglen);
        tcp_drop(tp, -510);
    } else if (tcp_ack(tp, th, seglen) >= 0) {
        p = tcp_reass(tp, th, p);
        if ((tp->flags & 0x200000) && tp->rcv.head != 0)
            return tcp_rst_drop(tp, th, seglen, p);
        tcp_update_wnd(tp, th);
        fl = tp->flags;
        if (fl & 0x100) {
            if (fl & 0x40) {
                tcp_timewait(tp);
                return p;
            }
            tp->state = 8;
        } else if (fl & 0x40)
            tp->state = 6;
    }
    return p;
}

/* @0x14ce4 tcp_in_finwait2: input in FIN-WAIT-2 (state 6). A reset: dropped (the tests
 * below still run); a SYN, or data after the user closed: reset and drop; else the ACK and
 * the data (no window update); a FIN: TIME-WAIT. */
struct pkt *tcp_in_finwait2(struct tcb *tp, struct tcphdr *th, int seglen, struct pkt *p)
{
    if (th->flags & 4)
        tcp_drop(tp, -510);
    else if (th->flags & 2)
        goto rst;
    else if (tcp_ack(tp, th, seglen) >= 0)
        p = tcp_reass(tp, th, p);
    if ((tp->flags & 0x200000) && tp->rcv.head != 0) {
rst:
        return tcp_rst_drop(tp, th, seglen, p);
    }
    if (tp->flags & 0x100)
        tcp_timewait(tp);
    return p;
}

/* @0x14dd4 tcp_in_closewait: input in CLOSE-WAIT (state 7). A reset: dropped; a SYN: reset
 * and drop; else the ACK and the window (data are not taken). */
struct pkt *tcp_in_closewait(struct tcb *tp, struct tcphdr *th, int seglen, struct pkt *p)
{
    if (th->flags & 4)
        tcp_drop(tp, -510);
    else if (th->flags & 2)
        return tcp_rst_drop(tp, th, seglen, p);
    else {
        tcp_ack(tp, th, seglen);
        tcp_update_wnd(tp, th);
    }
    return p;
}

/* @0x14e64 tcp_in_closing: input in CLOSING (state 8). A reset: state 0; a SYN: a reset in
 * answer, state 0; else the ACK, and TIME-WAIT when the SEGMENT has no FIN (sic: retail tests
 * the segment's FIN bit, not whether our FIN was acknowledged). */
struct pkt *tcp_in_closing(struct tcb *tp, struct tcphdr *th, int seglen, struct pkt *p)
{
    if (th->flags & 4) {
        tp->state = 0;
        return p;
    }
    if (th->flags & 2) {
        tcp_respond_rst(tp, th, seglen);
        tp->state = 0;
        return p;
    }
    tcp_ack(tp, th, seglen);
    if (!(th->flags & 1))
        tcp_timewait(tp);
    return p;
}

/* @0x14ef8 tcp_in_lastack: input in LAST-ACK (state 9). A reset: dropped; a SYN: reset and
 * drop; else the ACK; our FIN acknowledged (0x40): state 0. */
struct pkt *tcp_in_lastack(struct tcb *tp, struct tcphdr *th, int seglen, struct pkt *p)
{
    if (th->flags & 4) {
        tcp_drop(tp, -510);
        return p;
    }
    if (th->flags & 2)
        return tcp_rst_drop(tp, th, seglen, p);
    tcp_ack(tp, th, seglen);
    if (tp->flags & 0x40)
        tp->state = 0;
    return p;
}

/* @0x14f80 tcp_in_timewait: input in TIME-WAIT (state 10). A reset: state 0; a SYN: a reset
 * in answer, state 0; else the ACK, the data, and the 120 s restart. */
struct pkt *tcp_in_timewait(struct tcb *tp, struct tcphdr *th, int seglen, struct pkt *p)
{
    if (th->flags & 4)
        tp->state = 0;
    else if (th->flags & 2) {
        tcp_respond_rst(tp, th, seglen);
        tp->state = 0;
    } else {
        tcp_ack(tp, th, seglen);
        p = tcp_reass(tp, th, p);
        tcp_timewait(tp);
    }
    return p;
}

#define SEQ_LT(a, b) ((int)((a) - (b)) < 0)
#define SEQ_LEQ(a, b) ((int)((a) - (b)) <= 0)
#define SEQ_GEQ(a, b) ((int)((a) - (b)) >= 0)

/* The input handler of each state (0 closed .. 10 time-wait). */
struct pkt *(*tcp_input[11])(struct tcb *, struct tcphdr *, int, struct pkt *) = {
    tcp_in_closed, tcp_in_listen, tcp_in_synsent, tcp_in_synrcvd, tcp_in_estab,
    tcp_in_finwait1, tcp_in_finwait2, tcp_in_closewait, tcp_in_closing, tcp_in_lastack,
    tcp_in_timewait,
};                              /* @0x1ac60 tcp_input */

/* NOT MATCHED: 27 words differ: retail tests the second half of each "&&" with a branch
 * (1 set in the delay slot) to a shared "return 0"; here gcc computes it as a sign-bit value
 * (srl). Tried: plain if/return chains, "(a && b) || (c && d)", separate RST/state tests. */
/* @0x15014 tcp_seq_ok: the acceptance test for a segment (RFC 793): a reset is always
 * accepted (no sequence check), and so is everything in states below 3; a segment with URG
 * when seq + urgent pointer >= rcv_nxt; an empty segment when the window is 0 and seq ==
 * rcv_nxt, or rcv_nxt <= seq < rcv_adv; else (window open) when its first or last byte lies in
 * rcv_nxt .. rcv_adv - 1. The fourth argument is not used. */
int tcp_seq_ok(struct tcb *tp, struct tcphdr *th, int seglen, struct pkt *p)
{
    u32 seq = get_addr(th->seq);

    if ((th->flags & 4) || tp->state < 3)
        return 1;
    if (th->flags & 0x20)
        return SEQ_GEQ(seq + th->urp, tp->rcv_nxt);
    if (seglen == 0) {
        if ((int)(tp->rcv_adv - tp->rcv_nxt) <= 0) {
            if (seq == tp->rcv_nxt)
                return 1;
        } else
            return SEQ_LEQ(tp->rcv_nxt, seq) && SEQ_LT(seq, tp->rcv_adv);
    } else if ((int)(tp->rcv_adv - tp->rcv_nxt) > 0) {
        if (SEQ_LEQ(tp->rcv_nxt, seq) && SEQ_LT(seq, tp->rcv_adv))
            return 1;
        return SEQ_LEQ(tp->rcv_nxt, seq + seglen - 1) && SEQ_LT(seq + seglen - 1, tp->rcv_adv);
    }
    return 0;
}

static const char tcp_err_fmt[] = "# ERR # %s:%d: %s\n";     /* @0x1a7e4 tcp_err_fmt */
#undef ERR
#undef ERR_FMT
#define ERR_FMT tcp_err_fmt
#define ERR(line, msg) ERR_F("tcp.c", line, msg)

/* NOT MATCHED: 126 words differ, all from one statement: retail computes seglen as
 * "SYN ? len + (FIN + 1) : len + FIN" with the add in both branches (two words longer), so
 * everything after it is shifted. Tried: "+ (SYN ? 1 : 0)", "SYN ? (FIN + 1) : FIN" added to
 * the length, "!= 0", the ?: on a length variable. The rest is instruction for instruction
 * (hlen is unsigned in retail: its tests against 20 are sltiu, the length test signed). */
/* @0x15120 tcp_rcv: TCP input from ip_rcv (p without the IP header). Counted at
 * if_inet+0x2c. Dropped (counted at if_inet+0x34): from or to a broadcast address; header
 * length < 20 or longer than the data, or a bad checksum (these also at 0x1b134). The header
 * is converted to host order; seglen = data + 1 for SYN + 1 for FIN. A segment with port 0
 * on either side gets a temporary block (tcb_new), else tcb_attach finds or makes one; no
 * memory: dropped. A segment that fails tcp_seq_ok is answered by a bare ACK (tcp_ack_now:
 * not for a reset). Else the MSS option is read when the header has options (from any
 * segment, not only SYNs: kind 2 length 4 sets maxseg; kind 0 ends the list, kind 1 is
 * skipped, other kinds by their length; a bad length ends the list), the state's handler
 * runs, and when something is to be sent (flags 0xf000) and no window probe is running or the
 * window is open, tcp_send. A block left in state 0 without a socket (flag 0x20000) is freed;
 * otherwise the socket is woken (sock_poll). The packet is always freed here. */
struct pkt *tcp_rcv(struct netif *ifp, u32 src, u32 dst, int ttl, struct pkt *p)
{
    struct tcphdr *th = (struct tcphdr *)p->rp;
    u32 hlen;
    struct tcb *tp;
    int seglen;
    u8 *o, *end;

    hlen = (th->off >> 4) << 2;
    ifp->inet->tcp_in++;
    if (is_broadcast(ifp, src) || is_broadcast(ifp, dst)) {
        ERR(0x441, "tcp_rcv - invalid adr");
        goto drop;
    }
    if (hlen < 20 || p->wp - p->rp < (int)hlen) {
        ether_rx_bad++;
        ERR(0x444, "tcp_rcv - bad len");
        goto drop;
    }
    if ((u16)cksum_pseudo(6, src, dst, p) != 0xffff) {
        ether_rx_bad++;
        ERR(0x448, "tcp_rcv - bad sum");
        goto drop;
    }
    tcp_in_count++;
    th->sport = swap16(th->sport);
    th->dport = swap16(th->dport);
    put32(th->seq, swap32(get32(th->seq)));
    put32(th->ack, swap32(get32(th->ack)));
    th->win = swap16(th->win);
    th->urp = swap16(th->urp);
    p->rp += hlen;
    if (th->dport == 0 || th->sport == 0) {
        tp = tcb_new(0, dst, th->dport, src, th->sport);
        if (tp == 0) {
            ERR(0x44f, "tcp_rcv - no space");
            goto drop;
        }
    } else {
        tp = tcb_attach(dst, th->dport, src, th->sport);
        if (tp == 0) {
            ERR(0x451, "tcp_rcv - no space");
            goto drop;
        }
    }
    tp->ifp = ifp;
    seglen = p->wp - p->rp + (th->flags & 1);
    if (th->flags & 2)
        seglen++;
    if (tcp_seq_ok(tp, th, seglen, p)) {
        if (hlen > 20) {
            end = (u8 *)th + (th->off >> 4) * 4;
            for (o = th->opt; o < end; o++) {
                if (*o == 0)
                    break;
                if (*o == 1)
                    continue;
                if (*o == 2) {
                    if (o[1] != 4)
                        break;
                    tp->maxseg = (o[2] << 8) | o[3];
                }
                if (o + 1 >= end || o[1] < 2)
                    break;
                o += o[1] - 1;
            }
        }
        p = tcp_input[tp->state](tp, th, seglen, p);
        if ((tp->flags & 0xf000) && (tp->persist == 0 || tp->snd_wnd > 0))
            tcp_send(tp);
    } else
        tcp_ack_now(tp, th);
    if (tp->state == 0 && !(tp->flags & 0x20000))
        tcb_free(tp);
    else {
        wchan_wakeup(tp->wchan);
        sock_poll();
    }
    return (struct pkt *)pkt_free(p);
drop:
    ifp->inet->tcp_in_err++;
    return (struct pkt *)pkt_free(p);
}

/* @0x156a8 tcp_slowtimo: every 500 ms: ISS + 64,000, the ephemeral port base + 125 (and the
 * next port back to the base); each connection's four timers count down by 500 ms
 * (retransmission, window probe, time-wait end: the block is freed, user time-out: error
 * -500 and the socket is woken); destinations still in use are marked; an entry's 10-minute
 * timer, when it runs out, resets the path MTU to the interface's (in use) or frees it. */
void tcp_slowtimo(void *arg)
{
    struct tcb *tp, *next;
    struct tcp_route *r, *rnext;

    tcp_iss_incr();
    tcp_next_port = tcp_port_base += 125;
    for (r = tcp_route_head; r != 0; r = r->next)
        r->used = 0;
    for (tp = tcb_head; tp != 0; tp = next) {
        next = tp->next;
        if (tp->t_rexmt > 0 && (tp->t_rexmt -= 500) <= 0)
            tcp_rexmt(tp);
        if (tp->t_persist > 0 && (tp->t_persist -= 500) <= 0)
            tcp_persist(tp);
        if (tp->t_2msl > 0 && (tp->t_2msl -= 500) <= 0) {
            tcb_free(tp);
            continue;
        }
        if (tp->t_user > 0 && (tp->t_user -= 500) <= 0) {
            if (tp->error == 0)
                tp->error = -500;
            wchan_wakeup(tp->wchan);
            sock_poll();
        }
        if (tp->route != 0)
            tp->route->used = 1;
    }
    for (r = tcp_route_head; r != 0; r = rnext) {
        rnext = r->next;
        if ((r->timer -= 500) <= 0) {
            if (r->used) {
                r->timer = 600000;
                r->mtu = r->mtu0;
            } else
                tcp_route_free(r);
        }
    }
    tcp_timer_id = timer_start(tcp_slowtimo, 0, 500);
}

/* @0x1585c tcp_init: ISS from the random generator; first ephemeral port 5000 +
 * (clock_seed % 240) * 250; starts the 500 ms timer once; clears the counters. */
void tcp_init(void)
{
    tcp_iss = inet_rand();
    tcp_port_base = tcp_next_port = clock_seed % 240 * 250 + 5000;
    if (tcp_timer_id == 0)
        tcp_timer_id = timer_start(tcp_slowtimo, 0, 500);
    tcp_out_count = tcp_rex_count = tcp_in_count = 0;
}

/* @0x158fc tcp_wakeup_all */
void tcp_wakeup_all(void)
{
    struct tcb *tp;

    for (tp = tcb_head; tp != 0; tp = tp->next)
        wchan_signal(tp->wchan, 1);
}

/* @0x15940 tcp_newport: the next ephemeral port: never below 5000, skipping ports any
 * connection has as local port (wraps from 65535 to 5000). */
u16 tcp_newport(void)
{
    struct tcb *tp;

again:
    if (tcp_next_port < 5000)
        tcp_next_port = 5000;
    for (tp = tcb_head; tp != 0; tp = tp->next) {
        if (tcp_next_port == tp->lport) {
            tcp_next_port++;
            goto again;
        }
    }
    return tcp_next_port++;
}

/* ---- TCP socket calls (seventh pass; names are readings). The socket descriptor (cid) the
 * user gets is the control block's address; its first word points at tcp_ops ("Inet", then
 * open, close, recv, send, abort, recvfrom (none), sendto (none), control, poll). ---- */

int tcp_sendfin(struct tcb *tp, int *ms);                   /* @0x15ccc tcp_sendfin */
int tcp_info(struct tcb *tp, struct inet_info *info);       /* @0x169c4 tcp_info */

/* NOT MATCHED: 53 words differ: the foreign-port test. Retail tests fport <= 0 and then
 * fport > 0xffff (signed) for an active socket and (u32)fport > 0xffff for a listening one,
 * the two joining at one branch; here gcc folds the active test into one unsigned range
 * check (also with three separate ifs and with one ?: condition). */
/* @0x159b0 tcp_create: makes the block of a new TCP socket (sceInetCreate, types CONNECT and
 * LISTEN). lport -1 = an ephemeral port (tcp_newport), else 1..65535 (-505). An active socket
 * needs a foreign address (-506) and a foreign port 1..65535 (-506); a listening one may give
 * address and port 0 (wildcards). Active: tcb_attach; listening: a new block (tcb_new), which
 * keeps its bound addresses for going back to LISTEN (flag 1). No memory: -504; a block in
 * use: -507. Flag 0x20000 marks a block owned by a socket. Returns the block's address. */
int tcp_create(int listen, int lport, u32 faddr, int fport)
{
    struct tcb *tp;

    if (lport == -1)
        lport = tcp_newport();
    else if ((u32)(lport - 1) > 0xfffe)
        return -505;
    if (listen == 0) {
        if (faddr == 0)
            return -506;
        if (fport <= 0 || fport > 0xffff)
            return -506;
    } else if ((u32)fport > 0xffff)
        return -506;
    if (listen != 0)
        tp = tcb_new(0, 0, lport, faddr, fport);
    else
        tp = tcb_attach(0, lport, faddr, fport);
    if (tp == 0)
        return -504;
    if (tp->state != 0)
        return -507;
    if (listen != 0) {
        tp->listen_lport = lport;
        tp->listen_faddr = faddr;
        tp->listen_fport = fport;
        tp->flags |= 1;
    }
    tp->flags |= 0x20000;
    return (int)tp;
}

/* Matched (thirty-second network pass): in the inner block the 2 is added to hdr_reserve
 * before the 0x800 is or'ed in (in the other order gcc or'ed 0xc00 into the loaded value, 4
 * words; also 4: a local copy, "x = x | 0x800", an early return, "== 0" with a local). */
/* @0x15ae0 tcp_hdr_init: the room kept in front of each segment and the segments' packet
 * flags for the interface: 40 bytes (IP + TCP) and 0x300; on Ethernet (flag 0x10) 14 more and
 * 0x400, and without flag 0x80 another 2 and 0x800 (alignment padding). */
void tcp_hdr_init(struct tcb *tp, struct netif *ifp)
{
    tp->hdr_reserve = 40;
    tp->pkt_flags = 0x300;
    if (ifp->flags & 0x10) {
        tp->hdr_reserve += 14;
        tp->pkt_flags |= 0x400;
        if (!(ifp->flags & 0x80)) {
            tp->hdr_reserve += 2;
            tp->pkt_flags |= 0x800;
        }
    }
}

struct netif *route_ifp(u32 addr);                           /* @0x0e3e8 route_ifp */
int wchan_wait(void *wc, int *ms);                           /* @0x0d558 wchan_wait */

/* NOT MATCHED: 45 words differ, one block: retail writes "tp->error = 0" in both branches of
 * the listen test (the active branch ends with "j" over the listening branch's copy, its
 * delay slot filled from that copy); here gcc keeps one store after the if/else (also when
 * the store is written in each branch: gcc merges the two, and with "ret = 0" in each
 * branch too the loop's entry test comes back). Everything else is retail's instruction for
 * instruction. */
/* @0x15b48 tcp_open: the socket call Open (tcp_ops[1], sceInetOpen). Only a block in state
 * 0 or 1 can be opened (-507). Listening (flag 1): state LISTEN. Active: the interface by
 * route to faddr (none: -514), a broadcast faddr is refused (-506), laddr = the interface's
 * address, ISS = snd_una = snd_nxt from tcp_iss_incr, state SYN-SENT, flag 0x80 (ACK)
 * cleared, 0x2002 set (SYN to send) and tcp_send sends the SYN at once. Then the call waits
 * (time-out ms) until ESTABLISHED or CLOSE-WAIT or an error; an abort (-501) seen in
 * SYN-RECEIVED sends a RST (seq snd_nxt) and closes the block. Returns 0 or the error.
 * Shapes the bytes decided: the parameter is copied to a local (gives retail's registers);
 * the state test is a switch (slti + bltz, not one unsigned test); the wait loop is "while
 * (ret == 0)" with the state test inside (its entry test vanishes, as in retail). */
int tcp_open(struct tcb *cid, int ms)
{
    int ret = -507;
    struct tcb *tp = cid;

    switch (tp->state) {
    case 0:
    case 1:
        if (tp->flags & 1) {
            tp->state = 1;
        } else {
            tp->ifp = route_ifp(tp->faddr);
            if (tp->ifp == 0)
                return -514;
            if (is_broadcast(tp->ifp, tp->faddr))
                return -506;
            tp->laddr = tp->ifp != 0 ? tp->ifp->ip_addr : 0;
            tp->snd_una = tp->snd_nxt = tp->iss = tcp_iss_incr();
            tp->state = 2;
            tp->flags = (tp->flags & ~0x80) | 0x2002;
            tcp_send(tp);
        }
        tp->error = 0;
        ret = 0;
        while (ret == 0) {
            if (tp->state == 4 || tp->state == 7)
                break;
            ret = wchan_wait(tp->wchan, &ms);
            if (ret < 0)
                return ret;
            ret = tp->error;
        }
        if (tp->state == 3 && tp->error == -501) {
            tcp_output(tp, 4, tp->snd_nxt, 0, 0);
            tp->state = 0;
        }
        break;
    }
    return ret;
}

/* @0x15ccc tcp_sendfin: sceInetControl SEND_FIN (code 16) and the first step of Close. No
 * block, or a closed one: -508 (the error word is cleared first). LISTEN or SYN-SENT: the
 * block is closed at once (state 0, error -509, the socket woken). SYN-RECEIVED,
 * ESTABLISHED, CLOSE-WAIT: waits (time-out *ms) until everything queued has been sent and
 * acknowledged (snd.head empty) or an error comes, then sets 0x2010 (FIN to send), goes to
 * FIN-WAIT-1 (LAST-ACK from CLOSE-WAIT), sends (tcp_send) and sets flag 0x400000. Other
 * states (FIN already sent): -509. Returns the block's error word (0) or the wait's error.
 * Shapes the bytes decided: the wait loop is "while (tp->error == 0)" with the send-queue
 * test inside; the new state is an if/else (a ?: puts the value in another register). */
int tcp_sendfin(struct tcb *tp, int *ms)
{
    int r;

    if (tp == 0 || (tp->error = 0, tp->state == 0))
        return -508;
    switch (tp->state) {
    case 1:
    case 2:
        tp->error = -509;
        tp->state = 0;
        wchan_wakeup(tp->wchan);
        sock_poll();
        break;
    case 3:
    case 4:
    case 7:
        while (tp->error == 0) {
            if (tp->snd.head == 0)
                break;
            r = wchan_wait(tp->wchan, ms);
            if (r < 0)
                return r;
        }
        if (tp->error != 0)
            return tp->error;
        if (tp->snd.head != 0)
            break;
        tp->flags |= 0x2010;
        if (tp->state == 7)
            tp->state = 9;
        else
            tp->state = 5;
        tcp_send(tp);
        tp->flags |= 0x400000;
        break;
    default:
        return -509;
    }
    return tp->error;
}

/* @0x15e0c tcp_close: the socket call Close (tcp_ops[2], sceInetClose). Sends the FIN
 * (tcp_sendfin; its -509 "nothing to send a FIN for" is not an error here), throws away
 * whatever was received and not read (later data get a reset, flag 0x200000, fact 41a),
 * then waits (time-out ms) until TIME-WAIT or closed or an error. On a time-out (-500) the
 * connection is aborted (tcp_drop -501: a RST). Except after an abort (-501), a closed block
 * is freed (tcb_free) and an open one has its buffers emptied (tcp_flush). Returns the error
 * or 0. The parameter is kept apart from the local copy (retail has both in registers:
 * tcp_drop gets the parameter). */
int tcp_close(struct tcb *cid, int ms)
{
    struct tcb *tp = cid;
    int ret;

    ret = tcp_sendfin(tp, &ms);
    if (ret >= 0 || ret == -509) {
        tp->rcv.cc = 0;
        tp->rcv.head = tp->rcv.tail = (struct pkt *)pkt_free(tp->rcv.head);
        tp->flags |= 0x200000;
        if (tp->error == 0) {
            while (tp->state != 10) {
                if (tp->state == 0)
                    break;
                ret = wchan_wait(tp->wchan, &ms);
                if (ret < 0)
                    goto out;
                if (tp->error != 0)
                    break;
            }
        }
        ret = tp->error;
    }
out:
    if (ret == -500)
        tcp_drop(cid, -501);
    else if (ret == -501)
        return ret;
    if (tp != 0) {
        if (tp->state == 0)
            tcb_free(tp);
        else
            tcp_flush(tp);
    }
    return ret;
}

/* The free room of a socket buffer by its size and unsent bytes (an inline function: closer
 * to retail's registers than the expression written out). */
static inline int sb_space(struct sockbuf *sb)
{
    return sb->hiwat - sb->cc;
}

/* NOT MATCHED: 34 words differ (fortieth network pass; was 38), most of them branch
 * offsets: the function is one word shorter here (the hiwat reload below). Every register
 * is now retail's: the
 * urgent path's skip count is the same variable as len (160 -> 146: retail keeps it in
 * len's s4), and "tp->snd.cc += k" stands at the end of each branch of the merge test,
 * not after the if / else (146 -> 38: retail loads cc in each branch and gcc cross-jumps
 * the add and store). Left: retail reloads hiwat and cc after the "room" error test (here
 * hiwat is kept in a0 from the test before; imin written out 196; written as a while loop
 * 209, a while around the goto loop or a for (;;) inside the if 170, the full test as an
 * inline sb_full 220, the clamp in place 196), and in the merge's pkt_alloc size adds the
 * 20 bytes of header room to the queued length before the reserve (here (hdr + 20) + len:
 * the operand orders, a block-local for the sum (197; with the reserve in it 34) give no
 * gain). The single buffer's size: a block-local "need = k + 20" stops gcc moving the 20
 * outward (38 -> 34; written in the sum, the operand orders, sizeof(struct tcphdr) and a
 * (u32) cast gave 38). Earlier: with the socket as a void * parameter converted in a typed
 * local tp (as
 * udp_sendto) n is in fp and urg on the stack as in retail. The logic was read instruction
 * for instruction and the block order is retail's. Name and reading are the thirty-eighth
 * pass's. */
/* @0x15f50 tcp_usend: the socket call Send on a TCP socket (tcp_ops[4], sceInetSend). No
 * block or a closed one: -508. LISTEN (a passive socket sending first): becomes an active
 * open as in tcp_open (local port 0: -505; no foreign address or port: -506; no route: -514
 * and broadcast: -506, both returned at once), then waits like SYN-SENT. SYN-SENT and
 * SYN-RECEIVED wait (ms) for the connection. ESTABLISHED and CLOSE-WAIT send; other states
 * -509, as is data after the FIN was sent (flag 0x400000). URG in *pflags (2): the whole
 * count goes into one buffer marked urgent (field0c 0x20), queued behind the data already
 * sent and the urgent data already queued, and the call returns at once. Otherwise: while
 * the send buffer (unsent + unacknowledged) is full the call waits (ms); then it takes up to
 * hiwat - unsent bytes (the unacknowledged bytes are not counted here), in pieces of at most
 * the peer's MSS: a piece that fits beside the last queued buffer within one MSS is merged
 * with it into a new buffer, else it gets a buffer of its own (tcb hdr_reserve + 20 bytes
 * kept free in front); then tcp_send. Loops until everything is queued or an error. No
 * memory: -504. Flags out: URG (2) as given, TIM (8) for a time-out (-500); returns the
 * bytes queued for 0 or -500, else the error; -501 (aborted) returns at once, flags unset.
 * Shapes the bytes decided are commented where they stand. */
int tcp_usend(void *so, u8 *ptr, int count, int *pflags, int ms)
{
    struct tcb *tp = so;
    int n, ret, urg, len, done, k, f;
    struct pkt *p, *q;

    n = 0;
    urg = 0;
    if (pflags != 0)
        urg = (*pflags << 4) & 0x20;
    if (tp != 0)
        tp->error = 0;
again:
    if (tp == 0 || tp->state == 0) {
        ret = -508;
        goto out;
    }
    ret = tp->error;
    if (ret != 0)
        goto out;
    switch (tp->state) {
    case 1:
        tp->flags &= ~1;
        if (tp->lport == 0) {
            ret = -505;
            goto out;
        }
        if (tp->faddr == 0 || tp->fport == 0) {
            ret = -506;
            goto out;
        }
        tp->ifp = route_ifp(tp->faddr);
        if (tp->ifp == 0)
            return -514;
        if (is_broadcast(tp->ifp, tp->faddr))
            return -506;
        tp->laddr = tp->ifp != 0 ? tp->ifp->ip_addr : 0;
        tp->snd_una = tp->snd_nxt = tp->iss = tcp_iss_incr();
        tp->state = 2;
        tp->flags = (tp->flags & ~0x80) | 0x2002;
        tcp_send(tp);
        break;
    case 2:
    case 3:
        ret = wchan_wait(tp->wchan, &ms);
        if (ret < 0)
            goto out;
        goto again;
    case 4:
    case 7:
        break;
    default:
        ret = -509;
        goto out;
    /* Retail places this exit here, between the switch's cases and the code after it. */
    nomem:
        ret = -504;
        goto out;
    }
    if (tp->state == 4)
        tcp_hdr_init(tp, tp->ifp);
    if ((tp->flags & 0x400000) && count > 0) {
        ret = -509;
        goto out;
    }
    while ((ret = tp->error) == 0) {
        if (count <= 0)
            goto out;
        if (urg) {
            p = pkt_alloc(ptr, count);
            if (p == 0)
                goto nomem;
            p->field0c = 0x20;
            /* behind the data already sent, then behind the urgent buffers */
            len = tp->snd_nxt - tp->snd_una;
            for (q = tp->snd.head; q != 0; q = q->next) {
                len -= q->wp - q->rp;
                if (len < 0)
                    break;
            }
            for (; q != 0; q = q->next)
                if (!(q->field0c & 0x20))
                    break;
            if (q != 0) {
                if ((p->prev = q->prev) != 0)
                    p->prev->next = p;
                else
                    tp->snd.head = p;
                p->next = q;
                q->prev = p;
            } else {
                if ((p->prev = tp->snd.tail) != 0)
                    p->prev->next = p;
                else
                    tp->snd.head = p;
                p->next = 0;
                tp->snd.tail = p;
            }
            tp->snd.cc += count;
            tp->flags |= 0x2000;
            tcp_send(tp);
            n = count;
            goto out;
        }
        if (tp->snd.cc + tp->snd.extra >= tp->snd.hiwat) {
            /* A goto loop: retail's tests stay at the top. */
        full:
            if (tp->error != 0 || tp->snd.cc + tp->snd.extra < tp->snd.hiwat)
                goto again;
            ret = wchan_wait(tp->wchan, &ms);
            if (ret < 0)
                goto out;
            goto full;
        }
        ret = tp->error;
        if (ret != 0)
            goto out;
        len = imin(count, sb_space(&tp->snd));
        for (done = 0; done < len; done += k) {
            k = imin(len - done, tp->maxseg);
            q = tp->snd.tail;
            if (q != 0 && k + (q->wp - q->rp) <= tp->maxseg) {
                /* merged with the last queued buffer into a new one */
                p = pkt_alloc(0, tp->hdr_reserve + (q->wp - q->rp + 20) + k);
                if (p == 0)
                    goto nomem;
                p->rp += tp->hdr_reserve;
                p->wp += tp->hdr_reserve;
                p->field0c |= tp->pkt_flags;
                inet_bcopy(q->rp, p->wp, q->wp - q->rp);
                p->wp += q->wp - q->rp;
                inet_bcopy(ptr, p->wp, k);
                p->wp += k;
                if ((p->prev = q->prev) != 0)
                    p->prev->next = p;
                else
                    tp->snd.head = p;
                tp->snd.tail = p;
                pkt_free(q);
                ptr += k;
                n += k;
                count -= k;
                tp->snd.cc += k;
            } else {
                {
                    /* a block-local: retail adds the 20 bytes to k before the reserve */
                    int need = k + 20;

                    p = pkt_alloc(0, tp->hdr_reserve + need);
                }
                if (p == 0)
                    goto nomem;
                p->rp += tp->hdr_reserve;
                p->wp += tp->hdr_reserve;
                p->field0c |= tp->pkt_flags;
                inet_bcopy(ptr, p->wp, k);
                p->wp += k;
                if ((p->prev = tp->snd.tail) != 0)
                    p->prev->next = p;
                else
                    tp->snd.head = p;
                ptr += k;
                n += k;
                count -= k;
                tp->snd.tail = p;
                tp->snd.cc += k;
            }
        }
        tp->flags |= 0x2000;
        tcp_send(tp);
    }
out:
    if (ret == -501)
        return ret;
    if (tp != 0)
        tp->t_user = 0;
    if (pflags != 0) {
        f = urg != 0 ? 2 : 0;
        if (ret == -500)
            f |= 8;
        *pflags = f;
    }
    if (ret == 0 || ret == -500)
        return n;
    return ret;
}

/* Shape the bytes decided (thirty-seventh and thirty-eighth network passes; was 7 words): a
 * copy p of ptr used for GET_INFO (the one record and the walk) gives retail's reads of *ptr
 * through the incoming a2 (the earlier codes use ptr, the copy is made after them); the socket
 * as a void * parameter with the typed local tp declared before p gives retail's prologue
 * (len into s1, then the socket into s0, then ptr into s2), as in raw_control / udp_control. */
/* @0x16b0c tcp_control: sceInetControl for TCP sockets (codes as in Sony's inet.h). 2
 * GET_FLAGS: only the no-delay bit (sic: URPRFC is not reported); 3 SET_FLAGS: bit 0
 * (sceINETC_FLAGS_NODELAY) = flag 0x40000 (Nagle off), bit 1 (URPRFC) = flag 0x80000 (the
 * urgent pointer points at the last urgent byte); 12/13 get/set the send buffer size, 14/15
 * the receive buffer size (set: only before the connection exists, state 0, else -513; at most
 * 0xffff, else -512); 16 SEND_FIN (tcp_sendfin, the word is its time-out); 1 GET_INFO: the
 * 0x4c-byte sceInetInfo of this socket, or with no socket of every block in turn (the count
 * returned). Every word argument must be 4 bytes long; anything else -512. */
int tcp_control(void *so, int code, int *ptr, int len)
{
    int n;
    struct tcb *tp = so;
    int *p = ptr;

    if (code == 2) {
        if (len != 4)
            return -512;
        *ptr = ((u32)tp->flags >> 18) & 1;
        return 0;
    }
    if (code == 3) {
        if (len != 4)
            return -512;
        if (*ptr & 1)
            tp->flags |= 0x40000;
        else
            tp->flags &= ~0x40000;
        if (*ptr & 2)
            tp->flags |= 0x80000;
        else
            tp->flags &= ~0x80000;
        return 0;
    }
    if (code == 12) {
        if (len != 4)
            return -512;
        *ptr = tp->snd.hiwat;
        return 0;
    }
    if (code == 13) {
        if (len != 4)
            return -512;
        if (tp->state != 0)
            return -513;
        n = *ptr;
        if ((u32)n > 0xffff)
            return -512;
        tp->snd.hiwat = n;
        return 0;
    }
    if (code == 14) {
        if (len != 4)
            return -512;
        *ptr = tp->rcv.hiwat;
        return 0;
    }
    if (code == 15) {
        if (len != 4)
            return -512;
        if (tp->state != 0)
            return -513;
        n = *ptr;
        if ((u32)n > 0xffff)
            return -512;
        tp->rcv.hiwat = n;
        return 0;
    }
    if (code == 16) {
        if (len != 4)
            return -512;
        n = *ptr;
        return tcp_sendfin(tp, &n);
    }
    if (code != 1)
        return -512;
    if (tp != 0) {
        if ((u32)len < 0x4c)
            return -512;
        return tcp_info(tp, (struct inet_info *)p);
    }
    n = 0;
    for (tp = tcb_head; tp != 0; tp = tp->next) {
        int r;

        if (len <= 0)
            return -512;
        r = tcp_info(tp, (struct inet_info *)p);
        if (r < 0)
            return r;
        p += 0x4c / 4;
        len -= 0x4c;
        n++;
    }
    return n;
}

/* ---- UDP sockets (seventh pass; names are readings). A UDP socket is 0x58 bytes; its first
 * word points at udp_ops ("Inet", open, close, recv, send, abort, recvfrom, sendto, control,
 * poll). ---- */

/* IP multicast options of a socket (ip.c). */
/* A multicast membership of a socket (list ip_mopt.memb), 0x1c bytes as allocated by
 * mopt_control (the interface's struct igmp_group has the same size and first four words;
 * the original may have used one type for both, the bytes cannot tell). */
struct ip_memb {
    struct ip_memb *next;       /* 0x00 */
    struct ip_memb *prev;       /* 0x04 */
    u32 addr;                   /* 0x08: the group */
    u32 ifaddr;                 /* 0x0c: the interface (address or id, netif_by_addr), 0 = by route */
    char pad10[0x1c - 0x10];
};

/* A list of memberships (head, tail). */
struct memb_list {
    struct ip_memb *head;       /* 0x00 */
    struct ip_memb *tail;       /* 0x04 */
};

struct ip_mopt {
    u32 ifaddr;                 /* 0x00: interface for sending (SET_MULTICAST_IF), 0 = route */
    int ttl;                    /* 0x04: multicast TTL, 1 at first */
    int loop;                   /* 0x08: loop back own multicasts, 1 at first */
    struct memb_list x0c;       /* 0x0c: the list mopt_init clears and mopt_free leaves and
                                 * frees; nothing ever adds to it (mopt_control is given the
                                 * list at 0x14) */
    struct memb_list memb;      /* 0x14: memberships (mopt_control), read by udp_rcv; never
                                 * cleared by mopt_init (udp_new zeroes the socket first) */
};

/* A received datagram waiting in a UDP socket's queue (udp_recv_one), 0x18 bytes. */
struct udpq {
    struct udpq *next;          /* 0x00 */
    struct udpq *prev;          /* 0x04 */
    u32 src;                    /* 0x08 */
    u32 dst;                    /* 0x0c */
    u16 sport;                  /* 0x10 */
    u16 dport;                  /* 0x12 */
    struct pkt *pkt;            /* 0x14 */
};

struct udp_sock {
    int *ops;                   /* 0x00: udp_ops */
    struct udp_sock *next;      /* 0x04: list udp_head .. udp_tail */
    struct udp_sock *prev;      /* 0x08 */
    int state;                  /* 0x0c: 0 new, 1 created, 2 open */
    int error;                  /* 0x10: set by udp_abort, returned by a waiting recv */
    u32 faddr;                  /* 0x14 */
    u32 laddr;                  /* 0x18 */
    u16 fport;                  /* 0x1c */
    u16 lport;                  /* 0x1e */
    int rcv_hiwat;              /* 0x20: receive limit in bytes, 0x800000 (8 MB) at creation */
    int rcv_cc;                 /* 0x24: bytes queued */
    struct udpq *queue;         /* 0x28: received datagrams */
    struct udpq *queue_tail;    /* 0x2c */
    int timer;                  /* 0x30 */
    int wchan[2];               /* 0x34 */
    struct ip_mopt mopt;        /* 0x3c */
};

extern int udp_ops[];                                       /* @0x1ac90 udp_ops */
void mopt_free(struct ip_mopt *m);                          /* @0x08cc0 mopt_free */
struct udp_sock *udp_lookup(struct netif *ifp, u32 laddr, u16 lport, u32 faddr, u16 fport); /* @0x17950 udp_lookup */

struct udp_sock *udp_head;      /* @0x1b298 udp_head */
struct udp_sock *udp_tail;      /* @0x1b29c udp_tail */
u16 udp_next_port;              /* @0x1b2a0 udp_next_port */

/* @0x08ca8 mopt_init: multicast TTL 1, loopback on, no interface, no groups (Sony's
 * sceINET_DEFAULT_MULTICAST_TTL / _LOOP). */
void mopt_init(struct ip_mopt *m)
{
    m->ttl = 1;
    m->loop = 1;
    m->x0c.tail = 0;
    m->x0c.head = 0;
}

int ip_memb_leave(struct ip_memb *e);                       /* @0x08b7c ip_memb_leave */

/* @0x08cc0 mopt_free: leaves and frees every record of the list at 0x0c (always empty: the
 * memberships are on the list at 0x14, which is not freed; fact 51). */
void mopt_free(struct ip_mopt *m)
{
    struct ip_memb *e, *next;

    for (e = m->x0c.head; e != 0; e = next) {
        next = e->next;
        ip_memb_leave(e);
        inet_free(e);
    }
    m->x0c.tail = 0;
    m->x0c.head = 0;
}

/* ---- Timers, retail 0x173ec-0x177b4 (nineteenth pass; names are readings, the messages
 * retail's). A timer is put on a list of new timers and INET's thread is woken; the thread
 * (inet_loop, 0x16fec) moves new timers into a list kept in time order, each holding the
 * time after the one before it (delta list), and runs them from an alarm. ---- */

struct timer {
    struct timer *next;         /* 0x00 */
    struct timer *prev;         /* 0x04 */
    long long ms;               /* 0x08: time left, after the timer before it once active */
    void (*fn)(void *);         /* 0x10 */
    void *arg;                  /* 0x14 */
};

struct timer_mgr {
    int wchan[2];               /* 0x00: INET's thread sleeps here */
    int alarm;                  /* 0x08: an alarm is set */
    struct timer *head;         /* 0x0c: the active timers (delta list) */
    struct timer *tail;         /* 0x10 */
    struct timer *free;         /* 0x14: free records */
    struct timer *new_head;     /* 0x18: timers not yet taken by the thread */
    struct timer *new_tail;     /* 0x1c */
};
extern struct timer_mgr timer_mgr;  /* @0x1dcf0 timer_mgr */

int CancelAlarm(unsigned int (*handler)(void *), void *arg);
unsigned int timer_alarm(void *arg);                        /* @0x16fcc timer_alarm */

/* timer_add: the body of timer_start64 and timer_start: fn(arg) after ms milliseconds;
 * returns the timer (its id), 0 for a negative time ("timeout: delta=%d") or without
 * memory. An inline function: retail's timer_start is this body expanded in place (it
 * converts ms into v0/v1 and copies it, the shape an inlined call gives); a non-static
 * inline timer_start64 would be emitted at the end of the file by gcc 2.8. */
static __inline__ int timer_add(void (*fn)(void *), void *arg, unsigned long long ms)
{
    struct timer_mgr *m = &timer_mgr;
    struct timer *t, *last;

    if ((long long)ms < 0) {
        sceInetPrintf("timeout: delta=%d\n", ms);
        return 0;
    }
    t = m->free;
    if (t == 0) {
        t = inet_alloc(sizeof(struct timer));
        if (t == 0) {
            if (inet_debug & 1)
                sceInetPrintf("timeout: no space\n");
            goto out;
        }
    } else
        m->free = t->next;
    t->ms = ms;
    t->fn = fn;
    t->arg = arg;
    last = m->new_tail;
    t->prev = last;
    if (last != 0)
        last->next = t;
    else
        m->new_head = t;
    t->next = 0;
    m->new_tail = t;
    wchan_wakeup(m);
out:
    return (int)t;
}

int SetAlarm(u32 *clock, unsigned int (*handler)(void *), void *arg);
void USec2SysClock(u32 usec, u32 *clock);

/* @0x16fcc timer_alarm: the alarm handler; wakes INET's thread. */
unsigned int timer_alarm(void *arg)
{
    struct timer_mgr *m = arg;

    m->alarm = 0;
    wchan_iwakeup(m);
    return 0;
}

/* NOT MATCHED: 13 words differ, block placement only: retail puts the SetAlarm failure
 * print right after its test (beqz to the "alarm set, loop again" jump), gcc here inverts
 * the test and moves the print to the end. Everything else is retail's instruction for
 * instruction. The loop is a goto loop: as for (;;) gcc's loop optimiser keeps &now in a
 * saved register for the whole loop (247 words differ). Tried (twentieth pass, 12 forms):
 * for (;;) with break, block-local clock arrays, the print after the loop through a label,
 * if / else both ways, the SetAlarm call inside the test, a second goto, `alarm = 1`. */
/* @0x16fec inet_loop: INET's own thread does nothing but drive the timers. It sleeps on
 * the timer channel (no time-out; woken by timer_start / timer_stop or by the alarm), takes
 * the time passed since the alarm was set (in ms, rounded) off the active timers, runs every
 * timer that is due, moves the new timers into the delta list and sets an alarm for the
 * first one, at most 1000 ms ahead. A SetAlarm failure ends the loop (and the thread). */
void inet_loop(void)
{
    struct timer_mgr *m = &timer_mgr;
    struct timer *t, *p;
    u32 start[2], now[2];
    int ms, sec, usec, r, elapsed, armed;

    armed = 0;
    ms = -1;
again:
    {
        r = wchan_wait(m, &ms);
        if (r < 0)
            sceInetPrintf("inet: sleep_wchans (%d)\n", r);
        GetSystemTime(now);
        if (m->alarm != 0) {
            CancelAlarm(timer_alarm, m);
            m->alarm = 0;
        }
        elapsed = 0;
        if (armed) {
            now[1] -= start[1];
            if (now[0] < start[0])
                now[1]--;
            now[0] -= start[0];
            SysClock2USec(now, &sec, &usec);
            elapsed = sec * 1000 + (usec + 500) / 1000;
            if (elapsed <= 0)
                elapsed = 0;
        }
        /* RETAIL SLIP: the time passed is taken off every timer up to the first one that
         * is not yet due, not only off that one, although the list holds deltas. */
        if ((t = m->head) != 0) {
            for (; t != 0 && elapsed > 0; t = t->next) {
                if (t->ms > elapsed)
                    t->ms -= elapsed;
                else {
                    elapsed -= t->ms;
                    t->ms = 0;
                }
            }
            while ((t = m->head) != 0 && t->ms <= 0) {
                if ((m->head = t->next) != 0)
                    t->next->prev = 0;
                else
                    m->tail = 0;
                t->fn(t->arg);
                t->next = m->free;
                m->free = t;
            }
        }
        while ((t = m->new_head) != 0) {
            if ((m->new_head = t->next) != 0)
                m->new_head->prev = 0;
            else
                m->new_tail = 0;
            for (p = m->head; p != 0 && t->ms >= p->ms; p = p->next)
                t->ms -= p->ms;
            if (p != 0) {
                if ((t->prev = p->prev) != 0)
                    t->prev->next = t;
                else
                    m->head = t;
                t->next = p;
                p->prev = t;
                p->ms -= t->ms;
            } else {
                if ((t->prev = m->tail) != 0)
                    t->prev->next = t;
                else
                    m->head = t;
                m->tail = t;
                t->next = 0;
            }
        }
        armed = 0;
        if ((t = m->head) != 0) {
            elapsed = t->ms;
            if (elapsed > 1000)
                elapsed = 1000;
            USec2SysClock(elapsed * 1000, now);
            GetSystemTime(start);
            armed = 1;
            r = SetAlarm(now, timer_alarm, m);
            if (r != 0) {
                sceInetPrintf("inet: SetAlarm (%d)\n", r);
                goto out;
            }
            m->alarm = armed;
        }
        goto again;
    }
out:
    ;
}

/* @0x173ec timer_start64 */
int timer_start64(void (*fn)(void *), void *arg, unsigned long long ms)
{
    return timer_add(fn, arg, ms);
}

/* @0x174f8 timer_start: the same with a 32-bit time. */
int timer_start(void (*fn)(void *), void *arg, int ms)
{
    return timer_add(fn, arg, ms);
}

/* NOT MATCHED: 23 words differ (thirty-sixth network pass; was 25), two temporaries only:
 * retail holds the timer in t0 and the next one in a3, gcc here the other way round (logic and
 * block order are retail's). Thirty-sixth pass: t declared before m gives retail's copy of the
 * argument before m's address (23); t and m assigned by statements in that order 23, the null
 * test on id with t assigned after it 66, m assigned after the test 69.
 * Tried (nineteenth pass, 5 forms): next and prev as locals or reloaded, the timer
 * assigned in its declaration or after, declaration orders. Thirty-fourth pass: "p == t" 25,
 * the new-list unlink through p 69 (either compare order), the search loop with a break and
 * the unlink after it 65. */
/* @0x17614 timer_stop: a new timer is just taken off its list; an active one gives its
 * time to the one after it and the thread is woken. Returns 0 (the caller's new id). */
int timer_stop(int id)
{
    struct timer *t = (struct timer *)id, *p, *prev;
    struct timer_mgr *m = &timer_mgr;

    if (t == 0)
        return 0;
    for (p = m->new_head; p != 0; p = p->next)
        if (t == p) {
            (t->next != 0 ? t->next->prev : m->new_tail) = t->prev;
            (t->prev != 0 ? t->prev->next : m->new_head) = t->next;
            t->next = m->free;
            m->free = t;
            return 0;
        }
    prev = t->prev;
    if (t->next != 0) {
        t->next->ms += t->ms;
        t->next->prev = prev;
    } else
        m->tail = prev;
    (t->prev != 0 ? t->prev->next : m->head) = t->next;
    t->next = m->free;
    m->free = t;
    wchan_wakeup(m);
    return 0;
}

/* @0x17730 timer_init */
void timer_init(void)
{
    inet_bzero(&timer_mgr, sizeof(struct timer_mgr));
}

/* @0x17758 timer_exit: cancels the alarm, closes the thread's channel, clears the lists. */
void timer_exit(void)
{
    struct timer_mgr *m = &timer_mgr;

    if (m->alarm != 0) {
        CancelAlarm(timer_alarm, m);
        m->alarm = 0;
    }
    wchan_signal(m, 1);
    inet_bzero(m, sizeof(struct timer_mgr));
}

/* @0x177c0 udp_new: a new UDP socket for (laddr, lport, faddr, fport), state 0, appended to
 * the list. */
struct udp_sock *udp_new(u32 laddr, u16 lport, u32 faddr, u16 fport)
{
    struct udp_sock *u;

    u = inet_alloc(0x58);
    if (u == 0)
        return 0;
    inet_bzero(u, 0x58);
    u->ops = udp_ops;
    u->faddr = faddr;
    u->fport = fport;
    u->laddr = laddr;
    u->lport = lport;
    u->state = 0;
    u->rcv_hiwat = 0x800000;
    mopt_init(&u->mopt);
    u->prev = udp_tail;
    if (udp_tail != 0)
        udp_tail->next = u;
    else
        udp_head = u;
    u->next = 0;
    udp_tail = u;
    return u;
}

/* @0x17888 udp_free: wakes the sleepers, stops the timer, frees the queued datagrams,
 * unlinks and frees the socket. */
void udp_free(struct udp_sock *u)
{
    struct udpq *q, *next;

    wchan_signal(u->wchan, 0);
    u->timer = timer_stop(u->timer);
    for (q = u->queue; q != 0; q = next) {
        next = q->next;
        pkt_free(q->pkt);
        inet_free(q);
    }
    UNLINK(u, udp_head, udp_tail);
    u->ops = 0;
    mopt_free(&u->mopt);
    inet_free(u);
}

/* @0x17950 udp_lookup: the socket for a datagram from (faddr, fport) to (laddr, lport): the
 * first socket of the list whose local address, local port, foreign address and foreign port
 * each equal the datagram's or are 0 (any); a foreign address that is a broadcast address of
 * the receiving interface also matches. None: a new socket (udp_new, state 0) for exactly
 * these four values; 0 without memory. */
struct udp_sock *udp_lookup(struct netif *ifp, u32 laddr, u16 lport, u32 faddr, u16 fport)
{
    struct udp_sock *u;

    for (u = udp_head; u != 0; u = u->next) {
        if ((laddr == u->laddr || u->laddr == 0)
            && (lport == u->lport || u->lport == 0)
            && (faddr == u->faddr || u->faddr == 0 || (ifp != 0 && is_broadcast(ifp, u->faddr)))
            && (fport == u->fport || u->fport == 0))
            return u;
    }
    return udp_new(laddr, lport, faddr, fport);
}

/* @0x185f0 udp_init */
void udp_init(void)
{
    udp_head = udp_tail = 0;
    udp_next_port = 0;
}

/* @0x18604 udp_wakeup_all */
void udp_wakeup_all(void)
{
    struct udp_sock *u;

    for (u = udp_head; u != 0; u = u->next)
        wchan_signal(u->wchan, 1);
}

/* @0x18648 udp_newport: the next ephemeral UDP port: never below 5000, ports in use skipped,
 * otherwise simply the next number (no randomisation, unlike TCP): the first automatic port
 * after INET starts is 5000. */
u16 udp_newport(void)
{
    struct udp_sock *u;

again:
    if (udp_next_port < 5000)
        udp_next_port = 5000;
    for (u = udp_head; u != 0; u = u->next) {
        if (udp_next_port == u->lport) {
            udp_next_port++;
            goto again;
        }
    }
    return udp_next_port++;
}

/* @0x186b8 udp_create: sceInetCreate for DGRAM: lport -1 = ephemeral (udp_newport), else
 * 1..65535 (-505); fport at most 65535 (-506); the socket for (any address, lport, faddr,
 * fport) from udp_lookup (made when missing; -504 without memory); one already created:
 * -507. The first argument is not used. */
int udp_create(int unused, int lport, u32 faddr, u32 fport)
{
    struct udp_sock *u;

    if (lport == -1)
        lport = udp_newport();
    else if ((u32)(lport - 1) > 0xfffe)
        return -505;
    if (fport > 0xffff)
        return -506;
    u = udp_lookup(0, 0, lport, faddr, fport);
    if (u == 0)
        return -504;
    if (u->state != 0)
        return -507;
    u->state = 1;
    return (int)u;
}

/* @0x18774 udp_open */
int udp_open(struct udp_sock *u)
{
    if (u->state != 1)
        return -507;
    u->state = 2;
    return 0;
}

/* @0x18798 udp_close */
int udp_close(struct udp_sock *u)
{
    if (u->state != 2)
        return -508;
    udp_free(u);
    return 0;
}

/* ---- UDP input and sendto (eighth pass; names are readings). ---- */

static const char udp_err_fmt[] = "# ERR # %s:%d: %s\n";     /* @0x1a950 udp_err_fmt */
#undef ERR_FMT
#define ERR_FMT udp_err_fmt
#undef ERR
#define ERR(line, msg) ERR_F("udp.c", line, msg)


struct netif *netif_by_addr(u32 addr);                        /* @0x088ac netif_by_addr */
struct pkt *dhcp_udp_input(struct netif *ifp, int dport, int sport, struct pkt *p);
int udp_recv_one(struct netif *ifp, struct udp_sock *u, u32 src, u32 dst, int sport, int dport,
                 struct pkt *p);


/* @0x18054 udp_rcv: UDP input (from ip_rcv; a non-zero return makes ip_rcv answer with ICMP
 * port unreachable). Counted at if_inet udp_in; dropped (udp_in_drop) when INET's memory is
 * at or below its reserve, shorter than 8 bytes, with a non-zero checksum that does not
 * verify (checksum 0 = none, accepted), a UDP length larger than the data (a shorter one
 * cuts the data), or source or destination port 0. Unicast and broadcast: one socket by
 * udp_lookup (which makes one when none matches; no memory: dropped); an open socket (state
 * 2) gets the datagram (udp_recv_one); otherwise a socket that udp_lookup has just made
 * (state 0) is freed and the datagram goes to dhcp_udp_input (0x4b68), which takes it only
 * when a DHCP client runs on the interface, the destination port is 68 and it has at least
 * 244 bytes; otherwise it returns it and ip_rcv sends the port unreachable. Multicast: every socket whose
 * bound addresses and ports match (0 = any) and which joined the group on this interface (the
 * membership's interface by its address, else by route to the group) gets it: the datagram
 * itself when exactly one socket matches, else a copy each (pkt_copy) and the original is
 * freed; none: dropped. "udp.c" is first used here (before udp_recv_one in this file). */
struct pkt *udp_rcv(struct netif *ifp, u32 src, u32 dst, int ttl, struct pkt *p)
{
    struct udphdr *uh;
    struct udp_sock *u;
    struct ip_memb *m;
    struct netif *i;
    struct pkt *c;
    int n, one;

    ifp->inet->udp_in++;
    if (mem_free <= mem_reserve) {
        ERR(229, "udp_rcv - no space");
        goto drop;
    }
    if (PKT_LEN(p) < sizeof(struct udphdr)) {
        ERR(231, "udp_rcv - bad len");
        goto drop;
    }
    uh = (struct udphdr *)p->rp;
    if (uh->sum != 0 && (u16)cksum_pseudo(17, src, dst, p) != 0xffff) {
        ERR(234, "udp_rcv - bad sum");
        goto drop;
    }
    uh->sport = swap16(uh->sport);
    uh->dport = swap16(uh->dport);
    uh->len = swap16(uh->len);
    if (PKT_LEN(p) < uh->len) {
        ERR(237, "udp_rcv - bad len");
        goto drop;
    }
    if (uh->len < PKT_LEN(p))
        p->wp = p->rp + uh->len;
    p->rp += 8;
    if (uh->dport == 0 || uh->sport == 0) {
        ERR(242, "udp_rcv - bad port");
        goto drop;
    }
    if (is_multicast(ifp, dst) <= 0) {
        u = udp_lookup(ifp, dst, uh->dport, src, uh->sport);
        if (u == 0) {
            ERR(247, "udp_rcv - no space");
            goto drop;
        }
        if (u->state == 2)
            return (struct pkt *)udp_recv_one(ifp, u, src, dst, uh->sport, uh->dport, p);
        if (u->state == 0)
            udp_free(u);
        return dhcp_udp_input(ifp, uh->dport, uh->sport, p);
    }
    n = 0;
    for (u = udp_head; u != 0; u = u->next) {
        if ((u->laddr == 0 || u->laddr == dst) && (u->lport == 0 || u->lport == uh->dport)
            && (u->faddr == 0 || u->faddr == src) && (u->fport == 0 || u->fport == uh->sport)) {
            for (m = u->mopt.memb.head; m != 0; m = m->next) {
                if (dst != m->addr)
                    continue;
                i = netif_by_addr(m->ifaddr);
                if (i != 0 || (i = route_ifp(m->addr)) != 0) {
                    if (ifp == i) {
                        n++;
                        break;
                    }
                }
            }
        }
    }
    if (n <= 0)
        goto drop;
    one = n < 2;
    for (u = udp_head; u != 0; u = u->next) {
        if ((u->laddr == 0 || u->laddr == dst) && (u->lport == 0 || u->lport == uh->dport)
            && (u->faddr == 0 || u->faddr == src) && (u->fport == 0 || u->fport == uh->sport)) {
            for (m = u->mopt.memb.head; m != 0; m = m->next) {
                if (dst != m->addr)
                    continue;
                i = netif_by_addr(m->ifaddr);
                if (i != 0 || (i = route_ifp(m->addr)) != 0) {
                    if (ifp == i) {
                        if (!one) {
                            c = pkt_copy(p);
                            if (c != 0)
                                udp_recv_one(ifp, u, src, dst, uh->sport, uh->dport, c);
                            break;
                        }
                        return (struct pkt *)udp_recv_one(ifp, u, src, dst, uh->sport,
                                                          uh->dport, p);
                    }
                }
            }
        }
    }
out:
    return (struct pkt *)pkt_free(p);
drop:
    ifp->inet->udp_in_drop++;
    goto out;
}

/* @0x17e10 udp_recv_one: queues one datagram on a socket and wakes it. A datagram larger
 * than the socket's limit (rcv_hiwat, 8 MB unless changed) is dropped. When it does not fit
 * beside what is queued, queued datagrams are freed from the oldest on, but retail never
 * lowers rcv_cc while doing so, so the loop empties the whole queue and then sets rcv_cc to
 * 0 (retail slip: everything waiting is lost, not just enough to make room). No memory for
 * the queue entry: dropped. The entry keeps source and destination address and port. */
int udp_recv_one(struct netif *ifp, struct udp_sock *u, u32 src, u32 dst, int sport, int dport,
                 struct pkt *p)
{
    struct udpq *q;

    if (u->rcv_hiwat < PKT_LEN(p)) {
        ERR(188, "udp_recv_one - too big");
        goto drop;
    }
    while (u->rcv_hiwat < u->rcv_cc + PKT_LEN(p)) {
        q = u->queue;
        if (q == 0)
            break;
        if ((u->queue = q->next) != 0)
            q->next->prev = 0;
        else
            u->queue_tail = 0;
        pkt_free(q->pkt);
        inet_free(q);
    }
    if (u->rcv_hiwat < u->rcv_cc + PKT_LEN(p) && u->queue == 0)
        u->rcv_cc = 0;
    q = inet_alloc(sizeof(struct udpq));
    if (q == 0) {
        ERR(199, "udp_recv_one - no space");
        goto drop;
    }
    q->src = src;
    q->dst = dst;
    q->sport = sport;
    q->dport = dport;
    q->pkt = p;
    if ((q->prev = u->queue_tail) != 0)
        q->prev->next = q;
    else
        u->queue = q;
    q->next = 0;
    u->queue_tail = q;
    u->rcv_cc += PKT_LEN(p);
    wchan_wakeup(u->wchan);
    sock_poll();
    return 0;
drop:
    ifp->inet->udp_in_drop++;
    return pkt_free(p);
}

/* Shape the bytes decided (thirty-eighth network pass; 241 words before): the socket as a
 * void * parameter converted in a typed local u (241 -> 198: retail keeps it in s8); a
 * block-local pointer mo to the multicast options in the multicast branch (198 -> 15;
 * function-wide and used for the loop-back list too: 254); the buffer's header fields
 * updated as wp, rp, then the flags (15 -> 8; the other orders 8-149); the length n set
 * before the memory test, and that test written `mem_free <= mem_reserve` (8 -> 0;
 * `!(mem_reserve < mem_free)` or `mem_reserve >= mem_free` there: 2). */
/* @0x187cc udp_sendto: the socket call SendTo (udp_ops[7]). Errors: socket not open -508, no local port -505,
 * foreign address or port 0 -506, no route -514 (multicast: the interface of the socket's
 * multicast address, else the route; it must be multicast capable, flag 0x400), INET's
 * memory at its reserve or no packet buffer -504. TTL 64, except multicast: the socket's
 * multicast TTL (1 unless set) and loop-back flag (on unless set). 255.255.255.255: no
 * interface, so udp_snd sends on every interface. The whole count goes into one datagram
 * (the loop runs once): when it fits the MTU - 28 the buffer is made with room in front for
 * the UDP, IP and link headers (28, 42 or 44 bytes; flags 0x2200 / 0x2600 / 0x2e00), else
 * the data are copied into a buffer of their own and the headers chained in front (IP then
 * fragments, fact 25). Multicast loop-back: only when the sending socket itself has joined
 * the destination group, a complete UDP datagram (checksum included) is handed to udp_rcv
 * as if received on that interface. Returns the bytes sent. pflags and ms are not used
 * (ms: the seventh argument udp_send passes, tenth pass). */
int udp_sendto(void *so, u8 *ptr, int count, int *pflags, u32 faddr, int fport,
               int ms)
{
    struct udp_sock *u = so;
    struct netif *ifp;
    struct pkt *p, *c;
    struct ip_memb *m;
    u16 *uh;
    u32 laddr;
    int sent, loop, ttl, n, mtu, hdr, pf;

    sent = 0;
    loop = 0;
    ttl = 64;
    ifp = 0;
    if (u->state != 2)
        return -508;
    if (u->lport == 0)
        return -505;
    if (faddr == 0 || fport == 0)
        return -506;
    if ((faddr & 0xf0000000) == 0xe0000000) {
        struct ip_mopt *mo = &u->mopt;

        ifp = netif_by_addr(mo->ifaddr);
        if (ifp == 0) {
            ifp = route_ifp(faddr);
            if (ifp == 0)
                return -514;
        }
        if (!(ifp->flags & 0x400))
            return -514;
        ttl = mo->ttl;
        loop = mo->loop;
    } else if (faddr != 0xffffffff) {
        ifp = route_ifp(faddr);
        if (ifp == 0)
            return -514;
    }
    laddr = ifp != 0 ? ifp->ip_addr : 0;
    while (sent < count) {
        n = count - sent;
        if (mem_free <= mem_reserve)
            return -504;
        mtu = ifp != 0 ? ifp->mtu : 0;
        if (mtu <= 0)
            mtu = 1500;
        if (ifp != 0 && n <= mtu - 28) {
            hdr = 28;
            pf = 0x2200;
            if (ifp->flags & 0x10) {
                hdr = 42;
                pf = 0x2600;
                if (!(ifp->flags & 0x80)) {
                    hdr = 44;
                    pf = 0x2e00;
                }
            }
            p = pkt_alloc(0, hdr + n);
            if (p == 0)
                return -504;
            p->wp += hdr;
            p->rp += hdr;
            p->field0c |= pf;
            inet_bcopy(ptr, p->wp, n);
            p->wp += n;
        } else {
            p = pkt_alloc(ptr, n);
            if (p == 0)
                return -504;
        }
        if (loop != 0) {
            for (m = u->mopt.memb.head; m != 0; m = m->next) {
                if (faddr != m->addr)
                    continue;
                c = pkt_alloc(0, n + 8);
                if (c == 0)
                    continue;
                uh = (u16 *)c->wp;
                uh[0] = u->lport;
                uh[1] = fport;
                uh[2] = n + 8;
                uh[3] = 0;
                c->wp += 8;
                inet_bcopy(ptr, c->wp, n);
                c->wp += n;
                uh[0] = swap16(uh[0]);
                uh[1] = swap16(uh[1]);
                uh[2] = swap16(uh[2]);
                uh[3] = ~cksum_pseudo(17, laddr, faddr, c);
                pkt_free(udp_rcv(ifp, laddr, faddr, ttl, c));
            }
        }
        udp_snd(ifp, p, ttl, laddr, u->lport, faddr, fport);
        sent += n;
        ptr += n;
    }
    return sent;
}

/* @0x168c8 tcp_drop: ends a connection with error err for the user: timers off, both
 * buffers emptied, state 0, the socket woken. A user abort (-501, tcp_abort) of a connection
 * in states 3 to 7 sends a reset (seq snd_nxt) first; in states 1 to 7 any other error is
 * reported as -510 (connection reset); in states 8 to 10 err is kept. No block: -508; a
 * block already closed (state 0): -508, nothing else changed but the timers and buffers. */
int tcp_drop(struct tcb *tp, int err)
{
    int ret = 0;

    if (tp != 0) {              /* one if/else with the -508 at the end: decided by the bytes
                                 * (an early return puts err and ret in other registers) */
        tcp_canceltimers(tp);
        tcp_flush(tp);
        tp->error = err;
        switch (tp->state) {
        case 0:
            ret = -508;
            break;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            if (err == -501)
                tcp_output(tp, 4, tp->snd_nxt, 0, 0);
            /* fall through */
        case 1:
        case 2:
            if (err != -501)
                tp->error = -510;
            /* fall through */
        case 8:
        case 9:
        case 10:
            tp->state = 0;
            break;
        }
        wchan_wakeup(tp->wchan);
        sock_poll();
    } else
        ret = -508;
    return ret;
}

/* @0x169a4 tcp_abort: the socket call Abort (tcp_ops[5]): tcp_drop with -501. */
int tcp_abort(struct tcb *tp)
{
    return tcp_drop(tp, -501);
}

/* @0x16f60 inet_time: the system time in ms (rounded). */
int inet_time(void)
{
    u32 clk[2];
    int sec, usec;

    GetSystemTime(clk);
    SysClock2USec(clk, &sec, &usec);
    return sec * 1000 + (usec + 500) / 1000;
}

/* ---- The socket calls exported to other modules (sceInet*, exports 6-13), retail
 * 0x0f30c-0x0fcd8 (tenth pass; names from Sony's inet.ilb, the rest are readings). Every
 * export switches $gp to INET's own small-data base on entry and back to the caller's on
 * the way out; C cannot name $gp, so that is the one asm statement each (GP_ENTER /
 * GP_LEAVE). ---- */

/* struct inet_address: defined with addr_check (0x0e080) above. */

/* Sony's sceInetParam_t (sceInetCreate). */
struct inet_param {
    int type;                   /* 0x00: 0 DGRAM, 1 CONNECT, 2 LISTEN, 3 RAW */
    int local_port;             /* 0x04 */
    struct inet_address remote_addr;    /* 0x08 */
    int remote_port;            /* 0x18 */
    int reserved[9];            /* 0x1c: must be 0 */
};

/* The calls a socket's ops table holds (udp_ops, tcp_ops, raw_ops), after a magic word. */

#define INET_MAGIC 0x496e6574

#define GP_ENTER(save) __asm__ volatile ("move %0,$gp\n\tla $gp,_gp" : "=r" (save))
#define GP_LEAVE(save) __asm__ volatile ("move $gp,%0" : : "r" (save))

/* inet_sys.sock_mem: [0] start, [1] end of the memory the socket records lie in. */

int api_enter(void);                                        /* @0x0d2d4 api_enter */
int api_leave(void);                                        /* @0x0d31c api_leave */
int addr_check(struct inet_address *a);                     /* @0x0e080 addr_check */
int resolver_abort(int cid);
int tcp_create(int listen, int lport, u32 faddr, int fport);
int udp_create(int unused, int lport, u32 faddr, u32 fport);

/* The ops table of a connection id, 0 when cid is not a socket record (aligned, inside
 * the socket memory, ops table with the magic word). Written with early returns: that form
 * gives retail's registers in the exports (decided in the eleventh pass by sceInetOpen,
 * Close, RecvFrom and Abort; one result variable put the ops pointer in a0, retail v1). */
static inline struct sock_ops *cid_ops(int cid)
{
    if ((cid & 3) != 0 || (char *)cid < inet_sys.sock_mem[0] || (char *)cid >= inet_sys.sock_mem[1])
        return 0;
    if ((*(struct sock_ops **)cid)->magic != INET_MAGIC)
        return 0;
    return *(struct sock_ops **)cid;
}

/* The same check as poll_scan has it (a copy in another source file in retail, written
 * with one result variable: that form gives poll_scan's registers, the one above every
 * other caller's). */
static inline struct sock_ops *cid_ops_poll(int cid)
{
    struct sock_ops *ops = 0;

    if ((cid & 3) == 0 && (char *)cid >= inet_sys.sock_mem[0] && (char *)cid < inet_sys.sock_mem[1]) {
        ops = *(struct sock_ops **)cid;
        if (*(u32 *)ops != INET_MAGIC)
            ops = 0;
    }
    return ops;
}

static inline int any_nonzero(int *p, int *end)
{
    for (; p < end; p++)
        if (*p != 0)
            return 1;
    return 0;
}

/* ---- Name and address conversion (exports 4, 5 and 14), retail 0x0f030-0x0f308
 * (nineteenth pass; names from Sony's inet.ilb). Varargs: the abort id follows nretry
 * when flag 0x80 (sceINETF_ABORT) is set. ---- */

typedef char *va_list;
#define va_start(ap, last) (ap = (va_list)__builtin_next_arg(last))
/* IOP GCC's own va_arg for types of one word (as SYSCLIB's source has it). */
#define va_arg(ap, type) \
    (((type *)(ap = (char *)((((int)(ap) + 3) & -4) + 4)))[-1])

int strcmp(const char *a, const char *b);
int res_lookup(u32 *paddr, char *name, int ms, int nretry, int ptr_len, int abort_id,
               int detailed);

/* @0x0f030 sceInetName2Address (export 4): flags 1 NoDot (no dotted numbers), 2 NoHosts
 * (no "localhost" = 127.0.0.1), 4 NoDNS (-512 when neither gave an address), 0x40
 * Detailed (res_lookup's errors as they are; else -500), 0x80 Abort (an abort id follows).
 * On success the whole sceInetAddress is cleared and the word stored. RETAIL SLIP: a NULL
 * name returns 0 with the address 0.0.0.0; a busy API lock gives -512. */
int sceInetName2Address(int flags, struct inet_address *paddr, const char *name, int ms,
                        int nretry, ...)
{
    int gp, ret, abort_id;
    u32 a;
    va_list ap;

    ret = 0;
    GP_ENTER(gp);
    abort_id = 0;
    a = 0;
    if (name != 0) {
        if (flags & 0x80) {
            va_start(ap, nretry);
            abort_id = va_arg(ap, int);
        }
        if ((flags & 1) == 0 && inet_aton(&a, name) != 0)
            goto done;
        if ((flags & 2) == 0 && strcmp("localhost", name) == 0) {
            a = 0x7f000001;
            goto done;
        }
        ret = -512;
        if ((flags & 4) == 0 && api_enter() == 0) {
            ret = res_lookup(&a, (char *)name, ms, nretry, -1, abort_id, ((u32)flags >> 6) & 1);
            api_leave();
        }
    }
done:
    if (ret == 0) {
        inet_bzero(paddr, 16);
        inet_bcopy(&a, &paddr->addr, 4);
    }
    GP_LEAVE(gp);
    return ret;
}

/* @0x0f180 sceInetAddress2String (export 5): "a.b.c.d" with its NUL into name when len
 * is big enough; returns 0 either way (RETAIL SLIP: a short buffer gets nothing and no
 * error). The buffer is 17-24 bytes in retail's frame (the bytes cannot tell; 24 here). */
int sceInetAddress2String(char *name, int len, struct inet_address *paddr)
{
    int gp, n;
    char buf[24];
    u32 a;

    GP_ENTER(gp);
    inet_bcopy(&paddr->addr, &a, 4);
    inet_ntoa_buf(buf, a);
    n = strlen(buf) + 1;
    if (len >= n)
        inet_bcopy(buf, name, n);
    GP_LEAVE(gp);
    return 0;
}

/* NOT MATCHED: 11 words differ, register allocation only: retail gives name, len and the
 * saved $gp s4, s5, s6, gcc here s5, s6, s4 (logic and block order are retail's). Tried
 * (nineteenth pass, 12 forms): one && test, separate gotos, the test result in its own
 * variable (this form, from 50 words to 11), GP_ENTER before or after the varargs read,
 * declaration orders, abort id initialised in its declaration or by a ?:, nested ifs. */
/* @0x0f204 sceInetAddress2Name (export 14): the PTR lookup of the address into name (at
 * most len bytes); -512 for a bad address, NULL name, len <= 0 or NoDNS (4); flags 0x40 and
 * 0x80 as in sceInetName2Address. */
int sceInetAddress2Name(int flags, char *name, int len, struct inet_address *paddr, int ms,
                        int nretry, ...)
{
    int gp, ret, abort_id, r;
    u32 a;
    va_list ap;

    GP_ENTER(gp);
    abort_id = 0;
    if (flags & 0x80) {
        va_start(ap, nretry);
        abort_id = va_arg(ap, int);
    }
    r = addr_check(paddr);
    ret = -512;
    if (r == 0 && name != 0 && len > 0 && (flags & 4) == 0) {
        ret = api_enter();
        if (ret == 0) {
            inet_bcopy(&paddr->addr, &a, 4);
            ret = res_lookup(&a, name, ms, nretry, len, abort_id, ((u32)flags >> 6) & 1);
            api_leave();
        }
    }
    GP_LEAVE(gp);
    return ret;
}

/* NOT MATCHED: 78 words differ, block order: retail places the -504 exit and the
 * reserved-word loop's "found" exit right after the first test, here they come later;
 * registers are retail's (if/else, !(a < b), gotos and a flag loop tried). */
/* @0x0f30c sceInetCreate (export 6): -504 while INET's free memory is at a quarter of
 * inet_mem_size or below; -512 for a bad remote address (reserved words not 0) or reserved
 * words not 0 or an unknown type. The address word goes to the protocol as it is. */
int sceInetCreate(struct inet_param *param)
{
    int gp, ret;
    struct inet_address *ra;

    GP_ENTER(gp);
    ra = &param->remote_addr;
    if ((inet_mem_size >> 2) >= mem_free) {
        ret = -504;
        goto out;
    }
    ret = -512;
    if (addr_check(ra) != 0)
        goto out;
    ret = -512;
    if (any_nonzero(param->reserved, &param->reserved[9]) != 0)
        goto out;
    ret = api_enter();
    if (ret != 0)
        goto out;
    switch (param->type) {
    case 1:
    case 2:
        ret = tcp_create(param->type == 2, param->local_port, ra->addr, param->remote_port);
        break;
    case 0:
        ret = udp_create(0, param->local_port, ra->addr, param->remote_port);
        break;
    case 3:
        ret = raw_create(0, param->local_port, ra->addr, param->remote_port);
        break;
    default:
        ret = -512;
        break;
    }
    api_leave();
out:
    GP_LEAVE(gp);
    return ret;
}

/* @0x0f478 sceInetOpen (export 7): -512 not a socket, -513 no such call. */
int sceInetOpen(int cid, int ms)
{
    int ret;
    struct sock_ops *ops;
    int gp;

    GP_ENTER(gp);
    ret = api_enter();
    if (ret == 0) {
        ops = cid_ops(cid);
        ret = -512;
        if (ops != 0) {
            if (ops->open == 0)
                ret = -513;
            else
                ret = ops->open((void *)cid, ms);
        }
        api_leave();
    }
    GP_LEAVE(gp);
    return ret;
}

/* @0x0f560 sceInetClose (export 8) */
int sceInetClose(int cid, int ms)
{
    int ret;
    struct sock_ops *ops;
    int gp;

    GP_ENTER(gp);
    ret = api_enter();
    if (ret == 0) {
        ops = cid_ops(cid);
        ret = -512;
        if (ops != 0) {
            if (ops->close == 0)
                ret = -513;
            else
                ret = ops->close((void *)cid, ms);
        }
        api_leave();
    }
    GP_LEAVE(gp);
    return ret;
}

/* NOT MATCHED: 11 words differ, register allocation: retail keeps ptr and count in s2/s3
 * and the caller's $gp in s4, here s3/s4 and s2 (declaration orders tried; thirty-eighth
 * network pass: gp first, between, `register`, ops first: 11 each, as sceInetSend). */
/* @0x0f648 sceInetRecv (export 9): ptr 0 or count < 0: -512. */
int sceInetRecv(int cid, void *ptr, int count, int *pflags, int ms)
{
    int ret;
    struct sock_ops *ops;
    int gp;

    GP_ENTER(gp);
    ret = -512;
    if (ptr != 0 && count >= 0) {
        ret = api_enter();
        if (ret == 0) {
            ops = cid_ops(cid);
            ret = -512;
            if (ops != 0) {
                if (ops->recv == 0)
                    ret = -513;
                else
                    ret = ops->recv((void *)cid, ptr, count, pflags, ms);
            }
            api_leave();
        }
    }
    GP_LEAVE(gp);
    return ret;
}

/* @0x0f774 sceInetRecvFrom (export 12): the sender's address (whole sceInetAddress cleared,
 * then the address word) and port are stored even when the call failed. */
int sceInetRecvFrom(int cid, void *ptr, int count, int *pflags, struct inet_address *addr,
                    int *pport, int ms)
{
    int ret;
    struct sock_ops *ops;
    int gp;
    u32 faddr;
    int fport;

    GP_ENTER(gp);
    ret = -512;
    if (ptr != 0 && count >= 0) {
        ret = api_enter();
        if (ret == 0) {
            ops = cid_ops(cid);
            ret = -512;
            if (ops != 0) {
                if (ops->recvfrom == 0)
                    ret = -513;
                else {
                    ret = ops->recvfrom((void *)cid, ptr, count, pflags, &faddr, &fport, ms);
                    if (addr != 0) {
                        inet_bzero(addr, 16);
                        inet_bcopy(&faddr, &addr->addr, 4);
                    }
                    if (pport != 0)
                        *pport = fport;
                }
            }
            api_leave();
        }
    }
    GP_LEAVE(gp);
    return ret;
}

/* NOT MATCHED: 11 words differ, as sceInetRecv. */
/* @0x0f8fc sceInetSend (export 10): -504 while INET's free memory is at its reserve. */
int sceInetSend(int cid, void *ptr, int count, int *pflags, int ms)
{
    int ret;
    struct sock_ops *ops;
    int gp;

    GP_ENTER(gp);
    ret = -512;
    if (ptr != 0 && count >= 0) {
        ret = -504;
        if (mem_free > mem_reserve) {
            ret = api_enter();
            if (ret == 0) {
                ops = cid_ops(cid);
                ret = -512;
                if (ops != 0) {
                    if (ops->send == 0)
                        ret = -513;
                    else
                        ret = ops->send((void *)cid, ptr, count, pflags, ms);
                }
                api_leave();
            }
        }
    }
    GP_LEAVE(gp);
    return ret;
}

/* NOT MATCHED: 7 words differ, register allocation: ptr in s3 and $gp in s4 in retail,
 * here the other way round. */
/* @0x0fa40 sceInetSendTo (export 13). RETAIL SLIP: a port above 65535 returns -506 at once,
 * without api_leave and without restoring the caller's $gp. */
int sceInetSendTo(int cid, void *ptr, int count, int *pflags, struct inet_address *addr,
                  u32 port, int ms)
{
    int ret;
    struct sock_ops *ops;
    int gp;
    u32 faddr;

    GP_ENTER(gp);
    ret = -512;
    if (ptr != 0 && count >= 0) {
        ret = -504;
        if (mem_free > mem_reserve) {
            ret = api_enter();
            if (ret == 0) {
                ops = cid_ops(cid);
                if (ops == 0)
                    ret = -512;
                else if (ops->sendto == 0)
                    ret = -513;
                else if (addr_check(addr) != 0)
                    ret = -512;
                else {
                    if (port > 0xffff)
                        return -506;
                    inet_bcopy(&addr->addr, &faddr, 4);
                    ret = ops->sendto((void *)cid, ptr, count, pflags, faddr, port, ms);
                }
                api_leave();
            }
        }
    }
    GP_LEAVE(gp);
    return ret;
}

/* @0x0fbe0 sceInetAbort (export 11): flags "RSLV" (0x52534c56) aborts a name lookup of that
 * id instead (resolver_abort). */
int sceInetAbort(int cid, int flags)
{
    int ret;
    struct sock_ops *ops;
    int gp;

    GP_ENTER(gp);
    ret = api_enter();
    if (ret == 0) {
        if (flags == 0x52534c56)
            ret = resolver_abort(cid);
        else {
            ops = cid_ops(cid);
            ret = -512;
            if (ops != 0) {
                ret = -513;
                if (ops->abort != 0)
                    ret = ops->abort((void *)cid);
            }
        }
        api_leave();
    }
    GP_LEAVE(gp);
    return ret;
}

/* ---- sceInetControl, sceInetPoll and the small exports (15-24), retail 0x0fcdc-0x10240
 * (eleventh pass; names from Sony's inet.ilb, the rest are readings). ---- */

int raw_control(void *so, int code, void *ptr, int len);
int udp_control(void *so, int code, void *ptr, int len);
int tcp_control(void *so, int code, int *ptr, int len);

/* Shape the bytes decided (thirty-seventh and thirty-eighth network passes; was 15 words):
 * ptr's walk in a copy p of its own, made after the argument test reads ptr (retail copies len
 * into s1 first); the UDP count added into total before its error test (retail adds it in
 * place, in the branch delay slot after the test; added after the test, gcc put the sum in
 * another register in the last call's delay slot, 11 words). Name and reading are the
 * twenty-first pass's. */
/* @0x0fcdc info_all: sceInetControl's GET_INFO (code 1) with cid 0: one 0x4c-byte
 * sceInetInfo record for every TCP, then every UDP, then every raw socket; returns the
 * number of records or the first error. */
int info_all(char *ptr, int len)
{
    int n, total;
    char *p = ptr;

    if (len < 0 || ptr == 0)
        return -512;
    if ((n = tcp_control(0, 1, (int *)p, len)) < 0)
        return n;
    total = n;
    p += n * 0x4c;
    len -= n * 0x4c;
    n = udp_control(0, 1, p, len);
    total += n;
    if (n < 0)
        return n;
    if ((n = raw_control(0, 1, p + n * 0x4c, len - n * 0x4c)) < 0)
        return n;
    return total + n;
}

/* NOT MATCHED: 7 words differ (thirty-eighth network pass; was 15): only len and the caller's
 * $gp swap registers (s4 / s5). `cid != 0 && ptr != 0` as the first test with the cid-0 block
 * as its else-if (gcc threads the two jumps) gives retail's block order (cid-0 block before the
 * "ptr == 0" exit). Tried this pass: cid == 0 first 48-49, a nested ptr test inverted 50, the
 * ptr == 0 block as the else-if 15; gp declared first, between, with `register`, ops first: 7
 * (sceInetRecv / sceInetSend's $gp register is the same question, 11 words, unchanged). */
/* @0x0fdb4 sceInetControl (export 15): cid 0 only for GET_INFO (code 1, info_all), other
 * codes -512; ptr 0: -512; else the socket's control call (ops 0x20; none: -513). */
int sceInetControl(int cid, int code, void *ptr, int len)
{
    int ret;
    struct sock_ops *ops;
    int gp;

    GP_ENTER(gp);
    ret = api_enter();
    if (ret == 0) {
        if (cid != 0 && ptr != 0) {
            ops = cid_ops(cid);
            ret = -512;
            if (ops != 0) {
                if (ops->control == 0)
                    ret = -513;
                else
                    ret = ops->control((void *)cid, code, ptr, len);
            }
        } else if (cid == 0) {
            ret = -512;
            if (code == 1)
                ret = info_all(ptr, len);
        } else
            ret = -512;
        api_leave();
    }
    GP_LEAVE(gp);
    return ret;
}

/* What sceInetPoll sleeps on; every socket event wakes it (sock_poll). */
int poll_wchan[2];              /* @0x1b278 poll_wchan */

/* @0x0fef0 sock_poll: wakes every sceInetPoll caller (called on every socket event). */
void sock_poll(void)
{
    wchan_wakeup(poll_wchan);
}

/* Sony's sceInetPollFd_t. */
struct inet_pollfd {
    int cid;                    /* 0x00: -1 = unused entry */
    short events;               /* 0x04 */
    short revents;              /* 0x06 */
};

/* NOT MATCHED: 22 words differ, register allocation: retail keeps fds in s2, i in s3 and n
 * in s1 and the ops pointer in v0, here s1, s2, s3 and a0 (indexed forms and the early-return
 * check tried: further off). */
/* @0x0ff14 poll_scan: revents of every entry (cid -1: 0, not counted; not a socket:
 * 0x20 POLLNVAL; else the socket's poll call, ops 0x24); returns the number of entries
 * with revents set. */
int poll_scan(struct inet_pollfd *fds, int nfds)
{
    int i, n;
    struct sock_ops *ops;

    n = 0;
    for (i = 0; i < nfds; i++, fds++) {
        if (fds->cid == -1) {
            fds->revents = 0;
            continue;
        }
        ops = cid_ops_poll(fds->cid);
        if (ops == 0)
            fds->revents = 0x20;
        else {
            fds->revents = ops->poll((void *)fds->cid, fds->events);
            if (fds->revents == 0)
                continue;
        }
        n++;
    }
    return n;
}

/* @0x1004c sceInetPoll (export 16): fds 0 or nfds <= 0: -512; scans, and while nothing is
 * ready sleeps (ms) on poll_wchan; a time-out (-500) returns 0. */
int sceInetPoll(struct inet_pollfd *fds, int nfds, int ms)
{
    int ret;
    int gp;

    GP_ENTER(gp);
    ret = -512;
    if (fds != 0 && nfds > 0) {
        ret = api_enter();
        if (ret == 0) {
            for (;;) {
                ret = poll_scan(fds, nfds);
                if (ret != 0)
                    break;
                ret = wchan_wait(poll_wchan, &ms);
                if (ret < 0) {
                    if (ret == -500)
                        ret = 0;
                    break;
                }
            }
            api_leave();
        }
    }
    GP_LEAVE(gp);
    return ret;
}

/* NOT MATCHED: 3 words differ: retail computes the low byte in v1, gcc here reuses a0 (an
 * inline helper tried). The same for sceInetHtonl (2 words). Thirty-second network pass: the
 * result built in two statements (r = high; r |= low; with and without an initialiser) 3, a
 * variable for the high half 3, the halves in the other order 5. Thirty-third pass (cc1 output
 * compared): a u16 parameter (ANSI or old-style) adds an andi; an int parameter gives sra; the
 * masks before the shifts; an old-style u32 parameter: gcc always shifts a0 in place, retail
 * never writes a0. */
/* @0x10110 sceInetHtons (exports 17 and 18, sceInetNtohs: the same code). */
u32 sceInetHtons(u32 x)
{
    return ((x << 8) & 0xff00) | ((x >> 8) & 0xff);
}

/* NOT MATCHED: 2 words differ, see sceInetHtons. */
/* @0x10128 sceInetHtonl (exports 19 and 20, sceInetNtohl). */
u32 sceInetHtonl(u32 x)
{
    return (x << 24) | ((x & 0xff00) << 8) | ((x >> 8) & 0xff00) | (x >> 24);
}

/* An unaligned 32-bit word (the packed attribute is what gives retail's lwr/lwl). */
struct uword {
    u32 v __attribute__((packed));
};

/* NOT MATCHED: 2 words differ: retail has lwr before lwl, gcc's unaligned access (the
 * assembler's ulw / usw) gives lwl first; __builtin_memcpy is further off. The same for
 * inet_put32 (swr before swl). */
/* @0x10150 inet_get32 (export 21): the 32-bit word at p, any alignment. */
u32 inet_get32(struct uword *p)
{
    return p->v;
}

/* NOT MATCHED: 2 words differ, see inet_get32. */
/* @0x10160 inet_put32 (export 22): stores v at p (any alignment), returns p + 4. */
void *inet_put32(struct uword *p, u32 v)
{
    p->v = v;
    return p + 1;
}

/* @0x10170 sceInetGetInterfaceList (export 24): ids 0: the number of interfaces (without
 * the lock); else up to n interface ids (if_inet word 1) in list order, returns how many. */
int sceInetGetInterfaceList(int *ids, int n)
{
    int ret, gp, lim;
    struct netif *ifp;

    GP_ENTER(gp);
    if (ids == 0)
        ret = netif_count;
    else {
        ret = api_enter();
        if (ret == 0) {
            lim = netif_count;
            if (n < lim)
                lim = n;
            for (ifp = netif_list; ifp != 0; ifp = ifp->next) {
                if (ret >= lim)
                    break;
                *ids++ = ifp->inet->id;
                ret++;
            }
            api_leave();
        }
    }
    GP_LEAVE(gp);
    return ret;
}

/* ---- Interfaces, routes, name servers, thread priority, interface events and the log:
 * exports 25-41 (retail 0x109fc-0x11308, fourteenth pass; the sceInet* names are Sony's
 * inet.ilb, the others readings). ---- */

int route_add(u32 dest, u32 gateway, u32 mask, int flags, int mss, int window, char *ifname); /* @0x0e0c8 route_add */
int route_del(u32 dest);                                    /* @0x0e328 route_del */
int ns_add(u32 addr);                                       /* @0x0e5ac ns_add */
int ns_del(u32 addr);                                       /* @0x0e670 ns_del */
int log_read(void *buf, int len);                           /* @0x0964c log_read */
int wchan_abort(void *wc);                                  /* @0x0d8ac wchan_abort */
int ReferThreadStatus(int thid, void *info);
int ChangeThreadPriority(int thid, int prio);



/* Sony's sceInetRoutingEntry_t (0x48 bytes). */
struct inet_rtentry {
    struct inet_address dst;    /* 0x00 */
    struct inet_address gateway;    /* 0x10 */
    struct inet_address mask;   /* 0x20 */
    int flags;                  /* 0x30 */
    int mss;                    /* 0x34 */
    int window;                 /* 0x38 */
    char ifname[12];            /* 0x3c: 9 bytes copied */
};

/* struct nameserver: defined with ns_copy (0x0e52c) above. */

/* struct thread_info: defined with sysdep.c's code above. */

/* struct pppoe_hooks and pppoe_hooks: defined with ns_copy (0x0e52c) above. */

u32 strlen(const char *s);

/* Copies a record field of exactly len == size bytes out (netif_control). An inline helper:
 * retail passes the register that held the size for the test as the copy length. */
static inline int if_get(void *src, void *dst, int len, int size)
{
    if (len != size)
        return -512;
    inet_bcopy(src, dst, size);
    return 0;
}

/* NOT MATCHED: 409 words differ. The compare tree of the switch, every case's tests and the
 * shared return-0 / return -512 tails are retail's; what differs: where a field of exactly
 * len bytes is copied out (cases 0, 4-7, 12, 13, 15), retail passes the register that held
 * the size for the test as the copy length (`move a2,v0` in one tail shared by those cases),
 * gcc here loads the constant again (`li a2,N`), so those tails are not merged and every
 * later block moves. Tried: len or the literal as the length, return or break at the end of
 * each case, this inline helper. */
/* @0x10244 netif_control: INET's interface control (sceInetInterfaceControl with code >= 0).
 * Codes 0x10000-0x2ffff take no data (ptr and len must be 0), the others a buffer. Gets of
 * the netdev record (0 name 9 bytes, 1-3 module / vendor / device strings with their NUL,
 * 4 bus type, 5 bus location 31 bytes, 6 / 7 protocol / implementation version, 8 flags, 13
 * hardware address 16 bytes, 15 the DHCP flags word), addresses (9-11 get, 0x109-0x10b set:
 * 16-byte sceInetAddress, checked), MTU (12 get, 0x10c set), the DHCP host name (14 get,
 * 0x10e set, at most 256 bytes; both -513 on an interface with protocol version 0), DHCP
 * times (0x10f / 0x110 to dhcp_control), the flag codes (0x10000 / 0x10001 up / down with
 * the event flag signalled, 0x10002 / 0x10003 broadcast flag 4, 0x10004 / 0x10005 DHCP flag
 * 0x20, 0x11000 / 0x11001 bit 0 of the DHCP flags word, 0x20000 / 0x20001 PPPoE on / off:
 * flag 0x200) and the IP counters (0x200-0x20b, if_inet words 0x1c-0x48). Anything else
 * -512. */
int netif_control(struct netif *ifp, int code, void *ptr, int len)
{
    struct inet_address *a = ptr;
    int n;

    if ((code & 0x30000) == 0) {
        if (ptr == 0)
            return -512;
    } else {
        if (ptr != 0)
            return -512;
        if (len != 0)
            return -512;
    }
    /* Where retail copies len bytes (after testing len against the size) the source says
     * len, where it copies a literal 4 it says 4: the bytes tell the two apart (the tested
     * constant's register is reused as the length). */
    switch (code) {
    case 0:
        return if_get(ifp->name, ptr, len, 9);
    case 1:
        n = strlen(ifp->module) + 1;
        if (len < n)
            return -512;
        inet_bcopy(ifp->module, ptr, n);
        break;
    case 2:
        n = strlen(ifp->vendor) + 1;
        if (len < n)
            return -512;
        inet_bcopy(ifp->vendor, ptr, n);
        break;
    case 3:
        n = strlen(ifp->device) + 1;
        if (len < n)
            return -512;
        inet_bcopy(ifp->device, ptr, n);
        break;
    case 4:
        return if_get(&ifp->bus_type, ptr, len, 1);
    case 5:
        return if_get(ifp->bus_loc, ptr, len, 31);
    case 6:
        return if_get(&ifp->prot_ver, ptr, len, 2);
    case 7:
        return if_get(&ifp->impl_ver, ptr, len, 2);
    case 8:
        if (len != 4)
            return -512;
        inet_bcopy(&ifp->flags, ptr, 4);
        break;
    case 9:
        if (len != 16)
            return -512;
        inet_bzero(a, len);
        inet_bcopy(&ifp->ip_addr, &a->addr, 4);
        break;
    case 0x109:
        if (len != 16)
            return -512;
        if (addr_check(a) != 0)
            return -512;
        inet_bcopy(&a->addr, &ifp->ip_addr, 4);
        break;
    case 10:
        if (len != 16)
            return -512;
        inet_bzero(a, len);
        inet_bcopy(&ifp->netmask, &a->addr, 4);
        break;
    case 0x10a:
        if (len != 16)
            return -512;
        if (addr_check(a) != 0)
            return -512;
        inet_bcopy(&a->addr, &ifp->netmask, 4);
        break;
    case 11:
        if (len != 16)
            return -512;
        inet_bzero(a, len);
        inet_bcopy(&ifp->broadcast, &a->addr, 4);
        break;
    case 0x10b:
        if (len != 16)
            return -512;
        if (addr_check(a) != 0)
            return -512;
        inet_bcopy(&a->addr, &ifp->broadcast, 4);
        break;
    case 12:
        return if_get(&ifp->mtu, ptr, len, 4);
    case 0x10c:
        if (len != 4)
            return -512;
        inet_bcopy(ptr, &ifp->mtu, 4);
        break;
    case 13:
        return if_get(ifp->hw_addr, ptr, len, 16);
    case 0x10000:
        ifp->flags |= 1;
        SetEventFlag(ifp->evf, 0x10000);
        break;
    case 0x10001:
        ifp->flags &= ~1;
        SetEventFlag(ifp->evf, 0x20000);
        break;
    case 0x10002:
        ifp->flags |= 4;
        break;
    case 0x10003:
        ifp->flags &= ~4;
        break;
    case 0x10004:
        ifp->flags |= 0x20;
        break;
    case 0x10005:
        ifp->flags &= ~0x20;
        break;
    case 14:
        if (ifp->prot_ver == 0)
            return -513;
        n = ifp->dhcp_hostname_len;
        if (len < n)
            return -512;
        inet_bcopy(ifp->dhcp_hostname, ptr, n);
        return n;
    case 0x10e:
        if (ifp->prot_ver == 0)
            return -513;
        if ((unsigned)len > 256)
            return -512;
        inet_bcopy(ptr, ifp->dhcp_hostname, len);
        ifp->dhcp_hostname_len = len;
        break;
    case 15:
        return if_get(&ifp->dhcp_flags, ptr, len, 4);
    case 0x11000:
        ifp->dhcp_flags |= 1;
        break;
    case 0x11001:
        ifp->dhcp_flags &= ~1;
        break;
    case 0x20000:
        if (ifp->flags & 0x200)
            return 0;
        if (pppoe_hooks != 0) {
            if (pppoe_hooks->start(ifp) < 0)
                return 0;
        } else
            ifp->pppoe_count++;
        ifp->flags |= 0x200;
        break;
    case 0x20001:
        if (ifp->flags & 0x200)
            if (pppoe_hooks != 0)
                pppoe_hooks->stop(ifp);
        ifp->flags &= ~0x200;
        break;
    case 0x10f:
    case 0x110:
        return dhcp_control(ifp, code, ptr, len);
    case 0x200:
        if (len != 4)
            return -512;
        inet_bcopy(&ifp->inet->ip_in, ptr, 4);
        break;
    case 0x201:
        if (len != 4)
            return -512;
        inet_bcopy(&ifp->inet->ip_out, ptr, 4);
        break;
    case 0x202:
        if (len != 4)
            return -512;
        inet_bcopy(&ifp->inet->ip_in_drop, ptr, 4);
        break;
    case 0x203:
        if (len != 4)
            return -512;
        inet_bcopy(&ifp->inet->ip_discard, ptr, 4);
        break;
    case 0x204:
        if (len != 4)
            return -512;
        inet_bcopy(&ifp->inet->tcp_in, ptr, 4);
        break;
    case 0x205:
        if (len != 4)
            return -512;
        inet_bcopy(&ifp->inet->tcp_out, ptr, 4);
        break;
    case 0x206:
        if (len != 4)
            return -512;
        inet_bcopy(&ifp->inet->tcp_in_err, ptr, 4);
        break;
    case 0x207:
        if (len != 4)
            return -512;
        inet_bcopy(&ifp->inet->tcp_nospace, ptr, 4);
        break;
    case 0x208:
        if (len != 4)
            return -512;
        inet_bcopy(&ifp->inet->udp_in, ptr, 4);
        break;
    case 0x209:
        if (len != 4)
            return -512;
        inet_bcopy(&ifp->inet->udp_out, ptr, 4);
        break;
    case 0x20a:
        if (len != 4)
            return -512;
        inet_bcopy(&ifp->inet->udp_in_drop, ptr, 4);
        break;
    case 0x20b:
        if (len != 4)
            return -512;
        inet_bcopy(&ifp->inet->udp_nospace, ptr, 4);
        break;
    default:
        return -512;
    }
    return 0;
}

/* @0x109fc netif_by_id: the interface with this id (if_inet word 1), or 0; under INET's lock. */
struct netif *netif_by_id(int id)
{
    struct netif *ifp;
    int s = lock();

    for (ifp = netif_list; ifp != 0; ifp = ifp->next)
        if (id == ifp->inet->id)    /* operand order: decided by the bytes */
            break;
    unlock(s);
    return ifp;
}

/* The interface's address, 0 without an interface: written as an inline helper because
 * retail's loop tests the pointer once more on entry (where "no interface" compares 0 with
 * addr), which is what gcc makes of an inlined test. */
static inline int netif_has_addr(struct netif *ifp, u32 addr)
{
    if (ifp == 0)
        return addr == 0;
    return ifp->ip_addr == addr;
}

/* NOT MATCHED: 13 words differ: retail tests the pointer once more on loop entry (where no
 * interface compares addr with 0) and branches; this inline helper, a ?: value and the test
 * written out in the loop body all let gcc drop that test. */
/* @0x10a6c netif_by_ipaddr: the interface with this address, or 0; under INET's lock. */
struct netif *netif_by_ipaddr(u32 addr)
{
    struct netif *ifp;
    int s = lock();

    for (ifp = netif_list; ifp != 0; ifp = ifp->next)
        if (netif_has_addr(ifp, addr))
            break;
    unlock(s);
    return ifp;
}

/* @0x08860 ip_up: IP on (ip_state bit 0); the datagram counters start from 0. */
void ip_up(void)
{
    if (!(ip_state & 1)) {
        ip_state |= 1;
        ip_tx_count = 0;
        ip_rx_count = 0;
    }
}

/* @0x08888 ip_down */
void ip_down(void)
{
    if (ip_state & 1)
        ip_state &= ~1;
}

/* @0x088ac netif_by_addr: the interface a multicast option names: 0 none; a value below
 * 2^24 is taken as an interface id (netif_by_id), anything else as an address. */
struct netif *netif_by_addr(u32 addr)
{
    struct netif *ifp = 0;

    if (addr != 0) {
        if (addr & 0xff000000)
            ifp = netif_by_ipaddr(addr);
        else
            ifp = netif_by_id(addr);
    }
    return ifp;
}

/* ---- ICMP errors and multicast groups (ip.c), retail 0x0868c and 0x088f4-0x0908c
 * (twenty-first pass; names are readings). ---- */

/* @0x0868c ip_icmp_unreach: an ICMP destination unreachable (from icmp_rcv: the code, the
 * message's two halfwords, p->rp = the quoted datagram). The quoted IP header is converted
 * to host order in place; with a header length of at least 20 bytes that the data holds and
 * version 4, p->rp moves past it and a quoted TCP datagram goes to tcp_icmp_mtu (code,
 * the two halfwords, source, destination, TOS, packet). Other protocols are ignored; the
 * caller frees the packet. Shapes the bytes decided: the length in a variable computed
 * after the conversion, the header length compared with sizeof (retail's unsigned compare). */
void ip_icmp_unreach(u32 code, u32 w1, u32 w2, struct pkt *p)
{
    struct iphdr *ih = (struct iphdr *)p->rp;
    int hlen = (ih->vhl & 0xf) << 2;
    int len;

    ip_hton(ih);
    len = p->wp - p->rp;
    if (hlen >= sizeof(struct iphdr) && len >= hlen && ih->vhl >> 4 == 4) {
        p->rp += hlen;
        if (ih->proto == 6)
            tcp_icmp_mtu(code, w1, w2, get_addr(ih->src), get_addr(ih->dst), ih->tos, p);
    }
}

/* @0x088f4 ip_mcast_filter: gives the device the Ethernet addresses of the interface's joined
 * groups (device control 0x81040000, 6 bytes per group: 01:00:5e and the low 23 bits of the
 * group); 64 groups or more: the same code with no list and length -1 (all multicasts).
 * Returns the device's result; -504 without memory. */
int ip_mcast_filter(struct netif *ifp)
{
    struct igmp_list *l = &ifp->inet->groups;
    struct igmp_group *g;
    u16 *mac, *buf;
    int n, i, r;

    n = 0;
    for (g = l->head; g != 0; g = g->next)
        n++;
    if (n >= 64)
        return ifp->control(ifp->priv, 0x81040000, 0, -1);
    buf = inet_alloc(n * 6);
    if (buf == 0)
        return -504;
    mac = buf;
    g = l->head;
    for (i = 0; i < n && g != 0; i++) {
        MAC_COPY(mac, ether_ipmcast_addr);
        ((u8 *)mac)[3] = (g->addr >> 16) & 0x7f;
        ((u8 *)mac)[4] = g->addr >> 8;
        ((u8 *)mac)[5] = g->addr;
        mac += 3;
        g = g->next;
    }
    r = ifp->control(ifp->priv, 0x81040000, buf, n * 6);
    inet_free(buf);
    return r;
}

/* @0x08a50 ip_memb_join: joins m's group on the interface m names (netif_by_addr), else on
 * the route's interface; -514 without one or when it is not multicast capable (0x400). A
 * group already joined there only counts one more join; a new one (0x1c bytes, -504 without
 * memory) goes to the head of the interface's list, is reported (igmp_join) and the device's
 * filter is rewritten. */
int ip_memb_join(struct ip_memb *m)
{
    struct netif *ifp;
    struct igmp_list *l;
    struct igmp_group *g;

    ifp = netif_by_addr(m->ifaddr);
    if (ifp == 0 && (ifp = route_ifp(m->addr)) == 0)
        return -514;
    if (!(ifp->flags & 0x400))
        return -514;
    l = &ifp->inet->groups;
    for (g = l->head; g != 0; g = g->next) {
        if (m->addr == g->addr) {
            g->refs++;
            return 0;
        }
    }
    g = inet_alloc(sizeof(struct igmp_group));
    if (g == 0)
        return -504;
    /* The head is read once (through the stored link), as retail. */
    g->addr = m->addr;
    g->ifaddr = m->ifaddr;
    g->refs = 1;
    if ((g->next = l->head) != 0)
        g->next->prev = g;
    else
        l->tail = g;
    g->prev = 0;
    l->head = g;
    igmp_join(ifp, g);
    ip_mcast_filter(ifp);
    return 0;
}

/* @0x08b7c ip_memb_leave: the reverse: -514 as above, -513 when the group is not joined on
 * that interface; the last leave unlinks and frees the record, sends the leave message
 * (igmp_leave) and rewrites the filter. RETAIL SLIP: the record is freed before igmp_leave
 * reads its group and "reported" words, so whether a leave is sent depends on what the
 * allocator left in the freed block. */
int ip_memb_leave(struct ip_memb *m)
{
    struct netif *ifp;
    struct igmp_list *l;
    struct igmp_group *g;

    ifp = netif_by_addr(m->ifaddr);
    if (ifp == 0 && (ifp = route_ifp(m->addr)) == 0)
        return -514;
    if (!(ifp->flags & 0x400))
        return -514;
    l = &ifp->inet->groups;
    for (g = l->head; g != 0; g = g->next)
        if (m->addr == g->addr)
            break;
    if (g == 0)
        return -513;
    if (--g->refs <= 0) {
        UNLINK(g, l->head, l->tail);
        inet_free(g);
        igmp_leave(ifp, g);
        ip_mcast_filter(ifp);
    }
    return 0;
}

/* Shapes the bytes decided in mopt_control: two copies of ptr (a for codes 4 / 5, mr for 10 /
 * 11: retail keeps both in saved registers), one test for NULL or unaligned, GET_IF and the
 * 6-10 cases leaving through break (to one shared return 0), the others returning 0. */
/* @0x08d28 mopt_control: a UDP socket's multicast options (sceInetControl codes 4-11, ptr
 * word aligned, else -512): 4 / 5 SET / GET_MULTICAST_IF (a 16-byte sceInetAddress), 6 / 7
 * TTL and 8 / 9 LOOP (4 bytes, no range check), 10 ADD_MEMBERSHIP and 11 DROP_MEMBERSHIP (two
 * sceInetAddress: group, interface). Wrong lengths or addresses -512; a group that is not
 * multicast -512; 224.0.0.1 cannot be dropped (-512); an existing membership (same group and
 * interface) -513, a missing one -513; -504 without memory; a failed join (ip_memb_join)
 * gives its error. New memberships go to the head of the list. */
int mopt_control(struct memb_list *list, struct ip_mopt *m, int code, void *ptr, int len)
{
    struct inet_address *a = ptr;
    struct inet_address *mr = ptr;
    struct ip_memb *e;
    u32 group, ifaddr;
    int r;

    if (ptr == 0 || ((u32)ptr & 3))
        return -512;
    switch (code) {
    case 4:
        if (len != sizeof(struct inet_address))
            return -512;
        if (addr_check(a) != 0)
            return -512;
        inet_bcopy(&a->addr, &m->ifaddr, 4);
        return 0;
    case 5:
        if (len != sizeof(struct inet_address))
            return -512;
        inet_bzero(a, sizeof(struct inet_address));
        inet_bcopy(&m->ifaddr, &a->addr, 4);
        break;
    case 6:
        if (len != 4)
            return -512;
        m->ttl = *(int *)ptr;
        break;
    case 7:
        if (len != 4)
            return -512;
        *(int *)ptr = m->ttl;
        break;
    case 8:
        if (len != 4)
            return -512;
        m->loop = *(int *)ptr;
        break;
    case 9:
        if (len != 4)
            return -512;
        *(int *)ptr = m->loop;
        break;
    case 10:
        if (len != 2 * sizeof(struct inet_address))
            return -512;
        if (addr_check(mr) != 0)
            return -512;
        if (addr_check(mr + 1) != 0)
            return -512;
        inet_bcopy(&mr->addr, &group, 4);
        if (!is_multicast(0, group))
            return -512;
        inet_bcopy(&mr[1].addr, &ifaddr, 4);
        for (e = list->head; e != 0; e = e->next)
            if (group == e->addr && ifaddr == e->ifaddr)
                return -513;
        e = inet_alloc(sizeof(struct ip_memb));
        if (e == 0)
            return -504;
        e->addr = group;
        e->ifaddr = ifaddr;
        r = ip_memb_join(e);
        if (r < 0) {
            inet_free(e);
            return r;
        }
        if ((e->next = list->head) != 0)
            e->next->prev = e;
        else
            list->tail = e;
        e->prev = 0;
        list->head = e;
        break;
    case 11:
        if (len != 2 * sizeof(struct inet_address))
            return -512;
        if (addr_check(mr) != 0)
            return -512;
        if (addr_check(mr + 1) != 0)
            return -512;
        inet_bcopy(&mr->addr, &group, 4);
        if (!is_multicast(0, group) || group == 0xe0000001)
            return -512;
        inet_bcopy(&mr[1].addr, &ifaddr, 4);
        for (e = list->head; e != 0; e = e->next)
            if (group == e->addr && ifaddr == e->ifaddr)
                break;
        if (e == 0)
            return -513;
        UNLINK(e, list->head, list->tail);
        ip_memb_leave(e);
        inet_free(e);
        return 0;
    default:
        return -512;
    }
    return 0;
}

/* @0x0908c ip_mcast_ifup: a multicast-capable interface (0x400) that comes up joins
 * 224.0.0.1 on its own address (no report is sent for that group, igmp_join). */
int ip_mcast_ifup(struct netif *ifp)
{
    struct ip_memb m;

    if (!(ifp->flags & 0x400))
        return 0;
    m.addr = 0xe0000001;
    m.ifaddr = ifp != 0 ? ifp->ip_addr : 0;
    return ip_memb_join(&m);
}

/* @0x10aec sceInetInterfaceControl (export 25): an interface's code < 0 goes to its device
 * (netdev control call-back with the device's private pointer), code >= 0 to INET's
 * interface control (netif_control 0x10244). Without an interface: 0x280 gives INET's free
 * memory, 0x281 the lowest free memory since start (4-byte buffers; CORRECTED in the twenty-first
 * pass from "its pool size"); everything else -512. */
int sceInetInterfaceControl(int id, int code, void *ptr, int len)
{
    int ret, gp, s;
    struct netif *ifp;

    GP_ENTER(gp);
    ret = -512;
    ifp = netif_by_id(id);
    s = lock();
    if (ifp != 0) {
        if (code < 0)
            ret = ifp->control(ifp->priv, code, ptr, len);
        else
            ret = netif_control(ifp, code, ptr, len);
    } else if (code == 0x280) {
        if (len == 4) {
            inet_bcopy(&mem_free, ptr, 4);
            ret = 0;
        }
    } else if (code == 0x281) {
        if (len == 4) {
            inet_bcopy(&mem_free_min, ptr, 4);
            ret = 0;
        }
    }
    unlock(s);
    GP_LEAVE(gp);
    return ret;
}

/* @0x10c00 sceInetGetRoutingTable (export 27): rt 0 gives the number of routes; else up to
 * n entries (0x48 bytes each, cleared first) in list order; returns how many. */
int sceInetGetRoutingTable(struct inet_rtentry *rt, int n)
{
    int ret, gp, s, lim;
    struct route *r;

    GP_ENTER(gp);
    if (rt == 0)
        ret = route_count;
    else {
        lim = route_count;
        if (n < lim)
            lim = n;
        ret = 0;
        s = lock();
        for (r = route_list; ret < lim && r != 0; r = r->next) {
            inet_bzero(rt, sizeof(struct inet_rtentry));
            inet_bcopy(&r->dest, &rt->dst.addr, 4);
            inet_bcopy(&r->gateway, &rt->gateway.addr, 4);
            inet_bcopy(&r->mask, &rt->mask.addr, 4);
            rt->flags = r->flags;
            rt->mss = r->mss;
            rt->window = r->window;
            inet_bcopy(r->ifname, rt->ifname, 9);
            rt++;
            ret++;
        }
        unlock(s);
    }
    GP_LEAVE(gp);
    return ret;
}

/* @0x10d2c sceInetAddRouting (export 28): destination and mask (and the gateway when flag 4)
 * must be valid addresses and flags 0x19 clear, else -512; then route_add. */
int sceInetAddRouting(struct inet_rtentry *rt)
{
    int ret, gp;
    u32 dest, gateway, mask;

    GP_ENTER(gp);
    if (addr_check(&rt->dst) != 0)
        ret = -512;
    else if (addr_check(&rt->mask) != 0)
        ret = -512;
    else if ((rt->flags & 4) && addr_check(&rt->gateway) != 0)
        ret = -512;
    else if (rt->flags & 0x19)
        ret = -512;
    else {
        inet_bcopy(&rt->dst.addr, &dest, 4);
        inet_bcopy(&rt->gateway.addr, &gateway, 4);
        inet_bcopy(&rt->mask.addr, &mask, 4);
        ret = route_add(dest, gateway, mask, rt->flags, rt->mss, rt->window, rt->ifname);
    }
    GP_LEAVE(gp);
    return ret;
}

/* @0x10e18 sceInetDelRouting (export 29): the route to this destination. */
int sceInetDelRouting(struct inet_address *a)
{
    int ret, gp;
    u32 dest;

    GP_ENTER(gp);
    if (addr_check(a) != 0)
        ret = -512;
    else {
        inet_bcopy(&a->addr, &dest, 4);
        ret = route_del(dest);
    }
    GP_LEAVE(gp);
    return ret;
}

/* @0x10e78 sceInetGetNameServers (export 30): a 0 gives the number of name servers; else up
 * to n addresses (16 bytes each, cleared first) in list order; returns how many. */
int sceInetGetNameServers(struct inet_address *a, int n)
{
    int ret, gp, s, lim;
    struct nameserver *ns;

    GP_ENTER(gp);
    ret = 0;
    if (a == 0)
        ret = ns_count;
    else {
        lim = ns_count;
        if (n < lim)
            lim = n;
        inet_bzero(a, lim * sizeof(struct inet_address));
        s = lock();
        /* the steps in the for statement: as the body's last statements they are
         * scheduled differently (decided by the bytes) */
        for (ns = ns_list; ns != 0 && ret < lim; ns = ns->next, ret++, a++)
            inet_bcopy(&ns->addr, &a->addr, 4);
        unlock(s);
    }
    GP_LEAVE(gp);
    return ret;
}

/* @0x10f50 sceInetAddNameServer (export 31) */
int sceInetAddNameServer(struct inet_address *a)
{
    int ret, gp;
    u32 addr;

    GP_ENTER(gp);
    if (addr_check(a) != 0)
        ret = -512;
    else {
        inet_bcopy(&a->addr, &addr, 4);
        ret = ns_add(addr);
    }
    GP_LEAVE(gp);
    return ret;
}

/* @0x10fb0 sceInetDelNameServer (export 32) */
int sceInetDelNameServer(struct inet_address *a)
{
    int ret, gp;
    u32 addr;

    GP_ENTER(gp);
    if (addr_check(a) != 0)
        ret = -512;
    else {
        inet_bcopy(&a->addr, &addr, 4);
        ret = ns_del(addr);
    }
    GP_LEAVE(gp);
    return ret;
}

/* @0x11010 sceInetChangeThreadPriority (export 36): prio 9..123 (else -403) for INET's
 * thread and every interface's thread (if_inet word 0); the caller runs at priority 1
 * meanwhile and gets its own priority back. */
int sceInetChangeThreadPriority(int prio)
{
    int ret, gp;
    struct thread_info info;
    struct netif *ifp;

    GP_ENTER(gp);
    ret = 0;
    if ((unsigned)(prio - 9) >= 115)
        ret = -403;
    else {
        ReferThreadStatus(0, &info);
        ChangeThreadPriority(0, 1);
        ChangeThreadPriority(inet_sys.thread, prio);
        for (ifp = netif_list; ifp != 0; ifp = ifp->next)
            ChangeThreadPriority(ifp->inet->thid, prio);
        ChangeThreadPriority(0, info.cur_prio);
    }
    GP_LEAVE(gp);
    return ret;
}

/* @0x110dc sceInetWaitInterfaceEvent (export 39): sleeps (ms) until an interface event. */
int sceInetWaitInterfaceEvent(int ms)
{
    int ret, gp;

    GP_ENTER(gp);
    ret = api_enter();
    if (ret == 0) {
        ret = wchan_wait(inet_sys.wchans.if_event, &ms);
        api_leave();
    }
    GP_LEAVE(gp);
    return ret;
}

/* @0x11140 sceInetSignalInterfaceEvent (export 40): wakes the sleepers of export 39. */
int sceInetSignalInterfaceEvent(void)
{
    int ret, gp;

    GP_ENTER(gp);
    ret = api_enter();
    if (ret == 0) {
        ret = wchan_wakeup(inet_sys.wchans.if_event);
        api_leave();
    }
    GP_LEAVE(gp);
    return ret;
}

/* @0x1119c sceInetGetLog (export 38): up to len bytes of INET's log; sleeps (ms) while the
 * log is empty. */
int sceInetGetLog(void *buf, int len, int ms)
{
    int ret, gp;

    GP_ENTER(gp);
    ret = api_enter();
    if (ret == 0) {
        for (;;) {
            ret = log_read(buf, len);
            if (ret > 0)
                break;
            ret = wchan_wait(inet_sys.wchans.log, &ms);
            if (ret < 0)
                break;
        }
        api_leave();
    }
    GP_LEAVE(gp);
    return ret;
}

/* @0x11238 sceInetAbortLog (export 41): a waiting sceInetGetLog returns (-501). */
int sceInetAbortLog(void)
{
    int ret, gp;

    GP_ENTER(gp);
    ret = api_enter();
    if (ret == 0) {
        ret = wchan_abort(inet_sys.wchans.log);
        api_leave();
    }
    GP_LEAVE(gp);
    return ret;
}

/* @0x11294 id_alloc: the first clear bit of a 25-word bitmap (800 bits), or -1 when none or
 * when it is 100 or above (sceInetRegisterNetDevice: interface ids). */
int id_alloc(u32 *map)
{
    unsigned int i;
    int base, b;
    u32 w, m;

    base = 0;
    for (i = 0; i < 25; i++, base += 32) {
        w = *map++;
        if (w == 0xffffffff)
            continue;
        for (b = 0, m = 1; b < 32; b++, m <<= 1)
            if ((w & m) == 0)
                goto found;
    }
    return -1;
found:      /* retail has this block after the loop's return */
    base += b;
    return base < 100 ? base : -1;
}

/* ---- The netdev library (exports of "netdev", Sony's netdev.ilb names; retail
 * 0x11308-0x11d70, twentieth pass). What a network driver (SMAP, PPPOE) calls. Every export
 * switches $gp as the inet exports do. Helper names are readings. ---- */

extern u32 eth_ids[];           /* @0x1dc20 eth_ids: interface numbers in use, "eth<n>" */
extern u32 ppp_ids[];           /* @0x1dc88 ppp_ids: the same for "ppp<n>" */
void netif_thread(void *arg);                               /* @0x0eb64 netif_thread */
int evf_create(void);                                       /* @0x0d4e0 evf_create */
int log_vprintf(const char *fmt, void *ap);                 /* @0x09738 log_vprintf */
int WaitSema(int sema);
int SignalSema(int sema);
int TerminateThread(int thid);
void DelayThread(int usec);
void netif_output(struct netif *ifp, void *pkt);

/* NOT MATCHED: retail is 4 bytes longer: it sets ret = -512 again in the "neither Ethernet
 * nor PPP" branch (a delay-slot li), which gcc here drops as redundant (cse follows the
 * jumps and knows ret is still -512); every later word only moves by those 4 bytes.
 * Tried (twentieth pass, 3 forms): ret = -504 before the allocation (81 words), the else
 * without its own ret. */
/* @0x11308 sceInetRegisterNetDevice (netdev 4): a driver's interface record. Refused (-502)
 * before INET is up; -512 without the three names, the four call-backs (start, stop, xmit,
 * control) or with a protocol version other than 2, or when the record is neither Ethernet
 * (flag 0x10, named "eth<n>") nor PPP (flag 0x40, "ppp<n>"); n is the lowest free number of
 * that kind (-502 when none). The record is appended to the interface list, gets an event
 * flag, its thread (netif_thread) and the next interface id (1, 2, ..., wrapping below
 * 2^24). Returns the event flag's id (the driver signals its events there). RETAIL SLIPS:
 * when the event flag or the thread cannot be made the record stays in the list, and a
 * failed thread start returns the (positive) event flag id. */
int sceInetRegisterNetDevice(struct netif *ifp)
{
    int ret, gp, state, id, tid;
    char *prefix;
    u32 *ids;
    char name[16];

    GP_ENTER(gp);
    ret = -502;
    if (inet_sys.up == 0)
        goto out;
    ret = -512;
    if (ifp == 0 || ifp->module == 0 || ifp->vendor == 0 || ifp->device == 0
        || ifp->dev_start == 0 || ifp->dev_stop == 0 || ifp->xmit == 0 || ifp->control == 0
        || ifp->prot_ver != 2)
        goto out;
    if ((ifp->inet = inet_alloc(0x4c)) == 0) {
        ret = -504;
        goto out;
    }
    inet_bzero(ifp->inet, 0x4c);
    if (ifp->flags & 0x10) {
        prefix = "eth";
        ids = eth_ids;
    } else if (ifp->flags & 0x40) {
        prefix = "ppp";
        ids = ppp_ids;
    } else {
        ret = -512;
        goto out;
    }
    state = lock();
    id = id_alloc(ids);
    if (id < 0) {
        unlock(state);
        ret = -502;
        goto out;
    }
    ids[id >> 5] |= 1 << (id & 0x1f);
    unlock(state);
    sprintf(name, "%s%d", prefix, id);
    state = lock();
    ifp->prev = netif_tail;
    if (netif_tail != 0)
        netif_tail->next = ifp;
    else
        netif_list = ifp;
    ifp->next = 0;
    netif_tail = ifp;
    netif_count++;
    unlock(state);
    strcpy(ifp->name, name);
    ret = evf_create();
    ifp->evf = ret;
    if (ret <= 0)
        goto out;
    tid = thread_start(netif_thread, ifp);
    if (tid <= 0) {
        DeleteEventFlag(ifp->evf);
        goto out;
    }
    ifp->inet->thid = tid;
    ifp->inet->id = inet_sys.next_id++;
    if (inet_sys.next_id & 0xff000000)
        inet_sys.next_id = 1;
    ifp->inet->unit = id;
    ifp->inet->v1_router = 2;
    ifp->inet->v1_age = 0;
    if_event_signal();
out:
    GP_LEAVE(gp);
    return ret;
}

/* @0x115c0 sceInetUnregisterNetDevice (netdev 5): ends the interface's thread, deletes its
 * event flag, frees its queued frames, takes it off the list (-512 when it is not listed),
 * frees its number, signals an interface event, detaches PPPoE (hook word 1) and frees its
 * per-interface block. -502 before INET is up. */
int sceInetUnregisterNetDevice(struct netif *ifp)
{
    int ret, gp, state, tid;
    struct netif *n;
    struct pkt *p;

    GP_ENTER(gp);
    ret = 0;
    if (inet_sys.up == 0) {
        ret = -502;
        goto out;
    }
    tid = ifp->inet->thid;
    TerminateThread(tid);
    DeleteThread(tid);
    DeleteEventFlag(ifp->evf);
    state = lock();
    for (n = netif_list; n != 0; n = n->next)
        if (ifp == n)
            break;
    if (n == 0) {
        unlock(state);
        ret = -512;
        goto out;
    }
    while ((p = ifp->rcvq.head) != 0) {
        if ((ifp->rcvq.head = p->next) != 0)
            p->next->prev = 0;
        else
            ifp->rcvq.tail = 0;
        pkt_free(p);
    }
    while ((p = ifp->sndq.head) != 0) {
        if ((ifp->sndq.head = p->next) != 0)
            p->next->prev = 0;
        else
            ifp->sndq.tail = 0;
        pkt_free(p);
    }
    (ifp->prev != 0 ? ifp->prev->next : netif_list) = ifp->next;
    (ifp->next != 0 ? ifp->next->prev : netif_tail) = ifp->prev;
    netif_count--;
    if (ifp->flags & 0x10)
        eth_ids[ifp->inet->unit >> 5] &= ~(1 << (ifp->inet->unit & 0x1f));
    else if (ifp->flags & 0x40)
        ppp_ids[ifp->inet->unit >> 5] &= ~(1 << (ifp->inet->unit & 0x1f));
    if_event_signal();
    if ((ifp->flags & 0x200) && pppoe_hooks != 0)
        pppoe_hooks->stop(ifp);
    unlock(state);
    inet_free(ifp->inet);
out:
    GP_LEAVE(gp);
    return ret;
}

/* @0x1184c sceInetAllocMem (netdev 6): waits (100 ms steps) until INET's memory is set up,
 * then size bytes of INET's pool, but only while the free memory is above the reserve
 * (pool / 8); else 0. */
void *sceInetAllocMem(struct netif *ifp, int size)
{
    void *p;
    int gp;

    GP_ENTER(gp);
    p = 0;
    while (inet_sys.mem_ready == 0)
        DelayThread(100000);
    if (mem_reserve < mem_free)
        p = inet_alloc(size);
    GP_LEAVE(gp);
    return p;
}

/* @0x118e8 sceInetFreeMem (netdev 7) */
void sceInetFreeMem(struct netif *ifp, void *p)
{
    int gp;

    GP_ENTER(gp);
    if (inet_sys.up != 0)
        inet_free(p);
    GP_LEAVE(gp);
}

/* @0x11934 sceInetAllocPkt (netdev 12): a packet of size bytes for a driver (a received
 * frame), after INET's memory is set up; refused (0) only when the free memory is at or
 * below the reserve minus 2 KB, so a driver may take 2 KB more of the reserve than
 * sceInetAllocMem allows. */
void *sceInetAllocPkt(struct netif *ifp, int size)
{
    void *p;
    int gp;

    GP_ENTER(gp);
    p = 0;
    while (inet_sys.mem_ready == 0)
        DelayThread(100000);
    if (mem_reserve - 0x800 < mem_free)
        p = pkt_alloc(0, size);
    GP_LEAVE(gp);
    return p;
}

/* @0x119d0 sceInetFreePkt (netdev 13) */
void sceInetFreePkt(struct netif *ifp, void *pkt)
{
    struct pkt *p = pkt;
    int gp;

    GP_ENTER(gp);
    if (inet_sys.up != 0) {
        p->next = p->prev = 0;
        pkt_free(p);
    }
    GP_LEAVE(gp);
}

/* @0x11a20 sceInetPktEnQ (netdev 8): appends a packet to a queue, interrupts off. */
void sceInetPktEnQ(void *queue, void *pkt)
{
    struct sndq *q = queue;
    struct pkt *p = pkt;
    int gp, state;

    GP_ENTER(gp);
    if (inet_sys.up != 0) {
        state = intr_disable();
        if ((p->prev = q->tail) != 0)
            p->prev->next = p;
        else
            q->head = p;
        p->next = 0;
        q->tail = p;
        intr_restore(state);
    }
    GP_LEAVE(gp);
}

/* @0x11aac sceInetPktDeQ (netdev 9): the first packet of a queue (0 when empty), interrupts
 * off. */
void *sceInetPktDeQ(struct sndq *q)
{
    struct pkt *p;
    int gp, state;

    GP_ENTER(gp);
    p = 0;
    if (inet_sys.up != 0) {
        state = intr_disable();
        p = q->head;
        if (p != 0) {
            if ((q->head = p->next) != 0)
                p->next->prev = 0;
            else
                q->tail = 0;
            p->next = p->prev = 0;
        }
        intr_restore(state);
    }
    GP_LEAVE(gp);
    return p;
}

/* @0x11b4c sceInetRand (netdev 10): INET's random generator (inet_rand) under the lock. */
u32 sceInetRand(void)
{
    u32 r;
    int gp, state;

    GP_ENTER(gp);
    r = 0;
    if (inet_sys.up != 0) {
        state = lock();
        r = inet_rand();
        unlock(state);
    }
    GP_LEAVE(gp);
    return r;
}

/* @0x11bbc sceInetPrintf (netdev 11): formats into INET's log (the one sceInetGetLog reads,
 * fact 7) under the log semaphore and wakes its readers. Returns the formatter's result
 * (or WaitSema's error). */
int sceInetPrintf(const char *fmt, ...)
{
    int ret, gp;

    GP_ENTER(gp);
    ret = WaitSema(inet_sys.log_sema);
    if (ret == 0) {
        ret = log_vprintf(fmt, __builtin_next_arg(fmt));   /* va_start, as STDIO's */
        SignalSema(inet_sys.log_sema);
        wchan_wakeup(inet_sys.wchans.log);
    }
    GP_LEAVE(gp);
    return ret;
}

/* @0x11c58 pppoe_output: the output hook INET gives the PPPoE layer (hook word 5): a frame
 * straight to netif_output, with INET's $gp. */
void pppoe_output(struct netif *ifp, void *pkt)
{
    int gp;

    GP_ENTER(gp);
    netif_output(ifp, pkt);
    GP_LEAVE(gp);
}

/* @0x11c88 sceInetRegisterPPPoE (netdev 14): -502 when a PPPoE layer is registered already;
 * else the hook table is kept, its word 5 set to pppoe_output, and for every interface with
 * flag 0x200 the attach hook (word 0) is called once for each PPPoE start INET counted
 * while no layer was registered (netif 0x1b4, then cleared). Returns 0. */
int sceInetRegisterPPPoE(struct pppoe_hooks *h)
{
    struct netif *ifp;
    int gp, n;

    GP_ENTER(gp);
    if (pppoe_hooks != 0) {
        GP_LEAVE(gp);
        return -502;
    }
    pppoe_hooks = h;
    h->output = pppoe_output;
    for (ifp = netif_list; ifp != 0; ifp = ifp->next)
        if (ifp->flags & 0x200) {
            n = ifp->pppoe_count;
            ifp->pppoe_count = 0;
            while (n-- > 0)
                pppoe_hooks->start(ifp);
        }
    GP_LEAVE(gp);
    return 0;
}

/* @0x11d50 sceInetUnregisterPPPoE (netdev 15) */
int sceInetUnregisterPPPoE(void)
{
    int gp;

    GP_ENTER(gp);
    pppoe_hooks = 0;
    GP_LEAVE(gp);
    return 0;
}

/* @0x11d6c inet_nosys: the shared entry of the unused export slots (inet 23, 26, 33-35, 37,
 * 42-46; netdev 16-23). */
int inet_nosys(void)
{
    return -513;
}

int GetModuleIdList(int *list, int size, int *count);

/* @0x11f64 modload_present: 1 when modload answers GetModuleIdList (the module can then be
 * unloaded: start returns 2, "REMOVABLE" in the banner). */
int modload_present(void)
{
    int id, n;

    n = -1;
    GetModuleIdList(&id, 1, &n);
    return n >= 0;
}

/* ---- Module start and unload (sysdep.c), retail 0x11ddc-0x1260c (twenty-first pass; names
 * other than start are readings). ---- */

int printf(const char *fmt, ...);
int strncmp(const char *a, const char *b, int n);
int strcmp(const char *a, const char *b);
long strtol(const char *s, char **end, int base);
/* CreateSema's parameters (Sony's SemaParam order). */
struct sema_param {
    u32 attr;
    u32 option;
    int init;
    int max;
};

int CreateSema(struct sema_param *p);
int DeleteSema(int sema);
void *AllocSysMemory(int mode, int size, void *addr);
int FreeSysMemory(void *p);
int RegisterLibraryEntries(void *exports);
int ReleaseLibraryEntries(void *exports);
void mem_init(void *pool, int size);                        /* @0x0a598 mem_init */
void inet_srand(u32 seed);                                  /* @0x0af70 inet_srand */
void udp_wakeup_all(void);
void tcp_wakeup_all(void);
void raw_wakeup_all(void);
void timer_exit(void);
void timer_init(void);
void arp_init(void);
void udp_init(void);
void tcp_init(void);
void raw_init(void);
void igmp_init(void);
void clock_seed_init(void);
int modload_present(void);

#define isdigit(c) (look_ctype_table(c) & 4)

extern char inet_exports[];     /* @0x19080 inet_exports: the "inet" export table (version 1.1) */
extern char netdev_exports[];   /* @0x19160 netdev_exports: the "netdev" export table */
char *inet_pool;                /* @0x1b2c4 inet_pool: INET's memory (AllocSysMemory) */
char *inet_version = "Version 2.1.0";   /* @0x1b220 inet_version */

/* @0x11ddc inet_export2: export 2 of the "inet" table, empty. */
void inet_export2(void)
{
}

/* NOT MATCHED: 2 words: retail sets busy = 1 in the delay slot of the branch after the netdev
 * release (gcc emitted it after the call); this compile puts it before the call (the jal's
 * delay slot). Tried: busy = 1 before the call, inside the if, busy++, the result in a
 * variable with busy = 1 after it, busy as the result, busy set in each if, nested ifs
 * (8 forms, 2 to 94 words).
 * @0x11de4 inet_unload: start with argc < 0. Refused (2, "can't unload (busy0)" or
 * "(busy1)") while the inet or the netdev export table is still in use; else INET's thread,
 * both semaphores and both wait channels go, every interface's event flag and thread,
 * then the sockets are woken (UDP, TCP, raw), the timers stopped and the pool freed; 1.
 * RETAIL SLIP: when only the netdev table is busy, the inet table stays released although
 * INET keeps running (and the API lock taken here is released). */
int inet_unload(void)
{
    struct netif *ifp;
    int state, busy;

    busy = 0;
    api_enter();
    CpuSuspendIntr(&state);
    if (ReleaseLibraryEntries(inet_exports) != 0)
        goto refused;
    if (ReleaseLibraryEntries(netdev_exports) != 0) {
        busy = 1;
        goto refused;
    }
    TerminateThread(inet_sys.thread);
    DeleteThread(inet_sys.thread);
    DeleteSema(inet_sys.api_sema);
    DeleteSema(inet_sys.log_sema);
    wchan_signal(inet_sys.wchans.log, 1);
    wchan_signal(inet_sys.wchans.if_event, 1);
    for (ifp = netif_list; ifp != 0; ifp = ifp->next) {
        if (ifp->evf != 0)
            DeleteEventFlag(ifp->evf);
        if (ifp->inet->thid != 0) {
            TerminateThread(ifp->inet->thid);
            DeleteThread(ifp->inet->thid);
        }
    }
    udp_wakeup_all();
    tcp_wakeup_all();
    raw_wakeup_all();
    timer_exit();
    FreeSysMemory(inet_pool);
    CpuResumeIntr(state);
    return 1;
refused:
    CpuResumeIntr(state);
    printf("inet: can't unload (busy%d)\n", busy);
    api_leave();
    return 2;
}

/* @0x11f9c start: the module's entry (export 0). Options: mem=<n>[KB|MB] (pool, 128 KB by
 * default), thpri=<9..123>, thstack=<n>[KB], debug=<hex> (inet_debug); anything else prints
 * "invalid option" and the module is not loaded (1). Then the banner and settings are printed,
 * the generator is seeded (start time and CD clock seed), INET's thread started, the API and
 * log semaphores made, the pool allocated and cleared, both export tables registered and the
 * protocols initialised; 2 (removable) when modload answers, else 0. Failures undo what was
 * done and return 1 (gotos, as retail's one exit path per step). */
int start(int argc, char **argv)
{
    struct sema_param sp;
    int state, r;
    char *p, *s;

    if (argc < 0)
        return inet_unload();
    printf("INET (%s)", inet_version);
    printf(" DEBUG");
    printf(modload_present() ? " REMOVABLE" : " (REMOVABLE)");
    printf(sysdep_nl);
    inet_mem_size = 0x20000;
    for (argc--, argv++; argc > 0; argc--, argv++) {
        if (strncmp("mem=", *argv, 4) == 0) {
            s = *argv;
            p = s + 4;
            if (!isdigit(s[4])) {
            bad:    /* every invalid option ends here: retail places this block first */
                sceInetPrintf("inet: invalid option (%s)\n", *argv);
                return 1;
            }
            inet_mem_size = strtol(p, 0, 10);
            while (*p != 0 && isdigit(*p))
                p++;
            if (strcmp(p, "KB") == 0)
                inet_mem_size <<= 10;
            else if (strcmp(p, "MB") == 0)
                inet_mem_size <<= 20;
            else if (*p != 0)
                goto bad;
        } else if (strncmp("thpri=", *argv, 6) == 0) {
            s = *argv;
            p = s + 6;
            if (!isdigit(s[6]))
                goto bad;
            inet_thpri = strtol(p, 0, 10);
            if (inet_thpri < 9 || inet_thpri > 123)
                goto bad;
            while (*p != 0 && isdigit(*p))
                p++;
            if (*p != 0)
                goto bad;
        } else if (strncmp("thstack=", *argv, 8) == 0) {
            s = *argv;
            p = s + 8;
            if (!isdigit(s[8]))
                goto bad;
            inet_thstack = strtol(p, 0, 10);
            while (*p != 0 && isdigit(*p))
                p++;
            if (strcmp(p, "KB") == 0)
                inet_thstack <<= 10;
            else if (*p != 0)
                goto bad;
        } else if (strncmp("debug=", *argv, 6) == 0) {
            for (p = *argv + 6; *p != 0; p++) {
                inet_debug <<= 4;
                if (*p >= '0' && *p <= '9')
                    inet_debug |= *p - '0';
                else if (*p >= 'a' && *p <= 'f')
                    inet_debug |= *p - 'a' + 10;
                else
                    goto bad;
            }
        } else
            goto bad;
    }
    printf("inet: mem=%dKB", inet_mem_size >> 10);
    printf(" thpri=%d thstack=%d\n", inet_thpri, inet_thstack);
    printf("inet: debug=0x%x &debug=%p", inet_debug, &inet_debug);
    printf(" &free_{size,min}=%p,%p", &mem_free, &mem_free_min);
    printf(sysdep_nl);
    clock_seed_init();
    GetSystemTime(inet_sys.clock);
    inet_srand(inet_sys.clock[1] + inet_sys.clock[0] + clock_seed);
    inet_sys.thread = thread_start((void (*)(void *))inet_thread_main, 0);
    if (inet_sys.thread <= 0)
        goto no_thread;
    sp.attr = 1;
    sp.init = 1;
    sp.max = 1;
    sp.option = 0;
    if ((inet_sys.api_sema = CreateSema(&sp)) <= 0) {
        sceInetPrintf("inet: CreatSema (%d)\n", inet_sys.api_sema);
        goto no_api_sema;
    }
    if ((inet_sys.log_sema = CreateSema(&sp)) <= 0) {
        sceInetPrintf("inet: CreatSema (%d)\n", inet_sys.log_sema);
        goto no_log_sema;
    }
    CpuSuspendIntr(&state);
    inet_pool = AllocSysMemory(0, inet_mem_size, 0);
    CpuResumeIntr(state);
    if (inet_pool == 0) {
        sceInetPrintf("inet: AllocSysMemory\n");
        goto no_pool;
    }
    inet_bzero(inet_pool, inet_mem_size);
    mem_init(inet_pool, inet_mem_size);
    inet_sys.mem_ready = 1;
    inet_sys.sock_mem[0] = inet_pool;
    inet_sys.sock_mem[1] = inet_pool + inet_mem_size;
    if ((r = RegisterLibraryEntries(inet_exports)) != 0) {
        sceInetPrintf("inet: RegisterLibraryEntries (inet) -> %d\n", r);
        goto no_exports;
    }
    if ((r = RegisterLibraryEntries(netdev_exports)) != 0) {
        sceInetPrintf("inet: RegisterLibraryEntries (netdev) -> %d\n", r);
        ReleaseLibraryEntries(inet_exports);
        goto no_exports;
    }
    timer_init();
    arp_init();
    ip_up();
    udp_init();
    tcp_init();
    raw_init();
    igmp_init();
    inet_sys.up = 1;
    return modload_present() ? 2 : 0;

no_exports:
    CpuSuspendIntr(&state);
    FreeSysMemory(inet_pool);
    CpuResumeIntr(state);
no_pool:
    DeleteSema(inet_sys.log_sema);
no_log_sema:
    DeleteSema(inet_sys.api_sema);
no_api_sema:
    TerminateThread(inet_sys.thread);
    DeleteThread(inet_sys.thread);
no_thread:
    wchan_signal(inet_sys.wchans.log, 1);
    wchan_signal(inet_sys.wchans.if_event, 1);
    return 1;
}

/* ---- tcp.c's debug dump (retail 0x12610, the first function of tcp.c; twenty-first pass;
 * names are readings). Not called by INET's own code. ---- */

void inet_print_port(u32 port);                             /* @0x015c0 inet_print_port */
static const char tcp_nl[] = "\n";                          /* @0x1b1fc tcp_nl */

/* @0x12610 tcp_dump: the TCP counters, then each connection: remote and local address and
 * port, state name, the send and receive buffer counts and the running timers (seconds). */
void tcp_dump(void)
{
    struct tcb *tp;

    sceInetPrintf("TCP out=%ld rex=%ld inp=%ld\n", tcp_out_count, tcp_rex_count, tcp_in_count);
    for (tp = tcb_head; tp != 0; tp = tp->next) {
        sceInetPrintf(" R=");
        inet_print_addr(tp->faddr);
        sceInetPrintf(",");
        inet_print_port(tp->fport);
        sceInetPrintf(" L=");
        inet_print_addr(tp->laddr);
        sceInetPrintf(",");
        inet_print_port(tp->lport);
        sceInetPrintf(" ");
        switch (tp->state) {
        case 0:
            sceInetPrintf("Closed");
            break;
        case 1:
            sceInetPrintf("Listen");
            break;
        case 2:
            sceInetPrintf("Syn-Sent");
            break;
        case 3:
            sceInetPrintf("Syn-Received");
            break;
        case 4:
            sceInetPrintf("Established");
            break;
        case 5:
            sceInetPrintf("Fin-Wait-1");
            break;
        case 6:
            sceInetPrintf("Fin-Wait-2");
            break;
        case 7:
            sceInetPrintf("Close-Wait");
            break;
        case 8:
            sceInetPrintf("Closing");
            break;
        case 9:
            sceInetPrintf("Last-Ack");
            break;
        case 10:
            sceInetPrintf("Time-Wait");
            break;
        }
        if (tp->snd.cc > 0)
            sceInetPrintf(" sb=%ld", tp->snd.cc);
        if (tp->snd.extra > 0)
            sceInetPrintf(" una=%ld", tp->snd.extra);
        if (tp->rcv.cc > 0)
            sceInetPrintf(" rb=%ld", tp->rcv.cc);
        if (tp->t_rexmt > 0)
            sceInetPrintf(" rexmit=%ld", tp->t_rexmt / 1000);
        if (tp->t_persist > 0)
            sceInetPrintf(" persist=%ld", tp->t_persist / 1000);
        if (tp->t_2msl > 0)
            sceInetPrintf(" timewait=%ld", tp->t_2msl / 1000);
        if (tp->t_user > 0)
            sceInetPrintf(" user=%ld", tp->t_user / 1000);
        sceInetPrintf(tcp_nl);
    }
}

/* ---- UDP socket calls after sendto (udp_ops), retail 0x18bb8-0x19074 (tenth pass; names
 * are readings). The same shapes as the raw socket's. ---- */


/* @0x18bb8 udp_send: Send on a connected UDP socket: udp_sendto to its foreign address and
 * port. */
int udp_send(struct udp_sock *u, u8 *ptr, int count, int *pflags, int ms)
{
    return udp_sendto(u, ptr, count, pflags, u->faddr, u->fport, ms);
}

/* Shape the bytes decided (thirty-eighth network pass; 35 words before): the socket as a
 * void * parameter converted in a typed local u, as raw_recv (with a typed parameter u / q
 * and pfaddr / pflags swapped registers). */
/* @0x18bec udp_recvfrom: waits (ms) for a datagram, then copies at most count bytes of it
 * and DROPS THE REST; one datagram per call; count <= 0 returns 0 at once. Stores flags 0,
 * the sender's address and port where asked. Returns the bytes copied (0 with ptr == 0),
 * the wait's error or the error set by udp_abort. RETAIL SLIP: rcv_cc goes down by the bytes
 * copied, not by the datagram's length (udp_recv_one resets it when it overflows with an
 * empty queue). */
int udp_recvfrom(void *so, u8 *ptr, int count, int *pflags, u32 *pfaddr,
                 int *pfport, int ms)
{
    struct udp_sock *u = so;
    struct udpq *q;
    struct pkt *p;
    int n, len;

    if (u->state != 2)
        return -508;
    if (count <= 0)
        return 0;
    n = 0;
    u->error = 0;
    while ((q = u->queue) == 0) {
        n = wchan_wait(u->wchan, &ms);
        if (n < 0)
            return n;
        n = u->error;
        if (n != 0)
            return n;
    }
    if (n != 0 || q == 0)
        return n;
    p = q->pkt;
    if ((u->queue = q->next) != 0)
        q->next->prev = 0;
    else
        u->queue_tail = 0;
    len = PKT_LEN(p);
    n = 0;
    if (ptr != 0) {
        n = count;
        if (n > 0) {
            if (len < n)
                n = len;
            inet_bcopy(p->rp, ptr, n);
        }
    }
    u->rcv_cc -= n;
    if (pflags != 0)
        *pflags = 0;
    if (pfaddr != 0)
        *pfaddr = q->src;
    if (pfport != 0)
        *pfport = q->sport;
    pkt_free(p);
    inet_free(q);
    return n;
}

/* @0x18d88 udp_recv: udp_recvfrom without the sender. */
int udp_recv(struct udp_sock *u, u8 *ptr, int count, int *pflags, int ms)
{
    return udp_recvfrom(u, ptr, count, pflags, 0, 0, ms);
}

/* @0x18db4 udp_abort: an open socket's waiting udp_recvfrom returns err. */
int udp_abort(struct udp_sock *u, int err)
{
    int ret = 0;

    if (u != 0) {
        if (u->state == 2)
            u->error = err;
        wchan_wakeup(u->wchan);
        sock_poll();
    } else
        ret = -508;
    return ret;
}

/* @0x18e0c udp_cancel: udp_abort with -501 (sceINETE_ABORT). */
int udp_cancel(struct udp_sock *u)
{
    return udp_abort(u, -501);
}

/* @0x18e2c udp_info: sceInetInfo for a UDP socket: proto 2, the bytes queued, the local and
 * foreign address and port, state 1 (closed) when new, 2 (created), 3 (opened). */
int udp_info(struct udp_sock *u, struct inet_info *info)
{
    inet_bzero(info, 0x4c);
    info->cid = (int)u;
    info->proto = 2;
    info->recv_queue_length = u->rcv_cc;
    info->send_queue_length = 0;
    inet_bcopy(&u->laddr, info->local_adr, 4);
    info->local_port = u->lport;
    inet_bcopy(&u->faddr, info->remote_adr, 4);
    info->remote_port = u->fport;
    switch (u->state) {
    case 0:
        info->state = 1;
        break;
    case 1:
        info->state = 2;
        break;
    case 2:
        info->state = 3;
        break;
    default:
        info->state = 0;
        break;
    }
    return 1;
}

/* Shape the bytes decided (thirty-seventh and thirty-eighth network passes; was 7 words):
 * retail copies code, len (a3, s2), the socket (a0, s0), then ptr (a2, s3). The record pointer
 * p = ptr (7 -> 5) and the socket as a void * parameter converted in a typed local u declared
 * before p (5 -> 0), as raw_control. Not exact: a typed u parameter with p (5), a copy of the
 * typed parameter used for the walk (81), a separate walk variable (18), a switch (79). */
/* @0x18f08 udp_control: sceInetControl on a UDP socket. GET_INFO (1): this socket, or with
 * u == 0 every UDP socket (returns the count; RETAIL SLIP: for the list only len > 0 is
 * checked before each 0x4c-byte record); GET_RCVBUF (14, len 4); SET_RCVBUF (15) only while
 * created, not yet open (-513); the send buffer codes (12, 13): -512; every other code goes
 * to the multicast options (mopt_control). */
int udp_control(void *so, int code, void *ptr, int len)
{
    int n, v;
    struct udp_sock *u = so;
    struct inet_info *p = ptr;

    /* Two tests: `code == 12 || code == 13` becomes one range test. */
    if (code == 12)
        return -512;
    if (code == 13)
        return -512;
    if (code == 14) {
        if (len != sizeof(int))
            return -512;
        *(int *)p = u->rcv_hiwat;
        return 0;
    }
    if (code == 15) {
        if (u->state != 1)
            return -513;
        n = *(int *)p;
        if (n < 0)
            return -512;
        u->rcv_hiwat = n;
        return 0;
    }
    if (code != 1) {
        if (u == 0)
            return -512;
        return mopt_control(&u->mopt.memb, &u->mopt, code, p, len);
    }
    if (u != 0) {
        if (len < sizeof(struct inet_info))
            return -512;
        return udp_info(u, p);
    }
    n = 0;
    for (u = udp_head; u != 0; u = u->next) {
        if (len <= 0)
            return -512;
        v = udp_info(u, p);
        if (v < 0)
            return v;
        n++;
        p++;
        len -= 0x4c;
    }
    return n;
}

/* @0x1904c udp_poll: readable (sceINET_POLLIN) while anything is queued. */
int udp_poll(struct udp_sock *u, int events)
{
    if ((events & 1) && u->rcv_cc > 0)
        return 1;
    return 0;
}

/* @0x19074 udp_nop: an empty entry of udp_ops. */
void udp_nop(void)
{
}

/* ---- TCP socket information and poll, retail 0x169c4 and 0x16d6c-0x16f5c (tenth pass;
 * names are readings). ---- */

/* @0x169c4 tcp_info: sceInetInfo for a TCP control block: proto 1; receive queue = bytes
 * held; send queue = bytes not sent + bytes not acknowledged; addresses and ports; state
 * = TCP state + 1, except state 0 (closed) = 1 and listen (1) = 4 (Sony's
 * sceINETI_STATE_* numbers). */
int tcp_info(struct tcb *tp, struct inet_info *info)
{
    inet_bzero(info, 0x4c);
    info->cid = (int)tp;
    info->proto = 1;
    info->recv_queue_length = tp->rcv.cc;
    info->send_queue_length = tp->snd.cc + tp->snd.extra;
    inet_bcopy(&tp->laddr, info->local_adr, 4);
    info->local_port = tp->lport;
    inet_bcopy(&tp->faddr, info->remote_adr, 4);
    info->remote_port = tp->fport;
    switch (tp->state) {
    case 0:
        info->state = 1;
        break;
    case 1:
        info->state = 4;
        break;
    case 2:
        info->state = 5;
        break;
    case 3:
        info->state = 6;
        break;
    case 4:
        info->state = 7;
        break;
    case 5:
        info->state = 8;
        break;
    case 6:
        info->state = 9;
        break;
    case 7:
        info->state = 10;
        break;
    case 8:
        info->state = 11;
        break;
    case 9:
        info->state = 12;
        break;
    case 10:
        info->state = 13;
        break;
    default:
        info->state = 0;
        break;
    }
    return 1;
}

/* @0x16d6c tcp_poll: sceInetPoll's events for a TCP socket. POLLIN (1): data held, flag
 * 0x100000 (cleared here once reported), state 0 or a state from 7 on; POLLPRI (2): urgent
 * data held; POLLOUT (4): state 4 or 7 with room in the send buffer; POLLFIN (0x200):
 * nothing queued to send, or a state other than 3, 4 and 7; POLLCLS (0x400): states 0, 1, 2
 * and 10. */
int tcp_poll(struct tcb *tp, int events)
{
    struct tcb *t;              /* a copy of the argument: decided by the bytes (registers) */
    int r = 0;

    t = tp;

    if (events & 1) {
        if (t->rcv.cc > 0 || (t->flags & 0x100000) || t->state == 0 || t->state >= 7) {
            r |= 1;
            t->flags &= ~0x100000;
        }
    }
    if ((events & 2) && t->rcv.extra > 0)
        r |= 2;
    if ((events & 4) && (t->state == 4 || t->state == 7)
        && t->snd.cc + t->snd.extra < t->snd.hiwat)
        r |= 4;
    if ((events & 0x200)
        && (t->snd.head == 0 || !(t->state == 3 || t->state == 4 || t->state == 7)))
        r |= 0x200;
    if ((events & 0x400)
        && (t->state == 1 || t->state == 2 || t->state == 10 || t->state == 0))
        r |= 0x400;
    return r;
}

/* @0x16eb4 tcp_ifdown: every control block on interface ifp loses its route and interface
 * and gets error -503 (sceINETE_LINK_DOWN); one in time-wait (10) is freed, the others go to
 * state 0 and their sleepers are woken. */
void tcp_ifdown(struct netif *ifp)
{
    struct tcb *tp, *next;

    for (tp = tcb_head; tp != 0; tp = next) {
        next = tp->next;
        if (ifp != tp->ifp)
            continue;
        tcp_route_free(tp->route);
        tp->ifp = 0;
        tp->error = -503;
        if (tp->state != 10) {
            tp->state = 0;
            wchan_wakeup(tp->wchan);
            sock_poll();
        } else
            tcb_free(tp);
    }
}

/* NOT MATCHED: 19 words differ (fortieth network pass; was 20), register allocation
 * only: retail keeps n in s3 and left in s2, here the other way round. The socket as a void *
 * parameter converted in a typed local tp (31 -> 26), "n = took = 0" as one statement (retail
 * copies took's zero from n's register: 20 -> 19; "took = n = 0" and "took = n" 20) and p
 * initialised from ptr in its
 * declaration (26 -> 20; ptr as void * too 20, p declared last 20, p = ptr as a statement
 * after took 26) give retail's took (s4) and p (s5). Tried for n / left: the declaration
 * orders left-n-took, n-left, took-n, the counters last; left set first; n and took as
 * initialisers: 20 each. The logic was read instruction for instruction (block order is
 * retail's). */
/* @0x16598 tcp_recv: Recv on a TCP socket (tcp_ops). Copies up to count bytes from the
 * receive buffer, waiting (ms) while it is empty; returns as soon as something was copied
 * and the buffer ran dry. States 1-3 wait for the connection; state 0 (or no block): -508,
 * or the block's error; states from 8 on: -509. Urgent data (urgq) take precedence: bytes
 * already copied in this call are put back at the front of the receive buffer first, and
 * the urgent bytes are copied to the start of ptr (flag URG). Taking data sends a window
 * update (flag 0x8000, tcp_send) unless a FIN arrived (flag 0x100). Flags out: URG (2), FIN
 * (4: FIN arrived and nothing left), TIM (8: the wait timed out, -500); the call returns the
 * bytes copied for 0 or -500, else the error; -501 (aborted) returns at once, flags unset. */
int tcp_recv(void *so, u8 *ptr, int count, int *pflags, int ms)
{
    struct tcb *tp = so;
    u8 *p = ptr;
    int n, took, ret, left, flags, first, len, k, f;
    struct pkt *q;

    n = took = 0;
    left = count;
    flags = 0;
    if (tp != 0)
        tp->error = 0;
    first = 1;
again:
    if (tp == 0 || tp->state == 0) {
        ret = -508;
        if (tp != 0 && tp->error != 0)
            ret = tp->error;
        goto out;
    }
    ret = tp->error;
    if (ret != 0)
        goto out;
    if (tp->state <= 0)
        goto closing;
    if (tp->state < 4)
        goto wait;
    if (tp->state >= 8)
        goto closing;
    if (tp->urgq != 0) {
        if (n > 0) {
            q = pkt_alloc(ptr, n);
            if (q != 0) {
                q->field0c = flags;
                if ((q->next = tp->rcv.head) != 0)
                    q->next->prev = q;
                else
                    tp->rcv.tail = q;
                q->prev = 0;
                tp->rcv.head = q;
                tp->rcv.cc += n;
            }
        }
        n = sb_drop(&tp->urgq, ptr, count, &flags, 1);
        tp->rcv.extra -= n;
        flags |= 0x20;
        goto done;
    }
    /* A goto loop: retail's test stays at the top (a while loop is rotated). */
copy:
    if (left <= 0 || (flags & 8))
        goto done;
    if (tp->rcv.cc == 0) {
        if (tp->flags & 0x100)
            goto done;
        if (took) {
            tp->flags |= 0x8000;
            tcp_send(tp);
            took = 0;
        }
        if (first && n > 0)
            goto out;
    wait:
        ret = wchan_wait(tp->wchan, &ms);
        if (ret < 0)
            goto out;
        goto again;
    }
    len = tp->rcv.cc;
    if (left < len)
        len = left;
    k = sb_drop(&tp->rcv.head, p, len, &flags, 0);
    p += k;
    n += k;
    left -= k;
    tp->rcv.cc -= k;
    took = 1;
    goto copy;
closing:
    ret = -509;
    goto out;
done:
    if (took && !(tp->flags & 0x100)) {
        tp->flags |= 0x8000;
        tcp_send(tp);
    }
out:
    if (ret == -501)
        return ret;
    if (tp != 0)
        tp->t_user = 0;
    if (pflags != 0) {
        f = ((u32)flags >> 4) & 2;
        if (tp != 0 && (tp->flags & 0x100) && tp->rcv.cc == 0)
            f |= 4;
        if (ret == -500)
            f |= 8;
        if (ret == -501)
            f |= 0x20;
        *pflags = f;
    }
    if (ret == 0 || ret == -500)
        return n;
    return ret;
}


/* ---- Packet lists, INET's memory pool and its random generator, retail 0x0a26c-0x0b0c8
 * (twenty-first pass; names are readings). The pool is one block from AllocSysMemory
 * (start); every allocation has a 12-byte header and is a multiple of 4 bytes. Used blocks
 * are kept on a list in address order, free blocks on another, merged with their free
 * neighbours when freed. Interrupts are off (intr_disable) while a list is changed. ---- */

/* @0x0a26c pkt_append: a new buffer holding size bytes of data (pkt_alloc), its word 0x0c
 * set to flags, appended to the list (head, tail); returns size, or 0 without memory. Not
 * called by INET's own code. */
int pkt_append(struct pkt **list, void *data, int size, int flags)
{
    struct pkt *q;

    q = pkt_alloc(data, size);
    if (q == 0)
        return 0;
    q->field0c = flags;
    if ((q->prev = list[1]) != 0)
        q->prev->next = q;
    else
        list[0] = q;
    list[1] = q;
    return size;
}

/* @0x0a2e8 pkt_insert: puts p into the list (head, tail) in order of word 0x08 (a sequence
 * number or byte offset; compared as a signed difference), before the first buffer whose
 * number is greater. Then data that overlaps the buffer before it is cut off p's front and
 * data that overlaps the buffer after it off p's end; when nothing is left (length below 0)
 * p is taken off the list again and 1 returned; else 0. */
int pkt_insert(struct pkt **list, struct pkt *p)
{
    struct pkt *q;
    int n;

    for (q = list[0]; q != 0; q = q->next)
        if ((int)(p->field08 - q->field08) < 0)
            break;
    if (q != 0) {
        if ((p->prev = q->prev) != 0)
            p->prev->next = p;
        else
            list[0] = p;
        p->next = q;
        q->prev = p;
    } else {
        if ((p->prev = list[1]) != 0)
            p->prev->next = p;
        else
            list[0] = p;
        list[1] = p;
    }
    if ((q = p->prev) != 0) {
        n = q->field08 + (q->wp - q->rp) - p->field08;
        if (n > 0) {
            p->rp += n;
            p->field08 += n;
        }
    }
    if ((q = p->next) != 0) {
        n = p->field08 + (p->wp - p->rp) - q->field08;
        if (n > 0)
            p->wp -= n;
    }
    if (p->wp - p->rp < 0) {
        (p->prev != 0 ? p->prev->next : list[0]) = p->next;    /* GNU C conditional lvalue */
        (p->next != 0 ? p->next->prev : list[1]) = p->prev;
        p->prev = 0;
        p->next = 0;
        return 1;
    }
    return 0;
}

/* The pool's block header (12 bytes, before every allocation). */
struct mem_blk {
    struct mem_blk *next;       /* 0x00 */
    struct mem_blk *prev;       /* 0x04 */
    int size;                   /* 0x08: bytes after the header */
};
/* The header size as an int: the bytes show plain int arithmetic ((size + 12) added to the
 * pointer, "- 12 - size"), which sizeof (unsigned) would reorder. */
#define MEM_HDR 12

struct mem_blk *mem_used_head;  /* @0x1b248 mem_used_head: allocated blocks, address order */
struct mem_blk *mem_used_tail;  /* @0x1b24c mem_used_tail */
struct mem_blk *mem_free_head;  /* @0x1b250 mem_free_head: free blocks, address order */
struct mem_blk *mem_free_tail;  /* @0x1b254 mem_free_tail */
struct mem_blk *mem_start;      /* @0x1b258 mem_start: the pool */
char *mem_end;                  /* @0x1b25c mem_end: its end */

/* The pool's three debug calls, built without them (each prints one message). Not called by
 * INET's own code. */
/* @0x0a520 mem_debug1 */
void mem_debug1(void)
{
    sceInetPrintf("MEM_DEBUG is undefined\n");
}

/* @0x0a548 mem_debug2 */
void mem_debug2(void)
{
    sceInetPrintf("MEM_DEBUG is undefined\n");
}

/* @0x0a570 mem_debug3 */
void mem_debug3(void)
{
    sceInetPrintf("MEM_DEBUG is undefined\n");
}

/* @0x0a598 mem_init: the whole pool becomes one free block; free memory and its low-water
 * mark (mem_free_min, read by sceInetInterfaceControl 0x281) start at the pool size, the
 * reserve is an eighth of it. A pool smaller than a header is ignored. */
void mem_init(void *pool, int size)
{
    struct mem_blk *b = pool;

    if (size < sizeof(struct mem_blk))
        return;
    b->size = size - MEM_HDR;
    mem_end = (char *)pool + size;
    mem_free_head = b;
    mem_free_tail = b;
    b->prev = 0;
    b->next = 0;
    mem_start = b;
    mem_free = size;
    mem_free_min = size;
    mem_reserve = size >> 3;
}

/* Matched (thirty-fourth network pass): the block's usable size (size - header) in a
 * block-local variable and the rest computed from it; with rest computed in two steps of its
 * own (rest = size - 12; rest -= n) the rounded size and the rest had each other's registers
 * (8 words). Shapes the bytes decided earlier: the rounded size in its own variable and
 * "mem_free -= 12 + size" (gcc's folding otherwise reorders the constant). Tried before: three
 * declaration orders, the rest in one expression (87 words), in three steps, b = p before it
 * (89); this pass also the loop test as n <= p->size or !(p->size < n) 8, rest = rest - n 8.
 * @0x0a5dc inet_alloc: first fit on the free list (size rounded up to 4); a block with more
 * than a header's worth left over is split, the rest staying free in its place. The block
 * goes on the used list before the used block that follows it in memory (or at the end).
 * Free memory goes down by size + 12 and the low-water mark follows it. 0 when no free block
 * is big enough (there is no reserve test here; the callers make it). */
void *inet_alloc(int size)
{
    struct mem_blk *p, *b;
    int s, n, rest;

    s = intr_disable();
    n = (size + 3) & ~3;
    for (p = mem_free_head; p != 0; p = p->next)
        if (p->size >= n)
            break;
    if (p == 0) {
        intr_restore(s);
        return 0;
    }
    {
        int avail = p->size - MEM_HDR;
        rest = avail - n;
    }
    b = p;
    if (rest > 0) {
        p = (struct mem_blk *)((char *)b + (n + MEM_HDR));
        b->size = n;
        p->size = rest;
        if ((p->next = b->next) != 0)
            p->next->prev = p;
        else
            mem_free_tail = p;
        if ((p->prev = b->prev) != 0)
            p->prev->next = p;
        else
            mem_free_head = p;
    } else {
        UNLINK(b, mem_free_head, mem_free_tail);
    }
    p = (struct mem_blk *)((char *)p + (p->size + MEM_HDR));
    if (mem_used_head == 0) {
        b->prev = 0;
        b->next = 0;
        mem_used_tail = b;
        mem_used_head = b;
    } else if ((char *)p >= mem_end) {
        b->next = 0;
        b->prev = mem_used_tail;
        mem_used_tail->next = b;
        mem_used_tail = b;
    } else {
        if ((b->prev = p->prev) != 0)
            b->prev->next = b;
        else
            mem_used_head = b;
        b->next = p;
        p->prev = b;
    }
    mem_free -= MEM_HDR + b->size;
    mem_free_min = MIN(mem_free_min, mem_free);
    intr_restore(s);
    return b + 1;
}

/* The merge steps keep their (size + 12) in a variable, as retail's code reuses it.
 * @0x0a7b0 inet_free: NULL is ignored. The block leaves the used list and goes on the free
 * list before the first free block after it in memory (found by walking the used blocks that
 * follow it without a gap), or at the end; then it is merged with a free block right before
 * and right after it. Free memory goes up by size + 12. Returns 0. */
int inet_free(void *ptr)
{
    struct mem_blk *b, *p, *q;
    int s, n;

    if (ptr == 0)
        return 0;
    s = intr_disable();
    b = (struct mem_blk *)ptr - 1;
    UNLINK(b, mem_used_head, mem_used_tail);
    mem_free += b->size + MEM_HDR;
    p = b;
    while (p->next == (struct mem_blk *)((char *)p + (p->size + MEM_HDR)))
        p = p->next;
    p = (struct mem_blk *)((char *)p + (p->size + MEM_HDR));
    if ((char *)p < mem_end) {
        if ((b->prev = p->prev) != 0)
            b->prev->next = b;
        else
            mem_free_head = b;
        b->next = p;
        p->prev = b;
    } else {
        b->next = 0;
        if ((b->prev = mem_free_tail) != 0)
            b->prev->next = b;
        else
            mem_free_head = b;
        mem_free_tail = b;
    }
    if ((q = b->prev) != 0) {
        n = q->size + MEM_HDR;
        if ((struct mem_blk *)((char *)q + n) == b) {
            q->size = n + b->size;
            b = b->prev;
            if ((b->next = b->next->next) != 0)
                b->next->prev = b;
            else
                mem_free_tail = b;
        }
    }
    if (b->next != 0) {
        n = b->size + MEM_HDR;
        /* the address after b compared without a variable (matches: through p, as in the
         * step before, gcc reuses p's register where retail has a scratch one, 3 words; with
         * a variable of its own 6; reading the size through the computed address instead of
         * b->next is also exact) */
        if ((struct mem_blk *)((char *)b + n) == b->next) {
            b->size = n + b->next->size;
            if ((b->next = b->next->next) != 0)
                b->next->prev = b;
            else
                mem_free_tail = b;
        }
    }
    intr_restore(s);
    return 0;
}

void *_wmemcopy(void *dst, const void *src, int n);

/* @0x0a990 inet_bcopy: copies n bytes from src to dst (BSD bcopy order), backwards when dst
 * lies inside the source. With 4 bytes or more: single bytes until the source is word
 * aligned; then, when the destination is word aligned too, words (the odd 1-3 first, the
 * rest in 16-byte steps, forwards through SYSCLIB's _wmemcopy), when it is only halfword
 * aligned, halfwords (8 bytes per step); otherwise bytes. */
void inet_bcopy(const u8 *s, u8 *d, int n)
{
    int k;

    if (s >= d || d >= s + n) {
        if (n >= 4) {
            if ((u32)s & 1) {
                *d++ = *s++;
                n--;
            }
            if ((u32)s & 2) {
                *d++ = *s++;
                *d++ = *s++;
                n -= 2;
            }
            if (!((u32)d & 1)) {
                if (!((u32)d & 2)) {
                    switch ((n >> 2) & 3) {
                    case 3:
                        *(u32 *)d = *(u32 *)s;
                        s += 4;
                        d += 4;
                    case 2:
                        *(u32 *)d = *(u32 *)s;
                        s += 4;
                        d += 4;
                    case 1:
                        *(u32 *)d = *(u32 *)s;
                        s += 4;
                        d += 4;
                    }
                    k = n & ~15;
                    _wmemcopy(d, s, k);
                    s += k;
                    d += k;
                    n &= 3;
                } else {
                    switch ((n >> 1) & 3) {
                    case 3:
                        *(u16 *)d = *(u16 *)s;
                        s += 2;
                        d += 2;
                    case 2:
                        *(u16 *)d = *(u16 *)s;
                        s += 2;
                        d += 2;
                    case 1:
                        *(u16 *)d = *(u16 *)s;
                        s += 2;
                        d += 2;
                    }
                    k = n >> 3;
                    while (k-- > 0) {
                        ((u16 *)d)[0] = ((u16 *)s)[0];
                        ((u16 *)d)[1] = ((u16 *)s)[1];
                        ((u16 *)d)[2] = ((u16 *)s)[2];
                        ((u16 *)d)[3] = ((u16 *)s)[3];
                        s += 8;
                        d += 8;
                    }
                    n &= 1;
                }
            }
        }
        while (n-- > 0)
            *d++ = *s++;
    } else {
        s += n;
        d += n;
        if (n >= 4) {
            if ((u32)s & 1) {
                *--d = *--s;
                n--;
            }
            if ((u32)s & 2) {
                *--d = *--s;
                *--d = *--s;
                n -= 2;
            }
            if (!((u32)d & 1)) {
                if (!((u32)d & 2)) {
                    switch ((n >> 2) & 3) {
                    case 3:
                        s -= 4;
                        d -= 4;
                        *(u32 *)d = *(u32 *)s;
                    case 2:
                        s -= 4;
                        d -= 4;
                        *(u32 *)d = *(u32 *)s;
                    case 1:
                        s -= 4;
                        d -= 4;
                        *(u32 *)d = *(u32 *)s;
                    }
                    k = n >> 4;
                    while (k-- > 0) {
                        ((u32 *)d)[-1] = ((u32 *)s)[-1];
                        ((u32 *)d)[-2] = ((u32 *)s)[-2];
                        ((u32 *)d)[-3] = ((u32 *)s)[-3];
                        ((u32 *)d)[-4] = ((u32 *)s)[-4];
                        s -= 16;
                        d -= 16;
                    }
                    n &= 3;
                } else {
                    switch ((n >> 1) & 3) {
                    case 3:
                        s -= 2;
                        d -= 2;
                        *(u16 *)d = *(u16 *)s;
                    case 2:
                        s -= 2;
                        d -= 2;
                        *(u16 *)d = *(u16 *)s;
                    case 1:
                        s -= 2;
                        d -= 2;
                        *(u16 *)d = *(u16 *)s;
                    }
                    k = n >> 3;
                    while (k-- > 0) {
                        ((u16 *)d)[-1] = ((u16 *)s)[-1];
                        ((u16 *)d)[-2] = ((u16 *)s)[-2];
                        ((u16 *)d)[-3] = ((u16 *)s)[-3];
                        ((u16 *)d)[-4] = ((u16 *)s)[-4];
                        s -= 8;
                        d -= 8;
                    }
                    n &= 1;
                }
            }
        }
        while (n-- > 0)
            *--d = *--s;
    }
}

/* @0x0adf4 inet_bzero: clears size bytes: up to 3 single bytes to a word boundary, then
 * words (the odd 1-3 words first, then 16 bytes per step), then the last bytes. */
void inet_bzero(void *ptr, int size)
{
    u8 *p = ptr;
    int n;

    if (size >= 4) {
        if ((u32)p & 1) {
            *p++ = 0;
            size--;
        }
        if ((u32)p & 2) {
            *p++ = 0;
            *p++ = 0;
            size -= 2;
        }
        switch ((size >> 2) & 3) {
        case 3:
            *(u32 *)p = 0;
            p += 4;
        case 2:
            *(u32 *)p = 0;
            p += 4;
        case 1:
            *(u32 *)p = 0;
            p += 4;
        }
        n = size >> 4;
        while (n-- > 0) {
            ((u32 *)p)[0] = 0;
            ((u32 *)p)[1] = 0;
            ((u32 *)p)[2] = 0;
            ((u32 *)p)[3] = 0;
            p += 16;
        }
        size &= 3;
    }
    while (size-- > 0)
        *p++ = 0;
}

/* INET's random generator: a 521-word lagged XOR generator (x[n] = x[n-32] ^ x[n-521],
 * the "random 521" of Matsumoto and Kurita), seeded by a linear congruential generator.
 * inet_rand feeds TCP's ISN and ports, DHCP's xids and sceInetRand (facts 34, 45i, 50). */
extern u32 rnd_x[521];          /* @0x1d3f0 rnd_x: the generator's state (bss) */
int rnd_j;                      /* @0x1b260 rnd_j: the last word handed out */

/* @0x0aef0 rnd_refresh: the next 521 words. */
void rnd_refresh(void)
{
    int i;

    for (i = 0; i < 32; i++)
        rnd_x[i] ^= rnd_x[i + 489];
    for (i = 32; i < 521; i++)
        rnd_x[i] ^= rnd_x[i - 32];
}

/* @0x0af70 inet_srand: x[0..16] from 32 steps each of seed = seed * 1566083941 + 1 (the
 * top bits), the rest from the shift-register rule, then three refreshes; the next call of
 * inet_rand refreshes again and returns x[0]. */
void inet_srand(u32 seed)
{
    int i, j;
    u32 u = 0;

    for (i = 0; i <= 16; i++) {
        for (j = 0; j < 32; j++) {
            seed = seed * 1566083941 + 1;
            u = (u >> 1) | (seed & 0x80000000);
        }
        rnd_x[i] = u;
    }
    rnd_x[16] = (rnd_x[16] << 23) ^ (rnd_x[0] >> 9) ^ rnd_x[15];
    for (i = 17; i <= 520; i++)
        rnd_x[i] = (rnd_x[i - 17] << 23) ^ (rnd_x[i - 16] >> 9) ^ rnd_x[i - 1];
    rnd_refresh();
    rnd_refresh();
    rnd_refresh();
    rnd_j = 520;
}

/* @0x0b07c inet_rand */
u32 inet_rand(void)
{
    if (++rnd_j >= 521) {
        rnd_refresh();
        rnd_j = 0;
    }
    return rnd_x[rnd_j];
}


/* ---- Socket buffer copies (retail 0x09f40-0x0a268, twenty-first pass; names are readings).
 * A buffer chain is a pkt list (head, tail); word 0x0c of a buffer holds its flags, 0x20 =
 * urgent data. ---- */

/* Matched (thirty-fourth network pass): the clamp done on m in place and then copied to n
 * (m = whole; if (left < m) m = left; n = m;), the buffer's remaining length in a block-local
 * variable for the flag test. Retail chooses the copy length in a scratch register and copies
 * it to n's saved register; with "if (left < m) n = left; else n = m;" gcc wrote n directly (5
 * words). Tried before: MIN() (26 words: the test is computed twice), n preset to m (26), the
 * flag tests before the clamp (72), the test in a variable (65); this pass: the clamp in
 * place with the flag test recomputing the length 56, block-local clamped values 62,
 * "left >= m" 5. sb_drop matched with the same clamp.
 * @0x09f40 sb_copy: copies up to len bytes starting off bytes into the chain to dst (when
 * given; else only counts), without taking them off. *flags (a word store) gets 0x20 when a
 * copied buffer is urgent, 8 when the copy reaches the end of the chain (the last buffer
 * copied to its end) or stops before a buffer whose urgent bit differs (TCP_output takes
 * these as its URG and PSH flags, fact 32). Returns the bytes copied, 0 when off lies
 * beyond the chain. */
int sb_copy(struct pkt **q, int off, u8 *dst, int len, void *flags)
{
    struct pkt *p = *q;
    int f, left, n, m;

    f = 0;
    for (; off > 0; p = p->next) {
        if (p == 0 || off < p->wp - p->rp)
            break;
        off -= p->wp - p->rp;
    }
    if (off > 0 && p == 0)
        return 0;
    for (left = len; p != 0 && left > 0; p = p->next) {
        {
            int whole = p->wp - p->rp - off;
            m = whole;
            if (left < m)
                m = left;
            n = m;
            if (p->field0c & 0x20)
                f |= 0x20;
            else if (!(left < whole) && p->next == 0)
                f |= 8;
        }
        if (n > 0 && dst != 0) {
            inet_bcopy(p->rp + off, dst, n);
            dst += n;
        }
        left -= n;
        off = 0;
        if (p->next != 0 && ((f ^ p->next->field0c) & 0x20)) {
            if (!(f & 0x20))
                f |= 8;
            break;
        }
    }
    if (flags != 0)
        *(int *)flags = f;
    return len - left;
}

/* Matched (thirty-fourth network pass): the clamp done on m in place and copied to n, as in
 * sb_copy (with "if (left < m) n = left; else n = m;" 8 words; n = min as a conditional 59, n
 * clamped in place without m 59, a block-local clamped value 61).
 * @0x0a0d4 sb_drop: takes up to len bytes off the front of the chain (head, tail), copying
 * them to dst when given; emptied buffers are freed. An urgent buffer (0x20) is dropped whole
 * without being copied unless keep_urg is set. *flags gets the urgent bit of every buffer
 * touched and all the flags of each buffer taken completely. Returns the bytes taken. */
int sb_drop(struct pkt **q, u8 *dst, int len, int *flags, int keep_urg)
{
    struct pkt *p;
    int f, left, n, m;

    f = 0;
    for (left = len; (p = *q) != 0 && left > 0; left -= n) {
        if ((p->field0c & 0x20) && !keep_urg) {
            if ((*q = p->next) != 0)
                p->next->prev = 0;
            else
                q[1] = 0;
            p->next = 0;
            pkt_free(p);
            n = 0;
            continue;
        }
        m = p->wp - p->rp;
        if (left < m)
            m = left;
        n = m;
        if (n > 0 && dst != 0) {
            inet_bcopy(p->rp, dst, n);
            dst += n;
        }
        f |= p->field0c & 0x20;
        if (left >= p->wp - p->rp)
            f |= p->field0c;
        p->rp += n;
        if (p->wp - p->rp <= 0) {
            if ((*q = p->next) != 0)
                p->next->prev = 0;
            else
                q[1] = 0;
            p->next = 0;
            pkt_free(p);
        }
    }
    if (flags != 0)
        *flags = f;
    return len - left;
}


/* ---- INET's log ring (what sceInetGetLog and INETLOG read), retail 0x0953c-0x09734 and
 * 0x09df8 (twenty-first pass; names are readings), with its %<TAG> printers 0x09170-0x094a0
 * (forty-fourth pass). Not written: the %<DUMP> printer 0x090f0 and the formatter log_vprintf
 * (0x09738). ---- */

void *memcpy(void *dst, const void *src, int n);

/* The log: an 8 KB ring; the oldest text is overwritten when it is full. */
struct inet_log {
    u32 wr;                     /* 0x00: total bytes written */
    u32 rd;                     /* 0x04: total bytes read (or overwritten) */
    int count;                  /* 0x08: bytes held */
    char buf[0x2000];           /* 0x0c */
};
extern struct inet_log inet_log;    /* @0x1b2e0 inet_log (bss) */

/* The %<TAG> printers (log_vprintf's table, 0x1aac0) and the table lookup; names are
 * readings. This object file's own copies of literals that the debug printers above also
 * use are named objects at retail's addresses (in this single file gcc would share them).
 * Not written: the hex dump %<DUMP> 0x090f0 (retail keeps its format in a saved register
 * through the loop; gcc does that for a string literal, not for a named object defined in
 * the file, so it needs this object file as a source of its own). */
static const char log_iadr_fmt[] = "%d.%d.%d.%d";              /* @0x1a0e8 log_iadr_fmt */
static const char log_eadr_fmt[] = "%02x:%02x:%02x:%02x:%02x:%02x"; /* @0x1a0f4 log_eadr_fmt */
static const char log_esc_b[] = "\\b";                         /* @0x1b0b4 log_esc_b */
static const char log_esc_t[] = "\\t";                         /* @0x1b0b8 log_esc_t */
static const char log_esc_n[] = "\\n";                         /* @0x1b0bc log_esc_n */
static const char log_esc_r[] = "\\r";                         /* @0x1b0c0 log_esc_r */
static const char log_esc_x[] = "\\x%02x";                     /* @0x1b0d0 log_esc_x */
static const char log_chr_fmt[] = "%c";                        /* @0x1b0d8 log_chr_fmt */

int log_printf(const char *fmt, ...);                       /* @0x09df8 log_printf */

/* @0x09170 log_print_time: %<TIME>, the time since boot as [days+][hh:]mm:ss.uuuuuu (hours
 * and minutes only when not zero); returns the characters written */
int log_print_time(void)
{
    u32 clock[2];
    int n, sec, usec, d, h, m;

    GetSystemTime(clock);
    SysClock2USec(clock, &sec, &usec);
    d = sec / 86400;
    sec -= d * 86400;
    h = sec / 3600;
    sec -= h * 3600;
    m = sec / 60;
    sec -= m * 60;
    n = 0;
    if (d > 0)
        n += log_printf("%d+", d);
    if (h > 0)
        n += log_printf("%02d:", h);
    if (h > 0 || m > 0)
        n += log_printf("%02d:", m);
    return n + log_printf("%02d.%06d", sec, usec);
}

/* @0x092c8 log_print_iadr: %<IADR>, an address in host order, dotted */
int log_print_iadr(u32 addr)
{
    return log_printf(log_iadr_fmt, addr >> 24, (addr >> 16) & 0xff, (addr >> 8) & 0xff,
        addr & 0xff);
}

/* @0x0930c log_print_eadr: %<EADR>, a MAC address */
int log_print_eadr(u8 *mac)
{
    return log_printf(log_eadr_fmt, mac[0], mac[1], mac[2], mac[3], mac[4], mac[5]);
}

/* NOT MATCHED: 18 words. Retail's default case ends with three printf calls that gcc
 * cross-jumps into one; retail loads the "\x%02x" format in the block that falls into the
 * shared call, gcc here loads it before the `< 0x7f` test and overwrites it for "%c" (the
 * same with a string literal instead of log_esc_x). The switch itself is exact.
 * @0x09358 log_print_char: one character, C-escaped (control characters as ^X) */
int log_print_char(int c)
{
    switch (c) {
    case 0:
        return log_printf("\\0");
    case '\b':
        return log_printf(log_esc_b);
    case '\t':
        return log_printf(log_esc_t);
    case '\n':
        return log_printf(log_esc_n);
    case '\r':
        return log_printf(log_esc_r);
    case 0x1b:
        return log_printf("\\e");
    case 0x7f:
        return log_printf("\\?");
    default:
        if ((u8)c < 0x20)
            return log_printf("^%c", c + 0x40);
        if ((u8)c < 0x7f)
            return log_printf(log_chr_fmt, c);
        return log_printf(log_esc_x, (u8)c);
    }
}

/* The %<TAG> table, 0x14 bytes an entry, ended by an entry without a name. */
struct log_tag {
    void *arg;                  /* 0x00: PROTO and PORT: a value table's data */
    char *name;                 /* 0x04: "PROTO", "PORT", "DUMP", "TIME", "IADR", "EADR" */
    void *table;                /* 0x08: PROTO and PORT: a value -> name table */
    int (*fn)();                /* 0x0c: DUMP, TIME, IADR, EADR: the printer */
    int conv;                   /* 0x10: the conversion ('d', 'v', 'u', 'p'; 3 and 11 for
                                 * the two tables) */
};
extern struct log_tag log_tags[];   /* @0x1aac0 log_tags (.data) */

/* @0x094a0 log_tag_find: the table entry whose name stands between '<' and '>' at fmt (fmt
 * points at the '<'), or 0 */
struct log_tag *log_tag_find(char *fmt)
{
    struct log_tag *t;
    char *s, *name;

    for (t = log_tags; t->name != 0; t++) {
        s = fmt + 1;
        name = t->name;
        while (*s == *name) {
            s++;
            name++;
        }
        if (*s == '>' && *name == 0)
            return t;
    }
    return 0;
}

/* Both ring addresses are written as (char *)l + offset + 12, 12 being buf's offset in the
 * record (matches: retail adds the ring offset to the base first and the 12 last, the add
 * landing in memcpy's delay slot; &l->buf[off] and l->buf + off give (off + 12) + l, 4 words;
 * &((char *)l + off)[12] and a cast of l + off to the record with ->buf are also exact).
 * @0x0953c log_write: the formatter's output call: appends len bytes (interrupts off),
 * dropping the oldest bytes when the ring would overflow; *total grows by len. Returns
 * data. */
const char *log_write(const char *data, int len, int *total)
{
    struct inet_log *l = &inet_log;
    int s, n;

    CpuSuspendIntr(&s);
    n = l->count + len - 0x2000;        /* first the overflow, then the first part's size */
    if (n > 0) {
        l->count -= n;
        l->rd += n;
    }
    n = 0x2000 - (l->wr & 0x1fff);
    if (len < n)
        n = len;
    memcpy((char *)l + (l->wr & 0x1fff) + 12, data, n);
    if (n < len)
        memcpy((char *)l + ((l->wr + n) & 0x1fff) + 12, data + n, len - n);
    l->wr += len;
    l->count += len;
    CpuResumeIntr(s);
    *total += len;
    return data;
}

/* The ring addresses as in log_write.
 * @0x0964c log_read: takes up to len bytes of the oldest text (interrupts off); returns the
 * bytes taken. */
int log_read(void *buf, int len)
{
    struct inet_log *l = &inet_log;
    int s, n;

    CpuSuspendIntr(&s);
    if (l->count < len)
        len = l->count;
    n = 0x2000 - (l->rd & 0x1fff);
    if (len < n)
        n = len;
    if (n > 0)
        memcpy(buf, (char *)l + (l->rd & 0x1fff) + 12, n);
    if (n < len)
        memcpy((char *)buf + n, (char *)l + ((l->rd + n) & 0x1fff) + 12, len - n);
    l->rd += len;
    l->count -= len;
    CpuResumeIntr(s);
    return len;
}

/* @0x09df8 log_printf: log_vprintf with its own arguments (used by the %<TAG> printers). */
int log_printf(const char *fmt, ...)
{
    return log_vprintf(fmt, __builtin_next_arg(fmt));   /* va_start, as sceInetPrintf */
}
