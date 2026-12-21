/* SIFCMD: module "IOP_SIF_rpc_interface" version 2.8
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x1c90 bytes, 48 functions, entry 0xd0.
 * Imports:
 *   loadcore 1.3: 6:RegisterLibraryEntries, 12:QueryBootMode
 *   intrman 1.2: 4:RegisterIntrHandler, 5:ReleaseIntrHandler, 6:EnableIntr, 7:DisableIntr, 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   stdio 1.3: 4:printf
 *   sifman 1.1: 2:?, 5:sceSifInit, 6:sceSifSetDChain, 7:sceSifSetDma, 22:sceSifSetMSFlag, 24:sceSifSetSMFlag, 27:sceSifSetSubAddr, 29:sceSifCheckInit, 32:sceSifSetDmaIntr
 *   thbase 1.2: 24:SleepThread, 26:iWakeupThread, 36:iSetAlarm, 41:GetSystemStatusFlag
 *   thevent 1.1: 4:CreateEventFlag, 7:iSetEventFlag, 8:ClearEventFlag, 10:WaitEventFlag
 * Exports library "sifcmd" 1.1 with 32 entries.
 */
s32 GetSystemStatusFlag(s32, s32);                  // extern
void *QueryBootMode(?);                             // extern
? iSetAlarm(s32 *, s32 (*)(? *), ? *);              // extern
? sceSifSetDChain(u8 *, s32, u8 *);                 // extern
s32 sceSifSetDma(s32 *, s32);                       // extern
s32 sceSifSetDmaIntr(s32 *, s32, s32, s32);         // extern
? sceSifSetMSFlag(?);                               // extern
? sceSifSetSMFlag(?);                               // extern
? sceSifSetSubAddr(? *);                            // extern
? sifman_2();                                       // extern
s32 func_006E8(void *);                             // static
void func_00BF0(void *arg0, ? *arg1);               // static
void func_00D18(void *arg0, ? *arg1);               // static
void func_01024(void *arg0, ? *arg1);               // static
void func_01264(void *arg0, ? *arg1);               // static
extern ? D_01A70;
static s32 D_01D00 = 0;
static ? D_01D10;
static ? D_01D90;
static ? D_01DD0;
static s32 D_01DD8;
static s32 D_01DDC;
static s32 D_01DE4;
static s32 D_01DF0;
static ? D_01DF4;
static ? D_01E00;
static ? D_01E04;
static s32 D_01F80[0x20];
static ? D_02000;
static ? D_02800;
static ? D_03000;
static ? D_03800;
static ? D_03804;
static void *D_03828[6];
static s8 D_01CC4[0x1C] = {
    0x20,
    0x4E,
    0x6F,
    0x20,
    0x53,
    0x49,
    0x46,
    0x43,
    0x4D,
    0x44,
    0x2F,
    0x52,
    0x50,
    0x43,
    0x20,
    0x73,
    0x65,
    0x72,
    0x76,
    0x69,
    0x63,
    0x65,
    0xA,
    0,
    0,
    0,
    0,
    0,
}; // const

/* 0x00000, 28 bytes */
void func_00000(void *arg0, void *arg1) {
    *((arg0->unk10 * 4) + arg1->unk1C) = arg0->unk14;
}

/* 0x0001c, 12 bytes */
void func_0001C(void *arg0, void *arg1) {
    arg1->unk8 = (s32) arg0->unk10;
}

/* 0x00028, 24 bytes, sifcmd export 6 */
s32 sceSifGetSreg(s32 arg0) {
    return D_01F80[arg0];
}

/* 0x00040, 28 bytes, sifcmd export 7 */
void sceSifSetSreg(s32 arg0, s32 arg1) {
    D_01F80[arg0] = arg1;
}

/* 0x0005c, 16 bytes */
? *func_0005C(void) {
    return &D_01DD0;
}

/* 0x0006c, 100 bytes */
void func_0006C(void *arg0, void *arg1) {
    if (arg0->unkC == 0) {
        iSetEventFlag(arg1->unk20, 0x100U);
        sceSifSetMSFlag(0x20000);
        arg1->unk8 = (s32) arg0->unk10;
        return;
    }
    iSetEventFlag(arg1->unk20, 0x800U);
}

/* 0x000d0, 456 bytes, sifcmd export 0, module entry */
s32 func_000D0(void) {
    s32 temp_v1;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a1;
    s32 var_v0;
    s32 var_v0_2;
    s8 *var_a0;
    void *temp_v0;

    temp_v0 = QueryBootMode(3);
    if (temp_v0 != NULL) {
        temp_v1 = temp_v0->unk4;
        if (temp_v1 & 1) {
            var_a0 = " No SIF service(sifcmd)\n";
            goto block_5;
        }
        if (temp_v1 & 2) {
            var_a0 = D_01CC4;
block_5:
            printf(var_a0);
            return 1;
        }
        goto block_6;
    }
block_6:
    if (sceSifCheckInit() == 0) {
        sceSifInit();
    }
    var_v0 = 1;
    if (RegisterLibraryEntries(&D_01A70) == 0) {
        var_a0_2 = 0;
        var_a1 = 0;
        D_01DD0.unk0 = &D_01D10;
        D_01DD0.unk4 = &D_01D90;
        D_01DD0.unkC = &D_01E00;
        D_01DD0.unk10 = 0x20;
        D_01DD0.unk8 = 0;
        D_01DD0.unk14 = 0;
        D_01DD0.unk18 = 0;
        D_01DD0.unk1C = D_01F80;
        D_01DD0.unk24 = 0;
        D_01DD0.unk28 = 0;
        do {
            *(&D_01E00 + var_a1) = 0;
            *(&D_01E04 + var_a1) = 0;
            var_a0_2 += 1;
            var_a1 += 0xC;
        } while (var_a0_2 < 0x20);
        var_a0_3 = 0x1F;
        var_v0_2 = 0x7C;
        do {
            *(D_01F80 + var_v0_2) = 0;
            var_a0_3 -= 1;
            var_v0_2 -= 4;
        } while (var_a0_3 >= 0);
        D_01E00.unk0 = func_0001C;
        D_01E00.unk4 = &D_01DD0;
        D_01E00.unkC = func_00000;
        D_01E00.unk10 = &D_01DD0;
        D_01DD0.unk20 = GetSystemStatusFlag(var_a0_3, var_a1);
        D_01E00.unk18 = func_0006C;
        D_01E00.unk1C = &D_01DD0;
        RegisterIntrHandler(0x2B, 1, func_006E8, &D_01DD0);
        EnableIntr(0x22B);
        sceSifSetSubAddr(&D_01D10);
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x00298, 52 bytes, sifcmd export 2 */
s32 func_00298(void) {
    s32 sp10;

    DisableIntr(0x2B, &sp10);
    ReleaseIntrHandler(0x2B);
    sifman_2();
    return 0;
}

/* 0x002cc, 56 bytes, sifcmd export 4 */
void sceSifInitCmd(void) {
    sceSifSetSMFlag(0x20000);
    WaitEventFlag(D_01DF0, 0x100U, 0, NULL);
}

/* 0x00304, 44 bytes, sifcmd export 5 */
void sceSifExitCmd(void) {
    s32 sp10;

    DisableIntr(0x2B, &sp10);
    ReleaseIntrHandler(0x2B);
}

/* 0x00330, 24 bytes, sifcmd export 8 */
s32 sceSifSetCmdBuffer(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = D_01DE4.unk0;
    D_01DE4.unk0 = arg0;
    D_01DE4.unk4 = arg1;
    return temp_v0;
}

/* 0x00348, 24 bytes, sifcmd export 9 */
s32 sceSifSetSysCmdBuffer(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = D_01DDC.unk0;
    D_01DDC.unk0 = arg0;
    D_01DDC.unk4 = arg1;
    return temp_v0;
}

/* 0x00360, 112 bytes, sifcmd export 10 */
void sceSifAddCmdHandler(s32 arg0, void (*arg1)(void *, ? *), void *arg2) {
    s32 temp_v0;
    s32 temp_v0_2;
    void *var_v0;

    if (arg0 < 0) {
        temp_v0 = (arg0 & 0x7FFFFFFF) * 0xC;
        *(temp_v0 + D_01DDC) = arg1;
        var_v0 = temp_v0 + D_01DDC;
    } else {
        temp_v0_2 = arg0 * 0xC;
        *(temp_v0_2 + D_01DE4) = arg1;
        var_v0 = temp_v0_2 + D_01DE4;
    }
    var_v0->unk4 = arg2;
}

/* 0x003d0, 80 bytes, sifcmd export 11 */
void sceSifRemoveCmdHandler(s32 arg0) {
    if (arg0 < 0) {
        *(((arg0 & 0x7FFFFFFF) * 0xC) + D_01DDC) = 0;
        return;
    }
    *((arg0 * 0xC) + D_01DE4) = 0;
}

/* 0x00420, 352 bytes */
s32 func_00420(s32 arg0, s32 arg1, ? *arg2, u8 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp30;
    s32 temp_s0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v0;
    void *temp_v1;

    if ((u32) (arg3 - 0x10) >= 0x61U) {
        return 0;
    }
    var_s0_2 = 0;
    if (arg6 > 0) {
        var_s0_2 = 1;
        sp14 = arg5;
        sp18 = arg6;
        sp1C = 0;
        sp10 = arg4;
        arg2->unk4 = arg5;
        arg2->unk0 = (s32) (arg2->unk0 | (arg6 << 8));
    } else {
        arg2->unk4 = 0;
        arg2->unk0 = (s32) arg2->unk0;
    }
    temp_v1 = &sp10 + (var_s0_2 * 0x10);
    temp_s0 = var_s0_2 + 1;
    arg2->unk0 = arg3;
    arg2->unk8 = arg0;
    temp_v1->unk0 = arg2;
    temp_v1->unkC = 4;
    temp_v1->unk8 = (s32) arg3;
    temp_v1->unk4 = (s32) D_01DD8;
    if (arg1 & 1) {
        if (arg1 & 8) {
            var_s0 = sceSifSetDmaIntr(&sp10, temp_s0, arg7, arg8);
        } else {
            var_s0 = sceSifSetDma(&sp10, temp_s0);
        }
    } else {
        CpuSuspendIntr(&sp30);
        if (arg1 & 8) {
            var_v0 = sceSifSetDmaIntr(&sp10, temp_s0, arg7, arg8);
        } else {
            var_v0 = sceSifSetDma(&sp10, temp_s0);
        }
        var_s0 = var_v0;
        CpuResumeIntr(sp30);
    }
    return var_s0;
}

/* 0x00580, 76 bytes, sifcmd export 12 */
void sceSifSendCmd(s32 arg1, ? *arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_00420(0, arg1, arg2, (u8) arg3, arg4, arg5, 0, 0);
}

/* 0x005cc, 84 bytes, sifcmd export 28 */
void sceSifSendCmdIntr(s32 arg1, ? *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_00420(8, arg1, arg2, (u8) arg3, arg4, arg5, arg6, arg7);
}

/* 0x00620, 76 bytes, sifcmd export 13 */
void isceSifSendCmd(s32 arg1, ? *arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_00420(1, arg1, arg2, (u8) arg3, arg4, arg5, 0, 0);
}

/* 0x0066c, 84 bytes, sifcmd export 29 */
void isceSifSendCmdIntr(s32 arg1, ? *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_00420(9, arg1, arg2, (u8) arg3, arg4, arg5, arg6, arg7);
}

/* 0x006c0, 20 bytes, sifcmd export 26 */
void sceSifSetSif1CB(s32 arg0, s32 arg1) {
    D_01DF4.unk0 = arg0;
    D_01DF4.unk4 = arg1;
}

/* 0x006d4, 20 bytes, sifcmd export 27 */
void sceSifClearSif1CB(void) {
    D_01DF4.unk0 = 0;
    D_01DF4.unk4 = 0;
}

/* 0x006e8, 312 bytes */
s32 func_006E8(void *arg0) {
    u8 sp10;
    ? (*temp_v0)(s32);
    ? (*temp_v1_5)(u8 *, s32, u8 *);
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u8 *var_a0;
    u8 *var_a2;
    void *temp_v0_3;

    temp_v0 = arg0->unk24;
    if (temp_v0 != NULL) {
        temp_v0(arg0->unk28);
    }
    var_a2 = arg0->unk0;
    temp_v1 = *var_a2 & 0xFF;
    if (temp_v1 == 0) {
        sceSifSetDChain();
        return 1;
    }
    *var_a2 = 0;
    var_v0 = temp_v1 + 3;
    var_a0 = var_a2;
    if (var_v0 < 0) {
        var_v0 = temp_v1 + 6;
    }
    temp_v1_2 = var_v0 >> 2;
    var_a1 = 0;
    if (temp_v1_2 > 0) {
        var_a2 = &sp10;
        do {
            temp_v0_2 = *var_a0;
            var_a0 += 4;
            var_a1 += 1;
            *var_a2 = temp_v0_2;
            var_a2 += 4;
        } while (var_a1 < temp_v1_2);
    }
    sceSifSetDChain(var_a0, var_a1, var_a2);
    if (sp10.unk8 < 0) {
        temp_v1_3 = sp10.unk8 & 0x7FFFFFFF;
        if (temp_v1_3 < arg0->unk10) {
            var_v1 = arg0->unkC;
            var_v0_2 = temp_v1_3 * 0xC;
            goto block_14;
        }
    } else {
        temp_v1_4 = sp10.unk8;
        if (temp_v1_4 < arg0->unk18) {
            var_v1 = arg0->unk14;
            var_v0_2 = temp_v1_4 * 0xC;
block_14:
            temp_v0_3 = var_v0_2 + var_v1;
            temp_v1_5 = temp_v0_3->unk0;
            if (temp_v1_5 != NULL) {
                temp_v1_5(&sp10, temp_v0_3->unk4, &sp10);
            }
        }
    }
    return 1;
}

/* 0x00820, 384 bytes, sifcmd export 14 */
void sceSifInitRpc(s32 mode) {
    s32 sp18;
    s32 sp20;
    s32 sp28;
    void *temp_s0;

    sceSifInitCmd();
    CpuSuspendIntr(&sp28);
    if (D_01D00 != 0) {
        CpuResumeIntr(sp28);
    } else {
        temp_s0 = &D_03804 - 4;
        D_03804.unk10 = &D_02800;
        D_01D00 = 1;
        D_03804.unk0 = &D_02000;
        D_03804.unk4 = 0x20;
        D_03804.unk8 = 0;
        D_03804.unkC = 0;
        D_03804.unk14 = 0x20;
        D_03804.unk18 = &D_03000;
        D_03804.unk1C = 0x20;
        D_03804.unk20 = 0;
        D_03804.unk-4 = 1;
        sceSifAddCmdHandler(0x80000008, func_00BF0, temp_s0, 0x20);
        sceSifAddCmdHandler(0x80000009, func_01024, temp_s0);
        sceSifAddCmdHandler(0x8000000A, func_01264, temp_s0);
        sceSifAddCmdHandler(0x8000000C, func_00D18, temp_s0);
        sp18 = 2;
        sp20 = 0;
        temp_s0->unk2C = CreateEventFlag(&sp18);
        temp_s0->unk30 = 0;
        CpuResumeIntr(sp28);
        D_02000.unk10 = 0;
        D_02000.unk14 = 1;
        sceSifSendCmd(0x80000000 | 1, &D_02000, 0x18, 0, 0, 0);
    }
    WaitEventFlag(GetSystemStatusFlag(), 0x800U, 0, NULL);
}

/* 0x009a0, 128 bytes */
s32 func_009A0(? *arg0) {
    s32 sp10;
    s32 temp_a1;
    s32 temp_v1;
    s32 var_s0;

    CpuSuspendIntr(&sp10);
    var_s0 = 0;
loop_1:
    temp_a1 = arg0->unk30;
    temp_v1 = 1 << var_s0;
    if (!(temp_a1 & temp_v1)) {
        arg0->unk30 = (s32) (temp_a1 | temp_v1);
        CpuResumeIntr(sp10);
        return var_s0;
    }
    var_s0 += 1;
    if (var_s0 >= 0x20) {
        CpuResumeIntr(sp10);
        return -1;
    }
    goto loop_1;
}

/* 0x00a20, 84 bytes */
void func_00A20(? *arg0, s32 arg1) {
    s32 sp10;

    CpuSuspendIntr(&sp10);
    arg0->unk30 = (s32) (arg0->unk30 & ~(1 << arg1));
    CpuResumeIntr(sp10);
}

/* 0x00a74, 200 bytes */
? *func_00A74(? *arg0) {
    s32 sp10;
    ? *var_s0;
    s32 temp_v0;
    s32 var_v1;
    s32 var_v1_2;
    void *var_a1;

    CpuSuspendIntr(&sp10);
    var_s0 = arg0->unk4;
    var_v1 = 0;
    if (arg0->unk8 > 0) {
        var_a1 = var_s0 + 0x14;
loop_2:
        if (!(var_a1->unk-4 & 2)) {
            var_a1->unk-4 = (s32) ((var_v1 << 0x10) | 6);
            temp_v0 = arg0->unk0;
            var_v1_2 = temp_v0 + 1;
            arg0->unk0 = var_v1_2;
            if (var_v1_2 == 1) {
                var_v1_2 = 1;
                arg0->unk0 = (s32) (temp_v0 + 2);
            }
            var_a1->unk4 = var_v1_2;
            var_a1->unk0 = var_s0;
            CpuResumeIntr(sp10);
            return var_s0;
        }
        var_v1 += 1;
        var_a1 += 0x40;
        var_s0 += 0x40;
        if (var_v1 >= arg0->unk8) {
            goto block_7;
        }
        goto loop_2;
    }
block_7:
    CpuResumeIntr(sp10);
    return NULL;
}

/* 0x00b3c, 24 bytes */
void func_00B3C(? *arg0) {
    arg0->unk18 = 0;
    arg0->unk10 = (s32) (arg0->unk10 & ~2);
}

/* 0x00b54, 80 bytes */
? *func_00B54(? *arg0) {
    s32 temp_hi;

    temp_hi = (s32) arg0->unk24 % (s32) arg0->unk18;
    arg0->unk24 = temp_hi;
    arg0->unk24 = (s32) (temp_hi + 1);
    return arg0->unk14 + (temp_hi << 6);
}

/* 0x00ba4, 76 bytes */
? *func_00BA4(? *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= arg0->unk20)) {
        return func_00B54();
    }
    return arg0->unk1C + (arg1 << 6);
}

/* 0x00bf0, 216 bytes */
void func_00BF0(void *arg0, ? *arg1) {
    ? (*temp_v0)(s32);
    s32 temp_v0_2;
    u32 temp_v1;
    void *temp_s0;
    void *temp_v1_2;
    void *temp_v1_3;

    temp_v1 = arg0->unk20;
    switch (temp_v1) {                              // irregular
    case 0x8000000A:
        temp_v1_2 = arg0->unk1C;
        temp_v0 = temp_v1_2->unk1C;
        if (temp_v0 != NULL) {
            temp_v0(temp_v1_2->unk20);
        }
        break;
    case 0x80000009:
        temp_v1_3 = arg0->unk1C;
        temp_v1_3->unk24 = (s32) arg0->unk24;
        temp_v1_3->unk14 = (s32) arg0->unk28;
        break;
    }
    temp_s0 = arg0->unk1C;
    temp_v0_2 = temp_s0->unk8;
    if (temp_v0_2 >= 0) {
        iSetEventFlag(arg1->unk2C, 1 << temp_v0_2);
    }
    func_00B3C(temp_s0->unk0);
    temp_s0->unk0 = NULL;
}

/* 0x00cc8, 80 bytes */
s32 func_00CC8(? *arg0) {
    s32 var_v0;

    var_v0 = 0xF000;
    if (isceSifSendCmd(0x80000008, arg0, 0x40, arg0->unk24, arg0->unk28, arg0->unk2C) != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x00d18, 224 bytes */
void func_00D18(void *arg0, ? *arg1) {
    s32 sp18;
    s32 sp1C;
    ? *var_s0;
    u32 temp_v1;

    temp_v1 = arg0->unk10;
    if (temp_v1 & 4) {
        var_s0 = func_00BA4(arg1, (s32) (temp_v1 >> 0x10));
    } else {
        var_s0 = func_00B54(arg1);
    }
    var_s0->unk14 = (s32) arg0->unk14;
    var_s0->unk20 = 0x8000000C;
    var_s0->unk1C = (s32) arg0->unk1C;
    var_s0->unk24 = (s32) arg0->unk20;
    var_s0->unk28 = (s32) arg0->unk24;
    var_s0->unk2C = (s32) arg0->unk28;
    if (isceSifSendCmd(0x80000008, var_s0, 0x40, arg0->unk20, arg0->unk24, arg0->unk28) == 0) {
        sp1C = 0;
        sp18 = 0xF000;
        iSetAlarm(&sp18, func_00CC8, var_s0);
    }
}

/* 0x00df8, 388 bytes, sifcmd export 23 */
s32 sceSifGetOtherData(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    ? *temp_v0;
    s32 temp_v0_2;
    s32 var_v0;

    temp_v0 = func_00A74(&D_03800);
    var_v0 = -1;
    if (temp_v0 != NULL) {
        arg0->unk0 = temp_v0;
        arg0->unk4 = (s32) temp_v0->unk18;
        temp_v0->unk14 = temp_v0;
        temp_v0->unk1C = arg0;
        temp_v0->unk20 = arg1;
        temp_v0->unk24 = arg2;
        temp_v0->unk28 = arg3;
        if (!(arg4 & 1)) {
            temp_v0_2 = func_009A0(&D_03800);
            arg0->unk8 = temp_v0_2;
            if (temp_v0_2 < 0) {
                func_00B3C(temp_v0);
                return -4;
            }
            if (sceSifSendCmd(0x8000000C, temp_v0, 0x40, 0, 0, 0) == 0) {
                func_00B3C(temp_v0);
                func_00A20(&D_03800, arg0->unk8);
                return -2;
            }
            WaitEventFlag(D_03800.unk2C, 1 << arg0->unk8, 0, NULL);
            ClearEventFlag(D_03800.unk2C, ~(1 << arg0->unk8));
            func_00A20(&D_03800, arg0->unk8);
            return 0;
        }
        arg0->unk8 = -1;
        var_v0 = 0;
        if (sceSifSendCmd(0x8000000C, temp_v0, 0x40, 0, 0, 0) == 0) {
            func_00B3C(temp_v0);
            var_v0 = -2;
        }
        // Duplicate return node #9. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x00f7c, 96 bytes */
void *func_00F7C(s32 arg0, ? *arg1) {
    void *var_a1;
    void *var_v1;

    var_a1 = arg1->unk28;
    if (var_a1 != NULL) {
loop_1:
        var_v1 = var_a1->unk8;
        if (var_v1 != NULL) {
loop_2:
            if (var_v1->unk0 != arg0) {
                var_v1 = var_v1->unk38;
                if (var_v1 == NULL) {
                    goto block_4;
                }
                goto loop_2;
            }
            return var_v1;
        }
block_4:
        var_a1 = var_a1->unk14;
        if (var_a1 == NULL) {
            // Duplicate return node #5. Try simplifying control flow for better match
            return NULL;
        }
        goto loop_1;
    }
    return NULL;
}

/* 0x00fdc, 72 bytes */
s32 func_00FDC(? *arg0) {
    s32 var_v0;

    var_v0 = 0xF000;
    if (isceSifSendCmd(0x80000008, arg0, 0x40, 0, 0, 0) != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x01024, 208 bytes */
void func_01024(void *arg0, ? *arg1) {
    s32 sp18;
    s32 sp1C;
    ? *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_00B54(arg1);
    temp_v0->unk14 = (s32) arg0->unk14;
    temp_v0->unk20 = 0x80000009;
    temp_v0->unk1C = (s32) arg0->unk1C;
    temp_v0_2 = func_00F7C(arg0->unk20, arg1);
    if (temp_v0_2 == NULL) {
        temp_v0->unk24 = NULL;
        temp_v0->unk28 = 0;
    } else {
        temp_v0->unk24 = temp_v0_2;
        temp_v0->unk28 = (s32) temp_v0_2->unk8;
    }
    if (isceSifSendCmd(0x80000008, temp_v0, 0x40, 0, 0, 0) == 0) {
        sp1C = 0;
        sp18 = 0xF000;
        iSetAlarm(&sp18, func_00FDC, temp_v0);
    }
}

/* 0x010f4, 368 bytes, sifcmd export 15 */
s32 sceSifBindRpc(void *arg0, s32 arg1, s32 arg2) {
    ? *temp_v0;
    s32 temp_v0_2;
    s32 var_v0;

    arg0->unk10 = 0;
    arg0->unk24 = 0;
    temp_v0 = func_00A74(&D_03800);
    var_v0 = -1;
    if (temp_v0 != NULL) {
        arg0->unk0 = temp_v0;
        arg0->unk4 = (s32) temp_v0->unk18;
        temp_v0->unk14 = temp_v0;
        temp_v0->unk1C = arg0;
        temp_v0->unk20 = arg1;
        if (!(arg2 & 1)) {
            temp_v0_2 = func_009A0(&D_03800);
            arg0->unk8 = temp_v0_2;
            if (temp_v0_2 < 0) {
                func_00B3C(temp_v0);
                return -4;
            }
            if (sceSifSendCmd(0x80000009, temp_v0, 0x40, 0, 0, 0) == 0) {
                func_00B3C(temp_v0);
                func_00A20(&D_03800, arg0->unk8);
                return -2;
            }
            WaitEventFlag(D_03800.unk2C, 1 << arg0->unk8, 0, NULL);
            ClearEventFlag(D_03800.unk2C, ~(1 << arg0->unk8));
            func_00A20(&D_03800, arg0->unk8);
            return 0;
        }
        arg0->unk8 = -1;
        var_v0 = 0;
        if (sceSifSendCmd(0x80000009, temp_v0, 0x40, 0, 0, 0) == 0) {
            func_00B3C(temp_v0);
            var_v0 = -2;
        }
        // Duplicate return node #9. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x01264, 216 bytes */
void func_01264(void *arg0) {
    s32 temp_a0;
    void *temp_a1;
    void *temp_v1;

    temp_v1 = arg0->unk34;
    temp_a1 = temp_v1->unk40;
    if (temp_a1->unkC == NULL) {
        temp_a1->unkC = temp_v1;
    } else {
        temp_a1->unk10->unk3C = temp_v1;
    }
    temp_a1->unk10 = temp_v1;
    temp_v1->unk20 = (s32) arg0->unk14;
    temp_v1->unk1C = (s32) arg0->unk1C;
    temp_v1->unk24 = (s32) arg0->unk20;
    temp_v1->unkC = (s32) arg0->unk24;
    temp_v1->unk28 = (s32) arg0->unk28;
    temp_v1->unk2C = (s32) arg0->unk2C;
    temp_v1->unk30 = (s32) arg0->unk30;
    temp_v1->unk34 = (s32) arg0->unk10;
    temp_a0 = temp_a1->unk0;
    if ((temp_a0 >= 0) && (temp_a1->unk4 == 0)) {
        iWakeupThread(temp_a0);
    }
}

/* 0x0133c, 480 bytes, sifcmd export 16 */
s32 sceSifCallRpc(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    ? *temp_v0;
    s32 temp_v0_2;
    s32 var_v0;

    temp_v0 = func_00A74(&D_03800);
    var_v0 = -1;
    if (temp_v0 != NULL) {
        arg0->unk0 = temp_v0;
        arg0->unk1C = arg7;
        arg0->unk20 = arg8;
        arg0->unk4 = (s32) temp_v0->unk18;
        temp_v0->unk14 = temp_v0;
        temp_v0->unk1C = arg0;
        temp_v0->unk20 = arg1;
        temp_v0->unk24 = arg4;
        temp_v0->unk28 = arg5;
        temp_v0->unk2C = arg6;
        temp_v0->unk34 = (s32) arg0->unk24;
        if (arg2 & 1) {
            if (arg7 == 0) {
                temp_v0->unk30 = 0;
            } else {
                temp_v0->unk30 = 1;
            }
            arg0->unk8 = -1;
            var_v0 = 0;
            if (sceSifSendCmd(0x8000000A, temp_v0, 0x40, arg3, arg0->unk14, arg4) == 0) {
                func_00B3C(temp_v0);
                return -2;
            }
            // Duplicate return node #12. Try simplifying control flow for better match
            return var_v0;
        }
        temp_v0->unk30 = 1;
        temp_v0_2 = func_009A0(&D_03800);
        arg0->unk8 = temp_v0_2;
        if (temp_v0_2 < 0) {
            func_00B3C(temp_v0);
            return -4;
        }
        if (sceSifSendCmd(0x8000000A, temp_v0, 0x40, arg3, arg0->unk14, arg4) == 0) {
            func_00B3C(temp_v0);
            func_00A20(&D_03800, arg0->unk8);
            return -2;
        }
        WaitEventFlag(D_03800.unk2C, 1 << arg0->unk8, 0, NULL);
        ClearEventFlag(D_03800.unk2C, ~(1 << arg0->unk8));
        func_00A20(&D_03800, arg0->unk8);
        var_v0 = 0;
        // Duplicate return node #12. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x0151c, 72 bytes, sifcmd export 18 */
s32 sceSifCheckStatRpc(void *arg0) {
    void *temp_a1;

    temp_a1 = arg0->unk0;
    if ((temp_a1 == NULL) || (arg0->unk4 != temp_a1->unk18) || !(temp_a1->unk10 & 2)) {
        return 0;
    }
    return 1;
}

/* 0x01564, 168 bytes, sifcmd export 19 */
void sceSifSetRpcQueue(void *queue, s32 thread) {
    s32 sp10;
    void *var_v1;

    CpuSuspendIntr(&sp10);
    queue->unk0 = thread;
    queue->unk4 = 0;
    queue->unk8 = 0;
    queue->unkC = 0;
    queue->unk10 = 0;
    queue->unk14 = 0;
    if (*D_03828 == NULL) {
        *D_03828 = queue;
    } else {
        var_v1 = *D_03828;
        if (var_v1->unk14 != 0) {
            do {
                var_v1 = var_v1->unk14;
            } while (var_v1->unk14 != 0);
        }
        var_v1->unk14 = queue;
    }
    CpuResumeIntr(sp10);
}

/* 0x0160c, 224 bytes, sifcmd export 17 */
void sceSifRegisterRpc(void *server, s32 id, void *(*function)(s32, void *, s32), void *buffer, void *cancel, void *cancel_buffer, void *queue) {
    s32 sp10;
    void *temp_v0;
    void *var_v1;

    CpuSuspendIntr(&sp10);
    server->unk0 = id;
    server->unk4 = function;
    server->unk8 = buffer;
    server->unk3C = 0;
    server->unk38 = 0;
    server->unk10 = cancel;
    server->unk14 = cancel_buffer;
    server->unk40 = queue;
    temp_v0 = queue->unk8;
    var_v1 = temp_v0;
    if (temp_v0 == NULL) {
        queue->unk8 = server;
    } else {
        if (var_v1->unk38 != 0) {
            do {
                var_v1 = var_v1->unk38;
            } while (var_v1->unk38 != 0);
        }
        var_v1->unk38 = server;
    }
    CpuResumeIntr(sp10);
}

/* 0x016ec, 152 bytes, sifcmd export 24 */
void *sceSifRemoveRpc(s32 arg0, void *arg1) {
    s32 sp10;
    void *temp_v0;
    void *var_s0;

    CpuSuspendIntr(&sp10);
    var_s0 = arg1->unk8;
    if (var_s0 == arg0) {
        arg1->unk8 = (void *) var_s0->unk38;
    } else if (var_s0 != NULL) {
loop_4:
        temp_v0 = var_s0->unk38;
        if (temp_v0 != arg0) {
            var_s0 = temp_v0;
            if (var_s0 != NULL) {
                goto loop_4;
            }
        } else {
            var_s0->unk38 = (void *) temp_v0->unk38;
        }
    }
    CpuResumeIntr(sp10);
    return var_s0;
}

/* 0x01784, 148 bytes, sifcmd export 25 */
void *sceSifRemoveRpcQueue(s32 arg0) {
    s32 sp10;
    void *temp_v0;
    void *var_s0;

    CpuSuspendIntr(&sp10);
    var_s0 = *D_03828;
    if (var_s0 == arg0) {
        *D_03828 = var_s0->unk14;
    } else if (var_s0 != NULL) {
loop_4:
        temp_v0 = var_s0->unk14;
        if (temp_v0 != arg0) {
            var_s0 = temp_v0;
            if (var_s0 != NULL) {
                goto loop_4;
            }
        } else {
            var_s0->unk14 = (void *) temp_v0->unk14;
        }
    }
    CpuResumeIntr(sp10);
    return var_s0;
}

/* 0x01818, 104 bytes, sifcmd export 20 */
void *sceSifGetNextRequest(void *arg0) {
    s32 sp10;
    void *temp_s0;

    CpuSuspendIntr(&sp10);
    temp_s0 = arg0->unkC;
    if (temp_s0 == NULL) {
        arg0->unk4 = 0;
    } else {
        arg0->unk4 = 1;
        arg0->unkC = (void *) temp_s0->unk3C;
    }
    CpuResumeIntr(sp10);
    return temp_s0;
}

/* 0x01880, 424 bytes, sifcmd export 21 */
s32 sceSifExecRequest(void *arg0) {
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
    temp_v0_2 = arg0->unk4(arg0->unk24, arg0->unk8, arg0->unkC);
    if (temp_v0_2 != 0) {
        var_s3 = arg0->unk2C;
    }
    CpuSuspendIntr(&sp38);
    temp_a1 = arg0->unk34;
    if (temp_a1 & 4) {
        var_v0_2 = func_00BA4(&D_03800, (s32) (temp_a1 >> 0x10));
    } else {
        var_v0_2 = func_00B54(&D_03800, temp_a1);
    }
    CpuResumeIntr(sp38);
    var_v0_2->unk20 = 0x8000000A;
    var_v0_2->unk1C = (s32) arg0->unk1C;
    var_s1 = 0;
    if (arg0->unk30 != 0) {
        do {
            temp_v0 = sceSifSendCmd(0x80000008, var_v0_2, 0x40, temp_v0_2, arg0->unk28, var_s3);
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
        sp18.unk4 = (s32) arg0->unk28;
    }
    temp_v0_3 = &sp18 + (var_s1 * 0x10);
    temp_v0_3->unk0 = var_v0_2;
    temp_v0_3->unk8 = 0x40;
    temp_v0_3->unkC = 0;
    temp_v0_3->unk4 = (s32) arg0->unk20;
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

/* 0x01a28, 64 bytes, sifcmd export 22 */
void sceSifRpcLoop(void *queue) {
    void *temp_v0;

loop_1:
    temp_v0 = sceSifGetNextRequest(queue);
    if (temp_v0 != NULL) {
        sceSifExecRequest(temp_v0);
        goto loop_1;
    }
    SleepThread();
    goto loop_1;
}

/* 0x01b08, 8 bytes, sifcmd export 1, sifcmd export 3, sifcmd export 30, sifcmd export 31 */
void func_01B08(void) {

}
