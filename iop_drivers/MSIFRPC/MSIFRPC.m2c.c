/* MSIFRPC: module "IOP_MSIF_rpc_interface" version 2.6
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x1440 bytes, 21 functions, entry 0x0.
 * Imports:
 *   sysmem 1.1: 4:AllocSysMemory, 5:FreeSysMemory, 14:Kprintf
 *   loadcore 1.3: 6:RegisterLibraryEntries
 *   intrman 1.2: 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   stdio 1.3: 4:printf
 *   sifcmd 1.1: 6:sceSifGetSreg, 10:sceSifAddCmdHandler, 12:sceSifSendCmd, 13:isceSifSendCmd
 *   sifman 1.1: 7:sceSifSetDma
 *   thbase 1.2: 4:CreateThread, 5:DeleteThread, 6:StartThread, 10:TerminateThread, 14:ChangeThreadPriority, 20:GetThreadId, 22:ReferThreadStatus, 24:SleepThread, 26:iWakeupThread, 33:DelayThread, 36:iSetAlarm
 *   thmsgbx 1.1: 4:CreateMbx, 5:DeleteMbx, 7:iSendMbx, 8:ReceiveMbx
 * Exports library "msifrpc" 1.2 with 22 entries.
 */
s32 CreateMbx(s32 *);                               // extern
? DeleteMbx(s32);                                   // extern
? Kprintf(? *, s32);                                // extern
s32 ReceiveMbx(void **, s32);                       // extern
? ReferThreadStatus(?, ? *);                        // extern
? iSendMbx(s32, void *);                            // extern
? iSetAlarm(s32 *, s32 (*)(? *), ? *);              // extern
s32 isceSifSendCmd(?, ? *, ?, ?, s32, s32);         // extern
? sceSifAddCmdHandler(?, void (*)(void *, ? *), void *, ?); // extern
s32 sceSifGetSreg(?);                               // extern
s32 sceSifSendCmd(s32, ? *, ?, s32, s32, s32);      // extern
s32 sceSifSetDma(s32 *, s32);                       // extern
void func_002E0(void *arg0, ? *arg1);               // static
void func_0047C(void *arg0, ? *arg1);               // static
void func_005F8(void *arg0, ? *arg1);               // static
extern ? D_01200;
static ? *D_015A0[4] = { NULL, "IOP_MSIF_rpc_interface", (? *)0x206, NULL };
static ? D_015B0;
static ? D_01DB0;
static ? D_025B0;
static ? D_025B4;
static void *D_025C8;
static s32 *D_025D4;

/* 0x00000, 56 bytes, module entry */
s32 func_00000(void) {
    printf("Multi-thread available sifrpc module...\n");
    return RegisterLibraryEntries(&D_01200) != 0;
}

/* 0x00038, 388 bytes, msifrpc export 4 */
void sceSifMInitRpc(void) {
    s32 sp18;
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_s0;

    CpuSuspendIntr(&sp18);
    if (*D_015A0 != NULL) {
        CpuResumeIntr(sp18);
loop_2:
        if (sceSifGetSreg(1) == 0) {
            temp_v0 = DelayThread(0x2710);
            if (temp_v0 != 0) {
                printf("return value of DelayThread() is %d\n", temp_v0);
            }
            goto loop_2;
        }
    } else {
        temp_s0 = &D_025B4 - 4;
        *D_015A0 = (? *)1;
        D_025B4.unk0 = &D_015B0;
        D_025B4.unk4 = 0x20;
        D_025B4.unk8 = &D_01DB0;
        D_025B4.unkC = 0x20;
        D_025B4.unk10 = 0;
        D_025B4.unk-4 = 1;
        D_025B4.unk20 = 0;
        sceSifAddCmdHandler(0x80000019, func_002E0, temp_s0, 0x20);
        sceSifAddCmdHandler(0x8000001A, func_005F8, temp_s0);
        sceSifAddCmdHandler(0x8000001D, func_0047C, temp_s0);
        CpuResumeIntr(sp18);
        D_015B0.unk10 = 1;
        D_015B0.unk14 = 1;
        sceSifSendCmd(0x80000000 | 1, &D_015B0, 0x18, 0, 0, 0);
loop_6:
        if (sceSifGetSreg(1) == 0) {
            temp_v0_2 = DelayThread(0x2710);
            if (temp_v0_2 != 0) {
                printf("return value of DelayThread() is %d\n", temp_v0_2);
            }
            goto loop_6;
        }
    }
}

/* 0x001bc, 80 bytes */
? *func_001BC(? *arg0) {
    s32 temp_hi;

    temp_hi = (s32) arg0->unk14 % (s32) arg0->unk8;
    arg0->unk14 = temp_hi;
    arg0->unk14 = (s32) (temp_hi + 1);
    return arg0->unk4 + (temp_hi << 6);
}

/* 0x0020c, 76 bytes */
? *func_0020C(? *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= arg0->unk10)) {
        return func_001BC();
    }
    return arg0->unkC + (arg1 << 6);
}

/* 0x00258, 64 bytes */
s32 *func_00258(s32 arg0, void *arg1) {
    s32 *var_v1;

    var_v1 = arg1->unk24;
    if (var_v1 != NULL) {
loop_1:
        if (var_v1->unk4 != arg0) {
            var_v1 = var_v1->unk14;
            if (var_v1 == NULL) {
                // Duplicate return node #3. Try simplifying control flow for better match
                return NULL;
            }
            goto loop_1;
        }
        return var_v1;
    }
    return NULL;
}

/* 0x00298, 72 bytes */
s32 func_00298(? *arg0) {
    s32 var_v0;

    var_v0 = 0xF000;
    if (isceSifSendCmd(0x80000018, arg0, 0x40, 0, 0, 0) != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x002e0, 340 bytes */
void func_002E0(void *arg0, ? *arg1) {
    s32 sp18;
    s32 sp1C;
    ? *temp_v0_2;
    s32 *temp_v0;
    void *temp_v0_3;

    temp_v0 = func_00258(arg0->unk20);
    if (temp_v0 == NULL) {
        temp_v0_2 = func_001BC(arg1);
        temp_v0_2->unk14 = (s32) arg0->unk14;
        temp_v0_2->unk20 = 0x80000019;
        temp_v0_2->unk24 = 0;
        temp_v0_2->unk28 = 0;
        temp_v0_2->unk2C = 0;
        temp_v0_2->unk1C = (s32) arg0->unk1C;
        if (isceSifSendCmd(0x80000018, temp_v0_2, 0x40, 0, 0, 0) == 0) {
            sp1C = 0;
            sp18 = 0xF000;
            iSetAlarm(&sp18, func_00298, temp_v0_2);
        }
    } else {
        temp_v0_3 = AllocSysMemory(0, 0x2C, NULL);
        if (temp_v0_3 == NULL) {
            printf("AllocSysMemory() failed.\n");
        }
        temp_v0_3->unk4 = 0;
        temp_v0_3->unk8 = 0x80000019;
        temp_v0_3->unkC = (s32) arg0->unk14;
        temp_v0_3->unk14 = arg1;
        temp_v0_3->unk18 = temp_v0;
        temp_v0_3->unk10 = (s32) arg0->unk1C;
        temp_v0_3->unk1C = (s32) arg0->unk24;
        temp_v0_3->unk20 = (s32) arg0->unk28;
        temp_v0_3->unk24 = (s32) arg0->unk2C;
        iSendMbx(*temp_v0, temp_v0_3);
    }
}

/* 0x00434, 72 bytes */
s32 func_00434(? *arg0) {
    s32 var_v0;

    var_v0 = 0xF000;
    if (isceSifSendCmd(0x80000018, arg0, 0x40, 0, 0, 0) != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x0047c, 380 bytes */
void func_0047C(void *arg0, ? *arg1) {
    s32 sp18;
    s32 sp1C;
    ? *temp_v0_2;
    s32 *temp_v0;
    s32 var_s1;
    void *temp_s2;
    void *temp_v0_3;

    temp_v0 = func_00258(arg0->unk20);
    if ((temp_v0 == NULL) || (temp_s2 = arg0->unk24, (temp_s2->unk38 != temp_v0))) {
        var_s1 = 3;
        goto block_8;
    }
    if (temp_s2->unk34->unk8 == 0) {
        var_s1 = 4;
block_8:
        temp_v0_2 = func_001BC(arg1);
        temp_v0_2->unk14 = (s32) arg0->unk14;
        temp_v0_2->unk20 = 0x8000001D;
        temp_v0_2->unk24 = var_s1;
        temp_v0_2->unk28 = 0;
        temp_v0_2->unk2C = 0;
        temp_v0_2->unk1C = (s32) arg0->unk1C;
        if (isceSifSendCmd(0x80000018, temp_v0_2, 0x40, 0, 0, 0) == 0) {
            sp1C = 0;
            sp18 = 0xF000;
            iSetAlarm(&sp18, func_00434, temp_v0_2);
        }
        return;
    }
    temp_v0_3 = AllocSysMemory(0, 0x2C, NULL);
    if (temp_v0_3 == NULL) {
        printf("AllocSysMemory() failed.\n");
    }
    temp_v0_3->unk4 = 0;
    temp_v0_3->unk8 = 0x8000001D;
    temp_v0_3->unkC = (s32) arg0->unk14;
    temp_v0_3->unk14 = arg1;
    temp_v0_3->unk18 = temp_v0;
    temp_v0_3->unk28 = temp_s2;
    temp_v0_3->unk10 = (s32) arg0->unk1C;
    iSendMbx(*temp_v0, temp_v0_3);
}

/* 0x005f8, 216 bytes */
void func_005F8(void *arg0) {
    s32 temp_a0;
    void *temp_a1;
    void *temp_v1;

    temp_v1 = arg0->unk34;
    temp_a1 = temp_v1->unk34;
    if (temp_a1->unk10 == NULL) {
        temp_a1->unk10 = temp_v1;
    } else {
        temp_a1->unk14->unk30 = temp_v1;
    }
    temp_a1->unk14 = temp_v1;
    temp_v1->unk14 = (s32) arg0->unk14;
    temp_v1->unk10 = (s32) arg0->unk1C;
    temp_v1->unk18 = (s32) arg0->unk20;
    temp_v1->unk4 = (s32) arg0->unk24;
    temp_v1->unk1C = (s32) arg0->unk28;
    temp_v1->unk20 = (s32) arg0->unk2C;
    temp_v1->unk24 = (s32) arg0->unk30;
    temp_v1->unk28 = (s32) arg0->unk10;
    temp_a0 = temp_a1->unk0;
    if ((temp_a0 >= 0) && (temp_a1->unk4 == 0)) {
        iWakeupThread(temp_a0);
    }
}

/* 0x006d0, 168 bytes */
void func_006D0(void *arg0, s32 arg1) {
    s32 sp10;
    void *var_v1;

    CpuSuspendIntr(&sp10);
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    if (D_025C8 == NULL) {
        D_025C8 = arg0;
    } else {
        var_v1 = D_025C8;
        if (var_v1->unk18 != 0) {
            do {
                var_v1 = var_v1->unk18;
            } while (var_v1->unk18 != 0);
        }
        var_v1->unk18 = arg0;
    }
    CpuResumeIntr(sp10);
}

/* 0x00778, 244 bytes */
void func_00778(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void *arg6) {
    s32 sp10;
    void *temp_v0;
    void *var_v1;

    CpuSuspendIntr(&sp10);
    arg0->unk38->unk4 = arg1;
    arg0->unk38->unk8 = arg2;
    arg0->unk0 = arg3;
    arg0->unk38->unkC = arg4;
    arg0->unk8 = arg5;
    arg0->unk30 = 0;
    arg0->unk2C = 0;
    arg0->unk34 = arg6;
    temp_v0 = arg6->unkC;
    var_v1 = temp_v0;
    if (temp_v0 == NULL) {
        arg6->unkC = arg0;
    } else {
        if (var_v1->unk2C != 0) {
            do {
                var_v1 = var_v1->unk2C;
            } while (var_v1->unk2C != 0);
        }
        var_v1->unk2C = arg0;
    }
    CpuResumeIntr(sp10);
}

/* 0x0086c, 180 bytes */
void *func_0086C(void *arg0) {
    s32 sp10;
    void *temp_s2;
    void *var_s0;
    void *var_v1;

    temp_s2 = arg0->unk38;
    CpuSuspendIntr(&sp10);
    var_s0 = temp_s2->unk10;
    var_v1 = var_s0;
    if (var_s0 == arg0) {
        temp_s2->unk10 = (void *) var_s0->unk30;
        goto block_8;
    }
    if (var_s0 != NULL) {
loop_3:
        if (var_s0 != arg0) {
            var_v1 = var_s0;
            var_s0 = var_s0->unk30;
            if (var_s0 != NULL) {
                goto loop_3;
            }
        }
        if (var_s0 == NULL) {
            goto block_6;
        }
        var_v1->unk30 = (s32) arg0->unk30;
block_8:
        CpuResumeIntr(sp10);
        return var_s0;
    }
block_6:
    CpuResumeIntr(sp10);
    return NULL;
}

/* 0x00920, 148 bytes */
void *func_00920(s32 *arg0) {
    s32 sp10;
    void *temp_v0;
    void *var_s0;

    CpuSuspendIntr(&sp10);
    var_s0 = D_025C8;
    if (var_s0 == arg0) {
        D_025C8 = var_s0->unk18;
    } else if (var_s0 != NULL) {
loop_4:
        temp_v0 = var_s0->unk18;
        if (temp_v0 != arg0) {
            var_s0 = temp_v0;
            if (var_s0 != NULL) {
                goto loop_4;
            }
        } else {
            var_s0->unk18 = (void *) temp_v0->unk18;
        }
    }
    CpuResumeIntr(sp10);
    return var_s0;
}

/* 0x009b4, 104 bytes */
void *func_009B4(void *arg0) {
    s32 sp10;
    void *temp_s0;

    CpuSuspendIntr(&sp10);
    temp_s0 = arg0->unk10;
    if (temp_s0 == NULL) {
        arg0->unk4 = 0;
    } else {
        arg0->unk4 = 1;
        arg0->unk10 = (void *) temp_s0->unk30;
    }
    CpuResumeIntr(sp10);
    return temp_s0;
}

/* 0x00a1c, 428 bytes */
s32 func_00A1C(void *arg0) {
    s32 sp18;
    s32 sp38;
    ? *var_v0_2;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_3;
    u32 temp_a1;
    void *temp_v0_3;

    var_s3 = 0;
    temp_v0_2 = arg0->unk38->unk8(arg0->unk18, arg0->unk0, arg0->unk4);
    if (temp_v0_2 != 0) {
        var_s3 = arg0->unk20;
    }
    CpuSuspendIntr(&sp38);
    temp_a1 = arg0->unk28;
    if (temp_a1 & 4) {
        var_v0_2 = func_0020C(&D_025B0, (s32) (temp_a1 >> 0x10));
    } else {
        var_v0_2 = func_001BC(&D_025B0, temp_a1);
    }
    CpuResumeIntr(sp38);
    var_v0_2->unk20 = 0x8000001A;
    var_v0_2->unk1C = (s32) arg0->unk10;
    var_s1 = 0;
    if (arg0->unk24 != 0) {
        do {
            temp_v0 = sceSifSendCmd(0x80000018, var_v0_2, 0x40, temp_v0_2, arg0->unk1C, var_s3);
        } while (temp_v0 == 0);
        return temp_v0;
    }
    var_v0_2->unk18 = 0;
    var_v0_2->unk10 = 0;
    if (var_s3 > 0) {
        var_s1 = 1;
        sp18 = temp_v0_2;
        sp18.unk8 = var_s3;
        sp18.unkC = 0;
        sp18.unk4 = (s32) arg0->unk1C;
    }
    temp_v0_3 = &sp18 + (var_s1 * 0x10);
    temp_v0_3->unk0 = var_v0_2;
    temp_v0_3->unk8 = 0x40;
    temp_v0_3->unkC = 0;
    temp_v0_3->unk4 = (s32) arg0->unk14;
loop_12:
    CpuSuspendIntr(&sp38);
    temp_s0 = sceSifSetDma(&sp18, var_s1 + 1);
    var_v0 = CpuResumeIntr(sp38);
    if (temp_s0 == 0) {
        var_v0_3 = 0xFFFE;
        do {
            var_v0_3 -= 1;
        } while (var_v0_3 != -1);
        var_v0 = var_v0_3 + 1;
        if (temp_s0 == 0) {
            goto loop_12;
        }
    }
    return var_v0;
}

/* 0x00bc8, 72 bytes */
void func_00BC8(void *arg0) {
    void *temp_v0;

loop_1:
    temp_v0 = func_009B4(arg0);
    if (temp_v0 != NULL) {
        func_00A1C(temp_v0);
        goto loop_1;
    }
    arg0->unk8 = 1;
    SleepThread();
    arg0->unk8 = 0;
    goto loop_1;
}

/* 0x00c10, 428 bytes */
void func_00C10(void *arg0) {
    s32 sp18;
    ? *temp_s0;
    ? *temp_s0_2;
    void *temp_s4;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_s4 = arg0 + 0xC;
    temp_s0 = temp_s4->unk8;
    CpuSuspendIntr(&sp18);
    temp_v0 = AllocSysMemory(0, 0x3C, NULL);
    if (temp_v0 == NULL) {
        printf("AllocSysMemory() failed.\n");
    }
    temp_v0_2 = AllocSysMemory(0, 0x1C, NULL);
    if (temp_v0_2 == NULL) {
        printf("AllocSysMemory() failed.\n");
    }
    temp_v0_3 = AllocSysMemory(0, temp_s4->unk10, NULL);
    if (temp_v0_3 == NULL) {
        printf("AllocSysMemory() failed.\n");
    }
    CpuResumeIntr(sp18);
    func_006D0(temp_v0_2, GetThreadId());
    temp_v0->unk0 = temp_v0_3;
    temp_v0->unk34 = temp_v0_2;
    temp_v0->unk30 = 0;
    temp_v0->unk38 = (s32) temp_s4->unkC;
    temp_v0_2->unkC = temp_v0;
    temp_v0_2->unk8 = 0;
    CpuSuspendIntr(&sp18);
    temp_s0_2 = func_001BC(temp_s0);
    CpuResumeIntr(sp18);
    temp_s0_2->unk14 = (s32) arg0->unkC;
    temp_s0_2->unk20 = 0x80000019;
    temp_s0_2->unk24 = temp_v0;
    temp_s0_2->unk28 = temp_v0_3;
    temp_s0_2->unk2C = 0;
    temp_s0_2->unk1C = (s32) temp_s4->unk4;
    sceSifSendCmd(0x80000018, temp_s0_2, 0x40, 0, 0, 0);
    CpuSuspendIntr(&sp18);
    FreeSysMemory(arg0);
    CpuResumeIntr(sp18);
    func_00BC8(temp_v0_2);
}

/* 0x00dbc, 888 bytes, msifrpc export 17 */
void sceSifMEntryLoop(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp18;
    s32 sp20;
    void (*sp28)(void *);
    s32 sp2C;
    s32 sp30;
    ? sp38;
    s32 sp80;
    void *sp84;
    ? *var_v0;
    s32 *temp_v0_2;
    s32 *var_v1;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 var_s0;
    u32 temp_a1;
    void *temp_s1;
    void *temp_s2;

    ReferThreadStatus(0, &sp38);
    ChangeThreadPriority(0, 0x10);
    arg0->unk4 = arg1;
    arg0->unk8 = arg2;
    arg0->unkC = arg3;
    arg0->unk14 = 0;
    arg0->unk10 = 0;
    sp18 = 0;
    temp_v0 = CreateMbx(&sp18);
    arg0->unk0 = temp_v0;
    if (temp_v0 == 0) {
        printf("CreateMbx() failed.\n");
    }
    CpuSuspendIntr(&sp80);
    var_v1 = D_025D4;
    if (var_v1 != NULL) {
loop_3:
        temp_v0_2 = var_v1->unk14;
        if (temp_v0_2 != NULL) {
            var_v1 = temp_v0_2;
            goto loop_3;
        }
        var_v1->unk14 = arg0;
    } else {
        D_025D4 = arg0;
    }
loop_9:
    CpuResumeIntr(sp80);
loop_10:
    temp_v0_3 = ReceiveMbx(&sp84, arg0->unk0);
    if (temp_v0_3 == 0) {
block_13:
        temp_v1 = sp84->unk8;
        if (temp_v1 == 0x80000019) {
            sp28 = func_00C10;
            sp20 = 0x02000000;
            sp2C = sp84->unk20;
            sp30 = sp84->unk24;
            temp_v0_4 = CreateThread(&sp20);
            if (temp_v0_4 >= 0) {
                StartThread(temp_v0_4, sp84);
            } else {
                printf("StartThread() failed.\n");
            }
        } else if (temp_v1 == 0x8000001D) {
            temp_s1 = sp84->unk28;
            temp_s2 = sp84 + 0xC;
            temp_v0_5 = TerminateThread(*temp_s1->unk34);
            if (temp_v0_5 != 0) {
                Kprintf("TerminateThread(): ret = %d\n", temp_v0_5);
            }
            var_s0 = DeleteThread(*temp_s1->unk34);
            if (var_s0 != 0) {
                if (var_s0 == -0x19E) {
                    var_s0 = 2;
                } else {
                    Kprintf("DeleteThread(): ret = %d\n", var_s0);
                }
            } else {
                var_s0 = 1;
                func_00920(temp_s1->unk34);
                CpuSuspendIntr(&sp80);
                FreeSysMemory(temp_s1->unk34);
                FreeSysMemory(temp_s1->unk0);
                CpuResumeIntr(sp80);
                func_0086C(temp_s1);
                CpuSuspendIntr(&sp80);
                FreeSysMemory(temp_s1);
                CpuResumeIntr(sp80);
            }
            CpuSuspendIntr(&sp80);
            temp_a1 = temp_s1->unk28;
            if (temp_a1 & 4) {
                var_v0 = func_0020C(temp_s2->unk8, (s32) (temp_a1 >> 0x10));
            } else {
                var_v0 = func_001BC(temp_s2->unk8, temp_a1);
            }
            CpuResumeIntr(sp80);
            var_v0->unk14 = (s32) sp84->unkC;
            var_v0->unk20 = 0x8000001D;
            var_v0->unk24 = var_s0;
            var_v0->unk28 = 0;
            var_v0->unk2C = 0;
            var_v0->unk1C = (s32) temp_s2->unk4;
            if (sceSifSendCmd(0x80000018, var_v0, 0x40, 0, 0, 0) == 0) {
                printf("%s(): sceSifSendCmd failed.\n", "sceSifMEntryLoop");
            }
            CpuSuspendIntr(&sp80);
            FreeSysMemory(sp84);
            goto loop_9;
        }
        goto loop_10;
    }
    if (temp_v0_3 != -0x1A9) {
        printf("ReceiveMbx() failed.\n");
        goto block_13;
    }
    printf("msifrpc: quit\n");
    ChangeThreadPriority(0, sp58);
}

/* 0x01134, 200 bytes, msifrpc export 16 */
s32 sceSifMTermRpc(s32 arg0) {
    s32 sp10;
    s32 *var_s0;
    s32 *var_s1;

    CpuSuspendIntr(&sp10);
    var_s0 = D_025D4;
    var_s1 = NULL;
    if (var_s0 != NULL) {
loop_2:
        if (var_s0->unk4 == arg0) {
            if (var_s1 == NULL) {
                D_025D4 = var_s0->unk14;
            } else {
                var_s1->unk14 = (s32 *) var_s0->unk14;
            }
        } else {
            var_s1 = var_s0;
            var_s0 = var_s0->unk14;
            if (var_s0 != NULL) {
                goto loop_2;
            }
        }
    }
    CpuResumeIntr(sp10);
    if (var_s0 != NULL) {
        DeleteMbx(*var_s0);
        DelayThread(0x186A0);
    }
    return 0;
}

/* 0x01270, 8 bytes, msifrpc export 0, msifrpc export 1, msifrpc export 2, msifrpc export 3, msifrpc export 5, msifrpc export 6, msifrpc export 7, msifrpc export 8, msifrpc export 9, msifrpc export 10, msifrpc export 11, msifrpc export 12, msifrpc export 13, msifrpc export 14, msifrpc export 15, msifrpc export 18, msifrpc export 19, msifrpc export 20, msifrpc export 21 */
void func_01270(void) {

}
