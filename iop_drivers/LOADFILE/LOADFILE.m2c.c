/* LOADFILE: module "LoadModuleByEE" version 2.2
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x1a60 bytes, 32 functions, entry 0x0.
 * Imports:
 *   sysmem 1.1: 4:AllocSysMemory, 5:FreeSysMemory
 *   loadcore 1.3: 5:FlushDcache, 12:QueryBootMode
 *   intrman 1.2: 9:CpuEnableIntr, 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   sysclib 1.4: 12:memcpy, 22:strcmp
 *   stdio 1.3: 4:printf
 *   ioman 1.4: 4:io_open, 5:io_close, 6:io_read, 8:io_lseek
 *   sifman 1.1: 7:sceSifSetDma, 8:sceSifDmaStat
 *   sifcmd 1.1: 14:sceSifInitRpc, 17:sceSifRegisterRpc, 19:sceSifSetRpcQueue, 22:sceSifRpcLoop
 *   modload 1.6: 7:LoadStartModule, 8:StartModule, 10:LoadModuleBuffer, 11:LoadStartKelfModule, 14:GetLoadfileCallbacks, 15:IsIllegalBootDevice, 20:StopModule, 21:UnloadModule, 22:SearchModuleByName, 23:SearchModuleByAddress
 *   thbase 1.2: 4:CreateThread, 6:StartThread, 20:GetThreadId
 */
? FlushDcache();                                    // extern
? GetLoadfileCallbacks(s32 (**)(s32, s32 *, s32 *), ? (**)(s32 (**)(u32 *, s32 *, s32, s32 (*)(void *, u32 *, s32)))); // extern
s32 IsIllegalBootDevice(s32);                       // extern
s32 LoadModuleBuffer(s32);                          // extern
s32 LoadStartKelfModule(s32, s32, s32, ? *);        // extern
s32 LoadStartModule(s32, s32, s32, ? *);            // extern
void *QueryBootMode(?);                             // extern
s32 SearchModuleByAddress(s32);                     // extern
s32 SearchModuleByName(s32);                        // extern
s32 StartModule(s32, ? *, s32, void *, ? *);        // extern
s32 StopModule(s32, s32, s32, ? *);                 // extern
s32 UnloadModule(s32);                              // extern
? io_close(s32);                                    // extern
? io_lseek(void *, u32, ?);                         // extern
s32 io_open(s32, ?);                                // extern
s32 io_read(void *, ? *, u32);                      // extern
s32 sceSifSetDma(s32 *, ?);                         // extern
s32 func_000C8();                                   // static
s32 *func_00150(s32 *arg0);                         // static
s32 *func_001FC(s32 *arg0);                         // static
s32 *func_00240(s8 **arg0);                         // static
s32 *func_002F8(s8 **arg0);                         // static
s32 *func_00360(void *arg0);                        // static
void func_003D0(void *arg0);                        // static
s32 *func_00434(void *arg0);                        // static
s32 *func_004AC(void *arg0);                        // static
s32 *func_004F0(s32 *arg0);                         // static
s32 *func_00520(void *arg0);                        // static
s32 *func_0054C(s32 *arg0);                         // static
void *func_0057C(s32, void *, s32);                 // static
s32 func_014A0(s32 arg0, s8 *arg1, s8 *arg2, s32 *arg3, s32 *arg4); // static
s32 func_01510(s32 arg0, s8 *arg1, s8 *arg2, s32 *arg3, s32 *arg4); // static
? *func_01590(s32 arg1, ?);                         // static
? *func_01648(u32 arg0);                            // static
void func_016F4(? *arg0);                           // static
extern ? *D_01D10;
static s32 D_01C9C[3] = { 0x30303832, (s32) "LoadModuleByEE", 0x202 };
static s32 *(*D_01CA8[0xE])(void *) = {
    ((s32 *(*)(void *)) func_00150),
    ((s32 *(*)(void *)) func_00240),
    ((s32 *(*)(void *)) func_003D0),
    func_00360,
    ((s32 *(*)(void *)) func_001FC),
    ((s32 *(*)(void *)) func_002F8),
    func_00434,
    func_004AC,
    ((s32 *(*)(void *)) func_004F0),
    func_00520,
    ((s32 *(*)(void *)) func_0054C),
    NULL,
    NULL,
    NULL,
};
static ? D_01CE0;                                   // unable to generate initializer: unknown type
static ? *D_01D00 = NULL;
static ? D_01D20;
static ? D_01D38;
static ? D_01D80;
static s32 D_01F80;
static ? D_01F84;
static ? D_01F90;
static ? D_01FA0;
static s8 D_01BA8 = 0x2E;                           // const
static s8 D_01BAC = 0xA;                            // const
static s8 D_01C60[0x10] = { 0x61, 0x6C, 0x6C, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }; // const
static s8 D_01C70[0x20] = {
    0x6D,
    0x65,
    0x6D,
    0x6F,
    0x72,
    0x79,
    0x20,
    0x61,
    0x6C,
    0x6C,
    0x6F,
    0x63,
    0x61,
    0x74,
    0x69,
    0x6F,
    0x6E,
    0x20,
    0x66,
    0x61,
    0x69,
    0x6C,
    0x65,
    0x64,
    0x2E,
    0xA,
    0,
    0,
    0,
    0,
    0,
    0,
}; // const

/* 0x00000, 200 bytes, module entry */
s32 func_00000(void) {
    s32 sp10;
    s32 sp14;
    s32 (*sp18)();
    s32 sp1C;
    s32 sp20;
    s32 temp_v0_2;
    s32 temp_v1;
    s8 *var_a0;
    void *temp_v0;

    FlushDcache();
    temp_v0 = QueryBootMode(3);
    if (temp_v0 != NULL) {
        temp_v1 = temp_v0->unk4;
        if (temp_v1 & 1) {
            var_a0 = " No SIF service(loadfile)\n";
            goto block_5;
        }
        if (temp_v1 & 2) {
            var_a0 = " No LoadFile service\n";
block_5:
            printf(var_a0);
            return 1;
        }
        goto block_6;
    }
block_6:
    CpuEnableIntr();
    sp10 = 0x02000000;
    sp18 = func_000C8;
    sp20 = 0x58;
    sp1C = 0x1000;
    sp14 = 0;
    temp_v0_2 = CreateThread(&sp10);
    if (temp_v0_2 <= 0) {
        return 1;
    }
    StartThread(temp_v0_2, NULL);
    return 0;
}

/* 0x000c8, 136 bytes */
s32 func_000C8(void) {
    printf("Load File service.(99/11/05)\n");
    sceSifInitRpc(0);
    sceSifSetRpcQueue(&D_01D20, GetThreadId());
    sceSifRegisterRpc(&D_01D38, 0x80000006, func_0057C, &D_01D80, NULL, NULL, &D_01D20);
    sceSifRpcLoop(&D_01D20);
    return 0;
}

/* 0x00150, 172 bytes */
s32 *func_00150(s32 *arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = arg0 + 8;
    if (IsIllegalBootDevice(temp_s1) == 0) {
        temp_s0 = arg0 + 0x104;
        printf("loadmodule: fname %s args %d arg %s\n", temp_s1, *arg0, temp_s0);
        temp_v0 = LoadStartModule(temp_s1, *arg0, temp_s0, &D_01F84);
        D_01F84.unk-4 = temp_v0;
        printf("loadmodule: id %d, ret %d\n", temp_v0, D_01F84.unk0);
        return &D_01F84 - 4;
    }
    D_01F80 = -0xC9;
    return &D_01F80;
}

/* 0x001fc, 68 bytes */
s32 *func_001FC(s32 *arg0) {
    D_01F84.unk-4 = LoadStartKelfModule(arg0 + 8, *arg0, arg0 + 0x104, &D_01F84);
    return &D_01F84 - 4;
}

/* 0x00240, 184 bytes */
s32 *func_00240(s8 **arg0) {
    s32 sp18;
    s32 sp1C;
    s32 temp_s1;
    s32 temp_v0;
    s8 *temp_s0;

    temp_s1 = arg0 + 8;
    if (IsIllegalBootDevice(temp_s1) != 0) {
        D_01F80.unk0 = 0;
        return &D_01F80;
    }
    temp_s0 = arg0 + 0x104;
    printf("loadelf: fname %s secname %s\n", temp_s1, temp_s0);
    temp_v0 = func_014A0(temp_s1, *arg0, temp_s0, &sp18, &sp1C);
    D_01F80.unk0 = temp_v0;
    if (temp_v0 < 0) {
        D_01F80.unk0 = 0;
    } else {
        D_01F80.unk8 = 0;
        D_01F80.unk0 = sp18;
        D_01F80.unk4 = sp1C;
    }
    return &D_01F80;
}

/* 0x002f8, 104 bytes */
s32 *func_002F8(s8 **arg0) {
    s32 sp18;
    s32 sp1C;
    s32 temp_v0;

    temp_v0 = func_01510(arg0 + 8, *arg0, arg0 + 0x104, &sp18, &sp1C);
    D_01F80.unk0 = temp_v0;
    if (temp_v0 < 0) {
        D_01F80.unk0 = 0;
    } else {
        D_01F80.unk8 = 0;
        D_01F80.unk0 = sp18;
        D_01F80.unk4 = sp1C;
    }
    return &D_01F80;
}

/* 0x00360, 112 bytes */
s32 *func_00360(void *arg0) {
    s32 temp_v1;
    u8 *temp_a0;

    temp_v1 = arg0->unk4;
    temp_a0 = arg0->unk0;
    switch (temp_v1) {                              // irregular
    case 0:
        D_01F80 = (u8) *temp_a0;
        break;
    case 1:
        D_01F80 = (u16) *temp_a0;
        break;
    case 2:
        D_01F80 = (s32) *temp_a0;
        break;
    }
    return &D_01F80;
}

/* 0x003d0, 100 bytes */
void func_003D0(void *arg0) {
    s32 temp_v1;
    u8 *temp_a1;

    temp_v1 = arg0->unk4;
    temp_a1 = arg0->unk0;
    switch (temp_v1) {                              // irregular
    case 0:
        *temp_a1 = arg0->unk8;
        break;
    case 1:
        *temp_a1 = (u16) arg0->unk8;
        break;
    case 2:
        *temp_a1 = (s32) arg0->unk8;
        break;
    }
    D_01F80 = 0;
}

/* 0x00434, 120 bytes */
s32 *func_00434(void *arg0) {
    s32 temp_v0;

    temp_v0 = LoadModuleBuffer(arg0->unk0);
    if (temp_v0 < 0) {
        D_01F80 = temp_v0;
    } else {
        D_01F84.unk-4 = StartModule(temp_v0, "LBbyEE", arg0->unk4, arg0 + 0x104, &D_01F84);
    }
    return &D_01F80;
}

/* 0x004ac, 68 bytes */
s32 *func_004AC(void *arg0) {
    D_01F84.unk-4 = StopModule(arg0->unk0, arg0->unk4, arg0 + 0x104, &D_01F84);
    return &D_01F84 - 4;
}

/* 0x004f0, 48 bytes */
s32 *func_004F0(s32 *arg0) {
    D_01F80 = UnloadModule(*arg0);
    return &D_01F80;
}

/* 0x00520, 44 bytes */
s32 *func_00520(void *arg0) {
    D_01F80 = SearchModuleByName(arg0 + 8);
    return &D_01F80;
}

/* 0x0054c, 48 bytes */
s32 *func_0054C(s32 *arg0) {
    D_01F80 = SearchModuleByAddress(*arg0);
    return &D_01F80;
}

/* 0x0057c, 100 bytes */
void *func_0057C(s32 arg0, void *arg1, s32 arg2) {
    s32 *var_v0;

    if ((u32) arg0 < 0xBU) {
        return D_01CA8[arg0](arg1);
    }
    var_v0 = NULL;
    if (arg0 == 0xFF) {
        var_v0 = &D_01F80;
        D_01F80 = *D_01C9C;
    }
    return var_v0;
}

/* 0x005e0, 84 bytes */
s32 func_005E0(void **arg0) {
    s32 var_v0;
    void *temp_a0;

    temp_a0 = *arg0;
    var_v0 = -1;
    if (temp_a0->unk0 == 0x7F) {
        var_v0 = -1;
        if (temp_a0->unk1 == 0x45) {
            var_v0 = -1;
            if (temp_a0->unk2 == 0x4C) {
                var_v0 = 0;
                if (temp_a0->unk3 != 0x46) {
                    var_v0 = -1;
                }
            }
        }
    }
    return var_v0;
}

/* 0x00634, 172 bytes */
s32 func_00634(s32 *arg0) {
    s32 var_v0;
    u8 temp_v1;

    temp_v1 = arg0->unk14;
    var_v0 = -1;
    if (temp_v1 == 1) {
        if (arg0->unk15 != temp_v1) {
            return -2;
        }
        if (arg0->unk20 != 2) {
            return -3;
        }
        if (arg0->unk22 != 8) {
            return -4;
        }
        if (arg0->unk38 != 0x34) {
            return -5;
        }
        var_v0 = -6;
        if ((arg0->unk3A == 0x20) && ((arg0->unk40 == 0) || (var_v0 = -7, (arg0->unk3E == 0x28)))) {
            var_v0 = 1;
        }
        // Duplicate return node #13. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x006e0, 296 bytes */
s32 func_006E0(u32 *arg0, s32 *arg1) {
    s32 var_v0;
    s32 var_v1;
    s8 *var_a0;
    void **temp_s0;
    void *temp_v0;
    void *var_a0_2;

    temp_s0 = arg0 + ((arg0->unk28 * 0x10) + 8);
    var_v0 = func_005E0(temp_s0);
    var_a0 = "File is not ELF format(%d)\n";
    var_v1 = arg1 + 0x10;
    if (var_v0 >= 0) {
        var_a0_2 = *temp_s0;
        temp_v0 = var_a0_2 + 0x30;
        if (((s32) var_a0_2 | var_v1) & 3) {
            do {
                var_v1->unk0 = (unaligned s32) var_a0_2->unk0;
                var_v1->unk4 = (unaligned s32) var_a0_2->unk4;
                var_v1->unk8 = (unaligned s32) var_a0_2->unk8;
                var_v1->unkC = (unaligned s32) var_a0_2->unkC;
                var_a0_2 += 0x10;
                var_v1 += 0x10;
            } while (var_a0_2 != temp_v0);
        } else {
            do {
                var_v1->unk0 = (s32) var_a0_2->unk0;
                var_v1->unk4 = (s32) var_a0_2->unk4;
                var_v1->unk8 = (s32) var_a0_2->unk8;
                var_v1->unkC = (s32) var_a0_2->unkC;
                var_a0_2 += 0x10;
                var_v1 += 0x10;
            } while (var_a0_2 != temp_v0);
        }
        *var_v1 = (unaligned s32) var_a0_2->unk0;
        var_v0 = func_00634(arg1);
        if (var_v0 >= 0) {
            return 0;
        }
        var_a0 = "File is not for target architecture(%d)\n";
        goto block_8;
    }
block_8:
    printf(var_a0, var_v0);
    return -0xC9;
}

/* 0x00808, 136 bytes */
s32 func_00808(u32 *arg0, s32 *arg1) {
    ? *temp_v0;
    u32 temp_lo;

    temp_lo = arg1->unk3A * arg1->unk3C;
    temp_v0 = func_01648(temp_lo);
    arg1->unk44 = temp_v0;
    if (temp_v0 != NULL) {
        memcpy(temp_v0, (arg0 + (arg0->unk28 * 0x10))->unk8 + arg1->unk2C, temp_lo);
        return 0;
    }
    return -0x190;
}

/* 0x00890, 144 bytes */
s32 func_00890(s32 *arg0) {
    ? *temp_v0;
    s32 var_v0;
    u32 temp_lo;

    io_lseek(arg0->unk0, arg0->unk30, 0);
    temp_lo = arg0->unk3E * arg0->unk40;
    temp_v0 = func_01648(temp_lo);
    arg0->unk48 = temp_v0;
    if (temp_v0 == NULL) {
        return -0x190;
    }
    var_v0 = 0;
    if (io_read(arg0->unk0, temp_v0, temp_lo) != temp_lo) {
        func_016F4(arg0->unk48);
        var_v0 = -0xCC;
        arg0->unk48 = NULL;
    }
    return var_v0;
}

/* 0x00920, 244 bytes */
s32 func_00920(s32 *arg0) {
    ? *temp_v0;
    s32 var_v0;
    void *temp_s0;

    temp_s0 = arg0->unk48 + (arg0->unk42 * 0x28);
    if ((temp_s0->unk4 != 3) || (temp_s0->unk8 != 0) || (temp_s0->unk18 != 0) || (temp_s0->unk1C != 0)) {
        arg0->unk8 = NULL;
        return -0xC9;
    }
    temp_v0 = func_01648(temp_s0->unk14);
    arg0->unk8 = temp_v0;
    if (temp_v0 == NULL) {
        return -0x190;
    }
    io_lseek(arg0->unk0, temp_s0->unk10, 0);
    var_v0 = 0;
    if (io_read(arg0->unk0, arg0->unk8, temp_s0->unk14) != temp_s0->unk14) {
        func_016F4(arg0->unk8);
        var_v0 = -0xCC;
        arg0->unk8 = NULL;
    }
    return var_v0;
}

/* 0x00a14, 152 bytes */
void func_00A14(s32 arg0, ? *arg1) {
    s32 sp0;
    u32 sp4;
    s32 var_a3;
    s32 var_t0;
    s32 var_v0;
    void *temp_v0;
    void *var_a2;
    void *var_t1;

    var_t0 = 1;
    if (arg0 > 1) {
        var_t1 = arg1 + 8;
        do {
            sp0 = var_t1->unk0;
            var_a3 = var_t0 - 1;
            sp4 = var_t1->unk4;
            if (var_a3 >= 0) {
                var_a2 = (var_a3 * 8) + arg1;
loop_4:
                var_v0 = var_a3 * 8;
                if (sp4 < (u32) var_a2->unk4) {
                    var_a2->unk8 = (s32) var_a2->unk0;
                    var_a2->unkC = (u32) var_a2->unk4;
                    var_a3 -= 1;
                    var_a2 -= 8;
                    if (var_a3 < 0) {
                        goto block_6;
                    }
                    goto loop_4;
                }
            } else {
block_6:
                var_v0 = var_a3 * 8;
            }
            temp_v0 = var_v0 + arg1;
            temp_v0->unk8 = sp0;
            temp_v0->unkC = sp4;
            var_t0 += 1;
            var_t1 += 8;
        } while (var_t0 < arg0);
    }
}

/* 0x00aac, 108 bytes */
s32 func_00AAC(void *arg1) {
    s32 temp_v0;
    void *temp_s0;

    temp_s0 = arg1 + ((arg1->unk28 * 0x10) + 8);
    temp_s0->unk4 = (s32) arg1->unk4;
    temp_v0 = io_read(temp_s0->unk0, arg1->unk0);
    temp_s0->unk8 = temp_v0;
    arg1->unk4 = (s32) (arg1->unk4 + temp_v0);
    return 0;
}

/* 0x00b18, 684 bytes */
s32 func_00B18(u32 *arg0, s32 *arg1, s32 arg2, s32 (*arg3)(void *, u32 *, s32)) {
    s32 sp10;
    s32 sp14;
    u32 sp18;
    s32 sp1C;
    ? sp20;
    s32 sp120;
    s32 sp124;
    ? *var_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 var_a2;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s5;
    s32 var_v0;
    u32 temp_s0;
    u32 temp_v1_2;
    u32 var_s1;
    u32 var_s3;
    void *temp_s2;
    void *temp_s6;
    void *temp_v1;

    var_a2 = arg2;
    if (arg1->unk44 == 0) {
        return -0xC9;
    }
    var_s4 = 0;
    sp124 = 0;
    if (arg1->unk3C != 0) {
        var_a2 = 1;
        var_a0 = &sp20;
        do {
            temp_a1 = var_s4 << 5;
            temp_v1 = temp_a1 + arg1->unk44;
            if ((temp_v1->unk0 == 1) && (temp_v1->unk10 != 0)) {
                var_a0->unk0 = var_s4;
                sp124 += 1;
                var_a0->unk4 = (s32) (temp_a1 + arg1->unk44)->unk4;
                var_a0 += 8;
            }
            var_s4 += 1;
        } while (var_s4 < (s32) arg1->unk3C);
    }
    func_00A14(sp124, &sp20, var_a2);
    var_s4_2 = 0;
    printf("Input ELF format filename = %s\n", arg1->unk4);
    var_s5 = 0;
    if (sp124 > 0) {
loop_9:
        temp_a1_2 = (sp + (var_s4_2 * 8))->unk20;
        temp_s6 = arg1->unk44 + (temp_a1_2 << 5);
        var_s3 = temp_s6->unk10;
        printf("%d %08x %08x ", temp_a1_2, temp_s6->unk8, var_s3);
        if (var_s3 != 0) {
loop_10:
            printf(&D_01BA8);
            temp_s2 = arg0 + ((arg0->unk28 * 0x10) + 8);
            do {

            } while (sceSifDmaStat(temp_s2->unkC) >= 0);
            temp_s0 = temp_s6->unk4 + var_s5;
            if (temp_s0 >= (u32) arg0->unk4) {
loop_13:
                var_v0 = -0xCC;
                if (arg3(arg1->unk0, arg0, arg2) == 0) {
                    if (temp_s0 < (u32) arg0->unk4) {
                        goto block_15;
                    }
                    goto loop_13;
                }
            } else {
block_15:
                temp_a1_3 = temp_s0 - temp_s2->unk4;
                temp_v1_2 = temp_s2->unk8 - temp_a1_3;
                var_s1 = var_s3;
                if (temp_v1_2 < var_s3) {
                    var_s1 = temp_v1_2;
                }
                sp10 = temp_s2->unk0 + temp_a1_3;
                var_s3 -= var_s1;
                sp18 = var_s1;
                sp1C = 0;
                sp14 = temp_s6->unk8 + var_s5;
                CpuSuspendIntr(&sp120);
                var_s5 += var_s1;
                temp_s2->unkC = sceSifSetDma(&sp10, 1);
                CpuResumeIntr(sp120);
                if (var_s3 != 0) {
                    arg0->unk28 = (s32) ((arg0->unk28 + 1) & 1);
                    goto loop_10;
                }
                goto block_19;
            }
        } else {
block_19:
            var_s4_2 += 1;
            printf(&D_01BAC);
            var_s5 = 0;
            if (var_s4_2 >= sp124) {
                goto block_20;
            }
            goto loop_9;
        }
    } else {
block_20:
        printf("Loaded, %s\n", arg1->unk4);
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x00dc4, 644 bytes */
s32 func_00DC4(u32 *arg0, s32 *arg1, s8 *arg3) {
    s32 sp10;
    s32 sp14;
    u32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 temp_a1;
    s32 var_s0;
    s32 var_s1;
    s32 var_s5;
    s32 var_v0;
    u32 temp_s0;
    u32 temp_v1;
    u32 var_s1_2;
    u32 var_s4;
    void *temp_s2;
    void *var_s3;

    var_s3 = NULL;
    var_v0 = -0xCC;
    if (io_read(arg1->unk0, arg1 + 0x10, 0x34U) == 0x34) {
        var_v0 = func_00890(arg1);
        if (var_v0 >= 0) {
            var_v0 = func_00920(arg1);
            if (var_v0 >= 0) {
                var_s1 = 0;
                if ((s32) arg1->unk40 > 0) {
                    var_s0 = 0;
loop_5:
                    var_s3 = arg1->unk48 + var_s0;
                    if ((strcmp(arg1->unk8 + var_s3->unk0, arg3) != 0) || (var_s3->unk14 == 0)) {
                        var_s3 = NULL;
                        var_s1 += 1;
                        var_s0 += 0x28;
                        if (var_s1 < (s32) arg1->unk40) {
                            goto loop_5;
                        }
                    }
                }
                var_v0 = -0xC9;
                if (var_s3 != NULL) {
                    if ((u32) var_s3->unkC <= 0x7FFFFU) {
                        return -0xC9;
                    }
                    var_s5 = 0;
                    io_lseek((void *) arg1->unk0, var_s3->unk10, 0);
                    arg0->unk4 = (u32) var_s3->unk10;
                    var_s4 = var_s3->unk14;
                    printf("%s: %08x %08x ", arg3, var_s3->unkC, var_s4);
                    if (var_s4 != 0) {
loop_12:
                        printf(&D_01BA8);
                        temp_s2 = arg0 + ((arg0->unk28 * 0x10) + 8);
                        do {

                        } while (sceSifDmaStat(temp_s2->unkC) >= 0);
                        temp_s0 = var_s3->unk10 + var_s5;
                        if (temp_s0 >= (u32) arg0->unk4) {
                            do {
                                func_00AAC((void *) arg1->unk0, arg0, 0);
                            } while (temp_s0 >= (u32) arg0->unk4);
                        }
                        temp_a1 = temp_s0 - temp_s2->unk4;
                        temp_v1 = temp_s2->unk8 - temp_a1;
                        var_s1_2 = var_s4;
                        if (temp_v1 < var_s4) {
                            var_s1_2 = temp_v1;
                        }
                        sp10 = temp_s2->unk0 + temp_a1;
                        var_s4 -= var_s1_2;
                        sp18 = var_s1_2;
                        sp1C = 0;
                        sp14 = var_s3->unkC + var_s5;
                        CpuSuspendIntr(&sp20);
                        var_s5 += var_s1_2;
                        temp_s2->unkC = sceSifSetDma(&sp10, 1);
                        CpuResumeIntr(sp20);
                        if (var_s4 != 0) {
                            arg0->unk28 = (s32) ((arg0->unk28 + 1) & 1);
                            goto loop_12;
                        }
                    }
                    printf("\nLoaded, %s:%s\n", arg1->unk4, arg3);
                    var_v0 = 0;
                    // Duplicate return node #21. Try simplifying control flow for better match
                    return var_v0;
                }
                // Duplicate return node #21. Try simplifying control flow for better match
                return var_v0;
            }
        }
    }
    return var_v0;
}

/* 0x01048, 320 bytes */
s32 func_01048(u32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 var_a0;
    s32 var_v0;
    u16 temp_v0;
    void *var_v1;

    func_00AAC(arg1->unk0, arg0, 0);
    var_v0 = func_006E0(arg0, arg1);
    if (var_v0 >= 0) {
        var_v0 = func_00808(arg0, arg1);
        if (var_v0 >= 0) {
            temp_v0 = arg1->unk3C;
            var_a0 = 0;
            if (temp_v0 != 0) {
                var_v1 = arg1->unk44;
loop_4:
                if ((var_v1->unk0 != 1) || (var_v1->unk10 == 0) || (var_v0 = -0xC9, (((u32) var_v1->unk8 > 0x7FFFFU) != 0))) {
                    var_a0 += 1;
                    var_v1 += 0x20;
                    if (var_a0 >= (s32) temp_v0) {
                        goto block_8;
                    }
                    goto loop_4;
                }
            } else {
block_8:
                var_v0 = func_00B18(arg0, arg1, 0, func_00AAC);
                if (var_v0 >= 0) {
                    *arg2 = arg1->unk28;
                    *arg3 = 0;
                    printf("start address %#08x\n", *arg2);
                    printf("gp address %#08x\n", *arg3);
                    var_v0 = 0;
                }
            }
        }
    }
    return var_v0;
}

/* 0x01188, 36 bytes */
void func_01188(s32 *arg0) {
    arg0->unk0 = -1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk44 = 0;
    arg0->unk48 = 0;
    arg0->unk4C = 0;
}

/* 0x011ac, 756 bytes */
s32 func_011AC(s32 arg0, s8 *arg1, s8 *arg2, s32 *arg3, s32 *arg4, s32 arg5) {
    u32 sp18;
    s32 sp1C;
    s32 sp40;
    s32 sp48;
    s32 sp4C;
    s32 (*sp98)(u32 *, s32 *, s32, s32 (*)(void *, u32 *, s32));
    s32 (*sp9C)(u32 *, s32 *);
    s32 (*spA0)(u32 *, s32 *);
    ? *(*spA4)(u32);
    void (*spA8)(? *);
    s32 spB8;
    s32 (*spBC)(s32, s32 *, s32 *);
    ? (*spC0)(s32 (**)(u32 *, s32 *, s32, s32 (*)(void *, u32 *, s32)));
    s32 spC4;
    s32 spC8;
    ? *temp_v0_2;
    s32 temp_lo;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    u32 *var_v1;
    u32 var_s0_3;
    void *temp_s2;

    printf("%s", &D_01CE0);
    func_01188(&sp48);
    sp4C = arg0;
    temp_v0 = io_open(arg0, 1);
    sp48 = temp_v0;
    if (temp_v0 < 0) {
        printf("Cannot openfile\n");
        return -0xCB;
    }
    temp_v0_2 = func_01590(0, 0x10000);
    var_s1 = 0x20000;
    if (temp_v0_2 == NULL) {
        printf("Error Can't Get heap buffer\n");
        goto block_8;
    }
    var_s0_2 = 0;
loop_5:
    CpuSuspendIntr(&spB8);
    temp_s2 = AllocSysMemory(1, var_s1, NULL);
    CpuResumeIntr(spB8);
    var_s1 = var_s1 / 2;
    if (temp_s2 == NULL) {
        var_s0_2 += 1;
        if (var_s0_2 >= 8) {
            printf("Error Can't Get read buffer\n");
            FreeSysMemory(temp_v0_2);
block_8:
            io_close(sp48);
            return -0x190;
        }
        goto loop_5;
    }
    var_s0_3 = 0;
    var_v1 = &sp18;
    sp40 = 0;
    sp18 = (u32) var_s1 >> 1;
    sp1C = 0;
    do {
        temp_lo = sp18 * var_s0_3;
        var_v1->unkC = 0;
        var_v1->unk10 = 0;
        var_v1->unk14 = 0;
        var_s0_3 += 1;
        var_v1->unk8 = (void *) (temp_s2 + temp_lo);
        var_v1 += 0x10;
    } while (var_s0_3 < 2U);
    var_s0 = -0xC9;
    if (arg5 != 0) {
        GetLoadfileCallbacks(&spBC, &spC0);
        if (spC0 != NULL) {
            sp98 = func_00B18;
            sp9C = func_006E0;
            spA0 = func_00808;
            spA4 = func_01648;
            spA8 = func_016F4;
            spC0(&sp98);
            if ((spBC != NULL) && (spBC(arg0, &spC4, &spC8) != 0)) {
                if (spAC != NULL) {
                    var_s0 = spAC(&sp18, &sp48, spC4, spC8, arg3, arg4);
                }
            } else if (spB0 != NULL) {
                var_s0 = spB0(&sp18, &sp48, arg3, arg4);
            }
        }
    } else if (strcmp(arg2, D_01C60) == 0) {
        var_s0 = func_01048(&sp18, &sp48, arg3, arg4);
    } else {
        var_s0 = func_00DC4(&sp18, &sp48, arg1, arg2);
    }
    FreeSysMemory(temp_s2);
    FreeSysMemory(temp_v0_2);
    io_close(sp48);
    return var_s0;
}

/* 0x014a0, 112 bytes */
s32 func_014A0(s32 arg0, s8 *arg1, s8 *arg2, s32 *arg3, s32 *arg4) {
    s32 var_v0;

    var_v0 = -0xC9;
    if (IsIllegalBootDevice() == 0) {
        var_v0 = func_011AC(arg0, arg1, arg2, arg3, arg4, 0);
    }
    return var_v0;
}

/* 0x01510, 128 bytes */
s32 func_01510(s32 arg0, s8 *arg1, s8 *arg2, s32 *arg3, s32 *arg4) {
    s32 var_v0;

    var_v0 = -0x195;
    if (strcmp(arg2, D_01C60) == 0) {
        var_v0 = func_011AC(arg0, arg1, arg2, arg3, arg4, 1);
    }
    return var_v0;
}

/* 0x01590, 184 bytes */
? *func_01590(s32 arg1) {
    s32 sp10;
    ? *temp_v1_2;
    s32 var_s0;
    s32 var_s0_2;
    void *temp_v1;

    var_s0 = arg1;
    if (var_s0 & 7) {
        var_s0_2 = var_s0 - 1;
        do {
            var_s0_2 -= 1;
        } while (var_s0_2 & 7);
        var_s0 = var_s0_2 + 1;
    }
    CpuSuspendIntr(&sp10);
    D_01D00 = AllocSysMemory(1, var_s0, NULL);
    CpuResumeIntr(sp10);
    temp_v1 = D_01D00 + var_s0;
    if (D_01D00 != NULL) {
        temp_v1->unk-8 = (? *) D_01D00;
        temp_v1_2 = temp_v1 - 8;
        temp_v1_2->unk4 = 0;
        D_01D00->unk0 = temp_v1_2;
        D_01D00->unk4 = (s32) (((u32) (var_s0 + 7) >> 3) - 1);
        return D_01D00;
    }
    printf(D_01C70);
    return D_01D00;
}

/* 0x01648, 172 bytes */
? *func_01648(u32 arg0) {
    ? *var_a0;
    ? *var_a2;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;
    u32 var_a0_2;

    var_a0_2 = arg0;
    var_v0 = var_a0_2 & 7;
    if (var_a0_2 == 0) {
        return NULL;
    }
loop_3:
    var_a0_2 += 1;
    if (var_v0 != 0) {
        var_v0 = var_a0_2 & 7;
        goto loop_3;
    }
    var_a2 = D_01D00;
    temp_a1 = ((u32) (var_a0_2 - 1 + 7) >> 3) + 1;
    var_a0 = *var_a2;
loop_5:
    temp_v1 = var_a0->unk4;
    if (temp_v1 >= temp_a1) {
        temp_v0 = temp_v1 - temp_a1;
        if (temp_v1 == temp_a1) {
            *var_a2 = var_a0->unk0;
        } else {
            var_a0->unk4 = temp_v0;
            var_a0 += temp_v0 * 8;
            var_a0->unk4 = temp_a1;
        }
        D_01D00 = var_a2;
        return var_a0 + 8;
    }
    var_a2 = var_a0;
    if (var_a0 != D_01D00) {
        var_a0 = var_a0->unk0;
        goto loop_5;
    }
    return NULL;
}

/* 0x016f4, 320 bytes */
void func_016F4(? *arg0) {
    ? *temp_v1;
    ? *var_a1;
    s32 temp_a0;
    s32 temp_v0_2;
    s32 temp_v1_2;
    u32 temp_a2;
    void *temp_v0;

    var_a1 = D_01D00;
    temp_a2 = arg0 - 8;
loop_5:
    if (((u32) var_a1 >= temp_a2) || (temp_a2 >= (u32) var_a1->unk0)) {
        temp_v1 = var_a1->unk0;
        if (((u32) var_a1 < (u32) temp_v1) || (((u32) var_a1 >= temp_a2) && (temp_a2 >= (u32) temp_v1))) {
            var_a1 = temp_v1;
            goto loop_5;
        }
    }
    D_01FA0.unk0 = temp_a2;
    D_01FA0.unk8 = (s32) temp_a2->unk4;
    D_01F90.unk0 = var_a1;
    D_01FA0.unk4 = (? *) temp_a2->unk0;
    D_01F90.unk8 = (s32) var_a1->unk4;
    D_01F90.unk4 = (? *) var_a1->unk0;
    temp_a0 = temp_a2->unk4;
    D_01D10 = D_01D00;
    temp_v0 = temp_a2 + (temp_a0 * 8);
    if ((temp_v0 == var_a1->unk0) && (temp_v0_2 = temp_v0->unk4, (temp_v0_2 != 0))) {
        temp_a2->unk4 = (s32) (temp_a0 + temp_v0_2);
        temp_a2->unk0 = (? *) *var_a1->unk0;
    } else {
        temp_a2->unk0 = (? *) var_a1->unk0;
    }
    temp_v1_2 = var_a1->unk4;
    if ((var_a1 + (temp_v1_2 * 8)) == temp_a2) {
        var_a1->unk4 = (s32) (temp_v1_2 + temp_a2->unk4);
        var_a1->unk0 = temp_a2->unk0;
    } else {
        var_a1->unk0 = (? *) temp_a2;
    }
    D_01D00 = var_a1;
}
