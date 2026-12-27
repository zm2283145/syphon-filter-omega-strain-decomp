/* PPP: the debug printers, retail 0x0ee20-0x11518 (one object file: the 16-byte gaps before
 * 0x0ee20 and after 0x11518; see ppp.c). Written from retail's bytes: the hex dump 0x0ee20 and
 * the character / string printers 0x0ef70 and 0x0f0d4 (forty-second network pass); the
 * protocol, code, state, event and action printers, the address and port printers, the
 * automaton trace, the result printer and the event-mask printer (forty-third pass).
 * Forty-third pass: retail's 0x0f8b8 entry held two functions (the address printer 0x0f8b8
 * and the port printer 0x0f8fc) and print_pkt's entry three (print_pkt 0x0f9dc, the trace
 * printer 0x11254 and the result printer 0x11314); PPP.functions.txt is split there.
 * print_pkt (0x0f9dc, 6,264 bytes) is written (forty-third pass), NOT MATCHED: see its note.
 * Hand-written, matched against the game's PPP.IRX; see ppp.c. Debug output only: nothing here
 * reaches the wire. Names are readings. */
#include "ppp.h"

/* @0x0ee20 hex_dump: with a title, "title: " (when it is not empty) and len bytes as hex on
 * one line; without one, 16 bytes a line, hex then the printable characters ('.' for the
 * others) */
void hex_dump(char *title, u8 *data, int len)
{
    u8 *p = data;     /* the walk through a copy of data: with data itself gcc copies len to
                         * its saved register first, retail copies data first (4 words) */
    int i;

    if (title != NULL) {
        if (*title != 0)
            sceInetPrintf("%s: ", title);
        for (i = 0; i < len; i++)
            sceInetPrintf("%02x%s", p[i], i < len - 1 ? " " : "\n");
    } else {
        while (len > 0) {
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

/* @0x0ef70 print_char: one character, C-escaped (\" \\ \n \t \r \b \f, other control and
 * non-ASCII bytes as \xNN) */
void print_char(char c)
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

/* @0x0f0d4 print_string: a string through print_char */
void print_string(char *s)
{
    while (*s != 0) {
        print_char(*s);
        s++;
    }
}

/* @0x0f118 print_proto: a protocol's short name (IP protocol numbers and PPP protocol fields
 * in one switch) */
void print_proto(int proto)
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
    case 0x21:
        sceInetPrintf("IP  ");
        break;
    case 0x2d:
        sceInetPrintf("VJC ");
        break;
    case 0x2f:
        sceInetPrintf("VJU ");
        break;
    case 0x8021:
        sceInetPrintf("IPCP");
        break;
    case 0xc021:
        sceInetPrintf("LCP ");
        break;
    case 0xc023:
        sceInetPrintf("PAP ");
        break;
    case 0xc025:
        sceInetPrintf("LQR ");
        break;
    case 0xc223:
        sceInetPrintf("CHAP");
        break;
    case 0x80fd:
        sceInetPrintf("CCP");
        break;
    default:
        sceInetPrintf("0x%x ", proto);
        break;
    }
}

/* @0x0f2ec print_code: a control packet's code (1-11, and CCP's 14 / 15) */
void print_code(int code)
{
    switch (code) {
    case 1:
        sceInetPrintf("CONFREQ");
        break;
    case 2:
        sceInetPrintf("CONFACK");
        break;
    case 3:
        sceInetPrintf("CONFNAK");
        break;
    case 4:
        sceInetPrintf("CONFREJ");
        break;
    case 5:
        sceInetPrintf("TERMREQ");
        break;
    case 6:
        sceInetPrintf("TERMACK");
        break;
    case 7:
        sceInetPrintf("CODEREJ");
        break;
    case 8:
        sceInetPrintf("PROTREJ");
        break;
    case 9:
        sceInetPrintf("ECHOREQ");
        break;
    case 10:
        sceInetPrintf("ECHOREP");
        break;
    case 11:
        sceInetPrintf("DISCREQ");
        break;
    case 14:
        sceInetPrintf("RESETREQ");
        break;
    case 15:
        sceInetPrintf("RESETACK");
        break;
    default:
        sceInetPrintf("0x%x", code);
        break;
    }
}

/* @0x0f440 print_state: an automaton state (0xff before the first event; "Inital" is
 * retail's spelling) */
void print_state(int state)
{
    switch (state) {
    case 0xff:
        sceInetPrintf("Illegal");
        break;
    case 0:
        sceInetPrintf("Inital");
        break;
    case 1:
        sceInetPrintf("Starting");
        break;
    case 2:
        sceInetPrintf("Closed");
        break;
    case 3:
        sceInetPrintf("Stopped");
        break;
    case 4:
        sceInetPrintf("Closing");
        break;
    case 5:
        sceInetPrintf("Stopping");
        break;
    case 6:
        sceInetPrintf("Req-Sent");
        break;
    case 7:
        sceInetPrintf("Ack-Rcvd");
        break;
    case 8:
        sceInetPrintf("Ack-Sent");
        break;
    case 9:
        sceInetPrintf("Opened");
        break;
    default:
        sceInetPrintf("0x%x", state);
        break;
    }
}

/* @0x0f5d8 print_event: an automaton event (RFC 1661's names, 0-15) */
void print_event(int event)
{
    switch (event) {
    case 0:
        sceInetPrintf("Up   ");
        break;
    case 1:
        sceInetPrintf("Down ");
        break;
    case 2:
        sceInetPrintf("Open ");
        break;
    case 3:
        sceInetPrintf("Close");
        break;
    case 4:
        sceInetPrintf("TO+  ");
        break;
    case 5:
        sceInetPrintf("TO-  ");
        break;
    case 6:
        sceInetPrintf("RCR+ ");
        break;
    case 7:
        sceInetPrintf("RCR- ");
        break;
    case 8:
        sceInetPrintf("RCA  ");
        break;
    case 9:
        sceInetPrintf("RCN  ");
        break;
    case 10:
        sceInetPrintf("RTR  ");
        break;
    case 11:
        sceInetPrintf("RTA  ");
        break;
    case 12:
        sceInetPrintf("RUC  ");
        break;
    case 13:
        sceInetPrintf("RXJ+ ");
        break;
    case 14:
        sceInetPrintf("RXJ- ");
        break;
    case 15:
        sceInetPrintf("RXR  ");
        break;
    default:
        sceInetPrintf("0x%x", event);
        break;
    }
}

/* @0x0f764 print_actions: an automaton action mask (RFC 1661's action names, bit 0 first) */
void print_actions(u32 act)
{
    if (act & 0x0001)
        sceInetPrintf("tlu ");
    if (act & 0x0002)
        sceInetPrintf("tld ");
    if (act & 0x0004)
        sceInetPrintf("tls ");
    if (act & 0x0008)
        sceInetPrintf("tlf ");
    if (act & 0x0010)
        sceInetPrintf("irc ");
    if (act & 0x0020)
        sceInetPrintf("zrc ");
    if (act & 0x0040)
        sceInetPrintf("scr ");
    if (act & 0x0080)
        sceInetPrintf("sca ");
    if (act & 0x0100)
        sceInetPrintf("scn ");
    if (act & 0x0200)
        sceInetPrintf("str ");
    if (act & 0x0400)
        sceInetPrintf("sta ");
    if (act & 0x0800)
        sceInetPrintf("scj ");
    if (act & 0x1000)
        sceInetPrintf("ser ");
}

/* @0x0f8b8 print_ipaddr: an address in host order, dotted */
void print_ipaddr(u32 addr)
{
    sceInetPrintf("%d.%d.%d.%d", addr >> 24, (addr >> 16) & 0xff, (addr >> 8) & 0xff,
        addr & 0xff);
}

/* @0x0f8fc print_port: a TCP / UDP port by name, or as a number (5000 and up as "user+n") */
void print_port(int port)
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
    case 20:
        sceInetPrintf("ftp-data");
        break;
    case 21:
        sceInetPrintf("ftp");
        break;
    default:
        if ((u16)port >= 5000)
            sceInetPrintf("user+%d", (u16)port - 5000);
        else
            sceInetPrintf("%d", (u16)port);
        break;
    }
}

/* A 32-bit field, high byte first (inline: retail keeps the field's address in a register
 * for the last three bytes, which the ppp.h macro GET32 does not do) */
static __inline__ u32 get32(u8 *cp)
{
    return cp[0] << 24 | cp[1] << 16 | cp[2] << 8 | cp[3];
}

/* A 16-bit field in network order, swapped (for a u16 value) */
#define NTOHS(x) (((x) << 8 & 0xff00) | (x) >> 8)

/* A 16-bit byte swap of a u32 with both halves masked (inline; forty-seventh pass, the form
 * that matched in vj.c: retail's cp[-1] << 8 | ((cp[-1] >> 8 | cp[-2]) & 0xff)) */
static __inline__ u32 swap16(u32 x)
{
    return (x << 8 & 0xff00) | (x >> 8 & 0xff);
}

/* A VJ-compressed field: one byte 1..255, or 0 and then 16 bits high byte first; kept in
 * network order as vj_uncompress stores it. Plain braces, not do { } while (0) (forty-seventh
 * pass: with the loop form gcc moves the one-byte path out of line) */
#define VJ_FIELD(f) \
    { \
        if (*cp != 0) \
            (f) = swap16(*cp++); \
        else { \
            cp += 3; \
            (f) = swap16(cp[-2] << 8 | cp[-1]); \
        } \
    }

/* The bytes of a packet chain into n, walked with q */
#define CHAIN_LEN(n, q, p) \
    do { \
        n = 0; \
        for (q = (p); q != NULL; q = q->next) \
            n += q->wp - q->rp; \
    } while (0)

/* The bytes of a dump line: up to max bytes of the first block, " ..." when more follow */
#define DUMP_BYTES(p, i, max) \
    do { \
        for (i = 0; i < (max); ) { \
            if ((p)->rp + i >= (p)->wp) \
                break; \
            sceInetPrintf(" %02x", (p)->rp[i++]); \
        } \
        if ((p)->rp + i < (p)->wp) \
            sceInetPrintf(" ..."); \
    } while (0)

/* NOT MATCHED (forty-seventh network pass: 6,240 bytes against 6,264, 1,340 words differ, 714
 * differing listing rows, was 766 rows and 6,216 bytes; first written in the forty-third pass).
 * Forty-seventh pass, the structural faults found and fixed (the forms that matched in vj.c):
 * VJ_FIELD in plain braces (with do { } while (0) gcc moved each one-byte path out of line;
 * now in line as retail's, beqz to the three-byte path and j over it); the swap as an inline
 * function of a u32 with both halves masked (gives retail's three-byte value cp[-1] << 8 |
 * ((cp[-1] >> 8 | cp[-2]) & 0xff)); the field values kept in `code` (retail's code / auth / VJ
 * field values share s0; masked to 16 bits where printed). The differences left:
 * - registers: retail keeps p in s3 and debug in s5 (here s5 and s2); retail's chain length
 *   shares s1 with proto; here the VJ field still gets s0 only in some paths;
 * - LCP's fcsalt case: retail keeps the value in two registers (s1 and a copy in s0);
 * - the two dump loops: the byte's load (lbu a1) stands one instruction later in retail.
 * Earlier forms (pass notes): GET32 as the ppp.h macro (1,404 words; retail keeps the field's
 * address in a register: the inline get32), the chain length as an inline function (retail
 * walks it with a local q), the dump as a while loop (retail: a for loop to max with the
 * end-of-data test at the top and " ..." after it), one value variable for all cases (retail:
 * a block-local per option case). */
/* @0x0f9dc print_pkt: one sent or received packet on one line, "%<TIME> PROTO: dir ..."
 * (the time is the log's own escape); control packets with their code, id and options; IP
 * and VJ packets with addresses, ports' flags and lengths; with debug bit 0x40 the bytes as
 * well, with bit 0x10 PAP's and CHAP's names and secrets. */
void print_pkt(const char *dir, int proto, struct pkt *p, u32 debug)
{
    int all = debug & 0x40;
    int code, changes, id, len, n, off, i, v;
    u8 *cp, *ip, *th, *end;
    struct pkt *q;

    sceInetPrintf("%<TIME> ");
    print_proto(proto);
    sceInetPrintf(": %s ", dir);
    switch (proto) {
    case 0xc021:                        /* LCP */
        if (p->wp - p->rp < 4)
            break;
        code = p->rp[0];
        print_code(code);
        sceInetPrintf("-%d ", p->rp[1]);
        len = GET16(p->rp + 2) - 4;
        if (len < 0)
            break;
        if (p->wp - p->rp - 4 < len)
            break;
        switch (code) {
        case 1 ... 4:
            cp = p->rp + 4;
            while (len > 0) {
                if (len < cp[1])
                    break;
                if (cp[1] < 2)
                    break;
                switch (cp[0]) {
                case 1:
                    sceInetPrintf("mru=%4d ", GET16(cp + 2));
                    break;
                case 2: {
                    u32 accm = get32(cp + 2);

                    if (accm != 0)
                        sceInetPrintf("accm=%08x ", accm);
                    else
                        sceInetPrintf("accm=0 ");
                    break;
                }
                case 3: {
                    int auth;

                    sceInetPrintf("auth=");
                    auth = GET16(cp + 2);
                    switch ((u16)auth) {
                    case 0xc023:
                        sceInetPrintf("PAP ");
                        break;
                    case 0xc223:
                        sceInetPrintf("CHAP");
                        if (cp[4] == 5)
                            sceInetPrintf("(MD5) ");
                        else if (cp[4] == 0x80)
                            sceInetPrintf("(MS) ");
                        else if (cp[4] == 0x81)
                            sceInetPrintf("(MS-V2) ");
                        else
                            sceInetPrintf("(%d) ", cp[4]);
                        break;
                    default:
                        sceInetPrintf("0x%x ", auth);
                        break;
                    }
                    break;
                }
                case 4: {
                    int qp;

                    sceInetPrintf("quality=");
                    qp = GET16(cp + 2);
                    if (qp == 0xc025)
                        sceInetPrintf("LQR[%d] ", cp[1] - 4);
                    else
                        sceInetPrintf("0x%x ", qp);
                    break;
                }
                case 5:
                    sceInetPrintf("magic=%08x ", get32(cp + 2));
                    break;
                case 6:
                    sceInetPrintf("reserved[%d] ", cp[1] - 2);
                    break;
                case 7:
                    sceInetPrintf("prc ");
                    break;
                case 8:
                    sceInetPrintf("acc ");
                    break;
                case 9: {
                    int alt;

                    sceInetPrintf("fcsalt=");
                    alt = GET16(cp + 2);
                    if (alt & 1)
                        sceInetPrintf("FCS0");
                    if (alt & 2) {
                        if (alt & 1)
                            sceInetPrintf("+");
                        sceInetPrintf("FCSALT16");
                    }
                    if (alt & 4) {
                        if (alt & 3)
                            sceInetPrintf("+");
                        sceInetPrintf("FCSALT32");
                    }
                    break;
                }
                default:
                    sceInetPrintf("%d[%d] ", cp[0], cp[1] - 2);
                    break;
                }
                len -= cp[1];
                cp += cp[1];
            }
            break;
        case 5 ... 8:
            sceInetPrintf("[%d]", len);
            break;
        case 9 ... 11:
            if (len >= 4)
                sceInetPrintf("[%d] magic=0x%x", len, get32(p->rp + 4));
            break;
        }
        break;
    case 0x8021:                        /* IPCP */
        if (p->wp - p->rp < 4)
            break;
        code = p->rp[0];
        print_code(code);
        sceInetPrintf("-%d ", p->rp[1]);
        len = GET16(p->rp + 2) - 4;
        if (len < 0)
            break;
        if (p->wp - p->rp - 4 < len)
            break;
        switch (code) {
        case 1 ... 4:
            cp = p->rp + 4;
            while (len > 0) {
                if (len < cp[1])
                    break;
                if (cp[1] < 2)
                    break;
                switch (cp[0]) {
                case 1:
                    sceInetPrintf("our=");
                    print_ipaddr(get32(cp + 2));
                    sceInetPrintf(",his=");
                    print_ipaddr(get32(cp + 6));
                    sceInetPrintf(" ");
                    break;
                case 0x81:
                    sceInetPrintf("dns1=");
                    print_ipaddr(get32(cp + 2));
                    sceInetPrintf(" ");
                    break;
                case 0x83:
                    sceInetPrintf("dns2=");
                    print_ipaddr(get32(cp + 2));
                    sceInetPrintf(" ");
                    break;
                case 2: {
                    int comp;

                    sceInetPrintf("compression=");
                    comp = GET16(cp + 2);
                    if (comp != 0x2d)
                        sceInetPrintf("0x%x[%d] ", comp, cp[1] - 4);
                    else {
                        sceInetPrintf("VJCOMP");
                        if (cp[1] == 6)
                            sceInetPrintf("(%d,%d) ", cp[4], cp[5]);
                        else if (cp[1] == 4)
                            sceInetPrintf("(old) ");
                        else
                            sceInetPrintf("[%d] ", cp[1] - 4);
                    }
                    break;
                }
                case 3:
                    sceInetPrintf("address=");
                    print_ipaddr(get32(cp + 2));
                    sceInetPrintf(" ");
                    break;
                default:
                    sceInetPrintf("%d[%d] ", cp[0], cp[1] - 2);
                    break;
                }
                len -= cp[1];
                cp += cp[1];
            }
            break;
        case 5 ... 7:
            sceInetPrintf("[%d]", len);
            break;
        }
        break;
    case 0x2d:                          /* VJ compressed TCP */
        cp = p->rp;
        changes = *cp++;
        if (changes & 0x40)
            sceInetPrintf("C=%d ", *cp++);
        cp += 2;
        if (changes & 0x10)
            sceInetPrintf("PSH ");
        switch (changes & 0xf) {
        case 0xb:
            sceInetPrintf("SI ");
            break;
        case 0xf:
            sceInetPrintf("SD ");
            break;
        default:
            if (changes & 1) {
                VJ_FIELD(code);
                sceInetPrintf("U=%04x ", NTOHS((u16)code));
            }
            if (changes & 2) {
                VJ_FIELD(code);
                sceInetPrintf("W=%d ", (short)NTOHS((u16)code));
            }
            if (changes & 4) {
                VJ_FIELD(code);
                sceInetPrintf("A=%d ", NTOHS((u16)code));
            }
            if (changes & 8) {
                VJ_FIELD(code);
                sceInetPrintf("S=%d ", NTOHS((u16)code));
            }
            break;
        }
        if (changes & 0x20) {
            VJ_FIELD(code);
            sceInetPrintf("I=%d ", (short)NTOHS((u16)code));
        }
        CHAIN_LEN(n, q, p);
        sceInetPrintf("%dB", n - (cp - p->rp));
        if (all) {
            sceInetPrintf("\n");
            DUMP_BYTES(p, i, 32);
        }
        break;
    case 0x21:                          /* IP */
    case 0x2f:                          /* VJ uncompressed TCP */
        ip = p->rp;
        print_ipaddr(get32(ip + 12));
        sceInetPrintf("->");
        print_ipaddr(get32(ip + 16));
        sceInetPrintf(" ");
        if (NTOHS(*(u16 *)(ip + 6)) & 0x2000)
            sceInetPrintf("MF ");
        if (NTOHS(*(u16 *)(ip + 6)) & 0x4000)
            sceInetPrintf("DF ");
        off = NTOHS(*(u16 *)(ip + 6)) & 0x1fff;
        if (off > 0)
            sceInetPrintf("fo=%d ", off << 3);
        if (proto == 0x2f)
            sceInetPrintf("C=%02d ", ip[9]);
        else {
            print_proto(ip[9]);
            sceInetPrintf(" ");
        }
        sceInetPrintf("t=%d ", ip[8]);
        if (off > 0) {
            CHAIN_LEN(n, q, p);
            sceInetPrintf("%dB", n - (ip[0] & 0xf) * 4);
            break;
        }
        switch (proto == 0x2f ? 6 : ip[9]) {
        case 1:
            th = p->next != NULL ? p->next->rp : p->rp + (ip[0] & 0xf) * 4;
            switch (th[0]) {
            case 0:
                sceInetPrintf("ECHO_REP-%d ", NTOHS(*(u16 *)(th + 6)));
                break;
            case 8:
                sceInetPrintf("ECHO_REQ-%d ", NTOHS(*(u16 *)(th + 6)));
                break;
            case 11:
                sceInetPrintf("TIME_EXCEEDED");
                switch (th[1]) {
                case 0:
                    sceInetPrintf("(TTL) ");
                    break;
                case 1:
                    sceInetPrintf("(FRT) ");
                    break;
                default:
                    sceInetPrintf("(???) ");
                    break;
                }
                break;
            case 3:
                sceInetPrintf("DEST_UNREACH");
                if (th[1] == 3)
                    sceInetPrintf("(PORT) ");
                else
                    sceInetPrintf("(???) ");
                break;
            default:
                sceInetPrintf("0x%x ", th[0]);
                break;
            }
            CHAIN_LEN(n, q, p);
            sceInetPrintf("%dB", n - (ip[0] & 0xf) * 4 - 8);
            if (all) {
                sceInetPrintf("\n");
                for (q = p; q != NULL; q = q->next)
                    hex_dump(NULL, q->rp, q->wp - q->rp);
            }
            break;
        case 6:
            th = p->next != NULL ? p->next->rp : p->rp + (ip[0] & 0xf) * 4;
            sceInetPrintf("%d->%d s=%08x ", NTOHS(*(u16 *)th), NTOHS(*(u16 *)(th + 2)),
                get32(th + 4));
            if (th[13] & 0x10)
                sceInetPrintf("a=%08x ", get32(th + 8));
            if (th[13] & 0x20)
                sceInetPrintf("u=%d ", NTOHS(*(u16 *)(th + 18)));
            if (th[13] & 8)
                sceInetPrintf("PSH ");
            if (th[13] & 4)
                sceInetPrintf("RST ");
            if (th[13] & 2)
                sceInetPrintf("SYN ");
            if (th[13] & 1)
                sceInetPrintf("FIN ");
            sceInetPrintf("w=%04x ", NTOHS(*(u16 *)(th + 14)));
            end = th + 20 + (th[12] >> 4) * 4;
            for (cp = th + 20; cp < end; cp++) {
                if (cp[0] == 0)
                    break;
                if (cp[0] == 2 && cp[1] == 4) {
                    sceInetPrintf("m=%04x ", cp[2] << 8 | cp[3]);
                    cp += 3;
                }
            }
            CHAIN_LEN(n, q, p);
            n -= ((ip[0] & 0xf) + (th[12] >> 4)) * 4;
            if (n > 0)
                sceInetPrintf("%dB", n);
            if (all) {
                sceInetPrintf("\n");
                for (q = p; q != NULL; q = q->next)
                    hex_dump(NULL, q->rp, q->wp - q->rp);
            }
            break;
        case 0x11:
            CHAIN_LEN(n, q, p);
            sceInetPrintf("%dB", n - (ip[0] & 0xf) * 4 - 8);
            if (all) {
                sceInetPrintf("\n");
                for (q = p; q != NULL; q = q->next)
                    hex_dump(NULL, q->rp, q->wp - q->rp);
            }
            break;
        }
        break;
    case 0xc023:                        /* PAP */
        if (p->wp - p->rp < 4)
            break;
        code = p->rp[0];
        id = p->rp[1];
        len = GET16(p->rp + 2);
        switch (code) {
        case 1:
            sceInetPrintf("AUTHREQ-%d ", id);
            break;
        case 2:
            sceInetPrintf("AUTHACK-%d ", id);
            break;
        case 3:
            sceInetPrintf("AUTHNCK-%d ", id);
            break;
        }
        len -= 4;
        if (len < 0)
            break;
        if (p->wp - p->rp - 4 < len)
            break;
        if ((debug & 0x10) == 0)
            break;
        n = p->rp[4];
        cp = p->rp + 5;
        if (n <= 0)
            break;
        if (len < n + 1)
            break;
        sceInetPrintf("\"");
        for (i = 0; i < n; i++)
            print_char(*cp++);
        sceInetPrintf("\"");
        v = *cp++;
        if (v <= 0)
            break;
        if (len < n + v + 2)
            break;
        sceInetPrintf(" \"");
        for (i = 0; i < v; i++)
            print_char(*cp++);
        sceInetPrintf("\"");
        break;
    case 0xc223:                        /* CHAP */
        if (p->wp - p->rp < 4)
            break;
        code = p->rp[0];
        id = p->rp[1];
        len = GET16(p->rp + 2);
        switch (code) {
        case 1:
            sceInetPrintf("CHALLENGE-%d ", id);
            break;
        case 2:
            sceInetPrintf("RESPONSE-%d ", id);
            break;
        case 3:
            sceInetPrintf("SUCCESS-%d ", id);
            break;
        case 4:
            sceInetPrintf("FAILURE-%d ", id);
            break;
        }
        len -= 4;
        if (len < 0)
            break;
        if (p->wp - p->rp - 4 < len)
            break;
        cp = p->rp + 4;
        switch (code) {
        case 1 ... 2:
            if ((debug & 0x10) == 0)
                break;
            n = p->rp[4];
            cp = p->rp + 5;
            if (n <= 0)
                break;
            if (len < n + 1)
                break;
            for (i = 0; i < n; i++)
                sceInetPrintf("%02x ", *cp++);
            v = len - 1 - n;
            if (v <= 0)
                break;
            sceInetPrintf(" \"");
            for (i = 0; i < v; i++)
                print_char(*cp++);
            sceInetPrintf("\"");
            break;
        case 3 ... 4:
            if (len <= 0)
                break;
            sceInetPrintf("\"");
            for (i = 0; i < len; i++)
                print_char(*cp++);
            sceInetPrintf("\"");
            break;
        }
        break;
    case 0x80fd:                        /* CCP */
        if (p->wp - p->rp < 4)
            break;
        code = p->rp[0];
        print_code(code);
        sceInetPrintf("-%d ", p->rp[1]);
        len = GET16(p->rp + 2) - 4;
        if (len <= 0)
            break;
        if (p->wp - p->rp - 4 < len)
            break;
        switch (code) {
        case 1 ... 4:
            cp = p->rp + 4;
            while (len > 0) {
                if (len < cp[1])
                    break;
                if (cp[1] < 2)
                    break;
                switch (cp[0]) {
                case 0:
                    sceInetPrintf("OUI ");
                    break;
                case 1:
                    sceInetPrintf("Pred1 ");
                    break;
                case 2:
                    sceInetPrintf("Pred2 ");
                    break;
                case 3:
                    sceInetPrintf("Puddle ");
                    break;
                case 16:
                    sceInetPrintf("HPPPC ");
                    break;
                case 17:
                    sceInetPrintf("LZS(hc=%d cm=%d) ", GET16(cp + 2), cp[4]);
                    break;
                case 18:
                    sceInetPrintf("MSPPC(bits=0x%08x) ", get32(cp + 2));
                    break;
                case 19:
                    sceInetPrintf("FZA ");
                    break;
                case 20:
                    sceInetPrintf("V.42bis ");
                    break;
                case 21:
                    sceInetPrintf("BSDLZW(dict=%d) ", cp[2] & 0x1f);
                    break;
                case 23:
                    sceInetPrintf("LZSDCP ");
                    break;
                case 24:
                    sceInetPrintf("MVRCA ");
                    break;
                case 25:
                    sceInetPrintf("DCE ");
                    break;
                case 26:
                    sceInetPrintf("Deflate(win=%d, mtd=%d) ", cp[2] >> 4, cp[2] & 0xf);
                    break;
                default:
                    sceInetPrintf("unknown algorithm %d ", cp[0]);
                    break;
                }
                len -= cp[1];
                cp += cp[1];
            }
            break;
        case 5 ... 11:
        case 14 ... 15:
            sceInetPrintf("[%d]", len);
            break;
        }
        break;
    case 0xc025:                        /* LQR: no decoder (an empty case for a real value;
                                         * the bytes cannot confirm it beyond the test) */
    default:
        CHAIN_LEN(n, q, p);
        sceInetPrintf("%dB", n);
        DUMP_BYTES(p, i, 16);
        break;
    }
    sceInetPrintf("\n");
}

/* @0x11254 print_trace: one automaton step, "PROTO: Evt EVENT [CODE(id) len] actions
 * from->to" */
void print_trace(int proto, int event, int code, int id, int len, u32 act, int from, int to)
{
    print_proto(proto);
    sceInetPrintf(": Evt ");
    print_event(event);
    sceInetPrintf(" ");
    if (code != 0) {
        print_code(code);
        sceInetPrintf("(%d) %d", id, len);
    }
    sceInetPrintf(" ");
    print_actions(act);
    print_state(from);
    sceInetPrintf("->");
    print_state(to);
    sceInetPrintf("\n");
}

/* @0x11314 print_result: a result code (0 ok, -1 to -7 the errors) */
void print_result(int r)
{
    switch (r) {
    case 0:
        sceInetPrintf("ok");
        break;
    case -1:
        sceInetPrintf("invalid-mem-spec");
        break;
    case -2:
        sceInetPrintf("invalid-request");
        break;
    case -3:
        sceInetPrintf("busy");
        break;
    case -4:
        sceInetPrintf("timeout");
        break;
    case -5:
        sceInetPrintf("abort");
        break;
    case -6:
        sceInetPrintf("link-down");
        break;
    case -7:
        sceInetPrintf("internal-error");
        break;
    default:
        sceInetPrintf("0x%x", r);
        break;
    }
}

/* @0x11404 print_events: a modem / module event mask */
void print_events(u32 bits)
{
    if (bits & 0x10000)
        sceInetPrintf("Start ");
    if (bits & 0x20000)
        sceInetPrintf("Stop ");
    if (bits & 0x40000)
        sceInetPrintf("Exit ");
    if (bits & 0x0001)
        sceInetPrintf("StartDone ");
    if (bits & 0x0002)
        sceInetPrintf("PlugOut ");
    if (bits & 0x0010)
        sceInetPrintf("Connect ");
    if (bits & 0x0020)
        sceInetPrintf("Disconnect ");
    if (bits & 0x0040)
        sceInetPrintf("Ring ");
    if (bits & 0x0100)
        sceInetPrintf("Recv ");
    if (bits & 0x0200)
        sceInetPrintf("Send ");
}
