/* LIBNETB, second source file: libnetb_ex.c (retail 0x0b40-0x396c). SCEA's own part of
 * libnetb: the asynchronous send and receive threads behind RPC ids 100-103 of the Libnet
 * server (0x80001201), a ring of 64-byte slots for UDP and RAW records, and an ICMP echo
 * ("ping") pair for RAW records. Its rcsid strings name
 * /projects/rtime/CVS/libnetb/src/iop/libnetb_ex.c v1.26 and libnetb_ex.h v1.6 (2003/08/20).
 * The record's field names are the ones retail's debug dump prints (sceaInetSimpleAsyncInfo);
 * every other name in this file is a reading. Nothing here counts unless the linked check of
 * LIBNETB says so; see iop_drivers/NETWORK_STATUS.md.
 * Not written: the two rcsid strings at 0x3e90 and 0x3f10 (no code uses them). Small data
 * defined here are placed at their retail addresses by the linked check (@0x notes).
 * Toolchain: IOP GCC 2.8.1 cc1 -O2 -G8 (gp 0xdc60), iop-as without -g, as libnetb.c.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#define NULL ((void *)0)

struct ThreadParam { u32 attr; u32 option; int (*thread)(void *); int stacksize; int priority; };
typedef struct ThreadInfo {
    u32 attr; u32 option; int status; void *entry; void *stack; int stackSize; void *gpReg;
    int initPriority; int currentPriority; int waitType; int waitId; int wakeupCount;
    long *regContext; u32 reserved[4];
} ThreadInfo;
struct sceSifDmaData { u32 data; u32 addr; int size; int mode; };
typedef struct sceInetAddress { int reserved; char data[12]; } sceInetAddress_t;
typedef struct sceInetInfo {
    int cid; int proto; int recv_queue_length; int send_queue_length;
    sceInetAddress_t local_adr; int local_port; sceInetAddress_t remote_adr; int remote_port;
    int state; int reserved[4];
} sceInetInfo_t;

#define TH_C 0x02000000
#define THS_RUN 1
#define THS_READY 2
#define THS_WAIT 4
#define THS_SUSPEND 8
#define THS_WAITSUSPEND 12
#define THS_DORMANT 16
#define TSW_SLEEP 1

#define sceINETT_DGRAM 0
#define sceINETT_CONNECT 1
#define sceINETT_LISTEN 2
#define sceINETT_RAW 3
#define sceINETC_CODE_GET_INFO 1
#define sceINETE_INSUFFICIENT_RESOURCES (-504)

#define sceInetAddress2String inet_5
#define sceInetOpen inet_7
#define sceInetClose inet_8
#define sceInetRecv inet_9
#define sceInetSend inet_10
#define sceInetRecvFrom inet_12
#define sceInetSendTo inet_13
#define sceInetControl inet_15
extern int sceInetAddress2String(char *buf, int len, sceInetAddress_t *paddr);
extern int sceInetOpen(int cid, int ms);
extern int sceInetClose(int cid, int ms);
extern int sceInetRecv(int cid, void *ptr, int count, int *pflags, int ms);
extern int sceInetSend(int cid, void *ptr, int count, int *pflags, int ms);
extern int sceInetRecvFrom(int cid, void *ptr, int count, int *pflags, sceInetAddress_t *remote_adr,
                           int *premote_port, int ms);
extern int sceInetSendTo(int cid, void *ptr, int count, int *pflags, sceInetAddress_t *remote_adr,
                         int remote_port, int ms);
extern int sceInetControl(int cid, int code, void *ptr, int len);

extern int printf(const char *, ...);
extern int sprintf(char *, const char *, ...);
extern char *strstr(const char *, const char *);
extern long strtol(const char *, char **, int);
extern char *strncpy(char *, const char *, unsigned int);
extern char *strcpy(char *, const char *);
extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);
extern int CpuSuspendIntr(int *);
extern int CpuResumeIntr(int);
extern void *AllocSysMemory(int, int, void *);
extern int FreeSysMemory(void *);
extern int sceSifSetDma(struct sceSifDmaData *, int);
extern int sceSifDmaStat(int);
extern int CreateThread(struct ThreadParam *);
extern int StartThread(int, void *);
extern int ExitThread(void);
extern int SleepThread(void);
extern int DelayThread(int);
extern int TerminateThread(int);
extern int DeleteThread(int);
extern int ReferThreadStatus(int, ThreadInfo *);
extern int CheckThreadStack(void);
extern int GetThreadId(void);

/* The record of one asynchronous connection (100: receive, 101: send). Its first 64 bytes are
 * the EE's request (RPC words w0-w15), copied; the buffer follows. Words 0-3 are the status
 * block that goes back to the EE. */
typedef struct sceaInetSimpleAsyncInfo {
    int data_waiting_size;            /* 0x00 bytes the EE put in the buffer / bytes received / error */
    int last_returned_flag;           /* 0x04 */
    u32 max_size;                     /* 0x08 (reading) largest datagram of a UDP/RAW record */
    int open;                         /* 0x0c (reading) 2: connect first, 3: connect failed */
    int cid;                          /* 0x10 */
    int inet_flag;                    /* 0x14 */
    u32 buffer_size;                  /* 0x18 */
    char *buffer_start;               /* 0x1c (in the request: the EE's data buffer) */
    void *other_processors_info;      /* 0x20 the EE's status block */
    struct sceaInetSimpleAsyncInfo *next; /* 0x24 */
    int thid;                         /* 0x28 */
    char *other_write_loc;            /* 0x2c the EE's copy of the buffer (receive records) */
    int close;                        /* 0x30 */
    int type;                         /* 0x34 sceINETT_* */
    int remote_port;                  /* 0x38 */
    int write_loc;                    /* 0x3c (reading) offset of the current slot */
} sceaInetSimpleAsyncInfo;

/* A slot of the UDP/RAW ring (names are readings): a 64-byte header, then the data. The same
 * ring exists in the EE; headers are copied across by SIF DMA. */
struct slot {
    int ready;                        /* 0x00 1: full (written by the EE for sends, by the IOP for receives) */
    int skip;                         /* 0x04 1: unused space at the end of the ring */
    int capacity;                     /* 0x08 data bytes of this slot (a multiple of 64) */
    u32 length;                       /* 0x0c data bytes used */
    sceInetAddress_t addr;            /* 0x10 */
    int port;                         /* 0x20 */
    int flags;                        /* 0x24 */
    int result;                       /* 0x28 */
    void *ee_addr;                    /* 0x2c where the header goes back to */
    int pad[3];
    int ready2;                       /* 0x3c must be 1 as well */
};

enum block_kind { BLOCK_UDP, BLOCK_RAW, BLOCK_NONE };

struct libnetb_opts {
    int send_delay;
    int verbose;
};

/* The IP and ICMP headers of the RAW ("ping") records. */
struct ip_hdr {
    u8 vhl; u8 tos; u16 len; u16 id; u16 off; u8 ttl; u8 p; u16 sum; u32 src; u32 dst;
};
struct icmp_hdr { u8 type; u8 code; u16 cksum; u16 id; u16 seq; };
struct ping_pkt { struct ip_hdr ip; struct icmp_hdr icmp; };
#define PING_ID 0xa5a5

/* Byte order (the IP header of a RAW socket is in host order inside INET). */
#define SWAP16(x) ((((x) << 8) & 0xff00) | ((x) >> 8))
#define SWAP32(x) (((x) << 24) | (((x) & 0xff00) << 8) | (((x) >> 8) & 0xff00) | ((x) >> 24))
/* Retail swaps the two address words of the IP header byte by byte (see ping_send).
 * Forty-seventh pass: the word swapped through an inline function and the macro in plain
 * braces (do { } while (0) or the macro swap gave other scheduling of the two words), and the
 * 16-bit fields through an inline function of a u32 (the SWAP16 macro on a u16 field lets gcc
 * narrow the mask to -256 in a register; retail's andi 0xff00 needs the function boundary). */
static __inline__ u32 swap32(u32 x)
{
    return SWAP32(x);
}
#define SWAP32_AT(p) \
    { \
        u8 *b_ = (u8 *)(p); \
        u32 v_ = b_[0] | (b_[1] << 8) | (b_[2] << 16) | (b_[3] << 24); \
        v_ = swap32(v_); \
        b_[0] = v_; b_[1] = v_ >> 8; b_[2] = v_ >> 16; b_[3] = v_ >> 24; \
    }
static __inline__ u32 swap16(u32 x)
{
    return (x << 8 & 0xff00) | x >> 8;
}
#define SW16(x) swap16(x)

/* A helper's non-zero result is returned as it is; the block-local variable gives retail's
 * registers in block_recv. */
#define TRY(call) do { int err_ = (call); if (err_ != 0) return err_; } while (0)
#define BUILD_DATE "Sep  8 2003"   /* __DATE__ and __TIME__ of retail's build */
#define BUILD_TIME "14:03:43"

int dma_to_ee(void *src, void *dst, int size);
void print_inet_error(int err);
int check_pending(sceaInetSimpleAsyncInfo *a, u8 is_slot, u8 mode, u8 *pending);
int slot_init(struct slot *s, u32 size);
int free_run(struct slot *s, u32 remain, u32 *total);
int ring_alloc(sceaInetSimpleAsyncInfo *a, u32 need, u32 *size, u8 *got);
int ring_next_ready(sceaInetSimpleAsyncInfo *a, struct slot **out, u8 *flag);
int block_send(sceaInetSimpleAsyncInfo *a, enum block_kind kind, char *name);
int block_recv(sceaInetSimpleAsyncInfo *a, enum block_kind kind, char *name);
int ping_recv(int cid, u16 *seq, sceInetAddress_t *addr, u8 *got, char *name);
int ping_send(int cid, u16 seq, sceInetAddress_t *addr, u8 *sent, char *name);
u16 ip_cksum(u16 *p, int len);
int create_start_thread(struct ThreadParam *tp, char *name, int (*entry)(void *), int stack,
                        int prio, void *arg);
void dump_list(int which);
void dump_connections(void);
int create_recv_thread(sceaInetSimpleAsyncInfo *a);
int create_send_thread(sceaInetSimpleAsyncInfo *a);
int destroy_recv_thread(int cid, int ms);
int destroy_send_thread(int cid, int ms);
void read_list_add(sceaInetSimpleAsyncInfo *a);
void send_list_add(sceaInetSimpleAsyncInfo *a);
void read_list_remove(sceaInetSimpleAsyncInfo *a);
void send_list_remove(sceaInetSimpleAsyncInfo *a);
sceaInetSimpleAsyncInfo *read_list_find(int cid);
sceaInetSimpleAsyncInfo *send_list_find(int cid);

/* Data (placed at the retail addresses by the linked check). */
char *g_libnetb_version = "libnetb version: 1.10.0000";                 /* @0x5c90 g_libnetb_version */
sceaInetSimpleAsyncInfo *gASyncReadList = NULL;      /* @0x5c94 gASyncReadList */
sceaInetSimpleAsyncInfo *gASyncSendList = NULL;      /* @0x5c98 gASyncSendList */
int g_send_delay = 10000;                            /* @0x5c9c g_send_delay (us) */
struct icmp_hdr g_pr_icmp;                           /* @0x5ce8 g_pr_icmp */
struct icmp_hdr g_ps_icmp;                           /* @0x5cf0 g_ps_icmp */
struct ip_hdr g_pr_ip;                               /* @0x5d90 g_pr_ip */
u8 g_pr_pkt[28];                                     /* @0x5da8 g_pr_pkt */
struct ip_hdr g_ps_ip;                               /* @0x5dc8 g_ps_ip */
u8 g_ps_pkt[28];                                     /* @0x5de0 g_ps_pkt */

/* @0x00b40 libnetb_ex_get_version */
char *libnetb_ex_get_version(void)
{
    return g_libnetb_version;
}

/* @0x00b4c libnetb_ex_build_date: "MM.DD.YYYY.hh.mm.ss" of the build into buf (at most len
 * bytes); 0 when buf is NULL. */
int libnetb_ex_build_date(char *buf, int len)
{
    char months[] = "JanFebMarAprMayJunJulAugSepOctNovDec\0";   /* 38 bytes: retail copies 38 */
    char mon[8];
    char out[32];
    int m;
    int d;

    if (buf == NULL)
        return 0;
    sprintf(mon, "%.3s", BUILD_DATE);
    m = (strstr(months, mon) - months) / 3 + 1;
    d = strtol(BUILD_DATE + 4, NULL, 10);
    sprintf(out, "%.2d.%.2d.%.4s.%.2s.%.2s.%.2s", m, d, BUILD_DATE + 7, BUILD_TIME, BUILD_TIME + 3, BUILD_TIME + 6);
    strncpy(buf, out, len);
    return 1;
}

/* NOT MATCHED: 152 words differ. Case 102 and the case tree are instruction for instruction as
 * retail; from case 100 on retail keeps case 100's "Couldn't allocate" block in line and case
 * 101 branches into it, gcc here merges the two the other way round (100 branches into 101's
 * copy), which moves everything after it. Three ways of writing cases 100/101 tried. */
/* @0x00d08 libnetb_ex_dispatch: RPC ids 100 (start an asynchronous receiver), 101 (start an
 * asynchronous sender), 102 (close), 103 (print the state). */
void *libnetb_ex_dispatch(u32 fno, void *buf, int size)
{
    int *w = buf;
    sceaInetSimpleAsyncInfo *req;
    sceaInetSimpleAsyncInfo *a;
    sceaInetSimpleAsyncInfo *r;
    sceaInetSimpleAsyncInfo *s;
    char built[64];
    u8 pending;
    int st;
    int oldintr;
    int cid;
    int ms;
    int us;
    int is_slot;

    switch (fno) {
    case 102:
        cid = w[0];
        ms = w[1];
        pending = 0;
        us = ms * 1000;
        r = read_list_find(cid);
        if (r != NULL) {
            s = send_list_find(cid);
            if (s == NULL)
                return w;
            is_slot = 0;
            if (s->type == sceINETT_DGRAM || s->type == sceINETT_RAW)
                is_slot = 1;
            check_pending(s, is_slot, 0, &pending);
            while (pending == 1 && (us > 0 || ms < 0)) {
                DelayThread(100);
                check_pending(s, is_slot, 0, &pending);
                us -= 100;
            }
            r->close = 1;
            s->close = 1;
            w[0] = sceInetClose(cid, ms);
            if (destroy_recv_thread(cid, 0) != 1)
                printf("Couldn't not destroy recv thread\n");
            if (destroy_send_thread(cid, 0) != 1)
                printf("Couldn't not destroy recv thread\n");
        } else {
            w[0] = sceInetClose(cid, ms);
        }
        break;
    case 100:
        oldintr = CpuSuspendIntr(&st);
        a = AllocSysMemory(0, w[6] + 64, NULL);
        req = (sceaInetSimpleAsyncInfo *)w;
        if (oldintr == 0)
            CpuResumeIntr(st);
        if (a == NULL) {
            printf("ERROR: libnetb - Couldn't allocate Async Inet handler!\n");
            w[8] = 0;
        } else {
            *a = *req;
            a->thid = 0;
            a->next = NULL;
            a->other_write_loc = req->buffer_start;
            a->buffer_start = (char *)a + 64;
            a->close = 0;
            if (create_recv_thread(a) == 0) {
                read_list_add(a);
                w[8] = (int)a;
            } else {
                oldintr = CpuSuspendIntr(&st);
                FreeSysMemory(a);
                if (oldintr == 0)
                    CpuResumeIntr(st);
                printf("ERROR: libnetb - Couldn't create Async Inet listener thread!\n");
                req->other_processors_info = NULL;
            }
        }
        break;
    case 101:
        oldintr = CpuSuspendIntr(&st);
        a = AllocSysMemory(0, w[6] + 64, NULL);
        req = (sceaInetSimpleAsyncInfo *)w;
        if (oldintr == 0)
            CpuResumeIntr(st);
        if (a == NULL) {
            printf("ERROR: libnetb - Couldn't allocate Async Inet handler!\n");
            w[8] = 0;
        } else {
            *a = *req;
            a->thid = 0;
            a->next = NULL;
            a->buffer_start = (char *)a + 64;
            if (create_send_thread(a) == 0) {
                send_list_add(a);
                w[8] = (int)a;
                w[11] = (int)a->buffer_start;
                w[10] = a->thid;
            } else {
                oldintr = CpuSuspendIntr(&st);
                FreeSysMemory(a);
                if (oldintr == 0)
                    CpuResumeIntr(st);
                printf("ERROR: libnetb - Couldn't create Async Inet listener thread!\n");
                req->other_processors_info = NULL;
            }
        }
        break;
    case 103:
        libnetb_ex_build_date(built, 63);
        printf("\n");
        printf("--------------------------\n");
        printf("Displaying LIBNETB's State\n");
        printf("%s\n", libnetb_ex_get_version());
        printf("built: %s\n", built);
        printf("--------------------------\n");
        dump_list(0);
        dump_list(1);
        dump_connections();
        break;
    default:
        printf("ERROR: libnetb - UNHANDLED CASE!!!!!!\n");
        w[0] = -541;
        break;
    }
    return w;
}

/* @0x01134 libnetb_ex_init: prints the version and build date; the send delay is kept within
 * 1..10 ms and stored in us. */
void libnetb_ex_init(struct libnetb_opts *o)
{
    char built[64];
    int n;

    libnetb_ex_build_date(built, 63);
    printf("%s (%s)\n", libnetb_ex_get_version(), built);
    if (o != NULL) {
        n = o->send_delay;
        if (n > 10)
            n = 10;
        else if (n <= 0)
            n = 1;
        g_send_delay = n * 1000;
    }
}

/* @0x011c4 libnetb_ex_default_options */
void libnetb_ex_default_options(struct libnetb_opts *o)
{
    if (o != NULL) {
        o->send_delay = 10;
        o->verbose = 0;
    }
}

/* @0x011dc libnetb_ex_print_delay */
void libnetb_ex_print_delay(void)
{
    printf("libnetb: delay between sends = %d msecs\n", g_send_delay / 1000);
}

/* @0x01220 dma_to_ee: SIF DMA of size bytes to the EE, waited for (polled every 0.2 ms).
 * 2: an argument is 0; 4: the DMA could not be queued. */
int dma_to_ee(void *src, void *dst, int size)
{
    struct sceSifDmaData d;
    int st;
    int oldintr;
    int id;

    if (src == NULL || dst == NULL || size == 0)
        return 2;
    d.data = (u32)src;
    d.addr = (u32)dst;
    d.size = size;
    d.mode = 0;
    oldintr = CpuSuspendIntr(&st);
    id = sceSifSetDma(&d, 1);
    if (oldintr == 0)
        CpuResumeIntr(st);
    if (id == 0)
        return 4;
    while (sceSifDmaStat(id) >= 0)
        DelayThread(200);
    return 0;
}

/* The same DMA written out where retail has it in line (no argument checks). */
#define SEND_TO_EE(src, dst, n, msg) \
    d.data = (u32)(src); \
    d.addr = (u32)(dst); \
    d.size = (n); \
    d.mode = 0; \
    oldintr = CpuSuspendIntr(&st); \
    id = sceSifSetDma(&d, 1); \
    if (oldintr == 0) \
        CpuResumeIntr(st); \
    if (id == 0) \
        printf(msg); \
    while (sceSifDmaStat(id) >= 0) \
        DelayThread(200)

/* @0x012c4 async_recv_tcp_thread: "libnet_asyncread" for TCP. Waits while the send thread
 * still connects (open != 0), then receives (wait forever) into the buffer; each block goes to
 * the EE's buffer, then the 16-byte status, after the EE has cleared data_waiting_size. FIN
 * (flag 4) or an error ends the thread. */
int async_recv_tcp_thread(sceaInetSimpleAsyncInfo *a)
{
    struct sceSifDmaData d;
    int flags;
    int st;
    int ret;
    int oldintr;
    int id;

    if (a->type == sceINETT_DGRAM || a->type == sceINETT_RAW) {
        printf("RECV/TCP: Error - not a TCP socket!!!!\n");
        ExitThread();
    }
    for (;;) {
        if (a->close == 1)
            ExitThread();
        if (a->open != 0) {
            DelayThread(500);
            continue;
        }
        flags = a->inet_flag;
        ret = sceInetRecv(a->cid, a->buffer_start, a->buffer_size, &flags, -1);
        if (ret < 0) {
            if (a->close == 1)
                ExitThread();
            printf("RECV/TCP: sceInetRecv() failed, ");
            print_inet_error(ret);
            while (a->data_waiting_size != 0) {
                if (a->close == 1)
                    ExitThread();
                DelayThread(500);
            }
            a->data_waiting_size = ret;
            a->last_returned_flag = flags;
            SEND_TO_EE(a, a->other_processors_info, 8, "RECV/TCP: Error DMAing data to EE memory!!!\n");
            printf("RECV/TCP: ASync listen thread exiting due to error, ");
            print_inet_error(ret);
            ExitThread();
            return 0;
        }
        if (ret > 0) {
            while (a->data_waiting_size != 0) {
                if (a->close == 1)
                    ExitThread();
                DelayThread(500);
            }
            if (ret > 0) {
                SEND_TO_EE(a->buffer_start, a->other_write_loc, ret, "RECV/TCP: Error DMAing data to EE memory!!!\n");
            }
            a->data_waiting_size = ret;
            a->last_returned_flag = flags;
            SEND_TO_EE(a, a->other_processors_info, 16, "RECV/TCP: Error DMAing data to EE memory!!!\n");
            if (flags & 4) {
                printf("RECV/TCP: Socket closed remotely, ASync listen thread exiting\n");
                ExitThread();
            }
        } else {
            DelayThread(2000);
        }
    }
}

/* @0x01640 async_recv_block_thread: "libnet_asyncread" for UDP and RAW records. */
int async_recv_block_thread(sceaInetSimpleAsyncInfo *a)
{
    char name[4];
    enum block_kind kind = BLOCK_NONE;

    if (a == NULL) {
        strcpy(name, "???");
        printf("RECV/BLOCK: Error - NULL passed to main thread\n");
        ExitThread();
    }
    if (a->type == sceINETT_DGRAM) {
        strcpy(name, "UDP");
        kind = BLOCK_UDP;
    } else if (a->type == sceINETT_RAW) {
        strcpy(name, "RAW");
        kind = BLOCK_RAW;
    } else {
        strcpy(name, "???");
        printf("RECV/BLOCK: Error not a UDP or RAW socket!!!!\n");
        ExitThread();
    }
    for (;;) {
        if (a->close == 1)
            ExitThread();
        if (block_recv(a, kind, name) != 0)
            printf("RECV/%s: Error while receiving data\n", name);
    }
}

/* @0x0171c async_send_tcp_thread: "libnet_asyncsend" for TCP. With open == 2 it first
 * connects (sceInetOpen, 10 s). Then every g_send_delay us it looks at data_waiting_size and
 * sends that many bytes of the buffer (500 ms per call, until all are sent or an error). */
int async_send_tcp_thread(sceaInetSimpleAsyncInfo *a)
{
    struct sceSifDmaData d;
    int flags;
    int st;
    int ret;
    int oldintr;
    int id;
    int sent;
    char *p;

    ret = 0;
    if (a->type == sceINETT_DGRAM || a->type == sceINETT_RAW) {
        printf("RECV/TCP: Error not a TCP socket!!!!\n");
        ExitThread();
    }
    for (;;) {
        if (a->open == 2) {
            ret = sceInetOpen(a->cid, 10000);
            if (ret < 0) {
                printf("SEND/TCP: Open failure (ret = %d)\n", ret);
                a->open = 3;
                a->data_waiting_size = ret;
            } else {
                a->open = 0;
                a->data_waiting_size = 0;
            }
            dma_to_ee(a, a->other_processors_info, 16);
            ret = 0;
        }
        do {
            if (a->close == 1)
                SleepThread();
            DelayThread(g_send_delay);
        } while (a->data_waiting_size <= 0 && a->open != 0);
        if (a->close == 1)
            SleepThread();
        p = a->buffer_start;
        flags = a->inet_flag;
        sent = 0;
        if (a->data_waiting_size != 0) {
            do {
                ret = sceInetSend(a->cid, p, a->data_waiting_size - sent, &flags, 500);
                if (a->close == 1)
                    SleepThread();
                if (ret < 0) {
                    printf("SEND/TCP: sceInetSend() failed, ");
                    print_inet_error(ret);
                    break;
                }
                sent += ret;
                p += ret;
            } while (sent != a->data_waiting_size);
        }
        if (ret != 0) {
            if (ret < 0)
                a->data_waiting_size = ret;
            else
                a->data_waiting_size = 0;
            SEND_TO_EE(a, a->other_processors_info, 16, "SEND/TCP: Error DMAing data to EE memory!!!\n");
        }
    }
}

/* NOT MATCHED: 13 words differ, register allocation only: retail keeps kind in s3 and the
 * constant 1 in s1 (outer loop) and s2 (inner loop); gcc here uses s2, s3 and s1. Thirty-second
 * network pass, all 13: kind = BLOCK_NONE as a statement after or before pending = 0, kind
 * declared first, the sending part in an if (pending != 0) block, a trailing continue; the inner
 * loop as a do-while in an if 96. Thirty-fourth pass (ring_alloc's goto cause does not apply:
 * retail does keep 1 in a register in each loop): the outer loop as while (1) 13, the inner
 * as for (; pending == 1;) 13, the inner as a backward goto 73. */
/* @0x0194c async_send_block_thread: "libnet_asyncsend" for UDP and RAW records: every
 * g_send_delay us it checks the current slot; ready slots are sent one after another, 1 ms
 * apart. */
int async_send_block_thread(sceaInetSimpleAsyncInfo *a)
{
    char name[4];
    u8 pending;
    enum block_kind kind = BLOCK_NONE;

    pending = 0;
    if (a == NULL) {
        strcpy(name, "???");
        printf("SEND/BLOCK: Error - NULL passed to main thread\n");
        ExitThread();
    }
    if (a->type == sceINETT_DGRAM) {
        strcpy(name, "UDP");
        kind = BLOCK_UDP;
    } else if (a->type == sceINETT_RAW) {
        strcpy(name, "RAW");
        kind = BLOCK_RAW;
    } else {
        strcpy(name, "???");
        printf("SEND/BLOCK: Error not a UDP or RAW socket!!!!\n");
        ExitThread();
    }
    for (;;) {
        if (a->close == 1)
            SleepThread();
        if (check_pending(a, 1, 1, &pending) != 0)
            printf("SEND/%s: Error while checking for data\n", name);
        DelayThread(g_send_delay);
        if (pending == 0)
            continue;
        while (pending == 1) {
            if (block_send(a, kind, name) != 0)
                printf("SEND/%s: Error while sending data\n", name);
            DelayThread(1000);
            if (check_pending(a, 1, 1, &pending) != 0)
                printf("SEND/%s: Error while checking for data\n", name);
        }
        if (a->close == 1)
            SleepThread();
    }
}

/* @0x01adc create_recv_thread: priority 66, 2 KB stack. 1 when it fails. */
int create_recv_thread(sceaInetSimpleAsyncInfo *a)
{
    struct ThreadParam tp;
    int (*entry)(void *);
    int ret;

    tp.attr = TH_C;
    tp.option = 0;
    if (a->type == sceINETT_DGRAM || a->type == sceINETT_RAW) {
        if (a->buffer_size < a->max_size + 64)
            return 1;
        ret = slot_init((struct slot *)a->buffer_start, a->buffer_size);
        if (ret != 0)
            return ret;
        entry = (int (*)(void *))async_recv_block_thread;
    } else {
        entry = (int (*)(void *))async_recv_tcp_thread;
    }
    a->thid = create_start_thread(&tp, "libnet_asyncread", entry, 0x800, 66, a);
    return a->thid == -1;
}

/* @0x01b8c create_send_thread: priority 65, 2 KB stack. 1 when it fails. */
int create_send_thread(sceaInetSimpleAsyncInfo *a)
{
    struct ThreadParam tp;
    int (*entry)(void *);
    int ret;

    tp.attr = TH_C;
    tp.option = 0;
    if (a->type == sceINETT_DGRAM || a->type == sceINETT_RAW) {
        if (a->buffer_size < a->max_size + 64)
            return 1;
        ret = slot_init((struct slot *)a->buffer_start, a->buffer_size);
        if (ret != 0)
            return ret;
        entry = (int (*)(void *))async_send_block_thread;
    } else {
        entry = (int (*)(void *))async_send_tcp_thread;
    }
    a->thid = create_start_thread(&tp, "libnet_asyncsend", entry, 0x800, 65, a);
    return a->thid == -1;
}

/* @0x01c3c destroy_recv_thread: waits up to ms (in 100 steps) for the thread to become dormant,
 * else terminates it; deletes it and frees the record. 1 on success. */
int destroy_recv_thread(int cid, int ms)
{
    ThreadInfo info;
    sceaInetSimpleAsyncInfo *a;
    int st;
    int oldintr;

    a = read_list_find(cid);
    if (a == NULL)
        return 0;
    if (ms > 0) {
        for (;;) {
            if (ReferThreadStatus(a->thid, &info) != 0) {
                printf("Can't get status on thread\n");
                return 0;
            }
            DelayThread(100);
            ms -= 100;
            if (ms <= 0)
                break;
            if (info.status == THS_DORMANT)
                goto dormant;
        }
    }
    TerminateThread(a->thid);
dormant:   /* a dormant thread is deleted without TerminateThread; matched as written */
    if (DeleteThread(a->thid) != 0) {
        printf("Couldn't delete async receive handler's thread!\n");
        return 0;
    }
    read_list_remove(a);
    oldintr = CpuSuspendIntr(&st);
    FreeSysMemory(a);
    if (oldintr == 0)
        CpuResumeIntr(st);
    return 1;
}

/* @0x01d3c destroy_send_thread: waits up to ms for the thread to wait or sleep, then
 * terminates and deletes it and frees the record. 1 on success. */
int destroy_send_thread(int cid, int ms)
{
    ThreadInfo info;
    sceaInetSimpleAsyncInfo *a;
    int st;
    int oldintr;

    a = send_list_find(cid);
    if (a == NULL)
        return 0;
    if (ms > 0) {
        do {
            if (ReferThreadStatus(a->thid, &info) != 0) {
                printf("Can't get status on thread\n");
                return 0;
            }
            DelayThread(100);
            ms -= 100;
        } while (ms > 0 && info.status != THS_WAIT && info.waitType != TSW_SLEEP);
    }
    if (TerminateThread(a->thid) != 0) {
        printf("Couldn't terminate async receive handler's thread!\n");
        return 0;
    }
    if (DeleteThread(a->thid) != 0) {
        printf("Couldn't delete async receive handler's thread!\n");
        return 0;
    }
    send_list_remove(a);
    oldintr = CpuSuspendIntr(&st);
    FreeSysMemory(a);
    if (oldintr == 0)
        CpuResumeIntr(st);
    return 1;
}

/* @0x01e60 read_list_add: appended at the end. */
void read_list_add(sceaInetSimpleAsyncInfo *a)
{
    sceaInetSimpleAsyncInfo *p;

    a->next = NULL;
    if (gASyncReadList == NULL) {
        gASyncReadList = a;
        return;
    }
    p = gASyncReadList;
    while (p->next != NULL)
        p = p->next;
    p->next = a;
}

/* @0x01eb0 send_list_add */
void send_list_add(sceaInetSimpleAsyncInfo *a)
{
    sceaInetSimpleAsyncInfo *p;

    a->next = NULL;
    if (gASyncSendList == NULL) {
        gASyncSendList = a;
        return;
    }
    p = gASyncSendList;
    while (p->next != NULL)
        p = p->next;
    p->next = a;
}

/* @0x01f00 read_list_remove */
void read_list_remove(sceaInetSimpleAsyncInfo *a)
{
    sceaInetSimpleAsyncInfo *p;

    if (gASyncReadList == NULL)
        return;
    if (gASyncReadList == a) {
        gASyncReadList = gASyncReadList->next;
        return;
    }
    p = gASyncReadList;
    while (p->next != NULL) {
        if (p->next == a)
            break;
        p = p->next;
    }
    if (p->next != NULL)
        p->next = p->next->next;
}

/* @0x01f74 send_list_remove */
void send_list_remove(sceaInetSimpleAsyncInfo *a)
{
    sceaInetSimpleAsyncInfo *p;

    if (gASyncSendList == NULL)
        return;
    if (gASyncSendList == a) {
        gASyncSendList = gASyncSendList->next;
        return;
    }
    p = gASyncSendList;
    while (p->next != NULL) {
        if (p->next == a)
            break;
        p = p->next;
    }
    if (p->next != NULL)
        p->next = p->next->next;
}

/* @0x01fe8 read_list_find */
sceaInetSimpleAsyncInfo *read_list_find(int cid)
{
    sceaInetSimpleAsyncInfo *p;

    for (p = gASyncReadList; p != NULL; p = p->next) {
        if (p->cid == cid)
            break;
    }
    return p;
}

/* @0x02020 send_list_find */
sceaInetSimpleAsyncInfo *send_list_find(int cid)
{
    sceaInetSimpleAsyncInfo *p;

    for (p = gASyncSendList; p != NULL; p = p->next) {
        if (p->cid == cid)
            break;
    }
    return p;
}

/* @0x02058 dump_list: debug print of the receive (0) or send (1) records (RPC 103). */
void dump_list(int which)
{
    ThreadInfo info;
    sceaInetSimpleAsyncInfo *p;
    int n;

    n = 0;
    p = NULL;
    switch (which) {
    case 0:
        p = gASyncReadList;
        printf("\n");
        printf("==============================================\n");
        printf("(READ) Doing a DUMP on the gASyncReadList List\n");
        printf("==============================================\n");
        break;
    case 1:
        p = gASyncSendList;
        printf("\n");
        printf("==============================================\n");
        printf("(SEND) Doing a DUMP on the gASyncSendList List\n");
        printf("==============================================\n");
        break;
    }
    printf("Check Thread Stack size:\t'%d'\n", CheckThreadStack());
    printf("THIS ThreadID:\t'%d'\n", GetThreadId());
    while (p != NULL) {
        printf("\n");
        switch (which) {
        case 0:
            printf("------------------------------------------------------\n");
            printf("(READ) gASyncReadList '#%d' -- sceaInetSimpleAsyncInfo\n", n);
            printf("------------------------------------------------------\n");
            break;
        case 1:
            printf("------------------------------------------------------\n");
            printf("(SEND) gASyncSendList '#%d' -- sceaInetSimpleAsyncInfo\n", n);
            printf("------------------------------------------------------\n");
            break;
        }
        printf(" (thid)Async Thread ID:\t\t\t\t'%d'\n", p->thid);
        printf(" (cid)Thread Connection Index:\t\t\t'%d'\n", p->cid);
        printf(" (close)Time to Close?:\t\t\t\t'%d'\n", p->close);
        switch (p->type) {
        case sceINETT_DGRAM:
            printf(" (type)Connection Type:\t\t\t\t'sceINETT_DGRAM -- UDP'\n");
            break;
        case sceINETT_CONNECT:
            printf(" (type)Connection Type:\t\t\t\t'sceINETT_CONNECT -- TCP, Active-Open'\n");
            break;
        case sceINETT_LISTEN:
            printf(" (type)Connection Type:\t\t\t\t'sceINETT_LISTEN -- TCP, Passive-Open'\n");
            break;
        case sceINETT_RAW:
            printf(" (type)Connection Type:\t\t\t\t'sceINETT_RAW -- IP'\n");
            break;
        }
        printf(" (remote_port)Remote Port:\t\t\t'%d'\n", p->remote_port);
        printf(" (data_waiting_size)Data waiting Size:\t\t'%d'\n", p->data_waiting_size);
        printf(" (last_returned_flag)Last returned Flag:\t'%d'\n", p->last_returned_flag);
        printf(" (inet_flag)Inet Flag:\t\t\t\t'%d'\n", p->inet_flag);
        printf(" (buffer_size)Buffer Size:\t\t\t'%u'\n", p->buffer_size);
        printf(" (buffer_start)Buffer Start:\t\t\t(*)'%p'\n", p->buffer_start);
        printf(" (other_processors_info)Other Processors Info:\t(*)'%p'\n", p->other_processors_info);
        printf(" (other_write_loc)Other sides write location:\t(*)'%p'\n", p->other_write_loc);
        if (ReferThreadStatus(p->thid, &info) != 0) {
            printf("Warning!!:  Could not obtain the state of the specified thread ID:'%d'\n", p->thid);
            return;
        }
        printf("\n");
        printf("THREAD STATE:\n");
        printf(" (attr)Thread attribute set by CreateThread():\t\t'%u'\n", info.attr);
        printf(" (option)Additional info set by CreateThread():\t\t'%u'\n", info.option);
        switch (info.status) {
        case THS_RUN:
            printf(" (status)The Thread State:\t\t\t\t'THS_RUN -- RUN State'\n");
            break;
        case THS_READY:
            printf(" (status)The Thread State:\t\t\t\t'THS_READY -- READY State'\n");
            break;
        case THS_WAIT:
            printf(" (status)The Thread State:\t\t\t\t'THS_WAIT -- WAIT State'\n");
            break;
        case THS_SUSPEND:
            printf(" (status)The Thread State:\t\t\t\t'THS_SUSPEND -- SUSPEND State'\n");
            break;
        case THS_WAITSUSPEND:
            printf(" (status)The Thread State:\t\t\t\t'THS_WAITSUSPEND -- WAIT-SUSPEND State'\n");
            break;
        case THS_DORMANT:
            printf(" (status)The Thread State:\t\t\t\t'THS_DORMANT -- DORMANT State'\n");
            break;
        }
        printf(" (entry)Entry address set by CreateThread:\t\t(*)'%p'\n", info.entry);
        printf(" (stack)Starting address of stack area:\t\t\t(*)'%p'\n", info.stack);
        printf(" (stackSize)Stack Size:\t\t\t\t\t'%d'\n", info.stackSize);
        printf(" (initPriority)Thread startup priority:\t\t\t'%d'\n", info.initPriority);
        printf(" (currentPriority)Current Priority:\t\t\t'%d'\n", info.currentPriority);
        switch (info.waitType) {
        case 1:
            printf(" (waittype)The type of WAIT state:\t\t\t'TSW_SLEEP -- WAIT state due to SleepThread()'\n");
            break;
        case 2:
            printf(" (waittype)The type of WAIT state:\t\t\t'TSW_DELAY -- WAIT state due to DelayThread()'\n");
            break;
        case 3:
            printf(" (waittype)The type of WAIT state:\t\t\t'TSW_SEMA -- Semaphore WAIT state'\n");
            break;
        case 4:
            printf(" (waittype)The type of WAIT state:\t\t\t'TSW_EVENTFLAG -- Event flag WAIT state'\n");
            break;
        case 5:
            printf(" (waittype)The type of WAIT state:\t\t\t'TSW_MBX -- Message box WAIT state'\n");
            break;
        case 6:
            printf(" (waittype)The type of WAIT state:\t\t\t'TSW_VPL -- Variable-length memory pool acquisition WAIT state'\n");
            break;
        case 7:
            printf(" (waittype)The type of WAIT state:\t\t\t'TSW_FPL -- Fixed-length memory block acquisition WAIT state'\n");
            break;
        }
        printf(" (waitId)ID of wait target of above waitType:\t\t'%d'\n", info.waitId);
        n++;
        printf(" (wakeupCount) Unprocessed WakeupThread() count:\t'%d'\n", info.wakeupCount);
        p = p->next;
    }
}

/* @0x024c4 dump_connections: debug print of every receive record's connection (RPC 103). */
void dump_connections(void)
{
    sceInetInfo_t info;
    char str[16];
    sceaInetSimpleAsyncInfo *p;
    int ret;

    for (p = gASyncReadList; p != NULL; p = p->next) {
        ret = sceInetControl(p->cid, sceINETC_CODE_GET_INFO, &info, sizeof(info));
        if (ret < 0) {
            printf("\n");
            printf("=====================================\n");
            printf("(SEND & RECV) CONNECTION INFORMATION:\n");
            printf("=====================================\n");
            printf(" Warning!! Could not get sceInetControl() information for (CID):'%d' with ERROR:'%d'\n", p->cid, ret);
            continue;
        }
        printf("\n");
        printf("=====================================\n");
        printf("(SEND & RECV) CONNECTION INFORMATION:\n");
        printf("=====================================\n");
        printf(" (cid)ConnectionID:\t\t\t\t\t\t'%d'\n", info.cid);
        switch (info.proto) {
        case 1:
            printf(" (proto)Protocol:\t\t\t\t\t\t'sceINETI_PROTO_TCP -- TCP'\n");
            break;
        case 2:
            printf(" (proto)Protocol:\t\t\t\t\t\t'sceINETI_PROTO_UDP -- UDP'\n");
            break;
        case 3:
            printf(" (proto)Protocol:\t\t\t\t\t\t'sceINETI_PROTO_IP -- RAW IP'\n");
            break;
        }
        printf(" (recv_queue_length)Number of data bytes in receive buffer:\t'%d'\n", info.recv_queue_length);
        printf(" (send_queue_length)Number of data bytes in send buffer:\t'%d'\n", info.send_queue_length);
        sceInetAddress2String(str, sizeof(str), &info.local_adr);
        printf(" (sceInetAddress)(local_adr.reserved)Reserved area (always 0):\t'%d'\n", info.local_adr.reserved);
        printf(" (sceInetAddress)(local_adr.data)IP Address:\t\t\t'%s'\n", str);
        printf(" (local_port)Local port number:\t\t\t\t\t'%d'\n", info.local_port);
        sceInetAddress2String(str, sizeof(str), &info.remote_adr);
        printf(" (sceInetAddress)(remote_adr.reserved)Reserved area (always 0):\t'%d'\n", info.remote_adr.reserved);
        printf(" (sceInetAddress)(remote_adr.data)IP Address:\t\t\t'%s'\n", str);
        printf(" (remote_port)Remote port number:\t\t\t\t'%d'\n", info.remote_port);
        switch (info.state) {
        case 0: printf(" (state)Connection State:\t\t\t\t\t'sceINETI_STATE_UNKNOWN -- State unknown (TCP, UDP, Raw IP)'\n"); break;
        case 1: printf(" (state)Connection State:\t\t\t\t\t'sceINETI_STATE_CLOSED -- Closed (TCP, UDP, Raw IP)'\n"); break;
        case 2: printf(" (state)Connection State:\t\t\t\t\t'sceINETI_STATE_CREATED -- Created (UDP)'\n"); break;
        case 3: printf(" (state)Connection State:\t\t\t\t\t'sceINETI_STATE_OPENED -- Opened (UDP, Raw IP)'\n"); break;
        case 4: printf(" (state)Connection State:\t\t\t\t\t'sceINETI_STATE_LISTEN -- TCP internal state'\n"); break;
        case 5: printf(" (state)Connection State:\t\t\t\t\t'sceINETI_STATE_SYN_SENT -- TCP internal state'\n"); break;
        case 6: printf(" (state)Connection State:\t\t\t\t\t'sceINETI_STATE_SYN_RECEIVED -- TCP internal state'\n"); break;
        case 7: printf(" (state)Connection State:\t\t\t\t\t'sceINETI_STATE_ESTABLISHED -- TCP internal state'\n"); break;
        case 8: printf(" (state)Connection State:\t\t\t\t\t'sceINETI_STATE_FIN_WAIT_1 -- TCP internal state'\n"); break;
        case 9: printf(" (state)Connection State:\t\t\t\t\t'sceINETI_STATE_FIN_WAIT_2 -- TCP internal state'\n"); break;
        case 10: printf(" (state)Connection State:\t\t\t\t\t'sceINETI_STATE_CLOSE_WAIT -- TCP internal state'\n"); break;
        case 11: printf(" (state)Connection State:\t\t\t\t\t'sceINETI_STATE_CLOSING -- TCP internal state'\n"); break;
        case 12: printf(" (state)Connection State:\t\t\t\t\t'sceINETI_STATE_LAST_ACK -- TCP internal state'\n"); break;
        case 13: printf(" (state)Connection State:\t\t\t\t\t'sceINETI_STATE_TIME_WAIT -- TCP internal state'\n"); break;
        }
    }
}

/* @0x02794 create_start_thread: -1 when CreateThread fails. */
int create_start_thread(struct ThreadParam *tp, char *name, int (*entry)(void *), int stack,
                        int prio, void *arg)
{
    int thid;

    tp->stacksize = stack;
    tp->thread = entry;
    tp->priority = prio;
    thid = CreateThread(tp);
    if (thid > 0) {
        StartThread(thid, arg);
        return thid;
    }
    printf("Create %s thread failed.\n", name);
    return -1;
}

/* Matched in the fiftieth network pass. The slot's data pointer is set once before the kind
 * tests (gcc then copies kind from a1 to a0 at the start, as retail does; why is not proved:
 * a reading is that the pointer's a1 is set while kind is still live; with the pointer
 * computed inside each branch: 75 words differ), and ping_send's and the first dma_to_ee's
 * failures return through TRY (their result then stays in v0, as in retail) while the last
 * dma_to_ee keeps `err` (retail copies that one to v1). Only the data
 * pointer moved: 82; with TRY for ping_send only: 35; with ret for both results: 82. Each
 * argument check has its own `return 2` (one `||` test: 113, forty-ninth pass). */
/* @0x02804 block_send: sends the current slot (UDP: one sceInetSendTo of the slot's data to
 * its address and port, 500 ms; RAW: an ICMP echo request whose sequence number is the slot's
 * first two data bytes), writes result and flags into its header, moves on and DMAs the header
 * back to the EE. A send that fails for lack of memory (-504), or an echo request not sent,
 * leaves the slot for the next call. */
int block_send(sceaInetSimpleAsyncInfo *a, enum block_kind kind, char *name)
{
    struct slot *s;
    struct slot *hdr;
    char *data;
    int ret;
    int err;
    int flags;
    u16 seq;
    u8 sent;

    flags = 0;
    if (a == NULL)
        return 2;
    if (kind >= BLOCK_NONE)
        return 2;
    if (name == NULL)
        return 2;
    s = (struct slot *)(a->buffer_start + a->write_loc);
    hdr = s;
    if (s->skip == 0) {
        data = (char *)s + 64;
        if (kind == BLOCK_UDP) {
            ret = sceInetSendTo(a->cid, data, s->length, &flags, &s->addr, s->port, 500);
            if (ret < 0) {
                if (ret == sceINETE_INSUFFICIENT_RESOURCES) {
                    ret = 0;
                } else {
                    printf("SEND/%s: sceInetSendTo() failed, ", name);
                    print_inet_error(ret);
                }
            }
        } else if (kind == BLOCK_RAW) {
            seq = 0;
            sent = 0;
            if (s->length < 2)
                return 2;
            memcpy(&seq, data, 2);
            TRY(ping_send(a->cid, seq, &s->addr, &sent, name));
            ret = (sent == 1) ? 2 : 0;
        } else {
            ret = 0;
        }
        if (ret == 0)
            return 0;
        s->result = ret;
        s->flags = flags;
    } else {
        s->result = 0;
        s->flags = 0;
    }
    s->ready = 0;
    s->ready2 = 0;
    s->skip = 0;
    if (s->result < 0 || s->flags != 0) {
        if (a->data_waiting_size >= 0 && s->result < 0)
            a->data_waiting_size = s->result;
        if (a->last_returned_flag == 0)
            a->last_returned_flag = s->flags;
        TRY(dma_to_ee(a, a->other_processors_info, 16));
    }
    a->write_loc += sizeof(struct slot) + s->capacity;
    if (a->write_loc >= a->buffer_size)
        a->write_loc = 0;
    if ((err = dma_to_ee(hdr, s->ee_addr, 64)) != 0)
        return err;
    return 0;
}

/* NOT MATCHED: 30 words differ (sixty-second network pass; 32 from the fifty-seventh pass, 42
 * from the forty-fifth pass, 90 before). Sixty-second pass: the statement-order search
 * (ordsearch.py) found data_off's sum written before `s = hdr` and the ee_addr store before
 * ready2 (32 -> 30; the first move alone 31, the second was tried only on top of it; orders
 * that differ only in statements giving the same code score the same, so which one the source
 * had cannot be told). Left now (listing): &size is set
 * before need's load (retail after); at 0x2ae8 retail copies hdr to s1 and forms data_off and
 * total + 64 in another order (with data_off's stack store); the header stores from 0x2c14 on
 * are scheduled differently and the rest's sum is in v0 here, v1 in retail. A further three
 * rounds of moves from this order found nothing better (959 orders). Older notes:
 * What the bytes decided in the fifty-seventh pass: the argument checks are three ifs,
 * each with its own `return 2` (each branch then goes to the epilogue with the 2 in its delay
 * slot and got's store stays above the first test, as retail; joined by `||` the checks share
 * one return block, which gcc's second jump pass cross-jumps into the RAW arm's `return 2`, and
 * the first branch's delay slot takes got's store), and need is assigned inside ring_alloc's
 * argument list (as a statement of its own gcc copies it to a1 right after the load, with a
 * load-delay nop retail does not have; the bytes cannot tell this from other spellings that put
 * the load among the argument set-up). Left: retail keeps total (capacity + 64) in s8 and
 * spills data_off to the stack, gcc here the other way round (the two definitions swapped: 42;
 * total built in two statements: 59; five declaration orders with this pass's head: 32 each);
 * &size is set before need's load (retail after); the RAW copy's temporaries are t0 / t1 (retail
 * t1 / t2). Fifty-seventh pass, other forms: three ifs with got's store after them 42 (the head
 * then right except that store), the checks joined by `||` with got's store after them 162,
 * three ifs with need set by its own statement 164 (4 bytes longer: the nop), ring_alloc's
 * result through ret instead of TRY 179. Fifty-sixth pass (with the `||` checks): declarations
 * in four orders (data_off before total, total last, total first, total as int) 42 each; cc1 -g
 * 42 (and 8 matched LIBNETB functions broken).
 * Forty-fifth pass: the slot's rounded size is read back into ret, not into a variable of
 * its own (retail keeps it in ret's register s0; with its own variable gcc shared its + 64
 * with the rest's sum: 52 -> from 90), and the rest is computed in two statements, total - 64
 * first as in retail (one expression is reassociated to total - (size + 64): 52 -> 42). */
/* @0x02a40 block_recv: takes a free slot (ring_alloc), receives one datagram into it (UDP:
 * sceInetRecvFrom, wait forever; RAW: the next echo reply, its sequence number as the data),
 * splits off the unused rest of the slot, DMAs data and header to the EE's ring and moves on. */
int block_recv(sceaInetSimpleAsyncInfo *a, enum block_kind kind, char *name)
{
    sceInetAddress_t addr;
    u32 size;
    u8 got;
    int flags;
    int port;
    struct slot *s;
    struct slot *hdr;
    struct slot *n;
    char *data;
    u32 need;
    u32 total;
    int off;
    int data_off;
    int ret;
    u32 rest;

    got = 0;
    if (a == NULL)
        return 2;
    if (kind >= BLOCK_NONE)
        return 2;
    if (name == NULL)
        return 2;
    TRY(ring_alloc(a, need = a->max_size, &size, &got));   /* need set in the call: see above */
    if (got == 0) {
        DelayThread(500);
        return 0;
    }
    hdr = (struct slot *)(a->buffer_start + a->write_loc);
    off = a->write_loc;
    data_off = off + 64;
    s = hdr;
    data = (char *)hdr + 64;
    total = s->capacity + 64;
    if (kind == BLOCK_UDP) {
        ret = sceInetRecvFrom(a->cid, data, need, &flags, &addr, &port, -1);
        if (ret < 0) {
            printf("RECV/%s: sceInetRecvFrom() failed, ", name);
            print_inet_error(ret);
        }
    } else if (kind == BLOCK_RAW) {
        u16 seq = 0;
        u8 got2 = 0;

        if (need < 2)
            return 2;
        TRY(ping_recv(a->cid, &seq, &addr, &got2, name));
        ret = 0;
        if (got2 == kind) {
            port = seq;
            memcpy(data, &seq, 2);
            ret = 2;
        }
    } else {
        ret = 0;
        DelayThread(2000);
    }
    if (ret == 0)
        return 0;
    if (ret < 0) {
        s->capacity = 0;
        s->length = 0;
    } else {
        s->length = ret;
        s->capacity = ret;
        if (ret & 63)
            s->capacity = ((ret >> 6) << 6) + 64;
    }
    ret = s->capacity;
    s->ready = 1;
    s->skip = 0;
    s->addr = addr;
    s->ee_addr = hdr;
    s->ready2 = 1;
    s->port = port;
    s->flags = flags;
    rest = total - sizeof(struct slot);
    rest -= ret;
    if (rest != 0) {
        n = (struct slot *)(data + ret);
        ret += 64;
        rest -= 64;
        n->ready = 0;
        n->skip = 0;
        n->capacity = rest;
        n->length = rest;
        n->ready2 = 0;
    }
    if (ret != 0) {
        TRY(dma_to_ee(data, a->other_write_loc + data_off, ret));
    }
    TRY(dma_to_ee(hdr, a->other_write_loc + off, 64));
    a->write_loc += sizeof(struct slot) + s->capacity;
    if (a->write_loc >= a->buffer_size)
        a->write_loc = 0;
    return 0;
}

/* Forty-seventh pass, rewritten from retail's listing (was 199 words; the structural faults,
 * each confirmed by the bytes): the received packet is a 28-byte buffer and the two headers are
 * copied out with memcpy (retail's lwl / lwr / swl / swr: gcc's block move takes the smaller
 * alignment of the two pointers; a struct assignment keeps lw / sw); the swaps through the inline
 * swap16 / swap32 and SWAP32_AT in plain braces (above); the success path leaves the loop with
 * break (retail shares the final "return 0"). */
/* @0x02d20 ping_recv: reads 28-byte packets (IP header + ICMP header) from the RAW socket
 * until one is an echo reply (type 0) with id 0xa5a5; gives its source address and sequence
 * number. 1 on a receive error. */
int ping_recv(int cid, u16 *seq, sceInetAddress_t *addr, u8 *got, char *name)
{
    int flags;
    int ret;

    if (got == NULL)
        return 2;
    *got = 0;
    if (seq == NULL || addr == NULL)
        return 2;
    do {
        ret = sceInetRecv(cid, &g_pr_pkt, sizeof(g_pr_pkt), &flags, -1);
        if (ret == sizeof(g_pr_pkt)) {
            memcpy(&g_pr_ip, g_pr_pkt, sizeof(g_pr_ip));
            memcpy(&g_pr_icmp, g_pr_pkt + sizeof(g_pr_ip), sizeof(g_pr_icmp));
            g_pr_ip.len = SW16(g_pr_ip.len);
            g_pr_ip.id = SW16(g_pr_ip.id);
            g_pr_ip.off = SW16(g_pr_ip.off);
            SWAP32_AT(&g_pr_ip.src);
            SWAP32_AT(&g_pr_ip.dst);
            g_pr_icmp.id = SW16(g_pr_icmp.id);
            g_pr_icmp.seq = SW16(g_pr_icmp.seq);
            if (g_pr_icmp.id == PING_ID && g_pr_ip.p == 1 && g_pr_icmp.type == 0) {
                memset(addr, 0, sizeof(*addr));
                *(u32 *)addr->data = g_pr_ip.src;
                *seq = g_pr_icmp.seq;
                *got = 1;
                break;
            }
        } else if (ret < 0) {
            printf("RECV/%s: sceInetRecv() failed, ", name);
            print_inet_error(ret);
            return 1;
        } else if (ret == 0) {
            DelayThread(2000);
        }
    } while (ret > 0);
    return 0;
}

/* The ICMP header's two 16-bit fields to network order, through the header's pointer
 * (forty-eighth pass). Retail stores the id twice (0xa5a5, then its swap, which is 0xa5a5
 * again, each with its own li). With the swaps written on g_ps_icmp's fields in place, cc1's
 * flow dump shows the first id store deleted as a dead store (the same address is stored again
 * with no read between); through the helper's pointer both stores stay, as in retail (read: the
 * two addresses are not the same expression at that point). The swapped id is still folded to
 * the constant. */
static __inline__ void icmp_hton(struct icmp_hdr *h)
{
    h->id = SW16(h->id);
    h->seq = SW16(h->seq);
}

/* Matched (fifty-third network pass; was 3 words, 74 before the forty-eighth pass, 166 before
 * the forty-seventh). Written with ping_recv's forms: the packet a 28-byte buffer filled with
 * memcpy (retail's lwl / swl), the swaps through the inline functions, the address word read
 * before the TTL and protocol are set (retail's load comes first), and the ICMP header's swaps
 * through icmp_hton after the code is set (the double id store, see there). The last 3 words
 * (retail loads the packet's address into a1 before cid's move into a0) came from the two
 * copies' destinations written through one pointer local that is given the second address
 * later (the other driver agent's pointer-reuse hint); with g_ps_pkt / g_ps_pkt + 20 written
 * in the calls, or a pointer set once, the move came first. */
/* @0x03044 ping_send: sends an ICMP echo request (type 8, code 0, id 0xa5a5, sequence number
 * seq, no data) to addr through the RAW socket: a 28-byte packet with an IP header of TTL 64,
 * protocol 1, source 0, the rest 0 (filled in by INET). *sent = 1 when it went out. */
int ping_send(int cid, u16 seq, sceInetAddress_t *addr, u8 *sent, char *name)
{
    int flags;
    int ret;
    u8 *p;

    if (sent == NULL)
        return 2;
    *sent = 0;
    if (addr == NULL)
        return 2;
    memset(&g_ps_ip, 0, sizeof(g_ps_ip));
    g_ps_ip.dst = *(u32 *)addr->data;
    g_ps_ip.p = 1;
    g_ps_ip.ttl = 64;
    g_ps_ip.len = SW16(g_ps_ip.len);
    g_ps_ip.id = SW16(g_ps_ip.id);
    g_ps_ip.off = SW16(g_ps_ip.off);
    SWAP32_AT(&g_ps_ip.src);
    SWAP32_AT(&g_ps_ip.dst);
    memset(&g_ps_icmp, 0, sizeof(g_ps_icmp));
    g_ps_icmp.type = 8;
    g_ps_icmp.seq = seq;
    g_ps_icmp.id = PING_ID;
    g_ps_icmp.code = 0;
    icmp_hton(&g_ps_icmp);
    g_ps_icmp.cksum = ip_cksum((u16 *)&g_ps_icmp, sizeof(g_ps_icmp));
    p = g_ps_pkt;
    memcpy(p, &g_ps_ip, sizeof(g_ps_ip));
    p = g_ps_pkt + sizeof(g_ps_ip);
    memcpy(p, &g_ps_icmp, sizeof(g_ps_icmp));
    ret = sceInetSend(cid, &g_ps_pkt, sizeof(g_ps_pkt), &flags, 500);
    if (ret < 0) {
        printf("SEND/%s: sceInetSend() failed, ", name);
        print_inet_error(ret);
        return 1;
    }
    if (ret > 0)
        *sent = 1;
    return 0;
}

/* NOT MATCHED: 2 words differ (thirty-second network pass; was 11): retail computes the
 * inversion into v0 and masks v0 (nor v0 / andi v0,v0); here nor v1 / andi v0,v1. The
 * inversion as a statement of its own (sum = ~sum; return sum;) took it from 11 to 2; also 2:
 * (u16)sum, sum & 0xffff, sum ^= 0xffff, sum = sum + (sum >> 16); 11: return (u16)~sum, ~sum & 0xffff,
 * a u16 or int answer variable (declared before or after sum), a block-local u16, one
 * return of ~(sum + (sum >> 16)), sum = 0 as a statement, a for loop, copies of p and len,
 * *p then p++, a block-local hi half; u32 sum 4; len -= 2 first 23. Thirty-third pass: return
 * (u16)sum after the inversion 2, the inverted value in len 2; return ~sum 11 (the tail is then
 * retail's nor v0 / andi v0,v0, but sum goes to a2 and a shift moves into the odd-byte branch's
 * delay slot), return ~len with len the folded sum 11, sum = ~sum & 0xffff 11, (u16)~(u32)sum
 * 11, u32 sum with return ~sum 11 and with sum = ~sum 4. */
/* @0x03320 ip_cksum: Internet checksum of len bytes (halfwords as loaded, an odd last byte
 * added as it is), inverted. */
u16 ip_cksum(u16 *p, int len)
{
    int sum = 0;

    while (len > 1) {
        sum += *p++;
        len -= 2;
    }
    if (len == 1)
        sum += *(u8 *)p;
    sum = (sum >> 16) + (sum & 0xffff);
    sum += sum >> 16;
    sum = ~sum;
    return sum;
}

/* @0x0337c print_inet_error */
void print_inet_error(int err)
{
    if (err < 0) {
        printf("error %ld, ", err);
        switch (err) {
        case -500: printf("sceINETE_TIMEOUT, timeout specified by argument in function occurred or TCP resend timeout occured\n"); break;
        case -501: printf("sceINETE_ABORT, interruption due to sceInetAbort() call\n"); break;
        case -502: printf("sceINETE_BUSY, INET module initialization is not completed\n"); break;
        case -503: printf("sceINETE_LINK_DOWN, device initialization or connection processing is not completed\n"); break;
        case -504: printf("sceINETE_INSUFFICIENT_RESOURCES, insufficient memory area\n"); break;
        case -505: printf("sceINETE_LOCAL_SOCKET_UNSPECIFIED, invalid value was specified as local_port\n"); break;
        case -506: printf("sceINETE_FOREIGN_SOCKET_UNSPECIFIED, invalid value as specified as remote_addr or remote_port\n"); break;
        case -507: printf("sceINETE_CONNECTION_ALREADY_EXISTS, an attempt wasmade to open a connection that was already established\n"); break;
        case -508: printf("sceINETE_CONNECTION_DOES_NOT_EXIST, no conection was established or connection has been closed\n"); break;
        case -509: printf("sceINETE_CONNECTION_CLOSING, connection status is closing\n"); break;
        case -510: printf("sceINETE_CONNECTION_RESET, connection was reset\n"); break;
        case -511: printf("sceINETE_CONNECTION_REFUSED, connection was reset when status is syn-received\n"); break;
        case -512: printf("sceINETE_INVALID_ARGUMENT, an argument is invalid\n"); break;
        case -513: printf("sceINETE_INVALID_CALL, invalid function call\n"); break;
        case -514: printf("sceINETE_NO_ROUTE, no routing to destination exists\n"); break;
        default: printf("unknown error\n"); break;
        }
    } else {
        printf("no error\n");
    }
}

/* @0x034b0 check_pending: is_slot 1 (UDP/RAW): mode 0 = any ready slot (ring_next_ready),
 * mode 1 = the current slot ready (ready and ready2 both 1); TCP: data_waiting_size > 0. */
int check_pending(sceaInetSimpleAsyncInfo *a, u8 is_slot, u8 mode, u8 *pending)
{
    struct slot *s;
    u8 ready;
    int ret;

    if (pending == NULL)
        return 2;
    *pending = 0;
    if (a == NULL)
        return 2;
    if (is_slot == 1) {
        s = NULL;
        if (mode == 0) {
            ready = 0;
            ret = ring_next_ready(a, &s, &ready);
            if (ret != 0)
                return ret;
            *pending = ready;
            return 0;
        }
        s = (struct slot *)(a->buffer_start + a->write_loc);
        if (s->ready == 1 && s->ready2 == 1)
            *pending = 1;
        else
            *pending = 0;
    } else if (a->data_waiting_size > 0) {
        *pending = 1;
    } else {
        *pending = 0;
    }
    return 0;
}

/* NOT MATCHED: 17 words differ, register allocation only: retail first copies the slot pointer
 * to v1 and computes size - 64 into a0; three spellings tried. Thirty-second network pass, ten
 * more, all 17 unless noted: a slot copy q for everything, for the stores only (block-local),
 * assigned as a statement; length = capacity; size - 64 in its own variable (with and without q);
 * a chained assignment; a ret variable for the 2; size -= 64 (16); the stores in an
 * `if (size >= 64)` block (15, a different block order). */
/* @0x0357c slot_init: the whole buffer becomes one empty slot. */
int slot_init(struct slot *s, u32 size)
{
    if (s == NULL || size < 128)
        return 2;
    if (size < 64)
        return 2;
    s->capacity = size - 64;
    s->length = size - 64;
    s->skip = 0;
    s->ready = 0;
    s->ready2 = 0;
    return 0;
}

/* @0x035c4 free_run: bytes (headers included) of the empty slots from s on, within remain. */
int free_run(struct slot *s, u32 remain, u32 *total)
{
    u32 n = 0;
    u32 step;

    if (total == NULL)
        return 2;
    *total = 0;
    if (s == NULL)
        return 2;
    while (remain >= 64) {
        if (s->ready != 0 || s->ready2 != 0)
            break;
        step = s->capacity + 64;
        n += step;
        remain -= step;
        s = (struct slot *)((char *)s + step);
    }
    *total = n;
    return 0;
}

/* Matched (thirty-fourth network pass): the retry is a backward goto, not a for (;;) loop with
 * continue. gcc 2.8's loop optimizer only sees loops written with for / while / do; with
 * for (;;) it hoisted the constant 1 of the skip-slot stores into a saved register (s4), which
 * moved need, size and got up one register and grew the frame from 56 to 64 bytes (136 words);
 * `while (1)` is the same 136. With the goto there is no loop for it to hoist out of, as in
 * retail. */
/* @0x0362c ring_alloc: makes the current slot exactly need + 64 bytes rounded up to 64 (the
 * rest of the free run becomes an empty slot); when the run to the end of the ring is too
 * short, the end is marked as a skip slot and the ring starts again at 0. *got = 0: no room. */
int ring_alloc(sceaInetSimpleAsyncInfo *a, u32 need, u32 *size, u8 *got)
{
    struct slot *s;
    struct slot *n;
    u32 total;
    u32 sz;
    u32 remain;
    int ret;

again:
    total = 0;
    if (a == NULL || size == NULL || got == NULL)
        return 2;
    sz = need + 64;
    if (sz & 63)
        sz += 64 - (sz & 63);
    *size = sz;
    if (a->write_loc >= (int)a->buffer_size)
        return 1;
    s = (struct slot *)(a->buffer_start + a->write_loc);
    if (s->ready != 0 || s->ready2 != 0) {
        *got = 0;
        return 0;
    }
    remain = a->buffer_size - a->write_loc;
    ret = free_run(s, remain, &total);
    if (ret != 0)
        return ret;
    if (total < sz && remain - total < 64 && s != (struct slot *)a->buffer_start) {
        s->ready = 1;
        s->skip = 1;
        s->capacity = remain - 64;
        s->length = remain - 64;
        s->ee_addr = s;
        s->ready2 = 1;
        ret = dma_to_ee(s, a->other_write_loc + a->write_loc, 64);
        if (ret != 0)
            return ret;
        a->write_loc = 0;
        goto again;
    }
    if (total >= sz) {
        if (sz < total) {
            n = (struct slot *)(a->buffer_start + a->write_loc + sz);
            n->ready = 0;
            n->skip = 0;
            n->capacity = total - sz - 64;
            n->length = total - sz - 64;
            n->ready2 = 0;
            ret = dma_to_ee(a->buffer_start + a->write_loc + sz, a->other_write_loc + a->write_loc + sz, 64);
            if (ret != 0)
                return ret;
        }
        s = (struct slot *)(a->buffer_start + a->write_loc);
        s->ready = 0;
        s->skip = 0;
        s->capacity = sz - 64;
        s->length = sz - 64;
        s->ready2 = 0;
        ret = dma_to_ee(a->buffer_start + a->write_loc, a->other_write_loc + a->write_loc, 64);
        if (ret != 0)
            return ret;
        *got = 1;
    } else
        *got = 0;
    return 0;
}

/* @0x03868 ring_next_ready: from the current slot, skip slots passed over; the first other
 * slot if it is ready. */
int ring_next_ready(sceaInetSimpleAsyncInfo *a, struct slot **out, u8 *flag)
{
    struct slot *s;
    int off;

    if (a == NULL)
        return 2;
    if (out == NULL)
        return 2;
    *out = NULL;
    if (flag == NULL)
        return 2;
    *flag = 0;
    off = a->write_loc;
    s = (struct slot *)(a->buffer_start + off);
    if (s->skip == 1) {
        do {
            off += sizeof(struct slot) + s->capacity;
            if (off >= a->buffer_size)
                off = 0;
            s = (struct slot *)(a->buffer_start + off);
            if (off == a->write_loc) {
                *out = NULL;
                *flag = 0;
                return 0;
            }
        } while (s->skip == 1);
    }
    if (s->ready == 1 && s->ready2 == 1) {
        *out = s;
        *flag = 1;
    } else {
        *out = NULL;
        *flag = 0;
    }
    return 0;
}

/* @0x03968 libnetb_ex_nop: retail's exports 1-3 (an empty function; which source file it
 * belonged to cannot be told from the bytes). */
void libnetb_ex_nop(void)
{
}
