/*
 * cdrom_dev.c - CDVDMAN.IRX (IOPRP280 image), first source file: module start and stop, the
 * cdrom0: device (iomanX operations, the cache file, the stream device calls),
 * retail 0x00000-0x0326c. Hand-written from the retail disassembly.
 * Why a file of its own: retail's string table has a second copy of ".", "cdrom_stm0:",
 * "pfs" and "host" (0xbcb4, 0xbf00, 0xbd70, 0xbda0 here; 0xcee8, 0xcbb8, 0xcfe8, 0xcfec for
 * the rest of the module), which one compiler run does not produce, so the device was compiled
 * on its own. Where it ends is shown by the DNAS280 build of the module, which links the
 * same objects in another order: there the code from the hex dump func_03270 on follows
 * other code, so this file ends with the nulldev functions func_03218/func_03240.
 * Compiler, check and warning: as cdvdman.c (cdvdman.c names this file with "@unit").
 *
 * WARNING: Functions marked NOT MATCHED are unverified readings of the disassembly. Only
 * byte-matched functions are checked. Do not rely on unmatched functions for behaviour.
 */
#include "cdvdman.h"

/* 0x00000: module start. Registers the library, replaces any "cdrom" device by this
   driver's cdrom0: device, sets the two buffer pointers, starts the drive (func_04DA0)
   and asks to be kept over a reboot (mode 2). Returns 0 (stay resident), or 1 when the
   library or the device cannot be registered (after the device's deinit when io_AddDrv
   fails). */
s32 func_00000(void)
{
    if (RegisterLibraryEntries(cdvdman_exports) != 0)
        return 1;
    io_DelDrv("cdrom");
    if (io_AddDrv(&cdrom_dev) != 0) {
        func_00368();
        return 1;
    }
    dual_info = fsv_rbuf + 0x924;
    unk_d278 = fsv_rbuf;
    func_04DA0();
    SetRebootTimeLibraryHandlingMode(cdvdman_exports, 2);
    return 0;
}

/* 0x000a0: sceGetFsvRbuf (export 47): the address of the read buffer CDVDFSV uses for
   reads through the IOP (CDVDFSV keeps it, RPC fact 8). */
void *sceGetFsvRbuf(void)
{
    return fsv_rbuf;
}

/* 0x000b0: the cdrom0: device's init operation. Clears the driver state (no command
   running, no Read2 read, layer information not read), creates the driver's five event
   flags (cdvd_ef with masks 0x29, the others with bit 0 set), sets the device's spindle
   and try-count overrides to -1 (none), calls sceCdSC(-13) and marks all 16 files
   closed. Returns 0.
   What decided the match (forty-fifth pass; it was 17 words off): the state is written
   through cdvd_plain, the view without volatile, with read2_flg first. Retail forms
   cdvd+0x10 (read2_flg) as the base of all these stores, so read2_flg's address comes
   first; the stores are not volatile, so the scheduler moves read2_flg's store to where
   retail has it (after end_result and unk58). Through the volatile cdvd the stores stay
   in source order (5 words off with read2_flg first, 17 with end_result first). */
s32 func_000B0(void)
{
    EventFlagParam param;
    u32 sc;
    s32 i;

    printf("cdvdman Init\n");
    cdvd_plain.read2_flg = 0;
    cdvd_plain.end_result = 1;
    cdvd_plain.unk58 = 1;
    cdvd_plain.unk0c = 0;
    cdvd_plain.error = 0;
    cdvd_plain.dl_layer1_start = 0;
    cdvd_plain.dl_reading = 0;
    cdvd_plain.unk80 = 0;
    cdvd_plain.unk84 = 0;
    cdvd_plain.dl_emu_disc = 0;
    cdvd_plain.dl_fixed = 0;
    cdvd_plain.unk9c = 0;
    cdvd_plain.unk94 = 0;
    cdvd_plain.unk98 = 0;
    cdvd_plain.dl_type = 0xff;
    cdvd_plain.unka0 = 0;
    ncmd_owner = 0;
    spindle_override = -1;
    param.attr = 2;
    param.init_bits = 0;
    param.option = 0;
    cdvd_ef = CreateEventFlag(&param);
    unk_d274 = CreateEventFlag(&param);
    scmd_ef = CreateEventFlag(&param);
    search_ef = CreateEventFlag(&param);
    ncmd_ef = CreateEventFlag(&param);
    ClearEventFlag(cdvd_ef, ~4);
    ClearEventFlag(cdvd_ef, ~0x10);
    SetEventFlag(cdvd_ef, 0x29);
    SetEventFlag(scmd_ef, 1);
    SetEventFlag(unk_d274, 1);
    SetEventFlag(search_ef, 1);
    SetEventFlag(ncmd_ef, 1);
    dev_spindle = -1;
    dev_trycount = -1;
    sceCdSC(-13, &sc);
    for (i = 15; i >= 0; i--)
        cd_files[i].flags = 0;
    return 0;
}

/* 0x0024c: export 2 ("CDVD:library Terminate Call"). Mode 0 waits (up to 50000 times
   100 us) while bit 7 of register 0xbf402017 is set, breaks the running command, waits
   for its end, cancels the pending job (func_08BE4(0, 0, 0)), stops DMA channel 3
   (writing 1 to 0xbf402007 if it was busy) and releases the two interrupts (0x23, 2).
   Other modes do nothing. */
void func_0024C(s32 mode)
{
    s32 i;
    s32 state;

    i = 0;
    if (cdvd_debug > 0)
        Kprintf("CDVD:library Terminate Call %d\n", mode);
    if (mode == 0) {
        while ((CDVD_REG17 & 0x80) && i < 50000) {
            DelayThread(100);
            i++;
        }
        sceCdBreak();
        sceCdSync(0);
        func_08BE4(0, 0, 0);
        if (dmac_ch_get_chcr(3) & 0x1000000)
            CDVD_REG07 = 1;
        dmac_ch_set_chcr(3, 0);
        DisableIntr(0x23, &state);
        ReleaseIntrHandler(0x23);
        DisableIntr(2, &state);
        ReleaseIntrHandler(2);
    }
}

/* 0x00368: the cdrom0: device's deinit operation: marks all files closed and deletes the
   five event flags. Returns 0. */
s32 func_00368(void)
{
    s32 i;

    for (i = 15; i >= 0; i--)
        cd_files[i].flags = 0;
    DeleteEventFlag(ncmd_ef);
    DeleteEventFlag(cdvd_ef);
    DeleteEventFlag(scmd_ef);
    DeleteEventFlag(unk_d274);
    DeleteEventFlag(search_ef);
    return 0;
}

/* 0x003f0: waits until the device may start a read: -5 at once when bit 0 of register
   0xbf40200a is set; else up to 100 tries 10 ms apart for the drive ready (status &
   0xc0 == 0x40), no Read2 read and no EE N command; 1 when ready, -16 (EBUSY) after
   the 100 tries. `while (1)' is what matches: `for (;;)' and a `while' on the
   condition give other loop layouts (retail keeps the status address and 0x40 in saved
   registers, which only `while (1)' gives here). */
s32 func_003F0(void)
{
    s32 i;

    i = 0;
    if (CDVD_REG0A & 1)
        return -5;
    while (1) {
        if ((CDVD_STATUS & 0xc0) == 0x40 && cdvd_plain.read2_flg == 0 && ncmd_owner == 0)
            break;
        if (i >= 100)
            return -16;
        DelayThread(10000);
        i++;
    }
    return 1;
}

/* 0x004a4: 1 when layer 0 of a two-layer DVD is meant (layer 0 and the layer-1 start
   forced, or the disc read as two layers); else 0. The state is read in its plain form
   (dl_type is loaded once for both compares). */
s32 func_004A4(s32 layer)
{
    if (layer == 0 && (cdvd_plain.dl_fixed != 0 || cdvd_plain.dl_type == 1 || cdvd_plain.dl_type == 2))
        return 1;
    return 0;
}

/* 0x004ec: the read mode the device uses: pattern 0, try count dev_trycount (16 when -1)
   and the spindle: for a two-layer DVD's layer 0 (func_004A4) only 2 and 20 are kept
   (or replaced by dev_spindle), anything else becomes 0; otherwise dev_spindle when set,
   else the requested value 0-5 or 20, any other value 1. */
void func_004EC(CdRMode *mode, s32 spindle, s32 layer)
{
    mode->datapattern = 0;
    mode->trycount = dev_trycount != -1 ? dev_trycount : 0x10;
    if (func_004A4(layer)) {
        if (dev_spindle == -1) {
            if (spindle == 2 || spindle == 20)
                mode->spindlctrl = spindle;
            else
                mode->spindlctrl = 0;
        } else if (spindle == 2 || spindle == 20)
            mode->spindlctrl = dev_spindle;
        else
            mode->spindlctrl = 0;
    } else if (dev_spindle == -1) {
        switch (spindle) {
        case 0:
            mode->spindlctrl = 0;
            break;
        case 1:
            mode->spindlctrl = 1;
            break;
        case 2:
            mode->spindlctrl = 2;
            break;
        case 3:
            mode->spindlctrl = 3;
            break;
        case 4:
            mode->spindlctrl = 4;
            break;
        case 5:
            mode->spindlctrl = 5;
            break;
        case 20:
            mode->spindlctrl = 20;
            break;
        default:
            mode->spindlctrl = 1;
            break;
        }
    } else
        mode->spindlctrl = dev_spindle;
}

/* 0x0061c: the cdrom0: device's dopen operation. Takes a free entry of cd_files (-24,
   EMFILE, when all 16 are in use), waits for the drive (func_003F0), makes the path end
   in "\." ("." alone becomes "\."), and looks the directory up on the file's layer
   (func_09E78; spindle_mode 0). The entry keeps the directory number, position 0 and
   the layer. Returns 0, the error of func_003F0, or -2 (ENOENT) when the layer is not 0
   or 1 or the directory is not found. ncmd_ef bit 0 is held while it runs. The look-up's
   result is a variable of its own, and the layer is stored second (the scheduler moves
   the store to the end; written last, the load of f->unit comes too late). */
s32 func_0061C(IopFile *f, const char *name)
{
    char path[0x80];
    u32 bits;
    s32 i;
    CdFile *file;
    s32 result;
    s32 n;
    s32 len;
    s32 dir;

    if (cdvd_debug > 0)
        printf("fileIO DOPEN name= %s layer %d\n", name, f->unit);
    WaitEventFlag(ncmd_ef, 1, 0x10, &bits);
    for (i = 0; i < 16; i++) {
        if (cd_files[i].flags == 0)
            break;
    }
    if (i == 16) {
        SetEventFlag(ncmd_ef, 1);
        return -24;
    }
    f->privdata = i;
    file = &cd_files[i];
    result = func_003F0();
    if (result < 0) {
        SetEventFlag(ncmd_ef, 1);
        return result;
    }
    strncpy(path, name, 0x80);
    if (strcmp(path, ".") == 0)
        strcpy(path, "\\.");
    len = strlen(path);
    if (len >= 2)
        n = len - 2;
    else
        n = 0;
    if (strcmp(&path[n], "\\.") != 0)
        strcat(path, "\\.");
    if ((u32)f->unit >= 2) {
        printf("open fail name %s\n", path);
        SetEventFlag(ncmd_ef, 1);
        return -2;
    }
    file->lsn = 0;
    spindle_mode = 0;
    dir = func_09E78(path, f->unit);
    if (dir < 0) {
        printf("open fail directory %s\n", path);
        SetEventFlag(ncmd_ef, 1);
        return -2;
    }
    file->lsn = dir;
    file->layer = f->unit;
    file->position = 0;
    file->unk0c = 0;
    file->flags = 1;
    SetEventFlag(ncmd_ef, 1);
    return 0;
}

/* 0x0083c: fills a file status from a directory entry: size, the three times from the
   entry's date, mode 0x2124 (file) or 0x116d (directory, flag bit 1), the rest 0. The
   first argument (the name) is not used. */
void func_0083C(const char *name, IoxStat *stat, CdlFILE *file)
{
    s32 i;
    u32 mode;

    stat->attr = 0;
    stat->private_5 = 0;
    stat->private_4 = 0;
    stat->private_3 = 0;
    stat->private_2 = 0;
    stat->private_1 = 0;
    stat->private_0 = 0;
    stat->hisize = 0;
    for (i = 0; i < 8; i++)
        stat->ctime[i] = stat->atime[i] = stat->mtime[i] = file->date[i];
    stat->size = file->size;
    mode = 0x2000;
    if (file->flag & 2)
        mode = 0x1049;
    stat->mode = mode | 0x124;
}

/* 0x008b8: adds the ISO version ";1" to a file name that has none (no ';' second from
   the end and no '1' at the end; names shorter than 3 always get it). 1 when added. */
s32 func_008B8(char *name)
{
    s32 len;

    len = strlen(name);
    if (len < 3 || (name[len - 2] != ';' && name[len - 1] != '1')) {
        strcat(name, ";1");
        return 1;
    }
    return 0;
}

/* 0x00928: the cdrom0: device's getstat operation: waits for the drive (func_003F0),
   looks the name up on the file's layer ("." and "\" and "" become "\."; a second try
   with ";1" added when the name has no version) and fills the status from the entry
   (func_0083C). Returns 1, the error of func_003F0, or -2 (ENOENT). */
s32 func_00928(IopFile *f, const char *name, IoxStat *stat)
{
    CdlFILE file;
    char path[0x80];
    u32 bits;
    s32 result;

    if (cdvd_debug > 0)
        printf("fileIO GETSTAT name= %s layer= %d\n", name, f->unit);
    WaitEventFlag(ncmd_ef, 1, 0x10, &bits);
    result = func_003F0();
    if (result < 0) {
        SetEventFlag(ncmd_ef, 1);
        return result;
    }
    strncpy(path, name, 0x80);
    if (strcmp(path, ".") == 0)
        strcpy(path, "\\.");
    if (strcmp(path, "\\") == 0)
        strcpy(path, "\\.");
    if (strlen(path) == 0)
        strcpy(path, "\\.");
    spindle_mode = 0;
    if (sceCdLayerSearchFile(&file, path, f->unit) == 0
        && (func_008B8(path) == 0 || sceCdLayerSearchFile(&file, path, f->unit) == 0)) {
        printf("open fail name %s\n", name);
        SetEventFlag(ncmd_ef, 1);
        return -2;
    }
    func_0083C(path, stat, &file);
    SetEventFlag(ncmd_ef, 1);
    return 1;
}

/* 0x00aec: the cdrom0: device's dread operation: reads the entry at the directory's
   position (func_09EE4 on the directory number and layer kept by dopen; spindle_mode 0)
   and moves the position on when one was found. Returns 1 with the entry's name and
   status, 0 at the end of the directory, -2 when the read fails, or the error of
   func_003F0. */
s32 func_00AEC(IopFile *f, IoxDirent *dirent)
{
    CdlFILE file;
    u32 bits;
    s32 result;
    CdFile *dir;

    if (cdvd_debug > 0)
        printf("fileIO DREAD\n");
    WaitEventFlag(ncmd_ef, 1, 0x10, &bits);
    result = func_003F0();
    if (result >= 0) {
        dir = &cd_files[f->privdata];
        spindle_mode = 0;
        result = func_09EE4(&file, dir->lsn, dir->position, dir->layer);
        if (result < 0) {
            SetEventFlag(ncmd_ef, 1);
            return -2;
        }
        if (result != 0) {
            dir->position++;
            result = 1;
        }
        strcpy(dirent->name, file.name);
        func_0083C(file.name, &dirent->stat, &file);
    }
    SetEventFlag(ncmd_ef, 1);
    return result;
}

/* 0x00c10: makes (open non-zero) or removes (open 0) a file's cache file, named
   "<cache_path>Cache_<layer>_<lsn>_<size>_<index>". Making: a buffer of cache_nsec
   sectors (one sector when 0; -12 when it cannot be allocated), the file opened with
   flags 0x603 (create, truncate, read-write); its size is the file's sectors plus 8
   sectors plus a map of one bit per 8 sectors, rounded up to sectors (on "pfs" the size
   is given first with ioctl2 0x7001); it is filled with zeros, 32 KiB at a time from
   unk_d278, then 2 KiB at a time from the buffer. Then the file keeps the fd, the map's
   size and 0 (success). A short write counts as -5. On any failure, and for open 0, the
   cache file is closed and removed (on "host" the remove's result is not used), the
   buffer freed and the fields cleared; the result is the open's error (open non-zero) or
   the close's (open 0).
   Matched in the forty-sixth pass: the first write loop is written with its entry test
   as its own `if (chunks > 0)` around a do / while. Retail tests that count with blez;
   as a plain `for` this compiler turns the entry test into beqz (it knows a logical
   shift right is not negative), but it keeps a test written `> 0` as blez. (Tried
   before without effect: a while loop, the count computed before the clearing loop, the
   shift in the loop test, `total / 0x8000`, `(total >> 11) >> 4`, `(s32)total >> 15`.)
   The second loop stays a plain `for`. */
s32 func_00C10(CdFile *file, s32 open, s32 index)
{
    char name[0x200];
    s32 state;
    u32 total;
    s32 result;
    s32 close_result;
    s32 fd;
    u32 nsec;
    u32 map;
    u32 n;
    u32 mapsec;
    s32 i;
    s32 chunks;

    unk_d13c = 0;
    sprintf(name, "%sCache_%d_%d_%d_%d", cache_path, file->layer, file->lsn, file->size, index);
    if (cdvd_debug > 0)
        Kprintf("Cachefile:%s Open_or_Close:%d\n", name, open);
    close_result = 0;
    result = 0;
    if (open != 0) {
        CpuSuspendIntr(&state);
        file->cache_buf_size = cache_nsec != 0 ? cache_nsec << 11 : 0x800;
        file->cache_buf = AllocSysMemory(1, file->cache_buf_size, 0);
        if (file->cache_buf == 0) {
            if (cdvd_debug > 0)
                Kprintf("Rcvbuf MemAlloc Fail\n");
            CpuResumeIntr(state);
            return -12;
        }
        CpuResumeIntr(state);
        file->cache_fd = -1;
        result = io_open(name, 0x603, 0x1ff);
        fd = result;
        if (result < 0)
            goto fail;
        nsec = file->size >> 11;
        if (file->size & 0x7ff)
            nsec++;
        map = nsec >> 3;
        if (nsec & 7)
            map++;
        n = map >> 3;
        if (map & 7)
            n++;
        mapsec = n >> 11;
        if (n & 0x7ff)
            mapsec++;
        total = (mapsec + nsec + 8) << 11;
        for (i = 0; i < file->cache_buf_size; i++)
            file->cache_buf[i] = 0;
        if (strncmp(name, "pfs", 3) == 0) {
            result = ioman_34(fd, 0x7001, &total, 4, 0, 0);
            if (result < 0)
                goto fail;
        }
        result = io_lseek(fd, 0, 0);
        if (result < 0)
            goto fail;
        for (i = 0; i < 0x8000; i++)
            unk_d278[i] = 0;
        chunks = total >> 15;
        i = 0;
        if (chunks > 0) {
            do {
                result = io_write(fd, unk_d278, 0x8000);
                if (result != 0x8000) {
                    if (result >= 0)
                        result = -5;
                    goto fail;
                }
            } while (++i < chunks);
        }
        chunks = (total >> 11) - chunks * 16;
        for (i = 0; i < chunks; i++) {
            result = io_write(fd, file->cache_buf, 0x800);
            if (result != 0x800) {
                if (result >= 0)
                    result = -5;
                goto fail;
            }
        }
        if (result >= 0) {
            file->cache_map_size = mapsec << 11;
            file->cache_fd = fd;
            file->cache_clusters = map;
            file->cache_window = -1;
            if (cdvd_debug > 0)
                Kprintf("Cache File Maked\n");
            return 0;
        }
    }
fail:
    if (file->cache_fd != -1) {
        close_result = io_close(file->cache_fd);
        if (cdvd_debug > 0)
            Kprintf("Cache File Close: %d\n", close_result);
        if (close_result >= 0) {
            if (strncmp(name, "pfs", 3) == 0)
                close_result = io_remove(name);
            else if (strncmp(name, "host", 4) == 0) {
                close_result = 0;
                io_remove(name);
            }
            if (cdvd_debug > 0)
                Kprintf("Cache File %s remove: %d\n", name, close_result);
        }
    }
    file->cache_fd = -1;
    file->cache_clusters = 0;
    file->cache_window = -1;
    file->cache_map_size = 0;
    CpuSuspendIntr(&state);
    FreeSysMemory(file->cache_buf);
    CpuResumeIntr(state);
    file->cache_buf = 0;
    if (result < 0 && cdvd_debug > 0)
        Kprintf("cdvd_odcinit Open  Error %d\n", result);
    if (close_result < 0 && cdvd_debug > 0)
        Kprintf("cdvd_odcinit Close Error %d\n", close_result);
    if (open != 0)
        return result;
    return close_result;
}

/* 0x010d0: clears a file's cache map: does nothing (0) when it is already clear
   (cache_window -1); else marks it clear, zeroes the cache buffer and writes it over the
   first cache_map_size bytes of the cache file, 2048 bytes at a time. Returns the last
   write's result; when the seek or a write fails, the file loses its cache (flag bit 2
   cleared, cache closed by func_00C10(file, 0, index)) and the error is returned. */
s32 func_010D0(CdFile *file, s32 index)
{
    u32 i;
    u32 n;
    s32 result;

    if (file->cache_window == -1)
        return 0;
    file->cache_window = -1;
    for (i = 0; i < file->cache_buf_size; i++)
        file->cache_buf[i] = 0;
    n = file->cache_map_size >> 11;
    result = io_lseek(file->cache_fd, 0, 0);
    if (result >= 0) {
        for (i = 0; i < n; i++) {
            result = io_write(file->cache_fd, file->cache_buf, 0x800);
            if (result < 0)
                break;
        }
        if (result >= 0)
            return result;
    }
    file->flags &= ~4;
    func_00C10(file, 0, index);
    return result;
}

/* 0x011dc: clears the cache map of every file that has a cache file (func_010D0).
   Returns 0. */
s32 func_011DC(void)
{
    s32 i;

    for (i = 0; i < 16; i++) {
        if (cd_files[i].flags & 4)
            func_010D0(&cd_files[i], i);
    }
    return 0;
}

/* 0x01254: tells whether a read of size bytes at the file's position needs the disc: 1
   when a cluster (16 sectors, 0x4000 bytes) in the range is not yet in the cache file,
   0 when all are. The cache file starts with a map of one bit per cluster; the buffer
   holds a window of it, cache_buf_size * 8 bits from cluster cache_window (-2: the
   whole map is in the buffer). The first call loads the window (or sets -2); a range
   outside the window writes the window back and loads the one holding the range's
   first cluster. -16 when the drive is busy (func_003F0; unk_d13c cleared), -5 when a
   seek, read or write of the map fails (the window becomes -1: not loaded).
   NOT MATCHED (twenty-eighth pass): 2 words. Retail leaves the delay slot of the branch
   to the bit loop (range inside the window) empty; this compiles the loop's first test
   into it. Tried: a while loop with i set before it, a return inside the loop. What
   decided the rest: the window's end in a variable computed before the test, first
   computed before last's adjustment, the window test written as an if/else with
   start = 0 in the else, the bit index a variable of its own. */
s32 func_01254(IopFile *f, u32 size)
{
    CdFile *file;
    s32 old;
    u32 first;
    u32 last;
    u32 i;
    s32 start;
    u32 n;
    u32 bit;
    u32 end;

    file = &cd_files[f->privdata];
    if (func_003F0() < 0) {
        unk_d13c = 0;
        return -16;
    }
    old = file->cache_window;
    if (old == -1) {
        if (file->cache_buf_size * 8 >= file->cache_clusters)
            file->cache_window = -2;
        else {
            file->cache_window = (file->position >> 14) & ~7;
            if (io_lseek(file->cache_fd, file->cache_window / 8, 0) < 0
                || io_read(file->cache_fd, file->cache_buf, file->cache_buf_size) < 0) {
                file->cache_window = old;
                return -5;
            }
        }
    }
    last = (file->position + size) >> 14;
    first = file->position >> 14;
    if (((file->position + size) & 0x3fff) == 0)
        last--;
    if (cdvd_debug > 0)
        Kprintf("max_claster %d meta_size_clst %d claster_cur %d\n", file->cache_clusters,
                file->cache_buf_size * 8, file->cache_window);
    if (file->cache_window >= 0) {
        end = file->cache_window + file->cache_buf_size * 8;
        if (first < file->cache_window || last >= end) {
            if (io_lseek(file->cache_fd, file->cache_window >> 3, 0) < 0)
                goto fail;
            if (file->cache_clusters < file->cache_window + file->cache_buf_size * 8)
                n = (file->cache_clusters - file->cache_window + 7) >> 3;
            else
                n = file->cache_buf_size;
            if (io_write(file->cache_fd, file->cache_buf, n) != n)
                goto fail;
            file->cache_window = first & ~7;
            if (io_lseek(file->cache_fd, file->cache_window / 8, 0) < 0)
                goto fail;
            if (file->cache_clusters < file->cache_window + file->cache_buf_size * 8)
                n = (file->cache_clusters - file->cache_window + 7) >> 3;
            else
                n = file->cache_buf_size;
            if (io_read(file->cache_fd, file->cache_buf, n) < 0) {
            fail:
                file->cache_window = -1;
                return -5;
            }
        }
        start = file->cache_window;
    } else
        start = 0;
    for (i = first; i <= last; i++) {
        bit = i - start;
        if (((file->cache_buf[bit >> 3] >> (bit & 7)) & 1) == 0)
            break;
    }
    return i <= last;
}

/* 0x01514: fills the cache file for a read of size bytes at the file's position (cut
   at the end of the file; 0 at once for nothing to read): each cluster of the range
   whose map bit is clear is read from the disc (sceCdRE of 8 sectors into unk_d278 with
   the device's read mode from func_004EC, retried every 10 ms until accepted), written
   at its place in the cache file (after the map) and marked in the map. Returns the
   last write's result (0x4000) or 0; -16 when the drive is busy, -70 when the disc read
   fails ("Read Error" printed even at debug level 0), the error of a failed seek or
   write, -5 for a short write. */
s32 func_01514(IopFile *f, u32 size)
{
    CdRMode mode;
    CdFile *file;
    u32 first;
    u32 last;
    u32 i;
    s32 start;
    u32 lsn;
    u32 byte;
    u32 shift;
    s32 result;
    s32 error;
    u32 bit;

    unk_d13c = 0;
    if (func_003F0() < 0)
        return -16;
    file = &cd_files[f->privdata];
    if (file->position + size > file->size)
        size = file->size - file->position;
    if (size == 0)
        return 0;
    if (cdvd_debug > 0)
        Kprintf("_cdvdfile_cache_read %d<->%d\n", file->position, file->position + size);
    last = (file->position + size) >> 14;
    first = file->position >> 14;
    if (((file->position + size) & 0x3fff) == 0)
        last--;
    if (file->cache_window < 0)
        start = 0;
    else
        start = file->cache_window;
    func_004EC(&mode, file->unk0c, f->unit);
    result = 0;
    if (cdvd_debug > 0)
        Kprintf("cache_fill rst:%d<->%d cur:%d cnt:%d\n", first, last, file->position, size);
    for (i = first; i <= last; i++) {
        lsn = file->lsn + i * 8;
        if (cdvd_debug > 0)
            Kprintf("FIO Usr addr LSN:%d SEC:%d ADDR:%08x cpos= %d\n", lsn, 8, unk_d278,
                    (i << 14) + file->cache_map_size);
        bit = i - start;
        byte = bit >> 3;
        shift = bit & 7;
        if (((file->cache_buf[byte] >> shift) & 1) == 0) {
            while (sceCdRE(lsn, 8, unk_d278, &mode) == 0)
                DelayThread(10000);
            sceCdSync(0);
            error = sceCdGetError();
            if (error != 0) {
                result = -70;
                if (cdvd_debug >= 0)
                    Kprintf("Read Error= 0x%02x\n", error);
                break;
            }
            result = io_lseek(file->cache_fd, (i << 14) + file->cache_map_size, 0);
            if (result < 0)
                return result;
            result = io_write(file->cache_fd, unk_d278, 0x4000);
            if (result != 0x4000) {
                if (cdvd_debug > 0)
                    Kprintf("write: ret:%d\n", result);
                if (result < 0)
                    return result;
                result = -5;
                break;
            }
            file->cache_buf[byte] |= 1 << shift;
        }
    }
    return result;
}

/* 0x01800: reads up to size bytes at the file's position from its cache file (after the
   map; the caller has filled the clusters) and moves the position on. Returns the bytes
   read, 0 at the end of the file, -22 (EINVAL) for a negative size, or the seek's or
   read's error. */
s32 func_01800(IopFile *f, void *buffer, s32 size)
{
    CdFile *file;
    s32 result;

    if (size < 0)
        return -22;
    file = &cd_files[f->privdata];
    if (file->position + size > file->size)
        size = file->size - file->position;
    if (cdvd_debug > 0)
        Kprintf("_cdvdfile_cache_read %d<->%d\n", file->position, file->position + size);
    if (size <= 0)
        return 0;
    result = io_lseek(file->cache_fd, file->position + file->cache_map_size, 0);
    if (result < 0)
        return result;
    result = io_read(file->cache_fd, buffer, size);
    if (result >= 0)
        file->position += result;
    return result;
}

/* 0x018f8: a read through the cache file: waits for the drive (func_003F0; on its error
   unk_d13c is cleared and the error returned), fills the clusters the read needs
   (func_01514) and reads from the cache file (func_01800). */
s32 func_018F8(IopFile *f, void *buffer, s32 size)
{
    s32 result;

    result = func_003F0();
    if (result < 0) {
        unk_d13c = 0;
        return result;
    }
    result = func_01514(f, size);
    if (result < 0)
        return result;
    return func_01800(f, buffer, size);
}

/* 0x01968: the cdrom0: device's open operation (mode: the open flags; the low 16 bits
   are the spindle for sceCdLayerSearchFile, bit 30 opens the file as a stream, bit 28
   without bit 30 gives it a cache file). Takes the first free entry of cd_files; -24
   (EMFILE) when none is free or a stream file is open. Adds ";1" to the name, sets
   spindle_mode (0 for a stream or a two-layer DVD's layer 0, else dev_spindle != 0 when
   dev_spindle is set, else the mode's low 16 bits), and looks the file up on the layer
   (-2 when the layer is not 0 or 1 or the file is not found; the error of func_003F0).
   A stream file is started on cdrom_stm0: (devctl 0x4393, command 1 at the file's lsn,
   try count dev_trycount or 0; -2 when that fails). The entry keeps lsn, size, position
   0, the mode without bit 30 and the layer; a cache file is made with func_00C10 (-19,
   ENODEV, when the path-table cache file is not open; on an error the entry is cleared
   and the error returned). f->mode becomes 1; returns 0.
   What decided the match: i set to 0 before found and streaming (with the for loop's own
   `i = 0' the registers differ; `streaming = found = i = 0' gives the same bytes), and the
   entry's size stored right after its lsn. */
s32 func_01968(IopFile *f, const char *name, s32 mode)
{
    char path[0x80];
    CdlFILE file;
    StmDevctl stm;
    u32 bits;
    s32 stm_result;
    s32 slot;
    s32 i;
    s32 found;
    s32 streaming;
    CdFile *cd;
    s32 result;

    slot = 0;
    if (cdvd_debug > 0)
        printf("fileIO OPEN name= %s mode= 0x%08x layer %d\n", name, mode, f->unit);
    WaitEventFlag(ncmd_ef, 1, 0x10, &bits);
    i = 0;
    found = 0;
    streaming = 0;
    for (; i < 16; i++) {
        if (cd_files[i].flags == 0 && found == 0) {
            slot = i;
            found = 1;
        }
        if (cd_files[i].flags & 8)
            streaming = 1;
    }
    if (found == 0 || streaming != 0) {
        printf("open fail name %s\n", name);
        SetEventFlag(ncmd_ef, 1);
        return -24;
    }
    f->privdata = slot;
    cd = &cd_files[slot];
    strncpy(path, name, 0x80);
    func_008B8(path);
    if ((mode & 0x40000000) || func_004A4(f->unit))
        spindle_mode = 0;
    else if (dev_spindle != -1)
        spindle_mode = dev_spindle != 0;
    else
        spindle_mode = mode & 0xffff;
    if ((u32)f->unit >= 2) {
        printf("open fail name %s\n", path);
        SetEventFlag(ncmd_ef, 1);
        return -2;
    }
    result = func_003F0();
    if (result < 0) {
        SetEventFlag(ncmd_ef, 1);
        return result;
    }
    if (sceCdLayerSearchFile(&file, path, f->unit) == 0) {
        printf("open fail name %s\n", path);
        SetEventFlag(ncmd_ef, 1);
        return -2;
    }
    cd->flags = 1;
    spindle_mode = 0;
    if (mode & 0x40000000) {
        memset(&stm, 0, sizeof(stm));
        stm.rmode.datapattern = 0;
        stm.rmode.spindlctrl = 0;
        stm.rmode.trycount = dev_trycount != -1 ? dev_trycount : 0;
        stm.cmdid = 1;
        stm.posszarg1 = file.lsn;
        if (ioman_31("cdrom_stm0:", 0x4393, &stm, sizeof(stm), &stm_result, 4) < 0 || stm_result == 0) {
            cd->flags = 0;
            SetEventFlag(ncmd_ef, 1);
            return -2;
        }
        cd->flags |= 8;
        unk_d148 = 0;
    }
    cd->lsn = file.lsn;
    cd->size = file.size;
    cd->position = 0;
    cd->unk0c = mode & ~0x40000000;
    cd->layer = f->unit;
    if ((mode & 0x50000000) == 0x10000000) {
        result = -19;
        if (ptbl_cache_fd != -1) {
            result = func_00C10(cd, 1, f->privdata);
            if (result >= 0)
                cd->flags |= 4;
        }
        if (result < 0) {
            cd->flags = 0;
            cd->layer = 0;
            cd->unk0c = 0;
            cd->position = 0;
            cd->size = 0;
            cd->lsn = 0;
            SetEventFlag(ncmd_ef, 1);
            return result;
        }
    }
    f->mode = 1;
    SetEventFlag(ncmd_ef, 1);
    return 0;
}

/* 0x01d38: the cdrom0: device's close (and dclose) operation: stops a stream file's
   stream (cdrom_stm0: devctl 0x4393, command 3) and removes a cache file (func_00C10
   with open 0; not for a stream file), then clears the entry (unk0c becomes 1) and
   f->mode. Returns 0, or -5 when the stop or the removal fails (the entry is then kept).
   ncmd_ef bit 0 is held while it runs. */
s32 func_01D38(IopFile *f)
{
    StmDevctl stm;
    u32 bits;
    s32 stm_result;
    CdFile *cd;

    if (cdvd_debug > 0)
        printf("fileIO CLOSE\n");
    WaitEventFlag(ncmd_ef, 1, 0x10, &bits);
    cd = &cd_files[f->privdata];
    if (cd->flags & 8) {
        unk_d148 = 0;
        memset(&stm, 0, sizeof(stm));
        stm.cmdid = 3;
        if (ioman_31("cdrom_stm0:", 0x4393, &stm, sizeof(stm), &stm_result, 4) < 0 || stm_result == 0) {
            SetEventFlag(ncmd_ef, 1);
            return -5;
        }
    }
    if ((cd->flags & 0xc) == 4 && func_00C10(cd, 0, f->privdata) < 0) {
        SetEventFlag(ncmd_ef, 1);
        return -5;
    }
    cd->lsn = 0;
    cd->size = 0;
    cd->position = 0;
    cd->flags = 0;
    cd->layer = 0;
    cd->unk0c = 1;
    f->mode = 0;
    SetEventFlag(ncmd_ef, 1);
    return 0;
}

/* 0x01e98: the cdrom0: device's read for a file without a cache file: reads size bytes
   at the file's position (cut at the end of the file; -22 for a negative size), at most
   0x4000 bytes per step. A step whose start is sector-aligned, whose length is 0x4000 and
   whose buffer is word-aligned reads straight into the buffer (sceCdRE, retried every 10
   ms until accepted); otherwise up to its sectors (at least 8) are read into unk_d278 (in
   two reads when more than 8) and copied out with func_0B270, and unk_d278 keeps them
   (cache_lsn, cache_count, unk_d13c = 1) so the next step can be served from it. On a
   read error "Read Error" is printed and the bytes read so far are returned.
   spindle_override (when set) gives the read's spindle and the file's mode (0-5, other
   values 1) and is reset to -1 at the end. Returns the bytes read, or the error of
   func_003F0 (unk_d13c cleared).
   The cache_lsn stored after a cache read is the step's first sector BEFORE the head
   adjustment, and the head copy takes the previous step's sector count (nsec - 1) to find
   its sector in unk_d278.
   What decided the match (forty-fifth pass; it was 380 words off): each cache read's
   error handled in its own block (printf, unk_d13c = 0, break; retail's jump optimiser
   moves the merged block before the loop, which a shared goto label prevents); the sector
   counts unsigned (sltu / sltiu); the buffer offsets as one index, &unk_d278[(... << 11)
   + off] (retail adds off before the base); the short step's sector count in a block
   variable of its own; and cache_lsn defined in this file before the function (see
   below). */

/* cache_lsn (address 0xd140, declared in cdvdman.h) is defined here: retail is in .data
   with the value 0, and its store after the load of the step's lsn has no load-delay nop,
   which iop-as gives only when it already knows the symbol (an extern gets a nop). */
u32 cache_lsn = 0;

s32 func_01E98(IopFile *f, u8 *buffer, s32 size)
{
    CdRMode mode;
    s32 total;
    u32 lsn;
    u32 start;
    u32 pos;
    u32 end;
    s32 head;
    CdFile *cd;
    u8 *tmp;
    s32 result;
    s32 slot;
    u32 nsec;
    s32 n;
    u32 off;
    u32 sec;
    u32 cnt;
    u32 first;
    s32 error;

    nsec = 1;
    if (cdvd_debug > 0)
        printf("cdvd fileIO read start\n");
    result = func_003F0();
    if (result < 0) {
        unk_d13c = 0;
        return result;
    }
    slot = f->privdata;
    cd = &cd_files[slot];
    func_004EC(&mode, cd->unk0c, f->unit);
    if (size < 0)
        return -22;
    total = 0;
    pos = cd->position;
    start = cd->lsn;
    if (pos + size > cd->size)
        size = cd->size - pos;
    end = cd->size >> 11;
    if (cd->size & 0x7ff)
        end++;
    end += start;
    if (cdvd_debug > 0)
        printf("fds= %d read file_lbn= %d offset= %d\n", slot, start, pos);
    tmp = 0;
    while (size != 0) {
        if (spindle_override != -1) {
            mode.spindlctrl = spindle_override;
            switch (spindle_override) {
            case 0:
                cd->unk0c = 0;
                break;
            case 1:
                cd->unk0c = 1;
                break;
            case 2:
                cd->unk0c = 2;
                break;
            case 3:
                cd->unk0c = 3;
                break;
            case 4:
                cd->unk0c = 4;
                break;
            case 5:
                cd->unk0c = 5;
                break;
            default:
                cd->unk0c = 1;
                break;
            }
        }
        n = size;
        head = 0;
        lsn = start + (pos >> 11);
        sec = lsn;
        off = pos & 0x7ff;
        if (size > 0x4000) {
            n = 0x4000;
            if (tmp != 0 && off != 0 && unk_d13c != 0) {
                head = 0x800 - off;
                func_0B270(buffer, &unk_d278[((nsec - 1) << 11) + off], head);
                nsec = 8;
                sec++;
                unk_d13c = 0;
            } else if (off != 0)
                nsec = 9;
            else
                nsec = 8;
        } else {
            s32 count = size / 2048;

            if (size & 0x7ff)
                count++;
            nsec = count + (off != 0);
        }
        tmp = unk_d278;
        if (sec + nsec > end)
            nsec = end - sec;
        if (cdvd_debug > 0)
            printf("sce_Read LBN= %d sectors= %d\n", sec, nsec);
        if (unk_d13c != 0 && sec >= cache_lsn && sec + nsec <= cache_lsn + cache_count) {
            func_0B270(buffer, &tmp[((sec - cache_lsn) << 11) + off], n);
        } else if (((u32)buffer & 3) == 0 && off == 0 && n == 0x4000) {
            if (cdvd_debug > 0)
                printf("FIO Usr addr LSN:%d SEC:%d ADDR:%08x\n", sec, nsec, buffer);
            while (sceCdRE(sec, nsec, buffer, &mode) == 0) {
                if (cdvd_debug > 0)
                    printf("sce_Read ON Delay\n");
                DelayThread(10000);
            }
            sceCdSync(0);
            error = sceCdGetError();
            unk_d13c = 0;
            if (error != 0) {
                printf("Read Error= 0x%02x\n", error);
                break;
            }
        } else {
            cnt = 8;
            if (nsec >= 8)
                cnt = nsec;
            if (sec + cnt > end)
                cnt = end - sec;
            if (cdvd_debug > 0)
                printf("FIO Cache LSN:%d SEC:%d ADDR:%08x\n", sec, cnt, tmp);
            first = 0;
            if (cnt >= 9)
                first = cnt - 8;
            if (first != 0) {
                while (sceCdRE(sec, first, tmp, &mode) == 0) {
                    if (cdvd_debug > 0)
                        printf("sce_Read ON Delay\n");
                    DelayThread(10000);
                }
                sceCdSync(0);
                error = sceCdGetError();
                if (error != 0) {
                    printf("Read Error= 0x%02x\n", error);
                    unk_d13c = 0;
                    break;
                }
            }
            while (sceCdRE(sec + first, cnt - first, tmp + (first << 11), &mode) == 0) {
                if (cdvd_debug > 0)
                    printf("sce_Read ON Delay\n");
                DelayThread(10000);
            }
            sceCdSync(0);
            error = sceCdGetError();
            if (error != 0) {
                printf("Read Error= 0x%02x\n", error);
                unk_d13c = 0;
                break;
            }
            cache_lsn = lsn;
            cache_count = cnt;
            unk_d13c = 1;
            if (head != 0)
                func_0B270(buffer + head, unk_d278, n - head);
            else
                func_0B270(buffer, unk_d278 + off, n);
        }
        if (n <= 0) {
            spindle_override = -1;
            return n;
        }
        buffer += n;
        size -= n;
        pos += n;
        total += n;
    }
    cd->position = pos;
    if (cdvd_debug > 0)
        printf("fileIO read ended\n");
    spindle_override = -1;
    return total;
}

/* 0x02534: a read from a stream file: size / 2048 sectors into buffer through
   cdrom_stm0: (devctl 0x4394, command 1); the position moves on by the sectors read.
   unk_d148 gets the stream's error. Returns the bytes read (sectors * 2048). The read
   mode from func_004EC (try count and spindle then set to 0) is not passed on.
   What decided the match: the sector count in a variable set before the memset, and the
   error stored before the position (the scheduler moves the store to the end). */
s32 func_02534(IopFile *f, void *buffer, s32 size)
{
    CdRMode mode;
    StmDevctl stm;
    s32 stm_result;
    CdFile *cd;
    s32 nsec;

    cd = &cd_files[f->privdata];
    unk_d148 = 0;
    func_004EC(&mode, cd->unk0c, f->unit);
    mode.spindlctrl = 0;
    mode.trycount = 0;
    nsec = size >> 11;
    memset(&stm, 0, sizeof(stm));
    stm.posszarg2 = nsec;
    stm.buffer = buffer;
    stm.cmdid = 1;
    ioman_31("cdrom_stm0:", 0x4394, &stm, sizeof(stm), &stm_result, 4);
    unk_d148 = stm.error;
    cd->position += stm_result << 11;
    return stm_result << 11;
}

/* 0x0261c: the cdrom0: device's read operation (-22 for a negative size). After a media
   change (func_06654(2)) unk_d13c is cleared and every cache map cleared (func_011DC).
   A stream file reads through cdrom_stm0: (func_02534). A file with a cache file reads
   from it when all its clusters are cached (func_01800) or fills them first (func_018F8);
   when the cluster check fails otherwise than with -16 the cache file is dropped
   (func_00C10, -5); on -16 (drive busy) or -70 (read error) the cache map is cleared
   (func_010D0) and "Read_err OR Drive_not_ready" printed. Any other file, and a cached
   read that ended in an error, reads straight from the disc (func_01E98). ncmd_ef bit 0
   is held while it runs. */
s32 func_0261C(IopFile *f, void *buffer, s32 size)
{
    u32 bits;
    CdFile *cd;
    s32 result;

    if (size < 0)
        return -22;
    WaitEventFlag(ncmd_ef, 1, 0x10, &bits);
    cd = &cd_files[f->privdata];
    if (func_06654(2)) {
        unk_d13c = 0;
        func_011DC();
    }
    if (cd->flags & 8)
        result = func_02534(f, buffer, size);
    else {
        if (cd->flags & 4) {
            result = func_01254(f, size);
            switch (result) {
            case 0:
                result = func_01800(f, buffer, size);
                if (cdvd_debug > 0)
                    Kprintf("called _cdvdfile_cache_read %d\n", result);
                break;
            case 1:
                result = func_018F8(f, buffer, size);
                if (cdvd_debug > 0)
                    Kprintf("called _cdvdfile_cache_fill_read %d\n", result);
                break;
            case -16:
                break;
            default:
                cd->flags &= ~4;
                func_00C10(cd, 0, f->privdata);
                result = -5;
                break;
            }
            if (result == -16 || result == -70) {
                func_010D0(cd, f->privdata);
                Kprintf("_cdvdfile_cache Read_err OR Drive_not_ready\n", result);
            }
            if (result >= 0)
                goto done;
        }
        result = func_01E98(f, buffer, size);
    }
done:
    SetEventFlag(ncmd_ef, 1);
    return result;
}

/* 0x02820: the cdrom0: device's ioctl operation: only 0x10000 is supported: it clears
   dev_spindle (-1) and sets spindle_override to arg (func_090F4); returns 0. Anything
   else prints "Un-support" and returns -5. */
s32 func_02820(IopFile *f, s32 cmd, s32 arg)
{
    s32 result;

    result = 0;
    if (cmd == 0x10000) {
        dev_spindle = -1;
        func_090F4(arg);
    } else {
        printf("Un-support\n");
        result = -5;
    }
    return result;
}

/* 0x0287c: the cdrom0: device's ioctl2 operation, for stream files only (-5 otherwise):
   0x630d and 0x630e send stream commands 7 and 8 to cdrom_stm0: (devctl 0x4393) and
   return 0, or -5 when it fails; 0x630f sends command 6 and returns the device's result
   word (or the devctl's error). Other commands print "Un-support" and return -5. ncmd_ef
   bit 0 is held while it runs.
   NOT MATCHED (twenty-eighth pass): 33 words. The code of 0x630d and 0x630e is the same
   but for the command number, and the compiler shares one tail: in retail 0x630e jumps
   back into 0x630d's tail, here 0x630d jumps forward into 0x630e's. The rest, including
   the result as one conditional expression that ends in the shared `result =' tail of
   0x630f, agrees. */
s32 func_0287C(IopFile *f, s32 cmd)
{
    StmDevctl stm;
    u32 bits;
    s32 stm_result;
    CdFile *cd;
    s32 result;

    WaitEventFlag(ncmd_ef, 1, 0x10, &bits);
    cd = &cd_files[f->privdata];
    switch (cmd) {
    case 0x630d:
        if ((cd->flags & 8) == 0) {
            result = -5;
            break;
        }
        memset(&stm, 0, sizeof(stm));
        stm.cmdid = 7;
        result = (ioman_31("cdrom_stm0:", 0x4393, &stm, sizeof(stm), &stm_result, 4) < 0 || stm_result == 0) ? -5 : 0;
        break;
    case 0x630e:
        if ((cd->flags & 8) == 0) {
            result = -5;
            break;
        }
        memset(&stm, 0, sizeof(stm));
        stm.cmdid = 8;
        result = (ioman_31("cdrom_stm0:", 0x4393, &stm, sizeof(stm), &stm_result, 4) < 0 || stm_result == 0) ? -5 : 0;
        break;
    case 0x630f:
        if ((cd->flags & 8) == 0) {
            result = -5;
            break;
        }
        memset(&stm, 0, sizeof(stm));
        stm.cmdid = 6;
        result = ioman_31("cdrom_stm0:", 0x4393, &stm, sizeof(stm), &stm_result, 4);
        if (result >= 0)
            result = stm_result;
        break;
    default:
        printf("Un-support\n");
        result = -5;
        break;
    }
    SetEventFlag(ncmd_ef, 1);
    return result;
}

/* 0x02a54: the cdrom0: device's devctl operation (the cdrom: devctl numbers of Sony's
   iomanX). 0x4328 breaks the command (sceCdBreak; -5 when refused) and waits with
   sceCdSync(4), without ncmd_ef. The others hold ncmd_ef bit 0 and return 0 unless
   said: 0x430c reads the clock (up to 4 tries; -5 when it fails), 0x431f the disc type,
   0x4320 the stream error (unk_d148) or else sceCdGetError, 0x4321 sceCdTrayReq, 0x4322
   sceCdStatus, 0x4323 sceCdPowerOff (up to 4 tries), 0x4324 sceCdMmode, 0x4325
   sceCdDiskReady, 0x4327 stream command 5 with three words of arg, 0x4380/0x4381 and
   0x438c-0x4390 set dev_spindle (1, 0, 2-5, 20), 0x4382 dev_trycount (arg's first byte),
   0x4383 sceCdSeek, 0x4384 sceCdStandby, 0x4385 sceCdStop, 0x4386 sceCdPause (each
   followed by sceCdSync; -5 when refused), 0x4387 sceCdGetToc for disc types 0x10-0x13
   (-5 otherwise), 0x4388 the read time-out, 0x4389 sceCdReadDvdDualInfo, 0x438a
   sceCdInit, 0x4391 sceCdSC(-11), 0x4392 sceCdApplySCmd (command byte, then parameters
   from arg + 4), 0x4395 makes the path-table cache file ("path,nsec,size": the path
   copied into cache_path without a terminator, cache_nsec from strtol at the first
   comma, then func_0AF84(strtol of the rest, cache_path, 1); -16 when it is already open,
   -22 for a malformed argument), 0x4397 closes it (func_0AF84(0, 0, 0); -16 while a file
   has a cache file). Others print "Un-support devctl" and return -5.
   The cases are written in retail's layout order (that is what the case blocks follow).
   NOT MATCHED (fifty-ninth pass): retail's size, 1548 bytes, 54 words differ (was 1552
   bytes and 202 words). Left: case 0x4327 forms its -5 / 0 in v0 and jumps to the
   `result = v0' of func_0AF84's call (0x300c), where this source sets the result
   register itself (s1) and goes to the common exit; and case 0x4395 copies arg into s1
   (the result's register, free there) after the -16 test, where this source walks arg's
   own register (s2), so every p[] address differs. What made the size retail's: the
   pointer p local to case 0x4395 and set in its declaration (fifty-eighth pass: a
   function-wide p moved the other registers); dev_trycount defined in this file before
   this function (as cache_lsn: retail's 0x4382 store has no load-delay nop after the
   lbu, which iop-as adds when the symbol is extern); 0x4327 written as "result = -5;
   if (call >= 0 && stm_result != 0) result = 0;". Tried for 0x4327 without a change:
   the ?: form, if / else, else-if per outcome, a nested ?: and "&& ? 0 : -5" (all 1544
   bytes); for 0x4395: result = -16 inside the test's block (1552), p declared in the
   case and set after "i = 0" (1552). Earlier tries (twenty-eighth, thirty-first passes):
   an inline helper for the stream command, a local for the result (s0 or v1, 12 or 36
   bytes more). For sceCdTrayReq, sceCdSetTimeout, sceCdApplySCmd (and DNAS280's
   sceCdReadDiskID) the result is an if / else (-5, else 0). Notes from reading it:
   0x4395 passes the text from the FIRST comma on to strtol for cache_nsec (the comma
   included), and the disc-type test of 0x4387 compares with 0x10 twice.
   DNAS280 (thirty-first pass, under #ifdef DNAS280; disassembly read, NOT MATCHED like
   the rest of this function): three more numbers, laid out after 0x4388: 0x431d
   sceCdReadGUID and 0x4326 sceCdReadModelID (each up to 4 tries with unk_d274 waited
   for first, as 0x430c; -5 when it fails), 0x431e sceCdReadDiskID (-5 when it does not
   return 1). */
/* dev_trycount (address 0xd138, declared in cdvdman.h, -1 at start) is defined here,
   after its other users: see func_02A54's 0x4382. */
s32 dev_trycount = -1;

#ifdef DNAS280
s32 sceCdReadGUID(u32 *guid);
s32 sceCdReadModelID(u32 *id);
s32 sceCdReadDiskID(u8 *id);
#endif
s32 func_02A54(IopFile *f, const char *name, s32 cmd, void *arg, u32 arglen, u32 *buf)
{
    StmDevctl stm;
    u32 bits;
    u32 sc;
    s32 stm_result;
    u32 i;
    s32 result;
    u32 j;
    s32 type;

    i = 0;
    if (cmd == 0x4328) {
        result = 0;
        if (sceCdBreak() == 0)
            result = -5;
        sceCdSync(4);
        return result;
    }
    WaitEventFlag(ncmd_ef, 1, 0x10, &bits);
    result = 0;
    switch (cmd) {
    case 0x4380:
        dev_spindle = 1;
        break;
    case 0x4381:
        dev_spindle = 0;
        break;
    case 0x4382:
        dev_trycount = *(u8 *)arg;
        break;
    case 0x4383:
        result = 0;
        if (sceCdSeek(*(u32 *)arg) != 1)
            result = -5;
        sceCdSync(6);
        break;
    case 0x4384:
        result = 0;
        if (sceCdStandby() != 1)
            result = -5;
        sceCdSync(4);
        break;
    case 0x4385:
        result = 0;
        if (sceCdStop() != 1)
            result = -5;
        sceCdSync(4);
        break;
    case 0x4386:
        result = 0;
        if (sceCdPause() != 1)
            result = -5;
        sceCdSync(6);
        break;
    case 0x430c:
        do {
            WaitEventFlag(unk_d274, 1, 0, &bits);
            result = sceCdReadClock((u8 *)buf);
        } while (result == 0 && i++ < 3);
        result = result == 1 ? 0 : -5;
        break;
    case 0x431f:
        *buf = sceCdGetDiskType();
        break;
    case 0x4320:
        if (unk_d148 == 0)
            *buf = sceCdGetError();
        else
            *buf = unk_d148;
        break;
    case 0x4321:
        if (sceCdTrayReq(*(s32 *)arg, buf) != 1)
            result = -5;
        else
            result = 0;
        break;
    case 0x4322:
        *buf = sceCdStatus();
        break;
    case 0x4323:
        do {
            WaitEventFlag(unk_d274, 1, 0, &bits);
            result = sceCdPowerOff(buf);
        } while (result == 0 && i++ < 3);
        result = result == 1 ? 0 : -5;
        break;
    case 0x4324:
        sceCdMmode(*(s32 *)arg);
        break;
    case 0x4325:
        *buf = sceCdDiskReady(*(s32 *)arg);
        break;
    case 0x4387:
        type = sceCdGetDiskType();
        if (type == 0x12 || type == 0x13 || type == 0x10 || type == 0x11 || type == 0x10) {
            if (sceCdGetToc((u8 *)buf) != 1)
                result = -5;
            else
                result = 0;
        } else
            result = -5;
        break;
    case 0x4388:
        if (sceCdSetTimeout(1, *(s32 *)arg) != 1)
            result = -5;
        else
            result = 0;
        break;
#ifdef DNAS280
    case 0x431d:
        do {
            WaitEventFlag(unk_d274, 1, 0, &bits);
            result = sceCdReadGUID(buf);
        } while (result == 0 && i++ < 3);
        result = result == 1 ? 0 : -5;
        break;
    case 0x4326:
        do {
            WaitEventFlag(unk_d274, 1, 0, &bits);
            result = sceCdReadModelID(buf);
        } while (result == 0 && i++ < 3);
        result = result == 1 ? 0 : -5;
        break;
    case 0x431e:
        if (sceCdReadDiskID((u8 *)buf) != 1)
            result = -5;
        else
            result = 0;
        break;
#endif
    case 0x438c:
        dev_spindle = 2;
        break;
    case 0x438d:
        dev_spindle = 3;
        break;
    case 0x438e:
        dev_spindle = 4;
        break;
    case 0x438f:
        dev_spindle = 5;
        break;
    case 0x4390:
        dev_spindle = 20;
        break;
    case 0x4391:
        *buf = sceCdSC(-11, &sc);
        break;
    case 0x4392:
        if (sceCdApplySCmd(*(u8 *)arg, (u8 *)arg + 4, arglen - 4, buf) != 1)
            result = -5;
        else
            result = 0;
        break;
    case 0x4327:
        memset(&stm, 0, sizeof(stm));
        stm.posszarg1 = ((u32 *)arg)[0];
        stm.posszarg2 = ((u32 *)arg)[1];
        stm.buffer = ((void **)arg)[2];
        stm.cmdid = 5;
        result = -5;
        if (ioman_31("cdrom_stm0:", 0x4393, &stm, sizeof(stm), &stm_result, 4) >= 0 && stm_result != 0)
            result = 0;
        break;
    case 0x4389:
        if (sceCdReadDvdDualInfo((s32 *)&sc, buf) == 0)
            result = -5;
        else
            result = 0;
        break;
    case 0x438a:
        result = 0;
        if (sceCdInit(*(s32 *)arg) == 0)
            result = -5;
        break;
    case 0x4395: {
        u8 *p = arg;

        result = -16;
        if (ptbl_cache_fd != -1)
            break;
        i = 0;
        while (i < arglen && p[i] != ',' && p[i] != 0) {
            cache_path[i] = p[i];
            i++;
        }
        j = i;
        if (i <= arglen) {
            i++;
            while (i < arglen && p[i] != ',' && p[i] != 0)
                i++;
        }
        if (i > arglen) {
            result = -22;
            break;
        }
        p[i] = 0;
        cache_nsec = strtol((char *)&p[j], 0, 10);
        i++;
        result = func_0AF84(strtol((char *)&p[i], 0, 10), cache_path, 1);
        break;
    }
    case 0x4397:
        for (i = 0; i < 16; i++) {
            if (cd_files[i].flags & 4)
                break;
        }
        result = -16;
        if (i != 16)
            break;
        result = func_0AF84(0, 0, 0);
        break;
    default:
        printf("Un-support devctl %08x\n", cmd);
        result = -5;
        break;
    }
    SetEventFlag(ncmd_ef, 1);
    return result;
}

/* 0x03060: the cdrom0: device's lseek operation (whence 0 set, 1 from the position, 2
   back from the end: size - offset; other values leave the position and return -1).
   The position is limited to the size. For a stream file the stream is moved to the
   new position's sector (cdrom_stm0: devctl 0x4393, command 9; -5 when that fails).
   Returns the new position. What decided the match: cases 1 and 2 store the position and
   read it back as the result; the clamp is one chained assignment; the stream's sector
   is stored before the command number. */
s32 func_03060(IopFile *f, s32 offset, s32 whence)
{
    StmDevctl stm;
    u32 bits;
    s32 stm_result;
    CdFile *cd;
    s32 result;

    result = -1;
    if (cdvd_debug > 0)
        printf("fileIO SEEK\n");
    WaitEventFlag(ncmd_ef, 1, 0x10, &bits);
    cd = &cd_files[f->privdata];
    switch (whence) {
    case 0:
        cd->position = offset;
        result = offset;
        break;
    case 1:
        cd->position += offset;
        result = cd->position;
        break;
    case 2:
        cd->position = cd->size - offset;
        result = cd->position;
        break;
    }
    if (cd->position > cd->size) {
        result = cd->position = cd->size;
    }
    if (cd->flags & 8) {
        memset(&stm, 0, sizeof(stm));
        stm.posszarg1 = cd->lsn + result / 2048;
        stm.cmdid = 9;
        if (ioman_31("cdrom_stm0:", 0x4393, &stm, sizeof(stm), &stm_result, 4) < 0 || stm_result == 0)
            result = -5;
    }
    SetEventFlag(ncmd_ef, 1);
    return result;
}

/* 0x03218: a cdrom0: device operation that is not supported: prints "nulldev0 call" and
   returns -5 (EIO). */
s32 func_03218(void)
{
    printf("nulldev0 call\n");
    return -5;
}

/* 0x03240: the same for an operation with a 64-bit result (v1:v0 = -1:-5, so the
   function returns the 64-bit value -5). */
s64 func_03240(void)
{
    printf("nulldev0 call\n");
    return -5;
}
