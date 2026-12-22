/* PPP: Van Jacobson TCP/IP header compression (RFC 1144), retail 0x0a1e0-0x0b18c (no strings,
 * no .sdata; it starts on the 16-byte boundary after SHA-1's end at 0x0a1d4). Written from
 * retail's bytes; names are readings. vj_init matched; vj_compress 0x0a1e0 written (thirty-first
 * pass, not matched); vj_uncompress 0x0a914 is read in NETWORK_STATUS.md (fact 70), not written.
 * Hand-written, matched against the game's PPP.IRX; see ppp.c. */
#include "ppp.h"

int ppp_bcmp(const void *a, const void *b, int len);

/* Header fields as stored (network order) and swapped to host order: retail swaps with
 * shift-and-mask expressions inline. */
#define H16(cp, off)    (*(u16 *)((cp) + (off)))
#define H32(cp, off)    (*(u32 *)((cp) + (off)))
#define SWAP16(x)       (((x) << 8 & 0xff00) | (x) >> 8)
#define SWAP32(x)       ((x) << 24 | ((x) & 0xff00) << 8 | ((x) >> 8 & 0xff00) | (x) >> 24)

/* A delta of 1..255 is one byte; 0 or above 255 is 0 and then the 16-bit value high byte
 * first. */
#define ENCODE(n) \
    do { \
        if ((u16)(n) != 0 && (u16)(n) < 256) \
            *cp++ = (n); \
        else { \
            cp[0] = 0; \
            cp[2] = (n); \
            cp[1] = (n) >> 8; \
            cp += 3; \
        } \
    } while (0)
/* The same without the test of 0 (the caller has made sure the delta is not 0). */
#define ENCODEZ(n) \
    do { \
        if ((u16)(n) < 256) \
            *cp++ = (n); \
        else { \
            cp[0] = 0; \
            cp[2] = (n); \
            cp[1] = (n) >> 8; \
            cp += 3; \
        } \
    } while (0)

/* NOT MATCHED (thirty-first pass, unlinked check): 430 words differ, 1,820 bytes against
 * retail's 1,844; an unverified reading, written from retail's bytes. The tests, the slot search
 * and move to the front, the delta encoding and the special cases follow retail's branches;
 * what differs first is register allocation: retail keeps p in its argument slot (reloaded at
 * each use) and the header lengths and the TCP buffer in the frame at 0x20 / 0x24 / 0x28, with
 * ip, th, the slot and its two saved headers in s6, s4, s2, s7 and fp; here p gets s8. No
 * other form tried yet. */
/* @0x0a1e0 vj_compress: p is the IP header's buffer, p->next the TCP header's. Returns the PPP
 * protocol to send: 0x21 (plain IP), 0x2f (uncompressed TCP: the slot id in the IP protocol
 * byte) or 0x2d (compressed TCP: p rewritten as the compressed header). cslot 0: always send
 * the slot id. */
int vj_compress(struct ppp *ppp, struct pkt *p, int cslot)
{
    u8 *ip, *th, *oip, *oth;
    struct pkt *t;
    struct vj_slot *s;
    u8 buf[16];
    u8 *cp = buf;
    u32 changes = 0;
    u32 delta, ack, ck;
    int hlen, thlen, n;

    ip = p->rp;
    hlen = (ip[0] & 0xf) << 2;
    if (p->wp - ip != hlen)
        return 0x21;
    if (H16(ip, 6) & 0xff3f)
        return 0x21;
    if (ip[9] != 6)
        return 0x21;
    if ((t = p->next) == NULL)
        return 0x21;
    th = t->rp;
    thlen = (th[12] >> 4) << 2;
    if (t->wp - th < thlen)
        return 0x21;
    if ((th[13] & 0x17) != 0x10)
        return 0x21;

    for (s = ppp->vj_tx_head; s != NULL; s = s->next) {
        oip = s->ip;
        if (H32(ip, 12) == H32(oip, 12) && H32(ip, 16) == H32(oip, 16)
            && H32(th, 0) == H32(s->tcp, 0)) {
            oth = s->tcp;
            goto found;
        }
    }
    s = ppp->vj_tx_tail;
    goto uncompressed;

found:
    if (s->next != NULL)
        s->next->prev = s->prev;
    else
        ppp->vj_tx_tail = s->prev;
    if (s->prev != NULL)
        s->prev->next = s->next;
    else
        ppp->vj_tx_head = s->next;
    s->next = ppp->vj_tx_head;
    ppp->vj_tx_head->prev = s;
    s->prev = NULL;
    ppp->vj_tx_head = s;

    if (H16(ip, 0) != H16(oip, 0) || H16(ip, 6) != H16(oip, 6) || H16(ip, 8) != H16(oip, 8)
        || th[12] >> 4 != oth[12] >> 4)
        goto uncompressed;
    if (hlen - 20 > 0 && ppp_bcmp(ip + 20, oip + 20, hlen - 20) != 0)
        goto uncompressed;
    if (thlen - 20 > 0 && ppp_bcmp(th + 20, oth + 20, thlen - 20) != 0)
        goto uncompressed;

    if (th[13] & 0x20) {
        delta = SWAP16(H16(th, 18));
        ENCODE(delta);
        changes |= 1;
    } else if (H16(th, 18) != H16(oth, 18))
        goto uncompressed;
    delta = (u16)(SWAP16(H16(th, 14)) - SWAP16(H16(oth, 14)));
    if (delta != 0) {
        ENCODE(delta);
        changes |= 2;
    }
    ack = H32(th, 8);
    n = H32(oth, 8);
    ack = SWAP32(ack) - SWAP32((u32)n);
    if (ack != 0) {
        if (ack > 0xffff)
            goto uncompressed;
        ENCODEZ(ack);
        changes |= 4;
    }
    delta = H32(th, 4);
    n = H32(oth, 4);
    delta = SWAP32(delta) - SWAP32((u32)n);
    if (delta != 0) {
        if (delta > 0xffff)
            goto uncompressed;
        ENCODEZ(delta);
        changes |= 8;
    }

    switch (changes) {
    case 0:
        if (H16(ip, 2) == H16(oip, 2))
            goto uncompressed;
        if (SWAP16(H16(oip, 2)) != hlen + thlen)
            goto uncompressed;
        break;
    case 0xb:
    case 0xf:
        goto uncompressed;
    case 0xc:
        if (delta != ack)
            break;
        if (delta != SWAP16(H16(oip, 2)) - (hlen + thlen))
            break;
        changes = 0xb;
        cp = buf;
        break;
    case 8:
        if (delta != SWAP16(H16(oip, 2)) - (hlen + thlen))
            break;
        changes = 0xf;
        cp = buf;
        break;
    }

    delta = SWAP16(H16(ip, 4)) - SWAP16(H16(oip, 4));
    if (delta != 1) {
        ENCODE(delta);
        changes |= 0x20;
    }
    if (th[13] & 8)
        changes |= 0x10;
    ck = SWAP16(H16(th, 16));
    ppp_bcopy(ip, s->ip, hlen);
    ppp_bcopy(th, s->tcp, thlen);
    p->rp = p->wp = p->start;
    n = cp - buf;
    if (cslot == 0 || ppp->vj_last_xmit != s->id) {
        PUTC(p, changes | 0x40);
        PUTC(p, ppp->vj_last_xmit = s->id);
    } else
        PUTC(p, changes);
    PUT16(p, ck);
    ppp_bcopy(buf, p->wp, n);
    p->wp += n;
    t->rp += thlen;
    return 0x2d;

uncompressed:
    ppp_bcopy(ip, s->ip, hlen);
    ppp_bcopy(th, s->tcp, thlen);
    ppp->vj_last_xmit = ip[9] = s->id;
    return 0x2f;
}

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
