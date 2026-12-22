/* NETCNF, object file 2 of retail's link (0x0d10-0x139c, .text gaps at 0x0d08's stub and 0x139c):
 * the reader and writer of encoded configuration files. Hand-written source, being matched against
 * the game's NETCNF.IRX; see iop_drivers/NETWORK_STATUS.md. Toolchain and conventions: netcnf.c.
 * Names are readings. An encoded file is bound to the console: the key is made from the 8-byte
 * id that sceCdRI returns (the i.LINK id), 24 rotation counts, 3 per id byte.
 * Functions without a NOT MATCHED line are byte-identical to retail in the linked check.
 */
#include "netcnf.h"

extern int sceCdRI(u8 *id, u32 *result);
extern int DelayThread(int usec);
/* the file helpers (object file 0x8af0-0x9464; names are the function list's) */
extern int file_open(char *path, int flags, int mode);        /* open */
extern int file_length(int fd);                                 /* the file's size */
extern int file_read(int fd, void *buf, int size);            /* read */
extern int file_write(int fd, void *buf, int size);            /* write */
extern int file_close(int fd);                                 /* close */
extern void *alloc_mem(int size);                             /* AllocSysMemory, interrupts off */
extern void free_mem(void *p);                                 /* @0x094b8 free_mem */

int get_ilink_id(void);
void make_key(u8 *id);
u8 rol8(u8 c, int n);
u8 ror8(u8 c, int n);
u16 rol16(u16 c, int n);
u16 ror16(u16 c, int n);

extern u32 ri_result;           /* @0xab50 ri_result: sceCdRI's result word (.data) */
extern u8 crypt_key[24];        /* @0xb1f0 crypt_key: the rotation counts */
extern u8 ilink_id[8];          /* @0xb208 ilink_id: sceCdRI's id */

/* @0x00d10 get_ilink_id: sceCdRI, tried 21 times 0.1 s apart; -13 when it never succeeds.
 * The limit in a variable is what matches: retail holds 20 in s2 and compares with slt (with a
 * constant the compiler emits slti); the retry inside an if / else is retail's block order. */
int get_ilink_id(void)
{
    int i = 0, max = 20;

    for (;;) {
        ri_result = 0;
        if (sceCdRI(ilink_id, &ri_result) == 1 && ri_result == 0)
            break;
        if (i < max) {
            DelayThread(100000);
            i++;
        } else
            return -13;
    }
    return 0;
}

/* @0x00da8 read_decoded: a whole encoded file into new memory (*buf, NUL-terminated);
 * the result is its length or an error. Each 16-bit word is inverted, then rotated right by the
 * next key count; an odd last byte the same with 8 bits; the key repeats every 24 counts. A
 * failed read of the last odd byte is -4 even for -5 (retail). The key index wrap as a
 * conditional expression is what matches (an if is laid out the other way round). */
int read_decoded(char *path, u8 **buf)
{
    int r, fd, size, rest, k, n;
    u8 *p;

    if ((r = get_ilink_id()) < 0)
        return r;
    make_key(ilink_id);
    if ((fd = file_open(path, 1, 0)) < 0)
        return fd == -5 ? -18 : -3;
    if ((size = file_length(fd)) < 0) {
        file_close(fd);
        return size;
    }
    if ((*buf = alloc_mem(size + 1)) == 0) {
        file_close(fd);
        return -2;
    }
    p = *buf;
    rest = size;
    k = 0;
    n = k;
    while (rest != 0) {
        if (rest >= 2) {
            if ((r = file_read(fd, p, 2)) < 0) {
                free_mem(*buf);
                file_close(fd);
                if (r == -5)
                    return -18;
                return -4;
            }
            *(u16 *)p = ~*(u16 *)p;
            *(u16 *)p = ror16(*(u16 *)p, crypt_key[k++]);
            k = (k == 24) ? 0 : k;
            p += 2;
            rest -= 2;
            n += 2;
        } else {
            if (file_read(fd, p, 1) < 0) {
                free_mem(*buf);
                file_close(fd);
                return -4;
            }
            *p = ~*p;
            *p = ror8(*p, crypt_key[k++]);
            k = (k == 24) ? 0 : k;
            rest--;
            n++;
        }
    }
    (*buf)[n] = 0;
    file_close(fd);
    return n;
}

/* @0x00fe4 write_encoded: size bytes of data encoded into a new file (flags 0x602: write,
 * create, truncate; mode 0x1ff); the inverse of read_decoded: rotate left, then invert. The result
 * is the number written or an error (a failed write -5, or -18 for -5) */
int write_encoded(char *path, u8 *data, int size)
{
    int r, fd, rest, k, n;
    u8 *p;
    u16 w;
    u8 b;

    if ((r = get_ilink_id()) < 0)
        return r;
    make_key(ilink_id);
    if ((fd = file_open(path, 0x602, 0x1ff)) < 0)
        return fd == -5 ? -18 : -3;
    p = data;
    rest = size;
    k = 0;
    n = k;
    while (rest != 0) {
        if (rest >= 2) {
            w = rol16(*(u16 *)p, crypt_key[k++]);
            k = (k == 24) ? 0 : k;
            w = ~w;
            if ((r = file_write(fd, &w, 2)) < 0) {
                file_close(fd);
                if (r == -5)
                    return -18;
                return -5;
            }
            p += 2;
            rest -= 2;
            n += 2;
        } else {
            b = rol8(*p, crypt_key[k++]);
            k = (k == 24) ? 0 : k;
            b = ~b;
            if ((r = file_write(fd, &b, 1)) < 0) {
                file_close(fd);
                if (r == -5)
                    return -18;
                return -5;
            }
            rest--;
            n++;
        }
    }
    file_close(fd);
    return n;
}

/* @0x01198 read_plain: a whole file into new memory (*buf, NUL-terminated)
 * NOT MATCHED: 30 words: retail keeps fd in s0 and size in s1 (here exchanged) and places the
 * read-failure block after the common close / return; with that block at the end behind a goto
 * the order is retail's and only the fd / size exchange is left (19 words; not kept: the goto
 * does not make it match). Also tried: the declarations in the other order, the open and the
 * size call outside their tests, the read result in its own variable, the success in an if /
 * else: 19-30 words. */
int read_plain(char *path, u8 **buf)
{
    int fd, size;

    if ((fd = file_open(path, 1, 0)) < 0) {
        if (fd == -5)
            return -18;
        return -3;
    }
    if ((size = file_length(fd)) >= 0) {
        if ((*buf = alloc_mem(size + 1)) == 0) {
            file_close(fd);
            return -2;
        }
        if ((size = file_read(fd, *buf, size)) < 0) {
            free_mem(*buf);
            file_close(fd);
            if (size == -5)
                return -18;
            return -4;
        }
        (*buf)[size] = 0;
    }
    file_close(fd);
    return size;
}

/* @0x01284 make_key: three rotation counts (1-8, 1-8, 1-4) from each id byte */
void make_key(u8 *id)
{
    int i;

    for (i = 0; i < 8; i++) {
        crypt_key[i * 3] = (id[i] >> 5) + 1;
        crypt_key[i * 3 + 1] = ((id[i] >> 2) & 7) + 1;
        crypt_key[i * 3 + 2] = (id[i] & 3) + 1;
    }
}

/* @0x012fc rol8 */
u8 rol8(u8 c, int n)
{
    for (; n != 0; n--)
        c = (c << 1) | (c >> 7);
    return c;
}

/* @0x01324 ror8 */
u8 ror8(u8 c, int n)
{
    for (; n != 0; n--)
        c = (c >> 1) | (c << 7);
    return c;
}

/* @0x0134c rol16 */
u16 rol16(u16 c, int n)
{
    for (; n != 0; n--)
        c = (c << 1) | (c >> 15);
    return c;
}

/* @0x01374 ror16 */
u16 ror16(u16 c, int n)
{
    for (; n != 0; n--)
        c = (c >> 1) | (c << 15);
    return c;
}
