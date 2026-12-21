/* DS2U_S1: module "ds2u_s1" version 3.3
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x1ea0 bytes, 47 functions, entry 0x0.
 * Imports:
 *   intrman 1.2: 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   sysclib 1.3: 12:memcpy
 *   thbase 1.2: 4:CreateThread, 5:DeleteThread, 6:StartThread, 8:ExitThread
 *   thevent 1.1: 4:CreateEventFlag, 5:DeleteEventFlag, 6:SetEventFlag, 8:ClearEventFlag, 10:WaitEventFlag, 13:ReferEventFlagStatus
 *   vblank 1.1: 4:WaitVblankStart
 *   sio2man 2.4: 51:sio2_transfer2, 61:sio2_pad2_transfer_init, 62:sio2_transfer_reset3
 *   sio2d 2.3: 6:?, 9:?, 10:?
 *   dbcman 1.2: 4:?, 6:?, 7:?, 8:?
 */
? ReferEventFlagStatus(s32, ? *);                   // extern
? WaitVblankStart();                                // extern
s32 dbcman_4(s32 *);                                // extern
s32 dbcman_6(s32, s32 *);                           // extern
? dbcman_7(s32);                                    // extern
? dbcman_8(s32, s32, void *, ?);                    // extern
? sio2_pad2_transfer_init();                        // extern
? sio2_transfer2(s32);                              // extern
? sio2_transfer_reset3();                           // extern
? sio2d_10(s32);                                    // extern
? sio2d_6(s32 (**)(s32));                           // extern
s8 sio2d_9(s32, ?);                                 // extern
void func_00160();                                  // static
s32 func_0027C(void *arg0);                         // static
s32 func_0064C(void *arg0);                         // static
s32 func_006C8(void *arg0);                         // static
s32 func_0071C(void *arg0);                         // static
s8 func_007C0(s32 arg0, u16 *arg1);                 // static
s32 func_007F8(void *arg0);                         // static
s32 func_008A0(void *arg0);                         // static
s32 func_00924(void *arg0);                         // static
s32 func_009F8(void *arg0);                         // static
s32 func_00A8C(void *arg0);                         // static
s32 func_00B84(void *arg0);                         // static
s32 func_00C7C(void *arg0);                         // static
s32 func_00D40(void *arg0);                         // static
s32 func_00DC8(void *arg0);                         // static
s32 func_00EA4(void *arg0);                         // static
s32 func_00F6C(void *arg0);                         // static
s32 func_01018(void *arg0);                         // static
s32 func_01138(void *arg0);                         // static
s32 func_01170(? *arg0);                            // static
void func_0138C(void *arg0, s32 arg1, u8 arg2);     // static
s32 func_014F4(void *arg0, s32, u8 *);              // static
void func_017B8(? *arg0);                           // static
void func_01850(s32 arg0, s32 (*arg3)(s32), ?, ? *); // static
void func_01894(u8 *arg0, s32 *arg1, s32 *arg2);    // static
void func_018C0();                                  // static
s32 func_018F4(s32 arg0);                           // static
s32 func_01980(s32 arg0);                           // static
u32 func_019E0();                                   // static
s32 func_01A90(s32 arg0, s32 arg1);                 // static
s32 func_01AD4();                                   // static
void func_01AFC(s32 arg0, void *arg1);              // static
void func_01B30();                                  // static
void func_01B38();                                  // static
void func_01B40();                                  // static
void func_01B60(u32 arg1, s32 *arg2, u8 *arg3);     // static
void func_01B94(u32 arg1, void *arg2, ? arg3, s32 *arg4, u8 *arg5); // static
void func_01BCC(u32 arg1, void *arg2, ? arg3);      // static
s32 func_01BFC(u32 arg0, void *arg1, ? arg2, s32 *arg3, u8 *arg4); // static
s32 D_01F00(s32 arg0);                              // static; unable to generate initializer: unknown type; const
static ? *D_01F20[2] = { "ds2u_s1", (? *)0x303 };
static u8 D_01F28[0x20] = {
    0xB,
    9,
    0xC,
    0xA,
    0x13,
    0x14,
    0x11,
    0x12,
    0xD,
    0xE,
    0xF,
    0x10,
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
    0,
    0,
    0,
    0,
};
static s32 (*D_01F48[0xA])(s32) = {
    D_01F00,
    func_018F4,
    func_01980,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    (s32 (*)(s32))1,
    NULL,
};
static ? D_01F70;
static ? D_01FA0;
static u8 D_01FAD;
static ? D_01FAE;
static u8 D_01FAF;
static u8 D_01FB0;
static ? D_01FB3;
static ? D_01FB9;
static ? D_02130;
static ? D_02134;
static u8 D_02140;
static ? D_02150;
static s32 D_02190;
static ? D_01EA8;                                   // unable to generate initializer: unknown type; const
static u8 D_01EAC = 0;                              // const
static ? D_01EB0;                                   // unable to generate initializer: unknown type; const
static u8 D_01EB4 = 3;                              // const
static ? D_01EB8;                                   // unable to generate initializer: unknown type; const
static u8 D_01EBC = 3;                              // const

/* 0x00000, 160 bytes, module entry */
s32 func_00000(void) {
    s32 sp10;
    s32 sp18;
    s32 sp20;
    void (*sp28)();
    s32 sp2C;
    s32 sp30;
    s32 temp_v0;
    s32 temp_v0_2;

    sp10 = 2;
    sp18 = 0;
    temp_v0 = CreateEventFlag(&sp10);
    D_01FA0.unk0 = temp_v0;
    if (temp_v0 != 0) {
        sp20 = 0x02000000;
        sp28 = func_00160;
        sp30 = 0x2E;
        sp2C = 0x800;
        temp_v0_2 = CreateThread(&sp20);
        D_01FA0.unk4 = temp_v0_2;
        if (temp_v0_2 != 0) {
            func_01850(temp_v0_2, (s32 (*)(s32))0xFF, 0xFF, *D_01F20);
            return func_019E0() == 0;
        }
    }
    return 1;
}

/* 0x000a0, 80 bytes */
void func_000A0(void) {
    s32 var_a0;
    s8 *var_v1;

    var_a0 = 7;
    var_v1 = &D_01FAE + 0x16;
    D_01FAE.unk0 = 0;
    D_01FAE.unk7 = 0;
    D_01FAE.unk5 = 0;
    D_01FAE.unk4 = 0;
    D_01FAE.unk6 = 0;
    D_01FAE.unk172 = 0;
    D_01FAE.unk-1 = 0;
    D_01FAE.unk176 = 0;
    D_01FAE.unk8 = 0;
    D_01FAE.unkB = 0;
    do {
        *var_v1 = 0;
        var_a0 -= 1;
        var_v1 -= 1;
    } while (var_a0 >= 0);
}

/* 0x000f0, 112 bytes */
void func_000F0(void) {
    if (D_01FB3.unk0 != 0) {
        SetEventFlag(D_01FB3.unk-13, 1U);
        WaitEventFlag(D_01FB3.unk-13, 2U, 0x10, &subroutine_arg4);
    }
    DeleteEventFlag(D_01FB3.unk-13);
    D_01FB3.unk-13 = 0;
    DeleteThread(D_01FB3.unk-F);
    D_01FB3.unk-F = 0;
}

/* 0x00160, 284 bytes */
void func_00160(void) {
    ? sp10;
    s32 temp_v0;
    s8 var_s0;
    void *temp_s2;

    var_s0 = 1;
    temp_s2 = &D_01FA0 - 0x30;
loop_1:
    WaitVblankStart();
    ReferEventFlagStatus(D_01FA0.unk0, &sp10);
    if (sp1C == 1) {
        SetEventFlag(D_01FA0.unk0, 2U);
        ExitThread();
    }
    switch (var_s0) {                               // irregular
    case 1:
        temp_v0 = func_0027C(temp_s2);
        if (temp_v0 > 0) {
            func_01A90(0, 0);
            temp_s2->unk44 = var_s0;
            var_s0 = 2;
            temp_s2->unk3E = 0;
        } else if (temp_v0 < 0) {
            var_s0 = 3;
        }
        break;
    case 2:
        if (func_0064C(&D_01FA0 - 0x30) < 0) {
            var_s0 = 3;
            D_01FA0.unkD = 0;
        }
        break;
    case 3:
        func_006C8(&D_01FA0 - 0x30);
        break;
    }
    if (var_s0 != 2) {
        goto loop_1;
    }
    func_01170(&D_01F70);
    goto loop_1;
}

/* 0x0027c, 976 bytes */
s32 func_0027C(void *arg0) {
    s32 var_a0;
    s32 var_v0;
    s32 var_v1;
    u16 temp_v1_2;
    u8 temp_s1;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v0_6;
    u8 temp_v1;
    u8 temp_v1_3;
    u8 temp_v1_4;
    u8 var_v0_2;
    void *var_v0_3;

    temp_v1 = arg0->unk42;
    temp_s1 = arg0->unk42;
    switch (temp_v1) {                              // switch 1
    case 0:                                         // switch 1
        func_01894(arg0 + 0x3F, NULL, NULL);
        arg0->unk43 = 1;
        if (func_007F8(arg0) == 0) {
            temp_v0 = arg0->unk3E + 1;
            arg0->unk3E = temp_v0;
            if ((u32) (temp_v0 & 0xFF) >= 0xAU) {
                arg0->unk42 = 0xDU;
            }
        } else {
block_47:
block_48:
            arg0->unk42 = (u8) (arg0->unk42 + 1);
        }
block_55:
    default:                                        // switch 1
        var_v0 = 0;
        if (arg0->unk42 != (temp_s1 & 0xFF)) {
            arg0->unk3E = 0U;
        }
        return var_v0;
    case 1:                                         // switch 1
        if (func_00924(arg0) != 0) {
            goto block_47;
        }
block_54:
        temp_v0_2 = arg0->unk3E + 1;
        arg0->unk3E = temp_v0_2;
        var_v0 = -1;
        if ((u32) (temp_v0_2 & 0xFF) < 0xAU) {
            goto block_55;
        }
        // Duplicate return node #58. Try simplifying control flow for better match
        return var_v0;
    case 2:                                         // switch 1
        if (arg0->unk48 != 0) {
            arg0->unk4B = 0;
            arg0->unk4C = 0;
block_9:
            if (func_009F8(arg0) != 0) {
                goto block_47;
            }
            goto block_54;
        }
        goto block_47;
        // Duplicate return node #58. Try simplifying control flow for better match
        return var_v0;
    case 3:                                         // switch 1
        if (func_00A8C(arg0) != 0) {
            temp_v0_3 = arg0->unk46 + 1;
            arg0->unk46 = temp_v0_3;
            if ((u32) (temp_v0_3 & 0xFF) >= (u8) arg0->unk49) {
                arg0->unk46 = 0U;
                goto block_48;
            }
            goto block_55;
        }
        goto block_54;
        // Duplicate return node #58. Try simplifying control flow for better match
        return var_v0;
    case 4:                                         // switch 1
        if (func_00B84(arg0) != 0) {
            temp_v0_4 = arg0->unk46 + 1;
            arg0->unk46 = temp_v0_4;
            if ((u32) (temp_v0_4 & 0xFF) >= (u8) arg0->unk4A) {
                arg0->unk46 = 0U;
                goto block_48;
            }
            goto block_55;
        }
        goto block_54;
        // Duplicate return node #58. Try simplifying control flow for better match
        return var_v0;
    case 5:                                         // switch 1
        if (func_00C7C(arg0) != 0) {
            temp_v1_2 = (arg0 + (arg0->unk46 * 2))->unk7E;
            if (temp_v1_2 == 4) {
                var_v0_2 = arg0->unk1B4 | 1;
            } else if (temp_v1_2 == 7) {
                var_v0_2 = arg0->unk1B4 | 2;
            } else {
                var_v0_2 = arg0->unk1B4 | 0x80;
            }
            arg0->unk1B4 = var_v0_2;
            temp_v0_5 = arg0->unk46 + 1;
            arg0->unk46 = temp_v0_5;
            if ((u32) (temp_v0_5 & 0xFF) >= (u8) arg0->unk47) {
                arg0->unk46 = 0U;
                goto block_48;
            }
            goto block_55;
        }
        goto block_54;
        // Duplicate return node #58. Try simplifying control flow for better match
        return var_v0;
    case 6:                                         // switch 1
        temp_v1_3 = arg0->unk1B4;
        switch (temp_v1_3) {                        // switch 2; irregular
        case 0x1:                                   // switch 2
            var_a0 = 4;
block_30:
            arg0->unk4B = func_007C0(var_a0, arg0 + 0x7E);
block_33:
            arg0->unk4C = 3;
            goto block_9;
        case 0x3:                                   // switch 2
        case 0x83:                                  // switch 2
            var_a0 = 7;
            goto block_30;
        case 0x81:                                  // switch 2
            arg0->unk4B = func_007C0(4, arg0 + 0x7E);
            arg0->unk49 = 0U;
            goto block_33;
        }
        // Duplicate return node #58. Try simplifying control flow for better match
        return var_v0;
    case 7:                                         // switch 1
        var_v1 = 2;
        arg0->unk55 = 0;
        arg0->unk56 = 1;
        var_v0_3 = arg0 + 2;
        do {
            var_v0_3->unk55 = 0xFF;
            var_v1 += 1;
            var_v0_3 = arg0 + var_v1;
        } while (var_v1 < 6);
        if (func_00D40(arg0) != 0) {
            if (!(arg0->unk45 & 2)) {
                arg0->unk42 = 0xCU;
            } else {
                goto block_47;
            }
            goto block_55;
        }
        goto block_54;
        // Duplicate return node #58. Try simplifying control flow for better match
        return var_v0;
    case 8:                                         // switch 1
    case 11:                                        // switch 1
        if (func_00DC8(arg0) != 0) {
            goto block_47;
        }
        goto block_54;
        // Duplicate return node #58. Try simplifying control flow for better match
        return var_v0;
    case 9:                                         // switch 1
        arg0->unk86 = 0xFF;
        arg0->unk87 = 0xFF;
        arg0->unk88 = 3;
        arg0->unk89 = 0;
        if (func_00EA4(arg0) != 0) {
            goto block_47;
        }
        goto block_54;
        // Duplicate return node #58. Try simplifying control flow for better match
        return var_v0;
    case 10:                                        // switch 1
        if (func_00F6C(arg0) != 0) {
            temp_v0_6 = arg0->unk46 + 1;
            arg0->unk46 = temp_v0_6;
            if ((u32) (temp_v0_6 & 0xFF) >= 0xCU) {
                arg0->unk46 = 0U;
                goto block_48;
            }
            goto block_55;
        }
        goto block_54;
        // Duplicate return node #58. Try simplifying control flow for better match
        return var_v0;
    case 12:                                        // switch 1
        if (func_008A0(arg0) != 0) {
            goto block_47;
        }
        goto block_54;
        // Duplicate return node #58. Try simplifying control flow for better match
        return var_v0;
    case 13:                                        // switch 1
        if (func_0071C(arg0) != 0) {
            temp_v1_4 = arg0->unk3F;
            if ((temp_v1_4 == 0x41) || (temp_v1_4 == 0x73) || (var_v0 = -1, (temp_v1_4 == 0x79))) {
                arg0->unk40 = (u8) arg0->unk3F;
                return 1;
            }
            // Duplicate return node #58. Try simplifying control flow for better match
            return var_v0;
        }
        goto block_54;
    }
}

/* 0x0064c, 124 bytes */
s32 func_0064C(void *arg0) {
    s32 var_v0;
    u8 temp_s1;
    u8 temp_v1;

    temp_s1 = arg0->unk3F;
    if (func_01018() != 0) {
        arg0->unk3E = 0U;
        arg0->unk3D = 1;
        if (temp_s1 != arg0->unk3F) {
            return -1;
        }
        goto block_4;
    }
    arg0->unk3D = 3;
    temp_v1 = arg0->unk3E + 1;
    arg0->unk3E = temp_v1;
    var_v0 = -1;
    if ((u32) (temp_v1 & 0xFF) < 0xAU) {
block_4:
        var_v0 = 1;
    }
    return var_v0;
}

/* 0x006c8, 84 bytes */
s32 func_006C8(void *arg0) {
    s32 var_v0;

    if ((arg0->unk44 == 0) || (var_v0 = 0, (func_01AD4() >= 0))) {
        func_01138(arg0);
        ExitThread();
        var_v0 = 1;
    }
    return var_v0;
}

/* 0x0071c, 164 bytes */
s32 func_0071C(void *arg0) {
    s8 sp10;
    s8 sp11;
    ? sp18;
    s32 var_v1;
    s8 *var_v0;

    arg0->unk0 = &sp10;
    arg0->unk4 = &sp18;
    func_0138C((void *)0xFA, 5);
    var_v1 = 2;
    sp10 = 1;
    sp11 = 0x42;
    var_v0 = &sp10 + 2;
    do {
        *var_v0 = 0;
        var_v1 += 1;
        var_v0 = &(&sp10)[var_v1];
    } while (var_v1 < 5);
    if (func_014F4(arg0) != 0) {
        arg0->unk3F = sp19;
        arg0->unk41 = (s8) (((sp19 & 0xF) * 2) + 3);
        return 1;
    }
    return 0;
}

/* 0x007c0, 56 bytes */
s8 func_007C0(s32 arg0, u16 *arg1) {
    s8 var_v1;
    u16 *var_a1;

    var_a1 = arg1;
    var_v1 = 0;
loop_1:
    if (*var_a1 != (arg0 & 0xFFFF)) {
        var_v1 += 1;
        var_a1 += 2;
        if (var_v1 >= 4) {
            return -1;
        }
        goto loop_1;
    }
    return var_v1;
}

/* 0x007f8, 168 bytes */
s32 func_007F8(void *arg0) {
    s8 sp10;
    s8 sp11;
    s8 sp12;
    s8 sp13;
    ? sp30;
    s32 temp_s0;
    s32 var_a0;
    s8 *var_v0;

    arg0->unk0 = &sp10;
    arg0->unk4 = &sp30;
    temp_s0 = ((arg0->unk3F & 0xF) * 2) + 3;
    func_0138C((void *)0xFA, temp_s0);
    var_a0 = 4;
    sp11 = 0x43;
    sp10 = 1;
    sp12 = 0;
    sp13 = 1;
    if (temp_s0 > 4) {
        var_v0 = &sp10 + 4;
        do {
            *var_v0 = 0;
            var_a0 += 1;
            var_v0 = &(&sp10)[var_a0];
        } while (var_a0 < temp_s0);
    }
    return func_014F4(arg0) != 0;
}

/* 0x008a0, 132 bytes */
s32 func_008A0(void *arg0) {
    s8 sp10;
    s8 sp11;
    s8 sp12;
    s8 sp13;
    ? sp20;
    s32 var_v1;
    s8 *var_v0;

    arg0->unk0 = &sp10;
    arg0->unk4 = &sp20;
    func_0138C((void *)0xFA, 9);
    var_v1 = 4;
    sp10 = 1;
    sp11 = 0x43;
    sp12 = 0;
    sp13 = 0;
    var_v0 = &sp10 + 4;
    do {
        *var_v0 = 0;
        var_v1 += 1;
        var_v0 = &(&sp10)[var_v1];
    } while (var_v1 < 9);
    return func_014F4(arg0) != 0;
}

/* 0x00924, 212 bytes */
s32 func_00924(void *arg0) {
    s8 sp10;
    s8 sp11;
    ? sp20;
    s32 var_v1;
    s8 *var_v0;

    arg0->unk0 = &sp10;
    arg0->unk4 = &sp20;
    func_0138C((void *)0xFA, 9);
    var_v1 = 2;
    sp10 = 1;
    sp11 = 0x45;
    var_v0 = &sp10 + 2;
    do {
        *var_v0 = 0;
        var_v1 += 1;
        var_v0 = &(&sp10)[var_v1];
    } while (var_v1 < 9);
    if ((func_014F4(arg0) == 0) || (sp21 != 0xF3)) {
        return 0;
    }
    arg0->unk45 = sp23;
    arg0->unk47 = sp24;
    arg0->unk48 = sp25;
    arg0->unk49 = sp26;
    arg0->unk4A = sp27;
    return 1;
}

/* 0x009f8, 148 bytes */
s32 func_009F8(void *arg0) {
    s8 sp10;
    s8 sp11;
    s8 sp12;
    u8 sp13;
    u8 sp14;
    ? sp20;
    s32 var_v1;
    s8 *var_v0;

    arg0->unk0 = &sp10;
    arg0->unk4 = &sp20;
    func_0138C((void *)0xFA, 9);
    sp10 = 1;
    sp11 = 0x44;
    sp12 = 0;
    sp13 = arg0->unk4B;
    var_v1 = 5;
    sp14 = arg0->unk4C;
    var_v0 = &sp10 + 5;
    do {
        *var_v0 = 0;
        var_v1 += 1;
        var_v0 = &(&sp10)[var_v1];
    } while (var_v1 < 9);
    return func_014F4(arg0) != 0;
}

/* 0x00a8c, 248 bytes */
s32 func_00A8C(void *arg0) {
    s8 sp10;
    s8 sp11;
    s8 sp12;
    u8 sp13;
    ? sp20;
    s32 var_v1;
    s8 *var_v0;

    arg0->unk0 = &sp10;
    arg0->unk4 = &sp20;
    func_0138C((void *)0xFA, 9);
    sp10 = 1;
    sp11 = 0x46;
    sp12 = 0;
    var_v1 = 4;
    sp13 = arg0->unk46;
    var_v0 = &sp10 + 4;
    do {
        *var_v0 = 0;
        var_v1 += 1;
        var_v0 = &(&sp10)[var_v1];
    } while (var_v1 < 9);
    if ((func_014F4(arg0) == 0) || (sp21 != 0xF3)) {
        return 0;
    }
    (arg0 + (arg0->unk46 * 4))->unk5D = sp25;
    (arg0 + (arg0->unk46 * 4))->unk5E = sp26;
    (arg0 + (arg0->unk46 * 4))->unk5F = sp27;
    (arg0 + (arg0->unk46 * 4))->unk60 = sp28;
    return 1;
}

/* 0x00b84, 248 bytes */
s32 func_00B84(void *arg0) {
    s8 sp10;
    s8 sp11;
    s8 sp12;
    u8 sp13;
    ? sp20;
    s32 var_v1;
    s8 *var_v0;

    arg0->unk0 = &sp10;
    arg0->unk4 = &sp20;
    func_0138C((void *)0xFA, 9);
    sp10 = 1;
    sp11 = 0x47;
    sp12 = 0;
    var_v1 = 4;
    sp13 = arg0->unk46;
    var_v0 = &sp10 + 4;
    do {
        *var_v0 = 0;
        var_v1 += 1;
        var_v0 = &(&sp10)[var_v1];
    } while (var_v1 < 9);
    if ((func_014F4(arg0) == 0) || (sp21 != 0xF3)) {
        return 0;
    }
    (arg0 + (arg0->unk46 * 4))->unk6D = sp25;
    (arg0 + (arg0->unk46 * 4))->unk6E = sp26;
    (arg0 + (arg0->unk46 * 4))->unk6F = sp27;
    (arg0 + (arg0->unk46 * 4))->unk70 = sp28;
    return 1;
}

/* 0x00c7c, 196 bytes */
s32 func_00C7C(void *arg0) {
    s8 sp10;
    s8 sp11;
    s8 sp12;
    u8 sp13;
    ? sp20;
    s32 var_v1;
    s8 *var_v0;

    arg0->unk0 = &sp10;
    arg0->unk4 = &sp20;
    func_0138C((void *)0xFA, 9);
    sp10 = 1;
    sp11 = 0x4C;
    sp12 = 0;
    var_v1 = 4;
    sp13 = arg0->unk46;
    var_v0 = &sp10 + 4;
    do {
        *var_v0 = 0;
        var_v1 += 1;
        var_v0 = &(&sp10)[var_v1];
    } while (var_v1 < 9);
    if ((func_014F4(arg0) == 0) || (sp21 != 0xF3)) {
        return 0;
    }
    (arg0 + (arg0->unk46 * 2))->unk7E = (s16) (sp26 + (sp25 << 8));
    return 1;
}

/* 0x00d40, 136 bytes */
s32 func_00D40(void *arg0) {
    u8 sp10;
    s8 sp11;
    s8 sp12;
    ? sp20;
    s32 var_a0;
    u8 *var_v1;
    u8 temp_v0;

    arg0->unk0 = &sp10;
    arg0->unk4 = &sp20;
    func_0138C((void *)0xFA, 9);
    var_a0 = 3;
    sp10 = 1;
    sp11 = 0x4D;
    sp12 = 0;
    var_v1 = &sp10 + 3;
    do {
        temp_v0 = (var_a0 + arg0)->unk52;
        var_a0 += 1;
        *var_v1 = temp_v0;
        var_v1 = &(&sp10)[var_a0];
    } while (var_a0 < 9);
    return func_014F4(arg0) != 0;
}

/* 0x00dc8, 220 bytes */
s32 func_00DC8(void *arg0) {
    s8 sp10;
    s8 sp11;
    ? sp20;
    s32 var_v1;
    s8 *var_v0;

    arg0->unk0 = &sp10;
    arg0->unk4 = &sp20;
    func_0138C((void *)0xFA, 9);
    var_v1 = 2;
    sp10 = 1;
    sp11 = 0x41;
    var_v0 = &sp10 + 2;
    do {
        *var_v0 = 0;
        var_v1 += 1;
        var_v0 = &(&sp10)[var_v1];
    } while (var_v1 < 9);
    if (func_014F4(arg0) == 0) {
        return 0;
    }
    if (sp28 == 0x5A) {
        arg0->unk8A = sp23;
        arg0->unk8B = sp24;
        arg0->unk8C = sp25;
        arg0->unk8D = sp26;
    } else {
        arg0->unk8A = 0U;
        arg0->unk8B = 0U;
        arg0->unk8C = 0U;
        arg0->unk8D = 0U;
    }
    return 1;
}

/* 0x00ea4, 200 bytes */
s32 func_00EA4(void *arg0) {
    s8 sp10;
    s8 sp11;
    s8 sp12;
    u8 sp13;
    u8 sp14;
    u8 sp15;
    u8 sp16;
    ? sp20;
    s32 var_v1;
    s8 *var_v0;

    arg0->unk0 = &sp10;
    arg0->unk4 = &sp20;
    func_0138C((void *)0xFA, 9);
    sp10 = 1;
    sp11 = 0x4F;
    sp12 = 0;
    sp13 = arg0->unk86;
    sp14 = arg0->unk87;
    sp15 = arg0->unk88;
    var_v1 = 7;
    sp16 = arg0->unk89;
    var_v0 = &sp10 + 7;
    do {
        *var_v0 = 0;
        var_v1 += 1;
        var_v0 = &(&sp10)[var_v1];
    } while (var_v1 < 9);
    if (func_014F4(arg0) != 0) {
        return sp28 == 0x5A;
    }
    return 0;
}

/* 0x00f6c, 172 bytes */
s32 func_00F6C(void *arg0) {
    s8 sp10;
    s8 sp11;
    s8 sp12;
    u8 sp13;
    s8 sp14;
    ? sp20;
    s32 var_a0;
    s8 *var_v0;

    arg0->unk0 = &sp10;
    arg0->unk4 = &sp20;
    func_0138C((void *)0xFA, 9);
    var_a0 = 5;
    sp10 = 1;
    sp11 = 0x40;
    sp12 = 0;
    sp14 = 2;
    sp13 = arg0->unk46;
    var_v0 = &sp10 + 5;
    do {
        *var_v0 = 0;
        var_a0 += 1;
        var_v0 = &(&sp10)[var_a0];
    } while (var_a0 < 9);
    if (func_014F4(arg0) != 0) {
        return sp28 == 0x5A;
    }
    return 0;
}

/* 0x01018, 288 bytes */
s32 func_01018(void *arg0) {
    u8 sp10;
    s8 sp11;
    ? sp30;
    s32 var_a0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    u8 *var_v0;
    void *var_a0_2;

    var_a1 = 0xFA;
    arg0->unk0 = &sp10;
    arg0->unk4 = &sp30;
    if (arg0->unk45 & 2) {
        var_a1 = 0x1F4;
    }
    func_0138C(arg0, var_a1, arg0->unk41);
    sp10 = 1;
    sp11 = 0x42;
    var_a1_2 = 2;
    if ((s32) arg0->unk41 > 2) {
        var_v0 = &sp10 + 2;
        do {
            *var_v0 = 0;
            var_a1_2 += 1;
            var_v0 = &(&sp10)[var_a1_2];
        } while (var_a1_2 < (s32) arg0->unk41);
    }
    var_a1_3 = 0;
    var_a0 = 3;
loop_6:
    (&sp10)[var_a0] = (arg0 + var_a1_3)->unk4D;
    var_a1_3 += 1;
    if ((s32) arg0->unk41 >= var_a0) {
        var_a0 = var_a1_3 + 3;
        if (var_a1_3 < 8) {
            goto loop_6;
        }
    }
    if (func_014F4(arg0, var_a1_3, &sp10) == 0) {
        return 0;
    }
    var_a0_2 = arg0 + 8;
    if (sp31 == 0x79) {
        func_017B8(&sp30);
        var_a0_2 = arg0 + 8;
    }
    arg0->unk3F = sp31;
    memcpy(var_a0_2, &sp30, (u32) arg0->unk41);
    return 1;
}

/* 0x01138, 56 bytes */
s32 func_01138(void *arg0) {
    arg0->unk43 = 0;
    func_018C0();
    ClearEventFlag(arg0->unk30, 0U);
    return 1;
}

/* 0x01170, 540 bytes */
s32 func_01170(? *arg0) {
    s32 sp10;
    s32 temp_s4;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_s0;
    s32 var_s0_2;
    s8 temp_s2;
    u8 temp_a0;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v0_6;
    void *temp_s1;
    void *var_v0;
    void *var_v1;

    temp_v1 = arg0->unk1B0;
    temp_s1 = arg0 + 0x130;
    sp10 = 0;
    temp_s4 = arg0->unk1B0 % 2;
    temp_s1->unk7C = temp_v1;
    temp_v0 = arg0->unk3D;
    arg0->unk1B0 = (s32) (temp_v1 + 1);
    arg0->unk130 = temp_v0;
    if ((temp_v0 & 0xFF) == 1) {
        var_s0 = 0x1F;
        var_v0 = arg0 + 0x14F;
        do {
            var_v0->unk1C = 0;
            var_s0 -= 1;
            var_v0 -= 1;
        } while (var_s0 >= 0);
        temp_s1->unk3 = 4;
        temp_s2 = (arg0->unk3F & 0xF) * 2;
        temp_s1->unk4 = (s32) arg0->unk38;
        temp_s1->unk1 = (s8) (temp_s2 + 4);
        temp_s1->unk2 = temp_s2;
        CpuSuspendIntr(&sp10);
        var_s0_2 = 2;
        if (arg0->unk3F == 0x41) {
            temp_v0_2 = arg0->unkB;
            temp_s1->unk1C = (s8) ((temp_v0_2 & 1) | ((u32) (temp_v0_2 & 0xF8) >> 2) | (arg0->unkC << 6));
            temp_s1->unk1D = (s8) ((u8) arg0->unkC >> 2);
        } else {
            var_s0_2 = 0;
            if (temp_s2 != 0) {
                var_v1 = temp_s1;
                do {
                    temp_v0_3 = (var_s0_2 + arg0)->unkB;
                    var_s0_2 += 1;
                    var_v1->unk1C = temp_v0_3;
                    var_v1 = temp_s1 + var_s0_2;
                } while (var_s0_2 < temp_s2);
            }
        }
        CpuResumeIntr(sp10);
        temp_a0 = arg0->unk3F;
        if (temp_a0 != 0x73) {
            if ((s32) temp_a0 < 0x74) {
                if (temp_a0 != 0x41) {
                    return -1;
                }
                var_a0 = 0;
                do {
                    temp_v0_4 = *(&D_01EA8 + var_a0);
                    var_a0 += 1;
                    (temp_s1 + var_s0_2)->unk1C = temp_v0_4;
                    var_s0_2 += 1;
                } while (var_a0 < 4);
                goto block_23;
            }
            if (temp_a0 != 0x79) {
                return -1;
            }
            var_a0_2 = 0;
            do {
                temp_v0_5 = *(&D_01EB8 + var_a0_2);
                var_a0_2 += 1;
                (temp_s1 + var_s0_2)->unk1C = temp_v0_5;
                var_s0_2 += 1;
            } while (var_a0_2 < 4);
            goto block_23;
        }
        var_a0_3 = 0;
        do {
            temp_v0_6 = *(&D_01EB0 + var_a0_3);
            var_a0_3 += 1;
            (temp_s1 + var_s0_2)->unk1C = temp_v0_6;
            var_s0_2 += 1;
        } while (var_a0_3 < 4);
        goto block_23;
    }
block_23:
    func_01AFC(temp_s4, temp_s1);
    return 1;
}

/* 0x0138c, 360 bytes */
void func_0138C(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_a2;
    s32 temp_lo;
    s32 temp_lo_2;
    void *temp_a1;

    temp_lo = 0x3E8 / arg1;
    temp_lo_2 = 0x14 / temp_lo;
    temp_a1 = arg0 + 0xA0;
    arg0->unkA0 = (s8) temp_lo_2;
    temp_a1->unk3 = 0xFF;
    temp_a1->unk1 = (s8) temp_lo_2;
    temp_a1->unk2 = (s8) ((s32) (0x17700 / arg1) / 2);
    arg0->unkB2 = 3;
    arg0->unkB0 = (s16) (0x28 / temp_lo);
    arg0->unk108 = arg2;
    arg0->unk10C = arg2;
    temp_a2 = arg2 & 0x1FF;
    arg0->unkC8 = 0;
    arg0->unkB0 = (s32) (((s32) arg0->unkB0 & 0xFCFFFFFF) | 0x01000000);
    arg0->unk114 = (s32) arg0->unk4;
    arg0->unkC4 = (s32) ((((((arg0->unkC4 & ~3 & ~0xC0) | 0x40) & 0xFFFE00FF) | (temp_a2 << 8)) & 0xF803FFFF) | (temp_a2 << 0x12));
    arg0->unk110 = (s32) arg0->unk0;
}

/* 0x014f4, 92 bytes */
s32 func_014F4(void *arg0) {
    sio2_pad2_transfer_init();
    sio2_transfer2(arg0 + 0x9C);
    sio2_transfer_reset3();
    if (!(((u32) arg0->unk9C >> 0xE) & 3)) {
        arg0->unk38 = 1;
        return 1;
    }
    arg0->unk38 = 0;
    return 0;
}

/* 0x01550, 32 bytes */
s32 func_01550(s32 *arg0, s32 *arg1) {
    *arg1 = (s32) D_01FB0;
    *arg0 = 4;
    return 1;
}

/* 0x01570, 32 bytes */
s32 func_01570(s32 *arg0, u8 *arg1) {
    *arg0 = 1;
    *arg1 = D_01FAD;
    return 1;
}

/* 0x01590, 220 bytes */
s32 func_01590(s32 *arg0, u8 *arg1) {
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    u8 *var_v1;
    u8 *var_v1_2;
    u8 *var_v1_3;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;

    *arg0 = 4;
    if (D_01FAF != 0x73) {
        if ((s32) D_01FAF < 0x74) {
            if (D_01FAF != 0x41) {
                return -1;
            }
            var_a0 = 0;
            var_v1 = arg1;
            do {
                temp_v0 = *(&D_01EA8 + var_a0);
                var_a0 += 1;
                *var_v1 = temp_v0;
                var_v1 = arg1 + var_a0;
            } while (var_a0 < 4);
            return 1;
        }
        if (D_01FAF != 0x79) {
            return -1;
        }
        var_a0_2 = 0;
        var_v1_2 = arg1;
        do {
            temp_v0_2 = *(&D_01EB8 + var_a0_2);
            var_a0_2 += 1;
            *var_v1_2 = temp_v0_2;
            var_v1_2 = arg1 + var_a0_2;
        } while (var_a0_2 < 4);
        return 1;
    }
    var_a0_3 = 0;
    var_v1_3 = arg1;
    do {
        temp_v0_3 = *(&D_01EB0 + var_a0_3);
        var_a0_3 += 1;
        *var_v1_3 = temp_v0_3;
        var_v1_3 = arg1 + var_a0_3;
    } while (var_a0_3 < 4);
    return 1;
}

/* 0x0166c, 176 bytes */
s32 func_0166C(s32 *arg0, u8 *arg1) {
    *arg0 = 1;
    if (D_01FAF.unk0 != 0x73) {
        if ((s32) D_01FAF.unk0 < 0x74) {
            if (D_01FAF.unk0 != 0x41) {
                return -1;
            }
            if (D_01FAF.unkA != 0) {
                goto block_9;
            }
            goto block_10;
            goto block_12;
        }
        if (D_01FAF.unk0 != 0x79) {
            return -1;
        }
        *arg1 = D_01EBC;
        goto block_12;
    }
    if (D_01FAF.unkA != 0) {
block_9:
        *arg1 = D_01EB4;
    } else {
block_10:
        *arg1 = D_01EAC;
    }
block_12:
    return 1;
}

/* 0x0171c, 156 bytes */
s32 func_0171C(void *arg1) {
    u8 temp_v1;

    if (D_01FB9.unk0 == 0) {
        // Duplicate return node #1. Try simplifying control flow for better match
        return -1;
    }
    temp_v1 = (arg1 + arg1->unk4)->unk8;
    switch (temp_v1) {                              // irregular
    default:
        return -1;
    case 1:
        D_01FB9.unk4 = (s8) (arg1->unk8 & 1);
        return 1;
    case 2:
        D_01FB9.unk5 = (u8) arg1->unk8;
        // Duplicate return node #8. Try simplifying control flow for better match
        return 1;
    case 3:
        D_01FB9.unk4 = (s8) (arg1->unk8 & 1);
        D_01FB9.unk5 = (u8) (((u8) arg1->unk8 >> 1) | (arg1->unk9 << 7));
        // Duplicate return node #8. Try simplifying control flow for better match
        return 1;
    }
}

/* 0x017b8, 148 bytes */
void func_017B8(? *arg0) {
    s32 var_a2;
    u8 *temp_v1;
    u8 *temp_v1_2;
    u8 *var_a1;

    var_a2 = 0;
    var_a1 = D_01F28;
    do {
        if (((s32) (~((arg0->unk4 * 0x10) | ((u8) arg0->unk3 >> 4)) & 0xFFFF) >> var_a2) & 1) {
            temp_v1 = arg0 + *var_a1;
            if (*temp_v1 == 0) {
                *temp_v1 = 1;
            }
        } else {
            temp_v1_2 = arg0 + *var_a1;
            if (*temp_v1_2 != 0) {
                *temp_v1_2 = 0;
            }
        }
        var_a2 += 1;
        var_a1 += 1;
    } while (var_a2 < 0xC);
}

/* 0x01850, 68 bytes */
void func_01850(s32 arg0, s32 (*arg3)(s32)) {
    D_02130.unk14 = arg0;
    D_02130.unk0 = 0;
    D_02130.unk4 = 0;
    D_02130.unk10 = 0;
    *D_01F48 = arg3;
    sio2d_6(D_01F48 - 8);
}

/* 0x01894, 44 bytes */
void func_01894(u8 *arg0, s32 *arg1, s32 *arg2) {
    *arg0 = D_02134.unk0;
    *arg1 = D_02134.unk4;
    *arg2 = D_02134.unk8;
}

/* 0x018c0, 52 bytes */
void func_018C0(void) {
    sio2d_10(D_02130.unk0);
    D_02130.unk10 = 0;
}

/* 0x018f4, 140 bytes */
s32 func_018F4(s32 arg0) {
    s8 temp_v0;

    if (D_02140 == 0) {
        if ((sio2d_9(arg0, 1) == 0) && (sio2d_9(arg0, 2) == 0) && ((temp_v0 = sio2d_9(arg0, 0), (temp_v0 == 0x41)) || (temp_v0 == 0x73) || (temp_v0 == 0x79))) {
            return 1;
        }
        // Duplicate return node #8. Try simplifying control flow for better match
        return 0;
    }
    return 0;
}

/* 0x01980, 84 bytes */
s32 func_01980(s32 arg0) {
    D_02130.unk0 = arg0;
    D_02130.unk4 = sio2d_9(0);
    D_02130.unk8 = 0;
    D_02130.unk10 = 1;
    func_000A0();
    StartThread(D_02130.unk14, NULL);
    return 1;
}

/* 0x019e0, 176 bytes */
u32 func_019E0(void) {
    s32 sp10;
    s32 sp14;
    ? *sp18;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    var_v1 = 0xF;
    var_v0 = 0x3C;
    do {
        *(&D_02150 + var_v0) = 0;
        var_v1 -= 1;
        var_v0 -= 4;
    } while (var_v1 >= 0);
    D_02150.unk0 = func_01B30;
    D_02150.unk4 = func_01B38;
    D_02150.unk8 = func_01B40;
    D_02150.unkC = func_01B60;
    D_02150.unk10 = func_01B94;
    D_02150.unk14 = func_01BCC;
    sp10 = 1;
    sp14 = 0;
    sp18 = &D_02150;
    temp_v0 = dbcman_4(&sp10);
    D_02190 = temp_v0;
    return (u32) ~temp_v0 >> 0x1F;
}

/* 0x01a90, 68 bytes */
s32 func_01A90(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 sp14;
    s8 sp18;
    s32 var_v0;

    sp10 = arg0;
    sp14 = arg1;
    sp18 = 0;
    var_v0 = dbcman_6(D_02190, &sp10);
    if (var_v0 >= 0) {
        var_v0 = 1;
    }
    return var_v0;
}

/* 0x01ad4, 40 bytes */
void func_01AD4(void) {
    dbcman_7(D_02190);
}

/* 0x01afc, 52 bytes */
void func_01AFC(s32 arg0, void *arg1) {
    dbcman_8(D_02190, arg0, arg1, 0x80);
}

/* 0x01b30, 8 bytes */
void func_01B30(void) {

}

/* 0x01b38, 8 bytes */
void func_01B38(void) {

}

/* 0x01b40, 32 bytes */
void func_01B40(void) {
    func_000F0();
}

/* 0x01b60, 52 bytes */
void func_01B60(u32 arg1, s32 *arg2, u8 *arg3) {
    func_01BFC(arg1, NULL, 0, arg2, arg3);
}

/* 0x01b94, 56 bytes */
void func_01B94(u32 arg1, void *arg2, ? arg3, s32 *arg4, u8 *arg5) {
    func_01BFC(arg1, arg2, arg3, arg4, arg5);
}

/* 0x01bcc, 48 bytes */
void func_01BCC(u32 arg1, void *arg2, ? arg3) {
    func_01BFC(arg1, arg2, arg3, NULL, NULL);
}

/* 0x01bfc, 256 bytes */
s32 func_01BFC(u32 arg0, void *arg1, ? arg2, s32 *arg3, u8 *arg4) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v1;
    s32 var_v0;
    u32 temp_t1;

    temp_t1 = arg0 >> 0x18;
    if (temp_t1 != 1) {
        return -1;
    }
    temp_v1 = (arg0 >> 0x10) & 0xFF;
    if (temp_v1 != 2) {
        if (temp_v1 < 3) {
            if (temp_v1 != temp_t1) {
                return -2;
            }
            temp_a0 = arg0 & 0x3FFF;
            switch (temp_a0) {                      // switch 1; irregular
            case 2:                                 // switch 1
                return func_01550(arg3, (s32 *) arg4);
            case 12:                                // switch 1
                return func_01570(arg3, arg4);
            default:                                // switch 1
                return -3;
            }
        } else {
            if (temp_v1 != 3) {
                return -2;
            }
            temp_a0_2 = arg0 & 0x3FFF;
            switch (temp_a0_2) {                    // switch 2; irregular
            case 2:                                 // switch 2
                return func_0166C(arg3, arg4);
            case 11:                                // switch 2
                var_v0 = func_0171C(arg1, arg2);
                // Duplicate return node #20. Try simplifying control flow for better match
                return var_v0;
            default:                                // switch 2
                return -3;
            }
        }
    } else {
        var_v0 = -3;
        if ((arg0 & 0x3FFF) == 2) {
            return func_01590(arg3, arg4);
        }
        return var_v0;
    }
}
