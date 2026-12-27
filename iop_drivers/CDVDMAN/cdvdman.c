/*
 * CDVDMAN.IRX ("cdvd_driver", IOPRP280 image) - the IOP CD/DVD driver (sceCd* functions).
 * Hand-written from the retail disassembly; begun in the twenty-first pass with the file
 * search's directory cache, so only a few functions are written. Functions are in address
 * order; each comment gives its address.
 * Compiler: Sony's IOP GCC 2.8.1, cc1 -O2 -G0 and no -msoft-float; assembler iop-as -g.
 * Checked with: try_match.py IOPRP280/CDVDMAN iop_drivers/CDVDMAN/cdvdman.c and
 * link_module.py with the same arguments (iop_drivers/tools). DRIVER_DECOMP_STATUS.md has
 * the current totals. cdvdman_matched_draft.c beside this file is machine text (m2c), not
 * part of this source.
 *
 * WARNING: Functions marked NOT MATCHED are unverified readings of the disassembly. Only
 * byte-matched functions are checked. Do not rely on unmatched functions for behaviour.
 */
/* Second source file of the module (twenty-ninth pass): module start and the cdrom0:
   device, 0x00000-0x0326c, are in cdrom_dev.c; the declarations both use are in cdvdman.h.
   The checks compile each file on its own. @unit cdrom_dev.c
   This file holds what retail built from at least two more objects: 0x03270-0x08bec and
   0x08bf0 to the end (the DNAS280 build links them the other way round; see
   DRIVER_DECOMP_STATUS.md, twenty-ninth pass). No string occurs in both, so one file gives
   the same bytes. */
#include "cdvdman.h"

/* Defined here with an initialiser (as CDVDFSV's block_dma): declared extern, iop-as -g
   puts a nop between func_0A07C's load of cdvd+0x88 and its store to this symbol. */
u32 layer1_start = 0;                      /* @0xd268 layer1_start: first sector of layer 1 */

/* 0x03270: prints a hex dump of size bytes at data, 16 to a line (not called in this
   module's matched code). */
void func_03270(u8 *data, s32 size)
{
    s32 i;

    Kprintf("Hex Dump addr %08x\n", data);
    for (i = 0; i < size; i++) {
        if ((i & 0xf) == 0 && i != 0)
            printf("\n");
        Kprintf(" %02x", data[i]);
    }
    Kprintf("\n");
}

/* 0x03314: reads the drive's mechanism version (func_086C8; while its flag bit 0x80 is
   set, retried up to 100 more times 2 ms apart, "_sceCdMV error" at debug level 1;
   returns 0 when that runs out) and sets the feature flags from the version (the low
   three bytes as one number, byte 1 highest): unk_d1e4 above 0x106ff, unk_d1e8 above
   0x201ff, unk_d1ec above 0x203ff, mv_d1f0 above 0x207ff, mv_d1f8 above 0x4ffff, mv_d1fc
   above 0x501ff, mv_d200 above 0x503ff; mv_bit = bit 0 of byte 2. Returns 1.
   What decided the match: the version built up in three statements (|=); one expression
   gives other registers. */
s32 func_03314(void)
{
    u8 version[16];
    u32 status;
    s32 i;
    u32 mv;

    i = 0;
    status = 0;
    while (func_086C8(version, &status) == 0 && (status & 0x80)) {
        if (i >= 101)
            return 0;
        func_0370C(2000);
        i++;
        if (cdvd_debug > 0)
            Kprintf("_sceCdMV error\n");
    }
    mv = version[3];
    mv |= version[2] << 8;
    mv |= version[1] << 16;
    mv_bit = version[2] & 1;
    if (cdvd_debug > 0)
        Kprintf("MV %02x %02x %02x %02x\n", version[0], version[1], version[2], version[3]);
    if (mv > 0x106ff)
        unk_d1e4 = 1;
    else
        unk_d1e4 = 0;
    if (mv > 0x201ff)
        unk_d1e8 = 1;
    else
        unk_d1e8 = 0;
    if (mv > 0x203ff)
        unk_d1ec = 1;
    else
        unk_d1ec = 0;
    if (mv > 0x207ff)
        mv_d1f0 = 1;
    else
        mv_d1f0 = 0;
    if (mv > 0x4ffff)
        mv_d1f8 = 1;
    else
        mv_d1f8 = 0;
    if (mv > 0x501ff)
        mv_d1fc = 1;
    else
        mv_d1fc = 0;
    if (mv > 0x503ff)
        mv_d200 = 1;
    else
        mv_d200 = 0;
    return 1;
}

/* 0x035d8: signals a semaphore, from a thread or from an interrupt handler. */
void func_035D8(s32 sema)
{
    if (QueryIntrContext() == 0)
        SignalSema(sema);
    else
        iSignalSema(sema);
}

/* 0x0361c: sets bits of an event flag, from a thread or from an interrupt handler. */
void func_0361C(s32 ef, u32 bits)
{
    if (QueryIntrContext() == 0)
        SetEventFlag(ef, bits);
    else
        iSetEventFlag(ef, bits);
}

extern s32 ClearEventFlag(s32 ef, u32 bits);
extern s32 iClearEventFlag(s32 ef, u32 bits);

/* 0x0366c: clears bits of an event flag (bits is the mask kept), from a thread or from an
   interrupt handler. */
void func_0366C(s32 ef, u32 bits)
{
    if (QueryIntrContext() == 0)
        ClearEventFlag(ef, bits);
    else
        iClearEventFlag(ef, bits);
}

typedef struct {
    u32 attr;
    u32 option;
    u32 init_bits;
    u32 curr_bits;
    s32 num_threads;
    s32 reserved1;
    s32 reserved2;
} EventFlagInfo;

extern s32 ReferEventFlagStatus(s32 ef, EventFlagInfo *info);
extern s32 iReferEventFlagStatus(s32 ef, EventFlagInfo *info);

/* 0x036bc: reads an event flag's status, from a thread or from an interrupt handler. */
void func_036BC(s32 ef, EventFlagInfo *info)
{
    if (QueryIntrContext() == 0)
        ReferEventFlagStatus(ef, info);
    else
        iReferEventFlagStatus(ef, info);
}

extern s32 scmd_ef;                        /* @0xd280 scmd_ef: bit 0 = no S command running */
extern void *user_callback;                /* @0xd290 user_callback: sceCdCallback's function */
extern void *poff_callback;                /* @0xd2a8 poff_callback: sceCdPOffCallback's function */
extern void *poff_arg;                     /* @0xd294 poff_arg: its argument */

/* 0x037bc: sceCdCallback (export 37): sets the function called when a command ends and
   returns the previous one. Returns 0 (and changes nothing) while an N command is
   running (sceCdSync(1) non-zero) or an S command holds bit 0 of scmd_ef. */
void *sceCdCallback(void *func)
{
    u32 bits;
    void *old;

    if (sceCdSync(1) != 0)
        return 0;
    if (PollEventFlag(scmd_ef, 1, 0x10, &bits) == -421)
        return 0;
    old = user_callback;
    user_callback = func;
    func_0361C(scmd_ef, 1);
    return old;
}

/* 0x0383c: sceCdPOffCallback (export 78): sets the function (and its argument) called
   from the interrupt handler when the power-off interrupt comes; returns the previous
   function. sceCdSC(-26) reads both back. */
void *sceCdPOffCallback(void *func, void *arg)
{
    s32 state;
    void *old;

    CpuSuspendIntr(&state);
    old = poff_callback;
    poff_callback = func;
    poff_arg = arg;
    CpuResumeIntr(state);
    return old;
}

/* 0x0370c: DelayThread(usec), but only from a thread with interrupts enabled; otherwise
   returns 0 at once. */
s32 func_0370C(s32 usec)
{
    s32 state;
    s32 disabled;

    disabled = CpuSuspendIntr(&state);
    CpuResumeIntr(state);
    if (QueryIntrContext() != 0 || disabled != 0)
        return 0;
    return DelayThread(usec);
}

s32 func_038C0(CdvdState *s);


extern volatile s32 cur_func;              /* @0xd2b0 cur_func: number of the command running */
extern volatile s32 unk_d1e0;              /* @0xd1e0 unk_d1e0: command number when sceCdBreak stopped it */
extern s32 unk_d1e8;                       /* @0xd1e8 unk_d1e8 */
extern void *func0_callback;               /* @0xd298 func0_callback */
extern void *func1_callback;               /* @0xd2ac func1_callback */
extern s32 unk_d5c0;                       /* @0xd5c0 unk_d5c0 */
extern s32 DisableIntr(s32 irq, s32 *state);
void func_0541C(CdvdState *s);
extern s32 func_06E6C(u32 lsn, u32 nsec, void *buffer, CdRMode *mode, s32 a4, s32 a5, s32 a6);
s32 sceCdRead0(u32 lsn, u32 nsec, void *buffer, CdRMode *mode, u32 chunk, s32 arg5);
extern s32 func_08BE4(s32 a0, s32 a1, s32 a2);
void func_07B48(s32 flg);

/* 0x038a0: sceCdstm0Cb (export 48): sets func0_callback (called by the command end for
   +0x0c = 1, see func_038C0); returns 0. */
s32 sceCdstm0Cb(void *func)
{
    func0_callback = func;
    return 0;
}

/* 0x038b0: sceCdstm1Cb (export 49): the same for func1_callback (+0x0c = 2). */
s32 sceCdstm1Cb(void *func)
{
    func1_callback = func;
    return 0;
}

/* 0x038c0: command end, called by the interrupt handler (func_04034) with the driver
   state. In order:
   - end_result = intr_result; event flag cdvd_ef gets masks 0x29 (1, 8, 0x20: what
     sceCdSync and the other waiters wait for); interrupt line 0x23 is disabled
     (DisableIntr; it is not enabled again here). An error byte of 0x32 becomes 0.
   - func_0541C(s) when the byte at +0x58 is 0.
   - Recovery from a failed read, first form ("dec mode 0x00"): when the error is 0x30
     with command 1 running, or the error is 1 with a time-out recorded (+0x80) and
     unk_d1e0 == 1; and unk_d1e8, +0x0c, +0x34 and the recovery step are 0 and the read's
     try count is not 1. Unless the abort halfword +0xc0 is set (then +0xc2 = 1), it
     plans 0x20 / nsec + 1 reads (nsec = +0x54 if non-zero, else the read's count), starts
     at lsn + nsec + 0x30 (lsn < 0x61) or lsn - 0x50, sets the read mode's spindle byte to
     0x10 and reads (func_06E6C). Success: error 0, the start moves on by nsec, one
     read less, recovery step 1 (2 after the last) and the function returns 1 at once.
     Failure: error 0x30, recovery step 0.
   - Second form ("dec mode 0x01"), when bits 0-3 of register 0xbf402013 are non-zero,
     the error is 0x30 (or 1 with a time-out), the recovery step and +0x0c are 0, the
     command is not 9 or 2 and the try count is not 1..4: unless +0xc0 is set (then +0xc2
     = 2) the same read is retried with spindle (those bits + 0xd); success: error 0,
     return 1; failure: error 0x30.
   - The time-out word +0x80 is cleared; recovery step 1 reads the next planned block
     (as above), step 2 rereads the original request with sceCdRead0 (success: error 0,
     step 3, return 1), step 3 ends recovery (step 0). A failed step sets error 0x30.
   - Then: func_08BE4(0, 0, 0) when +0x9c is set (+0x9c = 2 is cleared after);
     func_07B48(state) for stream states 1 and 3 ("Read2intrCDVD") when +0x8c is 0;
     func0_callback(1) / func1_callback(1) for +0x0c = 1 / 2 when +0x8c and +0x10 are 0;
     unk_d5c0 = 0 when +0x10 is 0.
   - The sceCdCallback function, when set, is called with the command number (0xe and 9
     passed as 1) when a command was running, +0x10 and +0x8c are 0; the command number
     is cleared first. The command number is also cleared when no call-back is set.
   - Returns 1 on every path.
   Matched in the twenty-third pass. Shapes that are what matches: the volatile local
   `sink` (retail stores end_result and then +0x0c to a stack word nobody reads); the
   error byte read once into a u8 local for the two compares; the retry count divisor as
   a conditional expression and the start lsn as `>= 0x61 ? ... : ...`; the call-back in
   a local; the two `goto`s are where retail jumps back into shared code (case 1's
   successful read continues in the first form's success code, and the early
   successes go to the final return). */
s32 func_038C0(CdvdState *s)
{
    volatile s32 sink;
    CdRMode mode;
    s32 state;
    u8 err;
    u32 nsec;
    s32 speed;
    s32 func;
    void (*callback)(s32);

    sink = s->end_result = s->intr_result;
    iSetEventFlag(cdvd_ef, 0x29);
    DisableIntr(0x23, &state);
    if (s->error == 0x32)
        s->error = 0;
    if (cdvd_debug > 0)
        Kprintf("Intr call func_num: %d Err= %02x OnTout= %d\n", cur_func, s->error, s->unk80);
    sink = s->unk0c;
    if (s->unk58 == 0)
        func_0541C(s);
    err = s->error;
    if (((err == 0x30 && cur_func == 1) || (err == 1 && s->unk80 != 0 && unk_d1e0 == 1))
        && unk_d1e8 == 0 && s->unk0c == 0 && s->unk34 == 0 && s->recover == 0
        && s->read_mode.trycount != 1) {
        cdvd.unk7c = 0;
        if (s->unkc0 != 0) {
            s->unkc2 = 1;
        } else {
            if (cdvd_debug > 0)
                Kprintf("dec mode 0x00\n");
            s->retry_left = 0x20 / (s->unk54 != 0 ? s->unk54 : s->read_nsec);
            s->retry_left = s->retry_left != 0 ? s->retry_left + 1 : 1;
            s->retry_lsn = s->read_lsn >= 0x61 ? s->read_lsn - 0x50
                                               : s->read_lsn + s->read_nsec + 0x30;
            nsec = s->unk54;
            if (nsec == 0)
                nsec = s->read_nsec;
            s->read_mode.spindlctrl = 0x10;
            if (func_06E6C(s->retry_lsn, nsec, s->read_buf, &s->read_mode, s->unk00, 0, 0) == 0) {
                s->error = 0x30;
                s->recover = 0;
            } else {
            advance:
                s->error = 0;
                s->retry_lsn += s->read_nsec;
                s->retry_left--;
                s->recover = s->retry_left == 0 ? 2 : 1;
                goto done;
            }
        }
    }
    if (cdvd_debug > 0)
        Kprintf("Recover_Stat:%d\n", s->recover);
    speed = CDVD_REG13 & 0xf;
    if (speed != 0) {
        err = s->error;
        if ((err == 0x30 || (err == 1 && s->unk80 != 0)) && s->recover == 0 && s->unk0c == 0
            && cur_func != 9 && cur_func != 2
            && !(s->read_mode.trycount >= 1 && s->read_mode.trycount <= 4)) {
            cdvd.unk7c = 0;
            if (s->unkc0 != 0) {
                s->unkc2 = 2;
            } else {
                if (cdvd_debug > 0)
                    Kprintf("dec mode 0x01\n");
                mode.trycount = s->read_mode.trycount;
                mode.datapattern = s->read_mode.datapattern;
                mode.spindlctrl = speed + 0xd;
                if (func_06E6C(s->read_lsn, s->read_nsec, s->read_buf, &mode, s->unk00, s->unk54,
                               s->unk50) != 0) {
                    s->error = 0;
                    goto done;
                }
                s->error = 0x30;
            }
        }
    }
    s->unk80 = 0;
    switch (s->recover) {
    case 1:
        cdvd.unk7c = 0;
        nsec = s->unk54;
        if (nsec == 0)
            nsec = s->read_nsec;
        if (s->error == 0
            && func_06E6C(s->retry_lsn, nsec, s->read_buf, &s->read_mode, s->unk00, 0, 0) != 0)
            goto advance;
        s->error = 0x30;
        s->recover = 0;
        break;
    case 2:
        cdvd.unk7c = 0;
        if (sceCdRead0(s->read_lsn, s->read_nsec, s->read_buf, &s->read_mode, s->unk54, s->unk50)
            == 0) {
            s->error = 0x30;
            s->recover = 0;
            break;
        }
        s->error = 0;
        s->recover = 3;
        return 1;
    case 3:
        s->recover = 0;
        break;
    }
    if (s->unk9c != 0)
        func_08BE4(0, 0, 0);
    if ((s->read2_flg == 1 || s->read2_flg == 3) && s->dl_reading == 0) {
        if (cdvd_debug > 0)
            Kprintf("call Read2intrCDVD()\n");
        func_07B48(s->read2_flg);
    }
    cdvd.unk7c = 0;
    if (s->unk9c == 2)
        s->unk9c = 0;
    if (s->unk0c == 1 && s->dl_reading == 0 && s->read2_flg == 0) {
        if (func0_callback != 0)
            ((void (*)(s32))func0_callback)(1);
        else if (cdvd_debug > 0)
            Kprintf("Intr func0 no seting");
    }
    if (s->unk0c == 2 && s->dl_reading == 0 && s->read2_flg == 0) {
        if (func1_callback != 0)
            ((void (*)(s32))func1_callback)(1);
        else if (cdvd_debug > 0)
            Kprintf("Intr func1 no seting");
    }
    if (s->read2_flg == 0)
        unk_d5c0 = 0;
    if (cdvd_debug > 0)
        Kprintf("Intr call user callback func_addr %08x num %d flg %d\n", user_callback, cur_func,
                s->read2_flg);
    callback = user_callback;
    if (callback != 0) {
        if (cur_func != 0 && s->read2_flg == 0 && s->dl_reading == 0) {
            func = cur_func;
            cur_func = 0;
            if (func == 0xe || func == 9)
                func = 1;
            callback(func);
        }
        if (user_callback != 0)
            return 1;
    }
    cur_func = 0;
done:
    return 1;
}

/* 0x04034: the CDVD interrupt handler (arg is the driver state, cdvd). First the last
   command result is kept (intr_result = end_result) and, unless the error byte is 1,
   the error register 0xbf402006 is copied to cdvd.error. Then the interrupt register
   0xbf402008, each bit acknowledged by writing it back:
   - bit 0 (command end): intr_result = -1 when bit 0 of the status register 0xbf402005
     is set, else 1;
   - bit 2 (power-off): event flag cdvd_ef gets mask 4 and then mask 0x10, and the
     sceCdPOffCallback function is called with its argument; when bit 0 was not also set
     the handler returns 1 here;
   - bit 2 clear: intr_result = 1, intr_count + 2 (see below), and 2 is written back.
   Then, unless mask 0x20 of cdvd_ef is set or the error byte is non-zero, drive_request
   is set to 1 and the handler returns 1; otherwise it returns func_038C0(arg), the
   command end. So mask 4 of cdvd_ef (what CDVDFSV's call-back thread waits for) comes
   only from the power-off bit.
   Matched in the twenty-third pass. What matches is not plain style: the state is
   reached through arg, a copy s, and pointers to intr_count and intr_result taken at the
   start; retail writes intr_result twice (through the pointer and the member) and adds 1
   to intr_count twice through the two names, so intr_count goes up by 2 for each such
   interrupt. The error register is stored to cdvd.error, to a volatile local and back
   (the cast makes the first store a plain one, as retail has it). The bit-0 result must
   be an if/else; a conditional expression gives other code. */
s32 func_04034(void *arg)
{
    volatile u8 err;
    EventFlagInfo info;
    CdvdState *s;
    s32 ended;
    s32 *result;
    u8 *count;

    ended = 0;
    s = arg;
    count = &((CdvdState *)arg)->intr_count;
    result = &((CdvdState *)arg)->intr_result;
    ((CdvdState *)arg)->intr_result = ((CdvdState *)arg)->end_result;
    if (((CdvdState *)arg)->error != 1) {
        err = ((CdvdState *)arg)->error = CDVD_ERROR_REG;
        *(volatile u8 *)&((CdvdState *)arg)->error = err;
    } else
        err = CDVD_ERROR_REG;
    if (CDVD_INTR_REG & 1) {
        if (CDVD_STATUS & 1)
            *result = s->intr_result = -1;
        else
            *result = s->intr_result = 1;
        CDVD_INTR_REG = 1;
        ended = 1;
    }
    if (CDVD_INTR_REG & 4) {
        CDVD_INTR_REG = 4;
        iSetEventFlag(cdvd_ef, 4);
        iSetEventFlag(cdvd_ef, 0x10);
        if (poff_callback != 0)
            ((void (*)(void *))poff_callback)(poff_arg);
        if (ended == 0)
            return 1;
    } else {
        *result = s->intr_result = 1;
        s->intr_count++;
        (*count)++;
        CDVD_INTR_REG = 2;
    }
    iReferEventFlagStatus(cdvd_ef, &info);
    if ((info.curr_bits & 0x20) == 0 && s->error == 0) {
        s->drive_request = 1;
        return 1;
    }
    return func_038C0(arg);
}

extern s32 func_06654(s32 a0);
extern s32 func_06B9C(u8 *info);
extern u8 *dual_info;                      /* @0xd270 dual_info: buffer of the DVD dual-layer information */
u32 func_0420C(u8 *info);

/* 0x04238: reads the DVD dual-layer information when needed; sceCdSC(-0x16) returns
   the result. In an interrupt handler: returns 1 at once. When func_06654(4) is 0 and
   the information was already read (dl_type is not 0xff): returns 1. Otherwise
   dl_reading is set (the command end then calls no call-back), func_06B9C reads the
   information into dual_info; on failure dl_type = 0xff and 0 is returned. Then
   dl_layer1_start = func_0420C(info) and dl_type from byte 0xe of the information: 0 when
   bits 0x60 are clear (one layer), else 2 when bit 0x10 is set, else 1. When dl_fixed is
   set the start is replaced by dl_fixed_start and dl_type becomes 0 ("DualEmuON").
   Returns 1. */
s32 func_04238(void)
{
    u8 *info;
    u8 type;

    if (QueryIntrContext() != 0)
        return 1;
    if (func_06654(4) == 0 && cdvd.dl_type != 0xff)
        return 1;
    info = dual_info;
    cdvd.dl_reading = 1;
    if (func_06B9C(info) == 0) {
        cdvd.dl_reading = 0;
        cdvd.dl_type = 0xff;
        return 0;
    }
    cdvd.dl_reading = 0;
    cdvd.dl_layer1_start = func_0420C(info);
    type = info[0xe];
    if (type & 0x60)
        cdvd.dl_type = (type & 0x10) ? 2 : 1;
    else
        cdvd.dl_type = 0;
    if (cdvd.dl_fixed != 0) {
        if (cdvd_debug > 0)
            Kprintf("CDVD:DualEmuON\n");
        cdvd.dl_layer1_start = cdvd.dl_fixed_start;
        cdvd.dl_type = 0;
    }
    if (cdvd_debug > 0)
        Kprintf("DvdDual_info: %02x\tLayer1_LSN:%d opo_or_para %d\n", info[0xe],
                cdvd.dl_layer1_start, cdvd.dl_type);
    return 1;
}

/* 0x0420c: the first sector of layer 1 from a DVD's dual-layer information: the 24-bit
   big-endian number at bytes 0x15..0x17, minus 0x30000, plus 1 (func_04238 stores it in
   the driver's state at 0x1a628).
   Matched (twenty-fourth pass): the subtraction and the increment are two statements
   on a variable. Written as one expression (also with casts, a 0xfffd0000 constant or
   the variable initialised with the subtraction) the compiler folds -0x30000 + 1 into
   one constant formed before the loads (9 words differ). */
u32 func_0420C(u8 *info)
{
    u32 n;

    n = info[0x17] + (info[0x16] << 8) + (info[0x15] << 16);
    n -= 0x30000;
    n++;
    return n;
}

extern s32 func_06DE4(void);
extern s32 sceCdTrayReq(s32 mode, u32 *traycnt);
extern char *dual_emu_id;                  /* @0xd204 dual_emu_id: the 20-byte id a "DualEmu" disc must carry */

/* 0x04398: the lsn to send to the drive for a DVD read of lsn ("sceCdLsnDualChg";
   sceCdSC(-0x17) returns it, CDVDFSV uses it for DVD reads). lsn unchanged when
   func_06DE4() is 0 or the dual-layer information cannot be read (func_04238).
   - Normal case (dl_fixed 0): lsn - 0x10 when the disc has two layers (dl_type non-zero)
     and lsn >= the layer-1 start, else lsn.
   - "DualEmu" (dl_fixed set: one dual-layer image on two discs, layer 1 from
     dl_fixed_start): the wanted layer is 1 when the disc in the drive is layer 0
     (dl_emu_disc) and lsn >= dl_fixed_start, 0 when it is layer 1 and lsn is below it.
     If no change is needed the result is lsn, minus dl_fixed_start when the disc in is
     layer 1. Otherwise (not in an interrupt handler; there lsn is returned unchanged) it
     asks for the other disc ("Exchange it for the Layer_%d_Disk Please."), opens the tray
     (sceCdTrayReq(0) until accepted) and, with dl_reading set, reads sector 0xe of each
     disc put in (when func_06DE4() allows, else waits 16 ms): a read error, an id that
     differs from dual_emu_id in its 20 bytes at 0x68, byte 0x83 not 2 or bit 1 of byte
     0x84 clear ("Not Master Disk") or the wrong layer number (byte 0x85) open the tray
     again; the right disc sets dl_emu_disc. The result is then as above and dl_reading is
     cleared.
   Printed at debug level 1: the lsn and the result. The port needs only the normal case.
   Matched in the twenty-sixth pass. What decided it: the DualEmu result computed from lsn
   in an if/else (`result = lsn; if (...) result = lsn - start;` lets the compiler use
   result - start and merge the tails differently; `?:` gives the same bytes as the
   if/else, the bytes cannot tell which was written); the disc loop a do-while with the
   "drive not ready" wait in an else; `layer != info[0x85]` in that operand order. */
s32 func_04398(u32 lsn)
{
    CdRMode mode;
    u32 traycnt;
    u32 result;
    s32 layer;
    s32 ok;
    s32 i;
    u8 *info;

    layer = 2;
    if (func_06DE4() == 0)
        return lsn;
    if (func_04238() == 0)
        return lsn;
    if (cdvd.dl_fixed == 0) {
        result = lsn;
        if (cdvd.dl_type != 0 && lsn >= cdvd.dl_layer1_start)
            result = lsn - 0x10;
        if (cdvd_debug > 0)
            Kprintf("CDVD: sceCdLsnDualChg lsn %d: change lsn %d\n", lsn, result);
        return result;
    }
    if (cdvd.dl_emu_disc == 0 && lsn >= cdvd.dl_fixed_start)
        layer = 1;
    if (cdvd.dl_emu_disc != 0 && lsn < cdvd.dl_fixed_start)
        layer = 0;
    if (layer == 2) {
        if (cdvd.dl_emu_disc != 0)
            result = lsn - cdvd.dl_fixed_start;
        else
            result = lsn;
        if (cdvd_debug > 0)
            Kprintf("CDVD: sceCdLsnDualChg lsn %d: change lsn %d\n", lsn, result);
        return result;
    }
    if (QueryIntrContext() != 0)
        return lsn;
    if (cdvd_debug >= 0)
        Kprintf("CDVD: Exchange it for the Layer_%d_Disk Please.\n", layer);
    while (sceCdTrayReq(0, &traycnt) == 0)
        ;
    mode.trycount = 0;
    mode.spindlctrl = 0;
    mode.datapattern = 0;
    cdvd.dl_reading = 1;
    info = dual_info;
    do {
        if (func_06DE4() != 0) {
            ok = sceCdRead0(0xe, 1, info, &mode, 0, 0);
            sceCdSync(3);
            if (cdvd.error != 0 && ok == 0) {
                if (cdvd_debug > 0)
                    Kprintf("CDVD: LsnDualChg Read Error %02x, %d\n", cdvd.error, ok);
                continue;
            }
            for (i = 0; i < 20; i++) {
                if (info[0x68 + i] != dual_emu_id[i])
                    break;
            }
            if (i != 20 || info[0x83] != 2 || (info[0x84] & 2) == 0) {
                if (cdvd_debug >= 0)
                    Kprintf("CDVD: Not Master Disk %s\n", &info[0x68 + i]);
                while (sceCdTrayReq(0, &traycnt) == 0)
                    ;
                continue;
            }
            if (layer != info[0x85]) {
                if (cdvd_debug >= 0) {
                    Kprintf("CDVD: Layer_%d Disk not Found\n", layer);
                    if (cdvd_debug >= 0)
                        Kprintf("CDVD: Exchange it for the Layer_%d_Disk Please.\n", layer);
                }
                if (cdvd.dl_emu_disc == 0 && lsn >= cdvd.dl_fixed_start)
                    layer = 1;
                while (sceCdTrayReq(0, &traycnt) == 0)
                    ;
                continue;
            }
            cdvd.dl_emu_disc = layer;
            layer = 2;
        } else {
            func_0370C(16000);
        }
    } while (layer != 2);
    if (cdvd.dl_emu_disc != 0)
        result = lsn - cdvd.dl_fixed_start;
    else
        result = lsn;
    cdvd.dl_reading = 0;
    if (cdvd_debug > 0)
        Kprintf("CDVD: sceCdLsnDualChg lsn %d: change lsn %d\n", lsn, result);
    return result;
}

/* 0x047b0: sceCdReadDvdDualInfo (export 83): *on_dual = 1 when the disc in the drive has
   two layers, *layer1_start = the first sector of layer 1 (both 0 first). Switches the
   "DualEmu" mode off (dl_fixed = 0) and then:
   - drives without the mechanism-version bit (mv_bit 0): the dual-layer information
     (func_04238; 0 when it cannot be read), on_dual = dl_type non-zero, the start from
     dl_layer1_start; returns 1.
   - otherwise: 1 at once when func_06DE4() is 0; 0 unless boot_media is 2 (DVD) or 0xff.
     Sector 0xe is read into dual_info (sceCdRead0, then sceCdSync(3)); a read error
     returns 0 ("ReadDvdDualInfo Read Error" at debug level 1). When the 20 bytes at 0x68
     differ from dual_emu_id ("PlayStation Master Disc"), the result is as for the first
     case. A master disc with byte 0x83 not 2 or bit 1 of byte 0x84 clear returns 1 and
     changes nothing. Else DualEmu is switched on: dl_emu_disc = byte 0x85, dl_fixed_start
     = the little-endian word at 0x86 plus 1, dl_type = 0, dl_layer1_start =
     dl_fixed_start, dl_fixed = 1; on_dual = 1, layer1_start = that start; returns 1.
   NOT MATCHED (twenty-ninth pass): 640 bytes against 648, only at the boot_media test.
   Retail: `beq 2 -> read; beq 0xff -> read + 4 (li a0,14 in the slot); j end; move
   v0,zero`; this compiles `beq 2 -> read; bne 0xff -> end (move v0,zero in the slot)`.
   Everything after it agrees once shifted by the 2 words. Tried, all the same bytes:
   `!=` and `&&`, `== ||` with goto, `!( || )`, an empty then-branch with `else return
   0`, nested ifs, two separate gotos, a switch with cases 2 and 0xff. */
s32 sceCdReadDvdDualInfo(s32 *on_dual, u32 *layer1_start)
{
    CdRMode mode;
    s32 ok;
    s32 i;
    u8 *info;

    *on_dual = 0;
    *layer1_start = 0;
    cdvd.dl_fixed = 0;
    if (mv_bit == 0) {
        if (func_04238() == 0)
            return 0;
        *on_dual = cdvd.dl_type != 0;
        *layer1_start = cdvd.dl_layer1_start;
        return 1;
    }
    if (func_06DE4() == 0)
        return 1;
    if (boot_media != 2 && boot_media != 0xff)
        return 0;
    info = dual_info;
    mode.trycount = 0;
    mode.spindlctrl = 0;
    mode.datapattern = 0;
    ok = sceCdRead0(0xe, 1, info, &mode, 0, 0);
    sceCdSync(3);
    if (cdvd.error != 0 && ok == 0) {
        if (cdvd_debug > 0)
            Kprintf("CDVD: ReadDvdDualInfo Read Error %02x, %d\n", cdvd.error, ok);
        return 0;
    }
    for (i = 0; i < 20; i++) {
        if (info[0x68 + i] != dual_emu_id[i])
            break;
    }
    if (i != 20) {
        if (func_04238() == 0)
            return 0;
        *on_dual = cdvd.dl_type != 0;
        *layer1_start = cdvd.dl_layer1_start;
        return 1;
    }
    if (info[0x83] != 2 || (info[0x84] & 2) == 0)
        return 1;
    cdvd.dl_emu_disc = info[0x85];
    cdvd.dl_fixed_start = info[0x86] + (info[0x87] << 8) + (info[0x88] << 16) + (info[0x89] << 24) + 1;
    cdvd.dl_type = 0;
    cdvd.dl_layer1_start = cdvd.dl_fixed_start;
    cdvd.dl_fixed = 1;
    *on_dual = 1;
    *layer1_start = cdvd.dl_layer1_start;
    if (cdvd_debug > 0)
        Kprintf("sceCdReadDvdDualInfo():Cur_Disk %d layer1_start %d\n", cdvd.dl_emu_disc, cdvd.dl_fixed_start);
    return 1;
}

/* 0x04a38: sceCdSC (export 50): driver settings and state, by code (negative); param is
   read or written as noted. A chain of compares in retail (no table).
   -26: *param = unk_d2a8, returns unk_d294. -25: returns unk_d274.
   -23: returns func_04398(*param) (the lsn moved for layer 1; CDVDFSV's DVD read).
   -22: returns func_04238() (non-zero: DVD layer information read; CDVDFSV refuses DVD
        reads when 0). -18: cdvd.unk80 = *param, returns 0.
   -17: returns unk_timeout (5000). -16: *param = &cdvd_debug, returns 0xff.
   -15: returns read_timeout (15000 ms). -14: *param = &cdvd, returns 0xff.
   -13: boot mode 4's first byte: 0..2 -> boot_media = 0xff, 3 -> boot_media = 0; returns 1.
   -12: disc type 0x14 counts as media 2, 0x10..0x13 and 0xfd as media 1, anything else
        returns 0; returns 1 when boot_media is that media or 0xff, else 0.
   -11: returns cdvd_ef. -10: *param non-zero: waits for bit 0 of ncmd_ef and clears it
        (one EE N command at a time); 0: sets it again. ncmd_owner = *param, returned.
   -9: returns cdvdman_version (0x223). -8: spindle_override = *param, returns 1.
   -4: returns unk_d1d4. -3: returns cdvd.read2_flg. -2: cdvd.error = *param (a byte),
   returns it. Any other code: *param = cdvd.error; unless code is -1, cdvd.unk0c =
   code; returns cdvd.unk0c.
   Matched in the twenty-second pass. Shapes that are what matches, not style: -12 tests
   boot_media inside each case (the compiler merges the two tails); -3 reads read2_flg
   through a volatile cast (sceCdDiskReady reads it plainly); the last part goes through a
   pointer to unk0c, and retail stores the code twice. */
s32 sceCdSC(s32 code, u32 *param)
{
    u32 bits;
    u8 *mode;
    volatile s32 *status;

    if (code == -26) {
        *param = unk_d2a8;
        return unk_d294;
    }
    if (code == -25)
        return unk_d274;
    if (code == -23)
        return func_04398(*param);
    if (code == -22)
        return func_04238();
    if (code == -18) {
        cdvd.unk80 = *param;
        return 0;
    }
    if (code == -17)
        return unk_timeout;
    if (code == -16) {
        *param = (u32)&cdvd_debug;
        return 0xff;
    }
    if (code == -15)
        return read_timeout;
    if (code == -14) {
        *param = (u32)&cdvd;
        return 0xff;
    }
    if (code == -13) {
        mode = QueryBootMode(4);
        if (mode != 0) {
            switch (*mode) {
            case 0:
            case 1:
            case 2:
                boot_media = 0xff;
                break;
            case 3:
                boot_media = 0;
                break;
            }
        }
        return 1;
    }
    if (code == -12) {
        switch (CDVD_DISK_TYPE) {
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0xfd:
            if (boot_media == 1 || boot_media == 0xff)
                return 1;
            break;
        case 0x14:
            if (boot_media == 2 || boot_media == 0xff)
                return 1;
            break;
        }
        return 0;
    }
    if (code == -11)
        return cdvd_ef;
    if (code == -10) {
        if (*param != 0)
            WaitEventFlag(ncmd_ef, 1, 0x10, &bits);
        else
            SetEventFlag(ncmd_ef, 1);
        ncmd_owner = *param;
        if (cdvd_debug >= 2)
            Kprintf("EE_ncmd_working code= %d\n", ncmd_owner);
        return ncmd_owner;
    }
    if (code == -9)
        return cdvdman_version;
    if (code == -8) {
        spindle_override = *param;
        return 1;
    }
    if (code == -4)
        return unk_d1d4;
    if (code == -3)
        return *(volatile s32 *)&cdvd.read2_flg;
    if (code == -2) {
        cdvd.error = *param;
        return cdvd.error;
    }
    status = &cdvd.unk0c;
    *param = cdvd.error;
    if (code != -1) {
        *status = code;
        *status = code;
    }
    return *status;
}

extern s32 GetThreadId(void);
extern s32 SetEventFlag(s32 ef, u32 bits);
extern s32 CancelAlarm(u32 (*handler)(void *), void *arg);
extern s32 iCancelAlarm(u32 (*handler)(void *), void *arg);
extern u32 func_03768(void *arg);
extern s32 read_alarm[];                   /* @0xd5c8 read_alarm: argument of the read time-out alarm */
s32 sceCdSC(s32 code, u32 *param);
s32 sceCdBreak(void);

/* 0x03768: the read time-out alarm's handler (arg: the alarm's clock, low word first):
   prints "Read Time Out %d(msec)" with the time in ms (ticks / 36864), passes it to
   sceCdSC(-0x12) (state +0x80, which the command end reads as "a time-out happened") and
   breaks the command (sceCdBreak). Returns 0 when the break was done (the alarm is not
   repeated), 1 when sceCdBreak refused it. */
u32 func_03768(void *arg)
{
    u32 ms;

    ms = *(u32 *)arg / 36864;
    Kprintf("Read Time Out %d(msec)\n", ms);
    sceCdSC(-0x12, &ms);
    return sceCdBreak() == 0;
}
#define CDVD_BREAK_REG (*(volatile u8 *)0xbf402007)

/* 0x04d98: empty. */
void func_04D98(void)
{
}

extern s32 ReleaseIntrHandler(s32 irq);
extern s32 DisableIntr(s32 irq, s32 *state);
void func_04DA0(void);
extern s32 func_08BE4(s32 a0, s32 a1, s32 a2);
extern s32 unk_d274;

/* 0x04f44: sceCdInit (export 4). Mode 5 ("Cdvdman Exit"): waits for the command
   (sceCdSync(0)) and disables and releases interrupt lines 2 and 0x23. Every other mode
   ("Cdvdman Init"): read2_flg = 0, the +0x9c job cleared (+0x9c, +0x94, +0x98 = 0,
   func_08BE4(0, 0, 0)), func_04DA0(). Mode 0 then waits until the drive is ready
   (status & 0xc0 == 0x40), polling every 10 ms and printing each new status at debug
   level 1. Then, for EVERY mode: end_result = 1 (no command running), +0x58 = 1, THE
   ERROR BYTE = 0, +0x80 = 0, spindle_override = -1, cdvd_ef gets masks 0x29, bit 0 of
   scmd_ef, unk_d274 and search_ef set (S command, search free). Returns 1.
   Matched in the seventy-first pass: end_result and +0x80 are written through one
   pointer, set to the first and then to the second (the variable reused for a later
   value). That gives retail's +0x80 address formed in the pointer's register (addiu
   v0,v0,0x7c; sw zero,0(v0)) and cdvd_ef loaded after the four stores; with the fields
   written by name (584 bytes, 37 words) or +0x80 through a pointer of its own the
   compiler folds the offset into the store. The cast is needed because +0x80 is
   unsigned; the bytes cannot tell which of the two fields' types the pointer had (both
   spellings give the same bytes). */
s32 sceCdInit(s32 mode)
{
    s32 old;
    u8 status;
    u8 last;

    if (cdvd_debug > 0)
        printf("sceCdInit called mode= %d\n", mode);
    switch (mode) {
    case 5:
        sceCdSync(0);
        if (cdvd_debug > 0)
            printf("Cdvdman Exit\n");
        DisableIntr(2, &old);
        ReleaseIntrHandler(2);
        DisableIntr(0x23, &old);
        ReleaseIntrHandler(0x23);
        break;
    case 0:
    case 1:
    default:
        if (cdvd_debug > 0)
            printf("Cdvdman Init\n");
        cdvd.read2_flg = 0;
        cdvd.unk9c = cdvd.unk94 = cdvd.unk98 = 0;
        func_08BE4(0, 0, 0);
        func_04DA0();
        break;
    }
    if (mode == 0) {
        if (cdvd_debug > 0)
            printf("sceCdInit Ready check start.\n");
        last = 0;
        do {
            status = CDVD_STATUS;
            func_0370C(10000);
            if (status != last) {
                last = status;
                if (cdvd_debug > 0)
                    printf("sceCdInit Dev5 Status %x\n", status);
            }
        } while ((status & 0xc0) != 0x40);
        if (cdvd_debug > 0)
            printf("sceCdInit Ready check end.\n");
    }
    {
        volatile s32 *p = &cdvd.end_result;

        *p = 1;                         /* no command running */
        cdvd.unk58 = 1;
        cdvd.error = 0;
        p = (volatile s32 *)&cdvd.unk80;
        *p = 0;                         /* no time-out */
    }
    spindle_override = -1;
    SetEventFlag(cdvd_ef, 0x29);
    SetEventFlag(scmd_ef, 1);
    SetEventFlag(unk_d274, 1);
    SetEventFlag(search_ef, 1);
    return 1;
}

/* 0x05bf8: sends an S command (func_05190 with a 16-byte result and the lock), retried
   every 2 ms until accepted, at most 2502 times ("set_prev_command TIMEOUT" and 0 after
   that); 1 when sent (after a further 2 ms). The call is the for loop's condition and
   cmd is a u8 parameter (retail masks it at each call). */
s32 func_05BF8(u8 cmd, u8 *param, s32 param_size, u8 *result)
{
    s32 i;

    for (i = 0; func_05190(cmd, param, param_size, result, 16, 1) == 0; i++) {
        DelayThread(2000);
        if (i >= 2501) {
            Kprintf("CDVD: set_prev_command TIMEOUT 5(SEC)\n");
            return 0;
        }
    }
    DelayThread(2000);
    return 1;
}

/* 0x05cbc: sceCdBreak (export 39): stops the command running. Returns 0 at once when an
   S command holds bit 0 of scmd_ef (taken in clear mode, given back at the end). With
   interrupts off: error byte = 1 (so sceCdGetError reports 1 after a break), the caller's
   thread id is kept at cdvd+8, a pending +0x9c job is cleared (+0x9c, +0x94, +0x98 = 0,
   func_08BE4(0, 0, 0)), the recovery step is cleared, cdvd_ef gets masks 0x29 (the same
   as a command end, so sceCdSync's waiters wake) and the read time-out alarm
   (func_03768) is cancelled. When the command has not ended (cdvd+4 is 0): if the drive
   is ready (status & 0xc0 == 0x40) the command counts as ended (cdvd+4 = 1, "NonInter
   END"); in both cases the running command number is kept in unk_d1e0, cur_func becomes
   8, 1 is written to the break register 0xbf402007 and interrupt line 0x23 is disabled.
   Returns 1. */
s32 sceCdBreak(void)
{
    u32 bits;
    s32 state;
    s32 old;

    if (PollEventFlag(scmd_ef, 1, 0x10, &bits) == -421)
        return 0;
    CpuSuspendIntr(&state);
    if (cdvd_debug > 0)
        Kprintf("Break call: read2_flg= %d func= %d lsn= %d csec= %d nsec= %d\n", cdvd.read2_flg,
                cur_func, cdvd.read2_lsn, cdvd.read2_csec, cdvd.read2_nsec);
    cdvd.error = 1;
    cdvd.thread_id = GetThreadId();
    if (cdvd.unk9c != 0) {
        cdvd.unk9c = cdvd.unk94 = cdvd.unk98 = 0;
        func_08BE4(0, 0, 0);
    }
    cdvd.recover = 0;
    if (QueryIntrContext() != 0) {
        iSetEventFlag(cdvd_ef, 0x29);
        iCancelAlarm(func_03768, read_alarm);
    } else {
        SetEventFlag(cdvd_ef, 0x29);
        CancelAlarm(func_03768, read_alarm);
    }
    if (cdvd.end_result == 0) {
        if ((CDVD_STATUS & 0xc0) == 0x40) {
            if (cdvd_debug > 0)
                Kprintf("cdvd: NonInter END\n");
            cdvd.end_result = 1;
        }
        unk_d1e0 = cur_func;
        cur_func = 8;
        CDVD_BREAK_REG = 1;
        DisableIntr(0x23, &old);
        if (cdvd_debug > 0)
            Kprintf("cdvd: Abort command On\n");
    }
    CpuResumeIntr(state);
    func_0361C(scmd_ef, 1);
    return 1;
}

/* 0x06640: sceCdCheckCmd (export 21): the command-end result word (cdvd+4): 0 while a
   command runs, 1 (or -1 on a drive status error) once it has ended (RPC fact 27). */
s32 sceCdCheckCmd(void)
{
    return cdvd.end_result;
}

/* 0x067bc: sceCdGetError (export 8): the last error code (one byte), printed when
   debugging and non-zero. */
s32 sceCdGetError(void)
{
    if (cdvd.error != 0 && cdvd_debug > 0)
        Kprintf("sceCdGetError: 0x%02x\n", cdvd.error);
    return cdvd.error;
}

/* The driver state read without volatile. Retail reads the state in two forms: the plain
   absolute one (lui / lw %lo(symbol + offset)) and, as for a volatile object, with the
   member's address formed in a register first. Both occur even in one function
   (sceCdSync). A cast of &cdvd does not give the plain form (the compiler keeps the
   address in a register), so the same address is declared a second time under this
   name; the bytes cannot tell how the original source spelled it. */
extern CdvdState cdvd_plain;                /* @0x1a5a0 cdvd_plain: cdvd without volatile (see above) */

typedef struct {
    u32 low;
    u32 high;
} SysClock;

extern s32 sceCdCheckCmd(void);
extern s32 ReferEventFlagStatus(s32 ef, EventFlagInfo *info);
extern s32 SetAlarm(SysClock *clock, u32 (*handler)(void *), void *arg);
extern s32 iSetAlarm(SysClock *clock, u32 (*handler)(void *), void *arg);

/* 0x03524 and 0x03588 are written here, after the SysClock type, not in address order. */
/* 0x03524: sets an alarm, from a thread (SetAlarm) or from an interrupt handler
   (iSetAlarm); returns its result. (A result variable set in both branches matches; two
   return statements invert the branch.) */
s32 func_03524(SysClock *clock, u32 (*handler)(void *), void *arg)
{
    s32 result;

    if (QueryIntrContext() == 0)
        result = SetAlarm(clock, handler, arg);
    else
        result = iSetAlarm(clock, handler, arg);
    return result;
}

/* 0x03588: cancels an alarm, from a thread or from an interrupt handler. */
s32 func_03588(u32 (*handler)(void *), void *arg)
{
    s32 result;

    if (QueryIntrContext() == 0)
        result = CancelAlarm(handler, arg);
    else
        result = iCancelAlarm(handler, arg);
    return result;
}
extern u32 func_08BF0(void *arg);


/* The 11 parameter bytes of the drive's read command (N command 6). */
typedef struct {
    u32 lsn;
    u32 nsec;
    u8 trycount;
    u8 spindle;
    u8 pattern;
} ReadCmd;

extern void *read0_buf;                    /* @0xd5d8 read0_buf: buffer of the last sceCdRead0 */
extern s32 func_06C8C(s32 spindle, s32 dvd, u32 end_lsn);
extern s32 func_061DC(u8 cmd, void *param, s32 param_size, s32 a3, DmaParams *dma, s32 a5);

extern s32 unk_d1e4;
extern s32 unk_d13c;                       /* @0xd13c unk_d13c: cleared at each N command */
extern u8 last_ncmd;                       /* @0xd208 last_ncmd: the last N command byte sent */
extern SysClock ncmd_clock;                /* @0xd5d0 ncmd_clock: time-out of the wait in func_061DC */
void func_0609C(DmaParams *dma);
extern u32 func_05EE4(void *arg);
extern s32 ClearEventFlag(s32 ef, u32 bits);
extern s32 iClearEventFlag(s32 ef, u32 bits);
#define CDVD_N_CMD (*(volatile u8 *)0xbf402004)
#define CDVD_N_PARAM (*(volatile u8 *)0xbf402005)
#define CDVD_REG0A (*(volatile u8 *)0xbf40200a)

#define CDVD_S_CMD (*(volatile u8 *)0xbf402016)
#define CDVD_S_STAT (*(volatile u8 *)0xbf402017)   /* read: status; write: parameter FIFO */
#define CDVD_S_RESULT (*(volatile u8 *)0xbf402018)

/* 0x0541c: carries out the S command kept in the state s (+0x59 command, +0x5a/+0x5b
   parameter and result sizes, +0x5c parameters). Fails at once when S status bit 0x80
   (busy) is set. Otherwise drains the result FIFO (until status bit 0x40, empty), writes
   the parameters and the command byte, waits for bit 0x80 to clear (in an interrupt
   handler by counting up to 12,500,000 reads; from a thread in 100 us steps, up to
   50,000), then reads result bytes while bit 0x40 is clear. More bytes than the
   expected size: "Prev Cmd Result Over Flow". Fewer (or an overflow), unless the
   expected size is 16: "Prev Cmd Result Illegal Size" and a failure (the retry loop runs
   only once). On failure: +0x58 = 1, +0x59 = 0. On success the 16 result bytes (+0x6c)
   are cleared, the bytes read are stored (all that came for size 16, else the expected
   number), +0x58 = 1 and +0x59 = 1 (what func_05190 returns). */
void func_0541C(CdvdState *s)
{
    volatile u8 dummy;
    u8 buf[0x40];
    s32 retry;
    s32 i;
    s32 j;
    s32 over;

    for (retry = 0; retry < 1; retry++) {
        if (CDVD_S_STAT & 0x80) {
            s->unk58 = 1;
            s->scmd = 0;
            return;
        }
        do
            dummy = CDVD_S_RESULT;
        while ((CDVD_S_STAT & 0x40) == 0);
        for (i = 0; i < s->scmd_param_size; i++)
            CDVD_S_STAT = s->scmd_param[i];
        CDVD_S_CMD = s->scmd;
        dummy = CDVD_S_CMD;
        i = 0;
        if (QueryIntrContext() != 0) {
            while (CDVD_S_STAT & 0x80) {
                if (i > 12500000) {
                    s->unk58 = 1;
                    s->scmd = 0;
                    return;
                }
                i++;
            }
        } else {
            while (CDVD_S_STAT & 0x80) {
                DelayThread(100);
                if (i > 50000) {
                    s->unk58 = 1;
                    s->scmd = 0;
                    return;
                }
                i++;
            }
        }
        i = 0;
        over = 0;
        while ((CDVD_S_STAT & 0x40) == 0) {
            if (i >= s->scmd_result_size) {
                if (cdvd_debug > 0)
                    Kprintf("Prev Cmd Result Over Flow\n");
                over = 1;
                break;
            }
            buf[i] = CDVD_S_RESULT;
            i++;
        }
        if (over == 0 && i >= s->scmd_result_size)
            break;
        if (s->scmd_result_size == 16)
            break;
        if (cdvd_debug > 0)
            Kprintf("Prev Cmd Result Illegal Size Try count:%d\n", retry);
    }
    if (retry == 1) {
        s->unk58 = retry;
        s->scmd = 0;
        return;
    }
    for (j = 0; j < 16; j++)
        s->scmd_result[j] = 0;
    if (s->scmd_result_size != 16) {
        for (j = 0; j < s->scmd_result_size; j++)
            s->scmd_result[j] = buf[j];
    } else {
        for (j = 0; j < i; j++)
            s->scmd_result[j] = buf[j];
    }
    s->unk58 = 1;
    s->scmd = 1;
}

extern s32 dmac_ch_get_chcr(s32 channel);

/* 0x05190: sends S command cmd with param_size parameter bytes and waits for its
   result_size result bytes; lock 1 takes bit 0 of unk_d274 for the duration (taken:
   returns 0). The command, the sizes and the parameters go into the state (+0x59..+0x6b).
   When no N command runs (end_result non-zero) it is carried out at once (func_0541C,
   +0x58 = 1 first). When an N command runs: from a thread +0x58 = 0 and the command is
   left for the command end (func_038C0 calls func_0541C when +0x58 is 0); in an
   interrupt handler the function waits while DMA channel 3 is busy and the command has
   not ended ("set_prev_command: DMA Wait"), then carries it out at once. Then it waits
   for +0x58 to become non-zero in steps of 1, 2, 4, 8, 16 ms (the step doubles after odd
   totals, up to 16) for at most 500 ms; on time-out +0x58 = 1 and 0 is returned. Else
   the result bytes (+0x6c..) are copied to result and the byte at +0x59 is returned
   (what func_0541C left there; non-zero means done). */
s32 func_05190(u8 cmd, u8 *param, s32 param_size, u8 *result, s32 result_size, s32 lock)
{
    u32 bits;
    s32 i;
    s32 step;

    if (lock == 1 && PollEventFlag(unk_d274, 1, 0x10, &bits) == -421)
        return 0;
    cdvd.scmd = cmd;
    cdvd.scmd_param_size = param_size;
    cdvd.scmd_result_size = result_size;
    for (i = 0; i < param_size; i++)
        cdvd.scmd_param[i] = param[i];
    if (cdvd.end_result != 0) {
        cdvd.unk58 = 1;
        func_0541C((CdvdState *)&cdvd);
    } else if (QueryIntrContext() != 0) {
        while ((dmac_ch_get_chcr(3) & 0x1000000) && cdvd.end_result == 0) {
            if (cdvd_debug > 0)
                Kprintf("set_prev_command: DMA Wait\n");
        }
        cdvd.unk58 = 1;
        func_0541C((CdvdState *)&cdvd);
    } else
        cdvd.unk58 = 0;
    i = 0;
    step = 1;
    while (cdvd.unk58 == 0) {
        func_0370C(step * 1000);
        if ((i & 1) && step < 16)
            step *= 2;
        i += step;
        if (i >= 500)
            break;
    }
    if (i >= 500) {
        cdvd.unk58 = 1;
        if (lock == 1)
            func_0361C(unk_d274, 1);
        return 0;
    }
    for (i = 0; i < result_size; i++)
        result[i] = cdvd.scmd_result[i];
    if (lock == 1)
        func_0361C(unk_d274, 1);
    return cdvd.scmd;
}

/* 0x05740: S command cmd sent directly (not through the state, and also while an N
   command runs), for sceCdApplySCmd2: lock 1 takes bit 0 of unk_d274 (taken: 0). Fails
   (0) when S status bit 0x80 (busy) is set. Drains the result FIFO, writes the
   parameters and the command byte, waits WITHOUT a time-out (100 us steps) for bit 0x80
   to clear, then reads result bytes while bit 0x40 is clear. An overflow or too few
   bytes, unless result_size is 16, is an error: "Prev Cmd Result Illegal Size", the
   FIFO is read until status bit 0x20 is set and 16 - result_size more bytes are read
   and thrown away, and 0 is returned (the retry loop runs once). Else result_size
   bytes are copied to result and 1 is returned. */
s32 func_05740(u8 cmd, u8 *param, s32 param_size, u8 *result, s32 result_size, s32 lock)
{
    volatile u8 dummy;
    u8 buf[0x40];
    u32 bits;
    s32 retry;
    s32 i;
    s32 j;
    s32 over;

    if (lock == 1 && PollEventFlag(unk_d274, 1, 0x10, &bits) == -421)
        return 0;
    for (retry = 0; retry < 1; retry++) {
        if (CDVD_S_STAT & 0x80) {
            if (lock == 1)
                func_0361C(unk_d274, 1);
            return 0;
        }
        do
            dummy = CDVD_S_RESULT;
        while ((CDVD_S_STAT & 0x40) == 0);
        for (i = 0; i < param_size; i++)
            CDVD_S_STAT = param[i];
        CDVD_S_CMD = cmd;
        dummy = CDVD_S_CMD;
        while (CDVD_S_STAT & 0x80)
            DelayThread(100);
        i = 0;
        over = 0;
        while ((CDVD_S_STAT & 0x40) == 0) {
            if (i >= result_size) {
                if (cdvd_debug > 0)
                    Kprintf("Prev Cmd Result Over Flow\n");
                over = 1;
                break;
            }
            buf[i] = CDVD_S_RESULT;
            i++;
        }
        if (over == 0 && i >= result_size)
            break;
        if (result_size == 16)
            break;
        if (cdvd_debug > 0)
            Kprintf("Prev Cmd Result Illegal Size Try count:%d\n", retry);
        while ((CDVD_S_STAT & 0x20) == 0)
            dummy = CDVD_S_RESULT;
        for (j = 0; j < 16 - result_size; j++)
            dummy = CDVD_S_RESULT;
    }
    if (retry == 1) {
        if (lock == 1)
            func_0361C(unk_d274, 1);
        return 0;
    }
    for (j = 0; j < result_size; j++)
        result[j] = buf[j];
    if (lock == 1)
        func_0361C(unk_d274, 1);
    return 1;
}

/* 0x05a80: sceCdApplySCmd (export 29): S command cmd (16 result bytes into result)
   through func_05190, tried every 2 ms until it succeeds, 2502 tries at most. Success:
   waits 2 ms more and returns 1. Failure: prints "CDVD: set_prev_command TIMEOUT
   5(SEC)" (always) and returns 0. */
s32 sceCdApplySCmd(u8 cmd, void *param, s32 param_size, void *result)
{
    s32 i;

    for (i = 0;; i++) {
        if (func_05190(cmd, param, param_size, result, 16, 1) != 0)
            break;
        DelayThread(2000);
        if (i >= 2501) {
            Kprintf("CDVD: set_prev_command TIMEOUT 5(SEC)\n");
            return 0;
        }
    }
    DelayThread(2000);
    return 1;
}

/* 0x05b44: sceCdApplySCmd2 (export 112): the same through func_05740 (sent directly,
   no wait while an N command runs and no time-out on the busy bit); no 2 ms wait after
   success. */
s32 sceCdApplySCmd2(u8 cmd, void *param, s32 param_size, void *result)
{
    s32 i;

    for (i = 0;; i++) {
        if (func_05740(cmd, param, param_size, result, 16, 1) != 0)
            return 1;
        DelayThread(2000);
        if (i >= 2501)
            break;
    }
    Kprintf("CDVD: set_prev_command TIMEOUT 5(SEC)\n");
    return 0;
}

/* 0x05ee4: alarm handler of func_061DC's wait (ncmd_clock): prints "Cmd Time Out
   %d(msec)" (ticks / 36864), clears the clock's low word (what func_061DC tests) and
   returns 0 (not repeated). */
u32 func_05EE4(void *arg)
{
    SysClock *clock;

    clock = arg;
    Kprintf("Cmd Time Out %d(msec)\n", clock->low / 36864);
    clock->low = 0;
    return 0;
}

extern void dmac_ch_set_chcr(s32 channel, u32 value);
extern void dmac_ch_set_madr(s32 channel, u32 value);
extern void dmac_ch_set_bcr(s32 channel, u32 value);
extern s32 EnableIntr(s32 irq);
void func_0366C(s32 ef, u32 bits);

/* 0x05f30: interrupt handler of DMA channel 3 (line 0x23; arg is the state). After each
   chunk of a chunked transfer: the sectors left (+0xb4) go down by the chunk, the chunk's
   handler (DmaParams.unk08, if set) is called with the state, +0xb8 grows by the chunk,
   and the next chunk is min(sectors left, +0x54). When the handler returned non-zero:
   with nothing left, line 0x23 is disabled and mask 0x20 of cdvd_ef set; else the next
   chunk is started at the same buffer (CHCR 0x41000200) and mask 0x20 cleared. Last,
   when nothing is left and the command end came first (+0xbc), the command end
   (func_038C0) runs now and +0xbc is cleared. Returns 1. */
s32 func_05F30(void *arg)
{
    volatile u32 sink;
    s32 old;
    CdvdState *s;
    s32 ok;

    s = arg;
    s->dma.nsec -= s->dma.chunk;
    if (s->dma.unk08 != 0)
        ok = ((s32 (*)(void *))s->dma.unk08)(arg);
    else
        ok = 1;
    s->dma_done += s->dma.chunk;
    s->dma.chunk = s->dma.nsec < s->unk54 ? s->dma.nsec : s->unk54;
    if (ok != 0) {
        if (s->dma.nsec == 0) {
            DisableIntr(0x23, &old);
            iSetEventFlag(cdvd_ef, 0x20);
        } else {
            dmac_ch_set_chcr(3, 0);
            sink = dmac_ch_get_chcr(3);
            dmac_ch_set_madr(3, (u32)s->dma.buffer);
            dmac_ch_set_bcr(3, (s->dma.blocks * s->dma.chunk) << 16 | s->dma.block_words);
            dmac_ch_set_chcr(3, 0x41000200);
            sink = dmac_ch_get_chcr(3);
            iClearEventFlag(cdvd_ef, ~0x20);
        }
    }
    if (s->dma.nsec == 0 && s->drive_request != 0) {
        func_038C0(arg);
        s->drive_request = 0;
    }
    return 1;
}

/* 0x0609c: sets DMA channel 3 up for a drive read (called by func_061DC before the
   command goes out). A transfer still running (CHCR bit 24) is stopped by writing 1 to
   the break register 0xbf402007. The parameters are kept in the state (+0xa4) and +0xb8
   cleared; the channel is stopped; for a chunked transfer mask 0x20 of cdvd_ef is
   cleared and line 0x23 enabled (func_05F30 runs per chunk). The mode byte goes to
   register 0xbf402006, then MADR = buffer, BCR = (blocks x chunk, or blocks for one
   transfer) << 16 | block_words, CHCR = 0x41000200 (start, to memory).
   NOT MATCHED (twenty-seventh pass): same size, 15 words, scheduling only: retail loads
   the state's address and copies the record before setting a1 = 0 for
   dmac_ch_set_chcr (in its delay slot); this compiles a1 = 0 first. Tried: +0xb8
   cleared first (13 words), through a pointer, +0xb8 through the volatile name (longer). */
void func_0609C(DmaParams *dma)
{
    volatile u32 sink;

    sink = 0;
    if (dmac_ch_get_chcr(3) & 0x1000000)
        CDVD_BREAK_REG = 1;
    /* Plain: a copy into the volatile object becomes a memcpy call. */
    cdvd_plain.dma = *dma;
    cdvd_plain.dma_done = 0;
    dmac_ch_set_chcr(3, 0);
    sink = dmac_ch_get_chcr(3);
    if (dma->chunk != 0) {
        func_0366C(cdvd_ef, ~0x20);
        EnableIntr(0x23);
    }
    CDVD_ERROR_REG = dma->mode; /* written, the register takes the transfer mode */
    dmac_ch_set_madr(3, (u32)dma->buffer);
    if (dma->chunk != 0)
        dmac_ch_set_bcr(3, (dma->blocks * dma->chunk) << 16 | dma->block_words);
    else
        dmac_ch_set_bcr(3, dma->blocks << 16 | dma->block_words);
    dmac_ch_set_chcr(3, 0x41000200);
    sink = dmac_ch_get_chcr(3);
}

/* 0x061dc (placed here, after the declarations it needs): sends N command cmd with
   param_size parameter bytes; func is the command number kept in cur_func, dma (if not
   0) is set up with func_0609C first, and lock 1 takes bit 0 of scmd_ef for the
   duration. In order:
   - lock 1: bit 0 of scmd_ef taken (PollEventFlag, clear mode); not available: -1.
   - Refused (-1; scmd_ef given back, "set_cd_commnad Error" at debug level 1) unless
     the drive is ready (status & 0xc0 == 0x40) and the previous command has ended
     (end_result non-zero), and not while a Read2 read runs (read2_flg 1: only command 8;
     2: only command 6).
   - unk_d13c = 0; func_0609C(dma); cur_func = func; the disc type is kept.
   - When unk_d1e4 is 0, the last N command was 6 (a read) and this one is not 0, 6, 7,
     0xe or 8 (and, on a disc of type 0xfd, is 3): an alarm of 0x6978000 ticks is set
     (func_05EE4 clears ncmd_clock.low when it fires) and the driver waits in 1 ms steps
     for register 0xbf40200a to read 0xa; on time-out ("Time Out Pause WAIT
     set_cd_commnad", always printed) last_ncmd = cmd, scmd_ef given back, -1.
   - last_ncmd = cmd; a pending +0x9c job is passed to func_08BE4; then +0x80 = 0,
     +0x00 = cmd, THE ERROR BYTE = 0, end_result = 0 (stored twice, as retail does),
     thread_id = the caller's thread; mask 1 of cdvd_ef cleared.
   - The parameter bytes go to 0xbf402005, the command byte to 0xbf402004 (read back
     into a stack byte nobody reads); scmd_ef given back; returns 0.
   Matched in the twenty-sixth pass (it byte-verifies RPC fact 50). The command is a u8
   parameter (the compiler masks it at each compare); the two volatile stack bytes are
   where retail keeps the disc type and the command register's read-back. */
s32 func_061DC(u8 cmd, void *param, s32 param_size, s32 func, DmaParams *dma, s32 lock)
{
    volatile u8 sink;
    volatile u8 type;
    u32 bits;
    s32 i;

    if (lock == 1 && PollEventFlag(scmd_ef, 1, 0x10, &bits) == -421)
        return -1;
    if ((CDVD_STATUS & 0xc0) != 0x40 || cdvd.end_result == 0
        || (cdvd.read2_flg == 1 && cmd != 8) || (cdvd.read2_flg == 2 && cmd != 6)) {
        if (lock == 1)
            func_0361C(scmd_ef, 1);
        if (cdvd_debug > 0)
            Kprintf("set_cd_commnad Error\tstat %02x\n", CDVD_STATUS);
        return -1;
    }
    unk_d13c = 0;
    if (dma != 0)
        func_0609C(dma);
    cur_func = func;
    type = CDVD_DISK_TYPE;
    if (unk_d1e4 == 0 && last_ncmd == 6 && cmd != 0 && cmd != 6 && cmd != 7 && cmd != 0xe
        && cmd != 8 && (type != 0xfd || cmd == 3)) {
        ncmd_clock.high = 0;
        ncmd_clock.low = 0x6978000;
        func_03524(&ncmd_clock, func_05EE4, &ncmd_clock);
        while (CDVD_REG0A != 0xa) {
            if (cdvd_debug > 0)
                Kprintf("Read Pause 1 chk status 0x%02x\n", CDVD_REG0A);
            if (ncmd_clock.low == 0) {
                last_ncmd = cmd;
                if (lock == 1)
                    func_0361C(scmd_ef, 1);
                Kprintf("Time Out Pause WAIT set_cd_commnad\n");
                return -1;
            }
            func_0370C(1000);
        }
        func_03588(func_05EE4, &ncmd_clock);
    }
    last_ncmd = cmd;
    if (cdvd.unk9c != 0)
        func_08BE4(cdvd.unk98 != 0, 1, cdvd.unk98);
    cdvd.unk80 = 0;
    cdvd.unk00 = cmd;
    cdvd.error = 0;
    cdvd.end_result = 0;
    cdvd.end_result = 0;
    cdvd.thread_id = GetThreadId();
    if (QueryIntrContext() != 0)
        iClearEventFlag(cdvd_ef, ~1);
    else
        ClearEventFlag(cdvd_ef, ~1);
    for (i = 0; i < param_size; i++)
        CDVD_N_PARAM = ((u8 *)param)[i];
    CDVD_N_CMD = cmd;
    sink = CDVD_N_CMD;
    if (lock == 1)
        func_0361C(scmd_ef, 1);
    return 0;
}

/* 0x065a0: sceCdApplyNCmd (export 54): sends N command cmd with param_size parameter
   bytes, retrying every 2 ms until func_061DC accepts it, then waits with sceCdSync(4)
   (fixed time-out); returns 1. */
s32 sceCdApplyNCmd(u8 cmd, void *param, s32 param_size)
{
    if (cdvd_debug > 0)
        Kprintf("Apply NCmd call cmd= 0x%02x\n", cmd);
    while (func_061DC(cmd, param, param_size, 0, 0, 1) < 0)
        func_0370C(2000);
    sceCdSync(4);
    return 1;
}

#define CDVD_REG0B (*(volatile u8 *)0xbf40200b)

extern s32 media_flag;                     /* @0xd20c media_flag: bit 0 of 0xbf40200b when last looked at */
extern s32 media_changed[4];               /* @0xd210 media_changed: per caller id, a change not yet reported */

/* 0x06654: has the disc or tray changed since caller id last asked (id 0..3; the file
   search uses 0, the dual-layer read 4, sceCdTrayReq(2) 1)? With unk_d274's bit taken
   (taken: 0). When bit 0 of register 0xbf40200b differs from media_flag, every OTHER
   id's flag is set and 1 is returned; otherwise id's own flag is returned and cleared.
   When bit 0 of 0xbf40200a differs from that bit, S command 5 (1 result byte) is sent
   every 4 ms until it succeeds with result 0. Then media_flag = the bit again. Note
   that id 4 indexes past the four flags (into the word after them; retail). */
s32 func_06654(s32 id)
{
    u32 bits;
    u32 status;
    s32 changed;
    s32 i;
    s32 flag;

    status = 0;
    if (PollEventFlag(unk_d274, 1, 0x10, &bits) == -421)
        return 0;
    flag = CDVD_REG0B & 1;
    if (flag != media_flag) {
        for (i = 0; i < 4; i++)
            media_changed[i] = i != id;
        changed = 1;
    } else if (media_changed[id] != 0) {
        media_changed[id] = 0;
        changed = 1;
    } else
        changed = 0;
    if ((CDVD_REG0A & 1) != flag) {
        while (func_05190(5, 0, 0, (u8 *)&status, 1, 0) == 0 || status != 0)
            func_0370C(4000);
    }
    media_flag = CDVD_REG0B & 1;
    func_0361C(unk_d274, 1);
    return changed;
}

/* 0x06820: the first byte of the driver state (cdvd+0: the last N command byte sent,
   func_061DC). */
s32 func_06820(void)
{
    return cdvd.unk00;
}

/* 0x06834: sceCdNop (export 46): N command 0; 1 when accepted, 0 when refused (the same
   result for the wrappers below). */
s32 sceCdNop(void)
{
    return func_061DC(0, 0, 0, 0, 0, 1) >= 0;
}

/* 0x06870: N command 1 (no parameters, command number 0). */
s32 func_06870(void)
{
    return func_061DC(1, 0, 0, 0, 0, 1) >= 0;
}

/* 0x068ac: sceCdStandby (export 5). On a CD (disc type 0x10-0x13) a one-sector read of
   sector 16 (N command 6, command number 5: parameters lsn 16, count 1, try count 0,
   spindle 1, pattern 0) into dual_info by DMA (0x20 words x 0x10 blocks, mode 0x80);
   on any other disc type N command 2 (command number 5). 1 when accepted, else 0.
   Matched (fifty-fourth pass). The disc-type test is two nested ifs: written as one `&&`
   the compiler folds it into a range check (addiu -16 / sltiu 4), retail tests < 0x14 and
   >= 0x10 separately; the two returns are then cross-jumped into retail's one shared call.
   The order of the stores below is the one that gives retail's schedule (bytes cannot
   tell how the original was laid out otherwise). */
s32 sceCdStandby(void)
{
    DmaParams dma;
    u8 param[11];
    s32 type;

    type = CDVD_DISK_TYPE;
    if (type < 0x14)
        if (type >= 0x10) {
            param[0] = 0x10;
            param[4] = 1;
            param[9] = 1;
            dma.mode = 0x80;
            dma.block_words = 0x20;
            dma.blocks = 0x10;
            param[3] = 0;
            param[2] = 0;
            param[1] = 0;
            param[7] = 0;
            param[6] = 0;
            param[5] = 0;
            param[8] = 0;
            param[10] = 0;
            dma.chunk = 0;
            dma.nsec = 0;
            dma.unk08 = 0;
            dma.buffer = dual_info;
            return func_061DC(6, param, 11, 5, &dma, 1) >= 0;
        }
    return func_061DC(2, 0, 0, 5, 0, 1) >= 0;
}

/* 0x06998: sceCdStop (export 15): N command 3, command number 6. */
s32 sceCdStop(void)
{
    return func_061DC(3, 0, 0, 6, 0, 1) >= 0;
}

/* 0x069d4: sceCdPause (export 38): N command 4, command number 7. */
s32 sceCdPause(void)
{
    return func_061DC(4, 0, 0, 7, 0, 1) >= 0;
}

/* 0x06a10: N command 0xb with the one parameter byte 1. The parameter is the first byte
   of a 16-byte array: retail's frame has room for 16 bytes there (a single u8 gives a
   smaller frame). */
s32 func_06A10(void)
{
    u8 param[16];

    param[0] = 1;
    return func_061DC(0xb, param, 1, 0, 0, 1) >= 0;
}

/* 0x06a54: reads the TOC into buffer: N command 9 (command number func) with one
   parameter byte (arg1 on a DVD, 0 on a CD) and a DMA of 0x20 words x 8 blocks (CD types
   0x10-0x13, 0xfd; mode 0x80) or 4 words x 0x81 blocks (DVD types 0x14, 0xfc, 0xfe;
   mode 0x84); other disc types: 0. Then sceCdSync(0); when unk_d1e4 is set the drive is
   paused (sceCdPause; refused: 0) and waited for again. 1 when done. */
s32 func_06A54(void *buffer, s32 arg1, s32 func)
{
    DmaParams dma;
    u8 param[8];

    switch (CDVD_DISK_TYPE) {
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0xfd:
        dma.mode = 0x80;
        dma.block_words = 0x20;
        dma.blocks = 8;
        dma.buffer = buffer;
        dma.nsec = 0;
        dma.chunk = 0;
        dma.unk08 = 0;
        param[0] = 0;
        break;
    case 0x14:
    case 0xfc:
    case 0xfe:
        dma.mode = 0x84;
        dma.block_words = 4;
        dma.blocks = 0x81;
        dma.buffer = buffer;
        dma.nsec = 0;
        dma.chunk = 0;
        dma.unk08 = 0;
        param[0] = arg1;
        break;
    default:
        return 0;
    }
    if (func_061DC(9, param, 1, func, &dma, 1) < 0)
        return 0;
    sceCdSync(0);
    if (unk_d1e4 != 0) {
        if (sceCdPause() == 0)
            return 0;
    }
    sceCdSync(0);
    return 1;
}

/* 0x06b9c: reads the TOC into buffer: func_06A54(buffer, 0, 3). sceCdGetToc and
   func_04238 (DVD dual-layer information, which is in a DVD's TOC) use it. */
s32 func_06B9C(u8 *buffer)
{
    return func_06A54(buffer, 0, 3);
}

extern u32 dmac_ch_get_madr(s32 channel);

/* 0x06bc0: sceCdGetReadPos (export 44): how far the current read has got, in bytes:
   0 during read recovery (steps 1, 2); for a Read2 (stream) read the sectors done
   (unk_d5c0) times the sector size of its kind (2048, 2328, 2340); for an sceCdRead0
   read (command 1) the DMA channel 3 address minus the read's buffer; else 0.
   Matched (fifty-fourth pass): the recovery test is written as the positive condition
   around the two read tests (`recover == 0 || recover == 3`), with one `return 0` at the
   end. Written as an early `return 0` (`!= 0 && != 3`) the compiler forms the state's
   address again after the test; retail keeps &cdvd.recover in a0 and reaches read2_flg /
   read2_kind from it (-0x20, -8). */
u32 sceCdGetReadPos(void)
{
    u32 sizes[3] = { 0x800, 0x918, 0x924 };

    if (cdvd.recover == 0 || cdvd.recover == 3) {
        if (cdvd.read2_flg != 0)
            return unk_d5c0 * sizes[cdvd.read2_kind];
        if (cur_func == 1)
            return dmac_ch_get_madr(3) - (u32)read0_buf;
    }
    return 0;
}

extern s32 unk_d1e4;                       /* @0xd1e4 unk_d1e4: non-zero: no speed limit check for spindle 1 on DVDs */

/* 0x06c8c: the spindle byte the drive gets for a read (sceCdRead0), from the read mode's
   spindle value, the disc kind (dvd non-zero for a DVD) and the end lsn of the read:
     0: 4 (CD), 2 (DVD)        1: 0x85 (CD); DVD see below   2, 14: 1
     3: 2                      4: 0x83 (CD), 2 (DVD)          5: 4 (CD), 3 (DVD)
     10: 0x40                  12: 2 (CD), 4 (DVD)            15: 0x82
     16: 0x83 (CD), 0x82 (DVD) 17: 0x84 (CD), 0x82 (DVD)      20: 5 (CD), 3 (DVD)
     any other: 0x85 (CD), 0x83 (DVD)
   Spindle 1 on a DVD: 0x83, unless unk_d1e4 is 0 and the end lsn (made relative to the
   layer it is on when the disc has two layers) is at or beyond 0x197000 (two layers) or
   0x1c9000 (one layer): then 0x82 ("Kprob Spd D lsn=" at debug level 1).
   Matched in the twenty-sixth pass. The cases are in the order retail lays out their
   code (0, 1, 4, 3, 5, 12, 10, 20, 17, 16, 15, 2/14, default): the compiler emits case
   bodies in source order and merges equal tails into the following case. One `result`
   and one return: with a `return` per case the value is built in v0 instead of v1. */
s32 func_06C8C(s32 spindle, s32 dvd, u32 lsn)
{
    s32 result;
    u32 limit;

    switch (spindle) {
    case 0:
        result = 4;
        if (dvd != 0)
            result = 2;
        break;
    case 1:
        result = 0x85;
        if (dvd == 0)
            break;
        result = 0x83;
        if (unk_d1e4 != 0)
            break;
        if (cdvd.dl_type != 0) {
            if (lsn >= cdvd.dl_layer1_start)
                lsn -= cdvd.dl_layer1_start;
            limit = 0x197000;
        } else {
            limit = 0x1c9000;
        }
        if (lsn < limit)
            break;
        if (cdvd_debug > 0)
            Kprintf("Kprob Spd D lsn= %d\n", lsn);
        result = 0x82;
        break;
    case 4:
        result = 0x83;
        if (dvd != 0)
            result = 2;
        break;
    case 3:
        result = 2;
        break;
    case 5:
        result = 4;
        if (dvd != 0)
            result = 3;
        break;
    case 12:
        result = 2;
        if (dvd != 0)
            result = 4;
        break;
    case 10:
        result = 0x40;
        break;
    case 20:
        result = 5;
        if (dvd != 0)
            result = 3;
        break;
    case 17:
        result = 0x84;
        if (dvd != 0)
            result = 0x82;
        break;
    case 16:
        result = 0x83;
        if (dvd != 0)
            result = 0x82;
        break;
    case 15:
        result = 0x82;
        break;
    case 2:
    case 14:
        result = 1;
        break;
    default:
        result = 0x85;
        if (dvd != 0)
            result = 0x83;
        break;
    }
    return result;
}

/* 0x06de4: 1 when the disc type register says DVD (0x14 PS2 DVD, 0xfc / 0xfe DVD video
   types), else 0 (CD types 0x10-0x13, 0xfd and anything else). */
s32 func_06DE4(void)
{
    switch (CDVD_DISK_TYPE) {
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
        return 0;
    case 0x14:
        return 1;
    case 0xfc:
        return 1;
    case 0xfd:
        return 0;
    case 0xfe:
        return 1;
    default:
        return 0;
    }
}

/* 0x06e6c: the recovery read of func_038C0 ("sceCdRead0_Rty"): sends drive command cmd
   again for nsec sectors from lsn into buffer, like sceCdRead0 but without its checks
   (no S-command flag, no boot-media test, nothing kept in the driver state except
   read0_buf). chunk and arg are the DMA chunk and call-back of the original request.
   Command 6 (CD/DVD read): the sector size by the mode's data pattern as in sceCdRead0
   (1 -> 6 words x 97, mode 0x86; 2 -> 15 x 39, 0x8f; others 32 x 16, 0x80). Command 8
   (DVD read): 12 words x 43 blocks (2064-byte sectors), mode 0x8c, pattern byte 0, 14 as
   func_061DC's fourth argument. Other commands: 0. Returns 1 when func_061DC accepts the
   command, else 0. The spindle byte is func_06C8C(spindle, func_06DE4(), lsn + nsec).
   Matched in the twenty-ninth pass. What decided it: the two commands as if / else if /
   else with one `return 1` after them (retail shares the call to func_061DC between the
   two; a `return 1` in each branch compiles the second test into a computed value). */
s32 func_06E6C(u32 lsn, u32 nsec, void *buffer, CdRMode *mode, s32 cmd_no, s32 chunk, s32 arg)
{
    DmaParams dma;
    ReadCmd cmd;
    u32 n;

    read0_buf = buffer;
    if (cdvd_debug > 0)
        Kprintf("sceCdRead0_Rty Lsn:%d nsec:%d dintrnsec %d func %08x\n", lsn, nsec, chunk, arg);
    cmd.lsn = lsn;
    cmd.nsec = nsec;
    cmd.trycount = mode->trycount;
    cmd.spindle = func_06C8C(mode->spindlctrl, func_06DE4(), lsn + nsec);
    dma.chunk = chunk;
    dma.unk08 = arg;
    dma.nsec = nsec;
    dma.buffer = buffer;
    n = 1;
    if (dma.chunk == 0)
        n = nsec;
    if (cmd_no == 6) {
        cmd.pattern = mode->datapattern;
        switch (mode->datapattern) {
        case 1:
            dma.block_words = 6;
            dma.blocks = n * 97;
            dma.mode = 0x86;
            break;
        case 2:
            dma.block_words = 15;
            dma.blocks = n * 39;
            dma.mode = 0x8f;
            break;
        case 0: /* as in sceCdRead0: the label gives retail's compare tree (< 2) */
        default:
            dma.block_words = 32;
            dma.blocks = n * 16;
            dma.mode = 0x80;
            break;
        }
        if (func_061DC(6, &cmd, 0xb, 1, &dma, 0) < 0)
            return 0;
    } else if (cmd_no == 8) {
        dma.mode = 0x8c;
        dma.block_words = 12;
        dma.blocks = n * 43;
        cmd.pattern = 0;
        if (func_061DC(8, &cmd, 0xb, 0xe, &dma, 0) < 0)
            return 0;
    } else
        return 0;
    return 1;
}

/* 0x07060: sceCdRead0 (export 62): starts a read of nsec sectors from lsn into buffer
   (the drive DMAs into IOP memory) and returns without waiting; 1 when started, 0 when
   an S command holds bit 0 of scmd_ef, the disc is not a CD (type 0x10-0x13) or DVD
   (0x14) the boot mode allows (boot_media 1 / 2 or 0xff), or func_061DC refuses the
   command. Sector size by the mode's data pattern: 1 -> 2328 bytes (DMA blocks of 6 words,
   97 per sector, mode 0x86), 2 -> 2340 (15 words x 39, 0x8f), others 2048 (32 x 16,
   0x80). chunk non-zero: the DMA is set up for one sector at a time and chunk (at most
   nsec) is passed on. The request is kept in the driver state for the recovery code in
   func_038C0 (+0x34 = 1 for DVD, read_mode, +0x50 = arg5, +0x54 = chunk, read_lsn,
   read_nsec, read_buf); the spindle byte sent to the drive is func_06C8C(mode
   spindle, dvd, lsn + nsec). Drive command 6 with 11 parameter bytes (lsn, nsec, try
   count, spindle, pattern).
   Matched in the twenty-third pass. What matches: the mode is copied into the state
   through a non-volatile pointer to the member (retail copies it with lwl/lwr from the
   address it formed for the volatile stores); the chunk test as nested if/else with
   `nsec >= chunk`. */
s32 sceCdRead0(u32 lsn, u32 nsec, void *buffer, CdRMode *mode, u32 chunk, s32 arg5)
{
    DmaParams dma;
    ReadCmd cmd;
    u32 bits;
    u32 n;
    s32 dvd;

    if (PollEventFlag(scmd_ef, 1, 0x10, &bits) == -421)
        return 0;
    if (cdvd_debug > 0)
        Kprintf("DVD/CD sceCdRead0 sec %d num %d spin %d trycnt %d dptn %d adr %08x\n", lsn, nsec,
                mode->spindlctrl, mode->trycount, mode->datapattern, buffer);
    read0_buf = buffer;
    if (chunk != 0) {
        if (nsec >= chunk)
            dma.chunk = chunk;
        else
            dma.chunk = nsec;
    } else
        dma.chunk = 0;
    dma.unk08 = arg5;
    dma.nsec = nsec;
    n = 1;
    if (chunk == 0)
        n = nsec;
    switch (mode->datapattern) {
    case 1:
        dma.block_words = 6;
        dma.blocks = n * 97;
        dma.mode = 0x86;
        break;
    case 2:
        dma.block_words = 15;
        dma.blocks = n * 39;
        dma.mode = 0x8f;
        break;
    case 0: /* same code as default; the label is what gives retail's compare tree (< 2) */
    default:
        dma.block_words = 32;
        dma.blocks = n * 16;
        dma.mode = 0x80;
        break;
    }
    switch (CDVD_DISK_TYPE) {
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
        dvd = 0;
        if (boot_media == 1 || boot_media == 0xff)
            break;
        func_0361C(scmd_ef, 1);
        return 0;
    case 0x14:
        dvd = 1;
        if (boot_media == 2 || boot_media == 0xff)
            break;
        func_0361C(scmd_ef, 1);
        return 0;
    default:
        func_0361C(scmd_ef, 1);
        return 0;
    }
    cdvd.unk34 = dvd;
    *(CdRMode *)&cdvd.read_mode = *mode;
    cdvd.unk50 = arg5;
    cdvd.unk54 = dma.chunk;
    cmd.lsn = cdvd.read_lsn = lsn;
    cmd.nsec = cdvd.read_nsec = nsec;
    cmd.trycount = mode->trycount;
    cmd.spindle = func_06C8C(mode->spindlctrl, dvd, lsn + nsec);
    cmd.pattern = mode->datapattern;
    dma.buffer = cdvd.read_buf = buffer;
    if (cdvd_debug > 0)
        Kprintf("Read Command call\n");
    if (func_061DC(6, &cmd, 0xb, 1, &dma, 0) < 0) {
        func_0361C(scmd_ef, 1);
        return 0;
    }
    func_0361C(scmd_ef, 1);
    return 1;
}

extern s32 func_076A8(u32 lsn, u32 nsec, void *buffer, CdRMode *mode, s32 arg4, s32 arg5);

s32 sceCdRV(u32 lsn, u32 nsec, void *buffer, CdRMode *mode, u32 chunk, s32 arg5);
u8 func_07AF4(s32 on, s32 key, s32 shift, u8 value);
extern s32 sceCdPosToInt(u8 *pos);

/* 0x07360: the per-chunk handler of a Read2 read (func_076A8 passes it to sceCdRead0 /
   sceCdRV with chunk 0x10; func_05F30 calls it with the driver state after each chunk).
   The chunk's dma.chunk sectors are in dual_info's buffer. For each sector the sector
   id is decoded with the stream key (func_07AF4 with +0x9c, +0x94, +0x98):
   - CD (read2_flg 3, raw 2340-byte sectors, 0x924 apart): the minute, second and
     sector bytes at the sector's start, sceCdPosToInt.
   - DVD (2064-byte sectors, 0x810 apart): bytes 3, 2, 1 as a 24-bit number minus
     0x30000; bit 0 of byte 0 is the layer; on a disc with dl_type 1 (parallel track
     path) the layer-1 start is added once the sector read is at or past it.
   An id that is not read2_lsn + read2_csec + dma_done + the sector's index stops the
   check ("Read_IOP Sector_ID error lsn= <expected> readlsn= <id read> layer= <layer>"
   at debug level 1) and the chunk is not copied:
   +0x7c is counted up. Otherwise the chunk is copied to the caller's buffer at
   dma_done sectors of the caller's size (func_0B270): kind 2 (2340 bytes) as one block;
   kind 1 (2328) and kind 0 (2048) sector by sector from 12 bytes into each sector (past
   the sync header); then unk_d5c0 = read2_csec + dma_done (the sectors delivered, see
   sceCdGetReadPos). Returns 1.
   Matched linked (thirty-first pass). What brought it from 102 words to 3 (twenty-ninth
   pass): the parameter as `void *` with the state pointer a local assigned after the
   two zero initialisations (retail keeps the state in s0, the id in s1), the error path
   counting +0x7c and falling through to one `return 1`, and the kind test as `!= 2`
   around the per-sector loop. The last 3 words (retail sets the source offset, li s1,12,
   after the loop's entry test): the source address is written per sector as
   &dual_info[i * step + 0xc] and the compiler makes the running offset itself;
   `dual_info + (i * step + 0xc)`, `offset = i * step + 0xc` in the loop and a guarded
   do-while give the same bytes, `dual_info + i * step + 0xc` (no brackets) and an
   offset variable kept by hand do not. */
s32 func_07360(void *arg)
{
    u8 pos[3];
    u32 lsn;
    s32 layer;
    s32 step;
    s32 i;
    u32 size;
    CdvdState *s;

    layer = 0;
    step = 0;
    s = arg;
    for (i = 0; i < s->dma.chunk; i++) {
        if (s->read2_flg == 3) {
            step = 0x924;
            pos[0] = func_07AF4(s->unk9c, s->unk94, s->unk98, dual_info[i * 0x924]);
            pos[1] = func_07AF4(s->unk9c, s->unk94, s->unk98, dual_info[i * 0x924 + 1]);
            pos[2] = func_07AF4(s->unk9c, s->unk94, s->unk98, dual_info[i * 0x924 + 2]);
            lsn = sceCdPosToInt(pos);
        } else {
            step = 0x810;
            lsn = func_07AF4(s->unk9c, s->unk94, s->unk98, dual_info[i * 0x810 + 3]);
            lsn += func_07AF4(s->unk9c, s->unk94, s->unk98, dual_info[i * 0x810 + 2]) << 8;
            lsn += func_07AF4(s->unk9c, s->unk94, s->unk98, dual_info[i * 0x810 + 1]) << 16;
            layer = func_07AF4(s->unk9c, s->unk94, s->unk98, dual_info[i * 0x810]) & 1;
            lsn -= 0x30000;
            if (s->dl_type != 0 && s->read2_lsn + s->read2_csec + i >= s->dl_layer1_start
                && s->dl_type == 1)
                lsn += s->dl_layer1_start;
        }
        if (lsn != s->read2_lsn + s->read2_csec + s->dma_done + i) {
            if (cdvd_debug > 0)
                Kprintf("Read_IOP Sector_ID error lsn= %d readlsn= %d layer= %d\n",
                        s->read2_lsn + s->read2_csec + s->dma_done + i, lsn, layer);
            break;
        }
    }
    if (i != s->dma.chunk)
        s->unk7c++;
    else {
        if (s->read2_kind != 2) {
            size = 0x918;
            if (s->read2_kind == 0)
                size = 0x800;
            for (i = 0; i < s->dma.chunk; i++)
                func_0B270((u8 *)s->read2_buf + (s->dma_done + i) * size,
                           &dual_info[i * step + 0xc], size);
        } else
            func_0B270((u8 *)s->read2_buf + s->dma_done * 2340, dual_info, i * 2340);
        unk_d5c0 = s->read2_csec + s->dma_done;
    }
    return 1;
}

/* 0x076a8: the read behind sceCdRE and sceCdRead (arg4, arg5: an optional +0x9c job,
   see func_08BE4). The lsn is translated for layer 1 on a DVD (func_04398; 0 when the
   dual-layer information cannot be read).
   - Plain read (sceCdRead0 with the caller's buffer and mode, no chunking; returns its
     1/0): on a CD whose mode asks for pattern 1 (2328-byte sectors); and, when unk_d1d4
     is set and no +0x9c job is pending, for every disc (spindle 1 in the mode is then
     changed to 0 IN THE CALLER'S MODE).
   - Otherwise the "Read2" read, with interrupts off: refused (0, "sceCdRead: Double
     Booking error") unless the drive is ready (status & 0xc0 == 0x40) and no Read2
     read runs (read2_flg 0). It records lsn, nsec, buffer, the caller's try count and
     spindle in the state (+0x14..+0x2d, +0x7c = 0, read0_buf, unk_d5c0 = 0), reads in
     chunks of at most 0x40 sectors (the first chunk up to the next 16-sector boundary
     when nsec > 0x40 and lsn is not 16-aligned) into dual_info's buffer, sets the read
     time-out alarm (sceCdSC(-15) ms; func_03768) and starts the first chunk: CD
     read2_flg 3, pattern 2 (2340-byte raw sectors), read2_kind = the caller's pattern,
     sceCdRead0 with the state's mode copy; DVD read2_flg 1, sceCdRV with the caller's
     mode. Both with chunk 0x10 and func_07360 as the per-block handler. Refused:
     ERROR BYTE = 0xfe, read2_chunk = 0, read2_flg = 0, the +0x9c job cleared, the alarm
     cancelled, returns 0. Started: returns 1 (the data arrive by the interrupt path,
     func_07B48 / func_07360).
   NOT MATCHED (twenty-seventh pass): 848 bytes against retail's 852, 202 words, mostly
   registers. Retail keeps the alarm's address (s5) and func_03768's (s6) in saved
   registers from the alarm set-up to the failure path's func_03588 call and the state
   address +0x24 in s1 across the read call (two more saved registers, frame 0x48
   against 0x40); it also tests unk_d1d4 and +0x9c with the jumps the other way round.
   Tried: the alarm as a clock record (SysClock) instead of the word array: no change.
   The statements, their order and every constant agree with the disassembly.
   Seventy-second pass: 202 -> 88 words (860 bytes against 852) with the alarm's two
   words written by name and its address and handler then taken into locals of their own
   for the set-up call and the failure path's cancel (`alarm = read_alarm; handler =
   func_03768;` after the two stores): the compiler now holds read_alarm + 4 in s0 across
   sceCdSC and forms the alarm's address from it (`addiu s5,s0,-4`), the frame is 0x48
   and the state address + 0x24 is in a saved register across the read calls, as in
   retail. Left: the parameters' saved registers are permuted (retail lsn s3, nsec s0,
   buffer s1, arg4 s2, and chunk a register of its own; here lsn s2, nsec s1, buffer s0,
   arg4 s3, chunk in nsec's register), and the failure path forms the state's address
   again (`lui/addiu`, 8 bytes) where retail addresses its fields from the + 0x24
   register. Tried this pass: the locals set before the two stores (193), handler before
   alarm (88), alarm set between the stores (88), a pointer to read2_chunk for both its
   stores (88), the chunk held in arg4 (89), chunk declared first (88), every state
   access through a state pointer (volatile, set at the top or before the set-up, or the
   plain alias: 196-203, shorter).
   Seventy-third pass: 88 -> 76 words (still 860 bytes) with the chunk set in an else arm
   (`else chunk = nsec;`) instead of first set to nsec and then overwritten: the chunk is
   now a register of its own (retail's), the length keeps s0 and the buffer s1 as in
   retail. The same 76 with the chunk as one conditional expression or as an if / else-if
   chain. Left: lsn and arg4 are exchanged (retail s3 / s2, here s2 / s3), so are the disc
   type and the handler (retail s7 / s6), and read2_chunk's address is in s3 where retail
   has s1; the failure path still forms the state's address again (`lui` / `addiu`, the 8
   extra bytes) where retail addresses error, read2_chunk, read2_flg and +0x9c from
   read2_chunk's register. */
s32 func_076A8(u32 lsn, u32 nsec, void *buffer, CdRMode *mode, s32 arg4, s32 arg5)
{
    u32 ms;
    s32 state;
    s32 dvd;
    u32 chunk;
    s32 result;
    s32 *alarm;
    u32 (*handler)(void *);

    dvd = func_06DE4();
    if (dvd == 0) {
        if (mode->datapattern == 1)
            return sceCdRead0(lsn, nsec, buffer, mode, 0, 0);
    } else {
        if (func_04238() == 0)
            return 0;
        lsn = func_04398(lsn);
    }
    if (unk_d1d4 != 0 && cdvd.unk9c == 0) {
        if (mode->spindlctrl == 1)
            mode->spindlctrl = 0;
        return sceCdRead0(lsn, nsec, buffer, mode, 0, 0);
    }
    CpuSuspendIntr(&state);
    if ((CDVD_STATUS & 0xc0) != 0x40 || cdvd.read2_flg != 0) {
        if (cdvd_debug > 0)
            Kprintf("sceCdRead: Double Booking error r2f= %d waf= %d\n", cdvd.read2_flg,
                    cdvd.end_result);
        CpuResumeIntr(state);
        return 0;
    }
    if (arg4 != 0) {
        cdvd.unk98 = arg5;
        cdvd.unk9c = 1;
    }
    read0_buf = buffer;
    unk_d5c0 = 0;
    cdvd.read2_lsn = lsn;
    cdvd.read2_csec = 0;
    cdvd.read2_nsec = nsec;
    cdvd.read2_buf = buffer;
    cdvd.read2_kind = 0;
    cdvd.read2_mode.trycount = mode->trycount;
    cdvd.read2_mode.spindlctrl = mode->spindlctrl;
    cdvd.unk7c = 0;
    if (nsec > 0x40) {
        if (lsn & 0xf)
            chunk = 0x10 - (lsn & 0xf);
        else
            chunk = 0x40;
    } else
        chunk = nsec;
    cdvd.read2_chunk = chunk;
    read_alarm[1] = 0;
    read_alarm[0] = sceCdSC(-15, &ms) * 36864;
    alarm = read_alarm;
    handler = func_03768;
    func_03524((SysClock *)alarm, handler, alarm);
    if (dvd == 0) {
        cdvd.read2_mode.datapattern = 2;
        cdvd.read2_kind = mode->datapattern;
        cdvd.read2_flg = 3;
        result = sceCdRead0(lsn, chunk, dual_info, (CdRMode *)&cdvd.read2_mode, 0x10,
                            (s32)func_07360);
    } else {
        cdvd.read2_mode.datapattern = 0;
        cdvd.read2_flg = 1;
        result = sceCdRV(lsn, chunk, dual_info, mode, 0x10, (s32)func_07360);
    }
    if (result == 0) {
        cdvd.error = 0xfe;
        cdvd.read2_chunk = 0;
        cdvd.read2_flg = 0;
        if (cdvd.unk9c != 0) {
            cdvd.unk9c = cdvd.unk94 = cdvd.unk98 = 0;
            func_08BE4(0, 0, 0);
        }
        func_03588(handler, alarm);
        CpuResumeIntr(state);
        return 0;
    }
    CpuResumeIntr(state);
    return 1;
}


/* 0x079fc: sceCdRE (export 114): func_076A8(lsn, nsec, buffer, mode, 0, 0) (the read
   behind sceCdRead; RPC fact 33 and func_04398 for DVDs). */
s32 sceCdRE(u32 lsn, u32 nsec, void *buffer, CdRMode *mode)
{
    return func_076A8(lsn, nsec, buffer, mode, 0, 0);
}

/* 0x07a20: sceCdRead (export 6): with interrupts off, returns 0 at once when an EE N
   command holds bit 0 of ncmd_ef; otherwise takes that bit, does
   func_076A8(lsn, nsec, buffer, mode, 0, 0) (as sceCdRE), gives the bit back and returns
   func_076A8's result. So an IOP sceCdRead is refused (0) while CDVDFSV runs an EE N
   command (sceCdSC(-10), RPC fact 18); sceCdRE does not test this. */
s32 sceCdRead(u32 lsn, u32 nsec, void *buffer, CdRMode *mode)
{
    EventFlagInfo info;
    s32 state;
    s32 result;

    CpuSuspendIntr(&state);
    func_036BC(ncmd_ef, &info);
    if ((info.curr_bits & 1) == 0) {
        CpuResumeIntr(state);
        return 0;
    }
    func_0366C(ncmd_ef, ~1);
    result = func_076A8(lsn, nsec, buffer, mode, 0, 0);
    func_0361C(ncmd_ef, 1);
    CpuResumeIntr(state);
    return result;
}

/* 0x07af4: one byte of a stream key: value unchanged when on is 0; otherwise value
   rotated left by shift % 8 bits and XORed with key. key is a plain int (as a u8 the
   XOR's operands come out swapped) and the right shift is unsigned. */
u8 func_07AF4(s32 on, s32 key, s32 shift, u8 value)
{
    if (on == 0)
        return value;
    shift %= 8;
    return (value << shift | (u32)value >> (8 - shift)) ^ key;
}

/* 0x07b40: returns 0. */
s32 func_07B40(void)
{
    return 0;
}

extern s32 retry_phase;                    /* @0xd220 retry_phase: re-reads still to do at other positions (3..0) */
extern s32 retry_count;                    /* @0xd224 retry_count: chunks re-read after a sector-id error */

/* 0x07b48: the end of one chunk of a Read2 read (func_038C0 calls it from the command
   end with read2_flg, 3 on a CD, 1 on a DVD, when +0x8c is 0). Cancels the read
   time-out alarm, then:
   - error byte set, or 5 chunks re-read: error 0xfd if none was set, the Read2 read ends
     (read2_flg 0, retry counters and unk_d5c0 0, the +0x9c job cleared).
   - func_07360 found a sector id it did not expect (+0x7c non-zero): the chunk is read
     again (+0x7c cleared; a new series counts retry_count up and sets retry_phase 3),
     16 * (retry_phase - 1) sectors after (lsn below 0x30) or before the chunk's start,
     with the same chunk size, dual_info's buffer and func_07360 as the per-chunk
     handler: sceCdRead0 with the state's mode for flg 3, sceCdRV otherwise. Refused:
     "Retry Read Fatal Error" at debug level 1, error 0x13 and the read ends as above;
     started: the time-out alarm is set again (sceCdSC(-15) ms). retry_phase then goes
     down by one.
   - otherwise the chunk is good: retry_count 0, the caller's buffer moves on by the chunk
     (2340, 2328 or 2048 bytes a sector by read2_kind), read2_csec by the chunk. When all
     read2_nsec sectors are in, the read ends (read2_flg 0, unk_d5c0 0, +0x9c job
     cleared). Else the next chunk (at most 0x40 sectors) is started at read2_lsn +
     read2_csec as above; refused: error 0x13 and the read ends; started: the alarm is
     set again.
   Matched in the twenty-ninth pass. What decided it: the mode pointer taken once in a
   local before the +0x7c test (retail forms it in a delay slot and keeps it in a3 for
   both paths); the sector size and the next chunk size as conditional expressions
   (`kind == 2 ? 0x924 : kind == 0 ? 0x800 : 0x918`; `csec + 0x40 >= nsec ? nsec - csec :
   0x40`); if/else chains give other branch senses. Declared void (retail leaves v0
   unset); func_038C0, its caller, matches as before. */
void func_07B48(s32 flg)
{
    u32 ms;
    u32 lsn;
    u32 size;
    s32 result;
    CdRMode *mode;

    iCancelAlarm(func_03768, read_alarm);
    if (cdvd.error != 0 || retry_count >= 5) {
        if (cdvd.error == 0)
            cdvd.error = 0xfd;
        cdvd.read2_flg = 0;
        retry_count = 0;
        retry_phase = 0;
        unk_d5c0 = 0;
        if (cdvd.unk9c != 0)
            cdvd.unk9c = cdvd.unk94 = cdvd.unk98 = 0;
        return;
    }
    mode = (CdRMode *)&cdvd.read2_mode;
    if (cdvd.unk7c != 0) {
        if (retry_phase == 0) {
            retry_count++;
            retry_phase = 3;
        }
        cdvd.unk7c = 0;
        lsn = cdvd.read2_lsn + cdvd.read2_csec;
        if (lsn < 0x30)
            lsn += (retry_phase - 1) * 16;
        else
            lsn -= (retry_phase - 1) * 16;
        if (flg == 3)
            result = sceCdRead0(lsn, cdvd.read2_chunk, dual_info, mode, 0x10, (s32)func_07360);
        else
            result = sceCdRV(lsn, cdvd.read2_chunk, dual_info, mode, 0x10, (s32)func_07360);
        if (result == 0) {
            if (cdvd_debug > 0)
                Kprintf("Retry Read Fatal Error\n");
            cdvd.error = 0x13;
            cdvd.read2_flg = 0;
            retry_count = 0;
            retry_phase = 0;
            unk_d5c0 = 0;
            if (cdvd.unk9c != 0)
                cdvd.unk9c = cdvd.unk94 = cdvd.unk98 = 0;
        } else {
            read_alarm[1] = 0;
            read_alarm[0] = sceCdSC(-15, &ms) * 36864;
            iSetAlarm((SysClock *)read_alarm, func_03768, read_alarm);
        }
        if (retry_phase != 0)
            retry_phase--;
        return;
    }
    retry_count = 0;
    size = cdvd.read2_kind == 2 ? 0x924 : cdvd.read2_kind == 0 ? 0x800 : 0x918;
    cdvd.read2_buf = (u8 *)cdvd.read2_buf + size * cdvd.read2_chunk;
    cdvd.read2_csec += cdvd.read2_chunk;
    if (cdvd.read2_csec >= cdvd.read2_nsec) {
        cdvd.read2_flg = 0;
        unk_d5c0 = 0;
        if (cdvd.unk9c != 0)
            cdvd.unk9c = cdvd.unk94 = cdvd.unk98 = 0;
        return;
    }
    cdvd.read2_chunk = cdvd.read2_csec + 0x40 >= cdvd.read2_nsec ? cdvd.read2_nsec - cdvd.read2_csec : 0x40;
    if (flg == 3)
        result = sceCdRead0(cdvd.read2_lsn + cdvd.read2_csec, cdvd.read2_chunk, dual_info, mode, 0x10,
                            (s32)func_07360);
    else
        result = sceCdRV(cdvd.read2_lsn + cdvd.read2_csec, cdvd.read2_chunk, dual_info, mode, 0x10,
                         (s32)func_07360);
    if (result == 0) {
        cdvd.error = 0x13;
        cdvd.read2_flg = 0;
        unk_d5c0 = 0;
        if (cdvd.unk9c != 0)
            cdvd.unk9c = cdvd.unk94 = cdvd.unk98 = 0;
        return;
    }
    read_alarm[1] = 0;
    read_alarm[0] = sceCdSC(-15, &ms) * 36864;
    iSetAlarm((SysClock *)read_alarm, func_03768, read_alarm);
}

/* 0x07fe4: sceCdReadChain (export 66): not supported in this build, returns 0. */
s32 sceCdReadChain(void *tag, CdRMode *mode)
{
    return 0;
}

extern s32 func_07FEC(u32 lsn, u32 nsec, void *buffer, CdRMode *mode, s32 arg4);

/* 0x07fec: the CD-DA read behind sceCdReadCDDA (sub 0): N command 7 (command number 2),
   or with sub non-zero N command 0xe (number 0xc). The DMA moves 2352 bytes a sector
   (12 words x 49 blocks, mode 0x8c) for patterns 0 and above 2, 2448 (12 x 51) for
   pattern 2 and 2368 (8 x 74, mode 0x88) for pattern 1, in one transfer. Only disc
   types 0x11, 0x13 and 0xfd and a boot mode that allows CDs (boot_media 1 or 0xff) are
   accepted (else 0). Parameters: lsn, nsec, try count, the spindle byte
   (func_06C8C(spindle, 0, lsn + nsec)), the pattern. Returns 1 when func_061DC accepts
   the command (it clears the error byte, RPC fact 50), else 0; does not wait.
   Matched in the twenty-ninth pass (it was 9 words off at the call). What decided it:
   the command number as a variable set (0xc, then 2 when sub is 0) just before the
   call, not a conditional expression in the argument list; set before the parameter
   stores it is 44 words off. ncmd as u8 or s32 gives the same bytes. The disc-type test
   matched once the boot-mode test was put inside the case (twenty-seventh pass). */
s32 func_07FEC(u32 lsn, u32 nsec, void *buffer, CdRMode *mode, s32 sub)
{
    DmaParams dma;
    ReadCmd cmd;
    s32 ncmd;
    s32 number;

    dma.chunk = 0;
    dma.nsec = 0;
    dma.unk08 = 0;
    switch (mode->datapattern) {
    case 1:
        dma.block_words = 8;
        dma.blocks = nsec * 74;
        dma.mode = 0x88;
        break;
    case 2:
        dma.block_words = 12;
        dma.blocks = nsec * 51;
        dma.mode = 0x8c;
        break;
    case 0: /* as default; the label gives retail's compare tree (as in sceCdRead0) */
    default:
        dma.block_words = 12;
        dma.blocks = nsec * 49;
        dma.mode = 0x8c;
        break;
    }
    switch (CDVD_DISK_TYPE) {
    case 0x11:
    case 0x13:
    case 0xfd:
        if (boot_media == 1 || boot_media == 0xff)
            break;
        return 0;
    default:
        return 0;
    }
    ncmd = 0xe;
    if (sub == 0)
        ncmd = 7;
    cmd.lsn = lsn;
    cmd.nsec = nsec;
    cmd.trycount = mode->trycount;
    cmd.spindle = func_06C8C(mode->spindlctrl, 0, lsn + nsec);
    cmd.pattern = mode->datapattern;
    dma.buffer = buffer;
    number = 0xc;
    if (sub == 0)
        number = 2;
    return func_061DC(ncmd, &cmd, 0xb, number, &dma, 1) >= 0;
}

/* 0x0819c: sceCdReadCDDA (export 40): func_07FEC(lsn, nsec, buffer, mode, 0). */
s32 sceCdReadCDDA(u32 lsn, u32 nsec, void *buffer, CdRMode *mode)
{
    return func_07FEC(lsn, nsec, buffer, mode, 0);
}

/* 0x081bc: sceCdRV (export 63): starts a DVD read (drive command 8, command number 0xe)
   of nsec sectors from lsn into buffer and returns 1 without waiting; 0 when the disc
   type register is not 0x14, the boot mode does not allow DVDs (boot_media not 2 or
   0xff), an S command holds bit 0 of scmd_ef, or func_061DC refuses. As sceCdRead0
   (RPC fact 31) but: no lsn translation here (callers pass a translated lsn), the
   pattern byte sent is 0, the spindle byte is func_06C8C(spindle, 1, lsn + nsec), and
   the DMA moves 2064-byte sectors (12 words x 43 blocks per sector, mode 0x8c). The
   request is kept in the state for recovery as sceCdRead0 does (+0x34 is func_06DE4's
   answer).
   Matched (sixtieth pass; was 548 against 564 bytes): the chunk is one conditional
   expression assigned to dma.chunk and cdvd.unk54 together, with the inner test written
   chunk > nsec. Read back from dma.chunk, its value comes into the shared store
   through the address of state +0x34 that the compiler then keeps (s0) across the
   func_06C8C call, as retail does. The same expression with if / else, nsec >= chunk or
   nsec < chunk does not match (548-560 bytes, or 3 words: the inner branch the other
   way). */
s32 sceCdRV(u32 lsn, u32 nsec, void *buffer, CdRMode *mode, u32 chunk, s32 arg5)
{
    DmaParams dma;
    ReadCmd cmd;
    u32 bits;
    u32 n;

    if (CDVD_DISK_TYPE != 0x14)
        return 0;
    if (boot_media != 2 && boot_media != 0xff)
        return 0;
    if (PollEventFlag(scmd_ef, 1, 0x10, &bits) == -421)
        return 0;
    if (cdvd_debug > 0)
        Kprintf("RV read: sec %d num %d spin %d trycnt %d  addr %08x\n", lsn, nsec,
                mode->spindlctrl, mode->trycount, buffer);
    read0_buf = buffer;
    cdvd.unk34 = func_06DE4();
    *(CdRMode *)&cdvd.read_mode = *mode;
    cmd.lsn = cdvd.read_lsn = lsn;
    cmd.nsec = cdvd.read_nsec = nsec;
    cmd.trycount = mode->trycount;
    cmd.spindle = func_06C8C(mode->spindlctrl, 1, lsn + nsec);
    cmd.pattern = 0;
    cdvd.unk54 = dma.chunk = chunk != 0 ? (chunk > nsec ? nsec : chunk) : 0;
    n = 1;
    if (chunk == 0)
        n = nsec;
    dma.mode = 0x8c;
    dma.block_words = 12;
    dma.blocks = n * 43;
    dma.buffer = cdvd.read_buf = buffer;
    dma.nsec = nsec;
    dma.unk08 = arg5;
    cdvd.unk50 = arg5;
    if (func_061DC(8, &cmd, 0xb, 0xe, &dma, 0) < 0) {
        func_0361C(scmd_ef, 1);
        return 0;
    }
    func_0361C(scmd_ef, 1);
    return 1;
}

/* Byte groups the S-command readers copy whole (unaligned word moves in retail). */
typedef struct {
    u8 b[4];
} Bytes4;

typedef struct {
    u8 b[8];
} Bytes8;

/* 0x08460: sceCdRI (export 22): S command 0x12 (no parameters, 9 result bytes): *result =
   result byte 0, id = result bytes 1-8. Returns func_05190's value (0 on time-out or when
   another S command holds unk_d274). */
s32 sceCdRI(u8 *id, u32 *result)
{
    u8 res[16];
    s32 ret;

    ret = func_05190(0x12, 0, 0, res, 9, 1);
    *result = res[0];
    *(Bytes8 *)id = *(Bytes8 *)&res[1];
    return ret;
}

/* 0x086c8: S command 3 with the one parameter byte 0 (4 result bytes; the mechanism
   version, "MV" in the print): *flag = result byte 0 & 0x80, then the four bytes with
   bit 7 of the first cleared go to version. Returns func_05190's value. */
s32 func_086C8(u8 *version, u32 *flag)
{
    u8 res[4];
    u8 param[1];
    s32 ret;

    param[0] = 0;
    ret = func_05190(3, param, 1, res, 4, 1);
    *flag = res[0] & 0x80;
    if (cdvd_debug > 0)
        Kprintf("MV 0x%02x,0x%02x,0x%02x,0x%02x\n", res[0], res[1], res[2], res[3]);
    res[0] &= 0x7f;
    *(Bytes4 *)version = *(Bytes4 *)res;
    return ret;
}

typedef struct {
    u8 b[16];
} Bytes16;

extern Bytes16 rm_unknown;                 /* @0xc9f0 rm_unknown: "M_NAME_UNKNOWN" and two 0 bytes */

/* 0x084dc: sceCdRM (export 64): the 16-byte model name. *status = 0, then the mechanism
   version (func_086C8, which also sets *status to its flag bit 0x80). When that fails or
   the version (bytes 1-3) is below 0x10500: name = "M_NAME_UNKNOWN", *status |= 0x40,
   returns 1. Otherwise (unk_d274's bit taken: 0) two S commands 0x17 with the parameter
   0 and 8, 2 ms apart (9 result bytes each, without func_05190's own locking): *status
   = first result byte 0, ORed with the second's; name bytes 0-7 and 8-15 = result bytes
   1-8 of each. Returns 1 when both commands succeeded, else 0.
   Matched (forty-eighth pass). The version is built in three statements from byte 3 up
   (`version = buf[3]; version |= buf[2] << 8; version |= buf[1] << 16`); as one
   expression, in any of five orders, it was 18 to 20 words off. The name halves are
   copied with memcpy (expanded inline for 8 constant bytes, the same unaligned
   lwl / lwr / swl / swr words as a struct copy): written as a Bytes8 struct copy, this
   compiler treats the stores as not touching the scalar unk_d274 and loads it for
   func_0361C before the second copy; retail loads it after (10 words). The parameter
   buffer is 8 bytes because retail's frame puts the event-flag word at sp+0x30. */
s32 sceCdRM(char *name, u32 *status)
{
    u8 buf[16];
    u8 param[8];
    u32 bits;
    s32 r1;
    s32 r2;
    u32 version;

    *status = 0;
    r1 = func_086C8(buf, status);
    version = buf[3];
    version |= buf[2] << 8;
    version |= buf[1] << 16;
    if (r1 != 1 || version < 0x10500) {
        *(Bytes16 *)name = rm_unknown;
        *status |= 0x40;
        return 1;
    }
    if (PollEventFlag(unk_d274, 1, 0x10, &bits) == -421)
        return 0;
    DelayThread(2000);
    param[0] = 0;
    r1 = func_05190(0x17, param, 1, buf, 9, 0);
    *status = buf[0];
    memcpy(name, &buf[1], 8);
    DelayThread(2000);
    param[0] = 8;
    r2 = func_05190(0x17, param, 1, buf, 9, 0);
    *status |= buf[0];
    memcpy(name + 8, &buf[1], 8);
    func_0361C(unk_d274, 1);
    return r1 != 0 && r2 != 0;
}

/* 0x08784: S command 3 with the parameters 0x30, 2 (2 result bytes): *result = byte 0,
   *value = byte 1. sceCdStatus uses it when the disc type register is 0 (bit 3 of the
   value: the tray). Returns func_05190's value. */
s32 func_08784(u8 *value, u32 *result)
{
    u8 res[16];
    u8 param[2];
    s32 ret;

    param[0] = 0x30;
    param[1] = 2;
    ret = func_05190(3, param, 2, res, 2, 1);
    *result = res[0];
    *value = res[1];
    return ret;
}

extern s32 unk_d1ec;                       /* @0xd1ec unk_d1ec: S command 0x1b allowed when non-zero */

/* 0x0880c: *result = 0; when unk_d1ec is 0 returns 1 at once, else S command 0x1b (no
   parameters, 1 result byte into *result) and func_05190's value. */
s32 func_0880C(u32 *result)
{
    u8 param[8];

    *result = 0;
    if (unk_d1ec == 0)
        return 1;
    return func_05190(0x1b, param, 0, (u8 *)result, 1, 1);
}

/* 0x0895c: sceCdCtrlADout (export 45): *status = 0, waits 2 ms, then S command 0x14 with
   the low byte of arg as its one parameter (1 result byte into *status); returns
   func_05190's value. */
s32 sceCdCtrlADout(s32 arg, u32 *status)
{
    *status = 0;
    DelayThread(2000);
    if (cdvd_debug > 0)
        Kprintf("Audio Digital Out: Set param %d\n", arg);
    return func_05190(0x14, (u8 *)&arg, 1, (u8 *)status, 1, 1);
}

extern s32 clock_valid;                    /* @0xd1d0 clock_valid: last_clock holds a good reading */
extern Bytes8 last_clock;                  /* @0xd2a0 last_clock */

/* 0x089d4: sceCdReadClock (export 24): S command 8 (8 result bytes into clock: status,
   second, minute, hour, pad, day, month, year). Byte 4 is cleared and bit 7 of byte 6
   (month) masked off. When the command failed or the status byte is non-zero: the last
   good reading is returned if there is one, else the fixed date second 7, minute 6,
   hour 5, day 4, month 3, year 0 (status byte left as read). A good reading is kept.
   Returns func_05190's value either way. */
s32 sceCdReadClock(u8 *clock)
{
    s32 ret;

    ret = func_05190(8, 0, 0, clock, 8, 1);
    clock[4] = 0;
    clock[6] &= 0x7f;
    if (ret == 0 || clock[0] != 0) {
        if (clock_valid != 0)
            *(Bytes8 *)clock = last_clock;
        else {
            clock[6] = 3;
            clock[5] = 4;
            clock[3] = 5;
            clock[2] = 6;
            clock[7] = 0;
            clock[1] = 7;
        }
    } else {
        last_clock = *(Bytes8 *)clock;
        clock_valid = 1;
    }
    return ret;
}

extern s32 RegisterIntrHandler(s32 irq, s32 mode, void *handler, void *arg);
extern s32 EnableIntr(s32 irq);
extern u32 dmac_get_dpcr(void);
extern void dmac_set_dpcr(u32 value);
extern s32 func_03314(void);
s32 func_04034(void *arg);

/* 0x04da0: driver start-up, called by sceCdInit for every mode but 5. Clears the user
   and power-off call-backs, cur_func and +0xbc; installs func_04034 on interrupt line 2
   (the CDVD interrupt) and func_05F30 on line 0x23 (DMA channel 3), both with the state
   as argument, and enables line 2; boot_media from boot mode 4 (sceCdSC(-13)); DMA
   channel 3 enabled in DPCR and its CHCR cleared; pending power-off (4) and command-end
   (1) interrupt bits acknowledged. The clock is read once into last_clock (clock_valid
   = 1 when that worked with status 0), func_03314() (the cdrom0: device set-up),
   +0xa0 from boot mode 6. Then S command 0x1b (func_0880C) is tried until it succeeds
   with result 0, at most 61 times, 16 ms apart. */
void func_04DA0(void)
{
    u32 param;
    u32 status;
    u32 i;
    s32 ret;
    u8 *mode;

    user_callback = 0;
    poff_callback = 0;
    cur_func = 0;
    cdvd.drive_request = 0;
    RegisterIntrHandler(2, 1, func_04034, (void *)&cdvd);
    RegisterIntrHandler(0x23, 1, func_05F30, (void *)&cdvd);
    EnableIntr(2);
    sceCdSC(-13, &param);
    dmac_set_dpcr(dmac_get_dpcr() | 0x8000);
    dmac_ch_set_chcr(3, 0);
    if (CDVD_INTR_REG & 4)
        CDVD_INTR_REG = 4;
    if (CDVD_INTR_REG & 1)
        CDVD_INTR_REG = 1;
    /* i holds the clock's validity first: retail keeps both in s0; a variable of its own
       gives the loop's counter and result the other two saved registers. */
    i = 0;
    if (sceCdReadClock(last_clock.b) != 0)
        i = last_clock.b[0] == 0;
    clock_valid = i;
    func_03314();
    mode = QueryBootMode(6);
    cdvd.unka0 = mode != 0 && (*(u16 *)mode & 0xfffc) == 0x60;
    i = 0;
    do {
        ret = func_0880C(&status);
        if (ret == 0 || status != 0)
            DelayThread(16000);
        i++;
    } while (i < 61 && (ret == 0 || status != 0));
}

/* 0x08af0: sceCdRC (export 51): S command 8 into clock (8 bytes) as it comes. */
s32 sceCdRC(u8 *clock)
{
    return func_05190(8, 0, 0, clock, 8, 1);
}

/* 0x08b2c: sceCdTrayReq (export 14). Mode 2: *traycnt = func_06654(1) (tray/media change
   test), printed at debug level 1, returns 1. Other modes: S command 6 with the mode as
   its one parameter byte (0 open, 1 close by the usual numbering, not checked here), 1
   result byte; 0 when func_05190 fails or the result byte is non-zero; else waits 11 ms
   and returns 1. unk_d13c is cleared first. */
s32 sceCdTrayReq(s32 mode, u32 *traycnt)
{
    u8 param;
    u8 status;

    if (mode == 2) {
        *traycnt = func_06654(1);
        if (cdvd_debug > 0)
            Kprintf("Tray Req test = %d\n", *traycnt);
        return 1;
    }
    param = mode;
    unk_d13c = 0;
    if (func_05190(6, &param, 1, &status, 1, 1) == 0)
        return 0;
    if (status != 0)
        return 0;
    func_0370C(11000);
    return 1;
}

/* 0x08bf0: an alarm handler: prints "Cdvd Time Out %d(msec)" (ticks / 36864) and breaks
   the command; returns 0 when the break was done, 1 when it was refused. */
u32 func_08BF0(void *arg)
{
    Kprintf("Cdvd Time Out %d(msec)\n", *(u32 *)arg / 36864);
    return sceCdBreak() == 0;
}

/* 0x0940c: sceCdStatus (export 28): register 0xbf40200a (the drive status byte). When the
   disc type register is 0 and func_08784 succeeds (returns 1, result byte 0), bit 0 is
   replaced by bit 3 of func_08784's value. Bit 0 is cleared while the dual-layer
   information is read (dl_reading); -1 when state +0x84 is non-zero. */
s32 sceCdStatus(void)
{
    u8 value;
    u32 result;
    s32 type;
    s32 status;

    type = CDVD_DISK_TYPE;
    status = CDVD_REG0A;
    if (type == 0 && func_08784(&value, &result) == 1 && result == 0) {
        status &= 0xfe;
        if (value & 8)
            status |= 1;
    }
    if (cdvd.dl_reading != 0)
        status &= ~1;
    if (cdvd.unk84 != 0)
        status = -1;
    return status;
}

/* 0x083f0: sceCdSeek (export 7): N command 5 (command number 4) with the 4-byte lsn as
   its parameter. On a DVD the lsn is first translated with func_04398 (0 when the
   dual-layer information cannot be read). 1 when accepted, 0 when refused. */
s32 sceCdSeek(u32 lsn)
{
    if (func_06DE4() != 0) {
        if (func_04238() == 0)
            return 0;
        lsn = func_04398(lsn);
    }
    return func_061DC(5, &lsn, 4, 4, 0, 1) >= 0;
}

/* 0x087fc: sceCdMmode (export 75): sets the media the driver accepts (boot_media, see
   sceCdSC(-12) and sceCdRead0); returns 1. */
s32 sceCdMmode(s32 media)
{
    boot_media = media;
    return 1;
}

/* 0x08858: clears the word at +0x84 of the record passed in; returns 0. */
s32 func_08858(u32 *record)
{
    record[0x84 / 4] = 0;
    return 0;
}

#ifdef DNAS280
/* The DNAS280 build has three functions here in place of 0x08be4 (thirtieth pass).
   func_0BE30 and func_08BE4 (DNAS280 0x0beb4) matched linked in the thirty-first pass
   (func_0BE30 as written in the thirtieth; func_08BE4 once its value is a u8, see
   there). sceCdReadDiskID: see its own note. */

#define CDVD_KEY_STATUS (*(volatile u8 *)0xbf402038)
#define CDVD_KEY0 (*(volatile u8 *)0xbf402030)
#define CDVD_KEY1 (*(volatile u8 *)0xbf402031)
#define CDVD_KEY2 (*(volatile u8 *)0xbf402032)
#define CDVD_KEY3 (*(volatile u8 *)0xbf402033)
#define CDVD_KEY4 (*(volatile u8 *)0xbf402034)
#define CDVD_KEY_XOR (*(volatile u8 *)0xbf402039)
#define CDVD_KEY_CTRL (*(volatile u8 *)0xbf40203a)

s32 sceCdGetDiskType(void);
s32 func_0BE30(s32 arg1, u32 arg2, u32 command);
void func_0361C(s32 ef, u32 bits);

/* DNAS280 0x0bc84: sceCdReadDiskID (export 79). id[0..4] = 0 first; only for disc types
   0x12-0x14 (PS2 CD, PS2 CD with CD-DA, PS2 DVD; else 0): sector 0x4b is read (spindle
   0x10), then the key command func_0BE30(0, 0, 0x4b); 0 when it is refused or leaves an
   error. With the N-command lock (unk_d274 bit 0) taken, when bit 2 of register
   0xbf402038 is set the five id bytes are registers 0xbf402030-34, each exclusive-or'd
   with register 0xbf402039, and the result is 1 (0 when the bit is clear).
   NOT MATCHED (thirty-first pass): same size as retail (428 bytes) since the disc-type
   test is a switch (retail tests < 0x15, then < 0x12; the range test gave addiu/sltiu,
   12 bytes shorter); about 20 words still differ, all register choice in the five
   key-byte reads: retail keeps register 0xbf402039's address in v1, the byte read from
   it in a1 and the next key register's address in a0; this source gives a0, v1 and a1.
   Tried without a change: "id[i] = id[i] ^ X", "X ^ id[i]" (worse), the 0xbf402039
   address in a local pointer (worse). */
s32 sceCdReadDiskID(u8 *id)
{
    CdRMode mode;
    u8 buffer[0x800];
    u32 bits;
    s32 result;

    id[0] = id[1] = id[2] = id[3] = id[4] = 0;
    switch (sceCdGetDiskType()) {
    case 0x12:
    case 0x13:
    case 0x14:
        break;
    default:
        return 0;
    }
    mode.spindlctrl = 0x10;
    mode.datapattern = 0;
    mode.trycount = 0;
    sceCdRead0(0x4b, 1, buffer, &mode, 0, 0);
    sceCdSync(3);
    if (func_0BE30(0, 0, 0x4b) == 0)
        return 0;
    sceCdSync(3);
    if (cdvd.error != 0)
        return 0;
    WaitEventFlag(unk_d274, 1, 0, &bits);
    result = 0;
    if (CDVD_KEY_STATUS & 4) {
        id[0] = CDVD_KEY0;
        id[0] ^= CDVD_KEY_XOR;
        id[1] = CDVD_KEY1;
        id[1] ^= CDVD_KEY_XOR;
        id[2] = CDVD_KEY2;
        id[2] ^= CDVD_KEY_XOR;
        id[3] = CDVD_KEY3;
        id[3] ^= CDVD_KEY_XOR;
        id[4] = CDVD_KEY4;
        id[4] ^= CDVD_KEY_XOR;
        result = 1;
    }
    func_0361C(unk_d274, 1);
    return result;
}

/* DNAS280 0x0be30: N command 0xc (the key command, as sceCdReadKey in other SDKs) with 7
   parameter bytes: arg1, arg2 != 0, (arg2 >> 8) != 0, then the four bytes of command
   (0 when arg1 is non-zero). 1 when accepted, 0 when refused. */
s32 func_0BE30(s32 arg1, u32 arg2, u32 command)
{
    u8 param[7];
    u8 *p;

    if (arg1 != 0)
        command = 0;
    param[0] = arg1;
    param[1] = arg2 != 0;
    param[2] = (arg2 >> 8) != 0;
    p = (u8 *)&command;
    param[3] = p[0];
    param[4] = p[1];
    param[5] = p[2];
    param[6] = p[3];
    return func_061DC(0xc, param, 7, 0, 0, 1) >= 0;
}

/* DNAS280 0x0beb4 (the DNAS280 func_08BE4; see RPC fact 69): unk_d1d4 (sceCdSC(-4)) =
   key | shift; register 0xbf40203a = (shift & 7) << 4, | 2 when on, | 1 when key.
   Returns 1. Matched linked (thirty-first pass): value is a u8 (it goes to a byte
   register); as a u32 the compiler builds it in shift's own register (60 bytes against
   64), as a u8 in a copy (retail's move v1,a2 / ori v1,a2,2). The if-statements and a
   conditional expression give the same bytes as each other with a u32. */
s32 func_08BE4(s32 on, s32 key, s32 shift)
{
    u8 value;

    unk_d1d4 = key | shift;
    value = (shift & 7) << 4;
    if (on)
        value |= 2;
    if (key)
        value |= 1;
    CDVD_KEY_CTRL = value;
    return 1;
}
#else
/* 0x08be4: returns 1 (the three arguments are not used; see sceCdBreak and func_038C0).
   The DNAS280 build has a function that programs the drive here instead (see above). */
s32 func_08BE4(s32 a0, s32 a1, s32 a2)
{
    return 1;
}
#endif

extern SysClock poff_clock;                /* @0xd5e0 poff_clock: alarm of sceCdPowerOff */

/* 0x08864: sceCdPowerOff (export 74): *status = 0; while sceCdStatus() reports bit 0
   (tray open) the tray is closed (sceCdTrayReq(1)) and the driver waits 250 ms; then S
   command 0xf (1 result byte into *status). Accepted: state +0x84 = 1 (sceCdStatus then
   returns -1) and an alarm of 0xafc8000 ticks (about 5 s) clears it again (func_08858
   on the state); refused: +0x84 = 0. Returns func_05190's value. */
s32 sceCdPowerOff(u32 *status)
{
    u32 traycnt;
    s32 ret;

    *status = 0;
    if (cdvd_debug > 0)
        Kprintf("sceCdPowerOff Call\n");
    while (sceCdStatus() & 1) {
        sceCdTrayReq(1, &traycnt);
        func_0370C(250000);
    }
    ret = func_05190(0xf, 0, 0, (u8 *)status, 1, 1);
    if (ret != 0) {
        cdvd.unk84 = 1;
        poff_clock.high = 0;
        poff_clock.low = 0xafc8000;
        func_03524(&poff_clock, (u32 (*)(void *))func_08858, (void *)&cdvd);
    } else
        cdvd.unk84 = 0;
    return ret;
}

/* 0x090f4: "sceCdSpinCtrlIOP": spindle_override = speed (as sceCdSC(-8)); returns 1. */
s32 func_090F4(s32 speed)
{
    if (cdvd_debug > 0)
        Kprintf("sceCdSpinCtrlIOP speed= %d\n", speed);
    spindle_override = speed;
    return 1;
}

/* 0x08c34: sceCdSetTimeout (export 81): 0 while a command runs (sceCdCheckCmd 0) or a
   Read2 read runs; param 1 sets the read time-out (read_timeout, ms; sceCdSC(-15)),
   param 2 the other one (unk_timeout, sceCdSC(-17)); 1 when set, 0 for other params. */
s32 sceCdSetTimeout(s32 param, s32 timeout)
{
    if (sceCdCheckCmd() == 0 || cdvd_plain.read2_flg != 0)
        return 0;
    switch (param) {
    case 1:
        read_timeout = timeout;
        return 1;
    case 2:
        unk_timeout = timeout;
        return 1;
    }
    return 0;
}

/* 0x08cb8: sceCdSync (export 11): waits for the command, or tests it, by mode.
   "Done" means sceCdCheckCmd() is non-zero and read2_flg is 0; each wait is
   WaitEventFlag(cdvd_ef, 1, AND). Modes:
   - 0 and any mode not listed: wait until done.
   - 1: no wait; 0 when done, else 1 (returned directly, no print).
   - 3 and 6: as 0 with a time-out alarm of read_timeout ms (x 36864 ticks; handler
     func_08BF0, set with func_03524, removed with func_03588 when done).
   - 4: as 3 with the fixed tick count 0x41eb0000.
   - 5: waits only for sceCdCheckCmd() (read2_flg not tested).
   - 16: as 0, and also until no EE N command is running (ncmd_owner 0) and +0x0c is 0;
     after each wake-up, DelayThread(8000) while an EE N command runs.
   - 17: no wait; 0 when done as for 16, else 1.
   - 32: WaitEventFlag(cdvd_ef, 0x21, OR); then, unless mask 0x20 is set, waits for mask
     0x20 when the error byte is 0, or sets mask 0x20 when there is an error.
   The waiting modes print the command byte and error when debugging and return 0. */
s32 sceCdSync(s32 mode)
{
    SysClock clock;
    EventFlagInfo info;
    u32 bits;
    s32 result;
    volatile s32 *flag;

    if (cdvd_debug > 0)
        Kprintf("sceCdSync: Call mode %d Com %x\n", mode, cdvd_plain.unk00);
    switch (mode) {
    case 0:
        for (;;) {
            if (sceCdCheckCmd() != 0 && cdvd_plain.read2_flg == 0)
                break;
            WaitEventFlag(cdvd_ef, 1, 0, &bits);
        }
        break;
    case 1:
        result = 0;
        if (sceCdCheckCmd() == 0 || cdvd_plain.read2_flg != 0)
            result = 1;
        return result;
    case 3:
        clock.high = 0;
        clock.low = read_timeout * 0x9000;
        func_03524(&clock, func_08BF0, &clock);
        for (;;) {
            if (sceCdCheckCmd() != 0 && cdvd_plain.read2_flg == 0)
                break;
            WaitEventFlag(cdvd_ef, 1, 0, &bits);
        }
        func_03588(func_08BF0, &clock);
        break;
    case 4:
        clock.high = 0;
        clock.low = 0x41eb0000;
        func_03524(&clock, func_08BF0, &clock);
        for (;;) {
            if (sceCdCheckCmd() != 0 && cdvd_plain.read2_flg == 0)
                break;
            WaitEventFlag(cdvd_ef, 1, 0, &bits);
        }
        func_03588(func_08BF0, &clock);
        break;
    case 5:
        while (sceCdCheckCmd() == 0)
            WaitEventFlag(cdvd_ef, 1, 0, &bits);
        break;
    case 6:
        clock.high = 0;
        clock.low = read_timeout * 0x9000;
        func_03524(&clock, func_08BF0, &clock);
        for (;;) {
            if (sceCdCheckCmd() != 0 && cdvd_plain.read2_flg == 0)
                break;
            WaitEventFlag(cdvd_ef, 1, 0, &bits);
        }
        func_03588(func_08BF0, &clock);
        break;
    case 16:
        flag = &cdvd.read2_flg;
        for (;;) {
            if (sceCdCheckCmd() != 0 && flag[0] == 0 && ncmd_owner == 0 && flag[-1] == 0)
                break;
            WaitEventFlag(cdvd_ef, 1, 0, &bits);
            if (ncmd_owner != 0)
                DelayThread(8000);
        }
        break;
    case 17:
        result = 0;
        if (sceCdCheckCmd() == 0 || cdvd.read2_flg != 0 || ncmd_owner != 0 || cdvd.unk0c != 0)
            result = 1;
        return result;
    case 32:
        WaitEventFlag(cdvd_ef, 0x21, 1, &bits);
        ReferEventFlagStatus(cdvd_ef, &info);
        if ((info.curr_bits & 0x20) == 0) {
            if (cdvd_plain.error == 0)
                WaitEventFlag(cdvd_ef, 0x20, 0, &bits);
            else
                SetEventFlag(cdvd_ef, 0x20);
        }
        break;
    default:
        for (;;) {
            if (sceCdCheckCmd() != 0 && cdvd_plain.read2_flg == 0)
                break;
            WaitEventFlag(cdvd_ef, 1, 0, &bits);
        }
        break;
    }
    if (cdvd_debug > 0)
        Kprintf("sceCdSync: Command= %d Error= %d\n", cdvd.unk00, cdvd.error);
    return 0;
}

/* 0x0913c: sceCdLayerSearchFile (export 84). Returns 0 at once when another search runs
   (bit 0 of search_ef is taken with PollEventFlag in clear mode and given back at the
   end). The path is copied, at most 0x3ff characters, to search_path; spindle_mode is set
   to 1 (normal speed) for the search's reads; the search itself is func_09A90. */
s32 sceCdLayerSearchFile(CdlFILE *file, const char *name, s32 layer)
{
    u32 bits;
    s32 i;
    s32 result;

    if (PollEventFlag(search_ef, 1, 0x10, &bits) == -421)
        return 0;
    for (i = 0; i < 0x3ff; i++) {
        if (name[i] == 0)
            break;
        search_path[i] = name[i];
    }
    search_path[i] = 0;
    spindle_mode = 1;
    result = func_09A90(file, search_path, layer);
    func_0361C(search_ef, 1);
    return result;
}

/* 0x09214: sceCdSearchFile (export 10): the search on layer 0. */
s32 sceCdSearchFile(CdlFILE *file, const char *name)
{
    return sceCdLayerSearchFile(file, name, 0);
}

/* 0x09234: sceCdGetToc (export 9): func_06B9C(buffer). */
s32 sceCdGetToc(u8 *buffer)
{
    return func_06B9C(buffer);
}

/* 0x09254: sceCdDiskReady (export 13). Ready means: status register 0xbf402005 & 0xc0 is
   0x40 and cdvd.read2_flg is 0. Mode 0 waits until ready and the disc type register is
   not 1..4 (DelayThread(2000) and a wait on bit 0 of cdvd_ef between tries), then returns
   2. Mode 8 returns the status register. Other modes: 2 when ready (no disc type test),
   else 6. The disc type is read before the status in each test.
   NOT MATCHED (twenty-second pass): 436 bytes against 420. Retail tests once before the
   loop and again at its end (two identical copies) and forms the register addresses inside
   the loop; this do-while gives that layout but the loop optimiser moves the two register
   addresses and the 0x40 into saved registers. A while loop gives 384 bytes (one test at
   the bottom, no copy); an if with a goto loop is merged into one test by the compiler
   (352 bytes). Everything outside the mode-0 loop is identical.
   Twenty-fourth pass: `while (type = ..., not ready)` and `for (;;) { ...; if (ready)
   break; ... }` both give 384 bytes; with -msoft-float (TRY_MATCH_FLOAT) this do-while
   gives 428 bytes and every other CDVDMAN function still matches, so the option is not
   ruled out for this module, but it does not match either. */
s32 sceCdDiskReady(s32 mode)
{
    u32 bits;
    s32 type;

    bits = 0;
    if (cdvd_debug > 0)
        Kprintf("DISK READY call from iop\n");
    switch (mode) {
    case 0:
        if (cdvd_debug > 0)
            Kprintf("Wait Drive Ready %x\n", CDVD_STATUS);
        type = CDVD_DISK_TYPE;
        if ((CDVD_STATUS & 0xc0) == 0x40 && cdvd_plain.read2_flg == 0 && !(type >= 1 && type <= 4))
            return 2;
        do {
            func_0370C(2000);
            WaitEventFlag(cdvd_ef, 1, 0, &bits);
            type = CDVD_DISK_TYPE;
        } while ((CDVD_STATUS & 0xc0) != 0x40 || cdvd_plain.read2_flg != 0 || (type >= 1 && type <= 4));
        return 2;
    case 8:
        return CDVD_STATUS;
    default:
        if ((CDVD_STATUS & 0xc0) == 0x40 && cdvd_plain.read2_flg == 0)
            return 2;
        if (cdvd_debug > 0)
            Kprintf("Drive Not Ready\n");
        return 6;
    }
}

/* 0x093f8: sceCdGetDiskType (export 12): the disc type register. */
s32 sceCdGetDiskType(void)
{
    return CDVD_DISK_TYPE;
}

extern s32 ptbl_layer;                     /* @0xd260 ptbl_layer: layer of the loaded path table */
extern s32 ptbl_loaded;                    /* @0xd264 ptbl_loaded: 1 when the path table is loaded */
s32 func_0A07C(s32 layer);
s32 func_0A05C(const char *a, const char *b);
s32 func_0A578(s32 parent, const char *name);
s32 func_0A61C(s32 dir, s32 layer);

/* 0x094bc: sceCdIntToPos (export 17): sector number i to the BCD minute, second, frame
   of a CD position (i + 150 frames, 75 frames a second); returns pos. */
#define CD_ITOB(n) ((n) / 10 * 16 + (n) % 10)
#define CD_BTOI(b) (((b) >> 4) * 10 + ((b) & 0xf))

u8 *sceCdIntToPos(s32 i, u8 *pos)
{
    s32 min;
    s32 sec;
    s32 frame;

    /* The remainders as subtractions: with % the compiler divides again (264 bytes). */
    i += 150;
    sec = i / 75;
    frame = i - sec * 75;
    min = sec / 60;
    sec = sec - min * 60;
    pos[2] = CD_ITOB(frame);
    pos[1] = CD_ITOB(sec);
    pos[0] = CD_ITOB(min);
    return pos;
}

/* 0x095c0: sceCdPosToInt (export 16): the BCD minute, second, frame of a CD position to
   a sector number (minus the 150-frame lead-in). */
s32 sceCdPosToInt(u8 *pos)
{
    return (CD_BTOI(pos[0]) * 60 + CD_BTOI(pos[1])) * 75 + CD_BTOI(pos[2]) - 150;
}

#ifdef DNAS280
/* DNAS280 only (0x03d60-0x0405c there; written in the thirtieth pass): the GUID and
   model id. All six matched linked in the DNAS280 check (thirty-first pass), after
   variant_check.py was fixed to leave names that only DNAS280's function list has at
   their DNAS280 address: func_03E64, func_03EA4, sceCdReadGUID and sceCdReadModelID as
   written in the thirtieth pass; func_03D60 and func_03EC4 with the changes noted at
   each. */

extern SysClock guid_clock;                /* @0xd238 guid_clock: DNAS280 only (0xd7f8 there) */
extern s32 GetSystemTime(SysClock *clock);

/* DNAS280 0x03d60: adds up the 0x4000 words at 0xbfbf0000 (64 KB), keeping the first
   0x80 bytes; a sum other than 0 prints "# checksum error" and returns 0. Else which 0:
   result[0..1] = words 2 and 3 of the block; which non-zero: result[0] = word 11.
   Returns 1. Matched linked (thirty-first pass). Two things decided it: the first loop
   stores the head byte before the word byte (*w++ = *h++ = *rom++; the other order
   stored the word first), and the byte count is raised at the top of each inner loop
   (retail's addiu v1,v1,1 comes before the load; with j++ in the for-statement it came
   after). Odd, but it is what matches. */
s32 func_03D60(s32 which, u32 *result)
{
    u8 *rom;
    u32 head[0x20];
    u32 word;
    u8 *h;
    u8 *w;
    u32 sum;
    u32 i;
    u32 j;

    rom = (u8 *)0xbfbf0000;
    h = (u8 *)head;
    sum = 0;
    for (i = 0; i < 0x20; i++) {
        w = (u8 *)&word;
        for (j = 0; j < 4;) {
            j++;
            *w++ = *h++ = *rom++;
        }
        sum += word;
    }
    for (; i < 0x4000; i++) {
        w = (u8 *)&word;
        for (j = 0; j < 4;) {
            j++;
            *w++ = *rom++;
        }
        sum += word;
    }
    if (sum != 0) {
        Kprintf("# checksum error %d\n", sum);
        return 0;
    }
    if (which == 0) {
        result[0] = head[2];
        result[1] = head[3];
    } else {
        result[0] = head[11];
    }
    return 1;
}

/* DNAS280 0x03e64: 1 when boot mode 6 exists and its first halfword & 0xfffc is 0x60. */
s32 func_03E64(void)
{
    u16 *mode;

    mode = (u16 *)QueryBootMode(6);
    if (mode != 0 && (*mode & 0xfffc) == 0x60)
        return 1;
    return 0;
}

/* DNAS280 0x03ea4: 1 when there is no boot mode 6. */
s32 func_03EA4(void)
{
    return QueryBootMode(6) == 0;
}

/* DNAS280 0x03ec4: the GUID (which 0) or model id (which 1). With boot mode 6 of kind
   0x60 (func_03E64) it is func_03D60's result (a model id of -1 is replaced by 0x1a0002).
   Without boot mode 6 the 8 bytes come from sceCdRI (0 when it fails or its result is
   not 0); otherwise from guid_clock, set from GetSystemTime the first time it is asked.
   GUID: out[0] = byte 0 | 0x08004600, out[1] = word 1; model id: out[0] = word 0 >> 8.
   Returns 1. Matched linked (thirty-first pass) once guid_clock is copied word by word
   both ways: a structure assignment is an 8-byte move through a register pair (a2/a3,
   with %lo loads), retail has two word moves through guid_clock's address. */
s32 func_03EC4(s32 which, u32 *out)
{
    SysClock id;
    SysClock now;
    u32 status;
    s32 ret;

    status = -1;
    if (func_03E64() != 0) {
        ret = func_03D60(which, out);
        if (ret == 1 && which == 1 && out[0] == -1)
            out[0] = 0x1a0002;
        return ret;
    }
    if (func_03EA4() != 0) {
        if (sceCdRI((u8 *)&id, &status) == 0)
            return 0;
        if (status != 0)
            return 0;
    } else {
        if (guid_clock.low == 0 && guid_clock.high == 0) {
            GetSystemTime(&now);
            guid_clock.low = now.low;
            guid_clock.high = now.high;
        }
        id.low = guid_clock.low;
        id.high = guid_clock.high;
    }
    if (which == 0) {
        out[0] = *(u8 *)&id | 0x08004600;
        out[1] = id.high;
    } else {
        out[0] = id.low >> 8;
    }
    return 1;
}

/* DNAS280 0x04014: sceCdReadGUID (export 80). */
s32 sceCdReadGUID(u32 *guid)
{
    return func_03EC4(0, guid);
}

/* DNAS280 0x04038: sceCdReadModelID (export 82). */
s32 sceCdReadModelID(u32 *id)
{
    return func_03EC4(1, id);
}
#endif

extern void *memset(void *dest, s32 c, u32 size);
/* devctl (IOMAN export 31) */
extern s32 ioman_31(const char *name, s32 cmd, void *arg, u32 arglen, void *buf, u32 buflen);

/* The 0x18-byte request the stream functions send to the "cdrom_stm0:" device. */
typedef struct {
    u32 lsn;           /* lsn, or bufmax for sceCdStInit */
    u32 nsec;          /* sector count, or bankmax */
    void *buf;
    u32 cmd;           /* 1 start / read, 3 stop, 4 seek, 5 init, 6 stat, 7 pause,
                          8 resume, 9 seekF */
    CdRMode mode;
    u32 error;         /* +0x14 returned by sceCdStRead */
} StmRequest;

/* The stream exports (0x9640-0x9a1c) are wrappers: each fills a cleared StmRequest and
   calls devctl("cdrom_stm0:", 0x4393 (0x4394 for sceCdStRead), request, 0x18, &result,
   4); the result word is returned, 0 when devctl fails. The stream itself is carried
   out by the cdrom_stm0: device's devctl handler (not read here). */

/* 0x09640: sceCdStInit (export 56): command 5 with bufmax, bankmax, buffer. */
s32 sceCdStInit(u32 bufmax, u32 bankmax, void *buffer)
{
    StmRequest req;
    s32 result;

    memset(&req, 0, sizeof(req));
    req.cmd = 5;
    req.lsn = bufmax;
    req.nsec = bankmax;
    req.buf = buffer;
    if (ioman_31("cdrom_stm0:", 0x4393, &req, 0x18, &result, 4) < 0)
        result = 0;
    return result;
}

/* 0x096d4: sceCdStStart (export 59): command 1 with lsn and the mode's three bytes. */
s32 sceCdStStart(u32 lsn, CdRMode *mode)
{
    StmRequest req;
    s32 result;

    memset(&req, 0, sizeof(req));
    req.mode.datapattern = mode->datapattern;
    req.mode.spindlctrl = mode->spindlctrl;
    req.mode.trycount = mode->trycount;
    req.cmd = 1;
    req.lsn = lsn;
    if (ioman_31("cdrom_stm0:", 0x4393, &req, 0x18, &result, 4) < 0)
        result = 0;
    return result;
}

/* 0x0976c: sceCdStSeekF (export 77): command 9 with lsn. */
s32 sceCdStSeekF(u32 lsn)
{
    StmRequest req;
    s32 result;

    memset(&req, 0, sizeof(req));
    req.cmd = 9;
    req.lsn = lsn;
    if (ioman_31("cdrom_stm0:", 0x4393, &req, 0x18, &result, 4) < 0)
        result = 0;
    return result;
}

/* 0x097e0: sceCdStSeek (export 58): command 4 with lsn. */
s32 sceCdStSeek(u32 lsn)
{
    StmRequest req;
    s32 result;

    memset(&req, 0, sizeof(req));
    req.lsn = lsn;
    req.cmd = 4;
    if (ioman_31("cdrom_stm0:", 0x4393, &req, 0x18, &result, 4) < 0)
        result = 0;
    return result;
}

/* 0x09850: sceCdStStop (export 61): command 3. */
s32 sceCdStStop(void)
{
    StmRequest req;
    s32 result;

    memset(&req, 0, sizeof(req));
    req.cmd = 3;
    if (ioman_31("cdrom_stm0:", 0x4393, &req, 0x18, &result, 4) < 0)
        result = 0;
    return result;
}

/* 0x098b8: sceCdStRead (export 57): devctl 0x4394, command 1 with nsec and buffer (the
   third argument is not used); *error = the request's word +0x14 after the call. */
s32 sceCdStRead(u32 nsec, void *buffer, u32 mode, u32 *error)
{
    StmRequest req;
    s32 result;
    s32 ret;

    memset(&req, 0, sizeof(req));
    req.cmd = 1;
    req.nsec = nsec;
    req.buf = buffer;
    ret = ioman_31("cdrom_stm0:", 0x4394, &req, 0x18, &result, 4);
    *error = req.error;
    if (ret < 0)
        result = 0;
    return result;
}

/* 0x0994c: sceCdStPause (export 67): command 7. */
s32 sceCdStPause(void)
{
    StmRequest req;
    s32 result;

    memset(&req, 0, sizeof(req));
    req.cmd = 7;
    if (ioman_31("cdrom_stm0:", 0x4393, &req, 0x18, &result, 4) < 0)
        result = 0;
    return result;
}

/* 0x099b4: sceCdStResume (export 68): command 8. */
s32 sceCdStResume(void)
{
    StmRequest req;
    s32 result;

    memset(&req, 0, sizeof(req));
    req.cmd = 8;
    if (ioman_31("cdrom_stm0:", 0x4393, &req, 0x18, &result, 4) < 0)
        result = 0;
    return result;
}

/* 0x09a1c: sceCdStStat (export 60): command 6. */
s32 sceCdStStat(void)
{
    StmRequest req;
    s32 result;

    memset(&req, 0, sizeof(req));
    req.cmd = 6;
    if (ioman_31("cdrom_stm0:", 0x4393, &req, 0x18, &result, 4) < 0)
        result = 0;
    return result;
}

/* 0x09a90: the file search proper (sceCdLayerSearchFile's copy of the path, layer).
   - The path table is (re)loaded with func_0A07C(layer) when the layer differs from the
     loaded table's (ptbl_layer), when none is loaded, or when func_06654(0) reports a
     tray or media change; a failed load returns 0. Otherwise the loaded table is used.
   - The path must start with a backslash. Each component up to the next backslash is
     looked up in the path table under its parent (func_0A578, starting from directory 1;
     the first, empty component finds the root itself). At most 8 levels. The last
     component (up to the end of the string) is the file name. A missing directory or
     too many levels return 0.
   - The directory is read into the cache (func_0A61C; a read error returns 0), then its
     entries are compared with the name (first 12 characters, func_0A05C). The first match
     is copied whole into *file; for layer 1 the layer-1 start is added to its lsn.
     Returns 1, or 0 when not found.
   Matched in the twenty-sixth pass. Shapes that are what matches: `level` is the counter
   of both loops (one variable per loop gives other saved registers), and the entry is
   copied through a pointer to it (`*file = dir_files[level]` gives a shorter loop that
   forms the address from the index). */
s32 func_09A90(CdlFILE *file, const char *path, s32 layer)
{
    char name[0x20];
    const char *p;
    char *q;
    s32 dir;
    s32 level;

    if (cdvd_debug > 0)
        printf("CdSearchFile: start name= %s layer= %d\n", path, layer);
    if (ptbl_layer != layer)
        ptbl_loaded = 0;
    if (func_06654(0) != 0 || ptbl_loaded == 0) {
        if (cdvd_debug > 0)
            printf("CdSearchFile Topen= %s\n", path);
        if (func_0A07C(layer) == 0) {
            ptbl_loaded = 0;
            return 0;
        }
        ptbl_loaded = 1;
    } else if (cdvd_debug > 0) {
        Kprintf("CdSearchFile: cache dir data used\n");
    }
    if (path[0] != '\\')
        return 0;
    name[0] = 0;
    dir = 1;
    p = path;
    for (level = 0; level < 8; level++) {
        q = name;
        while (*p != '\\' && *p != 0)
            *q++ = *p++;
        if (*p == 0)
            break;
        p++;
        *q = 0;
        dir = func_0A578(dir, name);
        if (dir == -1) {
            name[0] = 0;
            break;
        }
    }
    if (level >= 8) {
        if (cdvd_debug > 0)
            printf("%s: path level (%d) error\n", path, level);
        return 0;
    }
    if (name[0] == 0) {
        if (cdvd_debug > 0)
            printf("%s: dir was not found\n", path);
        return 0;
    }
    *q = 0;
    if (func_0A61C(dir, layer) == 0) {
        if (cdvd_debug > 0)
            printf("CdSearchFile: disc error\n");
        return 0;
    }
    if (cdvd_debug > 1)
        printf("CdSearchFile: searching %s...\n", name);
    for (level = 0; level < 0x40; level++) {
        if (dir_files[level].name[0] == 0)
            break;
        if (cdvd_debug > 0)
            printf("%d %s %s\n", level, dir_files[level].name, name);
        if (func_0A05C(dir_files[level].name, name) != 0) {
            if (cdvd_debug > 1)
                printf("%s:  found\n", name);
            {
                CdlFILE *f = &dir_files[level];
                *file = *f;
            }
            if (layer != 0)
                file->lsn += layer1_start;
            return 1;
        }
    }
    if (cdvd_debug > 0)
        printf("%s: not found\n", name);
    return 0;
}

/* 0x09e78: looks a directory path up (sceCdLayerSearchFile into a record on the stack,
   "_sceCdSearchDir" at debug level 1); returns the directory number then in the cache
   (cached_dir), or -2 when not found. */
s32 func_09E78(const char *path, s32 layer)
{
    CdlFILE file;

    if (cdvd_debug > 0)
        printf("_sceCdSearchDir: dir name %s layer %d\n", path, layer);
    if (sceCdLayerSearchFile(&file, path, layer) == 0)
        return -2;
    return cached_dir;
}

/* 0x09ee4: entry index of directory dir ("_sceCdReadDir"): the path table is loaded
   for layer when another layer's is loaded, and the directory put in the cache when
   another one is there (either failing: -2). 0 when the entry's name is empty (past the
   last entry); else the 0x24-byte cached entry is copied to file and 1 returned. */
s32 func_09EE4(CdlFILE *file, s32 dir, s32 index, s32 layer)
{
    if (cdvd_debug > 0)
        printf("_sceCdReadDir: current= %d dsec= %d layer= %d\n", cached_dir, dir, layer);
    if (cached_dir != dir || ptbl_layer != layer) {
        if (ptbl_layer != layer) {
            if (func_0A07C(layer) == 0)
                return -2;
            ptbl_loaded = 1;
        }
        if (func_0A61C(dir, layer) == 0)
            return -2;
    }
    if (dir_files[index].name[0] == 0)
        return 0;
    if (cdvd_debug > 0)
        printf("%s:  found dir_point %d\n", dir_files[index].name, index);
    *file = dir_files[index];
    return 1;
}

/* 0x0a05c: name compare of the file search: 1 when the first 12 characters agree. */
s32 func_0A05C(const char *a, const char *b)
{
    return strncmp(a, b, 12) == 0;
}

/* 0x0a07c: loads the path table for a new disc ("CD_newmedia"), for layer (0 or 1).
   - The disc type must be 0x10-0x14, 0xfc, 0xfe or 0xff; any other type returns 0.
   - layer1_start = 0. For a DVD (0x14) the dual-layer information is read (func_04238;
     failure returns 0) and, for layer 1, layer1_start = the layer-1 start (cdvd+0x88).
   - The volume descriptor (sector layer1_start + 0x10) is read into dir_sector with
     func_0AA38 (failure returns 0). The path-table cache file's entries are cleared with
     interrupts off. The descriptor must hold "CD001" at byte 1, else 0.
   - The path table's sector: for disc types 0x14, 0xfc and 0xfe ("DVD Read mode") the
     fixed sector 0x101; for 0x10-0x13 ("CD Read mode") the little-endian word at byte
     0x8c of the descriptor (the type-L path table). For type 0xff neither is set and an
     uninitialised stack word is used (retail).
   - ONE sector of the path table (layer1_start + that sector) is read into dir_sector
     (failure returns 0) and parsed: at most 0x80 records, until a record of length 0 or
     the end of the sector. path_table[i] gets number i + 1, parent = the LOW BYTE of the
     record's parent number (byte 6), lsn = the record's extent (bytes 2-5), and the name
     (length byte 0, from byte 8) with a 0 after it. When fewer than 0x80 were read the
     next entry's parent is set to 0 (the end mark func_0A578 stops at).
   - cached_dir = 0 (the directory cache is invalid), ptbl_layer = layer; returns 1.
   Matched in the twenty-sixth pass. What decided it: layer1_start defined in this file
   (see its declaration); the disc type unsigned (sltiu in the switch) and the counter
   signed; the loop written with the 0x80 test as a break at the bottom (as part of the
   loop condition its entry test is not folded); the parent stored before the number. */
s32 func_0A07C(s32 layer)
{
    u32 type;
    s32 state;
    u32 ptbl_lsn;
    s32 i;
    u8 *p;

    type = sceCdGetDiskType();
    if (type != 0x14 && type != 0x12 && type != 0x13 && type != 0x10 && type != 0x11
        && type != 0xff && type != 0xfe && type != 0xfc) {
        if (cdvd_debug > 0)
            printf("CD_newmedia: Illegal disc media type =%d\n", type);
        return 0;
    }
    layer1_start = 0;
    if (type == 0x14) {
        if (func_04238() == 0) {
            if (cdvd_debug > 0)
                printf("CD_newmedia: Get DvdDual_infochk fail\n");
            return 0;
        }
        if (layer != 0)
            layer1_start = cdvd_plain.dl_layer1_start;
        else
            layer1_start = 0;
    }
    if (func_0AA38(1, layer1_start + 0x10, dir_sector, layer) != 1) {
        if (cdvd_debug > 0)
            printf("CD_newmedia: Read error in disc_read(PVD)\n");
        return 0;
    }
    CpuSuspendIntr(&state);
    for (i = 0; i < ptbl_cache_size; i++)
        ptbl_cache[i].offset = ptbl_cache[i].lsn = ptbl_cache[i].nsec = ptbl_cache[i].layer
            = ptbl_cache[i].hits = 0;
    ptbl_cache_used = 0;
    ptbl_cache_slot = 0;
    ptbl_cache_end = 0;
    CpuResumeIntr(state);
    if (strncmp((char *)dir_sector + 1, "CD001", 5) != 0) {
        if (cdvd_debug > 0)
            printf("CD_newmedia: Disc format error in cd_read(PVD)\n");
        return 0;
    }
    switch (type) {
    case 0x14:
    case 0xfc:
    case 0xfe:
        if (cdvd_debug > 0)
            printf("CD_newmedia: DVD Read mode\n");
        ptbl_lsn = 0x101;
        break;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
        if (cdvd_debug > 0)
            printf("CD_newmedia: CD Read mode\n");
        memcpy(&ptbl_lsn, dir_sector + 0x8c, 4);
        break;
    }
    if (func_0AA38(1, layer1_start + ptbl_lsn, dir_sector, layer) != 1) {
        if (cdvd_debug > 0)
            printf("CD_newmedia: Read error (PT:%08x)\n", ptbl_lsn);
        return 0;
    }
    if (cdvd_debug > 1)
        printf("CD_newmedia: sarching dir..\n");
    i = 0;
    for (p = dir_sector; p < dir_sector + 0x800; ) {
        if (p[0] == 0)
            break;
        memcpy(&path_table[i].lsn, p + 2, 4);
        path_table[i].parent = p[6];
        path_table[i].number = i + 1;
        memcpy(path_table[i].name, p + 8, p[0]);
        path_table[i].name[p[0]] = 0;
        p += p[0] + 8 + (p[0] & 1);
        if (cdvd_debug > 1)
            printf("\t%08x,%04x,%04x,%s\n", path_table[i].lsn, path_table[i].number,
                   path_table[i].parent, path_table[i].name);
        i++;
        if (i >= 0x80)
            break;
    }
    if (i < 0x80)
        path_table[i].parent = 0;
    cached_dir = 0;
    ptbl_layer = layer;
    if (cdvd_debug > 1)
        printf("CD_newmedia: %d dir entries found\n", i);
    return 1;
}

/* 0x0a578: looks up a directory by parent number and name (exact strcmp). Returns its
   number (index + 1) or -1; stops at an entry with parent 0, or after 0x80 entries. */
s32 func_0A578(s32 parent, const char *name)
{
    s32 i;

    for (i = 0; i < 0x80; i++) {
        if (path_table[i].parent == 0)
            break;
        if (path_table[i].parent == parent && strcmp(name, path_table[i].name) == 0)
            return i + 1;
    }
    return -1;
}

/* 0x0a61c: fills the directory cache with directory dir (ISO number, from 1). Nothing
   is done when dir is the cached one (the layer is not part of the key). Reads ONE
   0x800-byte sector, the directory's first (its path-table lsn, plus layer1_start when
   layer is non-zero), with func_0AA38(1, lsn, dir_sector); on failure prints when
   debugging, empties the cache (cached_dir = 0) and returns 0. Then up to 0x40 records
   of that sector become CdlFILE entries, stopping at a record length of 0 or the end of
   the sector: lsn and size from the record's little-endian extent (+2) and data length
   (+0xa); name "." for entry 0, ".." for entry 1, else the identifier (+0x21, length at
   +0x20, the ";1" kept, not limited to 16 bytes) and a 0 byte; date[1..5] second,
   minute, hour, day, month (record +0x17..+0x13), date[6..7] the year (+0x12, plus
   1900) as two bytes; flag the file-flags byte (+0x19). date[0] is never written. After
   the last entry, when fewer than 0x40, the next entry's name starts with 0. Returns 1.
   Matched in the twenty-second pass. What decided it: layer is passed on to func_0AA38
   (a fourth argument; it stays in a3 from entry), the entry is addressed as
   path_table + dir - 1 (path_table[dir - 1] is not folded into the base), layer1_start is
   the left operand of the add, the sector buffer is passed directly and p set after the
   read, and the name is chosen by a switch with constant indices for "." and "..". */
s32 func_0A61C(s32 dir, s32 layer)
{
    u32 value;
    s32 i;
    u8 *p;
    u32 year;

    if (dir == cached_dir)
        return 1;
    if (layer != 0)
        value = layer1_start + (path_table + dir - 1)->lsn;
    else
        value = (path_table + dir - 1)->lsn;
    if (func_0AA38(1, value, dir_sector, layer) != 1) {
        if (cdvd_debug > 0)
            printf("CD_cachefile: dir not found\n");
        cached_dir = 0;
        return 0;
    }
    if (cdvd_debug >= 2)
        printf("CD_cachefile: searching...\n");
    p = dir_sector;
    i = 0;
    while (p < dir_sector + 0x800) {
        if (p[0] == 0)
            break;
        memcpy(&value, p + 2, 4);
        dir_files[i].lsn = value;
        memcpy(&dir_files[i].size, p + 10, 4);
        year = p[0x12] + 1900;
        dir_files[i].date[7] = year >> 8;
        dir_files[i].date[6] = year;
        dir_files[i].date[5] = p[0x13];
        dir_files[i].date[4] = p[0x14];
        dir_files[i].date[3] = p[0x15];
        dir_files[i].date[2] = p[0x16];
        dir_files[i].date[1] = p[0x17];
        dir_files[i].flag = p[0x19];
        switch (i) {
        case 0:
            strcpy(dir_files[0].name, ".");
            break;
        case 1:
            strcpy(dir_files[1].name, "..");
            break;
        default:
            memcpy(dir_files[i].name, p + 0x21, p[0x20]);
            dir_files[i].name[p[0x20]] = 0;
            break;
        }
        if (cdvd_debug >= 2)
            printf("\t lsn %d size %d name:%d:%s %d/%d/%d %d:%d:%d\n", dir_files[i].lsn,
                   dir_files[i].size, p[0x20], dir_files[i].name, year, dir_files[i].date[5],
                   dir_files[i].date[4], dir_files[i].date[3], dir_files[i].date[2],
                   dir_files[i].date[1]);
        p += p[0];
        i++;
        if (i >= 0x40)
            break;
    }
    cached_dir = dir;
    if (i < 0x40)
        dir_files[i].name[0] = 0;
    if (cdvd_debug >= 2)
        printf("CD_cachefile: %d files found\n", i);
    return 1;
}
/* 0x0aa38: reads nsec sectors from lsn into buffer for the file search (path table and
   directory sectors), through an optional cache file. Read mode: 16 tries, data pattern 0,
   spindle from spindle_mode (forced to 0 when func_004A4(layer) is non-zero; 0, 2, 3 and 4
   are used as they are, anything else gives 1). When ptbl_cache_on is set, an entry with
   the same lsn, nsec and layer is read back from the cache file; otherwise the sectors are
   read with sceCdRE and sceCdSync(3) and then written to the cache file (into a new entry
   while there is room, else into the entry with the fewest hits among those at least nsec
   long, searching from the one after the last written). If the cache file cannot be
   positioned, or the cache is off, the sectors are read from the disc. Returns nsec, or 0
   when sceCdRE refuses or sceCdGetError() reports an error.
   Matched in the forty-second pass with two changes: the replacement search indexes
   ptbl_cache[k] instead of stepping an entry pointer (the loop optimiser then makes the
   pointer and keeps ptbl_cache_used, ptbl_cache_size and ptbl_cache in registers, as
   retail), and the final read's error test is written as one block that returns 0, with
   return nsec after it (an early "return nsec" let the delay-slot filler take the
   target's "move v0,zero"). Earlier finds that still hold: separate case bodies with the
   constants, and ptbl_cache[ptbl_cache_slot] indexed directly when an entry is filled or
   cleared. */
s32 func_0AA38(s32 nsec, u32 lsn, void *buffer, s32 layer)
{
    CdRMode mode;
    s32 done;
    s32 n;
    s32 i;
    u32 k;
    u32 best;
    u32 offset;
    s32 size;
    s32 written;

    done = 0;
    mode.trycount = 0x10;
    if (func_004A4(layer) != 0)
        spindle_mode = 0;
    switch (spindle_mode) {
    case 2:
        mode.spindlctrl = 2;
        break;
    case 3:
        mode.spindlctrl = 3;
        break;
    case 4:
        mode.spindlctrl = 4;
        break;
    case 0:
        mode.spindlctrl = 0;
        break;
    default:
        mode.spindlctrl = 1;
        break;
    }
    mode.datapattern = 0;
    if (cdvd_debug > 0)
        printf("loc= %d size= %d\n", lsn, nsec);
    if (ptbl_cache_on != 0) {
        n = ptbl_cache_size;
        if (ptbl_cache_used < n)
            n = ptbl_cache_used;
        for (i = 0; i < n; i++) {
            if (cdvd_debug > 0)
                Kprintf("Path table Cache Search lsn:%d:%d nsec:%d:%d layer%d:%d\n",
                        ptbl_cache[i].lsn, lsn, ptbl_cache[i].nsec, nsec, ptbl_cache[i].layer,
                        layer);
            if (ptbl_cache[i].lsn == lsn && ptbl_cache[i].nsec == nsec
                && ptbl_cache[i].layer == layer)
                break;
        }
        if (i != n) {
            if (cdvd_debug > 0)
                Kprintf("Path table Cache ON:%d\n", ptbl_cache[i].offset);
            if (io_lseek(ptbl_cache_fd, ptbl_cache[i].offset, 0) >= 0) {
                io_read(ptbl_cache_fd, buffer, nsec << 11);
                ptbl_cache[i].hits++;
                done = 1;
            }
        } else {
            if (sceCdRE(lsn, nsec, buffer, &mode) == 0)
                return 0;
            sceCdSync(3);
            if (sceCdGetError() != 0) {
                if (cdvd_debug > 0)
                    Kprintf("cd_read: error code %x\n", sceCdGetError());
                return 0;
            }
            if (ptbl_cache_used < ptbl_cache_size) {
                offset = ptbl_cache_end;
                ptbl_cache_slot = ptbl_cache_used;
                ptbl_cache_used++;
            } else {
                ptbl_cache_slot++;
                if (ptbl_cache_slot >= ptbl_cache_size)
                    ptbl_cache_slot = 0;
                best = ptbl_cache_slot;
                k = best;
                for (i = 0; i < ptbl_cache_used; i++, k++) {
                    if (k >= ptbl_cache_size)
                        k = 0;
                    if (ptbl_cache[k].nsec >= nsec && ptbl_cache[k].hits < ptbl_cache[best].hits)
                        best = k;
                }
                ptbl_cache_slot = best;
                offset = ptbl_cache[best].offset;
            }
            if (io_lseek(ptbl_cache_fd, offset, 0) >= 0) {
                size = nsec << 11;
                written = io_write(ptbl_cache_fd, buffer, size);
                if (written != size) {
                    if (cdvd_debug > 0)
                        Kprintf("Ptbl_WCache:write %d", written);
                    ptbl_cache[ptbl_cache_slot].hits = 0;
                    ptbl_cache[ptbl_cache_slot].layer = 0;
                    ptbl_cache[ptbl_cache_slot].nsec = 0;
                    ptbl_cache[ptbl_cache_slot].lsn = 0;
                } else {
                    done = 1;
                    ptbl_cache[ptbl_cache_slot].offset = offset;
                    ptbl_cache[ptbl_cache_slot].lsn = lsn;
                    ptbl_cache[ptbl_cache_slot].nsec = nsec;
                    ptbl_cache[ptbl_cache_slot].layer = layer;
                    ptbl_cache[ptbl_cache_slot].hits = 0;
                    if (ptbl_cache_used < ptbl_cache_size)
                        ptbl_cache_end += written;
                }
            }
        }
    }
    if (done)
        return nsec;
    if (sceCdRE(lsn, nsec, buffer, &mode) == 0)
        return 0;
    sceCdSync(3);
    if (sceCdGetError() != 0) {
        if (cdvd_debug > 0)
            Kprintf("cd_read: error code %x\n", sceCdGetError());
        return 0;
    }
    return nsec;
}

/* 0x0af84: makes (open non-zero) or removes (open 0) the path-table cache file
   "<path>Cache_Path" that func_0AA38 keeps sector runs in (the cdrom0: device's devctl
   0x4396 and 0x4397 call it). Making: a table of nsec entries (-12 when it cannot be
   allocated; the cache is then off), the file opened with flags 0x603 (on "pfs" its size,
   nsec sectors, is given first with ioctl2 0x7001) and filled with nsec copies of the
   2048 bytes at dir_sector; then the table is cleared, the cache's counters reset and the
   cache switched on: 0. On a failed open or write, and for open 0, the file is closed and
   removed (on "host" the remove's result is not used), the cache switched off and the
   table freed; the result is the open's or write's error (open non-zero, printed as
   "path_tbl_init Error" at debug level 1) or the close's (open 0).
   For open 0 the name buffer is never filled: the "pfs"/"host" tests and the remove read
   whatever is on the stack (retail does this; kept as it is).
   Matched in the twenty-ninth pass. What decided it: the clearing loop runs to
   ptbl_cache_size, just stored (retail tests a copy of the count, not nsec itself). */
s32 func_0AF84(s32 nsec, char *path, s32 open)
{
    char name[0x200];
    s32 state;
    u32 size;
    s32 result;
    s32 close_result;
    u32 i;

    close_result = 0;
    result = close_result;
    if (open == 0)
        goto fail;
    CpuSuspendIntr(&state);
    ptbl_cache = AllocSysMemory(1, nsec * sizeof(CacheEntry), 0);
    if (ptbl_cache == 0) {
        CpuResumeIntr(state);
        ptbl_cache_on = 0;
        return -12;
    }
    CpuResumeIntr(state);
    sprintf(name, "%sCache_Path", path);
    result = io_open(name, 0x603, 0x1ff);
    if (result < 0)
        goto fail;
    ptbl_cache_fd = result;
    if (strncmp(name, "pfs", 3) == 0) {
        size = nsec << 11;
        ioman_34(ptbl_cache_fd, 0x7001, &size, 4, 0, 0);
    }
    for (i = 0; i < nsec; i++) {
        result = io_write(ptbl_cache_fd, dir_sector, 0x800);
        if (result < 0)
            goto fail;
    }
    CpuSuspendIntr(&state);
    ptbl_cache_size = nsec;
    for (i = 0; i < ptbl_cache_size; i++) {
        ptbl_cache[i].hits = 0;
        ptbl_cache[i].layer = 0;
        ptbl_cache[i].nsec = 0;
        ptbl_cache[i].lsn = 0;
        ptbl_cache[i].offset = 0;
    }
    ptbl_cache_end = 0;
    ptbl_cache_used = 0;
    ptbl_cache_slot = 0;
    ptbl_cache_on = 1;
    CpuResumeIntr(state);
    return 0;
fail:
    if (ptbl_cache_fd != -1) {
        close_result = io_close(ptbl_cache_fd);
        if (close_result >= 0) {
            if (strncmp(name, "pfs", 3) == 0)
                close_result = io_remove(name);
            else if (strncmp(name, "host", 4) == 0) {
                close_result = 0;
                io_remove(name);
            }
        }
    }
    CpuSuspendIntr(&state);
    ptbl_cache_fd = -1;
    ptbl_cache_used = 0;
    ptbl_cache_slot = 0;
    ptbl_cache_end = 0;
    ptbl_cache_on = 0;
    FreeSysMemory(ptbl_cache);
    ptbl_cache = 0;
    CpuResumeIntr(state);
    if (result < 0 && cdvd_debug > 0)
        Kprintf("path_tbl_init Error %d\n", result);
    if (open != 0)
        return result;
    return close_result;
}

/* 0x0b8f0: empty (exports 1 and 3). */
void func_0B8F0(void)
{
}

/* 0x0b8f8: cdvdman_export18 (export 18 and ninety more unused export slots) is
   `jr ra; addi v0, zero, 0`. IOP GCC 2.8.1 writes `move v0, zero` for `return 0`, never
   `addi`; with the `.section .rodata` that follows it in the disassembly this is a
   hand-written assembler stub. Not written in C and not counted. */
