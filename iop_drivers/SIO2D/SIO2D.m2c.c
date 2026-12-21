/* SIO2D: module "sio2d" version 3.2
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x1a90 bytes, 26 functions, entry 0xdc0.
 * Imports:
 *   sysmem 1.1: 14:Kprintf
 *   loadcore 1.3: 6:RegisterLibraryEntries
 *   stdio 1.3: 4:printf
 *   sysclib 1.4: 12:memcpy
 *   thbase 1.2: 4:CreateThread, 6:StartThread
 *   thsemap 1.1: 4:CreateSema, 6:SignalSema, 8:WaitSema
 *   vblank 1.1: 5:WaitVblankEnd
 *   sio2man 2.4: 51:sio2_transfer2, 61:sio2_pad2_transfer_init, 62:sio2_transfer_reset3, 63:sio2_mc2_transfer_init
 *   secrman 1.3: 6:SecrAuthCard
 * Exports library "sio2d" 2.3 with 13 entries.
 */
? Kprintf(? *);                                     // extern
s32 SecrAuthCard(s32, s32, s32);                    // extern
? WaitVblankEnd();                                  // extern
? sio2_mc2_transfer_init();                         // extern
? sio2_pad2_transfer_init();                        // extern
? sio2_transfer2(u32 *);                            // extern
? sio2_transfer_reset3();                           // extern
s32 func_009B4(s32 arg0, s32 arg1);                 // static
void func_010F0();                                  // static
s32 func_012D0(s32 arg0, s32 arg1, ? *arg2, u32 arg3); // static
void func_01458();                                  // static
s32 func_0148C(s32 arg0, s32 arg1, ? *arg2);        // static
s32 func_01590(s32 arg0, s32 arg1, s8 *arg2, u32 arg3, s32 arg4); // static
s32 func_0176C(s32 arg0, s32 arg1, ? *arg2, u32 arg3); // static
s32 func_017F4(s32 arg0, s32 arg1, s8 *arg2, u32 arg3, u32); // static
s32 sio2d_export11(s32 arg0, s32 arg1, ? *arg2, ? *arg3, u32 arg4); // static
s32 sio2d_export4();                                // static
s32 sio2d_export5();                                // static
extern ? D_018B0;
static s32 D_01B38 = 0;
static s32 D_01B3C = 1;
static u32 D_01B40 = 5;
static ? D_01B44;                                   // unable to generate initializer: unknown type
static s32 D_01C60;
static s32 D_01C68;
static void *D_01C70[0x20];
static struct _struct_D_01CF0_0x18 D_01CF0[0x10];
static s32 D_01E70;
static u32 D_01E80;
static s32 D_01E84[4];
static s32 D_01E94[5];
static s32 D_01EA8;
static s32 D_01EAC[0x10];
static u32 D_01EEC;
static u32 D_01EF0;
static ? *D_01EF4;
static ? *D_01EF8;
static s32 D_01EFC;
static s32 D_01F08;
static ? D_01F18;
static ? D_02018;
static u8 D_02118;
static u8 D_02119;
static s8 D_0211A;
static s8 D_0211B;
static u16 D_0211C;
static u8 D_0211E;
static u32 D_02120;
static s32 D_02124[4];
static s32 D_02134[5];
static s32 D_02148;
static s32 D_0214C[0x14];
static ? *D_0219C;
static s32 D_021A0;
static s32 D_021A4;
static ? *D_021A8;
static s32 D_021AC;
static s32 D_021B0;
static s8 D_021B4;
static s8 D_021B5;
static s8 D_021B6;
static s8 D_021B7;
static s16 D_021B8;
static s8 D_021BA;
static ? D_021C0;
static ? D_027F0;
static s8 D_01AF0[0x30] = {
    0x73,
    0x69,
    0x6F,
    0x32,
    0x64,
    0x72,
    0x76,
    0x3A,
    0x20,
    0x52,
    0x65,
    0x66,
    0x72,
    0x65,
    0x73,
    0x68,
    0x20,
    0x72,
    0x65,
    0x71,
    0x75,
    0x65,
    0x73,
    0x74,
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

/* 0x00000, 112 bytes, sio2d export 8 */
s32 sio2d_export8(void *arg0, void *arg1) {
    void *sp0;

    sp0 = arg0;
    arg1->unk0 = (u8) sp0->unk0;
    arg1->unk1 = (u8) sp0->unk4;
    return 1;
}

/* 0x00070, 220 bytes, sio2d export 9 */
s32 sio2d_export9(void *arg0, s32 arg1) {
    void *sp10;

    sp10 = arg0;
    switch (arg1) {                                 // irregular
    case 0:
        return sp10->unk8;
    case 1:
        return sp10->unk0;
    case 2:
        return sp10->unk4;
    default:
        printf("Sio2d: invalid type\n");
        return 0;
    }
}

/* 0x0014c, 76 bytes, sio2d export 10 */
s32 sio2d_export10(void *arg0) {
    void *sp0;

    sp0 = arg0;
    arg0->unk14 = 0;
    arg0->unk10 = 0;
    return 1;
}

/* 0x00198, 532 bytes */
s32 func_00198(void *arg0, s32 arg1) {
    s32 sp10;

    sp10 = 0;
loop_1:
    if (sp10 >= D_01C68) {
        return 0;
    }
    if (D_01C70[sp10] != NULL) {
        if (D_01C70[sp10]->unk28 != arg1) {
            goto block_16;
        }
        if (D_01C70[sp10]->unkC == 0) {
            goto block_16;
        }
        if (D_01C70[sp10]->unkC(arg0) == 1) {
            if (D_01C70[sp10]->unk10 == 0) {
                goto block_16;
            }
            if (D_01C70[sp10]->unk10(arg0) == 1) {
                if (arg0->unk14 == NULL) {
                    arg0->unk14 = (void *) D_01C70[sp10];
                } else {
                    Kprintf("sio2ProbAttach: ERROR\n");
                }
                return 1;
            }
            goto block_16;
        }
        goto block_16;
    }
block_16:
    sp10 += 1;
    goto loop_1;
}

/* 0x003ac, 780 bytes, sio2d export 6 */
s32 sio2d_export6(void *arg0) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    void *sp28;
    ? sp30;
    s32 temp_v0_2;
    s32 temp_v0_3;
    void *temp_v0;

    sp1C = 0;
    sp18 = 0;
loop_1:
    if (sp18 >= D_01C68) {

    } else if (D_01C70[sp18] == NULL) {
        D_01C70[sp18] = arg0;
        sp1C = 1;
    } else {
        sp18 += 1;
        goto loop_1;
    }
    if (sp1C == 0) {
        return 0;
    }
    if (arg0->unk28 == 1) {
        sp20 = 0;
loop_10:
        if (sp20 >= 2) {

        } else {
            sp24 = 0;
            temp_v0 = (sp20 * 0x60) + &D_01CF0[sp24];
            sp28 = temp_v0;
            if ((temp_v0->unk10 == 0) && (temp_v0_2 = sio2d_export11(sp20, sp24, &D_01B44, &sp30, D_01B40), sp1C = temp_v0_2, (temp_v0_2 > 0)) && (sp28->unk8 = (s32) sp31, (func_00198(sp28, 1) == 1))) {
                sp28->unk10 = 1;
            } else {
                sp20 += 1;
                goto loop_10;
            }
        }
    }
    if (arg0->unk28 == 2) {
        sp20 = 2;
loop_19:
        if (sp20 < 4) {
            sp24 = 0;
            sp28 = (sp20 * 0x60) + &D_01CF0[sp24];
            temp_v0_3 = func_009B4(sp20, sp24);
            sp1C = temp_v0_3;
            if (temp_v0_3 != 0) {
                sp28->unk8 = (s32) D_01B3C;
                if (func_00198(sp28, 2) == 1) {
                    D_01B3C += 1;
                    sp28->unk10 = 1;
                }
            }
            sp20 += 1;
            goto loop_19;
        }
    }
    return 1;
}

/* 0x006b8, 180 bytes, sio2d export 7 */
s32 sio2d_export7(s32 arg0) {
    s32 sp0;

    sp0 = 0;
loop_1:
    if (sp0 >= D_01C68) {
        return 0;
    }
    if (D_01C70[sp0] == arg0) {
        D_01C70[sp0] = NULL;
        return 1;
    }
    sp0 += 1;
    goto loop_1;
}

/* 0x0076c, 128 bytes */
void func_0076C(void) {
    s32 sp0;

    D_01C68 = 0x20;
    sp0 = 0;
loop_1:
    if (sp0 < D_01C68) {
        D_01C70[sp0] = NULL;
        sp0 += 1;
        goto loop_1;
    }
}

/* 0x007ec, 200 bytes */
s32 func_007EC(s32 arg0) {
    s32 sp0;

    sp0 = 0;
loop_1:
    if (sp0 >= D_01C68) {
        return 0;
    }
    if ((D_01C70[sp0] != NULL) && (D_01C70[sp0]->unk28 == arg0)) {
        return 1;
    }
    sp0 += 1;
    goto loop_1;
}

/* 0x008b4, 124 bytes */
s32 func_008B4(s32 arg0, s32 arg1, ? *arg2, ? *arg3, u32 arg4) {
    s32 sp10;

    func_012D0(arg0, arg1, arg2, arg4);
    func_01458();
    sp10 = func_0148C(arg0, arg1, arg3);
    return sp10;
}

/* 0x00930, 132 bytes, sio2d export 11 */
s32 sio2d_export11(s32 arg0, s32 arg1, ? *arg2, ? *arg3, u32 arg4) {
    s32 sp10;

    sio2_pad2_transfer_init();
    func_012D0(arg0, arg1, arg2, arg4);
    func_01458();
    sp10 = func_0148C(arg0, arg1, arg3);
    sio2_transfer_reset3();
    return sp10;
}

/* 0x009b4, 200 bytes */
s32 func_009B4(s32 arg0, s32 arg1) {
    s8 sp18;
    s8 sp19;
    ? sp20;
    u32 sp30;
    u32 sp34;
    s32 sp38;

    sp18 = 0x81;
    sp19 = 0xF3;
    sp30 = 2;
    sp34 = 5;
    func_01590(arg0, arg1, &sp18, sp30, 5);
    sp38 = func_017F4(arg0, arg1, &sp18, sp30, sp34);
    sp38 = func_0176C(arg0, arg1, &sp20, sp34);
    return sp38;
}

/* 0x00a7c, 836 bytes */
void func_00A7C(void) {
    s32 sp18;
    void *sp20;
    ? sp28;
    s32 sp48;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1;

loop_1:
    WaitVblankEnd();
    temp_v0 = D_01B38 % 60;
    switch (temp_v0) {                              // switch 1; irregular
    case 0:                                         // switch 1
        sp18 = 0;
        break;
    case 15:                                        // switch 1
        sp18 = 2;
        break;
    case 30:                                        // switch 1
        sp18 = 1;
        break;
    case 45:                                        // switch 1
        sp18 = 3;
        break;
    }
    sp20 = (sp18 * 0x60) + &D_01CF0[sp1C];
    temp_v1 = D_01B38 / 60;
    temp_v0_2 = D_01B38 % 60;
    switch (temp_v0_2) {                            // switch 2; irregular
    case 30:                                        // switch 2
    case 0:                                         // switch 2
        if (func_007EC(1, temp_v1) == 0) {

        } else if (sp20->unk10 == 0) {
            temp_v0_3 = sio2d_export11(sp18, sp1C, &D_01B44, &sp28, D_01B40);
            sp48 = temp_v0_3;
            if (temp_v0_3 > 0) {
                sp20->unk8 = (s32) sp29;
                if (func_00198(sp20, 1) == 1) {
                    sp20->unk10 = 1;
                }
            }
        }
        break;
    case 15:                                        // switch 2
    case 45:                                        // switch 2
        if (func_007EC(2, temp_v1) == 0) {

        } else if (sp20->unk10 == 0) {
            temp_v0_4 = func_009B4(sp18, sp1C);
            sp48 = temp_v0_4;
            if (temp_v0_4 != 0) {
                sp20->unk8 = (s32) D_01B3C;
                if (func_00198(sp20, 2) == 1) {
                    D_01B3C += 1;
                    sp20->unk10 = 1;
                }
            }
        }
        break;
    }
    D_01B38 += 1;
    goto loop_1;
}

/* 0x00dc0, 104 bytes, sio2d export 0, module entry */
s32 func_00DC0(void) {
    D_01C60 = 0;
    if (RegisterLibraryEntries(&D_018B0) != 0) {
        printf("sio2d: RegisterLibraryEntries Faild\n");
        return 1;
    }
    sio2d_export4();
    return 0;
}

/* 0x00e28, 476 bytes, sio2d export 4 */
s32 sio2d_export4(void) {
    s32 sp10;
    s32 sp14;
    void *sp18;
    s32 sp1C;
    s32 sp20;
    void (*sp28)();
    s32 sp2C;
    s32 sp30;
    s32 sp38;
    s32 sp40;
    s32 sp44;
    s32 temp_v0_2;
    void *temp_v0;

    if (D_01C60 == 1) {
        printf(D_01AF0);
        sio2d_export5();
    }
    func_0076C();
    func_010F0();
    sp10 = 0;
loop_3:
    if (sp10 < 4) {
        sp14 = 0;
loop_6:
        if (sp14 < 4) {
            temp_v0 = (sp10 * 0x60) + &D_01CF0[sp14];
            sp18 = temp_v0;
            temp_v0->unk0 = sp10;
            temp_v0->unk4 = sp14;
            temp_v0->unk14 = 0;
            temp_v0->unk10 = 0;
            sp14 += 1;
            goto loop_6;
        }
        sp10 += 1;
        goto loop_3;
    }
    sp38 = 0;
    sp40 = 1;
    sp44 = 0x40;
    D_01E70 = CreateSema(&sp38);
    sp20 = 0x02000000;
    sp28 = func_00A7C;
    sp30 = 0x2E;
    sp2C = 0x500;
    temp_v0_2 = CreateThread(&sp20);
    sp1C = temp_v0_2;
    if (temp_v0_2 != 0) {
        StartThread(sp1C, NULL);
        D_01C60 = 1;
        return 1;
    }
    return 0;
}

/* 0x01004, 72 bytes, sio2d export 5 */
s32 sio2d_export5(void) {
    if (D_01C60 == 0) {
        return 1;
    }
    D_01C60 = 0;
    return 1;
}

/* 0x0104c, 36 bytes, sio2d export 3 */
s32 func_0104C(void) {
    return 1;
}

/* 0x01070, 120 bytes, sio2d export 12 */
s32 sio2d_export12(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp10;

    WaitSema(D_01E70);
    sp10 = SecrAuthCard(arg0, arg1, arg2);
    SignalSema(D_01E70);
    return sp10;
}

/* 0x010f0, 276 bytes */
void func_010F0(void) {
    D_01EF4 = &D_01F18;
    D_01EF8 = &D_02018;
    D_01EEC = 0;
    D_01EF0 = 0;
    D_02118 = 5;
    D_02119 = 5;
    D_0211A = 0xC0;
    D_0211B = 0xFF;
    D_0211C = 0x14;
    D_0211E = 2;
    D_0211C = (s32) ((s32) D_0211C & 0xFCFFFFFF);
    D_021B4 = 5;
    D_021B5 = 4;
    D_021B6 = 2;
    D_021B7 = 0xFF;
    D_021B8 = 0xFFFF;
    D_021BA = 5;
    D_021B8 = (s32) ((s32) D_021B8 & 0xFCFFFFFF);
}

/* 0x01204, 204 bytes */
s32 func_01204(void *arg0, void *arg1) {
    D_02118 = arg0->unk0;
    D_02119 = arg0->unk1;
    D_0211C = arg1->unk0;
    D_0211E = arg1->unk2;
    D_0211C = (s32) (((s32) D_0211C & 0xFCFFFFFF) | ((((u32) arg1->unk0 >> 0x18) & 3 & 3) << 0x18));
    return 1;
}

/* 0x012d0, 392 bytes */
s32 func_012D0(s32 arg0, s32 arg1, ? *arg2, u32 arg3) {
    D_01EEC = 0;
    D_01EF0 = 0;
    D_01F08 = 0;
    D_01EFC = 0;
    D_01E84[arg0] = D_02118;
    D_01E94[arg0] = D_0211C;
    D_01EA8 = (D_01EA8 & ~3) | (arg0 & 3);
    D_01EA8 = (D_01EA8 & ~0xC0) | 0x40;
    D_01EA8 = (D_01EA8 & 0xFFFE00FF) | ((arg3 & 0x1FF) << 8);
    D_01EA8 = (D_01EA8 & 0xF803FFFF) | ((arg3 & 0x1FF) << 0x12);
    *D_01EAC = 0;
    memcpy(D_01EF4, arg2, arg3);
    D_01EEC = arg3;
    D_01EF0 = arg3;
    return 1;
}

/* 0x01458, 52 bytes */
void func_01458(void) {
    sio2_transfer2(&D_01E80);
}

/* 0x0148c, 260 bytes */
s32 func_0148C(s32 arg0, s32 arg1, ? *arg2) {
    s32 sp0;
    s32 sp4;

    sp4 = 0;
    sp0 = 0;
loop_1:
    if (sp0 < (s32) D_01EF0) {
        *(arg2 + sp0) = *(D_01EF8 + sp0);
        sp0 += 1;
        goto loop_1;
    }
    if ((((u32) D_01E80 >> 0xD) & 1) == 1) {
        return 0;
    }
    if ((0x10000 << sp4) & D_01E80) {
        return 0;
    }
    return (s32) D_01EF0;
}

/* 0x01590, 476 bytes */
s32 func_01590(s32 arg0, s32 arg1, s8 *arg2, u32 arg3, s32 arg4) {
    D_0219C = &D_021C0;
    D_021A8 = &D_027F0;
    D_021AC = 0x24;
    D_021A0 = 0x24;
    D_021A4 = 0;
    D_02124[arg0] = D_021B4;
    D_02134[arg0] = D_021B8;
    D_02148 = 0;
    D_02148 = (D_02148 & ~3) | (arg0 & 3);
    D_02148 = (D_02148 & ~0xC0) | 0x40;
    D_02148 |= 0x10;
    D_02148 |= 0x20;
    D_02148 = (D_02148 & 0xF803FFFF) | ((arg4 & 0x1FF) << 0x12);
    D_02148 = (D_02148 & 0xFFFE00FF) | ((arg4 & 0x1FF & 0x1FF) << 8);
    memcpy(&D_021C0, arg2, arg3);
    D_021A4 = 1;
    D_021B0 = 1;
    *D_0214C = 0;
    return 1;
}

/* 0x0176c, 136 bytes */
s32 func_0176C(s32 arg0, s32 arg1, ? *arg2, u32 arg3) {
    s32 sp10;

    memcpy(arg2, &D_027F0, arg3);
    if (arg2->unk3 == 0x2B) {
        sp10 = 1;
    } else {
        sp10 = 0;
    }
    return sp10;
}

/* 0x017f4, 180 bytes */
s32 func_017F4(s32 arg0, s32 arg1, s8 *arg2, u32 arg3) {
    s32 sp10;

    sp10 = 0;
loop_1:
    if (sp10 >= 5) {
        return 0;
    }
    sio2_mc2_transfer_init();
    sio2_transfer2(&D_02120);
    sio2_transfer_reset3();
    if ((D_01E80 & 0xF000) == 0x1000) {
        return 1;
    }
    sp10 += 1;
    goto loop_1;
}

/* 0x018fc, 8 bytes, sio2d export 1, sio2d export 2 */
void func_018FC(void) {

}
