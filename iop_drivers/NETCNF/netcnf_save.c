/* NETCNF, object file 5 of retail's link (0x6960-0x7d04, .text gaps at 0x695c and 0x7d04): the
 * writer (what AddEntry / EditEntry save). Written here: the parts around the two large ones;
 * NOT WRITTEN: the formatter into the env's work area (0x6960, its own printf: %c %s %S %d %u %x
 * %X ...) and the keyword-table writer (0x6f2c); both are retail filler in the linked check.
 * Hand-written source, being matched against the game's NETCNF.IRX; see iop_drivers/NETWORK_STATUS.md.
 * Toolchain and conventions: netcnf.c. Names are readings.
 * Functions without a NOT MATCHED line are byte-identical to retail in the linked check.
 */
#include "netcnf.h"

extern int func_06960(sceNetCnfEnv_t *e, char *fmt, void *ap);        /* the formatter (not written) */
extern int func_06F2C(sceNetCnfEnv_t *e, struct keyword *k, void *base); /* the keyword writer (not written) */
extern char *make_path(sceNetCnfEnv_t *e, char *name);         /* netcnf_load.c */
extern int write_encoded(char *path, u8 *data, int size);      /* netcnf_crypt.c */
extern int file_open(char *path, int flags, int mode);         /* netcnf_file.c */
extern int file_write(int fd, void *buf, int size);
extern int file_close(int fd);
extern int sceNetCnfAddress2String(char *buf, int len, sceNetCnfAddress_t *a);

extern struct keyword root_keywords[];  /* @0xab80 root_keywords */
extern struct keyword ifc_keywords[];   /* @0xabd4 ifc_keywords */

int put(sceNetCnfEnv_t *e, char *fmt, ...);
int write_file(sceNetCnfEnv_t *e, char *name, int attach);

/* @0x06f00 put: printf into the work area */
int put(sceNetCnfEnv_t *e, char *fmt, ...)
{
    return func_06960(e, fmt, __builtin_next_arg(fmt));        /* va_start, as INET's log_printf */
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
