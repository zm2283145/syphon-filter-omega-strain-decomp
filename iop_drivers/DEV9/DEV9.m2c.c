/* DEV9: module "dev9" version 2.5
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x22c0 bytes, 48 functions, entry 0x318.
 * Imports:
 *   stdio 1.3: 4:printf
 *   sysclib 1.4: 22:strcmp, 32:strrchr
 *   loadcore 1.3: 6:RegisterLibraryEntries, 12:QueryBootMode
 *   thbase 1.2: 33:DelayThread
 *   thsemap 1.1: 4:CreateSema, 6:SignalSema, 8:WaitSema
 *   ioman 1.4: 20:io_AddDrv, 21:io_DelDrv
 *   dmacman 1.2: 16:dmac_set_dpcr2, 17:dmac_get_dpcr2
 *   intrman 1.2: 4:RegisterIntrHandler, 6:EnableIntr, 7:DisableIntr, 17:CpuSuspendIntr, 18:CpuResumeIntr
 * Exports library "dev9" 1.7 with 14 entries.
 */
u16 *QueryBootMode(?, ?, ?, ?);                     // extern
s32 dmac_get_dpcr2();                               // extern
? dmac_set_dpcr2(s32);                              // extern
s32 io_AddDrv(? *);                                 // extern
? io_DelDrv(? *);                                   // extern
void func_00FA8(s32 arg0);                          // static
void func_00FC0(s32 arg0);                          // static
s32 func_0104C(u16 arg0);                           // static
s32 func_01164();                                   // static
s32 func_01240();                                   // static
void func_01300();                                  // static
s32 func_01320(s32 arg0);                           // static
s32 func_0159C(s32 *arg0);                          // static
void func_017D0(s32 arg0);                          // static
s32 func_017E8();                                   // static
s32 func_01810();                                   // static
void func_01898();                                  // static
s32 func_01938(s32 *arg0);                          // static
s32 func_01C5C();                                   // static
extern ? D_00500;
static s32 D_025C8 = 0;
static s32 (*D_025CC)(s32) = NULL;
static ? D_0263C;                                   // unable to generate initializer: unknown type
static s32 D_02650 = 0;
static s32 D_02660;
static s32 D_02668[0x10];
static s8 *D_026A8;
static s32 D_026B0;
static s32 D_026B8[0x10];
static s16 D_026F8;
static ? (*D_02708[4])(s32, s32);
static ? (*D_02718[6])(s32, s32);
static s32 D_02730;
static s32 D_02734;
static ? D_023EC;                                   // unable to generate initializer: unknown type; const
static s8 D_02554[0x2C] = {
    0x64,
    0x65,
    0x76,
    0x39,
    0x3A,
    0x20,
    0x43,
    0x58,
    0x44,
    0x39,
    0x35,
    0x36,
    0x36,
    0x28,
    0x70,
    0x63,
    0x6D,
    0x63,
    0x69,
    0x61,
    0x29,
    0x20,
    0x64,
    0x72,
    0x69,
    0x76,
    0x65,
    0x72,
    0x20,
    0x73,
    0x74,
    0x61,
    0x72,
    0x74,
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
}; // const
static s8 D_02580[0x30] = {
    0x64,
    0x65,
    0x76,
    0x39,
    0x3A,
    0x20,
    0x43,
    0x58,
    0x44,
    0x39,
    0x36,
    0x31,
    0x31,
    0x28,
    0x73,
    0x73,
    0x62,
    0x75,
    0x73,
    0x20,
    0x62,
    0x75,
    0x66,
    0x66,
    0x65,
    0x72,
    0x29,
    0x20,
    0x64,
    0x72,
    0x69,
    0x76,
    0x65,
    0x72,
    0x20,
    0x73,
    0x74,
    0x61,
    0x72,
    0x74,
    0xA,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
}; // const

/* 0x00000, 44 bytes */
void func_00000(void) {
    if (D_025C8 == 0) {
        func_00FA8();
    }
}

/* 0x0002c, 80 bytes */
void func_0002C(void) {
    switch (D_025C8) {                              // irregular
    case 0:
        func_00FC0();
        return;
    case 1:
        func_017D0();
        return;
    }
}

/* 0x0007c, 76 bytes */
s32 func_0007C(void) {
    switch (D_025C8) {                              // irregular
    case 0:
        return func_0104C();
    case 1:
        return 0;
    default:
        return -1;
    }
}

/* 0x000c8, 80 bytes */
s32 func_000C8(void) {
    switch (D_025C8) {                              // irregular
    case 0:
        return func_01164();
    case 1:
        return func_017E8();
    default:
        return -1;
    }
}

/* 0x00118, 80 bytes */
s32 func_00118(void) {
    switch (D_025C8) {                              // irregular
    case 0:
        return func_01240();
    case 1:
        return func_01810();
    default:
        return -1;
    }
}

/* 0x00168, 156 bytes, dev9 export 6 */
void Dev9CardStop(void) {
    ? (*temp_v0)();
    s32 var_s0;
    s32 var_v0;

    var_s0 = 0;
    var_v0 = 0 * 4;
    do {
        temp_v0 = *(D_02668 + var_v0);
        if (temp_v0 != NULL) {
            temp_v0();
        }
        var_s0 += 1;
        var_v0 = var_s0 * 4;
    } while (var_s0 < 0x10);
    switch (D_025C8) {                              // irregular
    case 0:
        func_01300();
        break;
    case 1:
        func_01898();
        break;
    }
    DelayThread(0xF4240);
}

/* 0x00204, 76 bytes */
s32 func_00204(void) {
    switch (D_025C8) {                              // irregular
    case 0:
        return func_01320();
    case 1:
        return 0;
    default:
        return -1;
    }
}

/* 0x00250, 16 bytes */
void func_00250(s32 (*arg0)(s32)) {
    D_025CC = arg0;
}

/* 0x00260, 40 bytes, dev9 export 11 */
s32 Dev9RegisterPowerOffHandler(u32 arg0, s32 arg1) {
    if (arg0 < 0x10U) {
        D_02668[arg0] = arg1;
        return 0;
    }
    return -1;
}

/* 0x00288, 80 bytes */
s32 func_00288(s32 arg2) {
    switch (arg2) {                                 // irregular
    case 0x4401:
        return D_025C8;
    case 0x4402:
        Dev9CardStop();
        return 0;
    default:
        return 0;
    }
}

/* 0x002d8, 8 bytes */
s32 func_002D8(void) {
    return 0;
}

/* 0x002e0, 8 bytes, dev9 export 2 */
s32 func_002E0(void) {
    return 0;
}

/* 0x002e8, 48 bytes */
s32 func_002E8(void) {
    printf("Usage: %s [-sema_attr <attr>]\n", D_026A8);
    return 1;
}

/* 0x00318, 484 bytes, dev9 export 0, module entry */
s32 func_00318(s32 arg0, s8 **arg1) {
    s32 temp_s1;
    s32 temp_v1;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v1;
    s8 *temp_a1;
    s8 *temp_v0;
    s8 *var_v0_2;
    void *var_s0;

    D_02660 = 1;
    temp_v0 = strrchr(*arg1, 0x2F);
    var_v0_2 = temp_v0 + 1;
    if (temp_v0 == NULL) {
        var_v0_2 = *arg1;
    }
    D_026A8 = var_v0_2;
    var_s1 = arg0 - 1;
    var_s0 = arg1 + 4;
    if (var_s1 > 0) {
loop_4:
        temp_a1 = var_s0->unk0;
        var_v1 = 0xF;
        if (*temp_a1 == 0x2D) {
            temp_s1 = var_s1 - 1;
            if ((strcmp("-sa", temp_a1) == 0) && (temp_s1 > 0)) {
                if (strcmp("SA_THFIFO", var_s0->unk4) == 0) {
                    D_02660 = 0;
                }
                var_s1 = temp_s1 - 1;
                var_s0 = var_s0 + 4 + 4;
                if (var_s1 <= 0) {
                    goto block_10;
                }
                goto loop_4;
            }
            return func_002E8();
        }
        goto block_11;
    }
block_10:
    var_v1 = 0xF;
block_11:
    var_v0_3 = 0x3C;
    do {
        *(D_02668 + var_v0_3) = 0;
        var_v1 -= 1;
        var_v0_3 -= 4;
    } while (var_v1 >= 0);
    temp_v1 = *(u16 *)0xBF80146E & 0xF0;
    switch (temp_v1) {                              // irregular
    case 32:
        D_025C8 = 0;
        printf("dev9: CXD9566 detected.\n");
        var_s0_2 = func_0159C(&D_02660);
        break;
    case 48:
        D_025C8 = 1;
        printf("dev9: CXD9611 detected.\n");
        var_s0_2 = func_01938(&D_02660);
        break;
    default:
        var_s0_2 = 1;
        printf("dev9: unknown dev9 hardware.\n");
        break;
    }
    var_v0 = var_s0_2;
    if (var_s0_2 == 0) {
        io_DelDrv("dev9x");
        var_v0 = var_s0_2;
        if (io_AddDrv(&D_0263C) != 0) {
            var_v0 = 1;
        }
    }
    return var_v0;
}

/* 0x00550, 8 bytes, dev9 export 1, dev9 export 3 */
void func_00550(void) {

}

/* 0x00560, 24 bytes, dev9 export 4 */
void SpdRegisterIntrHandler(s32 arg0, s32 arg1) {
    D_026B8[arg0] = arg1;
}

/* 0x00578, 24 bytes, dev9 export 12 */
void dev9RegisterPreDmaCb(s32 arg0, ? (*arg1)(s32, s32)) {
    D_02708[arg0] = arg1;
}

/* 0x00590, 24 bytes, dev9 export 13 */
void dev9RegisterPostDmaCb(s32 arg0, ? (*arg1)(s32, s32)) {
    D_02718[arg0] = arg1;
}

/* 0x005a8, 284 bytes */
s32 func_005A8(s32 arg0) {
    ? (*temp_a1)(s32, ?);
    ? (*temp_v0)(s32);
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v0;
    s32 var_v0_2;

    if (arg0 != 0) {
        var_s0 = 0;
        var_v0 = 0 * 4;
        do {
            temp_v0 = *(D_026B8 + var_v0);
            if (temp_v0 != NULL) {
                temp_v0(arg0);
            }
            var_s0 += 1;
            var_v0 = var_s0 * 4;
        } while (var_s0 < 0x10);
    }
    if (*(u16 *)0xB0000028 & *(u16 *)0xB000002A) {
        var_s0_2 = 0;
        do {
            var_v0_2 = 0 * 4;
loop_8:
            temp_a1 = *(D_026B8 + var_v0_2);
            if ((temp_a1 != NULL) && (((s32) (*(void *)0xB0000028 & *(void *)0xB000002A) >> var_s0_2) & 1)) {
                temp_a1(arg0, temp_a1);
            }
            var_s0_2 += 1;
            var_v0_2 = var_s0_2 * 4;
            if (var_s0_2 < 0x10) {
                goto loop_8;
            }
            var_s0_2 = 0;
        } while (*(void *)0xB0000028 & *(void *)0xB000002A);
    }
    return 0;
}

/* 0x006c4, 72 bytes, dev9 export 7 */
void SpdIntrEnable(s32 arg0) {
    s32 sp10;

    CpuSuspendIntr(&sp10);
    *(u16 *)0xB000002A |= arg0;
    CpuResumeIntr(sp10);
}

/* 0x0070c, 76 bytes, dev9 export 8 */
void SpdIntrDisable(s32 arg0) {
    s32 sp10;

    CpuSuspendIntr(&sp10);
    *(u16 *)0xB000002A &= ~arg0;
    CpuResumeIntr(sp10);
}

/* 0x00758, 400 bytes, dev9 export 5 */
s32 SpdDmaTransfer(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    ? (*temp_v0)(s32, s32);
    ? (*temp_v0_2)(s32, s32);
    s16 var_v0_2;
    s32 var_v0;

    if ((arg0 < 2U) || ((var_v0 = -1, (D_02708[arg0] != NULL)) && (var_v0 = -1, (D_02718[arg0] != NULL)))) {
        var_v0 = WaitSema(D_026B0);
        if (var_v0 >= 0) {
            if ((u16) *(u16 *)0xB0000002 < 0x11U) {
                var_v0_2 = (arg0 & 3) | 4;
            } else {
                var_v0_2 = (arg0 & 1) | 6;
            }
            *(s16 *)0xB0000024 = var_v0_2;
            temp_v0 = D_02708[arg0];
            if (temp_v0 != NULL) {
                temp_v0(arg2, arg3);
            }
            *(s32 *)0xBF801510 = arg1;
            *(s32 *)0xBF801514 = arg2;
            *(s32 *)0xBF801518 = arg3 | 0x41000200;
            if (*(s32 *)0xBF801518 & 0x01000000) {
                do {

                } while (*(void *)0xBF801518 & 0x01000000);
            }
            temp_v0_2 = D_02718[arg0];
            if (temp_v0_2 != NULL) {
                temp_v0_2(arg2, arg3);
            }
            SignalSema(D_026B0);
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* 0x008e8, 568 bytes */
s32 func_008E8(void) {
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;

    if (D_026F8 < 0) {
        *(s8 *)0xB000002C = 1;
        return -2;
    }
    *(s8 *)0xB000002C = 0xE1;
    DelayThread(1);
    *(u8 *)0xB000002E = 0x80;
    var_s2 = 0;
    DelayThread(1);
    do {
        *(u8 *)0xB000002E = 0xA0;
        DelayThread(1);
        *(u8 *)0xB000002E = 0xE0;
        var_s2 += 1;
        DelayThread(1);
    } while (var_s2 < 2);
    var_s2_2 = 0;
    do {
        *(u8 *)0xB000002E = 0x80;
        DelayThread(1);
        *(u8 *)0xB000002E = 0xC0;
        var_s2_2 += 1;
        DelayThread(1);
    } while (var_s2_2 < 7);
    *(u8 *)0xB000002E = 0xC0;
    DelayThread(1);
    if (*(u8 *)0xB000002E & 0x10) {
        DelayThread(1);
        *(u8 *)0xB000002E = 0;
        DelayThread(1);
        *(s8 *)0xB000002C = 1;
        D_026F8 = 0;
        return -1;
    }
    DelayThread(1);
    *(u8 *)0xB000002E = 0x80;
    DelayThread(1);
    var_s2_3 = 0;
    var_s1 = 2;
    do {
        *(&D_026F8 + var_s1) = 0;
        var_s0 = 0xF;
loop_10:
        *(u8 *)0xB000002E = 0xC0;
        DelayThread(1);
        if (*(u8 *)0xB000002E & 0x10) {
            *(&D_026F8 + var_s1) = *(&D_026F8 + var_s1) | (1 << var_s0);
        }
        *(u8 *)0xB000002E = 0x80;
        DelayThread(1);
        var_s0 -= 1;
        if (var_s0 >= 0) {
            goto loop_10;
        }
        var_s2_3 += 1;
        var_s1 += 2;
    } while (var_s2_3 < 4);
    *(u8 *)0xB000002E = 0;
    DelayThread(1);
    *(s8 *)0xB000002C = 1;
    D_026F8 = 1;
    return 0;
}

/* 0x00b20, 100 bytes, dev9 export 9 */
s32 SpdGetEthernetID(s32 arg0) {
    s32 var_a1;
    s32 var_v1;

    if (D_026F8 == 0) {
        return -1;
    }
    var_a1 = 0;
    if (D_026F8 < 0) {
        return -2;
    }
    var_v1 = 0 * 2;
    do {
        var_a1 += 1;
        *(var_v1 + arg0) = (u16) (&D_026F8)[var_a1];
        var_v1 = var_a1 * 2;
    } while (var_a1 < 4);
    return 0;
}

/* 0x00b84, 24 bytes, dev9 export 10 */
void SpdSetLED(s32 arg0) {
    *(s8 *)0xB000002E = arg0 == 0;
}

/* 0x00b9c, 256 bytes */
s32 func_00B9C(s32 *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;

    sp18 = 1;
    sp1C = 1;
    sp14 = 0;
    sp10 = *arg0;
    temp_v0 = CreateSema(&sp10);
    D_026B0 = temp_v0;
    if (temp_v0 <= 0) {
        return -1;
    }
    DisableIntr(0x29, &sp20);
    CpuSuspendIntr(&sp24);
    dmac_set_dpcr2(dmac_get_dpcr2() | 0x80);
    CpuResumeIntr(sp24);
    func_0002C(0x103);
    SpdIntrDisable(0xFFFF);
    func_00250(func_005A8);
    var_v1 = 0xF;
    var_v0 = 0x3C;
    do {
        *(D_026B8 + var_v0) = 0;
        var_v1 -= 1;
        var_v0 -= 4;
    } while (var_v1 >= 0);
    var_v1_2 = 0;
    var_v0_2 = 0 * 4;
    do {
        var_v1_2 += 1;
        *(D_02708 + var_v0_2) = 0;
        *(D_02718 + var_v0_2) = 0;
        var_v0_2 = var_v1_2 * 4;
    } while (var_v1_2 < 4);
    func_008E8();
    SpdSetLED(0);
    return 0;
}

/* 0x00c9c, 428 bytes */
s32 func_00C9C(void) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a1;
    s32 var_s0;
    s32 var_v1;
    s8 *var_a0;
    s8 *var_a0_2;

    var_s0 = 0;
    D_026F8 = 0;
loop_1:
    if (func_000C8() < 0) {
        printf("dev9: no card\n");
        return -1;
    }
    func_00118();
    var_a0 = "dev9: SPEED Lite not found\n";
    if (func_00204(0xF15300) == 0) {
        if (func_0007C(5) != 0) {
            var_a0 = "dev9: can not change ssbus mode\n";
            goto block_6;
        }
        temp_v0 = func_01C5C();
        if (temp_v0 != 0) {
            Dev9CardStop();
            DelayThread(0x44AA20);
            var_s0 += 1;
            if (var_s0 >= 8) {
                printf("dev9: smap initialization failed, %d\n", temp_v0);
                D_026F8 = -1;
                goto block_10;
            }
            goto loop_1;
        }
block_10:
        temp_v1 = *(u16 *)0xB0000002 & 0xFFFF;
        if (temp_v1 == 9) {
            var_v1 = 1;
        } else if ((temp_v1 < 9) || (temp_v1 >= 0x12) || (var_v1 = temp_v1 - 0xE, ((temp_v1 < 0x10) != 0))) {
            var_v1 = 0;
        }
        if (var_v1 != 0) {
            var_a1 = (sp + (var_v1 * 4))->unk10;
            var_a0_2 = "dev9: Speed chip: %s\n";
        } else {
            var_a1 = (s32) *(void *)0xB0000002;
            var_a0_2 = "dev9: Speed chip: Rev%x\n";
        }
        printf(var_a0_2, var_a1, D_023EC.unkC, D_023EC.unk4);
        return 0;
    }
block_6:
    printf(var_a0);
    Dev9CardStop();
    return -1;
}

/* 0x00e50, 68 bytes */
s32 func_00E50(void) {
    s32 temp_v0;

    temp_v0 = *(u16 *)0xBF801462 & 3;
    if (temp_v0 != 0) {
        if ((temp_v0 >= 0) && (temp_v0 < 3)) {
            return 2;
        }
        return 0;
    }
    return 1;
}

/* 0x00e94, 112 bytes */
s32 func_00E94(void) {
    s32 temp_v1;

    temp_v1 = *(u16 *)0xBF801462 & 0xC;
    if (temp_v1 != 4) {
        if (temp_v1 < 5) {
            if (temp_v1 != 0) {
                return 0;
            }
            // Duplicate return node #7. Try simplifying control flow for better match
            return 1;
        }
        switch (temp_v1) {                          // irregular
        case 8:
            return 1;
        case 12:
            return 2;
        default:
            return 0;
        }
    } else {
        return 3;
    }
}

/* 0x00f04, 164 bytes */
s32 func_00F04(s32 arg0, s32 arg1) {
    s16 temp_a2;
    s16 var_v1;
    s32 var_v0;

    temp_a2 = (arg0 == 1) * 4;
    var_v1 = temp_a2;
    *(s16 *)0xBF80146C = 0;
    if (arg0 == 2) {
        var_v1 = temp_a2 | 8;
    }
    if (arg1 == 1) {
        var_v1 |= 0x10;
    }
    *(s16 *)0xBF80146C = var_v1;
    DelayThread(0x55F0);
    var_v0 = 0;
    if (!(*(u16 *)0xBF801462 & 0x100)) {
        *(s16 *)0xBF80146C = 0;
        *(u16 *)0xBF801464 = *(u16 *)0xBF801464;
        var_v0 = -1;
        *(u16 *)0xBF801466 = *(u16 *)0xBF801466;
    }
    return var_v0;
}

/* 0x00fa8, 24 bytes */
void func_00FA8(s32 arg0) {
    *(s16 *)0xBF801460 = arg0 & 3;
}

/* 0x00fc0, 140 bytes */
void func_00FC0(s32 arg0) {
    s32 var_a1;

    var_a1 = arg0 & 1;
    if (arg0 & 0x10) {
        var_a1 = 1;
    }
    if (arg0 & 2) {
        var_a1 |= 2;
    }
    if (arg0 & 0x20) {
        var_a1 |= 2;
    }
    if (arg0 & 4) {
        var_a1 |= 8;
    }
    if (arg0 & 8) {
        var_a1 |= 0x10;
    }
    if (arg0 & 0x200) {
        var_a1 |= 0x20;
    }
    if (arg0 & 0x100) {
        var_a1 |= 0x40;
    }
    if (arg0 & 0x400) {
        var_a1 |= 0x80;
    }
    if (arg0 & 0x800) {
        var_a1 |= 4;
    }
    *(s16 *)0xBF801476 = var_a1 & 0xFF;
}

/* 0x0104c, 280 bytes */
s32 func_0104C(u16 arg0) {
    s32 temp_s0;
    s32 var_v0;

    temp_s0 = *(u16 *)0xBF801474 & 7;
    switch (arg0) {                                 // irregular
    case 3:
        func_00FA8(2);
        var_v0 = -1;
        if (temp_s0 == 0) {
            *(u16 *)0xBF801474 = 1;
            func_00FA8(1);
            *(void *)0xB0000020 = 1;
            *(u16 *)0xBF801474 = arg0;
            *(void *)0xBF801418 = 0xE01A3043;
block_7:
            DelayThread(0x1388);
            var_v0 = 0;
            *(u16 *)0xBF80146C &= 0xFFFE;
        }
        return var_v0;
    case 5:
        func_00FA8(2);
        var_v0 = -1;
        if (temp_s0 == 0) {
            *(u16 *)0xBF801474 = arg0;
            func_00FA8(1);
            *(s8 *)0xB0000020 = 1;
            *(u16 *)0xBF801474 = 7;
            *(s32 *)0xBF801418 = 0xE01A3043;
            goto block_7;
        }
        // Duplicate return node #8. Try simplifying control flow for better match
        return var_v0;
    default:
        return -1;
    }
}

/* 0x01164, 220 bytes */
s32 func_01164(void) {
    ? *var_a1;
    ? var_a2;
    s32 temp_v0;

    D_02734 = func_00E94();
    temp_v0 = func_00E50();
    D_02730 = temp_v0;
    if (temp_v0 != 2) {
        var_a1 = "no";
        if (temp_v0 == 1) {
            var_a1 = "16bit";
        }
    } else {
        var_a1 = "CardBus";
    }
    if (D_02734 != 2) {
        var_a2 = 0;
        if (D_02734 == 1) {
            var_a2 = 3;
        }
    } else {
        var_a2 = 5;
    }
    printf("dev9: %s pcmcia card detected. vcc = %dV\n", var_a1, var_a2);
    if (D_02734 != 3) {
        if (D_02730 == 1) {
            return 0;
        }
        // Duplicate return node #12. Try simplifying control flow for better match
        return -1;
    }
    return -1;
}

/* 0x01240, 192 bytes */
s32 func_01240(void) {
    if (!(*(u16 *)0xBF801462 & 3)) {
        *(s16 *)0xBF80147E = 1;
        if (func_00F04(D_02734, 1) >= 0) {
            *(u16 *)0xBF80146C |= 2;
            DelayThread(0x7A120);
            *(u16 *)0xBF80146C |= 1;
            *(u16 *)0xBF801464 = *(u16 *)0xBF801464;
            *(u16 *)0xBF801466 = *(u16 *)0xBF801466;
            return 0;
        }
        // Duplicate return node #4. Try simplifying control flow for better match
        return -1;
    }
    return -1;
}

/* 0x01300, 32 bytes */
void func_01300(void) {
    *(s16 *)0xBF80146C = 0;
    *(s16 *)0xBF801474 = 0;
}

/* 0x01320, 312 bytes */
s32 func_01320(s32 arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0;
    s32 var_v0;
    u8 *temp_v1;
    u8 *var_a1;

    func_00FA8(2);
    var_a1 = (u8 *)0xB0000000;
    *(s32 *)0xBF801418 = 0x1A00BB;
loop_1:
    temp_a0 = *var_a1 & 0xFF;
    var_a1 += 2;
    if (temp_a0 != 0) {
        if (temp_a0 != 0xFF) {
            if ((u32) var_a1 >= 0xB0001000U) {
                goto block_4;
            }
            temp_v0 = *var_a1 & 0xFF;
            var_a1 += 2;
            if (temp_v0 != 0xFF) {
                temp_v1 = var_a1 + (temp_v0 * 2);
                if ((u32) temp_v1 <= 0xB0001000U) {
                    if (temp_a0 == 0x20) {
                        if ((u32) (var_a1 + 8) <= 0xB0001000U) {
                            temp_a1 = (var_a1->unk2 << 0x18) | (var_a1->unk0 << 0x10) | (var_a1->unk6 << 8) | var_a1->unk4;
                            var_v0 = 0;
                            if (temp_a1 != arg0) {
                                printf("dev9: unexpected MANFID (0x%08x)\n", temp_a1, 0xB0001000, 0xFF);
                                return -1;
                            }
                            // Duplicate return node #14. Try simplifying control flow for better match
                            return var_v0;
                        }
                        goto block_4;
                    }
                    var_a1 = temp_v1;
                    goto block_12;
                }
block_4:
                printf("dev9: invalid tuples (off=0x%x)\n", var_a1 - 0xB0000000, 0xB0001000, 0xFF);
                return -1;
            }
            goto block_13;
        }
        goto block_13;
    }
block_12:
    if ((u32) var_a1 >= 0xB0001000U) {
block_13:
        printf("dev9: MANFID not found\n", var_a1, 0xB0001000, 0xFF);
        var_v0 = -1;
        return var_v0;
    }
    goto loop_1;
}

/* 0x01458, 324 bytes */
s32 func_01458(void *arg0) {
    s32 var_v0;
    u16 temp_s0;
    u16 temp_s1;

    temp_s1 = *(u16 *)0xBF801464;
    temp_s0 = *(u16 *)0xBF801466;
    if (D_02650 != 0) {
        if (!(*(u16 *)0xB4000004 & 4)) {
            printf("dev9: unknown dev9 interrupt\n");
            return 0;
        }
        *(u16 *)0xB4000004 = 4;
        goto block_4;
    }
block_4:
    *(void *)0xBF801464 = (u16) *(void *)0xBF801464;
    *(void *)0xBF801466 = (u16) *(void *)0xBF801466;
    if ((temp_s1 & 3) || (var_v0 = temp_s1 & 0x80, ((temp_s0 & 3) != 0))) {
        if (D_025CC != NULL) {
            D_025CC(1);
        }
        func_01300();
        func_01164();
        var_v0 = temp_s1 & 0x80;
    }
    if ((var_v0 != 0) || (temp_s0 & 0x80)) {
        if (D_025CC != NULL) {
            D_025CC(0);
        }
    } else {
        printf("dev9: dev9 interrupt, CSTC1:%04x, CSTC2:%04x\n", temp_s1 & 0xFFFF, temp_s0 & 0xFFFF);
    }
    *(s16 *)0xBF80147E = 1;
    *(s16 *)0xBF80147E = 0;
    return 1;
}

/* 0x0159c, 564 bytes */
s32 func_0159C(s32 *arg0) {
    s32 sp10;
    s32 var_v0;
    u16 *temp_v0;

    *(s32 *)0xBF801420 = 0x51011;
    *(s32 *)0xBF801418 = 0x1A00BB;
    *(s32 *)0xBF80141C = 0xEF1A3043;
    temp_v0 = QueryBootMode(6, 0x1A00BB, 0xBF801418, 0x51011);
    if (temp_v0 != NULL) {
        if ((*temp_v0 & 0xFE) == 0x60) {
            printf("dev9: T10K detected\n");
            if (*(u16 *)0xB4000000 != 0xA1) {
                printf("dev9: cannot detect AIF.\n");
                return 1;
            }
            *(s16 *)0xB4000006 = 4;
            D_02650 = 1;
            goto block_5;
        }
        goto block_6;
    }
block_5:
block_6:
    if (*(u16 *)0xBF80146C == 0) {
        *(u16 *)0xBF80146C = 0;
        *(s16 *)0xBF80147E = 1;
        *(s16 *)0xBF801460 = 0;
        *(s16 *)0xBF801474 = 0;
        *(u16 *)0xBF801464 = *(u16 *)0xBF801464;
        *(u16 *)0xBF801466 = *(u16 *)0xBF801466;
        *(s16 *)0xBF801468 = 0x10;
        *(s16 *)0xBF80146A = 0x90;
        *(u16 *)0xBF80147C = 1;
        *(u16 *)0xBF80147A = *(u16 *)0xBF80147C;
        D_02734 = func_00E94(1, 0xBF801464, 0xBF801466, 0xBF80147E);
        D_02730 = func_00E50();
        if (func_00C9C() != 0) {
            return 1;
        }
        goto block_10;
    }
    *(void *)0xBF801418 = 0xE01A3043;
block_10:
    var_v0 = 1;
    if (func_00B9C(arg0) == 0) {
        CpuSuspendIntr(&sp10);
        RegisterIntrHandler(0xD, 1, func_01458, NULL);
        EnableIntr(0xD);
        CpuResumeIntr(sp10);
        *(void *)0xBF80147E = 0;
        var_v0 = 1;
        if (RegisterLibraryEntries(&D_00500) == 0) {
            printf(D_02554);
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* 0x017d0, 24 bytes */
void func_017D0(s32 arg0) {
    *(s16 *)0xBF801464 = arg0 & 0x3F;
}

/* 0x017e8, 40 bytes */
s32 func_017E8(void) {
    s32 var_v0;

    var_v0 = -1;
    if (!(*(u16 *)0xBF801462 & 1)) {
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x01810, 136 bytes */
s32 func_01810(void) {
    if (func_000C8() == 0) {
        *(u16 *)0xBF80146C = (*(u16 *)0xBF80146C & 0xFFFE) | 4;
        DelayThread(0x7A120);
        *(u16 *)0xBF801460 |= 1;
        *(u16 *)0xBF80146C |= 1;
        DelayThread(0x7A120);
        return 0;
    }
    return -1;
}

/* 0x01898, 92 bytes */
void func_01898(void) {
    *(s16 *)0xBF801466 = 1;
    *(u16 *)0xBF801464 = 0;
    *(u16 *)0xBF801460 = *(u16 *)0xBF801464;
    *(u16 *)0xBF80146C &= 0xFFFB;
    *(u16 *)0xBF80146C &= 0xFFFE;
}

/* 0x018f4, 68 bytes */
void func_018F4(void) {
    if (D_025CC != NULL) {
        D_025CC(0);
    }
    *(s16 *)0xBF801466 = 1;
    *(s16 *)0xBF801466 = 0;
}

/* 0x01938, 300 bytes */
s32 func_01938(s32 *arg0) {
    s32 sp10;
    s32 var_v0;

    *(s32 *)0xBF801420 = 0x51011;
    *(s32 *)0xBF801418 = 0xE01A3043;
    *(s32 *)0xBF80141C = 0xEF1A3043;
    if ((*(u16 *)0xBF80146C & 4) || (*(s16 *)0xBF801466 = 1, *(u16 *)0xBF801464 = 0, *(u16 *)0xBF801460 = *(u16 *)0xBF801464, var_v0 = 1, (func_00C9C(0xBF801466, 0xBF801460, 0xBF801418, 0x51011) == 0))) {
        var_v0 = 1;
        if (func_00B9C(arg0) == 0) {
            CpuSuspendIntr(&sp10);
            RegisterIntrHandler(0xD, 1, (s32 (*)(void *)) func_018F4, NULL);
            EnableIntr(0xD);
            CpuResumeIntr(sp10);
            *(void *)0xBF801466 = 0;
            var_v0 = 1;
            if (RegisterLibraryEntries(&D_00500) == 0) {
                printf(D_02580);
                var_v0 = 0;
            }
        }
    }
    return var_v0;
}

/* 0x01a70, 172 bytes */
s32 func_01A70(void *arg0, s32 arg1, s32 arg2) {
    s32 sp10;
    u16 sp14;
    s32 var_s0;
    s32 var_v0;

    sp10 = (arg2 << 0x10) | ((arg1 & 0x1F) | 0x2020);
    var_s0 = 0;
    arg0->unk5C = unksp12;
    arg0->unk5E = (u16) sp10;
loop_1:
    sp14.unk2 = (u16) arg0->unk5C;
    sp14 = arg0->unk5E;
    var_v0 = var_s0 < 0x64;
    if (!((s32) sp14 & 0x8000)) {
        DelayThread(0x3E8);
        var_s0 += 1;
        var_v0 = var_s0 < 0x64;
        if (var_v0 != 0) {
            goto loop_1;
        }
    }
    return var_v0 ^ 1;
}

/* 0x01b1c, 320 bytes */
s32 func_01B1C(void *arg0, s32 arg1, u32 *arg2) {
    s32 sp10;
    u16 sp14;
    u16 sp18;
    u16 sp1C;
    s32 var_s1;
    s32 var_v0;
    u32 var_s2;

    sp10 = (arg1 & 0x1F) | 0x1020;
    var_s2 = 0;
    var_s1 = 0;
    arg0->unk5C = unksp12;
    arg0->unk5E = (u16) sp10;
loop_1:
    sp14.unk2 = (u16) arg0->unk5C;
    sp14 = arg0->unk5E;
    if (!((s32) sp14 & 0x8000) || (sp18.unk2 = (u16) arg0->unk5C, sp18 = arg0->unk5E, (((s32) sp18 & 0x8000) == 0)) || (sp1C.unk2 = (u16) arg0->unk5C, sp1C = arg0->unk5E, var_s2 = (u32) sp1C, var_v0 = var_s1 < 0x64, ((var_s2 & 0x8000) == 0))) {
        DelayThread(0x3E8);
        var_s1 += 1;
        var_v0 = var_s1 < 0x64;
        if (var_v0 != 0) {
            goto loop_1;
        }
    }
    if (var_v0 != 0) {
        *arg2 = var_s2 >> 0x10;
        return 0;
    }
    return 1;
}

/* 0x01c5c, 1260 bytes */
s32 func_01C5C(void) {
    s32 sp10;
    u16 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    u32 sp44;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_s0_7;
    s32 var_s0_8;
    s32 var_v0;
    u32 temp_v0;
    void *temp_a0;
    void *var_a0;
    void *var_a0_2;

    if (!(*(u16 *)0xB0000004 & 1)) {
        return 0;
    }
    (void *)0xB0000100->unkF00 = 1U;
    var_s0 = 9;
loop_3:
    if ((void *)0xB0000100->unkF00 & 1) {
        var_v0 = 1;
        if (var_s0 > 0) {
            DelayThread(0x3E8);
            var_s0 -= 1;
            goto loop_3;
        }
    } else {
        (void *)0xB0000100->unkF30 = 1U;
        var_s0_2 = 9;
loop_7:
        if ((void *)0xB0000100->unkF30 & 1) {
            var_v0 = 2;
            if (var_s0_2 > 0) {
                DelayThread(0x3E8);
                var_s0_2 -= 1;
                goto loop_7;
            }
        } else {
            var_s0_3 = 9;
            sp10 = 0x20000000;
            (void *)0xB0002000->unk0 = unksp12;
            (void *)0xB0002000->unk2 = (u16) sp10;
loop_11:
            sp14.unk2 = (u16) (void *)0xB0002000->unk0;
            sp14 = (void *)0xB0002000->unk2;
            if ((s32) sp14 & 0x20000000) {
                var_v0 = 3;
                if (var_s0_3 > 0) {
                    DelayThread(0x3E8);
                    var_s0_3 -= 1;
                    goto loop_11;
                }
            } else {
                if ((u16) *(u16 *)0xB0000002 >= 0x11U) {
                    (void *)0xB0000100->unk2 = 1;
                }
                var_a0 = (void *)0xB0000100 + 0x2F00;
                var_s0_4 = 0;
                do {
                    var_a0->unk0 = 0U;
                    var_a0->unk2 = 0U;
                    var_a0->unk4 = 0U;
                    var_a0->unk6 = 0U;
                    var_s0_4 += 1;
                    var_a0 += 8;
                } while (var_s0_4 < 0x40);
                var_a0_2 = (void *)0xB0000100 + 0x3100;
                var_s0_5 = 0;
                do {
                    var_a0_2->unk0 = 0x80U;
                    var_a0_2->unk2 = 0U;
                    var_a0_2->unk4 = 0U;
                    var_a0_2->unk6 = 0U;
                    var_s0_5 += 1;
                    var_a0_2 += 8;
                } while (var_s0_5 < 0x40);
                (void *)0xB0000100->unk28 = 0x7C;
                if ((u16) *(void *)0xB0000002 < 0x11U) {
                    (void *)0xB0000100->unk0 = 1;
                }
                sp18 = 0x81648000;
                (void *)0xB0002000->unk4 = unksp1A;
                sp1C = 0x380F0000;
                (void *)0xB0002000->unk6 = (u16) sp18;
                (void *)0xB0002000->unkC = unksp1E;
                sp20 = 0x3F000000;
                (void *)0xB0002000->unkE = (u16) sp1C;
                (void *)0xB0002000->unk10 = unksp22;
                sp24 = 0x1C0;
                (void *)0xB0002000->unk12 = (u16) sp20;
                (void *)0xB0002000->unk14 = unksp26;
                sp28 = 0x1C0;
                (void *)0xB0002000->unk16 = (u16) sp24;
                (void *)0xB0002000->unk18 = unksp2A;
                (void *)0xB0002000->unk1A = (u16) sp28;
                sp2C = 0;
                (void *)0xB0002000->unk1C = unksp2E;
                sp30 = 0;
                (void *)0xB0002000->unk1E = (u16) sp2C;
                (void *)0xB0002000->unk20 = unksp32;
                sp34 = 0xFFFF;
                (void *)0xB0002000->unk22 = (u16) sp30;
                (void *)0xB0002000->unk2C = unksp36;
                sp38 = 4;
                (void *)0xB0002000->unk2E = (u16) sp34;
                (void *)0xB0002000->unk58 = unksp3A;
                sp3C = 0x60000000;
                (void *)0xB0002000->unk5A = (u16) sp38;
                (void *)0xB0002000->unk60 = unksp3E;
                (void *)0xB0002000->unk62 = (u16) sp3C;
                sp40 = 0x08004000;
                var_s0_6 = 9;
                (void *)0xB0002000->unk64 = unksp42;
                (void *)0xB0002000->unk66 = (u16) sp40;
                func_01A70((void *)0xB0002000, 0, 0x8000);
loop_23:
                var_v0 = 4;
                if (func_01B1C((void *)0xB0002000, 0, &sp44) == 0) {
                    if (sp44 & 0x8000) {
                        var_v0 = 5;
                        if (var_s0_6 > 0) {
                            DelayThread(0x3E8);
                            var_s0_6 -= 1;
                            goto loop_23;
                        }
                    } else {
                        func_01A70((void *)0xB0002000, 0, 0x6100);
                        DelayThread(0x2710);
                        sp48 = 0x18000000;
                        (void *)0xB0002000->unk0 = unksp4A;
                        temp_a0 = (void *)0xB0000100 + 0x2F00;
                        (void *)0xB0002000->unk2 = (u16) sp48;
                        var_s0_7 = 0;
                        sp44 = (void *)0xB0000100->unkF04 + 0x1000;
                        do {
                            (void *)0xB0000100->unk1000 = var_s0_7;
                            var_s0_7 += 4;
                        } while (var_s0_7 < 0x5EA);
                        var_s0_8 = 9;
                        temp_a0->unk4 = 0xEA05U;
                        temp_a0->unk6 = (u16) (((u16) sp44 >> 8) | ((u16) sp44 << 8));
                        sp4C = 0x80000000;
                        (void *)0xB0000100->unkF10 = 0;
                        (void *)0xB0000100->unk2F00 = 0x83U;
                        (void *)0xB0002000->unk8 = unksp4E;
                        (void *)0xB0002000->unkA = (u16) sp4C;
loop_30:
                        temp_v0 = *(u16 *)0xB0000028 & 0xFFFF;
                        sp44 = temp_v0;
                        if ((temp_v0 & 0x34) != 0x34) {
                            var_v0 = 6;
                            if (var_s0_8 > 0) {
                                DelayThread(0x3E8);
                                var_s0_8 -= 1;
                                goto loop_30;
                            }
                        } else {
                            sp50 = 0x20000000;
                            (void *)0xB0002000->unk0 = unksp52;
                            var_v0 = 0;
                            (void *)0xB0002000->unk2 = (u16) sp50;
                        }
                    }
                }
            }
        }
    }
    return var_v0;
}
