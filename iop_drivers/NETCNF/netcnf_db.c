/* NETCNF, object file 3 of retail's link (0x13a0-0x414c, .text gaps at 0x139c and 0x414c): the
 * entry list ("net.db") and the files of the entries on the memory card or the hard disk.
 * Hand-written source, being matched against the game's NETCNF.IRX; see iop_drivers/NETWORK_STATUS.md.
 * Toolchain and conventions: netcnf.c. Names are readings, except the sceNetCnf* exports' bodies,
 * which are named after the export they serve.
 * Functions without a NOT MATCHED line are byte-identical to retail in the linked check.
 */
#include "netcnf.h"

extern long strtol(const char *, char **, int);
extern char *strcat(char *, const char *);
extern char *index(const char *, int);
extern int ioman_25(const char *from, const char *to);         /* rename (IOMAN export 25) */
extern int ioman_31(const char *name, int cmd, void *arg, unsigned int arglen, void *buf, unsigned int buflen); /* devctl */

/* the file helpers (object file 0x8af0-0x9464; names are the function list's) */
extern int file_open(char *path, int flags, int mode);        /* open */
extern int file_read(int fd, void *buf, int size);            /* read */
extern int file_write(int fd, void *buf, int size);            /* write */
extern int file_close(int fd);                                 /* close */
extern int file_dopen(char *path);                             /* dopen */
extern int file_dread(int fd, void *dirent);                   /* dread */
extern int file_dclose(int fd);                                 /* dclose */
extern int file_remove(char *path);                             /* remove */
extern int file_getstat(char *path, void *stat);                 /* getstat */
extern void *alloc_mem(int size);                             /* AllocSysMemory, interrupts off */
extern void free_mem(void *p);                                 /* @0x094b8 free_mem */
extern char *make_pathname(char *dir, char *name, char *buf);  /* @0x08940 make_pathname */
extern int read_plain(char *path, u8 **buf);                   /* netcnf_crypt.c */
extern int netcnf_load(sceNetCnfEnv_t *e);                     /* netcnf_load.c */
extern int provider_check(void);                               /* netcnf.c */
extern int check_record(sceNetCnfEnv_t *e, int type);            /* the special-provider check of a record */
extern int check_file(char *path, int type, int no_check_magic, int no_decode);    /* the special-provider check of a file */
extern int save_conf(sceNetCnfEnv_t *e);                      /* the writer */
extern int file_set_mode8(char *path);                             /* after a memory-card mkdir */
extern int sprintf(char *, const char *, ...);
extern int io_mkdir(const char *, int);
extern int io_rmdir(const char *);
extern int ioman_27(const char *dev, int flag);                /* sync (IOMAN export 27) */

/* the memory card's and the hard disk's stat and directory entry (Sony's iomanX layout) */
struct file_stat {
    unsigned int mode, attr, size;
    u8 ctime[8], atime[8], mtime[8];
    unsigned int hisize;
    unsigned int private_[6];
};                              /* 0x40 */
struct dir_entry {
    struct file_stat stat;
    char name[256];
    void *private_;
};                              /* 0x144 */

/* a list entry as sceNetCnfGetList returns it (0x208 bytes) */
struct entry {
    int type, stat;
    char sys_name[256], usr_name[256];
};

extern u8 *list_buf;            /* @0xab60 list_buf: net.db as read for GetList (.data) */
extern u8 *load_buf;            /* @0xab64 load_buf: net.db as read for LoadEntry (.data) */
extern u8 *add_buf;             /* @0xab68 add_buf: net.db as read for AddEntry (.data) */
extern u8 *rename_buf;          /* @0xab6c rename_buf: net.db as read for a new user name (.data) */
extern u8 *edit_buf;            /* @0xab70 edit_buf: net.db as read for EditEntry (.data) */
extern u8 *delete_buf;          /* @0xab74 delete_buf: net.db as read for DeleteEntry (.data) */
extern u8 *latest_buf;          /* @0xab78 latest_buf: net.db as read for SetLatestEntry (.data) */
extern u8 *special_buf;         /* @0xab7c special_buf: net.db as read for CheckSpecialProvider (.data) */
extern char number_used[1000];    /* @0xb210 number_used */
extern char field_buf[1024];    /* @0xb5f8 field_buf: a field of a net.db line */
extern char line_buf[1024];     /* @0xb9f8 line_buf */
extern char path_buf[256];      /* @0xbdf8 path_buf: make_pathname's result */
extern char db_path[256];       /* @0xbef8 db_path: the net.db file of the device */
extern char usr_buf[256];       /* @0xbff8 usr_buf: the user name looked for */
extern char name_buf[264];      /* @0xc0f8 name_buf: the user name looked for (EditEntry, CheckSpecialProvider) */

int copy_checked(char *dst, unsigned int size, char *src, int line);
int cat_checked(char *dst, unsigned int size, char *src, int line);
int path_join(char *dst, unsigned int size, char *dir, char *name);
int name_join(char *dst, unsigned int size, char *a, char *b);
char *dir_name(char *dst, unsigned int size, char *path);
char *next_line(char *p);
int get_field(char *dst, char *p, int n);
int set_latest(char *fname, int type, char *usr_name);
int rename_entry(char *path, int type, char *usr_name, char *new_name);

/* @0x013a0 copy_checked: strcpy unless src does not fit (line is the caller's source line) */
int copy_checked(char *dst, unsigned int size, char *src, int line)
{
    if (strlen(src) < size) {
        strcpy(dst, src);
        return 0;
    }
    printf("[netcnf] strcpy failed(%d)\n", line);
    return -1;
}

/* @0x0141c cat_checked: strcat unless the result does not fit */
int cat_checked(char *dst, unsigned int size, char *src, int line)
{
    if (strlen(dst) + strlen(src) < size) {
        strcat(dst, src);
        return 0;
    }
    printf("[netcnf] strcat failed(%d)\n", line);
    return -1;
}

/* @0x014ac path_join: dir "/" name
 * Matched (thirty-second network pass): the 1 for the "/" written between the two lengths,
 * strlen(dir) + 1 + strlen(name) (the order of additions decides retail's registers; with the
 * 1 last 8 words, (strlen(name) + 1) 31; two length variables a + (strlen(name) + 1) also exact). */
int path_join(char *dst, unsigned int size, char *dir, char *name)
{
    if (strlen(dir) + 1 + strlen(name) < size) {
        strcpy(dst, dir);
        strcat(dst, "/");
        strcat(dst, name);
        return 0;
    }
    printf("[netcnf] make_pathname failed\n");
    return -1;
}

/* @0x01560 name_join: a then b */
int name_join(char *dst, unsigned int size, char *a, char *b)
{
    if (strlen(a) + strlen(b) < size) {
        strcpy(dst, a);
        strcat(dst, b);
        return 0;
    }
    printf("[netcnf] make_name failed\n");
    return -1;
}

/* @0x01600 check_free: -16 when the device of path ("mc0:", "pfs0:" ...) has less than need KB
 * free (devctl 0x5001 zone size, 0x5002 free zones); 0 for a device name longer than 5
 * NOT MATCHED: 14 words: the walking pointer and the index exchange t0 / t1 (retail: pointer t1).
 * Also tried: the declarations in the other order (14), a separate pointer variable (12).
 * Thirty-second network pass, all 14: *path then path++, a while loop with i++ in the store, a
 * block-local copy of the pointer, the copy as the then-arm with continue, path++ in the for
 * statement's third part. */
int check_free(char *path, int need)
{
    char dev[8];
    int i, zone_size, zone_free;

    for (i = 0; *path != ':'; i++) {
        if (i >= 5)
            return 0;
        dev[i] = *path++;
    }
    dev[i] = *path;
    dev[i + 1] = 0;
    zone_size = ioman_31(dev, 0x5001, 0, 0, 0, 0);
    zone_free = ioman_31(dev, 0x5002, 0, 0, 0, 0);
    if (zone_free * (zone_size / 1024) < need)
        return -16;
    return 0;
}

/* @0x016e8 check_capacity: sceNetCnfCheckCapacity's body: 94 KB on a memory card, 244 KB on the
 * hard disk; 0 for other devices */
int check_capacity(char *path)
{
    if (strncmp(path, "mc", 2) == 0)
        return check_free(path, 94);
    if (strncmp(path, "pfs", 3) == 0)
        return check_free(path, 244);
    return 0;
}

/* @0x01750 entry_name: the name an entry is looked up by: usr_name itself for an interface or
 * device file (type 1 / 2); for a combination (type 0) "Combination" and the first number in
 * usr_name (1-6 on a memory card, 1-10 on the hard disk, else 1-999; else -11) */
int entry_name(int type, char *path, char *dst, unsigned int size, char *usr_name)
{
    char num[8];
    char *p;
    int i;

    if (usr_name == 0)
        return -11;
    copy_checked(dst, size, usr_name, 139);
    if (type != 0)
        return 0;
    for (p = dst; !(look_ctype_table(*p) & 4); p++)
        ;
    i = 0;
    while (look_ctype_table(*p) & 4) {
        if (i >= 4)
            return -11;
        num[i++] = *p;
        p++;
    }
    num[i] = 0;
    i = strtol(num, 0, 10);             /* the number in the counter is closer to retail */
    if (strncmp(path, "mc", 2) == 0) {
        if ((unsigned int)(i - 1) >= 6)
            return -11;
    } else if (strncmp(path, "pfs", 3) == 0) {
        if ((unsigned int)(i - 1) >= 10)
            return -11;
    } else if ((unsigned int)(i - 1) >= 1000)
        return -11;
    name_join(dst, size, "Combination", num);
    return 0;
}

/* @0x018b0 copy_file: src to dst in 512-byte pieces */
int copy_file(char *src, char *dst)
{
    char buf[512];
    int out, in, n;

    if ((out = file_open(dst, 0x602, 0x1ff)) < 0)
        return -3;
    if ((in = file_open(src, 1, 0)) < 0) {
        file_close(out);
        return -3;
    }
    while ((n = file_read(in, buf, 512)) > 0) {
        if (n != file_write(out, buf, n)) {
            file_close(out);
            file_close(in);
            return -5;
        }
    }
    file_close(out);
    file_close(in);
    if (n < 0)
        return -4;
    return 0;
}

/* @0x0198c dir_name: the directory part of path (trailing slashes dropped); NULL when that is
 * the device itself ("mc0:") */
char *dir_name(char *dst, unsigned int size, char *path)
{
    char *p;

    copy_checked(dst, size, path, 218);
    p = dst + strlen(dst);
    while (*p != '/')
        p--;
    while (*p == '/')
        p--;
    if (*p == ':')
        return 0;
    p[1] = 0;
    return dst;
}

/* @0x01a28 copy_icons: the icon files (the module's icon= and iconsys= arguments) into the
 * directory of path as SYS_NET.ICO and icon.sys */
int copy_icons(char *path, char *icon, char *iconsys)
{
    char dir[256], file[256];
    int r;

    if (dir_name(dir, 256, path) == 0)
        return 0;
    path_join(file, 256, dir, "SYS_NET.ICO");
    if ((r = copy_file(icon, file)) < 0)
        return r;
    path_join(file, 256, dir, "icon.sys");
    if ((r = copy_file(iconsys, file)) < 0)
        return r;
    return 0;
}

/* @0x01ae0 make_db_path: the net.db file of the device of path: "mcN:/BWNETCNF/BWNETCNF" or
 * "pfsN:/etc/network/net.db"; -9 without a device name; other devices: path itself */
int make_db_path(char *dst, unsigned int size, char *path)
{
    char *p;

    copy_checked(dst, size, path, 266);
    if ((p = index(dst, ':')) == 0)
        return -9;
    if (strncmp(dst, "mc", 2) == 0) {
        p[1] = 0;
        cat_checked(dst, size, "/BWNETCNF/BWNETCNF", 275);
    } else if (strncmp(dst, "pfs", 3) == 0) {
        p[1] = 0;
        cat_checked(dst, size, "/etc/network/net.db", 279);
    }
    return 0;
}

/* @0x01ba8 next_line */
char *next_line(char *p)
{
    while (*p != 0 && *p != '\n')
        p++;
    return p + (*p == '\n');
}

/* @0x01bf4 get_field: field n (from 0) of the net.db line at p ("type,stat,sys_name,usr_name")
 * into dst; -1 when the line has fewer fields */
int get_field(char *dst, char *p, int n)
{
    while (n-- > 0) {
        while (*p != 0 && *p != ',' && *p != '\n')
            p++;
        if (*p != ',')
            return -1;
        p++;
    }
    while (*p != 0 && *p != ',' && *p != '\n' && *p != '\r')
        *dst++ = *p++;
    *dst = 0;
    return 0;
}

/* @0x01cdc clean_dir: the directory of the entries' files: an entry file (10 characters, ".cnf" or
 * ".dat") that net.db (db) does not name is removed, and so is any other 10-character name; on a
 * memory card every other file but SYS_NET.ICO (0x8398 bytes), icon.sys (0x3c4 bytes) and
 * BWNETCNF is removed (a wrong-sized icon file too) and missing icon files are copied again; on
 * the hard disk every other file but net.db is removed. -18 when the device reports -5. */
/* Shape the bytes decided (thirty-eighth network pass; 844 bytes before, retail 884): each
 * failed remove (-5) closes the directory and returns -18 on its own, not through a goto to
 * the shared fail block (which only the read error, r == -5 after the loop, still reaches).
 * Not exact: own returns for the two 10-character removes only 56 words, the hard-disk one
 * only 70, the three memory-card ones 868 bytes, the first or second alone 95-132. */
int clean_dir(char *path, char *db, char *icon, char *iconsys)
{
    char dir[256], file[256];
    struct dir_entry de;
    struct file_stat st;
    int dd, r, remove_it, no_icon, no_iconsys;
    char *p;

    no_icon = 1;
    no_iconsys = 1;
    if (dir_name(dir, 256, path) == 0)
        return 0;
    if ((dd = file_dopen(dir)) < 0)
        return dd == -5 ? -18 : 0;
    while ((r = file_dread(dd, &de)) > 0) {
        if (strlen(de.name) == 10) {
            if (strncmp(de.name + 6, ".cnf", 4) == 0 || strncmp(de.name + 6, ".dat", 4) == 0) {
                remove_it = 1;
                for (p = db; p != 0 && *p != 0; p = next_line(p)) {
                    get_field(file, p, 2);
                    if (strcmp(de.name, file) == 0)
                        remove_it = 0;
                }
                if (remove_it) {
                    path_join(file, 256, dir, de.name);
                    if (file_remove(file) == -5)
                        { file_dclose(dd); return -18; }
                }
            } else {
                path_join(file, 256, dir, de.name);
                if (file_remove(file) == -5)
                    { file_dclose(dd); return -18; }
            }
        } else {
            if (strncmp(path, "mc", 2) == 0) {
                if (strcmp(de.name, "SYS_NET.ICO") == 0) {
                    path_join(file, 256, dir, de.name);
                    file_getstat(file, &st);
                    if (st.size == 0x8398)
                        no_icon = 0;
                    else if (file_remove(file) == -5)
                        { file_dclose(dd); return -18; }
                } else if (strcmp(de.name, "icon.sys") == 0) {
                    path_join(file, 256, dir, de.name);
                    file_getstat(file, &st);
                    if (st.size == 0x3c4)
                        no_iconsys = 0;
                    else if (file_remove(file) == -5)
                        { file_dclose(dd); return -18; }
                } else if (strcmp(de.name, "BWNETCNF") != 0) {
                    path_join(file, 256, dir, de.name);
                    if (file_remove(file) == -5)
                        { file_dclose(dd); return -18; }
                }
            }
            if (strncmp(path, "pfs", 3) == 0 && strcmp(de.name, "net.db") != 0) {
                path_join(file, 256, dir, de.name);
                if (file_remove(file) == -5)
                    { file_dclose(dd); return -18; }
            }
        }
    }
    if (r == -5) {
fail:
        file_dclose(dd);
        return -18;
    }
    file_dclose(dd);
    if (strncmp(path, "mc", 2) == 0 && (no_icon || no_iconsys))
        r = copy_icons(path, icon, iconsys);
    return r;
}

/* @0x02050 type_matches: 1 when field 0 of the line is type, 0 when not, -1 without one */
int type_matches(int type, char *line)
{
    if (get_field(field_buf, line, 0) != 0)
        return -1;
    return strtol(field_buf, 0, 10) == type;
}

/* @0x020b0 read_db: net.db into new memory; a missing file (-3) is an empty list (0) */
int read_db(char *path, u8 **buf)
{
    int r;

    if (path == 0)
        return -9;
    if ((r = read_plain(path, buf)) < 0) {
        if (r == -3)
            return 0;
        return r;
    }
    return r;
}

/* @0x020f4 write_db: net.db written through "<path>.tmp" and renamed over path */
int write_db(char *path, u8 *data, int size)
{
    char tmp[256];
    int fd, r, i;

    if (path == 0)
        return -9;
    name_join(tmp, 256, path, ".tmp");
    if ((fd = file_open(tmp, 0x602, 0x1ff)) < 0)
        return fd == -5 ? -18 : -3;
    r = file_write(fd, data, size);
    if (size != r) {
        file_close(fd);
        return r == -5 ? -18 : -5;
    }
    file_close(fd);
    if (ioman_25(tmp, path) == -5)
        return -18;
    /* the device part of tmp is cut off but not used (retail) */
    for (i = 0; tmp[i] != ':'; i++)
        ;
    tmp[i + 1] = 0;
    return 0;
}

/* @0x02220 remove_entry_file: remove dir's file name; -7 when that fails */
int remove_entry_file(char *dir, char *name)
{
    char *path;
    int r;

    if ((path = make_pathname(dir, name, path_buf)) == 0)
        return -7;
    r = file_remove(path);
    return r >= 0 ? 0 : (r == -5 ? -18 : -7);
}

/* @0x02280 get_list: sceNetCnfGetCount / GetList's body: the entries of the type in net.db,
 * copied into list when it is not NULL; the result is their count */
int get_list(char *fname, int type, struct entry *list)
{
    int r, n;
    char *p;

    if ((r = make_db_path(db_path, 256, fname)) < 0)
        return r;
    if ((n = read_db(db_path, &list_buf)) <= 0)
        return n;
    n = 0;
    for (p = (char *)list_buf; *p != 0; p = next_line(p)) {
        if (type_matches(type, p) <= 0)
            continue;
        n++;
        if (list == 0)
            continue;
        list->type = type;
        if (get_field(field_buf, p, 1) != 0)
            continue;
        list->stat = strtol(field_buf, 0, 10);
        if (get_field(list->sys_name, p, 2) != 0)
            continue;
        if (get_field(list->usr_name, p, 3) != 0)
            continue;
        list++;
    }
    free_mem(list_buf);
    return n;
}

/* @0x023e0 load_entry: sceNetCnfLoadEntry's body: the entry of the type named usr_name loaded
 * into e (a combination as a NET_CNF file, req 1, else as an ATTACH_CNF file, req 2); -8 when
 * net.db has no such entry */
int load_entry(char *fname, int type, char *usr_name, sceNetCnfEnv_t *e)
{
    int r;
    char *p;

    if ((r = make_db_path(db_path, 256, fname)) < 0)
        return r;
    if ((r = entry_name(type, db_path, usr_buf, 256, usr_name)) < 0)
        return r;
    if ((r = read_db(db_path, &load_buf)) < 0)
        return r;
    if (r == 0)
        return -8;
    for (p = (char *)load_buf; *p != 0; p = next_line(p)) {
        if (type_matches(type, p) > 0 && get_field(field_buf, p, 3) == 0
            && strcmp(field_buf, usr_buf) == 0 && get_field(field_buf, p, 2) == 0) {
            free_mem(load_buf);
            e->dir_name = db_path;
            e->arg_fname = field_buf;
            if (type == 0)
                e->req = 1;
            else
                e->req = 2;
            return netcnf_load(e);
        }
    }
    free_mem(load_buf);
    return -8;
}

/* @0x02580 mark_number: the number before the last '.' of name (below 1000) marked used
 * NOT MATCHED: 292 bytes (retail 288): when the scan finds the '.', retail jumps to the test after
 * the loop (it reloads *p) and fills that test's delay slot with p--; here the jump goes past the
 * test and the slot stays empty. Also tried: the scan as a while with both conditions, the digit
 * product in the other order (same result). */
void mark_number(char *name)
{
    char *p;
    int n, m;

    if (name == 0 || *name == 0)
        return;
    for (p = name + strlen(name) - 1; p >= name; p--)
        if (*p == '.')
            break;
    if (*p != '.')
        return;
    if (--p < name)
        return;
    if (!(look_ctype_table(*p) & 4))
        return;
    n = 0;
    m = 1;
    while (look_ctype_table(*p) & 4) {
        n += m * (*p - '0');
        p--;
        m *= 10;
        if (p < name)
            break;
    }
    if ((unsigned int)n < 1000)
        number_used[n] = 1;
}

/* @0x026a0 mark_attached: the interface (kind 1) or device (kind 2) file numbers that the
 * combination file named in field 2 of line uses, marked used (the file is loaded with a 4 KB
 * work area and e's check, decode and verbose flags) */
void mark_attached(char *dir, int kind, char *line, sceNetCnfEnv_t *e)
{
    sceNetCnfEnv_t *w;
    sceNetCnfPair_t *pair;
    int r;

    if (get_field(field_buf, line, 2) != 0)
        return;
    if ((w = alloc_mem(sizeof(sceNetCnfEnv_t) + 0x1000)) == 0)
        return;
    w->req = 1;
    w->mem_base = w->mem_ptr = (u8 *)w + sizeof(sceNetCnfEnv_t);
    w->dir_name = dir;
    w->arg_fname = field_buf;
    w->mem_last = (u8 *)w + sizeof(sceNetCnfEnv_t) + 0x1000;
    w->f_no_check_magic = e->f_no_check_magic;
    w->f_no_decode = e->f_no_decode;
    w->f_verbose = e->f_verbose;
    r = netcnf_load(w);
    if ((r == 0 || r == -21) && w->root != 0) {
        for (pair = w->root->pair_head; pair != 0; pair = pair->forw) {
            switch (kind) {
            case 1:
                mark_number((char *)pair->attach_ifc);
                break;
            case 2:
                mark_number((char *)pair->attach_dev);
                break;
            }
        }
    }
    free_mem(w);
}

/* @0x027e4 add_entry: sceNetCnfAddEntry's body: e written as a new file of the entry's kind
 * ("<dir>net%03d.cnf", "ifc%03d", "dev%03d", .dat when encoded) under the lowest free number, and
 * a line "type,1,file,usr_name" put first in net.db (written through "<db>.tmp", renamed even after
 * a failed write). Limits: on a memory card 6 combinations and 4 interface plus device files
 * (each kind counted alone), on the hard disk 10 and 30 (-12); a used user name -11.
 * NOT MATCHED: 11 words, registers only: retail holds the new line's length in s0 and the index of
 * the last loop in s2 (here s2 and s0). The limit tests are a switch (retail's compare tree); with
 * an if on 0 <= type < 3 the compiler folds the range into one unsigned compare. With the length
 * in the number loop's index and the count in the last loop's: 19 words. Thirty-third network
 * pass: a block-local length for the line 225 (2180 bytes), a block-local index for the last
 * loop 13, both 225, i declared before n 11. Thirty-fourth pass: the two type counts in i
 * (n only for the line length) 14; with the last loop's index in n as well 239 (2180 bytes); a
 * count variable of its own 225; a block-local index for the last loop with the counts in i
 * 239. */
int add_entry(char *fname, int type, char *usr_name, sceNetCnfEnv_t *e, char *icon, char *iconsys, int no_check)
{
    char tmp[256];
    int r, fd, size, n, i;
    char *p, *q, *ext;

    fd = -1;
    if (provider_check() && (r = check_record(e, type)) < 0)
        return r;
    if ((r = make_db_path(db_path, 256, fname)) < 0)
        return r;
    if (no_check == 0 && (r = check_capacity(db_path)) < 0)
        return r;
    tmp[0] = 0;
    if ((r = entry_name(type, db_path, usr_buf, 256, usr_name)) < 0)
        return r;
    if ((size = read_db(db_path, &add_buf)) < 0)
        return size;
    if ((r = clean_dir(db_path, (char *)add_buf, icon, iconsys)) < 0)
        goto done;
    bzero(number_used, 1000);
    if (size != 0) {
        if (strncmp(db_path, "mc", 2) == 0) {
            n = 0;
            for (p = (char *)add_buf; *p != 0; p = next_line(p))
                if (type_matches(type, p) == 1)
                    n++;
            switch (type) {
            case 0:
                if (n >= 6) {
                    r = -12;
                    goto done;
                }
                break;
            case 1:
            case 2:
                if (n >= 4) {
                    r = -12;
                    goto done;
                }
                break;
            }
        }
        if (strncmp(db_path, "pfs", 3) == 0) {
            n = 0;
            for (p = (char *)add_buf; *p != 0; p = next_line(p))
                if (type_matches(type, p) == 1)
                    n++;
            switch (type) {
            case 0:
                if (n >= 10) {
                    r = -12;
                    goto done;
                }
                break;
            case 1:
            case 2:
                if (n >= 30) {
                    r = -12;
                    goto done;
                }
                break;
            }
        }
        for (p = (char *)add_buf; *p != 0; p = next_line(p)) {
            if ((type == 1 || type == 2) && type_matches(0, p) > 0)
                mark_attached(db_path, type, p, e);
            if (type_matches(type, p) > 0 && get_field(field_buf, p, 1) == 0
                && strtol(field_buf, 0, 10) == 1 && get_field(field_buf, p, 2) == 0) {
                mark_number(field_buf);
                if (get_field(field_buf, p, 3) == 0 && strcmp(usr_buf, field_buf) == 0) {
                    free_mem(add_buf);
                    return -11;
                }
            }
        }
    }
    copy_checked(field_buf, 256, db_path, 737);
    p = field_buf + strlen(field_buf) - 1;
    while (p >= field_buf && *p != ':' && *p != '/' && *p != '\\')
        p--;
    if (*p == ':' || *p == '/' || *p == '\\')
        p[1] = 0;
    else
        *p = 0;
    if (type == 0 || e->f_no_decode)
        ext = ".cnf";
    else
        ext = ".dat";
    for (i = 0; i < 1000; i++) {
        if (number_used[i])
            continue;
        switch (type) {
        case 0:
            sprintf(path_buf, "%snet%03d%s", field_buf, i, ext);
            break;
        case 1:
            sprintf(path_buf, "%sifc%03d%s", field_buf, i, ext);
            break;
        case 2:
            sprintf(path_buf, "%sdev%03d%s", field_buf, i, ext);
            break;
        default:
            free_mem(add_buf);
            return -10;
        }
        if ((fd = file_open(path_buf, 1, 0)) < 0) {
            if (fd == -5)
                return -18;
            break;
        }
        file_close(fd);
    }
    if (i >= 1000) {
        r = -12;
        goto done;
    }
    p = db_path;
    for (q = line_buf; *p != 0;) {
        if ((*p == '/' || *p == '\\') && p[1] != 0) {
            *q = 0;
            r = io_mkdir(line_buf, 0x1ff);
            if (r == 0 && strncmp(db_path, "mc", 2) == 0) {
                file_set_mode8(line_buf);
                if ((r = copy_icons(db_path, icon, iconsys)) < 0)
                    goto done;
            }
            if (r == -5) {
                r = -18;
                goto done;
            }
        }
        *q++ = *p++;
    }
    e->dir_name = db_path;
    e->arg_fname = path_buf + strlen(field_buf);
    if (type == 0)
        e->req = 1;
    else
        e->req = 2;
    if (save_conf(e) != 0) {
        r = -1;
        goto done;
    }
    name_join(tmp, 256, db_path, ".tmp");
    if ((fd = file_open(tmp, 0x602, 0x1ff)) < 0) {
        r = fd == -5 ? -18 : -3;
        goto done;
    }
    n = sprintf(line_buf, "%d,%d,%s,%s\n", type, 1, path_buf + strlen(field_buf), usr_buf);
    if (n != (r = file_write(fd, line_buf, n)) || size != (r = file_write(fd, add_buf, size)))
        r = r == -5 ? -18 : -5;
    else
        r = 0;
done:
    free_mem(add_buf);
    if (fd >= 0)
        file_close(fd);
    if (tmp[0] != 0) {
        if (ioman_25(tmp, db_path) == -5)
            return -18;
        /* the device part of tmp is cut off but not used (retail) */
        for (i = 0; tmp[i] != ':'; i++)
            ;
        tmp[i + 1] = 0;
    }
    if (strncmp(db_path, "pfs", 3) == 0 && ioman_27(db_path, 0) == -5)
        return -18;
    return r;
}

/* @0x03060 rename_entry: the entry of the type named usr_name renamed new_name in path's net.db
 * (its stat set to 1); -11 when new_name is in use. The new list goes into a buffer of the old
 * one's size (retail; a longer name overruns it). */
int rename_entry(char *path, int type, char *usr_name, char *new_name)
{
    int r;
    char *p, *out, *buf;

    if (usr_name == 0)
        return -11;
    if ((r = entry_name(type, db_path, usr_buf, 256, new_name)) < 0)
        return r;
    if ((r = read_db(path, &rename_buf)) <= 0) {
        if (r != 0)
            return r;
        return -3;
    }
    if ((buf = alloc_mem(r)) == 0) {
        free_mem(rename_buf);
        return -2;
    }
    out = buf;
    for (p = (char *)rename_buf; *p != 0;) {
        if (type_matches(type, p) > 0 && get_field(field_buf, p, 3) == 0) {
            if (strcmp(field_buf, usr_name) != 0) {
                if (strcmp(field_buf, usr_buf) == 0) {
                    free_mem(rename_buf);
                    free_mem(buf);
                    return -11;
                }
            } else if (get_field(field_buf, p, 2) == 0) {
                out += sprintf(out, "%d,%d,%s,%s\n", type, 1, field_buf, usr_buf);
                p = next_line(p);
                continue;
            }
        }
        while (*p != 0 && *p != '\n')
            *out++ = *p++;
        if (*p == '\n')
            *out++ = *p++;
    }
    free_mem(rename_buf);
    r = write_db(path, (u8 *)buf, out - buf);
    free_mem(buf);
    return r;
}

/* @0x032bc edit_entry: sceNetCnfEditEntry's body: e written over the entry's file (through
 * "<file>.tmp", renamed), the entry made the latest, and renamed when new_name is given; -8 when
 * there is no such entry */
int edit_entry(char *fname, int type, char *usr_name, char *new_name, sceNetCnfEnv_t *e, char *icon, char *iconsys, int no_check)
{
    char file[256], tmp[256];
    int r;
    char *p;

    if (provider_check() && (r = check_record(e, type)) < 0)
        return r;
    if ((r = make_db_path(db_path, 256, fname)) < 0)
        return r;
    if (no_check == 0 && (r = check_capacity(db_path)) < 0)
        return r;
    if ((r = entry_name(type, db_path, name_buf, 256, usr_name)) < 0)
        return r;
    if ((r = read_db(db_path, &edit_buf)) <= 0) {
        if (r != 0)
            return r;
        return -3;
    }
    if ((r = clean_dir(db_path, (char *)edit_buf, icon, iconsys)) < 0)
        goto done;
    r = 0;
    for (p = (char *)edit_buf; *p != 0; p = next_line(p))
        if (type_matches(type, p) > 0 && get_field(field_buf, p, 3) == 0
            && strcmp(field_buf, name_buf) == 0 && get_field(file, p, 2) == 0)
            r++;
    if (r == 0) {
        r = -8;
        goto done;
    }
    if (provider_check()) {
        if (make_pathname(db_path, file, tmp) == 0) {
            r = -11;
            goto done;
        }
        if ((r = check_file(tmp, type, e->f_no_check_magic, e->f_no_decode)) < 0)
            goto done;
    }
    name_join(tmp, 256, file, ".tmp");
    e->dir_name = db_path;
    e->arg_fname = tmp;
    if (type == 0)
        e->req = 1;
    else
        e->req = 2;
    if (save_conf(e) != 0) {
        r = -1;
        goto done;
    }
    copy_checked(tmp, 256, db_path, 1007);
    for (p = tmp + strlen(tmp); p != tmp; p--) {
        if (*p == '/' || *p == '\\') {
            p[1] = 0;
            break;
        }
    }
    cat_checked(tmp, 256, file, 1014);
    copy_checked(file, 256, tmp, 1015);
    cat_checked(tmp, 256, ".tmp", 1016);
    if (ioman_25(tmp, file) == -5)
        r = -18;
done:
    free_mem(edit_buf);
    if (r >= 0) {
        set_latest(db_path, type, name_buf);
        if (new_name != 0)
            r = rename_entry(db_path, type, name_buf, new_name);
    }
    if (strncmp(db_path, "pfs", 3) == 0 && ioman_27(db_path, 0) == -5)
        r = -18;
    return r;
}

/* @0x036ac delete_entry: sceNetCnfDeleteEntry's body: the entry's line dropped from net.db and
 * its file removed */
int delete_entry(char *fname, int type, char *usr_name, char *icon, char *iconsys, int no_check)
{
    int r, found;
    char *p, *out, *buf;

    found = 0;
    delete_buf = 0;
    if ((r = make_db_path(db_path, 256, fname)) < 0)
        return r;
    if (no_check == 0 && (r = check_capacity(db_path)) < 0)
        return r;
    if ((r = entry_name(type, db_path, usr_buf, 256, usr_name)) < 0)
        return r;
    if ((r = read_db(db_path, &delete_buf)) <= 0) {
        if (r != 0)
            return r;
        return -3;
    }
    if ((buf = alloc_mem(r)) == 0) {
        free_mem(delete_buf);
        return -2;
    }
    if ((r = clean_dir(db_path, (char *)delete_buf, icon, iconsys)) < 0)
        goto done;
    out = buf;
    for (p = (char *)delete_buf; *p != 0;) {
        if (type_matches(type, p) > 0 && get_field(field_buf, p, 3) == 0 && strcmp(field_buf, usr_buf) == 0) {
            if (get_field(line_buf, p, 2) == 0)
                found = 1;
            p = next_line(p);
            continue;
        }
        while (*p != 0 && *p != '\n')
            *out++ = *p++;
        if (*p == '\n')
            *out++ = *p++;
    }
    if ((r = write_db(db_path, (u8 *)buf, out - buf)) >= 0 && found)
        r = remove_entry_file(db_path, line_buf);
done:
    free_mem(delete_buf);
    free_mem(buf);
    if (strncmp(db_path, "pfs", 3) == 0 && ioman_27(db_path, 0) == -5)
        r = -18;
    return r;
}

/* @0x03988 set_latest: sceNetCnfSetLatestEntry's body: the entry's lines moved to the front of
 * net.db (written only when they were not there already); the result is the number of its lines
 * or the write's result */
int set_latest(char *fname, int type, char *usr_name)
{
    int r, n, result, moved;
    char *p, *a, *b, *abuf, *bbuf;

    moved = 0;
    if ((r = make_db_path(db_path, 256, fname)) < 0)
        return r;
    if ((r = entry_name(type, db_path, usr_buf, 256, usr_name)) < 0)
        return r;
    bbuf = 0;
    latest_buf = 0;
    if ((n = read_db(db_path, &latest_buf)) <= 0) {
        if (n != 0)
            return n;
        return -3;
    }
    result = -2;
    if ((a = abuf = alloc_mem(n)) == 0)
        goto done;
    if ((b = bbuf = alloc_mem(n)) == 0)
        goto done;
    result = 0;
    for (p = (char *)latest_buf; *p != 0;) {
        if (type_matches(type, p) > 0 && get_field(field_buf, p, 3) == 0 && strcmp(field_buf, usr_buf) == 0) {
            while (*p != 0 && *p != '\n')
                *a++ = *p++;
            if (*p == '\n')
                *a++ = *p++;
            result++;
            if (bbuf < b)
                moved = 1;
            continue;
        }
        while (*p != 0 && *p != '\n')
            *b++ = *p++;
        if (*p == '\n')
            *b++ = *p++;
    }
    if (moved) {
        bcopy(bbuf, a, b - bbuf);
        result = write_db(db_path, (u8 *)abuf, (a - abuf) + (b - bbuf));
    }
done:
    free_mem(latest_buf);
    free_mem(abuf);
    free_mem(bbuf);
    if (strncmp(db_path, "pfs", 3) == 0 && ioman_27(db_path, 0) == -5)
        result = -18;
    return result;
}

/* @0x03c4c delete_all: sceNetCnfDeleteAll's body: every file of "mcN:/BWNETCNF" or
 * "pfsN:/etc/network" removed and the directory too (-7 when that fails); other devices -17
 * NOT MATCHED: 1 word: when the memory card's directory cannot be opened retail branches to the
 * "return 0" after the card's rmdir (here to the one at the end of the function). Also tried: the
 * early return (as here), the rmdir result as a conditional expression (126 words), a result
 * variable (186), the rmdir result kept (3). Thirty-second network pass, eight more: a goto to a
 * label before the card block's return 0, an explicit return 0 after the rmdir, dd assigned on its
 * own line, an early return 0 for dd < 0, an else return 0, a goto from the rmdir's success: all
 * 1; the rmdir test inverted 4; a goto to one shared -7 126. Thirty-third pass (the hard disk's
 * tail, which the branch reaches here): its last test inverted (!= -5 return 0) 3, r set in it 3
 * (r then in s0), a result variable 25 (848 bytes), one conditional return 80 (840 bytes). The
 * branch goes to the end's "return 0" because gcc's jump pass finds it identical to the card's
 * (cc1 output); retail did not merge them. Fifty-seventh pass (RTL dumps): cc1's second jump
 * pass deletes the card's "v0 = 0" and sends its jump (and the failed open's branch) to a new
 * label before the end's "v0 = 0"; with an early return for the failed open both card returns
 * follow a conditional branch and both are still merged (1). Other forms: the end as
 * "!= -5 return 0; return -18" keeps the card's tail exactly as retail (3 words left: the end's
 * two loads of v0 in the other order, beq / bne), so the merge needs the end to finish with
 * "v0 = 0"; the card part as an inline helper 197 (856 bytes), the hard-disk part as one 199
 * (832 bytes). */
int delete_all(char *fname)
{
    struct dir_entry de;
    int dd, r, i;
    char *p;

    if (strncmp(fname, "mc", 2) == 0) {
        for (i = 0, p = fname; *p != ':'; i++)
            path_buf[i] = *p++;
        path_buf[i] = *p;
        path_buf[i + 1] = 0;
        cat_checked(path_buf, 256, "/BWNETCNF", 1196);
        if ((dd = file_dopen(path_buf)) >= 0) {
            while (file_dread(dd, &de) > 0) {
                if (strcmp(de.name, ".") == 0 || strcmp(de.name, "..") == 0)
                    continue;
                path_join(db_path, 256, path_buf, de.name);
                if (file_remove(db_path) < 0) {
                    file_dclose(dd);
                    return -7;
                }
            }
            file_dclose(dd);
            if (io_rmdir(path_buf) < 0)
                return -7;
        }
        return 0;
    }
    if (strncmp(fname, "pfs", 3) != 0)
        return -17;
    for (i = 0, p = fname; *p != ':'; i++)
        path_buf[i] = *p++;
    path_buf[i] = *p;
    path_buf[i + 1] = 0;
    cat_checked(path_buf, 256, "/etc/network", 1226);
    if ((dd = file_dopen(path_buf)) < 0)
        return dd == -5 ? -18 : 0;
    while ((r = file_dread(dd, &de)) > 0) {
        if (strcmp(de.name, ".") == 0 || strcmp(de.name, "..") == 0)
            continue;
        path_join(db_path, 256, path_buf, de.name);
        if ((r = file_remove(db_path)) < 0) {
            file_dclose(dd);
            return r == -5 ? -18 : -7;
        }
    }
    if (r == -5) {
        file_dclose(dd);
        return -18;
    }
    file_dclose(dd);
    if ((r = io_rmdir(path_buf)) < 0)
        return r == -5 ? -18 : -7;
    if (ioman_27(path_buf, 0) == -5)
        return -18;
    return 0;
}

/* @0x03f98 check_special: sceNetCnfCheckSpecialProvider's body: the entry's file (path made in
 * e->dbuf, its name in e->lbuf) checked for a special provider; -8 without the entry */
int check_special(char *fname, int type, char *usr_name, sceNetCnfEnv_t *e)
{
    int r;
    char *p;

    if ((r = make_db_path(db_path, 256, fname)) < 0)
        return r;
    if ((r = entry_name(type, db_path, name_buf, 256, usr_name)) < 0)
        return r;
    if ((r = read_db(db_path, &special_buf)) <= 0) {
        if (r != 0)
            return r;
        return -3;
    }
    r = 0;
    for (p = (char *)special_buf; *p != 0; p = next_line(p))
        if (type_matches(type, p) > 0 && get_field(field_buf, p, 3) == 0
            && strcmp(field_buf, name_buf) == 0 && get_field((char *)e->lbuf, p, 2) == 0)
            r++;
    if (r == 0)
        r = -8;
    else if (make_pathname(db_path, (char *)e->lbuf, (char *)e->dbuf) == 0)
        r = -11;
    else
        r = check_file((char *)e->dbuf, type, e->f_no_check_magic, e->f_no_decode);
    free_mem(special_buf);
    return r;
}
