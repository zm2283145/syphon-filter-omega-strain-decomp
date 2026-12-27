/*
 * FILEIO ("FILEIO_service" 2.16; no export library) - the EE's file service and two
 * small services beside it. Hand-written from the disassembly (thirty-sixth pass);
 * FILEIO.m2c.c is the machine draft. IOPRP280.IMG and DNAS280.IMG carry the same FILEIO.
 *
 * Toolchain, found by matching: IOP GCC 2.8.1 cc1 -O2 -G0 (no -msoft-float) and iop-as -g,
 * as the other Sony kernel modules. Retail was linked from three object files (code gaps
 * at 0x2054 and 0x254c, .rodata blocks at 16-byte boundaries 0x2c90 and 0x2d10): the file
 * service (0x0000-0x2054), the IOP heap service (0x2060-0x254c) and the IOP information
 * service (0x2550-0x268c). One source file here; the check compares strings at retail's
 * addresses, so this does not change the count.
 *
 * Services (SIF RPC server ids):
 *   0x80000001 file service (func_01AB8), receive buffer 0xc40 bytes;
 *   0x80000003 IOP heap service (func_02374), receive buffer 0x100 bytes;
 *   0x80000007 IOP information service (func_02598): its thread function func_025F0 is in
 *              the module but nothing starts it (module start creates only the file and
 *              heap service threads), so this server is never registered.
 * Replies go back to the EE with SIF command 0x80000011 (func_004B4); a CD/DVD power-off
 * event is passed on with SIF command 0x80000013 (func_01E30).
 *
 * Names: import names as ps2sdk uses them; every other name (structures, fields, data,
 * the readings of request layouts) is ours, chosen from what the code does; func_XXXXX
 * names carry the retail address.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef long long s64;

typedef struct {
    u32 attr;
    u32 option;
    void *thread;
    s32 stacksize;
    s32 priority;
} iop_thread_t;

typedef struct {
    u32 attr;
    u32 option;
    u32 bits;
} iop_event_t;

typedef struct {
    u32 attr;
    u32 option;
    s32 initial;
    s32 max;
} iop_sema_t;

typedef struct {
    u32 attr;
    u32 option;
} iop_mbx_t;

/* thbase's thread status (ReferThreadStatus); as in IOMAN. */
typedef struct {
    u32 attr;
    u32 option;
    s32 status;                 /* 0x08 0x10 = dormant (the thread has exited) */
    void *entry;
    void *stack;
    s32 stack_size;
    void *gp;
    s32 init_priority;          /* 0x1c */
    s32 current_priority;
    s32 wait_type;
    s32 wait_id;
    s32 wakeup_count;
    u32 *regs;
    u32 reserved[5];
} ThreadStatus;                 /* 0x48 bytes */

/* SIF DMA transfer record (SIFMAN). */
typedef struct {
    void *data;
    void *addr;
    s32 size;
    s32 mode;
} SifDmaData;

/* SIFCMD's receive record for sceSifGetOtherData (0x1c bytes). */
typedef struct {
    u32 hdr[4];
    void *src;
    void *dest;
    s32 size;
} SifRpcReceiveData;

typedef void *(*SifRpcFunc)(u32 fno, void *buffer, s32 size);

extern s32 printf(const char *format, ...);
extern s32 Kprintf(const char *format, ...);
extern void *AllocSysMemory(s32 mode, s32 size, void *addr);
extern s32 FreeSysMemory(void *ptr);
extern u32 QueryMemSize(void);
extern u32 QueryMaxFreeMemSize(void);
extern u32 QueryTotalFreeMemSize(void);
extern void *QueryBlockTopAddress(void *addr);
extern s32 QueryBlockSize(void *addr);
extern u32 *QueryBootMode(s32 mode);
extern s32 CpuEnableIntr(void);
extern s32 CpuSuspendIntr(s32 *state);
extern s32 CpuResumeIntr(s32 state);
extern void sceSifInit(void);
extern u32 sceSifSetDma(SifDmaData *dma, s32 count);
extern s32 sceSifDmaStat(u32 id);
extern s32 sceSifCheckInit(void);
extern s32 CreateThread(iop_thread_t *thread);
extern s32 DeleteThread(s32 thid);
extern s32 StartThread(s32 thid, void *arg);
extern s32 ExitThread(void);
extern s32 GetThreadId(void);
extern s32 ReferThreadStatus(s32 thid, ThreadStatus *info);
extern s32 DelayThread(u32 usec);
extern s32 CreateEventFlag(iop_event_t *event);
extern s32 SetEventFlag(s32 ef, u32 bits);
extern s32 ClearEventFlag(s32 ef, u32 bits);
extern s32 WaitEventFlag(s32 ef, u32 bits, s32 mode, u32 *result);
extern s32 CreateSema(iop_sema_t *sema);
extern s32 SignalSema(s32 sema);
extern s32 WaitSema(s32 sema);
extern s32 CreateMbx(iop_mbx_t *mbx);
extern s32 DeleteMbx(s32 mbx);
extern s32 SendMbx(s32 mbx, void *msg);
extern s32 ReceiveMbx(void **msg, s32 mbx);
extern u32 sceSifSendCmd(s32 cid, void *packet, s32 psize, void *src, void *dest, s32 size);
extern u32 isceSifSendCmd(s32 cid, void *packet, s32 psize, void *src, void *dest, s32 size);
extern void sceSifInitRpc(s32 mode);
extern void sceSifRegisterRpc(void *server, s32 sid, SifRpcFunc func, void *buffer,
                              SifRpcFunc cfunc, void *cbuffer, void *queue);
extern void sceSifSetRpcQueue(void *queue, s32 thid);
extern void sceSifRpcLoop(void *queue);
extern s32 sceSifGetOtherData(SifRpcReceiveData *rd, void *src, void *dest, s32 size, s32 mode);
/* ioman exports 25-34 have no name in the checks' import table (iop_drivers/tools/
   imports.json); their stubs are called library_N there. The ps2sdk names are kept in
   the code through these defines. */
#define io_rename ioman_25
#define io_chdir ioman_26
#define io_sync ioman_27
#define io_mount ioman_28
#define io_umount ioman_29
#define io_lseek64 ioman_30
#define io_devctl ioman_31
#define io_symlink ioman_32
#define io_readlink ioman_33
#define io_ioctl2 ioman_34
extern s32 io_open(const char *name, s32 flags, ...);
extern s32 io_close(s32 fd);
extern s32 io_read(s32 fd, void *buf, s32 size);
extern s32 io_write(s32 fd, void *buf, s32 size);
extern s32 io_lseek(s32 fd, s32 offset, s32 whence);
extern s32 io_ioctl(s32 fd, s32 cmd, void *arg);
extern s32 io_remove(const char *name);
extern s32 io_mkdir(const char *name, s32 mode);
extern s32 io_rmdir(const char *name);
extern s32 io_dopen(const char *name);
extern s32 io_dclose(s32 fd);
extern s32 io_dread(s32 fd, void *dirent);
extern s32 io_getstat(const char *name, void *stat);
extern s32 io_chstat(const char *name, void *stat, u32 mask);
extern s32 io_format(const char *dev, const char *blockdev, void *arg, s32 arglen);
extern s32 io_AddDrv(void *device);
extern s32 io_DelDrv(const char *name);
extern s32 io_rename(const char *old, const char *new);
extern s32 io_chdir(const char *name);
extern s32 io_sync(const char *dev, s32 flag);
extern s32 io_mount(const char *fsname, const char *devname, s32 flag, void *arg, s32 arglen);
extern s32 io_umount(const char *fsname);
extern s64 io_lseek64(s32 fd, s64 offset, s32 whence);
extern s32 io_devctl(const char *name, s32 cmd, void *arg, u32 arglen, void *buf, u32 buflen);
extern s32 io_symlink(const char *old, const char *new);
extern s32 io_readlink(const char *name, char *buf, u32 buflen);
extern s32 io_ioctl2(s32 fd, s32 cmd, void *arg, u32 arglen, void *buf, u32 buflen);
extern void *memcpy(void *dest, const void *src, u32 size);

/* ---- The file service's packets (our readings; offsets from the code). ----
   Every request starts with three words the reply copies back (word 0 to reply word 0,
   words 1 and 2 to reply words 2 and 3); what the EE keeps in them is not visible here. */
typedef struct {
    u32 ee0;
    u32 ee1;
    u32 ee2;
} FileReqHead;

/* The reply sent back with SIF command 0x80000011 (func_004B4). Most replies are these
   32 bytes. */
typedef struct {
    u32 ee0;                    /* 0x00 request word 0 */
    s32 fno;                    /* 0x04 the function number */
    u32 ee1;                    /* 0x08 request word 1 */
    u32 ee2;                    /* 0x0c request word 2 */
    s32 result;                 /* 0x10 */
    u32 unused[3];              /* 0x14 zero */
} FileReply;

/* Reply with data: dread and getstat (0x15c bytes: an io_dirent / io_stat at 0x18),
   ioctl, ioctl2, devctl, readlink (0x41c bytes: 0x400 bytes at 0x1c). */
typedef struct {
    u32 ee0;
    s32 fno;
    u32 ee1;
    u32 ee2;
    s32 result;                 /* 0x10 */
    u32 ee_addr;                /* 0x14 the EE's buffer for the data */
    u8 data[0x144];             /* 0x18 */
} FileStatReply;

typedef struct {
    u32 ee0;
    s32 fno;
    u32 ee1;
    u32 ee2;
    s32 result;                 /* 0x10 */
    u32 ee_addr;                /* 0x14 request word at 0x414 (ioctl) / 0x814 (devctl) / 0x10 */
    u32 size;                   /* 0x18 request word at 0x418 / 0x818 / 0xc */
    u8 data[0x400];             /* 0x1c */
} FileDataReply;

/* Read reply (0xa4 bytes): the parts of the EE buffer that are not 64-byte aligned travel
   in the reply, the aligned middle part by SIF DMA. */
typedef struct {
    u32 ee0;
    s32 fno;                    /* 0x04 2 */
    u32 ee1;
    u32 ee2;
    s32 result;                 /* 0x10 bytes read, or the error */
    s32 head_size;              /* 0x14 bytes in head */
    s32 tail_size;              /* 0x18 bytes in tail */
    u32 head_addr;              /* 0x1c the EE address of the head (the buffer address) */
    u32 tail_addr;              /* 0x20 the EE address of the tail */
    u8 head[64];                /* 0x24 */
    u8 tail[64];                /* 0x64 */
} FileReadReply;

/* Requests passed to an open file's thread (mailbox message at +0x10). */
typedef struct {
    FileReqHead h;
    s32 flags;                  /* 0x0c */
    s32 mode;                   /* 0x10 */
    char name[0x400];           /* 0x14 */
    s32 ee_fd;                  /* 0x414 the EE's descriptor number (index of fd_mbx) */
} FileOpenReq;

typedef struct {
    FileReqHead h;
    s32 fd;                     /* 0x0c */
    s32 ee_fd;                  /* 0x10 */
} FileCloseReq;

typedef struct {
    FileReqHead h;
    s32 fd;                     /* 0x0c */
    u32 addr;                   /* 0x10 the EE buffer */
    s32 size;                   /* 0x14 */
    s32 unused;                 /* 0x18 */
    s32 ee_fd;                  /* 0x1c */
} FileReadReq;

typedef struct {
    FileReqHead h;
    s32 fd;                     /* 0x0c */
    u32 addr;                   /* 0x10 the EE buffer */
    s32 size;                   /* 0x14 */
    s32 head_size;              /* 0x18 bytes carried in head */
    u8 head[16];                /* 0x1c */
    s32 ee_fd;                  /* 0x2c */
} FileWriteReq;

typedef struct {
    FileReqHead h;
    s32 fd;                     /* 0x0c */
    s32 offset;                 /* 0x10 */
    s32 whence;                 /* 0x14 */
    s32 ee_fd;                  /* 0x18 */
} FileLseekReq;

typedef struct {
    FileReqHead h;
    s32 fd;                     /* 0x0c */
    s64 offset;                 /* 0x10 */
    s32 whence;                 /* 0x18 */
    s32 ee_fd;                  /* 0x1c */
} FileLseek64Req;

/* Requests run by a thread of their own (copied to the start of the message). */
typedef struct {
    FileReqHead h;
    char name[0x400];           /* 0x0c */
} FileNameReq;

typedef struct {
    FileReqHead h;
    s32 arg;                    /* 0x0c mode (mkdir), mask (chstat), fd, flag */
    char name[0x400];           /* 0x10 */
} FileArgNameReq;

typedef struct {
    FileReqHead h;
    char name[0x400];           /* 0x0c */
    char name2[0x400];          /* 0x40c */
    char name3[0x400];          /* 0x80c (format, mount: the argument block) */
    s32 arg;                    /* 0xc0c */
    s32 arg2;                   /* 0xc10 */
} FileNames3Req;

typedef struct {
    FileReqHead h;
    s32 fd;                     /* 0x0c */
    s32 cmd;                    /* 0x10 */
    u8 arg[0x400];              /* 0x14 */
    u32 ee_addr;                /* 0x414 */
    u32 size;                   /* 0x418 the EE's buffer size (ioctl2's buflen) */
    u32 arglen;                 /* 0x41c 0 = no argument */
} FileIoctlReq;

typedef struct {
    FileReqHead h;
    s32 mask;                   /* 0x0c */
    u8 stat[0x40];              /* 0x10 */
    char name[0x400];           /* 0x50 */
} FileChstatReq;

typedef struct {
    FileReqHead h;
    char name[0x400];           /* 0x0c */
    u8 arg[0x400];              /* 0x40c */
    s32 cmd;                    /* 0x80c */
    u32 arglen;                 /* 0x810 0 = no argument */
    u32 ee_addr;                /* 0x814 */
    u32 size;                   /* 0x818 buflen */
} FileDevctlReq;

typedef struct {
    FileReqHead h;
    u32 size;                   /* 0x0c buflen */
    u32 ee_addr;                /* 0x10 */
    char name[0x400];           /* 0x14 */
} FileReadlinkReq;

typedef struct {
    FileReqHead h;
    s32 flag;                   /* 0x0c */
    s32 unused;                 /* 0x10 */
    char name[0x400];           /* 0x14 */
} FileSyncReq;

typedef struct {
    FileReqHead h;
    s32 fd;                     /* 0x0c */
    void *dirent_ee;            /* 0x10 */
} FileDreadReq;

typedef struct {
    FileReqHead h;
    void *stat_ee;              /* 0x0c */
    char name[0x400];           /* 0x10 */
} FileGetstatReq;

typedef struct {
    FileReqHead h;
    void *device;               /* 0x0c */
} FileAddDrvReq;

/* The 0xc40-byte message every request is copied into (func_00434). For the calls on an
   open file it is a mailbox message (thmsgbx's header: link and priority byte). */
typedef struct {
    void *next;                 /* 0x00 */
    u8 priority;                /* 0x04 */
    u8 pad[3];
    s32 fno;                    /* 0x08 */
    s32 mbx;                    /* 0x0c the open file's mailbox */
    u8 data[0xc30];             /* 0x10 the request */
} FileMsg;

/* IOP heap service requests. */
typedef struct {
    void *addr;                 /* 0x00 where to load */
    char name[0xfc];            /* 0x04 */
} HeapLoadReq;

typedef struct {
    s32 size;
    s32 mode;
    void *addr;
} HeapAllocReq;

/* ---- .data ---- */
typedef struct {
    const char *name;
    u16 version;
} ModuleInfo;
ModuleInfo Module = { "FILEIO_service", 0x0210 };                        /* @0x2d60 Module */
char module_id[16] = "PsIIfileio  2800";                                 /* @0x2d70 module_id */
s32 fileio_debug = 0;               /* > 0: trace messages */            /* @0x2d80 fileio_debug */
s32 rw_buffer_size = 0x4000;                                             /* @0x2d84 rw_buffer_size */
s32 thread_priority = 0x60;                                              /* @0x2d88 thread_priority */
/* volatile: func_004B4 reads it twice (packet opt word and buffer index), as retail. */
volatile s32 cb_index = 0;          /* which EE reply buffer is next */  /* @0x2d8c cb_index */
u32 buffer_max = 4;                                                      /* @0x2d90 buffer_max */
u32 buffer_count = 0;                                                    /* @0x2d94 buffer_count */
void *first_buffer = 0;             /* the first buffer, kept */         /* @0x2d98 first_buffer */
s32 first_size = 0;                                                      /* @0x2d9c first_size */
s32 first_busy = 0;                                                      /* @0x2da0 first_busy */
s32 threads[32] = {                                                      /* @0x2da4 threads */
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
};

/* ---- .bss ---- */
s32 reply_sema;                                                          /* @0x2e40 reply_sema */
s32 buffer_ef;                                                           /* @0x2e44 buffer_ef */
void *rw_buffers[10];       /* buffer_max (4) used; 10 is the gap */     /* @0x2e48 rw_buffers */
struct {
    s32 result;
    s32 extra;
    s32 unused[2];
} file_result;                                                           /* @0x2e70 file_result */
u8 file_queue[0x18];                                                     /* @0x2e80 file_queue */
u8 file_server[0x48];                                                    /* @0x2e98 file_server */
u8 file_buffer[0xc40];                                                   /* @0x2ee0 file_buffer */
u32 heap_result[4];                                                      /* @0x3b20 heap_result */
u8 heap_queue[0x18];                                                     /* @0x3b30 heap_queue */
u8 heap_server[0x48];                                                    /* @0x3b48 heap_server */
u8 heap_buffer[0x100];                                                   /* @0x3b90 heap_buffer */
u32 info_result[4];                                                      /* @0x3c90 info_result */
u8 info_buffer[0x40];                                                    /* @0x3ca0 info_buffer */
u8 info_queue[0x18];                                                     /* @0x3ce0 info_queue */
u8 info_server[0x48];                                                    /* @0x3cf8 info_server */
/* Common symbols: the linker put the 8-byte one in .sbss and the other after .bss. */
/* volatile: retail reads ee_buffers[1] back after storing it (func_01AB8, 0xff). */
void *volatile ee_buffers[2];        /* the EE's two reply buffers */             /* @0x2e30 ee_buffers */
s32 fd_mbx[32];             /* EE descriptor number -> its mailbox */    /* @0x3d40 fd_mbx */

s32 func_01F1C(void);
s32 func_024AC(void);

/* 0x00000, module start. Refused (1) when boot mode 3 says no SIF or no FILEIO service.
   Starts two threads: the file service (func_01F1C, stack 0x1000) and the IOP heap service
   (func_024AC, stack 0x800), both priority 0x60. */
s32 func_00000(void)
{
    u32 *mode;
    iop_thread_t th;
    s32 thid;

    /* The shared "fail" label is what matches: retail returns 1 from one block right
       after the printf, which every failure jumps to (with separate return statements
       the compiler keeps three return-1 blocks). */
    mode = QueryBootMode(3);
    if (mode != 0) {
        if (mode[1] & 1) {
            printf(" No SIF service(fileio)\n");
            goto fail;
        }
        if (mode[1] & 2) {
            printf(" No FILEIO service\n");
fail:
            return 1;
        }
    }
    CpuEnableIntr();
    th.attr = 0x2000000;
    th.thread = func_01F1C;
    th.priority = 0x60;
    th.stacksize = 0x1000;
    th.option = 0;
    thid = CreateThread(&th);
    if (thid <= 0)
        goto fail;
    StartThread(thid, 0);
    th.attr = 0x2000000;
    th.thread = func_024AC;
    th.priority = 0x60;
    th.stacksize = 0x800;
    th.option = 0;
    thid = CreateThread(&th);
    if (thid <= 0)
        goto fail;
    StartThread(thid, 0);
    return 0;
}

/* 0x00100: takes a read / write buffer and returns it, its size in *size. The first
   buffer ever allocated is kept and reused while it is free; otherwise a new one of
   rw_buffer_size bytes, halved up to seven times until IOP memory allows (0 after eight
   failures). At most buffer_max buffers at once: callers wait on event bit 1. */
void *func_00100(s32 *size)
{
    u32 bits;
    s32 state;
    void *buf;
    s32 bsize;
    s32 tries;
    u32 i;

    WaitEventFlag(buffer_ef, 1, 0x10, &bits);
    CpuSuspendIntr(&state);
    tries = 0;
    if (first_buffer != 0 && first_size != 0 && first_busy == 0) {
        buf = first_buffer;
        first_busy = 1;
        buffer_count++;
        bsize = first_size;
    } else {
        *size = 0;
        bsize = rw_buffer_size;
        do {
            buf = AllocSysMemory(1, bsize, 0);
            if (buf != 0) {
                buffer_count++;
                if (first_buffer == 0 || first_size == 0) {
                    first_buffer = buf;
                    first_size = bsize;
                    first_busy = 1;
                }
                for (i = 0; i < buffer_max; i++) {
                    if (rw_buffers[i] == 0) {
                        rw_buffers[i] = buf;
                        break;
                    }
                }
                break;
            }
            tries++;
            bsize /= 2;
        } while (tries < 8);
        if (tries == 8) {
            SetEventFlag(buffer_ef, 1);
            CpuResumeIntr(state);
            return 0;
        }
    }
    *size = bsize;
    if (buffer_count < buffer_max)
        SetEventFlag(buffer_ef, 1);
    CpuResumeIntr(state);
    return buf;
}

/* 0x00328: gives a buffer back (the kept one is only marked free).
   NOT MATCHED (264 against 268 bytes, 29 words; was 260 bytes, 36 words, until the
   sixty-eighth pass): retail keeps FreeSysMemory's result in a1, tests the loop's entry
   as "result < buffer_max" with that register and walks the list with a second
   register set to 0 (a0); with the result itself as the loop index (this source) the
   entry test reads the result as retail's does, but the walk uses the same register,
   so retail's `move a1,v0` and `move a0,zero` are missing. Reusing the result variable
   as the index is a reading: the bytes show only that the entry test is on the result.
   Tried: for (i = r ...) and for (i = 0 ...) (36 words, the compiler tests
   "buffer_max != 0"), the call inside the if, r / i signed or unsigned in all four
   combinations, a while loop, the search loop with the clear after it (276 bytes), the
   slot cleared with the result's value, both tests in the loop condition (retail's
   size, 24 words, but a test with no purpose: not kept). */
void func_00328(void *buf)
{
    s32 state;
    u32 r;

    CpuSuspendIntr(&state);
    if (buf == first_buffer && buf != 0) {
        first_busy = 0;
        buffer_count--;
        SetEventFlag(buffer_ef, 1);
    } else {
        r = FreeSysMemory(buf);
        if (r == 0) {
            buffer_count--;
            for (r = 0; r < buffer_max; r++) {
                if (rw_buffers[r] == buf) {
                    rw_buffers[r] = 0;
                    break;
                }
            }
            SetEventFlag(buffer_ef, 1);
        }
    }
    CpuResumeIntr(state);
}

/* 0x00434: a message for one request (0xc40 bytes). */
FileMsg *func_00434(void)
{
    s32 state;
    FileMsg *msg;

    CpuSuspendIntr(&state);
    msg = AllocSysMemory(1, 0xc40, 0);
    CpuResumeIntr(state);
    return msg;
}

/* 0x00478 */
void func_00478(void *msg)
{
    s32 state;

    CpuSuspendIntr(&state);
    FreeSysMemory(msg);
    CpuResumeIntr(state);
}

/* 0x004b4: sends a reply to the EE: SIF command 0x80000011 whose extra data (the reply)
   goes to the EE's reply buffer cb_index; the two buffers are used in turn. The packet's
   opt word carries the buffer index. One sender at a time (reply_sema); retried every
   2 ms while the SIF refuses; returns once the DMA has gone. */
void func_004B4(void *reply, s32 size)
{
    u32 packet[4];
    s32 state;
    u32 id;

    WaitSema(reply_sema);
    for (;;) {
        CpuSuspendIntr(&state);
        packet[3] = cb_index;
        id = isceSifSendCmd(0x80000011, packet, 16, reply, ee_buffers[cb_index], size);
        if (id != 0)
            cb_index ^= 1;
        CpuResumeIntr(state);
        if (id != 0)
            break;
        DelayThread(2000);
    }
    while (sceSifDmaStat(id) >= 0)
        ;
    SignalSema(reply_sema);
}

/* 0x005a8: open (function 0), run by the file's own thread. Returns the fd. */
s32 func_005A8(FileOpenReq *arg)
{
    FileReply r;
    s32 fd;
    FileOpenReq *req;

    /* The copy of the argument is what matches (retail moves a0 twice and prints from
       the first copy); also in func_00640 and func_00A98. */
    req = arg;
    if (fileio_debug > 0)
        printf("open name %s flag 0x%x mode 0x%x\n", req->name, req->flags, req->mode);
    fd = io_open(req->name, req->flags, req->mode);
    r.ee0 = req->h.ee0;
    r.fno = 0;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = fd;
    r.unused[2] = 0;
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
    return fd;
}

/* 0x00640: close (1). */
void func_00640(FileCloseReq *arg)
{
    FileReply r;
    FileCloseReq *req;

    req = arg;
    if (fileio_debug > 0)
        printf("close fd = %d\n", req->fd);
    r.ee0 = req->h.ee0;
    r.fno = 1;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_close(req->fd);
    r.unused[2] = 0;
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
}

/* 0x006d0: lseek (4). */
void func_006D0(FileLseekReq *req)
{
    FileReply r;

    r.ee0 = req->h.ee0;
    r.fno = 4;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_lseek(req->fd, req->offset, req->whence);
    r.unused[2] = 0;
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
}

/* 0x00744: read (2). With 64 bytes or more, the bytes up to the first 64-byte boundary of
   the EE buffer (head) and those after the last one (tail) are read into the reply; the
   middle is read in buffer-sized pieces and sent by SIF DMA to the EE buffer. Below 64
   bytes everything goes in the head. A short read ends the transfer: of a middle piece
   its 64-byte multiple goes by DMA and the rest becomes the tail.
   NOT MATCHED (856 against 852 bytes, about 108 words, thirty-sixth pass): the
   instructions are the same kind, but register and stack-slot use differs: retail keeps
   the fd and the reply's head address in stack slots (0xd0, 0xd4) and works on the
   loaded copy (a0) in the block that loads it, keeps a second copy of buf (a2) for the
   tail copy loop, and computes the tail count into s4 first. Tried: the zero chain on the
   failure path, r.tail[i] for the copy, splitting the aligned / tail statements, the
   order of the argument copy; none better. The reading of the transfer is not affected. */
void func_00744(FileReadReq *req)
{
    SifDmaData dma;
    FileReadReply r;
    s32 bsize;
    s32 state;
    s32 fd;
    u32 addr;
    u32 tail_addr;
    FileReadReq *rq;
    u8 *rp;
    u8 *buf;
    s32 rv, size;
    s32 head, mid, tail, total, chunk, aligned, i;
    u32 mid_addr, end;
    u32 id;

    rv = 0;
    rq = req;
    buf = func_00100(&bsize);
    if (buf == 0) {
        rv = -12;
        Kprintf("Error:Cannot alloc r/w buffer\n");
        tail = 0;
        head = 0;
        total = 0;
        tail_addr = 0;
        addr = 0;
        goto out;
    }
    size = rq->size;
    fd = rq->fd;
    addr = rq->addr;
    total = 0;
    if (size < 64) {
        head = size;
        mid_addr = 0;
        mid = 0;
        tail = 0;
        tail_addr = 0;
    } else {
        if ((addr & 0x3f) == 0)
            head = 0;
        else
            head = ((addr >> 6) << 6) - (addr - 64);
        mid_addr = addr + head;
        end = addr + size;
        mid = ((end >> 6) << 6) - mid_addr;
        tail_addr = mid_addr + mid;
        tail = end - tail_addr;
    }
    id = 0;
    if (head > 0) {
        rv = io_read(fd, r.head, head);
        if (head != rv) {
            head = 0;
            if (rv > 0)
                head = rv;
            total += head;
            goto out;
        }
        total += rv;
    }
    rp = (u8 *)&r;
    while (mid > 0) {
        chunk = mid;
        if (bsize < mid)
            chunk = bsize;
        while (sceSifDmaStat(id) >= 0)
            ;
        rv = io_read(fd, buf, chunk);
        if (chunk != rv) {
            if (rv > 0) {
                tail = rv - (aligned = (rv >> 6) << 6);
                tail_addr = mid_addr + aligned;
                for (i = 0; i < tail; i++)
                    rp[0x64 + i] = buf[aligned + i];
                if (aligned != 0) {
                    dma.data = buf;
                    dma.addr = (void *)mid_addr;
                    dma.size = aligned;
                    dma.mode = 0;
                    for (;;) {
                        CpuSuspendIntr(&state);
                        id = sceSifSetDma(&dma, 1);
                        CpuResumeIntr(state);
                        if (id != 0)
                            break;
                        DelayThread(2000);
                    }
                }
                total += rv;
            }
            goto out;
        }
        dma.data = buf;
        dma.addr = (void *)mid_addr;
        dma.size = rv;
        dma.mode = 0;
        for (;;) {
            CpuSuspendIntr(&state);
            id = sceSifSetDma(&dma, 1);
            CpuResumeIntr(state);
            if (id != 0)
                break;
            DelayThread(2000);
        }
        total += rv;
        mid -= rv;
        mid_addr += rv;
    }
    if (tail > 0) {
        rv = io_read(fd, r.tail, tail);
        if (tail != rv) {
            tail = 0;
            if (rv > 0)
                tail = rv;
        }
        total += tail;
    }
out:
    r.head_addr = addr;
    r.tail_addr = tail_addr;
    r.head_size = head;
    r.tail_size = tail;
    r.fno = 2;
    r.ee0 = rq->h.ee0;
    r.ee1 = rq->h.ee1;
    r.ee2 = rq->h.ee2;
    if (rv >= 0)
        r.result = total;
    else
        r.result = rv;
    func_004B4(&r, 0xa4);
    func_00328(buf);
}

/* 0x00a98: write (3). The request carries head_size bytes (the part before the EE
   buffer's first 16-byte boundary, our reading); the rest is fetched from the EE with
   sceSifGetOtherData in buffer-sized pieces (retried every 2 ms) and written. */
void func_00A98(FileWriteReq *arg)
{
    FileReply r;
    SifRpcReceiveData rd;
    s32 bsize;
    s32 rv, total, size, head, remain, chunk, fd;
    u8 *addr;
    u8 *buf;
    FileWriteReq *req;

    rv = 0;
    req = arg;
    buf = func_00100(&bsize);
    if (buf == 0) {
        total = 0;
        Kprintf("Error:Cannot alloc r/w buffer\n");
        rv = -12;
    } else {
        size = req->size;
        head = req->head_size;
        fd = req->fd;
        total = 0;
        if (head > 0) {
            rv = io_write(fd, req->head, head);
            if (rv != head) {
                if (rv > 0)
                    total = rv;
                goto out;
            }
            total = rv;
        }
        remain = size - head;
        addr = (u8 *)req->addr + head;
        while (remain != 0) {
            chunk = remain;
            if (bsize < remain)
                chunk = bsize;
            while (sceSifGetOtherData(&rd, addr, buf, chunk, 0) < 0)
                DelayThread(2000);
            rv = io_write(fd, buf, chunk);
            if (rv != chunk) {
                if (rv > 0)
                    total += rv;
                break;
            }
            total += rv;
            remain -= rv;
            addr += rv;
        }
    }
out:
    r.ee0 = req->h.ee0;
    r.fno = 3;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = rv;
    if (rv >= 0)
        r.result = total;
    r.unused[2] = 0;
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
    func_00328(buf);
}

/* 0x00c44: ioctl (5). The argument is the request's copy; the reply's data area is not
   filled (the EE gets back result, ee_addr and size only). */
void func_00C44(FileIoctlReq *req)
{
    FileDataReply r;

    r.ee0 = req->h.ee0;
    r.fno = 5;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.ee_addr = req->ee_addr;
    r.size = req->size;
    /* Two calls: the compiler merges them, keeping the argument loads in each branch. */
    if (req->arglen == 0)
        r.result = io_ioctl(req->fd, req->cmd, 0);
    else
        r.result = io_ioctl(req->fd, req->cmd, req->arg);
    func_004B4(&r, 0x41c);
    func_00478(req);
    ExitThread();
}

/* 0x00cf4: ioctl2 (26): output into the reply's data area (size = buflen). */
void func_00CF4(FileIoctlReq *req)
{
    FileDataReply r;

    r.ee0 = req->h.ee0;
    r.fno = 26;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.ee_addr = req->ee_addr;
    r.size = req->size;
    /* Two calls: the compiler merges them, keeping the argument loads in each branch. */
    if (req->arglen == 0)
        r.result = io_ioctl2(req->fd, req->cmd, 0, 0, r.data, r.size);
    else
        r.result = io_ioctl2(req->fd, req->cmd, req->arg, req->arglen, r.data, r.size);
    func_004B4(&r, 0x41c);
    func_00478(req);
    ExitThread();
}

/* 0x00dcc: remove (6). */
void func_00DCC(FileNameReq *req)
{
    FileReply r;

    r.ee0 = req->h.ee0;
    r.fno = 6;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_remove(req->name);
    r.unused[2] = 0;
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
    func_00478(req);
    ExitThread();
}

/* 0x00e44: mkdir (7). */
void func_00E44(FileArgNameReq *req)
{
    FileReply r;

    r.ee0 = req->h.ee0;
    r.fno = 7;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_mkdir(req->name, req->arg);
    r.unused[2] = 0;
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
    func_00478(req);
    ExitThread();
}

/* 0x00ec4: rmdir (8). */
void func_00EC4(FileNameReq *req)
{
    FileReply r;

    r.ee0 = req->h.ee0;
    r.fno = 8;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_rmdir(req->name);
    r.unused[2] = 0;
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
    func_00478(req);
    ExitThread();
}

/* 0x00f3c: format (14). */
void func_00F3C(FileNames3Req *req)
{
    FileReply r;

    r.ee0 = req->h.ee0;
    r.fno = 14;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_format(req->name, req->name2, req->name3, req->arg);
    r.unused[2] = 0;
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
    func_00478(req);
    ExitThread();
}

/* 0x00fbc: AddDrv (15): the word at 0x0c is passed as the device pointer. */
void func_00FBC(FileAddDrvReq *req)
{
    FileReply r;

    r.ee0 = req->h.ee0;
    r.fno = 15;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_AddDrv(req->device);
    r.unused[2] = 0;
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
    func_00478(req);
    ExitThread();
}

/* 0x0103c: DelDrv (16). */
void func_0103C(FileNameReq *req)
{
    FileReply r;

    r.ee0 = req->h.ee0;
    r.fno = 16;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_DelDrv(req->name);
    r.unused[2] = 0;
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
    func_00478(req);
    ExitThread();
}

/* 0x010b4: dopen (9). */
void func_010B4(FileNameReq *req)
{
    FileReply r;

    r.ee0 = req->h.ee0;
    r.fno = 9;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_dopen(req->name);
    r.unused[2] = 0;
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
    func_00478(req);
    ExitThread();
}

/* 0x0112c: dclose (10). */
void func_0112C(FileAddDrvReq *req)
{
    FileReply r;

    r.ee0 = req->h.ee0;
    r.fno = 10;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_dclose((s32)req->device);
    r.unused[2] = 0;
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
    func_00478(req);
    ExitThread();
}

/* 0x011ac: dread (11): the entry (0x144 bytes) in the reply. */
void func_011AC(FileDreadReq *req)
{
    FileStatReply r;

    r.ee0 = req->h.ee0;
    r.fno = 11;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_dread(req->fd, r.data);
    r.ee_addr = (u32)req->dirent_ee;
    func_004B4(&r, 0x15c);
    func_00478(req);
    ExitThread();
}

/* 0x01228: getstat (12): the stat in the reply. */
void func_01228(FileGetstatReq *req)
{
    FileStatReply r;

    r.ee0 = req->h.ee0;
    r.fno = 12;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_getstat(req->name, r.data);
    r.ee_addr = (u32)req->stat_ee;
    func_004B4(&r, 0x15c);
    func_00478(req);
    ExitThread();
}

/* 0x0129c: chstat (13). */
void func_0129C(FileChstatReq *req)
{
    FileReply r;

    r.ee0 = req->h.ee0;
    r.fno = 13;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_chstat(req->name, req->stat, req->mask);
    r.unused[2] = 0;
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
    func_00478(req);
    ExitThread();
}

/* 0x0131c: rename (17). */
void func_0131C(FileNames3Req *req)
{
    FileReply r;

    r.ee0 = req->h.ee0;
    r.fno = 17;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_rename(req->name, req->name2);
    r.unused[2] = 0;
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
    func_00478(req);
    ExitThread();
}

/* 0x01394: chdir (18). */
void func_01394(FileNameReq *req)
{
    FileReply r;

    r.ee0 = req->h.ee0;
    r.fno = 18;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_chdir(req->name);
    r.unused[2] = 0;
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
    func_00478(req);
    ExitThread();
}

/* 0x0140c: sync (19). */
void func_0140C(FileSyncReq *req)
{
    FileReply r;

    r.ee0 = req->h.ee0;
    r.fno = 19;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_sync(req->name, req->unused);
    r.unused[2] = 0;
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
    func_00478(req);
    ExitThread();
}

/* 0x0148c: mount (20). */
void func_0148C(FileNames3Req *req)
{
    FileReply r;

    r.ee0 = req->h.ee0;
    r.fno = 20;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_mount(req->name, req->name2, req->arg, req->name3, req->arg2);
    r.unused[2] = 0;
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
    func_00478(req);
    ExitThread();
}

/* 0x01518: umount (21). */
void func_01518(FileNameReq *req)
{
    FileReply r;

    r.ee0 = req->h.ee0;
    r.fno = 21;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_umount(req->name);
    r.unused[2] = 0;
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
    func_00478(req);
    ExitThread();
}

/* 0x01590: lseek64 (22), run by the file's thread: the 64-bit result in reply words 4-5. */
void func_01590(FileLseek64Req *req)
{
    struct {
        u32 ee0;
        s32 fno;
        u32 ee1;
        u32 ee2;
        s64 result;
        u32 unused[2];
    } r;

    r.ee0 = req->h.ee0;
    r.fno = 22;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_lseek64(req->fd, req->offset, req->whence);
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
}

/* 0x01608: devctl (23): output into the reply's data area. */
void func_01608(FileDevctlReq *req)
{
    FileDataReply r;

    r.ee0 = req->h.ee0;
    r.fno = 23;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.ee_addr = req->ee_addr;
    r.size = req->size;
    /* Two calls, as in func_00CF4. */
    if (req->arglen == 0)
        r.result = io_devctl(req->name, req->cmd, 0, 0, r.data, r.size);
    else
        r.result = io_devctl(req->name, req->cmd, req->arg, req->arglen, r.data, r.size);
    func_004B4(&r, 0x41c);
    func_00478(req);
    ExitThread();
}

/* 0x016dc: symlink (24). */
void func_016DC(FileNames3Req *req)
{
    FileReply r;

    r.ee0 = req->h.ee0;
    r.fno = 24;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.result = io_symlink(req->name, req->name2);
    r.unused[2] = 0;
    r.unused[1] = 0;
    r.unused[0] = 0;
    func_004B4(&r, 32);
    func_00478(req);
    ExitThread();
}

/* 0x01754: readlink (25): the link text in the reply's data area. */
void func_01754(FileReadlinkReq *req)
{
    FileDataReply r;

    r.ee0 = req->h.ee0;
    r.fno = 25;
    r.ee1 = req->h.ee1;
    r.ee2 = req->h.ee2;
    r.ee_addr = req->ee_addr;
    r.size = req->size;
    r.result = io_readlink(req->name, (char *)r.data, r.size);
    func_004B4(&r, 0x41c);
    func_00478(req);
    ExitThread();
}

/* 0x017d8: the thread of one open file: opens it, then takes close / read / write /
   lseek / lseek64 messages from its mailbox in order until close (or ends at once when
   the open failed). */
void func_017D8(FileMsg *msg)
{
    void *p;
    FileMsg *m;
    s32 mbx;
    s32 fd;

    mbx = msg->mbx;
    fd = func_005A8((FileOpenReq *)msg->data);
    func_00478(msg);
    if (fd >= 0) {
        for (;;) {
            ReceiveMbx(&p, mbx);
            m = p;
            if (fileio_debug > 0)
                printf("ReceiveMbx mbxid= %08x fno= %d addr %08x\n", mbx, m->fno, m);
            switch (m->fno) {
            case 2:
                func_00744((FileReadReq *)m->data);
                break;
            case 3:
                func_00A98((FileWriteReq *)m->data);
                break;
            case 4:
                func_006D0((FileLseekReq *)m->data);
                break;
            case 22:
                func_01590((FileLseek64Req *)m->data);
                break;
            case 1:
                func_00640((FileCloseReq *)m->data);
                func_00478(m);
                DeleteMbx(mbx);
                ExitThread();
                return;
            }
            func_00478(m);
        }
    }
    DeleteMbx(mbx);
    ExitThread();
}

/* 0x01904: the thread function for a request number (0: an open file's thread);
   1-4 and 22 go to an open file's thread instead and have none. */
void *func_01904(u32 fno)
{
    switch (fno) {
    case 0:
        return func_017D8;
    case 5:
        return func_00C44;
    case 6:
        return func_00DCC;
    case 7:
        return func_00E44;
    case 8:
        return func_00EC4;
    case 9:
        return func_010B4;
    case 10:
        return func_0112C;
    case 11:
        return func_011AC;
    case 12:
        return func_01228;
    case 13:
        return func_0129C;
    case 14:
        return func_00F3C;
    case 15:
        return func_00FBC;
    case 16:
        return func_0103C;
    case 17:
        return func_0131C;
    case 18:
        return func_01394;
    case 19:
        return func_0140C;
    case 20:
        return func_0148C;
    case 21:
        return func_01518;
    case 23:
        return func_01608;
    case 24:
        return func_016DC;
    case 25:
        return func_01754;
    case 26:
        return func_00CF4;
    }
    printf("sce_fileio: unrecognized code %x\n", fno);
    return 0;
}

/* 0x01ab8: the file service's RPC function (server 0x80000001). The answer is
   file_result (16 bytes): word 0 = 1 when the request was taken, 0 when not; the real
   result comes later in the reply (func_004B4). 0xff sets the EE's two reply buffers
   and answers {"2800", 2}. Each other request is copied into a message; 0 (open) and
   5-26 except 22 get a thread of their own (up to 32 at once; finished ones are deleted
   here), 1-4 and 22 go to the mailbox of the open file whose EE descriptor number the
   request carries. */
void *func_01AB8(u32 fno, u32 *data, s32 size)
{
    iop_thread_t th;
    iop_mbx_t mb;
    ThreadStatus st;
    FileMsg *msg;
    FileMsg *m;
    s32 slot;
    s32 i;
    s32 fds;
    s32 thid;

    file_result.result = 1;
    if (fno == 0xff) {
        if (size == 8) {
            ee_buffers[0] = (void *)data[0];
            ee_buffers[1] = (void *)data[1];
        } else {
            ee_buffers[0] = ee_buffers[1] = (void *)data[0];
        }
        file_result.result = *(s32 *)&module_id[12];
        file_result.extra = 2;
        return &file_result;
    }
    for (i = 0, slot = -1; i < 32; i++) {
        if (threads[i] != -1) {
            ReferThreadStatus(threads[i], &st);
            if (st.status == 0x10) {
                slot = i;
                DeleteThread(threads[i]);
                threads[i] = -1;
            }
        } else {
            slot = i;
        }
    }
    if (slot == -1) {
        printf("fileio: Thread alloc fail\n");
        file_result.result = 0;
        goto ret;
    }
    msg = func_00434();
    if (msg == 0)
        goto fail;
    switch (fno) {
    case 0:
        memcpy(msg->data, data, size);
        mb.attr = 0;
        mb.option = 0xff;
        msg->mbx = CreateMbx(&mb);
        if (msg->mbx < 0)
            goto free;
        fds = ((FileOpenReq *)data)->ee_fd;
        if (fileio_debug > 0)
            printf("SCE_OPEN: ee_fds= %d mbxid= %08x\n", fds, msg->mbx);
        fd_mbx[fds] = msg->mbx;
        msg->fno = fno;
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 22:
        memcpy(msg->data, data, size);
        m = msg;
        if (fno == 1)
            fds = ((FileCloseReq *)data)->ee_fd;
        else if (fno == 2)
            fds = ((FileReadReq *)data)->ee_fd;
        else if (fno == 3)
            fds = ((FileWriteReq *)data)->ee_fd;
        else if (fno == 4)
            fds = ((FileLseekReq *)data)->ee_fd;
        else if (fno == 22)
            fds = ((FileLseek64Req *)data)->ee_fd;
        else
            fds = 0;
        m->mbx = fd_mbx[fds];
        m->priority = 0;
        m->fno = fno;
        threads[slot] = -1;
        if (fileio_debug > 0)
            printf("SendMbx ee_fds= %d mbxid= %08x fno= %d addr= %08x\n", fds, m->mbx, fno, m);
        if (SendMbx(m->mbx, m) != 0)
            goto free;
ret:
        /* One "return &file_result" block, which the successful paths and the thread
           table failure jump to: that is the retail layout (separate returns give other
           blocks). */
        return &file_result;
    default:
        memcpy(msg, data, size);
        break;
    }
    th.attr = 0x2000000;
    th.thread = func_01904(fno);
    th.stacksize = 0x1800;
    th.option = 0;
    th.priority = thread_priority;
    if (th.thread == 0)
        goto free;
    thid = CreateThread(&th);
    if (thid < 0)
        goto free;
    threads[slot] = thid;
    if (StartThread(thid, msg) >= 0)
        goto ret;
free:
    func_00478(msg);
fail:
    file_result.result = 0;
    return &file_result;
}

/* 0x01e30: thread: gets CDVDMAN's power-off event flag (devctl 0x4391 on cdrom0:,
   retried every 128 ms), then for every power-off event (bit 0x10) sends SIF command
   0x80000013 (16-byte packet, no data) to the EE. */
void func_01E30(void)
{
    u32 packet[4];
    s32 ef;
    u32 bits;
    u32 id;

    while (io_devctl("cdrom0:", 0x4391, 0, 0, &ef, 4) < 0) {
        if (fileio_debug > 0)
            printf("FILEIO:PowerOff event flag get fail\n");
        DelayThread(128000);
    }
    for (;;) {
        ClearEventFlag(ef, ~0x10);
        WaitEventFlag(ef, 0x10, 0, &bits);
        while ((id = sceSifSendCmd(0x80000013, packet, 16, 0, 0, 0)) == 0)
            DelayThread(2000);
        while (sceSifDmaStat(id) >= 0)
            ;
    }
}

/* 0x01f1c: the file service thread. Creates the buffer event flag (bit 1 set) and the
   reply semaphore, starts the power-off thread at this thread's priority, registers
   server 0x80000001 and serves. */
s32 func_01F1C(void)
{
    iop_event_t ev;
    iop_sema_t sema;
    iop_thread_t th;
    ThreadStatus st;

    if (sceSifCheckInit() == 0)
        sceSifInit();
    printf("Multi Threaded Fileio module.(99/11/15) \n");
    sceSifInitRpc(0);
    ev.attr = 2;
    ev.bits = 0;
    ev.option = 0;
    buffer_ef = CreateEventFlag(&ev);
    SetEventFlag(buffer_ef, 1);
    sema.attr = 1;
    sema.initial = 1;
    sema.max = 1;
    sema.option = 0;
    reply_sema = CreateSema(&sema);
    ReferThreadStatus(0, &st);
    th.attr = 0x2000000;
    th.thread = func_01E30;
    th.stacksize = 0x800;
    th.option = 0;
    th.priority = st.init_priority;
    StartThread(CreateThread(&th), 0);
    sceSifSetRpcQueue(file_queue, GetThreadId());
    sceSifRegisterRpc(file_server, 0x80000001, (SifRpcFunc)func_01AB8, file_buffer, 0, 0,
                      file_queue);
    sceSifRpcLoop(file_queue);
    return 0;
}

/* ---- IOP heap service (server 0x80000003) ---- */

/* 0x02060, 3: loads a whole file to addr; result 0, -1 (open failed), -2 (short read). */
void func_02060(HeapLoadReq *req, s32 size, s32 *result)
{
    s32 fd;
    s32 fsize;
    s32 r;

    fd = io_open(req->name, 1);
    if (fd < 0) {
        printf("load heap :error \n");
        r = -1;
    } else {
        fsize = io_lseek(fd, 0, 2);
        io_lseek(fd, 0, 0);
        /* r is set after the read (it shares a register with req, as in retail); an
           if / else after "n = io_read(...)" gives the same bytes. */
        r = fsize != io_read(fd, req->addr, fsize) ? -2 : 0;
        io_close(fd);
    }
    *result = r;
}

/* 0x02118, 1: AllocSysMemory(0, size, 0). */
void func_02118(HeapAllocReq *req, s32 size, void **result)
{
    s32 state;
    void *p;

    CpuSuspendIntr(&state);
    p = AllocSysMemory(0, req->size, 0);
    CpuResumeIntr(state);
    *result = p;
}

/* 0x0216c, 4: AllocSysMemory(mode, size, addr). */
void func_0216C(HeapAllocReq *req, s32 size, void **result)
{
    s32 state;
    void *p;

    CpuSuspendIntr(&state);
    p = AllocSysMemory(req->mode, req->size, req->addr);
    CpuResumeIntr(state);
    *result = p;
}

/* 0x021c4, 2: FreeSysMemory(addr). */
void func_021C4(void **req, s32 size, s32 *result)
{
    s32 state;

    CpuSuspendIntr(&state);
    *result = FreeSysMemory(*req);
    CpuResumeIntr(state);
}

/* 0x02214, 5 */
void func_02214(void *req, s32 size, u32 *result)
{
    s32 state;

    CpuSuspendIntr(&state);
    *result = QueryMemSize();
    CpuResumeIntr(state);
}

/* 0x02254, 6 */
void func_02254(void *req, s32 size, u32 *result)
{
    s32 state;

    CpuSuspendIntr(&state);
    *result = QueryMaxFreeMemSize();
    CpuResumeIntr(state);
}

/* 0x02294, 7 */
void func_02294(void *req, s32 size, u32 *result)
{
    s32 state;

    CpuSuspendIntr(&state);
    *result = QueryTotalFreeMemSize();
    CpuResumeIntr(state);
}

/* 0x022d4, 8 */
void func_022D4(void **req, s32 size, void **result)
{
    s32 state;

    CpuSuspendIntr(&state);
    *result = QueryBlockTopAddress(*req);
    CpuResumeIntr(state);
}

/* 0x02324, 9 */
void func_02324(void **req, s32 size, s32 *result)
{
    s32 state;

    CpuSuspendIntr(&state);
    *result = QueryBlockSize(*req);
    CpuResumeIntr(state);
}

/* 0x02374: the heap service's RPC function; answers heap_result (word 0). */
void *func_02374(u32 fno, void *data, s32 size)
{
    switch (fno) {
    case 3:
        func_02060(data, size, (s32 *)heap_result);
        break;
    case 1:
        func_02118(data, size, (void **)heap_result);
        break;
    case 2:
        func_021C4(data, size, (s32 *)heap_result);
        break;
    case 4:
        func_0216C(data, size, (void **)heap_result);
        break;
    case 5:
        func_02214(data, size, heap_result);
        break;
    case 6:
        func_02254(data, size, heap_result);
        break;
    case 7:
        func_02294(data, size, heap_result);
        break;
    case 8:
        func_022D4(data, size, (void **)heap_result);
        break;
    case 9:
        func_02324(data, size, (s32 *)heap_result);
        break;
    default:
        printf("sce_iopmem: unrecognized code %x\n", fno);
        break;
    }
    return heap_result;
}

/* 0x024ac: the heap service thread. */
s32 func_024AC(void)
{
    if (sceSifCheckInit() == 0)
        sceSifInit();
    printf("iop heap service (99/11/03)\n");
    sceSifInitRpc(0);
    sceSifSetRpcQueue(heap_queue, GetThreadId());
    sceSifRegisterRpc(heap_server, 0x80000003, (SifRpcFunc)func_02374, heap_buffer, 0, 0,
                      heap_queue);
    sceSifRpcLoop(heap_queue);
    return 0;
}

/* ---- IOP information service (server 0x80000007; never started, see the top) ---- */

/* 0x02550, 1: boot mode 6's first half word with bits 0-1 cleared, 0x800 without one. */
void func_02550(void *req, s32 size, u32 *result)
{
    u16 *mode;
    u32 v;

    mode = (u16 *)QueryBootMode(6);
    if (mode == 0)
        v = 0x800;
    else
        v = *mode & 0xfffc;
    *result = v;
}

/* 0x02598: the information service's RPC function. */
void *func_02598(u32 fno, void *data, s32 size)
{
    if (fno == 1)
        func_02550(data, size, info_result);
    else
        printf("sce_iopinfo: unrecognized code %x\n", fno);
    return info_result;
}

/* 0x025f0: the information service thread (not started by this module). */
s32 func_025F0(void)
{
    if (sceSifCheckInit() == 0)
        sceSifInit();
    printf("iop infomation service (00/02/29)\n");
    sceSifInitRpc(0);
    sceSifSetRpcQueue(info_queue, GetThreadId());
    sceSifRegisterRpc(info_server, 0x80000007, (SifRpcFunc)func_02598, info_buffer, 0, 0,
                      info_queue);
    sceSifRpcLoop(info_queue);
    return 0;
}
