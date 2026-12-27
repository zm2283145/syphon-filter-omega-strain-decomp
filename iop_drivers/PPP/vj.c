/* PPP: Van Jacobson TCP/IP header compression (RFC 1144), retail 0x0a1e0-0x0b18c (no strings,
 * no .sdata; it starts on the 16-byte boundary after SHA-1's end at 0x0a1d4). Written from
 * retail's bytes; names are readings. vj_init matched; vj_compress 0x0a1e0 rewritten and
 * matched (forty-seventh pass); vj_uncompress 0x0a914 written (thirty-fourth pass), not matched.
 * Hand-written, matched against the game's PPP.IRX; see ppp.c. */
#include "ppp.h"

int ppp_bcmp(const void *a, const void *b, int len);

/* Header fields as stored (network order) and swapped to host order: retail swaps with
 * shift-and-mask expressions inline. The macros are the form of the field reads. */
#define H16(cp, off)    (*(u16 *)((cp) + (off)))
#define H32(cp, off)    (*(u32 *)((cp) + (off)))
#define SWAP16(x)       (((x) << 8 & 0xff00) | (x) >> 8)
#define SWAP32(x)       ((x) << 24 | ((x) & 0xff00) << 8 | ((x) >> 8 & 0xff00) | (x) >> 24)

/* Byte swaps as inline functions of a u32 (forty-seventh pass): an argument with a side effect
 * such as *cp++ is evaluated once, and the compiler cannot fold a cast of the caller's
 * expression into the body. Both halves of the 16-bit swap are masked: retail keeps the
 * andi 0xff00 of a swapped difference that is then cut to 16 bits (vj_compress's window), and
 * the andi 0xff of the low half of a sum (vj_uncompress's deltas and checksum). */
static inline u32 vj_swap16(u32 x)
{
    return (x << 8 & 0xff00) | (x >> 8 & 0xff);
}

static inline u32 vj_swap32(u32 x)
{
    return x << 24 | (x & 0xff00) << 8 | (x >> 8 & 0xff00) | x >> 24;
}

/* A delta to send: 1..255 is one byte, 0 or above 255 is 0 and then the 16-bit value high
 * byte first. Plain braces, not do { } while (0): with the loop form the compiler moves each
 * one-byte branch out of line (retail has it in line, first). */
#define ENCODE(n) \
    { \
        if ((u16)(n) != 0 && (u16)(n) < 256) \
            *cp++ = (n); \
        else { \
            cp[0] = 0; \
            cp[2] = (n); \
            cp[1] = (n) >> 8; \
            cp += 3; \
        } \
    }
/* The same without the test of 0 (the caller has made sure the delta is not 0). */
#define ENCODEZ(n) \
    { \
        if ((u16)(n) < 256) \
            *cp++ = (n); \
        else { \
            cp[0] = 0; \
            cp[2] = (n); \
            cp[1] = (n) >> 8; \
            cp += 3; \
        } \
    }

/* @0x0a1e0 vj_compress: p is the IP header's buffer, p->next the TCP header's. Returns the PPP
 * protocol to send: 0x21 (plain IP), 0x2f (uncompressed TCP: the slot id in the IP protocol
 * byte) or 0x2d (compressed TCP: p rewritten as the compressed header). cslot 0: always send
 * the slot id.
 * Forty-seventh pass, rewritten from retail's listing (was 430 words; the structural faults,
 * each confirmed by the bytes): two delta variables reused through the function (delta: the
 * urgent pointer, window, sequence and IP id deltas and at the end the length of the change
 * bytes; delta_ack: the ack delta and at the end the TCP checksum; retail keeps them in s0 /
 * s3 across the copies, and with them p loses its register and stays in its argument slot);
 * the window delta sent without the test of 0 (it is known not to be 0); the move to the front
 * reading each link once into a local (retail loads prev before testing next); the saved TCP
 * header pointer set only after the addresses match (nested test); case 0 written as "both
 * tests pass: break", falling into the uncompressed cases; the window's swap through the
 * inline function (the (u16) cast of a macro expression lets gcc drop one andi 0xff00);
 * the macros in plain braces. Declaration order gives the frame slots hlen, thlen, t. */
int vj_compress(struct ppp *ppp, struct pkt *p, int cslot)
{
    u8 *ip, *th, *oip, *oth;
    struct vj_slot *s;
    struct vj_slot *x;
    int hlen, thlen;
    struct pkt *t;
    u32 changes = 0;
    u8 buf[16];
    u8 *cp = buf;
    u32 delta, delta_ack;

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
        if (H32(ip, 12) == H32(oip, 12) && H32(ip, 16) == H32(oip, 16)) {
            oth = s->tcp;
            if (H32(th, 0) == H32(oth, 0))
                goto found;
        }
    }
    s = ppp->vj_tx_tail;
    goto uncompressed;

found:
    /* move the slot to the front of the list */
    x = s->prev;
    if (s->next != NULL)
        s->next->prev = x;
    else
        ppp->vj_tx_tail = x;
    x = s->next;
    if (s->prev != NULL)
        s->prev->next = x;
    else
        ppp->vj_tx_head = x;
    s->next = ppp->vj_tx_head;
    s->next->prev = s;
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
    delta = (u16)(vj_swap16(H16(th, 14)) - vj_swap16(H16(oth, 14)));
    if (delta != 0) {
        ENCODEZ(delta);
        changes |= 2;
    }
    delta_ack = SWAP32(H32(th, 8)) - SWAP32(H32(oth, 8));
    if (delta_ack != 0) {
        if (delta_ack > 0xffff)
            goto uncompressed;
        ENCODEZ(delta_ack);
        changes |= 4;
    }
    delta = SWAP32(H32(th, 4)) - SWAP32(H32(oth, 4));
    if (delta != 0) {
        if (delta > 0xffff)
            goto uncompressed;
        ENCODEZ(delta);
        changes |= 8;
    }

    switch (changes) {
    case 0:
        /* nothing changed: only a packet of another length than the last is sent compressed */
        if (H16(ip, 2) != H16(oip, 2) && SWAP16(H16(oip, 2)) == hlen + thlen)
            break;
        /* fall through */
    case 0xb:
    case 0xf:
        goto uncompressed;
    case 0xc:
        if (delta != delta_ack)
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
    delta_ack = SWAP16(H16(th, 16));
    ppp_bcopy(ip, s->ip, hlen);
    ppp_bcopy(th, s->tcp, thlen);
    p->rp = p->wp = p->start;
    delta = cp - buf;
    if (cslot == 0 || ppp->vj_last_xmit != s->id) {
        PUTC(p, changes | 0x40);
        PUTC(p, ppp->vj_last_xmit = s->id);
    } else
        PUTC(p, changes);
    PUT16(p, delta_ack);
    ppp_bcopy(buf, p->wp, delta);
    p->wp += delta;
    t->rp += thlen;
    return 0x2d;

uncompressed:
    ppp_bcopy(ip, s->ip, hlen);
    ppp_bcopy(th, s->tcp, thlen);
    ppp->vj_last_xmit = ip[9] = s->id;
    return 0x2f;
}

/* A received delta: one byte 1..255, or 0 and then 16 bits high byte first (plain braces, as
 * ENCODE). */
#define DELTA16(f) \
    { \
        if (*cp != 0) \
            (f) = vj_swap16(SWAP16(f) + *cp++); \
        else { \
            cp += 3; \
            (f) = vj_swap16(SWAP16(f) + (cp[-2] << 8 | cp[-1])); \
        } \
    }
#define DELTA32(f) \
    { \
        if (*cp != 0) \
            (f) = vj_swap32(SWAP32(f) + *cp++); \
        else { \
            cp += 3; \
            (f) = vj_swap32(SWAP32(f) + (cp[-2] << 8 | cp[-1])); \
        } \
    }

/* NOT MATCHED (forty-seventh pass, unlinked check): 87 words differ, same size as retail (1,864
 * bytes; thirty-sixth pass 332). What is left is one register exchange: in the two DELTA32
 * paths of the ack and sequence deltas retail loads the field into a0 and builds its swap in
 * v1 (the outer swap then from v1 into a0); here the field gets v1 and the swap a0. Because of
 * it gcc's cross-jumping differs: retail shares case 0xf's final swap and store with the
 * sequence delta's tail and keeps case 0xb's own; here case 0xb's last store is shared and
 * case 0xf keeps its own copy. Tried without a change (87): the inner swap through the inline
 * function, the sum's operands exchanged (1,936 bytes), the swap's terms in reverse order (95),
 * both swaps as macros with the byte step after, the field swapped into a local first; one sum
 * local and one outer swap after the if (74 listing rows but 1,900 bytes: not retail's shape).
 * Forty-seventh pass, rewritten from retail's listing (the structural faults, each confirmed
 * by the bytes): the 16-bit swap with both halves masked as an inline function of a u32
 * (retail's andi 0xff of the checksum and of each 16-bit delta's sum: the thirty-fifth pass's
 * open checksum question); the DELTA macros in plain braces (with do { } while (0) gcc moved
 * every one-byte path out of line); in the 0x2f path the slot id stored as the index
 * (s = &vj_rx[vj_last_recv = ip[9]]) before the toss state is cleared (retail reads ip[9]
 * again before that store); in the 0x2d path both header lengths read before the checksum is
 * stored (the loads precede the store in retail). The logic and block order read as retail's. */
/* @0x0a914 vj_uncompress: a received VJ packet. proto 0x2f (uncompressed TCP): the slot id in
 * the IP protocol byte (16 or more: refused and the toss state set), the byte set back to 6,
 * the toss state cleared and both headers saved in the slot; p is returned. proto 0x2d
 * (compressed): the change byte, the slot id when C (0x40) is set (16 or more refused; without
 * C a set toss state drops the packet), the TCP checksum, then the deltas; the rebuilt headers
 * and the rest of p go into a new packet (IP length and header checksum recomputed), p is
 * freed and the new packet returned. 0: dropped (p freed). Any other proto: p returned. */
struct pkt *vj_uncompress(struct ppp *ppp, struct pkt *p, u16 proto)
{
    u8 *th, *cp, *ip;
    struct vj_slot *s;
    struct pkt *q;
    u16 *bp;
    u32 sum;
    int len, hlen, thlen, changes;

    len = p->wp - p->rp;
    if (proto == 0x2f) {
        ip = p->rp;
        if (ip[9] >= 16)
            goto bad;
        s = &ppp->vj_rx[ppp->vj_last_recv = ip[9]];
        ppp->vj_flags = 0;
        ip[9] = 6;
        hlen = (ip[0] & 0xf) << 2;
        th = p->rp + hlen;
        thlen = (th[12] >> 4) << 2;
        ppp_bcopy(ip, s->ip, hlen);
        ppp_bcopy(th, s->tcp, thlen);
        s->hlen = hlen + thlen;
        return p;
    }
    if (proto != 0x2d)
        return p;
    cp = p->rp;
    changes = *cp++;
    if (changes & 0x40) {
        if (*cp >= 16)
            goto bad;
        ppp->vj_last_recv = *cp++;
    } else {
        if (ppp->vj_flags != 0)
            goto toss;
        if (ppp->vj_last_recv >= 16)
            goto bad;
    }
    s = &ppp->vj_rx[ppp->vj_last_recv];
    th = s->tcp;
    ip = s->ip;
    hlen = (ip[0] & 0xf) << 2;
    thlen = (th[12] >> 4) << 2;
    H16(th, 16) = vj_swap16(cp[0] << 8 | cp[1]);       /* the TCP checksum */
    cp += 2;
    th[13] &= ~8;
    if (changes & 0x10)
        th[13] |= 8;
    switch (changes & 0xf) {
    case 0xb: {
        int d = SWAP16(H16(ip, 2)) - s->hlen;     /* the last data length */

        H32(th, 8) = vj_swap32(SWAP32(H32(th, 8)) + d);
        H32(th, 4) = vj_swap32(SWAP32(H32(th, 4)) + d);
        break;
    }
    case 0xf:
        H32(th, 4) = vj_swap32(SWAP32(H32(th, 4)) + SWAP16(H16(ip, 2)) - s->hlen);
        break;
    default:
        th[13] &= ~0x20;
        if (changes & 1) {
            th[13] |= 0x20;
            if (*cp != 0)
                H16(th, 18) = vj_swap16(*cp++);
            else {
                cp += 3;
                H16(th, 18) = vj_swap16(cp[-2] << 8 | cp[-1]);
            }
        }
        if (changes & 2)
            DELTA16(H16(th, 14));
        if (changes & 4)
            DELTA32(H32(th, 8));
        if (changes & 8)
            DELTA32(H32(th, 4));
        break;
    }
    if (changes & 0x20) {
        DELTA16(H16(ip, 4));
    } else
        H16(ip, 4) = vj_swap16(SWAP16(s->id) + 1);     /* retail: the slot's id field, not the
                                                     * saved IP id (fact 70) */
    len -= cp - p->rp;
    if (len < 0)
        goto bad;
    q = pkt_alloc(&ppp->dev, s->hlen + len);
    if (q == NULL)
        goto bad;
    H16(s->ip, 2) = vj_swap16(s->hlen + len);
    ppp_bcopy(s->ip, q->wp, hlen);
    q->wp += hlen;
    ppp_bcopy(s->tcp, q->wp, thlen);
    q->wp += thlen;
    sum = 0;
    bp = (u16 *)q->rp;
    bp[5] = 0;
    for (; hlen > 0; hlen -= 2)
        sum += *bp++;
    sum = (sum >> 16) + (sum & 0xffff);
    sum = (sum >> 16) + (sum & 0xffff);
    H16(q->rp, 10) = ~sum;
    if (len > 0) {
        ppp_bcopy(cp, q->wp, len);
        q->wp += len;
    }
    pkt_free(&ppp->dev, p);
    return q;
bad:
    ppp->vj_flags = 1;
toss:
    pkt_free(&ppp->dev, p);
    return NULL;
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
