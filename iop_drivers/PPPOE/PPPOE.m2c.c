/* PPPOE: module "INET_PPPoE_driver" version 2.1
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x2f20 bytes, 41 functions, entry 0x2388.
 * Imports:
 *   modem 1.1: 4:sceModemRegisterDevice, 5:sceModemUnregisterDevice
 *   netdev 1.1: 6:sceInetAllocMem, 7:sceInetFreeMem, 8:sceInetPktEnQ, 9:sceInetPktDeQ, 10:sceInetRand, 11:sceInetPrintf, 12:sceInetAllocPkt, 13:sceInetFreePkt, 14:sceInetRegisterPPPoE, 15:sceInetUnregisterPPPoE
 *   sysclib 1.4: 8:look_ctype_table, 15:bcmp, 16:bcopy, 17:bzero, 22:strcmp, 29:strncmp, 36:strtol
 *   thbase 1.2: 4:CreateThread, 5:DeleteThread, 6:StartThread, 8:ExitThread, 10:TerminateThread, 35:SetAlarm, 37:CancelAlarm, 39:USec2SysClock
 *   thevent 1.1: 4:CreateEventFlag, 5:DeleteEventFlag, 6:SetEventFlag, 7:iSetEventFlag, 10:WaitEventFlag
 *   thsemap 1.1: 4:CreateSema, 5:DeleteSema, 6:SignalSema, 8:WaitSema
 *   intrman 1.2: 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   modload 1.6: 16:GetModuleIdList
 */
? CancelAlarm(s32 (*)(), void *);                   // extern
? GetModuleIdList(? *, ?, s32 *);                   // extern
s8 *SetAlarm(void *, s32 (*)(), void *);            // extern
? USec2SysClock(?, void *);                         // extern
s32 look_ctype_table(s8);                           // extern
? *sceInetAllocMem(void *, u32);                    // extern
? *sceInetAllocPkt(u32);                            // extern
? sceInetFreeMem(void *, ? *);                      // extern
? sceInetFreePkt(void *, ? *);                      // extern
? *sceInetPktDeQ(s32);                              // extern
? sceInetPktEnQ(void *, ? *, void *);               // extern
? sceInetPrintf(? *, s8 *, s32, s32, s32, s32, s32); // extern
s32 sceInetRand(?);                                 // extern
s32 sceInetRegisterPPPoE(? *);                      // extern
? sceInetUnregisterPPPoE(? *);                      // extern
s32 sceModemRegisterDevice(? *);                    // extern
s32 sceModemUnregisterDevice(void *);               // extern
void func_00880(void *arg0, void *arg1, s8 arg2, u16 arg3, ? *arg4, s32 arg5); // static
s32 func_02848(void (*arg0)(void *), void *arg1, s32 arg2, s32 arg3, s32 arg4); // static
void *func_029EC(void *arg0, void *, ?);            // static
void func_02AB8();                                  // static
void func_02C3C();                                  // static
void func_02CB4();                                  // static
extern ? D_0B230;
static ? D_03330;
static ? (*D_03344)(void *, ? *);
static ? D_0318C;                                   // unable to generate initializer: unknown type; const

/* 0x00000, 124 bytes */
? *func_00000(void *arg1, u32 arg2) {
    ? *temp_v0;

    temp_v0 = sceInetAllocPkt(arg2);
    if (temp_v0 != NULL) {
        temp_v0->unk8 = (void *) temp_v0->unk14;
    }
    if (arg1 != NULL) {
        bcopy(arg1, temp_v0->unk14, arg2);
        temp_v0->unk14 = (void *) (temp_v0->unk14 + arg2);
    }
    return temp_v0;
}

/* 0x0007c, 68 bytes */
void func_0007C(void *arg0, ? *arg1) {
    ? *temp_s0;
    ? *var_a1;

    var_a1 = arg1;
    if (var_a1 != NULL) {
        do {
            temp_s0 = *var_a1;
            sceInetFreePkt(arg0, var_a1);
            var_a1 = temp_s0;
        } while (var_a1 != NULL);
    }
}

/* 0x000c0, 348 bytes */
void func_000C0(s8 *arg0, void *arg1, s32 arg2) {
    ? *var_a0;
    s32 var_a2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s1;
    s32 var_v0;
    u8 *temp_v1;
    u8 temp_a1;
    u8 var_a1;
    void *var_s2;

    var_s1 = arg2;
    var_s2 = arg1;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            sceInetPrintf(saved_reg_gp - 0x7FE0, arg0);
        }
        var_s0 = 0;
        if (var_s1 > 0) {
loop_5:
            var_a2 = saved_reg_gp - 0x7FCC;
            if (var_s0 < (var_s1 - 1)) {
                var_a2 = saved_reg_gp - 0x7FD0;
            }
            sceInetPrintf(saved_reg_gp - 0x7FD8, (s8 *) *(var_s2 + var_s0), var_a2);
            var_s0 += 1;
            if (var_s0 < var_s1) {
                goto loop_5;
            }
        }
    } else if (var_s1 > 0) {
        do {
            var_s0_2 = 0;
            sceInetPrintf(saved_reg_gp - 0x7FC8);
loop_12:
            var_a0 = saved_reg_gp - 0x7FBC;
            if (var_s0_2 < var_s1) {
                var_a0 = saved_reg_gp - 0x7FC4;
            }
            temp_a1 = *(var_s2 + var_s0_2);
            var_s0_2 += 1;
            sceInetPrintf(var_a0, (s8 *) temp_a1);
            if (var_s0_2 < 0x10) {
                goto loop_12;
            }
            var_s0_3 = 0;
            sceInetPrintf(saved_reg_gp - 0x7FC8);
            var_v0 = var_s1 > 0;
loop_16:
            temp_v1 = var_s2 + var_s0_3;
            if (var_v0 != 0) {
                var_a1 = 0x2E;
                if ((u32) (*temp_v1 - 0x20) < 0x5FU) {
                    var_a1 = *temp_v1;
                }
                sceInetPrintf(saved_reg_gp - 0x7FB8, (s8 *) var_a1);
                var_s0_3 += 1;
                var_v0 = var_s0_3 < var_s1;
                if (var_s0_3 < 0x10) {
                    goto loop_16;
                }
            }
            var_s2 += 0x10;
            sceInetPrintf(saved_reg_gp - 0x7FCC);
            var_s1 -= 0x10;
        } while (var_s1 > 0);
    }
}

/* 0x0021c, 356 bytes */
void func_0021C(s8 arg0) {
    ? *var_a0;
    s8 var_a1;

    if (arg0 != 0xC) {
        if (arg0 < 0xD) {
            if (arg0 != 9) {
                if (arg0 < 0xA) {
                    if (arg0 != 8) {
                        var_a1 = arg0;
                        goto block_21;
                    }
                    sceInetPrintf(saved_reg_gp - 0x7FA0);
                    return;
                }
                if (arg0 != 0xA) {
                    var_a1 = arg0;
                    goto block_21;
                }
                sceInetPrintf(saved_reg_gp - 0x7FAC);
                return;
            }
            sceInetPrintf(saved_reg_gp - 0x7FA8);
            return;
        }
        if (arg0 != 0x22) {
            if (arg0 < 0x23) {
                if (arg0 != 0xD) {
                    var_a1 = arg0;
                    goto block_21;
                }
                sceInetPrintf(saved_reg_gp - 0x7FA4);
                return;
            }
            if (arg0 != 0x5C) {
                var_a1 = arg0;
block_21:
                if (!(var_a1 & 0xE0) || (var_a1 == 0x7F) || (var_a1 & 0x80)) {
                    var_a0 = saved_reg_gp - 0x7F98;
                    var_a1 = arg0 & 0xFF;
                } else {
                    var_a0 = saved_reg_gp - 0x7FB8;
                }
                sceInetPrintf(var_a0, (s8 *) var_a1);
                return;
            }
            sceInetPrintf(saved_reg_gp - 0x7FB0);
            return;
        }
        sceInetPrintf(saved_reg_gp - 0x7FB4);
        return;
    }
    sceInetPrintf(saved_reg_gp - 0x7F9C);
}

/* 0x00380, 68 bytes */
s32 func_00380(void) {
    s32 temp_v0;

    temp_v0 = WaitSema(saved_reg_gp->unk-7F28);
    if (temp_v0 != 0) {
        sceInetPrintf("inet: WaitSema (%d)\n", (s8 *) temp_v0);
    }
    return temp_v0;
}

/* 0x003c4, 68 bytes */
s32 func_003C4(void) {
    s32 temp_v0;

    temp_v0 = SignalSema(saved_reg_gp->unk-7F28);
    if (temp_v0 != 0) {
        sceInetPrintf("inet: SignalSema (%d)\n", (s8 *) temp_v0);
    }
    return temp_v0;
}

/* 0x00408, 156 bytes */
s32 func_00408(void (*arg0)(), void *arg1, s32 arg2, s32 arg3) {
    s32 sp10;
    s32 sp14;
    void (*sp18)();
    s32 sp1C;
    s32 sp20;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;

    sp18 = arg0;
    sp10 = 0x02000000;
    sp20 = arg2;
    sp1C = arg3;
    sp14 = 0;
    temp_v0 = CreateThread(&sp10);
    if (temp_v0 <= 0) {
        sceInetPrintf("pppoe: CreateThread (%d)\n", (s8 *) temp_v0);
        return temp_v0;
    }
    temp_v0_2 = StartThread(temp_v0, arg1);
    var_v0 = temp_v0;
    if (temp_v0_2 != 0) {
        sceInetPrintf("pppoe: StartThread (%d)\n", (s8 *) temp_v0_2);
        DeleteThread(temp_v0);
        var_v0 = temp_v0_2;
    }
    return var_v0;
}

/* 0x004a4, 84 bytes */
s32 func_004A4(void) {
    s32 temp_v0;

    temp_v0 = iSetEventFlag(D_0B230.unk-7F3C, 1U);
    if (temp_v0 != 0) {
        sceInetPrintf("pppoe: iSetEventFlag (%d)\n", (s8 *) temp_v0);
    }
    return D_0B230.unk-7F30;
}

/* 0x004f8, 164 bytes */
void func_004F8(void) {
    u32 sp10;
    s32 temp_v0;

loop_1:
    temp_v0 = WaitEventFlag(saved_reg_gp->unk-7F3C, 1U, 0x11, &sp10);
    if (temp_v0 == 0) {
        if (sp10 & 1) {
            func_02AB8();
        }
        goto loop_1;
    }
    sceInetPrintf("pppoe-manage: WaitEventFlag (%d)\n", (s8 *) temp_v0);
    DeleteSema(saved_reg_gp->unk-7F28);
    DeleteEventFlag(saved_reg_gp->unk-7F3C);
    CancelAlarm(func_004A4, saved_reg_gp - 0x7F30);
    func_02CB4();
    ExitThread();
}

/* 0x0059c, 136 bytes */
void *func_0059C(void *arg0, s32 arg1) {
    s32 sp10;
    void *var_s0;

    CpuSuspendIntr(&sp10);
    var_s0 = arg0->unk1B4;
    if (var_s0 != NULL) {
loop_2:
        if ((var_s0->unk18 != 4) || (var_s0->unk1E != (arg1 & 0xFFFF))) {
            var_s0 = var_s0->unk0;
            if (var_s0 != NULL) {
                goto loop_2;
            }
        }
    }
    CpuResumeIntr(sp10);
    return var_s0;
}

/* 0x00624, 132 bytes */
void *func_00624(void *arg0, s32 arg1) {
    s32 sp10;
    u16 temp_v0;
    void *var_s0;

    CpuSuspendIntr(&sp10);
    var_s0 = arg0->unk1B4;
    if (var_s0 != NULL) {
loop_1:
        temp_v0 = var_s0->unk18;
        if ((temp_v0 == 0) || ((arg1 != 0) && (temp_v0 == 4))) {
            var_s0 = var_s0->unk0;
            if (var_s0 != NULL) {
                goto loop_1;
            }
        }
    }
    CpuResumeIntr(sp10);
    return var_s0;
}

/* 0x006a8, 228 bytes */
void func_006A8(void *arg0, s32 arg1) {
    ? *temp_a1;

    arg0->unkC = func_029EC(arg0->unkC, saved_reg_gp - 0x7F80, 0x12B);
    if (arg1 != 0) {
        if (saved_reg_gp->unk-7F10 & 1) {
            sceInetPrintf("PPPoE: Snd PADT\n");
        }
        func_00880(arg0, arg0 + 0x20, 0xA7, arg0->unk1E, NULL, 0);
    }
    SetEventFlag(arg0->unk7C, 0x20U);
    SetEventFlag(arg0->unk7C, 0x20000U);
    arg0->unk18 = 0;
    arg0->unk1E = 0U;
    arg0->unk20 = (u16) saved_reg_gp->unk-7F88;
    arg0->unk22 = (u16) saved_reg_gp->unk-7F86;
    arg0->unk24 = (u16) saved_reg_gp->unk-7F84;
    if (arg0->unk2A != 0) {
        temp_a1 = arg0->unk38;
        if (temp_a1 != NULL) {
            sceInetFreeMem(arg0->unk8, temp_a1);
        }
    }
    arg0->unk2A = 0U;
}

/* 0x0078c, 244 bytes */
void func_0078C(void *arg0) {
    s32 temp_a3;
    s32 temp_v0;
    u32 temp_hi;
    void *temp_s0;

    temp_s0 = arg0 + 0x10;
    if (arg0->unk10 != NULL) {
        if (temp_s0->unk4 == 4) {
            arg0->unk10 = NULL;
            temp_s0->unk4 = 0;
            arg0->unkC = 0;
            func_006A8((void *)1);
            return;
        }
        temp_v0 = sceInetRand(1);
        temp_hi = MULTU_HI(temp_v0, 0x10624DD3);
        temp_a3 = temp_s0->unk4;
        temp_s0->unk4 = (s32) (temp_a3 + 1);
        arg0->unkC = func_02848(func_0078C, arg0, (temp_v0 - ((temp_hi >> 7) * 0x7D0)) + (((4 << temp_a3) * 0x3E8) - 0x3E8), saved_reg_gp - 0x7F80, 0x151);
        arg0->unk10(arg0);
    }
}

/* 0x00880, 452 bytes */
void func_00880(void *arg0, void *arg1, s8 arg2, u16 arg3, ? *arg4, s32 arg5) {
    ? *temp_v0;
    s32 var_v0;
    u16 *var_v1;
    u16 *var_v1_2;
    u16 *var_v1_3;
    u16 var_v1_4;
    u32 temp_v1;
    u32 var_s1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_s0;

    temp_s0 = arg0->unk8;
    if (arg4 != NULL) {
        var_s1 = arg4->unk14 - arg4->unk10;
    } else {
        var_s1 = 0;
    }
    if (((u32) (var_s1 + 6) < 0x5DDU) && (temp_v0 = func_00000(temp_s0, 0U, 0x14), var_v1 = NULL, (temp_v0 != NULL))) {
        temp_a0 = temp_v0->unk14;
        temp_v0->unk14 = (void *) (temp_a0 + 0xE);
        temp_a0->unk0 = (u16) arg1->unk0;
        temp_a0->unk2 = (u16) arg1->unk2;
        temp_a0->unk4 = (u16) arg1->unk4;
        if (temp_s0 != NULL) {
            var_v1 = temp_s0 + 0x88;
        }
        var_v1_2 = (u16 *)2;
        temp_a0->unk6 = (u16) *var_v1;
        if (temp_s0 != NULL) {
            var_v1_2 = temp_s0 + 0x8A;
        }
        var_v1_3 = (u16 *)4;
        temp_a0->unk8 = (u16) *var_v1_2;
        if (temp_s0 != NULL) {
            var_v1_3 = temp_s0 + 0x8C;
        }
        temp_a0->unkA = (u16) *var_v1_3;
        if (arg5 == 0) {
            var_v1_4 = arg0->unk1A;
            var_v0 = var_v1_4 << 8;
        } else {
            var_v1_4 = arg0->unk1C;
            var_v0 = var_v1_4 << 8;
        }
        temp_a0->unkC = (s16) ((var_v0 & 0xFF00) | (var_v1_4 >> 8));
        temp_a0_2 = temp_v0->unk14;
        temp_v1 = arg3 & 0xFFFF;
        temp_v0->unk14 = (void *) (temp_a0_2 + 6);
        temp_a0_2->unk0 = 0x11;
        temp_a0_2->unk2 = (u16) (((temp_v1 << 8) & 0xFF00) | (temp_v1 >> 8));
        temp_a0_2->unk1 = arg2;
        temp_a0_2->unk4 = (u16) (((var_s1 << 8) & 0xFF00) | ((var_s1 >> 8) & 0xFF));
        if (arg4 != NULL) {
            temp_v0->unk0 = arg4;
            arg4->unk4 = temp_v0;
        }
        if (D_03344 != NULL) {
            D_03344(temp_s0, temp_v0);
            return;
        }
        func_0007C(temp_s0, temp_v0);
    }
}

/* 0x00a44, 384 bytes */
void func_00A44(void *arg0) {
    ? *temp_v0_2;
    s32 var_a2;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_v0;
    u16 temp_v0_3;
    u16 temp_v1_2;
    void *temp_a0_3;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a1_4;
    void *temp_v1;

    temp_a0 = arg0->unk26;
    temp_v0 = arg0->unk2C;
    var_a2 = temp_a0 + 4;
    if (temp_v0 != 0) {
        var_a2 = temp_a0 + 8 + temp_v0;
    }
    if ((u32) (var_a2 + 0xA) < 0x5CDU) {
        temp_v0_2 = func_00000(arg0->unk8, 0U, var_a2 + 4);
        if (temp_v0_2 != NULL) {
            temp_v1 = temp_v0_2->unk14;
            temp_a1 = temp_v1 + 2;
            temp_v1->unk0 = 1;
            temp_v1->unk1 = 1;
            temp_v0_2->unk14 = temp_a1;
            temp_a0_2 = arg0->unk26;
            temp_v1->unk2 = (s8) (temp_a0_2 >> 8);
            temp_a1->unk1 = (s8) temp_a0_2;
            temp_a1_2 = temp_v1 + 4;
            temp_v0_2->unk14 = temp_a1_2;
            temp_v0_3 = arg0->unk26;
            if (temp_v0_3 != 0) {
                bcopy(arg0->unk30, temp_a1_2, (u32) temp_v0_3);
                temp_v0_2->unk14 = (void *) (temp_v0_2->unk14 + arg0->unk26);
            }
            if (arg0->unk2C != 0) {
                temp_a1_3 = temp_v0_2->unk14;
                temp_a0_3 = temp_a1_3 + 2;
                temp_a1_3->unk0 = 1;
                temp_a1_3->unk1 = 3;
                temp_v0_2->unk14 = temp_a0_3;
                temp_v1_2 = arg0->unk2C;
                temp_a1_3->unk2 = (s8) (temp_v1_2 >> 8);
                temp_a1_4 = temp_a1_3 + 4;
                temp_a0_3->unk1 = (s8) temp_v1_2;
                temp_v0_2->unk14 = temp_a1_4;
                bcopy(arg0->unk3C, temp_a1_4, (u32) arg0->unk2C);
                temp_v0_2->unk14 = (void *) (temp_v0_2->unk14 + arg0->unk2C);
            }
            if (saved_reg_gp->unk-7F10 & 1) {
                sceInetPrintf("PPPoE: Snd PADI\n");
            }
            func_00880(arg0, saved_reg_gp - 0x7F90, 9, 0U, temp_v0_2, 0);
        }
    }
}

/* 0x00bc4, 512 bytes */
void func_00BC4(void *arg0) {
    ? *temp_v0_3;
    s32 var_a2;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_4;
    u16 temp_v1_2;
    u16 temp_v1_3;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a1_4;
    void *temp_a1_5;
    void *temp_a1_6;
    void *temp_v1;

    temp_a0 = arg0->unk26;
    temp_v0 = arg0->unk2A;
    var_a2 = temp_a0 + 4;
    if (temp_v0 != 0) {
        var_a2 = temp_a0 + 8 + temp_v0;
    }
    temp_v0_2 = arg0->unk2C;
    if (temp_v0_2 != 0) {
        var_a2 = var_a2 + 4 + temp_v0_2;
    }
    if ((u32) (var_a2 + 0xA) < 0x5D5U) {
        temp_v0_3 = func_00000(arg0->unk8, 0U, var_a2 + 4);
        if (temp_v0_3 != NULL) {
            temp_v1 = temp_v0_3->unk14;
            temp_a1 = temp_v1 + 2;
            temp_v1->unk0 = 1;
            temp_v1->unk1 = 1;
            temp_v0_3->unk14 = temp_a1;
            temp_a0_2 = arg0->unk26;
            temp_v1->unk2 = (s8) (temp_a0_2 >> 8);
            temp_a1->unk1 = (s8) temp_a0_2;
            temp_a1_2 = temp_v1 + 4;
            temp_v0_3->unk14 = temp_a1_2;
            temp_v0_4 = arg0->unk26;
            if (temp_v0_4 != 0) {
                bcopy(arg0->unk30, temp_a1_2, (u32) temp_v0_4);
                temp_v0_3->unk14 = (void *) (temp_v0_3->unk14 + arg0->unk26);
            }
            if (arg0->unk2C != 0) {
                temp_a1_3 = temp_v0_3->unk14;
                temp_a0_3 = temp_a1_3 + 2;
                temp_a1_3->unk0 = 1;
                temp_a1_3->unk1 = 3;
                temp_v0_3->unk14 = temp_a0_3;
                temp_v1_2 = arg0->unk2C;
                temp_a1_3->unk2 = (s8) (temp_v1_2 >> 8);
                temp_a1_4 = temp_a1_3 + 4;
                temp_a0_3->unk1 = (s8) temp_v1_2;
                temp_v0_3->unk14 = temp_a1_4;
                bcopy(arg0->unk3C, temp_a1_4, (u32) arg0->unk2C);
                temp_v0_3->unk14 = (void *) (temp_v0_3->unk14 + arg0->unk2C);
            }
            if (arg0->unk2A != 0) {
                temp_a1_5 = temp_v0_3->unk14;
                temp_a0_4 = temp_a1_5 + 2;
                temp_a1_5->unk0 = 1;
                temp_a1_5->unk1 = 4;
                temp_v0_3->unk14 = temp_a0_4;
                temp_v1_3 = arg0->unk2A;
                temp_a1_5->unk2 = (s8) (temp_v1_3 >> 8);
                temp_a1_6 = temp_a1_5 + 4;
                temp_a0_4->unk1 = (s8) temp_v1_3;
                temp_v0_3->unk14 = temp_a1_6;
                bcopy(arg0->unk38, temp_a1_6, (u32) arg0->unk2A);
                temp_v0_3->unk14 = (void *) (temp_v0_3->unk14 + arg0->unk2A);
            }
            if (saved_reg_gp->unk-7F10 & 1) {
                sceInetPrintf("PPPoE: Snd PADR\n");
            }
            func_00880(arg0, arg0 + 0x20, 0x19, 0U, temp_v0_3, 0);
        }
    }
}

/* 0x00dc4, 92 bytes */
void func_00DC4(void *arg0) {
    arg0->unk18 = 1;
    arg0->unkC = func_029EC(arg0->unkC, saved_reg_gp - 0x7F80, 0x1BB);
    arg0->unk10 = func_00A44;
    arg0->unk14 = 0;
    arg0->unk18 = 2;
    func_0078C(arg0);
}

/* 0x00e20, 80 bytes */
void func_00E20(s8 *arg0, s32 arg1) {
    s32 var_s0;
    s8 *var_s1;
    s8 temp_a0;

    var_s1 = arg0;
    var_s0 = arg1 - 1;
    if (arg1 > 0) {
        do {
            temp_a0 = *var_s1;
            var_s1 += 1;
            func_0021C(temp_a0);
            var_s0 -= 1;
        } while (var_s0 > 0);
    }
}

/* 0x00e70, 1756 bytes */
? *func_00E70(void *arg0, void *arg2, ? *arg3) {
    s32 sp10;
    u16 sp18;
    void *sp20;
    ? *temp_v0_6;
    ? *var_a0;
    s16 var_s5;
    s32 temp_a2;
    s32 var_s3;
    s32 var_s7;
    u16 *var_v0;
    u16 *var_v0_2;
    u16 *var_v0_3;
    u16 temp_a2_2;
    u16 temp_a2_3;
    u16 temp_a2_4;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 temp_v0_5;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u32 var_s0_2;
    u8 temp_t0;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s6;
    void *temp_t0_2;
    void *temp_v0;
    void *var_fp;
    void *var_s0;
    void *var_s4;

    temp_v0 = func_00624(arg0, 0);
    if (temp_v0 != NULL) {
        temp_s0 = arg3->unk10;
        if (D_0B230.unk-7F10 & 2) {
            sceInetPrintf("PPPoE: Receive packet:\n");
            sceInetPrintf(" ver_type=0x%x", (s8 *) temp_s0->unk0);
            sceInetPrintf(" code=0x%x", (s8 *) temp_s0->unk1);
            temp_v0_2 = temp_s0->unk2;
            sceInetPrintf(" sid=0x%x", (s8 *) (((temp_v0_2 << 8) & 0xFF00) | (temp_v0_2 >> 8)));
            temp_v0_3 = temp_s0->unk4;
            sceInetPrintf(" len=%dB", (s8 *) (((temp_v0_3 << 8) & 0xFF00) | (temp_v0_3 >> 8)));
            sceInetPrintf(&D_0B230 - 0x7FCC);
            sceInetPrintf(" options:\n");
            temp_v0_4 = temp_s0->unk4;
            func_000C0(NULL, arg3->unk10 + 6, ((temp_v0_4 << 8) & 0xFF00) | (temp_v0_4 >> 8));
        }
        if (temp_s0->unk0 == 0x11) {
            temp_v0_5 = temp_s0->unk2;
            temp_v1 = ((temp_v0_5 << 8) & 0xFF00) | (temp_v0_5 >> 8);
            sp18 = temp_v1;
            temp_t0 = temp_s0->unk1;
            sp10 = (s32) temp_t0;
            if (temp_t0 == 0xA7) {
                var_s5 = 0;
                if (temp_v0->unk1E == temp_v1) {
                    var_s3 = 0;
                    if (arg2->unk0 == temp_v0->unk20) {
                        var_s7 = 0;
                        if (arg2->unk2 == temp_v0->unk22) {
                            var_s4 = NULL;
                            if (arg2->unk4 == temp_v0->unk24) {
                                if (D_0B230.unk-7F10 & 1) {
                                    sceInetPrintf("PPPoE: Rcv PADT\n");
                                }
                                func_006A8(temp_v0, 0);
                            } else {
                                goto block_16;
                            }
                        } else {
                            goto block_15;
                        }
                    } else {
                        goto block_14;
                    }
                } else {
                    goto block_13;
                }
            } else {
                var_s5 = 0;
block_13:
                var_s3 = 0;
block_14:
                var_s7 = 0;
block_15:
                var_s4 = NULL;
block_16:
                var_fp = NULL;
                sp20 = NULL;
                temp_v1_2 = temp_s0->unk4;
                var_s0 = arg3->unk10 + 6;
                temp_s6 = var_s0 + (((temp_v1_2 << 8) & 0xFF00) | (temp_v1_2 >> 8));
loop_17:
                if ((u32) var_s0 < (u32) temp_s6) {
                    temp_a2 = (var_s0->unk0 << 8) | var_s0->unk1;
                    temp_s0_2 = var_s0 + 2;
                    switch (temp_a2) {              // switch 1; irregular
                    case 0x102:                     // switch 1
                        var_fp = temp_s0_2 + 2;
                        var_s7 = (var_s0->unk2 << 8) | temp_s0_2->unk1;
                        var_s0 = var_s7 + var_fp;
                        goto loop_17;
                    case 0x103:                     // switch 1
                        var_s4 = temp_s0_2 + 2;
                        var_s3 = (var_s0->unk2 << 8) | temp_s0_2->unk1;
                        var_s0 = var_s3 + var_s4;
                        goto loop_17;
                    case 0x104:                     // switch 1
                        temp_t0_2 = temp_s0_2 + 2;
                        sp20 = temp_t0_2;
                        var_s5 = (var_s0->unk2 << 8) | temp_s0_2->unk1;
                        var_s0 = var_s5 + temp_t0_2;
                        goto loop_17;
                    case 0x201:                     // switch 1
                        var_a0 = "PPPoE: service name error(";
block_39:
                        sceInetPrintf(var_a0);
                        func_00E20(temp_s0_2 + 2, (var_s0->unk2 << 8) | temp_s0_2->unk1);
                        sceInetPrintf(&D_0B230 - 0x7F78);
                    case 0x105:                     // switch 1
                    case 0x110:                     // switch 1
                    case 0x101:                     // switch 1
block_43:
                        var_s0 = temp_s0_2 + (((var_s0->unk2 << 8) | temp_s0_2->unk1) + 2);
                        goto loop_17;
                    case 0x202:                     // switch 1
                        var_a0 = "PPPoE: AC system error(";
                        goto block_39;
                    case 0x203:                     // switch 1
                        var_a0 = "PPPoE: generic error(";
                        goto block_39;
                    default:                        // switch 1
                        sceInetPrintf("%s: unknown PPPoE tag 0x%04x\n", "pppoeds_rcv", temp_a2);
                        goto block_43;
                    }
                }
                temp_v1_3 = temp_v0->unk18;
                switch (temp_v1_3) {                // switch 2; irregular
                case 2:                             // switch 2
                    if (sp10 == 7) {
                        if (arg2->unk0 == D_0B230.unk-7F88) {
                            if ((arg2->unk2 != D_0B230.unk-7F86) || (arg2->unk4 != D_0B230.unk-7F84)) {
                                goto block_52;
                            }
                        } else {
block_52:
                            if ((arg2->unk0 != D_0B230.unk-7F90) || (arg2->unk2 != D_0B230.unk-7F8E) || (arg2->unk4 != D_0B230.unk-7F8C)) {
                                var_v0 = NULL;
                                if (arg0 != NULL) {
                                    var_v0 = arg0 + 0x88;
                                }
                                if (arg2->unk0 == *var_v0) {
                                    var_v0_2 = (u16 *)2;
                                    if (arg0 != NULL) {
                                        var_v0_2 = arg0 + 0x8A;
                                    }
                                    if (arg2->unk2 == *var_v0_2) {
                                        var_v0_3 = (u16 *)4;
                                        if (arg0 != NULL) {
                                            var_v0_3 = arg0 + 0x8C;
                                        }
                                        if (arg2->unk4 != *var_v0_3) {
                                            goto block_64;
                                        }
                                    } else {
                                        goto block_64;
                                    }
                                } else {
block_64:
                                    temp_a2_2 = temp_v0->unk2C;
                                    if (((temp_a2_2 == 0) || ((temp_a2_2 == var_s3) && (bcmp(temp_v0->unk3C, var_s4, (u32) temp_a2_2) == 0))) && ((temp_a2_3 = temp_v0->unk28, var_s0_2 = var_s5 & 0xFFFF, (temp_a2_3 == 0)) || ((temp_a2_3 == var_s7) && (var_s0_2 = var_s5 & 0xFFFF, (bcmp(temp_v0->unk34, var_fp, (u32) temp_a2_3) == 0))))) {
                                        if (var_s0_2 != 0) {
                                            temp_v0_6 = sceInetAllocMem(arg0, var_s0_2);
                                            temp_v0->unk38 = temp_v0_6;
                                            if (temp_v0_6 != NULL) {
                                                temp_v0->unk2A = var_s5;
                                                bcopy(sp20, temp_v0_6, var_s0_2);
                                                goto block_73;
                                            }
                                        } else {
block_73:
                                            temp_v0->unkC = func_029EC(temp_v0->unkC, &D_0B230 - 0x7F80, 0x24F);
                                            if (D_0B230.unk-7F10 & 1) {
                                                sceInetPrintf("PPPoE: Rcv PADO\n");
                                            }
                                            temp_v0->unk1E = 0U;
                                            temp_v0->unk20 = (u16) arg2->unk0;
                                            temp_v0->unk22 = (u16) arg2->unk2;
                                            temp_v0->unk10 = func_00BC4;
                                            temp_v0->unk14 = 0;
                                            temp_v0->unk24 = (u16) arg2->unk4;
                                            func_0078C(temp_v0);
                                            temp_v0->unk18 = 3U;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    break;
                case 3:                             // switch 2
                    if ((sp10 == 0x65) && (arg2->unk0 == temp_v0->unk20) && (arg2->unk2 == temp_v0->unk22) && (arg2->unk4 == temp_v0->unk24) && ((temp_a2_4 = temp_v0->unk2C, (temp_a2_4 == 0)) || ((temp_a2_4 == var_s3) && (bcmp(temp_v0->unk3C, var_s4, (u32) temp_a2_4) == 0)))) {
                        temp_v0->unkC = func_029EC(temp_v0->unkC, &D_0B230 - 0x7F80, 0x268);
                        temp_v0->unk18 = 4U;
                        temp_v0->unk1E = sp18;
                        if (D_0B230.unk-7F10 & 1) {
                            sceInetPrintf("PPPoE: Rcv PADS session_id=%d\n", (s8 *) sp18);
                        }
                        SetEventFlag(temp_v0->unk7C, 0x10000U);
                    }
                    break;
                }
            }
        }
    }
    func_0007C(arg0, arg3);
    return NULL;
}

/* 0x0154c, 500 bytes */
? *func_0154C(void *arg0, void *arg2, ? *arg3) {
    u16 temp_v0;
    u16 temp_v0_3;
    u32 temp_a0;
    void *temp_a1;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_v0_2;
    void *temp_v0_4;
    void *var_a0;

    temp_s0 = arg3->unk10;
    if (((u32) (arg3->unk14 - temp_s0) >= 6U) && (temp_v0 = temp_s0->unk2, temp_v0_2 = func_0059C((void *) (((temp_v0 << 8) & 0xFF00) | (temp_v0 >> 8))), (temp_v0_2 != NULL))) {
        if ((temp_v0_2->unk18 == 4) && (arg2->unk0 == temp_v0_2->unk20) && (arg2->unk2 == temp_v0_2->unk22) && (arg2->unk4 == temp_v0_2->unk24)) {
            temp_v0_3 = temp_s0->unk4;
            temp_a1 = arg3->unk10;
            temp_a0 = ((temp_v0_3 << 8) & 0xFF00) | (temp_v0_3 >> 8);
            temp_v0_4 = temp_a1 + 6;
            if ((u32) ((arg3->unk14 - temp_a1) - 6) >= temp_a0) {
                arg3->unk10 = temp_v0_4;
                arg3->unk14 = (void *) (temp_v0_4 + temp_a0);
                if (((temp_a1->unk6 << 8) | temp_v0_4->unk1) == 0x21) {
                    temp_s0_2 = temp_v0_2->unk9C;
                    if (temp_s0_2->unk1E8 == 7) {
                        var_a0 = temp_v0_2 + 0xAC;
                        if ((temp_v0_2->unkAC == 0) && (temp_s0_2->unk1C == 0)) {
                            arg3->unk10 = (void *) (temp_v0_4 + 2);
                            sceInetPktEnQ(temp_s0_2 + 0x70, arg3, temp_v0_4);
                            SetEventFlag((temp_s0_2 + 0x20)->unk4C, 4U);
                            SetEventFlag(temp_s0_2->unkC, 0x80000U);
                            temp_s0_2->unk1E0 = (s32) (temp_s0_2->unk1E0 + 1);
                        } else {
                            goto block_13;
                        }
                    } else {
                        goto block_15;
                    }
                } else {
                    var_a0 = temp_v0_2 + 0xAC;
block_13:
                    sceInetPktEnQ(var_a0, arg3, temp_v0_4);
                    SetEventFlag(temp_v0_2->unk7C, 0x100U);
                }
            } else {
                goto block_14;
            }
        } else {
            goto block_15;
        }
    } else {
block_14:
block_15:
        func_0007C(arg0, arg3);
    }
    return NULL;
}

/* 0x01740, 156 bytes */
? *func_01740(? *arg1) {
    ? *var_a3;
    ? *var_v0;
    s32 temp_v1;
    u16 temp_v0;
    void *temp_a1;

    temp_a1 = arg1->unk10;
    var_v0 = arg1;
    if ((u32) (arg1->unk14 - temp_a1) >= 0xEU) {
        temp_v0 = temp_a1->unkC;
        temp_v1 = ((temp_v0 << 8) & 0xFF00) | (temp_v0 >> 8);
        switch (temp_v1) {                          // irregular
        case 0x8863:
            arg1->unk10 = (void *) (temp_a1 + 0xE);
            var_a3 = func_00E70(temp_a1, temp_a1 + 6, arg1);
block_6:
            var_v0 = var_a3;
            // Duplicate return node #7. Try simplifying control flow for better match
            return var_v0;
        case 0x8864:
            arg1->unk10 = (void *) (temp_a1 + 0xE);
            var_a3 = func_0154C(temp_a1, temp_a1 + 6, arg1);
            goto block_6;
        default:
            return arg1;
        }
    } else {
        return var_v0;
    }
}

/* 0x017dc, 160 bytes */
s32 func_017DC(void *arg0) {
    s32 var_v0;

    if (arg0->unk18 == 0) {
        if (func_00624(arg0->unk8, 1) != NULL) {
            return -1;
        }
        func_00DC4(arg0);
        goto block_4;
    }
block_4:
    var_v0 = -1;
    if (arg0->unk18 == 4) {
        arg0->unkBC = 0;
        SetEventFlag(arg0->unk7C, 1U);
        SetEventFlag(arg0->unk7C, 0x10U);
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x0187c, 92 bytes */
s32 func_0187C(void *arg0) {
    if (arg0->unk18 != 0) {
        func_006A8((void *)1);
    }
    arg0->unkBC = 1;
    return 0;
}

/* 0x018d8, 184 bytes */
s32 func_018D8(void *arg0, void *arg1, s32 arg2) {
    ? *temp_v0;
    s32 var_s0;
    void *temp_a0;

    temp_v0 = sceInetPktDeQ(arg0 + 0xAC);
    var_s0 = 0;
    if (temp_v0 != NULL) {
        temp_a0 = temp_v0->unk10;
        var_s0 = temp_v0->unk14 - temp_a0;
        if (arg2 < var_s0) {
            var_s0 = arg2;
        }
        bcopy(temp_a0, arg1, (u32) var_s0);
        arg0->unkB8 = (s32) (arg0->unkB8 + var_s0);
        func_0007C(arg0->unk8, temp_v0);
    }
    return var_s0;
}

/* 0x01990, 160 bytes */
s32 func_01990(void *arg0, s32 arg2) {
    ? *temp_v0;
    s32 var_s1;

    var_s1 = arg2;
    if (arg0->unk18 == 4) {
        temp_v0 = func_00000(arg0->unk8);
        if (temp_v0 == NULL) {
            var_s1 = -1;
        } else {
            func_00880(arg0, arg0 + 0x20, 0, arg0->unk1E, temp_v0, 1);
            arg0->unkB4 = (s32) (arg0->unkB4 + var_s1);
        }
    }
    return var_s1;
}

/* 0x01a30, 880 bytes */
s32 func_01A30(void *arg0, s32 arg1, s32 *arg2, u16 arg3) {
    s32 sp10;
    ? *temp_a1;
    ? *temp_a1_2;
    ? *temp_a1_3;
    ? *temp_a1_4;
    ? *temp_v0;
    ? *var_v0_2;
    s32 *var_a0;
    s32 *var_a1;
    s32 var_s3;
    s32 var_v0;
    u32 temp_v1;

    var_s3 = 0;
    var_v0 = -0x1F6;
    if (arg0 != NULL) {
        if ((arg1 & 0xF0000000) == 0xD0000000) {
            var_v0 = -0x1F6;
            if (arg0->unk18 == 0) {
                goto block_4;
            }
            // Duplicate return node #68. Try simplifying control flow for better match
            return var_v0;
        }
block_4:
        if (arg1 != 0xD0000001) {
            if (arg1 <= 0xD0000001) {
                if (arg1 != 0xC0000200) {
                    if (arg1 <= 0xC0000200) {
                        if (arg1 != 0xC0000100) {
                            var_s3 = -0x201;
                            goto block_67;
                        }
                        var_v0 = -0x200;
                        if (arg3 == 4) {
                            sp10 = 0;
                            var_a0 = &sp10;
                            var_a1 = arg2;
                            goto block_66;
                        }
                        // Duplicate return node #68. Try simplifying control flow for better match
                        return var_v0;
                    }
                    if (arg1 != 0xC0010000) {
                        if (arg1 != 0xC0010001) {
                            var_s3 = -0x201;
                            goto block_67;
                        }
                        var_v0 = -0x200;
                        if (arg3 == 4) {
                            var_a0 = arg0 + 0xB4;
                            var_a1 = arg2;
                            goto block_66;
                        }
                        // Duplicate return node #68. Try simplifying control flow for better match
                        return var_v0;
                    }
                    var_v0 = -0x200;
                    if (arg3 == 4) {
                        var_a0 = arg0 + 0xB8;
                        var_a1 = arg2;
                        goto block_66;
                    }
                    // Duplicate return node #68. Try simplifying control flow for better match
                    return var_v0;
                }
                *arg2 = 0U;
                goto block_67;
            }
            if (arg1 != 0xD0000004) {
                if (arg1 <= 0xD0000004) {
                    if (arg1 != 0xD0000002) {
                        if (arg1 != 0xD0000003) {
                            var_s3 = -0x201;
                            goto block_67;
                        }
                        if (arg0->unk2C != 0) {
                            temp_a1 = arg0->unk3C;
                            if (temp_a1 != NULL) {
                                sceInetFreeMem(arg0->unk8, temp_a1);
                            }
                        }
                        arg0->unk2C = arg3;
                        if (arg3 != 0) {
                            var_v0_2 = sceInetAllocMem(arg0->unk8, (u32) arg3);
                            arg0->unk3C = var_v0_2;
                            goto block_45;
                        }
                        arg0->unk3C = NULL;
                        goto block_67;
                    }
                    if (arg0->unk28 != 0) {
                        temp_a1_2 = arg0->unk34;
                        if (temp_a1_2 != NULL) {
                            sceInetFreeMem(arg0->unk8, temp_a1_2);
                        }
                    }
                    arg0->unk28 = arg3;
                    if (arg3 != 0) {
                        var_v0_2 = sceInetAllocMem(arg0->unk8, (u32) arg3);
                        arg0->unk34 = var_v0_2;
                        goto block_45;
                    }
                    arg0->unk34 = NULL;
                    goto block_67;
                }
                if (arg1 != 0xD0000005) {
                    if (arg1 != 0xD0000006) {
                        var_s3 = -0x201;
                        goto block_67;
                    }
                    if ((arg2 == NULL) || (var_a0 = arg2, (arg3 != 4))) {
                        goto block_64;
                    }
                    var_a1 = arg0 + 0x1C;
                    goto block_66;
                }
                if (arg2 != NULL) {
                    var_a0 = arg2;
                    if (arg3 == 4) {
                        var_a1 = arg0 + 0x1A;
block_66:
                        bcopy(var_a0, var_a1, 4U);
                        return 0;
                    }
                }
block_64:
                var_s3 = -0x200;
                goto block_67;
            }
            if ((arg2 == NULL) || (arg3 != 1)) {
                return -0x200;
            }
            if (arg0->unk2C != 0) {
                temp_a1_3 = arg0->unk3C;
                if (temp_a1_3 != NULL) {
                    sceInetFreeMem(arg0->unk8, temp_a1_3);
                }
            }
            if (*arg2 == 0) {
                arg0->unk2C = 0U;
            } else {
                arg0->unk2C = 4U;
                temp_v0 = sceInetAllocMem(arg0->unk8, (u32) arg3);
                arg0->unk3C = temp_v0;
                if (temp_v0 == NULL) {
                    goto block_57;
                }
                temp_v1 = arg0->unk9C->unk8;
                temp_v0->unk0 = (s8) (temp_v1 >> 0x18);
                temp_v0->unk1 = (s8) (temp_v1 >> 0x10);
                temp_v0->unk2 = (s8) (temp_v1 >> 8);
                temp_v0->unk3 = (s8) temp_v1;
            }
            goto block_67;
        }
        if (arg0->unk26 != 0) {
            temp_a1_4 = arg0->unk30;
            if (temp_a1_4 != NULL) {
                sceInetFreeMem(arg0->unk8, temp_a1_4);
            }
        }
        arg0->unk26 = arg3;
        if (arg3 != 0) {
            var_v0_2 = sceInetAllocMem(arg0->unk8, (u32) arg3);
            arg0->unk30 = var_v0_2;
block_45:
            if (var_v0_2 != NULL) {
                bcopy(arg2, var_v0_2, (u32) arg3);
                return 0;
            }
block_57:
            var_s3 = -0x1F8;
            goto block_67;
        }
        arg0->unk30 = NULL;
block_67:
        var_v0 = var_s3;
        // Duplicate return node #68. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x01da0, 48 bytes */
void func_01DA0(void) {
    func_01A30();
}

/* 0x01dd0, 544 bytes */
s32 func_01DD0(void *arg0) {
    ? *temp_a1_2;
    ? *temp_s0;
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *temp_v0_4;
    ? *temp_v1;
    s32 var_s3;
    u32 temp_a0;
    void *temp_a1;
    void *var_v1;

    var_s3 = 0;
    temp_v0 = sceInetAllocMem((void *)0xC0);
    if ((temp_v0 != NULL) && (bzero(temp_v0, 0xC0U), temp_s0 = temp_v0 + 0x40, temp_v0->unk8 = arg0, temp_s0->unk8 = (void *) (&D_0B230 - 0x7F74), temp_s0->unkC = (s32) arg0->unk18, temp_s0->unk10 = (s32) arg0->unk1C, temp_s0->unk14 = (u8) arg0->unk20, bcopy(arg0 + 0x21, temp_v0 + 0x55, 0x1FU), temp_s0->unk34 = 0x100, temp_s0->unk48 = func_017DC, temp_s0->unk4C = func_0187C, temp_s0->unk50 = func_018D8, temp_s0->unk54 = func_01990, temp_s0->unk36 = 0, temp_s0->unk38 = temp_v0, temp_s0->unk58 = func_01DA0, (sceModemRegisterDevice(temp_s0) >= 0)) && (temp_v0->unk1A = 0x8863, temp_v0->unk1C = 0x8864, temp_v0_2 = sceInetAllocMem(arg0, 4U), temp_v0->unk3C = temp_v0_2, (temp_v0_2 != NULL))) {
        temp_a1 = temp_v0->unk9C;
        temp_v0->unk2C = 4;
        temp_a0 = temp_a1->unk8;
        temp_v1 = temp_v0->unk3C;
        temp_v1->unk0 = (s8) (temp_a0 >> 0x18);
        temp_v1->unk1 = (s8) (temp_a0 >> 0x10);
        temp_v1->unk2 = (s8) (temp_a0 >> 8);
        temp_v1->unk3 = (s8) temp_a0;
        temp_a1->unk68 = (s32) (temp_a1->unk68 | (arg0->unk48 & 0x400));
        var_v1 = D_0B230.unk-7FE8;
        if (var_v1 != NULL) {
loop_4:
            if (arg0 != var_v1->unk8) {
                var_v1 = var_v1->unk0;
                if (var_v1 == NULL) {
                    goto block_6;
                }
                goto loop_4;
            }
            goto block_16;
        }
block_6:
        temp_v0_3 = sceInetAllocMem(arg0, 0xCU);
        if (temp_v0_3 == NULL) {
            temp_a1_2 = temp_v0->unk3C;
            if (temp_a1_2 != NULL) {
                sceInetFreeMem(arg0, temp_a1_2);
            }
            if (temp_v0 != NULL) {
                sceInetFreeMem(arg0, temp_v0);
            }
            goto block_11;
        }
        temp_v0_3->unk8 = arg0;
        temp_v0_3->unk4 = (? *) D_0B230.unk-7FE4;
        if (D_0B230.unk-7FE4 != NULL) {
            *D_0B230.unk-7FE4 = temp_v0_3;
        } else {
            (&D_0B230 - 0x7FE4)->unk-4 = temp_v0_3;
        }
        temp_v0_3->unk0 = NULL;
        D_0B230.unk-7FE4 = temp_v0_3;
block_16:
        temp_v0_4 = arg0->unk1B4;
        arg0->unk1B4 = temp_v0;
        temp_v0->unk0 = temp_v0_4;
        if (temp_v0_4 != NULL) {
            temp_v0_4->unk4 = temp_v0;
        }
    } else {
block_11:
        var_s3 = -0x1F5;
    }
    return var_s3;
}

/* 0x01ff0, 288 bytes */
s32 func_01FF0(void *arg0) {
    ? **temp_v0_2;
    ? **temp_v1;
    ? *temp_s1;
    ? *temp_v0;
    ? *temp_v1_2;
    ? *var_a1;
    ? *var_s0;
    s32 var_s3;

    var_s0 = arg0->unk1B4;
    var_s3 = 0;
    if (var_s0 != NULL) {
loop_1:
        if (sceModemUnregisterDevice(var_s0 + 0x40) < 0) {
            var_s3 = -0x1F5;
        } else {
            temp_s1 = *var_s0;
            if (var_s0 != NULL) {
                sceInetFreeMem(arg0, var_s0);
            }
            var_s0 = temp_s1;
            if (var_s0 != NULL) {
                goto loop_1;
            }
        }
    }
    arg0->unk1B4 = NULL;
    var_a1 = D_0B230.unk-7FE8;
    if (var_a1 != NULL) {
loop_7:
        if (arg0 == var_a1->unk8) {
            temp_v1 = var_a1->unk4;
            temp_v0 = var_a1->unk0;
            if (temp_v1 != NULL) {
                *temp_v1 = temp_v0;
            } else {
                D_0B230.unk-7FE8 = temp_v0;
            }
            temp_v1_2 = var_a1->unk0;
            temp_v0_2 = var_a1->unk4;
            if (temp_v1_2 != NULL) {
                temp_v1_2->unk4 = temp_v0_2;
            } else {
                D_0B230.unk-7FE4 = temp_v0_2;
            }
            if (var_a1 != NULL) {
                sceInetFreeMem(arg0, var_a1);
            }
        } else {
            var_a1 = var_a1->unk0;
            if (var_a1 != NULL) {
                goto loop_7;
            }
        }
    }
    return var_s3;
}

/* 0x02110, 84 bytes */
s32 func_02110(void *arg0) {
    void *var_v1;

    var_v1 = arg0->unk1B4;
    if (var_v1 != NULL) {
loop_1:
        if (var_v1->unk18 != 0) {
            return -0x1F6;
        }
        var_v1 = var_v1->unk0;
        if (var_v1 == NULL) {
            // Duplicate return node #4. Try simplifying control flow for better match
            return 0;
        }
        goto loop_1;
    }
    return 0;
}

/* 0x02164, 112 bytes */
s32 func_02164(void *arg0) {
    void *var_s0;

    var_s0 = arg0->unk1B4;
    if (var_s0 != NULL) {
        do {
            if (var_s0->unk18 != 0) {
                func_006A8(var_s0, 1);
            }
            var_s0 = var_s0->unk0;
        } while (var_s0 != NULL);
    }
    return 0;
}

/* 0x021d4, 380 bytes */
s32 func_021D4(void) {
    ? *temp_s2;
    ? *temp_s3;
    ? *var_s0_2;
    ? *var_s1;
    void *var_s0;

    sceInetUnregisterPPPoE(&D_03330);
    TerminateThread(saved_reg_gp->unk-7F40);
    DeleteThread(saved_reg_gp->unk-7F40);
    var_s1 = saved_reg_gp->unk-7FE8;
    if (var_s1 != NULL) {
loop_1:
        var_s0 = var_s1->unk8->unk1B4;
        if (var_s0 != NULL) {
loop_2:
            if (var_s0->unk18 != 0) {
                sceInetPrintf("pppoe: can't unload (busy)\n");
                return 2;
            }
            var_s0 = var_s0->unk0;
            if (var_s0 == NULL) {
                goto block_5;
            }
            goto loop_2;
        }
block_5:
        var_s1 = var_s1->unk0;
        if (var_s1 == NULL) {
            var_s1 = saved_reg_gp->unk-7FE8;
            goto block_7;
        }
        goto loop_1;
    }
block_7:
    if (var_s1 != NULL) {
        do {
            var_s0_2 = var_s1->unk8->unk1B4;
            temp_s3 = var_s1->unk0;
            if (var_s0_2 != NULL) {
                do {
                    temp_s2 = *var_s0_2;
                    sceModemUnregisterDevice(var_s0_2 + 0x40);
                    if (var_s0_2 != NULL) {
                        sceInetFreeMem(var_s1->unk8, var_s0_2);
                    }
                    var_s0_2 = temp_s2;
                } while (var_s0_2 != NULL);
            }
            var_s1->unk8->unk1B4 = 0;
            if (var_s1 != NULL) {
                sceInetFreeMem(var_s1->unk8, var_s1);
            }
            var_s1 = temp_s3;
        } while (var_s1 != NULL);
    }
    saved_reg_gp->unk-7FE4 = 0;
    saved_reg_gp->unk-7FE8 = NULL;
    DeleteSema(saved_reg_gp->unk-7F28);
    DeleteEventFlag(saved_reg_gp->unk-7F3C);
    CancelAlarm(func_004A4, saved_reg_gp - 0x7F30);
    func_02CB4();
    return 1;
}

/* 0x02350, 56 bytes */
u32 func_02350(void) {
    ? sp10;
    s32 sp14;

    sp14 = -1;
    GetModuleIdList(&sp10, 1, &sp14);
    return (u32) ~sp14 >> 0x1F;
}

/* 0x02388, 1004 bytes, module entry */
s32 func_02388(s32 arg0, s8 **arg1) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_a0;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0;
    s8 **var_s2;
    s8 *temp_s1;
    s8 *temp_s1_2;
    s8 *temp_v0;
    s8 *temp_v0_5;
    s8 *var_s0;
    s8 *var_s0_2;
    s8 *var_s0_3;
    u8 temp_v1;
    void *temp_a0;

    var_s3 = arg0;
    var_s2 = arg1;
    if (var_s3 < 0) {
        return func_021D4();
    }
    var_s5 = 0x44;
    var_s4 = 0x4000;
loop_28:
    var_s3 -= 1;
loop_29:
    var_s2 += 4;
    if (var_s3 <= 0) {
        func_02C3C();
        USec2SysClock(0x3E8, saved_reg_gp - 0x7F30);
        temp_a0 = saved_reg_gp - 0x7F30;
        temp_v0 = SetAlarm(temp_a0, func_004A4, temp_a0);
        if (temp_v0 != NULL) {
            sceInetPrintf("pppoe: SetAlarm (%d)\n", temp_v0);
            goto block_41;
        }
        sp10 = 2;
        sp18 = 0;
        sp14 = 0;
        temp_v0_2 = CreateEventFlag(&sp10);
        saved_reg_gp->unk-7F3C = temp_v0_2;
        if (temp_v0_2 > 0) {
            sp20 = 1;
            sp28 = 1;
            sp2C = 1;
            sp24 = 0;
            temp_v0_3 = CreateSema(&sp20);
            saved_reg_gp->unk-7F28 = temp_v0_3;
            if (temp_v0_3 <= 0) {
                sceInetPrintf(&D_0318C, (s8 *) temp_v0_3);
                goto block_39;
            }
            saved_reg_gp->unk-7F38 = var_s5;
            saved_reg_gp->unk-7F34 = var_s4;
            temp_v0_4 = func_00408(func_004F8, NULL, var_s5, var_s4);
            saved_reg_gp->unk-7F40 = temp_v0_4;
            if (temp_v0_4 > 0) {
                D_03330.unk0 = func_01DD0;
                D_03330.unk4 = func_01FF0;
                D_03330.unk8 = func_02110;
                D_03330.unkC = func_02164;
                D_03330.unk10 = func_01740;
                D_03330.unk14 = 0;
                if (sceInetRegisterPPPoE(&D_03330) >= 0) {
                    return (func_02350() != 0) * 2;
                }
            }
            DeleteSema(saved_reg_gp->unk-7F28);
block_39:
            DeleteEventFlag(saved_reg_gp->unk-7F3C);
            goto block_40;
        }
block_40:
        CancelAlarm(func_004A4, saved_reg_gp - 0x7F30);
block_41:
        func_02CB4();
        return 1;
    }
    var_a0 = 0;
    if (strncmp(saved_reg_gp - 0x7F6C, *var_s2, 6U) == 0) {
        temp_v0_5 = *var_s2;
        var_s0 = &temp_v0_5[6];
        if (temp_v0_5[6] != 0) {
loop_5:
            temp_v1 = (u8) *var_s0;
            if ((u32) (temp_v1 - 0x30) < 0xAU) {
                var_v0 = (s8) temp_v1 - 0x30;
                goto block_9;
            }
            if ((u32) (temp_v1 - 0x61) < 6U) {
                var_v0 = (s8) temp_v1 - 0x57;
block_9:
                var_a0 = (var_a0 * 0x10) | var_v0;
                var_s0 += 1;
                if (*var_s0 == 0) {
                    goto block_10;
                }
                goto loop_5;
            }
            goto block_27;
        }
block_10:
        saved_reg_gp->unk-7F10 = var_a0;
        var_s3 -= 1;
        goto loop_29;
    }
    if (strncmp(saved_reg_gp - 0x7F64, *var_s2, 6U) == 0) {
        temp_s1 = *var_s2;
        var_s0_2 = &temp_s1[6];
        if (look_ctype_table(temp_s1[6]) & 4) {
            var_s5 = strtol(var_s0_2, NULL, 0xA);
            if ((u32) (var_s5 - 9) < 0x73U) {
                if (temp_s1[6] != 0) {
loop_15:
                    if (look_ctype_table(*var_s0_2) & 4) {
                        var_s0_2 += 1;
                        if (*var_s0_2 != 0) {
                            goto loop_15;
                        }
                    }
                    var_s3 -= 1;
                    if (*var_s0_2 == 0) {
                        goto loop_29;
                    }
                    goto block_27;
                }
                goto loop_28;
            }
        }
        goto block_27;
    }
    if (strncmp("thstack=", *var_s2, 8U) == 0) {
        temp_s1_2 = *var_s2;
        var_s0_3 = &temp_s1_2[8];
        if (look_ctype_table(temp_s1_2[8]) & 4) {
            var_s4 = strtol(var_s0_3, NULL, 0xA);
            if (temp_s1_2[8] != 0) {
loop_22:
                if (look_ctype_table(*var_s0_3) & 4) {
                    var_s0_3 += 1;
                    if (*var_s0_3 != 0) {
                        goto loop_22;
                    }
                }
            }
            if (strcmp(var_s0_3, saved_reg_gp - 0x7F5C) == 0) {
                var_s4 <<= 0xA;
                goto loop_28;
            }
            var_s3 -= 1;
            if (*var_s0_3 != 0) {
                goto block_27;
            }
            goto loop_29;
        }
    }
block_27:
    sceInetPrintf("pppoe: invalid option (%s)\n", *var_s2);
    return 1;
}

/* 0x02780, 200 bytes */
void func_02780(void) {
    s8 *temp_a1;
    s8 *var_s0;

    func_00380();
    var_s0 = saved_reg_gp->unk-7F1C;
    if (var_s0 != NULL) {
        do {
            sceInetPrintf("T %p: %p %p f=%p a=%p d=%ld", var_s0, var_s0->unkC, var_s0->unk10, var_s0->unk18, var_s0->unk1C, var_s0->unk14);
            sceInetPrintf(saved_reg_gp - 0x7F4C, var_s0->unk4, var_s0->unk8);
            temp_a1 = var_s0->unk0;
            if (temp_a1 != (s8 *)0x54694D65) {
                sceInetPrintf(" m=%08lx", temp_a1);
            }
            sceInetPrintf(saved_reg_gp - 0x7F44);
            var_s0 = (s8 *) var_s0->unkC;
        } while (var_s0 != NULL);
    }
    func_003C4();
}

/* 0x02848, 420 bytes */
s32 func_02848(void (*arg0)(void *), void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    ? *temp_v0;
    ? *temp_v0_2;
    ? *var_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_s0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_v1;
    void **var_v1_2;
    void **var_v1_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *var_a0_2;

    func_00380();
    temp_s0 = saved_reg_gp->unk-7F14;
    if (temp_s0 == 0) {
        temp_v0 = sceInetAllocMem(NULL, (saved_reg_gp->unk-7F50 + 1) << 5);
        var_v1 = 0;
        if (temp_v0 == NULL) {
            sceInetPrintf("timeout: no space\n");
        } else {
            temp_v0_2 = saved_reg_gp->unk-7F20;
            temp_a1 = saved_reg_gp->unk-7F50;
            saved_reg_gp->unk-7F20 = temp_v0;
            temp_v0->unkC = temp_v0_2;
            var_a0 = temp_v0 + 0x20;
            if (temp_s0 < temp_a1) {
                do {
                    temp_v0_3 = saved_reg_gp->unk-7F14;
                    var_v1 += 1;
                    var_a0->unk0 = NULL;
                    saved_reg_gp->unk-7F14 = (s32) var_a0;
                    var_a0->unkC = temp_v0_3;
                    var_a0 += 0x20;
                } while (var_v1 < temp_a1);
            }
            goto block_6;
        }
    } else {
block_6:
        var_a0_2 = saved_reg_gp->unk-7F1C;
        *(void *) saved_reg_gp->unk-7F14 = 0x54694D65;
        ((void *) saved_reg_gp->unk-7F14)->unk4 = arg3;
        ((void *) saved_reg_gp->unk-7F14)->unk14 = arg2;
        ((void *) saved_reg_gp->unk-7F14)->unk18 = arg0;
        ((void *) saved_reg_gp->unk-7F14)->unk1C = arg1;
        ((void *) saved_reg_gp->unk-7F14)->unk8 = arg4;
        saved_reg_gp->unk-7F14 = (s32) ((void *) saved_reg_gp->unk-7F14)->unkC;
        if (var_a0_2 != NULL) {
loop_7:
            temp_a1_2 = var_a0_2->unk14;
            temp_v1 = ((void *) saved_reg_gp->unk-7F14)->unk14;
            if (temp_v1 >= temp_a1_2) {
                ((void *) saved_reg_gp->unk-7F14)->unk14 = (s32) (temp_v1 - temp_a1_2);
                var_a0_2 = var_a0_2->unkC;
                if (var_a0_2 != NULL) {
                    goto loop_7;
                }
            }
            if (var_a0_2 != NULL) {
                temp_v0_4 = var_a0_2->unk10;
                var_v1_2 = saved_reg_gp - 0x7F1C;
                ((void *) saved_reg_gp->unk-7F14)->unk10 = temp_v0_4;
                if (temp_v0_4 != NULL) {
                    var_v1_2 = temp_v0_4 + 0xC;
                }
                *var_v1_2 = (void *) saved_reg_gp->unk-7F14;
                ((void *) saved_reg_gp->unk-7F14)->unkC = (s32) var_a0_2;
                var_a0_2->unk10 = (void *) saved_reg_gp->unk-7F14;
                var_a0_2->unk14 = (s32) (var_a0_2->unk14 - ((void *) saved_reg_gp->unk-7F14)->unk14);
            } else {
                goto block_13;
            }
        } else {
block_13:
            temp_v0_5 = saved_reg_gp->unk-7F18;
            var_v1_3 = saved_reg_gp - 0x7F1C;
            ((void *) saved_reg_gp->unk-7F14)->unk10 = temp_v0_5;
            if (temp_v0_5 != NULL) {
                var_v1_3 = temp_v0_5 + 0xC;
            }
            *var_v1_3 = (void *) saved_reg_gp->unk-7F14;
            saved_reg_gp->unk-7F18 = (void *) saved_reg_gp->unk-7F14;
            ((void *) saved_reg_gp->unk-7F14)->unkC = 0;
        }
    }
    func_003C4();
    return saved_reg_gp->unk-7F14;
}

/* 0x029ec, 204 bytes */
void *func_029EC(void *arg0) {
    s32 *var_v1_2;
    s32 temp_v0;
    void **var_v1;
    void *temp_a0;
    void *temp_v0_2;

    if (arg0 != NULL) {
        if (arg0->unk0 != 0x54694D65) {
            sceInetPrintf("timecan: bad pointer \"%s\" %d\n");
            return NULL;
        }
        func_00380();
        temp_v0 = arg0->unk10;
        var_v1 = saved_reg_gp - 0x7F1C;
        if (temp_v0 != 0) {
            var_v1 = temp_v0 + 0xC;
        }
        *var_v1 = arg0->unkC;
        temp_a0 = arg0->unkC;
        if (temp_a0 != NULL) {
            temp_a0->unk14 = (s32) (temp_a0->unk14 + arg0->unk14);
            var_v1_2 = arg0->unkC + 0x10;
        } else {
            var_v1_2 = saved_reg_gp - 0x7F18;
        }
        *var_v1_2 = arg0->unk10;
        temp_v0_2 = saved_reg_gp->unk-7F14;
        arg0->unk0 = 0;
        saved_reg_gp->unk-7F14 = arg0;
        arg0->unkC = temp_v0_2;
        func_003C4(temp_a0);
        goto block_9;
    }
block_9:
    return NULL;
}

/* 0x02ab8, 264 bytes */
void func_02AB8(void) {
    s32 *var_v1;
    s32 temp_v0;
    void *temp_s0;
    void *temp_v0_2;
    void *temp_v0_3;

    func_00380();
    temp_s0 = saved_reg_gp->unk-7F1C;
    saved_reg_gp->unk-7F0C = (s32) (saved_reg_gp->unk-7F0C + 1);
    if (temp_s0 != NULL) {
        temp_v0 = temp_s0->unk14;
        if (temp_v0 > 0) {
            temp_s0->unk14 = (s32) (temp_v0 - 1);
        }
        if (saved_reg_gp->unk-7F1C != NULL) {
loop_5:
            if (saved_reg_gp->unk-7F1C->unk14 <= 0) {
                temp_v0_2 = saved_reg_gp->unk-7F1C->unkC;
                var_v1 = saved_reg_gp - 0x7F18;
                saved_reg_gp->unk-7F1C = temp_v0_2;
                if (temp_v0_2 != NULL) {
                    var_v1 = temp_v0_2 + 0x10;
                }
                *var_v1 = 0;
                if (saved_reg_gp->unk-7F1C->unk0 != 0x54694D65) {
                    sceInetPrintf("timeintr: timeout list is broken\n");
                    saved_reg_gp->unk-7F18 = 0;
                    saved_reg_gp->unk-7F1C = NULL;
                } else {
                    saved_reg_gp->unk-7F1C->unk0 = 0;
                    func_003C4();
                    saved_reg_gp->unk-7F1C->unk18(saved_reg_gp->unk-7F1C->unk1C);
                    func_00380();
                    temp_v0_3 = saved_reg_gp->unk-7F14;
                    saved_reg_gp->unk-7F14 = saved_reg_gp->unk-7F1C;
                    saved_reg_gp->unk-7F1C->unkC = temp_v0_3;
                    if (saved_reg_gp->unk-7F1C != NULL) {
                        goto loop_5;
                    }
                }
            }
        }
    }
    func_003C4();
}

/* 0x02bc0, 124 bytes */
s32 func_02BC0(s32 arg0) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s0_2;
    void *var_v1;

    func_00380();
    var_v1 = saved_reg_gp->unk-7F1C;
    var_s0_2 = 0;
    if (var_v1 != NULL) {
loop_1:
        if (var_v1 != arg0) {
            temp_v0 = var_v1->unk14;
            var_v1 = var_v1->unkC;
            var_s0_2 += temp_v0;
            if (var_v1 == NULL) {
                goto block_3;
            }
            goto loop_1;
        }
        goto block_4;
    }
block_3:
    if (var_v1 == arg0) {
block_4:
        var_s0 = var_s0_2 + var_v1->unk14;
    } else {
        var_s0 = 0;
    }
    func_003C4();
    return var_s0;
}

/* 0x02c3c, 120 bytes */
void func_02C3C(void) {
    ? *temp_v0;
    s32 temp_a1;
    s32 var_a0;
    void *temp_v0_2;
    void *var_v1;

    saved_reg_gp->unk-7F14 = NULL;
    saved_reg_gp->unk-7F18 = 0;
    saved_reg_gp->unk-7F1C = 0;
    saved_reg_gp->unk-7F0C = 1;
    temp_v0 = sceInetAllocMem(NULL, (saved_reg_gp->unk-7F50 + 1) << 5);
    var_v1 = temp_v0 + 0x20;
    temp_a1 = saved_reg_gp->unk-7F50;
    var_a0 = 0;
    saved_reg_gp->unk-7F20 = temp_v0;
    temp_v0->unkC = 0;
    if (temp_a1 > 0) {
        do {
            temp_v0_2 = saved_reg_gp->unk-7F14;
            var_a0 += 1;
            var_v1->unk0 = 0;
            saved_reg_gp->unk-7F14 = var_v1;
            var_v1->unkC = temp_v0_2;
            var_v1 += 0x20;
        } while (var_a0 < temp_a1);
    }
}

/* 0x02cb4, 76 bytes */
void func_02CB4(void) {
    ? *temp_s0;
    ? *var_a1;

    var_a1 = saved_reg_gp->unk-7F20;
    saved_reg_gp->unk-7F14 = 0;
    saved_reg_gp->unk-7F18 = 0;
    saved_reg_gp->unk-7F1C = 0;
    if (var_a1 != NULL) {
        do {
            temp_s0 = var_a1->unkC;
            sceInetFreeMem(NULL, var_a1);
            var_a1 = temp_s0;
        } while (var_a1 != NULL);
    }
}
