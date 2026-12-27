/* INET: the types and helpers its source files share (inet.c and its @unit files inet_debug.c
 * and inet_log.c; forty-fifth network pass, moved out of inet.c unchanged). Layouts and names
 * are readings from the retail code; see inet.c. */
#ifndef INET_H
#define INET_H

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern int sceInetPrintf(const char *, ...);

/* Bit 0 prints the "# ERR #" messages, bit 1 more of the debug printers' output (defined in
 * inet.c, arp.c's part). */
extern int inet_debug;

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

struct ether_header {
    u16 dst[3];                 /* 0x00 */
    u16 src[3];                 /* 0x06 */
    u16 type;                   /* 0x0c: network order on the wire, host order after ether_rcv */
};

/* The IP, TCP and UDP headers (the debug printers read them too). */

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

#endif
