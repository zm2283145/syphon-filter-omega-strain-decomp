/* EZNETCTL: module "eznetctl_inet" version 1.16
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x1bf0 bytes, 25 functions, entry 0x0.
 * Imports:
 *   netcnf 1.32: 6:sceNetCnfLoadEntry, 10:sceNetCnfAllocMem, 11:sceNetCnfInitIFC, 15:sceNetCnfName2Address, 20:sceNetCnfConvA2S
 *   inet 1.1: 25:?
 *   inetctl 1.1: 4:?, 5:?, 6:?, 8:?, 9:?, 10:?, 12:?
 *   sifcmd 1.1: 14:sceSifInitRpc, 17:sceSifRegisterRpc, 19:sceSifSetRpcQueue, 22:sceSifRpcLoop, 24:sceSifRemoveRpc, 25:sceSifRemoveRpcQueue
 *   stdio 1.3: 4:printf
 *   sysclib 1.3: 8:look_ctype_table, 14:memset, 17:bzero, 20:strcat, 22:strcmp, 23:strcpy, 27:strlen, 29:strncmp
 *   thbase 1.2: 4:CreateThread, 5:DeleteThread, 6:StartThread, 10:TerminateThread, 19:iReleaseWaitThread, 20:GetThreadId, 35:SetAlarm, 37:CancelAlarm, 39:USec2SysClock
 *   thevent 1.1: 4:CreateEventFlag, 5:DeleteEventFlag, 6:SetEventFlag, 10:WaitEventFlag
 */
? *CancelAlarm(s32 (*)(), s32);                     // extern
? SetAlarm(? *, s32 (*)(), s32);                    // extern
? USec2SysClock(?, ? *);                            // extern
? iReleaseWaitThread();                             // extern
s32 inet_25(s32, s32 *, s8 *, ?);                   // extern
? *inetctl_10(s32, void *);                         // extern
? *inetctl_12(s8 *, ?);                             // extern
? *inetctl_4(? *);                                  // extern
? *inetctl_5(?);                                    // extern
? *inetctl_6(s32);                                  // extern
? inetctl_8(void (**)(s32, s32));                   // extern
? inetctl_9(void (**)(s32, s32));                   // extern
s32 look_ctype_table(s8);                           // extern
? *sceNetCnfAllocMem(? *, s32, ?);                  // extern
s32 sceNetCnfConvA2S(void *, ? *, ?);               // extern
? sceNetCnfInitIFC(? *);                            // extern
s32 sceNetCnfLoadEntry(s8 *, ?, void *, ? *);       // extern
s32 sceNetCnfName2Address(? **, s8 *);              // extern
? sceSifRemoveRpc(? *, ? *);                        // extern
? sceSifRemoveRpcQueue(? *);                        // extern
s32 func_00034();                                   // static
s32 func_000C4(s32 arg1);                           // static
void func_001DC();                                  // static
s32 func_002A8(s8 *arg0, s32 arg1, s32 arg2, s32 arg3); // static
void func_0032C(? *arg0);                           // static
s32 func_00FE0();                                   // static
s32 func_01074();                                   // static
s32 func_015E8();                                   // static
void func_01608(s32 arg0, s32 arg1);                // static
void func_0168C(? *arg0);                           // static
static s32 D_01D80[6] = { -1, 0, 0, 0, (s32) "eznetctl_inet", 0x110 };
static s32 D_01D9C = 0;
static s32 D_01DA0 = 0;
static s32 D_01DA4 = 0;
static void (*D_01DB0)(s32, s32) = NULL;
static s8 *D_01DB8[6] = {
    "Detached",
    "Connecting",
    "Retrying",
    "Connected",
    "Disconnecting",
    "Disconnected",
};
static ? D_01DE0;
static ? D_01DF8;
static ? D_01F80;
static ? D_02780;
static s8 D_02880[0x100];
static ? D_02980;
static ? *D_029E0[8];
static ? *D_02A00[8];
static ? D_02A20;
static ? D_03290;
static s8 D_045D0[0x100];
static ? D_01BF0;                                   // unable to generate initializer: unknown type; const
static s8 D_01C04[0xC] = { 0x6F, 0x74, 0x68, 0x65, 0x72, 0, 0, 0, 0, 0, 0, 0 }; // const
static s8 D_01C14[0xC] = { 0x70, 0x66, 0x73, 0, 0, 0, 0, 0, 0, 0, 0, 0 }; // const
static s8 D_01D34[0x24] = {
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

    sp10 = D_01BF0.unk0;
    sp14 = D_01BF0.unk4;
    sp18 = D_01BF0.unk8;
    sp1C = D_01BF0.unkC;
    sp20 = D_01BF0.unk10;
    sceSifInitRpc(0);
    temp_v0 = CreateThread(&sp10);
    *D_01D80 = temp_v0;
    if ((temp_v0 <= 0) || (StartThread(temp_v0, NULL) != 0) || (var_v0 = 2, (func_00FE0() < 0))) {
        var_v0 = 1;
    }
    return var_v0;
}

/* 0x000c4, 280 bytes */
s32 func_000C4(s8 **arg1) {
    s32 var_v0;

    func_001DC();
    if (strcmp(*arg1, D_01C04) == 0) {
        var_v0 = 2;
        if (func_01074() >= 0) {
            if (TerminateThread(*D_01D80) == 0) {
                var_v0 = 1;
                if (DeleteThread(*D_01D80) != 0) {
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
    if (func_01074() < 0) {
block_6:
        var_v0 = 2;
    }
    return var_v0;
}

/* 0x001dc, 60 bytes */
void func_001DC(void) {
    sceSifRemoveRpc(&D_01DF8, &D_01DE0);
    sceSifRemoveRpcQueue(&D_01DE0);
}

/* 0x00220, 136 bytes */
void func_00220(? *arg0, s8 *arg1, void *arg2) {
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
        if (strncmp(arg0, D_01C14, 3U) != 0) {
            return arg3;
        }
        // Duplicate return node #4. Try simplifying control flow for better match
        return var_v0;
    }
    var_v0 = arg1;
    return var_v0;
}

/* 0x0032c, 64 bytes */
void func_0032C(? *arg0) {
    bzero(arg0, 0x870U);
    arg0->unk8 = &D_01F80;
    arg0->unkC = &D_01F80;
    arg0->unk10 = (void *) (&D_01F80 + 0x800);
}

/* 0x0036c, 116 bytes */
void func_0036C(void *arg0) {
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

/* 0x003e0, 156 bytes */
void func_003E0(? *arg0) {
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

/* 0x0047c, 80 bytes */
s32 func_0047C(s8 *arg0) {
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

/* 0x004cc, 300 bytes */
s32 func_004CC(? *arg0, s8 *arg1) {
    ? **temp_s1;
    ? *temp_v0;
    s32 var_v0;
    s32 var_v1;

    bzero(&D_02980, 0x60U);
    D_02980.unk8 = 3;
    temp_v0 = arg0->unk1C->unk154;
    D_02980.unk4 = temp_v0;
    if (temp_v0 != NULL) {
        *temp_v0 = &D_02980;
    } else {
        arg0->unk1C->unk150 = &D_02980;
    }
    D_02980.unk0 = 0;
    temp_s1 = &D_02980 + 0xC;
    arg0->unk1C->unk154 = &D_02980;
    if (arg1 == NULL) {
        var_v0 = sceNetCnfName2Address(temp_s1, NULL);
        if (var_v0 >= 0) {
            var_v0 = sceNetCnfName2Address(&D_02980 + 0x20, NULL);
            if (var_v0 >= 0) {
                var_v0 = sceNetCnfName2Address(&D_02980 + 0x34, NULL);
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
            var_v0 = sceNetCnfName2Address(&D_02980 + 0x20, arg1);
            if (var_v0 >= 0) {
                var_v0 = sceNetCnfName2Address(&D_02980 + 0x34, NULL);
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

/* 0x005f8, 200 bytes */
void func_005F8(? *arg0, s8 *arg1, s32 arg2) {
    ? *temp_v0;
    ? *var_a0;
    ? *var_s0;

    var_s0 = NULL;
    if (arg2 != 1) {
        if (arg2 != 2) {
            *(? *)8 = (? *)1;
        } else {
            var_s0 = D_02A00;
            var_a0 = D_02A00;
            goto block_5;
        }
    } else {
        var_s0 = D_029E0;
        var_a0 = D_029E0;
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

/* 0x006c0, 236 bytes */
s32 func_006C0(? *arg0, s8 *arg1) {
    s32 var_s0;
    s8 *temp_s0;
    s8 *temp_s1;
    s8 *temp_s1_2;
    s8 *var_a1;

    var_s0 = 0;
    if (arg1->unk1320 == 0) {
        temp_s0 = arg1 + 0x500;
        if ((arg1->unk500 != 0) && (func_0047C(temp_s0) != 0)) {
            var_a1 = temp_s0;
        } else {
            var_a1 = NULL;
        }
        var_s0 = func_004CC(arg0, var_a1);
    }
    temp_s1 = arg1 + 0x600;
    if ((arg1->unk600 != 0) && (func_0047C(temp_s1) != 0)) {
        var_s0 = func_005F8(arg0, temp_s1, 1);
        if (arg1->unk700 != 0) {
            temp_s1_2 = arg1 + 0x700;
            if (func_0047C(temp_s1_2) != 0) {
                var_s0 = func_005F8(arg0, temp_s1_2, 2);
            }
        }
    }
    return var_s0;
}

/* 0x007ac, 344 bytes */
s32 func_007AC(? *arg0, s32 arg1) {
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

/* 0x00904, 1112 bytes */
s32 func_00904(? *arg0, s8 *arg1, s32 arg2) {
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
        temp_v0 = sceNetCnfAllocMem((? *)0x160, 2);
        arg0->unk1C = temp_v0;
        if (temp_v0 == NULL) {
            return -2;
        }
        sceNetCnfInitIFC(temp_v0);
        goto block_4;
    }
block_4:
    var_s0 = 1;
    func_003E0(arg0->unk1C);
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
        var_v0 = func_006C0(arg0, arg1);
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
            var_v0 = sceNetCnfConvA2S(arg1 + 0x1000, &D_02780, 0x100);
            var_s4 = var_v0;
            var_s0 = 0;
            if (var_s4 >= 0) {
                arg0->unk1C->unk24 = &D_02780;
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

/* 0x00d5c, 456 bytes */
s32 func_00D5C(? *arg0, s8 *arg1) {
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
        strcpy(D_02880, arg1);
        strcat(D_02880, " + ");
        temp_s1 = arg1 + 0x100;
        strcat(D_02880, temp_s1);
        var_a2 = 0;
        var_s2->unk8 = D_02880;
        var_s2->unkC = arg1;
        var_s2->unk10 = temp_s1;
loop_12:
        arg0->unk1C = 0;
        temp_s0 = var_a2 + 1;
        temp_v0_3 = func_00904(arg0, arg1, temp_s0);
        if ((temp_v0_3 >= 0) || (var_v0 = temp_v0_3, (temp_v0_3 == -0x64))) {
            temp_v0_4 = func_007AC(arg0, temp_s0);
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

/* 0x00f24, 188 bytes */
s32 func_00F24(? *arg0, s32 arg2) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    if (arg2 == 0) {
        var_s0 = func_00D5C();
        goto block_7;
    }
    if ((arg2 >= 0) && (arg2 < 3)) {
        var_s0 = func_00904(arg0, (s8 *) arg2);
        if (var_s0 >= 0) {
            var_s0 = func_007AC(arg0, arg2);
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

/* 0x00fe0, 148 bytes */
s32 func_00FE0(void) {
    ? sp10;
    s32 temp_v0;

    memset(&sp10, 0, 0xCU);
    temp_v0 = CreateEventFlag(&sp10);
    D_01D9C = temp_v0;
    if (temp_v0 > 0) {
        D_01DB0 = func_01608;
        inetctl_8(&D_01DB0 - 8);
        return 0;
    }
    printf("%s> ", "eznetctl.c");
    printf("CreateEventFlag failed with %d\n", D_01D9C);
    D_01D9C = 0;
    return -1;
}

/* 0x01074, 116 bytes */
s32 func_01074(void) {
    s32 temp_s1;
    s32 var_v0;

    if (D_01DB0 != NULL) {
        inetctl_9(&D_01DB0 - 8);
        D_01DB0 = NULL;
    }
    var_v0 = 0;
    if (D_01D9C > 0) {
        temp_s1 = DeleteEventFlag(D_01D9C);
        D_01D9C = 0;
        var_v0 = temp_s1;
    }
    return var_v0;
}

/* 0x010e8, 164 bytes */
? *func_010E8(? *arg0) {
    ? sp10;
    ? *var_v0;

    func_0168C();
    D_01DA4 = 0;
    D_01DA0 = 0;
    var_v0 = inetctl_4(arg0);
    if (var_v0 == NULL) {
        USec2SysClock(0x1E8480, &sp10);
        SetAlarm(&sp10, func_015E8, *D_01D80);
        var_v0 = (? *)-1;
        if (WaitEventFlag(D_01D9C, 1U, 0x10, NULL) != -0x1A2) {
            var_v0 = CancelAlarm(func_015E8, *D_01D80);
        }
    }
    return var_v0;
}

/* 0x0118c, 752 bytes */
? *func_0118C(? **arg0) {
    ? *temp_t3;
    ? *temp_t3_2;
    ? var_a3;
    s32 *var_a1;
    s32 temp_v1;
    s32 temp_v1_2;
    s8 *temp_s0;
    s8 *var_a2;
    s8 *var_s0;
    u32 var_s1;

    temp_s0 = arg0 + 0x10;
    arg0->unk0 = (? *)-1;
    arg0->unk8 = -1;
    arg0->unkC = 0;
    bzero(temp_s0, 0x100U);
    if (D_01DA0 != 0) {
        arg0->unk4 = (s32) D_01DA0;
        arg0->unk0 = inetctl_10(D_01DA0, arg0 + 0xC);
        arg0->unk8 = inet_25(D_01DA0, (s32 *)0x80030000, NULL, 0);
    }
    if (D_01DA4 != 0) {
        arg0->unk4 = (s32) D_01DA4;
        temp_v1 = arg0->unkC;
        arg0->unk0 = inetctl_10(D_01DA4, arg0 + 0xC);
        switch (temp_v1) {                          // irregular
        case 5:
            inet_25(D_01DA4, (s32 *)0x90008038, temp_s0, 0x100);
            if ((strcmp(temp_s0, "AUTH Failed") == 0) || (strcmp(temp_s0, "DISCONNECT Auth") == 0)) {
                inet_25(D_01DA4, (s32 *)0x90008043, temp_s0, 0x100);
                if (strlen(temp_s0) == 0) {
                    temp_t3 = "Authentication failed";
                    arg0->unk10 = (unaligned s32) temp_t3->unk0;
                    arg0->unk14 = (unaligned s32) temp_t3->unk4;
                    arg0->unk18 = (unaligned s32) temp_t3->unk8;
                    arg0->unk1C = (unaligned s32) temp_t3->unkC;
                    arg0->unk20 = (unaligned s32) temp_t3->unk10;
                    arg0->unk24 = (s8) temp_t3->unk14;
                    arg0->unk25 = (s8) temp_t3->unk15;
                }
            }
            break;
        case 1:
            inet_25(D_01DA4, (s32 *)0x90008038, temp_s0, 0x100);
            if (strcmp(temp_s0, "PHASE Dialing") == 0) {
                var_a1 = (s32 *)0x90008003;
                var_a2 = arg0 + 0x18;
                temp_t3_2 = "Dialing ";
                arg0->unk10 = (unaligned s32) temp_t3_2->unk0;
                arg0->unk14 = (unaligned s32) temp_t3_2->unk4;
                arg0->unk18 = (s8) temp_t3_2->unk8;
                var_a3 = 0xF8;
block_16:
                inet_25(D_01DA4, var_a1, var_a2, var_a3);
            }
            break;
        case 3:
            if (D_01DA0 == 0) {
                var_a1 = (s32 *)0x90008042;
                var_a2 = temp_s0;
                var_a3 = 0x100;
                goto block_16;
            }
            break;
        }
    }
    var_s1 = strlen(temp_s0);
    if (var_s1 != 0) {
        var_s0 = &temp_s0[var_s1];
loop_19:
        if (look_ctype_table(var_s0->unk-1) & 8) {
            var_s0 -= 1;
            var_s1 -= 1;
            *var_s0 = 0;
            if (var_s1 != 0) {
                goto loop_19;
            }
        }
        if (var_s1 == 0) {
            goto block_22;
        }
    } else {
block_22:
        temp_v1_2 = arg0->unkC;
        if ((temp_v1_2 >= 0) && (temp_v1_2 < 6)) {
            strcpy(temp_s0, D_01DB8[temp_v1_2]);
        }
    }
    return arg0->unk0;
}

/* 0x0147c, 364 bytes */
? **func_0147C(u32 arg0, ? **arg1) {
    ? *temp_s0;
    s32 var_s0;

    var_s0 = -1;
    switch (arg0) {
    case 0:
        *arg1 = &D_03290;
block_13:
        return arg1;
    case 1:
        func_0032C(&D_02A20);
        var_s0 = func_00F24(&D_02A20, (s32) &D_03290, 0);
block_5:
        if (var_s0 >= 0) {
            var_s0 = func_010E8(&D_02A20);
        }
block_12:
        *arg1 = (? *) var_s0;
        goto block_13;
    case 2:
        var_s0 = func_00220(&D_02A20, arg1 + 0x10, arg1 + 0x110);
        goto block_5;
    case 7:
        strcpy(D_045D0, arg1 + 0x10);
        var_s0 = inetctl_12(D_045D0, 0);
        goto block_12;
    case 3:
        func_0118C(arg1);
        return arg1;
    case 5:
        var_s0 = inetctl_5(0);
        goto block_12;
    case 6:
        temp_s0 = inetctl_6(0);
        inetctl_6(D_01DA0);
        *arg1 = temp_s0;
        goto block_13;
    default:
        printf("%s> ", "eznetctl.c");
        printf(D_01D34, arg0);
        goto block_12;
    }
}

/* 0x015e8, 32 bytes */
s32 func_015E8(void) {
    iReleaseWaitThread();
    return 0;
}

/* 0x01608, 132 bytes */
void func_01608(s32 arg0, s32 arg1) {
    s32 sp10;

    if (arg1 == 6) {
        inet_25(8, &sp10, (s8 *)4);
        if (sp10 & 0x40) {
            D_01DA4 = arg0;
        } else {
            D_01DA0 = arg0;
        }
        if (!(sp10 & 0x200)) {
            SetEventFlag(D_01D9C, 1U);
        }
    }
}

/* 0x0168c, 812 bytes */
void func_0168C(? *arg0) {
    ? **temp_s0_3;
    ? *temp_v0_2;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 var_s2;
    s32 var_s4;
    s8 *temp_a0_2;
    u32 temp_s0;
    void *temp_a0;
    void *temp_a0_3;
    void *temp_a1;
    void *temp_v0;
    void *temp_v1;

    temp_a0 = (*arg0->unk18)->unk14;
    if (temp_a0->unk0 == 2) {
        if (temp_a0->unk12E != 1) {
            memset(&sp10[0], 0, 0xCU);
            var_s4 = 0;
            var_s2 = 0;
            do {
                temp_v1 = *arg0->unk18;
                temp_s1 = var_s2 * 4;
                if ((temp_v1->unk14 + temp_s1)->unk38 != 0) {
                    temp_v0 = temp_v1->unk18;
                    temp_a0_2 = temp_v0->unk30;
                    if ((temp_a0_2 != NULL) || (temp_v0->unk34 != 0)) {
                        temp_s0 = strlen(temp_a0_2);
                        temp_s0_2 = temp_s0 + strlen((*arg0->unk18)->unk18->unk34);
                        temp_v0_2 = sceNetCnfAllocMem(arg0, temp_s0_2 + strlen(((*arg0->unk18)->unk14 + temp_s1)->unk38) + 1, 2);
                        temp_s0_3 = &(&sp10[0])[var_s2];
                        *temp_s0_3 = temp_v0_2;
                        if (temp_v0_2 != NULL) {
                            strcpy((s8 *) temp_v0_2, (*arg0->unk18)->unk18->unk30);
                            strcat((s8 *) *temp_s0_3, (*arg0->unk18)->unk18->unk34);
                            strcat((s8 *) *temp_s0_3, ((*arg0->unk18)->unk14 + temp_s1)->unk38);
                        }
                    }
                    var_s4 += 1;
                }
                var_s2 += 1;
            } while (var_s2 < 3);
            if (arg0->unk30 == 0) {
                if (sp10[0] != NULL) {
                    (*arg0->unk18)->unk14->unk38 = sp10[0];
                }
                if (sp14 != 0) {
                    (*arg0->unk18)->unk14->unk3C = sp14;
                }
                if (sp18 != 0) {
                    (*arg0->unk18)->unk14->unk40 = sp18;
                }
                (*arg0->unk18)->unk18->unk30 = 0;
                (*arg0->unk18)->unk18->unk34 = 0;
            }
            (*arg0->unk18)->unk14->unk28 = (s32) (var_s4 - 1);
        }
        if (*(*arg0->unk18)->unk14 != 2) {
            goto block_20;
        }
    } else {
block_20:
        temp_a0_3 = *arg0->unk18;
        temp_a1 = temp_a0_3->unk14;
        if (temp_a1->unk12E != 1) {
            temp_a1->unk0 = (s32) *temp_a0_3->unk18;
        }
    }
}
