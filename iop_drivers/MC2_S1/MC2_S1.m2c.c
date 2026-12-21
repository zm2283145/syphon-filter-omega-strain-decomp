/* MC2_S1: module "mc2_s1" version 3.5
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x3440 bytes, 76 functions, entry 0x0.
 * Imports:
 *   sysmem 1.1: 14:Kprintf
 *   sysclib 1.3: 11:memcmp, 12:memcpy, 14:memset
 *   thbase 1.2: 4:CreateThread, 5:DeleteThread, 6:StartThread, 8:ExitThread, 10:TerminateThread, 33:DelayThread
 *   thsemap 1.1: 4:CreateSema, 5:DeleteSema, 6:SignalSema, 8:WaitSema
 *   vblank 1.1: 5:WaitVblankEnd
 *   sio2man 2.4: 51:sio2_transfer2, 62:sio2_transfer_reset3, 63:sio2_mc2_transfer_init
 *   secrman 1.3: 4:SecrSetMcCommandHandler, 5:SecrSetMcDevIDHandler
 *   cdvdman 1.1: 24:sceCdReadClock
 *   dbcman 1.2: 4:?, 5:?, 6:?, 7:?, 8:?, 9:?
 *   sio2d 2.3: 6:?, 7:?, 9:?, 10:?, 12:?
 */
struct _struct_D_04330_0x18 {
    /* 0x00 */ char pad0[4];
    /* 0x04 */ u8 unk4;                             // inferred
    /* 0x05 */ char pad5[3];                        // maybe part of unk4[4]?
    /* 0x08 */ s32 unk8;                            // inferred
    /* 0x0C */ s32 unkC;                            // inferred
    /* 0x10 */ u8 unk10;                            // inferred
    /* 0x11 */ char pad11[7];                       // maybe part of unk10[8]?
};                                                  // size = 0x18

? Kprintf(? *, s32);                                // extern
? SecrSetMcCommandHandler(s32 (*)(s32 *), s32 *, s32 *, ?); // extern
? SecrSetMcDevIDHandler(s32 (*)(u32, void *));      // extern
? WaitVblankEnd();                                  // extern
s32 dbcman_4(void *, s32);                          // extern
? dbcman_5(s32);                                    // extern
s32 dbcman_6(s32, void *);                          // extern
? dbcman_7(s32);                                    // extern
? dbcman_8(s32, s32, s32 *);                        // extern
? dbcman_9();                                       // extern
s32 sceCdReadClock(s32 *);                          // extern
? sio2_mc2_transfer_init();                         // extern
s32 sio2_transfer2(s32 *);                          // extern
? sio2_transfer_reset3();                           // extern
? sio2d_10(s32);                                    // extern
s32 sio2d_12(u32, void *, s32);                     // extern
? sio2d_6(? *, s32);                                // extern
? sio2d_7(? *, s32);                                // extern
s8 sio2d_9(s32, ?);                                 // extern
s32 func_00114();                                   // static
s32 func_001E0();                                   // static
void func_00408(s32 arg0);                          // static
void func_00580();                                  // static
void func_00618();                                  // static
s32 func_00640(u32 arg0, void *arg1);               // static
s32 func_006A0(u32 arg0, void *arg1);               // static
s32 func_008C8(s32, s32);                           // static
void func_0091C(u32 arg2);                          // static
void func_009B0(u32 arg2);                          // static
void func_00A44(s8 arg2, u32 arg3);                 // static
s32 func_00AF8(u32 arg0, void *arg1, s32);          // static
void func_00BE8(s8 arg0, void *arg1, s8 arg2, s32 arg3); // static
s32 func_00D0C(s8 arg0, void *arg1, s8 arg2, s32 arg3, s32 *arg4); // static
void func_00EF4(s8 arg0, void *arg1, s8 arg2, s32 arg3); // static
void func_00F88(s8 arg2, void *arg3, s32, s32);     // static
s32 func_0105C(s8 arg0, void *arg1, s8 *arg3, s32 arg4, s32); // static
void func_011C4(s8 arg0, void *arg1, s8 arg2, s32 arg3); // static
void func_01258(s8 arg0, void *arg1, s8 *arg2, s32 arg3, s32 arg4); // static
void func_01354(s8 arg2, u32 arg3);                 // static
s32 func_01408(void *arg2, void *, s32 *);          // static
void func_014D0(u32 arg2);                          // static
s32 func_01510(u32, void *, ?);                     // static
void func_01564(s8 arg2, u32 arg3);                 // static
void func_015FC(u32 arg2);                          // static
s32 func_0163C(u32 arg0, void *arg1);               // static
s32 func_0169C(u32, void *);                        // static
void func_01708(u32 arg2);                          // static
void func_01748(s8 arg2, void *, s32);              // static
void func_01784(u32 arg2, void *, ?);               // static
s32 func_017C4(u32, void *, ?);                     // static
void func_01818(s8 arg2, u32 arg3);                 // static
s8 func_0185C(s8 *arg0, u32 arg1, s32);             // static
s32 func_01888(s32 *arg2);                          // static
s32 func_018C0(u32 arg0, void *arg1);               // static
void func_018D0(s32 arg0, s32 arg2, s32);           // static
void func_01934(s32 arg0, s32);                     // static
void func_01980(u8 *arg0, s32 *arg1, s32 *arg2, s32 *arg3); // static
void func_019DC(s32 arg0, s32);                     // static
u32 func_01BA0(s32 arg0, s32);                      // static
void func_01CA8(s32 arg0, s32);                     // static
s32 func_01CDC(s32 arg0, s32);                      // static
void func_01D64(s32 arg0, s32);                     // static
void func_01DF8();                                  // static
void func_01E00();                                  // static
void func_01E08();                                  // static
s32 func_01E10();                                   // static
s32 func_01E18(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 arg4, s32 arg5); // static
s32 func_01EB0(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3); // static
s32 func_01F30(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32, s32); // static
void func_02AB0(s32 *arg0, s32 arg1, u32 arg2);     // static
s32 func_02B4C(s32 *arg0, s32 arg1, u32 arg2);      // static
s32 func_02CE4(u32 arg0, void *arg1, s32 *arg2);    // static
s32 func_02F30(u32 arg0, void *arg1);               // static
s32 func_02FFC(u32 arg0, void *arg1, s32 arg2, s32 arg3, s32); // static
s32 func_031D0(u32 *arg0, void **arg1, s32 *arg2);  // static
extern s32 D_03630;
static ? D_034F0;                                   // unable to generate initializer: unknown type
static s32 D_03520 = 0;
static ? D_03524;                                   // unable to generate initializer: unknown type
static u8 D_03640;
static ? D_03644;
static s32 D_03648;
static s32 D_0364C;
static ? D_03654;
static void *D_03658[2];
static s32 D_03660;
static s32 D_03664[4];
static s32 D_03674[5];
static s32 D_03688[0x15];
static struct _struct_D_03700_0x90 (*D_036DC[2])[];
static ? D_036E4;
static s32 D_036F4;
static s32 D_036F8;
static struct _struct_D_03700_0x90 D_03700[0xB];
static struct _struct_D_03700_0x90 D_03D30[];       // type too large by 0x8D
static u8 D_03D33;
static u8 D_03D34;
static u8 D_03D38;
static ? D_03D3B;
static u8 D_03DB5[0x57B];
static struct _struct_D_04330_0x18 D_04330[2];
static ? D_04360;
static ? D_04364;
static ? D_04368;
static ? D_0436C;
static ? D_04370;
static ? D_04374;
static ? D_04380;
static ? D_04384;
static ? D_04388;
static ? D_04390;
static ? D_04394;
static ? D_04398;
static s32 D_043A8[2];
static ? D_043B0;
static s32 *D_043F0;
static s32 D_043F8;
static ? D_04400;
static ? D_04404;
static s32 D_04478[0x108];
static s32 D_04898[0x108];
static u32 D_04CB8;
static s32 D_04CBC;
static ? D_03478;                                   // unable to generate initializer: unknown type; const

/* 0x00000, 276 bytes, module entry */
s32 func_00000(s32 arg0) {
    s32 sp10;
    void (*sp18)(s32);
    s32 sp1C;
    s32 sp20;
    s32 sp28;
    s32 sp30;
    s32 sp34;
    s32 *var_s0_2;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s1_2;

    if (arg0 >= 0) {
        var_s1 = 0;
        var_s0 = 0;
loop_2:
        sp10 = 0x02000000;
        sp18 = func_00408;
        sp20 = 0x68;
        sp1C = 0x800;
        temp_v0 = CreateThread(&sp10);
        *(&D_0364C + var_s0) = temp_v0;
        var_s1 += 1;
        if (temp_v0 != 0) {
            var_s0 += 0x18;
            if (var_s1 > 0) {
                sp30 = 1;
                sp28 = 0;
                sp34 = 0x40;
                D_03630 = CreateSema(&sp28);
                if (func_00114() != 0) {
                    return 2;
                }
                // Duplicate return node #10. Try simplifying control flow for better match
                return 1;
            }
            goto loop_2;
        }
        goto block_9;
    }
    var_s1_2 = 0;
    func_001E0();
    var_s0_2 = &D_0364C;
    do {
        var_s1_2 += 1;
        DeleteThread(*var_s0_2);
        *var_s0_2 = 0;
        var_s0_2 += 0x18;
    } while (var_s1_2 <= 0);
    DeleteSema(D_03630);
block_9:
    return 1;
}

/* 0x00114, 204 bytes */
s32 func_00114(void) {
    s32 *var_s0;
    s32 *var_s1;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 var_s2;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;

    func_00580();
    var_s2 = 0;
    var_s0 = &D_03648;
    var_s1 = &D_03648 - 4;
    var_s3 = 0;
    var_v0_2 = 2;
loop_1:
    *var_s1 = var_v0_2;
    *var_s0 = 0;
    *(&D_03654 + var_s3) = 1;
    D_03658[var_s2] = (void *)1;
    var_v0 = 0;
    if (func_01BA0(*var_s1, *var_s0) != 0) {
        temp_a1 = *var_s0;
        var_s0 += 0x18;
        temp_a0 = *var_s1;
        var_s1 += 0x18;
        temp_a2 = *(&D_0364C + var_s3);
        var_s3 += 0x18;
        var_s2 += 1;
        func_018D0(temp_a0, temp_a1, temp_a2);
        var_v0_2 = var_s2 + 2;
        if (var_s2 > 0) {
            var_v0 = 1;
        } else {
            goto loop_1;
        }
    }
    return var_v0;
}

/* 0x001e0, 304 bytes */
s32 func_001E0(void) {
    s32 sp10;
    s32 temp_a0;
    s32 temp_a1;
    s32 var_s5;
    s32 var_s6;
    u8 *var_s0;
    u8 *var_s1;
    u8 *var_s2;
    u8 *var_s3;
    u8 *var_s4;

    var_s6 = 0;
    var_s5 = 0;
    WaitSema(D_03630);
    var_s1 = &D_03640 + 8;
    var_s0 = &D_03640 + 4;
    var_s4 = var_s1;
    var_s3 = var_s0;
    var_s2 = &D_03640;
    do {
        func_01934(*var_s0, *var_s1);
        func_01980(var_s2, (s32 *) var_s3, (s32 *) var_s4, &sp10);
        if (sp10 != 0) {
            func_01D64(*var_s0, *var_s1);
            func_019DC(*var_s0, *var_s1);
            TerminateThread(*(&D_0364C + var_s5));
        }
        temp_a1 = *var_s1;
        var_s1 += 0x18;
        temp_a0 = *var_s0;
        var_s0 += 0x18;
        var_s4 += 0x18;
        var_s3 += 0x18;
        var_s2 += 0x18;
        var_s5 += 0x18;
        var_s6 += 1;
        func_01CA8(temp_a0, temp_a1);
    } while (var_s6 <= 0);
    func_00618();
    SignalSema(D_03630);
    return 1;
}

/* 0x00310, 248 bytes */
s32 func_00310(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;

    WaitSema(D_03630);
    temp_s0 = arg0 * 0x18;
    if (func_008C8(*(&D_03644 + temp_s0), *(&D_03648 + temp_s0)) != 0) {
        temp_v0 = func_00640(*(&D_03644 + temp_s0), *(&D_03648 + temp_s0));
        if (temp_v0 != 0) {
            if (temp_v0 == 2) {
                D_03658[arg0] = (void *)1;
            }
            func_01CDC(*(&D_03644 + temp_s0), *(&D_03648 + temp_s0));
            SignalSema(D_03630);
            return 1;
        }
    }
    SignalSema(D_03630);
    return 0;
}

/* 0x00408, 300 bytes */
void func_00408(s32 arg0) {
    s32 sp10;
    s32 temp_s0;
    s32 var_s1;

    var_s1 = 0;
    temp_s0 = arg0 * 0x18;
    func_01980(temp_s0 + &D_03640, temp_s0 + (&D_03640 + 4), temp_s0 + (&D_03640 + 8), &sp10);
loop_1:
    var_s1 += 1;
    WaitVblankEnd();
    if (var_s1 != ((var_s1 / 30) * 0x1E)) {
        goto loop_1;
    }
    WaitSema(D_03630);
    if (func_0163C(*(&D_03644 + temp_s0), *(&D_03648 + temp_s0)) == 0) {
        func_01D64(*(&D_03644 + temp_s0), *(&D_03648 + temp_s0));
        func_019DC(*(&D_03644 + temp_s0), *(&D_03648 + temp_s0));
        SignalSema(D_03630);
        ExitThread();
    }
    SignalSema(D_03630);
    goto loop_1;
}

/* 0x00534, 36 bytes */
s32 func_00534(u32 arg0) {
    return (D_03658[arg0 - 2] != NULL) * 2;
}

/* 0x00558, 28 bytes */
void func_00558(u32 arg0, void *arg2) {
    D_03658[arg0 - 2] = arg2;
}

/* 0x00580, 152 bytes */
void func_00580(void) {
    memset(&D_03660, 0, 0x94U);
    D_036F4.unk1 = 4;
    D_036F4.unk2 = 2;
    D_036F4.unk0 = 5;
    D_036F8.unk0 = 0xFFFF;
    D_036F8.unk2 = 5;
    D_036F4.unk3 = 0xFF;
    D_036F8.unk0 &= 0xFCFFFFFF;
    SecrSetMcCommandHandler(func_01888, &D_036F8, &D_036F4, 0xFCFFFFFF);
    SecrSetMcDevIDHandler(func_018C0);
}

/* 0x00618, 40 bytes */
void func_00618(void) {
    SecrSetMcCommandHandler(NULL);
    SecrSetMcDevIDHandler(NULL);
}

/* 0x00640, 96 bytes */
s32 func_00640(u32 arg0, void *arg1) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
loop_1:
    temp_v0 = func_006A0(arg0, arg1);
    var_s0 += 1;
    if (temp_v0 == 0) {
        if (var_s0 < 2) {
            goto loop_1;
        }
    }
    return temp_v0;
}

/* 0x006a0, 196 bytes */
s32 func_006A0(u32 arg0, void *arg1) {
    s32 temp_v0;
    s32 var_s2;
    s32 var_v0;

    var_s2 = 0;
    if ((func_008C8() != 0) && (sio2d_12(arg0, arg1, func_018C0(arg0, arg1)) != 0)) {
        temp_v0 = func_0163C(arg0, arg1);
        var_v0 = 0;
        if (temp_v0 != 0) {
            if (temp_v0 == 2) {
                var_s2 = 1;
            }
            if (func_01510(arg0, arg1, 0x55) != 0) {
                var_v0 = 0;
                if (func_017C4(arg0, arg1, 0x55) != 0) {
                    var_v0 = 2;
                    if (var_s2 == 0) {
                        return 1;
                    }
                }
                // Duplicate return node #10. Try simplifying control flow for better match
                return var_v0;
            }
            goto block_9;
        }
        // Duplicate return node #10. Try simplifying control flow for better match
        return var_v0;
    }
block_9:
    var_v0 = 0;
    return var_v0;
}

/* 0x00764, 192 bytes */
void func_00764(s8 arg0, void *arg2, u32 arg3, s32 arg4, s32 arg5) {
    s32 temp_t0;

    D_036DC->unkC = D_03D30;
    D_036DC->unk0 = (struct _struct_D_03700_0x90 (*)[]) D_03700;
    D_036DC->unk10 = 0x24;
    D_036DC[1] = (struct _struct_D_03700_0x90 (*)[])0x24;
    temp_t0 = arg5 & 0x1FF;
    D_036DC->unk8 = arg4;
    D_03664[arg0] = D_036F4;
    D_03674[arg0] = D_036F8;
    D_036DC[arg4].unk-54 = (s32) ((arg0 & 3) | 0x70 | (temp_t0 << 0x12) | (temp_t0 << 8));
    memcpy(&D_03700[arg4], arg2, arg3);
}

/* 0x00824, 40 bytes */
void func_00824(s32 arg0) {
    D_036E4.unk0 = arg0;
    D_036E4.unkC = arg0;
    D_03688[arg0] = 0;
}

/* 0x0084c, 124 bytes */
s32 func_0084C(void) {
    s32 var_s0;

    var_s0 = 0;
loop_1:
    sio2_mc2_transfer_init();
    sio2_transfer2(&D_03660);
    sio2_transfer_reset3();
    var_s0 += 1;
    if ((D_03660 & 0xF000) == 0x1000) {
        return 1;
    }
    if (var_s0 >= 5) {
        return 0;
    }
    goto loop_1;
}

/* 0x008c8, 84 bytes */
s32 func_008C8(void) {
    func_0091C(0U);
    func_00824(1);
    if (func_0084C() != 0) {
        return D_03D33 == 0x2B;
    }
    return 0;
}

/* 0x0091c, 64 bytes */
void func_0091C(u32 arg2) {
    s8 sp18;
    s8 sp19;

    sp18 = 0x81;
    sp19 = 0xF3;
    func_00764((s8) &sp18, (void *)2, arg2, 5);
}

/* 0x0095c, 84 bytes */
s32 func_0095C(void) {
    func_009B0(0U);
    func_00824(1);
    if (func_0084C() != 0) {
        return D_03D33 == 0x55;
    }
    return 0;
}

/* 0x009b0, 64 bytes */
void func_009B0(u32 arg2) {
    s8 sp18;
    s8 sp19;

    sp18 = 0x81;
    sp19 = 0x11;
    func_00764((s8) &sp18, (void *)2, arg2, 4);
}

/* 0x009f0, 84 bytes */
s32 func_009F0(void) {
    func_00A44(0);
    func_00824(1);
    if (func_0084C() != 0) {
        return D_03D33 == 0x55;
    }
    return 0;
}

/* 0x00a44, 68 bytes */
void func_00A44(s8 arg2, u32 arg3) {
    s8 sp18;
    s8 sp19;
    s8 sp1A;

    sp18 = 0x81;
    sp19 = 0x12;
    sp1A = arg2;
    func_00764((s8) &sp18, (void *)3, arg3, 4);
}

/* 0x00a88, 112 bytes */
s32 func_00A88(u32 arg0, void *arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
loop_1:
    temp_v0 = func_00AF8(arg0, arg1, arg2);
    var_s0 += 1;
    if (temp_v0 == 0) {
        if (var_s0 < 2) {
            goto loop_1;
        }
    }
    return temp_v0;
}

/* 0x00af8, 240 bytes */
s32 func_00AF8(u32 arg0, void *arg1) {
    s32 var_s0;
    s32 var_v0;

    func_00BE8(0);
    func_01784(arg0, arg1, 1);
    func_00824(2);
    if (func_0084C() != 0) {
        var_v0 = 0;
        if (D_03D38.unk0 == 0x55) {
            var_v0 = 0;
            if (D_03D38.unk8B == D_03D38.unk0) {
                var_s0 = 0;
loop_4:
                DelayThread(0x3E8);
                if ((func_009F0(arg0, arg1, 0) != 1) || (var_v0 = 1, (D_03D33 != 0x55))) {
                    var_s0 += 1;
                    if (var_s0 >= 0xA) {
                        goto block_7;
                    }
                    goto loop_4;
                }
            }
        }
    } else {
block_7:
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x00be8, 148 bytes */
void func_00BE8(s8 arg0, void *arg1, s8 arg2, s32 arg3) {
    s8 sp18;
    s8 sp19;
    s8 sp1A;
    s8 sp1B;
    s8 sp1C;
    s8 sp1D;
    s8 sp1E;
    s32 temp_a2;

    sp18 = 0x81;
    sp19 = 0x21;
    sp1B = (s8) (arg2 >> 8);
    sp1A = arg2;
    temp_a2 = arg2 >> 0x18;
    sp1C = (s8) (arg2 >> 0x10);
    sp1D = (s8) temp_a2;
    sp1E = func_0185C(&sp1A, 4U, temp_a2);
    func_00764(arg0, arg1, (u32) &sp18, 7, arg3, 9);
}

/* 0x00c7c, 144 bytes */
s32 func_00C7C(s8 arg0, void *arg1, s8 arg2, s32 arg3, s32 *arg4) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
loop_1:
    temp_v0 = func_00D0C(arg0, arg1, arg2, arg3, arg4);
    var_s0 += 1;
    if (temp_v0 == 0) {
        if (var_s0 < 2) {
            goto loop_1;
        }
    }
    return temp_v0;
}

/* 0x00d0c, 488 bytes */
s32 func_00D0C(s8 arg0, void *arg1, s8 arg2, s32 arg3, s32 *arg4) {
    s32 sp10;
    s32 *var_fp;
    s32 temp_a3;
    s32 temp_s5;
    s32 temp_v1;
    s32 var_a2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_2;
    u8 *var_s3;
    u8 temp_s0;

    var_fp = arg4;
    var_v0 = 0;
    if (func_0095C() == 1) {
        var_s5 = 1;
        func_00EF4(arg0, arg1, arg2, 0);
        var_s2 = arg3;
        var_a2 = 1;
        if (var_s2 > 0) {
            var_v0_2 = var_s2 < 0x81;
            do {
                var_s1 = 0x80;
                if (var_v0_2 != 0) {
                    var_s1 = var_s2;
                }
                temp_a3 = var_s5;
                var_s5 += 1;
                func_00F88(arg0, arg1, var_s1, temp_a3);
                var_s2 -= 0x80;
                var_v0_2 = var_s2 < 0x81;
            } while (var_s2 > 0);
            var_a2 = var_s5;
        }
        temp_s5 = var_s5 + 1;
        func_01748(arg0, arg1, var_a2);
        func_00824(temp_s5);
        if ((func_0084C() == 0) || (var_s2_2 = arg3, (D_03D38 != 0x55))) {
            goto block_9;
        }
        var_s4 = 1;
        temp_v1 = temp_s5 - 1;
        var_s7 = 0x95;
        if (temp_v1 > 1) {
            sp10 = temp_v1;
            var_s3 = &D_03D38 + 0x8C;
            var_s6 = 0x94;
loop_12:
            var_s1_2 = 0x80;
            if (var_s2_2 < 0x81) {
                var_s1_2 = var_s2_2;
            }
            temp_s0 = *(D_03D30 + (var_s1_2 + var_s6));
            if ((temp_s0 == func_0185C((s8 *) var_s3, (u32) var_s1_2)) && (*(D_03D30 + (var_s1_2 + var_s7)) == 0x55)) {
                memcpy(var_fp, var_s3, (u32) var_s1_2);
                var_fp += 0x80;
                var_s2_2 -= 0x80;
                var_s7 += 0x90;
                var_s3 += 0x90;
                var_s4 += 1;
                var_s6 += 0x90;
                if (var_s4 >= sp10) {
                    goto block_17;
                }
                goto loop_12;
            }
block_9:
            return 0;
        }
block_17:
        var_v0 = *(&D_03D33 + ((temp_s5 - 1) * 0x90)) == 0x55;
        // Duplicate return node #18. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x00ef4, 148 bytes */
void func_00EF4(s8 arg0, void *arg1, s8 arg2, s32 arg3) {
    s8 sp18;
    s8 sp19;
    s8 sp1A;
    s8 sp1B;
    s8 sp1C;
    s8 sp1D;
    s8 sp1E;
    s32 temp_a2;

    sp18 = 0x81;
    sp19 = 0x23;
    sp1B = (s8) (arg2 >> 8);
    sp1A = arg2;
    temp_a2 = arg2 >> 0x18;
    sp1C = (s8) (arg2 >> 0x10);
    sp1D = (s8) temp_a2;
    sp1E = func_0185C(&sp1A, 4U, temp_a2);
    func_00764(arg0, arg1, (u32) &sp18, 7, arg3, 9);
}

/* 0x00f88, 68 bytes */
void func_00F88(s8 arg2, u32 arg3) {
    s8 sp18;
    s8 sp19;
    s8 sp1A;

    sp18 = 0x81;
    sp1A = arg2;
    sp19 = 0x43;
    func_00764((s8) &sp18, (void *)3, arg3, arg2 + 6);
}

/* 0x00fcc, 144 bytes */
s32 func_00FCC(s8 arg0, void *arg1, s8 *arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
loop_1:
    temp_v0 = func_0105C(arg0, arg1, arg2, arg3, arg4);
    var_s0 += 1;
    if (temp_v0 == 0) {
        if (var_s0 < 2) {
            goto loop_1;
        }
    }
    return temp_v0;
}

/* 0x0105c, 360 bytes */
s32 func_0105C(s8 arg0, void *arg1, s8 *arg3, s32 arg4) {
    s32 temp_a0;
    s32 temp_s1;
    s32 var_a0;
    s32 var_a2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_v1;
    s8 *var_s2;

    var_s2 = arg3;
    var_s1 = 1;
    func_011C4(0);
    var_s0 = arg4;
    var_a2 = 1;
    if (var_s0 > 0) {
        do {
            var_a3 = 0x80;
            if (var_s0 < 0x81) {
                var_a3 = var_s0;
            }
            var_s1 += 1;
            func_01258(arg0, arg1, var_s2, var_a3, var_s1);
            var_s0 -= 0x80;
            var_s2 += 0x80;
        } while (var_s0 > 0);
        var_a2 = var_s1;
    }
    temp_s1 = var_s1 + 1;
    func_01748(arg0, arg1, var_a2);
    func_00824(temp_s1);
    if ((func_0084C() == 0) || (var_v1 = 1, (D_03D38 != 0x55))) {
        goto block_7;
    }
    temp_a0 = temp_s1 - 1;
    var_s0_2 = arg4;
    if (temp_a0 > 1) {
        var_a0 = 0x95;
loop_10:
        var_a3_2 = 0x80;
        if (var_s0_2 < 0x81) {
            var_a3_2 = var_s0_2;
        }
        var_s0_2 -= 0x80;
        if (*(D_03D30 + (var_a3_2 + var_a0)) == 0x55) {
            var_v1 += 1;
            var_a0 += 0x90;
            if (var_v1 >= temp_a0) {
                goto block_14;
            }
            goto loop_10;
        }
block_7:
        return 0;
    }
block_14:
    return *(&D_03D33 + ((temp_s1 - 1) * 0x90)) == 0x55;
}

/* 0x011c4, 148 bytes */
void func_011C4(s8 arg0, void *arg1, s8 arg2, s32 arg3) {
    s8 sp18;
    s8 sp19;
    s8 sp1A;
    s8 sp1B;
    s8 sp1C;
    s8 sp1D;
    s8 sp1E;
    s32 temp_a2;

    sp18 = 0x81;
    sp19 = 0x22;
    sp1B = (s8) (arg2 >> 8);
    sp1A = arg2;
    temp_a2 = arg2 >> 0x18;
    sp1C = (s8) (arg2 >> 0x10);
    sp1D = (s8) temp_a2;
    sp1E = func_0185C(&sp1A, 4U, temp_a2);
    func_00764(arg0, arg1, (u32) &sp18, 7, arg3, 9);
}

/* 0x01258, 168 bytes */
void func_01258(s8 arg0, void *arg1, s8 *arg2, s8 arg3, s32 arg4) {
    s8 sp18;
    s8 sp19;
    s8 sp1A;
    ? sp1B;

    sp18 = 0x81;
    sp19 = 0x42;
    sp1A = arg3;
    memcpy(&sp1B, arg2, (u32) arg3);
    (&sp18)[arg3].unk3 = func_0185C(arg2, (u32) arg3);
    func_00764(arg0, arg1, (u32) &sp18, arg3 + 4, arg4, arg3 + 6);
}

/* 0x01300, 84 bytes */
s32 func_01300(void) {
    func_01354(0);
    func_00824(1);
    if (func_0084C() != 0) {
        return *D_03DB5 == 0x55;
    }
    return 0;
}

/* 0x01354, 68 bytes */
void func_01354(s8 arg2, u32 arg3) {
    s8 sp18;
    s8 sp19;
    s8 sp1A;

    sp18 = 0x81;
    sp19 = 0x24;
    sp1A = arg2;
    func_00764((s8) &sp18, (void *)3, arg3, 0x86);
}

/* 0x01398, 112 bytes */
s32 func_01398(void *arg0, void *arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
loop_1:
    temp_v0 = func_01408(arg0, arg1, arg2);
    var_s0 += 1;
    if (temp_v0 == 0) {
        if (var_s0 < 2) {
            goto loop_1;
        }
    }
    return temp_v0;
}

/* 0x01408, 200 bytes */
s32 func_01408(void *arg2) {
    s32 var_v0;
    s8 *temp_s2;
    u8 temp_s0;
    u8 temp_s0_2;

    func_014D0(0U);
    func_00824(1);
    var_v0 = 0;
    if (func_0084C() != 0) {
        temp_s2 = &D_03D3B - 8;
        temp_s0 = D_03D3B.unk0;
        var_v0 = 0;
        if (temp_s0 == func_0185C(temp_s2, 8U)) {
            var_v0 = 0;
            if (D_03D3B.unk1 == 0x55) {
                temp_s0_2 = D_03D3B.unk0;
                var_v0 = 0;
                if (temp_s0_2 == func_0185C(temp_s2, 8U)) {
                    arg2->unk0 = (unaligned s32) D_03D3B.unk-8;
                    arg2->unk4 = (unaligned s32) D_03D3B.unk-4;
                    var_v0 = 1;
                }
            }
        }
    }
    return var_v0;
}

/* 0x014d0, 64 bytes */
void func_014D0(u32 arg2) {
    s8 sp18;
    s8 sp19;

    sp18 = 0x81;
    sp19 = 0x26;
    func_00764((s8) &sp18, (void *)2, arg2, 0xD);
}

/* 0x01510, 84 bytes */
s32 func_01510(void) {
    func_01564(0);
    func_00824(1);
    if (func_0084C() != 0) {
        return D_03D34 == 0x55;
    }
    return 0;
}

/* 0x01564, 68 bytes */
void func_01564(s8 arg2, u32 arg3) {
    s8 sp18;
    s8 sp19;
    s8 sp1A;

    sp18 = 0x81;
    sp19 = 0x27;
    sp1A = arg2;
    func_00764((s8) &sp18, (void *)3, arg3, 5);
}

/* 0x015a8, 84 bytes */
s32 func_015A8(void) {
    func_015FC(0U);
    func_00824(1);
    if (func_0084C() != 0) {
        return D_03D33 == 0x55;
    }
    return 0;
}

/* 0x015fc, 64 bytes */
void func_015FC(u32 arg2) {
    s8 sp18;
    s8 sp19;

    sp18 = 0x81;
    sp19 = 0x25;
    func_00764((s8) &sp18, (void *)2, arg2, 4);
}

/* 0x0163c, 96 bytes */
s32 func_0163C(u32 arg0, void *arg1) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
loop_1:
    temp_v0 = func_0169C(arg0, arg1);
    var_s0 += 1;
    if (temp_v0 <= 0) {
        if (var_s0 < 2) {
            goto loop_1;
        }
    }
    return temp_v0;
}

/* 0x0169c, 108 bytes */
s32 func_0169C(void) {
    s32 var_v0;

    func_01708(0U);
    func_00824(1);
    if (func_0084C() == 0) {
        return 0;
    }
    var_v0 = 2;
    if (D_03D33.unk0 == 0x55) {
        var_v0 = 1;
        if (D_03D33.unk1 != D_03D33.unk0) {
            var_v0 = 2;
        }
    }
    return var_v0;
}

/* 0x01708, 64 bytes */
void func_01708(u32 arg2) {
    s8 sp18;
    s8 sp19;

    sp18 = 0x81;
    sp19 = 0x28;
    func_00764((s8) &sp18, (void *)2, arg2, 5);
}

/* 0x01748, 60 bytes */
void func_01748(u32 arg2) {
    s8 sp18;
    s8 sp19;

    sp18 = 0x81;
    sp19 = 0x81;
    func_00764((s8) &sp18, (void *)2, arg2, 4);
}

/* 0x01784, 64 bytes */
void func_01784(u32 arg2) {
    s8 sp18;
    s8 sp19;

    sp18 = 0x81;
    sp19 = 0x82;
    func_00764((s8) &sp18, (void *)2, arg2, 4);
}

/* 0x017c4, 84 bytes */
s32 func_017C4(void) {
    func_01818(0);
    func_00824(1);
    if (func_0084C() != 0) {
        return D_03D34 == 0x55;
    }
    return 0;
}

/* 0x01818, 68 bytes */
void func_01818(s8 arg2, u32 arg3) {
    s8 sp18;
    s8 sp19;
    s8 sp1A;

    sp18 = 0x81;
    sp19 = 0xBF;
    sp1A = arg2;
    func_00764((s8) &sp18, (void *)3, arg3, 5);
}

/* 0x0185c, 44 bytes */
s8 func_0185C(s8 *arg0, u32 arg1) {
    s32 var_a2;
    s32 var_v1;
    s8 *var_a0;
    u8 temp_v0;

    var_a0 = arg0;
    var_a2 = 0;
    var_v1 = arg1 - 1;
    if (arg1 != 0) {
        do {
            temp_v0 = *var_a0;
            var_a0 += 1;
            var_v1 -= 1;
            var_a2 ^= temp_v0;
        } while (var_v1 != -1);
    }
    return var_a2 & 0xFF;
}

/* 0x01888, 56 bytes */
s32 func_01888(s32 *arg2) {
    s32 temp_s0;

    sio2_mc2_transfer_init();
    temp_s0 = sio2_transfer2(arg2);
    sio2_transfer_reset3();
    return temp_s0;
}

/* 0x018c0, 16 bytes */
s32 func_018C0(u32 arg0, void *arg1) {
    return ((arg0 & 1) * 8) + arg1;
}

/* 0x018d0, 100 bytes */
void func_018D0(s32 arg0, s32 arg2) {
    s32 temp_a1;

    temp_a1 = arg0 - 2;
    if (temp_a1 != 0) {
        Kprintf("mc2man: Invalid port num (%d)\n", temp_a1);
        return;
    }
    D_04360.unk0 = 0;
    D_04360.unk4 = 0;
    D_04360.unk10 = 0;
    D_04360.unk14 = arg2;
    if (arg0 == 2) {
        sio2d_6(&D_034F0, temp_a1);
    }
}

/* 0x01934, 76 bytes */
void func_01934(s32 arg0) {
    s32 temp_a1;

    temp_a1 = arg0 - 2;
    if (temp_a1 != 0) {
        Kprintf("mc2man: Invalid port num (%d)\n", temp_a1);
        return;
    }
    if (arg0 == 2) {
        sio2d_7(&D_034F0, temp_a1);
    }
}

/* 0x01980, 92 bytes */
void func_01980(u8 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    struct _struct_D_04330_0x18 *temp_t0;
    u8 temp_v1;

    temp_t0 = &D_04330[*arg1];
    temp_v1 = temp_t0->unk10;
    *arg3 = (s32) temp_v1;
    if (temp_v1 == 1) {
        *arg0 = temp_t0->unk4;
        *arg1 = temp_t0->unk8;
        *arg2 = temp_t0->unkC;
    }
}

/* 0x019dc, 76 bytes */
void func_019DC(s32 arg0) {
    s32 temp_s0;

    temp_s0 = (arg0 - 2) * 0x18;
    sio2d_10(*(&D_04360 + temp_s0));
    *(&D_04370 + temp_s0) = 0;
}

/* 0x01a28, 156 bytes */
s32 func_01A28(s32 arg0) {
    s32 temp_a1;
    s32 var_v0;
    s8 temp_s1;
    s8 temp_v1;

    temp_s1 = sio2d_9(1);
    sio2d_9(arg0, 2);
    temp_a1 = temp_s1 - 2;
    temp_v1 = sio2d_9(arg0, 0);
    if (temp_a1 < 0) {
        Kprintf(&D_03478, temp_a1);
        return 0;
    }
    var_v0 = 0;
    if (temp_a1 <= 0) {
        var_v0 = 0;
        if (*(&D_04370 + (temp_a1 * 0x18)) == 0) {
            var_v0 = temp_v1 > 0;
        }
    }
    return var_v0;
}

/* 0x01ac4, 216 bytes */
s32 func_01AC4(s32 arg0) {
    s32 temp_s2;
    s32 temp_s3;
    s8 temp_v0;

    temp_v0 = sio2d_9(1);
    temp_s3 = temp_v0 - 2;
    temp_s2 = temp_s3 * 0x18;
    *(&D_04360 + temp_s2) = arg0;
    *(&D_04364 + temp_s2) = sio2d_9(arg0, 0);
    *(&D_04368 + temp_s2) = (s32) temp_v0;
    *(&D_0436C + temp_s2) = sio2d_9(arg0, 2);
    if (func_00310(temp_s3) != 0) {
        *(&D_04370 + temp_s2) = 1;
        StartThread(*(&D_04374 + temp_s2), (void *) temp_s3);
        return 1;
    }
    return 0;
}

/* 0x01ba0, 264 bytes */
u32 func_01BA0(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    s32 var_v1;

    var_v1 = 0xF;
    var_v0 = 0x3C;
    do {
        *(&D_043B0 + var_v0) = 0;
        var_v1 -= 1;
        var_v0 -= 4;
    } while (var_v1 >= 0);
    D_043B0.unk0 = func_01DF8;
    D_043B0.unk4 = func_01E00;
    D_043B0.unk8 = func_01E08;
    D_043B0.unkC = func_01E10;
    D_043B0.unk10 = func_01E18;
    temp_s0 = arg0 - 2;
    D_043B0.unk14 = func_01EB0;
    temp_v0_2 = temp_s0 * 0xC;
    *(&D_04388 + temp_v0_2) = &D_043B0;
    *(&D_04380 + temp_v0_2) = 2;
    *(&D_04384 + temp_v0_2) = 0;
    D_043F8 = 0;
    temp_v0 = dbcman_4((arg0 * 0xC) + &D_04368, arg0);
    D_043A8[temp_s0] = temp_v0;
    return (u32) ~temp_v0 >> 0x1F;
}

/* 0x01ca8, 52 bytes */
void func_01CA8(s32 arg0) {
    dbcman_5(D_043A8[arg0 - 2]);
}

/* 0x01cdc, 136 bytes */
s32 func_01CDC(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;

    temp_v1 = arg0 - 2;
    temp_v0 = temp_v1 * 0x18;
    *(&D_04390 + temp_v0) = arg0;
    *(&D_04394 + temp_v0) = 0;
    *(&D_04398 + temp_v0) = 0;
    var_v0 = dbcman_6(D_043A8[temp_v1], (arg0 * 0x18) + &D_04360);
    if (var_v0 >= 0) {
        var_v0 = 1;
    }
    return var_v0;
}

/* 0x01d64, 52 bytes */
void func_01D64(s32 arg0) {
    dbcman_7(D_043A8[arg0 - 2]);
}

/* 0x01d98, 64 bytes */
void func_01D98(s32 arg1, s32 *arg2) {
    dbcman_8(D_03520, arg1, arg2);
    D_03520 = D_03520 == 0;
}

/* 0x01dd8, 32 bytes */
void func_01DD8(void) {
    dbcman_9();
}

/* 0x01df8, 8 bytes */
void func_01DF8(void) {

}

/* 0x01e00, 8 bytes */
void func_01E00(void) {

}

/* 0x01e08, 8 bytes */
void func_01E08(void) {

}

/* 0x01e10, 8 bytes */
s32 func_01E10(void) {
    return 1;
}

/* 0x01e18, 152 bytes */
s32 func_01E18(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 arg4, s32 arg5) {
    s32 temp_s0;

    WaitSema(D_03630);
    temp_s0 = func_01F30(arg0, arg1, arg2, arg3, arg4, arg5);
    SignalSema(D_03630);
    return temp_s0;
}

/* 0x01eb0, 128 bytes */
s32 func_01EB0(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 temp_s0;

    WaitSema(D_03630);
    temp_s0 = func_01F30(arg0, arg1, arg2, arg3, 0, 0);
    SignalSema(D_03630);
    return temp_s0;
}

/* 0x01f30, 2944 bytes */
s32 func_01F30(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 sp18;
    u32 sp20;
    void *sp24;
    s32 sp28;
    s32 *temp_a1_2;
    s32 *temp_a2;
    s32 *temp_v1_3;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2_2;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_14;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1_2;
    s32 var_a3;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s2;
    s32 var_s5;
    s32 var_s5_2;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    s8 *temp_s0;
    u32 var_v1;
    void *temp_v1;

    temp_v0 = func_031D0(&sp20, &sp24);
    D_04400.unk0 = temp_v0;
    if (temp_v0 != 0) {
        temp_v0_2 = func_00534(sp20, sp24);
        if ((temp_v0_2 == 2) && (arg1 != 4)) {
            D_04400.unk0 = temp_v0_2;
            goto block_89;
        }
        memset(&D_04404, 0, 0x74U);
        temp_v1 = &D_04404 - 0xC;
        D_043F0 = arg3;
        *arg2 = 0x2080;
        temp_v1->unk8 = 1;
        temp_v1->unk4 = arg0;
        D_04404.unk-C = (s32) (D_04404.unk-C + 1);
        if ((D_043F0->unk24 != 0) || (arg1 == 8)) {
            D_04CB8 = ((s32) D_043F0->unk8 / 128) * 3;
        } else {
            D_04CB8 = 0;
        }
        D_04CBC = D_043F0->unk8 + D_04CB8;
        if (((arg1 != 1) && (arg1 != 8) && (arg1 != 2) && (arg1 != 5) && (arg1 != 6) && (var_v1 = arg1 - 1, (arg1 != 0xB))) || ((temp_a1 = D_043F0->unk10, ((temp_a1 < (D_043F0->unk0 + D_043F0->unk4)) == 0)) && (temp_v1_2 = D_043F0->unkC, ((temp_a1 < ((D_043F0->unk14 + 1) * temp_v1_2)) == 0)) && (var_v1 = arg1 - 1, ((temp_a1 < ((D_043F0->unk18 + 1) * temp_v1_2)) == 0)))) {
            switch (var_v1) {
            case 0:
            case 7:
                var_s5 = 0x80;
                if (arg1 == 8) {
                    D_043F0->unk4 = 1;
                }
                temp_a2 = D_043F0;
                var_s1 = 0;
                if (temp_a2->unk4 > 0) {
                    do {
                        var_v0 = func_00C7C((s8) sp20, sp24, temp_a2->unk0 + var_s1, D_04CBC, D_04478);
                        if (arg1 == 1) {
                            if (var_v0 != 0) {
                                var_v0 = func_02B4C(D_04478, D_043F0->unk8, D_04CB8);
                                goto block_26;
                            }
                            goto block_27;
                        }
block_26:
                        if (var_v0 == 0) {
block_27:
                            D_04400.unk0 = var_v0;
                        }
                        if (arg1 == 1) {
                            func_01DD8(arg0, var_s5, D_04478, D_043F0->unk8);
                            var_s5 += D_043F0->unk8;
                        } else {
                            var_a3 = D_04CBC;
                            if (var_a3 < 0) {
                                var_a3 += 0x7F;
                            }
                            func_01DD8(arg0, var_s5, D_04478, ((var_a3 >> 7) + 1) << 7);
                        }
                        var_s1 += 1;
                    } while (var_s1 < D_043F0->unk4);
                }
                func_01DD8(arg0, 0, &D_043F8, 0x80);
                break;
            case 1:
                temp_v0_3 = func_02F30(sp20, sp24);
                D_04400.unk0 = temp_v0_3;
                if (temp_v0_3 != 0) {
                    var_s5_2 = 0;
                    var_s2 = D_043F0->unk0;
loop_37:
                    temp_a0 = D_043F0->unkC;
                    temp_s4 = var_s2 - (var_s2 % temp_a0);
                    var_s6 = 0;
                    if (temp_s4 != (D_043F0->unk14 * temp_a0)) {
                        var_s6 = 1;
                        if (temp_s4 == (D_043F0->unk18 * temp_a0)) {
                            var_s6 = 0;
                        }
                    }
                    if ((var_s6 == 0) || ((temp_v0_4 = func_00C7C((s8) sp20, sp24, D_043F0->unk18 * D_043F0->unkC, D_04CBC, D_04478), D_04400.unk0 = temp_v0_4, (temp_v0_4 != 0)) && ((D_04478->unk0 == -1) || (temp_v0_5 = func_00A88(sp20, sp24, D_043F0->unk18 * D_043F0->unkC), D_04400.unk0 = temp_v0_5, (temp_v0_5 != 0))) && (temp_v0_6 = func_02FFC(sp20, sp24, D_043F0->unk14, temp_s4 / (s32) D_043F0->unkC, 0), D_04400.unk0 = temp_v0_6, (temp_v0_6 != 0)) && (D_04478->unk0 = temp_s4 / (s32) D_043F0->unkC, func_02AB0(D_04478, D_043F0->unk8, D_04CB8), temp_v0_7 = func_00FCC((s8) sp20, sp24, (s8 *) (D_043F0->unk18 * D_043F0->unkC), (s32) D_04478, D_04CBC), D_04400.unk0 = temp_v0_7, (temp_v0_7 != 0)) && (temp_v0_8 = func_00C7C((s8) sp20, sp24, D_043F0->unk18 * D_043F0->unkC, D_04CBC, D_04478), D_04400.unk0 = temp_v0_8, (temp_v0_8 != 0)) && (temp_v0_9 = func_02B4C(D_04478, D_043F0->unk8, D_04CB8), D_04400.unk0 = temp_v0_9, (temp_v0_9 != 0)))) {
                        temp_v0_10 = func_00A88(sp20, sp24, temp_s4);
                        D_04400.unk0 = temp_v0_10;
                        if (temp_v0_10 != 0) {
                            temp_a1_2 = D_043F0;
                            var_s1_2 = 0;
                            if (temp_a1_2->unkC > 0) {
                                do {
                                    if ((var_s1_2 == (var_s2 % (s32) temp_a1_2->unkC)) && (var_s2 < (temp_a1_2->unk0 + temp_a1_2->unk4))) {
                                        memcpy(D_04478, var_s5_2 + temp_a1_2 + 0x28, temp_a1_2->unk8);
                                        func_02AB0(D_04478, D_043F0->unk8, D_04CB8);
                                        if ((func_00FCC((s8) sp20, sp24, (s8 *) var_s2, (s32) D_04478, D_04CBC) == 0) || (func_00C7C((s8) sp20, sp24, (s8) var_s2, D_04CBC, D_04478) == 0) || (func_02B4C(D_04478, D_043F0->unk8, D_04CB8) == 0)) {
                                            D_04400.unk0 = 0;
                                        }
                                        var_s2 += 1;
                                        var_s5_2 += D_043F0->unk8;
                                    } else if (var_s6 != 0) {
                                        temp_s0 = temp_s4 + var_s1_2;
                                        if ((func_00C7C((s8) sp20, sp24, (D_043F0->unk14 * D_043F0->unkC) + var_s1_2, D_04CBC, D_04478) != 0) && (func_00FCC((s8) sp20, sp24, temp_s0, (s32) D_04478, D_04CBC) != 0) && (func_00C7C((s8) sp20, sp24, (s8) temp_s0, D_04CBC, D_04898) != 0) && (memcmp(D_04478, D_04898, (u32) D_04CBC) == 0)) {
                                            D_04400.unk0 = 1;
                                        } else {
                                            D_04400.unk0 = 0;
                                        }
                                    }
                                    var_s1_2 += 1;
                                } while (var_s1_2 < D_043F0->unkC);
                            }
                            if ((var_s6 == 0) || (func_00A88(sp20, sp24, D_043F0->unk18 * D_043F0->unkC) != 0)) {
                                if (var_s2 < (D_043F0->unk0 + D_043F0->unk4)) {
                                    goto loop_37;
                                }
                            } else {
                                goto block_86;
                            }
                        }
                    }
                }
                goto block_89;
            case 10:
                temp_v1_3 = D_043F0;
                var_s1_3 = 0;
                if (temp_v1_3->unk4 > 0) {
loop_71:
                    temp_a2_2 = temp_v1_3->unk0 + var_s1_3;
                    if ((temp_a2_2 & 0xF) || (temp_v0_11 = func_00A88(sp20, sp24, temp_a2_2), D_04400.unk0 = temp_v0_11, (temp_v0_11 != 0))) {
                        memcpy(D_04478, D_043F0 + 0x28, (u32) D_043F0->unk8);
                        func_02AB0(D_04478, D_043F0->unk8, D_04CB8);
                        temp_v0_12 = func_00FCC((s8) sp20, sp24, D_043F0->unk0 + var_s1_3, (s32) D_04478, D_04CBC);
                        D_04400.unk0 = temp_v0_12;
                        var_s1_3 += 1;
                        if ((temp_v0_12 != 0) && (var_s1_3 < D_043F0->unk4)) {
                            goto loop_71;
                        }
                    }
                }
                goto block_89;
            case 2:
                temp_v0_13 = func_01398((void *) sp20, sp24, D_04478);
                D_04400.unk0 = temp_v0_13;
                if (temp_v0_13 != 0) {
                    D_04400.unk4 = (unaligned s32) D_04478->unk0;
                    D_04400.unk8 = (unaligned s32) D_04478->unk4;
                }
                goto block_89;
            case 3:
                D_04400.unk0 = func_02F30(sp20, sp24);
                temp_v0_14 = func_00534(sp20, sp24);
                if (temp_v0_14 != 2) {
                    D_04400.unk0 = 1;
                } else {
                    D_04400.unk0 = temp_v0_14;
                    func_00558(sp20, sp24, 0);
                }
                goto block_89;
            case 5:
                var_v0_2 = func_02F30(sp20, sp24);
block_88:
                D_04400.unk0 = var_v0_2;
                goto block_89;
            case 4:
                D_04400.unk0 = func_02CE4(sp20, sp24, &sp28);
                D_04400.unk4 = sp28;
                goto block_89;
            case 6:
                var_v0_2 = func_02FFC(sp20, sp24, D_043F0->unk20, D_043F0->unk1C, 0);
                goto block_88;
            case 8:
                var_v0_2 = func_00A88(sp20, sp24, D_043F0->unk20 * D_043F0->unkC);
                goto block_88;
            case 9:
                D_04400.unk0 = sceCdReadClock(&sp18);
                D_04400.unk4 = sp18;
                D_04400.unk8 = sp1C;
                goto block_89;
            case 11:
                var_v0_2 = func_00640(sp20, sp24);
                goto block_88;
            }
        } else {
block_86:
            D_04400.unk0 = 0;
            goto block_89;
        }
    } else {
    default:
block_89:
        func_01D98(arg0, &D_043F8, 0x80);
    }
    return (&D_043F8)[2];
}

/* 0x02ab0, 156 bytes */
void func_02AB0(s32 *arg0, s32 arg1, u32 arg2) {
    s32 *var_a0;
    s32 var_a1;
    s32 var_a3;
    s32 var_t0;
    s32 var_t1;
    s32 var_v1;
    u8 temp_v0;
    void *temp_a2;
    void *var_a2;

    var_a0 = arg0;
    var_a1 = arg1;
    if (arg2 != 0) {
        var_a2 = var_a0 + var_a1;
        if (var_a1 > 0) {
            do {
                var_t0 = 0;
                var_t1 = 0;
                var_a3 = 0;
                var_v1 = 0;
loop_3:
                temp_v0 = *(&D_03524 + *var_a0);
                var_a3 ^= temp_v0;
                var_a0 += 1;
                if (temp_v0 & 0x80) {
                    var_t1 ^= ~var_v1;
                    var_t0 ^= var_v1;
                }
                var_v1 += 1;
                if (var_v1 < 0x80) {
                    goto loop_3;
                }
                var_a2->unk0 = (s8) (~var_a3 & 0x77);
                temp_a2 = var_a2 + 1;
                var_a2->unk1 = (s8) (~var_t1 & 0x7F);
                temp_a2->unk1 = (s8) (~var_t0 & 0x7F);
                var_a1 -= 0x80;
                var_a2 = temp_a2 + 1 + 1;
            } while (var_a1 > 0);
        }
    }
}

/* 0x02b4c, 408 bytes */
s32 func_02B4C(s32 *arg0, s32 arg1, u32 arg2) {
    s32 sp10;
    s32 *var_s1;
    s32 temp_a0_2;
    s32 temp_a2_2;
    s32 temp_t0;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_t1;
    s32 var_v0;
    u8 *temp_v0_3;
    u8 temp_a0;
    u8 temp_a1;
    u8 temp_a2;
    u8 temp_a3;
    u8 temp_v0;
    u8 temp_v1;
    void *temp_s0;
    void *temp_s1;
    void *var_s0;

    // Flowgraph is not reducible, falling back to gotos-only mode.
    if (arg2 == 0) {
        goto block_20;
    }
    var_s1 = &sp10;
    var_s0 = arg0 + arg1;
    memcpy(var_s1, var_s0, arg2);
    func_02AB0(arg0, arg1, arg2);
    var_t1 = 0;
    if (~sp10 != 0) {
        goto block_4;
    }
    var_v0 = arg1 - 0;
    if (~var_s1->unk4 != 0) {
        goto block_5;
    }
    if (~var_s1->unk8 == 0) {
        goto block_21;
    }
block_4:
    var_v0 = arg1 - 0;
block_5:
    if (var_v0 <= 0) {
        goto block_21;
    }
loop_7:
    temp_a3 = var_s0->unk0;
    temp_s0 = var_s0 + 1;
    temp_a2 = var_s1->unk0;
    temp_s1 = var_s1 + 1;
    temp_a1 = var_s0->unk1;
    temp_a0 = var_s1->unk1;
    temp_v1 = temp_s0->unk1;
    var_s0 = temp_s0 + 1 + 1;
    temp_v0 = temp_s1->unk1;
    var_s1 = temp_s1 + 1 + 1;
    temp_a0_2 = temp_a0 ^ temp_a1;
    temp_t0 = temp_v0 ^ temp_v1;
    temp_a2_2 = temp_a2 ^ temp_a3;
    if (temp_t0 != 0) {
        goto block_11;
    }
    if (temp_a0_2 != 0) {
        goto block_11;
    }
    if (temp_a2_2 != 0) {
        goto block_11;
    }
    var_t1 += 0x80;
    goto block_19;
block_11:
    var_a0 = 7;
    if ((temp_t0 ^ temp_a0_2) != 0x7F) {
        goto block_14;
    }
    var_a0 = 6;
    if (((temp_a2_2 & 0xF) ^ (temp_a2_2 >> 4)) != 7) {
        goto block_15;
    }
    temp_v0_2 = var_t1 + temp_t0;
    var_t1 += 0x80;
    temp_v0_3 = arg0 + temp_v0_2;
    *temp_v0_3 ^= 1 << (temp_a2_2 >> 4);
    goto block_19;
block_14:
    var_a0 -= 1;
block_15:
    if (var_a0 >= 0) {
        goto block_14;
    }
    var_a0_2 = 3;
loop_17:
    var_a0_2 -= 1;
    if (var_a0_2 >= 0) {
        goto loop_17;
    }
    return 0;
block_19:
    if ((arg1 - var_t1) > 0) {
        goto loop_7;
    }
block_20:
block_21:
    return 1;
}

/* 0x02ce4, 420 bytes */
s32 func_02CE4(s8 arg0, void *arg1, s32 *arg2) {
    s32 temp_a2;
    s32 temp_s2;
    s32 var_s0;
    s32 var_v0;

    *arg2 = -1;
    var_v0 = 0;
    if (func_00C7C(D_043F0->unk18 * D_043F0->unkC, (void *) D_04CBC, (s8) D_04478) != 0) {
        var_v0 = 0;
        if (func_02B4C(D_04478, D_043F0->unk8, D_04CB8) != 0) {
            temp_s2 = *D_04478;
            temp_a2 = D_043F0->unkC;
            var_v0 = 0;
            if (D_043F0->unk10 >= ((temp_s2 + 1) * temp_a2)) {
                if (func_00C7C(arg0, arg1, (D_043F0->unk18 * temp_a2) + 1, D_04CBC, D_04478) == 0) {
                    return 0;
                }
                var_s0 = 0;
                if (D_04CBC > 0) {
loop_8:
                    if ((*(D_04478 + var_s0) == 0xFF) || (func_02B4C(D_04478, D_043F0->unk8, D_04CB8) == 0)) {
                        var_s0 += 1;
                        if (var_s0 >= D_04CBC) {
                            goto block_11;
                        }
                        goto loop_8;
                    }
                    return temp_s2 == *D_04478;
                }
block_11:
                *arg2 = temp_s2;
                var_v0 = 2;
                // Duplicate return node #12. Try simplifying control flow for better match
                return var_v0;
            }
        }
    }
    return var_v0;
}

/* 0x02e88, 168 bytes */
s32 func_02E88(u32 arg0, void *arg1, s32 arg2) {
    if ((D_043F0->unk10 >= ((arg2 + 1) * D_043F0->unkC)) && (arg2 >= 0) && (func_02FFC(arg0, arg1, D_043F0->unk14, 1) != 0)) {
        return func_00A88(arg0, arg1, D_043F0->unk18 * D_043F0->unkC);
    }
    return 0;
}

/* 0x02f30, 204 bytes */
s32 func_02F30(u32 arg0, void *arg1) {
    s32 sp18;
    s32 var_a0;

    var_a0 = func_00C7C(D_043F0->unk18 * D_043F0->unkC, (void *) D_04CBC, (s8) D_04478);
    if ((var_a0 == 1) && (*D_04478 != -1)) {
        var_a0 = func_02CE4(arg0, arg1, &sp18);
        if (var_a0 == 2) {
            var_a0 = func_02E88(arg0, arg1, sp18);
            if (var_a0 != 0) {
                var_a0 = 2;
            }
        }
    }
    return var_a0;
}

/* 0x02ffc, 468 bytes */
s32 func_02FFC(u32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 *temp_v1_2;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_v0;

    temp_a0 = D_043F0->unkC;
    temp_v1 = D_043F0->unk10;
    if ((temp_v1 >= ((arg2 + 1) * temp_a0)) && (arg2 >= 0)) {
        var_v0 = 0;
        if ((temp_v1 >= ((arg3 + 1) * temp_a0)) && (arg3 >= 0)) {
            if (func_00A88(arg0, arg1, arg2 * temp_a0) == 0) {
                goto block_5;
            }
            temp_v1_2 = D_043F0;
            var_s0 = 0;
            if (temp_v1_2->unkC > 0) {
                do {
                    if ((func_00C7C((s8) arg0, arg1, (arg3 * temp_v1_2->unkC) + var_s0, D_04CBC, D_04478) != 0) && (func_00FCC((s8) arg0, arg1, (arg2 * D_043F0->unkC) + var_s0, (s32) D_04478, D_04CBC) != 0) && (func_00C7C((s8) arg0, arg1, (arg2 * D_043F0->unkC) + var_s0, D_04CBC, D_04898) != 0)) {
                        memcmp(D_04478, D_04898, (u32) D_04CBC);
                    }
                    var_s0 += 1;
                } while (var_s0 < D_043F0->unkC);
            }
            var_v0 = 1;
            // Duplicate return node #14. Try simplifying control flow for better match
            return var_v0;
        }
        return var_v0;
    }
block_5:
    return 0;
}

/* 0x031d0, 72 bytes */
s32 func_031D0(u32 *arg0, void **arg1, s32 *arg2) {
    s32 var_v0;
    s32 var_v1;

    var_v1 = 0;
    var_v0 = 0 * 4;
loop_1:
    if (arg0 == *(D_043A8 + var_v0)) {
        *arg1 = var_v1 + 2;
        *arg2 = 0;
        return 1;
    }
    var_v1 += 1;
    var_v0 = var_v1 * 4;
    if (var_v1 >= 2) {
        return 0;
    }
    goto loop_1;
}
