/* INETCTL: module "INET_control" version 2.1
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x3ec0 bytes, 53 functions, entry 0x3abc.
 * Imports:
 *   inet 1.1: 4:?, 5:?, 24:?, 25:?, 27:?, 28:?, 29:?, 30:?, 31:?, 32:?, 39:?, 40:?
 *   netcnf 1.32: 12:sceNetCnfLoadConf, 13:sceNetCnfLoadDial, 14:sceNetCnfMergeConf
 *   loadcore 1.3: 6:RegisterLibraryEntries, 7:ReleaseLibraryEntries
 *   stdio 1.3: 4:printf
 *   sysclib 1.4: 8:look_ctype_table, 16:bcopy, 17:bzero, 19:sprintf, 22:strcmp, 27:strlen, 29:strncmp, 36:strtol
 *   thbase 1.2: 4:CreateThread, 5:DeleteThread, 6:StartThread, 10:TerminateThread, 14:ChangeThreadPriority, 22:ReferThreadStatus, 33:DelayThread, 34:GetSystemTime, 40:SysClock2USec
 *   thevent 1.1: 4:CreateEventFlag, 5:DeleteEventFlag, 6:SetEventFlag, 8:ClearEventFlag, 10:WaitEventFlag
 *   thsemap 1.1: 4:CreateSema, 5:DeleteSema, 6:SignalSema, 8:WaitSema
 *   sysmem 1.2: 4:AllocSysMemory, 5:FreeSysMemory
 *   intrman 1.2: 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   modload 1.6: 16:GetModuleIdList
 * Exports library "inetctl" 1.1 with 20 entries.
 */
? GetModuleIdList(? *, ?, s32 *);                   // extern
? GetSystemTime(? *);                               // extern
s32 ReferThreadStatus(?, ? *);                      // extern
? SysClock2USec(? *, s32 *, s32 *);                 // extern
s32 inet_24(s32 *(*)[], ?);                         // extern
s32 inet_25(s32 *, s32, s8 *, u32);                 // extern
s32 inet_27(? *, ?);                                // extern
s32 inet_28(? *);                                   // extern
s32 inet_29(? *);                                   // extern
s32 inet_30(? *, ?);                                // extern
s32 inet_31(void *);                                // extern
s32 inet_32(? *);                                   // extern
s32 inet_39(s32);                                   // extern
s32 inet_4(?, s8 *, s32, ?, s32);                   // extern
s32 inet_40();                                      // extern
s32 inet_5(s32 *, ?, s8 *);                         // extern
s32 look_ctype_table(s8);                           // extern
s32 sceNetCnfLoadConf(? *, s32, s32, s32);          // extern
s32 sceNetCnfLoadDial(void *, void *);              // extern
s32 sceNetCnfMergeConf(? *, s32);                   // extern
extern ? D_03B90;
extern ? D_0C560;
static ? D_04708;
static s8 D_04F78[0x400];
static ? D_05378;
static ? D_053A0;
static ? *D_053C0[0x800];
static s32 *D_073C0[0x100];
static s8 D_04238[0x10] = { 0x53, 0x54, 0x4F, 0x50, 0x50, 0x49, 0x4E, 0x47, 0, 0, 0, 0, 0, 0, 0, 0 }; // const
static s8 D_042D0[0x18] = {
    0x69,
    0x6E,
    0x65,
    0x74,
    0x63,
    0x74,
    0x6C,
    0x3A,
    0x20,
    0x28,
    0x49,
    0x44,
    0x3D,
    0x25,
    0x64,
    0x29,
    0x20,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
}; // const
static s8 D_04524[0x2C] = {
    0x69,
    0x6E,
    0x65,
    0x74,
    0x63,
    0x74,
    0x6C,
    0x3A,
    0x20,
    0x63,
    0x61,
    0x6E,
    0x27,
    0x74,
    0x20,
    0x75,
    0x6E,
    0x6C,
    0x6F,
    0x61,
    0x64,
    0x20,
    0x28,
    0x62,
    0x75,
    0x73,
    0x79,
    0x29,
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

/* 0x00000, 124 bytes */
s32 func_00000(void) {
    printf("Usage: inetctl [<option>] <fname>\n");
    printf("  <option>:\n");
    printf("    -no_check_magic           do not check magic string\n");
    printf("    -no_decode                do not decode\n");
    printf("    -no_auto                  do not auto configuration\n");
    printf("    thpri=<pri>               set thread priority\n");
    printf("    thstack=<stack>[KB]       set thread stack size\n");
    printf("    pool=<pool>[KB]           set pool size\n");
    return -1;
}

/* 0x0007c, 72 bytes */
? *func_0007C(s32 arg0) {
    s32 sp10;
    ? *temp_s0;

    CpuSuspendIntr(&sp10);
    temp_s0 = AllocSysMemory(0, arg0, NULL);
    CpuResumeIntr(sp10);
    return temp_s0;
}

/* 0x000c4, 64 bytes */
void func_000C4(? *arg0) {
    s32 sp10;

    if (arg0 != NULL) {
        CpuSuspendIntr(&sp10);
        FreeSysMemory(arg0);
        CpuResumeIntr(sp10);
    }
}

/* 0x00104, 68 bytes */
s32 func_00104(void) {
    s32 temp_v0;

    temp_v0 = WaitSema(saved_reg_gp->unk-7ECC);
    if (temp_v0 != 0) {
        printf("inetctl: WaitSema (%d)\n", temp_v0);
    }
    return temp_v0;
}

/* 0x00148, 68 bytes */
s32 func_00148(void) {
    s32 temp_v0;

    temp_v0 = SignalSema(saved_reg_gp->unk-7ECC);
    if (temp_v0 != 0) {
        printf("inetctl: SignalSema (%d)\n", temp_v0);
    }
    return temp_v0;
}

/* 0x0018c, 164 bytes */
s32 func_0018C(s32 *arg0, s32 arg1, s8 *arg2, u32 arg3) {
    s32 temp_v0;
    s32 var_v0;

loop_1:
    temp_v0 = inet_25(arg0, arg1, arg2, arg3);
    var_v0 = 0;
    if (temp_v0 < 0) {
        if (temp_v0 == -0x1F6) {
            DelayThread(0x186A0);
            goto loop_1;
        }
        printf("inetctl: sceInetInterfaceControl(0x%x,0x%x,0x%p,%d) -> %d\n", arg0, arg1, arg2, arg3, temp_v0);
        var_v0 = -1;
    }
    return var_v0;
}

/* 0x00230, 96 bytes */
s32 func_00230(s32 *arg0, s32 arg1, s8 *arg2) {
    if (arg2 == NULL) {
        return 0;
    }
    return func_0018C(arg0, arg1, arg2, strlen(arg2) + 1);
}

/* 0x00290, 96 bytes */
s32 func_00290(s32 *arg0, s32 arg1, s8 *arg2) {
    if (arg2 == NULL) {
        return 0;
    }
    return func_0018C(arg0, arg1, arg2, strlen(arg2));
}

/* 0x002f0, 56 bytes */
s32 func_002F0(s32 arg2) {
    if (arg2 == -1) {
        return 0;
    }
    return func_0018C(&arg2, 4);
}

/* 0x00328, 56 bytes */
s32 func_00328(s32 arg2) {
    if (arg2 == 0xFF) {
        return 0;
    }
    return func_0018C(&arg2, 4);
}

/* 0x00360, 80 bytes */
s32 func_00360(s32 arg2) {
    if (arg2 == -1) {
        return 0;
    }
    arg2 *= 0x3E8;
    return func_0018C(&arg2, 4);
}

/* 0x003b0, 80 bytes */
s32 func_003B0(s32 arg2) {
    if (arg2 == 0xFF) {
        return 0;
    }
    arg2 *= 0x3E8;
    return func_0018C(&arg2, 4);
}

/* 0x00400, 60 bytes */
s32 func_00400(s8 arg2) {
    s8 sp10;

    sp10 = arg2;
    if ((arg2 & 0xFF) == 0xFF) {
        return 0;
    }
    return func_0018C((s32 *) &sp10, 1);
}

/* 0x0043c, 160 bytes */
s32 func_0043C(s32 *arg0, s32 arg1, s32 arg2) {
    s8 sp18;
    s32 temp_v0;

    if (arg2 == 0) {
        return 0;
    }
    temp_v0 = inet_4(4, &sp18, arg2, 0, 0);
    if (temp_v0 >= 0) {
        return func_0018C(arg0, arg1, &sp18, 0x10U);
    }
    printf("sceInetName2Address(%s) -> %d\n", arg2, temp_v0);
    return temp_v0;
}

/* 0x004dc, 84 bytes */
s32 func_004DC(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 0;
    }
    if (arg1 & 0x10) {
        if (arg1 & 0x80) {
            return arg0 != 3;
        }
        return arg0 != 1;
    }
    if (!(arg1 & 0x40)) {
        return 1;
    }
    return arg0 != 2;
}

/* 0x00530, 108 bytes */
s32 func_00530(s8 *arg0, s32 *arg1, s32 arg2) {
    if (arg0 == NULL) {
        return 0;
    }
    if (func_0018C(arg1, arg2, D_04F78, 0x400U) == 0) {
        return strcmp(arg0, D_04F78) != 0;
    }
    return -1;
}

/* 0x0059c, 472 bytes */
s32 func_0059C(s8 *arg0, s32 *arg1) {
    s8 sp10;
    s8 sp30;
    s32 var_a2;
    s32 var_s0;
    s32 var_v0;
    s8 *var_s1;
    s8 *var_v1;

    if (arg0 == NULL) {
        return 0;
    }
    var_v0 = -1;
    if (func_0018C(arg1, 4, &sp30, 1U) == 0) {
        var_v0 = -1;
        if (func_0018C(arg1, 5, &sp10, 0x1FU) == 0) {
            switch ((u8) sp30) {
            case 0:
                sprintf(D_04F78, saved_reg_gp - 0x7FC0, (u8) sp30);
                break;
            case 1:
                var_s1 = &D_04F78[sprintf(D_04F78, saved_reg_gp - 0x7FB8, (u8) sp30)];
                var_s0 = 0;
                var_v1 = &sp10;
loop_8:
                if ((u8) *var_v1 != 0) {
                    var_a2 = saved_reg_gp - 0x7FA4;
                    if (var_s0 > 0) {
                        var_a2 = saved_reg_gp - 0x7FA8;
                    }
                    var_s0 += 1;
                    var_s1 = &var_s1[sprintf(var_s1, saved_reg_gp - 0x7FB0, var_a2, (u8) *var_v1)];
                    var_v1 = &(&sp10)[var_s0];
                    if (var_s0 < 7) {
                        goto loop_8;
                    }
                }
                break;
            case 2:
                sprintf(D_04F78, saved_reg_gp - 0x7FA0, (u8) sp30);
                break;
            case 3:
                sprintf(D_04F78, saved_reg_gp - 0x7F98, (u8) sp30);
                break;
            case 4:
                sprintf(D_04F78, saved_reg_gp - 0x7F90, (u8) sp30);
                break;
            case 5:
                sprintf(D_04F78, saved_reg_gp - 0x7F88, (u8) sp30);
                break;
            default:
                sprintf(D_04F78, saved_reg_gp - 0x7F84, (u8) sp30);
                break;
            }
            var_v0 = strcmp(arg0, D_04F78) != 0;
        }
    }
    return var_v0;
}

/* 0x00774, 132 bytes */
void func_00774(? *arg0, void *arg1) {
    bcopy(arg1, arg0, 0x10U);
    bcopy(arg1 + 0x14, arg0 + 0x10, 0x10U);
    bcopy(arg1 + 0x28, arg0 + 0x20, 0x10U);
    arg0->unk30 = (s32) arg1->unk3C;
    arg0->unk34 = (s32) arg1->unk40;
    arg0->unk38 = (s32) arg1->unk44;
    bcopy(arg1 + 0x48, arg0 + 0x3C, 9U);
}

/* 0x007f8, 292 bytes */
s32 func_007F8(void *arg0, void *arg1) {
    ? sp10;
    ? sp4C;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;
    void *var_s0;

    if ((arg1 != NULL) && (var_s0 = arg1->unk150, (var_s0 != NULL))) {
loop_3:
        temp_v1 = var_s0->unk8;
        switch (temp_v1) {                          // irregular
        case 1:
            var_v0_2 = inet_31(var_s0 + 0xC);
block_13:
            if (var_v0_2 != 0) {
                return -1;
            }
        default:
block_16:
            var_s0 = var_s0->unk0;
            if (var_s0 == NULL) {
                goto block_17;
            }
            goto loop_3;
        case 2:
            var_v0_2 = inet_32(var_s0 + 0xC);
            goto block_13;
        case 3:
            func_00774(&sp10, var_s0 + 0xC);
            bcopy(arg0, &sp4C, 9U);
            var_v0_2 = inet_28(&sp10);
            goto block_13;
        case 4:
            func_00774(&sp10, var_s0 + 0xC);
            var_v0 = -1;
            if (inet_29(&sp10) == 0) {
                goto block_16;
            }
            // Duplicate return node #18. Try simplifying control flow for better match
            return var_v0;
        }
    } else {
block_17:
        var_v0 = 0;
        return var_v0;
    }
}

/* 0x0091c, 160 bytes */
s8 *func_0091C(s8 *arg0, s8 *arg1, s32 *arg2) {
    s8 *temp_s0;
    u32 temp_v0;

    temp_v0 = strlen(arg1);
    if (*arg2 >= (temp_v0 + 1)) {
        bcopy(arg1, arg0, temp_v0);
        temp_s0 = arg0 + temp_v0;
        *temp_s0 = 0x20;
        *arg2 = (*arg2 - 1) - temp_v0;
        return temp_s0 + 1;
    }
    printf("inetctl: too long chat\n");
    return NULL;
}

/* 0x009bc, 144 bytes */
s8 *func_009BC(s8 *arg0, s8 *arg1, s32 *arg2) {
    u32 temp_v0;

    temp_v0 = strlen(arg1);
    if (*arg2 >= (temp_v0 + 1)) {
        bcopy(arg1, arg0, temp_v0);
        *arg2 -= temp_v0;
        return arg0 + temp_v0;
    }
    printf("inetctl: too long phone number\n");
    return NULL;
}

/* 0x00a4c, 2932 bytes */
s32 func_00A4C(? *arg0) {
    s8 sp10;
    u16 sp38;
    s32 sp3C;
    s32 sp40;
    ? *temp_s0;
    ? *temp_s5;
    ? *temp_s6;
    ? *temp_v0_2;
    ? *temp_v0_3;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_s1;
    s32 temp_s1_10;
    s32 temp_s1_11;
    s32 temp_s1_12;
    s32 temp_s1_13;
    s32 temp_s1_14;
    s32 temp_s1_15;
    s32 temp_s1_16;
    s32 temp_s1_17;
    s32 temp_s1_18;
    s32 temp_s1_19;
    s32 temp_s1_20;
    s32 temp_s1_21;
    s32 temp_s1_22;
    s32 temp_s1_23;
    s32 temp_s1_24;
    s32 temp_s1_25;
    s32 temp_s1_26;
    s32 temp_s1_27;
    s32 temp_s1_28;
    s32 temp_s1_29;
    s32 temp_s1_2;
    s32 temp_s1_30;
    s32 temp_s1_31;
    s32 temp_s1_32;
    s32 temp_s1_33;
    s32 temp_s1_34;
    s32 temp_s1_35;
    s32 temp_s1_36;
    s32 temp_s1_37;
    s32 temp_s1_38;
    s32 temp_s1_39;
    s32 temp_s1_3;
    s32 temp_s1_40;
    s32 temp_s1_41;
    s32 temp_s1_42;
    s32 temp_s1_43;
    s32 temp_s1_44;
    s32 temp_s1_45;
    s32 temp_s1_4;
    s32 temp_s1_5;
    s32 temp_s1_6;
    s32 temp_s1_7;
    s32 temp_s1_8;
    s32 temp_s1_9;
    s32 temp_s3;
    s32 temp_v0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s1_6;
    s32 var_v0;
    s32 var_v0_2;
    s8 *temp_s0_10;
    s8 *temp_s0_2;
    s8 *temp_s0_3;
    s8 *temp_s0_4;
    s8 *temp_s0_5;
    s8 *temp_s0_6;
    s8 *temp_s0_7;
    s8 *temp_s0_8;
    s8 *temp_s0_9;
    s8 *temp_v0_5;
    s8 *var_a0;
    s8 *var_s4;
    s8 *var_s4_2;
    u32 var_a3;
    u8 *temp_v0_4;
    u8 temp_v1;
    u8 temp_v1_4;
    void *temp_fp;
    void *temp_s2;
    void *temp_s7;
    void *temp_v1_2;
    void *temp_v1_3;
    void *var_s0;
    void *var_s5;
    void *var_v1;

    var_s4 = D_04F78;
    temp_fp = arg0->unk18;
    temp_s7 = temp_fp->unk24;
    sp40 = 0x3FF;
    temp_s2 = temp_s7->unk4;
    temp_v0 = temp_s2->unk13C;
    temp_s3 = temp_s7->unk8;
    var_s1 = 0;
    if (temp_v0 != -1) {
        sp38 = (u16) temp_s2->unk13C;
        temp_s1_2 = func_002F0(temp_s3, 0x10C, temp_v0);
        temp_s1_3 = temp_s1_2 + func_002F0(temp_s3, 0x9000403A, temp_s2->unk13C);
        temp_s1_4 = temp_s1_3 + func_0018C((s32 *) temp_s3, 0x90004012, (s8 *) &sp38, 2U);
        var_s1 = temp_s1_4 + func_0018C((s32 *) temp_s3, 0x9000401E, (s8 *) &sp38, 2U);
    }
    temp_s1_5 = var_s1 + func_00230((s32 *) temp_s3, 0x90004002, temp_s2->unk6C);
    temp_s1_6 = temp_s1_5 + func_00230((s32 *) temp_s3, 0x90004004, temp_s2->unk70);
    temp_s1_7 = temp_s1_6 + func_00230((s32 *) temp_s3, 0x90004005, temp_s2->unk74);
    temp_s1_8 = temp_s1_7 + func_00230((s32 *) temp_s3, 0x90004006, temp_s2->unk78);
    temp_s1_9 = temp_s1_8 + func_00230((s32 *) temp_s3, 0x90004007, temp_s2->unk7C);
    temp_s1_10 = temp_s1_9 + func_00360(temp_s3, 0x90004008, temp_s2->unk80);
    temp_s1_11 = temp_s1_10 + func_00360(temp_s3, 0x90004009, temp_s2->unk84);
    temp_s1_12 = temp_s1_11 + func_00360(temp_s3, 0x9000400A, temp_s2->unk88);
    temp_s1_13 = temp_s1_12 + func_00360(temp_s3, 0x9000402B, temp_s2->unk8C);
    temp_s1_14 = temp_s1_13 + func_00328(temp_s3, 0x9000403E, temp_s2->unk140);
    temp_s1_15 = temp_s1_14 + func_00328(temp_s3, 0x9000403C, temp_s2->unk141);
    temp_s1_16 = temp_s1_15 + func_00328(temp_s3, 0x9000403F, temp_s2->unk142);
    temp_s1_17 = temp_s1_16 + func_00328(temp_s3, 0x9000403D, temp_s2->unk143);
    temp_s1_18 = temp_s1_17 + func_003B0(temp_s3, 0x9000403B, temp_s2->unk144);
    temp_s1_19 = temp_s1_18 + func_00328(temp_s3, 0x90004041, temp_s2->unk145);
    temp_s1_20 = temp_s1_19 + func_00400((s8) temp_s3, 0x9000400B, temp_s2->unk90);
    temp_s1_21 = temp_s1_20 + func_00400((s8) temp_s3, 0x9000400C, temp_s2->unk91);
    temp_s1_22 = temp_s1_21 + func_00400((s8) temp_s3, 0x9000400D, temp_s2->unk92);
    temp_s1_23 = temp_s1_22 + func_00400((s8) temp_s3, 0x9000400E, temp_s2->unk93);
    temp_s1_24 = temp_s1_23 + func_00400((s8) temp_s3, 0x9000400F, temp_s2->unk94);
    temp_s1_25 = temp_s1_24 + func_00400((s8) temp_s3, 0x90004010, temp_s2->unk95);
    temp_s1_26 = temp_s1_25 + func_00400((s8) temp_s3, 0x90004011, temp_s2->unk96);
    temp_s1_27 = temp_s1_26 + func_00400((s8) temp_s3, 0x90004023, temp_s2->unk97);
    var_s1_2 = temp_s1_27 + func_00400((s8) temp_s3, 0x90004024, temp_s2->unk98);
    if (temp_s2->unkA9 != 0) {
        var_s1_2 += func_0018C((s32 *) temp_s3, 0x90004012, temp_s2 + 0xA0, 2U);
    }
    if (temp_s2->unkAA != 0) {
        var_s1_2 += func_0018C((s32 *) temp_s3, 0x90004013, temp_s2 + 0xA4, 4U);
    }
    if (temp_s2->unkAB != 0) {
        var_s1_2 += func_0018C((s32 *) temp_s3, 0x90004014, temp_s2 + 0xA8, 1U);
    }
    temp_s1_28 = var_s1_2 + func_0043C((s32 *) temp_s3, 0x90004015, temp_s2->unkAC);
    temp_s1_29 = temp_s1_28 + func_0043C((s32 *) temp_s3, 0x90004016, temp_s2->unkB0);
    temp_s1_30 = temp_s1_29 + func_0043C((s32 *) temp_s3, 0x90004025, temp_s2->unkB4);
    temp_s1_31 = temp_s1_30 + func_0043C((s32 *) temp_s3, 0x90004026, temp_s2->unkB8);
    temp_s1_32 = temp_s1_31 + func_00400((s8) temp_s3, 0x90004017, temp_s2->unkDC);
    temp_s1_33 = temp_s1_32 + func_00400((s8) temp_s3, 0x90004018, temp_s2->unkDD);
    temp_s1_34 = temp_s1_33 + func_00400((s8) temp_s3, 0x90004019, temp_s2->unkDE);
    temp_s1_35 = temp_s1_34 + func_00400((s8) temp_s3, 0x9000401A, temp_s2->unkDF);
    temp_s1_36 = temp_s1_35 + func_00400((s8) temp_s3, 0x9000401B, temp_s2->unkE0);
    temp_s1_37 = temp_s1_36 + func_00400((s8) temp_s3, 0x9000401C, temp_s2->unkE1);
    temp_s1_38 = temp_s1_37 + func_00400((s8) temp_s3, 0x9000401D, temp_s2->unkE2);
    temp_s1_39 = temp_s1_38 + func_00400((s8) temp_s3, 0x90004027, temp_s2->unkE3);
    var_s1_3 = temp_s1_39 + func_00400((s8) temp_s3, 0x90004028, temp_s2->unkE4);
    if (temp_s2->unkF5 != 0) {
        var_s1_3 += func_0018C((s32 *) temp_s3, 0x9000401E, temp_s2 + 0xEC, 2U);
    }
    if (temp_s2->unkF6 != 0) {
        var_s1_3 += func_0018C((s32 *) temp_s3, 0x9000401F, temp_s2 + 0xF0, 4U);
    }
    if (temp_s2->unkF7 != 0) {
        var_s1_3 += func_0018C((s32 *) temp_s3, 0x90004020, temp_s2 + 0xF4, 1U);
    }
    temp_s1_40 = var_s1_3 + func_0043C((s32 *) temp_s3, 0x90004021, temp_s2->unkF8);
    temp_s1_41 = temp_s1_40 + func_0043C((s32 *) temp_s3, 0x90004022, temp_s2->unkFC);
    temp_s1_42 = temp_s1_41 + func_0043C((s32 *) temp_s3, 0x90004029, temp_s2->unk100);
    temp_s1_43 = temp_s1_42 + func_0043C((s32 *) temp_s3, 0x9000402A, temp_s2->unk104);
    var_s1_4 = temp_s1_43 + func_002F0(temp_s3, 0x90004033, temp_s2->unk128);
    temp_v1 = temp_s2->unk12C;
    if (temp_v1 != 0xFF) {
        sp3C = (s32) temp_v1;
        var_s1_4 += func_0018C((s32 *) temp_s3, 0x90004037, (s8 *) &sp3C, 4U);
    }
    temp_s1_44 = var_s1_4 + func_00400((s8) temp_s3, 0x90004036, temp_s2->unk12D);
    var_s1_5 = temp_s1_44 + func_0018C((s32 *) temp_s3, 0xC0000200, D_04F78, 0x400U);
    if (temp_s2->unk12E == 1) {
        temp_s1_45 = var_s1_5 + func_00290((s32 *) temp_s3, 0xD0000000 | 1, temp_s2->unk134);
        temp_s1 = temp_s1_45 + func_00290((s32 *) temp_s3, 0xD0000002, temp_s2->unk138);
        return temp_s1 + func_00400((s8) temp_s3, 0xD0000004, temp_s2->unk12F);
    }
    var_v0 = -1;
    if (var_s1_5 == 0) {
        if ((u8) *D_04F78 == 0) {
            var_a0 = "inetctl: no dial_cnf\n";
            goto block_29;
        }
        var_s0 = saved_reg_gp->unk-7EB0;
        if (var_s0 != NULL) {
loop_22:
            if (strcmp(D_04F78, var_s0->unk8) == 0) {
                func_000C4(arg0->unk1C);
                arg0->unk1C = NULL;
                var_s5 = var_s0->unkC;
                temp_s7->unk0 = var_s5;
                if (saved_reg_gp->unk-7FD8 != 0) {
                    printf("inetctl: Using pre-loaded %s\n", var_s0->unk8);
                }
                goto block_36;
            }
            var_s0 = var_s0->unk0;
            if (var_s0 == NULL) {
                goto block_26;
            }
            goto loop_22;
        }
block_26:
        if (arg0->unk1C == NULL) {
            temp_v0_2 = func_0007C(0x400);
            arg0->unk1C = temp_v0_2;
            if (temp_v0_2 == NULL) {
                var_a0 = "inetctl: no space for sceNetCnfLoadDial\n";
block_29:
                printf(var_a0);
                goto block_30;
            }
        }
        temp_v1_2 = saved_reg_gp->unk-7FD0;
        temp_v0_3 = arg0->unk1C;
        temp_s5 = temp_v1_2->unk8;
        temp_s6 = temp_v1_2->unkC;
        temp_s0 = temp_v1_2->unk10;
        temp_v1_2->unk8 = temp_v0_3;
        temp_v1_2->unkC = temp_v0_3;
        temp_v1_2->unk0 = 0;
        temp_v1_2->unk4 = D_04F78;
        temp_v1_2->unk10 = (? *) (temp_v0_3 + 0x400);
        if (saved_reg_gp->unk-7FD8 != 0) {
            printf("inetctl: Loading %s\n", D_04F78);
        }
        temp_v1_3 = saved_reg_gp->unk-7FD0;
        temp_a1 = sceNetCnfLoadDial(saved_reg_gp->unk-7FD0, temp_fp);
        temp_v1_3->unk8 = temp_s5;
        temp_v1_3->unkC = temp_s6;
        temp_v1_3->unk10 = temp_s0;
        if (temp_a1 != 0) {
            printf("inetctl: sceNetCnfLoadDial -> %d\n", temp_a1);
            return -1;
        }
        var_s5 = temp_s7->unk0;
block_36:
        temp_s0_2 = var_s5->unkC;
        if (((temp_s0_2 == NULL) || (var_s4 = func_0091C(D_04F78, temp_s0_2, &sp40), var_v0 = -1, (var_s4 != NULL))) && ((temp_s0_3 = temp_s2->unk24, (temp_s0_3 == NULL)) || (var_s4 = func_0091C(var_s4, temp_s0_3, &sp40), var_v0 = -1, (var_s4 != NULL)))) {
            temp_v1_4 = temp_s2->unk60;
            if ((temp_v1_4 != 0) && (temp_v1_4 != 0xFF)) {
                temp_a2 = temp_s2->unk64;
                if (((temp_a2 <= 0) || (sprintf(&sp10, "TIMEOUT %d", temp_a2), var_s4 = func_0091C(var_s4, &sp10, &sp40), var_v0 = -1, (var_s4 != NULL))) && ((temp_s0_4 = var_s5->unk14, (temp_s0_4 == NULL)) || (var_s4 = func_0091C(var_s4, temp_s0_4, &sp40), var_v0 = -1, (var_s4 != NULL)))) {
                    if ((u32) D_04F78 < (u32) var_s4) {
loop_47:
                        if (var_s4->unk-1 == 0x20) {
                            var_s4 -= 1;
                            *var_s4 = 0;
                            if ((u32) D_04F78 < (u32) var_s4) {
                                goto loop_47;
                            }
                        }
                    }
                    var_a1_2 = 0x90004001;
                    var_a3 = (var_s4 - D_04F78) + 1;
                    goto block_77;
                }
                // Duplicate return node #78. Try simplifying control flow for better match
                return var_v0;
            }
            temp_s0_5 = var_s5->unk10;
            if ((temp_s0_5 == NULL) || (var_s4 = func_0091C(var_s4, temp_s0_5, &sp40), var_v0 = -1, (var_s4 != NULL))) {
                if ((u32) D_04F78 < (u32) var_s4) {
loop_53:
                    if (var_s4->unk-1 == 0x20) {
                        var_s4 -= 1;
                        *var_s4 = 0;
                        if ((u32) D_04F78 < (u32) var_s4) {
                            goto loop_53;
                        }
                    }
                }
                temp_s0_6 = var_s5->unk0;
                var_s1_6 = var_s1_5 + func_0018C((s32 *) temp_s3, 0x90004001, D_04F78, (var_s4 - D_04F78) + 1);
                if (temp_s0_6 != NULL) {
                    var_s1_6 += func_0018C((s32 *) temp_s3, 0x9000402E, temp_s0_6, strlen(temp_s0_6) + 1);
                }
                temp_s0_7 = var_s5->unk4;
                if (temp_s0_7 != NULL) {
                    var_s1_6 += func_0018C((s32 *) temp_s3, 0x9000402F, temp_s0_7, strlen(temp_s0_7) + 1);
                }
                temp_s0_8 = var_s5->unk8;
                if (temp_s0_8 != NULL) {
                    var_s1_6 += func_0018C((s32 *) temp_s3, 0x90004030, temp_s0_8, strlen(temp_s0_8) + 1);
                }
                var_s4_2 = D_04F78;
                var_s1_5 = var_s1_6 + func_00400((s8) temp_s3, 0x9000402C, temp_s2->unk68);
                temp_s0_9 = temp_s2->unk30;
                sp40 = 0x3FF;
                if ((temp_s0_9 != NULL) && (*temp_s0_9 != 0)) {
                    var_s4_2 = func_009BC(D_04F78, temp_s0_9, &sp40);
                    var_v0 = -1;
                    if (var_s4_2 != NULL) {
                        temp_s0_10 = temp_s2->unk34;
                        var_a1 = 0;
                        if ((temp_s0_10 != NULL) && (*temp_s0_10 != 0)) {
                            var_s4_2 = func_009BC(var_s4_2, temp_s0_10, &sp40);
                            var_v0 = -1;
                            if (var_s4_2 != NULL) {
                                goto block_67;
                            }
                            // Duplicate return node #78. Try simplifying control flow for better match
                            return var_v0;
                        }
                        goto block_68;
                    }
                    // Duplicate return node #78. Try simplifying control flow for better match
                    return var_v0;
                }
block_67:
                var_a1 = 0;
block_68:
                var_v1 = temp_s2;
loop_69:
                temp_v0_4 = var_v1->unk38;
                if ((temp_v0_4 == NULL) || (var_v0_2 = var_a1 < 0xA, (*temp_v0_4 == 0))) {
                    var_a1 += 1;
                    var_v1 += 4;
                    if (var_a1 >= 0xA) {
                        var_v0_2 = var_a1 < 0xA;
                    } else {
                        goto loop_69;
                    }
                }
                if (var_v0_2 == 0) {
                    return printf("inetctl: phone number not found\n", var_a1);
                }
                temp_s7->unkC = var_a1;
                temp_s7->unk10 = 0;
                temp_v0_5 = func_009BC(var_s4_2, (temp_s2 + (var_a1 * 4))->unk38, &sp40);
                if (temp_v0_5 != NULL) {
                    *temp_v0_5 = 0;
                    var_a1_2 = 0x90004003;
                    var_a3 = (temp_v0_5 - D_04F78) + 2;
block_77:
                    var_v0 = var_s1_5 + func_0018C((s32 *) temp_s3, var_a1_2, D_04F78, var_a3);
                    // Duplicate return node #78. Try simplifying control flow for better match
                    return var_v0;
                }
block_30:
                return -1;
            }
            // Duplicate return node #78. Try simplifying control flow for better match
            return var_v0;
        }
        // Duplicate return node #78. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x015c0, 200 bytes */
s32 func_015C0(void *arg0) {
    s32 sp10;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_s0;
    void *temp_s1;

    temp_s1 = arg0->unk24;
    temp_s0 = temp_s1->unk4;
    var_v0 = -1;
    if (func_002F0(temp_s1->unk8, 0x10C, temp_s0->unk13C) == 0) {
        temp_v0 = temp_s0->unk14C;
        switch (temp_v0) {
        case 1:
            var_v0_2 = 0xCF;
block_10:
            sp10 = var_v0_2;
            inet_25((s32 *) temp_s1->unk8, 0x81020000, (s8 *) &sp10, 4U);
            break;
        case 2:
            var_v0_2 = 1;
            goto block_10;
        case 3:
            var_v0_2 = 2;
            goto block_10;
        case 4:
            var_v0_2 = 0x42;
            goto block_10;
        case 5:
            var_v0_2 = 4;
            goto block_10;
        case 6:
            var_v0_2 = 8;
            goto block_10;
        case 7:
            var_v0_2 = 0x48;
            goto block_10;
        }
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x01688, 524 bytes */
s32 func_01688(? *arg0) {
    s8 sp10;
    s32 *temp_s1;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_v0;
    s8 *temp_a0;
    u32 var_v0_2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s2;
    void *temp_s3;

    temp_s2 = arg0->unk18;
    if (temp_s2 != NULL) {
        temp_s3 = temp_s2->unk24;
        temp_s0 = temp_s3->unk4;
        temp_s1 = temp_s3->unk8;
        var_a1 = 0x10005;
        if (temp_s0->unk10 == 1) {
            var_a1 = 0x10004;
        }
        var_v0 = -1;
        if (func_0018C(temp_s1, var_a1, NULL, 0U) == 0) {
            var_v0 = -1;
            if (func_0043C(temp_s1, 0x109, temp_s0->unk1C) == 0) {
                if (func_0043C(temp_s1, 0x10A, temp_s0->unk20) != 0) {
                    goto block_6;
                }
                if (temp_s0->unk10 == 1) {
                    temp_a0 = temp_s0->unk14;
                    if (temp_a0 != NULL) {
                        var_v0_2 = strlen(temp_a0);
                        if (temp_s0->unk18 != 0) {
                            var_v0_2 += 1;
                        }
                        var_v0 = -1;
                        if (func_0018C(temp_s1, 0x10E, temp_s0->unk14, var_v0_2) == 0) {
                            goto block_12;
                        }
                        // Duplicate return node #25. Try simplifying control flow for better match
                        return var_v0;
                    }
block_12:
                    if (temp_s0->unk19 == 1) {
                        var_a1_2 = 0x11000;
                    } else {
                        var_a1_2 = 0x11001;
                    }
                    var_v0 = -1;
                    if (func_0018C(temp_s1, var_a1_2, NULL, 0U) == 0) {
                        goto block_16;
                    }
                    // Duplicate return node #25. Try simplifying control flow for better match
                    return var_v0;
                }
block_16:
                temp_s0_2 = temp_s3 + 0x14;
                var_v0 = -1;
                if (func_007F8(temp_s0_2, temp_s2->unk14) == 0) {
                    var_v0 = -1;
                    if (func_007F8(temp_s0_2, temp_s2->unk18) == 0) {
                        var_v0 = -1;
                        if ((func_0018C(temp_s1, 8, &sp10, 4U) == 0) && (!((s32) sp10 & 0x40) || (var_v0 = -1, (func_00A4C(arg0) == 0)))) {
                            if (!((s32) sp10 & 0x10) || (func_015C0(temp_s2) == 0)) {
                                var_v0 = -1;
                                if (func_0018C(temp_s1, 0x10000, NULL, 0U) == 0) {
                                    var_v0 = 0;
                                }
                                // Duplicate return node #25. Try simplifying control flow for better match
                                return var_v0;
                            }
                            goto block_6;
                        }
                    }
                }
                // Duplicate return node #25. Try simplifying control flow for better match
                return var_v0;
            }
        }
        return var_v0;
    }
block_6:
    return -1;
}

/* 0x01894, 748 bytes */
s32 func_01894(? *arg0) {
    s8 sp10;
    s32 sp14;
    s32 *temp_s5;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_7;
    s32 temp_v1;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;
    s8 *temp_a1;
    s8 *temp_a1_2;
    s8 *temp_v0_6;
    s8 *var_a3;
    u8 *temp_v0_4;
    void *temp_s0;
    void *temp_s1;
    void *temp_s3;
    void *temp_v0;

    temp_v0 = arg0->unk18;
    if (temp_v0 != NULL) {
        temp_s0 = temp_v0->unk24;
        var_v0 = -1;
        if (temp_s0 != NULL) {
            temp_s3 = temp_s0->unk4;
            if (temp_s3 != NULL) {
                temp_s5 = temp_s0->unk8;
                if (func_0018C(temp_s5, 8, &sp10, 4U) != 0) {
                    goto block_4;
                }
                if (!((s32) sp10 & 0x40)) {
                    goto block_6;
                }
                temp_v0_2 = temp_s0->unk10;
                temp_s0->unk10 = (s32) (temp_v0_2 + 1);
                if (temp_v0_2 < temp_s3->unk28) {
                    temp_s1 = temp_s0->unk0;
                    var_v0 = -1;
                    if (temp_s1 != NULL) {
                        if (temp_s1->unk18 != NULL) {
                            var_v0 = 0;
                            if (func_0018C(temp_s5, 0x90008038, D_04F78, 0x400U) == 0) {
                                var_v0 = 0;
                                if (strncmp(saved_reg_gp - 0x7F7C, D_04F78, 6U) == 0) {
                                    var_v0 = 0;
                                    if (strcmp(temp_s1->unk18, &D_04F78[6]) == 0) {
                                        temp_v0_3 = temp_s0->unkC + 1;
                                        temp_s0->unkC = temp_v0_3;
                                        var_a0 = 0;
                                        if (temp_v0_3 >= 0xA) {
                                            temp_s0->unkC = 0;
                                        }
loop_15:
                                        temp_v1 = temp_s0->unkC;
                                        temp_v0_4 = (temp_s3 + (temp_v1 * 4))->unk38;
                                        if ((temp_v0_4 == NULL) || (var_v0_2 = var_a0 < 0xA, (*temp_v0_4 == 0))) {
                                            temp_v0_5 = temp_v1 + 1;
                                            temp_s0->unkC = temp_v0_5;
                                            if (temp_v0_5 >= 0xA) {
                                                temp_s0->unkC = 0;
                                            }
                                            var_a0 += 1;
                                            var_v0_2 = var_a0 < 0xA;
                                            if (var_v0_2 != 0) {
                                                goto loop_15;
                                            }
                                        }
                                        if (var_v0_2 == 0) {
                                            printf("inetctl: phone number not found\n");
                                            return -1;
                                        }
                                        var_a3 = D_04F78;
                                        temp_a1 = temp_s3->unk30;
                                        sp14 = 0x3FF;
                                        if ((temp_a1 == NULL) || (*temp_a1 == 0) || ((var_a3 = func_009BC(D_04F78, temp_a1, &sp14, D_04F78), var_v0 = -1, (var_a3 != NULL)) && ((temp_a1_2 = temp_s3->unk34, (temp_a1_2 == NULL)) || (*temp_a1_2 == 0) || (var_a3 = func_009BC(var_a3, temp_a1_2, &sp14, var_a3), var_v0 = -1, (var_a3 != NULL))))) {
                                            temp_v0_6 = func_009BC(var_a3, (temp_s3 + (temp_s0->unkC * 4))->unk38, &sp14, var_a3);
                                            if (temp_v0_6 != NULL) {
                                                *temp_v0_6 = 0;
                                                var_v0 = -1;
                                                if (func_0018C(temp_s5, 0x90004003, D_04F78, (temp_v0_6 - D_04F78) + 2) == 0) {
                                                    temp_v0_7 = temp_s3->unk2C;
                                                    arg0->unk14 = temp_v0_7;
                                                    if (temp_v0_7 <= 0) {
                                                        arg0->unk14 = 0xA;
                                                    }
                                                    if (arg0->unk14 < 3) {
                                                        arg0->unk14 = 3;
                                                    }
                                                    var_v0 = 1;
                                                    arg0->unk14 = (s32) (arg0->unk14 * 0x3E8);
                                                }
                                                // Duplicate return node #35. Try simplifying control flow for better match
                                                return var_v0;
                                            }
                                            goto block_4;
                                        }
                                        // Duplicate return node #35. Try simplifying control flow for better match
                                        return var_v0;
                                    }
                                }
                            }
                            // Duplicate return node #35. Try simplifying control flow for better match
                            return var_v0;
                        }
                        goto block_4;
                    }
                    // Duplicate return node #35. Try simplifying control flow for better match
                    return var_v0;
                }
block_6:
                return 0;
            }
        }
        return var_v0;
    }
block_4:
    return -1;
}

/* 0x01b80, 236 bytes */
void func_01B80(? **arg0, s32 *arg1) {
    ? *var_s1;
    void *temp_s0;
    void *temp_v1;

    var_s1 = *arg0;
    if (var_s1 != NULL) {
        do {
            temp_v1 = var_s1->unk24;
            if ((temp_v1 != NULL) && (temp_v1->unk8 == 0)) {
                temp_s0 = temp_v1->unk4;
                if ((temp_s0->unk0 == 2) && (temp_s0->unk12E != 0) && (func_00530(temp_s0->unk4, arg1, 2) == 0) && (func_00530(temp_s0->unk8, arg1, 3) == 0) && (func_0059C(temp_s0->unkC, arg1) == 0)) {
                    func_0018C(arg1, 0x20000, NULL, 0U);
                }
            }
            var_s1 = var_s1->unk0;
        } while (var_s1 != NULL);
    }
}

/* 0x01c6c, 312 bytes */
? *func_01C6C(? **arg0, ? *arg1, s32 *arg2) {
    s8 sp10;
    ? *var_v0;
    void *temp_s0;
    void *temp_s1;

    if (arg1 != NULL) {
        temp_s1 = arg1->unk24;
        var_v0 = NULL;
        if (temp_s1 != NULL) {
            var_v0 = NULL;
            if (temp_s1->unk8 == NULL) {
                temp_s0 = temp_s1->unk4;
                if (temp_s0 != NULL) {
                    var_v0 = NULL;
                    if (func_0018C(arg2, 8, &sp10, 4U) == 0) {
                        var_v0 = NULL;
                        if (func_0018C(arg2, 0, temp_s1 + 0x14, 9U) == 0) {
                            var_v0 = NULL;
                            if (func_004DC(temp_s0->unk0, (s32) sp10) == 0) {
                                var_v0 = NULL;
                                if (func_00530(temp_s0->unk4, arg2, 2) == 0) {
                                    var_v0 = NULL;
                                    if (func_00530(temp_s0->unk8, arg2, 3) == 0) {
                                        if (func_0059C(temp_s0->unkC, arg2) != 0) {
                                            goto block_10;
                                        }
                                        temp_s1->unk8 = arg2;
                                        if ((s32) sp10 & 0x10) {
                                            func_01B80(arg0, arg2);
                                        }
                                        var_v0 = arg1;
                                        // Duplicate return node #14. Try simplifying control flow for better match
                                        return var_v0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return var_v0;
    }
block_10:
    return NULL;
}

/* 0x01da4, 136 bytes */
? *func_01DA4(s32 *arg0) {
    ? **temp_s1;
    ? *var_s0;
    ? *var_v0;

    temp_s1 = saved_reg_gp->unk-7FD0->unk18;
    if (temp_s1 == NULL) {
        return NULL;
    }
    var_s0 = *temp_s1;
    if (var_s0 != NULL) {
loop_3:
        var_v0 = var_s0;
        if (func_01C6C(temp_s1, var_s0, arg0) == NULL) {
            var_s0 = *var_s0;
            if (var_s0 == NULL) {
                goto block_5;
            }
            goto loop_3;
        }
    } else {
block_5:
        var_v0 = func_01C6C(temp_s1, saved_reg_gp->unk-7FC4, arg0);
    }
    return var_v0;
}

/* 0x01e2c, 168 bytes */
s32 func_01E2C(s32 *arg0) {
    void **temp_v0;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_v0_2;
    void *var_v1;

    temp_v0 = saved_reg_gp->unk-7FD0->unk18;
    if (temp_v0 == NULL) {
        return 0;
    }
    var_v1 = *temp_v0;
    if (var_v1 != NULL) {
loop_4:
        temp_a1 = var_v1->unk24;
        if ((temp_a1 == NULL) || (arg0 != temp_a1->unk8)) {
            var_v1 = var_v1->unk0;
            if (var_v1 == NULL) {
                goto block_7;
            }
            goto loop_4;
        }
        temp_a1->unk8 = 0;
        return 0;
    }
block_7:
    temp_v0_2 = saved_reg_gp->unk-7FC4;
    if (temp_v0_2 != NULL) {
        temp_a1_2 = temp_v0_2->unk24;
        if ((temp_a1_2 != NULL) && (arg0 == temp_a1_2->unk8)) {
            temp_a1_2->unk8 = 0;
        }
    }
    return 0;
}

/* 0x01ed4, 144 bytes */
void func_01ED4(s32 *arg0, s32 arg1) {
    void *temp_s0;
    void *var_v1;

    func_00148();
    var_v1 = saved_reg_gp->unk-7EB8;
    if (var_v1 != NULL) {
        do {
            temp_s0 = var_v1->unk0;
            if (var_v1->unk8 != NULL) {
                var_v1->unk8(arg0, arg1, var_v1->unkC);
            }
            var_v1 = temp_s0;
        } while (var_v1 != NULL);
    }
    func_00104();
}

/* 0x01f64, 144 bytes */
void func_01F64(u32 arg0) {
    s8 *var_a0;

    switch (arg0) {
    case 0:
        var_a0 = "DETACHED";
        break;
    case 1:
        var_a0 = "STARTING";
        break;
    case 2:
        var_a0 = "RETRYING";
        break;
    case 3:
        var_a0 = saved_reg_gp - 0x7F74;
        break;
    case 4:
        var_a0 = D_04238;
        break;
    case 5:
        var_a0 = saved_reg_gp - 0x7F6C;
        break;
    default:
        var_a0 = saved_reg_gp - 0x7F64;
        break;
    }
    printf(var_a0);
}

/* 0x01ff4, 72 bytes */
void func_01FF4(s32 *arg0) {
    void *var_v1;

    var_v1 = saved_reg_gp->unk-7EC4;
    if (var_v1 != NULL) {
        do {
            if (arg0 == var_v1->unk8) {
                var_v1->unkC = (s32) (var_v1->unkC & ~0x100);
            }
            var_v1 = var_v1->unk0;
        } while (var_v1 != NULL);
    }
}

/* 0x0203c, 1004 bytes */
s32 func_0203C(? *arg0, s32 arg1) {
    s32 sp10;
    s8 sp90;
    ? *temp_v0;
    s32 *temp_s2;
    s32 var_v0;
    s8 *var_a0;
    u32 temp_s4;
    u32 temp_v1;

    temp_s2 = arg0->unk8;
    temp_s4 = arg0->unk10;
    switch (arg1) {                                 // switch 1; irregular
    case 2:                                         // switch 1
        func_01E2C(temp_s2);
        arg0->unk10 = 0U;
        break;
    case 3:                                         // switch 1
        func_0018C(temp_s2, 9, &sp90, 0x10U);
        if (inet_5(&sp10, 0x80, &sp90) != 0) {
            sp10 = saved_reg_gp->unk-7F60;
        }
        printf("inetctl: (ID=%d) [ %s ]\n", temp_s2, &sp10);
block_10:
        arg0->unk10 = (u32) arg1;
        break;
    default:                                        // switch 1
        temp_v1 = arg0->unk10;
        switch (temp_v1) {                          // switch 2
        case 0:                                     // switch 2
            if (arg1 == 1) {
                arg0->unk10 = 5U;
                temp_v0 = func_01DA4(temp_s2);
                arg0->unk18 = temp_v0;
                if (temp_v0 == NULL) {
                    printf("inetctl: (ID=%d)", temp_s2);
                    printf(" configuration for this I/F is not set yet\n");
                    func_01ED4(arg0->unk8, 7);
                } else {
                    printf("inetctl: (ID=%d)", temp_s2);
                    printf(" display_name=%s\n", arg0->unk18->unk8);
                    if ((saved_reg_gp->unk-7FD4 == 0) && (func_01688(arg0) == 0)) {
                        arg0->unk10 = (u32) arg1;
                        func_01FF4(arg0->unk8);
                    }
                    func_01ED4(arg0->unk8, 6);
                }
            }
            break;
        case 1:                                     // switch 2
            if (arg1 == 5) {
                if (func_01894(arg0) > 0) {
                    func_0018C(temp_s2, 0x10001, NULL, 0U);
                    arg0->unk10 = 2U;
                } else {
                    goto block_10;
                }
            } else if (func_0018C(temp_s2, 0x10001, NULL, 0U) == 0) {
                arg0->unk10 = 5U;
            }
            break;
        case 2:                                     // switch 2
            if (arg1 == 0xA) {
                arg0->unk14 = -1;
                var_v0 = func_0018C(temp_s2, 0x10000, NULL, 0U);
block_35:
                if (var_v0 == 0) {
                    arg0->unk10 = 1U;
                    func_01FF4(arg0->unk8);
                }
            } else if (arg1 == 9) {
                arg0->unk14 = -1;
            case 4:                                 // switch 1
                arg0->unk10 = 5U;
            }
            break;
        case 3:                                     // switch 2
            if ((arg1 == 9) && (func_0018C(temp_s2, 0x10001, NULL, 0U) == 0)) {
                arg0->unk10 = 4U;
            }
            break;
        case 5:                                     // switch 2
            if (arg1 == 8) {
                var_v0 = func_01688(arg0);
                goto block_35;
            }
            break;
        }
        break;
    }
    if (saved_reg_gp->unk-7FD8 != 0) {
        printf(D_042D0, temp_s2);
        func_01F64(temp_s4);
        printf(saved_reg_gp - 0x7F5C);
        switch (arg1) {                             // switch 3
        case 1:                                     // switch 3
            var_a0 = saved_reg_gp - 0x7F58;
            break;
        case 2:                                     // switch 3
            var_a0 = saved_reg_gp - 0x7F50;
            break;
        case 3:                                     // switch 3
            var_a0 = saved_reg_gp - 0x7F48;
            break;
        case 4:                                     // switch 3
            var_a0 = saved_reg_gp - 0x7F40;
            break;
        case 5:                                     // switch 3
            var_a0 = saved_reg_gp - 0x7F38;
            break;
        case 8:                                     // switch 3
            var_a0 = saved_reg_gp - 0x7F30;
            break;
        case 9:                                     // switch 3
            var_a0 = saved_reg_gp - 0x7F2C;
            break;
        case 10:                                    // switch 3
            var_a0 = saved_reg_gp - 0x7F24;
            break;
        default:                                    // switch 3
            var_a0 = saved_reg_gp - 0x7F64;
            break;
        }
        printf(var_a0);
        printf(saved_reg_gp - 0x7F1C);
        func_01F64(arg0->unk10);
        if (arg0->unk10 == 2) {
            printf(saved_reg_gp - 0x7F18, arg0->unk14);
        }
        printf(saved_reg_gp - 0x7F10);
    }
    func_01ED4(temp_s2, arg1);
    return 0;
}

/* 0x02428, 280 bytes */
s32 func_02428(void) {
    ? *temp_a0_2;
    ? *var_a1;
    s32 *temp_s0;
    s32 temp_v1;
    s32 var_v0;
    void **temp_v0;
    void *temp_a0;
    void *temp_a1;

    temp_v0 = saved_reg_gp->unk-7FD0->unk18;
    saved_reg_gp->unk-7FC4 = NULL;
    if (temp_v0 == NULL) {
        return 1;
    }
    temp_a0 = *temp_v0;
    var_v0 = 2;
    if (temp_a0 != NULL) {
        var_v0 = 3;
        if (temp_a0->unk0 == 0) {
            temp_a1 = temp_a0->unk14;
            if (temp_a1 == NULL) {
                return 4;
            }
            var_v0 = 5;
            if (temp_a1->unk0 == 2) {
                temp_s0 = temp_a0->unk18;
                var_v0 = 6;
                if (temp_s0 != NULL) {
                    if (temp_a1->unk12E == 0) {
                        return 7;
                    }
                    temp_v1 = *temp_s0;
                    if ((temp_v1 == 1) || (var_v0 = 8, (temp_v1 == 3))) {
                        saved_reg_gp->unk-7FC4 = &D_05378;
                        bzero(&D_05378, 0x28U);
                        var_a1 = "<auto-nic>";
                        temp_a0_2 = saved_reg_gp->unk-7FC4;
                        if (*temp_s0 == 1) {
                            var_a1 = "<auto-eth>";
                        }
                        temp_a0_2->unk8 = var_a1;
                        temp_a0_2->unk24 = &D_053A0;
                        D_053A0.unk4 = temp_s0;
                        var_v0 = 0;
                        temp_a0_2->unk24->unk8 = 0;
                    }
                    // Duplicate return node #15. Try simplifying control flow for better match
                    return var_v0;
                }
            }
            // Duplicate return node #15. Try simplifying control flow for better match
            return var_v0;
        }
    }
    return var_v0;
}

/* 0x02540, 388 bytes */
s32 func_02540(s8 *arg0) {
    ? *temp_v0;
    ? *temp_v1;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a3;
    s32 var_a1;
    s8 *var_a0;

    if (saved_reg_gp->unk-7FD8 != 0) {
        printf("inetctl: Loading %s\n", arg0);
    }
    temp_v0 = func_0007C(saved_reg_gp->unk-7FC8);
    saved_reg_gp->unk-7FCC = temp_v0;
    if (temp_v0 == NULL) {
        var_a1 = saved_reg_gp->unk-7FC8;
        var_a0 = "inetctl: no space for pool (%d)\n";
        goto block_7;
    }
    saved_reg_gp->unk-7FD0 = &D_04708;
    bzero(&D_04708, 0x870U);
    temp_v1 = saved_reg_gp->unk-7FCC;
    D_04708.unk14 = 1;
    temp_a1 = saved_reg_gp->unk-7FE0;
    temp_a2 = saved_reg_gp->unk-7FDC;
    temp_a3 = saved_reg_gp->unk-7FD8;
    D_04708.unk0 = 0;
    D_04708.unk4 = arg0;
    D_04708.unkC = temp_v1;
    D_04708.unk8 = temp_v1;
    D_04708.unk10 = (void *) (temp_v1 + saved_reg_gp->unk-7FC8);
    D_04708.unk20 = temp_a1;
    D_04708.unk24 = temp_a2;
    D_04708.unk28 = temp_a3;
    var_a1 = sceNetCnfLoadConf(&D_04708, temp_a1, temp_a2, temp_a3);
    var_a0 = "inetctl: sceNetCnfLoadConf -> %d\n";
    if (var_a1 == 0) {
        var_a1 = sceNetCnfMergeConf(&D_04708, var_a1);
        if (var_a1 != 0) {
            var_a0 = "inetctl: sceNetCnfMergeConf -> %d\n";
            goto block_7;
        }
        temp_a1_2 = func_02428();
        if (saved_reg_gp->unk-7FD8 != 0) {
            printf("inetctl: [%d]", temp_a1_2);
            temp_a2_2 = saved_reg_gp->unk-7FC8;
            temp_a1_3 = D_04708.unkC - saved_reg_gp->unk-7FCC;
            printf(" used pool = %d/%d (%d%%)\n", temp_a1_3, temp_a2_2, (s32) (temp_a1_3 * 0x64) / temp_a2_2);
        }
        return 0;
    }
block_7:
    printf(var_a0, var_a1);
    return -1;
}

/* 0x026c4, 88 bytes */
void func_026C4(void) {
    ? **temp_a0;
    ? **var_v1;
    s32 var_v0;

    var_v1 = D_053C0;
    temp_a0 = D_053C0 + 0x2000;
    saved_reg_gp->unk-7EC0 = 0;
    saved_reg_gp->unk-7EC4 = 0;
    saved_reg_gp->unk-7EBC = D_053C0;
    if ((u32) D_053C0 < (u32) temp_a0) {
        var_v0 = (u32) D_053C0 < (u32) &D_053C0[0x7F8];
        do {
            if (var_v0 != 0) {
                *var_v1 = &var_v1[8];
            } else {
                *var_v1 = NULL;
            }
            var_v1 += 0x20;
            var_v0 = (u32) var_v1 < (u32) &D_053C0[0x7F8];
        } while ((u32) var_v1 < (u32) temp_a0);
    }
}

/* 0x0271c, 1312 bytes */
void func_0271C(void) {
    ? sp10;
    s8 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    ? *temp_a0;
    ? *temp_a0_2;
    ? *temp_s0;
    ? *temp_s1_2;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *temp_v0_4;
    ? *temp_v1;
    ? *temp_v1_2;
    ? *var_s0;
    ? *var_s0_2;
    ? *var_s0_3;
    ? *var_s0_4;
    ? *var_s0_5;
    ? *var_s0_6;
    s32 **temp_s4;
    s32 **var_s3;
    s32 *temp_s2;
    s32 temp_a0_3;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v1_3;
    s32 var_a1;
    s32 var_s1;

    if (func_00104() == 0) {
        func_026C4();
loop_2:
        temp_v0 = inet_24((s32 *(*)[]) D_073C0, 0x100);
        if (temp_v0 < 0) {
            printf("inetctl: sceInetGetInterfaceList -> %d\n", temp_v0);
        } else {
            var_s0 = saved_reg_gp->unk-7EC4;
            if (var_s0 != NULL) {
                do {
                    var_s0->unkC = (s32) (var_s0->unkC & 0x7FFFFFFF);
                    var_s0 = var_s0->unk0;
                } while (var_s0 != NULL);
            }
            var_s3 = D_073C0;
            temp_s4 = &D_073C0[temp_v0];
            if ((u32) D_073C0 < (u32) temp_s4) {
                do {
                    temp_s2 = *var_s3;
                    if (inet_25(temp_s2, 8, &sp18, 4U) >= 0) {
                        var_s0_2 = saved_reg_gp->unk-7EC4;
                        if (var_s0_2 != NULL) {
loop_11:
                            if (temp_s2 == var_s0_2->unk8) {
                                temp_s1 = var_s0_2->unkC;
                                var_s0_2->unkC = (s32) ((s32) sp18 | 0x80000000);
                                if ((temp_s1 ^ (s32) sp18) & 2) {
                                    if ((s32) sp18 & 2) {
                                        var_a1 = 3;
                                    } else {
                                        var_a1 = 4;
                                    }
                                    func_0203C(var_s0_2, var_a1);
                                }
                                if (!(temp_s1 & 0x100) && ((s32) sp18 & 0x100)) {
                                    func_0203C(var_s0_2, 5);
                                }
                            } else {
                                var_s0_2 = var_s0_2->unk0;
                                if (var_s0_2 != NULL) {
                                    goto loop_11;
                                }
                            }
                            if (var_s0_2 == NULL) {
                                goto block_22;
                            }
                            goto block_28;
                        }
block_22:
                        temp_s0 = saved_reg_gp->unk-7EBC;
                        if (temp_s0 != NULL) {
                            temp_s0->unk8 = temp_s2;
                            temp_s0->unk10 = 0;
                            temp_s0->unk14 = -1;
                            temp_s0->unk18 = 0;
                            temp_s0->unk1C = 0;
                            temp_a0 = saved_reg_gp->unk-7EC0;
                            temp_s0->unkC = (s32) ((s32) sp18 | 0x80000000);
                            saved_reg_gp->unk-7EBC = (? *) temp_s0->unk0;
                            temp_s0->unk4 = temp_a0;
                            if (temp_a0 != NULL) {
                                *temp_a0 = temp_s0;
                            } else {
                                saved_reg_gp->unk-7EC4 = temp_s0;
                            }
                            temp_s0->unk0 = NULL;
                            saved_reg_gp->unk-7EC0 = temp_s0;
                            func_0203C(temp_s0, 1);
                            var_s3 += 4;
                        } else {
                            printf("inetctl: no space for new interface\n");
                            goto block_28;
                        }
                    } else {
block_28:
                        var_s3 += 4;
                    }
                } while ((u32) var_s3 < (u32) temp_s4);
            }
            var_s0_3 = saved_reg_gp->unk-7EC4;
            if (var_s0_3 != NULL) {
                do {
                    temp_s1_2 = var_s0_3->unk0;
                    if (!(var_s0_3->unkC & 0x80000000)) {
                        func_0203C(var_s0_3, 2);
                        temp_v1 = var_s0_3->unk0;
                        temp_v0_2 = var_s0_3->unk4;
                        if (temp_v1 != NULL) {
                            temp_v1->unk4 = temp_v0_2;
                        } else {
                            saved_reg_gp->unk-7EC0 = temp_v0_2;
                        }
                        temp_v1_2 = var_s0_3->unk4;
                        temp_v0_3 = var_s0_3->unk0;
                        if (temp_v1_2 != NULL) {
                            *temp_v1_2 = temp_v0_3;
                        } else {
                            saved_reg_gp->unk-7EC4 = temp_v0_3;
                        }
                        temp_a0_2 = var_s0_3->unk1C;
                        if (temp_a0_2 != NULL) {
                            func_000C4(temp_a0_2);
                            var_s0_3->unk1C = NULL;
                        }
                        temp_v0_4 = saved_reg_gp->unk-7EBC;
                        saved_reg_gp->unk-7EBC = var_s0_3;
                        var_s0_3->unk0 = temp_v0_4;
                    }
                    var_s0_3 = temp_s1_2;
                } while (var_s0_3 != NULL);
                var_s0_3 = saved_reg_gp->unk-7EC4;
            }
            if (var_s0_3 != NULL) {
                do {
                    if ((var_s0_3->unk10 == 2) && (var_s0_3->unk14 <= 0)) {
                        func_0203C(var_s0_3, 0xA);
                    }
                    var_s0_3 = var_s0_3->unk0;
                } while (var_s0_3 != NULL);
            }
        }
        var_s0_4 = saved_reg_gp->unk-7EC4;
        var_s1 = -1;
        if (var_s0_4 != NULL) {
            do {
                if (var_s0_4->unk10 == 2) {
                    temp_v1_3 = var_s0_4->unk14;
                    if ((temp_v1_3 >= 0) && ((var_s1 < 0) || (temp_v1_3 < var_s1))) {
                        var_s1 = temp_v1_3;
                        if (var_s1 == 0) {
                            func_0203C(var_s0_4, 0xA);
                        }
                    }
                }
                var_s0_4 = var_s0_4->unk0;
            } while (var_s0_4 != NULL);
        }
        SetEventFlag(saved_reg_gp->unk-7EC8, 1U);
        if (func_00148() == 0) {
            if (var_s1 > 0) {
                GetSystemTime(&sp10);
                SysClock2USec(&sp10, &sp1C, &sp20);
            }
            if (saved_reg_gp->unk-7FD8 != 0) {
                printf("inetctl: Waiting I/F Event\n");
            }
            temp_v0_5 = inet_39(var_s1);
            if ((temp_v0_5 == 0) || (temp_v0_5 == -0x1F4)) {
                if (func_00104() == 0) {
                    if (var_s1 > 0) {
                        GetSystemTime(&sp10);
                        SysClock2USec(&sp10, &sp24, &sp28);
                        temp_a0_3 = sp24 - sp1C;
                        sp24 = temp_a0_3;
                        if (sp28 < sp20) {
                            sp24 = temp_a0_3 - 1;
                            sp28 += 0xF4240;
                        }
                        temp_v0_6 = sp28 - sp20;
                        var_s0_5 = saved_reg_gp->unk-7EC4;
                        sp28 = temp_v0_6;
                        if (var_s0_5 != NULL) {
                            do {
                                temp_v0_7 = var_s0_5->unk14;
                                if (temp_v0_7 > 0) {
                                    var_s0_5->unk14 = (s32) (temp_v0_7 - ((sp24 * 0x3E8) + ((temp_v0_6 + 0x1F4) / 1000)));
                                }
                                var_s0_5 = var_s0_5->unk0;
                            } while (var_s0_5 != NULL);
                        }
                        var_s0_6 = saved_reg_gp->unk-7EC4;
                        if (var_s0_6 != NULL) {
loop_74:
                            if ((var_s0_6->unk10 == 2) && (var_s0_6->unk14 <= 0)) {
                                func_0203C(var_s0_6, 0xA);
                            }
                            var_s0_6 = var_s0_6->unk0;
                            if (var_s0_6 != NULL) {
                                goto loop_74;
                            }
                        }
                    }
                    goto loop_2;
                }
            } else {
                printf("inetctl: sceInetWaitInterfaceEvent -> %d\n", temp_v0_5);
            }
        }
    }
}

/* 0x02c3c, 252 bytes */
void func_02C3C(void **arg0, s32 *arg1) {
    void *temp_s0;
    void *temp_v0;
    void *var_s1;

    if ((arg0 != NULL) && (var_s1 = *arg0, (var_s1 != NULL))) {
loop_2:
        temp_v0 = var_s1->unk24;
        if ((temp_v0 == NULL) || (temp_s0 = temp_v0->unk4, (temp_s0->unk0 != 2)) || (func_00530(temp_s0->unk4, arg1, 2) != 0) || (func_00530(temp_s0->unk8, arg1, 3) != 0) || (func_0059C(temp_s0->unkC, arg1) != 0) || (temp_s0->unk12E == 0)) {
            var_s1 = var_s1->unk0;
            if (var_s1 == NULL) {
                goto block_9;
            }
            goto loop_2;
        }
    } else {
block_9:
        func_0018C(arg1, 0x20001, NULL, 0U);
        DelayThread(0xF4240);
    }
}

/* 0x02d38, 516 bytes, inetctl export 4 */
s32 inetctl_export4(? *arg0) {
    ? sp10;
    ? sp20;
    u32 sp68;
    ? *temp_a0;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_v0;
    void **temp_s1;
    void *temp_v1;
    void *var_s0;
    void *var_v0_2;

    func_00104();
    D_0C560.unk-7FD0 = arg0;
    if (arg0 == NULL) {
        D_0C560.unk-7FD0 = &D_04708;
        D_04708.unk18 = 0;
        func_00148();
        return 0;
    }
    temp_v0 = sceNetCnfMergeConf(arg0);
    if (temp_v0 != 0) {
        printf("inetctl: sceNetCnfMergeConf -> %d\n", temp_v0);
        return -1;
    }
    func_02428();
    temp_s1 = D_0C560.unk-7FD0->unk18;
    if (temp_s1 != NULL) {
        var_v0_2 = *temp_s1;
        if (var_v0_2 != NULL) {
            do {
                temp_v1 = var_v0_2->unk24;
                if (temp_v1 != NULL) {
                    temp_v1->unk8 = 0;
                }
                var_v0_2 = var_v0_2->unk0;
            } while (var_v0_2 != NULL);
        }
    }
    var_s0 = D_0C560.unk-7EC4;
    if (var_s0 != NULL) {
        do {
            temp_a0 = var_s0->unk1C;
            if (temp_a0 != NULL) {
                func_000C4(temp_a0);
                var_s0->unk1C = NULL;
            }
            var_s0 = var_s0->unk0;
        } while (var_s0 != NULL);
        var_s0 = D_0C560.unk-7EC4;
    }
    if (var_s0 != NULL) {
        do {
            if (var_s0->unkC & 0x200) {
                func_02C3C(temp_s1, var_s0->unk8);
            }
            var_s0 = var_s0->unk0;
        } while (var_s0 != NULL);
    }
loop_19:
    if (inet_30(&sp10, 1) == 1) {
        inet_32(&sp10);
        goto loop_19;
    }
loop_22:
    if (inet_27(&sp20, 1) == 1) {
        inet_29(&sp20);
        goto loop_22;
    }
    func_026C4();
    ClearEventFlag(D_0C560.unk-7EC8, 0U);
    func_00148();
    temp_s0 = inet_40();
    WaitEventFlag(D_0C560.unk-7EC8, 1U, 0x11, &sp68);
    var_v0 = 0;
    if (temp_s0 != 0) {
        var_v0 = -1;
    }
    return var_v0;
}

/* 0x02f3c, 24 bytes, inetctl export 11 */
s32 inetctl_export11(void) {
    return D_0C560.unk-7FD0;
}

/* 0x02f54, 364 bytes */
s32 func_02F54(s32 arg0, s32 arg1) {
    ? sp10;
    ? *var_s0;
    ? *var_s0_2;
    s32 var_s1;
    s32 var_v0;

    if (saved_reg_gp->unk-7FD0->unk18 == 0) {
        return 0;
    }
    var_v0 = ReferThreadStatus(0, &sp10);
    var_s1 = var_v0;
    if (var_s1 == 0) {
        ChangeThreadPriority(0, saved_reg_gp->unk-7FE8);
        if (arg1 != 0) {
            var_s0 = saved_reg_gp->unk-7EC4;
            if (var_s0 != NULL) {
loop_5:
                if ((arg0 == 0) || (arg0 == var_s0->unk8)) {
                    var_s1 += func_0203C(var_s0, 8);
                }
                if ((arg0 == 0) && (var_s0->unk0 != NULL)) {
                    DelayThread(0x186A0);
                }
                var_s0 = var_s0->unk0;
                if (var_s0 != NULL) {
                    goto loop_5;
                }
            }
        } else {
            var_s0_2 = saved_reg_gp->unk-7EC0;
            if (var_s0_2 != NULL) {
                do {
                    if ((arg0 == 0) || (arg0 == var_s0_2->unk8)) {
                        var_s1 += func_0203C(var_s0_2, 9);
                    }
                    if ((arg0 == 0) && (var_s0_2->unk4 != NULL)) {
                        DelayThread(0x186A0);
                    }
                    var_s0_2 = var_s0_2->unk4;
                } while (var_s0_2 != NULL);
            }
        }
        ChangeThreadPriority(0, sp30);
        var_v0 = 0;
        if (var_s1 != 0) {
            var_v0 = -1;
        }
    }
    return var_v0;
}

/* 0x030c0, 84 bytes, inetctl export 5 */
s32 inetctl_export5(s32 arg0) {
    s32 temp_s0;

    func_00104();
    temp_s0 = func_02F54(arg0, 1);
    func_00148();
    return temp_s0;
}

/* 0x03114, 84 bytes, inetctl export 6 */
s32 inetctl_export6(s32 arg0) {
    s32 temp_s0;

    func_00104();
    temp_s0 = func_02F54(arg0, 0);
    func_00148();
    return temp_s0;
}

/* 0x03168, 32 bytes, inetctl export 7 */
s32 inetctl_export7(s32 arg0) {
    D_0C560.unk-7FD4 = (s32) (arg0 == 0);
    return 0;
}

/* 0x03188, 108 bytes, inetctl export 8 */
s32 inetctl_export8(? *arg0) {
    func_00104();
    arg0->unk4 = (? *) D_0C560.unk-7EB4;
    if (D_0C560.unk-7EB4 != NULL) {
        *D_0C560.unk-7EB4 = arg0;
    } else {
        D_0C560.unk-7EB8 = arg0;
    }
    D_0C560.unk-7EB4 = arg0;
    arg0->unk0 = NULL;
    arg0->unkC = (s32) saved_reg_gp;
    func_00148();
    return 0;
}

/* 0x031f4, 128 bytes, inetctl export 9 */
s32 inetctl_export9(void *arg0) {
    void **temp_a0;
    void **temp_v1;
    void *temp_v0;
    void *temp_v0_2;

    func_00104();
    temp_v1 = arg0->unk4;
    temp_v0 = arg0->unk0;
    if (temp_v1 != NULL) {
        *temp_v1 = temp_v0;
    } else {
        D_0C560.unk-7EB8 = temp_v0;
    }
    temp_v0_2 = arg0->unk0;
    temp_a0 = arg0->unk4;
    if (temp_v0_2 != NULL) {
        temp_v0_2->unk4 = temp_a0;
    } else {
        D_0C560.unk-7EB4 = temp_a0;
    }
    func_00148(temp_a0);
    return 0;
}

/* 0x03274, 164 bytes, inetctl export 10 */
s32 inetctl_export10(s32 arg0, s32 *arg1) {
    s32 var_s0;
    void *var_v1;

    var_s0 = -1;
    func_00104();
    var_v1 = D_0C560.unk-7EC4;
    if (var_v1 != NULL) {
loop_1:
        if (arg0 == var_v1->unk8) {
            var_s0 = 0;
            if (arg1 != NULL) {
                *arg1 = var_v1->unk10;
            }
        } else {
            var_v1 = var_v1->unk0;
            if (var_v1 != NULL) {
                goto loop_1;
            }
        }
    }
    func_00148();
    return var_s0;
}

/* 0x03318, 508 bytes, inetctl export 12 */
s32 inetctl_export12(s8 *arg0, s32 arg1) {
    ? *temp_s2;
    ? *temp_s3;
    ? *temp_s4;
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *temp_v0_4;
    ? *temp_v1;
    ? *temp_v1_2;
    ? *var_s0;
    s32 temp_s1;
    s32 var_a0;
    s32 var_s1;

    func_00104();
    if (arg0 == NULL) {
        var_s1 = -1;
    } else {
        var_s0 = D_0C560.unk-7EB0;
        if (var_s0 != NULL) {
loop_3:
            if (strcmp(arg0, var_s0->unk8) != 0) {
                var_s0 = var_s0->unk0;
                if (var_s0 != NULL) {
                    goto loop_3;
                }
            }
            if (var_s0 != NULL) {
                temp_v1 = var_s0->unk0;
                temp_v0 = var_s0->unk4;
                if (temp_v1 != NULL) {
                    temp_v1->unk4 = temp_v0;
                } else {
                    D_0C560.unk-7EAC = temp_v0;
                }
                temp_v1_2 = var_s0->unk4;
                temp_v0_2 = var_s0->unk0;
                if (temp_v1_2 != NULL) {
                    *temp_v1_2 = temp_v0_2;
                } else {
                    D_0C560.unk-7EB0 = temp_v0_2;
                }
                func_000C4(var_s0);
            }
        }
        var_a0 = 0x10;
        if (arg1 == 0) {
            var_a0 = 0x410;
        }
        temp_v0_3 = func_0007C(var_a0);
        if (temp_v0_3 == NULL) {
            var_s1 = -2;
        } else {
            temp_v0_3->unk8 = arg0;
            if (arg1 != 0) {
                temp_v0_3->unkC = arg1;
                goto block_24;
            }
            D_0C560.unk-7F0C->unk24 = (s32 *) D_0C560.unk-7F08;
            temp_s3 = D_0C560.unk-7FD0->unk8;
            temp_s4 = D_0C560.unk-7FD0->unkC;
            temp_s2 = D_0C560.unk-7FD0->unk10;
            temp_v0_4 = temp_v0_3 + 0x10;
            D_0C560.unk-7FD0->unk8 = temp_v0_4;
            D_0C560.unk-7FD0->unkC = temp_v0_4;
            D_0C560.unk-7FD0->unk0 = 0;
            D_0C560.unk-7FD0->unk4 = arg0;
            D_0C560.unk-7FD0->unk10 = (? *) (temp_v0_4 + 0x400);
            if (D_0C560.unk-7FD8 != 0) {
                printf("inetctl: Loading %s\n", arg0);
            }
            temp_s1 = sceNetCnfLoadDial(D_0C560.unk-7FD0, D_0C560.unk-7F0C);
            D_0C560.unk-7FD0->unk8 = temp_s3;
            D_0C560.unk-7FD0->unkC = temp_s4;
            D_0C560.unk-7FD0->unk10 = temp_s2;
            if (temp_s1 != 0) {
                printf("inetctl: sceNetCnfLoadDial -> %d\n", temp_s1);
                var_s1 = -3;
            } else {
                temp_v0_3->unkC = (s32) *D_0C560.unk-7F08;
block_24:
                temp_v0_3->unk4 = (? *) D_0C560.unk-7EAC;
                if (D_0C560.unk-7EAC != NULL) {
                    *D_0C560.unk-7EAC = temp_v0_3;
                } else {
                    D_0C560.unk-7EB0 = temp_v0_3;
                }
                var_s1 = 0;
                temp_v0_3->unk0 = NULL;
                D_0C560.unk-7EAC = temp_v0_3;
            }
        }
    }
    func_00148();
    return var_s1;
}

/* 0x03514, 212 bytes, inetctl export 13 */
s32 inetctl_export13(s8 *arg0) {
    ? **temp_v0;
    ? **temp_v1_2;
    ? *temp_s1;
    ? *temp_v0_2;
    ? *temp_v1;
    ? *var_s0;

    func_00104();
    var_s0 = D_0C560.unk-7EB0;
    if (var_s0 != NULL) {
        do {
            temp_s1 = var_s0->unk0;
            if ((arg0 == NULL) || (strcmp(arg0, var_s0->unk8) == 0)) {
                temp_v1 = var_s0->unk0;
                temp_v0 = var_s0->unk4;
                if (temp_v1 != NULL) {
                    temp_v1->unk4 = temp_v0;
                } else {
                    D_0C560.unk-7EAC = temp_v0;
                }
                temp_v1_2 = var_s0->unk4;
                temp_v0_2 = var_s0->unk0;
                if (temp_v1_2 != NULL) {
                    *temp_v1_2 = temp_v0_2;
                } else {
                    D_0C560.unk-7EB0 = temp_v0_2;
                }
                func_000C4(var_s0);
            }
            var_s0 = temp_s1;
        } while (var_s0 != NULL);
    }
    func_00148();
    return 0;
}

/* 0x035e8, 1180 bytes */
s32 func_035E8(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 sp14;
    void (*sp18)();
    s32 sp1C;
    s32 sp20;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_s3;
    s32 var_v0;
    s8 **var_s2;
    s8 *temp_s1;
    s8 *temp_s1_2;
    s8 *temp_s1_3;
    s8 *var_s0;
    s8 var_v0_2;

    var_s3 = arg0 - 1;
    var_s2 = arg1 + 4;
    if (var_s3 > 0) {
loop_2:
        if (strcmp(saved_reg_gp - 0x7F04, *var_s2) != 0) {
            if (strcmp("-no_check_magic", *var_s2) == 0) {
                saved_reg_gp->unk-7FE0 = 1;
                var_s3 -= 1;
                goto block_36;
            }
            if (strcmp("-no_decode", *var_s2) == 0) {
                saved_reg_gp->unk-7FDC = 1;
                var_s3 -= 1;
                goto block_36;
            }
            if (strcmp("-no_auto", *var_s2) == 0) {
                saved_reg_gp->unk-7FD4 = 1;
                var_s3 -= 1;
                goto block_36;
            }
            if (strcmp("-verbose", *var_s2) == 0) {
                saved_reg_gp->unk-7FD8 = 1;
                var_s3 -= 1;
                goto block_36;
            }
            if (strncmp(saved_reg_gp - 0x7EFC, *var_s2, 5U) == 0) {
                temp_s1 = *var_s2;
                var_s0 = temp_s1 + 5;
                if (look_ctype_table(temp_s1->unk5) & 4) {
                    saved_reg_gp->unk-7FC8 = strtol(var_s0, NULL, 0xA);
                    if (temp_s1->unk5 != 0) {
loop_14:
                        if (look_ctype_table(*var_s0) & 4) {
                            var_s0 += 1;
                            if (*var_s0 != 0) {
                                goto loop_14;
                            }
                        }
                    }
                    if (strcmp(var_s0, saved_reg_gp - 0x7EF4) == 0) {
                        saved_reg_gp->unk-7FC8 = (s32) (saved_reg_gp->unk-7FC8 << 0xA);
                        var_s3 -= 1;
                        goto block_36;
                    }
                    goto block_31;
                }
                goto block_33;
            }
            if (strncmp(saved_reg_gp - 0x7EF0, *var_s2, 6U) == 0) {
                temp_s1_2 = *var_s2;
                var_s0 = temp_s1_2 + 6;
                if (look_ctype_table(temp_s1_2->unk6) & 4) {
                    temp_v0 = strtol(var_s0, NULL, 0xA);
                    saved_reg_gp->unk-7FE8 = temp_v0;
                    if ((u32) (temp_v0 - 9) < 0x73U) {
                        if (temp_s1_2->unk6 != 0) {
loop_22:
                            if (look_ctype_table(*var_s0) & 4) {
                                var_s0 += 1;
                                var_v0_2 = *var_s0;
                                if (var_v0_2 != 0) {
                                    goto loop_22;
                                }
                            } else {
                                goto block_31;
                            }
                            goto block_32;
                        }
                        goto block_35;
                    }
                }
                goto block_33;
            }
            if (strncmp("thstack=", *var_s2, 8U) == 0) {
                temp_s1_3 = *var_s2;
                var_s0 = temp_s1_3 + 8;
                if (look_ctype_table(temp_s1_3->unk8) & 4) {
                    saved_reg_gp->unk-7FE4 = strtol(var_s0, NULL, 0xA);
                    if (temp_s1_3->unk8 != 0) {
loop_28:
                        if (look_ctype_table(*var_s0) & 4) {
                            var_s0 += 1;
                            if (*var_s0 != 0) {
                                goto loop_28;
                            }
                        }
                    }
                    if (strcmp(var_s0, saved_reg_gp - 0x7EF4) != 0) {
block_31:
                        var_v0_2 = *var_s0;
block_32:
                        var_s3 -= 1;
                        if (var_v0_2 != 0) {
                            goto block_33;
                        }
                        goto block_36;
                    }
                    saved_reg_gp->unk-7FE4 = (s32) (saved_reg_gp->unk-7FE4 << 0xA);
block_35:
                    var_s3 -= 1;
block_36:
                    var_s2 += 4;
                    if (var_s3 <= 0) {
                        goto block_37;
                    }
                    goto loop_2;
                }
                goto block_33;
            }
            goto block_37;
        }
        goto block_33;
    }
block_37:
    if (saved_reg_gp->unk-7FD4 != 0) {
        if (var_s3 < 2) {
            if (var_s3 == 1) {
                goto block_42;
            }
            goto block_44;
        }
        goto block_33;
    }
    if (var_s3 == 1) {
block_42:
        var_v0 = -1;
        if (func_02540(*var_s2) == 0) {
block_44:
            saved_reg_gp->unk-7EB4 = 0;
            saved_reg_gp->unk-7EB8 = 0;
            sp28 = 1;
            sp30 = 1;
            sp34 = 1;
            sp2C = 0;
            temp_v0_2 = CreateSema(&sp28);
            saved_reg_gp->unk-7ECC = temp_v0_2;
            if (temp_v0_2 <= 0) {
                printf("inetctl: CreateSema (%d)\n", temp_v0_2);
                return saved_reg_gp->unk-7ECC;
            }
            sp38 = 0;
            sp40 = 0;
            sp3C = 0;
            temp_v0_3 = CreateEventFlag(&sp38);
            saved_reg_gp->unk-7EC8 = temp_v0_3;
            if (temp_v0_3 <= 0) {
                printf("inetctl: CreateEventFlag (%d)\n", temp_v0_3);
                return saved_reg_gp->unk-7EC8;
            }
            sp10 = 0x02000000;
            sp18 = func_0271C;
            sp14 = 0;
            sp20 = saved_reg_gp->unk-7FE8;
            sp1C = saved_reg_gp->unk-7FE4;
            temp_v0_4 = CreateThread(&sp10);
            saved_reg_gp->unk-7ED0 = temp_v0_4;
            if (temp_v0_4 <= 0) {
                printf("inetctl: CreateThread (%d)\n", temp_v0_4);
                DeleteSema(saved_reg_gp->unk-7ECC);
                DeleteEventFlag(saved_reg_gp->unk-7EC8);
                return saved_reg_gp->unk-7ED0;
            }
            temp_v0_5 = StartThread(temp_v0_4, NULL);
            var_v0 = 0;
            if (temp_v0_5 != 0) {
                printf("inetctl: StartThread (%d)\n", temp_v0_5);
                DeleteSema(saved_reg_gp->unk-7ECC);
                DeleteEventFlag(saved_reg_gp->unk-7EC8);
                DeleteThread(saved_reg_gp->unk-7ED0);
                var_v0 = temp_v0_5;
            }
            // Duplicate return node #52. Try simplifying control flow for better match
            return var_v0;
        }
        return var_v0;
    }
block_33:
    return func_00000();
}

/* 0x03a84, 56 bytes */
u32 func_03A84(void) {
    ? sp10;
    s32 sp14;

    sp14 = -1;
    GetModuleIdList(&sp10, 1, &sp14);
    return (u32) ~sp14 >> 0x1F;
}

/* 0x03abc, 208 bytes, inetctl export 0, module entry */
s32 func_03ABC(s32 arg0) {
    if (arg0 < 0) {
        func_00104();
        if (ReleaseLibraryEntries(&D_03B90) != 0) {
            func_00148();
            printf(D_04524);
            return 2;
        }
        TerminateThread(saved_reg_gp->unk-7ED0);
        DeleteThread(saved_reg_gp->unk-7ED0);
        DeleteEventFlag(saved_reg_gp->unk-7EC8);
        DeleteSema(saved_reg_gp->unk-7ECC);
        return 1;
    }
    if (func_035E8() == 0) {
        if (RegisterLibraryEntries(&D_03B90) == 0) {
            return (func_03A84() != 0) * 2;
        }
        // Duplicate return node #8. Try simplifying control flow for better match
        return 1;
    }
    return 1;
}

/* 0x03bf8, 8 bytes, inetctl export 1, inetctl export 2, inetctl export 3, inetctl export 14, inetctl export 15, inetctl export 16, inetctl export 17, inetctl export 18, inetctl export 19 */
void func_03BF8(void) {

}
