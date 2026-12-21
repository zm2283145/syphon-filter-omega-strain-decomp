/* EZNETCNF: module "eznetcnf" version 1.16
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x12a0 bytes, 21 functions, entry 0x0.
 * Imports:
 *   netcnf 1.32: 4:sceNetCnfGetCount, 5:sceNetCnfGetList, 6:sceNetCnfLoadEntry, 16:sceNetCnfAddress2String, 21:sceNetCnfConvS2A, 22:sceNetCnfCheckSpecialProvider
 *   sysmem 1.1: 4:AllocSysMemory, 5:FreeSysMemory
 *   intrman 1.2: 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   sifcmd 1.1: 14:sceSifInitRpc, 17:sceSifRegisterRpc, 19:sceSifSetRpcQueue, 22:sceSifRpcLoop, 24:sceSifRemoveRpc, 25:sceSifRemoveRpcQueue
 *   sifman 1.1: 7:sceSifSetDma, 8:sceSifDmaStat
 *   stdio 1.3: 4:printf
 *   sysclib 1.3: 8:look_ctype_table, 17:bzero, 22:strcmp, 23:strcpy, 29:strncmp, 30:strncpy, 36:strtol
 *   thbase 1.2: 4:CreateThread, 5:DeleteThread, 6:StartThread, 10:TerminateThread, 20:GetThreadId
 */
s32 look_ctype_table(s8);                           // extern
s32 sceNetCnfAddress2String(s32, ?, ? *, ? *);      // extern
s32 sceNetCnfCheckSpecialProvider(s8 *, ?, s8 *, ? *); // extern
s32 sceNetCnfConvS2A(s32, void *, ?);               // extern
s32 sceNetCnfGetCount(s8 *, ?);                     // extern
? sceNetCnfGetList(s8 *, ?, void *);                // extern
s32 sceNetCnfLoadEntry(s8 *, ?, s8 *, ? *);         // extern
? sceSifRemoveRpc(? *, ? *);                        // extern
? sceSifRemoveRpcQueue(? *);                        // extern
s32 sceSifSetDma(void **, ?);                       // extern
s32 func_00034();                                   // static
s32 func_000C4(s32 arg1);                           // static
void func_001DC();                                  // static
s32 func_002A8(s8 *arg0, s32 arg1, s32 arg2, s32 arg3); // static
void func_0032C(void *arg0);                        // static
s32 func_008A0();                                   // static
s32 func_008A8();                                   // static
extern s32 D_013F0;
static s32 D_013D0[6] = { -1, 0, 0, 0, (s32) "eznetcnf", 0x110 };
static ? D_01400;
static ? D_01418;
static ? D_015A0;
static s32 D_01DA0;
static ? D_01DB0;
static void **D_01DC8[5];
static s32 D_01DDC[0x211];
static ? D_012A0;                                   // unable to generate initializer: unknown type; const
static s8 D_012B4[0xC] = { 0x6F, 0x74, 0x68, 0x65, 0x72, 0, 0, 0, 0, 0, 0, 0 }; // const
static s8 D_012C4[0xC] = { 0x70, 0x66, 0x73, 0, 0, 0, 0, 0, 0, 0, 0, 0 }; // const
static ? D_012E8;                                   // unable to generate initializer: unknown type; const
static s8 D_013AC[0x24] = {
    0x75,
    0x6E,
    0x72,
    0x65,
    0x63,
    0x6F,
    0x67,
    0x6E,
    0x69,
    0x7A,
    0x65,
    0x64,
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
    0x69,
    0x64,
    0x20,
    0x25,
    0x64,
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

/* 0x00000, 52 bytes, module entry */
void func_00000(s32 arg0) {
    if (arg0 < 0) {
        func_000C4(-arg0);
        return;
    }
    func_00034();
}

/* 0x00034, 144 bytes */
s32 func_00034(void) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 temp_v0;
    s32 var_v0;

    sp10 = D_012A0.unk0;
    sp14 = D_012A0.unk4;
    sp18 = D_012A0.unk8;
    sp1C = D_012A0.unkC;
    sp20 = D_012A0.unk10;
    sceSifInitRpc(0);
    temp_v0 = CreateThread(&sp10);
    *D_013D0 = temp_v0;
    if ((temp_v0 <= 0) || (StartThread(temp_v0, NULL) != 0) || (var_v0 = 2, (func_008A0() < 0))) {
        var_v0 = 1;
    }
    return var_v0;
}

/* 0x000c4, 280 bytes */
s32 func_000C4(s8 **arg1) {
    s32 var_v0;

    func_001DC();
    if (strcmp(*arg1, D_012B4) == 0) {
        var_v0 = 2;
        if (func_008A8() >= 0) {
            if (TerminateThread(*D_013D0) == 0) {
                var_v0 = 1;
                if (DeleteThread(*D_013D0) != 0) {
                    return 2;
                }
                // Duplicate return node #7. Try simplifying control flow for better match
                return var_v0;
            }
            goto block_6;
        }
        // Duplicate return node #7. Try simplifying control flow for better match
        return var_v0;
    }
    var_v0 = 1;
    if (func_008A8() < 0) {
block_6:
        var_v0 = 2;
    }
    return var_v0;
}

/* 0x001dc, 60 bytes */
void func_001DC(void) {
    sceSifRemoveRpc(&D_01418, &D_01400);
    sceSifRemoveRpcQueue(&D_01400);
}

/* 0x00220, 136 bytes */
void func_00220(? *arg0, s8 *arg1, s8 *arg2) {
    s32 temp_v1;

    func_0032C();
    arg0->unk24 = func_002A8(arg1, 0, 0, 1);
    if (sceNetCnfLoadEntry(arg1, 0, arg2, arg0) >= 0) {
        temp_v1 = (arg0->unkC + 3) & ~3;
        arg0->unkC = temp_v1;
        arg0->unk8 = temp_v1;
    }
}

/* 0x002a8, 132 bytes */
s32 func_002A8(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v0;

    if (strncmp(arg0, "mc", 2U) != 0) {
        var_v0 = arg2;
        if (strncmp(arg0, D_012C4, 3U) != 0) {
            return arg3;
        }
        // Duplicate return node #4. Try simplifying control flow for better match
        return var_v0;
    }
    var_v0 = arg1;
    return var_v0;
}

/* 0x0032c, 64 bytes */
void func_0032C(void *arg0) {
    bzero(arg0, 0x870U);
    arg0->unk8 = &D_015A0;
    arg0->unkC = &D_015A0;
    arg0->unk10 = (void *) (&D_015A0 + 0x800);
}

/* 0x0036c, 116 bytes */
void func_0036C(s8 *arg0) {
    bzero(arg0, 0x1340U);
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

/* 0x003e0, 160 bytes */
s32 func_003E0(s8 *arg0, ? *arg1, s32 *arg2) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;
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

/* 0x00480, 764 bytes */
s32 func_00480(s8 *arg0, void *arg1, s32 arg2) {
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
        D_01DA0 = 0;
        if (var_s0 != NULL) {
loop_10:
            var_s4 = func_003E0(arg0, var_s0, &D_01DA0);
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
                            var_a0 = arg0 + 0x800;
                            if (var_s0_2 != 0) {
                                var_s2 += 4;
                            } else {
                                goto block_21;
                            }
                        } else {
                            var_a0 = arg0 + 0xA00;
                            if (var_s0_2 != 2) {
                                var_s2 += 4;
                            } else {
                                goto block_21;
                            }
                        }
                    } else {
                        var_a0 = arg0 + 0x900;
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
                strcpy(arg0 + 0xB00, temp_a1_5);
            }
            temp_a1_6 = arg1->unk74;
            if (temp_a1_6 != NULL) {
                strcpy(arg0 + 0xC00, temp_a1_6);
            }
            temp_a1_7 = arg1->unk78;
            if (temp_a1_7 != NULL) {
                strcpy(arg0 + 0xD00, temp_a1_7);
            }
            arg0->unk1321 = (u8) arg1->unk97;
            arg0->unk1322 = (u8) arg1->unk98;
            arg0->unk1323 = (u8) arg1->unkF7;
            arg0->unk1324 = (u8) arg1->unkF4;
            arg0->unk1325 = (u8) arg1->unk12E;
            arg0->unk1326 = (u8) arg1->unk93;
            arg0->unk1327 = (u8) arg1->unk94;
            arg0->unk1328 = (u8) arg1->unk91;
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

/* 0x0077c, 172 bytes */
s32 func_0077C(s8 *arg0, void **arg1) {
    s32 var_s1;
    void *temp_a1;
    void *temp_a1_2;
    void *var_s0;

    var_s0 = *arg1;
    var_s1 = 0;
    if (var_s0 != NULL) {
        do {
            func_0036C(arg0);
            strcpy(arg0, var_s0->unkC);
            strcpy(arg0 + 0x100, var_s0->unk10);
            temp_a1 = var_s0->unk14;
            if (temp_a1 != NULL) {
                var_s1 = func_00480(arg0, temp_a1, 1);
            }
            temp_a1_2 = var_s0->unk18;
            if (temp_a1_2 != NULL) {
                var_s1 = func_00480(arg0, temp_a1_2, 2);
            }
            var_s0 = var_s0->unk0;
        } while (var_s0 != NULL);
    }
    return var_s1;
}

/* 0x00828, 116 bytes */
s32 func_00828(void *arg1, s32 arg2) {
    s32 var_s0;

    var_s0 = 0;
    if (arg2 == 0) {
        var_s0 = func_0077C(arg1->unk18);
    } else if ((arg2 >= 0) && (arg2 < 3)) {
        var_s0 = func_00480(arg1->unk1C);
    } else {
        printf("[%s] unknown type (%d)\n", &D_012E8);
    }
    return var_s0;
}

/* 0x008a0, 8 bytes */
s32 func_008A0(void) {
    return 0;
}

/* 0x008a8, 8 bytes */
s32 func_008A8(void) {
    return 0;
}

/* 0x008b0, 196 bytes */
s32 func_008B0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 temp_s0;

    sp18 = (arg2 + 0xF) & ~0xF;
    sp10 = arg0;
    sp14 = arg1;
    sp1C = 0;
    if (arg2 & 0xF) {
        printf("%s> ", "eznetcnf.c");
        printf("warning: SIF DMA transfer size %d padded to %d\n", arg2, sp18);
    }
    do {
        CpuSuspendIntr(&D_013F0);
        temp_s0 = sceSifSetDma(&sp10, 1);
        CpuResumeIntr(D_013F0);
    } while (temp_s0 == 0);
    if (arg3 == 0) {
        do {

        } while (sceSifDmaStat(temp_s0) >= 0);
    }
    return temp_s0;
}

/* 0x00974, 148 bytes */
void *func_00974(? *arg0) {
    s32 temp_v1;
    u8 temp_v1_2;
    void **temp_a0;
    void *temp_a0_2;
    void *var_a1;
    void *var_a2;

    var_a2 = NULL;
    var_a1 = NULL;
    if (arg0 != NULL) {
        temp_a0 = arg0->unk18;
        if (temp_a0 != NULL) {
            temp_a0_2 = *temp_a0;
            if (temp_a0_2 != NULL) {
                var_a1 = temp_a0_2->unk14;
            }
        }
    }
    if (var_a1 != NULL) {
        temp_v1 = var_a1->unk0;
        switch (temp_v1) {                          // irregular
        case 1:
        case 3:
            var_a2 = (void *)2;
            break;
        case 2:
            temp_v1_2 = var_a1->unk12E;
            var_a2 = (void *)3;
            if ((temp_v1_2 != 0) && (temp_v1_2 != 0xFF)) {
                var_a2 = (void *)4;
            }
            break;
        }
    }
    return var_a2;
}

/* 0x00a08, 116 bytes */
s8 *func_00A08(s8 *arg0, void *arg1, s32 arg2) {
    s32 var_s1;
    void *var_s0;

    var_s1 = 0;
    if (arg2 > 0) {
        var_s0 = arg1;
loop_2:
        var_s1 += 1;
        if (strcmp(var_s0 + 8, arg0) == 0) {
            return var_s0 + 0x108;
        }
        var_s0 += 0x208;
        if (var_s1 >= arg2) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    return NULL;
}

/* 0x00a7c, 100 bytes */
s32 func_00A7C(s8 *arg0) {
    s8 *var_s0;

    var_s0 = arg0;
loop_4:
    if (*var_s0 == 0) {
        return 0;
    }
    if (look_ctype_table((s8) (u8) *var_s0) & 4) {
        return strtol(var_s0, NULL, 0xA);
    }
    var_s0 += 1;
    goto loop_4;
}

/* 0x00ae0, 1044 bytes */
s32 func_00AE0(s32 *arg0) {
    s32 sp10;
    s32 sp14;
    void *sp18;
    void *sp1C;
    s32 sp20;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s1;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_v1;
    s8 *temp_s2;
    s8 *temp_s5;
    s8 *temp_v0_4;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s4;
    void *var_fp;
    void *var_s7;
    void *var_v0;

    temp_s5 = arg0 + 0x10;
    temp_v0 = sceNetCnfGetCount(temp_s5, 0);
    if (temp_v0 <= 0) {
        printf("%s> ", "eznetcnf.c");
        printf("sceNetCnfGetCount(%s) error %d\n", temp_s5, temp_v0);
        return temp_v0;
    }
    sp10 = sceNetCnfGetCount(temp_s5, 1);
    temp_v0_2 = sceNetCnfGetCount(temp_s5, 2);
    sp14 = temp_v0_2;
    CpuSuspendIntr(&D_013F0);
    temp_s0 = (temp_v0 + sp10 + temp_v0_2) * 0x208;
    sp18 = AllocSysMemory(1, temp_s0, NULL);
    temp_s4 = AllocSysMemory(1, 0x440, NULL);
    CpuResumeIntr(D_013F0);
    if ((sp18 == NULL) || (temp_s4 == NULL)) {
        var_s1 = -2;
        printf("%s> ", "eznetcnf.c");
        printf("AllocSysMemory failed\n");
    } else {
        bzero(sp18, (u32) temp_s0);
        bzero(temp_s4, 0x440U);
        var_s3 = 9;
        var_v0 = temp_s4 + 0x3A8;
        do {
            var_v0->unk30 = -8;
            var_s3 -= 1;
            var_v0 -= 0x68;
        } while (var_s3 >= 0);
        sceNetCnfGetList(temp_s5, 0, sp18);
        temp_s0_2 = sp18 + (temp_v0 * 0x208);
        sceNetCnfGetList(temp_s5, 1, temp_s0_2);
        temp_s1 = sp10 * 0x208;
        sceNetCnfGetList(temp_s5, 2, temp_s0_2 + temp_s1);
        var_s3_2 = 0;
        if (temp_v0 > 0) {
            var_s7 = sp18;
            var_fp = temp_s4;
            sp1C = temp_s0_2;
            sp20 = temp_s1;
loop_10:
            temp_s2 = var_s7 + 0x108;
            if (var_s3_2 < 0xA) {
                temp_v0_3 = func_00A7C(temp_s2);
                if (temp_v0_3 > 0) {
                    var_fp->unk8 = temp_v0_3;
                    var_s1 = func_00220(&D_01DB0, temp_s5, temp_s2);
                    if (var_s1 >= 0) {
                        temp_s0_3 = temp_s4 + (((temp_v0_3 - 1) * 0x68) + 0x30);
                        temp_s0_3->unk4 = func_00974(&D_01DB0);
                        strncpy(temp_s0_3 + 8, temp_s2, 0x1FU);
                        strncpy(temp_s0_3 + 0x48, func_00A08((**D_01DC8)->unk10, sp1C + sp20, sp14), 0x1FU);
                        temp_v0_4 = func_00A08((**D_01DC8)->unkC, sp1C, sp10);
                        strncpy(temp_s0_3 + 0x28, temp_v0_4, 0x1FU);
                        var_v1 = 0;
                        if (*D_01DDC != 0) {
                            var_v1 = -1;
                        }
                        temp_s0_3->unk0 = var_v1;
                        if (arg0->unk4 & 1) {
                            temp_s0_3->unk0 = sceNetCnfCheckSpecialProvider(temp_s5, 1, temp_v0_4, &D_01DB0);
                        }
                        goto block_17;
                    }
                } else {
block_17:
                    var_fp += 4;
                    var_s3_2 += 1;
                    var_s7 += 0x208;
                    if (var_s3_2 >= temp_v0) {
                        goto block_18;
                    }
                    goto loop_10;
                }
            } else {
                printf("%s> ", "eznetcnf.c");
                printf("ezList length limit reached at \"%s\"", sp18 + (var_s3_2 * 0x208) + 8);
                goto block_19;
            }
        } else {
block_18:
block_19:
            temp_s4->unk4 = (s32) temp_s4->unk8;
            var_s1 = func_002A8(temp_s5, 6, 0xA, 0xA);
            temp_s4->unk0 = var_s1;
            func_008B0(temp_s4, arg0->unk0, 0x440, 0);
        }
    }
    CpuSuspendIntr(&D_013F0);
    if (sp18 != NULL) {
        FreeSysMemory(sp18);
    }
    if (temp_s4 != NULL) {
        FreeSysMemory(temp_s4);
    }
    CpuResumeIntr(D_013F0);
    return var_s1;
}

/* 0x00ef4, 280 bytes */
s32 func_00EF4(s32 *arg0) {
    s32 var_s1;
    void *temp_s0;

    CpuSuspendIntr(&D_013F0);
    temp_s0 = AllocSysMemory(1, 0x1340, NULL);
    CpuResumeIntr(D_013F0);
    if (temp_s0 == NULL) {
        var_s1 = -2;
        printf("%s> ", "eznetcnf.c");
        printf("AllocSysMemory failed\n");
    } else {
        bzero(temp_s0, 0x1340U);
        var_s1 = func_00220(&D_01DB0, arg0 + 0x10, arg0 + 0x110);
        if (var_s1 >= 0) {
            func_00828(temp_s0, (s32) &D_01DB0, 0);
            func_008B0(temp_s0, *arg0, 0x1340, 0);
        }
    }
    if (temp_s0 != NULL) {
        CpuSuspendIntr(&D_013F0);
        FreeSysMemory(temp_s0);
        CpuResumeIntr(D_013F0);
    }
    return var_s1;
}

/* 0x0100c, 172 bytes */
s32 *func_0100C(s32 arg0, s32 *arg1) {
    s32 var_s0;

    var_s0 = -1;
    switch (arg0) {                                 // irregular
    case 1:
        var_s0 = func_00AE0(arg1);
        break;
    case 2:
        var_s0 = func_00EF4(arg1);
        break;
    default:
        printf("%s> ", "eznetcnf.c");
        printf(D_013AC, arg0);
        break;
    }
    *arg1 = var_s0;
    return arg1;
}
