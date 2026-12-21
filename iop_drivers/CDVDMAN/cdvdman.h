/*
 * cdvdman.h - declarations shared by the two source files of CDVDMAN.IRX (IOPRP280 image):
 * cdrom_dev.c (module start, the cdrom0: device, func_03314; 0x00000-0x03524) and
 * cdvdman.c (the rest). Split in the twenty-ninth pass; see cdvdman.c.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef signed char s8;

extern s32 printf(const char *format, ...);
extern s32 strcmp(const char *a, const char *b);
extern s32 strncmp(const char *a, const char *b, u32 n);
extern void *memcpy(void *dest, const void *src, u32 size);
extern char *strcpy(char *dest, const char *src);

/* sceCdlFILE: what sceCdSearchFile fills in (0x24 bytes). */
typedef struct {
    u32 lsn;
    u32 size;
    char name[16];
    u8 date[8];        /* [1] second, [2] minute, [3] hour, [4] day, [5] month, [6..7] year */
    u32 flag;
} CdlFILE;

/* One directory of the path table, as func_0A07C keeps it (0x2c bytes). Directory numbers
   are the ISO ones, counted from 1: directory n is path_table[n - 1]. */
typedef struct {
    s32 number;        /* this directory's number (index + 1) */
    s32 parent;        /* number of the parent directory; 0 ends the table */
    u32 lsn;           /* first sector of the directory */
    char name[0x20];
} PathEntry;

extern s32 cdvd_debug;                     /* @0xd240 cdvd_debug: debug print level */
extern s32 cached_dir;                     /* @0xd25c cached_dir: directory number in the cache (0 none) */
extern CdlFILE dir_files[0x40];            /* @0xd9f0 dir_files: the cached directory's entries */
extern PathEntry path_table[0x80];         /* @0xe2f0 path_table */
extern u8 dir_sector[0x800];               /* @0xf8f8 dir_sector: the cached directory's sector */

/* sceCdRMode: the read mode passed to sceCdRE. */
typedef struct {
    u8 trycount;
    u8 spindlctrl;
    u8 datapattern;
    u8 pad;
} CdRMode;

/* One sector run kept in the path-table cache file (0x14 bytes). */
typedef struct {
    u32 offset;        /* where the sectors are in the cache file */
    u32 lsn;
    u32 nsec;
    s32 layer;
    u32 hits;          /* times read back from the file */
} CacheEntry;

extern s32 spindle_mode;                   /* @0xd12c spindle_mode: 0, 2, 3, 4 used as is, else 1 */
extern CacheEntry *ptbl_cache;             /* @0xd244 ptbl_cache: the cache's entries */
extern u32 ptbl_cache_used;                /* @0xd248 ptbl_cache_used */
extern u32 ptbl_cache_slot;                /* @0xd24c ptbl_cache_slot: last entry written */
extern u32 ptbl_cache_size;                /* @0xd250 ptbl_cache_size: number of entries */
extern u32 ptbl_cache_end;                 /* @0xd254 ptbl_cache_end: next free offset in the file */
extern s32 ptbl_cache_fd;                  /* @0xd258 ptbl_cache_fd */
extern s32 ptbl_cache_on;                  /* @0xf8f0 ptbl_cache_on */

extern s32 Kprintf(const char *format, ...);
extern s32 io_lseek(s32 fd, s32 offset, s32 whence);
extern s32 io_read(s32 fd, void *buffer, s32 size);
extern s32 io_write(s32 fd, void *buffer, s32 size);
extern s32 sceCdRE(u32 lsn, u32 nsec, void *buffer, CdRMode *mode);
s32 sceCdSync(s32 mode);
extern s32 sceCdGetError(void);
extern s32 func_004A4(s32 layer);
s32 func_0AA38(s32 nsec, u32 lsn, void *buffer, s32 layer);
s32 func_09A90(CdlFILE *file, const char *path, s32 layer);

extern s32 CpuSuspendIntr(s32 *state);
extern s32 CpuResumeIntr(s32 state);
extern s32 QueryIntrContext(void);
extern s32 DelayThread(s32 usec);
extern s32 SetEventFlag(s32 ef, u32 bits);
extern s32 iSetEventFlag(s32 ef, u32 bits);
extern s32 PollEventFlag(s32 ef, u32 bits, s32 mode, u32 *result);
extern s32 WaitEventFlag(s32 ef, u32 bits, s32 mode, u32 *result);

/* What func_061DC gets for a DMA read (0x14 bytes); kept in the state at +0xa4. */
typedef struct {
    u16 block_words;   /* words per DMA block */
    u16 blocks;        /* blocks per sector (per chunk when chunk is non-zero) */
    void *buffer;
    s32 unk08;         /* sceCdRead0's sixth argument: a handler func_05F30 calls after
                          each chunk (0: none) */
    u16 chunk;         /* sectors per transfer chunk, 0 for one transfer */
    u16 mode;          /* 0x80, 0x86, 0x8c, 0x8f: written to register 0xbf402006 */
    u32 nsec;          /* sectors still to come */
} DmaParams;

/* The driver's state record at 0x1a5a0 (only the members used so far). */
typedef struct {
    u8 unk00;
    u8 error;          /* +0x01 what sceCdGetError returns (sceCdSC(-2) sets it) */
    u8 unk02;
    u8 intr_count;     /* +0x03 counts command-end interrupts */
    s32 end_result;    /* +0x04 func_038C0 copies intr_result here */
    s32 thread_id;     /* +0x08 the thread that called sceCdBreak */
    s32 unk0c;         /* +0x0c read and set by sceCdSC's other codes */
    s32 read2_flg;     /* +0x10 "read2_flg" in sceCdBreak's print: a Read2 (stream) read in progress (1, 3);
                          non-zero: sceCdDiskReady reports the drive not ready */
    s32 read2_lsn;     /* +0x14 */
    void *read2_buf;   /* +0x18 buffer of the Read2 read (func_076A8) */
    u32 read2_nsec;    /* +0x1c */
    u32 read2_csec;    /* +0x20 */
    u32 read2_chunk;   /* +0x24 sectors per Read2 transfer (0 when it failed to start) */
    u32 read2_kind;    /* +0x28 sector kind of the Read2 read: index into 2048, 2328, 2340 */
    CdRMode read2_mode; /* +0x2c the Read2 read's mode: try count, spindle, pattern 2 (CD) or 0 */
    u32 recover;       /* +0x30 recovery step after a failed read: 0 none, 1, 2, 3 */
    s32 unk34;
    u32 read_lsn;      /* +0x38 the read being done: first sector */
    void *read_buf;    /* +0x3c buffer */
    u32 read_nsec;     /* +0x40 sector count */
    CdRMode read_mode; /* +0x44 read mode */
    s32 retry_left;    /* +0x48 recovery reads still to do */
    u32 retry_lsn;     /* +0x4c sector of the next recovery read */
    s32 unk50;
    u32 unk54;         /* +0x54 sector count of a recovery read when non-zero */
    u8 unk58;          /* +0x58 0 while an S command waits for the command end (func_05190) */
    u8 scmd;           /* +0x59 S command byte; func_0541C leaves the result code here */
    u8 scmd_param_size; /* +0x5a */
    u8 scmd_result_size; /* +0x5b */
    u8 scmd_param[16]; /* +0x5c */
    u8 scmd_result[16]; /* +0x6c */
    s32 unk7c;         /* +0x7c cleared by func_038C0 */
    u32 unk80;         /* +0x80 set by sceCdSC(-0x12) (CDVDFSV passes the time-out there) */
    s32 unk84;         /* +0x84 non-zero: sceCdStatus returns -1 */
    u32 dl_layer1_start; /* +0x88 first sector of layer 1 (func_04238) */
    u8 dl_reading;     /* +0x8c 1 while func_04238 reads the dual-layer information */
    u8 dl_type;        /* +0x8d 0xff not read, 0 one layer, 1 two layers (parallel), 2 two
                          layers (opposite track path) */
    u8 dl_emu_disc;    /* +0x8e "DualEmu": layer number (0, 1) of the disc in the drive */
    u8 dl_fixed;       /* +0x8f non-zero: layer-1 start forced to dl_fixed_start ("DualEmu") */
    u32 dl_fixed_start; /* +0x90 */
    s32 unk94;
    s32 unk98;
    s32 unk9c;
    s32 unka0;         /* +0xa0 1 when boot mode 6's first halfword & 0xfffc is 0x60 (func_04DA0) */
    DmaParams dma;     /* +0xa4 the transfer set up by func_0609C */
    u32 dma_done;      /* +0xb8 sectors moved by func_05F30's chunks */
    s32 drive_request; /* +0xbc set by the interrupt handler when no command waits */
    u16 unkc0;
    u16 unkc2;
    s32 intr_result;   /* +0xc4 1, or -1 when the status register's bit 0 is set */
} CdvdState;

extern volatile CdvdState cdvd;            /* @0x1a5a0 cdvd */
extern u16 cdvdman_version;                /* @0xd024 cdvdman_version: 0x223 */
extern s32 spindle_override;               /* @0xd130 spindle_override: sceCdSC(-8) sets it (-1 at start) */
extern s32 unk_d1d4;                       /* @0xd1d4 unk_d1d4: sceCdSC(-4) */
extern s32 ncmd_owner;                     /* @0xd1d8 ncmd_owner: sceCdSC(-10): EE N command running */
extern s32 boot_media;                     /* @0xd1dc boot_media: media the boot mode allows (1 CD, 2 DVD, 0xff any) */
extern s32 read_timeout;                   /* @0xd230 read_timeout: 15000 ms, sceCdSC(-15) */
extern s32 unk_timeout;                    /* @0xd234 unk_timeout: 5000 ms, sceCdSC(-17) */
extern s32 unk_d274;                       /* @0xd274 unk_d274: sceCdSC(-25) */
extern s32 search_ef;                      /* @0xd27c search_ef: event flag, bit 0 = no file search running */
extern s32 ncmd_ef;                        /* @0xd284 ncmd_ef: bit 0 = no EE N command running */
extern s32 unk_d294;                       /* @0xd294 unk_d294: sceCdSC(-26) result */
extern s32 unk_d2a8;                       /* @0xd2a8 unk_d2a8: sceCdSC(-26) writes it to *param */
extern u8 *QueryBootMode(s32 mode);
extern s32 func_04238(void);
extern s32 func_04398(u32 lsn);
extern s32 cdvd_ef;                        /* @0xd288 cdvd_ef: the driver's event flag */
extern char search_path[0x400];            /* @0xd5f0 search_path: copy of the path being searched */

#define CDVD_STATUS (*(volatile u8 *)0xbf402005)
#define CDVD_DISK_TYPE (*(volatile u8 *)0xbf40200f)
#define CDVD_ERROR_REG (*(volatile u8 *)0xbf402006)
#define CDVD_INTR_REG (*(volatile u8 *)0xbf402008)
#define CDVD_REG13 (*(volatile u8 *)0xbf402013)

typedef long long s64;

extern u8 fsv_rbuf[];                      /* @0x10110 fsv_rbuf: CDVDFSV's read buffer */
extern CdvdState cdvd_plain;                /* @0x1a5a0 cdvd_plain: cdvd without volatile (see sceCdGetError) */
extern u8 *dual_info;                      /* @0xd270 dual_info: buffer of the DVD dual-layer information */
extern u8 *unk_d278;                       /* @0xd278 unk_d278: set to fsv_rbuf at start */

/* The cdrom0: device (iomanX's iop_device_t; ops table at 0xd14c). */
typedef struct {
    const char *name;
    u32 type;
    u32 version;
    const char *desc;
    void *ops;
} IopDevice;

extern u32 cdvdman_exports[];              /* @0xb670 cdvdman_exports: the library's export table */
extern IopDevice cdrom_dev;                /* @0xd1b8 cdrom_dev: "cdrom", type 0x10000010, "CD-ROM " */
extern s32 RegisterLibraryEntries(u32 *exports);
extern s32 SetRebootTimeLibraryHandlingMode(u32 *exports, s32 mode);
extern s32 io_AddDrv(IopDevice *device);
extern s32 io_DelDrv(const char *name);
s32 func_00368(void);
void func_04DA0(void);

/* One open file or directory of the cdrom0: device (0x30 bytes, 16 of them at 0xd2c0). */
typedef struct {
    u32 lsn;           /* +0x00 first sector (a directory: its directory number) */
    u32 position;      /* +0x04 (a directory: the next entry's index) */
    u32 size;          /* +0x08 */
    u32 unk0c;         /* +0x0c */
    s32 flags;         /* +0x10 0 when free; bit 0 set while open, bit 2 (4): has a cache file */
    s32 layer;         /* +0x14 */
    s32 cache_fd;      /* +0x18 the cache file (-1 none) */
    u8 *cache_buf;     /* +0x1c a buffer of cache_buf_size bytes */
    u32 cache_buf_size; /* +0x20 */
    u32 cache_clusters;   /* +0x24 */
    u32 cache_map_size; /* +0x28 bytes at the start of the cache file cleared by func_010D0 */
    s32 cache_window;   /* +0x2c -1 when the cache file's map is clear */
} CdFile;

typedef struct {
    u32 attr;
    u32 option;
    u32 init_bits;
} EventFlagParam;

extern CdFile cd_files[16];                /* @0xd2c0 cd_files: the device's open files */
extern s32 dev_spindle;                    /* @0xd134 dev_spindle: spindle the device uses (-1: from the open mode) */
extern s32 dev_trycount;                   /* @0xd138 dev_trycount: try count the device uses (-1: 16) */
extern s32 CreateEventFlag(EventFlagParam *param);
extern s32 DeleteEventFlag(s32 ef);
extern s32 ClearEventFlag(s32 ef, u32 bits);
s32 sceCdSC(s32 code, u32 *param);
extern s32 scmd_ef;                        /* @0xd280 scmd_ef */
extern s32 func_08BE4(s32 a0, s32 a1, s32 a2);
extern s32 DisableIntr(s32 irq, s32 *state);

extern s32 sceCdBreak(void);
extern s32 dmac_ch_get_chcr(s32 channel);
extern void dmac_ch_set_chcr(s32 channel, u32 value);
extern s32 ReleaseIntrHandler(s32 irq);
#define CDVD_REG17 (*(volatile u8 *)0xbf402017)
#define CDVD_REG07 (*(volatile u8 *)0xbf402007)
#define CDVD_REG0A (*(volatile u8 *)0xbf40200a)

/* iomanX's open file (iop_file_t; only the members the device uses). */
typedef struct {
    s32 mode;
    s32 unit;          /* the layer: cdrom0: is layer 0, cdrom1: layer 1 */
    IopDevice *device;
    s32 privdata;      /* index into cd_files */
} IopFile;

extern char *strncpy(char *dest, const char *src, u32 n);
extern u32 strlen(const char *s);
extern char *strcat(char *dest, const char *src);
s32 func_09E78(const char *path, s32 layer);

/* iomanX's file status (iox_stat_t). */
typedef struct {
    u32 mode;
    u32 attr;
    u32 size;
    u8 ctime[8];
    u8 atime[8];
    u8 mtime[8];
    u32 hisize;
    u32 private_0;
    u32 private_1;
    u32 private_2;
    u32 private_3;
    u32 private_4;
    u32 private_5;
} IoxStat;

s32 sceCdLayerSearchFile(CdlFILE *file, const char *name, s32 layer);
s32 func_09EE4(CdlFILE *file, s32 dir, s32 index, s32 layer);

/* iomanX's directory entry (iox_dirent_t). */
typedef struct {
    IoxStat stat;
    char name[256];
    void *privdata;
} IoxDirent;

extern char cache_path[];                  /* @0xd028 cache_path: where cache files are made ("host0:") */
extern u32 cache_nsec;                     /* @0xd128 cache_nsec: sectors in a file's cache buffer (1) */
extern s32 unk_d13c;                       /* @0xd13c unk_d13c: cleared at each N command */
extern s32 sprintf(char *buffer, const char *format, ...);
extern s32 strncmp(const char *a, const char *b, u32 n);
extern void *AllocSysMemory(s32 type, u32 size, void *addr);
extern s32 FreeSysMemory(void *ptr);
extern s32 io_open(const char *name, s32 flags, s32 mode);
extern s32 io_close(s32 fd);
extern s32 io_remove(const char *name);
extern s32 ioman_34(s32 fd, s32 cmd, void *arg, u32 arglen, void *buf, u32 buflen); /* ioctl2 */

s32 sceCdRE(u32 lsn, u32 nsec, void *buffer, CdRMode *mode);
s32 sceCdGetError(void);

/* The argument of the cdrom_stm0: device's devctl 0x4393 (stream command). */
typedef struct {
    u32 posszarg1;     /* +0x00 lsn for start (command 1) */
    u32 posszarg2;
    void *buffer;
    u32 cmdid;         /* +0x0c 1: start */
    CdRMode rmode;     /* +0x10 */
    u32 error;
} StmDevctl;

extern void *memset(void *dest, s32 c, u32 size);
extern s32 ioman_31(const char *name, s32 cmd, void *arg, u32 arglen, void *buf, u32 buflen); /* devctl */
extern s32 unk_d148;                       /* @0xd148 unk_d148: cleared when a stream file is opened */

extern u32 cache_lsn;                      /* @0xd140 cache_lsn: first sector held in unk_d278 */
extern u32 cache_count;                    /* @0xd144 cache_count: sectors held in unk_d278 */
extern void func_0B270(void *dest, void *src, u32 size);

s32 func_06654(s32 id);
s32 func_090F4(s32 speed);

s32 sceCdSync(s32 mode);
s32 sceCdSeek(u32 lsn);
s32 sceCdStandby(void);
s32 sceCdStop(void);
s32 sceCdPause(void);
s32 sceCdReadClock(u8 *clock);
s32 sceCdGetDiskType(void);
s32 sceCdTrayReq(s32 mode, u32 *traycnt);
s32 sceCdStatus(void);
s32 sceCdPowerOff(u32 *status);
s32 sceCdMmode(s32 media);
s32 sceCdDiskReady(s32 mode);
s32 sceCdGetToc(u8 *buffer);
s32 sceCdSetTimeout(s32 param, s32 timeout);
s32 sceCdApplySCmd(u8 cmd, void *param, s32 param_size, void *result);
s32 sceCdReadDvdDualInfo(s32 *on_dual, u32 *layer1_start);
s32 sceCdInit(s32 mode);
s32 func_0AF84(s32 nsec, char *path, s32 open);
extern s32 strtol(const char *s, char **end, s32 base);

extern s32 SignalSema(s32 sema);
extern s32 iSignalSema(s32 sema);

s32 func_086C8(u8 *version, u32 *flag);
s32 func_0370C(s32 usec);
extern s32 unk_d1e4;                       /* @0xd1e4 unk_d1e4 */
extern s32 unk_d1e8;                       /* @0xd1e8 unk_d1e8 */
extern s32 unk_d1ec;                       /* @0xd1ec unk_d1ec */
extern s32 mv_d1f0;                        /* @0xd1f0 mv_d1f0: mechanism version > 0x207ff */
extern s32 mv_bit;                         /* @0xd1f4 mv_bit: bit 0 of the version's third byte */
extern s32 mv_d1f8;                        /* @0xd1f8 mv_d1f8: mechanism version > 0x4ffff */
extern s32 mv_d1fc;                        /* @0xd1fc mv_d1fc: mechanism version > 0x501ff */
extern s32 mv_d200;                        /* @0xd200 mv_d200: mechanism version > 0x503ff */
