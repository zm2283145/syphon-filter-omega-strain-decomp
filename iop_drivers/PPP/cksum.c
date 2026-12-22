/* PPP: the Internet checksum, retail 0x0bd40-0x0bfb0 (no strings, no .sdata). The same three
 * functions as INET's 0x060a8 / 0x06200 / 0x09ef8 (the bytes are equal; INET's source,
 * iop_drivers/INET/inet.c, was the model). They follow the hand-written assembler routine
 * 0x0bcd8 (a 16-byte-block halfword sum, not C; documented, not counted) and end before the
 * timer list's 16-byte boundary at 0x0bfc0; whether they and the routine were one object file
 * is not in the bytes. Hand-written, matched against the game's PPP.IRX; see ppp.c. Names are
 * readings (INET's). Used by the VJ header compression (TCP / IP header checksums). */
#include "ppp.h"

u32 cksum_add16(u32 sum, void *p, int len);     /* @0x0bcd8 cksum_add16 (assembler) */

/* @0x0bd40 in_cksum_part: adds the 16-bit words of len bytes at p (halfword aligned; an odd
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

/* @0x0be98 cksum_chain: in_cksum_part over every buffer of a chain. */
u16 cksum_chain(u32 sum, struct pkt *p)
{
    for (; p != 0; p = p->next)
        sum = in_cksum_part(sum, (u16 *)p->rp, p->wp - p->rp);
    return sum;
}

#define HTONL(x) (((x) << 24) | (((x) & 0xff00) << 8) | (((x) >> 8) & 0xff00) | ((x) >> 24))

/* @0x0bee0 cksum_pseudo: the TCP / UDP checksum with the IPv4 pseudo header: source and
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
