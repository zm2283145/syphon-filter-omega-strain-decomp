/* NETCNF, object file 9 of retail's link (0x8af0-0x9464, .text gaps at 0x8ae4 and 0x9464): the
 * file layer every other part uses. Without a call-back it calls IOMAN; after
 * sceNetCnfSetCallback (a type word and open / read / close functions) memory-card files are
 * opened, read whole into memory on the first read, and closed through the call-back (up to 4 at
 * once), and every writing or directory call is refused (-1, with a message).
 * Hand-written source, being matched against the game's NETCNF.IRX; see iop_drivers/NETWORK_STATUS.md.
 * Toolchain and conventions: netcnf.c. Names are readings.
 * Functions without a NOT MATCHED line are byte-identical to retail in the linked check.
 * Shape the bytes decided: where retail's fall-through is the second of two returns, the source
 * puts that return after the if (this compiler moves a then-block that ends in a return to the
 * end), e.g. "if (cb_mode != 0) { printf ...; return -1; } return io_write(...);".
 */
#include "netcnf.h"

extern void *memcpy(void *, const void *, unsigned int);
extern void *memset(void *, int, unsigned int);
extern char *index(const char *, int);
extern int io_open(const char *, int, int);
extern int io_close(int);
extern int io_read(int, void *, int);
extern int io_write(int, void *, int);
extern int io_lseek(int, int, int);
extern int io_remove(const char *);
extern int io_dopen(const char *);
extern int io_dclose(int);
extern int io_dread(int, void *);
extern int io_getstat(const char *, void *);
extern int io_chstat(const char *, void *, unsigned int);
extern void *alloc_mem(int size);                             /* AllocSysMemory, interrupts off */
extern void free_mem(void *p);                                 /* @0x094b8 free_mem */

/* sceNetCnfSetCallback's record */
struct callback {
    int type;
    int (*open)(char *dev, char *path, int flags, int mode, int *size);
    int (*read)(int fd, char *dev, char *path, void *buf, int offset, int size);
    int (*close)(int fd);
};

/* a file opened through the call-back */
struct vfile {
    int fd;                     /* -1: free */
    char dev[16];
    char path[256];
    u8 *buf;                    /* 0x114: the whole file, read on the first read */
    int size;                   /* 0x118 */
    int pos;                    /* 0x11c */
    int kind;                   /* 0x120 */
};                              /* 0x124 */

struct file_stat {
    unsigned int mode, attr, size;
    u8 ctime[8], atime[8], mtime[8];
    unsigned int hisize;
    unsigned int private_[6];
};

extern int cb_mode;             /* @0xafd0 cb_mode: a call-back is set (.data) */
extern struct callback callback;        /* @0xc210 callback */
extern struct vfile vfiles[4];  /* @0xc220 vfiles */
extern int vfile_count;         /* @0xc6b0 vfile_count */

void vfile_init(void);
int vfile_alloc(int fd, int kind);
int vfile_find(int fd, int kind);
void vfile_free(int fd, int kind);
int file_getstat(char *path, void *stat);

/* @0x08af0 file_size: by seeking to the end and back; -6 when a seek fails (-18 for -5) */
int file_size(int fd)
{
    int size, r;

    if ((size = io_lseek(fd, 0, 2)) < 0) {
        if (size == -5)
            return -18;
        return -6;
    }
    if ((r = io_lseek(fd, 0, 0)) < 0) {
        if (r == -5)
            return -18;
        return -6;
    }
    return size;
}

/* @0x08b6c use_callback: whether path goes through the call-back (not for a type-1 call-back and
 * a path other than "mc...") */
int use_callback(char *path)
{
    if (callback.type == 1 && strncmp(path, "mc", 2) != 0)
        return 0;
    return 1;
}

/* @0x08bb4 vfile_init */
void vfile_init(void)
{
    int i;

    for (i = 0; i < 4; i++) {
        vfiles[i].fd = -1;
        vfiles[i].size = 0;
        vfiles[i].kind = 0;
    }
}

/* @0x08bfc vfile_alloc */
int vfile_alloc(int fd, int kind)
{
    int i;

    for (i = 0; i < 4; i++) {
        if (vfiles[i].fd == -1) {
            vfiles[i].fd = fd;
            vfiles[i].kind = kind;
            vfile_count++;
            return i;
        }
    }
    return -1;
}

/* @0x08c68 vfile_find: kind 0 matches any kind */
int vfile_find(int fd, int kind)
{
    int i;

    for (i = 0; i < 4; i++) {
        if (vfiles[i].fd == fd && (vfiles[i].kind == kind || kind == 0))
            return i;
    }
    return -1;
}

/* @0x08cc8 vfile_free */
void vfile_free(int fd, int kind)
{
    int i;

    for (i = 0; i < 4; i++) {
        if (vfiles[i].fd == fd && vfiles[i].kind == kind) {
            vfiles[i].fd = -1;
            vfiles[i].kind = 0;
            vfile_count--;
            return;
        }
    }
}

/* @0x08d3c split_path: "dev:" into dev (at most 16 bytes with its NUL); the rest of the path is
 * the result (NULL without a ':' or when a part is too long) */
char *split_path(char *path, char *dev)
{
    char *p;
    int n;

    if ((p = index(path, ':')) == 0)
        return 0;
    n = p - path + 1;
    if (n > 16)
        return 0;
    memcpy(dev, path, n);
    dev[n] = 0;
    p++;
    n = strlen(p) + 1;
    if (n > 256)
        return 0;
    return p;
}

/* @0x08ddc file_open */
int file_open(char *path, int flags, int mode)
{
    char dev[16];
    char *name;
    int fd, size, i;

    if (callback.open != 0 && use_callback(path)) {
        if (vfile_count >= 4)
            return -1;
        if ((name = split_path(path, dev)) == 0)
            return -1;
        if ((fd = callback.open(dev, name, flags, mode, &size)) >= 0) {
            i = vfile_alloc(fd, 1);
            strcpy(vfiles[i].dev, dev);
            strcpy(vfiles[i].path, name);
            vfiles[i].buf = 0;
            vfiles[i].pos = 0;
            vfiles[i].size = size;
        }
        return fd;
    }
    return io_open(path, flags, mode);
}

/* @0x08f28 vfile_read: the whole file read through the call-back the first time, then copied out */
int vfile_read(int i, int fd, void *buf, int n)
{
    struct vfile *f;

    f = &vfiles[i];
    if (f->pos == 0) {
        if ((f->buf = alloc_mem(f->size)) == 0)
            return -1;
        if (callback.read(fd, f->dev, f->path, f->buf, 0, f->size) != f->size) {
            free_mem(f->buf);
            f->buf = 0;
            return -1;
        }
    }
    memcpy(buf, f->buf + f->pos, n);
    f->pos += n;
    return n;
}

/* @0x09028 file_read */
int file_read(int fd, void *buf, int n)
{
    int i;

    if (callback.read != 0 && (i = vfile_find(fd, 1)) != -1)
        return vfile_read(i, fd, buf, n);
    return io_read(fd, buf, n);
}

/* @0x090a8 file_write */
int file_write(int fd, void *buf, int n)
{
    if (cb_mode != 0) {
        printf("[err] netcnf write()\n");
        return -1;
    }
    return io_write(fd, buf, n);
}

/* @0x090f0 file_dopen */
int file_dopen(char *path)
{
    if (cb_mode != 0) {
        printf("[err] netcnf dopen()\n");
        return -1;
    }
    return io_dopen(path);
}

/* @0x09138 file_dread */
int file_dread(int fd, void *dirent)
{
    if (cb_mode != 0) {
        printf("[err] netcnf dread()\n");
        return -1;
    }
    return io_dread(fd, dirent);
}

/* @0x09180 file_remove */
int file_remove(char *path)
{
    if (cb_mode != 0) {
        printf("[err] netcnf remove()\n");
        return -1;
    }
    return io_remove(path);
}

/* @0x091c8 file_close */
int file_close(int fd)
{
    int i, r;

    if (callback.close != 0 && (i = vfile_find(fd, 1)) != -1) {
        r = callback.close(fd);
        free_mem(vfiles[i].buf);
        vfiles[i].buf = 0;
        vfile_free(fd, 1);
        return r;
    }
    return io_close(fd);
}

/* @0x09284 file_dclose */
int file_dclose(int fd)
{
    if (cb_mode != 0) {
        printf("[err] netcnf dclose()\n");
        return -1;
    }
    return io_dclose(fd);
}

/* @0x092cc file_length */
int file_length(int fd)
{
    int i;

    if ((i = vfile_find(fd, 0)) != -1)
        return vfiles[i].size;
    return file_size(fd);
}

/* @0x09330 file_getstat */
int file_getstat(char *path, void *stat)
{
    if (cb_mode != 0) {
        printf("[err] netcnf getstat()\n");
        return -1;
    }
    return io_getstat(path, stat);
}

/* @0x09378 file_set_mode8: the directory's mode with bit 8 set (after a memory-card mkdir) */
int file_set_mode8(char *path)
{
    struct file_stat st;

    if (cb_mode != 0) {
        printf("[err] netcnf chstat()\n");
        return -1;
    }
    file_getstat(path, &st);
    st.mode |= 8;
    io_chstat(path, &st, 1);
    return 0;
}

/* @0x093e4 set_callback: sceNetCnfSetCallback's body (NULL: back to IOMAN) */
void set_callback(struct callback *cb)
{
    if (cb != 0) {
        callback = *cb;
        cb_mode = 1;
    } else {
        memset(&callback, 0, sizeof(callback));
        cb_mode = 0;
    }
    vfile_init();
}
