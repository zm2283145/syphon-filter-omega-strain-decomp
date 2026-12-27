/* PPP: the frame layer over a serial modem (RFC 1662 framing), retail 0x027e0-0x03bec ("dll.c"
 * in its strings; twenty-seventh pass: the file starts at 0x027e0, the transmitter, with no gap
 * after the DES file, and its strings and .sdata ("dll.c", "Snd", "Rcv") are its first). The
 * transmitter, the frame builder, the frame receiver, the byte receiver, start and stop.
 * Hand-written, matched against the game's PPP.IRX; see ppp.c. Names are readings. Line
 * numbers passed to the error print are retail's (its __LINE__ values). */
#include "ppp.h"

void sceInetFreeMem(struct ppp_netif *dev, void *p);
void ser_fill(struct ppp *ppp, struct ring *r);                 /* @0x0cacc ser_fill */
int ring_lock(struct ring *r);                                  /* @0x0c810 ring_lock */
int ring_unlock(struct ring *r);                                /* @0x0c858 ring_unlock */
void ser_set_cb(struct ppp *ppp, void (*rx)(struct ppp *, int), void (*tx)(struct ppp *, int));  /* @0x0cf54 ser_set_cb */
void ser_flush(struct ppp *ppp, struct ring *r);                /* @0x0c8a0 ser_flush */
int ser_space(struct ppp *ppp, int *rx, int *tx);               /* @0x0cf60 ser_space */
int SetEventFlag(int id, u32 bits);
void ppp_lock(int *state);                                      /* @0x0d300 ppp_lock */
void ppp_unlock(int state);                                     /* @0x0d320 ppp_unlock */
void *sceInetAllocMem(struct ppp_netif *dev, int size);
int fcs16(u16 fcs, u8 *cp, int len);                            /* @0x0ba50 fcs16 */
int vj_compress(struct ppp *ppp, struct pkt *p, int cslot);     /* @0x0a1e0 vj_compress */
struct pkt *vj_uncompress(struct ppp *ppp, struct pkt *p, u16 proto);  /* @0x0a914 vj_uncompress */
void print_pkt(const char *dir, int proto, struct pkt *p, u32 debug);  /* @0x0f9dc print_pkt */
void idle_restart(struct ppp *ppp);                             /* @0x09130 idle_restart */
void dll_output_over_ether(struct ppp *ppp);                    /* @0x11520 dll_output_over_ether */
/* The protocol handlers return the packet when it is still to be freed (they are declared
 * int in their own files; the bytes cannot tell the two spellings apart). */
struct pkt *lcp_rcv(struct ppp *ppp, struct pkt *p);            /* @0x05c38 lcp_rcv */
struct pkt *pap_rcv(struct ppp *ppp, struct pkt *p);            /* @0x08a5c pap_rcv */
struct pkt *chap_rcv(struct ppp *ppp, struct pkt *p);           /* @0x006c8 chap_rcv */
struct pkt *ipcp_rcv(struct ppp *ppp, struct pkt *p);           /* @0x045bc ipcp_rcv */
/* ppp_module.c's ppp_ip_input reads two arguments; retail passes a third (1 for a plain IP
 * packet, 0 for one VJ rebuilt), unused there. */
void ppp_ip_input(struct ppp *ppp, struct pkt *p, int plain);  /* @0x0d654 ppp_ip_input */

#define RING_MASK 0x1fff        /* the 8 KB send ring */

/* A byte of a frame into the send ring: 0x7d and 0x7e always escaped, a control character
 * (below 0x20) when its bit in the ACCM is set */
#define NEEDS_ESC(c, accm) ((c) == 0x7d || (c) == 0x7e || (((c) & 0xe0) == 0 && ((accm) & (1 << (c)))))
/* Plain braces: the do { } while (0) form gives other registers (forty-seventh pass). */
#define PUT_ESC(q, c, accm) \
    { \
        if (NEEDS_ESC(c, accm)) { \
            *(q)++ = 0x7d; \
            (c) ^= 0x20; \
        } \
        *(q)++ = (c); \
    }

/* Forty-seventh pass: matched with PUT_ESC in plain braces (was 52 words, register choice
 * only: with do { } while (0) the ring's write index and the escape test's two constants
 * rotated through t0 / a3 / a2). Earlier forms tried (no change): the outer loop as for (;;)
 * (403 words), five declaration orders / types of the index, post-increment stores, the order
 * of the block's updates, the count update with and without a local, a while loop for the bytes.
 * @0x027e0 dll_tx: the send ring's call-back: while the ring has room for two full frames
 * (2 x 1506 bytes), the next queued frame is written into it with an opening flag (left out
 * when configuration byte 0x1d is set and a frame went out before), escaped bytes and a closing
 * flag, then the ring is flushed to the device. LCP frames are escaped with every control
 * character (ACCM all ones), others with the peer's ACCM. A packet's bytes are copied 16 at a
 * time while 16 more are left and the ring has 32 bytes before its end, else one at a time.
 * room < 0: ask the ring. Word 0x10 of the ring keeps the call from running twice at once. */
void dll_tx(struct ppp *ppp, int room)
{
    struct ring *r = &ppp->tx;
    struct frame *f;
    struct pkt *p;
    u32 accm;
    int state;
    u8 *buf;
    u8 *cp;
    u8 *q;
    u8 *start;
    int wr;
    int n;
    u8 c;

    /* a goto loop: retail keeps the constants of the escape test inside it (a for loop moves
     * them out into saved registers) */
again:
    if (r->f10 != 0)
        return;
    r->f10 = 1;
    ser_flush(ppp, r);
    if (room < 0)
        ser_space(ppp, NULL, &room);
    if (room < 2 * 1506)
        goto out;
    if ((f = ppp->txq.head) == NULL)
        goto out;
    accm = (f->f08 == 0xc021) ? ~0 : ppp->lcp.his.accm;
    SetEventFlag(ppp->evf, 0x80000);
    ppp_lock(&state);
    ppp->txq.head = f->next;
    if (ppp->txq.head != NULL)
        ppp->txq.head->prev = NULL;
    else
        ppp->txq.tail = NULL;
    ppp_unlock(state);
    ring_lock(r);
    wr = r->wr;
    buf = r->buf;
    if (!ppp->cfg.f1d || ppp->f67c == 0) {
        buf[wr & RING_MASK] = 0x7e;
        wr++;
        ppp->f67c++;
    }
    for (p = f->pkt; p != NULL; p = p->next) {
        cp = p->rp;
        for (n = p->wp - cp; n > 0; ) {
            if (n > 16 && 0x2000 - (wr & RING_MASK) > 32) {
                q = start = buf + (wr & RING_MASK);
                c = cp[0];  PUT_ESC(q, c, accm);
                c = cp[1];  PUT_ESC(q, c, accm);
                c = cp[2];  PUT_ESC(q, c, accm);
                c = cp[3];  PUT_ESC(q, c, accm);
                c = cp[4];  PUT_ESC(q, c, accm);
                c = cp[5];  PUT_ESC(q, c, accm);
                c = cp[6];  PUT_ESC(q, c, accm);
                c = cp[7];  PUT_ESC(q, c, accm);
                c = cp[8];  PUT_ESC(q, c, accm);
                c = cp[9];  PUT_ESC(q, c, accm);
                c = cp[10]; PUT_ESC(q, c, accm);
                c = cp[11]; PUT_ESC(q, c, accm);
                c = cp[12]; PUT_ESC(q, c, accm);
                c = cp[13]; PUT_ESC(q, c, accm);
                c = cp[14]; PUT_ESC(q, c, accm);
                c = cp[15]; PUT_ESC(q, c, accm);
                cp += 16;
                wr += q - start;
                n -= 16;
            } else {
                c = *cp++;
                n--;
                if (NEEDS_ESC(c, accm)) {
                    buf[wr & RING_MASK] = 0x7d;
                    wr++;
                    c ^= 0x20;
                }
                buf[wr & RING_MASK] = c;
                wr++;
            }
        }
    }
    buf[wr & RING_MASK] = 0x7e;
    wr++;
    r->count += wr - r->wr;
    r->wr = wr & RING_MASK;
    ring_unlock(r);
    ser_flush(ppp, r);
    ppp->tx_pkts++;
    pkt_free(&ppp->dev, f->pkt);
    if (f != NULL)
        sceInetFreeMem(&ppp->dev, f);
    r->f10 = 0;
    room = -1;
    goto again;
out:
    r->f10 = 0;
}

/* @0x02e7c dll_snd: frames one packet and queues it. Over a serial device a TCP packet (IP
 * protocol 6, at least 40 bytes) is VJ-compressed when the peer accepted VJ (its IP header is
 * first moved into a packet of its own); the frame gets the address / control bytes 0xff 0x03
 * unless ACFC was accepted (LCP frames always), the protocol in one byte when PFC was accepted
 * and its high byte is 0, and the FCS-16 (sent complemented, low byte first). Over PPPoE only
 * the 2-byte protocol is put in front. Queued while Dead, the frame starts dialling; from
 * Establish on it goes out at once. */
void dll_snd(struct ppp *ppp, int proto, struct pkt *p)
{
    struct lcp *lcp = &ppp->lcp;
    struct ipcp *ipcp = &ppp->ipcp;
    struct pkt *q;
    struct pkt *t;
    struct frame *f;
    struct frame *last;
    int hlen;
    u32 fcs;
    int state;

    if (!(ppp->modem->prot_ver & 0x100)) {
        if (proto == 0x21 && (ipcp->his.flags & IO_VJ)) {
            hlen = (p->rp[0] & 0x0f) << 2;
            if (p->wp - p->rp >= 40 && p->rp[9] == 6) {
                q = pkt_alloc(&ppp->dev, hlen);
                if (q == NULL) {
                    PPP_ERR("dll.c", 145, "dll_snd - no space for header");
                    goto drop;
                }
                q->next = p;
                p->prev = q;
                ppp_bcopy(p->rp, q->wp, hlen);
                q->wp += hlen;
                p->rp += hlen;
                p = q;
                proto = (u16)vj_compress(ppp, p, ipcp->his.vj_cslot);
            }
        }
        if (proto == 0x2d)
            ppp->vj_tx_comp++;
        else if (proto == 0x2f)
            ppp->vj_tx_uncomp++;
    }
    if (ppp->debug & 0x20)
        print_pkt("Snd", proto, p, ppp->debug);
    if (ppp->modem->prot_ver & 0x100) {
        q = pkt_alloc(&ppp->dev, 2);
        if (q == NULL) {
            PPP_ERR("dll.c", 182, "dll_snd - no space for header");
            goto drop;
        }
        q->next = p;
        p->prev = q;
        p = q;
        PUT16(p, proto);
    } else {
        q = pkt_alloc(&ppp->dev, 4);
        if (q == NULL) {
            PPP_ERR("dll.c", 187, "dll_snd - no space for header");
            goto drop;
        }
        q->next = p;
        p->prev = q;
        p = q;
        if (!(lcp->his.flags & LO_ACFC) || proto == 0xc021) {
            PUTC(p, 0xff);
            PUTC(p, 0x03);
        }
        if (!(lcp->his.flags & LO_PFC) || (proto & 0xff00))
            PUTC(p, proto >> 8);
        PUTC(p, proto);
        q = pkt_alloc(&ppp->dev, 2);
        if (q == NULL) {
            PPP_ERR("dll.c", 195, "dll_snd - no space for tailer");
            goto drop;
        }
        fcs = 0xffff;
        for (t = p; ; t = t->next) {
            fcs = fcs16(fcs, t->rp, t->wp - t->rp);
            if (t->next == NULL)
                break;
        }
        q->prev = t;
        t->next = q;
        fcs = ~fcs;
        PUTC(q, fcs);
        PUTC(q, fcs >> 8);
    }
    f = sceInetAllocMem(&ppp->dev, sizeof(struct frame));
    if (f == NULL) {
        PPP_ERR("dll.c", 209, "dll_snd - no space for buf");
        goto drop;
    }
    f->pkt = p;
    f->f08 = proto;
    ppp_lock(&state);
    last = ppp->txq.tail;
    f->prev = last;
    if (last != NULL)
        last->next = f;
    else
        ppp->txq.head = f;
    f->next = NULL;
    ppp->txq.tail = f;
    ppp_unlock(state);
    /* phase 1 Dead: dial on demand; 4 Establish to 8 Terminate: out at once (a GNU case
     * range gives retail's compare tree: x < 1, x > 8, x < 4) */
    switch (ppp->phase) {
    case 1:
        ppp_phase(ppp, 1, 0);
        break;
    case 4 ... 8:
        if (ppp->modem->prot_ver & 0x100)
            dll_output_over_ether(ppp);
        else
            dll_tx(ppp, -1);
        break;
    }
    return;
drop:
    pkt_free(&ppp->dev, p);
}

/* @0x032d0 dll_rcv: one received frame. Over a serial device the FCS must give 0xf0b8 (the
 * two FCS bytes are then dropped), the address / control bytes 0xff 0x03 are skipped when
 * present, and the protocol is one byte when its low bit is set, else two; over PPPoE the
 * protocol is the first two bytes. A frame of up to 64 bytes is copied into a packet of its
 * own size. 0xc021 goes to LCP, 0xc023 PAP, 0xc223 CHAP, 0x8021 IPCP, 0x21 to IP; 0x2d / 0x2f
 * are rebuilt by VJ when we asked for VJ; every other protocol gets an LCP Protocol-Reject
 * (code 8, its own identifier counter) carrying the protocol and the frame. */
void dll_rcv(struct ppp *ppp, struct pkt *p)
{
    struct ppp_netif *dev;
    struct pkt *q;
    int proto;
    int len;
    int n;
    u8 *cp;

    ppp->rx_pkts++;
    len = p->wp - p->rp;
    if (len < 2) {
        PPP_ERR("dll.c", 248, "dll_rcv - bad len");
        goto bad;
    }
    if (ppp->modem->prot_ver & 0x100) {
        /* Never true after the test above, and gone from retail's code; retail's strings show
         * it was there: "no proto low" stands right after "bad len", before "bad fcs"
         * (string literals are output in the order the compiler reads them). The line number
         * is not in the bytes; 251 is a reading. */
        if (len < 2) {
            PPP_ERR("dll.c", 251, "dll_rcv - no proto low");
            goto bad;
        }
        proto = GET16(p->rp);
        p->rp += 2;
    } else {
        if ((u16)fcs16(0xffff, p->rp, len) != 0xf0b8) {
            PPP_ERR("dll.c", 257, "dll_rcv - bad fcs");
            goto bad;
        }
        p->wp -= 2;
        cp = p->rp;
        if (cp[0] == 0xff && cp[1] == 0x03) {
            p->rp = cp + 2;
            if (p->wp - p->rp < 0) {
                PPP_ERR("dll.c", 268, "dll_rcv - bad adr/ctl");
                goto bad;
            }
        }
        if (p->wp - p->rp <= 0) {
            PPP_ERR("dll.c", 270, "dll_rcv - no proto high");
            goto bad;
        }
        proto = *p->rp++;
        if (!(proto & 1)) {
            if (p->wp - p->rp <= 0) {
                PPP_ERR("dll.c", 273, "dll_rcv - no proto low");
                goto bad;
            }
            proto = proto << 8 | *p->rp++;
        }
    }
    n = p->wp - p->rp;
    dev = &ppp->dev;
    if (n <= 64 && (q = pkt_alloc(dev, n)) != NULL) {
        ppp_bcopy(p->rp, q->wp, n);
        q->wp += n;
        pkt_free(dev, p);
        p = q;
    }
    if (ppp->debug & 0x20)
        print_pkt("Rcv", proto, p, ppp->debug);
    idle_restart(ppp);
    switch (proto) {
    case 0xc021:
        p = lcp_rcv(ppp, p);
        break;
    case 0xc023:
        p = pap_rcv(ppp, p);
        break;
    case 0xc223:
        p = chap_rcv(ppp, p);
        break;
    case 0x8021:
        p = ipcp_rcv(ppp, p);
        break;
    case 0x2d:
    case 0x2f:
        if (!(ppp->ipcp.req.flags & IO_VJ))
            goto protrej;
        if (proto == 0x2d)
            ppp->vj_rx_comp++;
        else if (proto == 0x2f)
            ppp->vj_rx_uncomp++;
        if ((p = vj_uncompress(ppp, p, proto)) == NULL)
            return;
        ppp_ip_input(ppp, p, 0);
        p = NULL;
        break;
    case 0x21:
        ppp_ip_input(ppp, p, 1);
        p = NULL;
        break;
    default:
    protrej:
        q = pkt_alloc(&ppp->dev, p->wp - p->rp + 6);
        if (q == NULL) {
            PPP_ERR("dll.c", 334, "dll_rcv - no space for PROTREJ");
            goto bad;
        }
        PUTC(q, 8);
        PUTC(q, ++ppp->protrej_id);
        PUT16(q, p->wp - p->rp + 6);
        PUT16(q, proto);
        ppp_bcopy(p->rp, q->wp, p->wp - p->rp);
        q->wp += p->wp - p->rp;
        dll_snd(ppp, 0xc021, q);
        break;
    }
free:
    if (p != NULL)
        pkt_free(&ppp->dev, p);
    return;
bad:
    ppp->rx_errs++;
    goto free;
}


#define RX_MAX 1506             /* a received frame's buffer (its start + 1506 is the limit) */

/* Matched in the fiftieth network pass: after the 0x7e test the frame is reached through
 * ppp->rxp in each statement, not through the local p (which only the 0x7e path uses, to
 * pass the frame to dll_rcv); the listing then has retail's registers and register copies of
 * the frame pointer. With p throughout: 83 words differ; ppp->rxp only in the no-address
 * case: 20; also in the drop block: 15; everywhere but the drop block: 4.
 * @0x037c8 dll_input: the receive ring's call-back: takes up to n bytes (more when more came
 * in meanwhile), unescapes them (0x7d: the next byte XOR 0x20) and cuts frames at the flag
 * byte 0x7e; a complete frame goes to dll_rcv. Before the first flag everything is skipped;
 * a frame longer than the buffer is dropped. When the address / control bytes 0xff 0x03 are
 * missing (ACFC), the frame is placed 2 or 3 bytes in (3 when the protocol field is one byte,
 * PFC); when they are there but the protocol is one byte, 0xff 0x03 are written one byte in.
 * The ring's word 0x10 keeps the call from running twice at once. */
void dll_input(struct ppp *ppp, int n)
{
    struct ring *r = &ppp->rx;
    struct pkt *p;
    int before;
    u8 c;

    if (r->f10 != 0)
        return;
    r->f10 = 1;
    while (n-- > 0) {
        before = r->count;
        ser_fill(ppp, r);
        if (r->count == 0)
            break;
        n += r->count - before;
        ring_lock(r);
        c = r->buf[r->rd];
        r->rd = (r->rd + 1) & 0x1fff;
        r->count--;
        ring_unlock(r);
        if (ppp->rxp == NULL && (ppp->rxp = pkt_alloc(&ppp->dev, RX_MAX)) == NULL) {
            if (ppp->debug & 2)
                sceInetPrintf("dll_input - no space\n");
            continue;
        }
        if (ppp->rx_flags == 0) {
            if (c != 0x7e)
                continue;
        flag:
            ppp->rx_esc = 0;
            ppp->rx_state = 0x7e;
            ppp->rx_flags++;
            continue;
        }
        if (c == 0x7e) {
            p = ppp->rxp;
            if (p->rp < p->wp) {
                ppp->rxp = NULL;
                dll_rcv(ppp, p);
            }
            goto flag;
        }
        if (c == 0x7d) {
            ppp->rx_esc++;
            continue;
        }
        if (ppp->rxp->wp >= ppp->rxp->start + RX_MAX)
            goto drop;
        if (ppp->rx_esc)
            c ^= 0x20;
        if (ppp->rx_state == 0x7e) {
            if (c == 0xff) {
                ppp->rx_state = 0xff;
                goto store;
            }
            ppp->rxp->wp = ppp->rxp->rp = ppp->rxp->start + ((c & 1) ? 3 : 2);
        } else if (ppp->rx_state == 0xff) {
            if (c != 3)
                goto drop;
            ppp->rx_state = 3;
            goto store;
        } else if (ppp->rx_state == 3) {
            if (c & 1) {
                ppp->rxp->wp = ++ppp->rxp->rp;
                *ppp->rxp->wp++ = 0xff;
                *ppp->rxp->wp++ = 3;
            }
        } else
            goto store;
        ppp->rx_state = 0;
    store:
        *ppp->rxp->wp++ = c;
        ppp->rx_esc = 0;
        continue;
    drop:
        ppp->rxp->rp = ppp->rxp->wp = ppp->rxp->start;
        ppp->rx_flags = 0;
    }
    r->f10 = 0;
}

/* @0x03ac0 dll_start: framing state reset; over a serial device the ring call-backs are set
 * (none over PPPoE) */
void dll_start(struct ppp *ppp)
{
    struct modem_ops *m;

    if (ppp->dll_flags & 1)
        return;
    m = ppp->modem;
    ppp->dll_flags |= 1;
    ppp->rx_state = 0;
    ppp->rx_esc = 0;
    ppp->rx_flags = 0;
    ppp->f67c = 0;
    if (m->prot_ver & 0x100)
        ser_set_cb(ppp, NULL, NULL);
    else
        ser_set_cb(ppp, dll_input, dll_tx);
}

/* @0x03b38 dll_stop: drops the queued frames and the frame being received */
void dll_stop(struct ppp *ppp)
{
    struct ppp_netif *dev;
    struct frame *f, *next;

    if (!(ppp->dll_flags & 1))
        return;
    ppp->dll_flags &= ~1;
    ser_set_cb(ppp, NULL, NULL);
    dev = &ppp->dev;
    for (f = ppp->txq.head; f != NULL; f = next) {
        next = f->next;
        pkt_free(dev, f->pkt);
        if (f != NULL)
            sceInetFreeMem(dev, f);
    }
    ppp->txq.head = ppp->txq.tail = NULL;
    pkt_free(&ppp->dev, ppp->rxp);
    ppp->rxp = NULL;
}
