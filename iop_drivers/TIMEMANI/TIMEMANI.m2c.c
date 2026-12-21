/* TIMEMANI: module "Timer_Manager" version 2.2
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0xec0 bytes, 31 functions, entry 0x0.
 * Imports:
 *   loadcore 1.3: 6:RegisterLibraryEntries
 *   intrman 1.2: 4:RegisterIntrHandler, 5:ReleaseIntrHandler, 6:EnableIntr, 7:DisableIntr, 17:CpuSuspendIntr, 18:CpuResumeIntr, 23:QueryIntrContext
 * Exports library "timrman" 1.3 with 28 entries.
 */
void SetTimerMode(u32 arg0, s32 arg1, s32);         // static
u16 func_00648();                                   // static
u16 func_0065C();                                   // static
u16 func_00670();                                   // static
s32 func_00684();                                   // static
s32 func_00698();                                   // static
s32 func_006AC();                                   // static
extern ? D_00DA0;
static ? D_00F08;                                   // unable to generate initializer: unknown type
static ? D_00F10;                                   // unable to generate initializer: unknown type
static ? D_00F11;                                   // unable to generate initializer: unknown type
static ? D_00F14;                                   // unable to generate initializer: unknown type
static ? D_01010;                                   // unable to generate initializer: unknown type
static u16 (*D_01028[6])() = {
    func_00648,
    func_0065C,
    func_00670,
    ((u16 (*)()) func_00684),
    ((u16 (*)()) func_00698),
    ((u16 (*)()) func_006AC),
};

/* 0x00000, 128 bytes, timrman export 0, module entry */
s32 func_00000(void) {
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;

    var_v0 = 1;
    if (M2C_ERROR(/* mfc0 $15 */) >= 0x10) {
        var_v1 = 5;
        if (*(s32 *)0xBF801450 & 8) {
            return 1;
        }
        var_v0_2 = 0xDC;
        do {
            *(&D_00F11 + var_v0_2) = 0;
            var_v1 -= 1;
            var_v0_2 -= 0x2C;
        } while (var_v1 >= 0);
        var_v0 = RegisterLibraryEntries(&D_00DA0) != 0;
        // Duplicate return node #6. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x00080, 16 bytes, timrman export 3 */
? *GetTimersTable(void) {
    return &D_00F08;
}

/* 0x00090, 404 bytes, timrman export 4 */
s32 AllocHardTimer(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp10;
    s32 temp_a2;
    s32 temp_s0;
    s32 var_a0;
    s32 var_v0;
    void *temp_s1;

    if (QueryIntrContext() != 0) {
        return -0x64;
    }
    CpuSuspendIntr(&sp10);
    var_a0 = 0;
    var_v0 = 0 * 4;
loop_4:
    temp_s1 = (*(&D_01010 + var_v0) * 0x2C) + &D_00F08;
    if ((temp_s1->unk9 != 0) || !(arg0 & temp_s1->unk4) || (temp_s1->unk5 != arg1) || (temp_s1->unk6 < arg2)) {
        var_a0 += 1;
        var_v0 = var_a0 * 4;
        if (var_a0 >= 6) {
            CpuResumeIntr(sp10);
            return -0x96;
        }
        goto loop_4;
    }
    temp_a2 = temp_s1 - &D_00F08;
    temp_s0 = (((s32) -(temp_a2 * 0x45D1745D) >> 2) + 1) << 0x1C;
    SetTimerMode(((u32) temp_s1->unk0 >> 4) | temp_s0, 0, temp_a2);
    DisableIntr((s32) temp_s1->unk8, NULL);
    temp_s1->unk9 = (s8) ((u8) temp_s1->unk9 + 1);
    temp_s1->unk10 = 0;
    temp_s1->unk14 = 0;
    temp_s1->unk16 = 0;
    temp_s1->unk1C = 0;
    temp_s1->unk24 = 0;
    CpuResumeIntr(sp10);
    return ((u32) temp_s1->unk0 >> 4) | temp_s0;
}

/* 0x00224, 332 bytes, timrman export 5 */
s32 ReferHardTimer(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10;
    ? *var_s0;
    s32 temp_a0;
    s32 var_a2;
    void *var_v1;

    if (QueryIntrContext() != 0) {
        return -0x64;
    }
    CpuSuspendIntr(&sp10);
    var_a2 = 0;
    var_s0 = &D_00F08;
    var_v1 = &D_00F08 + 5;
loop_4:
    if ((var_v1->unk4 == 0) || (temp_a0 = var_v1->unk7, (temp_a0 == 0)) || !(arg0 & var_v1->unk-1) || (var_v1->unk0 != arg1) || ((temp_a0 & arg3) != arg2)) {
        var_a2 += 1;
        var_v1 += 0x2C;
        var_s0 += 0x2C;
        if (var_a2 >= 6) {
            CpuResumeIntr(sp10);
            return -0x96;
        }
        goto loop_4;
    }
    var_s0->unk9 = (s8) ((u8) var_v1->unk4 + 1);
    CpuResumeIntr(sp10);
    return ((u32) var_s0->unk0 >> 4) | ((((s32) -((var_s0 - &D_00F08) * 0x45D1745D) >> 2) + 1) << 0x1C);
}

/* 0x00370, 64 bytes, timrman export 16 */
s8 GetHardTimerIntrCode(u32 arg0) {
    u32 temp_a0;

    temp_a0 = (arg0 >> 0x1C) - 1;
    if (temp_a0 < 6U) {
        return *(&D_00F10 + (temp_a0 * 0x2C));
    }
    return -0x97;
}

/* 0x003b0, 248 bytes, timrman export 6 */
s32 FreeHardTimer(u32 arg0) {
    s32 sp10;
    s32 var_v0;
    s8 temp_v0;
    u32 temp_v1;
    void *temp_s0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        temp_v1 = (arg0 >> 0x1C) - 1;
        if (temp_v1 >= 6U) {
            return -0x97;
        }
        temp_s0 = (temp_v1 * 0x2C) + &D_00F08;
        CpuSuspendIntr(&sp10);
        temp_v0 = (u8) temp_s0->unk9 - 1;
        if (temp_s0->unk9 == 0) {
            CpuResumeIntr(sp10);
            return -0x97;
        }
        temp_s0->unk9 = temp_v0;
        if ((temp_v0 << 0x18) == 0) {
            SetTimerMode(arg0, 0);
            DisableIntr((s32) temp_s0->unk8, NULL);
            temp_s0->unk10 = 0;
            temp_s0->unk14 = 0;
            temp_s0->unk16 = 0;
            temp_s0->unk1C = 0;
            temp_s0->unk24 = 0;
            if (temp_s0->unkA != 0) {
                ReleaseIntrHandler((s32) temp_s0->unk8);
            }
            temp_s0->unkA = 0;
        }
        CpuResumeIntr(sp10);
        var_v0 = 0;
        // Duplicate return node #10. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x004a8, 64 bytes, timrman export 7 */
void SetTimerMode(u32 arg0, s32 arg1) {
    u32 temp_v1;

    temp_v1 = (arg0 >> 0x1C) - 1;
    if (temp_v1 < 6U) {
        *(&D_00F14 + (temp_v1 * 0x2C)) = arg1;
        (arg0 * 0x10)->unk4 = (s16) arg1;
    }
}

/* 0x004e8, 64 bytes, timrman export 17 */
s32 GetTimerMode(u32 arg0) {
    u32 temp_a0;

    temp_a0 = (arg0 >> 0x1C) - 1;
    if (temp_a0 < 6U) {
        return *(&D_00F14 + (temp_a0 * 0x2C));
    }
    return -0x97;
}

/* 0x00528, 16 bytes, timrman export 8 */
u16 GetTimerStatus(s32 arg0) {
    return (arg0 * 0x10)->unk4;
}

/* 0x00538, 40 bytes, timrman export 9 */
void SetTimerCounter(s32 arg0, s32 arg1) {
    s32 temp_a0;

    temp_a0 = arg0 * 0x10;
    if (temp_a0 & 0x400) {
        *temp_a0 = arg1;
        return;
    }
    *temp_a0 = (s16) arg1;
}

/* 0x00560, 40 bytes, timrman export 10 */
u16 GetTimerCounter(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 * 0x10;
    if (!(temp_a0 & 0x400)) {
        return *temp_a0;
    }
    return (u16) (s32) *temp_a0;
}

/* 0x00588, 40 bytes, timrman export 11 */
void SetTimerCompare(s32 arg0, s32 arg1) {
    s32 temp_a0;

    temp_a0 = arg0 * 0x10;
    if (temp_a0 & 0x400) {
        temp_a0->unk8 = arg1;
        return;
    }
    temp_a0->unk8 = (s16) arg1;
}

/* 0x005b0, 40 bytes, timrman export 12 */
u16 GetTimerCompare(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 * 0x10;
    if (!(temp_a0 & 0x400)) {
        return temp_a0->unk8;
    }
    return (u16) (s32) temp_a0->unk8;
}

/* 0x005d8, 56 bytes, timrman export 13 */
void SetHoldMode(s32 arg0, s32 arg1) {
    s32 temp_a0;

    temp_a0 = arg0 * 4;
    *(s32 *)0xBF8014C0 = (*(s32 *)0xBF8014C0 & ~(0xF << temp_a0)) | ((arg1 & 0xF) << temp_a0);
}

/* 0x00610, 28 bytes, timrman export 14 */
s32 GetHoldMode(s32 arg0) {
    return ((u32) *(u32 *)0xBF8014C0 >> (arg0 * 4)) & 0xF;
}

/* 0x0062c, 28 bytes, timrman export 15 */
s32 GetHoldReg(s32 arg0) {
    return *(0xBF8014B0 + (arg0 * 4));
}

/* 0x00648, 20 bytes */
u16 func_00648(void) {
    return *(u16 *)0xBF801100;
}

/* 0x0065c, 20 bytes */
u16 func_0065C(void) {
    return *(u16 *)0xBF801110;
}

/* 0x00670, 20 bytes */
u16 func_00670(void) {
    return *(u16 *)0xBF801120;
}

/* 0x00684, 20 bytes */
s32 func_00684(void) {
    return *(s32 *)0xBF801480;
}

/* 0x00698, 20 bytes */
s32 func_00698(void) {
    return *(s32 *)0xBF801490;
}

/* 0x006ac, 20 bytes */
s32 func_006AC(void) {
    return *(s32 *)0xBF8014A0;
}

u16 (*GetTimerReadFunc(u32 arg0))() {
    u32 temp_a0;

    temp_a0 = (arg0 >> 0x1C) - 1;
    if (temp_a0 < 6U) {
        return D_01028[temp_a0];
    }
    return (u16 (*)())-0x97;
}

/* 0x006f0, 204 bytes, timrman export 20 */
s32 SetTimerHandler(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10;
    s32 var_s0;
    u32 temp_v1;
    void *temp_s0;

    temp_v1 = (arg0 >> 0x1C) - 1;
    if (temp_v1 >= 6U) {
        return -0x97;
    }
    temp_s0 = (temp_v1 * 0x2C) + &D_00F08;
    CpuSuspendIntr(&sp10);
    if (temp_s0->unkC != 0) {
        var_s0 = -0x9A;
    } else {
        temp_s0->unk18 = arg1;
        temp_s0->unk1C = arg2;
        temp_s0->unk20 = arg3;
        if (arg2 != 0) {
            temp_s0->unk14 = 0x58;
        } else {
            temp_s0->unk14 = 0;
        }
        var_s0 = 0;
    }
    CpuResumeIntr(sp10);
    return var_s0;
}

/* 0x007bc, 188 bytes, timrman export 21 */
s32 SetOverflowHandler(u32 arg0, s32 arg1, s32 arg2) {
    s32 sp10;
    s32 var_s0;
    u32 temp_v1;
    void *temp_s0;

    temp_v1 = (arg0 >> 0x1C) - 1;
    if (temp_v1 >= 6U) {
        return -0x97;
    }
    temp_s0 = (temp_v1 * 0x2C) + &D_00F08;
    CpuSuspendIntr(&sp10);
    if (temp_s0->unkC != 0) {
        var_s0 = -0x9A;
    } else {
        temp_s0->unk24 = arg1;
        temp_s0->unk28 = arg2;
        if (arg1 != 0) {
            temp_s0->unk16 = 0x60;
        } else {
            temp_s0->unk16 = 0;
        }
        var_s0 = 0;
    }
    CpuResumeIntr(sp10);
    return var_s0;
}

/* 0x00878, 280 bytes */
s32 func_00878(void *arg0) {
    s16 temp_v0;
    s32 temp_s2;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;

    temp_s2 = arg0->unk0->unk4 & 0xFFFF;
    var_s1 = 0;
    if (temp_s2 & 0x1000) {
        var_v0_2 = temp_s2 & 0x800;
        if (arg0->unk16 != 0) {
            var_s1 = (arg0->unk24(arg0->unk28) == 0) << 5;
            goto block_3;
        }
    } else {
block_3:
        var_v0_2 = temp_s2 & 0x800;
    }
    if ((var_v0_2 != 0) && (arg0->unk14 != 0)) {
        temp_v0 = arg0->unk1C(arg0->unk20);
        if (temp_v0 == 0) {
            var_s1 |= 0x10;
        } else if (arg0->unk5 == 0x10) {
            arg0->unk0->unk8 = temp_v0;
        } else {
            arg0->unk0->unk8 = (s32) temp_v0;
        }
    }
    if ((var_s1 != 0) || (var_v0 = 1, (arg0->unkC == 0))) {
        arg0->unkC = 0;
        arg0->unk0->unk4 = 0U;
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x00990, 540 bytes, timrman export 22 */
s32 SetupHardTimer(u32 arg0, s32 arg1, u32 arg2, s32 arg3) {
    s32 sp10;
    s32 var_s0;
    s32 var_v0;
    s32 var_v1;
    u32 temp_s2;
    void *temp_s1;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        temp_s2 = (arg0 >> 0x1C) - 1;
        if (temp_s2 >= 6U) {
            return -0x97;
        }
        temp_s1 = (temp_s2 * 0x2C) + &D_00F08;
        CpuSuspendIntr(&sp10);
        var_s0 = -0x9A;
        if (temp_s1->unkC == 0) {
            temp_s1->unk10 = 0;
            if (temp_s1->unkA == 0) {
                DisableIntr((s32) temp_s1->unk8, NULL);
                var_s0 = RegisterIntrHandler((s32) temp_s1->unk8, 1, func_00878, temp_s1);
                if (var_s0 >= 0) {
                    temp_s1->unkA = 1;
                    goto block_7;
                }
            } else {
block_7:
                switch (arg2) {                     // switch 1
                case 0:                             // switch 1
                case 1:                             // switch 1
                case 3:                             // switch 1
                case 5:                             // switch 1
                case 7:                             // switch 1
                    var_v1 = 0x80000000 | arg2;
                    var_s0 = -0x98;
                    switch (arg1) {                 // switch 2; irregular
                    case 1:                         // switch 2
                        if (temp_s1->unk4 & 1) {
                            var_s0 = -0x99;
                            if (temp_s1->unk6 >= arg3) {
                                if (arg3 != 8) {
                                    if (arg3 < 9) {
                                        if (arg3 != arg1) {

                                        } else {
                                            goto block_31;
                                        }
                                    } else if (arg3 != 0x10) {
                                        var_v1 |= 0x6000;
                                        if (arg3 != 0x100) {

                                        } else {
                                            goto block_31;
                                        }
                                    } else {
                                        var_v1 |= 0x4000;
                                        goto block_31;
                                    }
                                } else {
                                    if ((s32) temp_s2 < 3) {
                                        var_v1 |= 0x200;
                                    } else {
                                        var_v1 |= 0x2000;
                                    }
block_31:
                                    var_s0 = 0;
                                    temp_s1->unk10 = var_v1;
                                }
                            }
                        }
                        break;
                    case 2:                         // switch 2
                    case 4:                         // switch 2
                        var_v1 |= 0x100;
                        if (temp_s1->unk4 & arg1) {
                            goto block_31;
                        }
                        break;
                    }
                    break;
                default:                            // switch 1
                    var_s0 = -0x195;
                    break;
                }
            }
        }
        CpuResumeIntr(sp10);
        var_v0 = var_s0;
        // Duplicate return node #33. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x00bac, 312 bytes, timrman export 23 */
s32 StartHardTimer(u32 arg0) {
    s32 sp10;
    s32 temp_s0_2;
    s32 var_s0;
    s32 var_v0;
    u32 temp_s0;
    void *temp_a0;
    void *temp_s1;

    temp_s0 = (arg0 >> 0x1C) - 1;
    if (temp_s0 >= 6U) {
        return -0x97;
    }
    temp_s1 = (temp_s0 * 0x2C) + &D_00F08;
    CpuSuspendIntr(&sp10);
    if (temp_s1->unkC != 0) {
        var_s0 = -0x9A;
        goto block_12;
    }
    if (temp_s1->unk10 == 0) {
        var_s0 = -0x9B;
block_12:
        CpuResumeIntr(sp10);
        var_v0 = var_s0;
        // Duplicate return node #13. Try simplifying control flow for better match
        return var_v0;
    }
    temp_s1->unk0->unk4 = 0U;
    temp_a0 = temp_s1->unk0;
    if (temp_s1->unk14 != 0) {
        if ((s32) temp_s0 < 3) {
            temp_a0->unk8 = (u16) temp_s1->unk18;
        } else {
            temp_a0->unk8 = (s32) temp_s1->unk18;
        }
    }
    temp_s0_2 = temp_s1->unk10 | temp_s1->unk14 | temp_s1->unk16;
    temp_s1->unkC = temp_s0_2;
    CpuResumeIntr(sp10);
    temp_s1->unk0->unk4 = (u16) temp_s0_2;
    var_v0 = 0;
    if (temp_s0_2 & 0x30) {
        EnableIntr((s32) temp_s1->unk8);
        return 0;
    }
    return var_v0;
}

/* 0x00ce4, 176 bytes, timrman export 24 */
s32 StopHardTimer(u32 arg0) {
    s32 sp10;
    s32 temp_v0;
    s32 var_s1;
    u32 temp_v1;
    void *temp_s0;

    temp_v1 = (arg0 >> 0x1C) - 1;
    if (temp_v1 >= 6U) {
        return -0x97;
    }
    temp_s0 = (temp_v1 * 0x2C) + &D_00F08;
    CpuSuspendIntr(&sp10);
    temp_v0 = temp_s0->unkC;
    if (temp_v0 == 0) {
        var_s1 = -0x9C;
    } else {
        if (temp_v0 & 0x30) {
            DisableIntr((s32) temp_s0->unk8, NULL);
        }
        var_s1 = 0;
        temp_s0->unkC = 0;
        temp_s0->unk0->unk4 = 0;
    }
    CpuResumeIntr(sp10);
    return var_s1;
}

/* 0x00e28, 8 bytes, timrman export 1, timrman export 2 */
void func_00E28(void) {

}

/* 0x00e30, 8 bytes, timrman export 19, timrman export 25, timrman export 26, timrman export 27 */
s32 timrman_export19(void) {
    return -1;
}
