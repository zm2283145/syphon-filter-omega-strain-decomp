/* NETCNFIF: module "Netcnf_Interface" version 1.21
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x2980 bytes, 31 functions, entry 0x35c.
 * Imports:
 *   netcnf 1.32: 4:sceNetCnfGetCount, 5:sceNetCnfGetList, 6:sceNetCnfLoadEntry, 7:sceNetCnfAddEntry, 8:sceNetCnfDeleteEntry, 9:sceNetCnfSetLatestEntry, 10:sceNetCnfAllocMem, 11:sceNetCnfInitIFC, 15:sceNetCnfName2Address, 16:sceNetCnfAddress2String, 17:sceNetCnfEditEntry, 18:sceNetCnfDeleteAll, 19:sceNetCnfCheckCapacity, 20:sceNetCnfConvA2S, 21:sceNetCnfConvS2A, 22:sceNetCnfCheckSpecialProvider, 23:sceNetCnfSetCallback
 *   sysmem 1.1: 4:AllocSysMemory, 5:FreeSysMemory
 *   intrman 1.2: 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   loadcore 1.3: 6:RegisterLibraryEntries, 7:ReleaseLibraryEntries
 *   sifcmd 1.1: 14:sceSifInitRpc, 15:sceSifBindRpc, 16:sceSifCallRpc, 17:sceSifRegisterRpc, 18:sceSifCheckStatRpc, 19:sceSifSetRpcQueue, 22:sceSifRpcLoop, 24:sceSifRemoveRpc, 25:sceSifRemoveRpcQueue
 *   sifman 1.1: 7:sceSifSetDma, 8:sceSifDmaStat
 *   stdio 1.3: 4:printf
 *   sysclib 1.4: 8:look_ctype_table, 12:memcpy, 14:memset, 17:bzero, 20:strcat, 22:strcmp, 23:strcpy, 27:strlen, 29:strncmp, 36:strtol
 *   thbase 1.2: 4:CreateThread, 5:DeleteThread, 6:StartThread, 10:TerminateThread, 20:GetThreadId
 * Exports library "netcnfif" 1.1 with 4 entries.
 */
s32 look_ctype_table(s8);                           // extern
s32 sceNetCnfAddEntry(void *, s32, void *, s8 *);   // extern
s32 sceNetCnfAddress2String(? *, ?, ? *, ? *);      // extern
? *sceNetCnfAllocMem(s8 *, ?, ?);                   // extern
s32 sceNetCnfCheckCapacity(void *);                 // extern
s32 sceNetCnfCheckSpecialProvider(void *, s32, void *, s8 *); // extern
s32 sceNetCnfConvA2S(void *, ? *, ?);               // extern
s32 sceNetCnfConvS2A(s32, void *, ?);               // extern
s32 sceNetCnfDeleteAll(void *);                     // extern
s32 sceNetCnfDeleteEntry(void *, s32, void *);      // extern
s32 sceNetCnfEditEntry(void *, s32, void *, void *, s8 *); // extern
s32 sceNetCnfGetCount(void *, s32);                 // extern
s32 sceNetCnfGetList(void *, s32, void *);          // extern
? sceNetCnfInitIFC(? *);                            // extern
s32 sceNetCnfLoadEntry(void *, s32, void *, s8 *);  // extern
s32 sceNetCnfName2Address(? **, s8 *);              // extern
? sceNetCnfSetCallback(s32 *);                      // extern
s32 sceNetCnfSetLatestEntry(void *, s32, void *);   // extern
s32 sceSifBindRpc(? *, ?, ?);                       // extern
s32 sceSifCallRpc(? *, ?, ?, u32 *, s32, u32 *, s32, s32, s32); // extern
s32 sceSifCheckStatRpc(? *);                        // extern
? sceSifRemoveRpc(? *, ? *);                        // extern
? sceSifRemoveRpcQueue(? *);                        // extern
s32 sceSifSetDma(s8 **, ?);                         // extern
void func_00A7C();                                  // static
void func_00AF4();                                  // static
void func_00B70(s8 *arg0);                          // static
void func_00E60(s8 *arg0, void *arg1, s32 arg2, s32 arg3); // static
s32 func_016C8(s8 *arg1, s8 *arg2, s32);            // static
s32 func_02284(s8 *arg0, s8 *arg2, s32);            // static
s32 func_02340(s8 *arg0, s8 *arg1, s32 arg2);       // static
u32 func_023B4(s32 arg0);                           // static
void func_023E0();                                  // static
u32 func_02464(s8 *arg0, s8 *arg1, u32 arg2, u32 arg3, u32 *arg4); // static
u32 func_02558(u32 arg0, s8 *arg1, s8 *arg2, void *arg3, u32 arg4, u32 arg5); // static
u32 func_02684(u32 arg0);                           // static
extern ? D_00390;
static void *D_03430 = NULL;
static s32 D_03434 = 0;
static s32 D_03440;
static s32 D_03444;
static s8 D_03450[0x18];
static void **D_03468[0x216];
static s8 D_03CC0[0x1340];
static ? D_05000;
static ? D_05100;
static ? D_06100;
static ? D_06148;
static s32 D_06160;
static ? D_06170;
static s8 D_06270[0x100];
static ? D_06370;
static ? *D_063D0[8];
static ? *D_063F0[8];
static s32 D_06410;
static ? D_06420;
static s32 D_06444;
static u32 D_06448[0x402];
static s8 D_02AA0[0x10] = { 0x2D, 0x68, 0x65, 0x6C, 0x70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }; // const
static s8 D_03390[0x20] = {
    0x69,
    0x64,
    0x6C,
    0x65,
    0x5F,
    0x74,
    0x69,
    0x6D,
    0x65,
    0x6F,
    0x75,
    0x74,
    0x28,
    0x64,
    0x65,
    0x76,
    0x29,
    0x3A,
    0x20,
    0x22,
    0x25,
    0x64,
    0x22,
    0xA,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
}; // const
static ? D_033C8;                                   // unable to generate initializer: unknown type; const

/* 0x00000, 100 bytes */
void func_00000(void) {
    printf("Usage: netcnfif <option>\n");
    printf("    <option>:\n");
    printf("    thpri=<digit>     - set thread priority\n");
    printf("    thstack=<digit>KB - set thread stack size(Kbyte)\n");
    printf("    thstack=<digit>   - set thread stack size(byte)\n");
    printf("    -help             - print usage\n");
}

/* 0x00064, 648 bytes */
s32 func_00064(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 sp14;
    void (*sp18)();
    s32 sp1C;
    s32 sp20;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0;
    s8 **var_s2;
    s8 *temp_s1;
    s8 *temp_s1_2;
    s8 *var_s0;
    s8 var_v0_2;

    var_s5 = 0x7B;
    var_s4 = 0x2000;
    var_s3 = arg0 - 1;
    var_s2 = arg1 + 4;
    if (var_s3 > 0) {
loop_1:
        if (strncmp("thpri=", *var_s2, 6U) == 0) {
            temp_s1 = *var_s2;
            var_s0 = temp_s1 + 6;
            if (look_ctype_table(temp_s1->unk6) & 4) {
                var_s5 = strtol(var_s0, NULL, 0xA);
                if ((u32) (var_s5 - 9) < 0x73U) {
                    if (temp_s1->unk6 != 0) {
loop_5:
                        if (look_ctype_table(*var_s0) & 4) {
                            var_s0 += 1;
                            var_v0_2 = *var_s0;
                            if (var_v0_2 != 0) {
                                goto loop_5;
                            }
                        } else {
                            goto block_15;
                        }
                        goto block_16;
                    }
                    goto block_20;
                }
            }
            goto block_19;
        }
        if (strncmp("thstack=", *var_s2, 8U) == 0) {
            temp_s1_2 = *var_s2;
            var_s0 = temp_s1_2 + 8;
            if (look_ctype_table(temp_s1_2->unk8) & 4) {
                var_s4 = strtol(var_s0, NULL, 0xA);
                if (temp_s1_2->unk8 != 0) {
loop_11:
                    if (look_ctype_table(*var_s0) & 4) {
                        var_s0 += 1;
                        if (*var_s0 != 0) {
                            goto loop_11;
                        }
                    }
                }
                if (strcmp(var_s0, "KB") == 0) {
                    var_s4 <<= 0xA;
block_20:
                    var_s3 -= 1;
                    goto block_21;
                }
block_15:
                var_v0_2 = *var_s0;
block_16:
                var_s3 -= 1;
                if (var_v0_2 == 0) {
block_21:
                    var_s2 += 4;
                    if (var_s3 <= 0) {
                        goto block_22;
                    }
                    goto loop_1;
                }
                goto block_19;
            }
            goto block_19;
        }
        strncmp(D_02AA0, *var_s2, 5U);
block_19:
        func_00000();
        return 1;
    }
block_22:
    CpuSuspendIntr(&D_03444);
    temp_s0 = RegisterLibraryEntries(&D_00390);
    CpuResumeIntr(D_03444);
    var_v0 = 1;
    if (temp_s0 == 0) {
        sp10 = 0x02000000;
        sp18 = func_00A7C;
        sp20 = var_s5;
        sp1C = var_s4;
        sp14 = 0;
        temp_v0 = CreateThread(&sp10);
        D_03440 = temp_v0;
        if (temp_v0 <= 0) {
            CpuSuspendIntr(&D_03444);
            ReleaseLibraryEntries(&D_00390);
            CpuResumeIntr(D_03444);
            return 1;
        }
        StartThread(temp_v0, NULL);
        var_v0 = 2;
        // Duplicate return node #26. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x002ec, 112 bytes */
s32 func_002EC(void) {
    func_00AF4();
    TerminateThread(D_03440);
    DeleteThread(D_03440);
    CpuSuspendIntr(&D_03444);
    ReleaseLibraryEntries(&D_00390);
    CpuResumeIntr(D_03444);
    return 1;
}

/* 0x0035c, 52 bytes, module entry */
void func_0035C(s32 arg0) {
    if (arg0 < 0) {
        func_002EC(-arg0);
        return;
    }
    func_00064();
}

/* 0x003b8, 8 bytes, netcnfif export 0, netcnfif export 1, netcnfif export 2, netcnfif export 3 */
void func_003B8(void) {

}

/* 0x003c0, 1724 bytes */
void *func_003C0(u32 arg0, void *arg1) {
    s32 sp18;
    u32 (*sp1C)(s8 *, s8 *, u32, u32, u32 *);
    u32 (*sp20)(u32, s8 *, s8 *, void *, u32, u32);
    u32 (*sp24)(u32);
    s32 sp28;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_v0_3;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_s1;
    s8 *temp_v0_2;
    s8 *var_a3;
    s8 *var_v1;
    void *temp_a0;
    void *temp_a1;
    void *temp_s0;
    void *temp_s3;
    void *temp_s4;
    void *temp_v0;
    void *temp_v0_4;
    void *temp_v0_5;
    void *var_a2;
    void *var_v0;
    void *var_v1_2;

    var_s1 = 0;
    switch (arg0) {
    case 0x0:
        var_s1 = sceNetCnfGetCount(arg1 + 0x10, arg1->unk8);
    default:
block_58:
block_59:
        arg1->unk0 = var_s1;
        return arg1;
    case 0x1:
        temp_s0 = arg1 + 0x10;
        var_s1 = sceNetCnfGetCount(temp_s0, arg1->unk8);
        if (var_s1 >= 0) {
            CpuSuspendIntr(&sp28);
            temp_v0 = AllocSysMemory(0, var_s1 * 0x208, NULL);
            if (temp_v0 != NULL) {
                temp_v0_2 = AllocSysMemory(0, arg1->unk0 * 0x240, NULL);
                if (temp_v0_2 == NULL) {
                    FreeSysMemory(temp_v0);
                    goto block_7;
                }
                CpuResumeIntr(sp28);
                var_s1 = sceNetCnfGetList(temp_s0, arg1->unk8, temp_v0);
                if (var_s1 < 0) {

                } else {
                    var_a0 = 0;
                    if (arg1->unk0 > 0) {
                        var_a2 = temp_v0;
                        var_a3 = temp_v0_2;
loop_12:
                        var_v1 = var_a3;
                        if (var_a0 < var_s1) {
                            var_v0 = var_a2;
                            do {
                                var_v1->unk0 = (s32) var_v0->unk0;
                                var_v1->unk4 = (s32) var_v0->unk4;
                                var_v1->unk8 = (s32) var_v0->unk8;
                                var_v1->unkC = (s32) var_v0->unkC;
                                var_v0 += 0x10;
                                var_v1 += 0x10;
                            } while (var_v0 != (var_a2 + 0x200));
                            var_a2 += 0x208;
                            var_v1->unk0 = (s32) var_v0->unk0;
                            var_v1->unk4 = (s32) var_v0->unk4;
                            var_a0 += 1;
                            var_a3 += 0x240;
                            if (var_a0 < arg1->unk0) {
                                goto loop_12;
                            }
                        }
                    }
                    temp_s0_2 = func_02340(temp_v0_2, arg1->unkC, arg1->unk0 * 0x240);
                    do {

                    } while (func_023B4(temp_s0_2) != 0);
                }
                CpuSuspendIntr(&sp28);
                FreeSysMemory(temp_v0);
                FreeSysMemory(temp_v0_2);
                CpuResumeIntr(sp28);
            } else {
block_7:
                var_s1 = -2;
                CpuResumeIntr(sp28);
            }
        }
        goto block_59;
    case 0x2:
        func_00E60(D_03450, D_03430, D_03434, arg1->unk4);
        var_s1 = sceNetCnfLoadEntry(arg1 + 0x10, arg1->unk8, arg1 + 0x110, D_03450);
        if (var_s1 >= 0) {
            func_00B70(D_03CC0);
            var_s1 = func_016C8(D_03CC0, D_03450, arg1->unk8);
            if (var_s1 >= 0) {
                temp_s0_3 = func_02340(D_03CC0, arg1->unkC, 0x1340);
                do {

                } while (func_023B4(temp_s0_3) != 0);
                arg1->unk0 = var_s1;
                return arg1;
            }
            goto block_58;
        }
        goto block_59;
    case 0x3:
        func_00E60(D_03450, D_03430, D_03434, arg1->unk4);
        var_s1 = func_02284(D_03450, D_03CC0, arg1->unk8);
        if (var_s1 >= 0) {
            var_s1 = sceNetCnfAddEntry(arg1 + 0x10, arg1->unk8, arg1 + 0x110, D_03450);
        }
        goto block_58;
    case 0x4:
        func_00E60(D_03450, D_03430, D_03434, arg1->unk4);
        temp_s4 = arg1 + 0x10;
        temp_s3 = arg1 + 0x110;
        var_s1 = sceNetCnfLoadEntry(temp_s4, arg1->unk8, temp_s3, D_03450);
        if (var_s1 >= 0) {
            temp_v0_3 = (D_03450->unkC + 3) & ~3;
            D_03450->unkC = temp_v0_3;
            D_03450->unk8 = temp_v0_3;
            var_s1 = func_02284(D_03450, D_03CC0, arg1->unk8);
            if (var_s1 >= 0) {
                var_s1 = sceNetCnfEditEntry(temp_s4, arg1->unk8, temp_s3, arg1 + 0x210, D_03450);
            }
        }
        goto block_58;
    case 0x5:
        var_s1 = sceNetCnfDeleteEntry(arg1 + 0x10, arg1->unk8, arg1 + 0x110);
        goto block_58;
    case 0x6:
        var_s1 = sceNetCnfSetLatestEntry(arg1 + 0x10, arg1->unk8, arg1 + 0x110);
        goto block_58;
    case 0x7:
        var_s1 = sceNetCnfDeleteAll(arg1 + 0x10);
        goto block_58;
    case 0x8:
        var_s1 = sceNetCnfCheckCapacity(arg1 + 0x10);
        goto block_58;
    case 0x9:
        var_s1 = sceNetCnfConvA2S(arg1 + 0x10, &D_05000, 0x100);
        goto block_58;
    case 0xA:
        func_00E60(D_03450, D_03430, D_03434, arg1->unk4);
        var_s1 = sceNetCnfCheckSpecialProvider(arg1 + 0x10, arg1->unk8, arg1 + 0x110, D_03450);
        goto block_58;
    case 0x64:
        arg1->unkC = D_03CC0;
        goto block_58;
    case 0xB:
        sp1C = func_02464;
        sp20 = func_02558;
        sp24 = func_02684;
        sp18 = arg1->unk8;
        func_023E0();
        sceNetCnfSetCallback(&sp18);
        goto block_59;
    case 0xF:
        sceNetCnfSetCallback(NULL);
        goto block_59;
    case 0x65:
        if (D_03430 == NULL) {
            D_03434 = arg1->unk0;
            CpuSuspendIntr(&sp28);
            D_03430 = AllocSysMemory(0, D_03434, NULL);
            CpuResumeIntr(sp28);
            if (D_03430 == NULL) {
                var_s1 = -2;
            }
        }
        goto block_59;
    case 0x66:
        if (D_03430 != NULL) {
            CpuSuspendIntr(&sp28);
            FreeSysMemory(D_03430);
            CpuResumeIntr(sp28);
        }
        D_03434 = 0;
        D_03430 = NULL;
        goto block_59;
    case 0x67:
        func_00E60(D_03450, D_03430, D_03434, arg1->unk4);
        var_s1 = func_02284(D_03450, D_03CC0, arg1->unk8);
        if (var_s1 >= 0) {
            if (D_03450->unk18 != 0) {
                temp_v0_4 = **D_03468;
                if (temp_v0_4 != NULL) {
                    temp_v0_5 = temp_v0_4->unk14;
                    var_a1 = 0;
                    if (temp_v0_5 != NULL) {
                        var_a0_2 = 0;
                        var_v1_2 = temp_v0_5;
                        do {
                            if ((var_v1_2->unk38 != 0) && (var_a0_2 < 3) && (var_a0_2 >= 0)) {
                                var_a1 += 1;
                            }
                            var_a0_2 += 1;
                            var_v1_2 += 4;
                        } while (var_a0_2 < 0xA);
                        (**D_03468)->unk14->unk28 = (s32) (var_a1 - 1);
                        temp_a1 = **D_03468;
                        temp_a0 = temp_a1->unk14;
                        if ((temp_a0->unk12E != 1) && (temp_a0->unk0 != 2)) {
                            temp_a0->unk0 = (s32) *temp_a1->unk18;
                        }
                    }
                }
            }
            arg1->unkC = D_03450;
        }
        goto block_59;
    }
}

/* 0x00a7c, 120 bytes */
void func_00A7C(void) {
    sceSifInitRpc(0);
    sceSifSetRpcQueue(&D_06148, GetThreadId());
    sceSifRegisterRpc(&D_06100, 0x80001101, (void *(*)(s32, void *, s32)) func_003C0, &D_05100, NULL, NULL, &D_06148);
    sceSifRpcLoop(&D_06148);
}

/* 0x00af4, 124 bytes */
void func_00AF4(void) {
    s32 sp10;

    if (D_03430 != NULL) {
        CpuSuspendIntr(&sp10);
        FreeSysMemory(D_03430);
        CpuResumeIntr(sp10);
        D_03434 = 0;
        D_03430 = NULL;
    }
    sceSifRemoveRpc(&D_06100, &D_06148);
    sceSifRemoveRpcQueue(&D_06148);
}

/* 0x00b70, 120 bytes */
void func_00B70(s8 *arg0) {
    memset(arg0, 0, 0x1340U);
    arg0->unk1300 = -1;
    arg0->unk1304 = -1;
    arg0->unk1308 = -1;
    arg0->unk130C = -1;
    arg0->unk1310 = -1;
    arg0->unk1314 = -1;
    arg0->unk1318 = -1;
    arg0->unk1320 = 0xFF;
    arg0->unk1321 = 0xFF;
    arg0->unk1322 = 0xFF;
    arg0->unk1323 = 0;
    arg0->unk1324 = 4;
    arg0->unk1325 = 0xFF;
    arg0->unk1326 = 0xFF;
    arg0->unk1327 = 0xFF;
    arg0->unk1328 = 0xFF;
}

/* 0x00be8, 624 bytes */
void func_00BE8(void *arg0) {
    s8 *temp_s1;

    temp_s1 = "---\n";
    printf(temp_s1);
    printf("attach_ifc      :\"%s\"\n", arg0);
    printf("attach_dev      :\"%s\"\n", arg0 + 0x100);
    printf("dhcp_host_name  :\"%s\"\n", arg0 + 0x200);
    printf("address         :\"%s\"\n", arg0 + 0x300);
    printf("netmask         :\"%s\"\n", arg0 + 0x400);
    printf("gateway         :\"%s\"\n", arg0 + 0x500);
    printf("dns1_address    :\"%s\"\n", arg0 + 0x600);
    printf("dns2_address    :\"%s\"\n", arg0 + 0x700);
    printf("phone_numbers1  :\"%s\"\n", arg0 + 0x800);
    printf("phone_numbers2  :\"%s\"\n", arg0 + 0x900);
    printf("phone_numbers3  :\"%s\"\n", arg0 + 0xA00);
    printf("auth_name       :\"%s\"\n", arg0 + 0xB00);
    printf("auth_key        :\"%s\"\n", arg0 + 0xC00);
    printf("peer_name       :\"%s\"\n", arg0 + 0xD00);
    printf("vendor          :\"%s\"\n", arg0 + 0xE00);
    printf("product         :\"%s\"\n", arg0 + 0xF00);
    printf("chat_additiona  :\"%s\"\n", arg0 + 0x1000);
    printf("outside_number  :\"%s\"\n", arg0 + 0x1100);
    printf("outside_delay   :\"%s\"\n", arg0 + 0x1200);
    printf("ifc_type        :\"%d\"\n", arg0->unk1300);
    printf("mtu             :\"%d\"\n", arg0->unk1304);
    printf("ifc_idle_timeout:\"%d\"\n", arg0->unk1308);
    printf("dev_type        :\"%d\"\n", arg0->unk130C);
    printf("phy_config      :\"%d\"\n", arg0->unk1310);
    printf("dialing_type    :\"%d\"\n", arg0->unk1314);
    printf("dev_idle_timeout:\"%d\"\n", arg0->unk1318);
    printf("dhcp            :\"%d\"\n", arg0->unk1320);
    printf("dns1_nego       :\"%d\"\n", arg0->unk1321);
    printf("dns2_nego       :\"%d\"\n", arg0->unk1322);
    printf("f_auth          :\"%d\"\n", arg0->unk1323);
    printf("auth            :\"%d\"\n", arg0->unk1324);
    printf("pppoe           :\"%d\"\n", arg0->unk1325);
    printf("prc_nego        :\"%d\"\n", arg0->unk1326);
    printf("acc_nego        :\"%d\"\n", arg0->unk1327);
    printf("accm_nego       :\"%d\"\n", arg0->unk1328);
    printf(temp_s1);
}

/* 0x00e60, 100 bytes */
void func_00E60(s8 *arg0, void *arg1, s32 arg2, s32 arg3) {
    memset(arg0, 0, 0x870U);
    arg0->unkC = arg1;
    arg0->unk8 = arg1;
    arg0->unk10 = (s32) (arg1 + arg2);
    arg0->unk24 = arg3;
}

/* 0x00ec4, 948 bytes */
void func_00EC4(void *arg0) {
    ? sp10;
    s32 temp_v0_3;
    s32 var_a1;
    s32 var_s0;
    s32 var_s0_2;
    s8 *var_a0;
    void **temp_v0;
    void *temp_a1;
    void *temp_s0;
    void *temp_v0_2;
    void *var_s1;
    void *var_s1_2;

    printf("-----------------------\n");
    temp_v0 = arg0->unk18;
    if (temp_v0 != NULL) {
        temp_v0_2 = *temp_v0;
        if (temp_v0_2 != NULL) {
            printf("display_name     : \"%s\"\n", temp_v0_2->unk8);
            printf("attach_ifc       : \"%s\"\n", temp_v0_2->unkC);
            printf("attach_dev       : \"%s\"\n", temp_v0_2->unk10);
            temp_a1 = temp_v0_2->unk14;
            if (temp_a1 != NULL) {
                var_s0 = 0;
                printf("address          : \"%s\"\n", temp_a1->unk1C);
                printf("netmask          : \"%s\"\n", temp_a1->unk20);
                printf("auth_name        : \"%s\"\n", temp_a1->unk70);
                printf("auth_key         : \"%s\"\n", temp_a1->unk74);
                printf("dhcp_host_name   : \"%s\"\n", temp_a1->unk14);
                printf("peer_name        : \"%s\"\n", temp_a1->unk78);
                printf("type(ifc)        : \"%d\"\n", temp_a1->unk0);
                printf("dhcp             : \"%x\"\n", temp_a1->unk10);
                printf("want.dns1_nego   : \"%x\"\n", temp_a1->unk97);
                printf("want.dns2_nego   : \"%x\"\n", temp_a1->unk98);
                printf("allow.f_auth     : \"%d\"\n", temp_a1->unkF7);
                printf("allow.auth       : \"%d\"\n", temp_a1->unkF4);
                printf("pppoe            : \"%x\"\n", temp_a1->unk12E);
                printf("want.prc_nego    : \"%x\"\n", temp_a1->unk93);
                printf("want.acc_nego    : \"%x\"\n", temp_a1->unk94);
                printf("want.accm_nego   : \"%x\"\n", temp_a1->unk91);
                printf("mtu              : \"%d\"\n", temp_a1->unk13C);
                printf("idle_timeout(ifc): \"%d\"\n", temp_a1->unk88);
                printf("redial_count     : \"%d\"\n", temp_a1->unk28);
                var_s1 = temp_a1->unk150;
                if (var_s1 != NULL) {
                    do {
                        temp_v0_3 = var_s1->unk8;
                        switch (temp_v0_3) {        // irregular
                        case 1:
                            sceNetCnfAddress2String(&sp10, 0x100, var_s1 + 0xC);
                            var_s0 += 1;
                            printf("dns%d_address     : \"%s\"\n", var_s0, &sp10);
                            break;
                        case 3:
                            sceNetCnfAddress2String(&sp10, 0x100, var_s1 + 0x20);
                            printf("gateway          : \"%s\"\n", &sp10);
                            break;
                        }
                        var_s1 = var_s1->unk0;
                    } while (var_s1 != NULL);
                }
                var_s0_2 = 0;
                var_s1_2 = temp_a1;
                do {
                    if (var_s1_2->unk38 != 0) {
                        if (var_s0_2 != 1) {
                            if (var_s0_2 < 2) {
                                if (var_s0_2 != 0) {
                                    var_s1_2 += 4;
                                } else {
                                    var_a1 = temp_a1->unk38;
                                    var_a0 = "phone_numbers1   : \"%s\"\n";
                                    goto block_22;
                                }
                            } else if (var_s0_2 != 2) {
                                var_s1_2 += 4;
                            } else {
                                var_a1 = temp_a1->unk40;
                                var_a0 = "phone_numbers3   : \"%s\"\n";
                                goto block_22;
                            }
                        } else {
                            var_a1 = temp_a1->unk3C;
                            var_a0 = "phone_numbers2   : \"%s\"\n";
block_22:
                            printf(var_a0, var_a1);
                            goto block_23;
                        }
                    } else {
block_23:
                        var_s1_2 += 4;
                    }
                    var_s0_2 += 1;
                } while (var_s0_2 < 0xA);
            }
            temp_s0 = temp_v0_2->unk18;
            if (temp_s0 != NULL) {
                printf("type(dev)        : \"%d\"\n", temp_s0->unk0);
                printf("vendor           : \"%s\"\n", temp_s0->unk4);
                printf("product          : \"%s\"\n", temp_s0->unk8);
                printf("chat_additional  : \"%s\"\n", temp_s0->unk24);
                printf("outside_number   : \"%s\"\n", temp_s0->unk30);
                printf("outside_delay    : \"%s\"\n", temp_s0->unk34);
                printf("dialing_type     : \"%d\"\n", temp_s0->unk68);
                printf("phy_config       : \"%d\"\n", temp_s0->unk14C);
                printf(D_03390, temp_s0->unk88);
            }
        }
    }
    printf("-----------------------\n");
}

/* 0x01280, 160 bytes */
s32 func_01280(s8 *arg0, ? *arg1, s32 *arg2) {
    ? *var_a0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a1;

    temp_v1 = arg1->unk8;
    var_a1 = 0;
    switch (temp_v1) {                              // irregular
    case 1:
        temp_v0 = *arg2;
        if (temp_v0 != 0) {
            var_a0 = arg0 + 0x700;
            if (temp_v0 != temp_v1) {

            } else {
                goto block_7;
            }
        } else {
            var_a0 = arg0 + 0x600;
block_7:
            var_a1 = sceNetCnfAddress2String(var_a0, 0x100, arg1 + 0xC, arg1);
            *arg2 += 1;
        }
        break;
    case 3:
        var_a1 = sceNetCnfAddress2String(arg0 + 0x500, 0x100, arg1 + 0x20, arg1);
        break;
    }
    return var_a1;
}

/* 0x01320, 764 bytes */
s32 func_01320(s8 *arg0, void *arg1, s32 arg2) {
    ? *var_s0;
    s32 temp_a0;
    s32 var_s0_2;
    s32 var_s4;
    s32 var_v0;
    s8 *temp_a1;
    s8 *temp_a1_10;
    s8 *temp_a1_11;
    s8 *temp_a1_2;
    s8 *temp_a1_3;
    s8 *temp_a1_4;
    s8 *temp_a1_5;
    s8 *temp_a1_6;
    s8 *temp_a1_7;
    s8 *temp_a1_8;
    s8 *temp_a1_9;
    s8 *var_a0;
    void *var_s2;

    var_s4 = 0;
    switch (arg2) {                                 // irregular
    case 1:
        arg0->unk1300 = (s32) arg1->unk0;
        arg0->unk1320 = (u8) arg1->unk10;
        temp_a1 = arg1->unk14;
        if (temp_a1 != NULL) {
            strcpy(arg0 + 0x200, temp_a1);
        }
        temp_a1_2 = arg1->unk1C;
        if (temp_a1_2 != NULL) {
            strcpy(arg0 + 0x300, temp_a1_2);
        }
        temp_a1_3 = arg1->unk20;
        if (temp_a1_3 != NULL) {
            strcpy(arg0 + 0x400, temp_a1_3);
        }
        var_s0 = arg1->unk150;
        D_06160 = 0;
        if (var_s0 != NULL) {
loop_10:
            var_s4 = func_01280(arg0, var_s0, &D_06160);
            if (var_s4 >= 0) {
                var_s0 = *var_s0;
                if (var_s0 == NULL) {
                    goto block_12;
                }
                goto loop_10;
            }
        } else {
block_12:
            var_s0_2 = 0;
            var_s2 = arg1;
            do {
                temp_a1_4 = var_s2->unk38;
                if (temp_a1_4 != NULL) {
                    if (var_s0_2 != 1) {
                        if (var_s0_2 < 2) {
                            var_a0 = &arg0[0x800];
                            if (var_s0_2 != 0) {
                                var_s2 += 4;
                            } else {
                                goto block_21;
                            }
                        } else {
                            var_a0 = &arg0[0xA00];
                            if (var_s0_2 != 2) {
                                var_s2 += 4;
                            } else {
                                goto block_21;
                            }
                        }
                    } else {
                        var_a0 = &arg0[0x900];
block_21:
                        strcpy(var_a0, temp_a1_4);
                        goto block_22;
                    }
                } else {
block_22:
                    var_s2 += 4;
                }
                var_s0_2 += 1;
            } while (var_s0_2 < 0xA);
            temp_a1_5 = arg1->unk70;
            if (temp_a1_5 != NULL) {
                strcpy(&arg0[0xB00], temp_a1_5);
            }
            temp_a1_6 = arg1->unk74;
            if (temp_a1_6 != NULL) {
                strcpy(&arg0[0xC00], temp_a1_6);
            }
            temp_a1_7 = arg1->unk78;
            if (temp_a1_7 != NULL) {
                strcpy(&arg0[0xD00], temp_a1_7);
            }
            arg0[0x1321] = (s8) arg1->unk97;
            arg0[0x1322] = (s8) arg1->unk98;
            arg0[0x1323] = (s8) arg1->unkF7;
            arg0[0x1324] = (s8) arg1->unkF4;
            arg0[0x1325] = (s8) arg1->unk12E;
            arg0[0x1326] = (s8) arg1->unk93;
            arg0[0x1327] = (s8) arg1->unk94;
            arg0[0x1328] = (s8) arg1->unk91;
            arg0->unk1304 = (s32) arg1->unk13C;
            arg0->unk1308 = (s32) arg1->unk88;
        }
block_42:
        var_v0 = var_s4;
        return var_v0;
    case 2:
        arg0->unk130C = (s32) arg1->unk0;
        temp_a1_8 = arg1->unk4;
        if (temp_a1_8 != NULL) {
            strcpy(arg0 + 0xE00, temp_a1_8);
        }
        temp_a1_9 = arg1->unk8;
        if (temp_a1_9 != NULL) {
            strcpy(arg0 + 0xF00, temp_a1_9);
        }
        arg0->unk1310 = (s32) arg1->unk14C;
        temp_a0 = arg1->unk24;
        if ((temp_a0 == 0) || (var_v0 = sceNetCnfConvS2A(temp_a0, arg0 + 0x1000, 0x100), var_s4 = var_v0, (var_s4 >= 0))) {
            temp_a1_10 = arg1->unk30;
            if (temp_a1_10 != NULL) {
                strcpy(arg0 + 0x1100, temp_a1_10);
            }
            temp_a1_11 = arg1->unk34;
            if (temp_a1_11 != NULL) {
                strcpy(arg0 + 0x1200, temp_a1_11);
            }
            arg0->unk1314 = (s32) arg1->unk68;
            arg0->unk1318 = (s32) arg1->unk88;
            goto block_42;
        }
        // Duplicate return node #43. Try simplifying control flow for better match
        return var_v0;
    default:
        return 0;
    }
}

/* 0x0161c, 172 bytes */
s32 func_0161C(s8 *arg0, void **arg1) {
    s32 var_s1;
    void *temp_a1;
    void *temp_a1_2;
    void *var_s0;

    var_s0 = *arg1;
    var_s1 = 0;
    if (var_s0 != NULL) {
        do {
            func_00B70(arg0);
            strcpy(arg0, var_s0->unkC);
            strcpy(&arg0[0x100], var_s0->unk10);
            temp_a1 = var_s0->unk14;
            if (temp_a1 != NULL) {
                var_s1 = func_01320(arg0, temp_a1, 1);
            }
            temp_a1_2 = var_s0->unk18;
            if (temp_a1_2 != NULL) {
                var_s1 = func_01320(arg0, temp_a1_2, 2);
            }
            var_s0 = var_s0->unk0;
        } while (var_s0 != NULL);
    }
    return var_s1;
}

/* 0x016c8, 116 bytes */
s32 func_016C8(s8 *arg1, s32 arg2) {
    s32 var_s0;

    var_s0 = 0;
    if (arg2 == 0) {
        var_s0 = func_0161C(arg1->unk18);
    } else if ((arg2 >= 0) && (arg2 < 3)) {
        var_s0 = func_01320(arg1->unk1C);
    } else {
        printf("[%s] unknown type (%d)\n", &D_033C8);
    }
    return var_s0;
}

/* 0x01740, 156 bytes */
void func_01740(? *arg0) {
    s32 var_a1;
    void *var_v1;

    var_a1 = 2;
    var_v1 = arg0 + 8;
    arg0->unk0 = (? *)-1;
    arg0->unk10 = 0xFF;
    arg0->unk14 = 0;
    arg0->unk1C = 0;
    arg0->unk20 = 0;
    arg0->unk150 = 0;
    arg0->unk154 = 0;
    do {
        var_v1->unk38 = 0;
        var_a1 -= 1;
        var_v1 -= 4;
    } while (var_a1 >= 0);
    arg0->unk97 = 0xFF;
    arg0->unk98 = 0xFF;
    arg0->unk12E = 0xFF;
    arg0->unk93 = 0xFF;
    arg0->unk94 = 0xFF;
    arg0->unk91 = 0xFF;
    arg0->unk70 = 0;
    arg0->unk74 = 0;
    arg0->unk78 = 0;
    arg0->unkF7 = 0;
    arg0->unkF4 = 4;
    arg0->unk13C = -1;
    arg0->unk14C = -1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unk24 = 0;
    arg0->unk30 = 0;
    arg0->unk34 = 0;
    arg0->unk68 = -1;
    arg0->unk88 = -1;
}

/* 0x017dc, 80 bytes */
s32 func_017DC(s8 *arg0) {
    s32 temp_v0;
    s32 var_a1;
    s32 var_v0;
    s8 *var_a0;

    var_a0 = arg0;
    var_a1 = 0;
    if (*var_a0 != 0) {
        var_v0 = (u8) *var_a0 << 0x18;
        do {
            temp_v0 = var_v0 >> 0x18;
            if ((temp_v0 != 0x2E) && (temp_v0 != 0x30)) {
                var_a1 = 1;
            }
            var_a0 += 1;
            var_v0 = (u8) *var_a0 << 0x18;
        } while (*var_a0 != 0);
    }
    return var_a1;
}

/* 0x0182c, 300 bytes */
s32 func_0182C(s8 *arg0, s8 *arg1) {
    ? **temp_s1;
    ? *temp_v0;
    s32 var_v0;
    s32 var_v1;

    bzero(&D_06370, 0x60U);
    D_06370.unk8 = 3;
    temp_v0 = arg0->unk1C->unk154;
    D_06370.unk4 = temp_v0;
    if (temp_v0 != NULL) {
        *temp_v0 = &D_06370;
    } else {
        arg0->unk1C->unk150 = &D_06370;
    }
    D_06370.unk0 = 0;
    temp_s1 = &D_06370 + 0xC;
    arg0->unk1C->unk154 = &D_06370;
    if (arg1 == NULL) {
        var_v0 = sceNetCnfName2Address(temp_s1, NULL);
        if (var_v0 >= 0) {
            var_v0 = sceNetCnfName2Address(&D_06370 + 0x20, NULL);
            if (var_v0 >= 0) {
                var_v0 = sceNetCnfName2Address(&D_06370 + 0x34, NULL);
                var_v1 = var_v0;
                if (var_v1 >= 0) {
                    temp_s1->unk3C = 0;
                    goto block_12;
                }
            }
        }
    } else {
        var_v0 = sceNetCnfName2Address(temp_s1, NULL);
        if (var_v0 >= 0) {
            var_v0 = sceNetCnfName2Address(&D_06370 + 0x20, arg1);
            if (var_v0 >= 0) {
                var_v0 = sceNetCnfName2Address(&D_06370 + 0x34, NULL);
                var_v1 = var_v0;
                if (var_v1 >= 0) {
                    temp_s1->unk3C = (s32) (temp_s1->unk3C | 4);
block_12:
                    var_v0 = var_v1;
                }
            }
        }
    }
    return var_v0;
}

/* 0x01958, 200 bytes */
void func_01958(s8 *arg0, s8 *arg1, s32 arg2) {
    ? *temp_v0;
    ? *var_a0;
    ? *var_s0;

    var_s0 = NULL;
    if (arg2 != 1) {
        if (arg2 != 2) {
            *(? *)8 = (? *)1;
        } else {
            var_s0 = D_063F0;
            var_a0 = D_063F0;
            goto block_5;
        }
    } else {
        var_s0 = D_063D0;
        var_a0 = D_063D0;
block_5:
        bzero(var_a0, 0x20U);
        var_s0[2] = (? *)1;
    }
    temp_v0 = arg0->unk1C->unk154;
    var_s0[1] = temp_v0;
    if (temp_v0 != NULL) {
        *temp_v0 = var_s0;
    } else {
        arg0->unk1C->unk150 = var_s0;
    }
    var_s0->unk0 = NULL;
    arg0->unk1C->unk154 = var_s0;
    sceNetCnfName2Address(&var_s0[3], arg1);
}

/* 0x01a20, 236 bytes */
s32 func_01A20(s8 *arg0, s8 *arg1) {
    s32 var_s0;
    s8 *temp_s0;
    s8 *temp_s1;
    s8 *temp_s1_2;
    s8 *var_a1;

    var_s0 = 0;
    if (arg1->unk1320 == 0) {
        temp_s0 = arg1 + 0x500;
        if ((arg1->unk500 != 0) && (func_017DC(temp_s0) != 0)) {
            var_a1 = temp_s0;
        } else {
            var_a1 = NULL;
        }
        var_s0 = func_0182C(arg0, var_a1);
    }
    temp_s1 = arg1 + 0x600;
    if ((arg1->unk600 != 0) && (func_017DC(temp_s1) != 0)) {
        var_s0 = func_01958(arg0, temp_s1, 1);
        if (arg1->unk700 != 0) {
            temp_s1_2 = arg1 + 0x700;
            if (func_017DC(temp_s1_2) != 0) {
                var_s0 = func_01958(arg0, temp_s1_2, 2);
            }
        }
    }
    return var_s0;
}

/* 0x01b0c, 344 bytes */
s32 func_01B0C(s8 *arg0, s32 arg1) {
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *temp_v1;
    ? *var_v0_2;
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = arg0->unk1C;
    var_v0 = 0;
    if (temp_a0 != 0) {
        temp_v0 = arg0->unk18;
        if (temp_v0 != NULL) {
            temp_v1 = temp_v0->unk0;
            if (temp_v1 != NULL) {
                if (arg1 == 1) {
                    temp_v1->unk14 = temp_a0;
                }
                var_v0 = 0;
                if (arg1 == 2) {
                    arg0->unk18->unk0->unk18 = (s32) arg0->unk1C;
                    goto block_17;
                }
            } else {
                goto block_9;
            }
        } else {
            temp_v0_2 = sceNetCnfAllocMem(arg0, 0x2C, 2);
            arg0->unk18 = temp_v0_2;
            var_v0 = -2;
            if (temp_v0_2 != NULL) {
                temp_v0_2->unk8 = 3;
                arg0->unk18->unk10 = -1;
                arg0->unk18->unk14 = -1;
                arg0->unk18->unk20 = -1;
block_9:
                temp_v0_3 = sceNetCnfAllocMem(arg0, 0x28, 2);
                var_v0 = -2;
                if (temp_v0_3 != NULL) {
                    if (arg1 == 1) {
                        temp_v0_3->unk14 = (s32) arg0->unk1C;
                    }
                    if (arg1 == 2) {
                        temp_v0_3->unk18 = (s32) arg0->unk1C;
                    }
                    var_v0_2 = arg0->unk18->unk4;
                    temp_v0_3->unk4 = var_v0_2;
                    if (var_v0_2 == NULL) {
                        var_v0_2 = arg0->unk18;
                    }
                    *var_v0_2 = temp_v0_3;
                    temp_v0_3->unk0 = NULL;
                    arg0->unk18->unk4 = temp_v0_3;
block_17:
                    var_v0 = 0;
                }
            }
        }
    }
    return var_v0;
}

/* 0x01c64, 1112 bytes */
s32 func_01C64(s8 *arg0, s8 *arg1, s32 arg2) {
    ? *temp_v0;
    ? *temp_v1;
    ? *temp_v1_11;
    s32 temp_v1_10;
    s32 temp_v1_12;
    s32 temp_v1_13;
    s32 var_a0;
    s32 var_s0;
    s32 var_s4;
    s32 var_v0;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 temp_v1_4;
    u8 temp_v1_5;
    u8 temp_v1_6;
    u8 temp_v1_7;
    u8 temp_v1_8;
    u8 temp_v1_9;

    var_s4 = 0;
    if (arg0->unk1C == NULL) {
        temp_v0 = sceNetCnfAllocMem((s8 *)0x160, 2);
        arg0->unk1C = temp_v0;
        if (temp_v0 == NULL) {
            return -2;
        }
        sceNetCnfInitIFC(temp_v0);
        goto block_4;
    }
block_4:
    var_s0 = 1;
    func_01740(arg0->unk1C);
    switch (arg2) {                                 // irregular
    case 1:
        temp_v1 = arg1->unk1300;
        if (temp_v1 != (? *)-1) {
            var_s0 = 0;
            arg0->unk1C->unk0 = temp_v1;
        }
        temp_v1_2 = arg1->unk1320;
        if (temp_v1_2 != 0xFF) {
            var_s0 = 0;
            arg0->unk1C->unk10 = temp_v1_2;
        }
        if (arg1->unk200 != 0) {
            var_s0 = 0;
            arg0->unk1C->unk14 = (void *) (arg1 + 0x200);
        }
        if (arg1->unk300 != 0) {
            var_s0 = 0;
            arg0->unk1C->unk1C = (void *) (arg1 + 0x300);
        }
        if (arg1->unk400 != 0) {
            var_s0 = 0;
            arg0->unk1C->unk20 = (void *) (arg1 + 0x400);
        }
        var_v0 = func_01A20(arg0, arg1);
        var_s4 = var_v0;
        if (var_s4 >= 0) {
            if (var_s4 != 0) {
                var_s0 = 0;
            }
            if (arg1->unk800 != 0) {
                var_s0 = 0;
                arg0->unk1C->unk38 = (s8 *) (arg1 + 0x800);
            }
            if (arg1->unk900 != 0) {
                var_s0 = 0;
                arg0->unk1C->unk3C = (s8 *) (arg1 + 0x900);
            }
            if (arg1->unkA00 != 0) {
                var_s0 = 0;
                arg0->unk1C->unk40 = (s8 *) (arg1 + 0xA00);
            }
            if (arg1->unkB00 != 0) {
                var_s0 = 0;
                arg0->unk1C->unk70 = (s8 *) (arg1 + 0xB00);
            }
            if (arg1->unkC00 != 0) {
                var_s0 = 0;
                arg0->unk1C->unk74 = (s8 *) (arg1 + 0xC00);
            }
            if (arg1->unkD00 != 0) {
                var_s0 = 0;
                arg0->unk1C->unk78 = (s8 *) (arg1 + 0xD00);
            }
            temp_v1_3 = arg1->unk1321;
            if (temp_v1_3 != 0xFF) {
                var_s0 = 0;
                arg0->unk1C->unk97 = temp_v1_3;
            }
            temp_v1_4 = arg1->unk1322;
            if (temp_v1_4 != 0xFF) {
                var_s0 = 0;
                arg0->unk1C->unk98 = temp_v1_4;
            }
            temp_v1_5 = arg1->unk1323;
            if (temp_v1_5 != 0) {
                var_s0 = 0;
                arg0->unk1C->unkF7 = temp_v1_5;
            }
            arg0->unk1C->unkF4 = (u8) arg1->unk1324;
            temp_v1_6 = arg1->unk1325;
            if (temp_v1_6 != 0xFF) {
                var_s0 = 0;
                arg0->unk1C->unk12E = temp_v1_6;
            }
            temp_v1_7 = arg1->unk1326;
            if (temp_v1_7 != 0xFF) {
                var_s0 = 0;
                arg0->unk1C->unk93 = temp_v1_7;
            }
            temp_v1_8 = arg1->unk1327;
            if (temp_v1_8 != 0xFF) {
                var_s0 = 0;
                arg0->unk1C->unk94 = temp_v1_8;
            }
            temp_v1_9 = arg1->unk1328;
            if (temp_v1_9 != 0xFF) {
                var_s0 = 0;
                arg0->unk1C->unk91 = temp_v1_9;
            }
            temp_v1_10 = arg1->unk1304;
            if (temp_v1_10 != -1) {
                var_s0 = 0;
                arg0->unk1C->unk13C = temp_v1_10;
            }
            var_a0 = arg1->unk1308;
block_67:
            if (var_a0 != -1) {
                var_s0 = 0;
                arg0->unk1C->unk88 = var_a0;
            }
        default:
            var_v0 = -0x64;
            if (var_s0 == 0) {
                return var_s4;
            }
            arg0->unk1C = NULL;
            // Duplicate return node #72. Try simplifying control flow for better match
            return var_v0;
        }
        return var_v0;
    case 2:
        temp_v1_11 = arg1->unk130C;
        if (temp_v1_11 != (? *)-1) {
            var_s0 = 0;
            arg0->unk1C->unk0 = temp_v1_11;
        }
        if (arg1->unkE00 != 0) {
            var_s0 = 0;
            arg0->unk1C->unk4 = (void *) (arg1 + 0xE00);
        }
        if (arg1->unkF00 != 0) {
            var_s0 = 0;
            arg0->unk1C->unk8 = (void *) (arg1 + 0xF00);
        }
        temp_v1_12 = arg1->unk1310;
        if (temp_v1_12 != -1) {
            var_s0 = 0;
            arg0->unk1C->unk14C = temp_v1_12;
        }
        if (arg1->unk1000 != 0) {
            var_v0 = sceNetCnfConvA2S(arg1 + 0x1000, &D_06170, 0x100);
            var_s4 = var_v0;
            var_s0 = 0;
            if (var_s4 >= 0) {
                arg0->unk1C->unk24 = &D_06170;
                goto block_60;
            }
            // Duplicate return node #72. Try simplifying control flow for better match
            return var_v0;
        }
block_60:
        if (arg1->unk1100 != 0) {
            var_s0 = 0;
            arg0->unk1C->unk30 = (void *) (arg1 + 0x1100);
        }
        if (arg1->unk1200 != 0) {
            var_s0 = 0;
            arg0->unk1C->unk34 = (void *) (arg1 + 0x1200);
        }
        temp_v1_13 = arg1->unk1314;
        if (temp_v1_13 != -1) {
            var_s0 = 0;
            arg0->unk1C->unk68 = temp_v1_13;
        }
        var_a0 = arg1->unk1318;
        goto block_67;
    }
}

/* 0x020bc, 456 bytes */
s32 func_020BC(s8 *arg0, s8 *arg1) {
    ? *temp_v0;
    ? *temp_v0_2;
    ? *var_s2;
    ? *var_v0_2;
    s32 temp_s0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_a2;
    s32 var_v0;
    s8 *temp_s1;

    if ((arg1->unk0 == 0) || (arg1->unk100 == 0)) {
        return -0x64;
    }
    if ((arg0->unk18 != NULL) || (temp_v0 = sceNetCnfAllocMem(arg0, 0x2C, 2), arg0->unk18 = temp_v0, (temp_v0 != NULL))) {
        arg0->unk18->unk8 = 3;
        arg0->unk18->unk10 = -1;
        arg0->unk18->unk14 = -1;
        arg0->unk18->unk20 = -1;
        temp_v0_2 = arg0->unk18->unk0;
        var_s2 = temp_v0_2;
        if (temp_v0_2 == NULL) {
            var_s2 = sceNetCnfAllocMem(arg0, 0x28, 2);
            if (var_s2 == NULL) {
                goto block_7;
            }
            var_v0_2 = arg0->unk18->unk4;
            var_s2->unk4 = var_v0_2;
            if (var_v0_2 == NULL) {
                var_v0_2 = arg0->unk18;
            }
            *var_v0_2 = var_s2;
            var_s2->unk0 = NULL;
            arg0->unk18->unk4 = var_s2;
            goto block_11;
        }
block_11:
        strcpy(D_06270, arg1);
        strcat(D_06270, " + ");
        temp_s1 = arg1 + 0x100;
        strcat(D_06270, temp_s1);
        var_a2 = 0;
        var_s2->unk8 = D_06270;
        var_s2->unkC = arg1;
        var_s2->unk10 = temp_s1;
loop_12:
        arg0->unk1C = 0;
        temp_s0 = var_a2 + 1;
        temp_v0_3 = func_01C64(arg0, arg1, temp_s0);
        if ((temp_v0_3 >= 0) || (var_v0 = temp_v0_3, (temp_v0_3 == -0x64))) {
            temp_v0_4 = func_01B0C(arg0, temp_s0);
            if ((temp_v0_4 < 0) || (var_a2 = temp_s0, ((temp_s0 < 2) == 0))) {
                var_v0 = temp_v0_4;
            } else {
                goto loop_12;
            }
        }
        return var_v0;
    }
block_7:
    return -2;
}

/* 0x02284, 188 bytes */
s32 func_02284(s8 *arg0, s32 arg2) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    if (arg2 == 0) {
        var_s0 = func_020BC();
        goto block_7;
    }
    if ((arg2 >= 0) && (arg2 < 3)) {
        var_s0 = func_01C64(arg0, (s8 *) arg2);
        if (var_s0 >= 0) {
            var_s0 = func_01B0C(arg0, arg2);
            goto block_7;
        }
    } else {
        printf("[%s] unknown type (%d)\n", "sceNetcnfifWriteEnv", arg2);
block_7:
        if (var_s0 >= 0) {
            temp_v0 = (arg0->unkC + 3) & ~3;
            arg0->unkC = temp_v0;
            arg0->unk8 = temp_v0;
        }
    }
    return var_s0;
}

/* 0x02340, 116 bytes */
s32 func_02340(s8 *arg0, s8 *arg1, s32 arg2) {
    s8 *sp10;
    s8 *sp14;
    s32 sp18;
    s32 sp1C;
    s32 temp_s0;
    s32 temp_v0;

    temp_v0 = arg2 & ~0x3F;
    sp10 = arg0;
    sp14 = arg1;
    sp18 = temp_v0;
    if (arg2 & 0x3F) {
        sp18 = temp_v0 + 0x40;
    }
    sp1C = 0;
    do {
        CpuSuspendIntr(&D_06410);
        temp_s0 = sceSifSetDma(&sp10, 1);
        CpuResumeIntr(D_06410);
    } while (temp_s0 == 0);
    return temp_s0;
}

/* 0x023b4, 36 bytes */
u32 func_023B4(s32 arg0) {
    return (u32) ~sceSifDmaStat(arg0) >> 0x1F;
}

/* 0x023e0, 132 bytes */
void func_023E0(void) {
    s32 var_v0;

loop_1:
    if (sceSifBindRpc(&D_06420, 0x80001101, 0) < 0) {
loop_2:
        goto loop_2;
    }
    do {

    } while (sceSifCheckStatRpc(&D_06420) != 0);
    if (D_06444 == 0) {
        var_v0 = 0xFFFE;
        do {
            var_v0 -= 1;
        } while (var_v0 != -1);
        goto loop_1;
    }
}

/* 0x02464, 244 bytes */
u32 func_02464(s8 *arg0, s8 *arg1, u32 arg2, u32 arg3, u32 *arg4) {
    u32 temp_s0;
    u32 temp_s1;
    u32 temp_s2;
    u32 var_v0;

    D_06448->unk0 = arg2;
    D_06448[1] = arg3;
    temp_s1 = strlen(arg0) + 1;
    temp_s0 = strlen(arg1);
    temp_s2 = temp_s0 + 1;
    D_06448[2] = temp_s1;
    D_06448[3] = temp_s2;
    memcpy(&D_06448[4], arg0, temp_s1);
    memcpy(temp_s1 + D_06448 + 0x10, arg1, temp_s2);
    var_v0 = -1U;
    if (sceSifCallRpc(&D_06420, 0xC, 0, D_06448, (temp_s0 + temp_s1 + 0x50) & ~0x3F, D_06448, 0x40, 0, 0) >= 0) {
        *arg4 = D_06448[1];
        var_v0 = D_06448->unk0;
    }
    return var_v0;
}

/* 0x02558, 300 bytes */
u32 func_02558(u32 arg0, s8 *arg1, s8 *arg2, void *arg3, u32 arg4, u32 arg5) {
    u32 temp_s0;
    u32 temp_s1;
    u32 temp_s2;

    D_06448->unk0 = arg0;
    temp_s1 = strlen(arg1) + 1;
    temp_s0 = strlen(arg2);
    temp_s2 = temp_s0 + 1;
    D_06448[1] = temp_s1;
    D_06448[2] = temp_s2;
    D_06448[3] = arg4;
    D_06448[4] = arg5;
    memcpy(&D_06448[5], arg1, temp_s1);
    memcpy(temp_s1 + D_06448 + 0x14, arg2, temp_s2);
    if (sceSifCallRpc(&D_06420, 0xD, 0, D_06448, (temp_s0 + temp_s1 + 0x54) & ~0x3F, D_06448, (arg5 + 0x43) & ~0x3F, 0, 0) >= 0) {
        memcpy(arg3, &D_06448[1], arg5);
        return D_06448->unk0;
    }
    return -1U;
}

/* 0x02684, 100 bytes */
u32 func_02684(u32 arg0) {
    u32 var_v0;

    *D_06448 = arg0;
    var_v0 = -1U;
    if (sceSifCallRpc(&D_06420, 0xE, 0, D_06448, 0x40, D_06448, 0x40, 0, 0) >= 0) {
        var_v0 = *D_06448;
    }
    return var_v0;
}
