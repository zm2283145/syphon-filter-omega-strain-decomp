/* CDVDFSV: module "cdvd_ee_driver" version 2.35
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x4a50 bytes, 47 functions, entry 0x100.
 * Imports:
 *   sysmem 1.1: 14:Kprintf
 *   loadcore 1.3: 6:RegisterLibraryEntries, 7:ReleaseLibraryEntries, 11:QueryLibraryEntryTable, 12:QueryBootMode
 *   intrman 1.2: 7:DisableIntr, 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   stdio 1.3: 4:printf
 *   dmacman 1.2: 4:dmac_ch_set_madr, 6:dmac_ch_set_bcr, 8:dmac_ch_set_chcr, 9:dmac_ch_get_chcr
 *   thbase 1.2: 4:CreateThread, 5:DeleteThread, 6:StartThread, 9:ExitDeleteThread, 10:TerminateThread, 14:ChangeThreadPriority, 20:GetThreadId, 22:ReferThreadStatus, 33:DelayThread, 35:SetAlarm, 37:CancelAlarm
 *   thevent 1.1: 7:iSetEventFlag, 8:ClearEventFlag, 10:WaitEventFlag
 *   sifcmd 1.1: 12:sceSifSendCmd, 14:sceSifInitRpc, 17:sceSifRegisterRpc, 19:sceSifSetRpcQueue, 22:sceSifRpcLoop, 24:sceSifRemoveRpc, 25:sceSifRemoveRpcQueue
 *   sifman 1.1: 5:sceSifInit, 7:sceSifSetDma, 8:sceSifDmaStat, 29:sceSifCheckInit
 *   sysclib 1.4: 29:strncmp, 36:strtol
 *   ioman 1.4: 31:?
 *   cdvdman 1.1: 4:sceCdInit, 5:sceCdStandby, 7:sceCdSeek, 8:sceCdGetError, 9:sceCdGetToc, 10:sceCdSearchFile, 11:sceCdSync, 12:sceCdGetDiskType, 14:sceCdTrayReq, 15:sceCdStop, 16:sceCdPosToInt, 22:sceCdRI, 24:sceCdReadClock, 28:sceCdStatus, 29:sceCdApplySCmd, 38:sceCdPause, 39:sceCdBreak, 40:sceCdReadCDDA, 44:sceCdGetReadPos, 45:sceCdCtrlADout, 47:sceGetFsvRbuf, 50:sceCdSC, 54:sceCdApplyNCmd, 62:sceCdRead0, 63:sceCdRV, 64:sceCdRM, 74:sceCdPowerOff, 75:sceCdMmode, 81:sceCdSetTimeout, 83:sceCdReadDvdDualInfo, 84:sceCdLayerSearchFile, 114:sceCdRE
 * Exports library "cdvdfsv" 1.1 with 6 entries.
 */
? CancelAlarm(s32 (*)(s32 *), ? *);                 // extern
? Kprintf(s8 *, s32, u32, u32);                     // extern
void *QueryBootMode(?);                             // extern
void *QueryLibraryEntryTable(? *);                  // extern
? ReferThreadStatus(?, ? *);                        // extern
? SetAlarm(? *, s32 (*)(s32 *), ? *);               // extern
s32 dmac_ch_get_chcr(?);                            // extern
? dmac_ch_set_bcr(?, s32);                          // extern
? dmac_ch_set_chcr(?, ?);                           // extern
? dmac_ch_set_madr(?, u8 *);                        // extern
s32 ioman_31(? *, ?, s32 *, s32 *, s32 *, s32);     // extern
s32 sceCdApplyNCmd(u8, void *, u16);                // extern
? sceCdApplySCmd(u8, s32, u16, ? *);                // extern
s32 sceCdBreak();                                   // extern
s32 sceCdCtrlADout(s32, s32);                       // extern
s32 sceCdGetDiskType();                             // extern
s32 sceCdGetError();                                // extern
u32 sceCdGetReadPos();                              // extern
s32 sceCdGetToc(u8 *);                              // extern
? sceCdInit(s32);                                   // extern
s32 sceCdLayerSearchFile(u8 *, void *, s32);        // extern
s32 sceCdMmode(s32);                                // extern
s32 sceCdPause();                                   // extern
s32 sceCdPosToInt(s8 *);                            // extern
s32 sceCdPowerOff(s32);                             // extern
s32 sceCdRE(s32, s32, s32, void *);                 // extern
s32 sceCdRI(s32, s32);                              // extern
s32 sceCdRM(s32, s32);                              // extern
u32 sceCdRV(u32, u32, u8 *, ? *, u32, s32 (*)());   // extern
u32 sceCdRead0(u32, u32, u8 *, ? *, u32, s32 (*)()); // extern
s32 sceCdReadCDDA(s32, s32, u8 *, s32 *);           // extern
s32 sceCdReadClock(s32);                            // extern
s32 sceCdReadDvdDualInfo(s32, s32);                 // extern
s32 sceCdSC(?, s32 *);                              // extern
s32 sceCdSearchFile(u8 *, u8 *);                    // extern
s32 sceCdSeek(s32);                                 // extern
s32 sceCdSetTimeout(s32, s32);                      // extern
s32 sceCdStandby();                                 // extern
s32 sceCdStatus();                                  // extern
s32 sceCdStop();                                    // extern
s32 sceCdSync(?);                                   // extern
s32 sceCdTrayReq(s32, s32);                         // extern
u8 *sceGetFsvRbuf();                                // extern
? sceSifRemoveRpc(? *, ? *);                        // extern
? sceSifRemoveRpcQueue(? *);                        // extern
s32 sceSifSendCmd(s32, ? *, ?, ?, s32, s32);        // extern
s32 sceSifSetDma(u8 **, u32);                       // extern
s32 func_00268();                                   // static
s32 func_0033C();                                   // static
void func_004D0(s32 arg0, s32 arg1, ? *);           // static
void func_03FA0();                                  // static
s32 func_04070();                                   // static
s32 func_04148();                                   // static
s32 func_041C0();                                   // static
u32 func_04270(u8 *arg0, u8 *arg1, u32 arg2);       // static
extern ? D_04670;
extern ? D_05180;
extern ? D_05188;
extern u8 *D_05190;
static u16 D_05134 = 0x223;
static s32 D_05138 = 0x51;
static s32 D_0513C = 0;
static s32 D_05140 = 0xFFFFFFFF;
static s32 D_05144 = 0;
static s32 D_05148 = 0;
static s32 D_0514C = 0;
static s32 D_05150 = 0;
static ? D_05154;                                   // unable to generate initializer: unknown type
static s32 D_05168 = 0;
static s32 D_0516C = 0;
static s32 D_05170 = 0;
static s32 D_05174 = 0;
static u8 *D_051A0;
static s32 D_051AC;
static u8 *D_051B0;
static u8 *D_051C0;
static ? D_051C4;
static u32 D_051C8;
static s32 D_051CC;
static u8 *D_051D0;
static ? D_051D4;
static ? D_051D8;
static ? D_051DC;
static ? D_052E0;
static u8 D_052E1;
static s8 D_052E2;
static u8 *D_052E8;
static u8 *D_052F8;
static u8 *D_05308;
static u8 *D_05318;
static s32 D_0531C;
static u32 D_05320;
static s32 D_05324;
static u8 *D_05328;
static ? D_05338;
static ? D_0533C;
static s32 D_05340;
static s32 D_05344;
static s32 D_05348;
static ? D_0534C;
static s32 D_05358;
static ? D_05364;
static s32 D_0536C;
static u8 D_05370;
static ? D_05380;
static u8 D_053C0[0x40];
static ? D_05400;
static ? D_05418;
static ? D_05430;
static ? D_05448;
static ? D_05490;
static ? D_054D8;
static ? D_05520;
static ? D_05568;
static ? D_055B0;
static s32 D_055F8;
static u32 D_05608;
static s32 D_0560C;
static s32 D_05610;
static s32 D_05620[0x10];
static s32 D_05660[0x102];
static ? D_05A68;
static ? D_05E78;
static ? D_06278;
static ? D_06288;
static ? D_063B8;
static s8 D_04FB8[0x18] = {
    0x73,
    0x63,
    0x65,
    0x5F,
    0x63,
    0x64,
    0x76,
    0x64,
    0x20,
    0x4E,
    0x20,
    0x63,
    0x6D,
    0x64,
    0x20,
    0x65,
    0x6E,
    0x64,
    0xA,
    0,
    0,
    0,
    0,
    0,
}; // const
static s8 D_05068[0x18] = {
    0x73,
    0x63,
    0x65,
    0x5F,
    0x63,
    0x64,
    0x76,
    0x64,
    0x20,
    0x53,
    0x20,
    0x63,
    0x6D,
    0x64,
    0x20,
    0x65,
    0x6E,
    0x64,
    0xA,
    0,
    0,
    0,
    0,
    0,
}; // const

/* 0x00000, 256 bytes */
s32 func_00000(void) {
    s32 *var_s0;
    s32 temp_a0;
    s32 var_s1;

    sceSifRemoveRpc(&D_05448, &D_05418);
    sceSifRemoveRpc(&D_05520, &D_05418);
    sceSifRemoveRpc(&D_055B0, &D_05418);
    sceSifRemoveRpc(&D_05568, &D_05430);
    sceSifRemoveRpc(&D_05490, &D_05400);
    sceSifRemoveRpc(&D_054D8, &D_05400);
    sceSifRemoveRpcQueue(&D_05418);
    sceSifRemoveRpcQueue(&D_05400);
    sceSifRemoveRpcQueue(&D_05430);
    var_s1 = 0;
    var_s0 = &D_05348;
    D_05148 = 1;
    D_05144 = 1;
    do {
        var_s1 += 1;
        TerminateThread(*var_s0);
        temp_a0 = *var_s0;
        var_s0 += 4;
        DeleteThread(temp_a0);
    } while (var_s1 < 4);
    return 1;
}

/* 0x00100, 360 bytes, cdvdfsv export 0, module entry */
s32 func_00100(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 temp_s0;
    s32 var_s0;
    s32 var_v0;
    u8 *temp_v0;
    void *temp_v0_2;

    if (arg0 >= 0) {
        var_v0 = 1;
        if (RegisterLibraryEntries(&D_04670) == 0) {
            temp_v0 = sceGetFsvRbuf();
            D_05188.unk0 = temp_v0;
            D_05188.unk4 = &D_05180;
            D_05190 = temp_v0;
            func_004D0(arg0, arg1, &D_05188);
            var_s0 = 0;
            func_00268();
            CpuSuspendIntr(&sp10);
            temp_v0_2 = QueryLibraryEntryTable(&D_05154);
            if (temp_v0_2 != NULL) {
                var_s0 = (u16) temp_v0_2->unk-C >= 0x104U;
            }
            CpuResumeIntr(sp10);
            var_v0 = 2;
            if (var_s0 == 0) {
                Kprintf("Warning cdvdfsv.irx: Unload function can't be used.\n");
                return 0;
            }
            // Duplicate return node #13. Try simplifying control flow for better match
            return var_v0;
        }
        // Duplicate return node #13. Try simplifying control flow for better match
        return var_v0;
    }
    var_v0 = 2;
    if (D_0514C == 0) {
        var_v0 = 2;
        if (D_05150 == 0) {
            var_v0 = 2;
            if (func_00000() != 0) {
                CpuSuspendIntr(&sp10);
                temp_s0 = ReleaseLibraryEntries(&D_04670);
                CpuResumeIntr(sp10);
                if ((temp_s0 == 0) || (temp_s0 == -0xD5)) {
                    return 1;
                }
                Kprintf("ReleaseLibraryEntries Error code %d\n", temp_s0);
                var_v0 = 2;
                // Duplicate return node #13. Try simplifying control flow for better match
                return var_v0;
            }
        }
    }
    return var_v0;
}

/* 0x00268, 212 bytes */
s32 func_00268(void) {
    s32 sp10;
    s32 sp14;
    s32 (*sp18)();
    s32 sp1C;
    s32 sp20;
    s32 sp28;
    s32 temp_v0_2;
    void *temp_v0;

    temp_v0 = QueryBootMode(3);
    if ((temp_v0 != NULL) && (temp_v0->unk4 & 2)) {
        printf(" No cdvd driver \n");
        return 1;
    }
    sceCdSC(-0xE, &D_05358);
    D_05344 = sceCdSC(-0x19, &sp28);
    sp10 = 0x02000000;
    sp18 = func_0033C;
    sp1C = 0x800;
    sp14 = 0;
    sp20 = D_05138 - 1;
    temp_v0_2 = CreateThread(&sp10);
    D_05348 = temp_v0_2;
    if (temp_v0_2 <= 0) {
        return 1;
    }
    StartThread(temp_v0_2, NULL);
    return 0;
}

/* 0x0033c, 320 bytes */
s32 func_0033C(void) {
    s32 sp10;
    s32 sp14;
    s32 (*sp18)();
    s32 sp1C;
    s32 sp20;
    s32 sp28;
    s32 sp2C;
    s32 (*sp30)();
    s32 sp34;
    s32 sp38;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    if (sceSifCheckInit() == 0) {
        sceSifInit();
    }
    sceSifInitRpc(0);
    printf("cdvd driver module version 0.1.1 (C)SCEI\n");
    sp30 = func_04070;
    sp28 = 0x02000000;
    sp34 = 0x1900;
    sp2C = 0;
    sp38 = D_05138;
    temp_v0 = CreateThread(&sp28);
    StartThread(temp_v0, NULL);
    D_0534C.unk0 = temp_v0;
    sp10 = 0x02000000;
    sp18 = func_041C0;
    sp1C = 0x1900;
    sp14 = 0;
    sp20 = D_05138;
    temp_v0_2 = CreateThread(&sp10);
    StartThread(temp_v0_2, NULL);
    D_0534C.unk4 = temp_v0_2;
    sp18 = func_04148;
    sp10 = 0x02000000;
    sp1C = 0x800;
    sp14 = 0;
    sp20 = D_05138;
    temp_v0_3 = CreateThread(&sp10);
    StartThread(temp_v0_3, NULL);
    D_0534C.unk8 = temp_v0_3;
    func_03FA0();
    ExitDeleteThread();
    return 0;
}

/* 0x0047c, 84 bytes, cdvdfsv export 4 */
s32 *cdvdfsv_export4(s32 arg0) {
    s32 *var_v0;

    if (D_0513C > 0) {
        printf("Dummy Entry Called\n");
    }
    var_v0 = &D_0513C;
    if (arg0 != 0x80) {
        var_v0 = NULL;
    }
    return var_v0;
}

/* 0x004d0, 208 bytes */
void func_004D0(s32 arg0, s32 arg1) {
    s32 var_a1;
    s32 var_s1;
    s8 **var_s0;

    var_s1 = 1;
    D_05138 = 0x51;
    if (arg0 > 1) {
        var_s0 = arg1 + 4;
        do {
            if (strncmp(*var_s0, "thpri=", 6U) == 0) {
                var_a1 = strtol(*var_s0 + 6, NULL, 0xA);
                if ((u32) (var_a1 - 9) >= 0x73U) {
                    printf("Cdvdfsv:thpri=%d Illegal priority\n", var_a1);
                    var_a1 = 0x51;
                }
                if (var_a1 == 9) {
                    var_a1 = 0xA;
                }
                D_05138 = var_a1;
            }
            var_s1 += 1;
            var_s0 += 4;
        } while (var_s1 < arg0);
    }
}

/* 0x005a0, 156 bytes, cdvdfsv export 5 */
s32 sceCdChangeThreadPriority(s32 arg0) {
    ? sp10;
    s32 var_s1;

    var_s1 = arg0;
    if ((u32) (var_s1 - 9) >= 0x73U) {
        return -0x193;
    }
    if (var_s1 == 9) {
        var_s1 = 0xA;
    }
    ReferThreadStatus(0, &sp10);
    ChangeThreadPriority(0, 8);
    ChangeThreadPriority(D_05348.unk0, var_s1 - 1);
    ChangeThreadPriority(D_05348.unk8, var_s1);
    ChangeThreadPriority(D_05348.unk4, var_s1);
    ChangeThreadPriority(D_05348.unkC, var_s1);
    return 0;
}

/* 0x0063c, 204 bytes */
void *func_0063C(s32 *arg1) {
    s32 sp10;

    if (D_0513C > 0) {
        printf("sceCdInit call\n");
    }
    sceCdInit(*arg1);
    D_05140 = -1;
    if (D_0513C != 0) {
        D_0536C = 0xFE;
    } else {
        D_0536C = 0;
    }
    D_05364.unk0 = (s32) D_05134;
    D_05364.unk4 = sceCdSC(-9, &sp10);
    if (D_0513C > 0) {
        printf("sceCdInit end\n");
    }
    D_05364.unk-4 = 1;
    return &D_05364 - 4;
}

/* 0x00708, 76 bytes */
void func_00708(s32 *arg2) {
    if (D_0513C > 0) {
        printf("sceCdAbort call\n");
    }
    sceCdBreak();
    *arg2 = 1;
}

/* 0x00754, 372 bytes */
void func_00754(u8 *arg1, void *arg2) {
    s32 sp10;
    s32 sp14;
    s32 temp_s0;
    s32 var_a0;
    s32 var_s1;
    s32 var_v1;

    sp10 = 0xFF;
    sceCdSC(-0xA, &sp10);
    if (D_0513C > 0) {
        printf("search file name %s call struct_siz %d\n", arg1 + 0x24, arg2);
    }
    if (arg2 == (void *)0x12C) {
        var_s1 = sceCdLayerSearchFile(arg1, arg1 + 0x24, arg1->unk128);
        D_051A0.unk0 = arg1;
        var_a0 = arg1->unk124;
        var_v1 = 0x24;
    } else if (arg2 == (void *)0x128) {
        printf("sceCdSearchFile: Called from Not_Dual_layer Version.\n");
        var_s1 = sceCdSearchFile(arg1, arg1 + 0x24);
        D_051A0.unk0 = arg1;
        var_a0 = arg1->unk124;
        var_v1 = 0x24;
    } else {
        printf("Warning sceCdSearchFile: Called from Old liblary.\n");
        var_s1 = sceCdSearchFile(arg1, arg1 + 0x20);
        D_051A0.unk0 = arg1;
        var_a0 = arg1->unk120;
        var_v1 = 0x20;
    }
    D_051A0.unk8 = var_v1;
    D_051A0.unk4 = var_a0;
    D_051AC = 0;
loop_8:
    CpuSuspendIntr(&sp14);
    temp_s0 = sceSifSetDma(&D_051A0, 1U);
    CpuResumeIntr(sp14);
    if (temp_s0 == 0) {
        DelayThread(0x1F4);
        goto loop_8;
    }
    sp10 = 0;
    sceCdSC(-0xA, &sp10);
    D_055F8 = var_s1;
}

/* 0x008c8, 84 bytes */
s32 func_008C8(s32 *arg0) {
    s32 sp10;
    s32 temp_a1;

    temp_a1 = *arg0 / 36864;
    sp10 = temp_a1;
    Kprintf("Read Time Out %d(msec)\n", temp_a1, MULTU_HI(*arg0, 0x38E38E39));
    sceCdSC(-0x12, &sp10);
    return sceCdBreak() == 0;
}

/* 0x0091c, 408 bytes */
void func_0091C(s32 *arg0) {
    s32 sp10;
    s32 sp14;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;

    D_0560C = 0xFE;
    D_0533C.unk0 = 0;
    D_0533C.unk-4 = (s32) (sceCdSC(-0xF, &sp10) * 0x9000);
    D_051B0.unk0 = (u8 *) &D_05608;
    D_051B0.unk8 = 4;
    D_051B0.unkC = 0;
    D_051B0.unk4 = (s32) arg0->unk14;
    if (D_0513C > 0) {
        printf("sceCdReadIOPm addr= 0x%08x sector= %d\n", arg0->unk8, arg0->unk4);
    }
    temp_s1 = sceCdRE(arg0->unk0, arg0->unk4, arg0->unk8, arg0 + 0xC);
loop_3:
    if (sceCdSync(1) != 0) {
        D_05608 = sceCdGetReadPos();
loop_5:
        CpuSuspendIntr(&sp14);
        temp_s0 = sceSifSetDma(&D_051B0, 1U);
        CpuResumeIntr(sp14);
        if (temp_s0 == 0) {
            DelayThread(0x1F4);
            goto loop_5;
        }
        DelayThread(0x1F40);
        do {

        } while (sceSifDmaStat(temp_s0) >= 0);
        goto loop_3;
    }
    temp_v0 = sceCdGetError();
    sp10 = temp_v0;
    if ((temp_v0 != 0) || (temp_s1 == 0)) {
        if (temp_s1 == 0) {
            sceCdSC(-2, &D_0560C);
        }
        if (D_0513C > 0) {
            printf("Read error code %x cmd error %d\n", sp10, temp_s1);
        }
    }
}

/* 0x00ab4, 76 bytes */
s8 func_00AB4(s32 arg0, s32 arg1, s32 arg2, u8 arg3) {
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

/* 0x00b00, 40 bytes */
s32 func_00B00(void) {
    iSetEventFlag(D_05340, 0x20U);
    return 0;
}

/* 0x00b28, 556 bytes */
s32 func_00B28(u32 arg0, u32 arg1, s32 arg2, u8 *arg3, s32 arg4, s32 arg5) {
    s8 sp18;
    s8 sp19;
    s8 sp1A;
    s32 sp20;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 var_fp;
    s32 var_s0;
    s32 var_s1;
    u32 var_s4;
    u32 var_s6;
    u8 *var_s2;
    u8 *var_s3;

    var_s2 = arg3;
    var_fp = 0;
    if (arg4 != 0) {
        var_s1 = sceCdSC(-0x18, &sp20);
    } else {
        var_s1 = 0;
    }
    var_s6 = 0;
    if (arg1 != 0) {
        var_s4 = arg0;
        var_s3 = var_s2;
loop_5:
        if (arg2 == 0) {
            sp18 = func_00AB4(arg4, var_s1, arg5, var_s3->unk0);
            sp19 = func_00AB4(arg4, var_s1, arg5, var_s3->unk1);
            sp1A = func_00AB4(arg4, var_s1, arg5, var_s3->unk2);
            var_s0 = sceCdPosToInt(&sp18);
        } else {
            temp_s0 = func_00AB4(arg4, var_s1, arg5, var_s2->unk3) & 0xFF;
            temp_s0_2 = temp_s0 + ((func_00AB4(arg4, var_s1, arg5, var_s2->unk2) & 0xFF) << 8);
            temp_s0_3 = temp_s0_2 + ((func_00AB4(arg4, var_s1, arg5, var_s2->unk1) & 0xFF) << 0x10);
            var_fp = func_00AB4(arg4, var_s1, arg5, var_s2->unk0) & 1;
            var_s0 = temp_s0_3 + 0xFFFD0000;
            if ((D_05358->unk8D != 0) && (var_s4 >= (u32) D_05358->unk88) && (D_05358->unk8D == 1)) {
                var_s0 += D_05358->unk88;
            }
        }
        var_s2 += 0x810;
        if (var_s0 != var_s4) {
            if (D_0513C > 0) {
                printf("Read_EE Sector_ID error lsn= %d readlsn= %d layer= %d layer1_start %d\n", var_s4, var_s0, var_fp, D_05358->unk88);
            }
            return 0;
        }
        var_s4 += 1;
        var_s6 += 1;
        var_s3 += 0x924;
        if (var_s6 >= arg1) {
            goto block_16;
        }
        goto loop_5;
    }
block_16:
    return 1;
}

/* 0x00d54, 2984 bytes */
s32 func_00D54(u32 arg0, u32 arg1, ? *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u32 arg8, u32 arg9, u32 arg10, u8 **arg11) {
    u32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    u32 sp30;
    s32 sp34;
    u32 sp38;
    s32 sp3C;
    s32 sp40;
    u8 *sp44;
    u8 *sp48;
    u32 *sp4C;
    s32 temp_fp;
    s32 temp_lo;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s3;
    s32 temp_t0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0_3;
    s32 var_s0;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s4;
    s32 var_s7;
    s32 var_s7_2;
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_a2;
    u32 temp_a2_2;
    u32 temp_s1;
    u32 temp_s1_2;
    u32 temp_t1;
    u32 var_a0;
    u32 var_lo;
    u32 var_s4_2;
    u32 var_s5;
    u32 var_v0_3;
    u32 var_v0_4;
    u8 *temp_s6;
    u8 *var_a0_2;
    u8 *var_a0_4;
    u8 *var_a1;
    u8 *var_s0_2;
    u8 *var_s0_3;
    u8 *var_s2;
    u8 *var_s2_2;

    sp18 = 0x924;
    sp1C = 0x810;
    D_0533C.unk0 = 0;
    D_0533C.unk-4 = (s32) (sceCdSC(-0xF, &sp20) * 0x9000);
    temp_s6 = D_05190 + 0x1248;
    sp48 = D_05190;
    D_0560C = 0xFD;
    D_05168 = 0;
    D_0516C = 0;
    sp44 = D_05190 + 0x924;
    if ((arg9 != 0x924) && (arg8 == 0)) {
        var_s7 = 0;
        var_v0_2 = 0 * 0x10;
        do {
            var_s7 += 1;
            *(&D_051DC + var_v0_2) = 0;
            *(&D_051D8 + var_v0_2) = arg9;
            var_v0_2 = var_s7 * 0x10;
        } while (var_s7 < 0x10);
    }
    sp4C = &(&sp18)[arg3];
loop_5:
    var_s5 = 0x10;
    if (arg1 < 0x11U) {
        var_s5 = arg1;
    }
    temp_t1 = arg1 >> 4;
    sp38 = temp_t1;
    if (arg1 & 0xF) {
        sp38 = temp_t1 + 1;
    }
    sp40 = 0;
    sp2C = arg7;
    sp30 = arg10;
    D_05358->unkC0 = 1;
    D_05358->unkC2 = 0U;
    CpuSuspendIntr(&sp24);
    if (arg5 != 0) {
        D_05358->unk98 = arg6;
        D_05358->unk9C = 2;
    }
    if (D_05168 != 0) {
        if (D_0513C > 0) {
            Kprintf("Rty_Read\n");
        }
        if (arg0 < 0x60U) {
            var_a0 = arg0 + (D_05168 * 0x10) + 0x60;
        } else {
            var_a0 = arg0 - (D_05168 * 0x10);
        }
        if (arg3 == 0) {
            var_v0_3 = sceCdRead0(var_a0, 0x10U, temp_s6, arg2, 0U, NULL);
        } else {
            var_v0_3 = sceCdRV(var_a0, 0x10U, temp_s6, arg2, 0U, NULL);
        }
        CpuResumeIntr(sp24);
        if (var_v0_3 == 0) {
            D_05358->unk9C = 0;
            D_05358->unkC0 = 0;
            goto block_94;
        }
        sceCdSync(3);
        D_05168 -= 1;
        goto loop_5;
    }
    if (arg3 == 0) {
        var_v0_4 = sceCdRead0(arg0, arg1, temp_s6, arg2, var_s5, func_00B00);
    } else {
        var_v0_4 = sceCdRV(arg0, arg1, temp_s6, arg2, var_s5, func_00B00);
    }
    CpuResumeIntr(sp24);
    if (var_v0_4 == 0) {
        D_05358->unk9C = 0;
        D_05358->unkC0 = 0;
        goto block_94;
    }
    SetAlarm(&D_05338, func_008C8, &D_05338);
    var_s7_2 = 0;
    sp34 = 0;
    sp3C = 0;
    if (sp38 != 0) {
loop_30:
        temp_fp = var_s7_2 == (sp38 - 1);
        sceCdSync(0x20);
        if (D_05358->unkC2 == 0) {
            if (sceCdGetError() != 0) {
                sp3C = 1;
            } else {
                if ((func_00B28(arg0 + sp34, var_s5, arg3, temp_s6, arg5, arg6) == 0) && (arg4 != 0)) {
                    sp40 = 1;
                    sp3C = 1;
                }
                if ((sp3C == 0) && (D_05168 == 0)) {
                    if ((arg9 == 0x924) && (arg3 == 0)) {
                        if (arg8 != 0) {
                            temp_s0 = var_s5 - 1;
                            if (var_s7_2 == 0) {
                                func_04270(sp48, temp_s6 + (temp_s0 * 0x924), 0x924U);
                                if (temp_fp == 0) {
                                    D_051C8 = temp_s0 * arg9;
                                } else {
                                    D_051C8 = sp30;
                                }
                                var_a0_2 = sp44;
                                var_a1 = &temp_s6[arg8];
                            } else {
                                func_04270(sp44, &sp48[arg8], arg9 - arg8);
                                temp_s0_2 = var_s5 - 1;
                                func_04270(sp48, temp_s6 + (temp_s0_2 * 0x924), 0x924U);
                                if (temp_fp == 0) {
                                    D_051C8 = (temp_s0_2 * arg9) + arg8;
                                } else {
                                    D_051C8 = sp30;
                                }
                                var_a1 = temp_s6;
                                var_a0_2 = &sp44[arg9 - arg8];
                            }
                            func_04270(var_a0_2, var_a1, D_051C8);
                            D_051C0 = sp44;
                        } else {
                            D_051C0 = temp_s6;
                            D_051C8 = var_s5 * arg9;
                        }
                        D_051C4.unk8 = 0;
                        D_051C4.unk0 = sp2C;
                        sp2C += D_051C4.unk4;
                        sp30 -= D_051C4.unk4;
loop_53:
                        CpuSuspendIntr(&sp24);
                        var_s0 = sceSifSetDma(&D_051C0, 1U);
                        CpuResumeIntr(sp24);
                        if (var_s0 == 0) {
                            DelayThread(0x1F4);
                            goto loop_53;
                        }
                    } else if (arg8 == 0) {
                        var_s4 = 0;
                        if ((s32) var_s5 > 0) {
                            var_a0_3 = arg7 + (sp34 * arg9);
                            do {
                                temp_lo = var_s4 * *sp4C;
                                temp_v1 = var_s4 * 0x10;
                                *(&D_051D4 + temp_v1) = var_a0_3;
                                var_s4 += 1;
                                *(&D_051D0 + temp_v1) = &temp_s6[temp_lo].unkC;
                                var_a0_3 += arg9;
                            } while (var_s4 < (s32) var_s5);
                        }
loop_59:
                        CpuSuspendIntr(&sp24);
                        var_s0 = sceSifSetDma(&D_051D0, var_s5);
                        CpuResumeIntr(sp24);
                        if (var_s0 == 0) {
                            DelayThread(0x1F4);
                            goto loop_59;
                        }
                    } else {
                        var_s4_2 = arg9;
                        if (temp_fp == 0) {
                            var_s4_2 = arg8;
                        }
                        if (var_s7_2 == 0) {
                            temp_a2 = *sp4C;
                            func_04270(sp48, &temp_s6[(var_s5 - 1) * temp_a2], temp_a2);
                            temp_s1 = arg9 - arg8;
                            func_04270(sp44, &temp_s6[arg8].unkC, temp_s1);
                            temp_v1_2 = var_s5 - 2;
                            var_s2 = &sp44[temp_s1];
                            var_s0_2 = &temp_s6[*sp4C].unkC;
                            var_s1 = 0;
                            if (var_s7_2 < temp_v1_2) {
                                do {
                                    func_04270(var_s2, var_s0_2, arg9);
                                    var_s1 += 1;
                                    var_s0_2 = &var_s0_2[*sp4C];
                                    var_s2 = &var_s2[arg9];
                                } while (var_s1 < temp_v1_2);
                            }
                            func_04270(var_s2, var_s0_2, var_s4_2);
                            if (temp_fp == 0) {
                                var_lo = arg9 * (var_s5 - 1);
                                goto block_74;
                            }
                            goto block_75;
                        }
                        temp_s1_2 = arg9 - arg8;
                        func_04270(sp44, &sp48[arg8].unkC, temp_s1_2);
                        temp_a2_2 = *sp4C;
                        temp_s3 = var_s5 - 1;
                        var_s0_3 = temp_s6 + 0xC;
                        var_s2_2 = &sp44[temp_s1_2];
                        var_s1_2 = 0;
                        func_04270(sp48, &temp_s6[temp_s3 * temp_a2_2], temp_a2_2);
                        var_a0_4 = var_s2_2;
                        if (temp_s3 > 0) {
                            do {
                                func_04270(var_s2_2, var_s0_3, arg9);
                                var_s1_2 += 1;
                                var_s0_3 = &var_s0_3[*sp4C];
                                var_s2_2 = &var_s2_2[arg9];
                            } while (var_s1_2 < temp_s3);
                            var_a0_4 = var_s2_2;
                        }
                        func_04270(var_a0_4, var_s0_3, var_s4_2);
                        if (temp_fp == 0) {
                            var_lo = arg9 * var_s5;
block_74:
                            D_051C8 = var_lo;
                        } else {
block_75:
                            D_051C8 = sp30;
                        }
                        D_051C0 = sp44;
                        D_051CC = 0;
                        D_051C4.unk0 = sp2C;
                        sp2C += D_051C8;
                        sp30 -= D_051C8;
loop_77:
                        CpuSuspendIntr(&sp24);
                        var_s0 = sceSifSetDma(&D_051C0, 1U);
                        CpuResumeIntr(sp24);
                        if (var_s0 == 0) {
                            DelayThread(0x1F4);
                            goto loop_77;
                        }
                    }
                    do {

                    } while (sceSifDmaStat(var_s0) >= 0);
                }
            }
            CpuSuspendIntr(&sp24);
            if (temp_fp != 0) {
                DisableIntr(0x23, &sp28);
            } else {
                temp_t0 = sp34 + var_s5;
                var_s5 = 0x10;
                sp34 = temp_t0;
                if (arg1 < (u32) (temp_t0 + 0x10)) {
                    var_s5 = arg1 - temp_t0;
                }
                ClearEventFlag(D_05340, -0x21U);
                dmac_ch_set_chcr(3, 0);
                sp28 = dmac_ch_get_chcr(3);
                D_05358->unkA8 = temp_s6;
                dmac_ch_set_madr(3, temp_s6);
                dmac_ch_set_bcr(3, D_05358->unkA4 | ((D_05358->unkA6 * var_s5) << 0x10));
                dmac_ch_set_chcr(3, 0x41000200);
                sp28 = dmac_ch_get_chcr(3);
                if (arg11 != NULL) {
                    D_05608 += arg9 * var_s5;
                    sceSifSetDma(arg11, 1U);
                }
            }
            var_s7_2 += 1;
            CpuResumeIntr(sp24);
            if (var_s7_2 < (s32) sp38) {
                goto loop_30;
            }
        }
    }
    sceCdSync(5);
    CancelAlarm(func_008C8, &D_05338);
    D_05358->unkC0 = 0;
    D_05358->unk9C = 0;
    sp20 = sceCdGetError();
    if (D_05358->unkC2 != 0) {
        sp40 = 1;
        sp20 = 0;
        arg2->unk1 = 0x10;
    }
    if ((sp20 != 0) || (D_0516C >= 5)) {
        var_v0 = 0;
        if ((D_0516C >= 5) && (sp20 == 0)) {
block_94:
            sceCdSC(-2, &D_0560C);
            return 0;
        }
        // Duplicate return node #100. Try simplifying control flow for better match
        return var_v0;
    }
    var_v0 = 1;
    if (sp40 != 0) {
        if (D_05168 == 0) {
            D_0516C += 1;
            if (D_0513C > 0) {
                printf("Read_CD/DVD-ROM Error Recover Start\n");
            }
            D_05168 = 3;
        }
        goto loop_5;
    }
    return var_v0;
}

/* 0x018fc, 748 bytes */
s32 func_018FC(u32 arg0, u32 arg1, u8 *arg2, ? *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 sp18;
    s32 sp1C;
    ? *temp_s4;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v0_3;
    u32 var_a0;
    u32 var_v0_2;

    D_0533C.unk0 = 0;
    temp_s4 = &D_0533C - 4;
    D_0533C.unk-4 = (s32) (sceCdSC(-0xF, &sp18) * 0x9000);
    D_0560C = 0xFD;
    D_05170 = 0;
    D_05174 = 0;
loop_1:
    CpuSuspendIntr(&sp1C);
    if (arg6 != 0) {
        D_05358->unk98 = arg7;
        D_05358->unk9C = 2;
    }
    if (arg0 < 0x30U) {
        var_a0 = arg0 + (D_05170 * 0x10);
    } else {
        var_a0 = arg0 - (D_05170 * 0x10);
    }
    if (arg4 == 0) {
        var_v0_2 = sceCdRead0(var_a0, arg1, arg2, arg3, 0U, NULL);
    } else {
        var_v0_2 = sceCdRV(var_a0, arg1, arg2, arg3, 0U, NULL);
    }
    CpuResumeIntr(sp1C);
    if (var_v0_2 != 0) {
        SetAlarm(temp_s4, func_008C8, temp_s4);
    }
    sceCdSync(5);
    CancelAlarm(func_008C8, &D_05338);
    D_05358->unk9C = 0;
    temp_v0 = sceCdGetError();
    sp18 = temp_v0;
    if ((temp_v0 != 0) || (var_v0_2 == 0) || (D_05174 >= 5)) {
        if (D_0513C > 0) {
            Kprintf("Read error error code %x cmd error %d\n", sp18, var_v0_2);
        }
        if ((var_v0_2 == 0) || (var_v0 = 0, ((D_05174 < 5) == 0))) {
            var_v0 = 0;
            if (sp18 == 0) {
                sceCdSC(-2, &D_0560C);
                return 0;
            }
        }
        // Duplicate return node #27. Try simplifying control flow for better match
        return var_v0;
    }
    var_v0 = 1;
    if ((func_00B28(arg0, arg1, arg4, arg2, arg6, arg7) == 0) && (arg5 != 0)) {
        var_v0_3 = D_05170 - 1;
        if (D_05170 == 0) {
            D_05174 += 1;
            if (D_0513C > 0) {
                printf("Read_CD/DVD-ROM Sector_ID Error Recover Start\n");
            }
            D_05170 = 3;
            var_v0_3 = D_05170 - 1;
        }
        D_05170 = var_v0_3;
        goto loop_1;
    }
    return var_v0;
}

/* 0x01be8, 2432 bytes */
void func_01BE8(s32 *arg0, s32 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    u32 sp44;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    u32 sp54;
    s32 sp58;
    s32 sp5C;
    s32 *sp60;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_s0;
    s32 temp_t1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_a1_3;
    s32 var_fp;
    s32 var_s7;
    u32 temp_a0;
    u32 temp_hi;
    u32 temp_hi_2;
    u32 temp_s3;
    u32 var_a0;
    u32 var_a0_2;
    u32 var_a0_3;
    u32 var_a0_4;
    u32 var_a1_2;
    u32 var_s0;
    u32 var_s0_2;
    u32 var_s0_3;
    u32 var_s1;
    u32 var_s2;
    u32 var_s4;
    u32 var_s5;
    u32 var_s6;
    u8 *var_a1_4;
    u8 *var_a2;
    u8 temp_v0_3;

    sp58 = 0;
    sp5C = 0;
    sp30 = 0x924;
    sp34 = 0x810;
    sp60 = arg0;
    temp_s0 = arg0->unk8;
    temp_s3 = arg0->unk4;
    D_052E0.unk0 = (unaligned s32) arg0->unkC;
    sp3C = arg0->unk0;
    if (arg5 != 0) {
        sp5C = sp60->unk18;
    }
    D_052F8.unk0 = (u8 *) &D_05608;
    D_052F8.unk8 = 4;
    D_052F8.unkC = 0;
    D_052F8.unk4 = (s32) sp60->unk14;
    if (arg3 == 0) {
        sp50 = (s32) D_052E0.unk2;
        if (D_052E0.unk2 != 1) {
            var_s1 = 0x800;
            if ((s32) D_052E0.unk2 >= 2) {
                if (sp50 != 2) {

                } else {
                    var_s1 = 0x924;
                }
            }
        } else {
            var_s1 = 0x918;
        }
        D_052E2 = 2;
        goto block_14;
    }
    if (sceCdSC(-0x16, &sp38) == 0) {
        D_0560C = 0xFE;
        sceCdSC(-2, &D_0560C);
        var_s5 = 0;
        var_s7 = 0;
        var_s6 = 0;
        sp4C = 0;
        sp48 = 0;
    } else {
        temp_v0 = sceCdSC(-0x17, &sp3C);
        var_s1 = 0x800;
        sp50 = 0;
        sp60->unk0 = temp_v0;
        sp3C = temp_v0;
        D_052E0.unk2 = 0U;
block_14:
        if (D_05140 != -1) {
            D_052E1 = (u8) D_05140;
        }
        sp44 = 0;
        sp54 = sp60->unk0 + sp60->unk4;
        if (temp_s0 & 0x3F) {
            var_s7 = (temp_s0 & ~0x3F) - (temp_s0 - 0x40);
        } else {
            var_s7 = 0;
        }
        sp48 = temp_s0;
        var_fp = temp_s0 + var_s7;
        temp_v0_2 = temp_s0 + (var_s1 * temp_s3);
        var_s5 = (temp_v0_2 & ~0x3F) - var_fp;
        temp_t1 = var_fp + var_s5;
        var_s6 = temp_v0_2 - temp_t1;
        sp4C = temp_t1;
        if (D_0513C > 0) {
            Kprintf("CD/DVD-ROM lsn= %d sec= %d\n", sp3C, temp_s3);
            if (D_0513C > 0) {
                Kprintf("f psize= %d bsize= %d ssize= %d\n", var_s7, var_s5, var_s6);
            }
        }
        var_s0 = 2;
        if (var_s7 != 0) {
            if (var_s1 == 0) {
                M2C_BREAK(7);
            }
            temp_a1 = sp3C + (sp44 / var_s1);
            if (sp54 < (u32) (temp_a1 + 2)) {
                var_s0 = 1;
            }
            if (D_0513C > 0) {
                printf("0 CD_READ LBN= %d sectors= %d all= %d\n", temp_a1, var_s0, temp_s3);
            }
            if (var_s1 == 0) {
                M2C_BREAK(7);
            }
            if (func_018FC(sp3C + (sp44 / var_s1), var_s0, D_05190, &D_052E0, arg3, arg4, arg5, sp5C) == 0) {
                var_s6 = 0;
                var_s7 = 0;
                goto block_33;
            }
            var_a1 = 0xC;
            if ((sp50 == 2) && (arg3 == 0)) {
                var_a0 = 0;
                if (var_s7 != 0) {
loop_37:
                    *(&D_05380 + var_a0) = D_05190[var_a0];
                    var_a0 += 1;
                    if (var_a0 < (u32) var_s7) {
                        goto loop_37;
                    }
                }
            } else {
                var_a0_2 = 0;
                if (var_s7 != 0) {
                    do {
                        if (var_a0_2 != 0) {
                            if (var_s1 == 0) {
                                M2C_BREAK(7);
                            }
                            if ((var_a0_2 % var_s1) == 0) {
                                var_a1 += (&sp30)[arg3] - var_s1;
                            }
                        }
                        *(&D_05380 + var_a0_2) = D_05190[var_a1];
                        var_a0_2 += 1;
                        var_a1 += 1;
                    } while (var_a0_2 < (u32) var_s7);
                }
            }
            sp44 += var_s7;
            goto block_48;
        }
block_48:
        if (var_s5 != 0) {
loop_49:
            if (D_05140 != -1) {
                D_052E1 = (u8) D_05140;
            }
            temp_hi = sp44 % var_s1;
            if (var_s1 == 0) {
                M2C_BREAK(7);
            }
            temp_a0 = sp3C + (sp44 / var_s1);
            temp_a1_2 = temp_a0 & 0xF;
            if ((u32) (var_s1 << 6) < var_s5) {
                if (temp_a1_2 != 0) {
                    var_s2 = var_s1 << 6;
                    if (!(var_s1 & 0xF)) {
                        var_s0_2 = 0x10 - temp_a1_2;
                        var_s2 = var_s1 * var_s0_2;
                        var_s4 = var_s2;
                        if (temp_hi != 0) {
                            var_s0_2 += 1;
                        }
                    } else {
                        goto block_59;
                    }
                } else {
                    var_s2 = var_s1 << 6;
block_59:
                    var_s4 = var_s2;
                    var_s0_2 = 0x40;
                    if (temp_hi != 0) {
                        var_s0_2 = 0x41;
                    }
                }
            } else {
                if (var_s1 == 0) {
                    M2C_BREAK(7);
                }
                var_a1_2 = var_s5 / var_s1;
                var_s2 = var_s5;
                var_s4 = var_s5;
                if ((var_s5 % var_s1) != 0) {
                    var_a1_2 += 1;
                }
                var_s0_2 = var_a1_2 + (temp_hi != 0);
            }
            if (sp54 < (u32) (temp_a0 + var_s0_2)) {
                if (var_s1 == 0) {
                    M2C_BREAK(7);
                }
                var_s0_2 = sp54 - (sp3C + (sp44 / var_s1));
            }
            D_05608 = sp44;
            if (func_00D54(temp_a0, var_s0_2, &D_052E0, arg3, arg4, arg5, sp5C, var_fp, temp_hi, var_s1, var_s4, &D_052F8) != 0) {
                do {

                } while (sceSifDmaStat(sp58) >= 0);
                CpuSuspendIntr(&sp40);
                var_fp += var_s4;
                sp58 = sceSifSetDma(&D_052F8, 1U);
                CpuResumeIntr(sp40);
                var_s5 -= var_s2;
                sp44 += var_s2;
                if (var_s5 == 0) {
                    goto block_73;
                }
                goto loop_49;
            }
            goto block_33;
        }
block_73:
        var_s0_3 = 2;
        if (var_s6 != 0) {
            temp_hi_2 = sp44 % var_s1;
            if (var_s1 == 0) {
                M2C_BREAK(7);
            }
            temp_a1_3 = sp3C + (sp44 / var_s1);
            if (sp54 < (u32) (temp_a1_3 + 2)) {
                var_s0_3 = 1;
            }
            if (D_0513C > 0) {
                printf("2 CD_READ LBN= %d sectors= %d\n", temp_a1_3, var_s0_3);
            }
            if (var_s1 == 0) {
                M2C_BREAK(7);
            }
            if (func_018FC(sp3C + (sp44 / var_s1), var_s0_3, D_05190, &D_052E0, arg3, arg4, arg5, sp5C) != 0) {
                if ((sp50 == 2) && (arg3 == 0)) {
                    var_a0_3 = 0;
                    if (var_s6 != 0) {
loop_86:
                        D_053C0[var_a0_3] = D_05190[temp_hi_2 + var_a0_3];
                        var_a0_3 += 1;
                        if (var_a0_3 < var_s6) {
                            goto loop_86;
                        }
                    }
                } else {
                    var_a0_4 = 0;
                    if (temp_hi_2 == 0) {
                        var_a1_3 = 0xC;
                        if (var_s6 != 0) {
                            do {
                                if (var_a0_4 != 0) {
                                    if (var_s1 == 0) {
                                        M2C_BREAK(7);
                                    }
                                    if ((var_a0_4 % var_s1) == 0) {
                                        var_a1_3 += (&sp30)[arg3] - var_s1;
                                    }
                                }
                                D_053C0[var_a0_4] = D_05190[var_a1_3];
                                var_a0_4 += 1;
                                var_a1_3 += 1;
                            } while (var_a0_4 < var_s6);
                        }
                    } else {
                        var_a2 = D_053C0;
                        var_a1_4 = &D_05190[temp_hi_2].unkC;
                        if (var_s6 != 0) {
                            do {
                                if (var_s1 == 0) {
                                    M2C_BREAK(7);
                                }
                                if ((var_a0_4 % var_s1) == (var_s1 - temp_hi_2)) {
                                    var_a1_4 += (&sp30)[arg3] - var_s1;
                                }
                                var_a0_4 += 1;
                                temp_v0_3 = *var_a1_4;
                                var_a1_4 += 1;
                                *var_a2 = temp_v0_3;
                                var_a2 += 1;
                            } while (var_a0_4 < var_s6);
                        }
                    }
                }
                sp44 += var_s6;
            } else {
block_33:
                var_s5 = 0;
            }
        }
    }
    D_05370.unk0 = var_s7;
    D_05370.unk4 = var_s6;
    D_05370.unk8 = sp48;
    D_05370.unkC = sp4C;
    if (D_0513C > 0) {
        printf("b psize= %d paddr= %08x bsize= %d ssize= %d saddr %08x\n", var_s7, sp48, var_s5, var_s6, sp4C);
    }
    do {

    } while (sceSifDmaStat(sp58) >= 0);
    D_052E8.unk0 = &D_05370;
    D_052E8.unk8 = 0x90;
    D_052E8.unkC = 0;
    D_05608 = sp44;
    D_052E8.unk4 = (s32) sp60->unk10;
loop_110:
    CpuSuspendIntr(&sp40);
    sp58 = sceSifSetDma(&D_052E8, 1U);
    sceSifSetDma(&D_052F8, 1U);
    CpuResumeIntr(sp40);
    if (sp58 == 0) {
        DelayThread(0x1F4);
        goto loop_110;
    }
    do {

    } while (sceSifDmaStat(sp58) >= 0);
    D_05140 = -1;
    if (D_0513C > 0) {
        printf("read end\n");
    }
    *arg2 = (unaligned s32) sp44;
}

/* 0x02568, 504 bytes */
s32 func_02568(s32 arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5) {
    ? sp30;
    u8 sp32;
    s32 sp38;
    s32 temp_a1;
    s32 var_s5;
    u32 temp_a0;
    u32 var_a1;
    u32 var_s0;
    u32 var_s1;
    u32 var_s2;
    u32 var_s3;
    u32 var_s4;

    sp30 = (unaligned s32) arg3->unk0;
    var_s5 = arg2;
    if (arg4 == 0) {
        if (sp32 != 1) {
            var_s1 = 0x800;
            if ((s32) sp32 >= 2) {
                if (sp32 != 2) {

                } else {
                    var_s1 = 0x924;
                }
            }
        } else {
            var_s1 = 0x918;
        }
        sp32 = 2;
        goto block_12;
    }
    if (sceCdSC(-0x16, &sp38) == 0) {
        D_0560C = 0xFE;
        sceCdSC(-2, &D_0560C);
    } else {
        var_s1 = 0x800;
        arg0 = sceCdSC(-0x17, &arg0);
        sp32 = 0;
block_12:
        var_s0 = var_s1 * arg1;
        var_s4 = 0;
        if (var_s0 != 0) {
loop_14:
            if (var_s1 == 0) {
                M2C_BREAK(7);
            }
            temp_a0 = arg0 + (var_s4 / var_s1);
            temp_a1 = temp_a0 & 0xF;
            if ((u32) (var_s1 * 0x10) < var_s0) {
                var_s2 = var_s1 * 0x10;
                if (temp_a1 != 0) {
                    var_s3 = var_s2;
                    if (!(var_s1 & 0xF)) {
                        var_a1 = 0x10 - temp_a1;
                        var_s2 = var_s1 * var_a1;
                        var_s3 = var_s2;
                    } else {
                        goto block_21;
                    }
                } else {
                    var_s3 = var_s2;
block_21:
                    var_a1 = 0x10;
                }
            } else {
                if (var_s1 == 0) {
                    M2C_BREAK(7);
                }
                var_a1 = var_s0 / var_s1;
                var_s2 = var_s0;
                var_s3 = var_s0;
                if ((var_s0 % var_s1) != 0) {
                    var_a1 += 1;
                }
            }
            var_s5 += var_s3;
            if (func_00D54(temp_a0, var_a1, &sp30, arg4, arg5, 0, 0, var_s5, 0U, var_s1, var_s3, NULL) != 0) {
                var_s0 -= var_s2;
                var_s4 += var_s2;
                if (var_s0 != 0) {
                    goto loop_14;
                }
            }
        }
    }
    return 1;
}

/* 0x02760, 688 bytes */
void func_02760(s32 *arg0) {
    s32 sp18;
    s32 sp1C;
    s32 *var_s4;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s2;
    s32 temp_s3;
    s32 var_s0;
    s32 var_s7;
    u32 var_s6;
    u8 temp_v1;
    void *temp_s5;

    D_0560C = 0xFE;
    D_05308.unk0 = (u8 *) &D_05608;
    temp_s5 = arg0 + 0x30C;
    D_05608 = 0;
    D_05308.unk8 = 4;
    D_05308.unkC = 0;
    D_05308.unk4 = (s32) arg0->unk310;
    temp_v1 = temp_s5->unk2;
    if (temp_v1 != 1) {
        var_s7 = 0x800;
        if ((s32) temp_v1 >= 2) {
            var_s6 = 0;
            if (temp_v1 != 2) {

            } else {
                var_s7 = 0x924;
                goto block_6;
            }
        } else {
            goto block_6;
        }
    } else {
        var_s7 = 0x918;
block_6:
        var_s6 = 0;
    }
    var_s4 = arg0;
loop_8:
    temp_s1 = var_s4->unk8;
    temp_s2 = var_s4->unk0;
    temp_s3 = var_s4->unk4;
    if ((temp_s2 != -1) && (temp_s3 != -1) && (temp_s1 != -1)) {
        if (temp_s1 & 1) {
            temp_s1_2 = temp_s1 & ~1;
            if (D_0513C > 0) {
                printf("ReadChain lsn= %d nsec= %d buf= %08x secsize= %d\n", temp_s2, temp_s3, temp_s1_2, (s32) temp_s5->unk2);
            }
            var_s0 = sceCdRE(temp_s2, temp_s3, temp_s1_2, temp_s5);
            if (var_s0 == 1) {
                sceCdSync(0);
                var_s0 = sceCdGetError() == 0;
            } else {
                sceCdSC(-2, &D_0560C);
            }
        } else {
            if (D_0513C > 0) {
                printf("ReadChain EE  Memory addr= 0x%08x sector= %d\n", temp_s2, temp_s3);
            }
            temp_s0 = *(u8 *)0xBF40200F == 0x14;
            var_s0 = func_02568(temp_s2, temp_s3, temp_s1, temp_s5, temp_s0, sceCdSC(-4, &sp18) == 0);
        }
        if (var_s0 == 0) {
            if (D_0513C > 0) {
                printf("ReadChain error code= 0x%02x\n", sceCdGetError());
            }
        } else {
            D_05608 += temp_s3 * var_s7;
loop_24:
            CpuSuspendIntr(&sp1C);
            temp_s0_2 = sceSifSetDma(&D_05308, 1U);
            CpuResumeIntr(sp1C);
            if (temp_s0_2 == 0) {
                DelayThread(0x1F4);
                goto loop_24;
            }
            do {

            } while (sceSifDmaStat(temp_s0_2) >= 0);
            var_s6 += 1;
            var_s4 += 0xC;
            if (var_s6 >= 0x40U) {

            } else {
                goto loop_8;
            }
        }
    }
}

/* 0x02a10, 1736 bytes */
void func_02A10(s32 *arg0, s32 *arg2) {
    s32 sp10;
    s32 sp14;
    u32 sp18;
    u32 sp1C;
    u32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    u32 sp34;
    s32 sp38;
    s32 *sp3C;
    s32 *sp40;
    u32 sp44;
    s32 *temp_t0;
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s1_4;
    s32 temp_s1_5;
    s32 temp_s1_6;
    s32 temp_s3;
    s32 temp_t0_2;
    s32 temp_t1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s3;
    u32 temp_hi;
    u32 temp_hi_2;
    u32 var_a1;
    u32 var_s2;
    u32 var_s4;
    u32 var_s5;
    u32 var_s6;
    u32 var_v0_2;
    u32 var_v1;
    u32 var_v1_2;
    u8 *temp_fp;
    u8 *var_v0;
    u8 temp_v1;

    sp3C = arg0;
    temp_t0 = arg0 + 0xC;
    sp14 = 0;
    sp40 = temp_t0;
    temp_a0 = arg0->unk8;
    var_s3 = 0;
    sp30 = sp3C->unk4;
    D_0560C = 0xFE;
    sp38 = sp3C->unk0;
    temp_v1 = temp_t0->unk2;
    temp_fp = D_05190;
    var_s5 = 0x930;
    if ((temp_v1 != 0) && (temp_v1 == 1)) {
        var_s5 = 0x940;
    }
    sp18 = 0;
    sp34 = sp38 + sp30;
    if (temp_a0 & 0x3F) {
        sp1C = (temp_a0 & ~0x3F) - (temp_a0 - 0x40);
    } else {
        sp1C = 0;
    }
    sp24 = temp_a0;
    temp_v1_2 = temp_a0 + (var_s5 * sp30);
    temp_t0_2 = temp_a0 + sp1C;
    var_s2 = (temp_v1_2 & ~0x3F) - temp_t0_2;
    temp_t1 = temp_t0_2 + var_s2;
    sp28 = temp_t0_2;
    sp2C = temp_t1;
    sp20 = temp_v1_2 - temp_t1;
    if (sp1C != 0) {
        if (var_s5 == 0) {
            M2C_BREAK(7);
        }
        var_s0 = 2;
        temp_s1 = sp38 + (sp18 / var_s5);
        if (sp34 < (u32) (temp_s1 + 2)) {
            var_s0 = 1;
        }
        if (D_0513C > 0) {
            printf("0 CD_READ LBN= %d sectors= %d all= %d\n", temp_s1, var_s0, sp30);
        }
        temp_s1_2 = sceCdReadCDDA(temp_s1, var_s0, temp_fp, sp40);
        sceCdSync(3);
        temp_v0 = sceCdGetError();
        if ((temp_v0 != 0) || (temp_s1_2 == 0)) {
            if (temp_s1_2 == 0) {
                sceCdSC(-2, &D_0560C);
            }
            if (D_0513C > 0) {
                printf("Read error code %x cmd error %d\n", temp_v0, temp_s1_2);
            }
            if ((temp_v0 == 0x32) || (temp_v0 == 0x38)) {
                sp14 = temp_v0;
                goto block_23;
            }
            sp1C = 0;
        } else {
block_23:
            var_v1 = 0;
            if (sp1C != 0) {
                var_v0 = temp_fp;
                do {
                    *(&D_05380 + var_v1) = *var_v0;
                    var_v1 += 1;
                    var_v0 = &temp_fp[var_v1];
                } while (var_v1 < sp1C);
            }
            sp18 += sp1C;
            goto block_27;
        }
    } else {
block_27:
        if (var_s2 != 0) {
            sp44 = var_s5 * 8;
loop_29:
            temp_hi = sp18 % var_s5;
            if (var_s5 == 0) {
                M2C_BREAK(7);
            }
            temp_s1_3 = sp38 + (sp18 / var_s5);
            var_s6 = sp44;
            if (sp44 < var_s2) {
                var_s4 = var_s6;
                var_s0_2 = 8;
                if (temp_hi != 0) {
                    var_s0_2 = 9;
                }
            } else {
                if (var_s5 == 0) {
                    M2C_BREAK(7);
                }
                var_a1 = var_s2 / var_s5;
                var_s6 = var_s2;
                var_s4 = var_s2;
                if ((var_s2 % var_s5) != 0) {
                    var_a1 += 1;
                }
                var_s0_2 = var_a1 + (temp_hi != 0);
            }
            if (sp34 < (u32) (temp_s1_3 + var_s0_2)) {
                var_s0_2 = sp34 - temp_s1_3;
            }
            do {

            } while (sceSifDmaStat(var_s3) >= 0);
            temp_s1_4 = sceCdReadCDDA(temp_s1_3, var_s0_2, temp_fp, sp40);
            sceCdSync(3);
            temp_v0_2 = sceCdGetError();
            if ((temp_v0_2 != 0) || (temp_s1_4 == 0)) {
                if (temp_s1_4 == 0) {
                    sceCdSC(-2, &D_0560C);
                }
                if (D_0513C > 0) {
                    printf("Read error code %x cmd error %d\n", temp_v0_2, temp_s1_4);
                }
                if ((temp_v0_2 == 0x32) || (temp_v0_2 == 0x38)) {
                    sp14 = temp_v0_2;
                    goto block_51;
                }
            } else {
block_51:
                if (temp_hi != 0) {
                    func_04270(temp_fp, &temp_fp[temp_hi], var_s4);
                }
                D_05318.unk0 = temp_fp;
                D_05320 = var_s4;
                D_05324 = 0;
                D_0531C = sp28;
loop_54:
                CpuSuspendIntr(&sp10);
                var_s3 = sceSifSetDma(&D_05318, 1U);
                CpuResumeIntr(sp10);
                if (var_s3 == 0) {
                    DelayThread(0x1F4);
                    goto loop_54;
                }
                var_s2 -= var_s6;
                sp28 += var_s4;
                sp18 += var_s6;
                if (var_s2 == 0) {
                    goto block_57;
                }
                goto loop_29;
            }
        } else {
block_57:
            var_s0_3 = 2;
            if (sp20 != 0) {
                if (var_s5 == 0) {
                    M2C_BREAK(7);
                }
                temp_s1_5 = sp38 + (sp18 / var_s5);
                if (sp34 < (u32) (temp_s1_5 + 2)) {
                    var_s0_3 = 1;
                }
                if (D_0513C > 0) {
                    printf("0 CD_READ LBN= %d sectors= %d all= %d\n", temp_s1_5, var_s0_3, sp30);
                }
                temp_hi_2 = sp18 % var_s5;
                if (var_s5 == 0) {
                    M2C_BREAK(7);
                }
                if (D_0513C > 0) {
                    printf("2 CD_READ LBN= %d sectors= %d\n", temp_s1_5, var_s0_3);
                }
                temp_s1_6 = sceCdReadCDDA(temp_s1_5, var_s0_3, temp_fp, sp40);
                sceCdSync(3);
                temp_v0_3 = sceCdGetError();
                if ((temp_v0_3 != 0) || (temp_s1_6 == 0)) {
                    if (temp_s1_6 == 0) {
                        sceCdSC(-2, &D_0560C);
                    }
                    if (D_0513C > 0) {
                        printf("Read error code %x cmd error %d\n", temp_v0_3, temp_s1_6);
                    }
                    if ((temp_v0_3 == 0x32) || (temp_v0_3 == 0x38)) {
                        sp14 = temp_v0_3;
                    } else {
                        sp20 = 0;
                    }
                }
                var_v1_2 = 0;
                if (sp20 != 0) {
                    var_v0_2 = temp_hi_2;
                    do {
                        D_053C0[var_v1_2] = temp_fp[var_v0_2];
                        var_v1_2 += 1;
                        var_v0_2 = temp_hi_2 + var_v1_2;
                    } while (var_v1_2 < sp20);
                }
                sp18 += sp20;
            }
        }
    }
    D_05370.unk0 = sp1C;
    D_05370.unk4 = sp20;
    D_05370.unk8 = sp24;
    D_05370.unkC = sp2C;
    D_05318.unk0 = &D_05370;
    D_05318.unk8 = 0x90;
    D_05318.unkC = 0;
    D_05318.unk4 = (s32) sp3C->unk10;
loop_83:
    CpuSuspendIntr(&sp10);
    temp_s3 = sceSifSetDma(&D_05318, 1U);
    CpuResumeIntr(sp10);
    if (temp_s3 == 0) {
        DelayThread(0x1F4);
        goto loop_83;
    }
    do {

    } while (sceSifDmaStat(temp_s3) >= 0);
    if (sp14 != 0) {
        sceCdSC(-2, &sp14);
    }
    if (D_0513C > 0) {
        printf("read end\n");
    }
    *arg2 = (unaligned s32) sp18;
}

/* 0x030d8, 464 bytes */
void func_030D8(s32 *arg1) {
    s32 sp10;
    u32 sp14;
    s32 temp_s0;
    s32 var_s0;
    u8 var_v1;

    temp_s0 = *arg1;
    if (D_0513C > 0) {
        Kprintf("DISK READY call 0x%02x\n", (s32) *(u8 *)0xBF40200A);
    }
    switch (temp_s0) {                              // irregular
    case 0:
        if (D_0513C > 0) {
            Kprintf("Wait Drive Ready %x\n", (s32) *(void *)0xBF402005);
        }
        D_05340 = sceCdSC(-0xB, &sp10);
        var_s0 = *(u8 *)0xBF40200F & 0xFF;
loop_8:
        if ((*(void *)0xBF402005 & 0xC0) != 0x40) {
block_11:
            if (D_0513C >= 2) {
                Kprintf("Wait Drive Ready %x\n", (s32) *(void *)0xBF402005);
            }
            DelayThread(0x7D0);
            WaitEventFlag(D_05340, 1U, 0, &sp14);
            var_s0 = *(void *)0xBF40200F & 0xFF;
            goto loop_8;
        }
        if (sceCdSC(-3, &sp10) != 0) {
            goto block_11;
        }
        var_v1 = 2;
        if ((u32) (var_s0 - 1) < 4U) {
            goto block_11;
        }
        break;
    case 8:
        var_v1 = *(void *)0xBF402005;
        break;
    default:
        if (((*(u8 *)0xBF402005 & 0xC0) != 0x40) || (var_v1 = 2, (sceCdSC(-3, &sp10) != 0))) {
            var_v1 = 6;
            if (D_0513C > 0) {
                Kprintf("Drive Not Ready\n");
                var_v1 = 6;
            }
        }
        break;
    }
    D_05610 = (s32) var_v1;
}

/* 0x032a8, 352 bytes */
void func_032A8(s32 *arg0, s32 *arg2) {
    s32 sp10;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v1;
    s32 var_v0;

    if (D_0513C > 0) {
        printf("GET TOC call 0x%08x\n", arg0);
    }
    temp_s1 = sceCdGetToc(D_05190);
    if (D_0513C > 0) {
        printf("GET TOC called\n");
    }
    D_05328.unk0 = D_05190;
    D_05328.unk8 = 0x810;
    D_05328.unkC = 0;
    D_05328.unk4 = (s32) *arg0;
loop_5:
    CpuSuspendIntr(&sp10);
    temp_s0 = sceSifSetDma(&D_05328, 1U);
    CpuResumeIntr(sp10);
    if (temp_s0 == 0) {
        DelayThread(0x1F4);
        goto loop_5;
    }
    do {

    } while (sceSifDmaStat(temp_s0) >= 0);
    temp_v1 = *(u8 *)0xBF40200F & 0xFF;
    if (temp_v1 != 0x14) {
        var_v0 = 0;
        if (temp_v1 >= 0x15) {
            if (temp_v1 != 0xFD) {
                if (temp_v1 < 0xFE) {
                    var_v0 = 0;
                    if (temp_v1 != 0xFC) {
                        arg2->unk0 = temp_s1;
                    } else {
                        goto block_15;
                    }
                } else {
                    var_v0 = 0;
                    if (temp_v1 == 0xFE) {
                        goto block_15;
                    }
                    goto block_17;
                }
            } else {
                var_v0 = 0;
                goto block_17;
            }
        } else {
            goto block_17;
        }
    } else {
block_15:
        var_v0 = 1;
block_17:
        arg2->unk0 = temp_s1;
    }
    arg2->unk4 = var_v0;
}

/* 0x03408, 40 bytes */
void func_03408(s32 *arg2) {
    *arg2 = sceCdGetDiskType();
}

/* 0x03430, 40 bytes */
void func_03430(s32 *arg2) {
    *arg2 = sceCdStatus();
}

/* 0x03458, 104 bytes */
void func_03458(s32 *arg2) {
    u32 sp10;
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
loop_1:
    WaitEventFlag(D_05344, 1U, 0, &sp10);
    temp_v0 = sceCdRI(arg2 + 8, arg2 + 4);
    *arg2 = temp_v0;
    if (temp_v0 == 0) {
        var_s1 += 1;
        if (var_s1 < 3) {
            goto loop_1;
        }
    }
}

/* 0x034c0, 104 bytes */
void func_034C0(s32 *arg2) {
    u32 sp10;
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
loop_1:
    WaitEventFlag(D_05344, 1U, 0, &sp10);
    temp_v0 = sceCdRM(arg2 + 8, arg2 + 4);
    *arg2 = temp_v0;
    if (temp_v0 == 0) {
        var_s1 += 1;
        if (var_s1 < 3) {
            goto loop_1;
        }
    }
}

/* 0x03528, 72 bytes */
void func_03528(s32 *arg0, s32 *arg1, s32 *arg2) {
    if ((arg1 == (s32 *)4) || (arg0->unk4 == 0)) {
        *arg2 = sceCdMmode(arg0->unk0);
    }
}

/* 0x03570, 44 bytes */
void func_03570(s32 *arg0, s32 *arg2) {
    *arg2 = sceCdChangeThreadPriority(*arg0);
}

/* 0x0359c, 100 bytes */
void func_0359C(s32 *arg2) {
    u32 sp10;
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
loop_1:
    WaitEventFlag(D_05344, 1U, 0, &sp10);
    temp_v0 = sceCdPowerOff(arg2 + 4);
    *arg2 = temp_v0;
    if (temp_v0 == 0) {
        var_s0 += 1;
        if (var_s0 < 3) {
            goto loop_1;
        }
    }
}

/* 0x03600, 116 bytes */
void func_03600(s32 *arg0, s32 *arg2) {
    u32 sp10;
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
loop_1:
    WaitEventFlag(D_05344, 1U, 0, &sp10);
    temp_v0 = sceCdCtrlADout(*arg0, arg2 + 4);
    *arg2 = temp_v0;
    if (temp_v0 == 0) {
        var_s0 += 1;
        if (var_s0 < 3) {
            goto loop_1;
        }
    }
}

/* 0x03674, 100 bytes */
void func_03674(s32 *arg2) {
    u32 sp10;
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
loop_1:
    WaitEventFlag(D_05344, 1U, 0, &sp10);
    temp_v0 = sceCdReadClock(arg2 + 4);
    *arg2 = temp_v0;
    if (temp_v0 == 0) {
        var_s0 += 1;
        if (var_s0 < 3) {
            goto loop_1;
        }
    }
}

/* 0x036d8, 120 bytes */
void func_036D8(s32 *arg0, s32 *arg2) {
    ? sp10;

    sceCdApplySCmd(arg0->unk0, arg0 + 4, arg0->unk2, &sp10);
    arg2->unk0 = (unaligned s32) sp10;
    arg2->unk4 = (unaligned s32) sp14;
    arg2->unk8 = (unaligned s32) sp18;
    arg2->unkC = (unaligned s32) sp1C;
}

/* 0x03750, 64 bytes */
void func_03750(s32 *arg0, s32 *arg2) {
    *arg2 = sceCdApplyNCmd(arg0->unk0, arg0 + 4, arg0->unk2);
    sceCdSync(2);
}

/* 0x03790, 40 bytes */
void func_03790(s32 *arg2) {
    *arg2 = sceCdGetError();
}

/* 0x037b8, 116 bytes */
void func_037B8(s32 *arg0, s32 *arg2) {
    u32 sp10;
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
loop_1:
    WaitEventFlag(D_05344, 1U, 0, &sp10);
    temp_v0 = sceCdTrayReq(*arg0, arg2 + 4);
    *arg2 = temp_v0;
    if (temp_v0 == 0) {
        var_s0 += 1;
        if (var_s0 < 3) {
            goto loop_1;
        }
    }
}

/* 0x0382c, 52 bytes */
void func_0382C(s32 *arg0, s32 *arg2) {
    *arg2 = sceCdSetTimeout(arg0->unk0, arg0->unk4);
}

/* 0x03860, 48 bytes */
void func_03860(s32 *arg2) {
    *arg2 = sceCdReadDvdDualInfo(arg2 + 4, arg2 + 8);
}

/* 0x03890, 168 bytes */
s32 func_03890(void) {
    s32 sp10;
    s32 temp_s1;
    s32 var_v0;

    temp_s1 = *(u8 *)0xBF40200F & 0xFF;
    if (((*(u8 *)0xBF402005 & 0xC0) != 0x40) || (sceCdSC(-3, &sp10) != 0) || (sceCdSC(-0xC, &sp10) == 0) || (var_v0 = 2, (((u32) (temp_s1 - 1) < 4U) != 0))) {
        var_v0 = 6;
        if (D_0513C > 0) {
            printf("Drive Not Ready\n");
            var_v0 = 6;
        }
    }
    return var_v0;
}

/* 0x03938, 988 bytes */
s32 *func_03938(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 sp18;
    ? var_a1;
    s32 temp_s2;

    if (D_0513C > 0) {
        printf("sce_cdvd N cmd start %d\n", arg0);
    }
    D_0514C = 1;
    sceCdSC(-0xA, &arg0);
    temp_s2 = *(u8 *)0xBF40200F == 0x14;
    switch (arg0) {
    case 1:
        func_01BE8(arg1, arg2, (s32) D_05620, temp_s2, sceCdSC(-4, &sp18) == 0, 0);
        break;
    case 19:
        func_01BE8(arg1, arg2, (s32) D_05620, temp_s2, 1, (u32) D_05358->unkA0 < 1U);
        break;
    case 15:
        func_02760(arg1, arg2, D_05620);
        break;
    case 2:
        func_02A10(arg1, arg2, D_05620, 0);
        break;
    case 10:
        var_a1 = 0x4398;
block_28:
        if (ioman_31("cdrom_stm0:", var_a1, arg1, arg2, D_05620, 4) < 0) {
            *D_05620 = 0;
        }
        break;
    case 4:
        func_032A8(arg1, arg2, D_05620);
        break;
    case 5:
        if (D_0513C > 0) {
            printf("Call Seek lsn= %d\n", *arg1);
        }
        *D_05620 = sceCdSeek(*arg1);
        if (D_0513C > 0) {
            printf("Call Seek end\n");
        }
block_24:
        sceCdSync(6);
        break;
    case 6:
        if (D_0513C > 0) {
            printf("Call Standby\n");
        }
        *D_05620 = sceCdStandby();
        sceCdSync(4);
        if (D_0513C > 0) {
            printf("Call Standby called\n");
        }
        break;
    case 7:
        if (D_0513C > 0) {
            printf("Call Stop\n");
        }
        *D_05620 = sceCdStop();
        sceCdSync(4);
        break;
    case 8:
        if (D_0513C > 0) {
            printf("Call Pause\n");
        }
        *D_05620 = sceCdPause();
        goto block_24;
    case 12:
        func_03750(arg1, arg2, D_05620);
        break;
    case 13:
        func_0091C(arg1, arg2, D_05620);
        break;
    case 9:
        var_a1 = 0x4396;
        goto block_28;
    case 14:
        *D_05620 = func_03890();
        break;
    default:
        if (D_0513C > 0) {
            printf("sce_cdvd no block IO :unrecognized code %x\n", arg0);
        }
        *D_05620 = 0;
        break;
    }
    sp18 = 0;
    sceCdSC(-0xA, &sp18);
    D_0514C = 0;
    if (D_0513C > 0) {
        printf(D_04FB8);
    }
    return D_05620;
}

/* 0x03d14, 652 bytes */
s32 *func_03D14(s32 arg0, s32 *arg1, s32 *arg2) {
    if (D_0513C > 0) {
        printf("sce_cdvd S cmd start %d\n", arg0);
    }
    D_05150 = 1;
    switch (arg0) {
    case 3:
        func_03408(arg1, arg2, D_05660);
        break;
    case 1:
        func_03674(arg1, arg2, D_05660);
        break;
    case 4:
        func_03790(arg1, arg2, D_05660);
        break;
    case 5:
        func_037B8(arg1, arg2, D_05660);
        break;
    case 6:
        func_03458(arg1, arg2, D_05660);
        break;
    case 26:
        func_034C0(arg1, arg2, D_05660);
        break;
    case 11:
        func_036D8(arg1, arg2, D_05660);
        break;
    case 12:
        func_03430(arg1, arg2, D_05660);
        break;
    case 22:
        func_00708(arg1, arg2, D_05660);
        break;
    case 34:
        func_03528(arg1, arg2, D_05660);
        break;
    case 35:
        func_03570(arg1, arg2, D_05660);
        break;
    case 21:
        func_03600(arg1, arg2, D_05660);
        break;
    case 33:
        func_0359C(arg1, arg2, D_05660);
        break;
    case 37:
        func_0382C(arg1, arg2, D_05660);
        break;
    case 39:
        func_03860(arg1, arg2, D_05660);
        break;
    default:
        if (D_0513C > 0) {
            printf("sce_cdvd block IO :unrecognized code 0x%02x\n", arg0);
        }
        *D_05660 = 0;
        break;
    }
    if (D_0513C > 0) {
        printf(D_05068);
    }
    D_05150 = 0;
    return D_05660;
}

/* 0x03fa0, 208 bytes */
void func_03FA0(void) {
    ? sp18;
    s32 sp28;
    u32 sp2C;
    s32 temp_v0;

    D_05340 = sceCdSC(-0xB, &sp28);
loop_1:
    ClearEventFlag(D_05340, -5U);
    WaitEventFlag(D_05340, 4U, 0, &sp2C);
    if (D_05148 == 0) {
        if (D_05144 == 0) {
loop_3:
            temp_v0 = sceSifSendCmd(0x80000012, &sp18, 0x10, 0, 0, 0);
            if (temp_v0 == 0) {
                DelayThread(0x1F4);
                goto loop_3;
            }
            do {

            } while (sceSifDmaStat(temp_v0) >= 0);
        }
        goto loop_1;
    }
}

/* 0x04070, 216 bytes */
s32 func_04070(void) {
    sceSifSetRpcQueue(&D_05418, GetThreadId());
    sceSifRegisterRpc(&D_05448, 0x80000592, (void *(*)(s32, void *, s32)) func_0063C, &D_06278, NULL, NULL, &D_05418);
    sceSifRegisterRpc(&D_05520, 0x8000059A, (void *(*)(s32, void *, s32)) func_030D8, &D_063B8, NULL, NULL, &D_05418);
    sceSifRegisterRpc(&D_055B0, 0x80000593, (void *(*)(s32, void *, s32)) func_03D14, &D_05A68, NULL, NULL, &D_05418);
    sceSifRpcLoop(&D_05418);
    ExitDeleteThread();
    return 0;
}

/* 0x04148, 120 bytes */
s32 func_04148(void) {
    sceSifSetRpcQueue(&D_05430, GetThreadId());
    sceSifRegisterRpc(&D_05568, 0x8000059C, (void *(*)(s32, void *, s32)) func_030D8, &D_063B8, NULL, NULL, &D_05430);
    sceSifRpcLoop(&D_05430);
    ExitDeleteThread();
    return 0;
}

/* 0x041c0, 168 bytes */
s32 func_041C0(void) {
    sceSifSetRpcQueue(&D_05400, GetThreadId());
    sceSifRegisterRpc(&D_05490, 0x80000597, (void *(*)(s32, void *, s32)) func_00754, &D_06288, NULL, NULL, &D_05400);
    sceSifRegisterRpc(&D_054D8, 0x80000595, (void *(*)(s32, void *, s32)) func_03938, &D_05E78, NULL, NULL, &D_05400);
    sceSifRpcLoop(&D_05400);
    ExitDeleteThread();
    return 0;
}

/* 0x04270, 1024 bytes */
u32 func_04270(s32 arg0, s32 arg1, u32 arg2) {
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

/* 0x046a0, 8 bytes, cdvdfsv export 1, cdvdfsv export 2, cdvdfsv export 3 */
void func_046A0(void) {

}
