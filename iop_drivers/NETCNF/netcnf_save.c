/* NETCNF, object file 5 of retail's link (0x6960-0x7d04, .text gaps at 0x695c and 0x7d04): the
 * writer (what AddEntry / EditEntry save). All of it is written: the formatter into the
 * env's work area (0x6960, its own printf: %c %s %S %d %u %o %x %X %p; thirty-ninth network
 * pass, not matched) and the keyword-table writer (0x6f2c, forty-second pass).
 * Hand-written source, being matched against the game's NETCNF.IRX; see iop_drivers/NETWORK_STATUS.md.
 * Toolchain and conventions: netcnf.c. Names are readings.
 * Functions without a NOT MATCHED line are byte-identical to retail in the linked check.
 */
#include "netcnf.h"

extern char *make_path(sceNetCnfEnv_t *e, char *name);         /* netcnf_load.c */
extern int write_encoded(char *path, u8 *data, int size);      /* netcnf_crypt.c */
extern int file_open(char *path, int flags, int mode);         /* netcnf_file.c */
extern int file_write(int fd, void *buf, int size);
extern int file_close(int fd);
extern int sceNetCnfAddress2String(char *buf, int len, sceNetCnfAddress_t *a);
extern int sprintf(char *, const char *, ...);

extern struct keyword root_keywords[];  /* @0xab80 root_keywords */
extern struct keyword ifc_keywords[];   /* @0xabd4 ifc_keywords */

int put(sceNetCnfEnv_t *e, char *fmt, ...);
int write_file(sceNetCnfEnv_t *e, char *name, int attach);

/* One byte into the work area; -2 when it is full (through the function's one `full:
 * return -2;` after its `return 0`, forty-ninth pass: 1,448 -> 1,440 bytes, retail's size).
 * Plain braces, not do { } while (0) (forty-seventh pass: with the loop form gcc lays the
 * byte stores out differently: 1,468 against 1,448 bytes; one call site needs braces before
 * its else). */
#define PUTC(c) \
    { \
        if ((u8 *)e->mem_ptr >= (u8 *)e->mem_last) \
            goto full; \
        *((u8 *)e->mem_ptr)++ = (c); \
    }

/* The next argument (gcc's MIPS va_arg for a word). */
#define VA_ARG(ap, t) (((t *)((ap) = (char *)(((int)(ap) + 3) & ~3) + 4))[-1])

/* NOT MATCHED (forty-ninth network pass: retail's size, 1,440 bytes, 331 words differ; was
 * 1,448 bytes and 347 words: PUTC's full exit now jumps to one shared `full: return -2;`
 * after the final `return 0`, the 48th pass's shared-exit cause, instead of a return in each
 * PUTC). Forty-seventh pass: 263 differing listing rows; with PUTC in a do { } while (0)
 * 1,468 bytes and 329 rows; first written in the thirty-ninth pass. The logic and block
 * order are read as retail's; left: registers (retail keeps e in s1, fmt in s2, width in s3
 * and p in s0; here s0, s3, s2, s1), the first PUTC's full exit (retail's shared "return -2"
 * stands right after it; here gcc keeps the last copy), the top's character (retail loads it
 * with lbu and sign-extends it for the '%' test; here gcc reuses the lb of the loop test),
 * the width digit ((w * 10 - '0') + c in retail; here (c - '0') + w * 10, three spellings
 * tried) and the switch index (written "ch = *fmt", 8 bytes closer than "*fmt"). Shapes the
 * bytes decided: the outer loop, the width loop and the quoted-string loop are goto loops
 * (retail loads the constants '-', backslash, '"', 0x7f, 'x' inside them; while / for loops
 * have them hoisted into registers and saved across the calls: 1,480 bytes); the base built
 * by the fall-through cases (x: +6, d / u: +2, o: +8 from 0, retail's addiu chain); the %c
 * value through c (retail loads the word: 306 words against 342); "width -= n" then "if
 * (neg) width++" (retail adds 1 for a negative number). The first form (for / while loops,
 * mem_ptr advanced in a statement of its own after the byte store, so gcc reloads it): 1,624
 * bytes. Tried: the full test inverted for the first PUTC (no difference).
 * @0x06960 func_06960: NETCNF's own printf into the env's work area (mem_ptr .. mem_last);
 * -2 when the area is full, else 0. Flags: '-' (left-justify), '0' (pad with zeros), a
 * decimal width, 'l' (ignored). Conversions: %c; %s and %S (a null pointer prints nothing;
 * %S writes the string quoted: '"' and backslash escaped with backslash, bytes outside 0x20-0x7e as
 * \xNN in lower-case hex, except a Shift-JIS pair (lead 0x81-0x9f / 0xe0-0xfc, second
 * 0x40-0xfc but not 0x7f), which is copied); %d (signed), %u, %o, %x, %X; %p (hex, at least
 * 8 digits, zero-padded). Any other character after '%' is written as it is. A negative %d
 * writes its '-' before zero padding and after space padding, and its width is one larger
 * than given (the sign does not count against it). The name is the m2c draft's; a reading. */
int func_06960(sceNetCnfEnv_t *e, char *fmt, char *ap)
{
    u8 buf[20];
    u8 *p;
    char c;
    int left, pad, width, quote, base, neg, n, ch;
    unsigned int v;

    /* A goto loop: retail loads its constants where they are used (a for loop has them
     * hoisted into registers and saved across the calls). */
    goto test;
top:
    c = *fmt;
    if (c != '%') {
        PUTC(c);
        goto next;
    }
    fmt++;
    left = 0;
    if (*fmt == '-') {
        fmt++;
        left = 1;
    }
    pad = ' ';
    if (*fmt == '0') {
        pad = '0';
        fmt++;
    }
    width = 0;
    goto digit;
more:
    width = width * 10 - '0' + *fmt++;
digit:
    if (look_ctype_table(*fmt) & 4)
        goto more;
    base = quote = 0;
    if (*fmt == 'l')
        fmt++;
    switch (ch = *fmt) {
    case 'c':
        c = VA_ARG(ap, int);
        PUTC(c);
        break;
    case 'S':
        quote = 1;
    case 's':
        p = VA_ARG(ap, u8 *);
        neg = 0;
        if (p == 0)
            break;
        goto print;
    case 'p':
        if (width < 8)
            width = 8;
        pad = '0';
    case 'X':
    case 'x':
        base += 6;
    case 'd':
    case 'u':
        base += 2;
    case 'o':
        base += 8;
        v = VA_ARG(ap, unsigned int);
        buf[19] = 0;
        p = &buf[19];
        if (*fmt == 'd' && (int)v < 0) {
            v = -v;
            neg = 1;
        } else
            neg = 0;
        do {
            *--p = (*fmt == 'X' ? "0123456789ABCDEF" : "0123456789abcdef")[v % base];
            v /= base;
        } while (v != 0);
    print:
        n = strlen((char *)p);
        width -= n;
        if (neg)
            width++;
        if (pad == '0' && neg)
            PUTC('-');
        while (!left && width-- > 0)
            PUTC(pad);
        if (pad != '0' && neg)
            PUTC('-');
        if (quote) {
            /* A goto loop: retail loads the constants inside it (a while loop has them
             * hoisted). */
            if ((ch = *p++) != 0) {
            quoted:
                if ((ch >= 0x81 && ch < 0xa0) || (ch >= 0xe0 && ch < 0xfd)) {
                    if ((u8)(*p - 0x40) < 0xbd && *p != 0x7f) {
                        PUTC(ch);
                        PUTC(*p++);
                        goto qnext;
                    }
                }
                if (ch == '"' || ch == '\\') {
                    PUTC('\\');
                    PUTC(ch);
                } else if (ch >= ' ' && ch < 0x7f) {
                    PUTC(ch);
                } else {
                    PUTC('\\');
                    PUTC('x');
                    PUTC("0123456789abcdef"[ch >> 4]);
                    PUTC("0123456789abcdef"[ch & 0xf]);
                }
            qnext:
                if ((ch = *p++) != 0)
                    goto quoted;
            }
        } else {
            while (*p != 0)
                PUTC(*p++);
        }
        while (left && width-- > 0)
            PUTC(' ');
        break;
    default:
        PUTC(*fmt);
        break;
    }
next:
    fmt++;
test:
    if (*fmt != 0)
        goto top;
    return 0;
full:
    return -2;
}

/* @0x06f00 put: printf into the work area */
int put(sceNetCnfEnv_t *e, char *fmt, ...)
{
    return func_06960(e, fmt, __builtin_next_arg(fmt));        /* va_start, as INET's log_printf */
}

/* @0x06f2c func_06F2C: the keyword writer (forty-second network pass, written from retail's bytes).
 * Writes one line per keyword of a table (root_keywords or ifc_keywords) for the record at base,
 * the value at base + k->offset printed by the keyword's type character; an unset value (0xff
 * byte, -1 or negative word, null string) writes nothing. The want.* / allow.* mru, accm and auth
 * keywords are written only when the record's f_mru / f_accm / f_auth flag of that side is set.
 * The first negative put() result is returned, 0 at the table's end. Types: '1' byte, '4' int,
 * 'M' u16 (mru), 'C' u32 in hex (accm), 'A' authentication protocol, 'D' dialing type, 'T'
 * interface type, 'b' flag ("-" before the keyword when 0), 'p' quoted string, 'L' log flag
 * names (unnamed bits as one hex number), 'c' CHAP type, 'P' phy mode; a value with no name is
 * written as 0x%x. An unknown type prints an internal error with a line number (302) and
 * returns printf's result: retail returns the value printf left in v0, so `return printf(...)`
 * is the spelling that matches (the bytes cannot show the source's). Shapes the bytes decided:
 * the table walk is a goto loop with its end test at the top (a for loop is inverted by gcc:
 * 421 words differ; for (;; k++) with the test inside: 425); the want / allow flag test is one
 * condition with a ?: (two nested ifs let gcc share one flag test: 406 words). The test written
 * as `!(... ? want.f : allow.f)` matches too (the bytes cannot tell them apart). The name is the
 * function list's; a reading. */
int func_06F2C(sceNetCnfEnv_t *e, struct keyword *k, void *base)
{
    sceNetCnfInterface_t *ifc = base;
    char *str;
    int v, i, r;

    /* A goto loop (see above). */
top:
    if (k->name == 0)
        return 0;
    switch (k->type) {
    case 'M':
        if (strcmp("want.mru", k->name) == 0 ? ifc->want.f_mru == 0 : ifc->allow.f_mru == 0)
            break;
        if ((r = put(e, "%s %d\n", k->name, *(u16 *)((char *)base + k->offset))) < 0)
            return r;
        break;
    case 'C':
        if (strcmp("want.accm", k->name) == 0 ? ifc->want.f_accm == 0 : ifc->allow.f_accm == 0)
            break;
        if ((r = put(e, "%s 0x%08x\n", k->name, *(u32 *)((char *)base + k->offset))) < 0)
            return r;
        break;
    case 'A':
        if (strcmp("want.auth", k->name) == 0 ? ifc->want.f_auth == 0 : ifc->allow.f_auth == 0)
            break;
        switch (v = *(u8 *)((char *)base + k->offset)) {
        case 0: str = "any"; break;
        case 1: str = "pap"; break;
        case 2: str = "chap"; break;
        case 3: str = "pap/chap"; break;
        case 4: str = "chap/pap"; break;
        default: sprintf(str = (char *)e->lbuf, "0x%x", v); break;
        }
        if ((r = put(e, "%s %s\n", k->name, str)) < 0)
            return r;
        break;
    case 'D':
        if ((v = *(int *)((char *)base + k->offset)) == -1)
            break;
        switch (v) {
        case 0: str = "tone"; break;
        case 1: str = "pulse"; break;
        case 2: str = "any"; break;
        default: sprintf(str = (char *)e->lbuf, "0x%x", v); break;
        }
        if ((r = put(e, "%s %s\n", k->name, str)) < 0)
            return r;
        break;
    case 'T':
        if ((v = *(int *)((char *)base + k->offset)) == -1)
            break;
        switch (v) {
        case 0: str = "any"; break;
        case 1: str = "eth"; break;
        case 2: str = "ppp"; break;
        case 3: str = "nic"; break;
        default: sprintf(str = (char *)e->lbuf, "0x%x", v); break;
        }
        if ((r = put(e, "%s %s\n", k->name, str)) < 0)
            return r;
        break;
    case 'b':
        if ((v = *(u8 *)((char *)base + k->offset)) == 0xff)
            break;
        if ((r = put(e, "%s%s\n", v ? "" : "-", k->name)) < 0)
            return r;
        break;
    case '4':
        if ((v = *(int *)((char *)base + k->offset)) < 0)
            break;
        if ((r = put(e, "%s %d\n", k->name, v)) < 0)
            return r;
        break;
    case '1':
        if ((v = *(u8 *)((char *)base + k->offset)) == 0xff)
            break;
        if ((r = put(e, "%s %d\n", k->name, v)) < 0)
            return r;
        break;
    case 'p':
        if ((str = *(char **)((char *)base + k->offset)) == 0)
            break;
        if ((r = put(e, "%s \"%S\"\n", k->name, str)) < 0)
            return r;
        break;
    case 'L':
        if ((v = *(int *)((char *)base + k->offset)) == -1)
            break;
        if ((r = put(e, "%s", k->name)) < 0)
            return r;
        for (i = 0; i < 32; i++) {
            if (((v >> i) & 1) == 0)
                continue;
            switch (i) {
            case 0: str = "phase"; break;
            case 1: str = "cp"; break;
            case 2: str = "auth"; break;
            case 3: str = "chat"; break;
            case 4: str = "private"; break;
            case 5: str = "dll"; break;
            case 6: str = "dump"; break;
            case 16: str = "timer"; break;
            case 17: str = "event"; break;
            default: str = 0; break;
            }
            if (str == 0)
                continue;
            if ((r = put(e, " %s", str)) < 0)
                return r;
            v &= ~(1 << i);
        }
        if (v != 0 && (r = put(e, " 0x%x", v)) < 0)
            return r;
        if ((r = put(e, "\n")) < 0)
            return r;
        break;
    case 'c':
        if ((v = *(u8 *)((char *)base + k->offset)) == 0xff)
            break;
        switch (v) {
        case 0: str = "no"; break;
        case 5: str = "md5"; break;
        case 0x80: str = "ms-v1"; break;
        case 0x81: str = "ms-v2"; break;
        default: sprintf(str = (char *)e->lbuf, "0x%x", v); break;
        }
        if ((r = put(e, "%s %s\n", k->name, str)) < 0)
            return r;
        break;
    case 'P':
        if ((v = *(int *)((char *)base + k->offset)) == -1)
            break;
        switch (v) {
        case 1: str = "auto"; break;
        case 2: str = "10"; break;
        case 3: str = "10_fd"; break;
        case 4: str = "10_fd_pause"; break;
        case 5: str = "tx"; break;
        case 6: str = "tx_fd"; break;
        case 7: str = "tx_fd_pause"; break;
        default: sprintf(str = (char *)e->lbuf, "0x%x", v); break;
        }
        if ((r = put(e, "%s %s\n", k->name, str)) < 0)
            return r;
        break;
    default:
        return printf("netcnf: internal save error (%d, type=%c)\n", 302, k->type);
    }
    k++;
    goto top;
}
/* @0x07658 put_commands: the interface's nameserver add / del (codes 1 / 2) and route add / del
 * (3 / 4) lines; -1 for another code or an address that does not print */
int put_commands(sceNetCnfEnv_t *e, sceNetCnfInterface_t *ifc)
{
    sceNetCnfCommand_t *c;
    sceNetCnfRoutingEntry_t *re;
    int add, r;

    for (c = ifc->cmd_head; c != 0; c = c->forw) {
        add = 0;
        switch (c->code) {
        case 1:
            add = 1;
        case 2:
            if (sceNetCnfAddress2String((char *)e->lbuf, 1024, &((struct nameserver_cmd *)c)->address) != 0)
                return -1;
            if ((r = put(e, "nameserver %s %s\n", add ? "add" : "del", e->lbuf)) < 0)
                return r;
            break;
        case 3:
            re = &((struct route_cmd *)c)->re;
            if ((r = put(e, "route add -%s", (re->flags & 2) ? "host" : "net")) < 0)
                return r;
            if (sceNetCnfAddress2String((char *)e->lbuf, 1024, &re->dstaddr) != 0)
                return -1;
            if ((r = put(e, " %s", e->lbuf)) < 0)
                return r;
            if (re->flags & 4) {
                if (sceNetCnfAddress2String((char *)e->lbuf, 1024, &re->gateway) != 0)
                    return -1;
                if ((r = put(e, " gw %s", e->lbuf)) < 0)
                    return r;
            }
            if (sceNetCnfAddress2String((char *)e->lbuf, 1024, &re->genmask) != 0)
                return -1;
            if ((r = put(e, " netmask %s", e->lbuf)) < 0)
                return r;
            if ((r = put(e, "\n")) < 0)
                return r;
            break;
        case 4:
            if (sceNetCnfAddress2String((char *)e->lbuf, 1024, &((struct route_cmd *)c)->re.dstaddr) != 0)
                return -1;
            if ((r = put(e, "route del %s\n", e->lbuf)) < 0)
                return r;
            break;
        default:
            return -1;
        }
    }
    return 0;
}

/* @0x0789c put_phones: phone_number0-9 */
int put_phones(sceNetCnfEnv_t *e, sceNetCnfInterface_t *ifc)
{
    int i, r;

    for (i = 0; i < 10; i++) {
        if (ifc->phone_numbers[i] != 0 && (r = put(e, "phone_number%d \"%S\"\n", i, ifc->phone_numbers[i])) < 0)
            return r;
    }
    return 0;
}

/* @0x07910 put_unknowns: the lines kept from loading (their text follows the list links) */
int put_unknowns(sceNetCnfEnv_t *e, sceNetCnfUnknownList_t *list)
{
    sceNetCnfUnknown_t *u;
    int r;

    for (u = list->head; u != 0; u = u->forw) {
        if ((r = put(e, "%s\n", (char *)(u + 1))) < 0)
            return r;
    }
    return 0;
}

/* @0x07974 write_file: the work area written to the file (an ATTACH_CNF file encoded unless
 * f_no_decode); a failure counts in file_err
 * NOT MATCHED: 30 words, registers only: retail keeps e in s2, the flag in s1 and later the file
 * handle in s1 and the write's result in s0 (here e s1, flag s2, handle s0, result s2). Also
 * tried: the path in the name parameter, the declarations in another order (both 30 words). */
int write_file(sceNetCnfEnv_t *e, char *name, int attach)
{
    int size, fd, r;
    char *path;

    size = (u8 *)e->mem_ptr - (u8 *)e->mem_base;
    if (e->f_verbose)
        printf("netcnf: dir=%s path=%s\n", e->dir_name ? e->dir_name : "NULL", name ? name : "NULL");
    if ((path = make_path(e, name)) == 0)
        return -1;
    if (e->f_verbose) {
        printf("netcnf: writing \"%s\" as ", path);
        printf(attach ? "ATTACH_CNF" : "NET_CNF");
        printf("\n");
    }
    if (attach && e->f_no_decode == 0) {
        if (write_encoded(path, e->mem_base, size) >= 0)
            return 0;
        e->file_err++;
        return -1;
    }
    if ((fd = file_open(path, 0x602, 0x1ff)) < 0) {
        e->file_err++;
        return fd == -5 ? -18 : -3;
    }
    if (size != (r = file_write(fd, e->mem_base, size))) {
        e->file_err++;
        file_close(fd);
        return r == -5 ? -18 : -5;
    }
    file_close(fd);
    return 0;
}

/* @0x07b40 write_conf: the magic line, then for an interface or device record its keywords,
 * phone numbers, commands and kept lines (written as ATTACH_CNF), else the root's interface lines,
 * keywords and kept lines (NET_CNF) */
int write_conf(sceNetCnfEnv_t *e, char *name, sceNetCnfInterface_t *ifc)
{
    sceNetCnfPair_t *p;
    int r;

    e->mem_ptr = e->mem_base = (void *)(((u32)e->mem_base + 3) & ~3);
    if ((r = put(e, "%s\n\n", "# <Sony Computer Entertainment Inc.>")) < 0)
        return r;
    if (ifc != 0) {
        if ((r = func_06F2C(e, ifc_keywords, ifc)) < 0)
            return r;
        if ((r = put_phones(e, ifc)) < 0)
            return r;
        if ((r = put_commands(e, ifc)) < 0)
            return r;
        if ((r = put_unknowns(e, &ifc->unknown_list)) < 0)
            return r;
        return write_file(e, name, 1);
    }
    for (p = e->root->pair_head; p != 0; p = p->forw) {
        if ((r = put(e, "interface \"%S\" \"%S\" \"%S\"\n", p->display_name, p->attach_ifc, p->attach_dev)) < 0)
            return r;
    }
    if ((r = func_06F2C(e, root_keywords, e->root)) < 0)
        return r;
    if ((r = put_unknowns(e, &e->root->unknown_list)) < 0)
        return r;
    return write_file(e, name, 0);
}

/* @0x07c9c save_conf: req 1 the NET_CNF file, req 2 the ATTACH_CNF file of e->ifc, as arg_fname;
 * 0 or -1 */
int save_conf(sceNetCnfEnv_t *e)
{
    int r;

    switch (e->req) {
    case 1:
        r = write_conf(e, e->arg_fname, 0);
        break;
    case 2:
        r = write_conf(e, e->arg_fname, e->ifc);
        break;
    default:
        return -1;
    }
    if (r == 0)
        return 0;
    return -1;
}
