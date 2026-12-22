/* NETCNF, object file 7 of retail's link (0x8470-0x8934, .text gaps at 0x8468 and 0x8934): the
 * special-provider check (sceNetCnfCheckSpecialProvider, and AddEntry / EditEntry unless
 * -no_check_provider): an interface whose auth_name starts with "aolnet/" and holds five dots is
 * refused (-20). Hand-written source, being matched against the game's NETCNF.IRX; see
 * iop_drivers/NETWORK_STATUS.md. Toolchain and conventions: netcnf.c. Names are readings.
 * Functions without a NOT MATCHED line are byte-identical to retail in the linked check.
 */
#include "netcnf.h"

extern char *strchr(const char *, int);
extern int read_decoded(char *path, u8 **buf);                 /* netcnf_crypt.c */
extern int read_plain(char *path, u8 **buf);                   /* netcnf_crypt.c */
extern void *alloc_mem(int size);                              /* netcnf_mem.c */
extern void free_mem(void *p);                                 /* netcnf_mem.c */

extern char *special_file;      /* @0xc200 special_file: the interface file as read */

int check_auth_name(char *name);

/* @0x08470 check_auth_name: -20 for "aolnet/" with five dots, else 0 */
int check_auth_name(char *name)
{
    int dots;

    if (strncmp(name, "aolnet/", 7) != 0)
        return 0;
    for (dots = 0; (name = strchr(name, '.')) != 0; dots++)
        name++;
    if (dots == 5)
        return -20;
    return 0;
}

/* @0x084e4 check_line: one line of an interface file (line to p, trailing blanks cut): an
 * "auth_name" line's value (quotes skipped) through check_auth_name; the end pointer is reused
 * as the scan pointer (what matches: retail keeps both in s0) */
int check_line(char *line, char *p)
{
    int r;

    while (line < p && p[-1] <= ' ')
        p--;
    *p = 0;
    for (p = line; *p != 0 && (look_ctype_table(*p) & 8); p++)
        ;
    if (strncmp(p, "auth_name", 9) != 0)
        return 0;
    while (*p != 0 && !(look_ctype_table(*p) & 8))
        p++;
    while (*p != 0 && (look_ctype_table(*p) & 8))
        p++;
    if (*p == '"')
        p++;
    if ((r = check_auth_name(p)) < 0)
        return r;
    return 0;
}

/* @0x08614 check_file: an interface file (type 1; types 0 and 2 pass, others -10) read (decoded
 * unless no_decode) and checked line by line (1023 characters at most, a backslash before the
 * newline joins lines). The magic line is checked only when check_magic is set, and the callers
 * pass the env's f_no_check_magic there (retail: the test is the other way round from
 * load_file's).
 * NOT MATCHED: 660 bytes (retail 664), 67 words: retail keeps the line buffer in s3 and the result
 * in s2 (here exchanged), loads each character twice in the line loop (lbu for the copy, lb for the
 * compares) and computes r = 0 after the allocation. Also tried: the character as char (a sign
 * extension instead of the second load), three declaration orders, r = 0 before the allocation.
 * The switch with case 1's read inside it is retail's layout. */
int check_file(char *path, int type, int check_magic, int no_decode)
{
    int size, r, i, c, ch;
    char *p, *line, *q;

    switch (type) {
    case 1:
        if (no_decode)
            size = read_plain(path, (u8 **)&special_file);
        else
            size = read_decoded(path, (u8 **)&special_file);
        if (size < 0)
            return size;
        break;
    case 0:
    case 2:
        return 0;
    default:
        return -10;
    }
    line = alloc_mem(0x400);
    r = 0;
    if (line == 0) {
        free_mem(special_file);
        return -2;
    }
    p = special_file;
    q = line;
    if (check_magic && (size < 36 || strncmp(p, "# <Sony Computer Entertainment Inc.>", 36) != 0)) {
        printf("netcnf: decoding error (magic=\"");
        for (i = 0; i < size && i < 36; i++) {
            c = (u8)p[i];
            printf("%c", (c >= ' ' && c < 0x7f) ? (char)c : '?');
        }
        printf("\")\n");
        r = -15;
        goto done;
    }
    while (size-- > 0) {
        ch = *p++;
        if (ch == '\n') {
            if (line < q && q[-1] == '\\') {
                q--;
                continue;
            }
            *q = 0;
            if ((r = check_line(line, q)) < 0)
                goto done;
            q = line;
        } else if (q < line + 0x3ff && ch != '\r')
            *q++ = ch;
    }
    if (line < q)
        r = check_line(line, q);
done:
    free_mem(special_file);
    free_mem(line);
    return r;
}

/* @0x088ac check_record: an interface record (type 1; 0 and 2 pass, others -10): -14 without a
 * record, its auth_name through check_auth_name */
int check_record(sceNetCnfEnv_t *e, int type)
{
    int r;

    switch (type) {
    case 1:
        if (e == 0 || e->ifc == 0)
            return -14;
        if (e->ifc->auth_name == 0)
            return 0;
        if ((r = check_auth_name((char *)e->ifc->auth_name)) >= 0)
            r = 0;
        return r;
    case 0:
    case 2:
        return 0;
    default:
        return -10;
    }
}
