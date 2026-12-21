/* SIO2MAN: module "sio2man" version 3.0
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0xf40 bytes, 49 functions, entry 0x634.
 * Imports:
 *   loadcore 1.3: 6:RegisterLibraryEntries
 *   intrman 1.2: 4:RegisterIntrHandler, 5:ReleaseIntrHandler, 6:EnableIntr, 7:DisableIntr, 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   stdio 1.3: 4:printf
 *   dmacman 1.2: 28:sceSetSliceDMA, 32:sceStartDMA, 33:sceSetDMAPriority, 34:sceEnableDMAChannel, 35:sceDisableDMAChannel
 *   thbase 1.2: 4:CreateThread, 6:StartThread, 20:GetThreadId
 *   thevent 1.1: 4:CreateEventFlag, 6:SetEventFlag, 7:iSetEventFlag, 8:ClearEventFlag, 10:WaitEventFlag
 *   thsemap 1.1: 4:CreateSema, 6:SignalSema, 8:WaitSema, 11:ReferSemaStatus
 *   sysclib 1.4: 8:look_ctype_table, 29:strncmp, 36:strtol
 * Exports library "sio2man" 2.4 with 64 entries.
 */
? ReferSemaStatus(s32, ? *);                        // extern
s32 look_ctype_table(s8);                           // extern
? sceDisableDMAChannel(?);                          // extern
? sceEnableDMAChannel(?);                           // extern
? sceSetDMAPriority(?, ?);                          // extern
? sceSetSliceDMA(?, s32, s32, s32, s32);            // extern
? sceStartDMA(?);                                   // extern
void sio2_mc_transfer_init();                       // static
void sio2_pad_transfer_init();                      // static
void sio2_transfer_reset();                         // static
extern ? D_00C60;
static s32 D_00FB8 = 0;
static s32 D_00FC0;
static s32 D_00FCC;
static s32 D_00FD4;
static ? D_00FD8;
static s32 (*D_00FDC)();
static s32 (*D_00FE0)();
static s32 (*D_00FE4)();
static ? (*D_00FE8)();

/* 0x00000, 20 bytes, sio2man export 4, sio2man export 27 */
void sio2_ctrl_set(s32 arg0) {
    *(s32 *)0xBF808268 = arg0;
}

/* 0x00014, 20 bytes, sio2man export 5, sio2man export 28 */
s32 sio2_ctrl_get(void) {
    return *(s32 *)0xBF808268;
}

/* 0x00028, 20 bytes, sio2man export 6, sio2man export 29 */
s32 sio2_stat6c_get(void) {
    return *(s32 *)0xBF80826C;
}

/* 0x0003c, 24 bytes, sio2man export 7, sio2man export 30 */
void sio2_portN_ctrl1_set(s32 arg0, s32 arg1) {
    ((arg0 * 8) + 0xBF810000)->unk-7DC0 = arg1;
}

/* 0x00054, 24 bytes, sio2man export 8, sio2man export 31 */
s32 sio2_portN_ctrl1_get(s32 arg0) {
    return ((arg0 * 8) + 0xBF810000)->unk-7DC0;
}

/* 0x0006c, 24 bytes, sio2man export 9, sio2man export 32 */
void sio2_portN_ctrl2_set(s32 arg0, s32 arg1) {
    ((arg0 * 8) + 0xBF810000)->unk-7DBC = arg1;
}

/* 0x00084, 24 bytes, sio2man export 10, sio2man export 33 */
s32 sio2_portN_ctrl2_get(s32 arg0) {
    return ((arg0 * 8) + 0xBF810000)->unk-7DBC;
}

/* 0x0009c, 20 bytes, sio2man export 11, sio2man export 34 */
s32 sio2_stat70_get(void) {
    return *(s32 *)0xBF808270;
}

/* 0x000b0, 24 bytes, sio2man export 12, sio2man export 35 */
void sio2_regN_set(s32 arg0, s32 arg1) {
    ((arg0 * 4) + 0xBF810000)->unk-7E00 = arg1;
}

/* 0x000c8, 24 bytes, sio2man export 13, sio2man export 36 */
s32 sio2_regN_get(s32 arg0) {
    return ((arg0 * 4) + 0xBF810000)->unk-7E00;
}

/* 0x000e0, 20 bytes, sio2man export 14, sio2man export 37 */
s32 sio2_stat74_get(void) {
    return *(s32 *)0xBF808274;
}

/* 0x000f4, 20 bytes, sio2man export 15, sio2man export 38 */
void sio2_unkn78_set(s32 arg0) {
    *(s32 *)0xBF808278 = arg0;
}

/* 0x00108, 20 bytes, sio2man export 16, sio2man export 39 */
s32 sio2_unkn78_get(void) {
    return *(s32 *)0xBF808278;
}

/* 0x0011c, 20 bytes, sio2man export 17, sio2man export 40 */
void sio2_unkn7c_set(s32 arg0) {
    *(s32 *)0xBF80827C = arg0;
}

/* 0x00130, 20 bytes, sio2man export 18, sio2man export 41 */
s32 sio2_unkn7c_get(void) {
    return *(s32 *)0xBF80827C;
}

/* 0x00144, 16 bytes, sio2man export 19, sio2man export 42 */
void sio2_data_out(u8 arg0) {
    *(u8 *)0xBF808260 = arg0;
}

/* 0x00154, 16 bytes, sio2man export 20, sio2man export 43 */
u8 sio2_data_in(void) {
    return *(u8 *)0xBF808264;
}

/* 0x00164, 20 bytes, sio2man export 21, sio2man export 44 */
void sio2_stat_set(s32 arg0) {
    *(s32 *)0xBF808280 = arg0;
}

/* 0x00178, 20 bytes, sio2man export 22, sio2man export 45 */
s32 sio2_stat_get(void) {
    return *(s32 *)0xBF808280;
}

/* 0x0018c, 32 bytes */
void func_0018C(void) {
    sio2_ctrl_set(0x3BC);
}

/* 0x001ac, 40 bytes */
void func_001AC(void) {
    sio2_ctrl_set(sio2_ctrl_get() | 0xC);
}

/* 0x001d4, 296 bytes */
void func_001D4(void *arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 var_a0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    u8 temp_a0_2;
    void *var_s1;
    void *var_s1_2;

    var_s0 = 0;
    var_s1 = arg0;
    do {
        sio2_portN_ctrl1_set(var_s0, var_s1->unk4);
        temp_a0 = var_s0;
        temp_a1 = var_s1->unk14;
        var_s1 += 4;
        var_s0 += 1;
        sio2_portN_ctrl2_set(temp_a0, temp_a1);
    } while (var_s0 < 4);
    var_s0_2 = 0;
    var_s1_2 = arg0;
    var_a0 = 0;
    do {
        temp_a1_2 = var_s1_2->unk28;
        var_s1_2 += 4;
        var_s0_2 += 1;
        sio2_regN_set(var_a0, temp_a1_2);
        var_a0 = var_s0_2;
    } while (var_s0_2 < 0x10);
    var_s0_3 = 0;
    if (arg0->unk6C > 0) {
        do {
            temp_a0_2 = *(arg0->unk74 + var_s0_3);
            var_s0_3 += 1;
            sio2_data_out(temp_a0_2);
        } while (var_s0_3 < arg0->unk6C);
    }
    if (arg0->unk7C != 0) {
        sceSetSliceDMA(0xB, arg0->unk7C, arg0->unk80, arg0->unk84, 1);
        sceStartDMA(0xB);
    }
    if (arg0->unk88 != 0) {
        sceSetSliceDMA(0xC, arg0->unk88, arg0->unk8C, arg0->unk90, 0);
        sceStartDMA(0xC);
    }
}

/* 0x002fc, 40 bytes */
void func_002FC(void) {
    sio2_ctrl_set(sio2_ctrl_get() | 1);
}

/* 0x00324, 120 bytes */
void func_00324(void *arg0) {
    s32 var_s0;

    arg0->unk0 = sio2_stat6c_get();
    arg0->unk24 = sio2_stat70_get();
    var_s0 = 0;
    arg0->unk68 = sio2_stat74_get();
    if (arg0->unk70 > 0) {
        do {
            *(arg0->unk78 + var_s0) = sio2_data_in();
            var_s0 += 1;
        } while (var_s0 < arg0->unk70);
    }
}

/* 0x0039c, 488 bytes */
void func_0039C(void) {
    ? sp10;
    u32 sp30;
    u32 var_a1;

    // Flowgraph is not reducible, falling back to gotos-only mode.
loop_1:
    WaitEventFlag(D_00FCC.unk0, 0x4155U, 1, &sp30);
    if (!(sp30 & 0x4000)) {
        goto block_6;
    }
    ReferSemaStatus(D_00FC0, &sp10);
    if (sp20 != 0) {
        goto block_4;
    }
    ClearEventFlag(D_00FCC.unk0, -0x4001U);
block_4:
    SignalSema(D_00FC0);
    goto block_18;
block_5:
    ClearEventFlag(D_00FCC.unk0, -0x1001U);
    goto loop_1;
block_6:
    if (!(sp30 & 1)) {
        goto block_8;
    }
    ClearEventFlag(D_00FCC.unk0, -2U);
    var_a1 = 2;
    goto block_17;
block_8:
    if (!(sp30 & 0x40)) {
        goto block_10;
    }
    ClearEventFlag(D_00FCC.unk0, -0x41U);
    var_a1 = 0x80;
    goto block_17;
block_10:
    if (!(sp30 & 0x100)) {
        goto block_12;
    }
    ClearEventFlag(D_00FCC.unk0, -0x101U);
    var_a1 = 0x200;
    goto block_17;
block_12:
    if (!(sp30 & 4)) {
        goto block_14;
    }
    ClearEventFlag(D_00FCC.unk0, -5U);
    var_a1 = 8;
    goto block_17;
block_14:
    if (sp30 & 0x10) {
        goto block_16;
    }
    printf("SIO2_BASIC_THREAD : why I wakeup ? %08lx\n", sp30);
    return;
block_16:
    ClearEventFlag(D_00FCC.unk0, -0x11U);
    var_a1 = 0x20;
block_17:
    SetEventFlag(D_00FCC.unk0, var_a1);
block_18:
    WaitEventFlag(D_00FCC.unk0, 0x1400U, 1, &sp30);
    if (sp30 & 0x1000) {
        goto block_5;
    }
    ClearEventFlag(D_00FCC.unk0, -0x401U);
    func_001AC();
    func_001D4(D_00FCC.unkC);
    func_002FC();
    WaitEventFlag(D_00FCC.unk0, 0x2000U, 0, NULL);
    ClearEventFlag(D_00FCC.unk0, -0x2001U);
    func_00324(D_00FCC.unkC);
    var_a1 = 0x800;
    goto block_17;
}

/* 0x00584, 60 bytes */
s32 func_00584(void *arg0) {
    sio2_stat_set(sio2_stat_get());
    iSetEventFlag(arg0->unk4, 0x2000U);
    return 1;
}

/* 0x005c0, 44 bytes */
void func_005C0(void) {
    s32 sp10;
    s32 sp18;

    sp10 = 2;
    sp18 = 0;
    CreateEventFlag(&sp10);
}

/* 0x005ec, 72 bytes */
void func_005EC(void) {
    s32 sp10;
    void (*sp18)();
    s32 sp1C;
    s32 sp20;

    sp10 = 0x02000000;
    sp18 = func_0039C;
    sp1C = 0x2000;
    sp20 = D_00FD4;
    CreateThread(&sp10);
}

/* 0x00634, 488 bytes, sio2man export 0, module entry */
s32 func_00634(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 var_s0;
    s32 var_s3;
    s32 var_v0;
    s8 **var_s2;
    s8 *temp_v0;

    var_v0 = 1;
    if (RegisterLibraryEntries(&D_00C60) == 0) {
        if (D_00FB8 != 0) {
            return 1;
        }
        var_s3 = 1;
        D_00FB8 = 1;
        D_00FD4 = 0x10;
        var_s2 = arg1 + 4;
        if (arg0 > 1) {
loop_5:
            var_s0 = -1;
            if (strncmp("thpri=", *var_s2, 6U) == 0) {
                temp_v0 = *var_s2;
                if (look_ctype_table(temp_v0->unk6) & 4) {
                    var_s0 = strtol(temp_v0 + 6, NULL, 0xA);
                }
                if ((u32) (var_s0 - 9) < 0x73U) {
                    D_00FD4 = var_s0;
                    goto block_10;
                }
                printf("SIO2MAN:invalid priority_main %d\n", var_s0);
                return 1;
            }
block_10:
            var_s3 += 1;
            var_s2 += 4;
            if (var_s3 >= arg0) {
                goto block_11;
            }
            goto loop_5;
        }
block_11:
        D_00FDC.unk0 = NULL;
        D_00FDC.unk4 = 0;
        D_00FDC.unk8 = 0;
        D_00FDC.unkC = 0;
        func_0018C();
        D_00FDC.unk-10 = func_005C0();
        D_00FDC.unk-C = func_005EC();
        CpuSuspendIntr(&sp20);
        RegisterIntrHandler(0x11, 1, func_00584, &D_00FDC - 0x14);
        EnableIntr(0x11);
        CpuResumeIntr(sp20);
        sceSetDMAPriority(0xB, 3);
        sceSetDMAPriority(0xC, 3);
        sceEnableDMAChannel(0xB);
        sceEnableDMAChannel(0xC);
        sp18 = 1;
        sp10 = 0;
        sp1C = 0x40;
        D_00FC0 = CreateSema(&sp10);
        StartThread(D_00FDC.unk-C, NULL);
        var_v0 = 0;
        // Duplicate return node #12. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x0081c, 88 bytes, sio2man export 2 */
void func_0081C(void) {
    s32 sp10;

    GetThreadId();
    CpuSuspendIntr(&sp10);
    DisableIntr(0x11, NULL);
    ReleaseIntrHandler(0x11);
    CpuResumeIntr(sp10);
    sceDisableDMAChannel(0xB);
    sceDisableDMAChannel(0xC);
}

/* 0x00874, 48 bytes, sio2man export 61 */
void sio2_pad2_transfer_init(void) {
    WaitSema(D_00FC0);
    sio2_pad_transfer_init();
}

/* 0x008a4, 48 bytes, sio2man export 63 */
void sio2_mc2_transfer_init(void) {
    WaitSema(D_00FC0);
    sio2_mc_transfer_init();
}

/* 0x008d4, 48 bytes, sio2man export 62 */
void sio2_transfer_reset3(void) {
    sio2_transfer_reset();
    SignalSema(D_00FC0);
}

/* 0x00904, 80 bytes, sio2man export 23, sio2man export 46 */
void sio2_pad_transfer_init(void) {
    SetEventFlag(D_00FCC, 1U);
    WaitEventFlag(D_00FCC, 2U, 0, NULL);
    ClearEventFlag(D_00FCC, -3U);
}

/* 0x00954, 80 bytes, sio2man export 24, sio2man export 47 */
void sio2_mc_transfer_init(void) {
    SetEventFlag(D_00FCC, 4U);
    WaitEventFlag(D_00FCC, 8U, 0, NULL);
    ClearEventFlag(D_00FCC, -9U);
}

/* 0x009a4, 80 bytes, sio2man export 48 */
void sio2_mtap_transfer_init(void) {
    SetEventFlag(D_00FCC, 0x10U);
    WaitEventFlag(D_00FCC, 0x20U, 0, NULL);
    ClearEventFlag(D_00FCC, -0x21U);
}

/* 0x009f4, 80 bytes, sio2man export 49 */
void sio2_rm_transfer_init(void) {
    SetEventFlag(D_00FCC, 0x40U);
    WaitEventFlag(D_00FCC, 0x80U, 0, NULL);
    ClearEventFlag(D_00FCC, -0x81U);
}

/* 0x00a44, 80 bytes, sio2man export 50 */
void sio2_imode_transfer_init(void) {
    SetEventFlag(D_00FCC, 0x100U);
    WaitEventFlag(D_00FCC, 0x200U, 0, NULL);
    ClearEventFlag(D_00FCC, -0x201U);
}

/* 0x00a94, 88 bytes, sio2man export 25, sio2man export 51 */
s32 sio2_transfer(s32 arg0) {
    D_00FD8.unk0 = arg0;
    SetEventFlag(D_00FD8.unk-C, 0x400U);
    WaitEventFlag(D_00FD8.unk-C, 0x800U, 0, NULL);
    ClearEventFlag(D_00FD8.unk-C, -0x801U);
    return 1;
}

/* 0x00aec, 40 bytes, sio2man export 26, sio2man export 52 */
void sio2_transfer_reset(void) {
    SetEventFlag(D_00FCC, 0x1000U);
}

/* 0x00b14, 16 bytes, sio2man export 53 */
void sio2_mtap_change_slot_set(s32 (*arg0)()) {
    D_00FDC = arg0;
}

/* 0x00b24, 16 bytes, sio2man export 54 */
void sio2_mtap_get_slot_max_set(s32 (*arg0)()) {
    D_00FE0 = arg0;
}

/* 0x00b34, 16 bytes, sio2man export 55 */
void sio2_mtap_get_slot_max2_set(s32 (*arg0)()) {
    D_00FE4 = arg0;
}

/* 0x00b44, 16 bytes, sio2man export 56 */
void sio2_mtap_update_slots_set(? (*arg0)()) {
    D_00FE8 = arg0;
}

/* 0x00b54, 120 bytes, sio2man export 57 */
s32 sio2_mtap_change_slot(void *arg0) {
    s32 var_a1;
    s32 var_v1;
    void *var_a0;

    var_a0 = arg0;
    if (D_00FDC != NULL) {
        var_a1 = D_00FDC();
    } else {
        var_a1 = 1;
        var_v1 = 0;
        do {
            if ((u32) (var_a0->unk0 + 1) < 2U) {
                var_a0->unk10 = 1;
            } else {
                var_a0->unk10 = 0;
                var_a1 = 0;
            }
            var_v1 += 1;
            var_a0 += 4;
        } while (var_v1 < 4);
    }
    return var_a1;
}

/* 0x00bcc, 52 bytes, sio2man export 58 */
s32 sio2_mtap_get_slot_max(void) {
    if (D_00FE0 == NULL) {
        return 1;
    }
    return D_00FE0();
}

/* 0x00c00, 52 bytes, sio2man export 59 */
s32 sio2_mtap_get_slot_max2(void) {
    if (D_00FE4 == NULL) {
        return 1;
    }
    return D_00FE4();
}

/* 0x00c34, 44 bytes, sio2man export 60 */
void sio2_mtap_update_slots(void) {
    if (D_00FE8 != NULL) {
        D_00FE8();
    }
}

/* 0x00d78, 8 bytes, sio2man export 1, sio2man export 3 */
void func_00D78(void) {

}
