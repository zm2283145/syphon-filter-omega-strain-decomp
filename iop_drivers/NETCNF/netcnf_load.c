/* NETCNF, object file 4 of retail's link (0x4150-0x695c, .text gaps at 0x414c and 0x695c): the
 * configuration-file reader. Work-area allocation, quoted-word decoding, numbers and addresses,
 * the keyword handler, the NET_CNF / ATTACH_CNF / DIAL_CNF line handlers, the line splitter,
 * file loading and the merge of a pair's interface and device records (sceNetCnfMergeConf).
 * Hand-written source matched against the game's NETCNF.IRX; see iop_drivers/NETWORK_STATUS.md.
 * Toolchain (twenty-second network pass): IOP GCC 2.8.1 cc1 -O2 -G0, iop-as -g.
 * Function names are readings (none is exported from this file); the keyword tables are data
 * (.data, placed by their @0x notes). Functions without a NOT MATCHED line are byte-identical
 * in the linked check (verify_net.sh).
 */
#include "netcnf.h"

extern struct keyword root_keywords[];  /* @0xab80 root_keywords */
extern struct keyword ifc_keywords[];   /* @0xabd4 ifc_keywords */
extern struct keyword dial_keywords[];  /* @0xaf58 dial_keywords */

typedef int (*line_func)(sceNetCnfEnv_t *, void *);

extern int read_decoded(char *path, u8 **buf);         /* @0x00da8 read_decoded */
extern int read_plain(char *path, u8 **buf);           /* @0x01198 read_plain */
extern char *make_pathname(char *dir, char *name, u8 *buf);    /* @0x08940 make_pathname */
extern void free_mem(void *p);
extern char *index(const char *, int);                         /* @0x094b8 free_mem */


/* @0x04150 netcnf_alloc: memory from the env's work area, aligned to 1 << align bytes, cleared */
void *netcnf_alloc(sceNetCnfEnv_t *e, unsigned int size, int align)
{
    unsigned int mask = (1 << align) - 1;
    unsigned int p, end;

    if (e->mem_ptr != 0) {
        p = ((unsigned int)e->mem_ptr + mask) & ~mask;
        end = p + size;
        if (end < (unsigned int)e->mem_last) {
            e->mem_ptr = (void *)end;
            bzero((void *)p, size);
            return (void *)p;
        }
    }
    e->alloc_err++;
    return 0;
}

#define ERROR_HEAD(e) printf("netcnf: \"%s\" line %d: ", (e)->fname, (e)->lno)

/* @0x041c8 unquote: a "quoted" word decoded into e->dbuf (C escapes, octal, \x, Shift-JIS pairs);
 * an unquoted word is returned as it is, NULL after a syntax error 
 * NOT MATCHED: 169 words differ (thirty-eighth network pass; was 908 bytes, retail 912, about 210
 * words): the "invalid extra chars" error printed and returned on its own (not through the
 * goto to the shared error tail) gives retail's size, and d declared before p retail's
 * prologue (e->dbuf into s3 before s + 1 into s0). Left: retail's loop entry reads s[1]
 * and compares it with the register that holds *s (gcc knows it is '"'), then reloads *p
 * for c; here *p is read through p and c reuses it. Tried this pass: the other three errors
 * with their own return, alone and all four 908 bytes; the loop test through c 173; the quote
 * test inside the loop 169; p set after the first test 908 bytes; `*p++ != '"'` 169.
 * Logic read instruction for instruction.
 */
u8 *unquote(sceNetCnfEnv_t *e, u8 *s)
{
    u8 *d = e->dbuf;
    u8 *p = s + 1;
    int c, i;

    if (*s != '"')
        return s;
    while (*p != 0 && *p != '"') {
        if (d - e->dbuf >= sizeof(e->dbuf) - 2)
            break;
        c = *p++;
        if (c != '\\') {
            if ((c >= 0x81 && c <= 0x9f) || (c >= 0xe0 && c <= 0xfc)) {
                if (*p >= 0x40 && *p <= 0xfc && *p != 0x7f) {
                    *d++ = c;
                    c = *p++;
                }
            }
        } else if (*p == 0) {
            ERROR_HEAD(e);
            printf("invalid escape (%s)", s);
            goto error;
        } else if (*p >= '0' && *p <= '7') {
            for (c = 0, i = 0; ; ) {
                if (!(*p >= '0' && *p <= '7'))
                    break;
                c = c * 8 + *p++ - '0';
                if (++i >= 3)
                    break;
            }
        } else if (*p == 'x' || *p == 'X') {
            p++;
            if ((look_ctype_table(*p) & 0x44) == 0) {
                ERROR_HEAD(e);
                printf("missing hexa-decimal(%s)", s);
                goto error;
            }
            for (c = 0, i = 0; ; ) {
                if ((look_ctype_table(*p) & 0x44) == 0)
                    break;
                if (look_ctype_table(*p) & 4)
                    c = c * 16 + *p++ - '0';
                else if (look_ctype_table(*p) & 2)
                    c = c * 16 + *p++ - 'a' + 10;
                else
                    c = c * 16 + *p++ - 'A' + 10;
                if (++i >= 2)
                    break;
            }
        } else {
            switch (c = *p++) {
            case 'a': c = 7; break;
            case 'b': c = 8; break;
            case 't': c = 9; break;
            case 'n': c = 10; break;
            case 'v': c = 11; break;
            case 'f': c = 12; break;
            case 'r': c = 13; break;
            }
        }
        *d++ = c;
    }
    if (*p != '"') {
        ERROR_HEAD(e);
        printf("invalid quote (%s)", s);
        goto error;
    }
    if (p[1] != 0) {
        ERROR_HEAD(e);
        printf("invalid extra chars (%s)", s);
        printf("\n");
        e->syntax_err++;
        return 0;
    }
    *d = 0;
    return e->dbuf;
error:
    printf("\n");
    e->syntax_err++;
    return 0;
}

/* @0x04558 dup_string: a copy in the work area */
u8 *dup_string(sceNetCnfEnv_t *e, u8 *s)
{
    u8 *p;

    if ((p = netcnf_alloc(e, strlen(s) + 1, 0)) == 0)
        return 0;
    strcpy(p, s);
    return p;
}

/* @0x045bc get_string: a word's value (decoded if quoted), copied */
u8 *get_string(sceNetCnfEnv_t *e, u8 *s)
{
    if ((s = unquote(e, s)) == 0)
        return 0;
    return dup_string(e, s);
}

/* @0x045fc get_number: decimal, 0-octal or 0x-hexadecimal (lower-case digits only) */
int get_number(sceNetCnfEnv_t *e, char *s, int *result)
{
    char *p = s;
    int base = 10, n, d;

    if (*p == '0' && p[1] != 0) {
        p++;
        base = 8;
        if (*p == 'x') {
            p++;
            base = 16;
        }
    }
    n = 0;
    if (*p == 0) {
bad:
        ERROR_HEAD(e);
        printf("invalid digit (%s)", s);
        printf("\n");
        e->syntax_err++;
        return -1;
    }
    do {
        if ((u8)*p >= '0' && (u8)*p <= '9')
            d = *p - '0';
        else if ((u8)*p >= 'a' && (u8)*p <= 'f')
            d = *p - 'a' + 10;
        else
            goto bad;
        if (d >= base)
            goto bad;
        n = n * base + d;
    } while (*++p != 0);
    *result = n;
    return 0;
}

/* @0x04728 get_address */
int get_address(sceNetCnfEnv_t *e, char *s, sceNetCnfAddress_t *a)
{
    int r;

    if ((r = sceNetCnfName2Address(a, s)) < 0) {
        ERROR_HEAD(e);
        printf("sceNetCnfName2Address(%s) -> %d\n", s, r);
        printf("\n");
        e->syntax_err++;
        return -1;
    }
    return 0;
}

/* @0x047bc get_flags: log_flags words; a number is parsed but not added (retail) */
int get_flags(sceNetCnfEnv_t *e, int ac, char **av, int *result)
{
    int flags = 0;
    int n;

    for (; ac > 0; ac--, av++) {
        if (strcmp("phase", *av) == 0)
            flags |= 1;
        else if (strcmp("cp", *av) == 0)
            flags |= 2;
        else if (strcmp("auth", *av) == 0)
            flags |= 4;
        else if (strcmp("chat", *av) == 0)
            flags |= 8;
        else if (strcmp("private", *av) == 0)
            flags |= 0x10;
        else if (strcmp("dll", *av) == 0)
            flags |= 0x20;
        else if (strcmp("dump", *av) == 0)
            flags |= 0x40;
        else if (strcmp("timer", *av) == 0)
            flags |= 0x10000;
        else if (strcmp("event", *av) == 0)
            flags |= 0x20000;
        else if (get_number(e, *av, &n) != 0)
            return -1;
    }
    *result = flags;
    return 0;
}

/* @0x0497c add_pair: an "interface" line */
int add_pair(sceNetCnfEnv_t *e, u8 *display, u8 *ifc, u8 *dev)
{
    sceNetCnfPair_t *p;

    if ((p = netcnf_alloc(e, sizeof(sceNetCnfPair_t), 2)) == 0)
        return -1;
    if ((p->display_name = get_string(e, display)) == 0)
        return -1;
    if ((p->attach_ifc = get_string(e, ifc)) == 0)
        return -1;
    if (dev != 0 && *dev != 0 && (p->attach_dev = get_string(e, dev)) == 0)
        return -1;
    if ((p->back = e->root->pair_tail) != 0)
        p->back->forw = p;
    else
        e->root->pair_head = p;
    p->forw = 0;
    e->root->pair_tail = p;
    return 0;
}

/* @0x04a68 add_nameserver: "nameserver add|del ADDRESS" */
int add_nameserver(sceNetCnfEnv_t *e, sceNetCnfInterface_t *ifc, int ac, char **av)
{
    struct nameserver_cmd *c;
    int code;

    if (ac < 3)
        return 0;
    if (strcmp("add", av[1]) == 0)
        code = 1;
    else if (strcmp("del", av[1]) == 0)
        code = 2;
    else
        return 0;
    if ((c = netcnf_alloc(e, sizeof(struct nameserver_cmd), 2)) == 0)
        return -1;
    c->cmd.code = code;
    if (get_address(e, av[2], &c->address) != 0)
        return -1;
    if ((c->cmd.back = ifc->cmd_tail) != 0)
        c->cmd.back->forw = &c->cmd;
    else
        ifc->cmd_head = &c->cmd;
    c->cmd.forw = 0;
    ifc->cmd_tail = &c->cmd;
    return 0;
}

/* @0x04b5c add_route: "route add|del [-net|-host] DEST|default [gw ADDR] [netmask MASK]" */
int add_route(sceNetCnfEnv_t *e, sceNetCnfInterface_t *ifc, int ac, char **av)
{
    struct route_cmd *r;
    sceNetCnfRoutingEntry_t *re;
    int code;

    if (ac < 3)
        return 0;
    if (strcmp("add", av[1]) == 0)
        code = 3;
    else if (strcmp("del", av[1]) == 0)
        code = 4;
    else
        return 0;
    if ((r = netcnf_alloc(e, sizeof(struct route_cmd), 2)) == 0)
        return -1;
    ac -= 2;
    av += 2;
    r->cmd.code = code;
    re = &r->re;
    if (strcmp("-net", *av) == 0) {
        ac--;
        av++;
        re->flags &= ~2;
    } else if (strcmp("-host", *av) == 0) {
        ac--;
        av++;
        re->flags |= 2;
    }
    if (ac <= 0)
        return 0;
    if (get_address(e, 0, &re->dstaddr) != 0)
        return -1;
    if (get_address(e, 0, &re->gateway) != 0)
        return -1;
    if (get_address(e, 0, &re->genmask) != 0)
        return -1;
    if (strcmp("default", *av) != 0 && get_address(e, *av, &re->dstaddr) != 0)
        return -1;
    ac--;
    av++;
    for (; ac >= 2; ac -= 2, av += 2) {
        if (strcmp("gw", av[0]) == 0) {
            if (get_address(e, av[1], &re->gateway) != 0)
                return -1;
            re->flags |= 4;
        } else if (strcmp("netmask", av[0]) == 0) {
            if (get_address(e, av[1], &re->genmask) != 0)
                return -1;
        }
    }
    if ((r->cmd.back = ifc->cmd_tail) != 0)
        r->cmd.back->forw = &r->cmd;
    else
        ifc->cmd_head = &r->cmd;
    r->cmd.forw = 0;
    ifc->cmd_tail = &r->cmd;
    return 0;
}

/* @0x04dd0 init_ifc: every number of the record "not set" (-1), every flag 0xff */
void init_ifc(sceNetCnfInterface_t *ifc)
{
    struct keyword *k;

    for (k = ifc_keywords; k->name != 0; k++) {
        switch (k->type) {
        case '1': case 'b': case 'c':
            *((u8 *)ifc + k->offset) = 0xff;
            break;
        case '4': case 'D': case 'L': case 'P': case 'T':
            *(int *)((u8 *)ifc + k->offset) = -1;
            break;
        }
    }
}

/* @0x04e64 add_unknown: a line with an unknown keyword is kept, its words joined by spaces */
int add_unknown(sceNetCnfEnv_t *e, sceNetCnfUnknownList_t *list)
{
    int i, len;
    sceNetCnfUnknown_t *u;
    u8 *p;

    for (len = 0, i = 0; i < e->ac; i++)
        len += 3 + strlen(e->av[i]);
    if ((u = netcnf_alloc(e, len + 8, 2)) == 0)
        return -1;
    p = (u8 *)(u + 1);
    for (i = 0; i < e->ac; i++) {
        len = strlen(e->av[i]);
        bcopy(e->av[i], p, len);
        p += len;
        *p++ = (i < e->ac - 1) << 5;
    }
    if ((u->back = list->tail) != 0)
        u->back->forw = u;
    else
        list->head = u;
    u->forw = 0;
    list->tail = u;
    return 0;
}

#define SYNTAX_ERROR(e) \
    (printf("netcnf: \"%s\" line %d: ", (e)->fname, (e)->lno), printf("ac=%d", (e)->ac), \
     printf("\n"), (e)->syntax_err++)

/* @0x04fb0 do_keyword: one keyword line ("-keyword" = not set) into the record at base 
 * NOT MATCHED: 1940 bytes (retail 1948): retail computes !neg before the want/allow strcmp
 * into two registers (s0 and a copy in e's register, so e and name are exchanged here); the
 * literal of strcmp is loaded after av[0] here. Forms tried: a flag variable, two flag variables,
 * a pointer to the flag, GNU's conditional lvalue (410 words, retail's argument order)
 */
int do_keyword(sceNetCnfEnv_t *e, struct keyword *k, void *base, sceNetCnfUnknownList_t *unknown)
{
    sceNetCnfInterface_t *ifc = base;
    char *name = e->av[0];
    int neg;
    int v;

    if (*name == '-') {
        name++;
        neg = 1;
    } else
        neg = 0;
    if (*name == 0)
        return 0;
    for (; k->name != 0; k++)
        if (strcmp(name, k->name) == 0)
            break;
    if (k->name == 0)
        return add_unknown(e, unknown);

    switch (k->type) {
    case 'M':
        if (!neg) {
            if (e->ac < 2 || get_number(e, e->av[1], &v) != 0)
                goto bad;
            *(u16 *)((u8 *)base + k->offset) = v;
        }
        if (strcmp("want.mru", e->av[0]) == 0)
            ifc->want.f_mru = !neg;
        else
            ifc->allow.f_mru = !neg;
        break;
    case 'C':
        if (!neg) {
            if (e->ac < 2 || get_number(e, e->av[1], &v) != 0)
                goto bad;
            *(u32 *)((u8 *)base + k->offset) = v;
        }
        if (strcmp("want.accm", e->av[0]) == 0)
            ifc->want.f_accm = !neg;
        else
            ifc->allow.f_accm = !neg;
        break;
    case 'A':
        if (!neg) {
            if (e->ac < 2)
                goto bad;
            if (strcmp("any", e->av[1]) == 0)
                v = 0;
            else if (strcmp("pap", e->av[1]) == 0)
                v = 1;
            else if (strcmp("chap", e->av[1]) == 0)
                v = 2;
            else if (strcmp("pap/chap", e->av[1]) == 0)
                v = 3;
            else if (strcmp("chap/pap", e->av[1]) == 0)
                v = 4;
            else if (get_number(e, e->av[1], &v) != 0)
                return -1;
            *((u8 *)base + k->offset) = v;
        }
        if (strcmp("want.auth", e->av[0]) == 0)
            ifc->want.f_auth = !neg;
        else
            ifc->allow.f_auth = !neg;
        break;
    case 'D':
        if (neg)
            v = -1;
        else {
            if (e->ac < 2)
                goto bad;
            if (strcmp("tone", e->av[1]) == 0)
                v = 0;
            else if (strcmp("pulse", e->av[1]) == 0)
                v = 1;
            else if (strcmp("any", e->av[1]) == 0)
                v = 2;
            else if (get_number(e, e->av[1], &v) != 0)
                return -1;
        }
        *(int *)((u8 *)base + k->offset) = v;
        break;
    case 'T':
        if (neg)
            v = -1;
        else {
            if (e->ac < 2)
                goto bad;
            if (strcmp("any", e->av[1]) == 0)
                v = 0;
            else if (strcmp("eth", e->av[1]) == 0)
                v = 1;
            else if (strcmp("ppp", e->av[1]) == 0)
                v = 2;
            else if (strcmp("nic", e->av[1]) == 0)
                v = 3;
            else if (get_number(e, e->av[1], &v) != 0)
                return -1;
        }
        *(int *)((u8 *)base + k->offset) = v;
        break;
    case 'b':
        *((u8 *)base + k->offset) = !neg;
        break;
    case '4':
        if (neg)
            v = -1;
        else if (e->ac < 2 || get_number(e, e->av[1], &v) != 0)
            goto bad;
        *(int *)((u8 *)base + k->offset) = v;
        break;
    case '1':
        if (neg)
            v = 0xff;
        else if (e->ac < 2 || get_number(e, e->av[1], &v) != 0)
            goto bad;
        *((u8 *)base + k->offset) = v;
        break;
    case 'p':
        if (neg) {
            *(u8 **)((u8 *)base + k->offset) = 0;
            break;
        }
        if (e->ac < 2)
            goto bad;
        if ((*(u8 **)((u8 *)base + k->offset) = get_string(e, e->av[1])) == 0)
            return -1;
        break;
    case 'L':
        if (neg)
            v = -1;
        else if (get_flags(e, e->ac - 1, &e->av[1], &v) != 0)
            return -1;
        *(int *)((u8 *)base + k->offset) = v;
        break;
    case 'c':
        if (neg)
            v = 0xff;
        else {
            if (e->ac < 2)
                goto bad;
            if (strcmp("no", e->av[1]) == 0)
                v = 0;
            else if (strcmp("md5", e->av[1]) == 0)
                v = 5;
            else if (strcmp("ms", e->av[1]) == 0)
                v = 0x80;
            else if (strcmp("ms-v1", e->av[1]) == 0)
                v = 0x80;
            else if (strcmp("ms-v2", e->av[1]) == 0)
                v = 0x81;
            else if (get_number(e, e->av[1], &v) != 0)
                return -1;
        }
        *((u8 *)base + k->offset) = v;
        break;
    case 'P':
        if (neg)
            v = -1;
        else {
            if (e->ac < 2) {
bad:
                SYNTAX_ERROR(e);
                return -1;
            }
            if (strcmp("auto", e->av[1]) == 0)
                v = 1;
            else if (strcmp("10", e->av[1]) == 0)
                v = 2;
            else if (strcmp("10_fd", e->av[1]) == 0)
                v = 3;
            else if (strcmp("10_fd_pause", e->av[1]) == 0)
                v = 4;
            else if (strcmp("tx", e->av[1]) == 0)
                v = 5;
            else if (strcmp("tx_fd", e->av[1]) == 0)
                v = 6;
            else if (strcmp("tx_fd_pause", e->av[1]) == 0)
                v = 7;
            else if (get_number(e, e->av[1], &v) != 0)
                return -1;
        }
        *(int *)((u8 *)base + k->offset) = v;
        break;
    default:
        /* retail returns printf's result here */
        return printf("netcnf: internal load err (%d, type=%c)\n", 606, k->type);
    }
    return 0;
}

/* @0x0574c root_line: a line of a NET_CNF file */
int root_line(sceNetCnfEnv_t *e)
{
    char *name = e->av[0];
    int neg = 0;

    if (*name == '-') {
        name++;
        neg = 1;
    }
    if (strcmp("interface", name) == 0) {
        if (!neg) {
            if (e->ac < 3) {
                SYNTAX_ERROR(e);
                return -1;
            }
            if (add_pair(e, e->av[1], e->av[2], e->ac >= 4 ? e->av[3] : 0) != 0)
                return -1;
        }
    } else if (strcmp("zero_prefix", name) == 0) {
        printf("netcnf: \"%s\" line %d: ", e->fname, e->lno);
        printf("obsoleted keyword (%s)", name);
        printf("\n");
        e->syntax_err++;
    } else
        return do_keyword(e, root_keywords, e->root, &e->root->unknown_list);
    return 0;
}

/* @0x058d0 ifc_line: a line of an interface or device (ATTACH_CNF) file 
 * NOT MATCHED: 548 bytes (retail 552): e and neg exchange s1 / s2, and the phone number
 * store tests the result in another register
 */
int ifc_line(sceNetCnfEnv_t *e, sceNetCnfInterface_t *ifc)
{
    char *name = e->av[0];
    int neg, n;

    if (*name == '-') {
        name++;
        neg = 1;
    } else
        neg = 0;
    if (strncmp("phone_number", name, 12) == 0) {
        if (name[12] == 0)
            n = 0;
        else if ((look_ctype_table(name[12]) & 4) == 0 || name[13] != 0)
            return 0;
        else
            n = name[12] - '0';
        if (neg)
            ifc->phone_numbers[n] = 0;
        else {
            if (e->ac < 2)
                return 0;
            if ((ifc->phone_numbers[n] = get_string(e, e->av[1])) == 0)
                return -1;
        }
    } else if (strcmp("nameserver", name) == 0) {
        if (neg)
            return 0;
        return add_nameserver(e, ifc, e->ac, (char **)e->av);
    } else if (strcmp("route", name) == 0) {
        if (neg)
            return 0;
        return add_route(e, ifc, e->ac, (char **)e->av);
    } else if (strcmp("zero_prefix", name) == 0 || strcmp("dial_cnf", name) == 0) {
        ERROR_HEAD(e);
        printf("obsoleted keyword (%s)", name);
        printf("\n");
        e->syntax_err++;
    } else
        return do_keyword(e, ifc_keywords, ifc, &ifc->unknown_list);
    return 0;
}

/* @0x05af8 dial_line: a line of a DIAL_CNF file */
int dial_line(sceNetCnfEnv_t *e, sceNetCnfDial_t *dial)
{
    char *name = e->av[0];
    int neg = 0;

    if (*name == '-') {
        name++;
        neg = 1;
    }
    if (strcmp("dialing_type_string", name) == 0) {
        if (neg || e->ac < 2)
            return 0;
        if ((dial->tone_dial = get_string(e, e->av[1])) == 0)
            return -1;
        if (e->ac < 3)
            return 0;
        if ((dial->pulse_dial = get_string(e, e->av[2])) == 0)
            return -1;
        if (e->ac < 4)
            return 0;
        if ((dial->any_dial = get_string(e, e->av[3])) == 0)
            return -1;
    } else
        return do_keyword(e, dial_keywords, dial, &dial->unknown_list);
    return 0;
}

#define ISSPACE(c) (look_ctype_table(c) & 8)

/* @0x05c14 split_line: the line in e->lbuf (ending at p) into at most 10 words, up to a '#';
 * quotes and backslashes keep spaces in a word; then the line handler 
 * NOT MATCHED: 596 bytes (retail 612): retail keeps the constant 10 in s7 and the handler on
 * the stack (arg in s8); here the handler stays in a register
 */
int split_line(sceNetCnfEnv_t *e, u8 *p, line_func func, void *arg)
{
    int q;

    while (e->lbuf < p && p[-1] <= ' ')
        p--;
    *p = 0;
    for (p = e->lbuf; *p != 0 && ISSPACE(*p); p++)
        ;
    e->ac = 0;
    while (*p != 0) {
        if (e->ac >= 10 || *p == '#')
            break;
        e->av[e->ac] = p;
        for (q = 0; *p != 0 && (q || (*p != '#' && !ISSPACE(*p))); p++) {
            if (*p == '\\') {
                if (p[1] != 0)
                    p++;
            } else if (q) {
                if (*p == '"')
                    q = 0;
            } else if (*p == '"')
                q = 1;
        }
        if (*p == '#') {
            *p = 0;
            break;
        }
        if (*p != 0) {
            *p = 0;
            do
                p++;
            while (*p != 0 && ISSPACE(*p));
        }
        e->ac++;
    }
    *p = 0;
    if (e->ac <= 0)
        return 0;
    return func(e, arg);
}

/* @0x05e78 read_file: a whole file into memory (decoded when asked and allowed)
 * Matched (forty-ninth network pass; was 116 bytes against 108): success returns at once and
 * the failure counts the error before its own `return r` (one `return r` after the count: the
 * result moves to v1; the decode choice as two calls with their own returns: 11 words; as an
 * if / else with a goto past the count: 12 words).
 */
int read_file(sceNetCnfEnv_t *e, char *path, u8 **buf, int decode)
{
    int r;

    if ((r = (decode && e->f_no_decode == 0) ? read_decoded(path, buf) : read_plain(path, buf)) >= 0)
        return r;
    e->file_err++;
    return r;
}

/* @0x05ee4 make_path: the file's path (relative names under e->dir_name), kept */
char *make_path(sceNetCnfEnv_t *e, char *name)
{
    char *p;

    if ((p = make_pathname(e->dir_name, name, e->lbuf)) == (char *)e->lbuf)
        p = dup_string(e, p);
    return p;
}

/* @0x05f2c load_file: read a configuration file and feed each line to func; the result is the
 * sum of the handlers' results, -1 / -15 (no magic line) on errors */
int load_file(sceNetCnfEnv_t *e, char *name, line_func func, void *arg)
{
    int err = 0;
    int len, i, c;
    u8 *buf, *p, *d;

    if (e->f_verbose)
        printf("netcnf: dir=%s path=%s\n", e->dir_name ? e->dir_name : "NULL", name ? name : "NULL");
    if ((name = make_path(e, name)) == 0)
        return -1;
    if (e->f_verbose) {
        printf("netcnf: reading \"%s\" as ", name);
        if (func == (line_func)root_line)
            printf("NET_CNF");
        else if (func == (line_func)ifc_line)
            printf("ATTACH_CNF");
        else if (func == (line_func)dial_line)
            printf("DIAL_CNF");
        else
            printf("???");
        printf("\n");
    }
    e->fname = name;
    if ((len = read_file(e, name, &buf, func == (line_func)ifc_line)) < 0) {
        printf("netcnf: can't load %s (%d)\n", e->fname, len);
        return -1;
    }
    p = buf;
    d = e->lbuf;
    e->lno = 0;
    if (e->f_no_check_magic == 0
        && (len < 36 || strncmp(p, "# <Sony Computer Entertainment Inc.>", 36) != 0)) {
        printf("netcnf: decoding error (magic=\"");
        for (i = 0; i < len && i < 36; i++)
            printf("%c", (p[i] >= 0x20 && p[i] < 0x7f) ? p[i] : '?');
        printf("\")\n");
        free_mem(buf);
        return -15;
    }
    while (len-- > 0) {
        if ((c = *p++) == '\n') {
            e->lno++;
            if (e->lbuf < d && d[-1] == '\\')
                d--;
            else {
                err += split_line(e, d, func, arg);
                d = e->lbuf;
            }
        } else if (d < e->lbuf + sizeof(e->lbuf) - 1 && c != '\r')
            *d++ = c;
    }
    if (e->lbuf < d)
        err += split_line(e, d, func, arg);
    free_mem(buf);
    return err;
}

/* @0x0626c load_net: a NET_CNF file (req 1) */
int load_net(sceNetCnfEnv_t *e)
{
    if ((e->root = netcnf_alloc(e, sizeof(sceNetCnfRoot_t), 2)) == 0)
        return -2;
    e->root->version = 3;
    e->root->redial_count = -1;
    e->root->redial_interval = -1;
    e->root->dialing_type = -1;
    return load_file(e, e->arg_fname, (line_func)root_line, 0);
}

/* @0x062ec load_attach: an ATTACH_CNF file into a new initialised record */
int load_attach(sceNetCnfEnv_t *e)
{
    if ((e->ifc = netcnf_alloc(e, sizeof(sceNetCnfInterface_t), 2)) == 0)
        return -2;
    init_ifc(e->ifc);
    return load_file(e, e->arg_fname, (line_func)ifc_line, e->ifc);
}

/* @0x06350 merge_ifc: what src sets (not -1 / NULL / 0xff, or its f_ flag) over dst 
 * NOT MATCHED: 7 words: the phone-number loop's counter is a2 and its value v1 in retail, v1
 * and v0 here (declaration order, a local for the value, a do-while tried;
 * thirty-second network pass, all 7: a while loop, a continue form, an unsigned counter, i <= 9,
 * the test without != 0; thirty-third pass: block-local walking pointers to both arrays 10,
 * i = 0 set before the keyword loop 150 (636 bytes))
 */
void merge_ifc(sceNetCnfInterface_t *dst, sceNetCnfInterface_t *src)
{
    int i;
    struct keyword *k;

    if (src == 0)
        return;
    for (k = ifc_keywords; k->name != 0; k++) {
        switch (k->type) {
        case '4': case 'D': case 'L': case 'P': case 'T':
            if (*(int *)((u8 *)src + k->offset) != -1)
                *(int *)((u8 *)dst + k->offset) = *(int *)((u8 *)src + k->offset);
            break;
        case 'p':
            if (*(u8 **)((u8 *)src + k->offset) != 0)
                *(u8 **)((u8 *)dst + k->offset) = *(u8 **)((u8 *)src + k->offset);
            break;
        case '1': case 'b': case 'c':
            if (*((u8 *)src + k->offset) != 0xff)
                *((u8 *)dst + k->offset) = *((u8 *)src + k->offset);
            break;
        case 'M':
            if (strcmp("want.mru", k->name) == 0) {
                if (src->want.f_mru) {
                    dst->want.f_mru = 1;
                    dst->want.mru = src->want.mru;
                }
            } else if (src->allow.f_mru) {
                dst->allow.f_mru = 1;
                dst->allow.mru = src->allow.mru;
            }
            break;
        case 'C':
            if (strcmp("want.accm", k->name) == 0) {
                if (src->want.f_accm) {
                    dst->want.f_accm = 1;
                    dst->want.accm = src->want.accm;
                }
            } else if (src->allow.f_accm) {
                dst->allow.f_accm = 1;
                dst->allow.accm = src->allow.accm;
            }
            break;
        case 'A':
            if (strcmp("want.auth", k->name) == 0) {
                if (src->want.f_auth) {
                    dst->want.f_auth = 1;
                    dst->want.auth = src->want.auth;
                }
            } else if (src->allow.f_auth) {
                dst->allow.f_auth = 1;
                dst->allow.auth = src->allow.auth;
            }
            break;
        }
    }
    for (i = 0; i < 10; i++)
        if (src->phone_numbers[i] != 0)
            dst->phone_numbers[i] = src->phone_numbers[i];
}

/* @0x065bc merge_conf: each pair's working record: the root's dialling values, then the pair's interface
 * file, then its device file (whose type does not count) */
int merge_conf(sceNetCnfEnv_t *e)
{
    sceNetCnfRoot_t *root = e->root;
    sceNetCnfPair_t *p;
    sceNetCnfCtl_t *ctl;
    sceNetCnfInterface_t *ifc;
    int type;

    if (root == 0)
        return -1;
    for (p = root->pair_head; p != 0; p = p->forw) {
        if ((ctl = p->ctl) == 0 && (ctl = p->ctl = netcnf_alloc(e, sizeof(sceNetCnfCtl_t), 2)) == 0)
            return -2;
        if (ctl->dial == 0 && (ctl->dial = netcnf_alloc(e, sizeof(sceNetCnfDial_t), 2)) == 0)
            return -2;
        if ((ifc = ctl->ifc) == 0 && (ifc = ctl->ifc = netcnf_alloc(e, sizeof(sceNetCnfInterface_t), 2)) == 0)
            return -2;
        init_ifc(ifc);
        ifc->chat_additional = root->chat_additional;
        ifc->redial_count = root->redial_count;
        ifc->redial_interval = root->redial_interval;
        ifc->outside_number = root->outside_number;
        ifc->outside_delay = root->outside_delay;
        ifc->dialing_type = root->dialing_type;
        merge_ifc(ifc, p->ifc);
        type = p->dev->type;
        p->dev->type = -1;
        merge_ifc(ifc, p->dev);
        p->dev->type = type;
    }
    return 0;
}

/* @0x06740 netcnf_load: req 1 a NET_CNF file and each pair's interface and device files,
 * req 2 one ATTACH_CNF file 
 * Forty-eighth pass: matched (was 30 words: r and p exchanged s0 / s1). The two failed
 * attaches that end the load (-15, -14) leave through a goto to the function's one "return r"
 * (each with its own return r gave retail's code with r and p's registers exchanged).
 */
int netcnf_load(sceNetCnfEnv_t *e)
{
    sceNetCnfPair_t *p;
    int r;

    switch (e->req) {
    case 1:
        if ((r = load_net(e)) != 0)
            return r;
        if (e->root == 0 || (p = e->root->pair_head) == 0)
            return -14;
        if (index(e->arg_fname, ':') != 0)
            e->dir_name = e->arg_fname;
        for (; p != 0; p = p->forw) {
            if (p->attach_ifc == 0)
                p->ifc = 0;
            else {
                e->arg_fname = p->attach_ifc;
                if ((r = load_attach(e)) != 0) {
                    printf("netcnf: load_attach ifc(%d)\n", r);
                    p->ifc = 0;
                    if (r == -15 || r == -14) {
                        p->dev = 0;
                        goto out;
                    }
                    r = -21;
                } else
                    p->ifc = e->ifc;
            }
            if (p->attach_dev == 0)
                p->dev = 0;
            else {
                e->arg_fname = p->attach_dev;
                if ((r = load_attach(e)) != 0) {
                    printf("netcnf: load_attach dev(%d)\n", r);
                    p->dev = 0;
                    if (r == -15 || r == -14)
                        goto out;
                    r = -21;
                } else
                    p->dev = e->ifc;
            }
        }
        break;
    case 2:
        r = load_attach(e);
        break;
    default:
        r = -1;
        break;
    }
out:
    return r;
}

/* @0x068e4 load_dial: a DIAL_CNF file into the pair's working record */
int load_dial(sceNetCnfEnv_t *e, sceNetCnfPair_t *p)
{
    sceNetCnfCtl_t *ctl;

    if ((ctl = p->ctl) == 0)
        return -1;
    if ((ctl->dial = netcnf_alloc(e, sizeof(sceNetCnfDial_t), 2)) == 0)
        return -2;
    return load_file(e, e->arg_fname, (line_func)dial_line, ctl->dial);
}
