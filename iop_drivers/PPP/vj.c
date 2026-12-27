/* PPP: Van Jacobson TCP/IP header compression (RFC 1144), retail 0x0a1e0-0x0b18c (no strings,
 * no .sdata; it starts on the 16-byte boundary after SHA-1's end at 0x0a1d4). Written from
 * retail's bytes; names are readings. vj_init matched; vj_compress 0x0a1e0 written (thirty-first
 * pass, not matched); vj_uncompress 0x0a914 written (thirty-fourth pass).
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

/* Byte swaps as functions of a u16 / u32 (inline): an argument with a side effect such as *cp++
 * is evaluated once, and a sum is truncated to 16 bits before the swap (retail's srl / andi 0xff).
 * vj_uncompress uses these; the macros above are vj_compress's form. */
static inline u16 vj_swap16(u16 x)
{
    return x << 8 | x >> 8;
}

static inline u32 vj_swap32(u32 x)
{
    return x << 24 | (x & 0xff00) << 8 | (x >> 8 & 0xff00) | x >> 24;
}

/* A received delta: one byte 1..255, or 0 and then 16 bits high byte first. */
#define DELTA16(f) \
    do { \
        if (*cp != 0) \
            (f) = vj_swap16(SWAP16(f) + *cp++); \
        else { \
            cp += 3; \
            (f) = vj_swap16(SWAP16(f) + (cp[-2] << 8 | cp[-1])); \
        } \
    } while (0)
#define DELTA32(f) \
    do { \
        if (*cp != 0) \
            (f) = vj_swap32(SWAP32(f) + *cp++); \
        else { \
            cp += 3; \
            (f) = vj_swap32(SWAP32(f) + (cp[-2] << 8 | cp[-1])); \
        } \
    } while (0)

/* NOT MATCHED (thirty-sixth network pass: 332 words differ, same size as retail, 1,864 bytes;
 * thirty-fifth: 338; thirty-fourth: 1,868 bytes, first written from retail's bytes). Thirty-sixth
 * pass: the checksum stored through s->tcp and th set after it (332; the s0 / s1 exchange and
 * case 0xb's shared tail remain); th set before the checksum but after ip 332; the 0x2f path's
 * header from ip + hlen 1,860 bytes; cp declared first 1,860 bytes. The logic and block order
 * read as retail's. Differences: retail keeps the TCP header pointer in s0 and cp in s1 (here
 * exchanged, in both paths: declaration orders change nothing; block-local header variables in
 * the 0x2f path 343 words, all four of them block-local 1,860 bytes); the TCP checksum's swap:
 * the bytes combined in a short local and swapped with both halves masked gives retail's
 * (cp[1] << 8) | ((cp[1] >> 8 | cp[0]) & 0xff) except retail's andi 0xff (gcc here knows the
 * value fits a byte and drops it; a u16 local 339 words; int / u32 locals, (u8) casts, the
 * unmasked or the SWAP16 forms and the whole expression without a local 1,856-1,872 bytes;
 * thirty-fourth pass: 10 spellings that combine the bytes first); in the 0x2f path retail reads
 * the slot id a second time before clearing the toss state (here after; six orders tried, this
 * one is closest). Shapes the bytes decided: the swaps of sums as inline functions of a u16 / u32
 * (single evaluation, the sum truncated: retail's srl / andi 0xff), the field reads with the
 * SWAP16 / SWAP32 macros (no truncation), the headers used through s->ip / s->tcp after the
 * allocation (ip and th are not kept across calls in retail), the update of each delta in both
 * branches (the compiler shares the tails), "len -= cp - p->rp" from the length taken first. */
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
        ppp->vj_flags = 0;
        s = &ppp->vj_rx[ppp->vj_last_recv = ip[9]];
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
    {
        short x = cp[0] << 8 | cp[1];       /* the TCP checksum (thirty-fifth pass) */

        H16(s->tcp, 16) = (x & 0xff) << 8 | (x >> 8 & 0xff);
    }
    cp += 2;
    th = s->tcp;
    ip = s->ip;
    hlen = (ip[0] & 0xf) << 2;
    thlen = (th[12] >> 4) << 2;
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
    if (changes & 0x20)
        DELTA16(H16(ip, 4));
    else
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
