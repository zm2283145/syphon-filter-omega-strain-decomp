/* DNAS_CDVDMAN: module "cdvd_driver" version 2.35
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0xc200 bytes, 150 functions, entry 0x0.
 * Imports:
 *   sysmem 1.1: 4:AllocSysMemory, 5:FreeSysMemory, 14:Kprintf
 *   loadcore 1.3: 6:RegisterLibraryEntries, 12:QueryBootMode, 27:SetRebootTimeLibraryHandlingMode
 *   intrman 1.2: 4:RegisterIntrHandler, 5:ReleaseIntrHandler, 6:EnableIntr, 7:DisableIntr, 17:CpuSuspendIntr, 18:CpuResumeIntr, 23:QueryIntrContext
 *   stdio 1.3: 4:printf
 *   dmacman 1.2: 4:dmac_ch_set_madr, 5:dmac_ch_get_madr, 6:dmac_ch_set_bcr, 8:dmac_ch_set_chcr, 9:dmac_ch_get_chcr, 14:dmac_set_dpcr, 15:dmac_get_dpcr
 *   thbase 1.2: 20:GetThreadId, 33:DelayThread, 34:GetSystemTime, 35:SetAlarm, 36:iSetAlarm, 37:CancelAlarm, 38:iCancelAlarm
 *   thevent 1.1: 4:CreateEventFlag, 5:DeleteEventFlag, 6:SetEventFlag, 7:iSetEventFlag, 8:ClearEventFlag, 9:iClearEventFlag, 10:WaitEventFlag, 11:PollEventFlag, 13:ReferEventFlagStatus, 14:iReferEventFlagStatus
 *   thsemap 1.1: 6:SignalSema, 7:iSignalSema
 *   sysclib 1.4: 12:memcpy, 14:memset, 19:sprintf, 20:strcat, 22:strcmp, 23:strcpy, 27:strlen, 29:strncmp, 30:strncpy, 36:strtol
 *   ioman 1.4: 4:io_open, 5:io_close, 6:io_read, 7:io_write, 8:io_lseek, 10:io_remove, 20:io_AddDrv, 21:io_DelDrv, 31:?, 34:?
 * Exports library "cdvdman" 1.1 with 154 entries.
 */
? CancelAlarm(s32 (*)(s32 *), s32 *);               // extern
? GetSystemTime(u32 *);                             // extern
? Kprintf(s8 *, s8 *, s8 *, s32, s32, ? *, u32);    // extern
u16 *QueryBootMode(?);                              // extern
? ReferEventFlagStatus(s32, ? *);                   // extern
? SetAlarm(s32 *, s32 (*)(s32 *), s32 *);           // extern
? SetRebootTimeLibraryHandlingMode(? *, ?);         // extern
s32 dmac_ch_get_chcr(?, s32);                       // extern
s32 dmac_ch_get_madr(?, s32 *, s32, s32);           // extern
? dmac_ch_set_bcr(?, s32);                          // extern
? dmac_ch_set_chcr(?, ?, s32, s32);                 // extern
? dmac_ch_set_madr(?, s32, s32);                    // extern
s32 dmac_get_dpcr();                                // extern
? dmac_set_dpcr(s32);                               // extern
? iCancelAlarm(s32 (*)(s32 *), s32 *);              // extern
? iReferEventFlagStatus(s32, ? *);                  // extern
? iSetAlarm(s32 *, s32 (*)(s32 *), s32 *);          // extern
s32 io_AddDrv(? *);                                 // extern
? io_DelDrv(? *);                                   // extern
s8 *io_close(s32);                                  // extern
s32 io_lseek(s32, u32, ?);                          // extern
s32 io_open(s8 *, ?, ?);                            // extern
s32 io_read(s32, ? *, u32);                         // extern
s8 *io_remove(s8 *);                                // extern
s32 io_write(s32, ? *, u32);                        // extern
s32 ioman_31(? *, ?, s8 **, ?, s32 *, s32);         // extern
s32 ioman_34(s32, ?, u32 *, ?, s32, s32);           // extern
s32 func_00368();                                   // static
s32 func_03814(s8 *arg0);                           // static
s32 func_044A0(s8 **arg0, s8 *arg1, u32 arg2, s32); // static
s32 func_04888(s8 *arg0, u32 arg1);                 // static
s32 func_048F4(s8 **arg0, s32 arg1, s32 arg2, u32 arg3); // static
s32 func_04A6C(s8 *(*arg0)[], s8 *arg1);            // static
s32 func_04A8C(u32 arg0);                           // static
s32 func_04F88(s32 arg0, s8 *arg1);                 // static
s32 func_0502C(s32 arg0, u32 arg1);                 // static
s32 func_05448(s32 arg0, s8 *arg1, ? *arg2, u32 arg3); // static
u32 func_05994(s32 arg0, s32 arg1, s32 arg2);       // static
u32 func_05C80(s32 arg0, ? *arg1, s32 arg2);        // static
void func_065C4(s32 *arg0, s32 (*arg1)(s32 *), s32 *arg2, ?); // static
void func_06628(s32 (*arg0)(s32 *), s32 *arg1);     // static
void func_066BC(s32 arg0, u32 arg1);                // static
s32 func_067AC(s32 arg0);                           // static
s8 *func_072D8(u8, s32, s8 *);                      // static
void func_07E40();                                  // static
void func_084BC(void *arg0);                        // static
s32 func_08FD0(void *arg0);                         // static
s8 *func_096F4(s32 arg0);                           // static
s32 func_09C3C(? *);                                // static
u32 func_09E84();                                   // static
s32 func_09F0C(u32 arg0, u32 arg1, ? *arg2, u8 *arg3, s32 arg4, u32 arg5, s32 arg6); // static
u8 func_0AB94(s32 arg0, s32 arg1, s32 arg2, u8 arg3); // static
void func_0ABE8(s32 arg0);                          // static
u8 func_0B768(u8 *arg0, s32 *arg1);                 // static
s32 func_0B824(u8 *arg0, s32 *arg1);                // static
s32 func_0B8AC(s32 *arg0);                          // static
u32 func_0BE30(u8 arg0, u32 arg1, s32 arg2);        // static
s32 func_0BEB4(s32 arg0, s32 arg1, s32 arg2);       // static
s32 sceCdApplySCmd(u8 arg0, u8 *arg1, s8 arg2, s8 **arg3); // static
s32 sceCdBreak();                                   // static
s32 sceCdCheckCmd();                                // static
s8 *sceCdDiskReady(s32 arg0);                       // static
s8 *sceCdGetDiskType();                             // static
s8 *sceCdGetError();                                // static
s32 sceCdGetToc(s8 **);                             // static
s32 sceCdInit(s32 arg0);                            // static
s32 sceCdLayerSearchFile(s8 **arg0, s8 *arg1, u32 arg2); // static
s32 sceCdMmode(s32 arg0);                           // static
u32 sceCdPause();                                   // static
u8 sceCdPowerOff(s8 **arg0);                        // static
s32 sceCdRE(s8 *, u32, ? *, u8 *);                  // static
s32 sceCdRI(u32 *arg0, s32 *arg1);                  // static
s32 sceCdRV(u32 arg0, u32 arg1, ? *arg2, u8 *arg3, u32 arg4, s32 (*arg5)(void *)); // static
s32 sceCdRead0(u32 arg0, u32 arg1, ? *arg2, u8 *arg3, u32 arg4, s32 arg5); // static
u8 sceCdReadClock(s8 **arg0);                       // static
s32 sceCdReadDiskID(s8 **arg0);                     // static
s32 sceCdReadDvdDualInfo(s32 *arg0, s8 **arg1);     // static
u8 sceCdReadGUID(s8 **arg0);                        // static
u8 sceCdReadModelID(s8 **arg0);                     // static
s8 *sceCdSC(s8 *arg0, s32 *arg1);                   // static
u32 sceCdSeek(u32 arg0);                            // static
s32 sceCdSetTimeout(s32 arg0, s32 arg1);            // static
u32 sceCdStandby();                                 // static
s8 *sceCdStatus();                                  // static
u32 sceCdStop();                                    // static
s32 sceCdSync(s8 *arg0);                            // static
s32 sceCdTrayReq(s32 arg0, s8 **arg1);              // static
? D_1ABC0(s8 *);                                    // static
extern ? D_06080;
extern ? *D_0D890;
extern s32 D_0D894;
extern ? *D_0D898;
extern s32 D_0D89C;
extern s32 D_0D8A0;
extern s32 D_0D8A4;
extern s32 D_0D8A8;
extern s8 *D_0D8B0;
extern s8 *D_0D8B4;
extern ? (*D_0D8B8)(?);
extern s8 *D_0D8C0;
extern ? (*D_0D8C8)(s8 *);
extern ? (*D_0D8CC)(?);
extern s8 *D_0D8D0;
static u16 D_0D644 = 0x223;
static ? D_0D648;                                   // unable to generate initializer: unknown type
static s32 D_0D748 = 1;
static s32 D_0D74C = 0;
static u32 D_0D750 = 0xFFFFFFFF;
static s32 D_0D754 = 0xFFFFFFFF;
static s32 D_0D758 = 0xFFFFFFFF;
static s32 D_0D75C = 0;
static u32 D_0D760 = 0;
static u32 D_0D764 = 0;
static s8 *D_0D768 = NULL;
static ? D_0D7D8;                                   // unable to generate initializer: unknown type
static s32 D_0D7F0 = 0x3A98;
static s32 D_0D7F4 = 0x1388;
static ? D_0D7F8;                                   // unable to generate initializer: unknown type
static s32 D_0D800 = 0;
static void *D_0D804 = NULL;
static u32 D_0D808 = 0;
static u32 D_0D80C = 0;
static u32 D_0D810 = 0;
static u32 D_0D814 = 0;
static s32 D_0D818 = -1;
static s32 D_0D81C = 0;
static u32 D_0D820 = 0xFFFFFFFF;
static s32 D_0D824 = 0;
static s8 *D_0D828 = NULL;
static s32 D_0D830 = 0;
static s8 *D_0D834 = NULL;
static ? (*D_0D838)(s8 *) = NULL;
static s32 D_0D83C = 0;
static s8 *D_0D840 = NULL;
static s32 D_0D844 = 0;
static s32 D_0D848 = 0;
static s32 D_0D84C = 0;
static s32 D_0D850 = 0;
static s32 D_0D854 = 0;
static s32 D_0D858 = 0;
static s32 D_0D85C = 0;
static s32 D_0D860 = 0;
static s8 *D_0D864 = "PlayStation Master Disc";
static u8 D_0D868 = 6;
static s32 D_0D86C = 0;
static s32 D_0D870[4] = { 1, 1, 1, 1 };
static s32 D_0D880 = 0;
static s32 D_0D884 = 0;
static ? D_0D8E0;
static s32 D_0D8F0[0xBC];
static s8 D_0DBE0[0x400];
static s8 *D_0DFE0[1];
static ? D_0DFE4;
static s8 *D_0DFE8[5];
static ? D_0DFFE;
static ? D_0DFFF;
static ? D_0E000;
static ? D_0E8BC;
static ? D_0E8E0;
static ? D_0E8E4;
static ? D_0E8E8;
static s8 D_0E8EC[0x15F4];
static s32 D_0FEE0;
static ? D_0FEE8;
static s8 D_0FEE9[0x8B];
static ? D_0FF74;
static ? D_106E8;
static s32 D_10700;
static s32 D_10708;
static ? D_1070C;
static s32 D_10710;
static ? D_10714;
static ? *D_10718;
static ? D_10724;
static ? D_10730;
static ? D_11054;
static u8 D_1ABC1;
static s32 D_1ABC4;
static ? D_1ABCC;
static s8 *D_1ABD0;
static ? D_1ABD4;
static ? D_1ABD8;
static u32 D_1ABE4;
static ? D_1ABF0;
static ? D_1ABF4;
static ? D_1ABFC;
static u8 D_1AC18;
static ? D_1AC19;
static ? D_1AC1C;
static ? D_1AC2C;
static s32 D_1AC3C;
static ? (*D_1AC40)(s8 *);
static s32 D_1AC44;
static s8 *D_1AC48;
static ? D_1AC4C;
static u8 D_1AC4D;
static ? D_1AC4E;
static ? D_1AC4F;
static s32 D_1AC5C;
static ? D_1AC64;
static s32 D_1AC7C[0xD];
static s8 D_0C2C4 = 0x2E;                           // const
static s8 D_0C2CA = 0;                              // const
static s8 D_0C320 = 0x5C;                           // const
static s8 D_0C69C[0x1C] = {
    0x55,
    0x6E,
    0x2D,
    0x73,
    0x75,
    0x70,
    0x70,
    0x6F,
    0x72,
    0x74,
    0x20,
    0x64,
    0x65,
    0x76,
    0x63,
    0x74,
    0x6C,
    0x20,
    0x25,
    0x30,
    0x38,
    0x78,
    0xA,
    0,
    0,
    0,
    0,
    0,
}; // const
static s8 D_0C8F8[0x1C] = {
    0x6E,
    0x75,
    0x6C,
    0x6C,
    0x64,
    0x65,
    0x76,
    0x30,
    0x20,
    0x63,
    0x61,
    0x6C,
    0x6C,
    0xA,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0x20,
    0x40,
    0xBF,
}; // const
static ? D_0CA70;                                   // unable to generate initializer: unknown type; const
static u16 D_0CD98 = 0x2E;                          // const
static s8 D_0CD9E = 0;                              // const
static s8 D_0CEA4[0x20] = {
    0x70,
    0x61,
    0x74,
    0x68,
    0x5F,
    0x74,
    0x62,
    0x6C,
    0x5F,
    0x69,
    0x6E,
    0x69,
    0x74,
    0x20,
    0x45,
    0x72,
    0x72,
    0x6F,
    0x72,
    0x20,
    0x25,
    0x64,
    0xA,
    0,
    0,
    0,
    0,
    0,
    0,
    0x20,
    0x40,
    0xBF,
}; // const
static s8 D_0CED8 = 0xA;                            // const
static ? D_0D3E8;                                   // unable to generate initializer: unknown type; const
static s8 D_0D3F4[0x1C] = {
    0x4B,
    0x70,
    0x72,
    0x6F,
    0x62,
    0x20,
    0x53,
    0x70,
    0x64,
    0x20,
    0x44,
    0x20,
    0x6C,
    0x73,
    0x6E,
    0x3D,
    0x20,
    0x25,
    0x64,
    0xA,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
}; // const
static s8 D_0D618[0x18] = {
    0x54,
    0x72,
    0x61,
    0x79,
    0x20,
    0x52,
    0x65,
    0x71,
    0x20,
    0x74,
    0x65,
    0x73,
    0x74,
    0x20,
    0x3D,
    0x20,
    0x25,
    0x64,
    0xA,
    0,
    0,
    0,
    0,
    0,
}; // const

/* 0x00000, 160 bytes, cdvdman export 0, module entry */
s32 func_00000(void) {
    if (RegisterLibraryEntries(&D_06080) == 0) {
        io_DelDrv("cdrom");
        if (io_AddDrv(&D_0D7D8) == 0) {
            D_0D890 = &D_11054;
            D_0D898 = &D_11054 - 0x924;
            func_07E40();
            SetRebootTimeLibraryHandlingMode(&D_06080, 2);
            return 0;
        }
        func_00368();
        // Duplicate return node #4. Try simplifying control flow for better match
        return 1;
    }
    return 1;
}

/* 0x000a0, 16 bytes, cdvdman export 47 */
? *sceGetFsvRbuf(void) {
    return &D_10730;
}

/* 0x000b0, 412 bytes */
s32 func_000B0(void) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp20;
    s32 var_v0;
    s32 var_v1;

    printf("cdvdman Init\n");
    D_1ABD0.unk-C = 1;
    D_1ABD0.unk48 = 1;
    D_1ABD0.unk0 = NULL;
    D_1ABD0.unk-4 = 0;
    D_1ABD0.unk-F = 0;
    D_1ABD0.unk78 = 0;
    D_1ABD0.unk7C = 0;
    D_1ABD0.unk70 = 0;
    D_1ABD0.unk74 = 0;
    D_1ABD0.unk7E = 0;
    D_1ABD0.unk7F = 0;
    D_1ABD0.unk8C = 0;
    D_1ABD0.unk84 = 0;
    D_1ABD0.unk88 = 0;
    D_1ABD0.unk7D = 0xFF;
    D_1ABD0.unk90 = 0;
    D_0D838 = NULL;
    D_0D750 = -1U;
    sp10 = 2;
    sp18 = 0;
    sp14 = 0;
    D_0D8A8 = CreateEventFlag(&sp10);
    D_0D894 = CreateEventFlag(&sp10);
    D_0D8A0 = CreateEventFlag(&sp10);
    D_0D89C = CreateEventFlag(&sp10);
    D_0D8A4 = CreateEventFlag(&sp10);
    ClearEventFlag(D_0D8A8, -5U);
    ClearEventFlag(D_0D8A8, -0x11U);
    SetEventFlag(D_0D8A8, 0x29U);
    SetEventFlag(D_0D8A0, 1U);
    SetEventFlag(D_0D894, 1U);
    SetEventFlag(D_0D89C, 1U);
    SetEventFlag(D_0D8A4, 1U);
    D_0D754 = -1;
    D_0D758 = -1;
    sceCdSC((s8 *)-0xD, &sp20);
    var_v1 = 0xF;
    var_v0 = 0x2D0;
    do {
        *(D_0D8F0 + var_v0) = 0;
        var_v1 -= 1;
        var_v0 -= 0x30;
    } while (var_v1 >= 0);
    return 0;
}

/* 0x0024c, 284 bytes, cdvdman export 2 */
void func_0024C(s8 *arg0) {
    s32 sp10;
    s32 var_s0;

    var_s0 = 0;
    if (D_0D800 > 0) {
        Kprintf("CDVD:library Terminate Call %d\n", arg0);
    }
    if (arg0 == NULL) {
        if (*(u8 *)0xBF402017 & 0x80) {
loop_5:
            if (var_s0 <= 0xC34F) {
                DelayThread(0x64);
                var_s0 += 1;
                if (*(void *)0xBF402017 & 0x80) {
                    goto loop_5;
                }
            }
        }
        sceCdBreak();
        sceCdSync(NULL);
        func_0BEB4(0, 0, 0);
        if (dmac_ch_get_chcr(3) & 0x01000000) {
            *(s8 *)0xBF402007 = 1;
        }
        dmac_ch_set_chcr(3, 0);
        DisableIntr(0x23, &sp10);
        ReleaseIntrHandler(0x23);
        DisableIntr(2, &sp10);
        ReleaseIntrHandler(2);
    }
}

/* 0x00368, 136 bytes */
s32 func_00368(void) {
    s32 var_v0;
    s32 var_v1;

    var_v1 = 0xF;
    var_v0 = 0x2D0;
    do {
        *(D_0D8F0 + var_v0) = 0;
        var_v1 -= 1;
        var_v0 -= 0x30;
    } while (var_v1 >= 0);
    DeleteEventFlag(D_0D8A4);
    DeleteEventFlag(D_0D8A8);
    DeleteEventFlag(D_0D8A0);
    DeleteEventFlag(D_0D894);
    DeleteEventFlag(D_0D89C);
    return 0;
}

/* 0x003f0, 180 bytes */
s32 func_003F0(void) {
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_2;

    var_s0 = 0;
    if (*(u8 *)0xBF40200A & 1) {
        return -5;
    }
loop_3:
    var_v0_2 = var_s0 < 0x64;
    if (((*(u8 *)0xBF402005 & 0xC0) != 0x40) || (var_v0_2 = var_s0 < 0x64, (D_1ABD0 != NULL)) || (var_v0_2 = var_s0 < 0x64, (D_0D838 != NULL))) {
        var_v0 = -0x10;
        if (var_v0_2 != 0) {
            DelayThread(0x2710);
            var_s0 += 1;
            goto loop_3;
        }
    } else {
        var_v0 = 1;
    }
    return var_v0;
}

/* 0x004a4, 72 bytes */
s32 func_004A4(u32 arg0) {
    if ((arg0 == 0) && ((D_1AC4F.unk0 != 0) || (D_1AC4F.unk-2 == 1) || (D_1AC4F.unk-2 == 2))) {
        return 1;
    }
    return 0;
}

/* 0x004ec, 304 bytes */
void func_004EC(u8 *arg0, u8 arg1, u32 arg2) {
    u8 var_v0;
    u8 var_v0_2;

    arg0->unk2 = 0;
    if (D_0D758 != -1) {
        var_v0 = (u8) D_0D758;
    } else {
        var_v0 = 0x10;
    }
    arg0->unk0 = var_v0;
    if (func_004A4(arg2) != 0) {
        if (D_0D754 == -1) {
            if ((arg1 == 2) || (arg1 == 0x14)) {
                arg0->unk1 = arg1;
                return;
            }
            goto block_14;
        }
        if ((arg1 != 2) && (arg1 != 0x14)) {
            arg0->unk1 = 0U;
            return;
        }
        goto block_22;
    }
    if (D_0D754 == -1) {
        switch (arg1) {
        case 0:
block_14:
            arg0->unk1 = 0U;
            return;
        case 1:
            var_v0_2 = 1;
            goto block_23;
        case 2:
            var_v0_2 = 2;
            goto block_23;
        case 3:
            var_v0_2 = 3;
            goto block_23;
        case 4:
            var_v0_2 = 4;
            goto block_23;
        case 5:
            var_v0_2 = 5;
            goto block_23;
        case 20:
            var_v0_2 = 0x14;
            goto block_23;
        default:
            var_v0_2 = 1;
            goto block_23;
        }
    } else {
block_22:
        var_v0_2 = (u8) D_0D754;
block_23:
        arg0->unk1 = var_v0_2;
    }
}

/* 0x0061c, 544 bytes */
s32 func_0061C(void *arg0, s8 *arg1) {
    s8 sp10;
    s8 sp12;
    u32 sp90;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_v1;
    s8 *temp_s2;
    s8 *var_a0_3;
    void *temp_s1;

    if (D_0D800 > 0) {
        printf("fileIO DOPEN name= %s layer %d\n", arg0->unk4);
    }
    WaitEventFlag(D_0D8A4, 1U, 0x10, &sp90);
    var_v1 = 0;
    var_a0 = 0;
loop_3:
    if (*(D_0D8F0 + var_a0) != 0) {
        var_v1 += 1;
        var_a0 += 0x30;
        if (var_v1 >= 0x10) {

        } else {
            goto loop_3;
        }
    }
    if (var_v1 == 0x10) {
        SetEventFlag(D_0D8A4, 1U);
        return -0x18;
    }
    arg0->unkC = var_v1;
    temp_s1 = (var_v1 * 0x30) + &D_0D8E0;
    temp_v0 = func_003F0(var_a0);
    if (temp_v0 < 0) {
        SetEventFlag(D_0D8A4, 1U);
        return temp_v0;
    }
    strncpy(&sp10, arg1, 0x80U);
    if (strcmp(&sp10, &D_0C2C4) == 0) {
        sp10 = *"\\.";
        sp12 = D_0C2CA;
    }
    temp_v0_2 = strlen(&sp10);
    var_a0_2 = 0;
    if (temp_v0_2 >= 2) {
        var_a0_2 = temp_v0_2 - 2;
    }
    temp_s2 = "\\.";
    if (strcmp(&(&sp10)[var_a0_2], temp_s2) != 0) {
        strcat(&sp10, temp_s2);
    }
    if ((u32) arg0->unk4 >= 2U) {
        var_a0_3 = "open fail name %s\n";
        goto block_21;
    }
    temp_s1->unk0 = 0;
    D_0D74C = 0;
    temp_v0_3 = func_04888(&sp10, arg0->unk4);
    if (temp_v0_3 >= 0) {
        temp_s1->unk0 = temp_v0_3;
        temp_s1->unk4 = 0;
        temp_s1->unkC = 0;
        temp_s1->unk10 = 1;
        temp_s1->unk14 = (u32) arg0->unk4;
        SetEventFlag(D_0D8A4, 1U);
        return 0;
    }
    var_a0_3 = "open fail directory %s\n";
block_21:
    printf(var_a0_3, &sp10);
    SetEventFlag(D_0D8A4, 1U);
    return -2;
}

/* 0x0083c, 124 bytes */
void func_0083C(s16 *arg1, void *arg2) {
    s16 *var_v1;
    s32 var_a0;
    s32 var_v1_2;
    u8 temp_v0;

    var_a0 = 0;
    arg1->unk4 = 0;
    arg1->unk3C = 0;
    arg1->unk38 = 0;
    arg1->unk34 = 0;
    arg1->unk30 = 0;
    arg1->unk2C = 0;
    arg1->unk28 = 0;
    arg1->unk24 = 0;
    var_v1 = arg1;
    do {
        temp_v0 = (arg2 + var_a0)->unk18;
        var_a0 += 1;
        var_v1->unk1C = temp_v0;
        var_v1->unk14 = temp_v0;
        var_v1->unkC = temp_v0;
        var_v1 = arg1 + var_a0;
    } while (var_a0 < 8);
    arg1->unk8 = (s32) arg2->unk4;
    var_v1_2 = 0x2000;
    if (arg2->unk20 & 2) {
        var_v1_2 = 0x1049;
    }
    arg1->unk0 = (s32) (var_v1_2 | 0x124);
}

/* 0x008b8, 112 bytes */
s32 func_008B8(s8 *arg0) {
    s32 temp_v0;
    s8 *temp_a0;

    temp_v0 = strlen(arg0);
    temp_a0 = &arg0[temp_v0];
    if (temp_v0 >= 3) {
        if (temp_a0->unk-2 != 0x3B) {
            if (temp_a0->unk-1 != 0x31) {
                goto block_3;
            }
            // Duplicate return node #5. Try simplifying control flow for better match
            return 0;
        }
        return 0;
    }
block_3:
    strcat(arg0, ";1");
    return 1;
}

/* 0x00928, 452 bytes */
s32 func_00928(void *arg0, s8 *arg1, void *arg2) {
    s8 *sp10;
    s8 sp38;                                        // compiler-managed
    s8 sp3A;
    u32 spB8;
    s32 temp_v0;

    if (D_0D800 > 0) {
        printf("fileIO GETSTAT name= %s layer= %d\n", arg0->unk4);
    }
    WaitEventFlag(D_0D8A4, 1U, 0x10, &spB8);
    temp_v0 = func_003F0();
    if (temp_v0 < 0) {
        SetEventFlag(D_0D8A4, 1U);
        return temp_v0;
    }
    strncpy(&sp38, arg1, 0x80U);
    if (strcmp(&sp38, &D_0C2C4) == 0) {
        sp38 = *"\\.";
        sp3A = D_0C2CA;
    }
    if (strcmp(&sp38, &D_0C320) == 0) {
        sp38 = *"\\.";
        sp3A = D_0C2CA;
    }
    if (strlen(&sp38) == 0) {
        sp38 = *"\\.";
        sp3A = D_0C2CA;
    }
    D_0D74C = 0;
    if ((sceCdLayerSearchFile(&sp10, &sp38, arg0->unk4) == 0) && ((func_008B8(&sp38) == 0) || (sceCdLayerSearchFile(&sp10, &sp38, arg0->unk4) == 0))) {
        printf("open fail name %s\n", arg1);
        SetEventFlag(D_0D8A4, 1U);
        return -2;
    }
    func_0083C(&sp38, arg2, &sp10);
    SetEventFlag(D_0D8A4, 1U);
    return 1;
}

/* 0x00aec, 292 bytes */
s32 func_00AEC(void *arg0, void *arg1) {
    s8 *sp10;
    s8 sp18;
    u32 sp38;
    s32 var_s1;
    void *temp_s0;

    if (D_0D800 > 0) {
        printf("fileIO DREAD\n");
    }
    WaitEventFlag(D_0D8A4, 1U, 0x10, &sp38);
    var_s1 = func_003F0();
    if (var_s1 >= 0) {
        temp_s0 = (arg0->unkC * 0x30) + &D_0D8E0;
        D_0D74C = 0;
        var_s1 = func_048F4(&sp10, temp_s0->unk0, temp_s0->unk4, temp_s0->unk14);
        if (var_s1 < 0) {
            SetEventFlag(D_0D8A4, 1U);
            return -2;
        }
        if (var_s1 != 0) {
            var_s1 = 1;
            temp_s0->unk4 = (s32) (temp_s0->unk4 + 1);
        }
        strcpy(arg1 + 0x40, &sp18);
        func_0083C((s16 *) &sp18, arg1, &sp10);
        goto block_8;
    }
block_8:
    SetEventFlag(D_0D8A4, 1U);
    return var_s1;
}

/* 0x00c10, 1216 bytes */
s32 func_00C10(? *arg0, s8 *arg1, s32 arg2) {
    s8 sp20;
    s32 sp220;
    u32 sp224;
    ? *temp_v0;
    s32 temp_a0;
    s32 temp_s2_2;
    s32 temp_s4;
    s32 var_a1;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    s8 *temp_v0_3;
    s8 *var_s5;
    u32 temp_s2;
    u32 temp_v0_2;
    u32 var_a0;
    u32 var_fp;
    u32 var_s0;
    u32 var_s7;
    u32 var_v1;

    D_0D75C = 0;
    sprintf(&sp20, "%sCache_%d_%d_%d_%d", &D_0D648, arg0->unk14, arg0->unk0, arg0->unk8, arg2);
    var_s5 = NULL;
    if (D_0D800 > 0) {
        Kprintf("Cachefile:%s Open_or_Close:%d\n", &sp20, arg1);
        var_s5 = NULL;
    }
    var_s1 = 0;
    if (arg1 != NULL) {
        CpuSuspendIntr(&sp220);
        var_a1 = 0x800;
        if (D_0D748 != 0) {
            var_a1 = D_0D748 << 0xB;
        }
        arg0->unk20 = var_a1;
        temp_v0 = AllocSysMemory(1, var_a1, NULL);
        arg0->unk1C = temp_v0;
        if (temp_v0 == NULL) {
            if (D_0D800 > 0) {
                Kprintf("Rcvbuf MemAlloc Fail\n");
            }
            CpuResumeIntr(sp220);
            return -0xC;
        }
        CpuResumeIntr(sp220);
        arg0->unk18 = -1;
        var_s1 = io_open(&sp20, 0x603, 0x1FF);
        temp_s4 = var_s1;
        if (var_s1 >= 0) {
            temp_v0_2 = arg0->unk8;
            var_a0 = temp_v0_2 >> 0xB;
            var_v0_2 = var_a0 & 7;
            if (temp_v0_2 & 0x7FF) {
                var_a0 += 1;
                var_v0_2 = var_a0 & 7;
            }
            var_s7 = var_a0 >> 3;
            if (var_v0_2 != 0) {
                var_s7 += 1;
            }
            var_v1 = var_s7 >> 3;
            if (var_s7 & 7) {
                var_v1 += 1;
            }
            var_fp = var_v1 >> 0xB;
            if (var_v1 & 0x7FF) {
                var_fp += 1;
            }
            var_s0 = 0;
            sp224 = (var_fp + var_a0 + 8) << 0xB;
            if ((u32) arg0->unk20 > 0U) {
                do {
                    *(arg0->unk1C + var_s0) = 0;
                    var_s0 += 1;
                } while (var_s0 < (u32) arg0->unk20);
            }
            if ((strncmp(&sp20, "pfs", 3U) != 0) || (var_s1 = ioman_34(temp_s4, 0x7001, &sp224, 4, 0, 0), (var_s1 >= 0))) {
                var_s1 = io_lseek(temp_s4, 0U, 0);
                var_s0_2 = 0;
                if (var_s1 >= 0) {
                    do {
                        temp_v0_3 = D_0D898 + var_s0_2;
                        var_s0_2 += 1;
                        *temp_v0_3 = 0;
                    } while (var_s0_2 <= 0x7FFF);
                    temp_s2 = sp224 >> 0xF;
                    var_s0_3 = 0;
                    if ((s32) temp_s2 > 0) {
loop_27:
                        var_s1 = io_write(temp_s4, D_0D898, 0x8000U);
                        if (var_s1 == 0x8000) {
                            var_s0_3 += 1;
                            if (var_s0_3 >= (s32) temp_s2) {
                                goto block_30;
                            }
                            goto loop_27;
                        }
                        goto block_33;
                    }
block_30:
                    temp_s2_2 = (sp224 >> 0xB) - (temp_s2 * 0x10);
                    var_s0_4 = 0;
                    if (temp_s2_2 > 0) {
loop_32:
                        var_s1 = io_write(temp_s4, arg0->unk1C, 0x800U);
                        if (var_s1 != 0x800) {
block_33:
                            if (var_s1 >= 0) {
                                var_s1 = -5;
                            }
                            goto block_40;
                        }
                        var_s0_4 += 1;
                        if (var_s0_4 >= temp_s2_2) {
                            goto block_36;
                        }
                        goto loop_32;
                    }
block_36:
                    if (var_s1 >= 0) {
                        arg0->unk28 = (s32) (var_fp << 0xB);
                        arg0->unk18 = temp_s4;
                        arg0->unk24 = var_s7;
                        arg0->unk2C = -1;
                        if (D_0D800 > 0) {
                            Kprintf("Cache File Maked\n");
                        }
                        return 0;
                    }
                    goto block_40;
                }
            }
            goto block_40;
        }
        goto block_40;
    }
block_40:
    temp_a0 = arg0->unk18;
    if (temp_a0 != -1) {
        var_s5 = io_close(temp_a0);
        if (D_0D800 > 0) {
            Kprintf("Cache File Close: %d\n", var_s5);
        }
        if ((s32) var_s5 >= 0) {
            if (strncmp(&sp20, "pfs", 3U) == 0) {
                var_s5 = io_remove(&sp20);
            } else if (strncmp(&sp20, "host", 4U) == 0) {
                var_s5 = NULL;
                io_remove(&sp20);
            }
            if (D_0D800 > 0) {
                Kprintf("Cache File %s remove: %d\n", &sp20, var_s5);
            }
        }
    }
    arg0->unk18 = -1;
    arg0->unk24 = 0U;
    arg0->unk2C = -1;
    arg0->unk28 = 0;
    CpuSuspendIntr(&sp220);
    FreeSysMemory(arg0->unk1C);
    CpuResumeIntr(sp220);
    arg0->unk1C = NULL;
    if ((var_s1 < 0) && (D_0D800 > 0)) {
        Kprintf("cdvd_odcinit Open  Error %d\n", (s8 *) var_s1);
    }
    if (((s32) var_s5 < 0) && (D_0D800 > 0)) {
        Kprintf("cdvd_odcinit Close Error %d\n", var_s5);
    }
    var_v0 = var_s1;
    if (arg1 == NULL) {
        var_v0 = (s32) var_s5;
    }
    return var_v0;
}

/* 0x010d0, 268 bytes */
s32 func_010D0(? *arg0, s32 arg1) {
    s32 var_s1;
    s32 var_v0;
    u32 temp_s3;
    u32 var_s0;
    u32 var_s0_2;

    if (arg0->unk2C == -1) {
        return 0;
    }
    var_s0 = 0;
    arg0->unk2C = -1;
    if (arg0->unk20 != 0) {
        do {
            *(arg0->unk1C + var_s0) = 0;
            var_s0 += 1;
        } while (var_s0 < (u32) arg0->unk20);
    }
    temp_s3 = (u32) arg0->unk28 >> 0xB;
    var_s1 = io_lseek(arg0->unk18, 0U, 0);
    if (var_s1 >= 0) {
        var_s0_2 = 0;
        if (temp_s3 != 0) {
loop_6:
            var_s1 = io_write(arg0->unk18, arg0->unk1C, 0x800U);
            var_s0_2 += 1;
            if (var_s1 >= 0) {
                if (var_s0_2 >= temp_s3) {
                    goto block_8;
                }
                goto loop_6;
            }
            goto block_9;
        }
block_8:
        var_v0 = var_s1;
        if (var_s1 < 0) {
block_9:
            goto block_10;
        }
    } else {
block_10:
        arg0->unk10 = (s32) (arg0->unk10 & ~4);
        func_00C10(arg0, NULL, arg1);
        var_v0 = var_s1;
    }
    return var_v0;
}

/* 0x011dc, 120 bytes */
s32 func_011DC(void) {
    ? *var_s2;
    s32 var_s0;
    s32 var_s1;

    var_s0 = 0;
    var_s2 = &D_0D8E0;
    var_s1 = 0;
    do {
        if (*(D_0D8F0 + var_s1) & 4) {
            func_010D0(var_s2, var_s0);
        }
        var_s2 += 0x30;
        var_s0 += 1;
        var_s1 += 0x30;
    } while (var_s0 < 0x10);
    return 0;
}

/* 0x01254, 704 bytes */
s32 func_01254(void *arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s1;
    s32 var_a1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_5;
    u32 temp_a2;
    u32 temp_a2_2;
    u32 temp_s3;
    u32 temp_v0;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 var_a0;
    u32 var_s1;
    u32 var_s1_2;
    u32 var_s2;
    u32 var_v0_4;
    void *temp_s0;

    temp_s0 = (arg0->unkC * 0x30) + &D_0D8E0;
    if (func_003F0() < 0) {
        D_0D75C = 0;
        return -0x10;
    }
    temp_s1 = temp_s0->unk2C;
    if (temp_s1 == -1) {
        if ((u32) (temp_s0->unk20 * 8) >= (u32) temp_s0->unk24) {
            temp_s0->unk2C = -2;
            goto block_10;
        }
        var_v0_2 = ((u32) temp_s0->unk4 >> 0xE) & ~7;
        temp_s0->unk2C = var_v0_2;
        if (var_v0_2 < 0) {
            var_v0_2 += 7;
        }
        if ((io_lseek(temp_s0->unk18, (u32) var_v0_2 >> 3, 0) < 0) || (io_read(temp_s0->unk18, temp_s0->unk1C, temp_s0->unk20) < 0)) {
            temp_s0->unk2C = temp_s1;
            return -5;
        }
        goto block_10;
    }
block_10:
    temp_v1 = temp_s0->unk4;
    temp_v0 = temp_v1 + arg1;
    var_s2 = temp_v0 >> 0xE;
    temp_s3 = temp_v1 >> 0xE;
    if (!(temp_v0 & 0x3FFF)) {
        var_s2 -= 1;
    }
    if (D_0D800 > 0) {
        Kprintf("max_claster %d meta_size_clst %d claster_cur %d\n", (s8 *) temp_s0->unk24, (s8 *) (temp_s0->unk20 * 8), temp_s0->unk2C);
    }
    var_a1 = temp_s0->unk2C;
    var_a0 = temp_s3;
    if (var_a1 >= 0) {
        if ((temp_s3 < (u32) var_a1) || (var_s2 >= (u32) (var_a1 + (temp_s0->unk20 * 8)))) {
            if (io_lseek(temp_s0->unk18, (u32) (var_a1 >> 3), 0) >= 0) {
                temp_a2 = temp_s0->unk20;
                temp_a0 = temp_s0->unk2C;
                temp_v1_2 = temp_s0->unk24;
                if (temp_v1_2 < (u32) (temp_a0 + (temp_a2 * 8))) {
                    var_s1 = (u32) ((temp_v1_2 - temp_a0) + 7) >> 3;
                } else {
                    var_s1 = temp_a2;
                }
                if (io_write(temp_s0->unk18, temp_s0->unk1C, var_s1) == var_s1) {
                    var_v0_3 = temp_s3 & ~7;
                    temp_s0->unk2C = var_v0_3;
                    if (var_v0_3 < 0) {
                        var_v0_3 += 7;
                    }
                    if (io_lseek(temp_s0->unk18, (u32) var_v0_3 >> 3, 0) >= 0) {
                        temp_a2_2 = temp_s0->unk20;
                        temp_a0_2 = temp_s0->unk2C;
                        temp_v1_3 = temp_s0->unk24;
                        if (temp_v1_3 < (u32) (temp_a0_2 + (temp_a2_2 * 8))) {
                            var_s1_2 = (u32) ((temp_v1_3 - temp_a0_2) + 7) >> 3;
                        } else {
                            var_s1_2 = temp_a2_2;
                        }
                        if (io_read(temp_s0->unk18, temp_s0->unk1C, var_s1_2) < 0) {
                            goto block_29;
                        }
                        var_a1 = temp_s0->unk2C;
                        var_a0 = temp_s3;
                        goto block_32;
                    }
                    goto block_29;
                }
                goto block_29;
            }
block_29:
            temp_s0->unk2C = -1;
            return -5;
        }
        goto block_32;
    }
    var_a1 = 0;
block_32:
    var_v0 = var_s2 >= var_a0;
    if (var_s2 >= var_a0) {
        var_v0_4 = var_a0 - var_a1;
loop_34:
        var_v0_5 = var_s2 < var_a0;
        if (((s32) *(temp_s0->unk1C + (var_v0_4 >> 3)) >> (var_v0_4 & 7)) & 1) {
            var_a0 += 1;
            var_v0_4 = var_a0 - var_a1;
            if (var_s2 < var_a0) {
                var_v0_5 = var_s2 < var_a0;
            } else {
                goto loop_34;
            }
        }
        var_v0 = var_v0_5 ^ 1;
    }
    return var_v0;
}

/* 0x01514, 748 bytes */
s32 func_01514(void *arg0, s32 arg1) {
    u8 sp18;
    s32 temp_s6;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 var_fp;
    s32 var_s0;
    s32 var_s2;
    s32 var_s4;
    s32 var_v0;
    s8 *temp_a1;
    s8 *temp_s3_2;
    s8 *temp_v0;
    s8 *temp_v0_3;
    s8 *temp_v1_2;
    u32 temp_s3;
    u32 temp_s5;
    u32 temp_v1;
    u32 temp_v1_3;
    u32 var_s2_2;
    u32 var_s7;
    u8 *temp_v0_5;
    void *temp_s1;

    D_0D75C = 0;
    var_s2 = arg1;
    var_v0 = -0x10;
    if (func_003F0() >= 0) {
        temp_s1 = (arg0->unkC * 0x30) + &D_0D8E0;
        temp_a1 = temp_s1->unk4;
        temp_v1 = temp_s1->unk8;
        if (temp_v1 < (u32) (temp_a1 + var_s2)) {
            var_s2 = temp_v1 - temp_a1;
        }
        var_v0 = 0;
        if (var_s2 != 0) {
            if (D_0D800 > 0) {
                Kprintf("_cdvdfile_cache_read %d<->%d\n", temp_a1, temp_a1 + var_s2);
            }
            temp_v1_2 = temp_s1->unk4;
            temp_v0 = &temp_v1_2[var_s2];
            var_s7 = (u32) temp_v0 >> 0xE;
            temp_s3 = (u32) temp_v1_2 >> 0xE;
            if (!((s32) temp_v0 & 0x3FFF)) {
                var_s7 -= 1;
            }
            temp_v0_2 = temp_s1->unk2C;
            var_fp = 0;
            if (temp_v0_2 >= 0) {
                var_fp = temp_v0_2;
            }
            func_004EC(&sp18, (u8) temp_s1->unkC, arg0->unk4);
            var_s0 = 0;
            if (D_0D800 > 0) {
                Kprintf("cache_fill rst:%d<->%d cur:%d cnt:%d\n", (s8 *) temp_s3, (s8 *) var_s7, (s32) temp_s1->unk4, var_s2);
            }
            var_s2_2 = temp_s3;
            var_v0 = 0;
            if (var_s7 >= var_s2_2) {
                var_s4 = var_s2_2 << 0xE;
loop_14:
                temp_s3_2 = temp_s1->unk0 + (var_s2_2 * 8);
                if (D_0D800 > 0) {
                    Kprintf("FIO Usr addr LSN:%d SEC:%d ADDR:%08x cpos= %d\n", temp_s3_2, (s8 *)8, (s32) D_0D898, var_s4 + temp_s1->unk28);
                }
                temp_v1_3 = var_s2_2 - var_fp;
                temp_s5 = temp_v1_3 >> 3;
                temp_s6 = temp_v1_3 & 7;
                if (!(((s32) *(temp_s1->unk1C + temp_s5) >> temp_s6) & 1)) {
loop_17:
                    if (sceCdRE(temp_s3_2, 8U, D_0D898, &sp18) == 0) {
                        DelayThread(0x2710);
                        goto loop_17;
                    }
                    sceCdSync(NULL);
                    temp_v0_3 = sceCdGetError();
                    if (temp_v0_3 != NULL) {
                        var_s0 = -0x46;
                        if (D_0D800 >= 0) {
                            Kprintf("Read Error= 0x%02x\n", temp_v0_3, NULL);
                            return -0x46;
                        }
                        goto block_30;
                    }
                    temp_v0_4 = io_lseek(temp_s1->unk18, var_s4 + temp_s1->unk28, 0);
                    var_v0 = temp_v0_4;
                    if (temp_v0_4 >= 0) {
                        var_s0 = io_write(temp_s1->unk18, D_0D898, 0x4000U);
                        if (var_s0 != 0x4000) {
                            if (D_0D800 > 0) {
                                Kprintf("write: ret:%d\n", (s8 *) var_s0);
                            }
                            var_v0 = var_s0;
                            if (var_s0 >= 0) {
                                var_s0 = -5;
                                goto block_30;
                            }
                            // Duplicate return node #31. Try simplifying control flow for better match
                            return var_v0;
                        }
                        temp_v0_5 = temp_s1->unk1C + temp_s5;
                        *temp_v0_5 |= 1 << temp_s6;
                        goto block_29;
                    }
                    // Duplicate return node #31. Try simplifying control flow for better match
                    return var_v0;
                }
block_29:
                var_s2_2 += 1;
                var_s4 += 0x4000;
                if (var_s7 < var_s2_2) {
block_30:
                    var_v0 = var_s0;
                    // Duplicate return node #31. Try simplifying control flow for better match
                    return var_v0;
                }
                goto loop_14;
            }
            // Duplicate return node #31. Try simplifying control flow for better match
            return var_v0;
        }
        // Duplicate return node #31. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x01800, 248 bytes */
s32 func_01800(void *arg0, ? *arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_s1;
    s32 var_v0;
    s8 *temp_a1;
    u32 temp_v1;
    void *temp_s0;

    var_s1 = arg2;
    if (var_s1 < 0) {
        return -0x16;
    }
    temp_s0 = (arg0->unkC * 0x30) + &D_0D8E0;
    temp_a1 = temp_s0->unk4;
    temp_v1 = temp_s0->unk8;
    if (temp_v1 < (u32) (temp_a1 + var_s1)) {
        var_s1 = temp_v1 - temp_a1;
    }
    if (D_0D800 > 0) {
        Kprintf("_cdvdfile_cache_read %d<->%d\n", temp_a1, temp_a1 + var_s1);
    }
    var_v0 = 0;
    if (var_s1 > 0) {
        var_v0 = io_lseek(temp_s0->unk18, (u32) &temp_s0->unk4[temp_s0->unk28], 0);
        if (var_v0 >= 0) {
            temp_v0 = io_read(temp_s0->unk18, arg1, (u32) var_s1);
            var_v0 = temp_v0;
            if (temp_v0 >= 0) {
                temp_s0->unk4 = &temp_s0->unk4[temp_v0];
                var_v0 = temp_v0;
            }
        }
    }
    return var_v0;
}

/* 0x018f8, 112 bytes */
void func_018F8(void *arg0, ? *arg1, s32 arg2) {
    if (func_003F0() < 0) {
        D_0D75C = 0;
        return;
    }
    if (func_01514(arg0, arg2) >= 0) {
        func_01800(arg0, arg1, arg2);
    }
}

/* 0x01968, 976 bytes */
s32 func_01968(void *arg0, s8 *arg1, s32 arg2) {
    s8 sp18;
    s8 *sp98;
    s8 *spC0;
    s32 spCC;
    u8 spD0;
    s8 spD1;
    s8 spD2;
    u32 spD8;
    s32 spDC;
    ? *temp_s1;
    s32 *var_v1;
    s32 temp_v0;
    s32 var_a0;
    s32 var_a1;
    s32 var_a2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v0;
    s32 var_v0_2;
    u8 var_v0_3;

    var_s0_2 = 0;
    if (D_0D800 > 0) {
        printf("fileIO OPEN name= %s mode= 0x%08x layer %d\n", arg0->unk4);
    }
    WaitEventFlag(D_0D8A4, 1U, 0x10, &spD8);
    var_a0 = 0;
    var_a1 = 0;
    var_a2 = 0;
    var_v1 = D_0D8F0;
    do {
        temp_v0 = *var_v1;
        var_v0 = temp_v0 & 8;
        if (temp_v0 == 0) {
            if (var_a1 == 0) {
                var_s0_2 = var_a0;
                var_a1 = 1;
            }
            var_v0 = *var_v1 & 8;
        }
        if (var_v0 != 0) {
            var_a2 = 1;
        }
        var_a0 += 1;
        var_v1 += 0x30;
    } while (var_a0 < 0x10);
    if ((var_a1 == 0) || (var_a2 != 0)) {
        printf("open fail name %s\n", arg1, var_a2);
        SetEventFlag(D_0D8A4, 1U);
        return -0x18;
    }
    arg0->unkC = var_s0_2;
    temp_s1 = (var_s0_2 * 0x30) + &D_0D8E0;
    strncpy(&sp18, arg1, 0x80U);
    func_008B8(&sp18);
    if ((arg2 & 0x40000000) || (func_004A4(arg0->unk4) != 0)) {
        D_0D74C = 0;
    } else {
        var_v0_2 = D_0D754 != 0;
        if (D_0D754 == -1) {
            var_v0_2 = arg2 & 0xFFFF;
        }
        D_0D74C = var_v0_2;
    }
    if ((u32) arg0->unk4 >= 2U) {
        printf("open fail name %s\n", &sp18);
        goto block_32;
    }
    var_s0 = func_003F0();
    if (var_s0 < 0) {
        goto block_40;
    }
    if (sceCdLayerSearchFile(&sp98, &sp18, arg0->unk4) == 0) {
        printf("open fail name %s\n", &sp18);
        goto block_32;
    }
    temp_s1->unk10 = 1;
    D_0D74C = 0;
    if (arg2 & 0x40000000) {
        memset(&spC0, 0, 0x18U);
        spD2 = 0;
        spD1 = 0;
        if (D_0D758 != -1) {
            var_v0_3 = (u8) D_0D758;
        } else {
            var_v0_3 = 0;
        }
        spD0 = var_v0_3;
        spCC = 1;
        spC0 = sp98;
        if ((ioman_31("cdrom_stm0:", 0x4393, &spC0, 0x18, &spDC, 4) < 0) || (spDC == 0)) {
            temp_s1->unk10 = 0;
block_32:
            SetEventFlag(D_0D8A4, 1U);
            return -2;
        }
        D_0D768 = NULL;
        temp_s1->unk10 = (s32) (temp_s1->unk10 | 8);
        goto block_34;
    }
block_34:
    temp_s1->unk0 = sp98;
    temp_s1->unk4 = 0;
    temp_s1->unkC = (s32) (arg2 & 0xBFFFFFFF);
    temp_s1->unk8 = sp9C;
    temp_s1->unk14 = (u32) arg0->unk4;
    if ((arg2 & 0x50000000) == 0x10000000) {
        var_s0 = -0x13;
        if (D_0D818 != -1) {
            var_s0 = func_00C10(temp_s1, (s8 *)1, arg0->unkC);
            if (var_s0 >= 0) {
                temp_s1->unk10 = (s32) (temp_s1->unk10 | 4);
                goto block_38;
            }
            goto block_39;
        }
block_38:
        if (var_s0 < 0) {
block_39:
            temp_s1->unk10 = 0;
            temp_s1->unk14 = 0U;
            temp_s1->unkC = 0;
            temp_s1->unk4 = 0;
            temp_s1->unk8 = 0;
            temp_s1->unk0 = NULL;
block_40:
            SetEventFlag(D_0D8A4, 1U);
            return var_s0;
        }
        goto block_41;
    }
block_41:
    arg0->unk0 = 1;
    SetEventFlag(D_0D8A4, 1U);
    return 0;
}

/* 0x01d38, 352 bytes */
s32 func_01D38(void *arg0) {
    s8 *sp18;
    s32 sp24;
    u32 sp30;
    s32 sp34;
    ? *temp_s0;

    if (D_0D800 > 0) {
        printf("fileIO CLOSE\n");
    }
    WaitEventFlag(D_0D8A4, 1U, 0x10, &sp30);
    temp_s0 = (arg0->unkC * 0x30) + &D_0D8E0;
    if (((temp_s0->unk10 & 8) && ((D_0D768 = NULL, memset(&sp18, 0, 0x18U), sp24 = 3, (ioman_31("cdrom_stm0:", 0x4393, &sp18, 0x18, &sp34, 4) < 0)) || (sp34 == 0))) || (((temp_s0->unk10 & 0xC) == 4) && (func_00C10(temp_s0, NULL, arg0->unkC) < 0))) {
        SetEventFlag(D_0D8A4, 1U);
        return -5;
    }
    temp_s0->unk0 = 0;
    temp_s0->unk8 = 0;
    temp_s0->unk4 = 0;
    temp_s0->unk10 = 0;
    temp_s0->unk14 = 0;
    temp_s0->unkC = 1;
    arg0->unk0 = 0;
    SetEventFlag(D_0D8A4, 1U);
    return 0;
}

/* 0x01e98, 1692 bytes */
s32 func_01E98(void *arg0, s32 arg1, s32 arg2) {
    u8 sp10;
    u8 sp11;
    s32 sp18;
    u32 sp1C;
    s32 sp20;
    u32 sp24;
    u32 sp28;
    s32 sp2C;
    void *sp30;
    ? *sp34;
    ? *var_a1_2;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v0_4;
    s32 var_a0;
    s32 var_a1;
    s32 var_a2;
    s32 var_fp;
    s32 var_s5;
    s32 var_s7;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s8 *temp_v0_5;
    s8 *var_a0_2;
    s8 *var_v0_6;
    u32 temp_t0;
    u32 temp_t0_2;
    u32 temp_v0_3;
    u32 temp_v1;
    u32 var_s0;
    u32 var_s1;
    u32 var_s2;
    u32 var_s6;
    u32 var_v0;
    void *temp_v0_2;

    var_fp = arg1;
    var_s7 = arg2;
    var_s6 = 1;
    if (D_0D800 > 0) {
        printf("cdvd fileIO read start\n");
    }
    temp_v0 = func_003F0();
    if (temp_v0 < 0) {
        D_0D75C = 0;
        return temp_v0;
    }
    temp_s0 = arg0->unkC;
    temp_v0_2 = (temp_s0 * 0x30) + &D_0D8E0;
    sp30 = temp_v0_2;
    func_004EC(&sp10, (u8) temp_v0_2->unkC, arg0->unk4);
    if (var_s7 < 0) {
        return -0x16;
    }
    sp18 = 0;
    temp_t0 = sp30->unk4;
    sp24 = temp_t0;
    temp_v1 = sp30->unk8;
    sp20 = sp30->unk0;
    if (temp_v1 < (u32) (temp_t0 + var_s7)) {
        var_s7 = temp_v1 - sp24;
    }
    temp_t0_2 = temp_v1 >> 0xB;
    sp28 = temp_t0_2;
    if (temp_v1 & 0x7FF) {
        sp28 = temp_t0_2 + 1;
    }
    sp28 += sp20;
    if (D_0D800 > 0) {
        printf("fds= %d read file_lbn= %d offset= %d\n", temp_s0, sp20, sp24);
    }
    sp34 = NULL;
    if (var_s7 != 0) {
loop_15:
        if (D_0D750 != -1U) {
            sp11 = (u8) D_0D750;
            switch (D_0D750) {
            case 0:
                sp30->unkC = 0;
                break;
            case 1:
block_25:
                sp30->unkC = 1;
                break;
            case 2:
                sp30->unkC = 2;
                break;
            case 3:
                sp30->unkC = 3;
                break;
            case 4:
                sp30->unkC = 4;
                break;
            case 5:
                sp30->unkC = 5;
                break;
            default:
                goto block_25;
            }
        }
        var_s5 = var_s7;
        sp2C = 0;
        temp_v0_3 = sp20 + (sp24 >> 0xB);
        var_s2 = temp_v0_3;
        sp1C = temp_v0_3;
        temp_s4 = sp24 & 0x7FF;
        if (var_s7 >= 0x4001) {
            var_s5 = 0x4000;
            if ((sp34 != NULL) && (temp_s4 != 0) && (D_0D75C != 0)) {
                temp_v0_4 = 0x800 - temp_s4;
                temp_a1 = var_s6 - 1;
                var_s6 = 8;
                var_s2 += 1;
                sp2C = temp_v0_4;
                func_05C80(var_fp, D_0D898 + ((temp_a1 << 0xB) + temp_s4), temp_v0_4);
                D_0D75C = 0;
                var_v0 = var_s2 + 8;
            } else {
                var_s6 = 8;
                if (temp_s4 != 0) {
                    var_s6 = 9;
                }
                goto block_38;
            }
        } else {
            var_v0_2 = var_s7;
            if (var_s7 < 0) {
                var_v0_2 = var_s7 + 0x7FF;
            }
            var_a1 = var_v0_2 >> 0xB;
            if (var_s7 & 0x7FF) {
                var_a1 += 1;
            }
            var_s6 = var_a1 + (temp_s4 != 0);
block_38:
            var_v0 = var_s2 + var_s6;
        }
        sp34 = D_0D898;
        if (sp28 < var_v0) {
            var_s6 = sp28 - var_s2;
        }
        if (D_0D800 > 0) {
            printf("sce_Read LBN= %d sectors= %d\n", var_s2, var_s6);
        }
        var_v0_3 = var_fp & 3;
        if (D_0D75C != 0) {
            var_v0_3 = var_fp & 3;
            if (var_s2 >= (u32) D_0D760) {
                var_v0_3 = var_fp & 3;
                if ((u32) (D_0D760 + D_0D764) >= (u32) (var_s2 + var_s6)) {
                    var_a0 = var_fp;
                    var_a2 = var_s5;
                    var_a1_2 = sp34 + (((var_s2 - D_0D760) << 0xB) + temp_s4);
                    goto block_82;
                }
            }
        }
        var_s1 = 8;
        if (var_v0_3 == 0) {
            var_v0_4 = var_s6 < 8U;
            if (temp_s4 == 0) {
                var_v0_4 = var_s6 < 8U;
                if (var_s5 == 0x4000) {
                    if (D_0D800 > 0) {
                        printf("FIO Usr addr LSN:%d SEC:%d ADDR:%08x\n", var_s2, var_s6, var_fp);
                    }
loop_52:
                    if (sceCdRE((s8 *) var_s2, var_s6, (? *) var_fp, &sp10) == 0) {
                        if (D_0D800 > 0) {
                            printf("sce_Read ON Delay\n");
                        }
                        DelayThread(0x2710);
                        goto loop_52;
                    }
                    sceCdSync(NULL);
                    temp_v0_5 = sceCdGetError();
                    D_0D75C = 0;
                    if (temp_v0_5 != NULL) {
                        printf("Read Error= 0x%02x\n", temp_v0_5);
                        goto block_85;
                    }
                    goto block_83;
                }
            }
            goto block_59;
        }
        var_v0_4 = var_s6 < 8U;
block_59:
        if (var_v0_4 == 0) {
            var_s1 = var_s6;
        }
        if (sp28 < (u32) (var_s2 + var_s1)) {
            var_s1 = sp28 - var_s2;
        }
        var_v0_5 = var_s1 < 9U;
        if (D_0D800 > 0) {
            printf("FIO Cache LSN:%d SEC:%d ADDR:%08x\n", var_s2, var_s1, sp34);
            var_v0_5 = var_s1 < 9U;
        }
        var_s0 = 0;
        if (var_v0_5 == 0) {
            var_s0 = var_s1 - 8;
        }
        if (var_s0 != 0) {
loop_68:
            if (sceCdRE((s8 *) var_s2, var_s0, sp34, &sp10) == 0) {
                if (D_0D800 > 0) {
                    printf("sce_Read ON Delay\n");
                }
                DelayThread(0x2710);
                goto loop_68;
            }
            sceCdSync(NULL);
            var_v0_6 = sceCdGetError();
            if (var_v0_6 == NULL) {
                goto block_73;
            }
            goto block_6;
        }
block_73:
        var_a0_2 = var_s2 + var_s0;
loop_74:
        if (sceCdRE(var_a0_2, var_s1 - var_s0, sp34 + (var_s0 << 0xB), &sp10) == 0) {
            if (D_0D800 > 0) {
                printf("sce_Read ON Delay\n");
            }
            DelayThread(0x2710);
            var_a0_2 = var_s2 + var_s0;
            goto loop_74;
        }
        sceCdSync(NULL);
        var_v0_6 = sceCdGetError();
        if (var_v0_6 == NULL) {
            D_0D760 = sp1C;
            D_0D764 = var_s1;
            D_0D75C = 1;
            var_a0 = var_fp + sp2C;
            if (sp2C != 0) {
                var_a1_2 = D_0D898;
                var_a2 = var_s5 - sp2C;
            } else {
                var_a0 = var_fp;
                var_a2 = var_s5;
                var_a1_2 = D_0D898 + temp_s4;
            }
block_82:
            func_05C80(var_a0, var_a1_2, var_a2);
block_83:
            var_fp += var_s5;
            if (var_s5 > 0) {
                var_s7 -= var_s5;
                sp24 += var_s5;
                sp18 += var_s5;
                if (var_s7 == 0) {
                    goto block_85;
                }
                goto loop_15;
            }
            D_0D750 = -1U;
            return var_s5;
        }
block_6:
        printf("Read Error= 0x%02x\n", var_v0_6);
        D_0D75C = 0;
        goto block_85;
    }
block_85:
    sp30->unk4 = sp24;
    if (D_0D800 > 0) {
        printf("fileIO read ended\n");
    }
    D_0D750 = -1U;
    return sp18;
}

/* 0x02534, 232 bytes */
void func_02534(void *arg0, ? *arg1, s32 arg2) {
    u8 sp18;
    s8 sp19;
    s8 *sp20;
    s32 sp24;
    ? *sp28;
    s32 sp2C;
    s32 sp38;
    void *temp_s0;

    temp_s0 = (arg0->unkC * 0x30) + &D_0D8E0;
    D_0D768 = NULL;
    func_004EC(&sp18, (u8) temp_s0->unkC, arg0->unk4);
    sp19 = 0;
    sp18 = 0;
    memset(&sp20, 0, 0x18U);
    sp2C = 1;
    sp24 = arg2 >> 0xB;
    sp28 = arg1;
    ioman_31("cdrom_stm0:", 0x4394, &sp20, 0x18, &sp38, 4);
    temp_s0->unk4 = (s32) (temp_s0->unk4 + (sp38 << 0xB));
    D_0D768 = sp34;
}

/* 0x0261c, 516 bytes */
s8 *func_0261C(void *arg0, ? *arg1, s32 arg2) {
    ? *temp_s1;
    s32 temp_v1;
    s32 var_s0;
    s8 *var_a0;

    if (arg2 < 0) {
        return (s8 *)-0x16;
    }
    WaitEventFlag(D_0D8A4, 1U, 0x10, &subroutine_arg4);
    temp_s1 = (arg0->unkC * 0x30) + &D_0D8E0;
    if (func_096F4(2) != NULL) {
        D_0D75C = 0;
        func_011DC();
    }
    temp_v1 = temp_s1->unk10;
    if (temp_v1 & 8) {
        var_s0 = func_02534(arg0, arg1, arg2);
    } else if (temp_v1 & 4) {
        var_s0 = func_01254(arg0, arg2);
        switch (var_s0) {                           // irregular
        case 0:
            var_s0 = func_01800(arg0, arg1, arg2);
            if (D_0D800 > 0) {
                var_a0 = "called _cdvdfile_cache_read %d\n";
block_17:
                Kprintf(var_a0, (s8 *) var_s0);
            } else {
block_19:
            }
block_20:
            if ((var_s0 == -0x10) || (var_s0 == -0x46)) {
            case -16:
                func_010D0(temp_s1, arg0->unkC);
                Kprintf("_cdvdfile_cache Read_err OR Drive_not_ready\n", (s8 *) var_s0);
            }
            break;
        case 1:
            var_s0 = func_018F8(arg0, arg1, arg2);
            if (D_0D800 > 0) {
                var_a0 = "called _cdvdfile_cache_fill_read %d\n";
                goto block_17;
            }
            goto block_20;
        default:
            temp_s1->unk10 = (s32) (temp_s1->unk10 & ~4);
            var_s0 = -5;
            func_00C10(temp_s1, NULL, arg0->unkC);
            goto block_19;
        }
        if (var_s0 < 0) {
            goto block_24;
        }
    } else {
block_24:
        var_s0 = func_01E98(arg0, (s32) arg1, arg2);
    }
    SetEventFlag(D_0D8A4, 1U);
    return (s8 *) var_s0;
}

/* 0x02820, 92 bytes */
s32 func_02820(s32 arg1, s8 *arg2) {
    if (arg1 == 0x10000) {
        D_0D754 = -1;
        func_03814(arg2);
        return 0;
    }
    printf("Un-support\n");
    return -5;
}

/* 0x0287c, 472 bytes */
s32 func_0287C(void *arg0, s32 arg1) {
    s8 *sp18;
    s32 sp24;
    u32 sp30;
    s32 sp34;
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_v1;

    WaitEventFlag(D_0D8A4, 1U, 0x10, &sp30);
    temp_v1 = (arg0->unkC * 0x30) + &D_0D8E0;
    switch (arg1) {                                 // irregular
    case 0x630D:
        if (temp_v1->unk10 & 8) {
            memset(&sp18, 0, 0x18U);
            var_v0 = 7;
block_8:
            sp24 = var_v0;
            var_v0_2 = -5;
            if (ioman_31("cdrom_stm0:", 0x4393, &sp18, 0x18, &sp34, 4) >= 0) {
                var_v0_2 = 0;
                if (sp34 == 0) {
                    var_v0_2 = -5;
                }
            }
block_16:
            var_s0 = var_v0_2;
        } else {
block_18:
            var_s0 = -5;
        }
        break;
    case 0x630E:
        if (temp_v1->unk10 & 8) {
            memset(&sp18, 0, 0x18U);
            var_v0 = 8;
            goto block_8;
        }
        goto block_18;
    case 0x630F:
        if (temp_v1->unk10 & 8) {
            memset(&sp18, 0, 0x18U);
            sp24 = 6;
            var_s0 = ioman_31("cdrom_stm0:", 0x4393, &sp18, 0x18, &sp34, 4);
            if (var_s0 >= 0) {
                var_v0_2 = sp34;
                goto block_16;
            }
        } else {
            goto block_18;
        }
        break;
    default:
        printf("Un-support\n");
        goto block_18;
    }
    SetEventFlag(D_0D8A4, 1U);
    return var_s0;
}

/* 0x02a54, 1704 bytes */
u32 func_02A54(s32 arg2, u8 *arg3, u32 arg4, s8 **arg5) {
    s8 *sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    u32 sp30;
    s32 sp34;
    s32 sp38;
    ? *var_a1;
    s32 var_a0_2;
    s32 var_a2;
    s32 var_v0_5;
    s32 var_v1_2;
    s8 *temp_v0;
    s8 *var_v0_3;
    u32 var_s0;
    u32 var_s0_2;
    u32 var_s0_3;
    u32 var_s0_4;
    u32 var_s1;
    u32 var_s1_2;
    u32 var_v0;
    u32 var_v0_2;
    u32 var_v0_4;
    u8 *var_a0;
    u8 *var_v1;
    u8 temp_v0_2;
    u8 var_s1_3;

    var_s0 = 0;
    if (arg2 == 0x4328) {
        var_s1_2 = 0;
        if (sceCdBreak() == 0) {
            var_s1_2 = -5U;
        }
        sceCdSync((s8 *)4);
        return var_s1_2;
    }
    var_s1 = 0;
    WaitEventFlag(D_0D8A4, 1U, 0x10, &sp30);
    switch (arg2) {
    case 0x4380:
        D_0D754 = 1;
        break;
    case 0x4381:
        D_0D754 = 0;
        break;
    case 0x4382:
        D_0D758 = (s32) arg3->unk0;
        break;
    case 0x4383:
        var_s1 = 0;
        var_v0 = sceCdSeek((u32) arg3->unk0);
block_16:
        if (var_v0 != 1) {
            var_s1 = -5U;
        }
        sceCdSync((s8 *)6);
        break;
    case 0x4384:
        var_s1 = 0;
        var_v0_2 = sceCdStandby();
block_12:
        if (var_v0_2 != 1) {
            var_s1 = -5U;
        }
        sceCdSync((s8 *)4);
        break;
    case 0x4385:
        var_s1 = 0;
        var_v0_2 = sceCdStop();
        goto block_12;
    case 0x4386:
        var_s1 = 0;
        var_v0 = sceCdPause();
        goto block_16;
    case 0x430C:
loop_19:
        WaitEventFlag(D_0D894, 1U, 0, &sp30);
        var_s1_3 = sceCdReadClock(arg5);
        if (var_s1_3 == 0) {
            var_s0 += 1;
            if (var_s0 >= 3U) {

            } else {
                goto loop_19;
            }
        } else {
block_47:
        }
block_48:
        var_s1 = 0;
        if (var_s1_3 != 1) {
            var_s1 = -5U;
        }
        break;
    case 0x431F:
        var_v0_3 = sceCdGetDiskType();
block_23:
        *arg5 = var_v0_3;
        break;
    case 0x4320:
        var_v0_3 = D_0D768;
        if (var_v0_3 == NULL) {
            *arg5 = sceCdGetError();
        } else {
            goto block_23;
        }
        break;
    case 0x4321:
        var_s1 = 0;
        if (sceCdTrayReq((s32) arg3->unk0, arg5) != 1) {
            var_s1 = -5U;
        }
        break;
    case 0x4322:
        *arg5 = sceCdStatus();
        break;
    case 0x4323:
loop_29:
        WaitEventFlag(D_0D894, 1U, 0, &sp30);
        var_s1_3 = sceCdPowerOff(arg5);
        if (var_s1_3 == 0) {
            var_s0 += 1;
            if (var_s0 >= 3U) {

            } else {
                goto loop_29;
            }
        }
        goto block_48;
    case 0x4324:
        sceCdMmode((s32) arg3->unk0);
        break;
    case 0x4325:
        *arg5 = sceCdDiskReady((s32) arg3->unk0);
        break;
    case 0x4387:
        temp_v0 = sceCdGetDiskType();
        if (((u32) (temp_v0 - 0x12) < 2U) || (temp_v0 == (s8 *)0x10) || (temp_v0 == (s8 *)0x11) || (var_s1 = -5U, (temp_v0 == (s8 *)0x10))) {
            var_s1 = 0;
            if (sceCdGetToc(arg5) != 1) {
                var_s1 = -5U;
            }
        }
        break;
    case 0x4388:
        var_s1 = 0;
        if (sceCdSetTimeout(1, (s32) arg3->unk0) != 1) {
            var_s1 = -5U;
        }
        break;
    case 0x431D:
loop_42:
        WaitEventFlag(D_0D894, 1U, 0, &sp30);
        var_s1_3 = sceCdReadGUID(arg5);
        if (var_s1_3 == 0) {
            var_s0 += 1;
            if (var_s0 >= 3U) {

            } else {
                goto loop_42;
            }
        }
        goto block_48;
    case 0x4326:
loop_45:
        WaitEventFlag(D_0D894, 1U, 0, &sp30);
        var_s1_3 = sceCdReadModelID(arg5);
        if (var_s1_3 == 0) {
            var_s0 += 1;
            if (var_s0 < 3U) {
                goto loop_45;
            }
        }
        goto block_47;
    case 0x431E:
        var_s1 = 0;
        if (sceCdReadDiskID(arg5) != 1) {
            var_s1 = -5U;
        }
        break;
    case 0x438C:
        D_0D754 = 2;
        break;
    case 0x438D:
        D_0D754 = 3;
        break;
    case 0x438E:
        D_0D754 = 4;
        break;
    case 0x438F:
        D_0D754 = 5;
        break;
    case 0x4390:
        D_0D754 = 0x14;
        break;
    case 0x4391:
        *arg5 = sceCdSC((s8 *)-0xB, &sp34);
        break;
    case 0x4392:
        var_s1 = 0;
        if (sceCdApplySCmd(arg3->unk0, arg3 + 4, arg4 - 4, arg5) != 1) {
            var_s1 = -5U;
        }
        break;
    case 0x4327:
        memset(&sp18, 0, 0x18U);
        sp18 = (s8 *) arg3->unk0;
        sp1C = arg3->unk4;
        sp24 = 5;
        sp20 = arg3->unk8;
        var_v0_4 = -5U;
        if (ioman_31("cdrom_stm0:", 0x4393, &sp18, 0x18, &sp38, 4) >= 0) {
            var_v0_4 = 0;
            if (sp38 == 0) {
                var_v0_4 = -5U;
            }
        }
block_91:
        var_s1 = var_v0_4;
        break;
    case 0x4389:
        var_s1 = 0;
        if (sceCdReadDvdDualInfo(&sp34, arg5) == 0) {
            var_s1 = -5U;
        }
        break;
    case 0x438A:
        var_s1 = 0;
        if (sceCdInit((s32) arg3->unk0) == 0) {
            var_s1 = -5U;
        }
        break;
    case 0x4395:
        var_s1 = -0x10U;
        if (D_0D818 == -1) {
            var_s0_2 = 0;
            if ((arg4 != 0) && (arg3->unk0 != 0x2C)) {
                var_v1 = arg3;
loop_71:
                temp_v0_2 = *var_v1;
                if (temp_v0_2 != 0) {
                    *(&D_0D648 + var_s0_2) = temp_v0_2;
                    var_s0_2 += 1;
                    var_v1 += 1;
                    if (var_s0_2 < arg4) {
                        if (*var_v1 != 0x2C) {
                            goto loop_71;
                        }
                    }
                }
            }
            if (arg4 >= var_s0_2) {
                var_s0_3 = var_s0_2 + 1;
                var_a0 = arg3 + var_s0_3;
                if ((var_s0_3 < arg4) && (*var_a0 != 0x2C)) {
loop_77:
                    var_v0_5 = arg4 < var_s0_3;
                    if (*var_a0 != 0) {
                        var_s0_3 += 1;
                        var_a0 = arg3 + var_s0_3;
                        if ((var_s0_3 >= arg4) || (*var_a0 == 0x2C)) {
                            goto block_80;
                        }
                        goto loop_77;
                    }
                } else {
block_80:
                    var_v0_5 = arg4 < var_s0_3;
                }
                if (var_v0_5 != 0) {
                    goto block_82;
                }
                *(arg3 + var_s0_3) = 0;
                D_0D748 = strtol(arg3 + var_s0_2, NULL, 0xA);
                var_a0_2 = strtol(arg3 + (var_s0_3 + 1), NULL, 0xA);
                var_a1 = &D_0D648;
                var_a2 = 1;
block_90:
                var_v0_4 = func_05994(var_a0_2, (s32) var_a1, var_a2);
                goto block_91;
            }
block_82:
            var_s1 = -0x16U;
        }
        break;
    case 0x4397:
        var_s0_4 = 0;
        var_v1_2 = 0;
loop_85:
        if (!(*(D_0D8F0 + var_v1_2) & 4)) {
            var_s0_4 += 1;
            var_v1_2 += 0x30;
            if (var_s0_4 >= 0x10U) {

            } else {
                goto loop_85;
            }
        }
        var_s1 = -0x10U;
        if (var_s0_4 == 0x10) {
            var_a0_2 = 0;
            var_a1 = NULL;
            var_a2 = 0;
            goto block_90;
        }
        break;
    default:
        printf(D_0C69C, arg2);
        var_s1 = -5U;
        break;
    }
    SetEventFlag(D_0D8A4, 1U);
    return var_s1;
}

/* 0x030fc, 440 bytes */
u32 func_030FC(void *arg0, u32 arg1, s32 arg2) {
    s8 *sp18;
    s32 sp24;
    u32 sp30;
    s32 sp34;
    u32 temp_v1;
    u32 var_s1;
    u32 var_t0;
    u32 var_v0;
    void *temp_s0;

    var_s1 = -1U;
    if (D_0D800 > 0) {
        printf("fileIO SEEK\n");
    }
    WaitEventFlag(D_0D8A4, 1U, 0x10, &sp30);
    temp_s0 = (arg0->unkC * 0x30) + &D_0D8E0;
    switch (arg2) {                                 // irregular
    case 0:
        temp_s0->unk4 = arg1;
        var_s1 = arg1;
        break;
    case 1:
        var_v0 = temp_s0->unk4 + arg1;
block_11:
        var_s1 = var_v0;
        temp_s0->unk4 = var_s1;
        break;
    case 2:
        var_v0 = temp_s0->unk8 - arg1;
        goto block_11;
    }
    temp_v1 = temp_s0->unk8;
    if (temp_v1 < (u32) temp_s0->unk4) {
        temp_s0->unk4 = temp_v1;
        var_s1 = temp_v1;
    }
    if (temp_s0->unk10 & 8) {
        memset(&sp18, 0, 0x18U);
        var_t0 = var_s1;
        if ((s32) var_s1 < 0) {
            var_t0 = var_s1 + 0x7FF;
        }
        sp24 = 9;
        sp18 = temp_s0->unk0 + ((s32) var_t0 >> 0xB);
        if ((ioman_31("cdrom_stm0:", 0x4393, &sp18, 0x18, &sp34, 4) < 0) || (sp34 == 0)) {
            var_s1 = -5U;
        }
    }
    SetEventFlag(D_0D8A4, 1U);
    return var_s1;
}

/* 0x032b4, 40 bytes */
s32 func_032B4(void) {
    printf(D_0C8F8);
    return -5;
}

/* 0x032dc, 44 bytes */
s32 func_032DC(void) {
    printf(D_0C8F8);
    return -5;
}

/* 0x03310, 68 bytes */
s32 func_03310(s32 *arg0) {
    Kprintf("Cdvd Time Out %d(msec)\n", (s8 *) (*arg0 / 36864), (s8 *) MULTU_HI(*arg0, 0x38E38E39));
    return sceCdBreak() == 0;
}

/* 0x03354, 132 bytes, cdvdman export 81 */
s32 sceCdSetTimeout(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if ((sceCdCheckCmd() != 0) && (var_v0 = 0, (D_1ABD0 == NULL))) {
        switch (arg0) {                             // irregular
        case 1:
            D_0D7F0 = arg1;
            return 1;
        case 2:
            D_0D7F4 = arg1;
            var_v0 = 1;
            // Duplicate return node #7. Try simplifying control flow for better match
            return var_v0;
        default:
            return 0;
        }
    } else {
        return var_v0;
    }
}

/* 0x033d8, 1084 bytes, cdvdman export 11 */
s32 sceCdSync(s8 *arg0) {
    s32 sp10;
    s32 sp14;
    ? sp18;
    u32 sp38;
    s32 var_v0;
    s8 *var_v0_2;

    if (D_0D800 > 0) {
        Kprintf("sceCdSync: Call mode %d Com %x\n", arg0, (s8 *) D_1ABC0.unk0);
    }
    switch ((s32) arg0) {
    case 0:
loop_4:
        if (sceCdCheckCmd() == 0) {
block_6:
            WaitEventFlag(D_0D8A8, 1U, 0, &sp38);
            goto loop_4;
        }
        if (D_1ABD0.unk0 != NULL) {
            goto block_6;
        }
block_45:
        var_v0 = 0;
        if (D_0D800 > 0) {
            Kprintf("sceCdSync: Command= %d Error= %d\n", (s8 *) D_1ABC0.unk0, (s8 *) D_1ABC0.unk1);
            var_v0 = 0;
        }
        return var_v0;
    case 1:
        if (sceCdCheckCmd() != 0) {
            var_v0_2 = D_1ABD0.unk0;
block_36:
            var_v0 = 0;
            if (var_v0_2 != NULL) {
                goto block_37;
            }
            // Duplicate return node #47. Try simplifying control flow for better match
            return var_v0;
        }
block_37:
        return 1;
    case 3:
        sp14 = 0;
        sp10 = D_0D7F0 * 0x9000;
        func_065C4(&sp10, func_03310, &sp10);
loop_10:
        if (sceCdCheckCmd() == 0) {
block_12:
            WaitEventFlag(D_0D8A8, 1U, 0, &sp38);
            goto loop_10;
        }
        if (D_1ABD0.unk0 != NULL) {
            goto block_12;
        }
block_23:
        func_06628(func_03310, &sp10);
        goto block_45;
    case 4:
        sp14 = 0;
        sp10 = 0x41EB0000;
        func_065C4(&sp10, func_03310, &sp10);
loop_14:
        if (sceCdCheckCmd() == 0) {
block_16:
            WaitEventFlag(D_0D8A8, 1U, 0, &sp38);
            goto loop_14;
        }
        if (D_1ABD0.unk0 != NULL) {
            goto block_16;
        }
        goto block_23;
    case 5:
loop_17:
        if (sceCdCheckCmd() == 0) {
            WaitEventFlag(D_0D8A8, 1U, 0, &sp38);
            goto loop_17;
        }
        goto block_45;
    case 6:
        sp14 = 0;
        sp10 = D_0D7F0 * 0x9000;
        func_065C4(&sp10, func_03310, &sp10);
loop_20:
        if (sceCdCheckCmd() == 0) {
block_22:
            WaitEventFlag(D_0D8A8, 1U, 0, &sp38);
            goto loop_20;
        }
        if (D_1ABD0.unk0 != NULL) {
            goto block_22;
        }
        goto block_23;
    case 16:
loop_25:
        if (sceCdCheckCmd() == 0) {
block_29:
block_30:
            WaitEventFlag(D_0D8A8, 1U, 0, &sp38);
            if (D_0D838 != NULL) {
                DelayThread(0x1F40);
            }
            goto loop_25;
        }
        if (D_1ABD0.unk0 != NULL) {
            goto block_30;
        }
        if (D_0D838 != NULL) {
            goto block_30;
        }
        if (D_1ABD0.unk-4 != NULL) {
            goto block_29;
        }
        goto block_45;
    case 17:
        if ((sceCdCheckCmd() != 0) && (D_1ABD0.unk0 == NULL) && (D_0D838 == NULL)) {
            var_v0_2 = D_1ABD0.unk-4;
            goto block_36;
        }
        goto block_37;
    case 32:
        WaitEventFlag(D_0D8A8, 0x21U, 1, &sp38);
        ReferEventFlagStatus(D_0D8A8, &sp18);
        if (!(sp24 & 0x20)) {
            if (D_1ABC1 == 0) {
                WaitEventFlag(D_0D8A8, 0x20U, 0, &sp38);
            } else {
                SetEventFlag(D_0D8A8, 0x20U);
            }
        }
        goto block_45;
    default:
loop_42:
        if (sceCdCheckCmd() == 0) {
block_44:
            WaitEventFlag(D_0D8A8, 1U, 0, &sp38);
            goto loop_42;
        }
        if (D_1ABD0.unk0 != NULL) {
            goto block_44;
        }
        goto block_45;
    }
}

/* 0x03814, 72 bytes */
s32 func_03814(s8 *arg0) {
    if (D_0D800 > 0) {
        Kprintf("sceCdSpinCtrlIOP speed= %d\n", arg0);
    }
    D_0D750 = (u32) arg0;
    return 1;
}

/* 0x0385c, 216 bytes, cdvdman export 84 */
s32 sceCdLayerSearchFile(s8 **arg0, s8 *arg1, u32 arg2) {
    s32 temp_s0;
    s32 var_a3;
    s8 *var_v0;

    var_a3 = 0;
    if (PollEventFlag(D_0D89C, 1U, 0x10, &subroutine_arg4) == -0x1A5) {
        return 0;
    }
    var_v0 = arg1;
loop_3:
    if (*var_v0 != 0) {
        D_0DBE0[var_a3] = (s8) (u8) *var_v0;
        var_a3 += 1;
        var_v0 = arg1 + var_a3;
        if (var_a3 >= 0x3FF) {

        } else {
            goto loop_3;
        }
    }
    D_0DBE0[var_a3] = 0;
    D_0D74C = 1;
    temp_s0 = func_044A0(arg0, D_0DBE0, arg2, var_a3);
    func_066BC(D_0D89C, 1U);
    return temp_s0;
}

/* 0x03934, 32 bytes, cdvdman export 10 */
void sceCdSearchFile(void) {
    sceCdLayerSearchFile(NULL);
}

/* 0x03954, 32 bytes, cdvdman export 9 */
void sceCdGetToc(void) {
    func_09C3C();
}

/* 0x03974, 420 bytes, cdvdman export 13 */
s8 *sceCdDiskReady(s32 arg0) {
    u32 sp10;
    s8 *var_v0;

    sp10 = 0;
    if (D_0D800 > 0) {
        Kprintf("DISK READY call from iop\n");
    }
    switch (arg0) {                                 // irregular
    case 0:
        if (D_0D800 > 0) {
            Kprintf("Wait Drive Ready %x\n", (s8 *) *(void *)0xBF402005);
        }
        if (((*(void *)0xBF402005 & 0xC0) != 0x40) || (D_1ABD0 != NULL) || (var_v0 = (s8 *)2, (((u32) ((*(u8 *)0xBF40200F & 0xFF) - 1) < 4U) != 0))) {
            do {
loop_10:
                func_067AC(0x7D0);
                WaitEventFlag(D_0D8A8, 1U, 0, &sp10);
                if ((*(void *)0xBF402005 & 0xC0) != 0x40) {
                    goto loop_10;
                }
                if (D_1ABD0 != NULL) {
                    goto loop_10;
                }
            } while ((u32) ((*(void *)0xBF40200F & 0xFF) - 1) < 4U);
            return (s8 *)2;
        }
        return var_v0;
    case 8:
        return (s8 *) *(void *)0xBF402005;
    default:
        if (((*(u8 *)0xBF402005 & 0xC0) != 0x40) || (var_v0 = (s8 *)2, (D_1ABD0 != NULL))) {
            var_v0 = (s8 *)6;
            if (D_0D800 > 0) {
                Kprintf("Drive Not Ready\n");
                var_v0 = (s8 *)6;
            }
        }
        // Duplicate return node #19. Try simplifying control flow for better match
        return var_v0;
    }
}

/* 0x03b18, 20 bytes, cdvdman export 12 */
s8 *sceCdGetDiskType(void) {
    return (s8 *) *(u8 *)0xBF40200F;
}

/* 0x03b2c, 176 bytes, cdvdman export 28 */
s8 *sceCdStatus(void) {
    u8 sp10;
    s32 sp14;
    s32 var_s0;
    s32 var_v0;

    var_s0 = *(u8 *)0xBF40200A & 0xFF;
    if ((*(u8 *)0xBF40200F == 0) && (func_0B824(&sp10, &sp14) == 1) && (sp14 == 0)) {
        var_s0 &= 0xFE;
        if (sp10 & 8) {
            var_s0 |= 1;
        }
    }
    if (D_1AC4C.unk0 != 0) {
        var_s0 &= ~1;
    }
    var_v0 = var_s0;
    if (D_1AC4C.unk-8 != 0) {
        var_v0 = -1;
    }
    return (s8 *) var_v0;
}

/* 0x03bdc, 260 bytes, cdvdman export 17 */
void sceCdIntToPos(s32 arg0, void *arg1) {
    arg1->unk2 = (s8) (((((arg0 + 0x96) % 75) / 10) * 0x10) + (((arg0 + 0x96) % 75) % 10));
    arg1->unk1 = (s8) ((((((arg0 + 0x96) / 75) % 60) / 10) * 0x10) + ((((arg0 + 0x96) / 75) % 60) % 10));
    arg1->unk0 = (s8) ((((((arg0 + 0x96) / 75) / 60) / 10) * 0x10) + ((((arg0 + 0x96) / 75) / 60) % 10));
}

/* 0x03ce0, 128 bytes, cdvdman export 16 */
s8 *sceCdPosToInt(u8 *arg0) {
    u8 temp_a1;
    u8 temp_a2;
    u8 temp_v1;

    temp_v1 = arg0->unk0;
    temp_a2 = arg0->unk1;
    temp_a1 = arg0->unk2;
    return (((((((temp_v1 >> 4) * 0xA) + (temp_v1 & 0xF)) * 0x3C) + (((temp_a2 >> 4) * 0xA) + (temp_a2 & 0xF))) * 0x4B) + (((temp_a1 >> 4) * 0xA) + (temp_a1 & 0xF))) - 0x96;
}

/* 0x03d60, 260 bytes */
s32 func_03D60(s32 arg0, s8 **arg1) {
    u8 sp10;
    s32 sp90;
    s32 *var_a2;
    s8 *var_a1;
    u32 var_t1;
    u32 var_v1;
    u32 var_v1_2;
    u8 *var_a3;
    u8 *var_t0;
    u8 temp_v0;
    u8 temp_v0_2;

    var_a3 = (u8 *)0xBFBF0000;
    var_t0 = &sp10;
    var_a1 = NULL;
    var_t1 = 0;
    do {
        var_a2 = &sp90;
        var_v1 = 0;
loop_2:
        var_v1 += 1;
        temp_v0 = *var_a3;
        var_a3 += 1;
        *var_t0 = temp_v0;
        var_t0 += 1;
        *var_a2 = temp_v0;
        var_a2 += 1;
        if (var_v1 < 4U) {
            goto loop_2;
        }
        var_t1 += 1;
        var_a1 += sp90;
    } while (var_t1 < 0x20U);
    if (var_t1 < 0x4000U) {
        do {
            var_a2 = &sp90;
            var_v1_2 = 0;
loop_6:
            var_v1_2 += 1;
            temp_v0_2 = *var_a3;
            var_a3 += 1;
            *var_a2 = temp_v0_2;
            var_a2 += 1;
            if (var_v1_2 < 4U) {
                goto loop_6;
            }
            var_t1 += 1;
            var_a1 += sp90;
        } while (var_t1 < 0x4000U);
    }
    if (var_a1 != NULL) {
        Kprintf("# checksum error %d\n", var_a1, (s8 *) var_a2, (s32) var_a3);
        return 0;
    }
    if (arg0 == 0) {
        arg1->unk0 = sp18;
        arg1->unk4 = sp1C;
    } else {
        arg1->unk0 = sp3C;
    }
    return 1;
}

/* 0x03e64, 64 bytes */
s32 func_03E64(void) {
    s32 var_v0;
    u16 *temp_v0;

    temp_v0 = QueryBootMode(6);
    if ((temp_v0 == NULL) || (var_v0 = 1, ((*temp_v0 & 0xFFFC) != 0x60))) {
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x03ea4, 32 bytes */
s32 func_03EA4(void) {
    return QueryBootMode(6) == NULL;
}

/* 0x03ec4, 336 bytes */
s32 func_03EC4(s32 arg0, s8 **arg1) {
    u32 sp10;
    s32 sp14;
    u32 sp18;
    s32 sp20;
    s32 temp_v0;
    s32 var_v0;

    sp20 = -1;
    if (func_03E64() != 0) {
        temp_v0 = func_03D60(arg0, arg1);
        var_v0 = temp_v0;
        if ((temp_v0 == 1) && (arg0 == temp_v0)) {
            if (arg1->unk0 == (s8 *)-1) {
                arg1->unk0 = (s8 *)0x1A0002;
            }
            return temp_v0;
        }
        // Duplicate return node #18. Try simplifying control flow for better match
        return var_v0;
    }
    if (func_03EA4(arg0) != 0) {
        var_v0 = 0;
        if (sceCdRI(&sp10, &sp20) != 0) {
            if (sp20 != 0) {
                return 0;
            }
            goto block_14;
        }
        // Duplicate return node #18. Try simplifying control flow for better match
        return var_v0;
    }
    if ((D_0D7F8.unk0 == 0) && (D_0D7F8.unk4 == 0)) {
        GetSystemTime(&sp18);
        D_0D7F8.unk0 = sp18;
        D_0D7F8.unk4 = sp1C;
    }
    sp10 = D_0D7F8.unk0;
    sp14 = D_0D7F8.unk4;
block_14:
    if (arg0 == 0) {
        arg1->unk0 = (s8 *) ((u8) sp10 | 0x08004600);
        arg1->unk4 = sp14;
    } else {
        arg1->unk0 = (s8 *) (sp10 >> 8);
    }
    var_v0 = 1;
    return var_v0;
}

/* 0x04014, 36 bytes, cdvdman export 80 */
void sceCdReadGUID(s8 **arg0) {
    func_03EC4(0, arg0);
}

/* 0x04038, 36 bytes, cdvdman export 82 */
void sceCdReadModelID(s8 **arg0) {
    func_03EC4(1, arg0);
}

/* 0x0405c, 148 bytes, cdvdman export 56 */
s32 sceCdStInit(s8 *arg0, s32 arg1, s32 arg2) {
    s8 *sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp30;

    memset(&sp18, 0, 0x18U);
    sp24 = 5;
    sp18 = arg0;
    sp1C = arg1;
    sp20 = arg2;
    if (ioman_31(&D_0CA70, 0x4393, &sp18, 0x18, &sp30, 4) < 0) {
        sp30 = 0;
    }
    return sp30;
}

/* 0x040f0, 152 bytes, cdvdman export 59 */
s32 sceCdStStart(s8 *arg0, void *arg1) {
    s8 *sp18;
    s32 sp24;
    u8 sp28;
    u8 sp29;
    u8 sp2A;
    s32 sp30;

    memset(&sp18, 0, 0x18U);
    sp2A = arg1->unk2;
    sp29 = arg1->unk1;
    sp24 = 1;
    sp18 = arg0;
    sp28 = arg1->unk0;
    if (ioman_31(&D_0CA70, 0x4393, &sp18, 0x18, &sp30, 4) < 0) {
        sp30 = 0;
    }
    return sp30;
}

/* 0x04188, 116 bytes, cdvdman export 77 */
s32 sceCdStSeekF(s8 *arg0) {
    s8 *sp18;
    s32 sp24;
    s32 sp30;

    memset(&sp18, 0, 0x18U);
    sp24 = 9;
    sp18 = arg0;
    if (ioman_31(&D_0CA70, 0x4393, &sp18, 0x18, &sp30, 4) < 0) {
        sp30 = 0;
    }
    return sp30;
}

/* 0x041fc, 112 bytes, cdvdman export 58 */
s32 sceCdStSeek(s8 *arg0) {
    s8 *sp18;
    s32 sp24;
    s32 sp30;

    memset(&sp18, 0, 0x18U);
    sp18 = arg0;
    sp24 = 4;
    if (ioman_31(&D_0CA70, 0x4393, &sp18, 0x18, &sp30, 4) < 0) {
        sp30 = 0;
    }
    return sp30;
}

/* 0x0426c, 104 bytes, cdvdman export 61 */
s32 sceCdStStop(void) {
    s8 *sp18;
    s32 sp24;
    s32 sp30;

    memset(&sp18, 0, 0x18U);
    sp24 = 3;
    if (ioman_31(&D_0CA70, 0x4393, &sp18, 0x18, &sp30, 4) < 0) {
        sp30 = 0;
    }
    return sp30;
}

/* 0x042d4, 148 bytes, cdvdman export 57 */
s32 sceCdStRead(s32 arg0, s32 arg1, s32 *arg3) {
    s8 *sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp30;

    memset(&sp18, 0, 0x18U);
    sp24 = 1;
    sp1C = arg0;
    sp20 = arg1;
    *arg3 = sp2C;
    if (ioman_31(&D_0CA70, 0x4394, &sp18, 0x18, &sp30, 4) < 0) {
        sp30 = 0;
    }
    return sp30;
}

/* 0x04368, 104 bytes, cdvdman export 67 */
s32 sceCdStPause(void) {
    s8 *sp18;
    s32 sp24;
    s32 sp30;

    memset(&sp18, 0, 0x18U);
    sp24 = 7;
    if (ioman_31(&D_0CA70, 0x4393, &sp18, 0x18, &sp30, 4) < 0) {
        sp30 = 0;
    }
    return sp30;
}

/* 0x043d0, 104 bytes, cdvdman export 68 */
s32 sceCdStResume(void) {
    s8 *sp18;
    s32 sp24;
    s32 sp30;

    memset(&sp18, 0, 0x18U);
    sp24 = 8;
    if (ioman_31(&D_0CA70, 0x4393, &sp18, 0x18, &sp30, 4) < 0) {
        sp30 = 0;
    }
    return sp30;
}

/* 0x04438, 104 bytes, cdvdman export 60 */
s32 sceCdStStat(void) {
    s8 *sp18;
    s32 sp24;
    s32 sp30;

    memset(&sp18, 0, 0x18U);
    sp24 = 6;
    if (ioman_31(&D_0CA70, 0x4393, &sp18, 0x18, &sp30, 4) < 0) {
        sp30 = 0;
    }
    return sp30;
}

/* 0x044a0, 1000 bytes */
s32 func_044A0(s8 **arg0, s8 *arg1, u32 arg2) {
    s8 sp10;
    s32 var_a0;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_v0_2;
    s8 **temp_a0;
    s8 **var_s0_2;
    s8 **var_s3;
    s8 **var_v0_3;
    s8 **var_v1_2;
    s8 *var_a0_2;
    s8 *var_a1;
    s8 *var_s0;
    s8 *var_s1;
    s8 var_v0;
    u8 var_v1;

    if (D_0D800 > 0) {
        printf("CdSearchFile: start name= %s layer= %d\n");
    }
    if (D_0D820 != arg2) {
        D_0D824 = 0;
    }
    if ((func_096F4(0) != NULL) || (D_0D824 == 0)) {
        if (D_0D800 > 0) {
            printf("CdSearchFile Topen= %s\n", arg1);
        }
        if (func_04A8C(arg2) == 0) {
            D_0D824 = 0;
            return 0;
        }
        D_0D824 = 1;
        goto block_13;
    }
    if (D_0D800 > 0) {
        Kprintf("CdSearchFile: cache dir data used\n");
    }
block_13:
    if (*arg1 != 0x5C) {
        return 0;
    }
    sp10 = 0;
    var_a0 = 1;
    var_s0 = arg1;
    var_s2 = 0;
loop_17:
    var_v0 = *var_s0;
    var_v1 = (u8) *var_s0;
    var_s1 = &sp10;
    if (var_v0 != 0x5C) {
loop_19:
        var_v0_2 = var_s2 < 8;
        if (var_v1 != 0) {
            var_s0 += 1;
            *var_s1 = (s8) var_v1;
            var_v1 = (u8) *var_s0;
            var_s1 += 1;
            if (*var_s0 == 0x5C) {
                var_v0 = *var_s0;
                goto block_22;
            }
            goto loop_19;
        }
    } else {
block_22:
        var_v0_2 = var_s2 < 8;
        if (var_v0 != 0) {
            var_s0 += 1;
            *var_s1 = 0;
            var_a0 = func_04F88(var_a0, &sp10);
            if (var_a0 != -1) {
                var_s2 += 1;
                if (var_s2 >= 8) {
                    goto block_25;
                }
                goto loop_17;
            }
            sp10 = 0;
block_25:
            var_v0_2 = var_s2 < 8;
        }
    }
    if (var_v0_2 == 0) {
        if (D_0D800 > 0) {
            printf("%s: path level (%d) error\n", arg1, var_s2);
            return 0;
        }
        goto block_53;
    }
    if (sp10 == 0) {
        var_a1 = arg1;
        if (D_0D800 > 0) {
            var_a0_2 = "%s: dir was not found\n";
            goto block_52;
        }
        goto block_53;
    }
    *var_s1 = 0;
    if (func_0502C(var_a0, arg2) == 0) {
        if (D_0D800 > 0) {
            printf("CdSearchFile: disc error\n");
            return 0;
        }
        // Duplicate return node #54. Try simplifying control flow for better match
        return 0;
    }
    var_s2_2 = 0;
    if (D_0D800 >= 2) {
        printf("CdSearchFile: searching %s...\n", &sp10);
        var_s2_2 = 0;
    }
    var_s3 = D_0DFE8 - 8;
    var_s0_2 = D_0DFE8;
    var_s1_2 = 0;
loop_38:
    if (*(D_0DFE8 + var_s1_2) != 0) {
        if (D_0D800 > 0) {
            printf("%d %s %s\n", var_s2_2, var_s0_2, &sp10);
        }
        if (func_04A6C((s8 *(*)[]) var_s0_2, &sp10) != 0) {
            if (D_0D800 >= 2) {
                printf("%s:  found\n", &sp10);
            }
            var_v1_2 = arg0;
            var_v0_3 = var_s3;
            temp_a0 = var_v0_3 + 0x20;
            do {
                var_v1_2->unk0 = var_v0_3->unk0;
                var_v1_2->unk4 = (s8 *) var_v0_3[1];
                var_v1_2->unk8 = (s8 *) var_v0_3[2];
                var_v1_2->unkC = (s8 *) var_v0_3[3];
                var_v0_3 += 0x10;
                var_v1_2 += 0x10;
            } while (var_v0_3 != temp_a0);
            *var_v1_2 = *var_v0_3;
            if (arg2 != 0) {
                *arg0 = &D_0D828[*arg0];
            }
            return 1;
        }
        var_s3 += 0x24;
        var_s0_2 += 0x24;
        var_s2_2 += 1;
        var_s1_2 += 0x24;
        if (var_s2_2 >= 0x40) {
            goto block_50;
        }
        goto loop_38;
    }
block_50:
    var_a1 = &sp10;
    if (D_0D800 > 0) {
        var_a0_2 = "%s: not found\n";
block_52:
        printf(var_a0_2, var_a1);
    }
block_53:
    return 0;
}

/* 0x04888, 108 bytes */
s32 func_04888(s8 *arg0, u32 arg1) {
    s8 *sp10;
    s32 var_v0;

    if (D_0D800 > 0) {
        printf("_sceCdSearchDir: dir name %s layer %d\n", arg0, arg1);
    }
    var_v0 = -2;
    if (sceCdLayerSearchFile(&sp10, arg0, arg1) != 0) {
        var_v0 = D_0D81C;
    }
    return var_v0;
}

/* 0x048f4, 376 bytes */
s32 func_048F4(s8 **arg0, s32 arg1, s32 arg2, u32 arg3) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v0_2;
    s8 **temp_v1;
    s8 **var_a0;
    s8 **var_v0_3;

    if (D_0D800 > 0) {
        printf("_sceCdReadDir: current= %d dsec= %d layer= %d\n", D_0D81C, arg1);
    }
    if ((D_0D81C != arg1) || (var_v0_2 = arg2 * 8, (D_0D820 != arg3))) {
        if (D_0D820 != arg3) {
            if (func_04A8C(arg3) != 0) {
                D_0D824 = 1;
                goto block_7;
            }
            goto block_8;
        }
block_7:
        var_v0_2 = arg2 * 8;
        if (func_0502C(arg1, arg3) == 0) {
block_8:
            return -2;
        }
        goto block_9;
    }
block_9:
    temp_v0 = var_v0_2 + arg2;
    var_v0 = 0;
    if (D_0DFE8[temp_v0] != 0) {
        if (D_0D800 > 0) {
            printf("%s:  found dir_point %d\n", &D_0DFE8[temp_v0], arg2);
        }
        var_a0 = arg0;
        var_v0_3 = &D_0DFE0[temp_v0];
        temp_v1 = var_v0_3 + 0x20;
        do {
            var_a0->unk0 = var_v0_3->unk0;
            var_a0->unk4 = (s32) var_v0_3->unk4;
            var_a0->unk8 = (s32) var_v0_3->unk8;
            var_a0->unkC = (s32) var_v0_3->unkC;
            var_v0_3 += 0x10;
            var_a0 += 0x10;
        } while (var_v0_3 != temp_v1);
        *var_a0 = *var_v0_3;
        var_v0 = 1;
    }
    return var_v0;
}

/* 0x04a6c, 32 bytes */
s32 func_04A6C(s8 *arg0, s8 *arg1) {
    return strncmp(arg0, arg1, 0xCU) == 0;
}

/* 0x04a8c, 1276 bytes */
s32 func_04A8C(u32 arg0) {
    s32 sp18;
    s8 *sp1C;
    ? *var_s1;
    s32 temp_s0;
    s32 temp_s3;
    s32 var_a1_3;
    s32 var_v0;
    s8 *temp_v0;
    s8 *var_a0;
    s8 *var_a1;
    u32 var_a1_2;
    u8 temp_v1_2;
    void *temp_s2;
    void *temp_v1;
    void *var_v1;

    temp_v0 = sceCdGetDiskType();
    if ((temp_v0 != (s8 *)0x14) && (temp_v0 != (s8 *)0x12) && (temp_v0 != (s8 *)0x13) && (temp_v0 != (s8 *)0x10) && (temp_v0 != (s8 *)0x11) && (temp_v0 != (s8 *)0xFF) && (temp_v0 != (s8 *)0xFE) && (temp_v0 != (s8 *)0xFC)) {
        var_a1 = temp_v0;
        if (D_0D800 > 0) {
            var_a0 = "CD_newmedia: Illegal disc media type =%d\n";
            goto block_42;
        }
        goto block_43;
    }
    D_0D828 = NULL;
    if (temp_v0 == (s8 *)0x14) {
        if (func_072D8(1U) == NULL) {
            var_v0 = 0;
            if (D_0D800 > 0) {
                printf("CD_newmedia: Get DvdDual_infochk fail\n");
                return 0;
            }
            // Duplicate return node #57. Try simplifying control flow for better match
            return var_v0;
        }
        if (arg0 != 0) {
            D_0D828 = D_1AC48;
        } else {
            D_0D828 = NULL;
        }
        goto block_17;
    }
block_17:
    if (func_05448(1, D_0D828 + 0x10, &D_0FEE8, arg0) != 1) {
        var_v0 = 0;
        if (D_0D800 > 0) {
            printf("CD_newmedia: Read error in disc_read(PVD)\n");
            return 0;
        }
        // Duplicate return node #57. Try simplifying control flow for better match
        return var_v0;
    }
    CpuSuspendIntr(&sp18);
    var_a1_2 = 0;
    if (D_0D810 != 0) {
        var_v1 = D_0D804;
        do {
            var_v1->unk10 = 0;
            var_v1->unkC = 0;
            var_v1->unk8 = 0;
            var_v1->unk4 = 0;
            var_v1->unk0 = 0;
            var_a1_2 += 1;
            var_v1 += 0x14;
        } while (var_a1_2 < (u32) D_0D810);
    }
    D_0D808 = 0;
    D_0D80C = 0;
    D_0D814 = 0;
    CpuResumeIntr(sp18);
    if (strncmp(D_0FEE9, "CD001", 5U) != 0) {
        var_v0 = 0;
        if (D_0D800 > 0) {
            printf("CD_newmedia: Disc format error in cd_read(PVD)\n");
            return 0;
        }
        // Duplicate return node #57. Try simplifying control flow for better match
        return var_v0;
    }
    if (temp_v0 != (s8 *)0x14) {
        if ((u32) temp_v0 < 0x15U) {
            if ((u32) temp_v0 >= 0x10U) {
                if (D_0D800 > 0) {
                    printf("CD_newmedia: CD Read mode\n");
                }
                sp1C = (unaligned s32) D_0FF74.unk0;
            }
        } else if ((temp_v0 == (s8 *)0xFC) || (temp_v0 == (s8 *)0xFE)) {
            goto block_32;
        }
    } else {
block_32:
        if (D_0D800 > 0) {
            printf("CD_newmedia: DVD Read mode\n");
        }
        sp1C = (s8 *)0x101;
    }
    if (func_05448(1, &D_0D828[sp1C], &D_0FEE8, arg0) != 1) {
        var_v0 = 0;
        if (D_0D800 > 0) {
            var_a1 = sp1C;
            var_a0 = "CD_newmedia: Read error (PT:%08x)\n";
block_42:
            printf(var_a0, var_a1);
block_43:
            return 0;
        }
        // Duplicate return node #57. Try simplifying control flow for better match
        return var_v0;
    }
    var_s1 = &D_0FEE8;
    if (D_0D800 >= 2) {
        printf("CD_newmedia: sarching dir..\n");
    }
    temp_v1 = &D_0FEE8 + 0x800;
    var_a1_3 = 0;
    if ((u32) &D_0FEE8 < (u32) temp_v1) {
loop_48:
        if (var_s1->unk0 != 0) {
            temp_s0 = var_a1_3 * 0x2C;
            temp_s2 = temp_s0 + (&D_0E8E8 + 4);
            *(temp_s0 + &D_0E8E8) = (unaligned s32) var_s1->unk2;
            temp_s3 = var_a1_3 + 1;
            *(&D_0E8E0 + temp_s0) = temp_s3;
            *(&D_0E8E4 + temp_s0) = (s32) var_s1->unk6;
            memcpy(temp_s2, var_s1 + 8, (u32) var_s1->unk0);
            D_0E8EC[var_s1->unk0 + temp_s0] = 0;
            temp_v1_2 = var_s1->unk0;
            var_s1 += temp_v1_2 + ((temp_v1_2 & 1) + 8);
            if (D_0D800 >= 2) {
                printf("\t%08x,%04x,%04x,%s\n", *(&D_0E8E8 + temp_s0), *(&D_0E8E0 + temp_s0), *(&D_0E8E4 + temp_s0), temp_s2);
            }
            var_a1_3 = temp_s3;
            if (var_a1_3 < 0x80) {
                if ((u32) var_s1 >= (u32) temp_v1) {
                    goto block_53;
                }
                goto loop_48;
            }
        } else {
            goto block_53;
        }
    } else {
block_53:
        if (var_a1_3 < 0x80) {
            *(&D_0E8E4 + (var_a1_3 * 0x2C)) = 0;
        }
    }
    D_0D81C = 0;
    D_0D820 = arg0;
    var_v0 = 1;
    if (D_0D800 >= 2) {
        printf("CD_newmedia: %d dir entries found\n", var_a1_3);
        var_v0 = 1;
    }
    return var_v0;
}

/* 0x04f88, 164 bytes */
s32 func_04F88(s32 arg0, s8 *arg1) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s8 *var_s2;

    var_s0 = 0;
    var_s2 = D_0E8EC;
    var_s1 = 0;
loop_1:
    temp_v0 = *(&D_0E8E4 + var_s1);
    if (temp_v0 != 0) {
        if (temp_v0 == arg0) {
            var_s2 += 0x2C;
            if (strcmp(arg1, var_s2) == 0) {
                return var_s0 + 1;
            }
            goto block_6;
        }
        var_s2 += 0x2C;
block_6:
        var_s0 += 1;
        var_s1 += 0x2C;
        if (var_s0 >= 0x80) {
            goto block_7;
        }
        goto loop_1;
    }
block_7:
    return -1;
}

/* 0x0502c, 1052 bytes */
s32 func_0502C(s32 arg0, u32 arg1) {
    s8 *sp30;
    ? *sp34;
    u8 *sp38;
    u8 *sp3C;
    ? *sp40;
    ? *var_s0;
    ? *var_t1;
    s32 var_s2;
    s32 var_s3;
    s8 **var_s4;
    u8 *var_fp;
    u8 *var_s6;
    u8 *var_s7;
    u8 *var_t0;
    u8 *var_v1;
    u8 temp_s1;
    void *var_s5;
    void *var_v0;

    if (arg0 != D_0D81C) {
        if (arg1 != 0) {
            sp30 = &D_0D828[*(&D_0E8BC + (arg0 * 0x2C))];
        } else {
            sp30 = *(&D_0E8BC + (arg0 * 0x2C));
        }
        var_s0 = &D_0FEE8;
        if (func_05448(1, sp30, &D_0FEE8, arg1) != 1) {
            if (D_0D800 > 0) {
                printf("CD_cachefile: dir not found\n");
            }
            D_0D81C = 0;
            return 0;
        }
        var_v0 = &D_0FEE8 + 0x800;
        if (D_0D800 >= 2) {
            printf("CD_cachefile: searching...\n");
            var_v0 = &D_0FEE8 + 0x800;
        }
        var_s3 = 0;
        if ((u32) &D_0FEE8 < (u32) var_v0) {
            var_t1 = &D_0DFE4;
            var_t0 = &D_0DFE4 + 0x15;
            var_v1 = &D_0DFE4 + 0x16;
            var_fp = &D_0DFE4 + 0x17;
            var_s7 = &D_0DFE4 + 0x18;
            var_s6 = &D_0DFE4 + 0x19;
            var_s5 = &D_0DFE4 + 4;
            var_s4 = &D_0DFE4 - 4;
            var_s2 = 0;
            sp34 = &D_0DFE4;
loop_12:
            if (var_s0->unk0 != 0) {
                sp30 = (unaligned s32) var_s0->unk2;
                *var_s4 = sp30;
                *sp34 = (unaligned s32) var_s0->unkA;
                temp_s1 = var_s0->unk12 + 0x76C;
                *(&D_0DFFF + var_s2) = (s8) (temp_s1 >> 8);
                *(&D_0DFFE + var_s2) = temp_s1;
                *var_s6 = var_s0->unk13;
                *var_s7 = var_s0->unk14;
                *var_fp = var_s0->unk15;
                *var_v1 = var_s0->unk16;
                *var_t0 = var_s0->unk17;
                *(&D_0E000 + var_s2) = (s32) var_s0->unk19;
                switch (var_s3) {                   // irregular
                case 0:
                    var_t1->unk4 = (u16) D_0CD98;
                    break;
                case 1:
                    var_t1->unk28 = (s16) *"..";
                    var_t1->unk2A = (s8) D_0CD9E;
                    break;
                default:
                    sp38 = var_v1;
                    sp3C = var_t0;
                    sp40 = var_t1;
                    memcpy(var_s5, var_s0 + 0x21, (u32) var_s0->unk20);
                    *(D_0DFE8 + (var_s0->unk20 + var_s2)) = 0;
                    break;
                }
                if (D_0D800 >= 2) {
                    sp38 = var_v1;
                    sp3C = var_t0;
                    sp40 = var_t1;
                    printf("\t lsn %d size %d name:%d:%s %d/%d/%d %d:%d:%d\n", *var_s4, *(&D_0DFE4 + var_s2), var_s0->unk20, var_s5, (s32) temp_s1, (s32) *var_s6, (s32) *var_s7, (s32) *var_fp, (s32) *var_v1, (s32) *var_t0);
                }
                var_t0 += 0x24;
                var_v1 += 0x24;
                var_fp += 0x24;
                var_s7 += 0x24;
                var_s6 += 0x24;
                var_s5 += 0x24;
                var_s4 += 0x24;
                sp34 += 0x24;
                var_s3 += 1;
                var_s0 += var_s0->unk0;
                var_s2 += 0x24;
                if ((var_s3 < 0x40) && ((u32) var_s0 < (u32) &D_106E8)) {
                    goto loop_12;
                }
            }
        }
        D_0D81C = arg0;
        if (var_s3 < 0x40) {
            *(D_0DFE8 + (var_s3 * 0x24)) = 0;
        }
        if (D_0D800 >= 2) {
            printf("CD_cachefile: %d files found\n", var_s3);
        }
        // Duplicate return node #28. Try simplifying control flow for better match
        return 1;
    }
    return 1;
}

/* 0x05448, 1356 bytes */
s32 func_05448(s32 arg0, s8 *arg1, ? *arg2, u32 arg3) {
    u8 sp20;
    s8 sp21;
    s8 sp22;
    s32 temp_s0;
    s32 temp_v0_3;
    s32 var_s0;
    s32 var_s1;
    s32 var_s6;
    s32 var_v0;
    u32 temp_s0_2;
    u32 temp_v0_2;
    u32 var_a1;
    u32 var_a2;
    u32 var_s0_2;
    u32 var_s1_2;
    u32 var_s2;
    void *temp_v0;
    void *temp_v0_4;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *var_a0;

    var_s6 = 0;
    sp20 = 0x10;
    if (func_004A4(arg3) != 0) {
        D_0D74C = 0;
    }
    if (D_0D74C != 2) {
        if (D_0D74C < 3) {
            if (D_0D74C != 0) {
                sp21 = 1;
            } else {
                sp21 = 0;
            }
        } else {
            if ((D_0D74C == 3) || (D_0D74C == 4)) {
                goto block_8;
            }
            sp21 = 1;
        }
    } else {
block_8:
        sp21 = (s8) D_0D74C;
    }
    sp22 = 0;
    if (D_0D800 > 0) {
        printf("loc= %d size= %d\n", arg1, arg0);
    }
    if (D_0FEE0 != 0) {
        var_s2 = D_0D810;
        if ((u32) D_0D808 < var_s2) {
            var_s2 = D_0D808;
        }
        var_s0 = 0;
        if ((s32) var_s2 > 0) {
            var_s1 = 0;
loop_18:
            if (D_0D800 > 0) {
                temp_v0 = var_s1 + D_0D804;
                Kprintf("Path table Cache Search lsn:%d:%d nsec:%d:%d layer%d:%d\n", temp_v0->unk4, arg1, temp_v0->unk8, arg0, temp_v0->unkC, arg3);
            }
            temp_v1 = var_s1 + D_0D804;
            if ((temp_v1->unk4 != arg1) || (temp_v1->unk8 != arg0) || (temp_v1->unkC != arg3)) {
                var_s0 += 1;
                var_s1 += 0x14;
                if (var_s0 < (s32) var_s2) {
                    goto loop_18;
                }
            }
        }
        if (var_s0 != var_s2) {
            if (D_0D800 > 0) {
                Kprintf("Path table Cache ON:%d\n", *((var_s0 * 0x14) + D_0D804));
            }
            temp_s0 = var_s0 * 0x14;
            if (io_lseek(D_0D818, *(temp_s0 + D_0D804), 0) >= 0) {
                io_read(D_0D818, arg2, arg0 << 0xB);
                temp_v1_2 = temp_s0 + D_0D804;
                var_s6 = 1;
                temp_v1_2->unk10 = (s32) (temp_v1_2->unk10 + 1);
            }
            goto block_51;
        }
        var_v0 = 0;
        if (sceCdRE(arg1, (u32) arg0, arg2, &sp20) != 0) {
            sceCdSync((s8 *)3);
            if (sceCdGetError() == NULL) {
                if ((u32) D_0D808 < (u32) D_0D810) {
                    var_s1_2 = D_0D814;
                    D_0D80C = D_0D808;
                    D_0D808 += 1;
                } else {
                    temp_v0_2 = D_0D80C + 1;
                    D_0D80C = temp_v0_2;
                    if (temp_v0_2 >= (u32) D_0D810) {
                        D_0D80C = 0;
                    }
                    var_a2 = D_0D80C;
                    var_s0_2 = 0;
                    var_a1 = var_a2;
                    if (D_0D808 != 0) {
                        var_a0 = (var_a2 * 0x14) + D_0D804;
                        do {
                            if (var_a1 >= (u32) D_0D810) {
                                var_a0 = D_0D804;
                                var_a1 = 0;
                            }
                            if (((u32) var_a0->unk8 >= (u32) arg0) && ((u32) var_a0->unk10 < (u32) ((var_a2 * 0x14) + D_0D804)->unk10)) {
                                var_a2 = var_a1;
                            }
                            var_s0_2 += 1;
                            var_a0 += 0x14;
                            var_a1 += 1;
                        } while (var_s0_2 < (u32) D_0D808);
                    }
                    D_0D80C = var_a2;
                    var_s1_2 = *((var_a2 * 0x14) + D_0D804);
                }
                if (io_lseek(D_0D818, var_s1_2, 0) >= 0) {
                    temp_s0_2 = arg0 << 0xB;
                    temp_v0_3 = io_write(D_0D818, arg2, temp_s0_2);
                    if (temp_v0_3 != temp_s0_2) {
                        if (D_0D800 > 0) {
                            Kprintf("Ptbl_WCache:write %d", (s8 *) temp_v0_3, (s8 *) temp_v0_3);
                        }
                        temp_v1_3 = (D_0D80C * 0x14) + D_0D804;
                        temp_v1_3->unk10 = 0;
                        temp_v1_3->unkC = 0;
                        temp_v1_3->unk8 = 0;
                        temp_v1_3->unk4 = 0;
                    } else {
                        var_s6 = 1;
                        temp_v0_4 = (D_0D80C * 0x14) + D_0D804;
                        temp_v0_4->unk0 = var_s1_2;
                        temp_v0_4->unk4 = arg1;
                        temp_v0_4->unk8 = arg0;
                        temp_v0_4->unkC = arg3;
                        temp_v0_4->unk10 = 0;
                        if ((u32) D_0D808 < (u32) D_0D810) {
                            D_0D814 += temp_v0_3;
                        }
                    }
                }
                goto block_51;
            }
            goto block_54;
        }
    } else {
block_51:
        var_v0 = arg0;
        if (var_s6 == 0) {
            var_v0 = 0;
            if (sceCdRE(arg1, (u32) arg0, arg2, &sp20) != 0) {
                sceCdSync((s8 *)3);
                var_v0 = arg0;
                if (sceCdGetError() != NULL) {
block_54:
                    if (D_0D800 > 0) {
                        Kprintf("cd_read: error code %x\n", sceCdGetError());
                    }
                    var_v0 = 0;
                }
            }
        }
    }
    return var_v0;
}

/* 0x05994, 744 bytes */
u32 func_05994(u32 arg0, s32 arg1, s32 arg2) {
    s8 sp18;
    s32 sp218;
    u32 sp21C;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    s8 *var_s3;
    u32 var_s0;
    u32 var_s0_2;
    void *temp_v0;
    void *var_v1;

    var_s3 = NULL;
    var_s1 = 0;
    if (arg2 != 0) {
        CpuSuspendIntr(&sp218);
        temp_v0 = AllocSysMemory(1, arg0 * 0x14, NULL);
        D_0D804 = temp_v0;
        if (temp_v0 == NULL) {
            CpuResumeIntr(sp218);
            D_0FEE0 = 0;
            return -0xCU;
        }
        CpuResumeIntr(sp218);
        sprintf(&sp18, "%sCache_Path", arg1);
        var_s1 = io_open(&sp18, 0x603, 0x1FF);
        if (var_s1 >= 0) {
            D_0D818 = var_s1;
            var_v0_2 = arg0 > 0U;
            if (strncmp(&sp18, "pfs", 3U) == 0) {
                sp21C = arg0 << 0xB;
                ioman_34(D_0D818, 0x7001, &sp21C, 4, 0, 0);
                var_v0_2 = arg0 > 0U;
            }
            var_s0 = 0;
            if (var_v0_2 != 0) {
loop_7:
                var_s1 = io_write(D_0D818, &D_0FEE8, 0x800U);
                var_s0 += 1;
                if (var_s1 >= 0) {
                    if (var_s0 >= arg0) {
                        goto block_9;
                    }
                    goto loop_7;
                }
                goto block_13;
            }
block_9:
            CpuSuspendIntr(&sp218);
            D_0D810 = arg0;
            var_s0_2 = 0;
            if (arg0 != 0) {
                var_v1 = D_0D804;
                do {
                    var_v1->unk10 = 0;
                    var_v1->unkC = 0;
                    var_v1->unk8 = 0;
                    var_v1->unk4 = 0;
                    var_v1->unk0 = 0;
                    var_s0_2 += 1;
                    var_v1 += 0x14;
                } while (var_s0_2 < arg0);
            }
            D_0D814 = 0;
            D_0D808 = 0;
            D_0D80C = 0;
            D_0FEE0 = 1;
            CpuResumeIntr(sp218);
            return 0U;
        }
        goto block_13;
    }
block_13:
    if (D_0D818 != -1) {
        var_s3 = io_close(D_0D818);
        if ((s32) var_s3 >= 0) {
            if (strncmp(&sp18, "pfs", 3U) == 0) {
                var_s3 = io_remove(&sp18);
            } else if (strncmp(&sp18, "host", 4U) == 0) {
                var_s3 = NULL;
                io_remove(&sp18);
            }
        }
    }
    CpuSuspendIntr(&sp218);
    D_0D818 = -1;
    D_0D808 = 0;
    D_0D80C = 0;
    D_0D814 = 0;
    D_0FEE0 = 0;
    FreeSysMemory(D_0D804);
    D_0D804 = NULL;
    CpuResumeIntr(sp218);
    if ((var_s1 < 0) && (D_0D800 > 0)) {
        Kprintf(D_0CEA4, (s8 *) var_s1);
    }
    var_v0 = var_s1;
    if (arg2 == 0) {
        var_v0 = (s32) var_s3;
    }
    return (u32) var_v0;
}

/* 0x05c80, 1024 bytes */
u32 func_05C80(s32 arg0, s32 arg1, u32 arg2) {
    s32 var_a0;
    s32 var_a1;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_a3_3;
    s32 var_a3_4;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    u32 temp_a3;
    u32 temp_a3_2;
    u32 temp_a3_3;
    u32 temp_a3_4;

    var_a0 = arg0;
    var_a1 = arg1;
    if ((arg2 >> 2) != 0) {
        if (!((var_a0 | var_a1) & 3)) {
            temp_a3 = arg2 >> 2;
            var_a3 = (s32) temp_a3 / 12;
            var_v1 = (s32) temp_a3 % 12;
            if (var_v1 != 0) {
                do {
                    var_v1 -= 1;
                    *var_a0 = (s32) *var_a1;
                    var_a1 += 4;
                    var_a0 += 4;
                } while (var_v1 != 0);
                if (var_a3 != 0) {
                    goto loop_5;
                }
            } else {
                do {
loop_5:
                    var_a3 -= 1;
                    var_a0->unk0 = (s32) var_a1->unk0;
                    var_a0->unk4 = (s32) var_a1->unk4;
                    var_a0->unk8 = (s32) var_a1->unk8;
                    var_a0->unkC = (s32) var_a1->unkC;
                    var_a0->unk10 = (s32) var_a1->unk10;
                    var_a0->unk14 = (s32) var_a1->unk14;
                    var_a0->unk18 = (s32) var_a1->unk18;
                    var_a0->unk1C = (s32) var_a1->unk1C;
                    var_a0->unk20 = (s32) var_a1->unk20;
                    var_a0->unk24 = (s32) var_a1->unk24;
                    var_a0->unk28 = (s32) var_a1->unk28;
                    var_a0->unk2C = (s32) var_a1->unk2C;
                    var_a1 += 0x30;
                    var_a0 += 0x30;
                } while (var_a3 != 0);
            }
        } else if ((var_a0 & 3) && (var_a1 & 3)) {
            temp_a3_2 = arg2 >> 2;
            var_a3_2 = (s32) temp_a3_2 / 12;
            var_v1_2 = (s32) temp_a3_2 % 12;
            if (var_v1_2 != 0) {
                do {
                    var_v1_2 -= 1;
                    *var_a0 = (unaligned s32) var_a1->unk0;
                    var_a1 += 4;
                    var_a0 += 4;
                } while (var_v1_2 != 0);
                if (var_a3_2 != 0) {
                    goto loop_12;
                }
            } else {
                do {
loop_12:
                    var_a3_2 -= 1;
                    var_a0->unk0 = (unaligned s32) var_a1->unk0;
                    var_a0->unk4 = (unaligned s32) var_a1->unk4;
                    var_a0->unk8 = (unaligned s32) var_a1->unk8;
                    var_a0->unkC = (unaligned s32) var_a1->unkC;
                    var_a0->unk10 = (unaligned s32) var_a1->unk10;
                    var_a0->unk14 = (unaligned s32) var_a1->unk14;
                    var_a0->unk18 = (unaligned s32) var_a1->unk18;
                    var_a0->unk1C = (unaligned s32) var_a1->unk1C;
                    var_a0->unk20 = (unaligned s32) var_a1->unk20;
                    var_a0->unk24 = (unaligned s32) var_a1->unk24;
                    var_a0->unk28 = (unaligned s32) var_a1->unk28;
                    var_a0->unk2C = (unaligned s32) var_a1->unk2C;
                    var_a1 += 0x30;
                    var_a0 += 0x30;
                } while (var_a3_2 != 0);
            }
        } else if (var_a0 & 3) {
            temp_a3_3 = arg2 >> 2;
            var_a3_3 = (s32) temp_a3_3 / 12;
            var_v1_3 = (s32) temp_a3_3 % 12;
            if (var_v1_3 != 0) {
                do {
                    var_v1_3 -= 1;
                    *var_a0 = (unaligned s32) *var_a1;
                    var_a1 += 4;
                    var_a0 += 4;
                } while (var_v1_3 != 0);
                if (var_a3_3 != 0) {
                    goto loop_18;
                }
            } else {
                do {
loop_18:
                    var_a3_3 -= 1;
                    var_a0->unk0 = (unaligned s32) var_a1->unk0;
                    var_a0->unk4 = (unaligned s32) var_a1->unk4;
                    var_a0->unk8 = (unaligned s32) var_a1->unk8;
                    var_a0->unkC = (unaligned s32) var_a1->unkC;
                    var_a0->unk10 = (unaligned s32) var_a1->unk10;
                    var_a0->unk14 = (unaligned s32) var_a1->unk14;
                    var_a0->unk18 = (unaligned s32) var_a1->unk18;
                    var_a0->unk1C = (unaligned s32) var_a1->unk1C;
                    var_a0->unk20 = (unaligned s32) var_a1->unk20;
                    var_a0->unk24 = (unaligned s32) var_a1->unk24;
                    var_a0->unk28 = (unaligned s32) var_a1->unk28;
                    var_a0->unk2C = (unaligned s32) var_a1->unk2C;
                    var_a1 += 0x30;
                    var_a0 += 0x30;
                } while (var_a3_3 != 0);
            }
        } else {
            temp_a3_4 = arg2 >> 2;
            var_a3_4 = (s32) temp_a3_4 / 12;
            var_v1_4 = (s32) temp_a3_4 % 12;
            if (var_v1_4 != 0) {
                do {
                    var_v1_4 -= 1;
                    *var_a0 = (s32) (unaligned s32) var_a1->unk0;
                    var_a1 += 4;
                    var_a0 += 4;
                } while (var_v1_4 != 0);
                if (var_a3_4 != 0) {
                    goto loop_23;
                }
            } else {
                do {
loop_23:
                    var_a3_4 -= 1;
                    var_a0->unk0 = (s32) (unaligned s32) var_a1->unk0;
                    var_a0->unk4 = (s32) (unaligned s32) var_a1->unk4;
                    var_a0->unk8 = (s32) (unaligned s32) var_a1->unk8;
                    var_a0->unkC = (s32) (unaligned s32) var_a1->unkC;
                    var_a0->unk10 = (s32) (unaligned s32) var_a1->unk10;
                    var_a0->unk14 = (s32) (unaligned s32) var_a1->unk14;
                    var_a0->unk18 = (s32) (unaligned s32) var_a1->unk18;
                    var_a0->unk1C = (s32) (unaligned s32) var_a1->unk1C;
                    var_a0->unk20 = (s32) (unaligned s32) var_a1->unk20;
                    var_a0->unk24 = (s32) (unaligned s32) var_a1->unk24;
                    var_a0->unk28 = (s32) (unaligned s32) var_a1->unk28;
                    var_a0->unk2C = (s32) (unaligned s32) var_a1->unk2C;
                    var_a1 += 0x30;
                    var_a0 += 0x30;
                } while (var_a3_4 != 0);
            }
        }
    }
    var_v1_5 = arg2 & 3;
    if (var_v1_5 != 0) {
        do {
            var_v1_5 -= 1;
            *var_a0 = (s8) *var_a1;
            var_a1 += 1;
            var_a0 += 1;
        } while (var_v1_5 != 0);
    }
    return arg2;
}

/* 0x06300, 8 bytes, cdvdman export 1, cdvdman export 3 */
void func_06300(void) {

}

/* 0x06308, 8 bytes, cdvdman export 18, cdvdman export 19, cdvdman export 20, cdvdman export 23, cdvdman export 25, cdvdman export 26, cdvdman export 27, cdvdman export 30, cdvdman export 31, cdvdman export 32, cdvdman export 33, cdvdman export 34, cdvdman export 35, cdvdman export 36, cdvdman export 41, cdvdman export 42, cdvdman export 43, cdvdman export 52, cdvdman export 53, cdvdman export 55, cdvdman export 65, cdvdman export 69, cdvdman export 70, cdvdman export 71, cdvdman export 72, cdvdman export 73, cdvdman export 76, cdvdman export 85, cdvdman export 86, cdvdman export 87, cdvdman export 88, cdvdman export 89, cdvdman export 90, cdvdman export 91, cdvdman export 92, cdvdman export 93, cdvdman export 94, cdvdman export 95, cdvdman export 96, cdvdman export 97, cdvdman export 98, cdvdman export 99, cdvdman export 100, cdvdman export 101, cdvdman export 102, cdvdman export 103, cdvdman export 104, cdvdman export 105, cdvdman export 106, cdvdman export 107, cdvdman export 108, cdvdman export 109, cdvdman export 110, cdvdman export 111, cdvdman export 113, cdvdman export 115, cdvdman export 116, cdvdman export 117, cdvdman export 118, cdvdman export 119, cdvdman export 120, cdvdman export 121, cdvdman export 122, cdvdman export 123, cdvdman export 124, cdvdman export 125, cdvdman export 126, cdvdman export 127, cdvdman export 128, cdvdman export 129, cdvdman export 130, cdvdman export 131, cdvdman export 132, cdvdman export 133, cdvdman export 134, cdvdman export 135, cdvdman export 136, cdvdman export 137, cdvdman export 138, cdvdman export 139, cdvdman export 140, cdvdman export 141, cdvdman export 142, cdvdman export 143, cdvdman export 144, cdvdman export 145, cdvdman export 146, cdvdman export 147, cdvdman export 148, cdvdman export 149, cdvdman export 150, cdvdman export 151, cdvdman export 152, cdvdman export 153 */
s32 cdvdman_export18(void) {
    return 0;
}

/* 0x06310, 164 bytes */
void func_06310(s8 *arg0, s32 arg1) {
    s32 var_s0;
    s32 var_v0;
    u8 temp_a1;

    Kprintf("Hex Dump addr %08x\n", arg0);
    var_s0 = 0;
    if (arg1 > 0) {
        var_v0 = 0 & 0xF;
        do {
            if ((var_v0 == 0) && (var_s0 != 0)) {
                printf(&D_0CED8);
            }
            temp_a1 = (u8) arg0[var_s0];
            var_s0 += 1;
            Kprintf(" %02x", (s8 *) temp_a1);
            var_v0 = var_s0 & 0xF;
        } while (var_s0 < arg1);
    }
    Kprintf(&D_0CED8);
}

/* 0x063b4, 528 bytes */
s32 func_063B4(void) {
    u8 sp18;
    s32 sp28;
    s32 var_s0;
    s32 var_v0;
    u32 temp_s0;

    var_s0 = 0;
    sp28 = 0;
loop_2:
    if ((func_0B768(&sp18, &sp28) == 0) && (sp28 & 0x80)) {
        var_v0 = 0;
        if (var_s0 < 0x65) {
            func_067AC(0x7D0);
            var_s0 += 1;
            if (D_0D800 > 0) {
                Kprintf("_sceCdMV error\n");
            }
            goto loop_2;
        }
    } else {
        temp_s0 = sp1B | (sp1A << 8) | (sp19 << 0x10);
        D_0D854 = sp1A & 1;
        if (D_0D800 > 0) {
            Kprintf("MV %02x %02x %02x %02x\n", (s8 *) sp18, (s8 *) sp19, (s32) sp1A, (s32) sp1B);
        }
        if (temp_s0 > 0x106FFU) {
            D_0D844 = 1;
        } else {
            D_0D844 = 0;
        }
        if (temp_s0 > 0x201FFU) {
            D_0D848 = 1;
        } else {
            D_0D848 = 0;
        }
        if (temp_s0 > 0x203FFU) {
            D_0D84C = 1;
        } else {
            D_0D84C = 0;
        }
        if (temp_s0 > 0x207FFU) {
            D_0D850 = 1;
        } else {
            D_0D850 = 0;
        }
        if (temp_s0 > 0x4FFFFU) {
            D_0D858 = 1;
        } else {
            D_0D858 = 0;
        }
        if (temp_s0 > 0x501FFU) {
            D_0D85C = 1;
        } else {
            D_0D85C = 0;
        }
        if (temp_s0 > 0x503FFU) {
            D_0D860 = 1;
        } else {
            D_0D860 = 0;
        }
        var_v0 = 1;
    }
    return var_v0;
}

/* 0x065c4, 100 bytes */
void func_065C4(s32 *arg0, s32 (*arg1)(s32 *), s32 *arg2) {
    if (QueryIntrContext() == 0) {
        SetAlarm(arg0, arg1, arg2);
        return;
    }
    iSetAlarm(arg0, arg1, arg2);
}

/* 0x06628, 80 bytes */
void func_06628(s32 (*arg0)(s32 *), s32 *arg1) {
    if (QueryIntrContext() == 0) {
        CancelAlarm(arg0, arg1);
        return;
    }
    iCancelAlarm(arg0, arg1);
}

/* 0x06678, 68 bytes */
void func_06678(s32 arg0) {
    if (QueryIntrContext() == 0) {
        SignalSema(arg0);
        return;
    }
    iSignalSema(arg0);
}

/* 0x066bc, 80 bytes */
void func_066BC(s32 arg0, u32 arg1) {
    if (QueryIntrContext() == 0) {
        SetEventFlag(arg0, arg1);
        return;
    }
    iSetEventFlag(arg0, arg1);
}

/* 0x0670c, 80 bytes */
void func_0670C(s32 arg0, u32 arg1) {
    if (QueryIntrContext() == 0) {
        ClearEventFlag(arg0, arg1);
        return;
    }
    iClearEventFlag(arg0, arg1);
}

/* 0x0675c, 80 bytes */
void func_0675C(s32 arg0, ? *arg1) {
    if (QueryIntrContext() == 0) {
        ReferEventFlagStatus(arg0, arg1);
        return;
    }
    iReferEventFlagStatus(arg0, arg1);
}

/* 0x067ac, 92 bytes */
s32 func_067AC(s32 arg0) {
    s32 sp10;
    s32 temp_s0;
    s32 var_v0;

    temp_s0 = CpuSuspendIntr(&sp10);
    CpuResumeIntr(sp10);
    var_v0 = 0;
    if ((QueryIntrContext() == 0) && (temp_s0 == 0)) {
        var_v0 = DelayThread(arg0);
    }
    return var_v0;
}

/* 0x06808, 84 bytes */
s32 func_06808(s32 *arg0) {
    s32 sp10;
    s32 temp_a1;

    temp_a1 = *arg0 / 36864;
    sp10 = temp_a1;
    Kprintf("Read Time Out %d(msec)\n", (s8 *) temp_a1, (s8 *) MULTU_HI(*arg0, 0x38E38E39));
    sceCdSC((s8 *)-0x12, &sp10);
    return sceCdBreak() == 0;
}

/* 0x0685c, 128 bytes, cdvdman export 37 */
s8 *sceCdCallback(s8 *arg0) {
    s8 *temp_s0;
    s8 *var_v0;

    var_v0 = NULL;
    if (sceCdSync((s8 *)1) == 0) {
        var_v0 = NULL;
        if (PollEventFlag(D_0D8A0, 1U, 0x10, &subroutine_arg4) != -0x1A5) {
            temp_s0 = D_0D8B0;
            D_0D8B0 = arg0;
            func_066BC(D_0D8A0, 1U);
            var_v0 = temp_s0;
        }
    }
    return var_v0;
}

? (*sceCdPOffCallback(? (*arg0)(s8 *), s8 *arg1))(s8 *) {
    s32 sp10;
    ? (*temp_s1)(s8 *);

    CpuSuspendIntr(&sp10);
    temp_s1 = D_0D8C8;
    D_0D8C8 = arg0;
    D_0D8B4 = arg1;
    CpuResumeIntr(sp10);
    return temp_s1;
}

/* 0x06940, 16 bytes, cdvdman export 48 */
s32 sceCdstm0Cb(? (*arg0)(?)) {
    D_0D8B8 = arg0;
    return 0;
}

/* 0x06950, 16 bytes, cdvdman export 49 */
s32 sceCdstm1Cb(? (*arg0)(?)) {
    D_0D8CC = arg0;
    return 0;
}

/* 0x06960, 1908 bytes */
s32 func_06960(void *arg0) {
    u8 sp28;
    s8 sp29;
    u8 sp2A;
    s32 sp30;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1_5;
    s8 *temp_v1_3;
    s8 *var_a0;
    s8 *var_a1_3;
    u32 temp_lo;
    u32 temp_v1;
    u32 temp_v1_4;
    u32 var_a1;
    u32 var_a1_2;
    u32 var_v0;
    u32 var_v0_2;
    u32 var_v1;
    u8 temp_a0;
    u8 temp_v1_2;

    temp_v0 = arg0->unkC4;
    arg0->unk4 = temp_v0;
    iSetEventFlag(D_0D8A8, 0x29U, /* extra? */ temp_v0);
    DisableIntr(0x23, &sp30);
    if (arg0->unk1 == 0x32) {
        arg0->unk1 = 0U;
    }
    if (D_0D800 > 0) {
        Kprintf("Intr call func_num: %d Err= %02x OnTout= %d\n", D_0D8D0, (s8 *) arg0->unk1, arg0->unk80);
    }
    if (arg0->unk58 == 0) {
        func_084BC(arg0);
    }
    temp_a0 = arg0->unk1;
    if ((((temp_a0 == 0x30) && (D_0D8D0 == (s8 *)1)) || ((temp_a0 == 1) && (arg0->unk80 != 0) && (D_0D840 == temp_a0))) && (D_0D848 == 0) && (arg0->unkC == 0) && (arg0->unk34 == 0) && (arg0->unk30 == NULL) && (arg0->unk44 != 1)) {
        D_1AC3C = 0;
        if (arg0->unkC0 != 0) {
            arg0->unkC2 = 1;
            goto block_35;
        }
        if (D_0D800 > 0) {
            Kprintf("dec mode 0x00\n");
        }
        var_v1 = arg0->unk54;
        if (var_v1 == 0) {
            var_v1 = arg0->unk40;
        }
        temp_lo = 0x20U / var_v1;
        if (var_v1 == 0) {
            M2C_BREAK(7);
        }
        arg0->unk48 = temp_lo;
        var_v0 = 1;
        if (temp_lo != 0) {
            var_v0 = temp_lo + 1;
        }
        temp_v1 = arg0->unk38;
        arg0->unk48 = var_v0;
        var_v0_2 = temp_v1 - 0x50;
        if (temp_v1 < 0x61U) {
            var_v0_2 = temp_v1 + arg0->unk40 + 0x30;
        }
        var_a1 = arg0->unk54;
        arg0->unk4C = var_v0_2;
        if (var_a1 == 0) {
            var_a1 = arg0->unk40;
        }
        arg0->unk45 = 0x10;
        if (func_09F0C(arg0->unk4C, var_a1, arg0->unk3C, arg0 + 0x44, (s32) arg0->unk0, 0U, 0) == 0) {
            arg0->unk1 = 0x30U;
            arg0->unk30 = NULL;
            goto block_35;
        }
        goto block_32;
    }
block_35:
    if (D_0D800 > 0) {
        Kprintf("Recover_Stat:%d\n", arg0->unk30);
    }
    temp_s1 = *(u8 *)0xBF402013 & 0xF;
    if ((temp_s1 != 0) && ((temp_v1_2 = arg0->unk1, (temp_v1_2 == 0x30)) || ((temp_v1_2 == 1) && (arg0->unk80 != 0))) && (arg0->unk30 == NULL) && (arg0->unkC == 0) && (D_0D8D0 != (s8 *)9) && (D_0D8D0 != (s8 *)2) && ((u32) (arg0->unk44 - 1) >= 4U)) {
        D_1AC3C = 0;
        if (arg0->unkC0 != 0) {
            arg0->unkC2 = 2;
            goto block_53;
        }
        if (D_0D800 > 0) {
            Kprintf("dec mode 0x01\n");
        }
        sp28 = arg0->unk44;
        sp29 = temp_s1 + 0xD;
        sp2A = arg0->unk46;
        if (func_09F0C(arg0->unk38, arg0->unk40, arg0->unk3C, &sp28, (s32) arg0->unk0, arg0->unk54, arg0->unk50) != 0) {
            arg0->unk1 = 0U;
            goto block_107;
        }
        arg0->unk1 = 0x30U;
        goto block_53;
    }
block_53:
    temp_v1_3 = arg0->unk30;
    arg0->unk80 = 0;
    switch (temp_v1_3) {                            // irregular
    case 1:
        D_1AC3C = 0;
        var_a1_2 = arg0->unk54;
        if (var_a1_2 == 0) {
            var_a1_2 = arg0->unk40;
        }
        if (arg0->unk1 == 0) {
            if (func_09F0C(arg0->unk4C, var_a1_2, arg0->unk3C, arg0 + 0x44, (s32) arg0->unk0, 0U, 0) == 0) {
block_63:
                goto block_64;
            }
block_32:
            var_a1_3 = (s8 *)1;
            arg0->unk1 = 0U;
            temp_v1_4 = arg0->unk48 - 1;
            arg0->unk4C = (u32) (arg0->unk4C + arg0->unk40);
            arg0->unk48 = temp_v1_4;
            if (temp_v1_4 == 0) {
                var_a1_3 = (s8 *)2;
            }
            arg0->unk30 = var_a1_3;
        } else {
block_64:
            arg0->unk1 = 0x30U;
        case 3:
            arg0->unk30 = NULL;
        default:
            if (arg0->unk9C != 0) {
                func_0BEB4(0, 0, 0);
            }
            temp_v1_5 = arg0->unk10;
            if (((temp_v1_5 == 1) || (temp_v1_5 == 3)) && (arg0->unk8C == 0)) {
                if (D_0D800 > 0) {
                    Kprintf("call Read2intrCDVD()\n");
                }
                func_0ABE8(arg0->unk10);
            }
            D_1AC3C = 0;
            if (arg0->unk9C == 2) {
                arg0->unk9C = 0;
            }
            if ((arg0->unkC == 1) && (arg0->unk8C == 0) && (arg0->unk10 == 0)) {
                if (D_0D8B8 != NULL) {
                    D_0D8B8(1);
                } else if (D_0D800 > 0) {
                    Kprintf("Intr func0 no seting");
                }
            }
            if ((arg0->unkC == 2) && (arg0->unk8C == 0)) {
                if (arg0->unk10 == 0) {
                    if (D_0D8CC != NULL) {
                        D_0D8CC(1);
                    } else if (D_0D800 > 0) {
                        Kprintf("Intr func1 no seting");
                    }
                    goto block_93;
                }
            } else {
block_93:
                if (arg0->unk10 == 0) {
                    D_10700 = 0;
                }
            }
            if (D_0D800 > 0) {
                Kprintf("Intr call user callback func_addr %08x num %d flg %d\n", D_0D8B0, D_0D8D0, arg0->unk10);
            }
            if (D_0D8B0 != NULL) {
                if ((D_0D8D0 != NULL) && (arg0->unk10 == 0) && (arg0->unk8C == 0)) {
                    var_a0 = D_0D8D0;
                    D_0D8D0 = NULL;
                    if ((var_a0 == (s8 *)0xE) || (var_a0 == (s8 *)9)) {
                        var_a0 = (s8 *)1;
                    }
                    ((? (*)(s8 *)) D_0D8B0)(var_a0);
                }
                if (D_0D8B0 == NULL) {
                    goto block_106;
                }
            } else {
block_106:
                D_0D8D0 = NULL;
block_107:
            }
        }
        return 1;
    case 2:
        D_1AC3C = 0;
        if (sceCdRead0(arg0->unk38, arg0->unk40, arg0->unk3C, arg0 + 0x44, arg0->unk54, arg0->unk50) != 0) {
            arg0->unk1 = 0U;
            arg0->unk30 = (s8 *)3;
            return 1;
        }
        goto block_63;
    }
}

/* 0x070d4, 472 bytes */
s32 func_070D4(void *arg0) {
    u8 sp10;
    ? sp18;
    s32 var_s2;
    s32 var_v0;
    u8 temp_v0;

    var_s2 = 0;
    arg0->unkC4 = (s32) arg0->unk4;
    if (arg0->unk1 != 1) {
        temp_v0 = *(u8 *)0xBF402006;
        arg0->unk1 = temp_v0;
        sp10 = temp_v0;
        arg0->unk1 = temp_v0;
    } else {
        sp10 = *(void *)0xBF402006;
    }
    if (*(u8 *)0xBF402008 & 1) {
        var_v0 = -1;
        if (!(*(u8 *)0xBF402005 & 1)) {
            var_v0 = 1;
        }
        arg0->unkC4 = var_v0;
        arg0->unkC4 = var_v0;
        *(void *)0xBF402008 = 1U;
        var_s2 = 1;
    }
    if (*(void *)0xBF402008 & 4) {
        *(void *)0xBF402008 = 4U;
        iSetEventFlag(D_0D8A8, 4U);
        iSetEventFlag(D_0D8A8, 0x10U);
        if (D_0D8C8 != NULL) {
            D_0D8C8(D_0D8B4);
        }
        if (var_s2 == 0) {
            return 1;
        }
        goto block_13;
    }
    arg0->unkC4 = 1;
    arg0->unkC4 = 1;
    arg0->unk3 = (u8) (arg0->unk3 + 1);
    arg0->unk3 = (u8) (arg0->unk3 + 1);
    *(void *)0xBF402008 = 2U;
block_13:
    iReferEventFlagStatus(D_0D8A8, &sp18);
    if (!(sp24 & 0x20) && (arg0->unk1 == 0)) {
        arg0->unkBC = 1;
        return 1;
    }
    return func_06960(arg0);
}

/* 0x072ac, 44 bytes */
s32 func_072AC(? *arg0) {
    return arg0->unk17 + (arg0->unk16 << 8) + (arg0->unk15 << 0x10) + 0xFFFD0001;
}

/* 0x072d8, 352 bytes */
s8 *func_072D8(void) {
    ? *temp_s1;
    s8 var_a0;
    u8 temp_v1;

    if ((QueryIntrContext() == 0) && ((func_096F4(4) != NULL) || (D_1AC4D == 0xFF))) {
        temp_s1 = D_0D890;
        D_1AC4C.unk0 = 1;
        if (func_09C3C(temp_s1) == 0) {
            D_1AC4C.unk0 = 0;
            D_1AC4C.unk1 = 0xFF;
            return NULL;
        }
        D_1AC4C.unk0 = 0;
        D_1AC4C.unk-4 = func_072AC(temp_s1);
        temp_v1 = temp_s1->unkE;
        if (temp_v1 & 0x60) {
            var_a0 = 1;
            if (temp_v1 & 0x10) {
                var_a0 = 2;
            }
            D_1AC4C.unk1 = var_a0;
        } else {
            D_1AC4C.unk1 = 0;
        }
        if (D_1AC4F.unk0 != 0) {
            if (D_0D800 > 0) {
                Kprintf("CDVD:DualEmuON\n");
            }
            D_1AC4F.unk-7 = (s32) D_1AC4F.unk1;
            D_1AC4F.unk-2 = 0;
        }
        if (D_0D800 > 0) {
            Kprintf("DvdDual_info: %02x\tLayer1_LSN:%d opo_or_para %d\n", (s8 *) temp_s1->unkE, D_1AC48.unk0, (s32) D_1AC48.unk5);
        }
        // Duplicate return node #16. Try simplifying control flow for better match
        return (s8 *)1;
    }
    return (s8 *)1;
}

/* 0x07438, 1048 bytes */
s8 *func_07438(u32 arg0) {
    u8 sp18;
    s8 sp19;
    s8 sp1A;
    s8 *sp20;
    ? *temp_s2;
    ? *var_v0_2;
    s32 temp_s0;
    s32 var_a1;
    s8 *var_s1;
    u32 var_s0;
    u32 var_v0;
    u8 *temp_s6;

    var_s1 = (s8 *)2;
    var_v0 = arg0;
    if (func_09E84() != 0) {
        var_v0 = arg0;
        if (func_072D8() != NULL) {
            if (D_1AC4F.unk0 == 0) {
                var_s0 = arg0;
                if ((D_1AC4F.unk-2 != 0) && (var_s0 >= (u32) D_1AC4F.unk-7)) {
                    var_s0 -= 0x10;
                }
                var_v0 = var_s0;
                if (D_0D800 > 0) {
                    goto block_56;
                }
            } else {
                if ((D_1AC4F.unk-1 == 0) && (arg0 >= (u32) D_1AC4F.unk1)) {
                    var_s1 = (s8 *)1;
                }
                if ((D_1AC4E.unk0 != 0) && (arg0 < (u32) D_1AC4E.unk2)) {
                    var_s1 = NULL;
                }
                if (var_s1 == (s8 *)2) {
                    var_s0 = arg0;
                    if (D_1AC4E.unk0 != 0) {
                        var_s0 = arg0 - D_1AC4E.unk2;
                    }
                    var_v0 = var_s0;
                    if (D_0D800 > 0) {
                        goto block_56;
                    }
                } else {
                    var_v0 = arg0;
                    if (QueryIntrContext() == 0) {
                        if (D_0D800 >= 0) {
                            Kprintf("CDVD: Exchange it for the Layer_%d_Disk Please.\n", var_s1);
                        }
                        do {

                        } while (sceCdTrayReq(0, &sp20) == 0);
                        temp_s6 = &D_1AC4C - 0x8B;
                        temp_s2 = D_0D890;
                        sp18 = 0;
                        sp19 = 0;
                        sp1A = 0;
                        D_1AC4C.unk0 = 1;
                        do {
                            if (func_09E84() != 0) {
                                temp_s0 = sceCdRead0(0xEU, 1U, temp_s2, &sp18, 0U, 0);
                                sceCdSync((s8 *)3);
                                var_a1 = 0;
                                if ((*temp_s6 != 0) && (temp_s0 == 0)) {
                                    if (D_0D800 > 0) {
                                        Kprintf("CDVD: LsnDualChg Read Error %02x, %d\n", (s8 *) *temp_s6, NULL);
                                    }
                                } else {
                                    var_v0_2 = temp_s2;
loop_30:
                                    if (var_v0_2->unk68 == D_0D864[var_a1]) {
                                        var_a1 += 1;
                                        var_v0_2 = var_a1 + temp_s2;
                                        if (var_a1 >= 0x14) {

                                        } else {
                                            goto loop_30;
                                        }
                                    }
                                    if ((var_a1 != 0x14) || (temp_s2->unk83 != 2) || !(temp_s2->unk84 & 2)) {
                                        if (D_0D800 >= 0) {
                                            Kprintf("CDVD: Not Master Disk %s\n", temp_s2 + (var_a1 + 0x68), D_0D864);
                                        }
                                        do {

                                        } while (sceCdTrayReq(0, &sp20) == 0);
                                    } else if (var_s1 != temp_s2->unk85) {
                                        if (D_0D800 >= 0) {
                                            Kprintf("CDVD: Layer_%d Disk not Found\n", var_s1, D_0D864);
                                            if (D_0D800 >= 0) {
                                                Kprintf("CDVD: Exchange it for the Layer_%d_Disk Please.\n", var_s1);
                                            }
                                        }
                                        if (D_1AC4C.unk2 == 0) {
                                            if (arg0 >= (u32) (&D_1AC4C + 2)->unk2) {
                                                var_s1 = (s8 *)1;
                                            }
                                        }
                                        do {

                                        } while (sceCdTrayReq(0, &sp20) == 0);
                                    } else {
                                        D_1AC4C.unk2 = (u8) var_s1;
                                        var_s1 = (s8 *)2;
                                    }
                                }
                            } else {
                                func_067AC(0x3E80);
                            }
                        } while (var_s1 != (s8 *)2);
                        var_s0 = arg0;
                        if (D_1AC4E.unk0 != 0) {
                            var_s0 = arg0 - D_1AC4E.unk2;
                        }
                        D_1AC4C.unk0 = 0;
                        var_v0 = var_s0;
                        if (D_0D800 > 0) {
block_56:
                            Kprintf("CDVD: sceCdLsnDualChg lsn %d: change lsn %d\n", (s8 *) arg0, (s8 *) var_s0);
                            var_v0 = var_s0;
                        }
                    }
                }
            }
        }
    }
    return (s8 *) var_v0;
}

/* 0x07850, 648 bytes, cdvdman export 83 */
s32 sceCdReadDvdDualInfo(s32 *arg0, s8 **arg1) {
    u8 sp18;
    s8 sp19;
    s8 sp1A;
    ? *temp_s0;
    ? *var_v0_2;
    s32 temp_s1;
    s32 var_a1;
    s32 var_v0;
    s8 *var_v1;
    u8 temp_a0;

    *arg0 = 0;
    *arg1 = NULL;
    D_1AC4F.unk0 = 0;
    if (D_0D854 == 0) {
        var_v0 = 0;
        if (func_072D8() != NULL) {
            *arg0 = D_1AC4F.unk-2 != 0;
            var_v1 = D_1AC4F.unk-7;
            goto block_19;
        }
        // Duplicate return node #25. Try simplifying control flow for better match
        return var_v0;
    }
    if (func_09E84() != 0) {
        switch (D_0D83C) {                          // irregular
        case 0x2:
            // fallthrough
        case 0xFF:
            temp_s0 = D_0D890;
            sp18 = 0;
            sp19 = 0;
            sp1A = 0;
            temp_s1 = sceCdRead0(0xEU, 1U, temp_s0, &sp18, 0U, 0);
            sceCdSync((s8 *)3);
            if ((D_1ABC1 != 0) && (temp_s1 == 0)) {
                var_v0 = 0;
                if (D_0D800 > 0) {
                    Kprintf("CDVD: ReadDvdDualInfo Read Error %02x, %d\n", (s8 *) D_1ABC1, NULL);
                    return 0;
                }
                // Duplicate return node #25. Try simplifying control flow for better match
                return var_v0;
            }
            var_a1 = 0;
            var_v0_2 = temp_s0;
loop_13:
            temp_a0 = var_v0_2->unk68;
            if (temp_a0 == D_0D864[var_a1]) {
                var_a1 += 1;
                var_v0_2 = var_a1 + temp_s0;
                if (var_a1 >= 0x14) {

                } else {
                    goto loop_13;
                }
            }
            if (var_a1 != 0x14) {
                var_v0 = 0;
                if (func_072D8(temp_a0, var_a1, D_0D864) != NULL) {
                    *arg0 = D_1AC4D.unk0 != 0;
                    var_v1 = D_1AC4D.unk-5;
block_19:
                    *arg1 = var_v1;
                    return 1;
                }
                // Duplicate return node #25. Try simplifying control flow for better match
                return var_v0;
            }
            var_v0 = 1;
            if (temp_s0->unk83 == 2) {
                var_v0 = 1;
                if (temp_s0->unk84 & 2) {
                    D_1AC4E.unk0 = (u8) temp_s0->unk85;
                    D_1AC4E.unk2 = (s8 *) (temp_s0->unk86 + (temp_s0->unk87 << 8) + (temp_s0->unk88 << 0x10) + (temp_s0->unk89 << 0x18) + 1);
                    D_1AC4E.unk-1 = 0;
                    D_1AC4E.unk-6 = (s8 *) D_1AC4E.unk2;
                    D_1AC4E.unk1 = 1;
                    *arg0 = 1;
                    *arg1 = D_1AC4E.unk-6;
                    var_v0 = 1;
                    if (D_0D800 > 0) {
                        Kprintf("sceCdReadDvdDualInfo():Cur_Disk %d layer1_start %d\n", (s8 *) D_1AC4E.unk0, D_1AC4E.unk2);
                        goto block_24;
                    }
                }
            }
            // Duplicate return node #25. Try simplifying control flow for better match
            return var_v0;
        default:
            return 0;
        }
    } else {
block_24:
        var_v0 = 1;
        return var_v0;
    }
}

/* 0x07ad8, 864 bytes, cdvdman export 50 */
s8 *sceCdSC(s8 *arg0, s32 *arg1) {
    ? (*temp_a1)(s8 *);
    s32 temp_v1_2;
    s32 var_v0_2;
    s8 *var_v0;
    u16 *temp_v0;
    u8 temp_v1;

    switch (arg0) {                                 // irregular
    case -26:
        *arg1 = D_0D8C8;
        return D_0D8B4;
    case -25:
        return (s8 *) D_0D894;
    case -23:
        return func_07438((u32) *arg1);
    case -22:
        return func_072D8();
    case -18:
        D_1AC40 = *arg1;
        return NULL;
    case -17:
        return (s8 *) D_0D7F4;
    case -16:
        *arg1 = (? (*)(s8 *)) &D_0D800;
block_18:
        return (s8 *)0xFF;
    case -15:
        return (s8 *) D_0D7F0;
    case -14:
        *arg1 = D_1ABC0;
        goto block_18;
    case -13:
        temp_v0 = QueryBootMode(4);
        if (temp_v0 != NULL) {
            temp_v1 = *temp_v0;
            if ((s32) temp_v1 >= 0) {
                if ((s32) temp_v1 >= 3) {
                    if (temp_v1 != 3) {
                        return (s8 *)1;
                    }
                    D_0D83C = 0;
                    return (s8 *)1;
                }
                D_0D83C = 0xFF;
                return (s8 *)1;
            }
        }
block_37:
        return (s8 *)1;
    case -12:
        temp_v1_2 = *(u8 *)0xBF40200F & 0xFF;
        if (temp_v1_2 != 0x14) {
            if (temp_v1_2 < 0x15) {
                var_v0 = NULL;
                if (temp_v1_2 >= 0x10) {
                    goto block_33;
                }
                // Duplicate return node #60. Try simplifying control flow for better match
                return var_v0;
            }
            var_v0 = NULL;
            if (temp_v1_2 == 0xFD) {
block_33:
                var_v0_2 = 1;
                goto block_35;
            }
            // Duplicate return node #60. Try simplifying control flow for better match
            return var_v0;
        }
        var_v0_2 = 2;
block_35:
        if ((D_0D83C == var_v0_2) || (var_v0 = NULL, (D_0D83C == 0xFF))) {
            goto block_37;
        }
        return var_v0;
    case -11:
        return (s8 *) D_0D8A8;
    case -10:
        if (*arg1 != NULL) {
            WaitEventFlag(D_0D8A4, 1U, 0x10, &subroutine_arg4);
        } else {
            SetEventFlag(D_0D8A4, 1U);
        }
        temp_a1 = *arg1;
        D_0D838 = temp_a1;
        if (D_0D800 >= 2) {
            Kprintf("EE_ncmd_working code= %d\n", (s8 *) temp_a1);
        }
        return (s8 *) D_0D838;
    case -9:
        return (s8 *) D_0D644;
    case -8:
        D_0D750 = (u32) *arg1;
        return (s8 *)1;
    case -4:
        return D_0D834;
    case -3:
        return D_1ABD0;
    case -2:
        D_1ABC1 = (u8) *arg1;
        return (s8 *) D_1ABC1;
    default:
        *arg1 = (? (*)(s8 *)) D_1ABCC.unk-B;
        if (arg0 != (s8 *)-1) {
            D_1ABCC.unk0 = arg0;
            D_1ABCC.unk0 = arg0;
        }
        var_v0 = D_1ABCC.unk0;
        // Duplicate return node #60. Try simplifying control flow for better match
        return var_v0;
    }
}

/* 0x07e38, 8 bytes */
void func_07E38(void) {

}

/* 0x07e40, 420 bytes */
void func_07E40(void) {
    s32 sp10;
    s32 sp14;
    s32 *temp_s2;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_v1;
    u16 *temp_v0;
    u32 var_s0_2;

    temp_s2 = D_1AC7C - 0xBC;
    D_0D8B0 = NULL;
    D_0D8C8 = NULL;
    D_0D8D0 = NULL;
    *D_1AC7C = 0;
    RegisterIntrHandler(2, 1, func_070D4, temp_s2);
    RegisterIntrHandler(0x23, 1, func_08FD0, temp_s2);
    EnableIntr(2);
    sceCdSC((s8 *)-0xD, &sp10);
    dmac_set_dpcr(dmac_get_dpcr() | 0x8000);
    dmac_ch_set_chcr(3, 0);
    if (*(u8 *)0xBF402008 & 4) {
        *(u8 *)0xBF402008 = 4;
    }
    if (*(u8 *)0xBF402008 & 1) {
        *(u8 *)0xBF402008 = 1;
    }
    var_s0 = 0;
    if (sceCdReadClock(&D_0D8C0) != 0) {
        var_s0 = D_0D8C0 == 0;
    }
    D_0D830 = var_s0;
    func_063B4();
    temp_v0 = QueryBootMode(6);
    var_v1 = 0;
    if (temp_v0 != NULL) {
        var_v1 = (*temp_v0 & 0xFFFC) == 0x60;
    }
    temp_s2->unkA0 = var_v1;
    var_s0_2 = 0;
loop_9:
    temp_v0_2 = func_0B8AC(&sp14);
    if ((temp_v0_2 == 0) || (sp14 != 0)) {
        DelayThread(0x3E80);
    }
    var_s0_2 += 1;
    if ((var_s0_2 < 0x3DU) && ((temp_v0_2 == 0) || (sp14 != 0))) {
        goto loop_9;
    }
}

/* 0x07fe4, 588 bytes, cdvdman export 4 */
s32 sceCdInit(s32 arg0) {
    s32 sp10;
    s32 temp_a1;
    s32 var_v0;
    u8 temp_s0;
    u8 var_s1;

    if (D_0D800 > 0) {
        printf("sceCdInit called mode= %d\n", arg0);
    }
    if ((arg0 >= 0) && (arg0 >= 2) && (arg0 == 5)) {
        sceCdSync(NULL);
        if (D_0D800 > 0) {
            printf("Cdvdman Exit\n");
        }
        DisableIntr(2, &sp10);
        ReleaseIntrHandler(2);
        DisableIntr(0x23, &sp10);
        ReleaseIntrHandler(0x23);
    } else {
        if (D_0D800 > 0) {
            printf("Cdvdman Init\n");
        }
        D_1ABD0.unk0 = NULL;
        D_1ABD0.unk88 = 0;
        D_1ABD0.unk84 = (s32) D_1ABD0.unk88;
        D_1ABD0.unk8C = (s32) D_1ABD0.unk84;
        func_0BEB4(0, 0, 0);
        func_07E40();
    }
    if (arg0 == 0) {
        var_s1 = 0;
        if (D_0D800 > 0) {
            printf("sceCdInit Ready check start.\n");
        }
        do {
            temp_s0 = *(u8 *)0xBF402005;
            func_067AC(0x2710);
            temp_a1 = temp_s0 & 0xFF;
            var_v0 = temp_s0 & 0xC0;
            if (temp_a1 != (var_s1 & 0xFF)) {
                var_s1 = temp_s0;
                if (D_0D800 > 0) {
                    printf("sceCdInit Dev5 Status %x\n", temp_a1);
                }
                var_v0 = temp_s0 & 0xC0;
            }
        } while (var_v0 != 0x40);
        if (D_0D800 > 0) {
            printf("sceCdInit Ready check end.\n");
        }
    }
    D_1ABC4.unk0 = 1;
    D_1ABC4.unk54 = 1;
    D_1ABC4.unk-3 = 0;
    D_1ABC4.unk7C = 0;
    D_0D750 = -1U;
    SetEventFlag(D_0D8A8, 0x29U);
    SetEventFlag(D_0D8A0, 1U);
    SetEventFlag(D_0D894, 1U);
    SetEventFlag(D_0D89C, 1U);
    return 1;
}

/* 0x08230, 652 bytes */
u8 func_08230(u8 arg0, u8 *arg1, s8 arg2, u8 *arg3, s32 arg4, s32 arg5) {
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s1;
    u8 *var_v0;
    u8 *var_v1;
    u8 temp_v0;

    if (arg5 == 1) {
        var_s0 = 0;
        if (PollEventFlag(D_0D894, 1U, 0x10, &subroutine_arg4) == -0x1A5) {
            goto block_2;
        }
        goto block_4;
    }
    var_s0 = 0;
block_4:
    D_1AC19.unk0 = arg0;
    D_1AC19.unk1 = arg2;
    D_1AC19.unk2 = (s8) arg4;
    var_v0 = arg1;
    if (arg2 > 0) {
        do {
            *(&D_1AC1C + var_s0) = *var_v0;
            var_s0 += 1;
            var_v0 = arg1 + var_s0;
        } while (var_s0 < arg2);
    }
    if (D_1ABC4.unk0 != 0) {
        D_1ABC4.unk54 = 1;
        goto block_14;
    }
    if (QueryIntrContext() != 0) {
loop_9:
        if ((dmac_ch_get_chcr(3) & 0x01000000) && (D_1ABC4.unk0 == 0)) {
            if (D_0D800 > 0) {
                Kprintf("set_prev_command: DMA Wait\n");
            }
            goto loop_9;
        }
        D_1AC18 = 1;
block_14:
        var_s0_2 = 0;
        func_084BC(D_1ABC0);
    } else {
        D_1ABC4.unk54 = 0;
        var_s0_2 = 0;
    }
    var_s1 = 1;
    if (D_1AC18 == 0) {
loop_18:
        func_067AC(var_s1 * 0x3E8);
        if ((var_s0_2 & 1) && (var_s1 < 0x10)) {
            var_s1 *= 2;
        }
        var_s0_2 += var_s1;
        if (var_s0_2 < 0x1F4) {
            if (D_1AC18 != 0) {
                goto block_23;
            }
            goto loop_18;
        }
        goto block_24;
    }
block_23:
    if (var_s0_2 >= 0x1F4) {
block_24:
        D_1AC18 = 1;
        if (arg5 == 1) {
            func_066BC(D_0D894, 1U);
            return 0U;
        }
block_2:
        return 0U;
    }
    var_s0_3 = 0;
    if (arg4 > 0) {
        var_v1 = arg3;
        do {
            temp_v0 = *(&D_1AC2C + var_s0_3);
            var_s0_3 += 1;
            *var_v1 = temp_v0;
            var_v1 = arg3 + var_s0_3;
        } while (var_s0_3 < arg4);
    }
    if (arg5 == 1) {
        func_066BC(D_0D894, 1U);
    }
    return D_1AC19.unk0;
}

/* 0x084bc, 804 bytes */
void func_084BC(void *arg0) {
    s8 sp18;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s8 *var_a2;
    s8 *var_s5;
    s8 *var_v0_3;
    u8 temp_v0;
    u8 temp_v0_2;
    void *var_v0;
    void *var_v0_2;
    void *var_v1;

    var_s5 = NULL;
loop_1:
    if (!(*(u8 *)0xBF402017 & 0x80)) {
        do {

        } while (!(*(u8 *)0xBF402017 & 0x40));
        var_s0 = 0;
        if (arg0->unk5A != 0) {
            var_v0 = arg0;
            do {
                *(u8 *)0xBF402017 = var_v0->unk5C;
                var_s0 += 1;
                var_v0 = arg0 + var_s0;
            } while (var_s0 < (s32) arg0->unk5A);
        }
        *(u8 *)0xBF402016 = arg0->unk59;
        var_s0_2 = 0;
        if (QueryIntrContext(/* extra? */ *(u8 *)0xBF402016) != 0) {
            if (*(u8 *)0xBF402017 & 0x80) {
loop_9:
                if (var_s0_2 <= 0xBEBC20) {
                    var_s0_2 += 1;
                    if (!(*(void *)0xBF402017 & 0x80)) {
                        var_s0_3 = 0;
                        goto block_17;
                    }
                    goto loop_9;
                }
                goto block_38;
            }
            goto block_16;
        }
        if (*(u8 *)0xBF402017 & 0x80) {
loop_14:
            DelayThread(0x64);
            if (var_s0_2 <= 0xC350) {
                var_s0_2 += 1;
                if (!(*(void *)0xBF402017 & 0x80)) {
                    goto block_16;
                }
                goto loop_14;
            }
            goto block_38;
        }
block_16:
        var_s0_3 = 0;
block_17:
        var_a2 = NULL;
        if (!(*(u8 *)0xBF402017 & 0x40)) {
loop_19:
            if (var_s0_3 >= (s32) arg0->unk5B) {
                var_a2 = (s8 *)1;
                if (D_0D800 > 0) {
                    Kprintf("Prev Cmd Result Over Flow\n", &sp18, (s8 *)1);
                    var_a2 = (s8 *)1;
                }
            } else {
                (&sp18)[var_s0_3] = (s8) *(u8 *)0xBF402018;
                var_s0_3 += 1;
                if (!(*(void *)0xBF402017 & 0x40)) {
                    goto loop_19;
                }
            }
        }
        if (((var_a2 != NULL) || (var_s0_3 < (s32) arg0->unk5B)) && (arg0->unk5B != 0x10)) {
            if (D_0D800 > 0) {
                Kprintf("Prev Cmd Result Illegal Size Try count:%d\n", var_s5, var_a2);
            }
            var_s5 += 1;
            if ((s32) var_s5 > 0) {
                goto block_29;
            }
            goto loop_1;
        }
block_29:
        var_a0 = 0xF;
        if (var_s5 == (s8 *)1) {
            arg0->unk58 = (s8) var_s5;
            arg0->unk59 = 0U;
            return;
        }
        var_v0_2 = arg0 + 0xF;
        do {
            var_v0_2->unk6C = 0;
            var_a0 -= 1;
            var_v0_2 -= 1;
        } while (var_a0 >= 0);
        temp_v0 = arg0->unk5B;
        if (temp_v0 != 0x10) {
            var_a0_2 = 0;
            if (temp_v0 != 0) {
                var_v0_3 = &sp18;
                do {
                    (arg0 + var_a0_2)->unk6C = (u8) *var_v0_3;
                    var_a0_2 += 1;
                    var_v0_3 = &(&sp18)[var_a0_2];
                } while (var_a0_2 < (s32) arg0->unk5B);
            }
        } else {
            var_a0_3 = 0;
            if (var_s0_3 > 0) {
                var_v1 = arg0;
                do {
                    temp_v0_2 = (u8) (&sp18)[var_a0_3];
                    var_a0_3 += 1;
                    var_v1->unk6C = temp_v0_2;
                    var_v1 = arg0 + var_a0_3;
                } while (var_a0_3 < var_s0_3);
            }
        }
        arg0->unk58 = 1;
        arg0->unk59 = 1U;
        return;
    }
block_38:
    arg0->unk58 = 1;
    arg0->unk59 = 0U;
}

/* 0x087e0, 832 bytes */
s32 func_087E0(u8 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 sp18;
    u32 sp58;
    u8 sp5C;
    s32 sp60;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_s0;
    s32 var_s0_2;
    s8 *var_s3;
    u8 *temp_v1;
    u8 *var_v0;
    u8 temp_v0;

    sp5C = arg0;
    if (arg5 == 1) {
        var_s3 = NULL;
        if (PollEventFlag(D_0D894, 1U, 0x10, &sp58) == -0x1A5) {
            goto block_2;
        }
        goto block_4;
    }
    var_s3 = NULL;
block_4:
    sp60 = 0x10 - arg4;
loop_5:
    if (*(u8 *)0xBF402017 & 0x80) {
        if (arg5 == 1) {
            func_066BC(D_0D894, 1U);
            return 0;
        }
        goto block_2;
    }
    do {

    } while (!(*(u8 *)0xBF402017 & 0x40));
    var_s0 = 0;
    if (arg2 > 0) {
        do {
            temp_v0 = *(arg1 + var_s0);
            var_s0 += 1;
            *(u8 *)0xBF402017 = temp_v0;
        } while (var_s0 < arg2);
    }
    *(u8 *)0xBF402016 = sp5C;
    if (*(u8 *)0xBF402017 & 0x80) {
        do {
            DelayThread(0x64);
        } while (*(void *)0xBF402017 & 0x80);
    }
    var_s0_2 = 0;
    var_a1 = 0;
    if (!(*(u8 *)0xBF402017 & 0x40)) {
loop_16:
        if (var_s0_2 >= arg4) {
            var_a1 = 1;
            if (D_0D800 > 0) {
                Kprintf("Prev Cmd Result Over Flow\n", (s8 *)1);
                var_a1 = 1;
            }
        } else {
            (&sp18)[var_s0_2] = *(u8 *)0xBF402018;
            var_s0_2 += 1;
            if (!(*(void *)0xBF402017 & 0x40)) {
                goto loop_16;
            }
        }
    }
    if (((var_a1 != 0) || (var_s0_2 < arg4)) && (arg4 != 0x10)) {
        if (D_0D800 > 0) {
            Kprintf("Prev Cmd Result Illegal Size Try count:%d\n", var_s3);
        }
        if (!(*(u8 *)0xBF402017 & 0x20)) {
            do {

            } while (!(*(void *)0xBF402017 & 0x20));
        }
        var_a0 = 0;
        if (sp60 > 0) {
            do {
                var_a0 += 1;
            } while (var_a0 < (0x10 - arg4));
        }
        var_s3 += 1;
        if ((s32) var_s3 > 0) {
            goto block_32;
        }
        goto loop_5;
    }
block_32:
    if (var_s3 == (s8 *)1) {
        if (arg5 == var_s3) {
            func_066BC(D_0D894, 1U);
            return 0;
        }
block_2:
        return 0;
    }
    var_a0_2 = 0;
    if (arg4 > 0) {
        var_v0 = &sp18;
        do {
            temp_v1 = arg3 + var_a0_2;
            var_a0_2 += 1;
            *temp_v1 = *var_v0;
            var_v0 = &(&sp18)[var_a0_2];
        } while (var_a0_2 < arg4);
    }
    if (arg5 == 1) {
        func_066BC(D_0D894, 1U);
    }
    return 1;
}

/* 0x08b20, 196 bytes, cdvdman export 29 */
s32 sceCdApplySCmd(u8 arg0, u8 *arg1, s8 arg2, u8 *arg3) {
    s32 var_s0;

    var_s0 = 0;
loop_1:
    if (func_08230(arg0 & 0xFF, arg1, arg2, arg3, 0x10, 1) == 0) {
        DelayThread(0x7D0);
        var_s0 += 1;
        if (var_s0 >= 0x9C5) {
            Kprintf("CDVD: set_prev_command TIMEOUT 5(SEC)\n");
            return 0;
        }
        goto loop_1;
    }
    DelayThread(0x7D0);
    return 1;
}

/* 0x08be4, 180 bytes, cdvdman export 112 */
s32 sceCdApplySCmd2(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_s0;
    s32 var_v0;

    var_s0 = 0;
loop_1:
    var_v0 = 1;
    if (func_087E0(arg0 & 0xFF, arg1, arg2, arg3, 0x10, 1) == 0) {
        DelayThread(0x7D0);
        var_s0 += 1;
        if (var_s0 >= 0x9C5) {
            Kprintf("CDVD: set_prev_command TIMEOUT 5(SEC)\n");
            var_v0 = 0;
        } else {
            goto loop_1;
        }
    }
    return var_v0;
}

/* 0x08c98, 196 bytes */
s32 func_08C98(s32 arg0, u8 *arg1, s8 arg2, u8 *arg3) {
    s32 var_s0;

    var_s0 = 0;
loop_1:
    if (func_08230(arg0 & 0xFF, arg1, arg2, arg3, 0x10, 1) == 0) {
        DelayThread(0x7D0);
        var_s0 += 1;
        if (var_s0 >= 0x9C5) {
            Kprintf("CDVD: set_prev_command TIMEOUT 5(SEC)\n");
            return 0;
        }
        goto loop_1;
    }
    DelayThread(0x7D0);
    return 1;
}

/* 0x08d5c, 552 bytes, cdvdman export 39 */
s32 sceCdBreak(void) {
    u32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 var_v0;

    var_v0 = 0;
    if (PollEventFlag(D_0D8A0, 1U, 0x10, &sp18) != -0x1A5) {
        CpuSuspendIntr(&sp1C);
        if (D_0D800 > 0) {
            Kprintf("Break call: read2_flg= %d func= %d lsn= %d csec= %d nsec= %d\n", D_1ABD0.unk0, D_0D8D0, D_1ABD0.unk4, D_1ABD0.unk10, D_1ABD0.unkC);
        }
        D_1ABC1.unk0 = 1;
        D_1ABC1.unk7 = GetThreadId();
        if (D_1ABC1.unk9B != 0) {
            D_1ABC1.unk97 = 0;
            D_1ABC1.unk93 = (s32) D_1ABC1.unk97;
            D_1ABC1.unk9B = (s32) D_1ABC1.unk93;
            func_0BEB4(0, 0, 0);
        }
        D_1ABC1.unk2F = 0;
        if (QueryIntrContext() != 0) {
            iSetEventFlag(D_0D8A8, 0x29U);
            iCancelAlarm(func_06808, &D_10708);
        } else {
            SetEventFlag(D_0D8A8, 0x29U);
            CancelAlarm(func_06808, &D_10708);
        }
        if (D_1ABC4 == 0) {
            if ((*(u8 *)0xBF402005 & 0xC0) == 0x40) {
                if (D_0D800 > 0) {
                    Kprintf("cdvd: NonInter END\n");
                }
                D_1ABC4 = 1;
            }
            D_0D840 = D_0D8D0;
            D_0D8D0 = (s8 *)8;
            *(s8 *)0xBF402007 = 1;
            DisableIntr(0x23, &sp20);
            if (D_0D800 > 0) {
                Kprintf("cdvd: Abort command On\n");
            }
        }
        CpuResumeIntr(sp1C);
        func_066BC(D_0D8A0, 1U);
        var_v0 = 1;
    }
    return var_v0;
}

/* 0x08f84, 76 bytes */
s32 func_08F84(s32 *arg0) {
    Kprintf("Cmd Time Out %d(msec)\n", (s8 *) (*arg0 / 36864), (s8 *) MULTU_HI(*arg0, 0x38E38E39));
    *arg0 = 0;
    return 0;
}

/* 0x08fd0, 364 bytes */
s32 func_08FD0(void *arg0) {
    s32 sp14;
    s32 (*temp_v0)();
    s32 var_a2;
    u32 temp_a1;
    u32 var_a0;

    arg0->unkB4 = (u32) (arg0->unkB4 - arg0->unkB0);
    temp_v0 = arg0->unkAC;
    if (temp_v0 != NULL) {
        var_a2 = temp_v0();
    } else {
        var_a2 = 1;
    }
    var_a0 = arg0->unk54;
    temp_a1 = arg0->unkB4;
    arg0->unkB8 = (s32) (arg0->unkB8 + arg0->unkB0);
    if (temp_a1 < var_a0) {
        var_a0 = temp_a1;
    }
    arg0->unkB0 = (u16) var_a0;
    if (var_a2 != 0) {
        if (arg0->unkB4 == 0) {
            DisableIntr(0x23, &sp14);
            iSetEventFlag(D_0D8A8, 0x20U);
        } else {
            dmac_ch_set_chcr(3, 0, var_a2);
            dmac_ch_set_madr(3, arg0->unkA8, dmac_ch_get_chcr(3));
            dmac_ch_set_bcr(3, ((arg0->unkA6 * arg0->unkB0) << 0x10) | arg0->unkA4);
            dmac_ch_set_chcr(3, 0x41000200);
            iClearEventFlag(D_0D8A8, -0x21U, /* extra? */ dmac_ch_get_chcr(3));
        }
    }
    if ((arg0->unkB4 == 0) && (arg0->unkBC != 0)) {
        func_06960(arg0);
        arg0->unkBC = 0;
    }
    return 1;
}

/* 0x0913c, 320 bytes */
void func_0913C(s16 *arg0) {
    s32 temp_a2;
    s32 temp_a3;
    s32 var_a1;
    u16 temp_v0;

    if (dmac_ch_get_chcr(3, 0) & 0x01000000) {
        *(s8 *)0xBF402007 = 1;
    }
    temp_a3 = arg0->unk4;
    D_1AC64.unk0 = (s32) arg0->unk0;
    D_1AC64.unk4 = temp_a3;
    D_1AC64.unk8 = (s32) arg0->unk8;
    D_1AC64.unkC = (s32) arg0->unkC;
    temp_a2 = arg0->unk10;
    D_1AC64.unk10 = temp_a2;
    D_1AC64.unk14 = 0;
    dmac_ch_set_chcr(3, 0, temp_a2, temp_a3);
    dmac_ch_get_chcr(3);
    if ((u16) arg0->unkC != 0) {
        func_0670C(D_0D8A8, -0x21U);
        EnableIntr(0x23);
    }
    *(u8 *)0xBF402006 = arg0->unkE;
    dmac_ch_set_madr(3, arg0->unk4);
    temp_v0 = (u16) arg0->unkC;
    if (temp_v0 != 0) {
        var_a1 = (arg0->unk2 * temp_v0) << 0x10;
    } else {
        var_a1 = arg0->unk2 << 0x10;
    }
    dmac_ch_set_bcr(3, var_a1 | (u16) arg0->unk0);
    dmac_ch_set_chcr(3, 0x41000200);
    dmac_ch_get_chcr(3);
}

/* 0x0927c, 964 bytes */
s32 func_0927C(u8 arg0, u8 *arg1, s32 arg2, s8 *arg3, s16 *arg4, s32 arg5) {
    u8 sp10;
    u8 sp11;
    u32 sp14;
    s32 *temp_a0_2;
    s32 temp_a0;
    s32 var_v1;
    u8 *var_v0;

    if (arg5 == 1) {
        if (PollEventFlag(D_0D8A0, 1U, 0x10, &sp14) == -0x1A5) {
            goto block_2;
        }
        goto block_4;
    }
block_4:
    if (((*(u8 *)0xBF402005 & 0xC0) != 0x40) || (D_1ABC4.unk0 == 0) || ((D_1ABC4.unkC == 1) && ((arg0 & 0xFF) != 8)) || ((D_1ABC4.unkC == 2) && ((arg0 & 0xFF) != 6))) {
        if (arg5 == 1) {
            func_066BC(D_0D8A0, 1U);
        }
        if (D_0D800 > 0) {
            Kprintf("set_cd_commnad Error\tstat %02x\n", (s8 *) *(void *)0xBF402005);
            return -1;
        }
block_2:
        return -1;
    }
    D_0D75C = 0;
    if (arg4 != NULL) {
        func_0913C(arg4);
    }
    D_0D8D0 = arg3;
    sp11 = *(u8 *)0xBF40200F;
    if (D_0D844 == 0) {
        temp_a0 = arg0 & 0xFF;
        if ((D_0D868 == 6) && (temp_a0 != 0) && (temp_a0 != D_0D868) && (temp_a0 != 7) && (temp_a0 != 0xE) && (temp_a0 != 8) && ((sp11 != 0xFD) || (temp_a0 == 3))) {
            temp_a0_2 = &D_10714 - 4;
            D_10714.unk0 = 0;
            D_10714.unk-4 = 0x06978000;
            func_065C4(temp_a0_2, func_08F84, temp_a0_2);
            if (*(u8 *)0xBF40200A != 0xA) {
loop_27:
                if (D_0D800 > 0) {
                    Kprintf("Read Pause 1 chk status 0x%02x\n", (s8 *) *(void *)0xBF40200A);
                }
                if (D_10710 == 0) {
                    D_0D868 = arg0;
                    if (arg5 == 1) {
                        func_066BC(D_0D8A0, 1U);
                    }
                    Kprintf("Time Out Pause WAIT set_cd_commnad\n");
                    return -1;
                }
                func_067AC(0x3E8);
                if (*(void *)0xBF40200A == 0xA) {
                    goto block_34;
                }
                goto loop_27;
            }
block_34:
            func_06628(func_08F84, &D_10710);
            goto block_35;
        }
    }
block_35:
    D_0D868 = arg0;
    if (D_1AC5C.unk0 != 0) {
        func_0BEB4(D_1AC5C.unk-4 != 0, 1, D_1AC5C.unk-4);
    }
    D_1AC5C.unk-1C = 0;
    D_1AC5C.unk-9C = arg0;
    D_1AC5C.unk-9B = 0;
    D_1AC5C.unk-98 = 0;
    D_1AC5C.unk-98 = 0;
    D_1AC5C.unk-94 = GetThreadId();
    if (QueryIntrContext() != 0) {
        iClearEventFlag(D_0D8A8, -2U);
        var_v1 = 0;
    } else {
        ClearEventFlag(D_0D8A8, -2U);
        var_v1 = 0;
    }
    if (arg2 > 0) {
        var_v0 = arg1;
        do {
            var_v1 += 1;
            *(void *)0xBF402005 = (u8) *var_v0;
            var_v0 = arg1 + var_v1;
        } while (var_v1 < arg2);
    }
    *(u8 *)0xBF402004 = arg0;
    sp10 = *(u8 *)0xBF402004;
    if (arg5 == 1) {
        func_066BC(D_0D8A0, 1U);
    }
    return 0;
}

/* 0x09640, 160 bytes, cdvdman export 54 */
s32 sceCdApplyNCmd(s32 arg0, u8 *arg1, s32 arg2) {
    u8 var_a0;

    if (D_0D800 > 0) {
        Kprintf("Apply NCmd call cmd= 0x%02x\n", (s8 *) (arg0 & 0xFF));
    }
    var_a0 = arg0 & 0xFF;
loop_3:
    if (func_0927C(var_a0, arg1, arg2, NULL, NULL, 1) < 0) {
        func_067AC(0x7D0);
        var_a0 = arg0 & 0xFF;
        goto loop_3;
    }
    sceCdSync((s8 *)4);
    return 1;
}

/* 0x096e0, 20 bytes, cdvdman export 21 */
s32 sceCdCheckCmd(void) {
    return D_1ABC4;
}

/* 0x096f4, 360 bytes */
s8 *func_096F4(s32 arg0) {
    u32 sp18;
    s32 sp1C;
    s32 temp_a1;
    s32 var_a0;
    s32 var_v0;
    s8 *var_s0;

    sp1C = 0;
    if (PollEventFlag(D_0D894, 1U, 0x10, &sp18) == -0x1A5) {
        return NULL;
    }
    temp_a1 = *(u8 *)0xBF40200B & 1;
    var_a0 = 0;
    if (temp_a1 != D_0D86C) {
        var_v0 = 0 * 4;
        do {
            *(D_0D870 + var_v0) = var_a0 != arg0;
            var_a0 += 1;
            var_v0 = var_a0 * 4;
        } while (var_a0 < 4);
        var_s0 = (s8 *)1;
    } else {
        var_s0 = (s8 *)1;
        if (D_0D870[arg0] != 0) {
            D_0D870[arg0] = 0;
        } else {
            var_s0 = NULL;
        }
    }
    if ((*(u8 *)0xBF40200A & 1) != temp_a1) {
loop_12:
        if (func_08230(5U, NULL, 0, (u8 *) &sp1C, 1, 0) == 0) {
block_14:
            func_067AC(0xFA0);
            goto loop_12;
        }
        if (sp1C != 0) {
            goto block_14;
        }
    }
    D_0D86C = *(void *)0xBF40200B & 1;
    func_066BC(D_0D894, 1U);
    return var_s0;
}

/* 0x0985c, 100 bytes, cdvdman export 8 */
s8 *sceCdGetError(void) {
    if ((D_1ABC1 != 0) && (D_0D800 > 0)) {
        Kprintf("sceCdGetError: 0x%02x\n", (s8 *) D_1ABC1);
    }
    return (s8 *) D_1ABC1;
}

/* 0x098c0, 20 bytes */
u8 func_098C0(void) {
    return D_1ABC0;
}

/* 0x098d4, 60 bytes, cdvdman export 46 */
u32 sceCdNop(void) {
    return (u32) ~func_0927C(0U, NULL, 0, NULL, NULL, 1) >> 0x1F;
}

/* 0x09910, 60 bytes */
u32 func_09910(void) {
    return (u32) ~func_0927C(1U, NULL, 0, NULL, NULL, 1) >> 0x1F;
}

/* 0x0994c, 236 bytes, cdvdman export 5 */
u32 sceCdStandby(void) {
    s16 sp18;
    s16 sp1A;
    ? *sp1C;
    s32 sp20;
    s16 sp24;
    s16 sp26;
    s32 sp28;
    u8 sp30;
    s8 sp31;
    s8 sp32;
    s8 sp33;
    s8 sp34;
    s8 sp35;
    s8 sp36;
    s8 sp37;
    s8 sp38;
    s8 sp39;
    s8 sp3A;
    s32 temp_v1;
    s32 var_a2;
    u8 *var_a1;
    u8 var_a0;

    temp_v1 = *(u8 *)0xBF40200F & 0xFF;
    if (temp_v1 < 0x14) {
        var_a0 = 2;
        if (temp_v1 >= 0x10) {
            var_a0 = 6;
            var_a1 = &sp30;
            var_a2 = 0xB;
            sp30 = 0x10;
            sp34 = 1;
            sp39 = 1;
            sp26 = 0x80;
            sp18 = 0x20;
            sp1A = 0x10;
            sp33 = 0;
            sp32 = 0;
            sp31 = 0;
            sp37 = 0;
            sp36 = 0;
            sp35 = 0;
            sp38 = 0;
            sp3A = 0;
            sp24 = 0;
            sp28 = 0;
            sp20 = 0;
            sp1C = D_0D890;
        } else {
            goto block_4;
        }
    } else {
        var_a0 = 2;
block_4:
        var_a1 = NULL;
        var_a2 = 0;
    }
    return (u32) ~func_0927C(var_a0, var_a1, var_a2, (s8 *)5, (s16 *)1) >> 0x1F;
}

/* 0x09a38, 60 bytes, cdvdman export 15 */
u32 sceCdStop(void) {
    return (u32) ~func_0927C(3U, NULL, 0, (s8 *)6, NULL, 1) >> 0x1F;
}

/* 0x09a74, 60 bytes, cdvdman export 38 */
u32 sceCdPause(void) {
    return (u32) ~func_0927C(4U, NULL, 0, (s8 *)7, NULL, 1) >> 0x1F;
}

/* 0x09ab0, 68 bytes */
u32 func_09AB0(void) {
    u8 sp18;

    sp18 = 1;
    return (u32) ~func_0927C(0xBU, &sp18, 1, NULL, NULL, 1) >> 0x1F;
}

/* 0x09af4, 328 bytes */
s32 func_09AF4(s32 arg0, u8 arg1, s8 *arg2) {
    s16 sp18;
    s16 sp1A;
    s32 sp1C;
    s32 sp20;
    s16 sp24;
    s16 sp26;
    s32 sp28;
    u8 sp30;
    s32 temp_v1;
    s32 var_v0;

    temp_v1 = *(u8 *)0xBF40200F & 0xFF;
    if (temp_v1 != 0x14) {
        if (temp_v1 < 0x15) {
            var_v0 = 0;
            if (temp_v1 >= 0x10) {
                goto block_11;
            }
            // Duplicate return node #17. Try simplifying control flow for better match
            return var_v0;
        }
        if (temp_v1 != 0xFD) {
            if (temp_v1 < 0xFE) {
                if (temp_v1 != 0xFC) {
                    return 0;
                }
                goto block_12;
            }
            if (temp_v1 != 0xFE) {
                return 0;
            }
            goto block_12;
        }
block_11:
        sp26 = 0x80;
        sp18 = 0x20;
        sp1A = 8;
        sp1C = arg0;
        sp28 = 0;
        sp24 = 0;
        sp20 = 0;
        sp30 = 0;
        goto block_13;
    }
block_12:
    sp26 = 0x84;
    sp18 = 4;
    sp1A = 0x81;
    sp1C = arg0;
    sp28 = 0;
    sp24 = 0;
    sp20 = 0;
    sp30 = arg1;
block_13:
    var_v0 = 0;
    if ((func_0927C(9U, &sp30, 1, arg2, &sp18, 1) >= 0) && ((sceCdSync(NULL), (D_0D844 == 0)) || (var_v0 = 0, (sceCdPause() != 0)))) {
        sceCdSync(NULL);
        var_v0 = 1;
    }
    return var_v0;
}

/* 0x09c3c, 36 bytes */
void func_09C3C(void) {
    func_09AF4(0, 3U);
}

/* 0x09c60, 204 bytes, cdvdman export 44 */
s32 sceCdGetReadPos(void) {
    s32 sp10;
    s32 sp14;
    s32 sp18;

    sp10 = D_0D3E8.unk0;
    sp14 = D_0D3E8.unk4;
    sp18 = D_0D3E8.unk8;
    if ((D_1ABF0.unk0 == 0) || (D_1ABF0.unk0 == 3)) {
        if (D_1ABF0.unk-20 != 0) {
            return D_10700 * (&sp10)[D_1ABF0.unk-8];
        }
        if (D_0D8D0 == (s8 *)1) {
            return dmac_ch_get_madr(3, &sp10, D_0D3E8.unk0, D_0D3E8.unk4) - D_10718;
        }
        // Duplicate return node #7. Try simplifying control flow for better match
        return 0;
    }
    return 0;
}

/* 0x09d2c, 344 bytes */
s8 func_09D2C(u8 arg0, u32 arg1, u32 arg2) {
    s8 var_v1;
    u32 var_a2;
    u32 var_v0;

    var_a2 = arg2;
    switch (arg0) {
    case 0:
        var_v1 = 4;
block_14:
        if (arg1 != 0) {
        case 3:
            var_v1 = 2;
        }
        break;
    case 1:
        var_v1 = 0x85;
        if (arg1 != 0) {
            var_v1 = 0x83;
            if (D_0D844 == 0) {
                if (D_1AC4D.unk0 != 0) {
                    if (var_a2 >= (u32) D_1AC4D.unk-5) {
                        var_a2 -= D_1AC4D.unk-5;
                    }
                    var_v0 = 0x197000;
                } else {
                    var_v0 = 0x1C9000;
                }
                if (var_a2 >= var_v0) {
                    var_v1 = 0x82;
                    if (D_0D800 > 0) {
                        Kprintf(D_0D3F4, (s8 *) var_a2, (s8 *) var_a2);
                        var_v1 = 0x82;
                    }
                }
            }
        }
        break;
    case 4:
        var_v1 = 0x83;
        goto block_14;
    case 5:
        var_v1 = 4;
block_21:
        if (arg1 != 0) {
            var_v1 = 3;
        }
        break;
    case 12:
        var_v1 = 2;
        if (arg1 != 0) {
            var_v1 = 4;
        }
        break;
    case 10:
        var_v1 = 0x40;
        break;
    case 20:
        var_v1 = 5;
        goto block_21;
    case 17:
        var_v1 = 0x84;
block_25:
        if (arg1 != 0) {
        case 15:
            var_v1 = 0x82;
        }
        break;
    case 16:
        var_v1 = 0x83;
        goto block_25;
    case 2:
    case 14:
        var_v1 = 1;
        break;
    default:
        var_v1 = 0x85;
        if (arg1 != 0) {
            var_v1 = 0x83;
        }
        break;
    }
    return var_v1;
}

/* 0x09e84, 136 bytes */
u32 func_09E84(void) {
    s32 temp_v1;

    temp_v1 = *(u8 *)0xBF40200F & 0xFF;
    if (temp_v1 != 0x14) {
        if (temp_v1 < 0x15) {
            if (temp_v1 >= 0x10) {
                return 0U;
            }
            return 0U;
        }
        if (temp_v1 != 0xFD) {
            if (temp_v1 < 0xFE) {
                if (temp_v1 != 0xFC) {
                    return 0U;
                }
                // Duplicate return node #11. Try simplifying control flow for better match
                return 1U;
            }
            if (temp_v1 != 0xFE) {
                return 0U;
            }
            // Duplicate return node #11. Try simplifying control flow for better match
            return 1U;
        }
        return 0U;
    }
    return 1U;
}

/* 0x09f0c, 500 bytes */
s32 func_09F0C(s8 *arg0, s8 *arg1, ? *arg2, u8 *arg3, s32 arg4, s32 arg5, s32 arg6) {
    s16 sp18;
    s16 sp1A;
    ? *sp1C;
    s32 sp20;
    s16 sp24;
    s16 sp26;
    s8 *sp28;
    s8 *sp30;
    s8 *sp34;
    u8 sp38;
    s8 sp39;
    u8 sp3A;
    s16 var_v0_2;
    s32 var_v0;
    s8 *var_a3;
    s8 *var_v1;
    u8 temp_a3;
    u8 var_a0;

    D_10718 = arg2;
    if (D_0D800 > 0) {
        Kprintf("sceCdRead0_Rty Lsn:%d nsec:%d dintrnsec %d func %08x\n", arg0, arg1, arg5, arg6);
    }
    sp30 = arg0;
    sp34 = arg1;
    sp38 = arg3->unk0;
    var_v1 = (s8 *)1;
    sp39 = func_09D2C(arg3->unk1, func_09E84(), (u32) &arg0[arg1]);
    sp24 = (s16) arg5;
    sp20 = arg6;
    sp28 = arg1;
    sp1C = arg2;
    if (!(arg5 & 0xFFFF)) {
        var_v1 = arg1;
    }
    if (arg4 == 6) {
        sp3A = arg3->unk2;
        temp_a3 = arg3->unk2;
        switch (temp_a3) {                          // irregular
        case 1:
            sp1A = (s16) (((s32) (((s32) var_v1 * 2) + var_v1) << 5) + var_v1);
            var_v0_2 = 0x86;
            sp18 = (s16) arg4;
            break;
        case 2:
            sp18 = 0xF;
            sp1A = ((s32) (((s32) var_v1 * 4) + var_v1) * 8) - var_v1;
            var_v0_2 = 0x8F;
            break;
        default:
            sp18 = 0x20;
            sp1A = (s32) var_v1 * 0x10;
            var_v0_2 = 0x80;
            break;
        }
        sp26 = var_v0_2;
        var_a0 = 6;
        var_a3 = (s8 *)1;
        goto block_15;
    }
    var_a0 = 8;
    if (arg4 == 8) {
        var_a3 = (s8 *)0xE;
        sp26 = 0x8C;
        sp18 = 0xC;
        sp1A = ((((s32) (((s32) var_v1 * 2) + var_v1) * 4) - var_v1) * 4) - var_v1;
        sp3A = 0;
block_15:
        var_v0 = 1;
        if (func_0927C(var_a0, (u8 *) &sp30, 0xB, var_a3, &sp18, 0) < 0) {
            goto block_16;
        }
    } else {
block_16:
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x0a100, 768 bytes, cdvdman export 62 */
s32 sceCdRead0(s8 *arg0, s8 *arg1, u32 arg2, u8 *arg3, u32 arg4, s32 arg5) {
    s16 sp20;
    s16 sp22;
    u32 sp24;
    s32 sp28;
    u16 sp2C;
    s16 sp2E;
    s8 *sp30;
    s8 *sp38;
    s8 *sp3C;
    u8 sp40;
    s8 sp41;
    u8 sp42;
    u32 sp48;
    s16 var_v0;
    s32 temp_v1_2;
    s8 *var_a0;
    u32 var_a1;
    u8 temp_v1;

    if (PollEventFlag(D_0D8A0, 1U, 0x10, &sp48) != -0x1A5) {
        if (D_0D800 > 0) {
            Kprintf("DVD/CD sceCdRead0 sec %d num %d spin %d trycnt %d dptn %d adr %08x\n", arg0, arg1, (s32) arg3->unk1, (s32) arg3->unk0, (? *) arg3->unk2, arg2);
        }
        D_10718 = (? *) arg2;
        if (arg4 != 0) {
            if ((u32) arg1 >= arg4) {
                sp2C = (u16) arg4;
            } else {
                sp2C = (u16) arg1;
            }
        } else {
            sp2C = 0;
        }
        var_a0 = (s8 *)1;
        sp28 = arg5;
        sp30 = arg1;
        if (arg4 == 0) {
            var_a0 = arg1;
        }
        temp_v1 = arg3->unk2;
        switch (temp_v1) {                          // irregular
        case 1:
            sp20 = 6;
            sp22 = (s16) (((s32) (((s32) var_a0 * 2) + var_a0) << 5) + var_a0);
            var_v0 = 0x86;
            break;
        case 2:
            sp20 = 0xF;
            sp22 = ((s32) (((s32) var_a0 * 4) + var_a0) * 8) - var_a0;
            var_v0 = 0x8F;
            break;
        default:
            sp20 = 0x20;
            sp22 = (s32) var_a0 * 0x10;
            var_v0 = 0x80;
            break;
        }
        sp2E = var_v0;
        temp_v1_2 = *(u8 *)0xBF40200F & 0xFF;
        if (temp_v1_2 >= 0x10) {
            if (temp_v1_2 >= 0x14) {
                if (temp_v1_2 != 0x14) {
                    goto block_31;
                }
                var_a1 = 1;
                if ((D_0D83C != 2) && (D_0D83C != 0xFF)) {
                    goto block_32;
                }
                goto block_27;
            }
            var_a1 = 0;
            if ((D_0D83C != 1) && (D_0D83C != 0xFF)) {
                goto block_31;
            }
block_27:
            D_1ABF4.unk0 = var_a1;
            D_1ABF4.unk10 = (unaligned s32) arg3->unk0;
            D_1ABF4.unk1C = arg5;
            D_1ABF4.unk20 = (s32) sp2C;
            D_1ABF4.unk4 = arg0;
            D_1ABF4.unkC = arg1;
            sp38 = D_1ABF4.unk4;
            sp3C = D_1ABF4.unkC;
            sp40 = arg3->unk0;
            sp41 = func_09D2C(arg3->unk1, var_a1, (u32) &arg0[arg1]);
            D_1ABF4.unk8 = arg2;
            sp42 = arg3->unk2;
            sp24 = D_1ABF4.unk8;
            if (D_0D800 > 0) {
                Kprintf("Read Command call\n");
            }
            if (func_0927C(6U, (u8 *) &sp38, 0xB, (s8 *)1, &sp20, 0) >= 0) {
                func_066BC(D_0D8A0, 1U);
                return 1;
            }
            goto block_31;
        }
block_31:
block_32:
        func_066BC(D_0D8A0, 1U);
        // Duplicate return node #33. Try simplifying control flow for better match
        return 0;
    }
    return 0;
}

/* 0x0a400, 840 bytes */
s32 func_0A400(void *arg0) {
    u8 sp10;
    u8 sp11;
    u8 sp12;
    ? *temp_a1_2;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_v1_2;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s8 *temp_a1;
    s8 *var_s1;
    u16 temp_a0_2;
    u32 temp_v1;
    u8 temp_a0;

    var_s5 = 0;
    var_s6 = 0;
    var_s2 = 0;
    if (arg0->unkB0 != 0) {
        var_s3 = 0;
        var_s4 = 0;
loop_2:
        if (arg0->unk10 == 3) {
            var_s6 = 0x924;
            sp10 = func_0AB94(arg0->unk9C, arg0->unk94, arg0->unk98, *(var_s4 + D_0D890));
            sp11 = func_0AB94(arg0->unk9C, arg0->unk94, arg0->unk98, (var_s4 + D_0D890)->unk1);
            sp12 = func_0AB94(arg0->unk9C, arg0->unk94, arg0->unk98, (var_s4 + D_0D890)->unk2);
            var_s1 = sceCdPosToInt(&sp10);
        } else {
            var_s6 = 0x810;
            temp_s1 = func_0AB94(arg0->unk9C, arg0->unk94, arg0->unk98, (var_s3 + D_0D890)->unk3) & 0xFF;
            temp_s1_2 = temp_s1 + ((func_0AB94(arg0->unk9C, arg0->unk94, arg0->unk98, (var_s3 + D_0D890)->unk2) & 0xFF) << 8);
            temp_s1_3 = temp_s1_2 + ((func_0AB94(arg0->unk9C, arg0->unk94, arg0->unk98, (var_s3 + D_0D890)->unk1) & 0xFF) << 0x10);
            var_s5 = func_0AB94(arg0->unk9C, arg0->unk94, arg0->unk98, *(var_s3 + D_0D890)) & 1;
            temp_a0 = arg0->unk8D;
            var_s1 = temp_s1_3 + 0xFFFD0000;
            if (temp_a0 != 0) {
                temp_v1 = arg0->unk88;
                if (((u32) (arg0->unk14 + arg0->unk20 + var_s2) >= temp_v1) && (temp_a0 == 1)) {
                    var_s1 = &var_s1[temp_v1];
                }
            }
        }
        temp_a1 = arg0->unk14 + arg0->unk20 + arg0->unkB8 + var_s2;
        if (var_s1 != temp_a1) {
            if (D_0D800 > 0) {
                Kprintf("Read_IOP Sector_ID error lsn= %d readlsn= %d layer= %d\n", temp_a1, var_s1, var_s5);
            }
        } else {
            var_s3 += 0x810;
            var_s2 += 1;
            var_s4 += 0x924;
            if (var_s2 < (s32) arg0->unkB0) {
                goto loop_2;
            }
        }
    }
    temp_a0_2 = arg0->unkB0;
    if (var_s2 != temp_a0_2) {
        arg0->unk7C = (s32) (arg0->unk7C + 1);
    } else {
        temp_v1_2 = arg0->unk28;
        if (temp_v1_2 != 2) {
            var_s3_2 = 0x918;
            if (temp_v1_2 == 0) {
                var_s3_2 = 0x800;
            }
            var_s2_2 = 0;
            if (temp_a0_2 != 0) {
                var_s1_2 = 0xC;
loop_19:
                temp_a1_2 = D_0D890 + var_s1_2;
                var_s1_2 += var_s6;
                func_05C80(arg0->unk18 + ((arg0->unkB8 + var_s2_2) * var_s3_2), temp_a1_2, var_s3_2);
                var_s2_2 += 1;
                if (var_s2_2 < (s32) arg0->unkB0) {
                    goto loop_19;
                }
            }
        } else {
            func_05C80(arg0->unk18 + (arg0->unkB8 * 0x924), D_0D890, var_s2 * 0x924);
        }
        D_10700 = arg0->unk20 + arg0->unkB8;
    }
    return 1;
}

/* 0x0a748, 852 bytes */
s32 func_0A748(u32 arg0, u32 arg1, ? *arg2, u8 *arg3, s32 arg4, s32 arg5) {
    s32 sp18;
    s32 sp1C;
    s32 *temp_s5;
    s32 temp_a1;
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_v0;
    u32 var_a0;
    u32 var_s2;
    u32 var_s3;

    var_s3 = arg0;
    temp_v0 = func_09E84();
    if (temp_v0 == 0) {
        if (arg3->unk2 == 1) {
            var_a0 = var_s3;
            goto block_9;
        }
        goto block_5;
    }
    var_v0 = 0;
    if (func_072D8() != NULL) {
        var_s3 = func_07438(var_s3);
block_5:
        if ((D_0D834 != NULL) && (D_1AC5C == 0)) {
            var_a0 = var_s3;
            if (arg3->unk1 == 1) {
                arg3->unk1 = 0U;
            }
block_9:
            return sceCdRead0(var_a0, arg1, arg2, arg3, 0U, 0);
        }
        CpuSuspendIntr(&sp18);
        if (((*(u8 *)0xBF402005 & 0xC0) != 0x40) || (D_1ABD0.unk0 != NULL)) {
            if (D_0D800 > 0) {
                Kprintf("sceCdRead: Double Booking error r2f= %d waf= %d\n", D_1ABD0.unk0, D_1ABD0.unk-C);
            }
            goto block_27;
        }
        if (arg4 != 0) {
            D_1ABD0.unk88 = arg5;
            D_1ABD0.unk8C = 1;
        }
        D_10718 = arg2;
        D_10700 = 0;
        D_1ABD0.unk4 = var_s3;
        D_1ABD0.unk10 = 0;
        D_1ABD0.unkC = arg1;
        D_1ABD0.unk8 = arg2;
        D_1ABD0.unk18 = 0;
        D_1ABD0.unk1C = (u8) arg3->unk0;
        D_1ABD0.unk1D = (u8) arg3->unk1;
        D_1ABD0.unk6C = 0;
        var_s2 = arg1;
        if (arg1 >= 0x41U) {
            temp_a1 = var_s3 & 0xF;
            if (temp_a1 != 0) {
                var_s2 = 0x10 - temp_a1;
            } else {
                var_s2 = 0x40;
            }
        }
        D_1ABE4.unk0 = var_s2;
        D_1070C.unk0 = 0;
        temp_s5 = &D_1070C - 4;
        D_1070C.unk-4 = (s32) (sceCdSC((s8 *)-0xF, &sp1C) * 0x9000);
        func_065C4(temp_s5, func_06808, temp_s5);
        if (temp_v0 == 0) {
            D_1ABE4.unkA = 2;
            D_1ABE4.unk4 = (s32) arg3->unk2;
            D_1ABE4.unk-14 = 3;
            var_v0_2 = sceCdRead0(var_s3, var_s2, D_0D890, (u8 *) (&D_1ABE4 + 8), 0x10U, (s32) func_0A400);
        } else {
            D_1ABE4.unkA = 0;
            D_1ABE4.unk-14 = 1;
            var_v0_2 = sceCdRV(var_s3, var_s2, D_0D890, arg3, 0x10U, func_0A400);
        }
        if (var_v0_2 == 0) {
            D_1ABE4.unk-23 = 0xFE;
            D_1ABE4.unk0 = 0;
            D_1ABE4.unk-14 = 0;
            if (D_1ABE4.unk78 != 0) {
                D_1ABE4.unk74 = 0;
                D_1ABE4.unk70 = (s32) D_1ABE4.unk74;
                D_1ABE4.unk78 = (s32) D_1ABE4.unk70;
                func_0BEB4(0, 0, 0);
            }
            func_06628(func_06808, temp_s5);
block_27:
            CpuResumeIntr(sp18);
            return 0;
        }
        CpuResumeIntr(sp18);
        var_v0 = 1;
        // Duplicate return node #29. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x0aa9c, 36 bytes, cdvdman export 114 */
void sceCdRE(void) {
    func_0A748(0U, 0U);
}

/* 0x0aac0, 212 bytes, cdvdman export 6 */
s32 sceCdRead(u32 arg0, u32 arg1, ? *arg2, u8 *arg3) {
    ? sp18;
    s32 sp38;
    s32 temp_s0;

    CpuSuspendIntr(&sp38);
    func_0675C(D_0D8A4, &sp18);
    if (sp24 & 1) {
        func_0670C(D_0D8A4, -2U);
        temp_s0 = func_0A748(arg0, arg1, arg2, arg3, 0, 0);
        func_066BC(D_0D8A4, 1U);
        CpuResumeIntr(sp38);
        return temp_s0;
    }
    CpuResumeIntr(sp38);
    return 0;
}

/* 0x0ab94, 76 bytes */
u8 func_0AB94(s32 arg0, s32 arg1, s32 arg2, u8 arg3) {
    s32 temp_a2;
    s32 var_v0;
    u32 temp_a0;

    if (arg0 == 0) {
        return arg3 & 0xFF;
    }
    var_v0 = arg2;
    if (arg2 < 0) {
        var_v0 = arg2 + 7;
    }
    temp_a2 = arg2 - ((var_v0 >> 3) * 8);
    temp_a0 = arg3 & 0xFF;
    return (((temp_a0 << temp_a2) | (temp_a0 >> (8 - temp_a2))) ^ arg1) & 0xFF;
}

/* 0x0abe0, 8 bytes */
s32 func_0ABE0(void) {
    return 0;
}

/* 0x0abe8, 1180 bytes */
void func_0ABE8(s32 arg0) {
    s32 sp18;
    s32 *temp_a0_2;
    s32 *temp_a0_3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    u32 temp_a0;
    u32 var_a0;
    u8 *temp_a3;

    iCancelAlarm(func_06808, &D_10708);
    if ((D_1ABC1.unk0 != 0) || (D_0D884 >= 5)) {
        if (D_1ABC1.unk0 == 0) {
            D_1ABC1.unk0 = 0xFD;
        }
        D_1ABC1.unkF = 0;
        D_0D884 = 0;
        D_0D880 = 0;
        D_10700 = 0;
        if (D_1ABC1.unk9B != 0) {
            D_1ABC1.unk97 = 0;
            D_1ABC1.unk93 = (s32) D_1ABC1.unk97;
            D_1ABC1.unk9B = (s32) D_1ABC1.unk93;
        }
    } else {
        temp_a3 = &D_1ABC1 + 0x2B;
        if (D_1ABC1.unk7B != 0) {
            if (D_0D880 == 0) {
                D_0D884 += 1;
                D_0D880 = 3;
            }
            D_1ABC1.unk7B = 0;
            temp_a0 = D_1ABC1.unk13 + D_1ABC1.unk1F;
            if (temp_a0 < 0x30U) {
                var_a0 = temp_a0 + ((D_0D880 - 1) * 0x10);
            } else {
                var_a0 = temp_a0 - ((D_0D880 - 1) * 0x10);
            }
            if (arg0 == 3) {
                var_v0 = sceCdRead0(var_a0, D_1ABE4, D_0D890, temp_a3, 0x10U, (s32) func_0A400);
            } else {
                var_v0 = sceCdRV(var_a0, D_1ABE4, D_0D890, temp_a3, 0x10U, func_0A400);
            }
            if (var_v0 == 0) {
                if (D_0D800 > 0) {
                    Kprintf("Retry Read Fatal Error\n");
                }
                D_1ABC1.unk0 = 0x13;
                D_1ABC1.unkF = 0;
                D_0D884 = 0;
                D_0D880 = 0;
                D_10700 = 0;
                if (D_1ABC1.unk9B != 0) {
                    D_1ABC1.unk97 = 0;
                    D_1ABC1.unk93 = (s32) D_1ABC1.unk97;
                    D_1ABC1.unk9B = (s32) D_1ABC1.unk93;
                }
            } else {
                D_1070C.unk0 = 0;
                temp_a0_2 = &D_1070C - 4;
                D_1070C.unk-4 = (s32) (sceCdSC((s8 *)-0xF, &sp18) * 0x9000);
                iSetAlarm(temp_a0_2, func_06808, temp_a0_2);
            }
            if (D_0D880 != 0) {
                D_0D880 -= 1;
            }
        } else {
            D_0D884 = 0;
            var_v1 = 0x924;
            if (D_1ABC1.unk27 != 2) {
                var_v1 = 0x918;
                if (D_1ABC1.unk27 == 0) {
                    var_v1 = 0x800;
                }
            }
            D_1ABD8.unk0 = (s32) (D_1ABD8.unk0 + (var_v1 * D_1ABD8.unkC));
            D_1ABD8.unk8 = (u32) (D_1ABD8.unk8 + D_1ABD8.unkC);
            if ((u32) D_1ABD8.unk8 >= (u32) D_1ABD8.unk4) {
                D_1ABD8.unk-8 = 0;
                D_10700 = 0;
                if (D_1ABD8.unk84 != 0) {
                    D_1ABD8.unk80 = 0;
                    D_1ABD8.unk7C = (s32) D_1ABD8.unk80;
                    D_1ABD8.unk84 = (s32) D_1ABD8.unk7C;
                }
            } else {
                if ((u32) (D_1ABD8.unk8 + 0x40) >= (u32) D_1ABD8.unk4) {
                    var_v1_2 = D_1ABD8.unk4 - D_1ABD8.unk8;
                } else {
                    var_v1_2 = 0x40;
                }
                D_1ABD8.unkC = var_v1_2;
                if (arg0 == 3) {
                    var_v0_2 = sceCdRead0(D_1ABD4.unk0 + D_1ABD4.unkC, D_1ABD4.unk10, D_0D890, temp_a3, 0x10U, (s32) func_0A400);
                } else {
                    var_v0_2 = sceCdRV(D_1ABD4.unk0 + D_1ABD4.unkC, D_1ABD4.unk10, D_0D890, temp_a3, 0x10U, func_0A400);
                }
                if (var_v0_2 == 0) {
                    D_1ABC1.unk0 = 0x13;
                    D_1ABC1.unkF = 0;
                    D_10700 = 0;
                    if (D_1ABC1.unk9B != 0) {
                        D_1ABC1.unk97 = 0;
                        D_1ABC1.unk93 = (s32) D_1ABC1.unk97;
                        D_1ABC1.unk9B = (s32) D_1ABC1.unk93;
                    }
                } else {
                    D_1070C.unk0 = 0;
                    temp_a0_3 = &D_1070C - 4;
                    D_1070C.unk-4 = (s32) (sceCdSC((s8 *)-0xF, &sp18) * 0x9000);
                    iSetAlarm(temp_a0_3, func_06808, temp_a0_3);
                }
            }
        }
    }
}

/* 0x0b084, 8 bytes, cdvdman export 66 */
s32 sceCdReadChain(void) {
    return 0;
}

/* 0x0b08c, 432 bytes */
u32 func_0B08C(s32 arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s16 sp18;
    s16 sp1A;
    s32 sp1C;
    s32 sp20;
    s16 sp24;
    s16 sp26;
    s32 sp28;
    s32 sp30;
    s32 sp34;
    u8 sp38;
    s8 sp39;
    u8 sp3A;
    s16 var_v0_2;
    s16 var_v0_3;
    s32 temp_v1_2;
    s8 *var_a3;
    u32 var_v0;
    u8 temp_v1;
    u8 var_s0;

    sp24 = 0;
    sp28 = 0;
    sp20 = 0;
    temp_v1 = arg3->unk2;
    if (temp_v1 != 1) {
        if ((s32) temp_v1 >= 2) {
            if (temp_v1 != 2) {
                sp18 = 0xC;
                goto block_7;
            }
            sp18 = 0xC;
            var_v0_2 = arg1 * 0x33;
        } else {
            sp18 = 0xC;
block_7:
            var_v0_2 = arg1 * 0x31;
        }
        sp1A = var_v0_2;
        var_v0_3 = 0x8C;
    } else {
        sp18 = 8;
        sp1A = arg1 * 0x4A;
        var_v0_3 = 0x88;
    }
    sp26 = var_v0_3;
    temp_v1_2 = *(u8 *)0xBF40200F & 0xFF;
    if (temp_v1_2 != 0x13) {
        if (temp_v1_2 < 0x14) {
            if (temp_v1_2 != 0x11) {
                return 0U;
            }
            goto block_14;
        }
        var_v0 = 0;
        if (temp_v1_2 == 0xFD) {
            goto block_14;
        }
        // Duplicate return node #21. Try simplifying control flow for better match
        return var_v0;
    }
block_14:
    if ((D_0D83C == 1) || (var_v0 = 0, (D_0D83C == 0xFF))) {
        var_s0 = 0xE;
        if (arg4 == 0) {
            var_s0 = 7;
        }
        sp30 = arg0;
        sp34 = arg1;
        sp38 = arg3->unk0;
        sp39 = func_09D2C(arg3->unk1, 0U, arg0 + arg1);
        var_a3 = (s8 *)0xC;
        sp1C = arg2;
        sp3A = arg3->unk2;
        if (arg4 == 0) {
            var_a3 = (s8 *)2;
        }
        var_v0 = (u32) ~func_0927C(var_s0, (u8 *) &sp30, 0xB, var_a3, &sp18, 1) >> 0x1F;
    }
    return var_v0;
}

/* 0x0b23c, 32 bytes, cdvdman export 40 */
void sceCdReadCDDA(void) {
    func_0B08C(0);
}

/* 0x0b25c, 564 bytes, cdvdman export 63 */
s32 sceCdRV(s8 *arg0, s8 *arg1, ? *arg2, u8 *arg3, u32 arg4, s32 (*arg5)(void *)) {
    s16 sp18;
    s16 sp1A;
    ? *sp1C;
    s32 (*sp20)(void *);
    u16 sp24;
    s16 sp26;
    s8 *sp28;
    s8 *sp30;
    s8 *sp34;
    u8 sp38;
    s8 sp39;
    s8 sp3A;
    u32 sp40;
    s8 *var_t1;

    if (*(u8 *)0xBF40200F == 0x14) {
        if (((D_0D83C == 2) || (D_0D83C == 0xFF)) && (PollEventFlag(D_0D8A0, 1U, 0x10, &sp40) != -0x1A5)) {
            if (D_0D800 > 0) {
                Kprintf("RV read: sec %d num %d spin %d trycnt %d  addr %08x\n", arg0, arg1, (s32) arg3->unk1, (s32) arg3->unk0, arg2);
            }
            D_10718 = arg2;
            D_1ABF4.unk0 = func_09E84();
            D_1ABF4.unk10 = (unaligned s32) arg3->unk0;
            D_1ABF4.unk4 = arg0;
            D_1ABF4.unkC = arg1;
            sp30 = D_1ABF4.unk4;
            sp34 = D_1ABF4.unkC;
            sp38 = arg3->unk0;
            sp39 = func_09D2C(arg3->unk1, 1U, (u32) &arg0[arg1]);
            sp3A = 0;
            if (arg4 != 0) {
                if ((u32) arg1 >= arg4) {
                    sp24 = (u16) arg4;
                } else {
                    sp24 = (u16) arg1;
                }
            } else {
                sp24 = 0;
            }
            var_t1 = (s8 *)1;
            D_1ABF4.unk20 = (s32) (sp24 & 0xFFFF);
            if (arg4 == 0) {
                var_t1 = arg1;
            }
            sp26 = 0x8C;
            sp18 = 0xC;
            D_1ABFC.unk0 = arg2;
            sp1A = ((((s32) (((s32) var_t1 * 2) + var_t1) * 4) - var_t1) * 4) - var_t1;
            sp28 = arg1;
            sp20 = arg5;
            D_1ABFC.unk14 = arg5;
            sp1C = D_1ABFC.unk0;
            if (func_0927C(8U, (u8 *) &sp30, 0xB, (s8 *)0xE, &sp18, 0) >= 0) {
                func_066BC(D_0D8A0, 1U);
                return 1;
            }
            func_066BC(D_0D8A0, 1U);
            goto block_16;
        }
        // Duplicate return node #17. Try simplifying control flow for better match
        return 0;
    }
block_16:
    return 0;
}

/* 0x0b490, 112 bytes, cdvdman export 7 */
u32 sceCdSeek(u32 arg0) {
    u32 var_v0;

    if (func_09E84() != 0) {
        var_v0 = 0;
        if (func_072D8(5U) != NULL) {
            arg0 = func_07438(arg0);
            goto block_3;
        }
    } else {
block_3:
        var_v0 = (u32) ~func_0927C(5U, (u8 *) &arg0, 4, (s8 *)4, NULL, 1) >> 0x1F;
    }
    return var_v0;
}

/* 0x0b500, 124 bytes, cdvdman export 22 */
void sceCdRI(u32 *arg0, s32 *arg1) {
    u8 sp18;

    func_08230(0x12U, NULL, 0, &sp18, 9, 1);
    *arg1 = (s32) sp18;
    arg0->unk0 = (unaligned s32) sp19;
    arg0->unk4 = (unaligned s32) sp1D;
}

/* 0x0b57c, 492 bytes, cdvdman export 64 */
s32 sceCdRM(void *arg0, s32 *arg1) {
    u8 sp18;
    u8 sp28;
    u32 sp30;
    ? *temp_t3;
    s32 var_v0;
    u8 temp_v0;
    u8 temp_v0_2;

    *arg1 = 0;
    if ((func_0B768(&sp18) != 1) || ((u32) (sp1B | (sp1A << 8) | (sp19 << 0x10)) <= 0x104FFU)) {
        temp_t3 = "M_NAME_UNKNOWN";
        arg0->unk0 = (unaligned s32) temp_t3->unk0;
        arg0->unk4 = (unaligned s32) temp_t3->unk4;
        arg0->unk8 = (unaligned s32) temp_t3->unk8;
        arg0->unkC = (unaligned s32) temp_t3->unkC;
        *arg1 |= 0x40;
        return 1;
    }
    if (PollEventFlag(D_0D894, 1U, 0x10, &sp30) == -0x1A5) {
        return 0;
    }
    DelayThread(0x7D0);
    sp28 = 0;
    temp_v0 = func_08230(0x17U, &sp28, 1, &sp18, 9, 0);
    *arg1 = (s32) sp18;
    arg0->unk0 = (unaligned s32) sp19;
    arg0->unk4 = (unaligned s32) sp1D;
    DelayThread(0x7D0);
    sp28 = 8;
    temp_v0_2 = func_08230(0x17U, &sp28, 1, &sp18, 9, 0);
    *arg1 |= sp18;
    arg0->unk8 = (unaligned s32) sp19;
    arg0->unkC = (unaligned s32) sp1D;
    func_066BC(D_0D894, 1U);
    var_v0 = 0;
    if (temp_v0 != 0) {
        var_v0 = temp_v0_2 > 0U;
    }
    return var_v0;
}

/* 0x0b768, 188 bytes */
u8 func_0B768(u8 *arg0, s32 *arg1) {
    u8 sp18;
    u8 sp20;
    u8 temp_v0;

    sp20 = 0;
    temp_v0 = func_08230(3U, &sp20, 1, &sp18, 4, 1);
    *arg1 = sp18 & 0x80;
    if (D_0D800 > 0) {
        Kprintf("MV 0x%02x,0x%02x,0x%02x,0x%02x\n", (s8 *) sp18, (s8 *) sp19, (s32) sp1A, (s32) sp1B);
    }
    sp18 &= 0x7F;
    *arg0 = (unaligned s32) sp18;
    return temp_v0;
}

/* 0x0b824, 120 bytes */
void func_0B824(u8 *arg0, s32 *arg1) {
    u8 sp18;
    u8 sp28;
    s8 sp29;

    sp28 = 0x30;
    sp29 = 2;
    func_08230(3U, &sp28, 2, &sp18, 2, 1);
    *arg1 = (s32) sp18;
    *arg0 = sp19;
}

/* 0x0b89c, 16 bytes, cdvdman export 75 */
s32 sceCdMmode(s32 arg0) {
    D_0D83C = arg0;
    return 1;
}

/* 0x0b8ac, 76 bytes */
void func_0B8AC(u8 *arg0) {
    u8 sp18;

    *arg0 = 0;
    if (D_0D84C != 0) {
        func_08230(0x1BU, &sp18, 0, arg0, 1, 1);
    }
}

/* 0x0b8f8, 12 bytes */
s32 func_0B8F8(s32 *arg0) {
    arg0->unk84 = 0;
    return 0;
}

/* 0x0b904, 248 bytes, cdvdman export 74 */
u8 sceCdPowerOff(u8 *arg0) {
    s8 *sp18;
    u8 temp_v0;

    *arg0 = 0;
    if (D_0D800 > 0) {
        Kprintf("sceCdPowerOff Call\n");
    }
loop_2:
    if (sceCdStatus() & 1) {
        sceCdTrayReq(1, &sp18);
        func_067AC(0x3D090);
        goto loop_2;
    }
    temp_v0 = func_08230(0xFU, NULL, 0, arg0, 1, 1);
    if (temp_v0 != 0) {
        D_1AC44 = 1;
        D_10724.unk0 = 0;
        D_10724.unk-4 = 0x0AFC8000;
        func_065C4(&D_10724 - 4, func_0B8F8, &D_1AC44 - 0x84, 0x0AFC8000);
        return temp_v0;
    }
    D_1AC44 = 0;
    return temp_v0;
}

/* 0x0b9fc, 120 bytes, cdvdman export 45 */
void sceCdCtrlADout(s8 *arg0, u8 *arg1) {
    *arg1 = 0;
    DelayThread(0x7D0);
    if (D_0D800 > 0) {
        Kprintf("Audio Digital Out: Set param %d\n", arg0);
    }
    func_08230(0x14U, (u8 *) &arg0, 1, arg1, 1, 1);
}

/* 0x0ba74, 284 bytes, cdvdman export 24 */
u8 sceCdReadClock(u8 *arg0) {
    u8 temp_v0;

    temp_v0 = func_08230(8U, NULL, 0, arg0, 8, 1);
    arg0->unk4 = 0;
    arg0->unk6 = (u8) (arg0->unk6 & 0x7F);
    if ((temp_v0 == 0) || (arg0->unk0 != 0)) {
        if (D_0D830 != 0) {
            arg0->unk0 = (unaligned s32) D_0D8C0.unk0;
            arg0->unk4 = (unaligned s32) D_0D8C0.unk4;
        } else {
            arg0->unk6 = 3U;
            arg0->unk5 = 4;
            arg0->unk3 = 5;
            arg0->unk2 = 6;
            arg0->unk7 = 0;
            arg0->unk1 = 7;
        }
    } else {
        D_0D8C0.unk0 = (unaligned s32) arg0->unk0;
        D_0D8C0.unk4 = (unaligned s32) arg0->unk4;
        D_0D830 = 1;
    }
    return temp_v0;
}

/* 0x0bb90, 60 bytes, cdvdman export 51 */
void sceCdRC(u8 *arg0) {
    func_08230(8U, NULL, 0, arg0, 8, 1);
}

/* 0x0bbcc, 184 bytes, cdvdman export 14 */
s32 sceCdTrayReq(u8 arg0, s8 **arg1) {
    u8 sp18;
    u8 sp19;
    s32 var_v0;
    s8 *temp_v0;

    if (arg0 == 2) {
        temp_v0 = func_096F4(1);
        *arg1 = temp_v0;
        var_v0 = 1;
        if (D_0D800 > 0) {
            Kprintf(D_0D618, temp_v0);
            return 1;
        }
        // Duplicate return node #6. Try simplifying control flow for better match
        return var_v0;
    }
    sp18 = arg0;
    D_0D75C = 0;
    var_v0 = 0;
    if (func_08230(6U, &sp18, 1, &sp19, 1, 1) != 0) {
        var_v0 = 0;
        if (sp19 == 0) {
            func_067AC(0x2AF8);
            var_v0 = 1;
        }
    }
    return var_v0;
}

/* 0x0bc84, 428 bytes, cdvdman export 79 */
s32 sceCdReadDiskID(s8 **arg0) {
    u8 sp18;
    s8 sp19;
    s8 sp1A;
    ? sp20;
    u32 sp820;
    s32 temp_v0;
    s32 var_s1;
    s32 var_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v0_6;

    arg0->unk4 = 0U;
    arg0->unk3 = 0U;
    arg0->unk2 = 0U;
    arg0->unk1 = 0U;
    arg0->unk0 = 0U;
    temp_v0 = sceCdGetDiskType();
    if (temp_v0 < 0x15) {
        var_v0 = 0;
        if (temp_v0 >= 0x12) {
            sp19 = 0x10;
            sp1A = 0;
            sp18 = 0;
            sceCdRead0(0x4BU, 1U, &sp20, &sp18, 0U, 0);
            sceCdSync((s8 *)3);
            var_v0 = 0;
            if (func_0BE30(0U, 0U, 0x4B) != 0) {
                sceCdSync((s8 *)3);
                if (D_1ABC1 != 0) {
                    goto block_4;
                }
                WaitEventFlag(D_0D894, 1U, 0, &sp820);
                var_s1 = 0;
                if (*(u8 *)0xBF402038 & 4) {
                    temp_v0_2 = *(u8 *)0xBF402030;
                    arg0->unk0 = temp_v0_2;
                    arg0->unk0 = (u8) (temp_v0_2 ^ *(u8 *)0xBF402039);
                    temp_v0_3 = *(u8 *)0xBF402031;
                    arg0->unk1 = temp_v0_3;
                    arg0->unk1 = (u8) (temp_v0_3 ^ *(u8 *)0xBF402039);
                    temp_v0_4 = *(u8 *)0xBF402032;
                    arg0->unk2 = temp_v0_4;
                    arg0->unk2 = (u8) (temp_v0_4 ^ *(u8 *)0xBF402039);
                    temp_v0_5 = *(u8 *)0xBF402033;
                    arg0->unk3 = temp_v0_5;
                    arg0->unk3 = (u8) (temp_v0_5 ^ *(u8 *)0xBF402039);
                    temp_v0_6 = *(u8 *)0xBF402034;
                    arg0->unk4 = temp_v0_6;
                    var_s1 = 1;
                    arg0->unk4 = (u8) (temp_v0_6 ^ *(u8 *)0xBF402039);
                }
                func_066BC(D_0D894, 1U);
                var_v0 = var_s1;
                // Duplicate return node #8. Try simplifying control flow for better match
                return var_v0;
            }
        }
        return var_v0;
    }
block_4:
    return 0;
}

/* 0x0be30, 132 bytes */
u32 func_0BE30(u8 arg0, u32 arg1, s32 arg2) {
    u8 sp18;
    s8 sp19;
    s8 sp1A;
    u8 sp1B;
    u8 sp1C;
    u8 sp1D;
    u8 sp1E;

    if (arg0 != 0) {
        arg2 = 0;
    }
    sp19 = arg1 != 0;
    sp18 = arg0;
    sp1A = (arg1 >> 8) != 0;
    sp1B = (u8) arg2;
    sp1C = arg2.unk1;
    sp1D = arg2.unk2;
    sp1E = arg2.unk3;
    return (u32) ~func_0927C(0xCU, &sp18, 7, NULL, NULL, 1) >> 0x1F;
}

/* 0x0beb4, 64 bytes */
s32 func_0BEB4(s32 arg0, s32 arg1, s32 arg2) {
    s8 temp_a2;
    s8 var_v1;

    D_0D834 = (s8 *) (arg1 | arg2);
    temp_a2 = (arg2 & 7) * 0x10;
    var_v1 = temp_a2;
    if (arg0 != 0) {
        var_v1 = temp_a2 | 2;
    }
    if (arg1 != 0) {
        var_v1 |= 1;
    }
    *(s8 *)0xBF40203A = var_v1;
    return 1;
}
