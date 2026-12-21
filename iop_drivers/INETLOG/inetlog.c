/* INETLOG: module "INET_log" version 1.58 (0x13a), the inet stack's log writer.
 * Hand-written source, matched against the game's INETLOG.IRX; see iop_drivers/NETWORK_STATUS.md.
 * Toolchain: IOP GCC 2.8.1 cc1 -O0 -G8 (frame pointer, small data through $gp), iop-as.
 * The game's EE code never loads this module (Iop_LoadNetModules in
 * src/Libs/SFOLib/Source/libinit.c loads INET, NETCNF, NETCNFIF, INETCTL, PPP, PPPOE, DEV9,
 * SMAP, LIBNETB, not INETLOG).
 * Names: sceInetGetLog / sceInetAbortLog are inet exports 38 / 41 as Sony's 3.0.3 inet.ilb
 * names them (the module's own print says "sceInetGetLog"); the other names are descriptive.
 */
#define sceInetGetLog inet_38
#define sceInetAbortLog inet_41

typedef struct { const char *name; unsigned short version; } ModuleInfo;
struct ThreadParam { unsigned int attr; unsigned int option; void (*thread)(void *); int stacksize; int priority; };
struct EventFlagParam { unsigned int attr; unsigned int option; unsigned int initPattern; };

extern int printf(const char *, ...);
extern int look_ctype_table(char);
extern int strcmp(const char *, const char *);
extern int strncmp(const char *, const char *, unsigned int);
extern long strtol(const char *, char **, int);
extern int open(const char *, int, ...);
extern int close(int);
extern int write(int, void *, int);
extern int GetModuleIdList(int *, int, int *);
extern int CreateThread(struct ThreadParam *);
extern int DeleteThread(int);
extern int StartThread(int, void *);
extern int TerminateThread(int);
extern void SleepThread(void);
extern int CreateEventFlag(struct EventFlagParam *);
extern int DeleteEventFlag(int);
extern int SetEventFlag(int, unsigned int);
extern int WaitEventFlag(int, unsigned int, int, unsigned int *);
extern int sceInetGetLog(void *, int, int);
extern int sceInetAbortLog(void);

#define open io_open
#define close io_close
#define write io_write
#define isdigit(c) (look_ctype_table(c) & 4)

ModuleInfo Module = { "INET_log", 0x013a };     /* @0xb20 Module */
int thpri = 0x7b;                               /* @0xb28 thpri */
int thstack = 0x1000;                           /* @0xb2c thstack */
int log_thread_id;                              /* @0xb50 log_thread_id */
int log_done_ef;                                /* @0xb54 log_done_ef */
char log_buf[0x400];                            /* @0xb60 log_buf */

/* @0x00000 usage */
int usage(void)
{
    printf("Usage: inetlog [thpri=<prio>] [thstack=<stack>] [<fname>]\n");
    return -1;
}

/* @0x00044 log_thread: copies the inet log to the file until sceInetGetLog fails (-501 = aborted). */
void log_thread(void *arg)
{
    int fd = (int)arg;
    int written;
    int n;

    /* A goto loop: for (;;) and while (1) give other code here (checked). */
next:
    n = sceInetGetLog(log_buf, sizeof(log_buf), -1);
    if (n <= 0)
        goto failed;
    written = write(fd, log_buf, n);
    if (n != written) {
        printf("inetlog_thread: write %d -> %d\n", n, written);
        goto done;
    }
    goto next;
failed:
    if (n != -501)
        printf("inetlog_thread: sceInetGetLog -> %d\n", n);
done:
    close(fd);
    SetEventFlag(log_done_ef, 1);
    while (1)
        SleepThread();
}

/* @0x0016c start_log: argument parsing and start-up. */
int start_log(int argc, char **argv)
{
    struct ThreadParam th;
    struct EventFlagParam ef;
    int fd;
    int r;
    char *fname;
    char *p;

    fname = "tty0:";
    argc--;
    argv++;
    while (argc > 0 && **argv == '-') {
        if (strncmp("thpri=", *argv, 6) == 0) {
            p = *argv + 6;
            if (!isdigit(*p)) {
invalid:
                printf("inetlog: invalid option (%s)\n", *argv);
                return -6;
            }
            thpri = strtol(p, 0, 10);
            if (thpri < 9 || thpri >= 0x7c)
                goto invalid;
            while (*p != 0 && isdigit(*p))
                p++;
            if (*p != 0)
                goto invalid;
        } else if (strncmp("thstack=", *argv, 8) == 0) {
            p = *argv + 8;
            if (!isdigit(*p))
                goto invalid;
            thstack = strtol(p, 0, 10);
            while (*p != 0 && isdigit(*p))
                p++;
            if (strcmp(p, "KB") == 0)
                thstack <<= 10;
            else if (*p != 0)
                goto invalid;
        } else if (strcmp("-help", *argv) == 0) {
            return usage();
        } else {
            return usage();
        }
        argc--;
        argv++;
    }
    if (argc > 1)
        return usage();
    if (argc > 0)
        fname = *argv;
    fd = open(fname, 0x602);
    if (fd < 0) {
        printf("inetlog: can not open %s\n", fname);
        return -2;
    }
    ef.attr = 0;
    ef.initPattern = 0;
    ef.option = 0;
    log_done_ef = CreateEventFlag(&ef);
    if (log_done_ef <= 0) {
        printf("inetlog: CreateEventFlag (%d)\n", log_done_ef);
        close(fd);
        return -5;
    }
    th.attr = 0x02000000;
    th.thread = log_thread;
    th.priority = thpri;
    th.stacksize = thstack;
    th.option = 0;
    log_thread_id = CreateThread(&th);
    if (log_thread_id <= 0) {
        printf("inetlog: CreateThread (%d)\n", log_thread_id);
        close(fd);
        DeleteEventFlag(log_done_ef);
        return -3;
    }
    r = StartThread(log_thread_id, (void *)fd);
    if (r != 0) {
        printf("inetlog: StartThread (%d)\n", r);
        DeleteThread(log_thread_id);
        close(fd);
        DeleteEventFlag(log_done_ef);
        return -4;
    }
    return 0;
}

/* @0x00714 can_unload: 1 when GetModuleIdList answers (count no longer -1), i.e. the loader can unload. */
int can_unload(void)
{
    int list[1];
    int count = -1;

    GetModuleIdList(list, 1, &count);
    return count >= 0;
}

/* @0x00778 start: module entry. argc < 0 is the unload request. */
int start(int argc, char **argv)
{
    int r;
    unsigned int bits;

    if (argc < 0) {
        sceInetAbortLog();
        WaitEventFlag(log_done_ef, 1, 0x11, &bits);
        DeleteEventFlag(log_done_ef);
        TerminateThread(log_thread_id);
        DeleteThread(log_thread_id);
        return 1;
    }
    r = start_log(argc, argv);
    if (r != 0)
        return (r << 4) | 1;
    if (can_unload())
        return 2;
    return 0;
}