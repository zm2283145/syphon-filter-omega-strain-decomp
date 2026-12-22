/* PPP: PPP frames over a PPPoE modem device, retail 0x11520-0x11904 (the 16-byte gap before it
 * and its strings "dll_output_over_ether" / "ether_input" show the file; twenty-sixth pass:
 * CORRECTED from 0x11404, which is the event printer at the end of the debug printers' file).
 * Hand-written, matched against the game's PPP.IRX; see ppp.c. dll_output_over_ether and
 * ether_input are retail's own names (its error prints name them); the others are readings.
 *
 * Over PPPoE a frame is only the 2-byte protocol and the payload (dll_snd queues it on the
 * record's output queue); PPPOE adds its own header. The size limit here is the device's
 * default MTU (1492 for PPPoE, 1500 otherwise) + 2, not the configured MTU. */
#include "ppp.h"

int SetEventFlag(int id, u32 bits);
void sceInetFreeMem(struct ppp_netif *dev, void *p);
void ppp_lock(int *state);                                      /* @0x0d300 ppp_lock */
void ppp_unlock(int state);                                     /* @0x0d320 ppp_unlock */
void dll_rcv(struct ppp *ppp, struct pkt *p);                   /* @0x032d0 dll_rcv */

/* The device's default MTU (as ppp_mtu's, without the configured value) */
#define DEV_MTU(m) (((m)->prot_ver & 0xff00) == 0x100 ? 1492 : 1500)

/* @0x11520 dll_output_over_ether: sends every queued frame as one write to the modem device.
 * RETAIL SLIP: a frame longer than the limit is taken off the queue and not freed. */
void dll_output_over_ether(struct ppp *ppp)
{
    struct modem_ops *m = ppp->modem;
    int mtu = DEV_MTU(m);
    struct ppp_netif *dev;
    struct pkt *buf, *p;
    struct frame *f;
    int state, n;

    if (ppp->txq.head == NULL)
        return;
    buf = pkt_alloc(&ppp->dev, mtu + 2);
    if (buf == NULL) {
        if (ppp->debug & 2)
            sceInetPrintf("%s - no space\n", "dll_output_over_ether");
        return;
    }
    SetEventFlag(ppp->evf, 0x80000);
    dev = &ppp->dev;
    while ((f = ppp->txq.head) != NULL) {
        ppp_lock(&state);
        ppp->txq.head = f->next;
        if (ppp->txq.head != NULL)
            ppp->txq.head->prev = NULL;
        else
            ppp->txq.tail = NULL;
        ppp_unlock(state);
        n = 0;
        for (p = f->pkt; p != NULL; p = p->next)
            n += p->wp - p->rp;
        if (n > mtu + 2) {
            if (ppp->debug & 2)
                sceInetPrintf("%s - drop big packet (%d bytes)\n", "dll_output_over_ether", n);
            continue;
        }
        for (p = f->pkt; p != NULL; p = p->next) {
            if (p->wp - p->rp > 0) {
                ppp_bcopy(p->rp, buf->wp, p->wp - p->rp);
                buf->wp += p->wp - p->rp;
            }
        }
        if (m->send(m->priv, buf->rp, n) < n) {
            if (ppp->debug & 2)
                sceInetPrintf("%s - i/o error\n", "dll_output_over_ether");
        }
        ppp->tx_pkts++;
        pkt_free(dev, f->pkt);
        if (f != NULL)
            sceInetFreeMem(dev, f);
        buf->wp = buf->rp;
    }
    pkt_free(&ppp->dev, buf);
}

/* @0x117a4 pppoe_send: the device-writable event needs nothing over PPPoE */
void pppoe_send(struct ppp *ppp)
{
}

/* @0x117ac ether_input: one read from the modem device into a new packet, handed to the
 * frame receiver; the read's result (-1 when there is no packet buffer) */
int ether_input(struct ppp *ppp)
{
    struct modem_ops *m = ppp->modem;
    int mtu = DEV_MTU(m);
    struct ppp_netif *dev = &ppp->dev;
    int size = mtu + 2;
    struct pkt *p;
    int r;

    p = pkt_alloc(dev, size);
    if (p == NULL) {
        if (ppp->debug & 2)
            sceInetPrintf("%s - no space\n", "ether_input");
        return -1;
    }
    ppp->flags |= 2;
    r = m->recv(m->priv, p->wp, size);
    if (r <= 0) {
        ppp->flags &= ~2;
        pkt_free(dev, p);
        return r;
    }
    p->wp += r;
    dll_rcv(ppp, p);
    return r;
}

/* @0x118cc pppoe_recv: reads until the device has nothing more */
void pppoe_recv(struct ppp *ppp)
{
    int r;

    do {
        r = ether_input(ppp);
        if (r < 0)
            break;
    } while (r > 0);
}
