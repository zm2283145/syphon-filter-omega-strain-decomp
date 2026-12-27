/* INET: the debug printers, retail 0x01530-0x0377c, one object file of its own (forty-fifth
 * network pass: alignment filler before 0x01530 and after 0x0377c, its own .rodata and small-data
 * pools, and its own copies of literals that other parts of the module also use; see
 * NETWORK_STATUS.md). Written in the forty-third and forty-fourth passes inside inet.c, moved
 * here unchanged except that the named small-data objects that stood for its literals are plain
 * literals again. Names are readings. Debug output only: nothing here reaches the wire. */
#include "inet.h"

/* @0x01530 inet_print_addr: an address in host order, dotted */
void inet_print_addr(u32 addr)
{
    sceInetPrintf("%d.%d.%d.%d", addr >> 24, (addr >> 16) & 0xff, (addr >> 8) & 0xff,
        addr & 0xff);
}

/* @0x01574 inet_print_mac: a MAC address, colon-separated hex */
void inet_print_mac(u8 *mac)
{
    sceInetPrintf("%02x:%02x:%02x:%02x:%02x:%02x", mac[0], mac[1], mac[2], mac[3], mac[4],
        mac[5]);
}

/* @0x015c0 inet_print_port: a TCP / UDP port by name, or as a number */
void inet_print_port(u32 port)
{
    switch ((u16)port) {
    case 0:
        sceInetPrintf("any");
        break;
    case 7:
        sceInetPrintf("echo");
        break;
    case 9:
        sceInetPrintf("discard");
        break;
    case 13:
        sceInetPrintf("daytime");
        break;
    case 19:
        sceInetPrintf("chargen");
        break;
    case 20:
        sceInetPrintf("ftp-data");
        break;
    case 21:
        sceInetPrintf("ftp");
        break;
    case 53:
        sceInetPrintf("domain");
        break;
    case 67:
        sceInetPrintf("bootps");
        break;
    case 68:
        sceInetPrintf("bootpc");
        break;
    case 69:
        sceInetPrintf("tftp");
        break;
    default:
        sceInetPrintf("%d", (u16)port);
        break;
    }
}

/* @0x016ec inet_dump: with a title, "title: " (when it is not empty) and len bytes as hex on
 * one line; without one, 16 bytes a line indented by two spaces, hex then the printable
 * characters ('.' for the others). PPP's hex_dump without the indent (CORRECTED forty-third pass: the first parameter
 * is the title, read as flags before; every caller passes 0). */
void inet_dump(char *title, u8 *data, int len)
{
    u8 *p = data;     /* the walk through a copy of data (PPP's hex_dump: with data itself
                         * gcc copies len to its saved register first) */
    int i;

    if (title != 0) {
        if (*title != 0)
            sceInetPrintf("%s: ", title);
        for (i = 0; i < len; i++)
            sceInetPrintf("%02x%s", p[i], i < len - 1 ? " " : "\n");
    } else {
        while (len > 0) {
            sceInetPrintf("  ");
            for (i = 0; i < 16; i++)
                sceInetPrintf(i < len ? "%02x " : "   ", p[i]);
            sceInetPrintf("  ");
            for (i = 0; i < 16 && i < len; i++)
                sceInetPrintf("%c", p[i] >= ' ' && p[i] < 0x7f ? p[i] : '.');
            sceInetPrintf("\n");
            p += 16;
            len -= 16;
        }
    }
}

/* @0x01848 inet_debug_nop: an empty function (8 bytes, `jr ra`; no caller found in the
 * module's code) */
void inet_debug_nop(void)
{
}

/* @0x01850 inet_print_char: one character, C-escaped (PPP's print_char) */
void inet_print_char(char c)
{
    switch (c) {
    case '"':
        sceInetPrintf("\\\"");
        break;
    case '\\':
        sceInetPrintf("\\\\");
        break;
    case '\n':
        sceInetPrintf("\\n");
        break;
    case '\t':
        sceInetPrintf("\\t");
        break;
    case '\r':
        sceInetPrintf("\\r");
        break;
    case '\b':
        sceInetPrintf("\\b");
        break;
    case '\f':
        sceInetPrintf("\\f");
        break;
    default:
        if ((c & 0xe0) == 0 || c == 0x7f || (c & 0x80) != 0)
            sceInetPrintf("\\x%02x", (u8)c);
        else
            sceInetPrintf("%c", c);
        break;
    }
}

/* @0x019b4 inet_print_string: a string through inet_print_char */
void inet_print_string(char *s)
{
    while (*s != 0) {
        inet_print_char(*s);
        s++;
    }
}

/* @0x019f8 inet_print_proto: an IP protocol's short name */
void inet_print_proto(int proto)
{
    switch (proto) {
    case 1:
        sceInetPrintf("ICMP");
        break;
    case 6:
        sceInetPrintf("TCP ");
        break;
    case 0x11:
        sceInetPrintf("UDP ");
        break;
    default:
        sceInetPrintf("0x%x ", proto);
        break;
    }
}


/* An address stored big-endian, byte by byte (the printers read packets in network order;
 * an inline function of the pointer, as PPP's GET32: retail keeps the field's address in a
 * register). */

/* A 16-bit field stored big-endian, the same kind of inline function (forty-fifth network pass;
 * the DNS printers below match only with it: the bytes cannot tell it from a macro or another
 * inline spelling, but the expression written out in place gives other code). */
static inline u32 dbg_get16(u8 *p)
{
    return (p[0] << 8) | p[1];
}

static inline u32 dbg_get32(u8 *p)
{
    return (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
}

/* @0x01a94 inet_print_icmp: an ICMP message (type, and the code of a DEST_UNREACH), from the
 * IP header and the ICMP header; len is the IP payload's length. Names are readings. */
void inet_print_icmp(struct iphdr *ip, void *data, int len)
{
    u8 *icmp = data;     /* converted in a typed local (the copy is made last, as in retail) */

    sceInetPrintf("ICMP");
    if (inet_debug & 2) {
        sceInetPrintf(" ");
        inet_print_addr(dbg_get32(ip->dst));
        sceInetPrintf("<-");
        inet_print_addr(dbg_get32(ip->src));
    }
    switch (icmp[0]) {
    case 0:
        sceInetPrintf(" ECHO_REPLY-0x%04x", swap16(((u16 *)icmp)[3]));
        break;
    case 8:
        sceInetPrintf(" ECHO_REQUEST-0x%04x", swap16(((u16 *)icmp)[3]));
        break;
    case 11:
        sceInetPrintf(" TIME_EXCEEDED");
        break;
    case 3:
        sceInetPrintf(" DEST_UNREACH,");
        switch (icmp[1]) {
        case 0:
            sceInetPrintf("NET_UNREACH");
            break;
        case 1:
            sceInetPrintf("HOST_UNREACH");
            break;
        case 2:
            sceInetPrintf("PROTO_UNREACH");
            break;
        case 3:
            sceInetPrintf("PORT_UNREACH");
            break;
        case 4:
            sceInetPrintf("FRAG_AND_DF");
            sceInetPrintf(" Next-Hop-MTU=%d\n", swap16(((u16 *)icmp)[3]));
            break;
        case 5:
            sceInetPrintf("SRC_HOST_FAILED");
            break;
        case 6:
            sceInetPrintf("DST_NET_UNKNOWN");
            break;
        case 7:
            sceInetPrintf("DST_HOST_UNKNOWN");
            break;
        case 8:
            sceInetPrintf("SRC_HOST_ISOLATED");
            break;
        case 9:
            sceInetPrintf("NET_ADMIN_PROHIBITED");
            break;
        case 10:
            sceInetPrintf("NET_HOST_PROHIBITED");
            break;
        case 11:
            sceInetPrintf("NET_TOS");
            break;
        case 12:
            sceInetPrintf("HOST_TOS");
            break;
        default:
            sceInetPrintf("0x%x", icmp[1]);
            break;
        }
        break;
    default:
        sceInetPrintf(" 0x%x", icmp[0]);
        break;
    }
    len -= 8;
    if (len > 0)
        sceInetPrintf(" %dB", len);
}

/* @0x01da8 inet_print_igmp: an IGMP message */
void inet_print_igmp(struct iphdr *ip, void *data, int len)
{
    u8 *igmp = data;     /* converted in a typed local, as inet_print_icmp */

    sceInetPrintf("IGMP");
    if (inet_debug & 2) {
        sceInetPrintf(" ");
        inet_print_addr(dbg_get32(ip->dst));
        sceInetPrintf("<-");
        inet_print_addr(dbg_get32(ip->src));
    }
    switch (igmp[0]) {
    case 0x11:
        sceInetPrintf(" MEMBERSHIP_QUERY");
        break;
    case 0x12:
        sceInetPrintf(" V1_MEMBERSHIP_REPORT");
        break;
    case 0x16:
        sceInetPrintf(" V2_MEMBERSHIP_REPORT");
        break;
    case 0x17:
        sceInetPrintf(" LEAVE_GROUP");
        break;
    default:
        sceInetPrintf(" 0x%x", igmp[0]);
        break;
    }
    if (igmp[1] != 0)
        sceInetPrintf(" code=%d", igmp[1]);
    sceInetPrintf(" group=%<IADR>", dbg_get32(igmp + 4));
    len -= 8;
    if (len > 0)
        sceInetPrintf(" %dB", len);
}

/* @0x01f88 inet_print_tcp: a TCP segment: ports (and addresses), sequence, ack, urgent
 * pointer, flags, window, the MSS option */
void inet_print_tcp(struct iphdr *ip, void *data, int len)
{
    struct tcphdr *th = data;    /* converted in a typed local, as inet_print_icmp */
    u8 *p, *end;
    int n;

    sceInetPrintf("TCP ");
    if (inet_debug & 2) {
        inet_print_addr(dbg_get32(ip->dst));
        sceInetPrintf(",");
    }
    inet_print_port(swap16(th->dport));
    sceInetPrintf("<-");
    if (inet_debug & 2) {
        inet_print_addr(dbg_get32(ip->src));
        sceInetPrintf(",");
    }
    inet_print_port(swap16(th->sport));
    sceInetPrintf(" s=%08x", dbg_get32(th->seq));
    if (th->flags & 0x10)
        sceInetPrintf(" a=%08x", dbg_get32(th->ack));
    if (th->flags & 0x20)
        sceInetPrintf(" u=%d", swap16(th->urp));
    if (th->flags & 8)
        sceInetPrintf(" PSH");
    if (th->flags & 4)
        sceInetPrintf(" RST");
    if (th->flags & 2)
        sceInetPrintf(" SYN");
    if (th->flags & 1)
        sceInetPrintf(" FIN");
    sceInetPrintf(" w=%04x", swap16(th->win));
    p = th->opt;
    end = p + (th->off >> 4) * 4;
    while (p < end) {
        if (*p == 0)
            break;
        if (*p == 1) {
            p++;
            continue;
        }
        n = end - p;
        if (n < 2 || p[1] < 2 || n < p[1])
            break;
        if (*p == 2 && p[1] == 4)
            sceInetPrintf(" m=%04x", (p[2] << 8) | p[3]);
        p += p[1];
    }
    len -= (th->off >> 4) * 4;
    if (len > 0)
        sceInetPrintf(" %dB", len);
}

/* @0x022f4 inet_print_udp: a UDP datagram's ports (and addresses) */
void inet_print_udp(struct iphdr *ip, struct udphdr *uh, int len)
{
    sceInetPrintf("UDP ");
    if (inet_debug & 2) {
        inet_print_addr(dbg_get32(ip->dst));
        sceInetPrintf(",");
    }
    inet_print_port(swap16(uh->dport));
    sceInetPrintf("<-");
    if (inet_debug & 2) {
        inet_print_addr(dbg_get32(ip->src));
        sceInetPrintf(",");
    }
    inet_print_port(swap16(uh->sport));
    len -= 8;
    if (len > 0)
        sceInetPrintf(" %dB", len);
}

/* @0x02428 inet_print_pkt: an IP datagram: the DF / MF flags, the TTL (inet_debug bit 8), the
 * options ("[RA]" for router alert alone, else their bytes), then either a fragment's
 * protocol, offset and length or the protocol's own printer. Without a header pointer the
 * header is the packet's first buffer's data; when that buffer holds the header only, the
 * payload is the next buffer's data. inet_print_chain passes the header, its buffer, that
 * buffer's length from the header on and the frame's total length; the other callers pass 0,
 * the packet, 0, 0 (CORRECTED forty-fourth pass: the first parameter is the header, read as
 * flags before, and the fourth is the total length). Without a header the total is summed
 * over the chain as in inet_print_chain, then not used: the bytes keep only the walk. The
 * header pointer and the payload pointer are one variable (retail keeps both in one
 * register), and the datagram length is read before the header length. */
void inet_print_pkt(u8 *data, struct pkt *p, int n, int total)
{
    struct iphdr *ip;
    struct pkt *q;
    u8 *o;
    int hlen, len, off;

    if (data == 0) {
        data = p->rp;
        n = p->wp - p->rp;
        total = 0;
        for (q = p; q != 0; q = q->next)
            total += q->wp - q->rp;
    }
    ip = (struct iphdr *)data;
    len = swap16(ip->len);
    hlen = (ip->vhl & 0xf) << 2;
    len -= hlen;
    data += hlen;
    off = swap16(ip->off);
    n -= hlen;
    if (n <= 0) {
        p = p->next;
        data = p->rp;
    }
    if (off & 0x4000)
        sceInetPrintf("D ");
    else if (off & 0x2000)
        sceInetPrintf("M ");
    if (inet_debug & 0x100)
        sceInetPrintf("ttl=%d ", ip->ttl);
    hlen -= 20;
    if (hlen > 0) {
        o = (u8 *)ip + 20;
        if (hlen == 4 && o[0] == 0x94 && o[1] == hlen && o[2] == 0 && o[3] == 0)
            sceInetPrintf("[RA] ");
        else {
            sceInetPrintf("[");
            while (hlen-- > 0)
                sceInetPrintf("%02x%s", *o++, hlen > 0 ? " " : "");
            sceInetPrintf("] ");
        }
    }
    if (off & 0x1fff) {
        switch (ip->proto) {
        case 1:
            sceInetPrintf("ICMP");
            break;
        case 6:
            sceInetPrintf("TCP");
            break;
        case 0x11:
            sceInetPrintf("UDP");
            break;
        default:
            sceInetPrintf("IP-0x%x", ip->proto);
            break;
        }
        sceInetPrintf(" off=%d %dB", (off & 0x1fff) << 3, len);
        if (inet_debug & 2) {
            sceInetPrintf(" ");
            inet_print_addr(dbg_get32(ip->dst));
            sceInetPrintf("<-");
            inet_print_addr(dbg_get32(ip->src));
        }
    } else {
        switch (ip->proto) {
        case 1:
            inet_print_icmp(ip, data, len);
            break;
        case 2:
            inet_print_igmp(ip, data, len);
            break;
        case 6:
            inet_print_tcp(ip, data, len);
            break;
        case 0x11:
            inet_print_udp(ip, (struct udphdr *)data, len);
            break;
        default:
            sceInetPrintf("IP-0x%x %dB", ip->proto, len);
            break;
        }
    }
}

/* @0x027d8 inet_print_arp: an ARP (or RARP, type 0x8035) packet: the operation, the sender
 * (always for a reply) and the target (always for a request) */
void inet_print_arp(u16 type, void *data)
{
    struct arphdr *ah = data;    /* converted in a typed local, as inet_print_icmp */

    sceInetPrintf("%sARP ", type == 0x8035 ? "R" : "");
    switch (swap16(ah->op)) {
    case 1:
        sceInetPrintf("REQ");
        break;
    case 2:
        sceInetPrintf("REP");
        break;
    case 3:
        sceInetPrintf("REQ_REV");
        break;
    case 4:
        sceInetPrintf("REP_REV");
        break;
    default:
        sceInetPrintf("0x%x", swap16(ah->op));
        break;
    }
    if (swap16(ah->op) == 2 || (inet_debug & 2)) {
        sceInetPrintf(" src=");
        inet_print_mac((u8 *)ah->sha);
        sceInetPrintf(",");
        inet_print_addr(dbg_get32(ah->spa));
    }
    if (swap16(ah->op) == 1 || (inet_debug & 2)) {
        sceInetPrintf(" targ=");
        inet_print_mac((u8 *)ah->tha);
        sceInetPrintf(",");
        inet_print_addr(dbg_get32(ah->tpa));
        sceInetPrintf(" ");
    }
}

/* @0x029f8 inet_print_chain: a frame (a packet chain with its Ethernet header): the tag, the
 * MAC addresses (inet_debug bit 1), then the IP datagram or the ARP packet, or the type and
 * the length */
void inet_print_chain(char *tag, struct pkt *p)
{
    struct ether_header *eh;
    struct pkt *q;
    u8 *data;
    int total = 0, n;
    u16 type;

    eh = (struct ether_header *)(data = p->rp);
    for (q = p; q != 0; q = q->next)
        total += q->wp - q->rp;
    sceInetPrintf("%<TIME> %s ", tag);
    n = p->wp - p->rp;
    if (inet_debug & 2) {
        inet_print_mac((u8 *)eh->dst);
        sceInetPrintf("<-");
        inet_print_mac((u8 *)eh->src);
        sceInetPrintf(" ");
    }
    total -= 14;
    n -= 14;
    data += 14;
    if (n <= 0) {
        p = p->next;
        n = p->wp - p->rp;
        data = p->rp;
    }
    type = swap16(eh->type);
    switch ((u16)type) {
    case 0x800:
        inet_print_pkt((struct iphdr *)data, p, n, total);
        break;
    case 0x806:
    case 0x8035:
        inet_print_arp(type, data);
        break;
    default:
        sceInetPrintf("0x%x %dB", type, total);
        break;
    }
    sceInetPrintf("\n");
}

/* @0x02b88 inet_print_err: an error code's name (the resolver's and TCP's codes) */
void inet_print_err(int err)
{
    switch (err) {
    case 0:
        sceInetPrintf("ok");
        break;
    case -500:
        sceInetPrintf("timeout");
        break;
    case -501:
        sceInetPrintf("abort");
        break;
    case -503:
        sceInetPrintf("link-down");
        break;
    case -504:
        sceInetPrintf("insufficient-resources");
        break;
    case -505:
        sceInetPrintf("local-socket-unspecified");
        break;
    case -506:
        sceInetPrintf("foreign-socket-unspecified");
        break;
    case -507:
        sceInetPrintf("connection-already-exists");
        break;
    case -508:
        sceInetPrintf("connection-does-not-exist");
        break;
    case -509:
        sceInetPrintf("connection-closing");
        break;
    case -510:
        sceInetPrintf("connection-reset");
        break;
    case -511:
        sceInetPrintf("connection-refused");
        break;
    case -515:
        sceInetPrintf("host-not-found");
        break;
    case -516:
        sceInetPrintf("try-again");
        break;
    case -517:
        sceInetPrintf("no-recovery");
        break;
    case -518:
        sceInetPrintf("no-data");
        break;
    default:
        sceInetPrintf("0x%x", err);
        break;
    }
}

/* @0x02dbc inet_print_dname: a domain name of a DNS message (labels, following compression
 * pointers into msg); returns the position after the name */
u8 *inet_print_dname(u8 *msg, u8 *p)
{
    int n;

    while ((n = *p++) != 0) {
        if ((n & 0xc0) == 0xc0) {
            inet_print_dname(msg, msg + (((n & ~0xc0) << 8) | *p++));
            return p;
        }
        while (n-- > 0)
            inet_print_char(*p++);
        if (*p != 0)
            inet_print_char('.');
    }
    return p;
}

/* Forty-fifth pass: matched with the switch on the assignment of dbg_get16's value (retail
 * builds the type in v0, copies it to v1 for the switch and stores v0; `switch (*out)` after
 * the store reloads it with an `andi 0xffff`, 3 words; an int or u16 local, 56 words).
 * @0x02e90 inet_print_dtype: a resource record's type; stored through out, returns p + 2 */
u8 *inet_print_dtype(u8 *p, u16 *out)
{
    switch (*out = dbg_get16(p)) {
    case 1:
        sceInetPrintf("A");
        break;
    case 2:
        sceInetPrintf("NS");
        break;
    case 3:
        sceInetPrintf("MD");
        break;
    case 4:
        sceInetPrintf("MF");
        break;
    case 5:
        sceInetPrintf("CNAME");
        break;
    case 6:
        sceInetPrintf("SOA");
        break;
    case 7:
        sceInetPrintf("MB");
        break;
    case 8:
        sceInetPrintf("MG");
        break;
    case 9:
        sceInetPrintf("MR");
        break;
    case 10:
        sceInetPrintf("NULL");
        break;
    case 11:
        sceInetPrintf("WRK");       /* retail's spelling (WKS) */
        break;
    case 12:
        sceInetPrintf("PTR");
        break;
    case 13:
        sceInetPrintf("HINFO");
        break;
    case 14:
        sceInetPrintf("MINFO");
        break;
    case 15:
        sceInetPrintf("MX");
        break;
    case 16:
        sceInetPrintf("TXT");
        break;
    case 252:
        sceInetPrintf("AXFR");
        break;
    case 253:
        sceInetPrintf("MAILB");
        break;
    case 254:
        sceInetPrintf("MAILA");
        break;
    case 255:
        sceInetPrintf("ANY");
        break;
    default:
        sceInetPrintf("%d", (p[0] << 8) | p[1]);
        break;
    }
    return p + 2;
}

/* Forty-fifth pass: matched as inet_print_dtype.
 * @0x03184 inet_print_dclass: a resource record's class; stored through out, returns p + 2 */
u8 *inet_print_dclass(u8 *p, u16 *out)
{
    switch (*out = dbg_get16(p)) {
    case 1:
        sceInetPrintf("IN");
        break;
    case 2:
        sceInetPrintf("CS");
        break;
    case 3:
        sceInetPrintf("CH");
        break;
    case 4:
        sceInetPrintf("HS");
        break;
    case 255:
        sceInetPrintf("ANY");
        break;
    default:
        sceInetPrintf("%d", (p[0] << 8) | p[1]);
        break;
    }
    return p + 2;
}

/* @0x03284 inet_print_hex: n bytes as hex after a space; returns the position after them */
u8 *inet_print_hex(u8 *p, int n)
{
    sceInetPrintf(" ");
    while (n-- > 0)
        sceInetPrintf("%02x%s", *p++, n > 0 ? " " : "");
    return p;
}

/* Forty-fifth pass: matched once this object file had a source of its own (" " a string
 * literal, kept in a saved register through both record loops as in retail: 150 -> 124 words),
 * with the record data's address printed only under one class test (retail tests the class
 * once; the two tests of the earlier form: 97), the data length read with dbg_get16 (37) and
 * the message as a u8 * parameter with the header as a typed local (the register order of
 * msg, h and the question count; a void * parameter with both as locals, or the header as the
 * parameter: 37 and 4 words).
 * @0x032fc inet_print_dns: a DNS message: the header, the questions, then every resource
 * record (an A record's address, an NS or CNAME record's name, else the data as hex)
 * (CORRECTED forty-fourth pass: read as a hex dump, `inet_hexdump`, before) */
void inet_print_dns(u8 *msg, int len)
{
    struct dns_header *h = (struct dns_header *)msg;
    u8 *p;
    int qd, an, ns, ar, n, rdlen;
    u32 addr;
    u16 type, class;

    len -= 12;
    if (len < 0)
        return;
    p = msg + 12;
    qd = swap16(h->qdcount);
    an = swap16(h->ancount);
    ns = swap16(h->nscount);
    ar = swap16(h->arcount);
    sceInetPrintf(" ID=%d", swap16(h->id));
    sceInetPrintf(" %s", h->qr ? "response" : "query");
    switch (h->opcode) {
    case 0:
        sceInetPrintf(" squery");
        break;
    case 1:
        sceInetPrintf(" iquery");
        break;
    case 2:
        sceInetPrintf(" status");
        break;
    }
    sceInetPrintf("%s", h->aa ? " AA" : "");
    sceInetPrintf("%s", h->tc ? " TC" : "");
    sceInetPrintf("%s", h->rd ? " RD" : "");
    sceInetPrintf("%s", h->ra ? " RA" : "");
    switch (h->rcode) {
    case 0:
        break;
    case 1:
        sceInetPrintf(" format-err");
        break;
    case 2:
        sceInetPrintf(" server-fail");
        break;
    case 3:
        sceInetPrintf(" name-err");
        break;
    case 4:
        sceInetPrintf(" not-impl");
        break;
    case 5:
        sceInetPrintf(" refused");
        break;
    default:
        sceInetPrintf(" %d", h->rcode);
        break;
    }
    sceInetPrintf(" QDC=%d ANC=%d NSC=%d ARC=%d\n", qd, an, ns, ar);
    n = an + ns + ar;
    while (qd-- > 0) {
        sceInetPrintf(" ");
        p = inet_print_dname(msg, p);
        sceInetPrintf(" ");
        p = inet_print_dtype(p, &type);
        sceInetPrintf(" ");
        p = inet_print_dclass(p, &class);
        sceInetPrintf("\n");
    }
    while (n-- > 0) {
        sceInetPrintf(" ");
        p = inet_print_dname(msg, p);
        sceInetPrintf(" ");
        p = inet_print_dtype(p, &type);
        sceInetPrintf(" ");
        p = inet_print_dclass(p, &class);
        sceInetPrintf(" ttl=%d", dbg_get32(p));
        p += 4;
        rdlen = dbg_get16(p);
        p += 2;
        if (class == 1) {
            if (type == 1 && rdlen == 4) {
                addr = dbg_get32(p);
                p += 4;
                sceInetPrintf(" ");
                inet_print_addr(addr);
            } else if (type == 2 || type == 5) {
                sceInetPrintf(" ");
                p = inet_print_dname(msg, p);
            } else
                p = inet_print_hex(p, rdlen);
        } else
            p = inet_print_hex(p, rdlen);
        sceInetPrintf("\n");
    }
}
