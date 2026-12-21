/* DONGLE: module "" version 0.1
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x780 bytes, 9 functions, entry 0x740.
 * Imports:
 *   intrman 1.2: 9:CpuEnableIntr
 *   loadcore 1.3: 5:FlushDcache
 *   sifcmd 1.1: 14:sceSifInitRpc, 17:sceSifRegisterRpc, 19:sceSifSetRpcQueue, 22:sceSifRpcLoop
 *   thbase 1.2: 4:CreateThread, 6:StartThread, 20:GetThreadId
 *   usbd 1.1: 4:sceUsbdRegisterLdd, 5:sceUsbdUnregisterLdd, 6:sceUsbdScanStaticDescriptor, 7:sceUsbdSetPrivateData, 8:sceUsbdGetPrivateData, 9:sceUsbdOpenPipe, 10:sceUsbdClosePipe, 11:sceUsbdTransferPipe
 */
? FlushDcache();                                    // extern
? sceUsbdClosePipe(s32);                            // extern
void *sceUsbdGetPrivateData();                      // extern
s32 sceUsbdOpenPipe(s32, ?);                        // extern
s32 sceUsbdRegisterLdd(? *);                        // extern
void *sceUsbdScanStaticDescriptor(s32, ?, ?);       // extern
s32 sceUsbdSetPrivateData(s32, ? *, ?, ?);          // extern
? sceUsbdTransferPipe(s32, void *, ?, s8 *, void (*)(s32, s32, void *), void *); // extern
s32 func_00184(s32 arg0);                           // static
s32 func_00258(s32, s32);                           // static
void func_005C4();                                  // static
void *func_00644(s32, void *, s32);                 // static
extern ? D_007C0;
extern ? D_009C0;
extern s8 D_00A00;
extern s32 D_00A08;
extern s32 D_00A0C;
extern s32 D_00A10;
extern s32 D_00A14;
extern s32 D_00A18;
extern ? D_00A1C;
static ? D_0078C;                                   // unable to generate initializer: unknown type

/* 0x00114, 112 bytes */
void func_00114(s32 arg0, s32 arg1, void *arg2) {
    s32 var_a0;
    u8 *temp_a1;
    u8 temp_v1;

    if (arg0 == 0) {
        if (arg1 <= 0) {
            return;
        }
        if (arg2 != NULL) {
            if (arg2->unk50 != 0x0304C981) {
                return;
            }
            var_a0 = 0;
loop_8:
            if (var_a0 < 8) {
                temp_a1 = arg2 + var_a0;
                temp_v1 = temp_a1->unk0;
                var_a0 += 1;
                temp_a1->unk40 = temp_v1;
                goto loop_8;
            }
            arg2->unk58 = 1;
        }
    }
}

/* 0x00184, 212 bytes */
s32 func_00184(s32 arg0) {
    s8 sp28;
    s8 sp29;
    s16 sp2A;
    s16 sp2C;
    s16 sp2E;
    s32 var_s1;
    void *temp_v0;

    var_s1 = saved_reg_s1;
    temp_v0 = sceUsbdGetPrivateData();
    if ((temp_v0 == NULL) || (temp_v0->unk50 != 0x0304C981)) {
        return -1;
    }
    if (temp_v0->unk4C < 0) {
        var_s1 = sceUsbdOpenPipe(arg0, 0);
        if (var_s1 < 0) {
            return -1;
        }
        temp_v0->unk4C = var_s1;
        goto block_7;
    }
block_7:
    sp28 = 0xC0;
    sp29 = 4;
    sp2A = 0;
    sp2C = 0;
    sp2E = 0x10;
    sceUsbdTransferPipe(var_s1, temp_v0, 0x10, &sp28, func_00114, temp_v0);
    return 0;
}

/* 0x00258, 108 bytes */
s32 func_00258(void) {
    s32 temp_a0;
    void *temp_v0;

    temp_v0 = sceUsbdGetPrivateData();
    if ((temp_v0 == NULL) || (temp_v0->unk50 != 0x0304C981)) {
        return -1;
    }
    temp_a0 = temp_v0->unk4C;
    if (temp_a0 >= 0) {
        sceUsbdClosePipe(temp_a0);
    }
    temp_v0->unk4C = -1;
    return 0;
}

/* 0x002c4, 520 bytes */
s32 func_002C4(s32 arg0) {
    s32 var_s0;
    void *temp_s1;
    void *temp_s2;
    void *temp_v0;

    var_s0 = 0;
    if (D_00A10 == 0x0304C981) {
        return 0;
    }
    D_00A08 = -1;
    D_00A10 = -1;
    temp_s1 = sceUsbdScanStaticDescriptor(0, 1);
    temp_s2 = sceUsbdScanStaticDescriptor(arg0, 0, 2);
    temp_v0 = sceUsbdScanStaticDescriptor(arg0, 0, 4);
    if ((temp_s1 == NULL) || (temp_s2 == NULL) || (temp_v0 == NULL) || (temp_s1->unk1 != 1) || (temp_s2->unk1 != 2) || (temp_v0->unk1 != 4)) {
        return 0;
    }
    if ((temp_s1->unk2 == 0x110) && (temp_s1->unk4 == 0xFF) && (temp_s1->unk5 == 0) && (temp_s1->unk8 == 0x64F) && (temp_s1->unkA == 0xBD8) && (temp_s1->unkC == 0x105) && (temp_s1->unkE == 1) && (temp_s1->unkF == 2) && (temp_s1->unk10 == 0) && (temp_s1->unk11 == 1) && (temp_s2->unk7 == 0x80) && (temp_v0->unk7 == 0xFF) && (temp_v0->unk5 == 0xFF) && (temp_v0->unk6 == 0)) {
        if (sceUsbdSetPrivateData(arg0, &D_009C0, 2, 1) == 0) {
            D_00A08 = arg0;
            D_00A10 = 0x0304C981;
        }
        var_s0 = 1;
    }
    return var_s0;
}

/* 0x004cc, 128 bytes */
s32 func_004CC(void) {
    u32 var_v1;

    var_v1 = 0;
loop_2:
    if (var_v1 < 0x74U) {
        *(&D_009C0 + var_v1) = 0;
        var_v1 += 1;
        goto loop_2;
    }
    D_00A0C = -1;
    D_00A00 = 1;
    if (sceUsbdRegisterLdd(&D_0078C) != 0) {
        return 0;
    }
    D_00A14 = 1;
    return 1;
}

/* 0x0054c, 120 bytes */
s32 func_0054C(void) {
    s32 sp1C;
    s32 sp20;
    void (*sp24)();
    s32 sp28;
    s32 sp2C;
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    FlushDcache();
    CpuEnableIntr();
    sp1C = 0x02000000;
    sp24 = func_005C4;
    sp2C = 0x20;
    sp28 = 0x800;
    sp20 = 0;
    temp_v0 = CreateThread(&sp1C);
    if (temp_v0 > 0) {
        StartThread(temp_v0, NULL);
        var_s0 = 1;
    }
    return var_s0;
}

/* 0x005c4, 128 bytes */
void func_005C4(void) {
    ? sp34;
    s32 temp_v0;

    temp_v0 = GetThreadId();
    if (temp_v0 >= 0) {
        sceSifInitRpc(0);
        sceSifSetRpcQueue(&D_00A1C, temp_v0);
        sceSifRegisterRpc(&sp34, 0xF111, func_00644, &D_007C0, NULL, NULL, &D_00A1C);
        sceSifRpcLoop(&D_00A1C);
    }
}

/* 0x00644, 252 bytes */
void *func_00644(s32 arg0, void *arg1, s32 arg2) {
    s32 var_a1;
    u8 *temp_v0;
    u8 temp_v1;

    if (D_00A10 != 0x0304C981) {

    } else if (D_00A18 == 1) {
        var_a1 = 0;
loop_5:
        if (var_a1 < 8) {
            temp_v1 = (&D_009C0 + var_a1)->unk40;
            temp_v0 = arg1 + var_a1;
            var_a1 += 1;
            *temp_v0 = temp_v1;
            goto loop_5;
        }
        if ((D_00A0C >= 0) && (D_00A08 >= 0)) {
            func_00258(D_00A08, var_a1);
        }
    } else if (D_00A08 >= 0) {
        if (D_00A0C >= 0) {
            func_00258(D_00A08);
        }
        func_00184(D_00A08);
    }
    return arg1;
}

/* 0x00740, 52 bytes, module entry */
s32 func_00740(void) {
    if (func_004CC() == 1) {
        func_0054C();
    }
    return 0;
}
