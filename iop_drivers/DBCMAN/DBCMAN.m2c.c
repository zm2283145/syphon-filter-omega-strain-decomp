/* DBCMAN: module "Dbc_Manager" version 3.1
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x2210 bytes, 76 functions, entry 0x0.
 * Imports:
 *   sysmem 1.1: 14:Kprintf
 *   intrman 1.2: 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   loadcore 1.3: 6:RegisterLibraryEntries
 *   sifcmd 1.1: 14:sceSifInitRpc, 17:sceSifRegisterRpc, 19:sceSifSetRpcQueue, 22:sceSifRpcLoop
 *   sifman 1.1: 5:sceSifInit, 7:sceSifSetDma, 8:sceSifDmaStat, 29:sceSifCheckInit, 32:sceSifSetDmaIntr
 *   stdio 1.3: 4:printf
 *   thbase 1.2: 4:CreateThread, 6:StartThread, 20:GetThreadId, 33:DelayThread
 *   thsemap 1.1: 4:CreateSema, 6:SignalSema, 7:iSignalSema, 8:WaitSema
 * Exports library "dbcman" 1.2 with 10 entries.
 */
? Kprintf(? *, s32);                                // extern
s32 sceSifSetDma(s32 (**)[], ?);                    // extern
s32 sceSifSetDmaIntr(s32 *, ?, void (*)(), ?);      // extern
void func_0092C(? *arg0, u16 arg1, ? arg2, ? arg3); // static
void func_00940();                                  // static
s32 func_00968(void *arg0);                         // static
s32 func_00A0C(s32 arg0);                           // static
s32 func_00A74(s32 arg0, void *arg1);               // static
s32 func_00B58(s32 arg0);                           // static
s32 func_00D14(void *arg0);                         // static
void func_00F10();                                  // static
s16 func_00F38(void *arg0, s32 arg1, s32 arg2);     // static
s32 func_01070(s16 arg0, s32 arg1);                 // static
s32 func_010D0(s32 arg0);                           // static
s32 func_012E4(u32 arg0);                           // static
void func_01314(? *arg0, ? arg1, ? arg2, ? arg3);   // static
void func_013B0();                                  // static
s32 func_013EC(void *arg0, void *arg1, s32 arg2);   // static
s32 func_014BC(s32 arg0);                           // static
s32 func_0153C(s16 arg0, ? *arg1, s32, s16);        // static
s32 func_01608(s32 arg0);                           // static
s16 func_01688(s16 arg0);                           // static
s16 func_016D0(s32 arg0);                           // static
void func_01720(s16 arg0);                          // static
void func_01758(s16 arg0);                          // static
s32 func_017C8(s16 arg0, s32 arg1, s32 arg2, void *arg3); // static
s32 func_01838(s16 arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5); // static
s32 func_018BC(s16 arg0, s32 arg1, s32 arg2, void *arg3); // static
s32 func_01F44(s32);                                // static
extern ? D_02030;
static u16 D_02664[0xE] = {
    0x301,
    0,
    0,
    0,
    0,
    0,
    0x7350,
    0x4949,
    0x6264,
    0x6D63,
    0x6E61,
    0x2020,
    0x3832,
    0x3030,
};
static s32 D_02680;
static s32 D_02684;
static s32 D_02688;
static s32 D_0268C[5];
static s32 D_026A0;
static s32 D_026A4;
static s32 D_026A8;
static s32 D_026AC[5];
static s32 D_026C0;
static s32 D_026C4;
static s32 D_026C8[0x12];
static s32 D_02710;
static ? D_02714;
static ? D_02718;
static ? D_0271C;
static ? D_02720;
static ? D_02724;
static ? D_02728;
static ? D_02990;
static ? D_02994;
static ? D_02998;
static ? D_0299C;
static ? D_029A0;
static ? D_029A4;
static ? D_029A8;
static ? D_029B8;
static ? D_029BC;
static s16 D_02C90;
static s32 D_02C92[0xF];
static ? D_02CD0;
static ? D_02CE8;
static ? D_02D00;
static ? D_02D18;
static ? D_02D60;
static ? D_02DA8;
static s32 D_02DEC;
static s32 D_02DF0;
static s32 D_02DF4;
static ? D_02DF8;
static ? D_03078;
static ? D_04178;
static ? D_023C4;                                   // unable to generate initializer: unknown type; const
static s8 D_0243C[0x24] = {
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
    0x2A,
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

/* 0x00000, 156 bytes, dbcman export 0, module entry */
s32 func_00000(void) {
    s32 sp10;
    s32 sp18;
    s32 sp1C;
    s32 var_a0;
    s32 var_v0;
    s32 var_v1;

    var_v0 = 1;
    if (RegisterLibraryEntries(&D_02030) == 0) {
        sp18 = 1;
        sp10 = 0;
        sp1C = 0x40;
        var_a0 = 0xF;
        var_v1 = 0x3C;
        D_026C0 = CreateSema(&sp10);
        do {
            *(D_026C8 + var_v1) = 0;
            var_a0 -= 1;
            var_v1 -= 4;
        } while (var_a0 >= 0);
        D_026C4 = 0;
        func_01F44(var_a0);
        func_00940();
        func_00F10();
        func_013B0();
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x0009c, 8 bytes, dbcman export 2 */
void func_0009C(void) {

}

/* 0x000a4, 180 bytes */
s32 func_000A4(void) {
    s32 (*sp10)[];
    s32 sp90;
    s32 temp_s0;

    sp90 = 0;
    if (D_026C4 == 0) {
        func_0092C("dbcman: SIFDMA faild (Common)\n");
        return 0;
    }
    sp10.unk4 = (s32) D_026C4;
    sp10 = (s32 (*)[]) D_026C8;
    sp10.unk8 = 0x80;
    sp10.unkC = 0;
    CpuSuspendIntr(&sp90);
    temp_s0 = sceSifSetDma(&sp10, 1);
    CpuResumeIntr(sp90);
    if (temp_s0 == 0) {
        Kprintf("dbcman: SIFDMA faild\n");
    }
loop_4:
    if (sceSifDmaStat(temp_s0) >= 0) {
        DelayThread(0x64);
        goto loop_4;
    }
    return 1;
}

/* 0x00158, 48 bytes, dbcman export 4 */
s32 dbcman_export4(void) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_00968();
    var_v0 = -0xB;
    if (temp_v0 >= 0) {
        var_v0 = temp_v0;
    }
    return var_v0;
}

/* 0x00188, 52 bytes, dbcman export 5 */
s32 dbcman_export5(void) {
    s32 var_v0;

    var_v0 = -0xC;
    if (func_00A0C() == 1) {
        var_v0 = 1;
    }
    return var_v0;
}

/* 0x001bc, 192 bytes, dbcman export 6 */
s32 dbcman_export6(s32 arg0, void *arg1) {
    s16 temp_v0_2;
    s32 temp_v0;

    func_0092C("dbcman: Signal Connect\n");
    temp_v0 = func_00A74(arg0, arg1);
    if (temp_v0 != 1) {
        func_0092C("PANIC\n");
        return -0x63;
    }
    temp_v0_2 = func_016D0(arg0);
    if (temp_v0_2 >= 0) {
        func_0092C("dbcman: Connect (socket link)\n");
        D_026C8[temp_v0_2] = temp_v0;
        func_000A4();
        return 1;
    }
    func_0092C("dbcman: Connect (socket not link)\n");
    return 1;
}

/* 0x0027c, 116 bytes, dbcman export 7 */
s32 dbcman_export7(s32 arg0) {
    s16 temp_v0;
    s32 var_v0;

    func_0092C("dbcman: DisConnect\n");
    temp_v0 = func_016D0(arg0);
    if (temp_v0 >= 0) {
        D_026C8[temp_v0] = 0;
        func_000A4();
    }
    var_v0 = -0xC;
    if (func_00B58(arg0) == 1) {
        var_v0 = 1;
    }
    return var_v0;
}

/* 0x002f0, 40 bytes */
void func_002F0(void) {
    iSignalSema(D_026C0);
}

/* 0x00318, 268 bytes, dbcman export 8 */
s32 dbcman_export8(s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10;
    s16 temp_v0;
    s32 temp_s0;

    sp10 = 0;
    temp_v0 = func_016D0();
    if (temp_v0 >= 0) {
        if (arg3 & 0x7F) {
            Kprintf("dbcman: dbcSignalData() - bad data size align (size = %d)\n", arg3);
            return 0;
        }
        WaitSema(D_026C0);
        D_02684 = func_01070(temp_v0, arg1);
        D_02680 = arg2;
        D_02688 = arg3;
        *D_0268C = 0;
        CpuSuspendIntr(&sp10);
        temp_s0 = sceSifSetDmaIntr(&D_02680, 1, func_002F0, 0);
        CpuResumeIntr(sp10);
        if (temp_s0 == 0) {
            Kprintf("dbcman: sceSifSetDma faild\n");
            SignalSema(D_026C0);
        }
        // Duplicate return node #5. Try simplifying control flow for better match
        return 1;
    }
    return 1;
}

/* 0x00424, 292 bytes, dbcman export 9 */
s32 dbcman_export9(s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10;
    ? *var_a0;
    s16 temp_v0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_a1;

    sp10 = 0;
    temp_v0 = func_016D0();
    if (temp_v0 >= 0) {
        var_a1 = arg3;
        if (arg3 & 0x7F) {
            var_a0 = "dbcman: dbcSignalData2() - bad data size align (size = %d)\n";
            goto block_5;
        }
        var_a1 = arg1;
        if (arg1 & 0x3F) {
            var_a0 = "dbcman: dbcSignalData2() - bad offset aligin (ofs=%d)\n";
block_5:
            Kprintf(var_a0, var_a1);
            return 0;
        }
        temp_s0 = func_01070(temp_v0, 0);
        WaitSema(D_026C0);
        D_026A4 = temp_s0 + arg1;
        D_026A0 = arg2;
        D_026A8 = arg3;
        *D_026AC = 0;
        CpuSuspendIntr(&sp10);
        temp_s0_2 = sceSifSetDmaIntr(&D_026A0, 1, func_002F0, 0);
        CpuResumeIntr(sp10);
        if (temp_s0_2 == 0) {
            Kprintf("dbcman: sceSifSetDma faild\n");
            SignalSema(D_026C0);
        }
        // Duplicate return node #8. Try simplifying control flow for better match
        return 1;
    }
    return 1;
}

/* 0x00548, 88 bytes */
s16 func_00548(void) {
    s16 temp_v0;
    s16 var_v0;

    temp_v0 = func_00F38();
    var_v0 = -0x15;
    if (temp_v0 >= 0) {
        if (func_01688(temp_v0) >= 0) {
            D_026C8[temp_v0] = 1;
            func_000A4();
        }
        var_v0 = temp_v0;
    }
    return var_v0;
}

/* 0x005a0, 80 bytes */
s32 func_005A0(s32 arg0) {
    if (func_010D0() == 1) {
        D_026C8[arg0] = 0;
        func_000A4();
        return 1;
    }
    return -0x16;
}

/* 0x005f0, 48 bytes */
s16 func_005F0(void) {
    s16 temp_v0;
    s16 var_v0;

    temp_v0 = func_01688();
    var_v0 = -0xC;
    if (temp_v0 >= 0) {
        var_v0 = temp_v0;
    }
    return var_v0;
}

/* 0x00620, 76 bytes */
s16 func_00620(s32 *arg0) {
    s16 temp_v0;
    s16 var_v0;
    s32 temp_v0_2;

    *arg0 = 2;
    temp_v0_2 = func_00D14();
    if (temp_v0_2 >= 0) {
        temp_v0 = func_016D0(temp_v0_2);
        var_v0 = -0x16;
        if (temp_v0 >= 0) {
            return temp_v0;
        }
        // Duplicate return node #4. Try simplifying control flow for better match
        return var_v0;
    }
    var_v0 = -0xC;
    return var_v0;
}

/* 0x0066c, 84 bytes */
s32 func_0066C(s16 arg0) {
    s16 temp_v0;
    s32 var_v0;

    var_v0 = -0x16;
    if (func_012E4() == 1) {
        temp_v0 = func_01688(arg0);
        if (temp_v0 >= 0) {
            func_01720(temp_v0);
            return 1;
        }
        var_v0 = -0x17;
        // Duplicate return node #4. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x006c0, 84 bytes */
s32 func_006C0(s16 arg0) {
    s16 temp_v0;
    s32 var_v0;

    var_v0 = -0x16;
    if (func_012E4() == 1) {
        temp_v0 = func_01688(arg0);
        if (temp_v0 >= 0) {
            func_01758(temp_v0);
            return 1;
        }
        var_v0 = -0x17;
        // Duplicate return node #4. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x00714, 40 bytes */
s32 func_00714(void) {
    printf("dbcman: status function is not support.\n");
    return 0;
}

/* 0x0073c, 144 bytes */
s32 func_0073C(s16 arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5) {
    s16 temp_v0;
    s32 var_v0;

    var_v0 = -0x16;
    if (func_012E4() == 1) {
        temp_v0 = func_01688(arg0);
        if (temp_v0 >= 0) {
            return func_01838(temp_v0, arg1, arg2, arg3, arg4, arg5);
        }
        var_v0 = -0x17;
        // Duplicate return node #4. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x007cc, 128 bytes */
s32 func_007CC(s16 arg0, s32 arg1, s32 arg2, void *arg3) {
    s16 temp_v0;
    s32 var_v0;

    var_v0 = -0x16;
    if (func_012E4() == 1) {
        temp_v0 = func_01688(arg0);
        if (temp_v0 >= 0) {
            return func_018BC(temp_v0, arg1, arg2, arg3);
        }
        var_v0 = -0x17;
        // Duplicate return node #4. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x0084c, 128 bytes */
s32 func_0084C(s16 arg0, s32 arg1, s32 arg2, void *arg3) {
    s16 temp_v0;
    s32 var_v0;

    var_v0 = -0x16;
    if (func_012E4() == 1) {
        temp_v0 = func_01688(arg0);
        if (temp_v0 >= 0) {
            return func_017C8(temp_v0, arg1, arg2, arg3);
        }
        var_v0 = -0x17;
        // Duplicate return node #4. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x008cc, 40 bytes */
s32 func_008CC(s32 arg0) {
    D_026C4 = arg0;
    func_000A4();
    return 1;
}

/* 0x008f4, 56 bytes */
u16 func_008F4(void) {
    func_0092C(&D_023C4, *D_02664);
    return *D_02664;
}

/* 0x0092c, 20 bytes */
void func_0092C(? *arg0, u16 arg1, ? arg2, ? arg3) {

}

/* 0x00940, 40 bytes */
void func_00940(void) {
    s32 var_v0;
    s32 var_v1;

    var_v1 = 0xF;
    var_v0 = 0x258;
    do {
        *(&D_02710 + var_v0) = 0;
        var_v1 -= 1;
        var_v0 -= 0x28;
    } while (var_v1 >= 0);
}

/* 0x00968, 164 bytes */
s32 func_00968(void *arg0) {
    s32 *var_v1;
    s32 var_a1;
    s32 var_a2;

    var_a2 = 0;
    var_v1 = &D_02710;
    var_a1 = 0;
loop_1:
    if (*var_v1 == 0) {
        *var_v1 = 1;
        *(&D_02714 + var_a1) = arg0->unk0;
        *(&D_02718 + var_a1) = arg0->unk4;
        *(&D_02720 + var_a1) = -1;
        *(&D_02724 + var_a1) = -1;
        *(&D_02728 + var_a1) = 0;
        *(&D_0271C + var_a1) = arg0->unk8;
        return var_a2;
    }
    var_v1 += 0x28;
    var_a2 += 1;
    var_a1 += 0x28;
    if (var_a2 >= 0x10) {
        return -1;
    }
    goto loop_1;
}

/* 0x00a0c, 104 bytes */
s32 func_00A0C(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = arg0 * 0x28;
    temp_v0 = *(&D_02710 + temp_s0);
    if (temp_v0 <= 0) {
        return -1;
    }
    if (temp_v0 >= 3) {
        func_014BC();
    }
    *(&D_02710 + temp_s0) = 0;
    return 1;
}

/* 0x00a74, 228 bytes */
s32 func_00A74(s32 arg0, void *arg1) {
    s32 temp_a3;
    s32 temp_s0;
    s32 var_a2;
    s32 var_v1;
    u8 temp_v0;

    temp_a3 = arg0 * 0x28;
    if (*(&D_02710 + temp_a3) != 1) {
        return -1;
    }
    *(&D_02710 + temp_a3) = 2;
    var_a2 = 0;
    var_v1 = arg0 * 0x28;
    do {
        temp_v0 = (arg1 + var_a2)->unk8;
        var_a2 += 1;
        *(&D_02728 + var_v1) = temp_v0;
        var_v1 = var_a2 + temp_a3;
    } while (var_a2 < 0x10);
    temp_s0 = arg0 * 0x28;
    *(&D_02720 + temp_s0) = arg1->unk0;
    *(&D_02724 + temp_s0) = arg1->unk4;
    if (func_013EC(temp_s0 + &D_02714, temp_s0 + (&D_02714 + 0xC), temp_a3) == 1) {
        *(&D_02710 + temp_s0) = 3;
    }
    return 1;
}

/* 0x00b58, 152 bytes */
s32 func_00B58(s32 arg0) {
    s32 temp_s0;
    s32 temp_v1;

    temp_s0 = arg0 * 0x28;
    temp_v1 = *(&D_02710 + temp_s0);
    if (temp_v1 < 2) {
        return -1;
    }
    if (temp_v1 >= 3) {
        func_014BC();
    }
    *(&D_02710 + temp_s0) = 1;
    *(&D_02720 + temp_s0) = -1;
    *(&D_02724 + temp_s0) = -1;
    *(&D_02728 + temp_s0) = 0;
    return 1;
}

/* 0x00bf0, 292 bytes */
s16 func_00BF0(? *arg0) {
    s16 var_t2;
    s32 temp_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_t0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u8 temp_a1_2;

    var_t2 = 0;
    var_a3 = 0;
loop_1:
    if ((*(&D_02710 + var_a3) == 2) && ((temp_a1 = arg0->unk0, var_v0 = temp_a1 & 2, ((temp_a1 & 1) == 0)) || (var_v0 = temp_a1 & 2, (*(&D_02714 + var_a3) == arg0->unk4))) && ((var_v0_2 = temp_a1 & 4, (var_v0 == 0)) || ((*(&D_02720 + var_a3) == arg0->unk8) && (var_v0_2 = temp_a1 & 4, (*(&D_02724 + var_a3) == arg0->unkC)))) && ((var_v0_3 = temp_a1 & 8, (var_v0_2 == 0)) || (var_v0_3 = temp_a1 & 8, (*(&D_02718 + var_a3) == arg0->unk10)))) {
        var_a2 = 0;
        if (var_v0_3 != 0) {
            var_t0 = 0;
            do {
                temp_a1_2 = *(&D_02728 + (var_a2 + var_a3));
                if (temp_a1_2 != (arg0 + var_a2)->unk14) {
                    var_t0 = 1;
                }
                var_a2 += 1;
            } while (temp_a1_2 != 0);
            if (var_t0 != 1) {
                // Duplicate return node #15. Try simplifying control flow for better match
                return var_t2;
            }
            goto block_16;
        }
        return var_t2;
    }
block_16:
    var_t2 += 1;
    var_a3 += 0x28;
    if (var_t2 >= 0x10) {
        return -1;
    }
    goto loop_1;
}

/* 0x00d14, 292 bytes */
s32 func_00D14(void *arg0) {
    s32 temp_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_t0;
    s32 var_t2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u8 temp_a1_2;

    var_t2 = 0;
    var_a3 = 0;
loop_1:
    if ((*(&D_02710 + var_a3) >= 2) && ((temp_a1 = arg0->unk0, var_v0 = temp_a1 & 2, ((temp_a1 & 1) == 0)) || (var_v0 = temp_a1 & 2, (*(&D_02714 + var_a3) == arg0->unk4))) && ((var_v0_2 = temp_a1 & 4, (var_v0 == 0)) || ((*(&D_02720 + var_a3) == arg0->unk8) && (var_v0_2 = temp_a1 & 4, (*(&D_02724 + var_a3) == arg0->unkC)))) && ((var_v0_3 = temp_a1 & 8, (var_v0_2 == 0)) || (var_v0_3 = temp_a1 & 8, (*(&D_02718 + var_a3) == arg0->unk10)))) {
        var_a2 = 0;
        if (var_v0_3 != 0) {
            var_t0 = 0;
            do {
                temp_a1_2 = *(&D_02728 + (var_a2 + var_a3));
                if (temp_a1_2 != (arg0 + var_a2)->unk14) {
                    var_t0 = 1;
                }
                var_a2 += 1;
            } while (temp_a1_2 != 0);
            if (var_t0 != 1) {
                // Duplicate return node #15. Try simplifying control flow for better match
                return var_t2;
            }
            goto block_16;
        }
        return var_t2;
    }
block_16:
    var_t2 += 1;
    var_a3 += 0x28;
    if (var_t2 >= 0x10) {
        return -1;
    }
    goto loop_1;
}

/* 0x00e38, 64 bytes */
s32 func_00E38(s16 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 * 0x28;
    if (*(&D_02710 + temp_a0) == 2) {
        *(&D_02710 + temp_a0) = 3;
        return 1;
    }
    return 0;
}

/* 0x00e78, 68 bytes */
s32 func_00E78(s16 arg0) {
    s32 temp_v1;

    temp_v1 = arg0 * 0x28;
    if (*(&D_02710 + temp_v1) >= 3) {
        *(&D_02710 + temp_v1) = 2;
        return 1;
    }
    return 0;
}

s32 (*func_00EBC(s32 arg0, s32 arg1))(s16, s32, s32, void *, s32, s32) {
    s32 temp_v1;

    temp_v1 = arg0 * 0x28;
    if (*(&D_02710 + temp_v1) >= 2) {
        return *((arg1 * 4) + *(&D_0271C + temp_v1));
    }
    return NULL;
}

/* 0x00f10, 40 bytes */
void func_00F10(void) {
    s32 var_v0;
    s32 var_v1;

    var_v1 = 0xF;
    var_v0 = 0x2D0;
    do {
        *(&D_02990 + var_v0) = 0;
        var_v1 -= 1;
        var_v0 -= 0x30;
    } while (var_v1 >= 0);
}

/* 0x00f38, 312 bytes */
s16 func_00F38(void *arg0, s32 arg1, s32 arg2) {
    ? *var_a1;
    s16 var_s1;
    s16 var_v0;
    s16 var_v1;
    s16 var_v1_2;
    s32 *var_s0;
    s32 var_a2;
    u8 temp_v0;

    var_s1 = 0;
    var_s0 = &D_02994 - 4;
    var_a1 = &D_02994;
    var_v1 = 0;
loop_1:
    if (*var_s0 <= 0) {
        *var_s0 = 1;
        *(&D_029B8 + var_v1) = arg1;
        *(&D_029BC + var_v1) = arg2;
        *(&D_02994 + var_v1) = arg0->unk0;
        *(&D_02998 + var_v1) = arg0->unk4;
        *(&D_0299C + var_v1) = arg0->unk8;
        var_a2 = 0;
        *(&D_029A0 + var_v1) = arg0->unkC;
        *(&D_029A4 + var_v1) = arg0->unk10;
        var_v1_2 = var_v1;
        do {
            temp_v0 = (arg0 + var_a2)->unk14;
            var_a2 += 1;
            *(&D_029A8 + var_v1_2) = temp_v0;
            var_v1_2 = var_a2 + var_v1;
        } while (var_a2 < 0x10);
        var_v0 = var_s1;
        if (func_0153C(var_s1, var_a1, var_a2, var_v1) == 1) {
            *var_s0 = 2;
            return var_v0;
        }
        // Duplicate return node #8. Try simplifying control flow for better match
        return var_v0;
    }
    var_s0 += 0x30;
    var_a1 += 0x30;
    var_s1 += 1;
    var_v1 += 0x30;
    if (var_s1 >= 0x10) {
        var_v0 = -1;
        return var_v0;
    }
    goto loop_1;
}

/* 0x01070, 96 bytes */
s32 func_01070(s16 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = arg0 * 0x30;
    if (*(&D_02990 + temp_v1) > 0) {
        return *(&D_029B8 + ((arg1 * 4) + temp_v1));
    }
    func_01314("dbcman: dma buffer not define.\n");
    return 0;
}

/* 0x010d0, 104 bytes */
s32 func_010D0(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = arg0 * 0x30;
    temp_v0 = *(&D_02990 + temp_s0);
    if (temp_v0 <= 0) {
        return -1;
    }
    if (temp_v0 >= 2) {
        func_01608();
    }
    *(&D_02990 + temp_s0) = 0;
    return 1;
}

/* 0x01138, 296 bytes */
s16 func_01138(void *arg0, void *arg1) {
    s16 var_t3;
    s32 temp_a2;
    s32 var_a3;
    s32 var_t0;
    s32 var_t1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u8 temp_a2_2;

    var_t3 = 0;
    var_t0 = 0;
loop_1:
    if ((*(&D_02990 + var_t0) == 1) && ((temp_a2 = *(&D_02994 + var_t0), var_v0 = temp_a2 & 2, ((temp_a2 & 1) == 0)) || (var_v0 = temp_a2 & 2, (*(&D_02998 + var_t0) == arg0->unk0))) && ((var_v0_2 = temp_a2 & 4, (var_v0 == 0)) || ((*(&D_0299C + var_t0) == arg1->unk0) && (var_v0_2 = temp_a2 & 4, (*(&D_029A0 + var_t0) == arg1->unk4)))) && ((var_v0_3 = temp_a2 & 8, (var_v0_2 == 0)) || (var_v0_3 = temp_a2 & 8, (*(&D_029A4 + var_t0) == arg0->unk4)))) {
        var_a3 = 0;
        if (var_v0_3 != 0) {
            var_t1 = 0;
            do {
                temp_a2_2 = *(&D_029A8 + (var_a3 + var_t0));
                if (temp_a2_2 != (arg1 + var_a3)->unk8) {
                    var_t1 = 1;
                }
                var_a3 += 1;
            } while (temp_a2_2 != 0);
            if (var_t1 != 1) {
                // Duplicate return node #15. Try simplifying control flow for better match
                return var_t3;
            }
            goto block_16;
        }
        return var_t3;
    }
block_16:
    var_t3 += 1;
    var_t0 += 0x30;
    if (var_t3 >= 0x10) {
        return -1;
    }
    goto loop_1;
}

/* 0x01260, 64 bytes */
s32 func_01260(s16 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 * 0x30;
    if (*(&D_02990 + temp_a0) == 1) {
        *(&D_02990 + temp_a0) = 2;
        return 1;
    }
    return 0;
}

/* 0x012a0, 68 bytes */
s32 func_012A0(s16 arg0) {
    s32 temp_v1;

    temp_v1 = arg0 * 0x30;
    if (*(&D_02990 + temp_v1) >= 2) {
        *(&D_02990 + temp_v1) = 1;
        return 1;
    }
    return 0;
}

/* 0x012e4, 48 bytes */
s32 func_012E4(u32 arg0) {
    if (arg0 < 0x10U) {
        return *(&D_02990 + (arg0 * 0x30)) > 0;
    }
    return 0;
}

/* 0x01314, 20 bytes */
void func_01314(? *arg0, ? arg1, ? arg2, ? arg3) {

}

/* 0x01330, 128 bytes */
void func_01330(void) {
    s16 temp_a2;
    s32 var_s0;
    s32 var_v0;

    printf("****** link table *******\n");
    var_s0 = 0;
    var_v0 = 0 * 4;
    do {
        temp_a2 = *(&D_02C90 + var_v0);
        if (temp_a2 >= 0) {
            printf("[%d] dep_num:%d socket_num:%d\n", var_s0, temp_a2, *(D_02C92 + var_v0));
        }
        var_s0 += 1;
        var_v0 = var_s0 * 4;
    } while (var_s0 < 0x10);
    printf(D_0243C);
}

/* 0x013b0, 60 bytes */
void func_013B0(void) {
    s32 var_v0;
    s32 var_v1;

    var_v1 = 0;
    var_v0 = 0 * 4;
    do {
        var_v1 += 1;
        *(&D_02C90 + var_v0) = -1;
        *(D_02C92 + var_v0) = -1;
        var_v0 = var_v1 * 4;
    } while (var_v1 < 0x10);
}

/* 0x013ec, 208 bytes */
s32 func_013EC(s16 arg0, void *arg1, void *arg2) {
    s16 temp_v0;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;

    var_s1 = -1;
    var_v1 = 0;
    var_v0_2 = 0 * 4;
loop_1:
    if (*(&D_02C90 + var_v0_2) >= 0) {
        var_v1 += 1;
        var_v0_2 = var_v1 * 4;
        if (var_v1 < 0x10) {
            goto loop_1;
        }
    } else {
        var_s1 = var_v1;
    }
    if (var_s1 == -1) {
        return 0;
    }
    temp_v0 = func_01138(arg1, arg2);
    var_v0 = 0;
    if (temp_v0 >= 0) {
        var_v0 = 0;
        if (func_01260(temp_v0) == 1) {
            D_02C92[var_s1] = arg0;
            *(&D_02C90 + (var_s1 * 4)) = temp_v0;
            var_v0 = 1;
        }
    }
    return var_v0;
}

/* 0x014bc, 128 bytes */
s32 func_014BC(s32 arg0) {
    s16 *var_s0;
    s16 *var_s1;
    s32 var_v1;

    var_v1 = 0;
    var_s1 = &D_02C90;
    var_s0 = &D_02C90 + 2;
loop_1:
    var_v1 += 1;
    if (*var_s0 == arg0) {
        func_012A0(*var_s1);
        *var_s0 = -1;
        *var_s1 = -1;
        return 1;
    }
    var_s1 += 4;
    var_s0 += 4;
    if (var_v1 >= 0x10) {
        return 0;
    }
    goto loop_1;
}

/* 0x0153c, 204 bytes */
s32 func_0153C(s16 arg0, ? *arg1) {
    s16 temp_v0;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;

    var_s1 = -1;
    var_v1 = 0;
    var_v0_2 = 0 * 4;
loop_1:
    if (*(&D_02C90 + var_v0_2) >= 0) {
        var_v1 += 1;
        var_v0_2 = var_v1 * 4;
        if (var_v1 < 0x10) {
            goto loop_1;
        }
    } else {
        var_s1 = var_v1;
    }
    if (var_s1 == -1) {
        return 0;
    }
    temp_v0 = func_00BF0(arg1);
    var_v0 = 0;
    if (temp_v0 >= 0) {
        var_v0 = 0;
        if (func_00E38(temp_v0) == 1) {
            D_02C92[var_s1] = temp_v0;
            *(&D_02C90 + (var_s1 * 4)) = arg0;
            var_v0 = 1;
        }
    }
    return var_v0;
}

/* 0x01608, 128 bytes */
s32 func_01608(s32 arg0) {
    s16 *var_s0;
    s16 *var_s1;
    s32 var_v1;

    var_v1 = 0;
    var_s1 = &D_02C90;
    var_s0 = &D_02C90 + 2;
loop_1:
    var_v1 += 1;
    if (*var_s1 == arg0) {
        func_00E78(*var_s0);
        *var_s0 = -1;
        *var_s1 = -1;
        return 1;
    }
    var_s1 += 4;
    var_s0 += 4;
    if (var_v1 >= 0x10) {
        return 0;
    }
    goto loop_1;
}

/* 0x01688, 72 bytes */
s16 func_01688(s16 arg0) {
    s32 var_a1;
    s32 var_v1;

    var_v1 = 0;
    var_a1 = 0 * 4;
loop_1:
    var_v1 += 1;
    if (*(&D_02C90 + var_a1) == arg0) {
        return *(D_02C92 + var_a1);
    }
    var_a1 = var_v1 * 4;
    if (var_v1 >= 0x10) {
        return -1;
    }
    goto loop_1;
}

/* 0x016d0, 72 bytes */
s16 func_016D0(s32 arg0) {
    s32 var_a1;
    s32 var_v1;

    var_v1 = 0;
    var_a1 = 0 * 4;
loop_1:
    var_v1 += 1;
    if (*(D_02C92 + var_a1) == arg0) {
        return *(&D_02C90 + var_a1);
    }
    var_a1 = var_v1 * 4;
    if (var_v1 >= 0x10) {
        return -1;
    }
    goto loop_1;
}

/* 0x01720, 56 bytes */
void func_01720(s16 arg0) {
    s32 (*temp_v0)(s16, s32, s32, void *, s32, s32);

    temp_v0 = func_00EBC(0);
    if (temp_v0 != NULL) {
        temp_v0(arg0);
    }
}

/* 0x01758, 56 bytes */
void func_01758(s16 arg0) {
    s32 (*temp_v0)(s16, s32, s32, void *, s32, s32);

    temp_v0 = func_00EBC(1);
    if (temp_v0 != NULL) {
        temp_v0(arg0);
    }
}

/* 0x01790, 56 bytes */
void func_01790(s16 arg0) {
    s32 (*temp_v0)(s16, s32, s32, void *, s32, s32);

    temp_v0 = func_00EBC(2);
    if (temp_v0 != NULL) {
        temp_v0(arg0);
    }
}

/* 0x017c8, 112 bytes */
s32 func_017C8(s16 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 (*temp_v0)(s16, s32, s32, void *, s32, s32);

    temp_v0 = func_00EBC(3);
    if (temp_v0 != NULL) {
        return temp_v0(arg0, arg1, arg2, arg3);
    }
    return -1;
}

/* 0x01838, 132 bytes */
s32 func_01838(s16 arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5) {
    s32 (*temp_v0)(s16, s32, s32, void *, s32, s32);

    temp_v0 = func_00EBC(4);
    if (temp_v0 != NULL) {
        return temp_v0(arg0, arg1, arg2, arg3, arg4, arg5);
    }
    return -1;
}

/* 0x018bc, 112 bytes */
s32 func_018BC(s16 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 (*temp_v0)(s16, s32, s32, void *, s32, s32);

    temp_v0 = func_00EBC(5);
    if (temp_v0 != NULL) {
        return temp_v0(arg0, arg1, arg2, arg3);
    }
    return -1;
}

/* 0x01930, 56 bytes */
s32 *func_01930(s32 *arg1) {
    arg1->unk24 = func_00548(arg1, arg1->unk28, arg1->unk2C);
    return arg1;
}

/* 0x01968, 52 bytes */
s32 *func_01968(s32 *arg1) {
    arg1->unk4 = func_005A0(arg1->unk0);
    return arg1;
}

/* 0x0199c, 52 bytes */
s32 *func_0199C(s32 *arg1) {
    arg1->unk4 = func_005F0(arg1->unk0);
    return arg1;
}

/* 0x019d0, 52 bytes */
s32 *func_019D0(s32 *arg1) {
    arg1->unk4 = func_0066C((s16) arg1->unk0);
    return arg1;
}

/* 0x01a04, 52 bytes */
s32 *func_01A04(s32 *arg1) {
    arg1->unk4 = func_006C0((s16) arg1->unk0);
    return arg1;
}

/* 0x01a38, 52 bytes */
s32 *func_01A38(s32 *arg1) {
    arg1->unk4 = func_00714(arg1->unk0);
    return arg1;
}

/* 0x01a6c, 48 bytes */
s32 *func_01A6C(s32 *arg1) {
    arg1->unk4 = func_00620(arg1 + 8);
    return arg1;
}

/* 0x01a9c, 76 bytes */
s32 *func_01A9C(s32 *arg1) {
    arg1->unk410 = func_0073C((s16) arg1->unk0, arg1->unk4, arg1 + 8, arg1 + 0x10, arg1 + 0xC, arg1 + 0x210);
    return arg1;
}

/* 0x01ae8, 60 bytes */
s32 *func_01AE8(s32 *arg1) {
    arg1->unk20C = func_007CC((s16) arg1->unk0, arg1->unk4, arg1 + 8, arg1 + 0xC);
    return arg1;
}

/* 0x01b24, 60 bytes */
s32 *func_01B24(s32 *arg1) {
    arg1->unk20C = func_0084C((s16) arg1->unk0, arg1->unk4, arg1 + 8, arg1 + 0xC);
    return arg1;
}

/* 0x01b60, 88 bytes */
void *func_01B60(void *arg1, u32 arg2) {
    if (arg2 < 0x1091U) {
        arg1->unk108C = func_007CC((s16) arg1->unk0, arg1->unk4, arg1 + 8, arg1 + 0xC);
    } else {
        printf("dbcman: send_data2 buffer over (length=%d)\n", arg2);
    }
    return arg1;
}

/* 0x01bb8, 88 bytes */
void *func_01BB8(void *arg1, u32 arg2) {
    if (arg2 < 0x2091U) {
        arg1->unk208C = func_007CC((s16) arg1->unk0, arg1->unk4, arg1 + 8, arg1 + 0xC);
    } else {
        printf("dbcman: send_data3 buffer over (length=%d)\n", arg2);
    }
    return arg1;
}

/* 0x01c10, 52 bytes */
s32 *func_01C10(s32 *arg1) {
    arg1->unk0 = func_008CC(arg1->unk4);
    return arg1;
}

/* 0x01c44, 44 bytes */
s32 *func_01C44(s32 *arg1) {
    *arg1 = func_008F4();
    return arg1;
}

/* 0x01c70, 268 bytes */
s32 *func_01C70(s32 arg0, s32 *arg1) {
    switch (arg0) {
    case -2147478780:
        func_01C10(arg1);
        return arg1;
    case -2147478783:
        func_01930(arg1);
        return arg1;
    case -2147478782:
        func_01968(arg1);
        return arg1;
    case -2147478781:
        func_0199C(arg1);
        return arg1;
    case -2147478763:
        func_019D0(arg1);
        return arg1;
    case -2147478762:
        func_01A04(arg1);
        return arg1;
    case -2147478761:
        func_01A38(arg1);
        return arg1;
    case -2147478760:
        func_01A9C(arg1);
        return arg1;
    case -2147478759:
        func_01AE8(arg1);
        return arg1;
    case -2147478758:
        func_01B24(arg1);
        return arg1;
    case -2147478685:
        func_01C44(arg1);
        return arg1;
    case -2147478755:
        func_01A6C(arg1);
        // fallthrough
    default:
        return arg1;
    }
}

/* 0x01d7c, 152 bytes */
void func_01D7C(void) {
    if (sceSifCheckInit() == 0) {
        printf("yet sif hasn't been init\n");
        sceSifInit();
    }
    sceSifInitRpc(0);
    sceSifSetRpcQueue(&D_02CD0, GetThreadId());
    sceSifRegisterRpc(&D_02D18, 0x80001300, (void *(*)(s32, void *, s32)) func_01C70, &D_02DF8, NULL, NULL, &D_02CD0);
    sceSifRpcLoop(&D_02CD0);
}

/* 0x01e14, 152 bytes */
void func_01E14(void) {
    if (sceSifCheckInit() == 0) {
        printf("yet sif hasn't been init\n");
        sceSifInit();
    }
    sceSifInitRpc(0);
    sceSifSetRpcQueue(&D_02CE8, GetThreadId());
    sceSifRegisterRpc(&D_02D60, 0x8000131B, (void *(*)(s32, void *, s32)) func_01B60, &D_03078, NULL, NULL, &D_02CE8);
    sceSifRpcLoop(&D_02CE8);
}

/* 0x01eac, 152 bytes */
void func_01EAC(void) {
    if (sceSifCheckInit() == 0) {
        printf("yet sif hasn't been init\n");
        sceSifInit();
    }
    sceSifInitRpc(0);
    sceSifSetRpcQueue(&D_02D00, GetThreadId());
    sceSifRegisterRpc(&D_02DA8, 0x8000131C, (void *(*)(s32, void *, s32)) func_01BB8, &D_04178, NULL, NULL, &D_02D00);
    sceSifRpcLoop(&D_02D00);
}

/* 0x01f44, 236 bytes */
s32 func_01F44(void) {
    s32 sp10;
    void (*sp18)();
    s32 sp1C;
    s32 sp20;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    sp10 = 0x02000000;
    sp18 = func_01D7C;
    sp20 = 0x14;
    sp1C = 0x1000;
    temp_v0 = CreateThread(&sp10);
    D_02DEC = temp_v0;
    if ((temp_v0 == 0) || (StartThread(temp_v0, NULL), sp10 = 0x02000000, sp18 = func_01E14, sp20 = 0x14, sp1C = 0x1000, temp_v0_2 = CreateThread(&sp10), D_02DF0 = temp_v0_2, (temp_v0_2 == 0)) || (StartThread(temp_v0_2, NULL), sp10 = 0x02000000, sp18 = func_01EAC, sp20 = 0x14, sp1C = 0x1000, temp_v0_3 = CreateThread(&sp10), D_02DF4 = temp_v0_3, (temp_v0_3 == 0))) {
        return 0;
    }
    StartThread(temp_v0_3, NULL);
    return 1;
}

/* 0x02070, 8 bytes, dbcman export 1, dbcman export 3 */
void func_02070(void) {

}
