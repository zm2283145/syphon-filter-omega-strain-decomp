/* LIBNETB: module "Libnet" version 1.20
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x3c80 bytes, 46 functions, entry 0xafc.
 * Imports:
 *   msifrpc 1.1: 4:sceSifMInitRpc, 17:sceSifMEntryLoop
 *   inet 1.1: 4:?, 5:?, 6:?, 7:?, 8:?, 9:?, 10:?, 11:?, 12:?, 13:?, 14:?, 15:?, 16:?, 24:?, 25:?, 27:?, 30:?, 36:?, 38:?, 41:?
 *   inetctl 1.1: 4:?, 5:?, 6:?, 7:?, 8:?, 9:?, 10:?
 *   sysmem 1.1: 4:AllocSysMemory, 5:FreeSysMemory
 *   intrman 1.2: 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   sifcmd 1.1: 14:sceSifInitRpc
 *   sifman 1.1: 7:sceSifSetDma, 8:sceSifDmaStat
 *   stdio 1.3: 4:printf
 *   sysclib 1.3: 14:memset, 19:sprintf, 22:strcmp, 27:strlen, 29:strncmp, 30:strncpy, 34:strstr, 36:strtol
 *   thbase 1.2: 4:CreateThread, 5:DeleteThread, 6:StartThread, 8:ExitThread, 10:TerminateThread, 20:GetThreadId, 21:CheckThreadStack, 22:ReferThreadStatus, 24:SleepThread, 33:DelayThread
 *   thsemap 1.1: 4:CreateSema, 5:DeleteSema, 6:SignalSema, 8:WaitSema
 * Exports library "Libnet" 1.1 with 4 entries.
 */
s32 CheckThreadStack();                             // extern
s32 ReferThreadStatus(s32, s32 *);                  // extern
s32 inet_10(s32, ? *, s32 *, s32 *, s32);           // extern
s32 inet_11(s32, s32 *);                            // extern
s32 inet_12(s32, ? *, s32 *, s32 *, s32 *, s32 *, s32); // extern
s32 inet_13(s32, void *, s32 *, s32 *, void *, s32, s32); // extern
s32 inet_14(s32, void *, s32 *, void *, s32 *, s32, s32); // extern
s32 inet_15(s32, s32 *, s32 *, s32 *);              // extern
s32 inet_16(void *, s32, s32 *);                    // extern
s32 inet_24(void *, s32);                           // extern
s32 inet_25(s32, s32 *, s32 *, s32 *);              // extern
s32 inet_27(void *, s32);                           // extern
s32 inet_30(void *, s32);                           // extern
s32 inet_36(s32);                                   // extern
s32 inet_38(void *, s32, s32 *);                    // extern
s32 inet_4(s32, void *, void *, s32 *, s32 *, s32); // extern
s32 inet_41();                                      // extern
s32 inet_5(? *, s32, s32 *);                        // extern
s32 inet_6(void *);                                 // extern
s32 inet_7(s32, s32 *);                             // extern
s32 inet_8(s32, s32 *);                             // extern
s32 inet_9(s32, ? *, s32 *, s32 *, s32);            // extern
s32 inetctl_10(s32, void *);                        // extern
s32 inetctl_4(s32);                                 // extern
s32 inetctl_5(s32);                                 // extern
s32 inetctl_6(s32);                                 // extern
s32 inetctl_7(s32);                                 // extern
s32 inetctl_8(void (**)(s32 *, s32 *));             // extern
s32 inetctl_9(? *);                                 // extern
? sceSifMEntryLoop(? *, ?, void *(*)(s32, void *), ?); // extern
? sceSifMInitRpc(?);                                // extern
s32 sceSifSetDma(? **, ?);                          // extern
void *func_00D08(u32 arg0, void *arg1);             // static
void func_01134(s32 *arg0);                         // static
void func_011C4(void *arg0);                        // static
void func_011DC();                                  // static
s32 func_01ADC(void *arg0);                         // static
s32 func_01B8C(void *arg0);                         // static
s32 func_01C3C(s32 arg1, ?);                        // static
s32 func_01D3C(s32 arg1, ?);                        // static
void func_01E60(void *arg0);                        // static
void func_01EB0(void *arg0);                        // static
void func_01F00(void *arg0);                        // static
void func_01F74(? *arg0);                           // static
void *func_01FE8(s32 arg0);                         // static
? *func_02020(s32 arg0);                            // static
void func_02058(s32 arg0);                          // static
void func_024C4();                                  // static
s32 func_02794(s32 *arg0, ? *arg1, s32 (*arg2)(? *), s32 arg3, s32 arg4, void *arg5); // static
s32 func_02804(? *arg0, u32 arg1, s32 *arg2);       // static
s32 func_02A40(? *arg0, u32 arg1, s32 *arg2);       // static
s32 func_02D20(s32 arg0, u16 *arg1, s32 *arg2, u8 *arg3, s32 *arg4); // static
s32 func_03044(s32 arg0, u16 arg1, void *arg2, u8 *arg3, s32 *arg4); // static
s16 func_03320(u16 *arg0, s32 arg1);                // static
void func_0337C(s32 arg0);                          // static
s32 func_034B0(? *arg0, s32 arg1, s32 arg2, u8 *arg3); // static
s32 func_0357C(void *arg0, u32 arg1);               // static
s32 func_0362C(? *arg0, s32 *arg1, u32 *arg2, u8 *arg3); // static
s32 func_03868(void **arg0, u8 *arg1, s8 *arg2);    // static
static ? D_05D00;
static void (*D_05D08)(s32 *, s32 *);
static s32 *D_05D10[0x10];
static s32 *D_05D50[0x10];
static ? D_05D90;
static ? D_05DA8;
static ? D_05DC8;
static ? D_05DE0;
static s8 D_03E50[0x108] = {
    0x2D,
    0x73,
    0x65,
    0x6E,
    0x64,
    0x5F,
    0x64,
    0x65,
    0x6C,
    0x61,
    0x79,
    0x3D,
    0,
    0,
    0,
    0,
    0x73,
    0x63,
    0x65,
    0x49,
    0x6E,
    0x65,
    0x74,
    0x41,
    0x64,
    0x64,
    0x72,
    0x65,
    0x73,
    0x73,
    0x5F,
    0x74,
    0x3A,
    0x20,
    0x31,
    0x36,
    0x28,
    0x20,
    0x6E,
    0x6F,
    0x77,
    0x20,
    0x25,
    0x64,
    0x20,
    0x29,
    0x2E,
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
    0,
    0,
    0,
    0,
    0,
    0x24,
    0x48,
    0x65,
    0x61,
    0x64,
    0x65,
    0x72,
    0x3A,
    0x20,
    0x2F,
    0x70,
    0x72,
    0x6F,
    0x6A,
    0x65,
    0x63,
    0x74,
    0x73,
    0x2F,
    0x72,
    0x74,
    0x69,
    0x6D,
    0x65,
    0x2F,
    0x43,
    0x56,
    0x53,
    0x2F,
    0x6C,
    0x69,
    0x62,
    0x6E,
    0x65,
    0x74,
    0x62,
    0x2F,
    0x73,
    0x72,
    0x63,
    0x2F,
    0x69,
    0x6F,
    0x70,
    0x2F,
    0x6C,
    0x69,
    0x62,
    0x6E,
    0x65,
    0x74,
    0x62,
    0x5F,
    0x65,
    0x78,
    0x2E,
    0x63,
    0x2C,
    0x76,
    0x20,
    0x31,
    0x2E,
    0x32,
    0x36,
    0x20,
    0x32,
    0x30,
    0x30,
    0x33,
    0x2F,
    0x30,
    0x38,
    0x2F,
    0x32,
    0x30,
    0x20,
    0x31,
    0x39,
    0x3A,
    0x30,
    0x35,
    0x3A,
    0x33,
    0x30,
    0x20,
    0x61,
    0x68,
    0x61,
    0x72,
    0x72,
    0x69,
    0x73,
    0x20,
    0x45,
    0x78,
    0x70,
    0x20,
    0x24,
    0,
    0,
    0x24,
    0x48,
    0x65,
    0x61,
    0x64,
    0x65,
    0x72,
    0x3A,
    0x20,
    0x2F,
    0x70,
    0x72,
    0x6F,
    0x6A,
    0x65,
    0x63,
    0x74,
    0x73,
    0x2F,
    0x72,
    0x74,
    0x69,
    0x6D,
    0x65,
    0x2F,
    0x43,
    0x56,
    0x53,
    0x2F,
    0x6C,
    0x69,
    0x62,
    0x6E,
    0x65,
    0x74,
    0x62,
    0x2F,
    0x73,
    0x72,
    0x63,
    0x2F,
    0x69,
    0x6F,
    0x70,
    0x2F,
    0x6C,
    0x69,
    0x62,
    0x6E,
    0x65,
    0x74,
    0x62,
    0x5F,
    0x65,
    0x78,
    0x2E,
    0x68,
    0x2C,
    0x76,
    0x20,
    0x31,
    0x2E,
    0x36,
    0x20,
    0x32,
    0x30,
    0x30,
    0x33,
    0x2F,
    0x30,
    0x38,
    0x2F,
    0x32,
    0x30,
    0x20,
    0x31,
    0x39,
    0x3A,
    0x30,
    0x35,
    0x3A,
    0x33,
    0x30,
    0x20,
    0x61,
    0x68,
    0x61,
    0x72,
    0x72,
    0x69,
    0x73,
    0x20,
    0x45,
    0x78,
    0x70,
    0x20,
    0x24,
    0,
    0,
    0,
}; // const
static s8 D_04E7C[0x3C] = {
    0x20,
    0x28,
    0x77,
    0x61,
    0x6B,
    0x65,
    0x75,
    0x70,
    0x43,
    0x6F,
    0x75,
    0x6E,
    0x74,
    0x29,
    0x20,
    0x55,
    0x6E,
    0x70,
    0x72,
    0x6F,
    0x63,
    0x65,
    0x73,
    0x73,
    0x65,
    0x64,
    0x20,
    0x57,
    0x61,
    0x6B,
    0x65,
    0x75,
    0x70,
    0x54,
    0x68,
    0x72,
    0x65,
    0x61,
    0x64,
    0x28,
    0x29,
    0x20,
    0x63,
    0x6F,
    0x75,
    0x6E,
    0x74,
    0x3A,
    9,
    0x27,
    0x25,
    0x64,
    0x27,
    0xA,
    0,
    0,
    0,
    0,
    0,
    0,
}; // const
static s8 D_05C18[0x10] = { 0x6E, 0x6F, 0x20, 0x65, 0x72, 0x72, 0x6F, 0x72, 0xA, 0, 0, 0, 0, 0, 0, 0 }; // const

/* 0x00000, 272 bytes */
void func_00000(s32 *arg0, s32 *arg1) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a2;

    saved_reg_gp->unk-7F80 = (s32) (saved_reg_gp->unk-7F80 | 1);
    if (saved_reg_gp->unk-7FE0 != 0) {
        printf("Libnet: type %d: id %d\n", arg0);
    }
    temp_v0 = WaitSema(saved_reg_gp->unk-7F90);
    if (temp_v0 != 0) {
        printf("# ERR # %s: %d (%d)\n", "/home/tsawyer/scert_150/libnetb/src/iop/libnetb.c", 0x5C, temp_v0);
    }
    temp_v1 = saved_reg_gp->unk-7F84;
    temp_a1 = temp_v1 + 1;
    D_05D10[temp_v1] = arg0;
    D_05D50[temp_v1] = arg1;
    var_a2 = temp_a1;
    if (temp_a1 < 0) {
        var_a2 = temp_v1 + 0x10;
    }
    saved_reg_gp->unk-7F84 = (s32) (temp_a1 - ((var_a2 >> 4) * 0x10));
    temp_v0_2 = SignalSema(saved_reg_gp->unk-7F90);
    if (temp_v0_2 != 0) {
        printf("# ERR # %s: %d (%d)\n", "/home/tsawyer/scert_150/libnetb/src/iop/libnetb.c", 0x63, temp_v0_2);
    }
    if (SignalSema(saved_reg_gp->unk-7F8C) != 0) {
        saved_reg_gp->unk-7F80 = (s32) (saved_reg_gp->unk-7F80 | 2);
    }
}

/* 0x00110, 132 bytes */
void func_00110(u32 arg0) {
    s32 sp10;
    s32 var_a0;
    s32 var_v1;

    inet_25(8, &sp10, (s32 *)4);
    var_v1 = 1;
    if (sp10 & 0x200) {
        var_a0 = 1 * 4;
loop_2:
        var_v1 += 1;
        if ((var_a0 + saved_reg_gp)->unk-7F98 != 0) {
            var_a0 = var_v1 * 4;
            if (var_v1 >= 2) {
                return;
            }
            goto loop_2;
        }
        (var_a0 + saved_reg_gp)->unk-7F98 = arg0;
        return;
    }
    saved_reg_gp->unk-7F98 = arg0;
}

/* 0x00194, 88 bytes */
s32 func_00194(u32 arg0) {
    s32 sp10;
    s32 var_v0;

    inet_25(8, &sp10, (s32 *)4);
    var_v0 = -1;
    if (!(sp10 & 0x200)) {
        var_v0 = 1;
        if (saved_reg_gp->unk-7F98 != arg0) {
            var_v0 = -1;
        }
    }
    return var_v0;
}

/* 0x001ec, 364 bytes */
s32 func_001EC(s32 **arg0, s32 **arg1) {
    s32 temp_a0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_2;

    *arg0 = NULL;
    *arg1 = NULL;
    var_s0 = 5;
    if (!(saved_reg_gp->unk-7F80 & 1)) {
loop_1:
        var_v0 = -0x220;
        if (var_s0 > 0) {
            var_s0 -= 1;
            if (saved_reg_gp->unk-7FE0 != 0) {
                printf("Libnet: retry %d\n", var_s0);
            }
            DelayThread(0x493E0);
            if (saved_reg_gp->unk-7F80 & 1) {
                goto block_5;
            }
            goto loop_1;
        }
        // Duplicate return node #14. Try simplifying control flow for better match
        return var_v0;
    }
block_5:
    if (saved_reg_gp->unk-7F80 & 2) {
        *arg0 = (s32 *)-1;
        return -0x220;
    }
    var_v0 = -0x21C;
    if (WaitSema(saved_reg_gp->unk-7F8C) == 0) {
        if (WaitSema(saved_reg_gp->unk-7F90) != 0) {
            return -0x21C;
        }
        *arg0 = D_05D10[saved_reg_gp->unk-7F88];
        *arg1 = D_05D50[saved_reg_gp->unk-7F88];
        temp_a0 = saved_reg_gp->unk-7F88;
        temp_v1 = temp_a0 + 1;
        var_v0_2 = temp_v1;
        if (temp_v1 < 0) {
            var_v0_2 = temp_a0 + 0x10;
        }
        saved_reg_gp->unk-7F88 = (s32) (temp_v1 - ((var_v0_2 >> 4) * 0x10));
        var_v0 = -0x21C;
        if (SignalSema(saved_reg_gp->unk-7F90) == 0) {
            var_v0 = 0;
        }
        // Duplicate return node #14. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x00358, 160 bytes */
s32 func_00358(s32 *arg0, s32 *arg1) {
    s32 var_s0;
    s32 var_v0;
    u32 temp_a1;

    var_s0 = -1;
    temp_a1 = arg1 - 1;
    if (temp_a1 < 9U) {
        switch (arg1) {
        case 1:
            var_s0 = func_00194(temp_a1);
            goto block_9;
        case 6:
            func_00110(temp_a1);
            return -1;
        case 3:
            var_s0 = 4;
            goto block_9;
        case 2:
        case 5:
            var_v0 = -1;
            if (saved_reg_gp->unk-7F98 == arg0) {
                var_s0 = 0x100;
                goto block_9;
            }
            // Duplicate return node #10. Try simplifying control flow for better match
            return var_v0;
        case 7:
            var_v0 = -1;
            if (saved_reg_gp->unk-7F98 == 0) {
            case 9:
                var_s0 = 0x100;
                goto block_9;
            }
            // Duplicate return node #10. Try simplifying control flow for better match
            return var_v0;
        }
    } else {
    case 4:
    case 8:
block_9:
        var_v0 = var_s0;
        return var_v0;
    }
}

/* 0x003f8, 1404 bytes */
void *func_003F8(s32 arg0, void *arg1) {
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 *sp30;
    s32 *sp34;
    s32 *sp38;
    s32 *sp3C;
    s32 *var_a2_2;
    s32 *var_a2_3;
    s32 *var_a3;
    s32 *var_a3_2;
    s32 *var_v1_3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_4;
    void *var_a0;
    void *var_a0_2;
    void *var_a2;

    switch (arg0) {
    case 0x14:
        arg1->unk0 = inet_16(arg1 + 8, arg1->unk0, arg1->unk4);
block_63:
        return arg1;
    case 0x6:
        var_a2 = NULL;
        if (arg1->unk10 > 0) {
            var_a2 = arg1 + 0x14;
        }
        arg1->unk0 = inet_4(arg1->unk0, arg1 + 4, var_a2, arg1->unk4, arg1->unk8, arg1->unkC);
        goto block_63;
    case 0x7:
        arg1->unk0 = inet_5(arg1 + 0x14, arg1->unk0, arg1 + 4);
        goto block_63;
    case 0x12:
        arg1->unk0 = inet_14(arg1->unk0, arg1 + 0x20, arg1->unk4, arg1 + 0x10, arg1->unk8, arg1->unkC, arg1->unk20);
        goto block_63;
    case 0x1:
        arg1->unk0 = inet_6(arg1 + 4);
        goto block_63;
    case 0x2:
        arg1->unk0 = inet_7(arg1->unk0, arg1->unk4);
        goto block_63;
    case 0x3:
        arg1->unk0 = inet_8(arg1->unk0, arg1->unk4);
        goto block_63;
    case 0x4:
        arg1->unk0 = inet_9(arg1->unk0, arg1 + 8, arg1->unk8, arg1 + 4, arg1->unkC);
        goto block_63;
    case 0xD:
        arg1->unk0 = inet_12(arg1->unk0, arg1 + 0x1C, arg1->unk8, arg1 + 4, arg1 + 8, arg1 + 0x18, arg1->unkC);
        goto block_63;
    case 0x5:
        arg1->unk0 = inet_10(arg1->unk0, arg1 + 0x10, arg1->unk8, arg1 + 4, arg1->unkC);
        goto block_63;
    case 0xE:
        arg1->unk0 = inet_13(arg1->unk0, arg1 + 0x24, arg1->unk8, arg1 + 4, arg1 + 0x14, arg1->unk10, arg1->unkC);
        goto block_63;
    case 0xF:
        arg1->unk0 = inet_11(arg1->unk0, arg1->unk4);
        goto block_63;
    case 0x13:
        var_a3 = arg1->unk8;
        var_a2_2 = arg1 + 0xC;
        if (var_a3 == NULL) {
            var_a2_2 = NULL;
            var_a3 = NULL;
        }
        arg1->unk0 = inet_15(arg1->unk0, arg1->unk4, var_a2_2, var_a3);
        goto block_63;
    case 0x8:
        arg1->unk0 = inet_24(arg1 + 4, arg1->unk0);
        goto block_63;
    case 0x9:
        var_a3_2 = arg1->unk8;
        var_a2_3 = arg1 + 0xC;
        if (var_a3_2 == NULL) {
            var_a2_3 = NULL;
            var_a3_2 = NULL;
        }
        arg1->unk0 = inet_25(arg1->unk0, arg1->unk4, var_a2_3, var_a3_2);
        goto block_63;
    case 0xA:
        arg1->unk0 = inet_27(arg1 + 4, arg1->unk0);
        goto block_63;
    case 0xB:
        arg1->unk0 = inet_30(arg1 + 4, arg1->unk0);
        goto block_63;
    case 0xC:
        arg1->unk0 = inet_36(arg1->unk0);
        goto block_63;
    case 0x11:
        arg1->unk0 = inet_38(arg1 + 4, arg1->unk0, arg1->unk4);
        goto block_63;
    case 0x10:
        arg1->unk0 = inet_41();
        goto block_63;
    case 0x32:
        arg1->unk0 = inetctl_5(arg1->unk0);
        goto block_63;
    case 0x33:
        arg1->unk0 = inetctl_6(arg1->unk0);
        goto block_63;
    case 0x34:
        arg1->unk0 = inetctl_7(arg1->unk0);
        goto block_63;
    case 0x35:
        arg1->unk0 = inetctl_10(arg1->unk0, arg1 + 4);
        goto block_63;
    case 0x1E:
        var_v1 = 1;
        var_v0 = 4;
        do {
            (var_v0 + saved_reg_gp)->unk-7F98 = 0;
            var_v1 -= 1;
            var_v0 -= 4;
        } while (var_v1 >= 0);
        saved_reg_gp->unk-7F88 = 0;
        saved_reg_gp->unk-7F84 = 0;
        saved_reg_gp->unk-7F80 = 0;
        sp20 = 1;
        sp28 = 1;
        sp2C = 1;
        sp24 = 0;
        temp_v0 = CreateSema(&sp20);
        saved_reg_gp->unk-7F90 = temp_v0;
        if (temp_v0 >= 0) {
            sp20 = 1;
            sp28 = 0;
            sp2C = 0x10;
            sp24 = 0;
            temp_v0_2 = CreateSema(&sp20);
            saved_reg_gp->unk-7F8C = temp_v0_2;
            if (temp_v0_2 >= 0) {
                D_05D08 = func_00000;
                arg1->unk0 = inetctl_8(&D_05D08 - 8);
                goto block_63;
            }
block_38:
            arg1->unk0 = -0x21C;
            DeleteSema(saved_reg_gp->unk-7F90);
            return arg1;
        }
block_40:
        arg1->unk0 = -0x21C;
        goto block_63;
    case 0x1F:
        arg1->unk0 = inetctl_9(&D_05D00);
        if (DeleteSema(saved_reg_gp->unk-7F8C) != 0) {
            goto block_38;
        }
        if (DeleteSema(saved_reg_gp->unk-7F90) != 0) {
            goto block_40;
        }
        // Duplicate return node #64. Try simplifying control flow for better match
        return arg1;
    case 0x20:
        arg1->unk0 = inetctl_4(arg1->unk0);
        goto block_63;
    case 0x21:
loop_43:
        temp_v0_3 = func_001EC(&sp30, &sp34);
        if (temp_v0_3 >= 0) {
            temp_v0_4 = func_00358(sp30, sp34);
            if (temp_v0_4 != 0x100) {
                var_v1_2 = 0;
                if (temp_v0_4 == 1) {
                    arg1->unk0 = temp_v0_4;
                    var_a0 = arg1;
                    do {
                        temp_v0_5 = ((var_v1_2 * 4) + saved_reg_gp)->unk-7F98;
                        var_v1_2 += 1;
                        var_a0->unk4 = temp_v0_5;
                        var_a0 += 4;
                    } while (var_v1_2 < 2);
                    return arg1;
                }
                goto loop_43;
            }
            arg1->unk0 = -0x220;
            var_v1_3 = sp30;
            arg1->unk4 = sp34;
block_61:
            arg1->unk8 = var_v1_3;
            goto block_63;
        }
        arg1->unk0 = temp_v0_3;
        arg1->unk4 = sp30;
        goto block_63;
    case 0x22:
loop_50:
        temp_v0_6 = func_001EC(&sp38, &sp3C);
        if (temp_v0_6 >= 0) {
            temp_v0_7 = func_00358(sp38, sp3C);
            if (temp_v0_7 != 0x100) {
                var_v1_4 = 0;
                if (temp_v0_7 == 4) {
                    arg1->unk0 = temp_v0_7;
                    var_a0_2 = arg1;
                    do {
                        temp_v0_8 = ((var_v1_4 * 4) + saved_reg_gp)->unk-7F98;
                        var_v1_4 += 1;
                        var_a0_2->unk4 = temp_v0_8;
                        var_a0_2 += 4;
                    } while (var_v1_4 < 2);
                    return arg1;
                }
                goto loop_50;
            }
            arg1->unk0 = -0x220;
            var_v1_3 = sp38;
            arg1->unk4 = sp3C;
            goto block_61;
        }
        arg1->unk0 = temp_v0_6;
        arg1->unk4 = sp38;
        goto block_63;
    case 0x23:
        arg1->unk0 = func_001EC(arg1 + 4, arg1 + 8);
        goto block_63;
    default:
        return func_00D08();
    }
}

/* 0x00974, 60 bytes */
s32 func_00974(void) {
    ? sp10;

    sceSifMInitRpc(0);
    sceSifMEntryLoop(&sp10, 0x80001201, func_003F8, 0);
    return 0;
}

/* 0x009b0, 132 bytes */
s32 func_009B0(void) {
    s32 sp10;
    s32 sp14;
    s32 (*sp18)();
    s32 sp1C;
    s32 sp20;
    s32 var_v0;
    s8 *var_a0;

    sp1C = 0x2000;
    sp20 = 0x40;
    sp18 = func_00974;
    sp10 = 0x02000000;
    sp14 = 0;
    var_v0 = CreateThread(&sp10);
    var_a0 = "CreateThread() in Libnet failed.(%d)\n";
    if (var_v0 > 0) {
        var_v0 = StartThread(var_v0, NULL);
        if (var_v0 == 0) {
            return 0;
        }
        var_a0 = "StartThread() in Libnet failed.(%d)\n";
        goto block_4;
    }
block_4:
    printf(var_a0, var_v0);
    return 1;
}

/* 0x00a34, 200 bytes */
void func_00A34(s32 arg0, s32 arg1) {
    s32 var_s1;
    s8 **var_s2;
    s8 *temp_s0;

    func_011C4(saved_reg_gp - 0x7FA0);
    var_s1 = arg0 - 1;
    var_s2 = arg1 + 4;
    if (var_s1 > 0) {
        do {
            temp_s0 = *var_s2;
            if (strcmp("-verbose", temp_s0) == 0) {
                saved_reg_gp->unk-7FE0 = 1;
                saved_reg_gp->unk-7F9C = 1;
                var_s1 -= 1;
            } else {
                if ((strncmp(temp_s0, D_03E50, 0xCU) == 0) && (strlen(temp_s0) >= 0xDU)) {
                    saved_reg_gp->unk-7FA0 = strtol(temp_s0 + 0xC, NULL, 0xA);
                }
                var_s1 -= 1;
            }
            var_s2 += 4;
        } while (var_s1 > 0);
    }
}

/* 0x00afc, 68 bytes, Libnet export 0, module entry */
void func_00AFC(void) {
    func_00A34();
    func_01134(saved_reg_gp - 0x7FA0);
    func_011DC();
    sceSifInitRpc(0);
    func_009B0();
}

/* 0x00b40, 12 bytes */
s32 func_00B40(void) {
    return saved_reg_gp->unk-7FD0;
}

/* 0x00b4c, 444 bytes */
s32 func_00B4C(s8 *arg0, u32 arg1) {
    s8 sp20;
    s8 sp48;
    s8 sp50;
    ? *temp_s1;
    ? *temp_v1;
    ? *var_v1;
    s32 temp_s0;
    s8 *var_a0;
    void *temp_v0;
    void *temp_v0_2;

    var_a0 = &sp20;
    var_v1 = "JanFebMarAprMayJunJulAugSepOctNovDec";
    if ((s32) var_v1 & 3) {
        temp_v0 = var_v1 + 0x20;
        do {
            var_a0->unk0 = (unaligned s32) var_v1->unk0;
            var_a0->unk4 = (unaligned s32) var_v1->unk4;
            var_a0->unk8 = (unaligned s32) var_v1->unk8;
            var_a0->unkC = (unaligned s32) var_v1->unkC;
            var_v1 += 0x10;
            var_a0 += 0x10;
        } while (var_v1 != temp_v0);
    } else {
        temp_v0_2 = var_v1 + 0x20;
        do {
            var_a0->unk0 = (s32) var_v1->unk0;
            var_a0->unk4 = (s32) var_v1->unk4;
            var_a0->unk8 = (s32) var_v1->unk8;
            var_a0->unkC = (s32) var_v1->unkC;
            var_v1 += 0x10;
            var_a0 += 0x10;
        } while (var_v1 != temp_v0_2);
    }
    var_a0->unk0 = (unaligned s32) var_v1->unk0;
    var_a0->unk4 = (s8) var_v1->unk4;
    var_a0->unk5 = (s8) var_v1->unk5;
    if (arg0 != NULL) {
        temp_s1 = "Sep  8 2003";
        sprintf(&sp48, saved_reg_gp - 0x7FC0, temp_s1);
        temp_s0 = ((strstr(&sp20, &sp48) - &sp20) / 3) + 1;
        temp_v1 = "14:03:43";
        sprintf(&sp50, "%.2d.%.2d.%.4s.%.2s.%.2s.%.2s", temp_s0, strtol(temp_s1 + 4, NULL, 0xA), temp_s1 + 7, temp_v1, temp_v1 + 3, temp_v1 + 6);
        strncpy(arg0, &sp50, arg1);
        return 1;
    }
    return 0;
}

/* 0x00d08, 1068 bytes */
void *func_00D08(u32 arg0, void *arg1) {
    s8 sp10;
    u8 sp50;
    s32 sp54;
    ? *temp_v0_2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s5;
    s32 temp_v1;
    s32 var_s3;
    s32 var_s4;
    s8 *temp_s0_2;
    void *temp_v0;
    void *var_s0;
    void *var_v0;
    void *var_v0_2;
    void *var_v1;
    void *var_v1_2;

    switch (arg0) {                                 // irregular
    case 0x66:
        temp_s5 = arg1->unk0;
        temp_s0 = arg1->unk4;
        sp50 = 0;
        var_s3 = temp_s0 * 0x3E8;
        temp_v0 = func_01FE8(temp_s5);
        if (temp_v0 != NULL) {
            temp_v0_2 = func_02020(temp_s5);
            if (temp_v0_2 != NULL) {
                temp_v1 = temp_v0_2->unk34;
                var_s4 = 0;
                if ((temp_v1 == 0) || (temp_v1 == 3)) {
                    var_s4 = 1;
                }
                func_034B0(temp_v0_2, var_s4, 0, &sp50);
                if (sp50 == 1) {
loop_14:
                    if ((var_s3 > 0) || (temp_s0 < 0)) {
                        DelayThread(0x64);
                        func_034B0(temp_v0_2, var_s4 & 0xFF, 0, &sp50);
                        var_s3 -= 0x64;
                        if (sp50 != 1) {

                        } else {
                            goto loop_14;
                        }
                    }
                }
                temp_v0->unk30 = 1;
                temp_v0_2->unk30 = 1;
                arg1->unk0 = inet_8(temp_s5, (s32 *) temp_s0);
                if (func_01C3C(temp_s5, 0) != 1) {
                    printf("Couldn't not destroy recv thread\n");
                }
                if (func_01D3C(temp_s5, 0) != 1) {
                    printf("Couldn't not destroy recv thread\n");
                    return arg1;
                }
                // Duplicate return node #44. Try simplifying control flow for better match
                return arg1;
            }
            // Duplicate return node #44. Try simplifying control flow for better match
            return arg1;
        }
        arg1->unk0 = inet_8(temp_s5, (s32 *) temp_s0);
block_43:
        return arg1;
    case 0x64:
        temp_s1 = CpuSuspendIntr(&sp54);
        var_s0 = AllocSysMemory(0, arg1->unk18 + 0x40, NULL);
        if (temp_s1 == 0) {
            CpuResumeIntr(sp54);
        }
        var_v1 = var_s0;
        if (var_s0 == NULL) {
block_26:
            arg1->unk20 = NULL;
            printf("ERROR: libnetb - Couldn't allocate Async Inet handler!\n");
            return arg1;
        }
        var_v0 = arg1;
        do {
            var_v1->unk0 = (s32) var_v0->unk0;
            var_v1->unk4 = (s32) var_v0->unk4;
            var_v1->unk8 = (s32) var_v0->unk8;
            var_v1->unkC = (s32) var_v0->unkC;
            var_v0 += 0x10;
            var_v1 += 0x10;
        } while (var_v0 != (arg1 + 0x40));
        var_s0->unk28 = 0;
        var_s0->unk24 = 0;
        var_s0->unk1C = (void *) (var_s0 + 0x40);
        var_s0->unk30 = 0;
        var_s0->unk2C = (s32) arg1->unk1C;
        if (func_01ADC(var_s0) == 0) {
            func_01E60(var_s0);
            arg1->unk20 = var_s0;
            goto block_43;
        }
block_31:
        temp_s1_2 = CpuSuspendIntr(&sp54);
        FreeSysMemory(var_s0);
        if (temp_s1_2 == 0) {
            CpuResumeIntr(sp54);
        }
        arg1->unk20 = 0;
        printf("ERROR: libnetb - Couldn't create Async Inet listener thread!\n");
        return arg1;
    case 0x65:
        temp_s1_3 = CpuSuspendIntr(&sp54);
        var_s0 = AllocSysMemory(0, arg1->unk18 + 0x40, NULL);
        if (temp_s1_3 == 0) {
            CpuResumeIntr(sp54);
        }
        var_v1_2 = var_s0;
        if (var_s0 != NULL) {
            var_v0_2 = arg1;
            do {
                var_v1_2->unk0 = (s32) var_v0_2->unk0;
                var_v1_2->unk4 = (s32) var_v0_2->unk4;
                var_v1_2->unk8 = (s32) var_v0_2->unk8;
                var_v1_2->unkC = (s32) var_v0_2->unkC;
                var_v0_2 += 0x10;
                var_v1_2 += 0x10;
            } while (var_v0_2 != (arg1 + 0x40));
            var_s0->unk28 = 0;
            var_s0->unk24 = 0;
            var_s0->unk1C = (void *) (var_s0 + 0x40);
            if (func_01B8C(var_s0) == 0) {
                func_01EB0(var_s0);
                arg1->unk20 = var_s0;
                arg1->unk2C = (void *) var_s0->unk1C;
                arg1->unk28 = (s32) var_s0->unk28;
                goto block_43;
            }
            goto block_31;
        }
        goto block_26;
    case 0x67:
        func_00B4C(&sp10, 0x3FU);
        printf(saved_reg_gp - 0x7FB8);
        temp_s0_2 = "--------------------------\n";
        printf(temp_s0_2);
        printf("Displaying LIBNETB's State\n");
        printf(saved_reg_gp - 0x7FB4, func_00B40());
        printf("built: %s\n", &sp10);
        printf(temp_s0_2);
        func_02058(0);
        func_02058(1);
        func_024C4();
        return arg1;
    default:
        printf("ERROR: libnetb - UNHANDLED CASE!!!!!!\n");
        arg1->unk0 = -0x21D;
        goto block_43;
    }
}

/* 0x01134, 144 bytes */
void func_01134(s32 *arg0) {
    s8 sp10;
    s32 var_a0;
    s32 var_v0;

    func_00B4C(&sp10, 0x3FU);
    printf("%s (%s)\n", func_00B40(), &sp10);
    if (arg0 != NULL) {
        var_a0 = *arg0;
        if (var_a0 >= 0xB) {
            var_a0 = 0xA;
            goto block_5;
        }
        var_v0 = var_a0 << 5;
        if (var_a0 <= 0) {
            var_a0 = 1;
block_5:
            var_v0 = var_a0 << 5;
        }
        saved_reg_gp->unk-7FC4 = (s32) ((((var_v0 - var_a0) * 4) + var_a0) * 8);
    }
}

/* 0x011c4, 24 bytes */
void func_011C4(void *arg0) {
    if (arg0 != NULL) {
        arg0->unk0 = 0xA;
        arg0->unk4 = 0;
    }
}

/* 0x011dc, 68 bytes */
void func_011DC(void) {
    printf("libnetb: delay between sends = %d msecs\n", saved_reg_gp->unk-7FC4 / 1000);
}

/* 0x01220, 164 bytes */
s32 func_01220(? *arg0, s32 arg1, s32 arg2) {
    ? *sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 temp_s0;
    s32 temp_s1;
    s32 var_v0;

    if ((arg0 == NULL) || (arg1 == 0) || (arg2 == 0)) {
        return 2;
    }
    sp10 = arg0;
    sp14 = arg1;
    sp18 = arg2;
    sp1C = 0;
    temp_s0 = CpuSuspendIntr(&sp20);
    temp_s1 = sceSifSetDma(&sp10, 1);
    if (temp_s0 == 0) {
        CpuResumeIntr(sp20);
    }
    var_v0 = 4;
    if (temp_s1 != 0) {
loop_7:
        var_v0 = 0;
        if (sceSifDmaStat(temp_s1) >= 0) {
            DelayThread(0xC8);
            goto loop_7;
        }
    }
    return var_v0;
}

/* 0x012c4, 892 bytes */
s32 func_012C4(? *arg0) {
    ? *sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk34;
    if ((temp_v1 == 0) || (temp_v1 == 3)) {
        printf("RECV/TCP: Error - not a TCP socket!!!!\n");
        ExitThread();
    }
loop_3:
    if (arg0->unk30 == 1) {
        ExitThread();
    }
    if (arg0->unkC != 0) {
        DelayThread(0x1F4);
        goto loop_3;
    }
    sp28 = arg0->unk14;
    temp_v0 = inet_9(arg0->unk10, arg0->unk1C, arg0->unk18, &sp28, -1);
    if (temp_v0 >= 0) {
        if (temp_v0 > 0) {
            if (arg0->unk0 != 0) {
                do {
                    if (arg0->unk30 == 1) {
                        ExitThread();
                    }
                    DelayThread(0x1F4);
                } while (arg0->unk0 != 0);
            }
            if (temp_v0 > 0) {
                sp18 = arg0->unk1C;
                sp20 = temp_v0;
                sp24 = 0;
                sp1C = arg0->unk2C;
                temp_s1 = CpuSuspendIntr(&sp2C);
                temp_s0 = sceSifSetDma(&sp18, 1);
                if (temp_s1 == 0) {
                    CpuResumeIntr(sp2C);
                }
                if (temp_s0 == 0) {
                    printf("RECV/TCP: Error DMAing data to EE memory!!!\n");
                }
loop_31:
                if (sceSifDmaStat(temp_s0) >= 0) {
                    DelayThread(0xC8);
                    goto loop_31;
                }
            }
            arg0->unk0 = temp_v0;
            arg0->unk4 = sp28;
            sp18 = arg0;
            sp20 = 0x10;
            sp24 = 0;
            sp1C = arg0->unk20;
            temp_s1_2 = CpuSuspendIntr(&sp2C);
            temp_s0_2 = sceSifSetDma(&sp18, 1);
            if (temp_s1_2 == 0) {
                CpuResumeIntr(sp2C);
            }
            if (temp_s0_2 == 0) {
                printf("RECV/TCP: Error DMAing data to EE memory!!!\n");
            }
loop_37:
            if (sceSifDmaStat(temp_s0_2) >= 0) {
                DelayThread(0xC8);
                goto loop_37;
            }
            if (sp28 & 4) {
                printf("RECV/TCP: Socket closed remotely, ASync listen thread exiting\n");
                ExitThread();
            }
        } else {
            DelayThread(0x7D0);
        }
        goto loop_3;
    }
    if (arg0->unk30 == 1) {
        ExitThread();
    }
    printf("RECV/TCP: sceInetRecv() failed, ");
    func_0337C(temp_v0);
    if (arg0->unk0 != 0) {
        do {
            if (arg0->unk30 == 1) {
                ExitThread();
            }
            DelayThread(0x1F4);
        } while (arg0->unk0 != 0);
    }
    arg0->unk0 = temp_v0;
    arg0->unk4 = sp28;
    sp18 = arg0;
    sp20 = 8;
    sp24 = 0;
    sp1C = arg0->unk20;
    temp_s1_3 = CpuSuspendIntr(&sp2C);
    temp_s0_3 = sceSifSetDma(&sp18, 1);
    if (temp_s1_3 == 0) {
        CpuResumeIntr(sp2C);
    }
    if (temp_s0_3 == 0) {
        printf("RECV/TCP: Error DMAing data to EE memory!!!\n");
    }
loop_18:
    if (sceSifDmaStat(temp_s0_3) >= 0) {
        DelayThread(0xC8);
        goto loop_18;
    }
    printf("RECV/TCP: ASync listen thread exiting due to error, ");
    func_0337C(temp_v0);
    ExitThread();
    return 0;
}

/* 0x01640, 220 bytes */
void func_01640(? *arg0) {
    s32 sp10;
    s32 temp_v1;
    u32 var_s0;

    var_s0 = 2;
    if (arg0 == NULL) {
        sp10 = saved_reg_gp->unk-7FB0;
        printf("RECV/BLOCK: Error - NULL passed to main thread\n");
        ExitThread();
    }
    temp_v1 = arg0->unk34;
    if (temp_v1 == 0) {
        var_s0 = 0;
        sp10 = saved_reg_gp->unk-7FAC;
    } else if (temp_v1 == 3) {
        var_s0 = 1;
        sp10 = saved_reg_gp->unk-7FA8;
    } else {
        sp10 = saved_reg_gp->unk-7FB0;
        printf("RECV/BLOCK: Error not a UDP or RAW socket!!!!\n");
        ExitThread();
    }
loop_8:
    if (arg0->unk30 == 1) {
        ExitThread();
    }
    if (func_02A40(arg0, var_s0, &sp10) == 0) {
        goto loop_8;
    }
    printf("RECV/%s: Error while receiving data\n", &sp10);
    goto loop_8;
}

/* 0x0171c, 560 bytes */
void func_0171C(? *arg0) {
    ? *sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    ? *var_s1;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s2;

    temp_v1 = arg0->unk34;
    var_s2 = 0;
    if ((temp_v1 == 0) || (temp_v1 == 3)) {
        printf("RECV/TCP: Error not a TCP socket!!!!\n");
        ExitThread();
    }
loop_4:
    if (arg0->unkC == 2) {
        temp_v0 = inet_7(arg0->unk10, (s32 *)0x2710);
        if (temp_v0 < 0) {
            printf("SEND/TCP: Open failure (ret = %d)\n", temp_v0);
            arg0->unkC = 3;
            arg0->unk0 = temp_v0;
        } else {
            arg0->unkC = 0;
            arg0->unk0 = 0;
        }
        var_s2 = 0;
        func_01220(arg0, arg0->unk20, 0x10);
    }
loop_10:
    if (arg0->unk30 == 1) {
        SleepThread();
    }
    DelayThread(saved_reg_gp->unk-7FC4);
    if ((arg0->unk0 <= 0) && (arg0->unkC != 0)) {
        goto loop_10;
    }
    if (arg0->unk30 == 1) {
        SleepThread();
    }
    var_s1 = arg0->unk1C;
    var_s0 = 0;
    sp28 = arg0->unk14;
    if (arg0->unk0 != 0) {
loop_17:
        var_s2 = inet_10(arg0->unk10, var_s1, arg0->unk0 - var_s0, &sp28, 0x1F4);
        if (arg0->unk30 == 1) {
            SleepThread();
        }
        var_s0 += var_s2;
        if (var_s2 >= 0) {
            var_s1 += var_s2;
            if (var_s0 != arg0->unk0) {
                goto loop_17;
            }
        } else {
            printf("SEND/TCP: sceInetSend() failed, ");
            func_0337C(var_s2);
        }
    }
    if (var_s2 == 0) {
        goto loop_4;
    }
    if (var_s2 < 0) {
        arg0->unk0 = var_s2;
    } else {
        arg0->unk0 = 0;
    }
    sp18 = arg0;
    sp20 = 0x10;
    sp24 = 0;
    sp1C = arg0->unk20;
    temp_s0 = CpuSuspendIntr(&sp2C);
    temp_s1 = sceSifSetDma(&sp18, 1);
    if (temp_s0 == 0) {
        CpuResumeIntr(sp2C);
    }
    if (temp_s1 == 0) {
        printf("SEND/TCP: Error DMAing data to EE memory!!!\n");
    }
loop_29:
    if (sceSifDmaStat(temp_s1) < 0) {
        goto loop_4;
    }
    DelayThread(0xC8);
    goto loop_29;
}

/* 0x0194c, 400 bytes */
void func_0194C(? *arg0) {
    s32 sp10;
    u8 sp18;
    s32 temp_v1;
    u32 var_s3;

    var_s3 = 2;
    sp18 = 0;
    if (arg0 == NULL) {
        sp10 = saved_reg_gp->unk-7FB0;
        printf("SEND/BLOCK: Error - NULL passed to main thread\n");
        ExitThread();
    }
    temp_v1 = arg0->unk34;
    if (temp_v1 == 0) {
        var_s3 = 0;
        sp10 = saved_reg_gp->unk-7FAC;
    } else if (temp_v1 == 3) {
        var_s3 = 1;
        sp10 = saved_reg_gp->unk-7FA8;
    } else {
        sp10 = saved_reg_gp->unk-7FB0;
        printf("SEND/BLOCK: Error not a UDP or RAW socket!!!!\n");
        ExitThread();
    }
loop_8:
    if (arg0->unk30 == 1) {
        SleepThread();
    }
    if (func_034B0(arg0, 1, 1, &sp18) != 0) {
        printf("SEND/%s: Error while checking for data\n", &sp10);
    }
    DelayThread(saved_reg_gp->unk-7FC4);
    if (sp18 == 0) {
        goto loop_8;
    }
    if (sp18 == 1) {
        do {
            if (func_02804(arg0, var_s3, &sp10) != 0) {
                printf("SEND/%s: Error while sending data\n", &sp10);
            }
            DelayThread(0x3E8);
            if (func_034B0(arg0, 1, 1, &sp18) != 0) {
                printf("SEND/%s: Error while checking for data\n", &sp10);
            }
        } while (sp18 == 1);
    }
    if (arg0->unk30 != 1) {
        goto loop_8;
    }
    SleepThread();
    goto loop_8;
}

/* 0x01adc, 176 bytes */
s32 func_01ADC(void *arg0) {
    s32 sp18;
    s32 sp1C;
    s32 (*var_a2)(? *);
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;
    u32 temp_a1;

    sp18 = 0x02000000;
    sp1C = 0;
    temp_v1 = arg0->unk34;
    if ((temp_v1 == 0) || (temp_v1 == 3)) {
        temp_a1 = arg0->unk18;
        var_v0 = 1;
        if (temp_a1 >= (u32) (arg0->unk8 + 0x40)) {
            var_v0 = func_0357C(arg0->unk1C, temp_a1);
            if (var_v0 == 0) {
                var_a2 = (s32 (*)(? *)) func_01640;
                goto block_6;
            }
        }
    } else {
        var_a2 = func_012C4;
block_6:
        temp_v0 = func_02794(&sp18, "libnet_asyncread", var_a2, 0x800, 0x42, arg0);
        var_v0 = ~temp_v0 == 0;
        arg0->unk28 = temp_v0;
    }
    return var_v0;
}

/* 0x01b8c, 176 bytes */
s32 func_01B8C(void *arg0) {
    s32 sp18;
    s32 sp1C;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;
    u32 temp_a1;
    void (*var_a2)(? *);

    sp18 = 0x02000000;
    sp1C = 0;
    temp_v1 = arg0->unk34;
    if ((temp_v1 == 0) || (temp_v1 == 3)) {
        temp_a1 = arg0->unk18;
        var_v0 = 1;
        if (temp_a1 >= (u32) (arg0->unk8 + 0x40)) {
            var_v0 = func_0357C(arg0->unk1C, temp_a1);
            if (var_v0 == 0) {
                var_a2 = func_0194C;
                goto block_6;
            }
        }
    } else {
        var_a2 = func_0171C;
block_6:
        temp_v0 = func_02794(&sp18, "libnet_asyncsend", (s32 (*)(? *)) var_a2, 0x800, 0x41, arg0);
        var_v0 = ~temp_v0 == 0;
        arg0->unk28 = temp_v0;
    }
    return var_v0;
}

/* 0x01c3c, 256 bytes */
s32 func_01C3C(s32 arg1) {
    s32 sp10;
    s32 sp58;
    s32 temp_s0;
    s32 var_s0;
    s32 var_v0;
    s8 *var_a0;
    void *temp_v0;

    var_s0 = arg1;
    temp_v0 = func_01FE8();
    var_v0 = 0;
    if (temp_v0 != NULL) {
        if (var_s0 > 0) {
loop_2:
            if (ReferThreadStatus(temp_v0->unk28, &sp10) == 0) {
                DelayThread(0x64);
                var_s0 -= 0x64;
                if (var_s0 > 0) {
                    if (sp18 != 0x10) {
                        goto loop_2;
                    }
                    goto block_7;
                }
                goto block_6;
            }
            var_a0 = "Can't get status on thread\n";
            goto block_10;
        }
block_6:
        TerminateThread(temp_v0->unk28);
block_7:
        if (DeleteThread(temp_v0->unk28) != 0) {
            var_a0 = "Couldn't delete async receive handler's thread!\n";
block_10:
            printf(var_a0);
            return 0;
        }
        func_01F00(temp_v0);
        temp_s0 = CpuSuspendIntr(&sp58);
        FreeSysMemory(temp_v0);
        var_v0 = 1;
        if (temp_s0 == 0) {
            CpuResumeIntr(sp58);
            var_v0 = 1;
        }
        // Duplicate return node #13. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x01d3c, 292 bytes */
s32 func_01D3C(s32 arg1) {
    s32 sp10;
    s32 sp58;
    ? *temp_v0;
    s32 temp_s0;
    s32 var_s0;
    s32 var_v0;
    s8 *var_a0;

    var_s0 = arg1;
    temp_v0 = func_02020();
    var_v0 = 0;
    if (temp_v0 != NULL) {
        if (var_s0 > 0) {
loop_3:
            if (ReferThreadStatus(temp_v0->unk28, &sp10) == 0) {
                DelayThread(0x64);
                var_s0 -= 0x64;
                if ((var_s0 <= 0) || (sp18 == 4) || (sp34 == 1)) {
                    goto block_7;
                }
                goto loop_3;
            }
            var_a0 = "Can't get status on thread\n";
            goto block_11;
        }
block_7:
        var_a0 = "Couldn't terminate async receive handler's thread!\n";
        if (TerminateThread(temp_v0->unk28) == 0) {
            if (DeleteThread(temp_v0->unk28) != 0) {
                var_a0 = "Couldn't delete async receive handler's thread!\n";
                goto block_11;
            }
            func_01F74(temp_v0);
            temp_s0 = CpuSuspendIntr(&sp58);
            FreeSysMemory(temp_v0);
            var_v0 = 1;
            if (temp_s0 == 0) {
                CpuResumeIntr(sp58);
                var_v0 = 1;
            }
            // Duplicate return node #14. Try simplifying control flow for better match
            return var_v0;
        }
block_11:
        printf(var_a0);
        return 0;
    }
    return var_v0;
}

/* 0x01e60, 80 bytes */
void func_01E60(void *arg0) {
    void *temp_v0;
    void *var_v1;

    temp_v0 = saved_reg_gp->unk-7FCC;
    arg0->unk24 = 0;
    if (temp_v0 == NULL) {
        saved_reg_gp->unk-7FCC = arg0;
        return;
    }
    var_v1 = temp_v0;
    if (var_v1->unk24 != 0) {
        do {
            var_v1 = var_v1->unk24;
        } while (var_v1->unk24 != 0);
    }
    var_v1->unk24 = arg0;
}

/* 0x01eb0, 80 bytes */
void func_01EB0(void *arg0) {
    void *temp_v0;
    void *var_v1;

    temp_v0 = saved_reg_gp->unk-7FC8;
    arg0->unk24 = 0;
    if (temp_v0 == NULL) {
        saved_reg_gp->unk-7FC8 = arg0;
        return;
    }
    var_v1 = temp_v0;
    if (var_v1->unk24 != 0) {
        do {
            var_v1 = var_v1->unk24;
        } while (var_v1->unk24 != 0);
    }
    var_v1->unk24 = arg0;
}

/* 0x01f00, 116 bytes */
void func_01F00(void *arg0) {
    void *temp_v0;
    void *var_v0;
    void *var_v1;

    temp_v0 = saved_reg_gp->unk-7FCC;
    if (temp_v0 != NULL) {
        var_v1 = temp_v0;
        if (temp_v0 == arg0) {
            saved_reg_gp->unk-7FCC = (void *) arg0->unk24;
            return;
        }
        var_v0 = var_v1->unk24;
        if (var_v0 != NULL) {
loop_4:
            if (var_v0 != arg0) {
                var_v1 = var_v0;
                var_v0 = var_v1->unk24;
                if (var_v0 != NULL) {
                    goto loop_4;
                }
            }
            if (var_v0 != NULL) {
                var_v1->unk24 = (s32) var_v0->unk24;
            }
        }
    }
}

/* 0x01f74, 116 bytes */
void func_01F74(? *arg0) {
    void *temp_v0;
    void *var_v0;
    void *var_v1;

    temp_v0 = saved_reg_gp->unk-7FC8;
    if (temp_v0 != NULL) {
        var_v1 = temp_v0;
        if (temp_v0 == arg0) {
            saved_reg_gp->unk-7FC8 = (void *) arg0->unk24;
            return;
        }
        var_v0 = var_v1->unk24;
        if (var_v0 != NULL) {
loop_4:
            if (var_v0 != arg0) {
                var_v1 = var_v0;
                var_v0 = var_v1->unk24;
                if (var_v0 != NULL) {
                    goto loop_4;
                }
            }
            if (var_v0 != NULL) {
                var_v1->unk24 = (s32) var_v0->unk24;
            }
        }
    }
}

/* 0x01fe8, 56 bytes */
void *func_01FE8(s32 arg0) {
    void *var_v1;

    var_v1 = saved_reg_gp->unk-7FCC;
    if (var_v1 != NULL) {
loop_1:
        if (var_v1->unk10 != arg0) {
            var_v1 = var_v1->unk24;
            if (var_v1 != NULL) {
                goto loop_1;
            }
        }
    }
    return var_v1;
}

/* 0x02020, 56 bytes */
? *func_02020(s32 arg0) {
    ? *var_v1;

    var_v1 = saved_reg_gp->unk-7FC8;
    if (var_v1 != NULL) {
loop_1:
        if (var_v1->unk10 != arg0) {
            var_v1 = var_v1->unk24;
            if (var_v1 != NULL) {
                goto loop_1;
            }
        }
    }
    return var_v1;
}

/* 0x02058, 1132 bytes */
void func_02058(s32 arg0) {
    s32 sp10;
    s32 temp_v1;
    s32 var_s2;
    s8 *temp_s0;
    s8 *var_a0;
    s8 *var_a0_2;
    s8 *var_a0_3;
    s8 *var_a0_4;
    s8 *var_a0_5;
    void *var_s1;

    var_s2 = 0;
    var_s1 = NULL;
    switch (arg0) {                                 // switch 1; irregular
    case 0:                                         // switch 1
        var_s1 = saved_reg_gp->unk-7FCC;
        printf(saved_reg_gp - 0x7FB8);
        printf("==============================================\n");
        var_a0 = "(READ) Doing a DUMP on the gASyncReadList List\n";
block_6:
        printf(var_a0);
        printf("==============================================\n");
        break;
    case 1:                                         // switch 1
        var_s1 = saved_reg_gp->unk-7FC8;
        printf(saved_reg_gp - 0x7FB8);
        printf("==============================================\n");
        var_a0 = "(SEND) Doing a DUMP on the gASyncSendList List\n";
        goto block_6;
    }
    printf("Check Thread Stack size:\t'%d'\n", CheckThreadStack());
    printf("THIS ThreadID:\t'%d'\n", GetThreadId());
    if (var_s1 != NULL) {
        temp_s0 = "------------------------------------------------------\n";
loop_9:
        printf(saved_reg_gp - 0x7FB8);
        switch (arg0) {                             // switch 2; irregular
        case 0:                                     // switch 2
            printf(temp_s0);
            var_a0_2 = "(READ) gASyncReadList '#%d' -- sceaInetSimpleAsyncInfo\n";
block_14:
            printf(var_a0_2, var_s2);
            printf(temp_s0);
            break;
        case 1:                                     // switch 2
            printf(temp_s0);
            var_a0_2 = "(SEND) gASyncSendList '#%d' -- sceaInetSimpleAsyncInfo\n";
            goto block_14;
        }
        printf(" (thid)Async Thread ID:\t\t\t\t'%d'\n", var_s1->unk28);
        printf(" (cid)Thread Connection Index:\t\t\t'%d'\n", var_s1->unk10);
        printf(" (close)Time to Close?:\t\t\t\t'%d'\n", var_s1->unk30);
        temp_v1 = var_s1->unk34;
        switch (temp_v1) {                          // switch 3; irregular
        case 0:                                     // switch 3
            var_a0_3 = " (type)Connection Type:\t\t\t\t'sceINETT_DGRAM -- UDP'\n";
block_26:
            printf(var_a0_3);
            break;
        case 1:                                     // switch 3
            var_a0_3 = " (type)Connection Type:\t\t\t\t'sceINETT_CONNECT -- TCP, Active-Open'\n";
            goto block_26;
        case 2:                                     // switch 3
            var_a0_3 = " (type)Connection Type:\t\t\t\t'sceINETT_LISTEN -- TCP, Passive-Open'\n";
            goto block_26;
        case 3:                                     // switch 3
            var_a0_3 = " (type)Connection Type:\t\t\t\t'sceINETT_RAW -- IP'\n";
            goto block_26;
        }
        printf(" (remote_port)Remote Port:\t\t\t'%d'\n", var_s1->unk38);
        printf(" (data_waiting_size)Data waiting Size:\t\t'%d'\n", var_s1->unk0);
        printf(" (last_returned_flag)Last returned Flag:\t'%d'\n", var_s1->unk4);
        printf(" (inet_flag)Inet Flag:\t\t\t\t'%d'\n", var_s1->unk14);
        printf(" (buffer_size)Buffer Size:\t\t\t'%u'\n", var_s1->unk18);
        printf(" (buffer_start)Buffer Start:\t\t\t(*)'%p'\n", var_s1->unk1C);
        printf(" (other_processors_info)Other Processors Info:\t(*)'%p'\n", var_s1->unk20);
        printf(" (other_write_loc)Other sides write location:\t(*)'%p'\n", var_s1->unk2C);
        if (ReferThreadStatus(var_s1->unk28, &sp10) == 0) {
            printf(saved_reg_gp - 0x7FB8);
            printf("THREAD STATE:\n");
            printf(" (attr)Thread attribute set by CreateThread():\t\t'%u'\n", sp10);
            printf(" (option)Additional info set by CreateThread():\t\t'%u'\n", sp14);
            switch (sp18) {                         // switch 4
            case 1:                                 // switch 4
                var_a0_4 = " (status)The Thread State:\t\t\t\t'THS_RUN -- RUN State'\n";
block_36:
                printf(var_a0_4);
                break;
            case 2:                                 // switch 4
                var_a0_4 = " (status)The Thread State:\t\t\t\t'THS_READY -- READY State'\n";
                goto block_36;
            case 4:                                 // switch 4
                var_a0_4 = " (status)The Thread State:\t\t\t\t'THS_WAIT -- WAIT State'\n";
                goto block_36;
            case 8:                                 // switch 4
                var_a0_4 = " (status)The Thread State:\t\t\t\t'THS_SUSPEND -- SUSPEND State'\n";
                goto block_36;
            case 12:                                // switch 4
                var_a0_4 = " (status)The Thread State:\t\t\t\t'THS_WAITSUSPEND -- WAIT-SUSPEND State'\n";
                goto block_36;
            case 16:                                // switch 4
                var_a0_4 = " (status)The Thread State:\t\t\t\t'THS_DORMANT -- DORMANT State'\n";
                goto block_36;
            }
            printf(" (entry)Entry address set by CreateThread:\t\t(*)'%p'\n", sp1C);
            printf(" (stack)Starting address of stack area:\t\t\t(*)'%p'\n", sp20);
            printf(" (stackSize)Stack Size:\t\t\t\t\t'%d'\n", sp24);
            printf(" (initPriority)Thread startup priority:\t\t\t'%d'\n", sp2C);
            printf(" (currentPriority)Current Priority:\t\t\t'%d'\n", sp30);
            switch (sp34) {                         // switch 5
            case 1:                                 // switch 5
                var_a0_5 = " (waittype)The type of WAIT state:\t\t\t'TSW_SLEEP -- WAIT state due to SleepThread()'\n";
block_46:
                printf(var_a0_5);
                break;
            case 2:                                 // switch 5
                var_a0_5 = " (waittype)The type of WAIT state:\t\t\t'TSW_DELAY -- WAIT state due to DelayThread()'\n";
                goto block_46;
            case 3:                                 // switch 5
                var_a0_5 = " (waittype)The type of WAIT state:\t\t\t'TSW_SEMA -- Semaphore WAIT state'\n";
                goto block_46;
            case 4:                                 // switch 5
                var_a0_5 = " (waittype)The type of WAIT state:\t\t\t'TSW_EVENTFLAG -- Event flag WAIT state'\n";
                goto block_46;
            case 5:                                 // switch 5
                var_a0_5 = " (waittype)The type of WAIT state:\t\t\t'TSW_MBX -- Message box WAIT state'\n";
                goto block_46;
            case 6:                                 // switch 5
                var_a0_5 = " (waittype)The type of WAIT state:\t\t\t'TSW_VPL -- Variable-length memory pool acquisition WAIT state'\n";
                goto block_46;
            case 7:                                 // switch 5
                var_a0_5 = " (waittype)The type of WAIT state:\t\t\t'TSW_FPL -- Fixed-length memory block acquisition WAIT state'\n";
                goto block_46;
            }
            var_s2 += 1;
            printf(" (waitId)ID of wait target of above waitType:\t\t'%d'\n", sp38);
            printf(D_04E7C, sp3C);
            var_s1 = var_s1->unk24;
            if (var_s1 == NULL) {

            } else {
                goto loop_9;
            }
        } else {
            printf("Warning!!:  Could not obtain the state of the specified thread ID:'%d'\n", var_s1->unk28);
        }
    }
}

/* 0x024c4, 720 bytes */
void func_024C4(void) {
    s32 sp10;
    s32 sp20;
    s32 sp34;
    ? sp60;
    s32 temp_v0;
    s8 *temp_s3;
    s8 *var_a0;
    s8 *var_a0_2;
    void *var_s1;

    var_s1 = saved_reg_gp->unk-7FCC;
    if (var_s1 != NULL) {
        temp_s3 = "=====================================\n";
        do {
            temp_v0 = inet_15(var_s1->unk10, (s32 *)1, &sp10, (s32 *)0x4C);
            if (temp_v0 < 0) {
                printf(saved_reg_gp - 0x7FB8);
                printf(temp_s3);
                printf("(SEND & RECV) CONNECTION INFORMATION:\n");
                printf(temp_s3);
                printf(" Warning!! Could not get sceInetControl() information for (CID):'%d' with ERROR:'%d'\n", var_s1->unk10, temp_v0);
            } else {
                printf(saved_reg_gp - 0x7FB8);
                printf(temp_s3);
                printf("(SEND & RECV) CONNECTION INFORMATION:\n");
                printf(temp_s3);
                printf(" (cid)ConnectionID:\t\t\t\t\t\t'%d'\n", sp10);
                switch (sp14) {                     // switch 1; irregular
                case 1:                             // switch 1
                    var_a0 = " (proto)Protocol:\t\t\t\t\t\t'sceINETI_PROTO_TCP -- TCP'\n";
block_13:
                    printf(var_a0);
                    break;
                case 2:                             // switch 1
                    var_a0 = " (proto)Protocol:\t\t\t\t\t\t'sceINETI_PROTO_UDP -- UDP'\n";
                    goto block_13;
                case 3:                             // switch 1
                    var_a0 = " (proto)Protocol:\t\t\t\t\t\t'sceINETI_PROTO_IP -- RAW IP'\n";
                    goto block_13;
                }
                printf(" (recv_queue_length)Number of data bytes in receive buffer:\t'%d'\n", sp18);
                printf(" (send_queue_length)Number of data bytes in send buffer:\t'%d'\n", sp1C);
                inet_5(&sp60, 0x10, &sp20);
                printf(" (sceInetAddress)(local_adr.reserved)Reserved area (always 0):\t'%d'\n", sp20);
                printf(" (sceInetAddress)(local_adr.data)IP Address:\t\t\t'%s'\n", &sp60);
                printf(" (local_port)Local port number:\t\t\t\t\t'%d'\n", sp30);
                inet_5(&sp60, 0x10, &sp34);
                printf(" (sceInetAddress)(remote_adr.reserved)Reserved area (always 0):\t'%d'\n", sp34);
                printf(" (sceInetAddress)(remote_adr.data)IP Address:\t\t\t'%s'\n", &sp60);
                printf(" (remote_port)Remote port number:\t\t\t\t'%d'\n", sp44);
                switch (sp48) {                     // switch 2
                case 0:                             // switch 2
                    var_a0_2 = " (state)Connection State:\t\t\t\t\t'sceINETI_STATE_UNKNOWN -- State unknown (TCP, UDP, Raw IP)'\n";
block_30:
                    printf(var_a0_2);
                    break;
                case 1:                             // switch 2
                    var_a0_2 = " (state)Connection State:\t\t\t\t\t'sceINETI_STATE_CLOSED -- Closed (TCP, UDP, Raw IP)'\n";
                    goto block_30;
                case 2:                             // switch 2
                    var_a0_2 = " (state)Connection State:\t\t\t\t\t'sceINETI_STATE_CREATED -- Created (UDP)'\n";
                    goto block_30;
                case 3:                             // switch 2
                    var_a0_2 = " (state)Connection State:\t\t\t\t\t'sceINETI_STATE_OPENED -- Opened (UDP, Raw IP)'\n";
                    goto block_30;
                case 4:                             // switch 2
                    var_a0_2 = " (state)Connection State:\t\t\t\t\t'sceINETI_STATE_LISTEN -- TCP internal state'\n";
                    goto block_30;
                case 5:                             // switch 2
                    var_a0_2 = " (state)Connection State:\t\t\t\t\t'sceINETI_STATE_SYN_SENT -- TCP internal state'\n";
                    goto block_30;
                case 6:                             // switch 2
                    var_a0_2 = " (state)Connection State:\t\t\t\t\t'sceINETI_STATE_SYN_RECEIVED -- TCP internal state'\n";
                    goto block_30;
                case 7:                             // switch 2
                    var_a0_2 = " (state)Connection State:\t\t\t\t\t'sceINETI_STATE_ESTABLISHED -- TCP internal state'\n";
                    goto block_30;
                case 8:                             // switch 2
                    var_a0_2 = " (state)Connection State:\t\t\t\t\t'sceINETI_STATE_FIN_WAIT_1 -- TCP internal state'\n";
                    goto block_30;
                case 9:                             // switch 2
                    var_a0_2 = " (state)Connection State:\t\t\t\t\t'sceINETI_STATE_FIN_WAIT_2 -- TCP internal state'\n";
                    goto block_30;
                case 10:                            // switch 2
                    var_a0_2 = " (state)Connection State:\t\t\t\t\t'sceINETI_STATE_CLOSE_WAIT -- TCP internal state'\n";
                    goto block_30;
                case 11:                            // switch 2
                    var_a0_2 = " (state)Connection State:\t\t\t\t\t'sceINETI_STATE_CLOSING -- TCP internal state'\n";
                    goto block_30;
                case 12:                            // switch 2
                    var_a0_2 = " (state)Connection State:\t\t\t\t\t'sceINETI_STATE_LAST_ACK -- TCP internal state'\n";
                    goto block_30;
                case 13:                            // switch 2
                    var_a0_2 = " (state)Connection State:\t\t\t\t\t'sceINETI_STATE_TIME_WAIT -- TCP internal state'\n";
                    goto block_30;
                }
            }
            var_s1 = var_s1->unk24;
        } while (var_s1 != NULL);
    }
}

/* 0x02794, 112 bytes */
s32 func_02794(s32 *arg0, ? *arg1, s32 (*arg2)(? *), s32 arg3, s32 arg4, void *arg5) {
    s32 temp_v0;

    arg0->unkC = arg3;
    arg0->unk8 = arg2;
    arg0->unk10 = arg4;
    temp_v0 = CreateThread(arg0);
    if (temp_v0 <= 0) {
        printf("Create %s thread failed.\n", arg1);
        return -1;
    }
    StartThread(temp_v0, arg5);
    return temp_v0;
}

/* 0x02804, 572 bytes */
s32 func_02804(? *arg0, u32 arg1, s32 *arg2) {
    s32 sp20;
    s16 sp24;                                       // compiler-managed
    u8 sp26;
    ? *temp_s1;
    s32 temp_v1;
    s32 var_s0;
    s32 var_v0;
    u32 temp_v0;

    sp20 = 0;
    var_v0 = 2;
    if (arg0 != NULL) {
        var_v0 = 2;
        if ((arg1 < 2U) && (arg2 != NULL)) {
            temp_s1 = arg0->unk1C + arg0->unk3C;
            if (temp_s1->unk4 == 0) {
                if (arg1 == 0) {
                    var_s0 = inet_13(arg0->unk10, temp_s1 + 0x40, temp_s1->unkC, &sp20, temp_s1 + 0x10, temp_s1->unk20, 0x1F4);
                    var_v0 = 0;
                    if (var_s0 < 0) {
                        if (var_s0 != -0x1F8) {
                            printf("SEND/%s: sceInetSendTo() failed, ", arg2);
                            func_0337C(var_s0);
                            var_v0 = 0;
                        } else {
                            var_s0 = 0;
                            goto block_14;
                        }
                    }
                    goto block_15;
                }
                var_s0 = 0;
                if (arg1 == 1) {
                    sp24 = 0;
                    sp26 = 0;
                    if ((u32) temp_s1->unkC < 2U) {
                        return 2;
                    }
                    sp24 = temp_s1->unk40;
                    unksp25 = temp_s1->unk41;
                    var_v0 = func_03044(arg0->unk10, (u16) sp24, temp_s1 + 0x10, &sp26, arg2);
                    if (var_v0 == 0) {
                        var_s0 = (sp26 == 1) * 2;
                        goto block_14;
                    }
                    // Duplicate return node #30. Try simplifying control flow for better match
                    return var_v0;
                }
block_14:
                var_v0 = 0;
block_15:
                if (var_s0 != 0) {
                    temp_s1->unk28 = var_s0;
                    temp_s1->unk24 = sp20;
                    goto block_18;
                }
                // Duplicate return node #30. Try simplifying control flow for better match
                return var_v0;
            }
            temp_s1->unk28 = 0;
            temp_s1->unk24 = 0;
block_18:
            temp_v1 = temp_s1->unk28;
            temp_s1->unk0 = 0;
            temp_s1->unk3C = 0;
            temp_s1->unk4 = 0;
            if ((temp_v1 < 0) || (temp_s1->unk24 != 0)) {
                if ((arg0->unk0 >= 0) && (temp_v1 < 0)) {
                    arg0->unk0 = temp_v1;
                }
                if (arg0->unk4 == 0) {
                    arg0->unk4 = (s32) temp_s1->unk24;
                }
                var_v0 = func_01220(arg0, arg0->unk20, 0x10);
                if (var_v0 == 0) {
                    goto block_26;
                }
            } else {
block_26:
                temp_v0 = arg0->unk3C + 0x40 + temp_s1->unk8;
                arg0->unk3C = temp_v0;
                if (temp_v0 >= (u32) arg0->unk18) {
                    arg0->unk3C = 0U;
                }
                var_v0 = func_01220(temp_s1, temp_s1->unk2C, 0x40);
                if (var_v0 == 0) {
                    var_v0 = 0;
                }
            }
            // Duplicate return node #30. Try simplifying control flow for better match
            return var_v0;
        }
    }
    return var_v0;
}

/* 0x02a40, 736 bytes */
s32 func_02A40(? *arg0, u32 arg1, s32 *arg2) {
    s32 sp20;
    u32 sp30;
    u8 sp34;
    s32 sp38;
    s32 sp3C;
    u16 sp40;
    u8 sp42;
    s32 sp44;
    ? *temp_s4;
    ? *temp_s5;
    s32 *temp_s0;
    s32 temp_fp;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v0;
    u32 temp_v0_2;
    u32 temp_v1;
    void *temp_v0;

    sp34 = 0;
    var_v0 = 2;
    if (arg0 != NULL) {
        var_v0 = 2;
        if ((arg1 < 2U) && (arg2 != NULL)) {
            temp_s0 = arg0->unk8;
            var_v0 = func_0362C(arg0, temp_s0, &sp30, &sp34);
            if (var_v0 == 0) {
                if (sp34 == 0) {
                    DelayThread(0x1F4);
                    return 0;
                }
                temp_v1 = arg0->unk3C;
                temp_s5 = arg0->unk1C + temp_v1;
                temp_s4 = temp_s5 + 0x40;
                sp44 = temp_v1 + 0x40;
                temp_fp = temp_s5->unk8 + 0x40;
                if (arg1 == 0) {
                    var_s0 = inet_12(arg0->unk10, temp_s4, temp_s0, &sp38, &sp20, &sp3C, -1);
                    if (var_s0 < 0) {
                        printf("RECV/%s: sceInetRecvFrom() failed, ", arg2);
                        func_0337C(var_s0);
                    }
                    goto block_16;
                }
                if (arg1 == 1) {
                    sp40 = 0;
                    sp42 = 0;
                    if ((u32) temp_s0 < 2U) {
                        return 2;
                    }
                    var_v0 = func_02D20(arg0->unk10, &sp40, &sp20, &sp42, arg2);
                    if (var_v0 == 0) {
                        var_s0 = 0;
                        if (sp42 == arg1) {
                            sp3C = (s32) sp40;
                            temp_s5->unk40 = (s8) sp40;
                            temp_s5->unk41 = unksp41;
                            var_s0 = 2;
                        }
                        goto block_16;
                    }
                    // Duplicate return node #28. Try simplifying control flow for better match
                    return var_v0;
                }
                var_s0 = 0;
                DelayThread(0x7D0);
block_16:
                var_v0 = 0;
                if (var_s0 != 0) {
                    if (var_s0 < 0) {
                        temp_s5->unk8 = 0;
                        temp_s5->unkC = 0;
                    } else {
                        temp_s5->unkC = var_s0;
                        temp_s5->unk8 = var_s0;
                        if (var_s0 & 0x3F) {
                            temp_s5->unk8 = (s32) (((var_s0 >> 6) << 6) + 0x40);
                        }
                    }
                    var_s0_2 = temp_s5->unk8;
                    temp_s5->unk0 = 1;
                    temp_s5->unk4 = 0;
                    temp_s5->unk10 = sp20;
                    temp_s5->unk14 = sp24;
                    temp_s5->unk18 = sp28;
                    temp_s5->unk1C = sp2C;
                    temp_s5->unk3C = 1;
                    temp_s5->unk2C = temp_s5;
                    temp_s5->unk20 = sp3C;
                    temp_v1_2 = (temp_fp - 0x40) - var_s0_2;
                    temp_s5->unk24 = sp38;
                    if (temp_v1_2 != 0) {
                        temp_v0 = temp_s4 + var_s0_2;
                        var_s0_2 += 0x40;
                        temp_v1_3 = temp_v1_2 - 0x40;
                        temp_v0->unk0 = 0;
                        temp_v0->unk4 = 0;
                        temp_v0->unk8 = temp_v1_3;
                        temp_v0->unkC = temp_v1_3;
                        temp_v0->unk3C = 0;
                    }
                    if ((var_s0_2 == 0) || (var_v0 = func_01220(temp_s4, arg0->unk2C + sp44, var_s0_2), (var_v0 == 0))) {
                        var_v0 = func_01220(temp_s5, arg0->unk2C + temp_v1, 0x40);
                        if (var_v0 == 0) {
                            temp_v0_2 = arg0->unk3C + 0x40 + temp_s5->unk8;
                            arg0->unk3C = temp_v0_2;
                            var_v0 = 0;
                            if (temp_v0_2 >= (u32) arg0->unk18) {
                                arg0->unk3C = 0U;
                            }
                        }
                    }
                }
                // Duplicate return node #28. Try simplifying control flow for better match
                return var_v0;
            }
        }
    }
    return var_v0;
}

/* 0x02d20, 804 bytes */
s32 func_02D20(s32 arg0, u16 *arg1, s32 *arg2, u8 *arg3, s32 *arg4) {
    s32 sp18;
    s32 temp_v0;
    u16 temp_a0_3;
    u16 temp_v0_2;
    u16 temp_v1_3;
    u32 temp_v1;
    u32 temp_v1_2;
    u8 temp_a0;
    u8 temp_a0_2;
    u8 temp_s0;
    void *temp_s3;
    void *temp_s4;
    void *temp_t3;

    if ((arg3 == NULL) || (*arg3 = 0, (arg1 == NULL)) || (arg2 == NULL)) {
        return 2;
    }
    temp_s4 = &D_05D90 + 0xC;
    temp_s3 = &D_05D90 + 0x10;
loop_6:
    temp_v0 = inet_9(arg0, &D_05DA8, (s32 *)0x1C, &sp18, -1);
    if (temp_v0 == 0x1C) {
        D_05D90.unk0 = (unaligned s32) D_05DA8.unk0;
        D_05D90.unk4 = (unaligned s32) D_05DA8.unk4;
        D_05D90.unk8 = (unaligned s32) D_05DA8.unk8;
        D_05D90.unkC = (unaligned s32) D_05DA8.unkC;
        D_05D90.unk10 = (unaligned s32) D_05DA8.unk10;
        temp_t3 = saved_reg_gp - 0x7F78;
        temp_t3->unk0 = (unaligned s32) D_05DA8.unk14;
        temp_t3->unk4 = (unaligned s32) D_05DA8.unk18;
        D_05D90.unk2 = (u16) (((D_05D90.unk2 << 8) & 0xFF00) | ((u16) D_05D90.unk2 >> 8));
        D_05D90.unk4 = (u16) (((D_05D90.unk4 << 8) & 0xFF00) | ((u16) D_05D90.unk4 >> 8));
        D_05D90.unk6 = (u16) (((D_05D90.unk6 << 8) & 0xFF00) | ((u16) D_05D90.unk6 >> 8));
        temp_v1 = D_05D90.unkC | (temp_s4->unk1 << 8) | (temp_s4->unk2 << 0x10) | (temp_s4->unk3 << 0x18);
        temp_a0 = (temp_v1 << 0x18) | ((temp_v1 & 0xFF00) << 8) | ((temp_v1 >> 8) & 0xFF00) | (temp_v1 >> 0x18);
        D_05D90.unkC = temp_a0;
        temp_s4->unk1 = (u8) (temp_a0 >> 8);
        temp_s4->unk2 = (u8) (temp_a0 >> 0x10);
        temp_s4->unk3 = (u8) (temp_a0 >> 0x18);
        temp_v1_2 = D_05D90.unk10 | (temp_s3->unk1 << 8) | (temp_s3->unk2 << 0x10) | (temp_s3->unk3 << 0x18);
        temp_a0_2 = (temp_v1_2 << 0x18) | ((temp_v1_2 & 0xFF00) << 8) | ((temp_v1_2 >> 8) & 0xFF00) | (temp_v1_2 >> 0x18);
        D_05D90.unk10 = temp_a0_2;
        temp_s3->unk1 = (u8) (temp_a0_2 >> 8);
        temp_s3->unk2 = (u8) (temp_a0_2 >> 0x10);
        temp_v0_2 = saved_reg_gp->unk-7F74;
        temp_s3->unk3 = (u8) (temp_a0_2 >> 0x18);
        temp_v1_3 = saved_reg_gp->unk-7F72;
        temp_a0_3 = ((temp_v0_2 << 8) & 0xFF00) | (temp_v0_2 >> 8);
        saved_reg_gp->unk-7F72 = (u16) (((temp_v1_3 << 8) & 0xFF00) | (temp_v1_3 >> 8));
        saved_reg_gp->unk-7F74 = temp_a0_3;
        if (temp_a0_3 == 0xA5A5) {
            temp_s0 = D_05D90.unk9;
            if ((temp_s0 == 1) && (saved_reg_gp->unk-7F78 == 0)) {
                memset(arg2, 0, 0x10U);
                arg2->unk4 = (s32) D_05D90.unkC;
                *arg1 = saved_reg_gp->unk-7F72;
                *arg3 = temp_s0;
                goto block_15;
            }
        }
        goto block_14;
    }
    if (temp_v0 >= 0) {
        if (temp_v0 == 0) {
            DelayThread(0x7D0);
        }
block_14:
        if (temp_v0 <= 0) {
block_15:
            return 0;
        }
        goto loop_6;
    }
    printf("RECV/%s: sceInetRecv() failed, ", arg4);
    func_0337C(temp_v0);
    return 1;
}

/* 0x03044, 732 bytes */
s32 func_03044(s32 arg0, u16 arg1, void *arg2, u8 *arg3, s32 *arg4) {
    s32 sp18;
    s32 temp_v0;
    u32 temp_a3_2;
    u32 temp_v1;
    u32 temp_v1_3;
    u8 temp_a3;
    u8 temp_v1_2;
    void *temp_t0;
    void *temp_t1;
    void *temp_t5;

    if ((arg3 == NULL) || (*arg3 = 0, (arg2 == NULL))) {
        return 2;
    }
    memset(&D_05DC8, 0, 0x14U);
    D_05DC8.unk8 = 0x40;
    D_05DC8.unk10 = (s32) arg2->unk4;
    temp_t1 = &D_05DC8 + 0xC;
    D_05DC8.unk9 = 1;
    D_05DC8.unk2 = (u16) (((D_05DC8.unk2 << 8) & 0xFF00) | ((u16) D_05DC8.unk2 >> 8));
    D_05DC8.unk4 = (u16) (((D_05DC8.unk4 << 8) & 0xFF00) | ((u16) D_05DC8.unk4 >> 8));
    D_05DC8.unk6 = (u16) (((D_05DC8.unk6 << 8) & 0xFF00) | ((u16) D_05DC8.unk6 >> 8));
    temp_v1 = D_05DC8.unkC | (temp_t1->unk1 << 8) | (temp_t1->unk2 << 0x10) | (temp_t1->unk3 << 0x18);
    temp_a3 = (temp_v1 << 0x18) | ((temp_v1 & 0xFF00) << 8) | ((temp_v1 >> 8) & 0xFF00) | (temp_v1 >> 0x18);
    D_05DC8.unkC = temp_a3;
    temp_t1->unk1 = (u8) (temp_a3 >> 8);
    temp_t0 = &D_05DC8 + 0x10;
    temp_t1->unk2 = (u8) (temp_a3 >> 0x10);
    temp_t1->unk3 = (u8) (temp_a3 >> 0x18);
    temp_a3_2 = (u8) D_05DC8.unk10 | (temp_t0->unk1 << 8) | (temp_t0->unk2 << 0x10) | (temp_t0->unk3 << 0x18);
    temp_v1_2 = (temp_a3_2 << 0x18) | ((temp_a3_2 & 0xFF00) << 8) | ((temp_a3_2 >> 8) & 0xFF00) | (temp_a3_2 >> 0x18);
    D_05DC8.unk10 = temp_v1_2;
    temp_t0->unk1 = (u8) (temp_v1_2 >> 8);
    temp_t0->unk2 = (u8) (temp_v1_2 >> 0x10);
    temp_t0->unk3 = (u8) (temp_v1_2 >> 0x18);
    memset(saved_reg_gp - 0x7F70, 0, 8U);
    saved_reg_gp->unk-7F70 = 8;
    saved_reg_gp->unk-7F6A = arg1;
    temp_v1_3 = arg1 & 0xFFFF;
    saved_reg_gp->unk-7F6C = 0xA5A5;
    saved_reg_gp->unk-7F6C = 0xA5A5;
    saved_reg_gp->unk-7F6F = 0;
    saved_reg_gp->unk-7F6A = (u16) (((temp_v1_3 << 8) & 0xFF00) | (temp_v1_3 >> 8));
    saved_reg_gp->unk-7F6E = func_03320(saved_reg_gp - 0x7F70, 8);
    D_05DE0.unk0 = (unaligned s32) D_05DC8.unk0;
    D_05DE0.unk4 = (unaligned s32) D_05DC8.unk4;
    D_05DE0.unk8 = (unaligned s32) D_05DC8.unk8;
    D_05DE0.unkC = (unaligned s32) D_05DC8.unkC;
    D_05DE0.unk10 = (unaligned s32) D_05DC8.unk10;
    temp_t5 = saved_reg_gp - 0x7F70;
    D_05DE0.unk14 = (unaligned s32) temp_t5->unk0;
    D_05DE0.unk18 = (unaligned s32) temp_t5->unk4;
    temp_v0 = inet_10(arg0, &D_05DE0, (s32 *)0x1C, &sp18, 0x1F4);
    if (temp_v0 < 0) {
        printf("SEND/%s: sceInetSend() failed, ", arg4);
        func_0337C(temp_v0);
        return 1;
    }
    if (temp_v0 > 0) {
        *arg3 = 1;
    }
    return 0;
}

/* 0x03320, 92 bytes */
s16 func_03320(u16 *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a1;
    s32 var_v1;
    u16 *var_a0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_v1 = 0;
    if (var_a1 >= 2) {
        do {
            var_a1 -= 2;
            var_v1 += *var_a0;
            var_a0 += 2;
        } while (var_a1 >= 2);
    }
    if (var_a1 == 1) {
        var_v1 += *var_a0;
    }
    temp_v1 = (var_v1 >> 0x10) + (var_v1 & 0xFFFF);
    return ~(temp_v1 + (temp_v1 >> 0x10)) & 0xFFFF;
}

/* 0x0337c, 300 bytes */
void func_0337C(s32 arg0) {
    s8 *var_a0;

    if (arg0 < 0) {
        printf("error %ld, ", arg0);
        switch (arg0) {
        case -500:
            var_a0 = "sceINETE_TIMEOUT, timeout specified by argument in function occurred or TCP resend timeout occured\n";
            break;
        case -501:
            var_a0 = "sceINETE_ABORT, interruption due to sceInetAbort() call\n";
            break;
        case -502:
            var_a0 = "sceINETE_BUSY, INET module initialization is not completed\n";
            break;
        case -503:
            var_a0 = "sceINETE_LINK_DOWN, device initialization or connection processing is not completed\n";
            break;
        case -504:
            var_a0 = "sceINETE_INSUFFICIENT_RESOURCES, insufficient memory area\n";
            break;
        case -505:
            var_a0 = "sceINETE_LOCAL_SOCKET_UNSPECIFIED, invalid value was specified as local_port\n";
            break;
        case -506:
            var_a0 = "sceINETE_FOREIGN_SOCKET_UNSPECIFIED, invalid value as specified as remote_addr or remote_port\n";
            break;
        case -507:
            var_a0 = "sceINETE_CONNECTION_ALREADY_EXISTS, an attempt wasmade to open a connection that was already established\n";
            break;
        case -508:
            var_a0 = "sceINETE_CONNECTION_DOES_NOT_EXIST, no conection was established or connection has been closed\n";
            break;
        case -509:
            var_a0 = "sceINETE_CONNECTION_CLOSING, connection status is closing\n";
            break;
        case -510:
            var_a0 = "sceINETE_CONNECTION_RESET, connection was reset\n";
            break;
        case -511:
            var_a0 = "sceINETE_CONNECTION_REFUSED, connection was reset when status is syn-received\n";
            break;
        case -512:
            var_a0 = "sceINETE_INVALID_ARGUMENT, an argument is invalid\n";
            break;
        case -513:
            var_a0 = "sceINETE_INVALID_CALL, invalid function call\n";
            break;
        case -514:
            var_a0 = "sceINETE_NO_ROUTE, no routing to destination exists\n";
            break;
        default:
            var_a0 = "unknown error\n";
            break;
        }
    } else {
        var_a0 = D_05C18;
    }
    printf(var_a0);
}

/* 0x034b0, 204 bytes */
s32 func_034B0(? *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    void *sp10;
    u8 sp14;
    s32 var_v0;
    void *temp_v1;

    if ((arg3 == NULL) || (*arg3 = 0, (arg0 == NULL))) {
        return 2;
    }
    if ((arg1 & 0xFF) == 1) {
        sp10 = NULL;
        if (!(arg2 & 0xFF)) {
            sp14 = 0;
            var_v0 = func_03868(&sp10, &sp14);
            if (var_v0 == 0) {
                *arg3 = sp14;
                return 0;
            }
            // Duplicate return node #14. Try simplifying control flow for better match
            return var_v0;
        }
        temp_v1 = arg0->unk1C + arg0->unk3C;
        sp10 = temp_v1;
        if (temp_v1->unk0 == 1) {
            if (temp_v1->unk3C != 1) {
                *arg3 = 0;
            } else {
                goto block_11;
            }
        } else {
            goto block_12;
        }
        goto block_13;
    }
    if (arg0->unk0 > 0) {
block_11:
        *arg3 = 1;
    } else {
block_12:
        *arg3 = 0;
    }
block_13:
    var_v0 = 0;
    return var_v0;
}

/* 0x0357c, 72 bytes */
s32 func_0357C(void *arg0, u32 arg1) {
    s32 temp_a0;

    if ((arg0 == NULL) || (arg1 < 0x80U)) {
        return 2;
    }
    if (arg1 >= 0x40U) {
        temp_a0 = arg1 - 0x40;
        arg0->unk8 = temp_a0;
        arg0->unkC = temp_a0;
        arg0->unk4 = 0;
        arg0->unk0 = 0;
        arg0->unk3C = 0;
        return 0;
    }
    return 2;
}

/* 0x035c4, 104 bytes */
s32 func_035C4(? *arg0, u32 arg1, u32 *arg2) {
    ? *var_a0;
    s32 temp_v0;
    u32 var_a1;
    u32 var_v1;

    var_a0 = arg0;
    var_a1 = arg1;
    var_v1 = 0;
    if ((arg2 == NULL) || (*arg2 = 0, (var_a0 == NULL))) {
        return 2;
    }
loop_6:
    if (var_a1 >= 0x40U) {
        if ((var_a0->unk0 == 0) && (var_a0->unk3C == 0)) {
            temp_v0 = var_a0->unk8 + 0x40;
            var_v1 += temp_v0;
            var_a1 -= temp_v0;
            var_a0 += temp_v0;
            goto loop_6;
        }
    }
    *arg2 = var_v1;
    return 0;
}

/* 0x0362c, 572 bytes */
s32 func_0362C(? *arg0, s32 *arg1, u32 *arg2, u8 *arg3) {
    u32 sp10;
    ? *temp_s0;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;
    u32 temp_s2;
    u32 var_s1;
    void *temp_s0_2;
    void *temp_v1_3;

loop_1:
    sp10 = 0;
    if (arg0 != NULL) {
        var_v0 = 2;
        if (arg2 != NULL) {
            var_s1 = arg1 + 0x40;
            if (arg3 == NULL) {
                goto block_4;
            }
            temp_v1 = var_s1 & 0x3F;
            if (temp_v1 != 0) {
                var_s1 = (arg1 + 0x80) - temp_v1;
            }
            *arg2 = var_s1;
            temp_a1 = arg0->unk3C;
            temp_v1_2 = arg0->unk18;
            var_v0 = 1;
            if (temp_a1 < temp_v1_2) {
                temp_s0 = arg0->unk1C + temp_a1;
                if ((temp_s0->unk0 == 0) && (temp_s0->unk3C == 0)) {
                    temp_s2 = temp_v1_2 - temp_a1;
                    var_v0 = func_035C4(temp_s0, temp_s2, &sp10);
                    if (var_v0 == 0) {
                        if (sp10 < var_s1) {
                            if (((u32) (temp_s2 - sp10) < 0x40U) && (temp_s0 != arg0->unk1C)) {
                                temp_v0 = temp_s2 - 0x40;
                                temp_s0->unk0 = 1;
                                temp_s0->unk4 = 1;
                                temp_s0->unk8 = temp_v0;
                                temp_s0->unkC = temp_v0;
                                temp_s0->unk2C = temp_s0;
                                temp_s0->unk3C = 1;
                                var_v0 = func_01220(temp_s0, arg0->unk2C + arg0->unk3C, 0x40);
                                if (var_v0 == 0) {
                                    arg0->unk3C = 0;
                                    goto loop_1;
                                }
                                // Duplicate return node #23. Try simplifying control flow for better match
                                return var_v0;
                            }
                            if (sp10 >= var_s1) {
                                goto block_17;
                            }
                            goto block_21;
                            // Duplicate return node #23. Try simplifying control flow for better match
                            return var_v0;
                        }
block_17:
                        if ((var_s1 >= sp10) || (temp_v1_3 = arg0->unk1C + arg0->unk3C + var_s1, temp_v0_2 = (sp10 - var_s1) - 0x40, temp_v1_3->unk0 = 0, temp_v1_3->unk4 = 0, temp_v1_3->unk8 = temp_v0_2, temp_v1_3->unkC = temp_v0_2, temp_v1_3->unk3C = 0, temp_v0_3 = arg0->unk3C, var_v0 = func_01220(arg0->unk1C + temp_v0_3 + var_s1, arg0->unk2C + temp_v0_3 + var_s1, 0x40), (var_v0 == 0))) {
                            temp_s0_2 = arg0->unk1C + arg0->unk3C;
                            temp_v0_4 = var_s1 - 0x40;
                            temp_s0_2->unk0 = 0;
                            temp_s0_2->unk4 = 0;
                            temp_s0_2->unk8 = temp_v0_4;
                            temp_s0_2->unkC = temp_v0_4;
                            temp_s0_2->unk3C = 0;
                            temp_v0_5 = arg0->unk3C;
                            var_v0 = func_01220(arg0->unk1C + temp_v0_5, arg0->unk2C + temp_v0_5, 0x40);
                            if (var_v0 == 0) {
                                *arg3 = 1;
                                goto block_22;
                            }
                        }
                        // Duplicate return node #23. Try simplifying control flow for better match
                        return var_v0;
                    }
                    // Duplicate return node #23. Try simplifying control flow for better match
                    return var_v0;
                }
block_21:
                *arg3 = 0;
block_22:
                var_v0 = 0;
                // Duplicate return node #23. Try simplifying control flow for better match
                return var_v0;
            }
            // Duplicate return node #23. Try simplifying control flow for better match
            return var_v0;
        }
        return var_v0;
    }
block_4:
    return 2;
}

/* 0x03868, 216 bytes */
s32 func_03868(void **arg0, u8 *arg1, s8 *arg2) {
    s32 temp_v0;
    s32 temp_v1;
    u32 var_a3;
    void *var_t0;

    if (arg0 == NULL) {
        // Duplicate return node #1. Try simplifying control flow for better match
        return 2;
    }
    if (arg1 != NULL) {
        *arg1 = NULL;
        if (arg2 != NULL) {
            *arg2 = 0;
            var_a3 = arg0->unk3C;
            var_t0 = arg0->unk1C + var_a3;
            if (var_t0->unk4 == 1) {
loop_6:
                var_a3 = var_a3 + 0x40 + var_t0->unk8;
                if (var_a3 >= (u32) arg0->unk18) {
                    var_a3 = 0;
                }
                var_t0 = arg0->unk1C + var_a3;
                if (var_a3 != arg0->unk3C) {
                    if (var_t0->unk4 != 1) {
                        goto block_10;
                    }
                    goto loop_6;
                }
                *arg1 = NULL;
                *arg2 = 0;
                return 0;
            }
block_10:
            temp_v1 = var_t0->unk0;
            if ((temp_v1 == 1) && (temp_v0 = var_t0->unk3C, (temp_v0 == temp_v1))) {
                *arg1 = var_t0;
                *arg2 = (s8) temp_v0;
            } else {
                *arg1 = NULL;
                *arg2 = 0;
            }
            return 0;
        }
    }
    return 2;
}

/* 0x03968, 8 bytes, Libnet export 1, Libnet export 2, Libnet export 3 */
void func_03968(void) {

}
