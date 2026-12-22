/* PPP: the frame layer over a serial modem (RFC 1662 framing), retail 0x027e0-0x03bec ("dll.c"
 * in its strings; the start is a reading, fact 66). Twenty-sixth pass: only its last three
 * functions are written (the byte receiver, start and stop); dll_tx 0x027e0, dll_snd 0x02e7c
 * and dll_rcv 0x032d0 are not yet. Hand-written, matched against the game's PPP.IRX; see
 * ppp.c. Names are readings. */
#include "ppp.h"

void sceInetFreeMem(struct ppp_netif *dev, void *p);
void ser_fill(struct ppp *ppp, struct ring *r);                 /* @0x0cacc ser_fill */
int ring_lock(struct ring *r);                                  /* @0x0c810 ring_lock */
int ring_unlock(struct ring *r);                                /* @0x0c858 ring_unlock */
void ser_set_cb(struct ppp *ppp, void (*rx)(struct ppp *, int), void (*tx)(struct ppp *, int));  /* @0x0cf54 ser_set_cb */
void dll_tx(struct ppp *ppp, int room);                         /* @0x027e0 dll_tx */
void dll_rcv(struct ppp *ppp, struct pkt *p);                   /* @0x032d0 dll_rcv */

#define RX_MAX 1506             /* a received frame's buffer (its start + 1506 is the limit) */

/* NOT MATCHED: 83 words differ: the packet pointer and the state word swap registers (a0 /
 * a1) from the length test on, retail copies the packet pointer into two more registers in
 * the no-address case (3 instructions longer) and its drop block goes through v0 / v1; the
 * logic reads as retail (tries: the 2 / 3 choice as an if, the drop's two stores in the
 * other order; no change).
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
        p = ppp->rxp;
        if (p->wp >= p->start + RX_MAX)
            goto drop;
        if (ppp->rx_esc)
            c ^= 0x20;
        if (ppp->rx_state == 0x7e) {
            if (c == 0xff) {
                ppp->rx_state = 0xff;
                goto store;
            }
            p->rp = p->start + ((c & 1) ? 3 : 2);
            p->wp = p->rp;
        } else if (ppp->rx_state == 0xff) {
            if (c != 3)
                goto drop;
            ppp->rx_state = 3;
            goto store;
        } else if (ppp->rx_state == 3) {
            if (c & 1) {
                p->wp = ++p->rp;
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
        p = ppp->rxp;
        p->rp = p->wp = p->start;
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
