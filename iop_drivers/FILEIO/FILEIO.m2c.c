/* FILEIO: module "FILEIO_service" version 2.16
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x2a10 bytes, 52 functions, entry 0x0.
 * Imports:
 *   sysmem 1.1: 4:AllocSysMemory, 5:FreeSysMemory, 6:QueryMemSize, 7:QueryMaxFreeMemSize, 8:QueryTotalFreeMemSize, 9:QueryBlockTopAddress, 10:QueryBlockSize, 14:Kprintf
 *   loadcore 1.3: 12:QueryBootMode
 *   intrman 1.2: 9:CpuEnableIntr, 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   sifman 1.1: 5:sceSifInit, 7:sceSifSetDma, 8:sceSifDmaStat, 29:sceSifCheckInit
 *   thbase 1.2: 4:CreateThread, 5:DeleteThread, 6:StartThread, 8:ExitThread, 20:GetThreadId, 22:ReferThreadStatus, 33:DelayThread
 *   thevent 1.1: 4:CreateEventFlag, 6:SetEventFlag, 8:ClearEventFlag, 10:WaitEventFlag
 *   thsemap 1.1: 4:CreateSema, 6:SignalSema, 8:WaitSema
 *   thmsgbx 1.1: 4:CreateMbx, 5:DeleteMbx, 6:SendMbx, 8:ReceiveMbx
 *   sifcmd 1.1: 12:sceSifSendCmd, 13:isceSifSendCmd, 14:sceSifInitRpc, 17:sceSifRegisterRpc, 19:sceSifSetRpcQueue, 22:sceSifRpcLoop, 23:sceSifGetOtherData
 *   stdio 1.3: 4:printf
 *   ioman 1.4: 4:io_open, 5:io_close, 6:io_read, 7:io_write, 8:io_lseek, 9:io_ioctl, 10:io_remove, 11:io_mkdir, 12:io_rmdir, 13:io_dopen, 14:io_dclose, 15:io_dread, 16:io_getstat, 17:io_chstat, 18:io_format, 20:io_AddDrv, 21:io_DelDrv, 25:?, 26:?, 27:?, 28:?, 29:?, 30:?, 31:?, 32:?, 33:?, 34:?
 *   sysclib 1.4: 12:memcpy
 */
s32 CreateMbx(s32 *);                               // extern
? DeleteMbx(s32);                                   // extern
? Kprintf(? *);                                     // extern
void *QueryBlockSize(? *);                          // extern
void *QueryBlockTopAddress(? *);                    // extern
u16 *QueryBootMode(?);                              // extern
? ReceiveMbx(void **, s32);                         // extern
? ReferThreadStatus(s32, ? *);                      // extern
s32 SendMbx(s32, void *);                           // extern
s32 io_AddDrv(s32);                                 // extern
s32 io_DelDrv(void *);                              // extern
s32 io_chstat(void *, void *, s32);                 // extern
s32 io_close(s32);                                  // extern
s32 io_dclose(s32);                                 // extern
s32 io_dopen(void *);                               // extern
s32 io_dread(s32, ? *);                             // extern
s32 io_format(void *, void *, void *, s32);         // extern
s32 io_getstat(void *, ? *);                        // extern
s32 io_ioctl(s32, s32, void *);                     // extern
s32 io_lseek(s32, s32, s32);                        // extern
s32 io_mkdir(void *, s32);                          // extern
s32 io_open(void *, s32, s32);                      // extern
s32 io_read(s32, ? *, s32, void *);                 // extern
s32 io_remove(void *);                              // extern
s32 io_rmdir(void *);                               // extern
s32 io_write(s32, ? *, s32);                        // extern
s32 ioman_25(void *, void *);                       // extern
s32 ioman_26(void *);                               // extern
s32 ioman_27(void *, s32);                          // extern
s32 ioman_28(void *, void *, s32, void *, s32);     // extern
s32 ioman_29(void *);                               // extern
s32 ioman_30(s32, s32, s32, s32);                   // extern
s32 ioman_31(? *, s32, void *, void *, s32 *, s32); // extern
s32 ioman_32(void *, void *);                       // extern
s32 ioman_33(void *, ? *, s32);                     // extern
s32 ioman_34(s32, s32, void *, void *);             // extern
s32 isceSifSendCmd(?, ? *, ?, s32 *, s32, s32);     // extern
s32 sceSifGetOtherData(? *, s32, ? *, s32);         // extern
s32 sceSifSendCmd(s32, ? *, ?, ?, s32, s32);        // extern
s32 sceSifSetDma(? **, ?);                          // extern
s32 func_01F1C();                                   // static
s32 func_024AC();                                   // static
extern ? D_02E30;
static s32 D_02D7C = 0x30303832;
static s32 D_02D80 = 0;
static s32 D_02D84 = 0x4000;
static s32 D_02D88 = 0x60;
static s32 D_02D8C = 0;
static u32 D_02D90 = 4;
static u32 D_02D94 = 0;
static ? *D_02D98 = NULL;
static s32 D_02D9C = 0;
static s32 D_02DA0 = 0;
static s32 D_02DA4[0x23] = {
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    -1,
    0,
    0,
    0,
};
static s32 D_02E40;
static s32 D_02E44;
static ? D_02E48;
static void D_02E70;
static ? D_02E80;
static ? D_02E98;
static ? D_02EE0;
static void D_03B20;
static ? D_03B30;
static ? D_03B48;
static ? D_03B90;
static void D_03C90;
static ? D_03CA0;
static ? D_03CE0;
static ? D_03CF8;
static s32 D_03D40[0x20];
static s8 D_02B28[0x28] = {
    0x73,
    0x63,
    0x65,
    0x5F,
    0x66,
    0x69,
    0x6C,
    0x65,
    0x69,
    0x6F,
    0x3A,
    0x20,
    0x75,
    0x6E,
    0x72,
    0x65,
    0x63,
    0x6F,
    0x67,
    0x6E,
    0x69,
    0x7A,
    0x65,
    0x64,
    0x20,
    0x63,
    0x6F,
    0x64,
    0x65,
    0x20,
    0x25,
    0x78,
    0xA,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
}; // const
static s8 D_02C60[0x30] = {
    0x4D,
    0x75,
    0x6C,
    0x74,
    0x69,
    0x20,
    0x54,
    0x68,
    0x72,
    0x65,
    0x61,
    0x64,
    0x65,
    0x64,
    0x20,
    0x46,
    0x69,
    0x6C,
    0x65,
    0x69,
    0x6F,
    0x20,
    0x6D,
    0x6F,
    0x64,
    0x75,
    0x6C,
    0x65,
    0x2E,
    0x28,
    0x39,
    0x39,
    0x2F,
    0x31,
    0x31,
    0x2F,
    0x31,
    0x35,
    0x29,
    0x20,
    0xA,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
}; // const
static s8 D_02CEC[0x24] = {
    0x69,
    0x6F,
    0x70,
    0x20,
    0x68,
    0x65,
    0x61,
    0x70,
    0x20,
    0x73,
    0x65,
    0x72,
    0x76,
    0x69,
    0x63,
    0x65,
    0x20,
    0x28,
    0x39,
    0x39,
    0x2F,
    0x31,
    0x31,
    0x2F,
    0x30,
    0x33,
    0x29,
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
static s8 D_02D34[0x2C] = {
    0x69,
    0x6F,
    0x70,
    0x20,
    0x69,
    0x6E,
    0x66,
    0x6F,
    0x6D,
    0x61,
    0x74,
    0x69,
    0x6F,
    0x6E,
    0x20,
    0x73,
    0x65,
    0x72,
    0x76,
    0x69,
    0x63,
    0x65,
    0x20,
    0x28,
    0x30,
    0x30,
    0x2F,
    0x30,
    0x32,
    0x2F,
    0x32,
    0x39,
    0x29,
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
}; // const

/* 0x00000, 248 bytes, module entry */
s32 func_00000(void) {
    s32 sp10;
    s32 sp14;
    s32 (*sp18)();
    s32 sp1C;
    s32 sp20;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s8 *var_a0;
    u16 *temp_v0;

    temp_v0 = QueryBootMode(3);
    if (temp_v0 != NULL) {
        temp_v1 = temp_v0->unk4;
        if (temp_v1 & 1) {
            var_a0 = " No SIF service(fileio)\n";
            goto block_5;
        }
        if (temp_v1 & 2) {
            var_a0 = " No FILEIO service\n";
block_5:
            printf(var_a0);
            goto block_6;
        }
        goto block_7;
    }
block_7:
    CpuEnableIntr();
    sp18 = func_01F1C;
    sp10 = 0x02000000;
    sp20 = 0x60;
    sp1C = 0x1000;
    sp14 = 0;
    temp_v0_2 = CreateThread(&sp10);
    if (temp_v0_2 > 0) {
        StartThread(temp_v0_2, NULL);
        sp18 = func_024AC;
        sp10 = 0x02000000;
        sp20 = 0x60;
        sp1C = 0x800;
        sp14 = 0;
        temp_v0_3 = CreateThread(&sp10);
        if (temp_v0_3 > 0) {
            StartThread(temp_v0_3, NULL);
            return 0;
        }
    }
block_6:
    return 1;
}

/* 0x00100, 552 bytes */
? *func_00100(s32 *arg0) {
    s32 sp14;
    ? *var_s2;
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;
    u32 var_v1;

    WaitEventFlag(D_02E44, 1U, 0x10, &subroutine_arg4);
    CpuSuspendIntr(&sp14);
    var_s1 = 0;
    if (D_02D98 != NULL) {
        if (D_02D9C != 0) {
            var_s2 = D_02D98;
            if (D_02DA0 == 0) {
                D_02DA0 = 1;
                D_02D94 += 1;
                var_s0 = D_02D9C;
                goto block_20;
            }
        }
        goto block_6;
    }
block_6:
    *arg0 = 0;
    var_s0 = D_02D84;
loop_7:
    var_s2 = AllocSysMemory(1, var_s0, NULL);
    if (var_s2 != NULL) {
        D_02D94 += 1;
        if ((D_02D98 == NULL) || (D_02D9C == 0)) {
            D_02D98 = var_s2;
            D_02D9C = var_s0;
            D_02DA0 = 1;
        }
        var_v1 = 0;
        if (D_02D90 != 0) {
            var_a0 = 0 * 4;
loop_13:
            var_v1 += 1;
            if (*(&D_02E48 + var_a0) != 0) {
                var_a0 = var_v1 * 4;
                if (var_v1 >= (u32) D_02D90) {

                } else {
                    goto loop_13;
                }
            } else {
                *(&D_02E48 + var_a0) = var_s2;
            }
        }
    } else {
        var_s1 += 1;
        var_s0 = (s32) (var_s0 + ((u32) var_s0 >> 0x1F)) >> 1;
        if (var_s1 >= 8) {

        } else {
            goto loop_7;
        }
    }
    if (var_s1 == 8) {
        SetEventFlag(D_02E44, 1U);
        CpuResumeIntr(sp14);
        return NULL;
    }
block_20:
    *arg0 = var_s0;
    if ((u32) D_02D94 < (u32) D_02D90) {
        SetEventFlag(D_02E44, 1U);
    }
    CpuResumeIntr(sp14);
    return var_s2;
}

/* 0x00328, 268 bytes */
void func_00328(? *arg0) {
    s32 sp10;
    s32 temp_v0;
    s32 var_v1;
    u32 var_a0;

    CpuSuspendIntr(&sp10);
    if ((arg0 == D_02D98) && (arg0 != NULL)) {
        D_02DA0 = 0;
        D_02D94 -= 1;
        goto block_10;
    }
    temp_v0 = FreeSysMemory(arg0);
    if (temp_v0 == 0) {
        D_02D94 -= 1;
        var_a0 = 0;
        if ((u32) temp_v0 < (u32) D_02D90) {
            var_v1 = 0 * 4;
loop_7:
            var_a0 += 1;
            if (*(&D_02E48 + var_v1) != arg0) {
                var_v1 = var_a0 * 4;
                if (var_a0 < (u32) D_02D90) {
                    goto loop_7;
                }
            } else {
                *(&D_02E48 + var_v1) = 0;
            }
        }
block_10:
        SetEventFlag(D_02E44, 1U);
    }
    CpuResumeIntr(sp10);
}

/* 0x00434, 68 bytes */
void *func_00434(void) {
    s32 sp10;
    void *temp_s0;

    CpuSuspendIntr(&sp10);
    temp_s0 = AllocSysMemory(1, 0xC40, NULL);
    CpuResumeIntr(sp10);
    return temp_s0;
}

/* 0x00478, 60 bytes */
void func_00478(void *arg0) {
    s32 sp10;

    CpuSuspendIntr(&sp10);
    FreeSysMemory(arg0);
    CpuResumeIntr(sp10);
}

/* 0x004b4, 244 bytes */
void func_004B4(s32 *arg0, s32 arg1) {
    ? sp18;
    s32 sp24;
    s32 sp28;
    s32 temp_v0;

    WaitSema(D_02E40);
loop_1:
    CpuSuspendIntr(&sp28);
    sp24 = D_02D8C;
    temp_v0 = isceSifSendCmd(0x80000011, &sp18, 0x10, arg0, *(&D_02E30 + (D_02D8C * 4)), arg1);
    if (temp_v0 != 0) {
        D_02D8C ^= 1;
    }
    CpuResumeIntr(sp28);
    if (temp_v0 == 0) {
        DelayThread(0x7D0);
        goto loop_1;
    }
    do {

    } while (sceSifDmaStat(temp_v0) >= 0);
    SignalSema(D_02E40);
}

/* 0x005a8, 152 bytes */
s32 func_005A8(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 temp_v0;

    if (D_02D80 > 0) {
        printf("open name %s flag 0x%x mode 0x%x\n", arg0 + 0x14, arg0->unkC, arg0->unk10);
    }
    temp_v0 = io_open(arg0 + 0x14, arg0->unkC, arg0->unk10);
    sp14 = 0;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp20 = temp_v0;
    sp2C = 0;
    sp28 = 0;
    sp24 = 0;
    sp1C = arg0->unk8;
    func_004B4(&sp10, 0x20);
    return temp_v0;
}

/* 0x00640, 144 bytes */
void func_00640(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;

    if (D_02D80 > 0) {
        printf("close fd = %d\n", arg0->unkC);
    }
    sp14 = 1;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp20 = io_close(arg0->unkC);
    sp2C = 0;
    sp28 = 0;
    sp24 = 0;
    func_004B4(&sp10, 0x20);
}

/* 0x006d0, 116 bytes */
void func_006D0(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;

    sp14 = 4;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp20 = io_lseek(arg0->unkC, arg0->unk10, arg0->unk14);
    sp2C = 0;
    sp28 = 0;
    sp24 = 0;
    func_004B4(&sp10, 0x20);
}

/* 0x00744, 852 bytes */
void func_00744(void *arg0) {
    ? *sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    u32 sp3C;
    void *sp40;
    ? sp44;
    ? sp84;
    s32 spC8;
    s32 spCC;
    s32 spD0;
    u32 spD4;
    void *spD8;
    void *spDC;
    s32 *spE0;
    ? *temp_v0;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s4;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_s7;
    s32 var_v0;
    u32 temp_a0;
    u32 temp_v1;
    void *temp_v1_2;
    void *var_a3;

    var_s2 = 0;
    spDC = arg0;
    temp_v0 = func_00100(&spC8);
    if (temp_v0 == NULL) {
        var_s2 = -0xC;
        Kprintf("Error:Cannot alloc r/w buffer\n");
        var_s4 = 0;
        var_s7 = 0;
        var_s6 = 0;
        spD8 = NULL;
        spD4 = 0;
    } else {
        temp_a1 = spDC->unk14;
        spD0 = spDC->unkC;
        var_a3 = spDC;
        temp_a0 = var_a3->unk10;
        var_s6 = 0;
        if (temp_a1 < 0x40) {
            var_s7 = temp_a1;
            var_s5 = 0;
            var_s3 = 0;
            var_s4 = 0;
            spD4 = temp_a0;
            spD8 = NULL;
        } else {
            if (!(temp_a0 & 0x3F)) {
                var_s7 = 0;
            } else {
                var_s7 = ((temp_a0 >> 6) << 6) - (temp_a0 - 0x40);
            }
            spD4 = temp_a0;
            var_s5 = temp_a0 + var_s7;
            temp_v1 = temp_a0 + temp_a1;
            var_s3 = ((temp_v1 >> 6) << 6) - var_s5;
            var_a3 = var_s5 + var_s3;
            var_s4 = temp_v1 - var_a3;
            spD8 = var_a3;
        }
        var_s0 = 0;
        if (var_s7 > 0) {
            var_s2 = io_read(spD0, &sp44, var_s7, var_a3);
            if (var_s7 != var_s2) {
                var_s7 = 0;
                if (var_s2 > 0) {
                    var_s7 = var_s2;
                }
                var_s6 = var_s7;
            } else {
                var_s6 = var_s2;
                goto block_14;
            }
        } else {
block_14:
            if (var_s3 > 0) {
                spE0 = &sp20;
loop_16:
                var_s1 = var_s3;
                if (spC8 < var_s3) {
                    var_s1 = spC8;
                }
                do {

                } while (sceSifDmaStat(var_s0) >= 0);
                var_s2 = io_read(spD0, temp_v0, var_s1);
                if (var_s1 != var_s2) {
                    var_a0 = 0;
                    if (var_s2 > 0) {
                        temp_s4 = var_s2 >> 6;
                        temp_v0_2 = temp_s4 << 6;
                        var_s4 = var_s2 - temp_v0_2;
                        spD8 = var_s5 + temp_v0_2;
                        if (var_s4 > 0) {
                            var_v0 = temp_s4 * 0x40;
                            do {
                                temp_v1_2 = spE0 + var_a0;
                                var_a0 += 1;
                                temp_v1_2->unk64 = (u8) *(temp_v0 + var_v0);
                                var_v0 = temp_v0_2 + var_a0;
                            } while (var_a0 < var_s4);
                        }
                        if (temp_v0_2 != 0) {
                            sp10 = temp_v0;
                            sp14 = var_s5;
                            sp18 = temp_v0_2;
                            sp1C = 0;
loop_26:
                            CpuSuspendIntr(&spCC);
                            temp_s0 = sceSifSetDma(&sp10, 1);
                            CpuResumeIntr(spCC);
                            if (temp_s0 == 0) {
                                DelayThread(0x7D0);
                                goto loop_26;
                            }
                        }
                        var_s6 += var_s2;
                    }
                } else {
                    sp10 = temp_v0;
                    sp14 = var_s5;
                    sp18 = var_s2;
                    sp1C = 0;
loop_30:
                    CpuSuspendIntr(&spCC);
                    var_s0 = sceSifSetDma(&sp10, 1);
                    CpuResumeIntr(spCC);
                    if (var_s0 == 0) {
                        DelayThread(0x7D0);
                        goto loop_30;
                    }
                    var_s6 += var_s2;
                    var_s3 -= var_s2;
                    var_s5 += var_s2;
                    if (var_s3 <= 0) {
                        goto block_33;
                    }
                    goto loop_16;
                }
            } else {
block_33:
                if (var_s4 > 0) {
                    var_s2 = io_read(spD0, &sp84, var_s4);
                    if (var_s4 != var_s2) {
                        var_s4 = 0;
                        if (var_s2 > 0) {
                            var_s4 = var_s2;
                        }
                    }
                    var_s6 += var_s4;
                }
            }
        }
    }
    sp3C = spD4;
    sp40 = spD8;
    sp34 = var_s7;
    sp38 = var_s4;
    sp24 = 2;
    sp20 = spDC->unk0;
    sp28 = spDC->unk4;
    sp2C = spDC->unk8;
    if (var_s2 >= 0) {
        sp30 = var_s6;
    } else {
        sp30 = var_s2;
    }
    func_004B4(&sp20, 0xA4);
    func_00328(temp_v0);
}

/* 0x00a98, 428 bytes */
void func_00A98(void *arg0) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    ? sp38;
    s32 sp58;
    ? *temp_v0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s7;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;

    var_s0 = 0;
    temp_v0 = func_00100(&sp58);
    if (temp_v0 == NULL) {
        var_s4 = 0;
        Kprintf("Error:Cannot alloc r/w buffer\n");
        var_s0 = -0xC;
    } else {
        temp_s2 = arg0->unk14;
        temp_s1 = arg0->unk18;
        temp_s7 = arg0->unkC;
        var_s4 = 0;
        if (temp_s1 > 0) {
            var_s0 = io_write(temp_s7, arg0 + 0x1C, temp_s1);
            if (var_s0 != temp_s1) {
                if (var_s0 > 0) {
                    var_s4 = var_s0;
                }
            } else {
                var_s4 = var_s0;
                goto block_7;
            }
        } else {
block_7:
            var_s2 = temp_s2 - temp_s1;
            var_s3 = arg0->unk10 + temp_s1;
            if (var_s2 != 0) {
loop_8:
                var_s1 = var_s2;
                if (sp58 < var_s2) {
                    var_s1 = sp58;
                }
loop_11:
                if (sceSifGetOtherData(&sp38, var_s3, temp_v0, var_s1) < 0) {
                    DelayThread(0x7D0);
                    goto loop_11;
                }
                var_s0 = io_write(temp_s7, temp_v0, var_s1);
                if (var_s0 != var_s1) {
                    if (var_s0 > 0) {
                        var_s4 += var_s0;
                    }
                } else {
                    var_s4 += var_s0;
                    var_s2 -= var_s0;
                    var_s3 += var_s0;
                    if (var_s2 != 0) {
                        goto loop_8;
                    }
                }
            }
        }
    }
    sp1C = 3;
    sp18 = arg0->unk0;
    sp20 = arg0->unk4;
    sp28 = var_s0;
    sp24 = arg0->unk8;
    if (var_s0 >= 0) {
        sp28 = var_s4;
    }
    sp34 = 0;
    sp30 = 0;
    sp2C = 0;
    func_004B4(&sp18, 0x20);
    func_00328(temp_v0);
}

/* 0x00c44, 176 bytes */
void func_00C44(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    void *var_a2;

    sp14 = 5;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp24 = arg0->unk414;
    sp28 = arg0->unk418;
    var_a2 = arg0 + 0x14;
    if (arg0->unk41C == 0) {
        var_a2 = NULL;
    }
    sp20 = io_ioctl(arg0->unkC, arg0->unk10, var_a2);
    func_004B4(&sp10, 0x41C);
    func_00478(arg0);
    ExitThread();
}

/* 0x00cf4, 216 bytes */
void func_00CF4(void *arg0) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    ? sp34;
    void *var_a2;
    void *var_a3;

    sp1C = 0x1A;
    sp18 = arg0->unk0;
    sp20 = arg0->unk4;
    sp24 = arg0->unk8;
    sp2C = arg0->unk414;
    sp30 = arg0->unk418;
    if (arg0->unk41C == NULL) {
        var_a2 = NULL;
        var_a3 = NULL;
    } else {
        var_a3 = arg0->unk41C;
        var_a2 = arg0 + 0x14;
    }
    sp28 = ioman_34(arg0->unkC, arg0->unk10, var_a2, var_a3);
    func_004B4(&sp18, 0x41C);
    func_00478(arg0);
    ExitThread();
}

/* 0x00dcc, 120 bytes */
void func_00DCC(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;

    sp14 = 6;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp20 = io_remove(arg0 + 0xC);
    sp2C = 0;
    sp28 = 0;
    sp24 = 0;
    func_004B4(&sp10, 0x20);
    func_00478(arg0);
    ExitThread();
}

/* 0x00e44, 128 bytes */
void func_00E44(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;

    sp14 = 7;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp20 = io_mkdir(arg0 + 0x10, arg0->unkC);
    sp2C = 0;
    sp28 = 0;
    sp24 = 0;
    func_004B4(&sp10, 0x20);
    func_00478(arg0);
    ExitThread();
}

/* 0x00ec4, 120 bytes */
void func_00EC4(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;

    sp14 = 8;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp20 = io_rmdir(arg0 + 0xC);
    sp2C = 0;
    sp28 = 0;
    sp24 = 0;
    func_004B4(&sp10, 0x20);
    func_00478(arg0);
    ExitThread();
}

/* 0x00f3c, 128 bytes */
void func_00F3C(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;

    sp14 = 0xE;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp20 = io_format(arg0 + 0xC, arg0 + 0x40C, arg0 + 0x80C, arg0->unkC0C);
    sp2C = 0;
    sp28 = 0;
    sp24 = 0;
    func_004B4(&sp10, 0x20);
    func_00478(arg0);
    ExitThread();
}

/* 0x00fbc, 128 bytes */
void func_00FBC(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;

    sp14 = 0xF;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp20 = io_AddDrv(arg0->unkC);
    sp2C = 0;
    sp28 = 0;
    sp24 = 0;
    func_004B4(&sp10, 0x20);
    func_00478(arg0);
    ExitThread();
}

/* 0x0103c, 120 bytes */
void func_0103C(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;

    sp14 = 0x10;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp20 = io_DelDrv(arg0 + 0xC);
    sp2C = 0;
    sp28 = 0;
    sp24 = 0;
    func_004B4(&sp10, 0x20);
    func_00478(arg0);
    ExitThread();
}

/* 0x010b4, 120 bytes */
void func_010B4(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;

    sp14 = 9;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp20 = io_dopen(arg0 + 0xC);
    sp2C = 0;
    sp28 = 0;
    sp24 = 0;
    func_004B4(&sp10, 0x20);
    func_00478(arg0);
    ExitThread();
}

/* 0x0112c, 128 bytes */
void func_0112C(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;

    sp14 = 0xA;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp20 = io_dclose(arg0->unkC);
    sp2C = 0;
    sp28 = 0;
    sp24 = 0;
    func_004B4(&sp10, 0x20);
    func_00478(arg0);
    ExitThread();
}

/* 0x011ac, 124 bytes */
void func_011AC(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    ? sp28;

    sp14 = 0xB;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp20 = io_dread(arg0->unkC, &sp28);
    sp24 = arg0->unk10;
    func_004B4(&sp10, 0x15C);
    func_00478(arg0);
    ExitThread();
}

/* 0x01228, 116 bytes */
void func_01228(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    ? sp28;

    sp14 = 0xC;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp20 = io_getstat(arg0 + 0x10, &sp28);
    sp24 = arg0->unkC;
    func_004B4(&sp10, 0x15C);
    func_00478(arg0);
    ExitThread();
}

/* 0x0129c, 128 bytes */
void func_0129C(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;

    sp14 = 0xD;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp20 = io_chstat(arg0 + 0x50, arg0 + 0x10, arg0->unkC);
    sp2C = 0;
    sp28 = 0;
    sp24 = 0;
    func_004B4(&sp10, 0x20);
    func_00478(arg0);
    ExitThread();
}

/* 0x0131c, 120 bytes */
void func_0131C(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;

    sp14 = 0x11;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp20 = ioman_25(arg0 + 0xC, arg0 + 0x40C);
    sp2C = 0;
    sp28 = 0;
    sp24 = 0;
    func_004B4(&sp10, 0x20);
    func_00478(arg0);
    ExitThread();
}

/* 0x01394, 120 bytes */
void func_01394(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;

    sp14 = 0x12;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp20 = ioman_26(arg0 + 0xC);
    sp2C = 0;
    sp28 = 0;
    sp24 = 0;
    func_004B4(&sp10, 0x20);
    func_00478(arg0);
    ExitThread();
}

/* 0x0140c, 128 bytes */
void func_0140C(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;

    sp14 = 0x13;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp20 = ioman_27(arg0 + 0x14, arg0->unk10);
    sp2C = 0;
    sp28 = 0;
    sp24 = 0;
    func_004B4(&sp10, 0x20);
    func_00478(arg0);
    ExitThread();
}

/* 0x0148c, 140 bytes */
void func_0148C(void *arg0) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;

    sp1C = 0x14;
    sp18 = arg0->unk0;
    sp20 = arg0->unk4;
    sp24 = arg0->unk8;
    sp28 = ioman_28(arg0 + 0xC, arg0 + 0x40C, arg0->unkC0C, arg0 + 0x80C, arg0->unkC10);
    sp34 = 0;
    sp30 = 0;
    sp2C = 0;
    func_004B4(&sp18, 0x20);
    func_00478(arg0);
    ExitThread();
}

/* 0x01518, 120 bytes */
void func_01518(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;

    sp14 = 0x15;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp20 = ioman_29(arg0 + 0xC);
    sp2C = 0;
    sp28 = 0;
    sp24 = 0;
    func_004B4(&sp10, 0x20);
    func_00478(arg0);
    ExitThread();
}

/* 0x01590, 120 bytes */
void func_01590(void *arg0) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    u32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 temp_ret;

    sp1C = 0x16;
    sp18 = arg0->unk0;
    sp20 = arg0->unk4;
    sp24 = arg0->unk8;
    temp_ret = ioman_30(arg0->unkC, arg0->unk10, arg0->unk14, arg0->unk18);
    sp28 = temp_ret;
    sp2C = (u32) (u64) temp_ret;
    sp34 = 0;
    sp30 = 0;
    func_004B4(&sp18, 0x20);
}

/* 0x01608, 212 bytes */
void func_01608(void *arg0) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    ? sp34;
    ? *var_a0;
    void *var_a2;
    void *var_a3;

    sp1C = 0x17;
    sp18 = arg0->unk0;
    sp20 = arg0->unk4;
    sp24 = arg0->unk8;
    sp2C = arg0->unk814;
    sp30 = arg0->unk818;
    if (arg0->unk810 == NULL) {
        var_a0 = arg0 + 0xC;
        var_a2 = NULL;
        var_a3 = NULL;
    } else {
        var_a0 = arg0 + 0xC;
        var_a3 = arg0->unk810;
        var_a2 = arg0 + 0x40C;
    }
    sp28 = ioman_31(var_a0, arg0->unk80C, var_a2, var_a3);
    func_004B4(&sp18, 0x41C);
    func_00478(arg0);
    ExitThread();
}

/* 0x016dc, 120 bytes */
void func_016DC(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;

    sp14 = 0x18;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp20 = ioman_32(arg0 + 0xC, arg0 + 0x40C);
    sp2C = 0;
    sp28 = 0;
    sp24 = 0;
    func_004B4(&sp10, 0x20);
    func_00478(arg0);
    ExitThread();
}

/* 0x01754, 132 bytes */
void func_01754(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    ? sp2C;
    s32 temp_a2;

    sp14 = 0x19;
    sp10 = arg0->unk0;
    sp18 = arg0->unk4;
    sp1C = arg0->unk8;
    sp24 = arg0->unk10;
    temp_a2 = arg0->unkC;
    sp28 = temp_a2;
    sp20 = ioman_33(arg0 + 0x14, &sp2C, temp_a2);
    func_004B4(&sp10, 0x41C);
    func_00478(arg0);
    ExitThread();
}

/* 0x017d8, 300 bytes */
void func_017D8(void *arg0) {
    void *sp10;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = arg0->unkC;
    temp_s0 = func_005A8(arg0 + 0x10);
    func_00478(arg0);
    if (temp_s0 >= 0) {
loop_2:
        ReceiveMbx(&sp10, temp_s1);
        if (D_02D80 > 0) {
            printf("ReceiveMbx mbxid= %08x fno= %d addr %08x\n", temp_s1, sp10->unk8, sp10);
        }
        temp_v0 = sp10->unk8;
        switch (temp_v0) {
        case 2:
            func_00744(sp10 + 0x10);
        default:
block_11:
            func_00478(sp10);
            goto loop_2;
        case 3:
            func_00A98(sp10 + 0x10);
            goto block_11;
        case 4:
            func_006D0(sp10 + 0x10);
            goto block_11;
        case 22:
            func_01590(sp10 + 0x10);
            goto block_11;
        }
        func_00640(sp10 + 0x10);
        func_00478(sp10);
    }
    DeleteMbx(temp_s1);
    ExitThread();
}

void (*func_01904(u32 arg0))(void *) {
    switch (arg0) {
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
    default:
        printf(D_02B28, arg0);
        return NULL;
    }
}

/* 0x01ab8, 888 bytes */
void *func_01AB8(u32 arg0, void *arg1, u32 arg2) {
    s32 sp18;
    s32 sp1C;
    void (*sp20)(void *);
    s32 sp24;
    s32 sp28;
    s32 sp30;
    s32 sp34;
    ? sp38;
    s32 *var_s0;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s4;
    s32 var_v0;
    void (*temp_v0_3)(void *);
    void *temp_v0;
    void *var_a0;

    D_02E70.unk0 = 1;
    if (arg0 == 0xFF) {
        if (arg2 == 8) {
            D_02E30.unk0 = (s32) arg1->unk0;
            D_02E30.unk4 = (s32) arg1->unk4;
        } else {
            D_02E30.unk4 = (s32) arg1->unk0;
            D_02E30.unk0 = (s32) D_02E30.unk4;
        }
        D_02E70.unk4 = 2;
        D_02E70.unk0 = (s32) D_02D7C;
        return &D_02E70;
    }
    var_s1 = 0;
    var_s4 = -1;
    var_s0 = D_02DA4;
    do {
        temp_a0 = *var_s0;
        if (temp_a0 != -1) {
            ReferThreadStatus(temp_a0, &sp38);
            if (sp40 == 0x10) {
                var_s4 = var_s1;
                DeleteThread(*var_s0);
                *var_s0 = -1;
            }
        } else {
            var_s4 = var_s1;
        }
        var_s1 += 1;
        var_s0 += 4;
    } while (var_s1 < 0x20);
    if (var_s4 == -1) {
        printf("fileio: Thread alloc fail\n");
        D_02E70.unk0 = 0;
        goto block_36;
    }
    temp_v0 = func_00434();
    if (temp_v0 != NULL) {
        if (arg0 >= 5U) {
            if (arg0 != 0x16) {
                memcpy(temp_v0, arg1, arg2);
                goto block_38;
            }
            var_a0 = temp_v0 + 0x10;
            goto block_23;
        }
        var_a0 = temp_v0 + 0x10;
        if (arg0 == 0) {
            memcpy(var_a0, arg1, arg2);
            sp30 = 0;
            sp34 = 0xFF;
            temp_v0_2 = CreateMbx(&sp30);
            temp_v0->unkC = temp_v0_2;
            if (temp_v0_2 >= 0) {
                temp_s0 = arg1->unk414;
                if (D_02D80 > 0) {
                    printf("SCE_OPEN: ee_fds= %d mbxid= %08x\n", temp_s0, temp_v0_2);
                }
                D_03D40[temp_s0] = temp_v0->unkC;
                temp_v0->unk8 = arg0;
block_38:
                sp18 = 0x02000000;
                temp_v0_3 = func_01904(arg0);
                sp20 = temp_v0_3;
                sp24 = 0x1800;
                sp1C = 0;
                sp28 = D_02D88;
                if ((temp_v0_3 == NULL) || (temp_v0_4 = CreateThread(&sp18), (temp_v0_4 < 0)) || (D_02DA4[var_s4] = temp_v0_4, (StartThread(temp_v0_4, temp_v0) < 0))) {
                    goto block_41;
                }
                goto block_36;
            }
            goto block_41;
        }
block_23:
        memcpy(var_a0, arg1, arg2);
        switch (arg0) {                             // irregular
        case 1:
            var_s0_2 = arg1->unk10;
            var_v0 = var_s0_2 * 4;
            break;
        case 3:
            var_s0_2 = arg1->unk2C;
            var_v0 = var_s0_2 * 4;
            break;
        case 4:
            var_s0_2 = arg1->unk18;
            var_v0 = var_s0_2 * 4;
            break;
        default:
            var_s0_2 = 0;
            if (arg0 == 0x16) {
            case 2:
                var_s0_2 = arg1->unk1C;
            }
            var_v0 = var_s0_2 * 4;
            break;
        }
        temp_v0->unk4 = 0;
        temp_v0->unk8 = arg0;
        temp_v0->unkC = (s32) *(D_03D40 + var_v0);
        D_02DA4[var_s4] = -1;
        if (D_02D80 > 0) {
            printf("SendMbx ee_fds= %d mbxid= %08x fno= %d addr= %08x\n", var_s0_2, temp_v0->unkC, arg0, temp_v0);
        }
        if (SendMbx(temp_v0->unkC, temp_v0) == 0) {
block_36:
            return &D_02E70;
        }
block_41:
        func_00478(temp_v0);
        goto block_42;
    }
block_42:
    D_02E70.unk0 = 0;
    return &D_02E70;
}

/* 0x01e30, 236 bytes */
void func_01E30(void) {
    ? sp18;
    s32 sp28;
    u32 sp2C;
    s32 temp_v0;

loop_1:
    if (ioman_31("cdrom0:", 0x4391, NULL, NULL, &sp28, 4) < 0) {
        if (D_02D80 > 0) {
            printf("FILEIO:PowerOff event flag get fail\n");
        }
        DelayThread(0x1F400);
        goto loop_1;
    }
loop_5:
    ClearEventFlag(sp28, -0x11U);
    WaitEventFlag(sp28, 0x10U, 0, &sp2C);
loop_6:
    temp_v0 = sceSifSendCmd(0x80000013, &sp18, 0x10, 0, 0, 0);
    if (temp_v0 == 0) {
        DelayThread(0x7D0);
        goto loop_6;
    }
    do {

    } while (sceSifDmaStat(temp_v0) >= 0);
    goto loop_5;
}

/* 0x01f1c, 312 bytes */
s32 func_01F1C(void) {
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    void (*sp48)();
    s32 sp4C;
    s32 sp50;
    ? sp58;
    s32 temp_v0;

    if (sceSifCheckInit() == 0) {
        sceSifInit();
    }
    printf(D_02C60);
    sceSifInitRpc(0);
    sp20 = 2;
    sp28 = 0;
    sp24 = 0;
    temp_v0 = CreateEventFlag(&sp20);
    D_02E44 = temp_v0;
    SetEventFlag(temp_v0, 1U);
    sp30 = 1;
    sp38 = 1;
    sp3C = 1;
    sp34 = 0;
    D_02E40 = CreateSema(&sp30);
    ReferThreadStatus(0, &sp58);
    sp40 = 0x02000000;
    sp48 = func_01E30;
    sp4C = 0x800;
    sp44 = 0;
    sp50 = sp74;
    StartThread(CreateThread(&sp40), NULL);
    sceSifSetRpcQueue(&D_02E80, GetThreadId());
    sceSifRegisterRpc(&D_02E98, 0x80000001, (void *(*)(s32, void *, s32)) func_01AB8, &D_02EE0, NULL, NULL, &D_02E80);
    sceSifRpcLoop(&D_02E80);
    return 0;
}

/* 0x02060, 184 bytes */
void func_02060(? **arg0, void **arg2) {
    s32 temp_s0;
    s32 temp_v0;
    void *var_s1;

    temp_v0 = io_open(arg0 + 4, 1);
    if (temp_v0 < 0) {
        printf("load heap :error \n");
        *arg2 = (void *)-1;
        return;
    }
    temp_s0 = io_lseek(temp_v0, 0, 2);
    io_lseek(temp_v0, 0, 0);
    var_s1 = NULL;
    if (temp_s0 != io_read(temp_v0, *arg0, temp_s0)) {
        var_s1 = (void *)-2;
    }
    io_close(temp_v0);
    *arg2 = var_s1;
}

/* 0x02118, 84 bytes */
void func_02118(s32 *arg0, void **arg2) {
    s32 sp10;
    void *temp_s0;

    CpuSuspendIntr(&sp10);
    temp_s0 = AllocSysMemory(0, *arg0, NULL);
    CpuResumeIntr(sp10);
    *arg2 = temp_s0;
}

/* 0x0216c, 88 bytes */
void func_0216C(? **arg0, void **arg2) {
    s32 sp10;
    void *temp_s0;

    CpuSuspendIntr(&sp10);
    temp_s0 = AllocSysMemory(arg0->unk4, arg0->unk0, arg0->unk8);
    CpuResumeIntr(sp10);
    *arg2 = temp_s0;
}

/* 0x021c4, 80 bytes */
void func_021C4(? **arg0, s32 *arg2) {
    s32 sp10;

    CpuSuspendIntr(&sp10);
    *arg2 = FreeSysMemory(*arg0);
    CpuResumeIntr(sp10);
}

/* 0x02214, 64 bytes */
void func_02214(u32 *arg2) {
    s32 sp10;

    CpuSuspendIntr(&sp10);
    *arg2 = QueryMemSize();
    CpuResumeIntr(sp10);
}

/* 0x02254, 64 bytes */
void func_02254(u32 *arg2) {
    s32 sp10;

    CpuSuspendIntr(&sp10);
    *arg2 = QueryMaxFreeMemSize();
    CpuResumeIntr(sp10);
}

/* 0x02294, 64 bytes */
void func_02294(u32 *arg2) {
    s32 sp10;

    CpuSuspendIntr(&sp10);
    *arg2 = QueryTotalFreeMemSize();
    CpuResumeIntr(sp10);
}

/* 0x022d4, 80 bytes */
void func_022D4(? **arg0, void **arg2) {
    s32 sp10;

    CpuSuspendIntr(&sp10);
    *arg2 = QueryBlockTopAddress(*arg0);
    CpuResumeIntr(sp10);
}

/* 0x02324, 80 bytes */
void func_02324(? **arg0, void **arg2) {
    s32 sp10;

    CpuSuspendIntr(&sp10);
    *arg2 = QueryBlockSize(*arg0);
    CpuResumeIntr(sp10);
}

/* 0x02374, 312 bytes */
void *func_02374(s32 arg0, ? **arg1, void **arg2) {
    switch (arg0) {
    case 3:
        func_02060(arg1, arg2, &D_03B20, arg0);
        break;
    case 1:
        func_02118((s32 *) arg1, arg2, &D_03B20, arg0);
        break;
    case 2:
        func_021C4(arg1, (s32 *) arg2, &D_03B20, arg0);
        break;
    case 4:
        func_0216C(arg1, arg2, &D_03B20, arg0);
        break;
    case 5:
        func_02214((u32 *) arg1, arg2, &D_03B20, arg0);
        break;
    case 6:
        func_02254((u32 *) arg1, arg2, &D_03B20, arg0);
        break;
    case 7:
        func_02294((u32 *) arg1, arg2, &D_03B20, arg0);
        break;
    case 8:
        func_022D4(arg1, arg2, &D_03B20, arg0);
        break;
    case 9:
        func_02324(arg1, arg2, &D_03B20, arg0);
        break;
    default:
        printf("sce_iopmem: unrecognized code %x\n", arg0, arg0);
        break;
    }
    return &D_03B20;
}

/* 0x024ac, 160 bytes */
s32 func_024AC(void) {
    if (sceSifCheckInit() == 0) {
        sceSifInit();
    }
    printf(D_02CEC);
    sceSifInitRpc(0);
    sceSifSetRpcQueue(&D_03B30, GetThreadId());
    sceSifRegisterRpc(&D_03B48, 0x80000003, (void *(*)(s32, void *, s32)) func_02374, &D_03B90, NULL, NULL, &D_03B30);
    sceSifRpcLoop(&D_03B30);
    return 0;
}

/* 0x02550, 72 bytes */
void func_02550(s32 *arg2) {
    s32 var_v0;
    u16 *temp_v0;

    temp_v0 = QueryBootMode(6);
    if (temp_v0 == NULL) {
        var_v0 = 0x800;
    } else {
        var_v0 = *temp_v0 & 0xFFFC;
    }
    *arg2 = var_v0;
}

/* 0x02598, 88 bytes */
void *func_02598(s32 arg0, s32 *arg1, s32 arg2) {
    if (arg0 == 1) {
        func_02550(arg1, arg2, &D_03C90);
    } else {
        printf("sce_iopinfo: unrecognized code %x\n", arg0);
    }
    return &D_03C90;
}

/* 0x025f0, 160 bytes */
s32 func_025F0(void) {
    if (sceSifCheckInit() == 0) {
        sceSifInit();
    }
    printf(D_02D34);
    sceSifInitRpc(0);
    sceSifSetRpcQueue(&D_03CE0, GetThreadId());
    sceSifRegisterRpc(&D_03CF8, 0x80000007, (void *(*)(s32, void *, s32)) func_02598, &D_03CA0, NULL, NULL, &D_03CE0);
    sceSifRpcLoop(&D_03CE0);
    return 0;
}
