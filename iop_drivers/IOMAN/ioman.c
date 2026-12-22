/*
 * IOMAN ("IO/File_Manager" 2.3; exports library "ioman" 1.4) - the IOP's file layer:
 * a table of 32 open files, a list of up to 16 devices (AddDrv / DelDrv) and the calls
 * that pass open / read / write / ... to the device named before the ':' of a path
 * ("cdrom0:\FILE", "host:", "tty:"). Devices whose type has 0x10000000 set (extended)
 * also take rename, chdir, sync, mount, umount, lseek64, devctl, symlink, readlink and
 * ioctl2. Hand-written from the disassembly; IOMAN.m2c.c is the machine draft.
 *
 * Toolchain, found by matching (thirty-fourth pass): IOP GCC 2.8.1 cc1 -O2 -G0 (no
 * -msoft-float) and iop-as -g, as the other Sony kernel modules. The 16-byte .sbss holds
 * the four uninitialised words below: cc1 -G0 writes them as .comm / .lcomm and iop-as
 * (whose own -G default is 8) puts objects that small in .sbss; the code still reaches
 * them with lui / %lo. Names: export names as ps2sdk uses them, except io_GetDevType
 * (export 22, our name); func_XXXXX names carry the retail address.
 *
 * What decided matches: every error exit written out in full where it happens
 * ("io_errno = E; f->device = 0; return -E;"), not a shared label: the compiler merges
 * the identical tails itself, which is the retail layout; the success test after a
 * device call written "if (r >= 0) return ...;" before the error exit; the chdir /
 * mkdir / rmdir / sync dispatch as an if chain in that order; in DelDrv and AddDrv the
 * list words read into locals before the stores.
 *
 * An unknown op in the dispatchers (func_00B10, func_00D94, func_00FAC) gives r = 19,
 * positive, so the call returns 0: retail does this (not -19).
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef long long s64;

typedef char *va_list;
#define va_start(ap, last) (ap = (va_list)__builtin_next_arg(last))
#define va_arg(ap, type) \
    (((type *)(ap = (char *)((((int)(ap) + sizeof(type) - 1) & -(int)sizeof(type)) \
                             + sizeof(type))))[-1])

extern s32 Kprintf(const char *format, ...);
extern s32 RegisterLibraryEntries(void *exports);
extern s32 *QueryBootMode(s32 mode);
extern s32 SetRebootTimeLibraryHandlingMode(void *exports, s32 mode);
extern s32 CpuSuspendIntr(s32 *state);
extern s32 CpuResumeIntr(s32 state);
extern s32 look_ctype_table(s32 c);
extern void bzero(void *p, u32 size);
extern s32 strcmp(const char *a, const char *b);
extern char *index(const char *s, s32 c);
extern u32 strlen(const char *s);
extern char *strncpy(char *dst, const char *src, u32 n);
extern s32 strtol(const char *s, char **end, s32 base);
extern s32 ChangeThreadPriority(s32 thid, s32 priority);

/* thbase's thread status (ReferThreadStatus). */
typedef struct {
    u32 attr;
    u32 option;
    s32 status;
    void *entry;
    void *stack;
    s32 stack_size;
    void *gp;
    s32 init_priority;
    s32 current_priority;       /* 0x20 */
    s32 wait_type;
    s32 wait_id;
    s32 wakeup_count;
    u32 *regs;
    u32 reserved[5];
} ThreadStatus;                 /* 0x48 bytes */
extern s32 ReferThreadStatus(s32 thid, ThreadStatus *info);

#define EBADF   9
#define ENODEV  19
#define EXDEV   18
#define EINVAL  22
#define EMFILE  24
#define EUNSUP  48

struct iop_file;
struct iop_device;

typedef struct {
    s32 (*init)(struct iop_device *);                                    /* 0x00 */
    s32 (*deinit)(struct iop_device *);                                  /* 0x04 */
    s32 (*format)(struct iop_file *, const char *, const char *, void *, s32); /* 0x08 */
    s32 (*open)(struct iop_file *, const char *, s32, s32);              /* 0x0c */
    s32 (*close)(struct iop_file *);                                     /* 0x10 */
    s32 (*read)(struct iop_file *, void *, s32);                         /* 0x14 */
    s32 (*write)(struct iop_file *, void *, s32);                        /* 0x18 */
    s32 (*lseek)(struct iop_file *, s32, s32);                           /* 0x1c */
    s32 (*ioctl)(struct iop_file *, s32, void *);                        /* 0x20 */
    s32 (*remove)(struct iop_file *, const char *);                      /* 0x24 */
    s32 (*mkdir)(struct iop_file *, const char *, s32);                  /* 0x28 */
    s32 (*rmdir)(struct iop_file *, const char *);                       /* 0x2c */
    s32 (*dopen)(struct iop_file *, const char *);                       /* 0x30 */
    s32 (*dclose)(struct iop_file *);                                    /* 0x34 */
    s32 (*dread)(struct iop_file *, void *);                             /* 0x38 */
    s32 (*getstat)(struct iop_file *, const char *, void *);             /* 0x3c */
    s32 (*chstat)(struct iop_file *, const char *, void *, u32);         /* 0x40 */
    s32 (*rename)(struct iop_file *, const char *, const char *);        /* 0x44 */
    s32 (*chdir)(struct iop_file *, const char *);                       /* 0x48 */
    s32 (*sync)(struct iop_file *, const char *, s32);                   /* 0x4c */
    s32 (*mount)(struct iop_file *, const char *, const char *, s32, void *, s32); /* 0x50 */
    s32 (*umount)(struct iop_file *, const char *);                      /* 0x54 */
    s64 (*lseek64)(struct iop_file *, s64, s32);                         /* 0x58 */
    s32 (*devctl)(struct iop_file *, const char *, s32, void *, u32, void *, u32); /* 0x5c */
    s32 (*symlink)(struct iop_file *, const char *, const char *);       /* 0x60 */
    s32 (*readlink)(struct iop_file *, const char *, char *, u32);       /* 0x64 */
    s32 (*ioctl2)(struct iop_file *, s32, void *, u32, void *, u32);     /* 0x68 */
} iop_device_ops_t;

typedef struct iop_device {
    const char *name;           /* 0x00 */
    u32 type;                   /* 0x04 0x10000000: extended calls */
    u32 version;                /* 0x08 */
    const char *desc;           /* 0x0c */
    iop_device_ops_t *ops;      /* 0x10 */
} iop_device_t;

typedef struct iop_file {
    s32 mode;                   /* 0x00 open flags; 8 = directory */
    s32 unit;                   /* 0x04 the number after the device name */
    iop_device_t *device;       /* 0x08 0 = free, -20 = being opened */
    void *privdata;             /* 0x0c */
} iop_file_t;

typedef struct dev_node {
    struct dev_node *next;
    iop_device_t *device;
} dev_node_t;

#define IOP_DT_FSEXT 0x10000000

/* The export table ("ioman") lies in .text after the code: retail's bytes in the linked
   check, not rebuilt from C. */
extern u32 D_01CA0[];

/* Module identification (.data 0x1f20; not used by the code). */
struct {
    const char *name;
    u32 version;
    char id[16];
} module_id = { "IO/File_Manager", 0x0203, "PsIIioman   2800" };   /* @0x1f20 module_id */

char lseek_msg[] = "invalid lseek arg\r\n";                         /* @0x1f38 lseek_msg */
char unsup_msg[] = "io request for unsupported operation\r\n";      /* @0x1f4c unsup_msg */
char recurse_msg[] = "AddDrv()/DelDrv() recursive/mutithread call error !!"; /* @0x1f74 recurse_msg */
s32 show_devices = 1;                                              /* @0x1fac show_devices */
extern iop_device_ops_t dummy_ops;                                 /* @0x1fb0 dummy_ops */
extern iop_device_t tty_device;                                    /* @0x201c tty_device */
extern iop_device_t dummytty_device;                               /* @0x2030 dummytty_device */

s32 drv_busy;                                                      /* @0x2050 drv_busy */
dev_node_t *free_nodes;                                            /* @0x2054 free_nodes */
s32 io_errno;                                                      /* @0x2058 io_errno */
dev_node_t *devices;                                               /* @0x205c devices */
iop_file_t files[32];                                              /* @0x2060 files */
dev_node_t nodes[16];                                              /* @0x2260 nodes */

void StdioInit(s32 mode);
static s32 func_001F4(const char *name);
s32 io_close(s32 fd);
s32 io_write(s32 fd, void *buf, s32 size);
static s32 func_00FAC(s32 op, const char *name, s32 arg);
static iop_file_t *func_015D8(void);
static iop_file_t *func_01678(s32 fd);
static const char *func_01780(const char *path, iop_device_t **dev, s32 *unit);
static void func_01B90(void);
static void func_01C24(void);
static void func_01C5C(void);

/* 0x00000, export 0: module start. Registers the exports (kept across a reboot: mode 2),
   empties the device list and the file table, and opens stdin / stdout on tty:.
   The free-list loop is a plain upward loop (forty-ninth pass): retail's count from 14
   down, with a byte offset falling from 112 and the pointer in registers of their own, is
   this compiler's reversal of it. Written downward (as before), the offset was formed
   with a shift each pass and the RegisterLibraryEntries test branched straight to the
   return (172 against 184 bytes). */
s32 func_00000(void)
{
    s32 i;

    if (RegisterLibraryEntries(D_01CA0) != 0)
        return 1;
    SetRebootTimeLibraryHandlingMode(D_01CA0, 2);
    drv_busy = 0;
    bzero(nodes, sizeof(nodes));
    devices = 0;
    free_nodes = nodes;
    for (i = 0; i < 15; i++)
        nodes[i].next = &nodes[i + 1];
    bzero(files, sizeof(files));
    StdioInit(0);
    return 0;
}

/* 0x000b8, export 2: module stop: deinit of every device when called with 0. */
s32 func_000B8(s32 arg)
{
    dev_node_t *n;

    if (arg == 0) {
        for (n = devices; n != 0; n = n->next) {
            n->device->ops->deinit(n->device);
            n->device = 0;
        }
    }
    return 0;
}

/* 0x00124, export 23: (re)opens fds 0 and 1 on tty: (mode 0) or dummytty: (mode 1),
   at thread priority 4. Does nothing when boot mode 3 has bit 2 set. */
void StdioInit(s32 mode)
{
    s32 *bm;
    ThreadStatus info;

    bm = QueryBootMode(3);
    if (bm != 0 && (bm[1] & 4))
        return;
    ReferThreadStatus(0, &info);
    ChangeThreadPriority(0, 4);
    switch (mode) {
    case 0:
        io_close(0);
        io_close(1);
        func_01C24();
        func_001F4("tty:");
        break;
    case 1:
        io_close(0);
        io_close(1);
        func_01C5C();
        func_001F4("dummytty:");
        break;
    }
    ChangeThreadPriority(0, info.current_priority);
}

s32 io_open(const char *name, s32 flags, ...);

/* 0x001f4: opens name read-write (must become fd 0) and write-only (fd 1). */
static s32 func_001F4(const char *name)
{
    if (io_open(name, 3) != 0)
        return -1;
    if (io_open(name, 2) != 1)
        return -1;
    return 0;
}

/* 0x00248, export 4. */
s32 io_open(const char *name, s32 flags, ...)
{
    va_list ap;
    s32 mode;
    iop_file_t *f;
    iop_device_t *dev;
    s32 unit;
    const char *file;
    s32 r;

    va_start(ap, flags);
    mode = va_arg(ap, s32);
    f = func_015D8();
    if (f == 0) {
        io_errno = EMFILE;
        return -EMFILE;
    }
    file = func_01780(name, &dev, &unit);
    if (file == (const char *)-1) {
        io_errno = ENODEV;
        f->device = 0;
        return -ENODEV;
    }
    f->mode = flags;
    f->unit = unit;
    f->device = dev;
    r = dev->ops->open(f, file, flags, mode);
    if (r < 0) {
        io_errno = -r;
        f->device = 0;
        return r;
    }
    return f - files;
}

/* 0x00340, export 8: whence 0-2, else EINVAL with a message on fd 1.
   The nested ifs are what matches the two separate tests of whence (written with &&, the
   compiler merges them into one unsigned test). The result path jumps to one `return r`
   placed after the EINVAL return (fiftieth pass): that shared return block is what fills
   the delay slot of the "r >= 0" branch with the move of the result; with `return r` in
   place (twice, or once after the if) a nop is left or the block order changes. The goto
   is what matches; `if (r >= 0) goto done; io_errno = -r; goto done;` gives the same
   bytes. */
s32 io_lseek(s32 fd, s32 offset, s32 whence)
{
    iop_file_t *f;
    s32 r;

    f = func_01678(fd);
    if (f == 0) {
        io_errno = EBADF;
        return -EBADF;
    }
    if (whence < 3) {
        if (whence >= 0) {
            r = f->device->ops->lseek(f, offset, whence);
            if (r < 0)
                io_errno = -r;
            goto done;
        }
    }
    io_write(1, lseek_msg, strlen(lseek_msg));
    io_errno = EINVAL;
    return -EINVAL;
done:
    return r;
}

/* 0x00410, export 30: lseek64, extended devices only (else EUNSUP).
   Retail ends with the move of the result's high word as its own block after the EINVAL
   path, reached by jumps from both result paths: written, as in io_lseek, with the result
   path jumping to one `return r` placed after the EINVAL return (fiftieth pass; with the
   return in place it is 292 against 300 bytes, with an if / else around the call the
   whence tests merge). The goto is what matches. */
s64 io_lseek64(s32 fd, s64 offset, s32 whence)
{
    iop_file_t *f;
    iop_device_t *dev;
    s64 r;

    f = func_01678(fd);
    if (f == 0) {
        io_errno = EBADF;
        return -EBADF;
    }
    dev = f->device;
    if ((dev->type & 0xf0000000) != IOP_DT_FSEXT) {
        io_errno = EUNSUP;
        return -EUNSUP;
    }
    if (whence < 3) {
        if (whence >= 0) {
            r = dev->ops->lseek64(f, offset, whence);
            if (r < 0)
                io_errno = -r;
            goto done;
        }
    }
    io_write(1, lseek_msg, strlen(lseek_msg));
    io_errno = EINVAL;
    return -EINVAL;
done:
    return r;
}

/* 0x0053c, export 6: EBADF unless opened with flag 1 (read). */
s32 io_read(s32 fd, void *buf, s32 size)
{
    iop_file_t *f;
    s32 r;

    f = func_01678(fd);
    if (f == 0 || (f->mode & 1) == 0) {
        io_errno = EBADF;
        return -EBADF;
    }
    r = f->device->ops->read(f, buf, size);
    if (r < 0)
        io_errno = -r;
    return r;
}

/* 0x005dc, export 7: EBADF unless opened with flag 2 (write). */
s32 io_write(s32 fd, void *buf, s32 size)
{
    iop_file_t *f;
    s32 r;

    f = func_01678(fd);
    if (f == 0 || (f->mode & 2) == 0) {
        io_errno = EBADF;
        return -EBADF;
    }
    r = f->device->ops->write(f, buf, size);
    if (r < 0)
        io_errno = -r;
    return r;
}

/* 0x0067c, exports 5 and 14 (close, dclose): frees the file; returns fd on success. */
s32 io_close(s32 fd)
{
    iop_file_t *f;
    s32 r;

    f = func_01678(fd);
    if (f == 0) {
        io_errno = EBADF;
        return -EBADF;
    }
    if ((f->mode & 8) == 0)
        r = f->device->ops->close(f);
    else
        r = f->device->ops->dclose(f);
    f->mode = 0;
    f->device = 0;
    if (r < 0) {
        io_errno = -r;
        return r;
    }
    return fd;
}

/* 0x0073c, export 9. */
s32 io_ioctl(s32 fd, s32 cmd, void *arg)
{
    iop_file_t *f;
    s32 r;

    f = func_01678(fd);
    if (f == 0) {
        io_errno = EBADF;
        return -EBADF;
    }
    r = f->device->ops->ioctl(f, cmd, arg);
    if (r < 0)
        io_errno = -r;
    return r;
}

/* 0x007c8, export 34: ioctl2, extended devices only. */
s32 io_ioctl2(s32 fd, s32 cmd, void *arg, u32 arglen, void *buf, u32 buflen)
{
    iop_file_t *f;
    iop_device_t *dev;
    s32 r;

    f = func_01678(fd);
    if (f == 0) {
        io_errno = EBADF;
        return -EBADF;
    }
    dev = f->device;
    if ((dev->type & 0xf0000000) != IOP_DT_FSEXT) {
        io_errno = EUNSUP;
        return -EUNSUP;
    }
    r = dev->ops->ioctl2(f, cmd, arg, arglen, buf, buflen);
    if (r < 0)
        io_errno = -r;
    return r;
}

/* 0x0089c, export 13. */
s32 io_dopen(const char *name)
{
    iop_file_t *f;
    iop_device_t *dev;
    s32 unit;
    const char *file;
    s32 r;

    f = func_015D8();
    if (f == 0) {
        io_errno = EMFILE;
        return -EMFILE;
    }
    file = func_01780(name, &dev, &unit);
    if (file == (const char *)-1) {
        io_errno = ENODEV;
        f->device = 0;
        return -ENODEV;
    }
    f->mode = 8;
    f->unit = unit;
    f->device = dev;
    r = dev->ops->dopen(f, file);
    if (r < 0) {
        io_errno = -r;
        f->device = 0;
        return r;
    }
    return f - files;
}

/* 0x00964, export 15: only on a file opened with dopen. */
s32 io_dread(s32 fd, void *buf)
{
    iop_file_t *f;
    s32 r;

    f = func_01678(fd);
    if (f == 0 || (f->mode & 8) == 0) {
        io_errno = EBADF;
        return -EBADF;
    }
    r = f->device->ops->dread(f, buf);
    if (r < 0)
        io_errno = -r;
    return r;
}

/* 0x009f4, export 10: path calls borrow a file entry for the call and free it after. */
s32 io_remove(const char *name)
{
    iop_file_t *f;
    iop_device_t *dev;
    s32 unit;
    const char *file;
    s32 r;

    f = func_015D8();
    if (f == 0) {
        io_errno = EMFILE;
        return -EMFILE;
    }
    file = func_01780(name, &dev, &unit);
    if (file == (const char *)-1) {
        io_errno = ENODEV;
        f->device = 0;
        return -ENODEV;
    }
    f->unit = unit;
    f->device = dev;
    r = dev->ops->remove(f, file);
    f->mode = 0;
    f->device = 0;
    if (r < 0) {
        io_errno = -r;
        return r;
    }
    return 0;
}

/* 0x00abc, export 11. */
s32 io_mkdir(const char *name, s32 mode)
{
    return func_00FAC(4, name, mode);
}

/* 0x00ae8, export 12. */
s32 io_rmdir(const char *name)
{
    return func_00FAC(5, name, 0);
}

/* 0x00b10: getstat (op 2) and chstat (op 1). */
static s32 func_00B10(s32 op, const char *name, void *stat, u32 mask)
{
    iop_file_t *f;
    iop_device_t *dev;
    s32 unit;
    const char *file;
    s32 r;

    f = func_015D8();
    if (f == 0) {
        io_errno = EMFILE;
        return -EMFILE;
    }
    file = func_01780(name, &dev, &unit);
    if (file == (const char *)-1) {
        io_errno = ENODEV;
        f->device = 0;
        return -ENODEV;
    }
    f->unit = unit;
    f->device = dev;
    if (op == 1)
        r = dev->ops->chstat(f, file, stat, mask);
    else if (op == 2)
        r = dev->ops->getstat(f, file, stat);
    else
        r = ENODEV;
    f->mode = 0;
    f->device = 0;
    if (r < 0) {
        io_errno = -r;
        return r;
    }
    return 0;
}

/* 0x00c3c, export 16. */
s32 io_getstat(const char *name, void *stat)
{
    return func_00B10(2, name, stat, 0);
}

/* 0x00c6c, export 17. */
s32 io_chstat(const char *name, void *stat, u32 mask)
{
    return func_00B10(1, name, stat, mask);
}

/* 0x00ca0, export 18. */
s32 io_format(const char *dev_name, const char *blockdev, void *arg, s32 arglen)
{
    iop_file_t *f;
    iop_device_t *dev;
    s32 unit;
    const char *file;
    s32 r;

    f = func_015D8();
    if (f == 0) {
        io_errno = EMFILE;
        return -EMFILE;
    }
    file = func_01780(dev_name, &dev, &unit);
    if (file == (const char *)-1) {
        io_errno = ENODEV;
        f->device = 0;
        return -ENODEV;
    }
    f->unit = unit;
    f->device = dev;
    r = dev->ops->format(f, file, blockdev, arg, arglen);
    f->mode = 0;
    f->device = 0;
    if (r < 0) {
        io_errno = -r;
        return r;
    }
    return 0;
}

/* 0x00d94: rename (op 7) and symlink (op 8), extended devices only. A second path with
   a device name must name the same device and unit (else EXDEV). */
static s32 func_00D94(s32 op, const char *old, const char *new)
{
    iop_file_t *f;
    iop_device_t *dev, *dev2;
    s32 unit, unit2;
    const char *file, *file2;
    s32 r;

    f = func_015D8();
    if (f == 0) {
        io_errno = EMFILE;
        return -EMFILE;
    }
    file = func_01780(old, &dev, &unit);
    if (file == (const char *)-1) {
        io_errno = ENODEV;
        f->device = 0;
        return -ENODEV;
    }
    if (index(new, ':') != 0) {
        file2 = func_01780(new, &dev2, &unit2);
        if (file2 == (const char *)-1 || dev2 != dev || unit != unit2) {
            io_errno = EXDEV;
            f->device = 0;
            return -EXDEV;
        }
    } else {
        file2 = new;
    }
    if ((dev->type & 0xf0000000) != IOP_DT_FSEXT) {
        io_errno = EUNSUP;
        f->device = 0;
        return -EUNSUP;
    }
    f->device = dev;
    f->unit = unit;
    if (op == 7)
        r = dev->ops->rename(f, file, file2);
    else if (op == 8)
        r = dev->ops->symlink(f, file, file2);
    else
        r = ENODEV;
    f->mode = 0;
    f->device = 0;
    if (r < 0) {
        io_errno = -r;
        return r;
    }
    return 0;
}

/* 0x00f2c, export 25. */
s32 io_rename(const char *old, const char *new)
{
    return func_00D94(7, old, new);
}

/* 0x00f58, export 32. */
s32 io_symlink(const char *old, const char *new)
{
    return func_00D94(8, old, new);
}

/* 0x00f84, export 26. */
s32 io_chdir(const char *name)
{
    return func_00FAC(0x103, name, 0);
}

/* 0x00fac: mkdir (4), rmdir (5), chdir (0x103), sync (0x106); ops with 0x100 set are
   for extended devices only. */
static s32 func_00FAC(s32 op, const char *name, s32 arg)
{
    iop_file_t *f;
    iop_device_t *dev;
    s32 unit;
    const char *file;
    s32 r;

    f = func_015D8();
    if (f == 0) {
        io_errno = EMFILE;
        return -EMFILE;
    }
    file = func_01780(name, &dev, &unit);
    if (file == (const char *)-1) {
        io_errno = ENODEV;
        f->device = 0;
        return -ENODEV;
    }
    if ((op & 0x100) && (dev->type & 0xf0000000) != IOP_DT_FSEXT) {
        io_errno = EUNSUP;
        f->device = 0;
        return -EUNSUP;
    }
    f->unit = unit;
    f->device = dev;
    if (op == 0x103)
        r = dev->ops->chdir(f, file);
    else if (op == 4)
        r = dev->ops->mkdir(f, file, arg);
    else if (op == 5)
        r = dev->ops->rmdir(f, file);
    else if (op == 0x106)
        r = dev->ops->sync(f, file, arg);
    else
        r = ENODEV;
    f->mode = 0;
    f->device = 0;
    if (r < 0) {
        io_errno = -r;
        return r;
    }
    return 0;
}

/* 0x01138, export 27. */
s32 io_sync(const char *name, s32 flag)
{
    return func_00FAC(0x106, name, flag);
}

/* 0x01164, export 28: mount, extended devices only. */
s32 io_mount(const char *fsname, const char *devname, s32 flag, void *arg, s32 arglen)
{
    iop_file_t *f;
    iop_device_t *dev;
    s32 unit;
    const char *file;
    s32 r;

    f = func_015D8();
    if (f == 0) {
        io_errno = EMFILE;
        return -EMFILE;
    }
    file = func_01780(fsname, &dev, &unit);
    if (file == (const char *)-1) {
        io_errno = ENODEV;
        f->device = 0;
        return -ENODEV;
    }
    if ((dev->type & 0xf0000000) != IOP_DT_FSEXT) {
        io_errno = EUNSUP;
        f->device = 0;
        return -EUNSUP;
    }
    f->device = dev;
    f->unit = unit;
    r = dev->ops->mount(f, file, devname, flag, arg, arglen);
    f->mode = 0;
    f->device = 0;
    if (r < 0) {
        io_errno = -r;
        return r;
    }
    return 0;
}

/* 0x01288, export 29: umount, extended devices only. */
s32 io_umount(const char *fsname)
{
    iop_file_t *f;
    iop_device_t *dev;
    s32 unit;
    const char *file;
    s32 r;

    f = func_015D8();
    if (f == 0) {
        io_errno = EMFILE;
        return -EMFILE;
    }
    file = func_01780(fsname, &dev, &unit);
    if (file == (const char *)-1) {
        io_errno = ENODEV;
        f->device = 0;
        return -ENODEV;
    }
    if ((dev->type & 0xf0000000) != IOP_DT_FSEXT) {
        io_errno = EUNSUP;
        f->device = 0;
        return -EUNSUP;
    }
    f->device = dev;
    f->unit = unit;
    r = dev->ops->umount(f, file);
    f->mode = 0;
    f->device = 0;
    if (r < 0) {
        io_errno = -r;
        return r;
    }
    return 0;
}

/* 0x01378, export 31: devctl, extended devices only; returns the device's result. */
s32 io_devctl(const char *name, s32 cmd, void *arg, u32 arglen, void *buf, u32 buflen)
{
    iop_file_t *f;
    iop_device_t *dev;
    s32 unit;
    const char *file;
    s32 r;

    f = func_015D8();
    if (f == 0) {
        io_errno = EMFILE;
        return -EMFILE;
    }
    file = func_01780(name, &dev, &unit);
    if (file == (const char *)-1) {
        io_errno = ENODEV;
        f->device = 0;
        return -ENODEV;
    }
    if ((dev->type & 0xf0000000) != IOP_DT_FSEXT) {
        io_errno = EUNSUP;
        f->device = 0;
        return -EUNSUP;
    }
    f->device = dev;
    f->unit = unit;
    r = dev->ops->devctl(f, file, cmd, arg, arglen, buf, buflen);
    f->mode = 0;
    f->device = 0;
    if (r < 0)
        io_errno = -r;
    return r;
}

/* 0x014a0, export 33: readlink, extended devices only; returns the device's result. */
s32 io_readlink(const char *name, char *buf, u32 buflen)
{
    iop_file_t *f;
    iop_device_t *dev;
    s32 unit;
    const char *file;
    s32 r;

    f = func_015D8();
    if (f == 0) {
        io_errno = EMFILE;
        return -EMFILE;
    }
    file = func_01780(name, &dev, &unit);
    if (file == (const char *)-1) {
        io_errno = ENODEV;
        f->device = 0;
        return -ENODEV;
    }
    if ((dev->type & 0xf0000000) != IOP_DT_FSEXT) {
        io_errno = EUNSUP;
        f->device = 0;
        return -EUNSUP;
    }
    f->device = dev;
    f->unit = unit;
    r = dev->ops->readlink(f, file, buf, buflen);
    f->mode = 0;
    f->device = 0;
    if (r < 0)
        io_errno = -r;
    return r;
}

/* 0x015a8. */
static void func_015A8(const char *what, const char *why)
{
    Kprintf("ioabort exit:%s %s\n", what, why);
}

/* 0x015d8: a free file entry, marked -20 (in use) until the device is set. */
static iop_file_t *func_015D8(void)
{
    s32 state;
    iop_file_t *f;

    CpuSuspendIntr(&state);
    for (f = files; f < &files[32]; f++) {
        if (f->device == 0) {
            f->device = (iop_device_t *)-20;
            CpuResumeIntr(state);
            return f;
        }
    }
    CpuResumeIntr(state);
    func_015A8("out of file descriptors", "[too many open]");
    return 0;
}

/* 0x01678: the open file for fd, or 0. */
static iop_file_t *func_01678(s32 fd)
{
    if ((u32)fd >= 32)
        return 0;
    if (files[fd].device == 0)
        return 0;
    return &files[fd];
}

/* 0x016bc: the device of that name; with report set, prints the known devices when
   there is none. */
static iop_device_t *func_016BC(const char *name, s32 report)
{
    s32 state;
    dev_node_t *n;

    CpuSuspendIntr(&state);
    for (n = devices; n != 0; n = n->next) {
        if (strcmp(name, n->device->name) == 0) {
            CpuResumeIntr(state);
            return n->device;
        }
    }
    if (report) {
        Kprintf("Unknown device '%s'\n", name);
        func_01B90();
    }
    CpuResumeIntr(state);
    return 0;
}

/* 0x01780: splits "  name12:file" into the device "name", unit 12 and "file"
   (returned); -1 if there is no ':' or no such device. */
static const char *func_01780(const char *path, iop_device_t **dev, s32 *unit)
{
    char name[32];
    const char *colon;
    char *p;
    u32 len;

    while (*path == ' ')
        path++;
    colon = index(path, ':');
    if (colon == 0) {
        Kprintf("Unknown device '%s'\n", path);
        return (const char *)-1;
    }
    len = colon - path;
    *unit = 0;
    strncpy(name, path, len);
    p = &name[len];
    *p = 0;
    if (look_ctype_table(p[-1]) & 4) {
        while (look_ctype_table(p[-1]) & 4)
            p--;
        *unit = strtol(p, 0, 10);
    }
    *p = 0;
    *dev = func_016BC(name, 1);
    if (*dev == 0)
        return (const char *)-1;
    return colon + 1;
}

/* 0x018a0: the dummy device's handler for calls it does not support. */
static s32 func_018A0(void)
{
    io_write(1, unsup_msg, strlen(unsup_msg));
    return -1;
}

/* 0x018e0: the dummy device's handler for the rest. */
static s32 func_018E0(void)
{
    return 0;
}

/* 0x018e8, export 20: adds a device (calls its init). -1 if a device of that name
   exists, the list is full, init fails, or another AddDrv / DelDrv is running. */
s32 io_AddDrv(iop_device_t *device)
{
    s32 state;
    dev_node_t *n;
    dev_node_t *next;
    s32 r;

    CpuSuspendIntr(&state);
    if (drv_busy) {
        Kprintf(recurse_msg);
        CpuResumeIntr(state);
        return -1;
    }
    if (func_016BC(device->name, 0) != 0 || free_nodes == 0) {
        CpuResumeIntr(state);
        return -1;
    }
    drv_busy = 1;
    CpuResumeIntr(state);
    n = free_nodes;
    n->device = device;
    free_nodes = n->next;
    if (device->ops->init(device) < 0) {
        r = -1;
        n->device = 0;
        next = free_nodes;
        free_nodes = n;
    } else {
        r = 0;
        next = devices;
        devices = n;
        show_devices = 1;
    }
    drv_busy = 0;
    n->next = next;
    return r;
}

/* 0x01a10, export 21: removes a device by name (calls its deinit). */
s32 io_DelDrv(const char *name)
{
    s32 state;
    dev_node_t *n;
    dev_node_t **prev;
    dev_node_t *next, *old;

    CpuSuspendIntr(&state);
    if (drv_busy) {
        Kprintf(recurse_msg);
        CpuResumeIntr(state);
        return -1;
    }
    drv_busy = 1;
    CpuResumeIntr(state);
    prev = &devices;
    for (n = devices; n != 0; n = n->next) {
        if (strcmp(name, n->device->name) == 0)
            break;
        prev = &n->next;
    }
    if (n != 0 && n->device->ops->deinit(n->device) >= 0) {
        next = n->next;
        old = free_nodes;
        n->device = 0;
        free_nodes = n;
        drv_busy = 0;
        *prev = next;
        n->next = old;
        return 0;
    }
    drv_busy = 0;
    return -1;
}

/* 0x01b44, export 22: the device type of an open file. */
s32 io_GetDevType(s32 fd)
{
    iop_file_t *f;

    f = func_01678(fd);
    if (f == 0) {
        io_errno = EBADF;
        return -EBADF;
    }
    return f->device->type;
}

/* 0x01b90: prints the device list once after each change. */
static void func_01B90(void)
{
    dev_node_t *n;

    if (show_devices) {
        Kprintf("Known devices are ");
        for (n = devices; n != 0; n = n->next)
            Kprintf(" %s:(%s) ", n->device->name, n->device->desc);
        Kprintf("\n");
    }
    show_devices = 0;
}

/* The console devices: tty: and dummytty: share the dummy operations. */
iop_device_ops_t dummy_ops = {
    (void *)func_018E0, (void *)func_018E0, (void *)func_018E0, (void *)func_018E0,
    (void *)func_018E0, (void *)func_018E0, (void *)func_018E0, (void *)func_018E0,
    (void *)func_018E0, (void *)func_018E0, (void *)func_018E0, (void *)func_018E0,
    (void *)func_018E0, (void *)func_018E0, (void *)func_018E0, (void *)func_018E0,
    (void *)func_018E0,
};
iop_device_t tty_device = { "tty", 1, 1, "CONSOLE", &dummy_ops };
iop_device_t dummytty_device = { "dummytty", 1, 1, "CONSOLE", &dummy_ops };

/* 0x01c24. */
static void func_01C24(void)
{
    io_DelDrv("tty");
    io_AddDrv(&tty_device);
}

/* 0x01c5c. */
static void func_01C5C(void)
{
    io_DelDrv("dummytty");
    io_AddDrv(&dummytty_device);
}

/* 0x01d44, exports 1, 3, 19, 24: returns at once. */
void func_01D44(void)
{
}
