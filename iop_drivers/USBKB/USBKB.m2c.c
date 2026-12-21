/* USBKB: module "USB_Keyboard_Driver" version 2.2
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x1c50 bytes, 24 functions, entry 0x0.
 * Imports:
 *   usbd 1.1: 4:sceUsbdRegisterLdd, 5:sceUsbdUnregisterLdd, 6:sceUsbdScanStaticDescriptor, 7:sceUsbdSetPrivateData, 8:sceUsbdGetPrivateData, 9:sceUsbdOpenPipe, 10:sceUsbdClosePipe, 11:sceUsbdTransferPipe, 13:sceUsbdGetDeviceLocation
 *   sysmem 1.1: 4:AllocSysMemory, 5:FreeSysMemory
 *   intrman 1.2: 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   sifcmd 1.1: 14:sceSifInitRpc, 17:sceSifRegisterRpc, 19:sceSifSetRpcQueue, 22:sceSifRpcLoop, 24:sceSifRemoveRpc, 25:sceSifRemoveRpcQueue
 *   stdio 1.3: 4:printf
 *   sysclib 1.3: 22:strcmp, 36:strtol
 *   thbase 1.2: 4:CreateThread, 5:DeleteThread, 6:StartThread, 10:TerminateThread, 20:GetThreadId
 */
? sceSifRemoveRpc(s32 *, s32 *);                    // extern
? sceSifRemoveRpcQueue(s32 *);                      // extern
? sceUsbdClosePipe(s32);                            // extern
s32 sceUsbdGetDeviceLocation(s32, u8 *);            // extern
s32 *sceUsbdGetPrivateData();                       // extern
s32 sceUsbdOpenPipe(s32, void *);                   // extern
s32 sceUsbdRegisterLdd(? *);                        // extern
void *sceUsbdScanStaticDescriptor(s32, void *, ?);  // extern
? sceUsbdSetPrivateData(s32, s32 *);                // extern
s32 sceUsbdTransferPipe(s32, s32 *, s32, s8 *, void (*)(s32, s32 *, s32 *), s32 *); // extern
? sceUsbdUnregisterLdd(? *);                        // extern
void func_00554();                                  // static
s32 func_00690();                                   // static
void func_006F8();                                  // static
void *func_0076C(s32, void *, s32);                 // static
void *func_00844(s32 arg1, void *);                 // static
void *func_008C4(s32 arg1, void *);                 // static
u8 *func_00A50(s32 arg1, void *);                   // static
void func_00B8C(s32 arg1, void *);                  // static
void func_00CBC(s32 arg0, s32 *arg2, s32 *arg2);    // static
void func_00CF4(s32 arg1, void *);                  // static
u8 *func_00D88(s32 arg1, void *);                   // static
s32 *func_01244(s32 arg0, s32 arg1, u8 arg2, u8 arg3); // static
void func_01438(s32 *arg0);                         // static
void func_01458(s32 arg0, s32 *arg2, s32 *arg2);    // static
void func_0152C(s32 arg0, s32 *arg2, s32 *arg2);    // static
void func_01574(s32 *arg0);                         // static
void func_015FC(s32 arg0, s32 *arg2, s32 *arg2);    // static
void func_01644(s32 *arg0);                         // static
void func_016AC(s32 arg0, s32 *arg2, s32 *arg2);    // static
void func_019D8(s32 arg0, s32 *arg2, s32 *arg2);    // static
static ? D_02048;                                   // unable to generate initializer: unknown type
static s32 D_02080;
static s32 D_02084;
static s32 **D_02088;
static u8 **D_0208C;
static s32 D_02090;
static ? D_02094;
static s32 D_020F0;
static ? D_020F8;
static s32 D_02188;
static s32 D_0218C;
static s8 D_01D44[0x34] = {
    0x75,
    0x73,
    0x62,
    0x6B,
    0x65,
    0x79,
    0x62,
    0x64,
    0x2E,
    0x69,
    0x72,
    0x78,
    0x20,
    0x3A,
    0x20,
    0x49,
    0x6C,
    0x6C,
    0x65,
    0x67,
    0x61,
    0x6C,
    0x20,
    0x66,
    0x75,
    0x6E,
    0x63,
    0x74,
    0x69,
    0x6F,
    0x6E,
    0x20,
    0x4E,
    0x6F,
    0x2E,
    0x25,
    0x64,
    0x20,
    0x66,
    0x72,
    0x6F,
    0x6D,
    0x20,
    0x45,
    0x45,
    0xA,
    0,
    0,
    0,
    0,
    0,
    0,
}; // const
static ? D_01F2C;                                   // unable to generate initializer: unknown type; const
static ? D_01F30;                                   // unable to generate initializer: unknown type; const

/* 0x00000, 1364 bytes, module entry */
s32 func_00000(s32 arg0, s8 **arg1) {
    s32 sp10;
    s32 sp14;
    void (*sp18)();
    s32 sp1C;
    s32 sp20;
    s32 sp28;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_v0;
    s8 **var_s1;
    s8 *temp_a0;
    s8 *var_a0;
    s8 *var_v1;
    u8 *temp_a0_2;

    if (arg0 < 0) {
        return func_00690();
    }
    var_s2 = 0;
    printf("USB Keyboard Driver 1.03\n");
    D_0218C = 0;
    D_02084.unk0 = 2;
    D_02084.unk6C = 0;
    if (arg0 > 0) {
        var_s1 = arg1;
loop_5:
        var_s0 = 0;
        if (**var_s1 != 0) {
            temp_a0 = *var_s1;
            var_v1 = temp_a0;
loop_7:
            if (*var_v1 != 0x3D) {
                var_s0 += 1;
                var_v1 = temp_a0 + var_s0;
                if (*(temp_a0 + var_s0) != 0) {
                    goto loop_7;
                }
            } else {
                *var_v1 = 0;
                var_s0 += 1;
            }
        }
        if (strcmp(*var_s1, "lmode") == 0) {
            if (strcmp(&(*var_s1)[var_s0], "AUTOLOAD") == 0) {
                D_0218C = 1;
            } else {
                if (strcmp(&(*var_s1)[var_s0], "TESTLOAD") != 0) {
                    goto block_14;
                }
                D_0218C = 2;
            }
        } else {
block_14:
            if (strcmp(*var_s1, "keybd") == 0) {
                temp_v0 = strtol(&(*var_s1)[var_s0], NULL, 0xA);
                D_02084.unk0 = temp_v0;
                if (temp_v0 <= 0) {
                    D_02084.unk0 = 1;
                }
                if (D_02084.unk0 >= 0x80) {
                    D_02084.unk0 = 0x7F;
                }
            }
            if (strcmp(*var_s1, "debug") == 0) {
                D_020F0 = strtol(&(*var_s1)[var_s0], NULL, 0xA);
            }
            var_s2 += 1;
            var_s1 += 4;
            if (var_s2 < arg0) {
                goto loop_5;
            }
        }
    }
    printf("Max Keyboards : %d\n", D_02084.unk0);
    printf("Debug level : %d\n", D_02084.unk6C);
    CpuSuspendIntr(&sp28);
    D_02084.unk4 = AllocSysMemory(0, D_02084.unk0 * 4, NULL);
    CpuResumeIntr(sp28);
    var_v0 = 1;
    if (D_02084.unk4 != NULL) {
        CpuSuspendIntr(&sp28);
        D_02084.unk8 = AllocSysMemory(0, D_02084.unk0 * 4, NULL);
        CpuResumeIntr(sp28);
        if (D_02084.unk8 == NULL) {
            CpuSuspendIntr(&sp28);
            FreeSysMemory(D_02084.unk4);
            CpuResumeIntr(sp28);
            return 1;
        }
        var_s2_2 = 0;
        if (D_02084.unk0 > 0) {
loop_26:
            CpuSuspendIntr(&sp28);
            D_0208C[var_s2_2] = AllocSysMemory(0, 7, NULL);
            CpuResumeIntr(sp28);
            if (D_0208C[var_s2_2] == NULL) {
                CpuSuspendIntr(&sp28);
                var_s0_2 = 0;
                FreeSysMemory(D_02088);
                if (var_s2_2 > 0) {
                    do {
                        temp_a0_2 = D_0208C[var_s0_2];
                        var_s0_2 += 1;
                        FreeSysMemory(temp_a0_2);
                    } while (var_s0_2 < var_s2_2);
                }
                FreeSysMemory(D_0208C);
                CpuResumeIntr(sp28);
                return 1;
            }
            var_s2_2 += 1;
            if (var_s2_2 >= D_02084.unk0) {
                goto block_31;
            }
            goto loop_26;
        }
block_31:
        var_s2_3 = 0;
        D_02080.unk0 = 0;
        if (D_02080.unk4 > 0) {
            do {
                D_02088[var_s2_3] = NULL;
                *D_0208C[var_s2_3] = 0;
                var_s2_3 += 1;
            } while (var_s2_3 < D_02080.unk4);
        }
        switch (D_0218C) {                          // irregular
        case 0:
            D_02188 = 1;
            break;
        case 1:
            var_a0 = "usbkeybd : AUTOLOAD MODE\n";
block_43:
            printf(var_a0);
            D_02188 = 0;
            break;
        case 2:
            var_a0 = "usbkeybd : TESTLOAD MODE\n";
            goto block_43;
        }
        temp_v0_2 = sceUsbdRegisterLdd(&D_02048);
        if (temp_v0_2 != 0) {
            printf("usbkeybd: sceUsbdRegisterLdd -> 0x%x\n", temp_v0_2);
        }
        if (D_0218C == 2) {
            sceUsbdUnregisterLdd(&D_02048);
            func_00554();
            var_v0 = 5;
            if (D_02188 != 1) {
                return 1;
            }
            // Duplicate return node #53. Try simplifying control flow for better match
            return var_v0;
        }
        if (D_02188 != 0) {
            sp10 = 0x02000000;
            sp18 = func_006F8;
            sp20 = 0x32;
            sp1C = 0x1000;
            sp14 = 0;
            temp_v0_3 = CreateThread(&sp10);
            D_02090 = temp_v0_3;
            if (temp_v0_3 > 0) {
                StartThread(temp_v0_3, NULL);
                return 2;
            }
        }
        sceUsbdUnregisterLdd(&D_02048);
        func_00554();
        var_v0 = 1;
        // Duplicate return node #53. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x00554, 316 bytes */
void func_00554(void) {
    s32 sp10;
    s32 *temp_v0;
    s32 var_s1;

    var_s1 = 0;
    if (D_02084 > 0) {
        do {
            CpuSuspendIntr(&sp10);
            FreeSysMemory(D_0208C[var_s1]);
            CpuResumeIntr(sp10);
            temp_v0 = D_02088.unk0[var_s1];
            if (temp_v0 != NULL) {
                sceUsbdClosePipe(temp_v0->unk8);
                sceUsbdClosePipe(D_02088.unk0[var_s1]->unkC);
                CpuSuspendIntr(&sp10);
                FreeSysMemory(D_02088.unk0[var_s1]);
                CpuResumeIntr(sp10);
            }
            var_s1 += 1;
        } while (var_s1 < D_02084);
    }
    CpuSuspendIntr(&sp10);
    FreeSysMemory(D_02088.unk0);
    FreeSysMemory(D_02088.unk4);
    CpuResumeIntr(sp10);
}

/* 0x00690, 104 bytes */
s32 func_00690(void) {
    s32 *temp_s0;

    func_00554();
    sceUsbdUnregisterLdd(&D_02048);
    TerminateThread(D_02090);
    DeleteThread(D_02090);
    temp_s0 = &D_02090 + 4;
    sceSifRemoveRpc(&D_02090 + 0x1C, temp_s0);
    sceSifRemoveRpcQueue(temp_s0);
    return 1;
}

/* 0x006f8, 116 bytes */
void func_006F8(void) {
    sceSifInitRpc(0);
    sceSifSetRpcQueue(&D_02094, GetThreadId());
    sceSifRegisterRpc(&D_02094 + 0x18, 0x80000211, func_0076C, &D_020F8, NULL, NULL, &D_02094);
    sceSifRpcLoop(&D_02094);
}

/* 0x0076c, 216 bytes */
void *func_0076C(s32 arg0, void *arg1, s32 arg2) {
    switch (arg0) {
    case 1:
        func_00844(arg0, arg1);
        return arg1;
    case 2:
        func_008C4(arg0, arg1);
        return arg1;
    case 3:
        func_00A50(arg0, arg1);
        return arg1;
    case 4:
        func_00B8C(arg0, arg1);
        return arg1;
    case 5:
        func_00CF4(arg0, arg1);
        return arg1;
    case 6:
        func_00D88(arg0, arg1);
        return arg1;
    default:
        printf(D_01D44, arg0);
        return arg1;
    }
}

/* 0x00844, 128 bytes */
void *func_00844(void *arg1) {
    s32 var_a2;
    s8 *var_a0;

    arg1->unk0 = (u8) D_02084.unk0;
    var_a0 = arg1 + 2;
    arg1->unk1 = (u8) D_02084.unk-4;
    var_a2 = 0;
    if (D_02084.unk0 > 0) {
        do {
            if (D_02088[var_a2] != NULL) {
                *var_a0 = 1;
            } else {
                *var_a0 = 0;
            }
            var_a2 += 1;
            var_a0 += 1;
        } while (var_a2 < D_02084.unk0);
    }
    return arg1;
}

/* 0x008c4, 396 bytes */
void *func_008C4(void *arg1) {
    s32 sp10;
    s32 *temp_s0;
    s32 temp_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    u8 *var_a0;
    u8 temp_a1;
    u8 temp_v0;
    void *temp_a1_2;

    temp_a1 = arg1->unk0;
    if (D_02084 < (s32) temp_a1) {
        printf("Illegal index_no : %d\n", temp_a1);
        arg1->unk1 = 0xFFU;
    } else {
        temp_s0 = D_02088[temp_a1];
        if (temp_s0 == NULL) {
            printf("USB keyboard %d is not connected!\n", temp_a1);
            arg1->unk1 = 0xFFU;
        } else {
            CpuSuspendIntr(&sp10);
            var_a0 = arg1 + 2;
            if (temp_s0->unk2C > 0) {
                temp_a1_2 = temp_s0 + ((temp_s0->unk24 * 0x42) + 0x30);
                arg1->unk0 = (u8) temp_a1_2->unk0;
                arg1->unk1 = (u8) temp_a1_2->unk1;
                var_v1 = 0;
                if (temp_s0->unk10 > 0) {
                    do {
                        temp_v0 = (var_v1 + temp_a1_2)->unk2;
                        var_v1 += 1;
                        *var_a0 = temp_v0;
                        var_a0 += 1;
                    } while (var_v1 < temp_s0->unk10);
                }
                temp_v0_2 = temp_s0->unk24 + 1;
                temp_s0->unk24 = temp_v0_2;
                if (temp_v0_2 >= 3) {
                    temp_s0->unk24 = 0;
                }
                temp_s0->unk2C = (s32) (temp_s0->unk2C - 1);
            } else {
                arg1->unk1 = 0U;
                arg1->unk0 = (u8) temp_s0->unk20;
                var_v1_2 = 0;
                if (temp_s0->unk10 > 0) {
                    do {
                        *var_a0 = 0;
                        var_v1_2 += 1;
                        var_a0 += 1;
                    } while (var_v1_2 < temp_s0->unk10);
                }
            }
            CpuResumeIntr(sp10);
        }
    }
    return arg1;
}

/* 0x00a50, 316 bytes */
u8 *func_00A50(u8 *arg1) {
    u8 sp10;
    s32 *temp_v0;
    s32 temp_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    u8 *var_s0;
    u8 temp_a1;
    u8 temp_v0_3;

    temp_a1 = *arg1;
    var_s0 = arg1;
    if ((s32) temp_a1 >= D_02084) {
        printf("Illegal USB keyboard number! : %d\n", temp_a1);
        var_v1 = 7;
        do {
            *var_s0 = 0;
            var_v1 -= 1;
            var_s0 += 1;
        } while (var_v1 >= 0);
        return arg1;
    }
    temp_v0 = D_02088[temp_a1];
    if (temp_v0 == NULL) {
        printf("USB keyboard %d is not connected!\n", temp_a1);
        var_v1_2 = 7;
        do {
            *var_s0 = 0;
            var_v1_2 -= 1;
            var_s0 += 1;
        } while (var_v1_2 >= 0);
        return arg1;
    }
    temp_v0_2 = sceUsbdGetDeviceLocation(*temp_v0, &sp10);
    var_v1_3 = 0;
    if (temp_v0_2 != 0) {
        printf("usbkeybd%d: %s -> 0x%x\n", D_02088[*arg1]->unk4, "sceUsbdGetDeviceLocation", temp_v0_2);
        var_v1_4 = 7;
        do {
            *var_s0 = 0;
            var_v1_4 -= 1;
            var_s0 += 1;
        } while (var_v1_4 >= 0);
        return arg1;
    }
    do {
        temp_v0_3 = *(&sp10 + var_v1_3);
        var_v1_3 += 1;
        *var_s0 = temp_v0_3;
        var_s0 += 1;
    } while (var_v1_3 < 7);
    return arg1;
}

/* 0x00b8c, 304 bytes */
void func_00B8C(void *arg1) {
    s8 sp18;
    s8 sp19;
    s16 sp1A;
    u16 sp1C;
    s16 sp1E;
    s32 *temp_s0;
    s32 temp_v0;
    u8 temp_a1;
    u8 var_v1;

    temp_a1 = arg1->unk0;
    if ((s32) temp_a1 >= D_02084) {
        printf("Illegal USB keyboard number! : %d\n", temp_a1);
        var_v1 = ~arg1->unk1;
    } else {
        temp_s0 = D_02088[temp_a1];
        if (temp_s0 == NULL) {
            printf("Keyboard %d is not connected.\n", temp_a1, 1);
            var_v1 = ~arg1->unk1;
        } else {
            temp_s0->unk20 = (u8) arg1->unk1;
            sp18 = 0x21;
            sp19 = 9;
            sp1A = 0x200;
            sp1E = 1;
            sp1C = temp_s0->unk14;
            temp_v0 = sceUsbdTransferPipe(temp_s0->unk8, temp_s0 + 0x20, 1, &sp18, func_00CBC, temp_s0);
            if (temp_v0 != 0) {
                printf("usbkeybd%d: %s -> 0x%x\n", temp_s0->unk4, "SET_REPORT", temp_v0);
                var_v1 = ~arg1->unk1;
            } else {
                var_v1 = temp_s0->unk20;
            }
        }
    }
    arg1->unk1 = var_v1;
}

/* 0x00cbc, 56 bytes */
void func_00CBC(s32 arg0, s32 *arg2) {
    if (arg0 != 0) {
        printf("usbkeybd%d: %s -> 0x%x\n", arg2->unk4, "set_led_status", arg0);
    }
}

/* 0x00cf4, 148 bytes */
void func_00CF4(void *arg1) {
    s32 *temp_a0;
    s8 *var_a0;
    u8 temp_a1;
    u8 var_v1;

    temp_a1 = arg1->unk0;
    if ((s32) temp_a1 >= D_02084) {
        var_a0 = "Illegal USB keyboard number! : %d\n";
        goto block_5;
    }
    temp_a0 = D_02088[temp_a1];
    if (temp_a0 != NULL) {
        var_v1 = arg1->unk1;
        temp_a0->unk22 = var_v1;
    } else {
        var_a0 = "Keyboard %d is not connected.\n";
block_5:
        printf(var_a0, temp_a1);
        var_v1 = ~arg1->unk1;
    }
    arg1->unk1 = var_v1;
}

/* 0x00d88, 168 bytes */
u8 *func_00D88(u8 *arg1) {
    s32 sp10;
    s32 *temp_s0;
    s8 *var_a0;
    u8 temp_a1;

    temp_a1 = *arg1;
    if ((s32) temp_a1 >= D_02084) {
        var_a0 = "clear_rbuf() : Illegal USB keyboard number! : %d\n";
        goto block_5;
    }
    temp_s0 = D_02088[temp_a1];
    if (temp_s0 != NULL) {
        CpuSuspendIntr(&sp10);
        temp_s0->unk28 = 0;
        temp_s0->unk24 = 0;
        temp_s0->unk2C = 0;
        CpuResumeIntr(sp10);
        return arg1;
    }
    var_a0 = "clear_rbuf() : Keyboard %d is not connected.\n";
block_5:
    printf(var_a0, temp_a1);
    return arg1;
}

/* 0x00e30, 268 bytes */
s32 func_00E30(s32 arg0) {
    s32 var_v0;
    u8 temp_s0;
    u8 temp_s0_2;
    u8 temp_v0_3;
    void *temp_v0;
    void *temp_v0_2;

    if (D_02080.unk0 < D_02080.unk4) {
        temp_v0 = sceUsbdScanStaticDescriptor(arg0, NULL, 1);
        var_v0 = 0;
        if (temp_v0 != NULL) {
            var_v0 = 0;
            if (temp_v0->unk4 == 0) {
                temp_s0 = temp_v0->unk11;
                var_v0 = 0;
                if (temp_s0 == 1) {
                    temp_v0_2 = sceUsbdScanStaticDescriptor(arg0, temp_v0, 4);
                    if (temp_v0_2 != NULL) {
                        var_v0 = 0;
                        if (temp_v0_2->unk5 == 3) {
                            temp_v0_3 = temp_v0_2->unk6;
                            if ((temp_v0_3 != temp_s0) || (temp_s0_2 = temp_v0_2->unk7, (temp_s0_2 != temp_v0_3))) {
                                goto block_8;
                            }
                            if (D_02080.unk70 > 0) {
                                printf("usbkeybd : resident_flag is ON\n");
                            }
                            D_02188 = (s32) temp_s0_2;
                            var_v0 = D_0218C != 2;
                            // Duplicate return node #12. Try simplifying control flow for better match
                            return var_v0;
                        }
                        // Duplicate return node #12. Try simplifying control flow for better match
                        return var_v0;
                    }
                    goto block_8;
                }
            }
        }
        return var_v0;
    }
block_8:
    return 0;
}

/* 0x00f3c, 776 bytes */
s32 func_00F3C(s32 arg0) {
    s8 sp18;
    s8 sp19;
    s16 sp1A;
    s16 sp1C;
    s16 sp1E;
    ? *var_a1;
    ? *var_a2;
    s32 *temp_v0_4;
    s32 temp_a1;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 var_s0;
    s32 var_v0;
    u8 *temp_v1_2;
    u8 temp_a0;
    u8 temp_s1;
    u8 temp_v1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_v0 = sceUsbdScanStaticDescriptor(0, (void *)2);
    if (temp_v0 != NULL) {
        temp_v0_2 = sceUsbdScanStaticDescriptor(arg0, temp_v0, 4);
        if (temp_v0_2 != NULL) {
            temp_s1 = temp_v0_2->unk5;
            var_v0 = 0;
            if (temp_s1 == 3) {
                temp_a0 = temp_v0_2->unk6;
                var_v0 = 0;
                if (temp_a0 == 1) {
                    temp_v1 = temp_v0_2->unk7;
                    if (temp_v1 != temp_a0) {
                        goto block_5;
                    }
                    var_v0 = -1;
                    if (temp_v0_2->unk4 == temp_v1) {
                        temp_v0_3 = sceUsbdScanStaticDescriptor(arg0, temp_v0_2, 5);
                        var_v0 = -1;
                        if (temp_v0_3 != NULL) {
                            var_v0 = -1;
                            if (temp_v0_3->unk2 & 0x80) {
                                if ((temp_v0_3->unk3 & 3) != temp_s1) {
                                    goto block_10;
                                }
                                temp_a1 = temp_v0_3->unk4 | (temp_v0_3->unk5 << 8);
                                var_v0 = -1;
                                if (temp_a1 < 0x41) {
                                    temp_v0_4 = func_01244(arg0, temp_a1, temp_v0_2->unk2, temp_v0_2->unk3);
                                    if (temp_v0_4 != NULL) {
                                        temp_v0_5 = sceUsbdOpenPipe(arg0, NULL);
                                        temp_v0_4->unk8 = temp_v0_5;
                                        if (temp_v0_5 >= 0) {
                                            temp_v0_6 = sceUsbdOpenPipe(arg0, temp_v0_3);
                                            temp_v0_4->unkC = temp_v0_6;
                                            if (temp_v0_6 < 0) {
                                                func_01438(temp_v0_4);
                                                return -1;
                                            }
                                            sceUsbdSetPrivateData(arg0, temp_v0_4);
                                            sp18 = 0;
                                            sp19 = 9;
                                            sp1C = 0;
                                            sp1E = 0;
                                            sp1A = (s16) temp_v0->unk5;
                                            var_s0 = sceUsbdTransferPipe(temp_v0_4->unk8, NULL, 0, &sp18, func_01458, temp_v0_4);
                                            if (var_s0 != 0) {
                                                var_a2 = "sceUsbdSetConfiguration";
                                                goto block_20;
                                            }
                                            var_s0 = sceUsbdGetDeviceLocation(arg0, D_0208C[temp_v0_4->unk4]);
                                            if (var_s0 != 0) {
                                                var_a2 = "sceUsbdGetDeviceLocation";
block_20:
                                                printf("usbkeybd%d: %s -> 0x%x\n", temp_v0_4->unk4, var_a2, var_s0);
                                                return -1;
                                            }
                                            if (D_020F0 > 0) {
                                                printf("dev_id:%d\n", arg0);
                                                printf("usbkeybd%d: attached (port=", temp_v0_4->unk4);
loop_23:
                                                temp_v1_2 = &D_0208C[temp_v0_4->unk4][var_s0];
                                                if (*temp_v1_2 != 0) {
                                                    var_a1 = &D_01F30;
                                                    if (var_s0 != 0) {
                                                        var_a1 = &D_01F2C;
                                                    }
                                                    var_s0 += 1;
                                                    printf("%s%d", var_a1, *temp_v1_2);
                                                    if (var_s0 < 7) {
                                                        goto loop_23;
                                                    }
                                                }
                                                printf(")\n");
                                            }
                                            var_v0 = 0;
                                            D_02080 += 1;
                                            D_02088[temp_v0_4->unk4] = temp_v0_4;
                                            // Duplicate return node #29. Try simplifying control flow for better match
                                            return var_v0;
                                        }
                                    }
                                    goto block_10;
                                }
                                // Duplicate return node #29. Try simplifying control flow for better match
                                return var_v0;
                            }
                        }
                    }
                    // Duplicate return node #29. Try simplifying control flow for better match
                    return var_v0;
                }
            }
            return var_v0;
        }
block_5:
        return 0;
    }
block_10:
    return -1;
}

/* 0x01244, 500 bytes */
s32 *func_01244(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 sp10;
    s32 **var_v1;
    s32 *temp_v0;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_a2;
    s32 var_a2_2;
    u8 **var_t0;
    u8 *temp_a3;
    u8 *var_v0;

    if (D_02080.unk0 >= D_02080.unk4) {
        return NULL;
    }
    temp_v0 = AllocSysMemory(0, arg1 + 0xF8, NULL);
    if (temp_v0 != NULL) {
        temp_v0->unk0 = arg0;
        temp_v0_2 = sceUsbdGetDeviceLocation(arg0, &sp10);
        if (temp_v0_2 != 0) {
            printf("usbkeybd%d: %s -> 0x%x\n", temp_v0->unk4, "sceUsbdGetDeviceLocation", temp_v0_2);
            return NULL;
        }
        var_a2 = 0;
        if (D_02080.unk4 > 0) {
            var_t0 = D_0208C;
loop_8:
            var_a1 = 0;
            temp_a3 = *var_t0;
            var_v0 = temp_a3;
loop_9:
            if (*var_v0 == (&sp10)[var_a1]) {
                var_a1 += 1;
                var_v0 = &temp_a3[var_a1];
                if (var_a1 < 7) {
                    goto loop_9;
                }
            }
            if (var_a1 != 7) {
                var_a2 += 1;
                var_t0 += 4;
                if (var_a2 < D_02080.unk4) {
                    goto loop_8;
                }
            } else {
                temp_v0->unk4 = var_a2;
            }
        }
        if (var_a2 == D_02084) {
            var_a2_2 = 0;
            if (D_02084 > 0) {
                var_v1 = D_02088;
loop_16:
                if (*var_v1 != NULL) {
                    var_a2_2 += 1;
                    var_v1 += 4;
                    if (var_a2_2 < D_02084) {
                        goto loop_16;
                    }
                }
                if (var_a2_2 >= D_02084) {
                    goto block_19;
                }
                temp_v0->unk4 = var_a2_2;
                goto block_21;
            }
block_19:
            printf("logical error\n");
            return NULL;
        }
block_21:
        temp_v0->unk10 = arg1;
        temp_v0->unk14 = arg2;
        temp_v0->unk18 = arg3;
        temp_v0->unk1C = 0;
        temp_v0->unk20 = 0;
        temp_v0->unk21 = 0;
        temp_v0->unk22 = 1;
        temp_v0->unk24 = 0;
        temp_v0->unk28 = 0;
        temp_v0->unk2C = 0;
        goto block_22;
    }
block_22:
    return temp_v0;
}

/* 0x01438, 32 bytes */
void func_01438(s32 *arg0) {
    FreeSysMemory(arg0);
}

/* 0x01458, 212 bytes */
void func_01458(s32 arg0, s32 *arg2) {
    s8 sp18;
    s8 sp19;
    u16 sp1A;
    u16 sp1C;
    s16 sp1E;
    s32 temp_v0;

    if (arg0 != 0) {
        printf("usbkeybd%d: %s -> 0x%x\n", arg2->unk4, "sceUsbdSetConfiguration", arg0);
    }
    if (arg2->unk18 > 0) {
        sp18 = 1;
        sp19 = 0xB;
        sp1A = (u16) arg2->unk18;
        sp1E = 0;
        sp1C = arg2->unk14;
        temp_v0 = sceUsbdTransferPipe(arg2->unk8, NULL, 0, &sp18, func_0152C, arg2);
        if (temp_v0 != 0) {
            printf("usbkeybd%d: %s -> 0x%x\n", arg2->unk4, "sceUsbdSetInterface", temp_v0);
        }
    } else {
        func_01574(arg2);
    }
}

/* 0x0152c, 72 bytes */
void func_0152C(s32 arg0, s32 *arg2) {
    if (arg0 != 0) {
        printf("usbkeybd%d: %s -> 0x%x\n", arg2->unk4, "sceUsbdSetInterface", arg0);
    }
    func_01574(arg2);
}

/* 0x01574, 136 bytes */
void func_01574(s32 *arg0) {
    s8 sp18;
    s8 sp19;
    s16 sp1A;
    u16 sp1C;
    s16 sp1E;
    s32 temp_v0;

    sp18 = 0x21;
    sp19 = 0xA;
    sp1A = 0;
    sp1E = 0;
    sp1C = arg0->unk14;
    temp_v0 = sceUsbdTransferPipe(arg0->unk8, NULL, 0, &sp18, func_015FC, arg0);
    if (temp_v0 != 0) {
        printf("usbkeybd%d: %s -> 0x%x\n", arg0->unk4, "set_idle_request", temp_v0);
    }
}

/* 0x015fc, 72 bytes */
void func_015FC(s32 arg0, s32 *arg2) {
    if (arg0 != 0) {
        printf("usbkeybd%d: %s -> 0x%x\n", arg2->unk4, "set_idle_request_done", arg0);
    }
    func_01644(arg2);
}

/* 0x01644, 104 bytes */
void func_01644(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = sceUsbdTransferPipe(arg0->unkC, arg0 + 0xF6, arg0->unk10, NULL, func_016AC, arg0);
    if (temp_v0 != 0) {
        printf("usbkeybd%d: %s -> 0x%x\n", arg0->unk4, "sceUsbdInterruptTransfer", temp_v0);
    }
}

/* 0x016ac, 812 bytes */
void func_016AC(s32 arg0, s8 arg1, s32 *arg2) {
    s8 sp18;
    s8 sp19;
    s16 sp1A;
    u16 sp1C;
    s16 sp1E;
    s32 sp20;
    s32 temp_a2;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_v0;
    u8 temp_a1;
    u8 temp_v0;
    u8 temp_v0_3;
    u8 temp_v1;
    u8 var_s1;
    void *temp_a0;
    void *var_v0_2;
    void *var_v1;

    var_s1 = 0;
    if (arg0 != 0) {
        printf("usbkeybd%d: %s -> 0x%x\n", arg2->unk4, "data_transfer_done:sceUsbdInterruptTransfer", arg0);
        func_01644(arg2);
        return;
    }
    var_s0 = 0;
    if (D_020F0 > 0) {
        temp_a2 = arg2->unk1C + 1;
        arg2->unk1C = temp_a2;
        printf("usbkeybd%d: count=%d led=%02X data=(", arg2->unk4, temp_a2, arg2->unk20);
        if (arg1 > 0) {
            do {
                temp_a1 = (arg2 + var_s0)->unkF6;
                var_s0 += 1;
                printf(" %02x", temp_a1);
            } while (var_s0 < arg1);
        }
        var_s0_2 = 2;
        printf(" )\n");
        var_v0 = arg1 > 2;
    } else {
        var_s0_2 = 2;
        var_v0 = arg1 > 2;
    }
    var_v0_2 = arg2 + 2;
    if (var_v0 != 0) {
        do {
            temp_v1 = var_v0_2->unkF6;
            if (temp_v1 != 0x53) {
                if ((s32) temp_v1 < 0x54) {
                    if (temp_v1 != 0x39) {
                        if (temp_v1 != 0x47) {
                            var_s0_2 += 1;
                        } else {
                            var_s1 |= 4;
                            goto block_26;
                        }
                    } else {
                        temp_v0 = arg2->unk22;
                        if ((temp_v0 == 1) || ((temp_v0 == 2) && (arg2->unkF6 & 0x22))) {
                            var_s1 |= 2;
                        }
                        goto block_26;
                    }
                } else if (temp_v1 != 0x90) {
                    if (temp_v1 != 0xE3) {
                        var_s0_2 += 1;
                    } else {
                        var_s1 |= 8;
                        goto block_26;
                    }
                } else {
                    var_s1 |= 0x10;
                    goto block_26;
                }
            } else {
                var_s1 |= 1;
block_26:
                var_s0_2 += 1;
            }
            var_v0_2 = arg2 + var_s0_2;
        } while (var_s0_2 < arg1);
    }
    if ((arg2->unk21 != (var_s1 & 0xFF)) && (arg2->unk22 != 0)) {
        arg2->unk21 = var_s1;
        arg2->unk20 = (u8) (arg2->unk20 ^ var_s1);
        sp18 = 0x21;
        sp19 = 9;
        sp1A = 0x200;
        sp1E = 1;
        sp1C = arg2->unk14;
        temp_v0_2 = sceUsbdTransferPipe(arg2->unk8, arg2 + 0x20, 1, &sp18, func_019D8, arg2);
        if (temp_v0_2 != 0) {
            printf("usbkeybd%d: %s -> 0x%x\n", arg2->unk4, "SET_REPORT", temp_v0_2);
        }
    } else {
        func_01644(arg2);
    }
    CpuSuspendIntr(&sp20);
    var_s0_3 = 0;
    temp_a0 = arg2 + ((arg2->unk28 * 0x42) + 0x30);
    temp_a0->unk1 = arg1;
    temp_a0->unk0 = (u8) arg2->unk20;
    if (arg1 > 0) {
        var_v1 = temp_a0;
        do {
            temp_v0_3 = (arg2 + var_s0_3)->unkF6;
            var_s0_3 += 1;
            var_v1->unk2 = temp_v0_3;
            var_v1 = var_s0_3 + temp_a0;
        } while (var_s0_3 < arg1);
    }
    temp_v0_4 = arg2->unk28 + 1;
    arg2->unk28 = temp_v0_4;
    if (temp_v0_4 >= 3) {
        arg2->unk28 = 0;
    }
    temp_v1_2 = arg2->unk2C;
    if (temp_v1_2 < 3) {
        arg2->unk2C = (s32) (temp_v1_2 + 1);
    } else {
        temp_v0_5 = arg2->unk24 + 1;
        arg2->unk24 = temp_v0_5;
        if (temp_v0_5 >= 3) {
            arg2->unk24 = 0;
        }
    }
    CpuResumeIntr(sp20);
}

/* 0x019d8, 72 bytes */
void func_019D8(s32 arg0, s32 *arg2) {
    if (arg0 != 0) {
        printf("usbkeybd%d: %s -> 0x%x\n", arg2->unk4, "led_transfer_done", arg0);
    }
    func_01644(arg2);
}

/* 0x01a20, 136 bytes */
s32 func_01A20(void) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = sceUsbdGetPrivateData();
    var_v0 = -1;
    if (temp_v0 != NULL) {
        D_02080.unk0 -= 1;
        D_02088[temp_v0->unk4] = NULL;
        if (D_02080.unk70 > 0) {
            printf("usbkeybd%d: detached\n", temp_v0->unk4);
        }
        func_01438(temp_v0);
        var_v0 = 0;
    }
    return var_v0;
}
