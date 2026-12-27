/* SMAP: module "INET_SMAP_driver" version 2.1 (0x201), the network adaptor's Ethernet driver
 * (SMAP DMA/FIFO block of the SPEED chip, EMAC3 MAC, DP83846A PHY) for INET's netdev layer.
 * Hand-written source, matched against the game's SMAP.IRX; see iop_drivers/NETWORK_STATUS.md.
 * Toolchain (settled by matching): IOP GCC 2.8.1 cc1 -O2 without -g, -G8 (gp 0xb1b0), iop-as
 * without -g (smap_pre_dma_cb differs with either -g).
 * Functions not marked otherwise are unverified readings until verify_net.sh reports them.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern int printf(const char *, ...);
extern int DelayThread(int);
extern int SpdDmaTransfer(int, void *, int, int);
extern int sceInetPrintf(const char *, ...);

/* The SMAP registers are reached from base 0xb0000100 (softc word 0), the EMAC3 registers
 * from 0xb0002000 (softc word 1). EMAC3 registers are 32 bits wide, big-endian: the IOP sees
 * the two halfwords swapped, so every access swaps them. */
#define SMAP16(b, o) (*(volatile u16 *)((u8 *)(b) + (o)))
#define SMAP8(b, o)  (*(volatile u8 *)((u8 *)(b) + (o)))
#define SMAP32(b, o) (*(volatile u32 *)((u8 *)(b) + (o)))
/* SMAP registers, as offsets from base 0xb0000100 (the SPEED address minus 0x100) */
#define SMAP_TXFIFO_CTRL      0xf00
#define SMAP_TXFIFO_WR_PTR    0xf04
#define SMAP_TXFIFO_SIZE      0xf08
#define SMAP_TXFIFO_FRAME_INC 0xf10
#define SMAP_RXFIFO_CTRL      0xf30
#define SMAP_RXFIFO_RD_PTR    0xf34
#define SMAP_RXFIFO_SIZE      0xf38
#define SMAP_RXFIFO_FRAME_DEC 0xf40
#define SMAP_TXFIFO_DATA      0x1000
#define SMAP_RXFIFO_DATA      0x1100
#define SMAP_TX_BD            0x2f00    /* 64 transmit buffer descriptors */
#define SMAP_RX_BD            0x3100    /* 64 receive buffer descriptors */
/* EMAC3 registers */
#define EMAC3_STA_CTRL 0x5c
#define STA_OP_COMPLETE 0x8000
#define STA_WRITE       0x2000
#define STA_READ        0x1000
#define PHY_ADDR        0x20            /* PHY address 1, in bits 5-9 */

/* Buffer descriptor (8 bytes); ctrl bit 0x8000 = owned by the hardware (tx: ready, rx: empty). */
struct smap_bd {
    u16 ctrl;
    u16 reserved;
    u16 length;
    u16 pointer;
};

typedef struct sceInetPkt {
    struct sceInetPkt *forw, *back;
    int reserved[2];
    u8 *rp, *wp;
} sceInetPkt_t;

typedef struct sceInetPktQ {
    struct sceInetPkt *head, *tail;
} sceInetPktQ_t;

/* Sony's netdev.h layout (SDK 3.0.3, prot_ver 2); this module fills in prot_ver itself. */
typedef struct sceInetDevOps {
    struct sceInetDevOps *forw, *back;
    char interface[8 + 1];
    char *module_name;
    char *vendor_name;
    char *device_name;
    u8 bus_type;
    u8 bus_loc[31];
    u16 prot_ver;
    u16 impl_ver;
    void *priv;
    int flags;
    int evfid;
    struct sceInetPktQ rcvq;
    struct sceInetPktQ sndq;
    int (*start)(void *priv, int flags);
    int (*stop)(void *priv, int flags);
    int (*xmit)(void *priv, int flags);
    int (*control)(void *priv, int code, void *ptr, int len);
    u32 ip_addr;
    u32 ip_mask;
    u32 broad_addr;
    u32 gw_addr;
    u32 ns_addr1;
    int mtu;
    u8 hw_addr[16];
    u8 dhcp_hostname[256];
    int dhcp_hostname_len;
    int dhcp_flags;
    void *reserved[4];
    u32 ns_addr2;
    void *pppoe_priv;
} sceInetDevOps_t;

extern sceInetPkt_t *sceInetAllocPkt(sceInetDevOps_t *, int);
extern void sceInetFreePkt(sceInetDevOps_t *, sceInetPkt_t *);
extern void sceInetPktEnQ(sceInetPktQ_t *, sceInetPkt_t *);
extern sceInetPkt_t *sceInetPktDeQ(sceInetPktQ_t *);
extern int SetEventFlag(int, u32);
extern int CpuSuspendIntr(int *);
extern int CpuResumeIntr(int);

struct SysClock { u32 low, hi; };
struct ThreadParam { u32 attr; u32 option; void (*thread)(void *); int stacksize; int priority; };
struct EventFlagParam { u32 attr; u32 option; u32 initPattern; };

struct smap_softc {
    u8 *base;                   /* 0x000 SMAP registers (0xb0000100) */
    u8 *emac3;                  /* 0x004 EMAC3 registers */
    int tx_free;                /* 0x008 free bytes in the transmit FIFO */
    int tx_count;               /* 0x00c frames handed to the hardware, not yet done */
    int tx_put;                 /* 0x010 next transmit descriptor */
    int tx_done;                /* 0x014 next transmit descriptor to complete */
    int rx_get;                 /* 0x018 next receive descriptor */
    sceInetPkt_t *tx_pending;   /* 0x01c packet taken from the send queue, not yet sent */
    int evfid;                  /* 0x020 the driver thread's event flag */
    int thid;                   /* 0x024 driver thread */
    int starting;               /* 0x028 */
    int running;                /* 0x02c */
    int stop_req;               /* 0x030 */
    int alarm_set;              /* 0x034 */
    int link;                   /* 0x038 link status (-1 before the first start) */
    int nego;                   /* 0x03c negotiated mode (sceInetNDNEGO_* bits) */
    struct SysClock clock;      /* 0x040 one-second alarm period */
    int rx_bd_errors[16];       /* 0x048 per receive-descriptor status bit */
    int tx_bd_errors[16];       /* 0x088 per transmit-descriptor status bit */
    int rx_packets;             /* 0x0c8 */
    int tx_packets;             /* 0x0cc */
    int rx_bytes;               /* 0x0d0 */
    int tx_bytes;               /* 0x0d4 */
    int rx_errors;              /* 0x0d8 */
    int tx_errors;              /* 0x0dc */
    int rx_dropped;             /* 0x0e0 */
    int tx_dropped;             /* 0x0e4 */
    int rx_bcast_packets;       /* 0x0e8 */
    int tx_bcast_packets;       /* 0x0ec */
    int rx_bcast_bytes;         /* 0x0f0 */
    int tx_bcast_bytes;         /* 0x0f4 */
    int rx_mcast_packets;       /* 0x0f8 */
    int tx_mcast_packets;       /* 0x0fc */
    int rx_mcast_bytes;         /* 0x100 */
    int tx_mcast_bytes;         /* 0x104 */
    int multicast;              /* 0x108 */
    int collisions;             /* 0x10c */
    int rx_length_er;           /* 0x110 */
    int rx_over_er;             /* 0x114 */
    int rx_crc_er;              /* 0x118 */
    int rx_frame_er;            /* 0x11c */
    int rx_fifo_er;             /* 0x120 */
    int rx_missed_er;           /* 0x124 */
    int tx_aborted_er;          /* 0x128 */
    int tx_carrier_er;          /* 0x12c */
    int tx_fifo_er;             /* 0x130 */
    int tx_heartbeat_er;        /* 0x134 */
    int tx_window_er;           /* 0x138 */
    sceInetDevOps_t ops;        /* 0x13c */
    int unk2f4[3];              /* 0x2f4 */
};

struct ModuleStatus {
    char name[56];
    u16 version;
    u16 flags;
    int id;
    u32 entry_addr, gp_value, text_addr, text_size, data_size, bss_size;
    u32 lreserve[2];
};

extern int bzero(void *, int);
extern void bcopy(const void *, void *, int);
extern int strcmp(const char *, const char *);
extern int strncmp(const char *, const char *, unsigned int);
extern long strtol(const char *, char **, int);
extern int look_ctype_table(char);
extern int CreateThread(struct ThreadParam *);
extern int DeleteThread(int);
extern int StartThread(int, void *);
extern int TerminateThread(int);
extern int ChangeThreadPriority(int, int);
extern int SetAlarm(struct SysClock *, unsigned int (*)(void *), void *);
extern int CancelAlarm(unsigned int (*)(void *), void *);
extern void USec2SysClock(u32, struct SysClock *);
extern int CreateEventFlag(struct EventFlagParam *);
extern int DeleteEventFlag(int);
extern int iSetEventFlag(int, u32);
extern int WaitEventFlag(int, u32, int, u32 *);
extern int GetModuleIdList(int *, int, int *);
extern int ReferModuleStatus(int, struct ModuleStatus *);
extern int SearchModuleByName(const char *);
extern int RegisterLibraryEntries(void *);
extern int ReleaseLibraryEntries(void *);
extern int SpdRegisterIntrHandler(int, int (*)(int));
extern int SpdIntrEnable(int);
extern int SpdIntrDisable(int);
extern int SpdGetEthernetID(u16 *);
extern void dev9RegisterPreDmaCb(int, void (*)(u32, int));
extern void dev9RegisterPostDmaCb(int, void (*)(u32, int));
extern int sceInetRegisterNetDevice(sceInetDevOps_t *);
extern int sceInetUnregisterNetDevice(sceInetDevOps_t *);

#define SPD_REV       (*(volatile u16 *)0xb0000002)
#define SPD_CAPS      (*(volatile u16 *)0xb0000004)
#define SPD_INTR_STAT (*(volatile u16 *)0xb0000028)
#define SMAP_INTR_CLR 0x28              /* 0xb0000128 */

/* Data (placed at the retail addresses by the linked check; small data through $gp). */
extern char smap_library[];             /* @0x2960 smap_library */
typedef struct { const char *name; u16 version; } ModuleInfo;
ModuleInfo Module = { "INET_SMAP_driver", 0x0201 };    /* @0x31c0 Module */
int thpri = 40;                         /* @0x31c8 thpri */
int thstack = 0x2000;                   /* @0x31cc thstack */
int verbose = 0;                        /* @0x31d0 verbose */
int auto_nego = 1;                      /* @0x31d4 auto_nego */
int use_strap = 0;                      /* @0x31d8 use_strap */
int nego_conf = 0x5e0;                  /* @0x31dc nego_conf: sceInetNDNEGO-like bits << 5 */
char *version_string = "Version 2.1.0"; /* @0x3240 version_string */
int rx_alloc_count;                     /* @0x3250 rx_alloc_count */
int rx_alloc_fail;                      /* @0x3254 rx_alloc_fail */
int tx_frame_count;                     /* @0x3258 tx_frame_count */
int intr_count;                         /* @0x325c intr_count */
int intr_event_count;                   /* @0x3260 intr_event_count */
extern struct smap_softc smap_softc;    /* @0x3270 smap_softc */
extern char _gp[];                      /* @0xb1b0 _gp */

/* The netdev entry points (start, stop, xmit, control) and the interrupt handler are called
 * with the caller's $gp: they save it, load this module's own and restore it on return. C
 * cannot name the register, so this is done with asm statements (as in USBD). */
#define GP_ENTER(old) __asm__ volatile ("move %0,$gp\n\tla $gp,_gp" : "=r"(old))
#define GP_LEAVE(old) __asm__ volatile ("move $gp,%0" : : "r"(old))

int smap_phy_init(struct smap_softc *sc);
void smap_tx_flush(struct smap_softc *sc);

static inline void emac3_write(u8 *emac3, int off, u32 v)
{
    SMAP32(emac3, off) = (v << 16) | (v >> 16);
    SMAP32(emac3, off);
}

static inline u32 emac3_read(u8 *emac3, int off)
{
    u32 v = SMAP32(emac3, off);
    return (v << 16) | (v >> 16);
}

/* @0x00000 smap_write_phy */
void smap_write_phy(u8 *emac3, int reg, int data)
{
    int i;

    emac3_write(emac3, EMAC3_STA_CTRL, (data << 16) | STA_WRITE | PHY_ADDR | (reg & 0x1f));
    for (i = 0; i < 100; i++) {
        if (emac3_read(emac3, EMAC3_STA_CTRL) & STA_OP_COMPLETE)
            break;
        DelayThread(1000);
    }
    if (i >= 100)
        sceInetPrintf("smap: %s: > %d ms\n", "_smap_write_phy", i);
}

/* @0x000a0 smap_read_phy: the completion bit is checked three times before the data is taken. */
int smap_read_phy(u8 *emac3, int reg)
{
    int i;
    u32 data = 0;

    emac3_write(emac3, EMAC3_STA_CTRL, (reg & 0x1f) | 0x1020);
    for (i = 0; i < 100; i++) {
        if (emac3_read(emac3, EMAC3_STA_CTRL) & STA_OP_COMPLETE)
            if (emac3_read(emac3, EMAC3_STA_CTRL) & STA_OP_COMPLETE) {
                data = emac3_read(emac3, EMAC3_STA_CTRL);
                if (data & STA_OP_COMPLETE)
                    break;
            }
        DelayThread(1000);
    }
    if (i >= 100)
        sceInetPrintf("smap: %s: > %d ms\n", "_smap_read_phy", i);
    return data >> 16;
}

/* @0x00180 smap_pre_dma_cb */
void smap_pre_dma_cb(u32 bcr, int dir)
{
    u8 *base = smap_softc.base;

    bcr >>= 16;
    if (dir) {
        SMAP16(base, SMAP_TXFIFO_SIZE) = bcr;
        SMAP8(base, SMAP_TXFIFO_CTRL) = 2;
    } else {
        SMAP16(base, SMAP_RXFIFO_SIZE) = bcr;
        SMAP8(base, SMAP_RXFIFO_CTRL) = 2;
    }
}

/* @0x001b0 smap_post_dma_cb: waits until the FIFO's DMA bit clears. Retail's wait loops have one
 * nop instruction as their body; C has no statement that compiles to one, hence the asm. */
void smap_post_dma_cb(u32 bcr, int dir)
{
    u8 *base = smap_softc.base;

    if (dir) {
        while (SMAP8(base, SMAP_TXFIFO_CTRL) & 2)
            __asm__ volatile ("nop");
    } else {
        while (SMAP8(base, SMAP_RXFIFO_CTRL) & 2)
            __asm__ volatile ("nop");
    }
}

/* @0x00214 smap_dma_transfer */
int smap_dma_transfer(u8 *base, void *buf, int len, int dir)
{
    int n = len >> 7;

    if (n > 0 && SpdDmaTransfer(1, buf, (n << 16) | 0x20, dir) >= 0)
        return n << 7;
    return 0;
}

/* @0x00254 smap_rx: moves every received frame from the receive FIFO into INET packets. */
int smap_rx(struct smap_softc *sc)
{
    u8 *base = sc->base;
    sceInetPkt_t *pkt;
    int count = 0;
    int n, i;

    for (;;) {
        volatile struct smap_bd *bd = (volatile struct smap_bd *)(base + SMAP_RX_BD) + (sc->rx_get & 0x3f);
        u16 ctrl = bd->ctrl;
        u16 ptr, len;

        if (ctrl & 0x8000)
            break;
        ptr = bd->pointer;
        len = bd->length;
        if (ctrl & 0x27f) {
            for (i = 0; i < 16; i++)
                if ((ctrl >> i) & 1)
                    sc->rx_bd_errors[i]++;
            sc->rx_errors++;
            if (ctrl & 0x200)
                sc->rx_over_er++;
            if (ctrl & 0x67)
                sc->rx_length_er++;
            if (ctrl & 8)
                sc->rx_crc_er++;
            if (ctrl & 0x10)
                sc->rx_frame_er++;
            goto skip;  /* the bytes have one copy of the read-pointer update (shared with the
                         * allocation failure below); two copies in C give two copies in code */
        } else {
            rx_alloc_count++;
            pkt = sceInetAllocPkt(&sc->ops, (len + 3) & ~3);
            if (pkt == 0) {
                sc->rx_dropped++;
                rx_alloc_fail++;
skip:
                SMAP16(base, SMAP_RXFIFO_RD_PTR) = ptr + ((len + 3) & ~3);
            } else {
                SMAP16(base, SMAP_RXFIFO_RD_PTR) = ptr;
                n = smap_dma_transfer(base, pkt->wp, len, 0);
                if (n > 0)
                    pkt->wp += n;
                for (; n < len; n += 4) {
                    u32 *p = (u32 *)pkt->wp;
                    *p = SMAP32(base, SMAP_RXFIFO_DATA);
                    pkt->wp = (u8 *)(p + 1);
                }
                sc->rx_packets++;
                sc->rx_bytes += len;
                if (pkt->rp[0] & 1) {
                    sc->multicast++;
                    if (*(int *)pkt->rp == -1 && *(u16 *)(pkt->rp + 4) == 0xffff) {
                        sc->rx_bcast_packets++;
                        sc->rx_bcast_bytes += len;
                    } else {
                        sc->rx_mcast_packets++;
                        sc->rx_mcast_bytes += len;
                    }
                }
                pkt->wp = pkt->rp + len;
                sceInetPktEnQ(&sc->ops.rcvq, pkt);
                count++;        /* after the call in C; the compiler moves it before (checked) */
            }
        }
        SMAP8(base, SMAP_RXFIFO_FRAME_DEC) = 0;
        bd->ctrl = 0x8000;
        sc->rx_get++;
    }
    if (count)
        SetEventFlag(sc->ops.evfid, 4);
    return count;
}

/* @0x00584 smap_tx_done: counts the transmit descriptors the hardware has finished. */
int smap_tx_done(struct smap_softc *sc)
{
    u8 *base = sc->base;
    volatile struct smap_bd *bd;
    int count = 0;
    u16 ctrl, ptr, len;
    int i;

    while (sc->tx_count > 0) {
        bd = (volatile struct smap_bd *)(base + SMAP_TX_BD) + (sc->tx_done & 0x3f);
        ctrl = bd->ctrl;
        if (ctrl & 0x8000)
            break;
        ptr = bd->pointer;
        len = bd->length;
        if (ctrl & 0xf2) {
            for (i = 0; i < 16; i++)
                if ((ctrl >> i) & 1)
                    sc->tx_bd_errors[i]++;
            sc->tx_errors++;
            if (ctrl & 0x80)
                sc->tx_carrier_er++;
            if (ctrl & 0x40)
                sc->tx_window_er++;
            if (ctrl & 0x3c)
                sc->collisions++;
            if (ctrl & 2)
                sc->tx_fifo_er++;
        }
        count++;
        sc->tx_free += (len + 3) & ~3;
        sc->tx_count--;
        sc->tx_done++;
    }
    return count;
}

/* @0x006d8 smap_tx_flush: drops the pending packet and everything in the send queue. */
void smap_tx_flush(struct smap_softc *sc)
{
    sceInetPkt_t *pkt;
    int s;

    CpuSuspendIntr(&s);
    pkt = sc->tx_pending;
    sc->tx_pending = 0;
    CpuResumeIntr(s);
    if (pkt == 0)
        goto next;
    do {
        sceInetFreePkt(&sc->ops, pkt);
        sc->tx_dropped++;
next:
        pkt = sceInetPktDeQ(&sc->ops.sndq);
    } while (pkt != 0);
}

/* @0x00750 smap_tx: copies packets from the send queue into the transmit FIFO. */
int smap_tx(struct smap_softc *sc)
{
    u8 *base = sc->base;
    volatile struct smap_bd *bd;
    sceInetPkt_t *pkt;
    int count = 0;
    int len, n, ptr;

    /* A goto loop: as a for (;;) loop the constant -4 is kept in a register (checked). */
next:
        pkt = sc->tx_pending;
        if (pkt == 0) {
            pkt = sceInetPktDeQ(&sc->ops.sndq);
            if (pkt == 0)
                return count;
            sc->tx_pending = pkt;
        }
        if (sc->tx_count >= 64)
            return count;
        len = pkt->wp - pkt->rp;
        if (len <= 0 || ((u32)pkt->rp & 3)) {
            sceInetPrintf("smap: dropped\n");
            sc->tx_dropped++;
        } else {
            if (sc->tx_free < ((len + 3) & ~3))
                return count;
            tx_frame_count++;
            if (pkt->rp[0] & 1) {
                if (*(int *)pkt->rp == -1 && *(u16 *)(pkt->rp + 4) == 0xffff) {
                    sc->tx_bcast_packets++;
                    sc->tx_bcast_bytes += len;
                } else {
                    sc->tx_mcast_packets++;
                    sc->tx_mcast_bytes += len;
                }
            }
            bd = (volatile struct smap_bd *)(base + SMAP_TX_BD) + (sc->tx_put & 0x3f);
            ptr = SMAP16(base, SMAP_TXFIFO_WR_PTR) + 0x1000;
            n = smap_dma_transfer(base, pkt->rp, len, 1);
            if (n > 0)
                pkt->rp += n;
            for (; n < len; n += 4) {
                u32 *p = (u32 *)pkt->rp;
                SMAP32(base, SMAP_TXFIFO_DATA) = *p;
                pkt->rp = (u8 *)(p + 1);
            }
            count++;
            bd->length = len;
            bd->pointer = ptr;
            SMAP8(base, SMAP_TXFIFO_FRAME_INC) = 0;
            bd->ctrl = 0x8300;
            /* this statement order is the one that matches (the stores are reordered) */
            sc->tx_put++;
            sc->tx_free -= (len + 3) & ~3;
            sc->tx_count++;
            sc->tx_packets++;
            sc->tx_bytes += len;
        }
        sc->tx_pending = 0;
        sceInetFreePkt(&sc->ops, pkt);
        goto next;
}

/* @0x00998 smap_phy_init: resets the PHY and brings the link up (auto-negotiation, or the fixed
 * mode in nego_conf), then sets the EMAC3's duplex and flow-control bits to match.
 * Returns 0 (also when a stop was requested), -1 when the PHY does not come out of reset.
 * Thirtieth pass: matched (463 words at the start of the pass). What retail's bytes needed:
 * - one variable (v) for every PHY value that crosses a call (BMCR, BMSR, the new ANAR, the
 *   EMAC3 mode) and one counter (retry) for the reset, fixed-mode, retry and register loops;
 * - "v = read(...); v &= 0xffff;" in two statements (written as one, gcc tests the unmasked
 *   copy of the result and keeps it in another register);
 * - the auto-negotiation retries as a do / while inside goto loops ("restart" / "again"):
 *   retail loads the 0x20 constant before the do / while only, so the outer loops are not
 *   C loops (with for (;;) gcc hoists it further);
 * - "pause = 0" before the speed and duplex bits, each computed from phy[4] & phy[5] (no
 *   variable for the common bits), and the no-auto pause bit as "(nego_conf & 0x400) != 0";
 * - the auto pause bit written "(...& 0x400) / 0x400": retail compares with sltu, and every
 *   "!= 0" form tried (!= 0, ? 1 : 0, > 0, == 0x400, a u16 cast, "& 1", "&& 1", the operands
 *   swapped) gives gcc's shift-and-mask; the bytes do not show how Sony wrote it;
 * - "u32 fcscr, recr" (sltiu) and "v = anar & 0x1f; v |= ..." in two statements. */
int smap_phy_init(struct smap_softc *sc)
{
    u8 *emac3 = sc->emac3;
    u16 phy[6];
    int speed100 = 0, full, pause;
    int i, retry, v, anar, old;
    int common;

    if (verbose)
        sceInetPrintf("smap: Resetting PHY\n");
    smap_write_phy(emac3, 0, 0x8000);
    for (retry = 9; smap_read_phy(emac3, 0) & 0x8000; retry--) {
        if (retry <= 0) {
            sceInetPrintf("smap: PHY reset error\n");
            return -1;
        }
        if (sc->stop_req)
            return 0;
        DelayThread(1000);
    }
    if (!auto_nego) {
        if (verbose)
            sceInetPrintf("smap: no auto mode (conf=0x%x)\n", nego_conf);
        speed100 = (nego_conf & 0x180) != 0;
        full = nego_conf & 0x140;
        v = speed100 << 13;
        if (full)
            v |= 0x100;
        smap_write_phy(emac3, 0, v);
fixed:
        sceInetPrintf("smap: Waiting Valid Link for %dMbps\n", speed100 ? 100 : 10);
        retry = 0;
        for (;;) {
            DelayThread(200000);
            if (sc->stop_req)
                return 0;
            if (smap_read_phy(emac3, 1) & 4)
                goto link_up;
            retry++;
            if (retry >= 5)
                sc->link = 0;
        }
    }
    if (!use_strap) {
        smap_write_phy(emac3, 0, 0);
        v = smap_read_phy(emac3, 1);
        v &= 0xffff;
        old = nego_conf;
        if (!(v & 0x4000))
            nego_conf &= ~0x100;
        if (!(v & 0x2000))
            nego_conf &= ~0x80;
        if (!(v & 0x1000))
            nego_conf &= ~0x40;
        if (!(v & 0x800))
            nego_conf &= ~0x20;
        if (verbose)
            sceInetPrintf("smap: no strap mode (conf=0x%x->0x%x, bmsr=0x%x)\n", old, nego_conf, v);
        anar = smap_read_phy(emac3, 4);
        anar &= 0xffff;
        v = anar & 0x1f;
        v |= nego_conf & 0x5e0;
        if (verbose)
            sceInetPrintf("smap: anar=0x%x->0x%x\n", anar, v);
        smap_write_phy(emac3, 4, v);
        smap_write_phy(emac3, 0, 0x1200);
    } else if (!(smap_read_phy(emac3, 0) & 0x1000)) {
        auto_nego = 0;
        goto fixed;
    }
    sceInetPrintf("smap: auto mode (BMCR=0x%x ANAR=0x%x)\n", smap_read_phy(emac3, 0) & 0xffff,
                  smap_read_phy(emac3, 4) & 0xffff);
restart:
    retry = 0;
again:
    do {
        for (i = 0; i < 3; i++) {
            DelayThread(1000000);
            if (sc->stop_req)
                return 0;
        }
        v = smap_read_phy(emac3, 1);
        v &= 0xffff;
        if ((v & 0x30) == 0x20) {
            for (i = 0; i < 20; i++) {
                DelayThread(200000);
                if (sc->stop_req)
                    return 0;
                if (smap_read_phy(emac3, 1) & 4)
                    goto link_up;
            }
        }
        sc->link = 0;
        if (verbose)
            sceInetPrintf("smap: restarting auto nego (BMCR=0x%x, BMSR=0x%x)\n",
                          smap_read_phy(emac3, 0) & 0xffff, v);
        smap_write_phy(emac3, 0, 0x1200);
    } while (++retry < 3);
    if (!(smap_read_phy(emac3, 1) & 4))
        goto restart;
    if (verbose)
        sceInetPrintf("smap: waitting valid link for 100Mbps Half-Duplex\n");
    smap_write_phy(emac3, 0, 0x2000);
    DelayThread(1000000);
    if (sc->stop_req)
        return 0;
    if (smap_read_phy(emac3, 1) & 4)
        goto done;
    if (verbose)
        sceInetPrintf("smap: waitting valid link for 10Mbps Half-Duplex\n");
    smap_write_phy(emac3, 0, 0);
    DelayThread(1000000);
    if (sc->stop_req)
        return 0;
    if (!(smap_read_phy(emac3, 1) & 4)) {
        retry = 0;
        goto again;
    }
done:
    auto_nego = 0;
link_up:
    sc->link = 1;
    for (retry = 0; retry < 6; retry++)
        phy[retry] = smap_read_phy(emac3, retry);
    if (verbose)
        sceInetPrintf("smap: PHY: %04x %04x %04x %04x %04x %04x\n",
                      phy[0], phy[1], phy[2], phy[3], phy[4], phy[5]);
    if (phy[2] == 0x2000 && (phy[3] & 0xfff0) == 0x5c20) {
        if (auto_nego) {
            u32 fcscr, recr;

            smap_read_phy(emac3, 0x14);
            smap_read_phy(emac3, 0x15);
            DelayThread(500000);
            fcscr = smap_read_phy(emac3, 0x14);
            recr = smap_read_phy(emac3, 0x15);
            if ((recr & 0xffff) != 0 || (fcscr & 0xffff) > 0x10) {
                if (verbose)
                    sceInetPrintf("smap: FCSCR=%d RECR=%d\n", fcscr & 0xffff, recr & 0xffff);
                smap_write_phy(emac3, 0, 0);
                auto_nego = 0;
                goto fixed;
            }
        }
        sceInetPrintf("smap: PHY chip: DP83846A%d\n", (phy[3] & 0xf) + 1);
        if (auto_nego) {
            if ((phy[4] & 0x1e0) == 0x20)
                smap_write_phy(emac3, 0x1a, 0x104);
        } else if (!(phy[0] & 0x2100)) {
            smap_write_phy(emac3, 0x1a, 0x104);
        }
        if ((phy[3] & 0xf) == 0) {
            smap_write_phy(emac3, 0x13, 1);
            smap_write_phy(emac3, 0x19, 0x1898);
            smap_write_phy(emac3, 0x1f, 0);
            smap_write_phy(emac3, 0x1d, 0x5040);
            smap_write_phy(emac3, 0x1e, 0x8c);
            smap_write_phy(emac3, 0x13, 0);
        }
    }
    if (phy[0] & 0x1000) {
        pause = 0;
        speed100 = (phy[4] & phy[5] & 0x180) != 0;
        full = (phy[4] & phy[5] & 0x140) != 0;
        if (full)
            pause = (phy[4] & phy[5] & 0x400) / 0x400;   /* see the note above */
    } else {
        speed100 = (phy[0] >> 13) & 1;
        full = (phy[0] >> 8) & 1;
        pause = (nego_conf & 0x400) != 0;
    }
    if (speed100)
        sc->nego = full ? 8 : 4;
    else
        sc->nego = full ? 2 : 1;
    if (pause)
        sc->nego |= 0x40;
    sceInetPrintf("smap: %s %s Duplex Mode %s Flow Control\n", speed100 ? "100BaseTX" : "10BaseT",
                  full ? "Full" : "Half", pause ? "with" : "without");
    v = emac3_read(emac3, 4) & 0x67ffffff;
    if (full)
        v |= 0x80000000;
    if (pause)
        v |= 0x18000000;
    emac3_write(emac3, 4, v);
    return 0;
}

/* @0x0119c smap_link_check: called when no frame came in for three alarm periods; when the PHY
 * reports no link, the link is renegotiated and everything waiting to be sent is dropped. */
void smap_link_check(struct smap_softc *sc)
{
    if (!(smap_read_phy(sc->emac3, 1) & 4)) {
        sc->link = 0;
        smap_phy_init(sc);
        smap_tx_flush(sc);
    }
}

/* @0x011e8 smap_alarm: once a second; re-arms itself with the same period. */
unsigned int smap_alarm(void *arg)
{
    struct smap_softc *sc = arg;

    iSetEventFlag(sc->evfid, 0x10);
    return sc->clock.low;
}

/* @0x01218 smap_intr: SPEED interrupt handler for causes 2-6 (masked until the thread ran). */
int smap_intr(int cause)
{
    u32 old_gp;

    GP_ENTER(old_gp);
    intr_count++;
    SpdIntrDisable(0x7c);
    iSetEventFlag(smap_softc.evfid, 4);
    GP_LEAVE(old_gp);
    return 0;
}

/* @0x01270 smap_thread: the driver thread; everything happens here, woken by the event flag
 * (1 start, 2 stop, 4 interrupt, 8 send, 0x10 alarm). */
void smap_thread(void *arg)
{
    struct smap_softc *sc = arg;
    u8 *base = sc->base;
    u8 *emac3 = sc->emac3;
    int idle = 3;
    u32 events;
    int r, rx;
    u16 stat;

    sc->tx_free = 0x1000;
    sc->tx_count = 0;
    sc->tx_put = 0;
    sc->tx_done = 0;
    sc->rx_get = 0;
    sc->tx_pending = 0;
    for (;;) {
        r = WaitEventFlag(sc->evfid, 0x1f, 0x11, &events);
        if (r != 0)
            break;
        if ((events & 2) && sc->running) {
            SpdIntrDisable(0x68);
            emac3_write(emac3, 0, 0);
            sc->stop_req = 0;
            sc->running = 0;
            sc->starting = 0;
        }
        if ((events & 1) && !sc->running) {
            sc->starting = 1;
            SpdIntrEnable(0x68);
            if (smap_phy_init(sc) != 0)
                return;
            if (sc->stop_req) {
                sc->stop_req = 0;
                sc->starting = 0;
                continue;
            }
            emac3_write(emac3, 0, 0x18000000);
            DelayThread(10000);
            sc->running = 1;
            sc->starting = 0;
            SetEventFlag(sc->ops.evfid, 1);
            if (!sc->alarm_set) {
                USec2SysClock(1000000, &sc->clock);
                SetAlarm(&sc->clock, smap_alarm, sc);
                sc->alarm_set = 1;
            }
        }
        if (!sc->running)
            continue;
        rx = 0;
        if (events & 4) {
            stat = SPD_INTR_STAT;
            if (stat & 0x6c) {
                intr_event_count++;
                if (stat & 0x40) {
                    emac3_read(emac3, 0x14);
                    SMAP16(base, SMAP_INTR_CLR) = 0x40;
                    emac3_write(emac3, 0x14, 0x1c0);
                }
                if (stat & 0x20) {
                    SMAP16(base, SMAP_INTR_CLR) = 0x20;
                    rx = smap_rx(sc);
                }
                if (stat & 8) {
                    SMAP16(base, SMAP_INTR_CLR) = 8;
                    sc->rx_over_er++;
                }
                if (stat & 4) {
                    smap_tx_done(sc);
                    events |= 8;
                }
            }
        }
        if (events & 8)
            smap_tx(sc);
        smap_tx_done(sc);
        SpdIntrEnable(0x68);
        if (sc->tx_count > 0) {
            emac3_write(emac3, 8, 0x80000000);
            SpdIntrEnable(4);
        }
        if (rx) {
            idle = 3;
            continue;
        }
        if ((events & 0x10) && --idle <= 0)
            smap_link_check(sc);
    }
    sceInetPrintf("smap: WaitEventFlag -> %d\n", r);
}

/* @0x01580 smap_start: netdev start */
int smap_start(void *priv, int flags)
{
    struct smap_softc *sc = priv;
    u32 old_gp;

    GP_ENTER(old_gp);
    SetEventFlag(sc->evfid, 1);
    GP_LEAVE(old_gp);
    return 0;
}

/* @0x015bc smap_stop: netdev stop */
int smap_stop(void *priv, int flags)
{
    struct smap_softc *sc = priv;
    u32 old_gp;

    GP_ENTER(old_gp);
    sc->stop_req = 1;
    SetEventFlag(sc->evfid, 2);
    GP_LEAVE(old_gp);
    return 0;
}

/* @0x01600 smap_xmit: netdev xmit; without a link the send queue is dropped at once. */
int smap_xmit(struct smap_softc *sc, int flags)
{
    u32 old_gp;

    GP_ENTER(old_gp);
    if (sc->link == 0)
        smap_tx_flush(sc);
    else
        SetEventFlag(sc->evfid, 8);
    GP_LEAVE(old_gp);
    return 0;
}

/* Note: an address without the multicast bit is skipped WITHOUT advancing the list pointer
 * (so the rest of the list is not used) - retail does this.
 * Shapes the bytes decided (twenty-ninth pass, 56 -> 2 words): the crc step through t
 * ("t = crc << 1; if (bit) t ^= poly; crc = t"; the if / else form differs by 61 words), the
 * outer loop as "i = n; while (i-- > 0)" (retail counts down; the for loop 16, "while (n-- >
 * 0)" 10, "while (--n >= 0)" 20 words), and the fill loop of the all-multicast case on j (on
 * i 4, on k 4, on n 5 words). */
/* Thirtieth pass: matched with the fill value in a block-local u16 ("u16 all = 0xffff",
 * declared before the list test): retail loads the constant before the loop counter (the
 * bnez delay slot holds "li v1,0xffff"); with the constant written in the store, -1, ~0,
 * (u16)-1, a do / while, "hash[j--]", the arms of the list test the other way round, |= and
 * other declaration orders all put the counter first (2 words). */
/* @0x0165c smap_set_multicast: programs the EMAC3's 64-bit group-address hash from a list of
 * 6-byte addresses (len in bytes); len < 0 with no list accepts every multicast frame. */
int smap_set_multicast(struct smap_softc *sc, u8 *list, int len)
{
    u32 poly = 0x04c11db7;
    u8 *emac3 = sc->emac3;
    u16 hash[4];
    int n, i, j, k;
    u32 crc, t;
    u8 c;

    bzero(hash, sizeof(hash));
    if (len < 0) {
        u16 all = 0xffff;
        if (list)
            return -0x200;
        for (j = 3; j >= 0; j--)
            hash[j] = all;
    } else {
        n = len / 6;
        if (len != n * 6)
            return -0x200;
        if (list) {
            i = n;
            while (i-- > 0) {
                if (!(*list & 1))
                    continue;
                crc = 0xffffffff;
                for (j = 0; j < 6; j++) {
                    c = *list++;
                    for (k = 0; k < 8; k++) {
                        t = crc << 1;
                        if (((crc >> 31) ^ c) & 1)
                            t ^= poly;
                        crc = t;
                        c >>= 1;
                    }
                }
                crc >>= 26;
                hash[crc >> 4] |= 1 << (crc & 0xf);
            }
        }
    }
    emac3_write(emac3, 0x40, hash[3]);
    emac3_write(emac3, 0x44, hash[2]);
    emac3_write(emac3, 0x48, hash[1]);
    emac3_write(emac3, 0x4c, hash[0]);
    return 0;
}

/* @0x0181c smap_control: netdev control (sceInetNDCC_* codes, netdev.h).
 * Thirtieth pass: matched. Retail keeps the nego value being built in a register (t) and
 * stores it unchanged before each test ("v = t; if (...) t |= bit;"), the set case after each
 * test ("nego_conf = t" after every if); the first value goes through the stored variable
 * with a chained assignment ("t = v = ..." / "t = nego_conf = ..."), which gives retail's
 * "move v1,v0" (written "v = ...; t = v;" the bytes are the same). Twenty-ninth pass forms
 * ("v = t |= ..." 122 words, "v = t" after each if 137-139, t as int, a ternary) differ. */
int smap_control(void *priv, int code, void *ptr, int len)
{
    struct smap_softc *sc = priv;
    u32 old_gp;
    int *p;
    int r;
    u32 v;
    u32 t;

    GP_ENTER(old_gp);
    r = -0x200;
    p = 0;
    switch (code) {
    case 0x80000000:
        r = thpri;
        break;
    case 0x81000000:
        if (ptr && len == 4) {
            bcopy(ptr, &v, 4);
            r = -0x193;
            if (v >= 9 && v < 124) {
                thpri = v;
                r = ChangeThreadPriority(sc->thid, v);
            }
        }
        break;
    case 0x80000100:
        r = 1;
        break;
    case 0x80010000: p = &sc->rx_packets; break;
    case 0x80010001: p = &sc->tx_packets; break;
    case 0x80010002: p = &sc->rx_bytes; break;
    case 0x80010003: p = &sc->tx_bytes; break;
    case 0x80010004: p = &sc->rx_errors; break;
    case 0x80010005: p = &sc->tx_errors; break;
    case 0x80010006: p = &sc->rx_dropped; break;
    case 0x80010007: p = &sc->tx_dropped; break;
    case 0x80010008: p = &sc->rx_bcast_packets; break;
    case 0x80010009: p = &sc->tx_bcast_packets; break;
    case 0x8001000a: p = &sc->rx_bcast_bytes; break;
    case 0x8001000b: p = &sc->tx_bcast_bytes; break;
    case 0x8001000c: p = &sc->rx_mcast_packets; break;
    case 0x8001000d: p = &sc->tx_mcast_packets; break;
    case 0x8001000e: p = &sc->rx_mcast_bytes; break;
    case 0x8001000f: p = &sc->tx_mcast_bytes; break;
    case 0x80011000: p = &sc->multicast; break;
    case 0x80011001: p = &sc->collisions; break;
    case 0x80011002: p = &sc->rx_length_er; break;
    case 0x80011003: p = &sc->rx_over_er; break;
    case 0x80011004: p = &sc->rx_crc_er; break;
    case 0x80011005: p = &sc->rx_frame_er; break;
    case 0x80011006: p = &sc->rx_fifo_er; break;
    case 0x80011007: p = &sc->rx_missed_er; break;
    case 0x80011008: p = &sc->tx_aborted_er; break;
    case 0x80011009: p = &sc->tx_carrier_er; break;
    case 0x8001100a: p = &sc->tx_fifo_er; break;
    case 0x8001100b: p = &sc->tx_heartbeat_er; break;
    case 0x8001100c: p = &sc->tx_window_er; break;
    case 0x80020000:
        v = 0;
        t = v = (auto_nego != 0) << 7;
        if (nego_conf & 0x400)
            t |= 0x40;
        v = t;
        if (nego_conf & 0x100)
            t |= 8;
        v = t;
        if (nego_conf & 0x80)
            t |= 4;
        v = t;
        if (nego_conf & 0x40)
            t |= 2;
        v = (((u32)nego_conf >> 5) & 1) | t;
        p = &v;
        break;
    case 0x81020000:
        if (ptr && len == 4) {
            bcopy(ptr, &v, 4);
            auto_nego = (v >> 7) & 1;
            t = nego_conf = (v << 4) & 0x400;
            if (v & 8)
                t |= 0x100;
            nego_conf = t;
            if (v & 4)
                t |= 0x80;
            nego_conf = t;
            if (v & 2)
                t |= 0x40;
            nego_conf = t;
            if (v & 1)
                t |= 0x20;
            nego_conf = t;
            r = 0;
        }
        break;
    case 0x80030000:
        r = sc->link;
        break;
    case 0x80020001:
        r = 0;
        if (sc->link > 0)
            r = sc->nego;
        break;
    case 0x81040000:
        r = smap_set_multicast(sc, ptr, len);
        break;
    }
    if (p && ptr && len == 4) {
        bcopy(p, ptr, len);
        r = 0;
    }
    GP_LEAVE(old_gp);
    return r;
}

/* NOT MATCHED (fifty-third network pass: 6 words differ; was 18); an unverified reading.
 * hw_addr[1] stored before hw_addr[0] gives every register of retail's two EMAC3 address
 * reads and swaps (base in a0, raw high word v1, swapped v0, raw low word a1, swapped v1);
 * left: retail stores hw_addr[0] (hi >> 8 through v1) right after the high swap, before the
 * low swap; here hi >> 8 is computed last, in hi's own register, after hw_addr[1]. Fifty-third
 * pass, also 6: the event-flag stores after these two bytes, a (u8) cast on hi >> 8, hi as a
 * block-local int, the two bytes through one pointer given [1] then [0]; worse: every other
 * order of the six byte stores with the low bytes in order (17-19; 30 orders), hw_addr[0]
 * first through the pointer (16), (u8)hi (18), the low bytes last-first (19), a u16 high word
 * (86), the event-flag stores before the reads (25). Earlier passes (old order, 18 each unless
 * given): the event-flag stores before the reads or after the address bytes (25 / 18), the
 * bytes through a block-local u8 pointer (85), a block-local emac3, hi / lo as int, declared
 * lo first, (u8) casts, the low bytes stored last first (19), the raw reads with the swaps as
 * separate statements; each read just before its own bytes (88). Fifty-fourth pass (retail's
 * byte stores are in address order: hw_addr[0] right after the high swap, the low word's swap
 * scheduled between it and hw_addr[1]): hw_addr[0] then the low read then hw_addr[1] 15; the
 * raw reads first and each swap as its own statement, hw_addr[0] between the two swaps 18; the
 * high read swapped, the low read raw and swapped after hw_addr[0] 18; [1], [0] and then the
 * low read 14. Fifty-fifth pass: hw_addr[0] then [1] (as retail's store order) 18, the same
 * with (u8) casts 18, hi >> 8 in a block-local stored first 18 (gcc then does both swaps
 * before any store); hw_addr[1] through a pointer built as an integer sum with the index
 * first 6. Fifty-sixth pass: hi through a block-local u16 85, hi >> 8 into a u8 before the low
 * read 18, (hi & 0xffff) >> 8 stored first 18. */
/* @0x01d44 smap_attach: fills in the netdev record (MAC address read back from the EMAC3),
 * creates the event flag and the thread and registers the device with INET. */
int smap_attach(void)
{
    struct smap_softc *sc = &smap_softc;
    sceInetDevOps_t *ops = &sc->ops;
    struct EventFlagParam ef;
    struct ThreadParam th;
    u32 hi, lo;
    int r;

    ops->module_name = "smap";
    ops->vendor_name = "SCE";
    ops->device_name = "Ethernet (Network Adaptor)";
    ops->bus_type = 5;
    ops->prot_ver = 2;
    ops->flags = 0x490;
    ops->start = smap_start;
    ops->stop = smap_stop;
    ops->xmit = (int (*)(void *, int))smap_xmit;
    ops->impl_ver = 0;
    ops->priv = sc;
    ops->control = smap_control;
    ops->mtu = 1500;
    hi = emac3_read(sc->emac3, 0x1c);
    lo = emac3_read(sc->emac3, 0x20);
    ef.attr = 0;
    ef.initPattern = 0;
    ef.option = 0;
    ops->hw_addr[1] = hi;
    ops->hw_addr[0] = hi >> 8;
    ops->hw_addr[2] = lo >> 24;
    ops->hw_addr[3] = lo >> 16;
    ops->hw_addr[4] = lo >> 8;
    ops->hw_addr[5] = lo;
    r = sc->evfid = CreateEventFlag(&ef);
    if (r <= 0) {
        sceInetPrintf("smap: CreateEventFlag -> %d\n", r);
        return -7;
    }
    th.attr = 0x2000000;
    th.thread = smap_thread;
    th.option = 0;
    th.priority = thpri;
    th.stacksize = thstack;
    r = sc->thid = CreateThread(&th);
    if (r <= 0) {
        sceInetPrintf("smap: CreateThread -> %d\n", r);
        goto delete_ef;
    }
    r = StartThread(r, sc);
    if (r != 0) {
        sceInetPrintf("smap: StartThread -> %d\n", r);
        goto delete_th;
    }
    r = sceInetRegisterNetDevice(ops);
    if (r >= 0)
        return 0;
    sceInetPrintf("smap: sceInetRegisterNetDevice -> %d\n", r);
    TerminateThread(sc->thid);
delete_th:
    DeleteThread(sc->thid);
delete_ef:
    DeleteEventFlag(sc->evfid);
    return -7;
}

/* @0x01f34 print_version */
int print_version(void)
{
    printf("SMAP (%s)\n", version_string);
    return 1;
}

/* @0x01f60 usage */
int usage(void)
{
    print_version();
    printf("Usage: smap [<option>] [thpri=<prio>] [thstack=<stack>] [<conf>]\n");
    printf("  <option>:\n");
    printf("    -verbose       display verbose messages\n");
    printf("    -auto          auto nego enable            [default]\n");
    printf("    -no_auto       fixed mode\n");
    printf("    -strap         use pin-strap config\n");
    printf("    -no_strap      do not use pin-strap config [default]\n");
    return 2;
}

/* @0x01fd4 scan_number: decimal, octal (leading 0) or hexadecimal (0x, lower case) number. */
int scan_number(char *s, int *val)
{
    char *p = s;
    int base = 10;
    int n, d;

    if (s[0] == '0' && s[1] != 0) {
        base = 8;
        p = s + 1;
        if (s[1] == 'x') {
            p = s + 2;
            base = 16;
        }
    }
    if (*p == 0)        /* an empty number is invalid; without this test the code differs */
        goto bad;
    for (n = 0; *p != 0; p++) {
        if (*p >= '0' && *p <= '9')
            d = *p - '0';
        else if (*p >= 'a' && *p <= 'f')
            d = *p - 'a' + 10;
        else
            goto bad;
        if (d >= base)
            goto bad;
        n = n * base + d;
    }
    *val = n;
    return 0;
bad:
    sceInetPrintf("smap: %s: %s - invalid digit\n", "scan_number", s);
    return -1;
}

/* smap_init (matched in the thirty-first pass): ADDR_LO built in two statements from id[1] in
 * a block-local u32 t ("lo = (t >> 8 | t << 8) << 16; lo |= ..."); with id[1] copied into lo
 * first gcc gave the load another register and scheduled it above the store to EMAC3 0x18 (9
 * words; t in one expression with the low half: 25; lo reused in two statements: 10). Shapes
 * the bytes decided earlier: the two FIFO reset waits are goto loops (as for-loops gcc copies
 * the test to the bottom), the descriptor loops step a pointer with `bd++` after the stores. */
/* @0x020b4 smap_init: options, then the SMAP/EMAC3 reset and set-up, the MAC address from the
 * EEPROM (SpdGetEthernetID), the interrupt and DMA call-backs, and smap_attach.
 * Returns 0, 2 (usage), or a negative code: -1 no SMAP in this SPEED, -7 SPEED revision below
 * 0x11, -2/-3 transmit/receive FIFO reset timeout, -4 EMAC3 reset timeout, -5 EEPROM not read,
 * -8 EEPROM read failed, -6 MAC address all zero or bad checksum. */
int smap_init(int argc, char **argv)
{
    struct smap_softc *sc = &smap_softc;
    u8 *base, *emac3;
    u16 id[4];
    u16 sum = 0;
    char *p;
    volatile struct smap_bd *bd;
    u32 lo;
    int i, r;

    for (argc--, argv++; argc > 0; argc--, argv++) {
        if (strcmp("-help", *argv) == 0)
            return usage();
        if (strcmp("-version", *argv) == 0)
            return print_version();
        if (strcmp("-verbose", *argv) == 0)
            verbose = 1;
        else if (strcmp("-auto", *argv) == 0)
            auto_nego = 1;
        else if (strcmp("-no_auto", *argv) == 0)
            auto_nego = 0;
        else if (strcmp("-strap", *argv) == 0)
            use_strap = 1;
        else if (strcmp("-no_strap", *argv) == 0)
            use_strap = 0;
        else if (strncmp("thpri=", *argv, 6) == 0) {
            p = *argv + 6;
            if (!(look_ctype_table(*p) & 4))
                return usage();
            thpri = strtol(p, 0, 10);
            if (thpri < 9 || thpri >= 124)
                return usage();
            while (*p != 0 && (look_ctype_table(*p) & 4))
                p++;
            if (*p != 0)
                return usage();
        } else if (strncmp("thstack=", *argv, 8) == 0) {
            p = *argv + 8;
            if (!(look_ctype_table(*p) & 4))
                return usage();
            thstack = strtol(p, 0, 10);
            while (*p != 0 && (look_ctype_table(*p) & 4))
                p++;
            if (strcmp(p, "KB") == 0)
                thstack <<= 10;
            else if (*p != 0)
                return usage();
        } else if (scan_number(*argv, &nego_conf) != 0)
            return usage();
    }
    if (argc != 0)
        return usage();

    base = (u8 *)0xb0000100;
    emac3 = (u8 *)0xb0002000;
    sc->base = base;
    sc->emac3 = emac3;
    if (!(SPD_CAPS & 1))
        return -1;
    if (SPD_REV < 0x11)
        return -7;
    SpdIntrDisable(0x7c);
    SMAP8(base, SMAP_TXFIFO_CTRL) = 1;
    i = 9;
loop1:
    if (SMAP8(base, SMAP_TXFIFO_CTRL) & 1) {
        if (i <= 0)
            return -2;
        DelayThread(1000);
        i--;
        goto loop1;
    }
    SMAP8(base, SMAP_RXFIFO_CTRL) = 1;
    i = 9;
loop2:
    if (SMAP8(base, SMAP_RXFIFO_CTRL) & 1) {
        if (i <= 0)
            return -3;
        DelayThread(1000);
        i--;
        goto loop2;
    }
    emac3_write(emac3, 0, 0x20000000);
    for (i = 9; emac3_read(emac3, 0) & 0x20000000; i--) {
        if (i <= 0)
            return -4;
        DelayThread(1000);
    }
    SMAP8(base, 2) = 0;
    bd = (volatile struct smap_bd *)(base + SMAP_TX_BD);
    for (i = 0; i < 64; i++) {
        bd->ctrl = 0;
        bd->reserved = 0;
        bd->length = 0;
        bd->pointer = 0;
        bd++;
    }
    bd = (volatile struct smap_bd *)(base + SMAP_RX_BD);
    for (i = 0; i < 64; i++) {
        bd->ctrl = 0x8000;
        bd->reserved = 0;
        bd->length = 0;
        bd->pointer = 0;
        bd++;
    }
    SMAP16(base, SMAP_INTR_CLR) = 0x7c;
    bzero(id, sizeof(id));
    r = SpdGetEthernetID(id);
    if (r < 0)
        return r == -1 ? -5 : -8;
    for (i = 0; i < 3; i++)
        sum += id[i];
    if (id[0] == 0 && id[1] == 0 && id[2] == 0)
        return -6;
    if (id[3] != sum)
        return -6;
    emac3_write(emac3, 0x04, 0x81648000);
    emac3_write(emac3, 0x0c, 0x380f0000);
    emac3_write(emac3, 0x10, 0xc0580000);
    emac3_write(emac3, 0x14, 0x1c0);
    emac3_write(emac3, 0x18, 0x1c0);
    {
        u32 t = id[1];

        lo = (t >> 8 | t << 8) << 16;
        lo |= (u16)((id[2] >> 8) | (id[2] << 8));
    }
    emac3_write(emac3, 0x1c, (u16)((id[0] >> 8) | (id[0] << 8)));
    emac3_write(emac3, 0x20, lo);
    emac3_write(emac3, 0x2c, 0xffff);
    emac3_write(emac3, 0x40, 0);
    emac3_write(emac3, 0x44, 0);
    emac3_write(emac3, 0x48, 0);
    emac3_write(emac3, 0x4c, 0);
    emac3_write(emac3, 0x58, 4);
    emac3_write(emac3, 0x60, 0x60000000);
    emac3_write(emac3, 0x64, 0x08004000);
    for (i = 2; i < 7; i++)
        SpdRegisterIntrHandler(i, smap_intr);
    dev9RegisterPreDmaCb(1, smap_pre_dma_cb);
    dev9RegisterPostDmaCb(1, smap_post_dma_cb);
    return smap_attach();
}

/* @0x026f4 module_count_ok: GetModuleIdList with room for one id; 1 when it gives a count >= 0. */
int module_count_ok(void)
{
    int ids[1];
    int count = -1;

    GetModuleIdList(ids, 1, &count);
    return count >= 0;
}

/* @0x0272c _start */
int _start(int argc, char **argv)
{
    struct smap_softc *sc = &smap_softc;
    struct ModuleStatus stat;
    char *msg;
    int i, r, id;

    if (argc < 0) {
        if ((sc->starting || sc->running) && !sc->stop_req) {
            sceInetPrintf("smap: can't unload (busy)\n");
            return 2;
        }
        sceInetUnregisterNetDevice(&sc->ops);
        TerminateThread(sc->thid);
        DeleteThread(sc->thid);
        DeleteEventFlag(sc->evfid);
        if (sc->tx_pending)
            sceInetFreePkt(&sc->ops, sc->tx_pending);
        if (sc->alarm_set)
            CancelAlarm(smap_alarm, sc);
        ReleaseLibraryEntries(smap_library);
        dev9RegisterPreDmaCb(1, 0);
        dev9RegisterPostDmaCb(1, 0);
        for (i = 2; i < 7; i++)
            SpdRegisterIntrHandler(i, 0);
        SpdIntrDisable(0x68);
        emac3_write(sc->emac3, 0, 0);
        return 1;
    }
    sc->link = -1;
    if (RegisterLibraryEntries(smap_library) != 0) {
        msg = "smap: module already loaded\n";
        goto fail;
    }
    print_version();
    id = SearchModuleByName("dev9");
    if (id < 0) {
        msg = "smap: dev9 module not found\n";
        goto fail;
    }
    if (ReferModuleStatus(id, &stat) < 0) {
        msg = "smap: can't get dev9 module status\n";
        goto fail;
    }
    if (stat.version < 0x204) {
        msg = "smap: dev9 module version must be 2.4 or later\n";
fail:
        sceInetPrintf(msg);
        return 1;
    }
    r = smap_init(argc, argv);
    if (r >= 0)
        return (module_count_ok() != 0) << 1;
    sceInetPrintf("smap: smap_init -> %d\n", r);
    ReleaseLibraryEntries(smap_library);
    return (r << 2) | 1;
}

/* @0x02988 smap_nop: exports 1-3 of the "smap" library */
int smap_nop(void)
{
}
