/* NETCNF: module "NET_configuration" version 1.20 (0x114), loaded by the game's
 * Iop_LoadNetModules with icon= / iconsys= arguments; Sony's network configuration library
 * (reads, writes and merges the NET_CNF / ATTACH_CNF / DIAL_CNF files, also from the memory card).
 * Hand-written source, being matched against the game's NETCNF.IRX; see iop_drivers/NETWORK_STATUS.md.
 * Toolchain (twenty-second network pass, settled by matching, see the status file): IOP GCC 2.8.1
 * cc1 -O2 -G0, iop-as -g (verify_net.sh's NETCNF line).
 * Retail was linked from about ten object files (16-byte .text gaps at 0x0c90, 0x139c, 0x414c,
 * 0x695c, 0x7d04, 0x8468, 0x8934, 0x8ae4, 0x9464; several strings exist twice in .rodata, e.g.
 * "\n" at 0x9a7c and 0xa700, "want.mru" at 0x9e70 and 0xa60c). Each object file is one source
 * file here; this file is the first (module start and stop, the exports, 0x0000-0x0c90).
 * Shared declarations: netcnf.h.
 */
/* @unit netcnf_crypt.c */
/* @unit netcnf_db.c */
/* @unit netcnf_load.c */
/* @unit netcnf_save.c */
/* @unit netcnf_conv.c */
/* @unit netcnf_special.c */
/* @unit netcnf_path.c */
/* @unit netcnf_file.c */
/* @unit netcnf_mem.c */
#include "netcnf.h"

/* the other object files' functions this one calls (names are the function list's) */
extern int get_list(char *fname, int type, void *list);
extern int load_entry(char *fname, int type, char *usr_name, sceNetCnfEnv_t *e);
extern int add_entry(char *fname, int type, char *usr_name, sceNetCnfEnv_t *e, char *icon, char *iconsys, int no_check);
extern int edit_entry(char *fname, int type, char *usr_name, char *new_usr_name, sceNetCnfEnv_t *e, char *icon, char *iconsys, int no_check);
extern int delete_entry(char *fname, int type, char *usr_name, char *icon, char *iconsys, int no_check);
extern int set_latest(char *fname, int type, char *usr_name);
extern int delete_all(char *fname);
extern int check_capacity(char *fname);
extern int check_special(char *fname, int type, char *usr_name, sceNetCnfEnv_t *e);
extern int parse_address(u32 *addr, char *s);
extern char *addr_to_string(char *buf, u32 addr);
extern int conv_a2s(char *src, char *dst, int len);
extern int conv_s2a(char *src, char *dst, int len);
extern void set_callback(void *callback);
extern void *netcnf_alloc(sceNetCnfEnv_t *e, unsigned int size, int align);    /* netcnf_load.c */
extern void init_ifc(sceNetCnfInterface_t *ifc);
extern int netcnf_load(sceNetCnfEnv_t *e);
extern int load_dial(sceNetCnfEnv_t *e, sceNetCnfPair_t *p);
extern int merge_conf(sceNetCnfEnv_t *e);

struct SemaParam { u32 attr; u32 option; int initCount; int maxCount; };
extern int CreateSema(struct SemaParam *);
extern int DeleteSema(int);
extern int WaitSema(int);
extern int SignalSema(int);
extern int RegisterLibraryEntries(void *);
extern int ReleaseLibraryEntries(void *);

/* The exports switch $gp to this module's value around the library code and back on the way
 * out (NETCNF is built -G0 but its callers may not share its $gp); C cannot name $gp, so that is
 * one asm statement each way (as in INET). */
#define GP_ENTER(save) __asm__ volatile ("move %0,$gp\n\tla $gp,_gp" : "=r" (save))
#define GP_LEAVE(save) __asm__ volatile ("move $gp,%0" : : "r" (save))
/* @0x12fd0 _gp: the module's $gp value (its .iopmod header), the linker's _gp; named here because
 * a -G0 build gets no _gp from the check's link script */

extern char netcnf_exports[];   /* @0x0c90 netcnf_exports: the export table (its own file, in .text) */
extern int no_check_capacity;   /* @0xab48 no_check_capacity: -no_check_capacity */
extern int no_check_provider;   /* @0xab4c no_check_provider: -no_check_provider */
extern int netcnf_sema;         /* @0xafe0 netcnf_sema */
extern char icon_path[256];     /* @0xafe8 icon_path: icon= */
extern char iconsys_path[256];  /* @0xb0e8 iconsys_path: iconsys= */

/* @0x00000 provider_check: whether sceNetCnfCheckSpecialProvider checks (no -no_check_provider) */
int provider_check(void)
{
    return no_check_provider == 0;
}

/* @0x00010 usage */
int usage(void)
{
    printf("Usage: netcnf [<option>] icon=<icon-path> iconsys=<iconsys-path>\n");
    printf("  <option>:\n");
    printf("    -no_check_capacity        do not check capacity\n");
    printf("    -no_check_provider        do not check special provider\n");
    return -1;
}

/* @0x00068 netcnf_init: the arguments; icon= and iconsys= are required */
int netcnf_init(int argc, char **argv)
{
    struct SemaParam param;
    int r;

    param.attr = 1;
    param.initCount = 1;
    param.maxCount = 1;
    param.option = 0;
    if ((netcnf_sema = CreateSema(&param)) <= 0) {
        printf("netcnf: CreateSema (%d)\n", netcnf_sema);
        return 1;
    }
    icon_path[0] = 0;
    iconsys_path[0] = 0;
    if (argc < 3) {
        usage();
        DeleteSema(netcnf_sema);
        return 1;
    }
    for (argc--, argv++; argc > 0; argc--, argv++) {
        if (strncmp("icon=", *argv, 5) == 0)
            strcpy(icon_path, *argv + 5);
        else if (strncmp("iconsys=", *argv, 8) == 0)
            strcpy(iconsys_path, *argv + 8);
        else if (strcmp("-no_check_capacity", *argv) == 0)
            no_check_capacity = 1;
        else if (strcmp("-no_check_provider", *argv) == 0)
            no_check_provider = 1;
        else {
            usage();
            DeleteSema(netcnf_sema);
            return 1;
        }
    }
    if (icon_path[0] == 0 || iconsys_path[0] == 0) {
        usage();
        DeleteSema(netcnf_sema);
        return 1;
    }
    if ((r = RegisterLibraryEntries(netcnf_exports)) != 0) {
        DeleteSema(netcnf_sema);
        printf("netcnf: RegisterLibraryEntries (%d)\n", r);
        return 1;
    }
    return 2;
}

/* @0x0029c netcnf_stop */
int netcnf_stop(int argc)
{
    int state = 0, r;

    if ((r = ReleaseLibraryEntries(netcnf_exports)) != 0)
        printf("netcnf: ReleaseLibraryEntries (%d)\n", r);
    else {
        state = 1;
        if ((r = DeleteSema(netcnf_sema)) != 0)
            printf("netcnf: DeleteSema (%d)\n", r);
        else
            state = 2;
    }
    if (state == 2)
        return 1;
    if (state == 1)
        RegisterLibraryEntries(netcnf_exports);
    return 2;
}

/* @0x00334 start: argc < 0 is the unload call */
int start(int argc, char **argv)
{
    int r;

    if (argc < 0)
        r = netcnf_stop(-argc);
    else
        r = netcnf_init(argc, argv);
    return r;
}

int sceNetCnfGetCount(char *fname, int type)
{
    int r, gp;

    GP_ENTER(gp);
    WaitSema(netcnf_sema);
    r = get_list(fname, type, 0);
    SignalSema(netcnf_sema);
    GP_LEAVE(gp);
    return r;
}

int sceNetCnfGetList(char *fname, int type, void *list)
{
    int r, gp;

    GP_ENTER(gp);
    WaitSema(netcnf_sema);
    r = get_list(fname, type, list);
    SignalSema(netcnf_sema);
    GP_LEAVE(gp);
    return r;
}

int sceNetCnfLoadEntry(char *fname, int type, char *usr_name, sceNetCnfEnv_t *e)
{
    int r, gp;

    GP_ENTER(gp);
    WaitSema(netcnf_sema);
    r = load_entry(fname, type, usr_name, e);
    SignalSema(netcnf_sema);
    GP_LEAVE(gp);
    return r;
}

int sceNetCnfAddEntry(char *fname, int type, char *usr_name, sceNetCnfEnv_t *e)
{
    int r, gp;

    GP_ENTER(gp);
    WaitSema(netcnf_sema);
    r = add_entry(fname, type, usr_name, e, icon_path, iconsys_path, no_check_capacity);
    SignalSema(netcnf_sema);
    GP_LEAVE(gp);
    return r;
}

int sceNetCnfEditEntry(char *fname, int type, char *usr_name, char *new_usr_name, sceNetCnfEnv_t *e)
{
    int r, gp;

    GP_ENTER(gp);
    WaitSema(netcnf_sema);
    r = edit_entry(fname, type, usr_name, new_usr_name, e, icon_path, iconsys_path, no_check_capacity);
    SignalSema(netcnf_sema);
    GP_LEAVE(gp);
    return r;
}

int sceNetCnfDeleteEntry(char *fname, int type, char *usr_name)
{
    int r, gp;

    GP_ENTER(gp);
    WaitSema(netcnf_sema);
    r = delete_entry(fname, type, usr_name, icon_path, iconsys_path, no_check_capacity);
    SignalSema(netcnf_sema);
    GP_LEAVE(gp);
    return r;
}

int sceNetCnfSetLatestEntry(char *fname, int type, char *usr_name)
{
    int r, gp;

    GP_ENTER(gp);
    WaitSema(netcnf_sema);
    r = set_latest(fname, type, usr_name);
    SignalSema(netcnf_sema);
    GP_LEAVE(gp);
    return r;
}

void *sceNetCnfAllocMem(sceNetCnfEnv_t *e, int size, int align)
{
    void *p;
    int gp;

    GP_ENTER(gp);
    p = netcnf_alloc(e, size, align);
    GP_LEAVE(gp);
    return p;
}

int sceNetCnfInitIFC(sceNetCnfInterface_t *ifc)
{
    int gp;

    GP_ENTER(gp);
    if (ifc != 0) {
        bzero(ifc, sizeof(sceNetCnfInterface_t));
        init_ifc(ifc);
    }
    GP_LEAVE(gp);
    return 0;
}

int sceNetCnfLoadConf(sceNetCnfEnv_t *e)
{
    int r, gp;

    GP_ENTER(gp);
    r = netcnf_load(e);
    GP_LEAVE(gp);
    return r;
}

int sceNetCnfLoadDial(sceNetCnfEnv_t *e, sceNetCnfPair_t *pair)
{
    int r, gp;

    GP_ENTER(gp);
    r = load_dial(e, pair);
    GP_LEAVE(gp);
    return r;
}

int sceNetCnfMergeConf(sceNetCnfEnv_t *e)
{
    int r, gp;

    GP_ENTER(gp);
    r = merge_conf(e);
    GP_LEAVE(gp);
    return r;
}

/* a dotted address (NULL: 0.0.0.0) into the 20-byte form */
int sceNetCnfName2Address(sceNetCnfAddress_t *a, char *s)
{
    int r, gp;
    u32 addr;

    GP_ENTER(gp);
    r = -1;
    addr = 0;
    if (s == 0 || parse_address(&addr, s) != 0) {
        bzero(a, sizeof(sceNetCnfAddress_t));
        bcopy(&addr, a->data, 4);
        r = 0;
    }
    GP_LEAVE(gp);
    return r;
}

int sceNetCnfAddress2String(char *buf, int len, sceNetCnfAddress_t *a)
{
    int r, gp, n;
    char str[24];
    u32 addr;

    GP_ENTER(gp);
    r = -1;
    if (a->reserved == 0) {
        bcopy(a->data, &addr, 4);
        addr_to_string(str, addr);
        n = strlen(str) + 1;
        if (len >= n) {
            bcopy(str, buf, n);
            r = 0;
        }
    }
    GP_LEAVE(gp);
    return r;
}

int sceNetCnfDeleteAll(char *fname)
{
    int r, gp;

    GP_ENTER(gp);
    WaitSema(netcnf_sema);
    r = delete_all(fname);
    SignalSema(netcnf_sema);
    GP_LEAVE(gp);
    return r;
}

int sceNetCnfCheckCapacity(char *fname)
{
    int r, gp;

    GP_ENTER(gp);
    WaitSema(netcnf_sema);
    r = check_capacity(fname);
    SignalSema(netcnf_sema);
    GP_LEAVE(gp);
    return r;
}

int sceNetCnfConvA2S(char *src, char *dst, int len)
{
    int r;

    if ((r = conv_a2s(src, dst, len)) == 0) {
        if (len < strlen(src) + 1)
            return -19;
        strcpy(dst, src);
    }
    return r;
}

int sceNetCnfConvS2A(char *src, char *dst, int len)
{
    int r;

    if ((r = conv_s2a(src, dst, len)) == 0) {
        if (len < strlen(src) + 1)
            return -19;
        strcpy(dst, src);
    }
    return r;
}

int sceNetCnfCheckSpecialProvider(char *fname, int type, char *usr_name, sceNetCnfEnv_t *e)
{
    int r, gp;

    GP_ENTER(gp);
    WaitSema(netcnf_sema);
    r = check_special(fname, type, usr_name, e);
    SignalSema(netcnf_sema);
    GP_LEAVE(gp);
    return r;
}

void sceNetCnfSetCallback(void *callback)
{
    int gp;

    GP_ENTER(gp);
    WaitSema(netcnf_sema);
    set_callback(callback);
    SignalSema(netcnf_sema);
    GP_LEAVE(gp);
}
