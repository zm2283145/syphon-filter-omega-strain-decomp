/* PPP: Van Jacobson TCP/IP header compression (RFC 1144), retail 0x0a1e0-0x0b18c (no strings,
 * no .sdata; it starts on the 16-byte boundary after SHA-1's end at 0x0a1d4). Written from
 * retail's bytes; names are readings. Only vj_init is written so far: vj_compress 0x0a1e0 and
 * vj_uncompress 0x0a914 are read in NETWORK_STATUS.md (fact 70), not written.
 * Hand-written, matched against the game's PPP.IRX; see ppp.c. */
#include "ppp.h"

/* @0x0b05c vj_init: both slot lists cleared and rebuilt in slot order maxslot..0 (send side,
 * maxslot clamped to 2..15) and 15..0 (receive side); "no last slot" (0xff) both ways.
 * Shapes the bytes decided (twenty-ninth pass): the upper clamp written ">= 15 ? 15 : n" (the
 * "< 15 ? n : 15" form becomes a test against 16), a slot pointer stepped with the counter,
 * set from i after "i = n" (both pointers are then strength-reduced as in retail), the link
 * made through s->prev (no reload of the tail), and the two "no last slot" values chained
 * with last_recv stored first. */
void vj_init(struct ppp *ppp, int maxslot)
{
    struct vj_slot *s;
    int i;

    maxslot = maxslot < 2 ? 2 : maxslot;
    maxslot = maxslot >= 15 ? 15 : maxslot;
    ppp_bzero(ppp->vj_tx, sizeof(ppp->vj_tx));
    ppp->vj_tx_head = ppp->vj_tx_tail = NULL;
    i = maxslot;
    s = &ppp->vj_tx[i];
    for (; i >= 0; i--, s--) {
        if ((s->prev = ppp->vj_tx_tail) != NULL)
            s->prev->next = s;
        else
            ppp->vj_tx_head = s;
        ppp->vj_tx_tail = s;
        s->id = i;
    }
    ppp_bzero(ppp->vj_rx, sizeof(ppp->vj_rx));
    ppp->vj_rx_head = ppp->vj_rx_tail = NULL;
    i = 15;
    s = &ppp->vj_rx[i];
    for (; i >= 0; i--, s--) {
        if ((s->prev = ppp->vj_rx_tail) != NULL)
            s->prev->next = s;
        else
            ppp->vj_rx_head = s;
        ppp->vj_rx_tail = s;
        s->id = i;
    }
    ppp->vj_last_xmit = ppp->vj_last_recv = 0xff;
    ppp->vj_flags = 0;
}
