/* USBD: module "USB_driver" version 2.4
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x62d0 bytes, 120 functions, entry 0x4cc4.
 * Imports:
 *   sysmem 1.2: 4:AllocSysMemory, 5:FreeSysMemory
 *   loadcore 1.3: 6:RegisterLibraryEntries, 7:ReleaseLibraryEntries
 *   intrman 1.2: 4:RegisterIntrHandler, 5:ReleaseIntrHandler, 6:EnableIntr, 7:DisableIntr, 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   stdio 1.3: 4:printf
 *   thbase 1.2: 4:CreateThread, 5:DeleteThread, 6:StartThread, 10:TerminateThread, 14:ChangeThreadPriority, 33:DelayThread
 *   thevent 1.1: 4:CreateEventFlag, 5:DeleteEventFlag, 6:SetEventFlag, 7:iSetEventFlag, 10:WaitEventFlag
 *   thsemap 1.1: 4:CreateSema, 5:DeleteSema, 6:SignalSema, 8:WaitSema
 *   sysclib 1.4: 16:bcopy, 17:bzero
 * Exports library "usbd" 1.1 with 19 entries.
 */
void func_005F0(? *arg0, s32 arg1, s32 *);          // static
s32 func_009FC(s32 arg0);                           // static
s32 func_00BC8();                                   // static
s32 func_00C08();                                   // static
void *func_00D90(s32 arg0);                         // static
void *func_00E68(void *arg0, s32 arg1, void **, s8); // static
s32 func_013E0(void *arg0, void (*arg1)(void *), void *arg2, s32 arg3); // static
u32 *func_018C8(void *arg0, void *arg1, void *arg2); // static
s32 func_029D0(void *arg0);                         // static
? *func_03CD0(u32 arg0, s32, s32, s32);             // static
s32 func_03D18(? *arg0);                            // static
s32 func_04FBC();                                   // static
s32 func_05378(? *arg0, s32 arg1);                  // static
s32 func_05454(? *arg0, s32 arg1);                  // static
s32 func_055B4(? **arg0);                           // static
s32 func_05660();                                   // static
u8 *func_05670(s32 arg1, u8 *arg2, s32);            // static
s32 func_05728(void *arg0, s32 arg1);               // static
u32 *func_057E0(void *arg0, u8 *arg1, ?);           // static
s32 func_05824(void *arg0);                         // static
s32 func_05860(void *arg0, void *arg1, void (*arg2)(void *), s32 arg3, void (*arg4)(? *, s32, s32 *)); // static
s32 func_058E4(void *arg1, void *arg2, u8 arg3, u8 arg4, s32 arg5, s32 arg6, s32 arg7, void (*arg8)(void *), void (*)(? *, s32, s32 *)); // static
void func_05A64(? *arg0);                           // static
void func_05D38(void *arg0, void *, s32 *);         // static
void func_05E88(void *arg0);                        // static
s32 func_05ED4(void *arg0);                         // static
s32 func_05F10(void *arg0);                         // static
s32 func_06098();                                   // static
extern ? D_00000;
extern s32 D_065F0;
static ? *D_064A0 = NULL;
static ? *D_064A4 = NULL;
static s32 D_064A8 = 0;
static ? *D_064AC[0xD] = {
    NULL,
    NULL,
    (? *) &D_06384,
    (? *) func_00C08,
    (? *) func_009FC,
    (? *) func_00BC8,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
};
static void **D_064E0[0xA] = {
    NULL,
    NULL,
    NULL,
    NULL,
    (void **)0x49497350,
    (void **)0x64627375,
    (void **)0x20202020,
    (void **)0x30303832,
    "USB_driver",
    (void **)0x204,
};
static s32 D_06508 = -1;
static s32 D_0650C = -1;
static s32 D_06510 = -1;
static s32 D_06514 = -1;
static s32 D_06518 = -1;
static ? D_0651C;                                   // unable to generate initializer: unknown type
static ? D_06520;                                   // unable to generate initializer: unknown type
static s32 *D_06524[0x23] = {
    &D_063F4,
    &D_065B0,
    NULL,
    "ed=",
    &D_065B4,
    NULL,
    "gtd=",
    &D_065B8,
    NULL,
    "itd=",
    &D_065BC,
    NULL,
    "ioreq=",
    &D_065C0,
    NULL,
    "conf=",
    &D_065C4,
    NULL,
    "hub=",
    &D_065C8,
    NULL,
    "port=",
    &D_065CC,
    NULL,
    "thpri=",
    &D_065D4,
    &D_065D8,
    "reportd=",
    &D_065DC,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
};
static s32 D_065B0 = 0x20;
static s32 D_065B4 = 0x40;
static s32 D_065B8 = 0x80;
static s32 D_065BC = 0x80;
static s32 D_065C0 = 0x100;
static s32 D_065C4 = 0x200;
static s32 D_065C8 = 8;
static s32 D_065CC = 8;
static s32 D_065D4 = 0x1E;
static s32 D_065D8 = 0x24;
static s32 D_065DC = 0;
static ? *D_065E4 = NULL;
static ? *D_065E8 = NULL;
static ? *D_065EC = NULL;
static ? *D_06600;
static ? D_06384;                                   // unable to generate initializer: unknown type; const
static s32 D_063F4 = 0x3D766564;                    // const
static s8 D_06494 = 0xA;                            // const

/* 0x00064, 8 bytes, usbd export 1, usbd export 3 */
void func_00064(void) {

}

/* 0x00070, 76 bytes */
? *func_00070(void) {
    ? *temp_a0;

    temp_a0 = D_064A0;
    if (temp_a0 != NULL) {
        D_064A0 = temp_a0->unk0;
        temp_a0->unkD9 = 0;
        temp_a0->unk78 = 0;
        temp_a0->unk1C = 0;
        temp_a0->unk8 = (s32) D_064A8;
        D_064A8 += 1;
    }
    return temp_a0;
}

/* 0x000bc, 24 bytes */
void func_000BC(? *arg0) {
    ? *temp_v0;

    temp_v0 = D_064A0;
    D_064A0 = arg0;
    *arg0 = temp_v0;
}

/* 0x000d4, 44 bytes */
void func_000D4(void *arg0, s32 arg1) {
    s32 var_a1;
    void *var_v0;

    var_a1 = arg1;
    var_v0 = arg0->unk20;
loop_2:
    var_a1 -= 1;
    if ((var_v0 != NULL) && (var_a1 > 0)) {
        var_v0 = var_v0->unk4;
        goto loop_2;
    }
}

/* 0x00100, 76 bytes */
void func_00100(? *arg0) {
    if (arg0->unk78 == 0) {
        func_05860(arg0->unk14, arg0 + 0x74, arg0 + 0x114, (s32) (arg0->unk100 + 7) >> 3, func_005F0);
    }
}

/* 0x0014c, 136 bytes */
void func_0014C(? *arg0, s32 arg1, s32 arg2, u8 arg3, u16 arg4, u16 arg5, void (*arg6)(void *), void (*arg7)(? *, s32, s32 *), ? *arg8) {
    if (arg0->unk1C != 0) {
        printf("hub_control_transfer: busy - %s\n", arg8, arg5);
        return;
    }
    func_058E4(arg0->unk10, arg0 + 0x18, arg1 & 0xFF, arg2 & 0xFF, arg3 & 0xFFFF, arg4 & 0xFFFF, arg5 & 0xFFFF, arg6, arg7);
}

/* 0x001d4, 32 bytes */
void func_001D4(void) {
    func_029D0();
}

/* 0x001f4, 464 bytes */
void func_001F4(? *arg0) {
    ? *temp_s2;
    s32 var_t0;
    u32 temp_s1;
    u8 temp_v1;
    void *temp_v0;

    temp_s2 = arg0->unk34;
    temp_s1 = temp_s2->unk110;
    var_t0 = -1;
    if (arg0->unk28 == 0) {
        if (temp_s1 & 0x10000) {
            var_t0 = 0x10;
        } else if (temp_s1 & 0x20000) {
            var_t0 = 0x11;
        } else if (temp_s1 & 0x40000) {
            var_t0 = 0x12;
        } else if (temp_s1 & 0x80000) {
            var_t0 = 0x13;
        } else if (temp_s1 & 0x100000) {
            var_t0 = 0x14;
        }
        if (var_t0 >= 0) {
            temp_s2->unk110 = (u32) (temp_s2->unk110 & ~(1 << var_t0));
            func_0014C(temp_s2, 0x23, 1, var_t0 & 0xFFFF, (u16) (s32) temp_s2->unk104, 0U, NULL, func_001F4, "clear_port_feature");
            return;
        }
        temp_v0 = func_000D4(temp_s2->unk10->unk18, (s32) temp_s2->unk104);
        if (temp_v0 != NULL) {
            if (!(temp_s1 & 1)) {
                func_05F10(temp_v0);
                goto block_24;
            }
            temp_v1 = temp_v0->unk18;
            switch (temp_v1) {                      // irregular
            case 1:
                temp_v0->unk18 = 3U;
                func_013E0(temp_v0 + 0x34, func_001D4, temp_v0, 0x1F5);
                return;
            case 5:
                if (temp_s1 & 2) {
                    temp_v0->unk18 = 6U;
                    temp_v0->unk1A = (s8) ((temp_s1 >> 9) & 1);
                    if (func_018C8(temp_v0, NULL, NULL) != NULL) {
                        func_05ED4(temp_v0);
                    }
                    temp_s2->unk108 = 0;
                }
                goto block_24;
            }
        } else {
block_24:
            func_005F0(temp_s2 + 0x74);
        }
    }
}

/* 0x003c4, 48 bytes */
void func_003C4(? *arg0) {
    if (arg0->unk28 == 0) {
        func_00100(arg0->unk34);
    }
}

/* 0x003f4, 100 bytes */
void func_003F4(void **arg0) {
    ? *temp_a1;

    temp_a1 = arg0->unk28->unk30;
    temp_a1->unk108 = (s32) arg0->unk2C;
    func_0014C(temp_a1, 0x23, 3, 4U, (u16) (s32) (u16) arg0->unk2C, 0U, NULL, func_003C4, "hub_port_reset");
}

/* 0x00458, 184 bytes */
void func_00458(? *arg0) {
    s32 temp_v1;
    void *temp_a1;

    temp_a1 = arg0->unkC;
    temp_v1 = temp_a1->unk1C;
    if (temp_v1 != 0) {
        if ((temp_v1 >= 0) && (temp_v1 < 6)) {
            if (temp_v1 < 3) {
                return;
            }
            if (arg0->unk10C & 1) {
                temp_a1->unk1C = 4;
                return;
            }
            temp_a1->unk1C = 5;
        }
    } else {
        if (arg0->unkD4 != 0) {
            if (arg0->unkD0 > 0) {
                temp_a1->unk1C = 3;
                return;
            }
            temp_a1->unk1C = 2;
            return;
        }
        if (arg0->unkD0 > 0) {
            temp_a1->unk1C = 1;
            return;
        }
        temp_a1->unk1C = 0;
    }
}

/* 0x00510, 224 bytes */
void func_00510(? *arg0) {
    ? *temp_s0;
    u16 temp_v1;

    temp_s0 = arg0->unk34;
    if (arg0->unk28 == 0) {
        temp_v1 = temp_s0->unk10E;
        if (temp_v1 & 1) {
            temp_s0->unk10E = (u16) (temp_v1 & 0xFFFE);
            func_0014C(temp_s0, 0x20, 1, 0U, 0U, 0U, NULL, func_00510, "clear_hub_feature");
            func_00458(temp_s0);
            return;
        }
        if (temp_v1 & 2) {
            temp_s0->unk10E = (u16) (temp_v1 & 0xFFFD);
            func_0014C(temp_s0, 0x20, 1, 1U, 0U, 0U, NULL, func_00510, "clear_hub_feature");
            return;
        }
        func_005F0(temp_s0 + 0x74, 0x20);
    }
}

/* 0x005f0, 368 bytes */
void func_005F0(? *arg0) {
    ? *temp_a0;
    s32 var_a1;
    s32 var_t1;
    s32 var_v0;
    u8 temp_v1;
    void *temp_t0;

    temp_a0 = arg0->unk34;
    if (arg0->unk28 == 0) {
        temp_v1 = temp_a0->unk114;
        var_a1 = 0xA0;
        if (temp_v1 & 1) {
            temp_a0->unk114 = (u8) (temp_v1 & 0xFE);
            func_0014C(temp_a0, 0xA0, 0, 0U, 0U, 4U, temp_a0 + 0x10C, func_00510, "scan_change_bitmap");
            return;
        }
        var_t1 = temp_a0->unk108;
        if (var_t1 > 0) {
            var_a1 = 0xA3;
            if (!(((s32) (temp_a0 + (var_t1 >> 3))->unk114 >> (var_t1 & 7)) & 1)) {
                goto block_11;
            }
            goto block_9;
        }
        var_t1 = 1;
        if (temp_a0->unk100 > 0) {
            var_v0 = 1 >> 3;
loop_8:
            var_a1 = 0xA3;
            if (((s32) (temp_a0 + var_v0)->unk114 >> (var_t1 & 7)) & 1) {
block_9:
                temp_t0 = temp_a0 + (var_t1 >> 3);
                temp_t0->unk114 = (u8) (temp_t0->unk114 & ~(1 << (var_t1 & 7)));
                temp_a0->unk104 = var_t1;
                func_0014C(temp_a0, 0xA3, 0, 0U, (u16) (s32) (u16) temp_a0->unk104, 4U, (void (*)(void *)) (temp_a0 + 0x110), func_001F4, "scan_change_bitmap");
                return;
            }
            var_t1 += 1;
            var_v0 = var_t1 >> 3;
            if (temp_a0->unk100 < var_t1) {
                goto block_11;
            }
            goto loop_8;
        }
block_11:
        func_00100(temp_a0, var_a1);
    }
}

/* 0x00760, 180 bytes */
void func_00760(? *arg0, s32 arg1) {
    ? *temp_a0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a1;

    var_a1 = arg1;
    temp_a0 = arg0->unk34;
    temp_v1 = temp_a0->unk104;
    if ((temp_v1 <= 0) || (arg0->unk28 == 0)) {
        temp_v1_2 = temp_v1 + 1;
        temp_a0->unk104 = temp_v1_2;
        if (temp_a0->unk100 >= temp_v1_2) {
            var_a1 = 0x23;
            if (D_065CC >= temp_v1_2) {
                func_0014C(temp_a0, 0x23, 3, 8U, (u16) (s32) (u16) temp_a0->unk104, 0U, NULL, func_00760, "set_port_power");
                return;
            }
        }
        func_00100(temp_a0, var_a1);
    }
}

/* 0x00814, 220 bytes */
void func_00814(? *arg0) {
    ? *temp_s2;
    s32 temp_s1;
    s32 var_s0;
    u8 temp_v0;
    void *temp_s4;

    temp_s2 = arg0->unk34;
    temp_s4 = temp_s2->unk10->unk18;
    if (arg0->unk28 == 0) {
        func_00458(temp_s2);
        temp_v0 = temp_s2->unkDA;
        var_s0 = 0;
        temp_s2->unk108 = 0;
        temp_s2->unk104 = 0;
        temp_s2->unk100 = (s32) temp_v0;
        if ((s32) temp_v0 > 0) {
loop_2:
            if (var_s0 < D_065CC) {
                temp_s1 = var_s0 + 1;
                if (func_00E68(temp_s4, temp_s1) == NULL) {
                    temp_s2->unk100 = var_s0;
                } else {
                    var_s0 = temp_s1;
                    if (temp_s1 < temp_s2->unk100) {
                        goto loop_2;
                    }
                }
            }
        }
        if (temp_s2->unk100 > 0) {
            func_00760(arg0);
        }
    }
}

/* 0x008f0, 88 bytes */
void func_008F0(? *arg0) {
    ? *temp_a0;

    temp_a0 = arg0->unk34;
    func_0014C(temp_a0, 0xA0, 0, 0U, 0U, 4U, temp_a0 + 0x10C, func_00814, "get_hub_status");
}

/* 0x00948, 48 bytes */
void func_00948(? *arg0) {
    if (arg0->unk28 == 0) {
        func_008F0();
    }
}

/* 0x00978, 132 bytes */
void func_00978(? *arg0) {
    ? *temp_a1;
    void (*temp_a2)(void *);

    temp_a1 = arg0->unk34;
    temp_a2 = temp_a1 + 0xD8;
    if (arg0->unk28 == 0) {
        if (temp_a2->unk1 != 0x29) {
            func_0014C(temp_a1, 0xA0, 6, 0x2900U, 0U, 0x27U, temp_a2, func_00948, "set_configuration_done");
            return;
        }
        func_008F0(temp_a1, temp_a2);
    }
}

/* 0x009fc, 460 bytes */
s32 func_009FC(s32 arg0) {
    ? *temp_v0_5;
    s32 var_v0;
    u32 *temp_v0_6;
    u8 *temp_s2;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    u8 temp_s0;
    u8 temp_v1;
    u8 var_a2;
    void *temp_v0;

    temp_v0 = func_00D90();
    if (temp_v0 != NULL) {
        temp_v0_2 = func_05670(arg0, NULL, 2);
        if (temp_v0_2 != NULL) {
            temp_s0 = temp_v0_2->unk4;
            if (temp_s0 == 1) {
                temp_v0_3 = func_05670(arg0, temp_v0_2, 4);
                var_v0 = -1;
                if (temp_v0_3 != NULL) {
                    var_v0 = -1;
                    if (temp_v0_3->unk4 == temp_s0) {
                        temp_v0_4 = func_05670(arg0, temp_v0_3, 5);
                        var_v0 = -1;
                        if (temp_v0_4 != NULL) {
                            if (temp_v0_4->unk2 & 0x80) {
                                var_v0 = -1;
                                if ((temp_v0_4->unk3 & 3) == 3) {
                                    temp_s2 = func_05670(arg0, temp_v0_4, 0x29);
                                    temp_v0_5 = func_00070();
                                    if (temp_v0_5 != NULL) {
                                        temp_v0->unk30 = temp_v0_5;
                                        temp_v0_5->unkC = temp_v0;
                                        temp_v0_5->unk10 = (s32) temp_v0->unkC;
                                        temp_v0_6 = func_057E0(temp_v0, temp_v0_4, 0);
                                        if (temp_v0_6 == NULL) {
                                            func_000BC(temp_v0_5);
                                            goto block_11;
                                        }
                                        temp_v0_5->unk14 = temp_v0_6;
                                        temp_v0_5->unkA8 = temp_v0_5;
                                        temp_v0_5->unk4C = temp_v0_5;
                                        temp_v0_5->unkD0 = (s32) temp_v0_2->unk8;
                                        temp_v0_5->unkD4 = (s32) (((u8) temp_v0_2->unk7 >> 6) & 1);
                                        func_00458(temp_v0_5);
                                        var_a2 = 0x27;
                                        if (temp_s2 != NULL) {
                                            temp_v1 = *temp_s2;
                                            if ((s32) temp_v1 < 0x27) {
                                                var_a2 = temp_v1;
                                            }
                                            bcopy(temp_s2, temp_v0_5 + 0xD8, (u32) var_a2);
                                        }
                                        func_0014C(temp_v0_5, 0, 9, temp_v0_2->unk5, 0U, 0U, NULL, func_00978, "hub_attach");
                                        var_v0 = 0;
                                        // Duplicate return node #17. Try simplifying control flow for better match
                                        return var_v0;
                                    }
                                    goto block_11;
                                }
                                // Duplicate return node #17. Try simplifying control flow for better match
                                return var_v0;
                            }
                            goto block_11;
                        }
                    }
                }
                return var_v0;
            }
        }
    }
block_11:
    return -1;
}

/* 0x00bc8, 64 bytes */
s32 func_00BC8(void) {
    void *temp_v0;

    temp_v0 = func_00D90();
    if (temp_v0 != NULL) {
        func_000BC(temp_v0->unk30);
        return 0;
    }
    return -1;
}

/* 0x00c08, 88 bytes */
s32 func_00C08(void) {
    u8 *temp_v0;

    temp_v0 = func_05670(0, (u8 *)1);
    if ((temp_v0 != NULL) && (temp_v0->unk4 == 9)) {
        return temp_v0->unk11 == 1;
    }
    return 0;
}

/* 0x00c60, 248 bytes */
s32 func_00C60(void) {
    ? *var_a0;
    ? *var_s0;
    s32 var_a1;
    u32 temp_a0;

    temp_a0 = D_065C8.unk0 * 0x134;
    var_s0 = func_03CD0(temp_a0);
    D_064A0 = var_s0;
    if (var_s0 == NULL) {
        return -1;
    }
    D_064A4 = var_s0;
    bzero(var_s0, temp_a0);
    var_a1 = 0;
    D_065C8.unk8 = (s32) (D_065C8.unk8 + temp_a0);
    if (D_065C8.unk0 > 0) {
        do {
            var_a0 = NULL;
            if (var_a1 < (D_065C8.unk0 - 1)) {
                var_a0 = var_s0 + 0x134;
            }
            var_a1 += 1;
            *var_s0 = var_a0;
            var_s0 += 0x134;
        } while (var_a1 < D_065C8.unk0);
    }
    func_05378(D_064AC, saved_reg_gp);
    return 0;
}

/* 0x00d58, 56 bytes */
void func_00D58(void) {
    func_055B4(D_064AC);
    func_03D18(D_064A4);
}

/* 0x00d90, 100 bytes */
void *func_00D90(s32 arg0) {
    void *temp_a0;

    if (arg0 > 0) {
        if (arg0 < D_065B0) {
            temp_a0 = (*D_064E0)->unk38 + (arg0 * 0xC4);
            if (temp_a0->unk28 != 0) {
                return temp_a0;
            }
            // Duplicate return node #5. Try simplifying control flow for better match
            return NULL;
        }
        // Duplicate return node #5. Try simplifying control flow for better match
        return NULL;
    }
    return NULL;
}

/* 0x00df4, 92 bytes */
void *func_00DF4(s32 arg0) {
    void *temp_a0;

    if (arg0 >= 0) {
        if (arg0 < D_065B4) {
            temp_a0 = (*D_064E0)->unk44 + (arg0 * 0x50);
            if (temp_a0->unk18 != 0) {
                return temp_a0;
            }
            // Duplicate return node #5. Try simplifying control flow for better match
            return NULL;
        }
        // Duplicate return node #5. Try simplifying control flow for better match
        return NULL;
    }
    return NULL;
}

/* 0x00e50, 24 bytes */
void *func_00E50(void) {
    return (*D_064E0)->unk108;
}

/* 0x00e68, 192 bytes */
void *func_00E68(void *arg0, s32 arg1) {
    void *temp_a2;
    void *temp_a2_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;

    temp_v1 = (*D_064E0)->unk3C;
    if (temp_v1 != NULL) {
        temp_a2 = temp_v1->unk4;
        temp_v0 = temp_v1->unk8;
        if (temp_a2 != NULL) {
            temp_a2->unk8 = temp_v0;
        } else {
            (*D_064E0)->unk40 = temp_v0;
        }
        temp_v0_2 = temp_v1->unk8;
        temp_a2_2 = temp_v1->unk4;
        if (temp_v0_2 != NULL) {
            temp_v0_2->unk4 = temp_a2_2;
        } else {
            (*D_064E0)->unk3C = temp_a2_2;
        }
        temp_v1->unk10 = 0;
        temp_v1->unkC = 0;
        temp_v1->unk14 = 0;
        temp_v1->unk18 = 1;
        temp_v1->unk1B = 0;
        temp_v1->unk1C = 0;
        temp_v1->unk24 = 0;
        temp_v1->unk20 = 0;
        temp_v1->unk28 = arg0;
        temp_v1->unk2C = arg1;
        temp_v1->unk30 = 0;
        if (arg0 != NULL) {
            temp_v0_3 = arg0->unk24;
            temp_v1->unk8 = temp_v0_3;
            if (temp_v0_3 != NULL) {
                temp_v0_3->unk4 = temp_v1;
            } else {
                arg0->unk20 = temp_v1;
            }
            temp_v1->unk4 = NULL;
            arg0->unk24 = temp_v1;
        }
    }
    return temp_v1;
}

/* 0x00f28, 128 bytes */
s32 func_00F28(void *arg0) {
    s32 temp_v1;
    void *temp_v0;

    temp_v1 = (s32) ((arg0 - (*D_064E0)->unk38) * 0x1A1F58D1) >> 2;
    if ((arg0 != NULL) && (temp_v1 > 0) && (temp_v1 < D_065B0)) {
        temp_v0 = (*D_064E0)->unk40;
        arg0->unk8 = temp_v0;
        if (temp_v0 != NULL) {
            temp_v0->unk4 = arg0;
        } else {
            (*D_064E0)->unk3C = arg0;
        }
        arg0->unk4 = 0;
        (*D_064E0)->unk40 = arg0;
        arg0->unk28 = 0;
    }
    return 0;
}

/* 0x00fa8, 104 bytes */
void *func_00FA8(void) {
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    temp_v1 = (*D_064E0)->unk30;
    if (temp_v1 != NULL) {
        temp_a0 = temp_v1->unk8;
        temp_v0 = temp_v1->unkC;
        if (temp_a0 != NULL) {
            temp_a0->unkC = temp_v0;
        } else {
            (*D_064E0)->unk34 = temp_v0;
        }
        temp_v0_2 = temp_v1->unkC;
        temp_a0_2 = temp_v1->unk8;
        if (temp_v0_2 != NULL) {
            temp_v0_2->unk8 = temp_a0_2;
        } else {
            (*D_064E0)->unk30 = temp_a0_2;
        }
    }
    return temp_v1;
}

/* 0x01010, 200 bytes */
s32 func_01010(void *arg0) {
    s32 temp_v1;
    void *temp_v0;
    void *var_v0;

    temp_v1 = (s32) ((arg0 - (*D_064E0)->unk2C) * 0xE9BD37A7) >> 2;
    if (arg0 == NULL) {
        return 0;
    }
    if ((temp_v1 >= 0) && (temp_v1 < D_065C0)) {
        var_v0 = (*D_064E0)->unk30;
        if (var_v0 != NULL) {
loop_5:
            if (var_v0 != arg0) {
                var_v0 = var_v0->unk8;
                if (var_v0 != NULL) {
                    goto loop_5;
                }
            }
            if (var_v0 == NULL) {
                goto block_8;
            }
        } else {
block_8:
            arg0->unk4 = 0;
            temp_v0 = (*D_064E0)->unk34;
            arg0->unkC = temp_v0;
            if (temp_v0 != NULL) {
                temp_v0->unk8 = arg0;
            } else {
                (*D_064E0)->unk30 = arg0;
            }
            arg0->unk8 = 0;
            (*D_064E0)->unk34 = arg0;
        }
    } else {
        arg0->unk4 = 0;
    }
    return 0;
}

/* 0x010d8, 168 bytes */
u32 *func_010D8(void *arg0, s32 arg1) {
    u32 *temp_a2;
    u32 *temp_a2_2;
    u32 *temp_v0;
    u32 *temp_v0_2;
    u32 *temp_v0_3;
    u32 *temp_v1;

    temp_v1 = (*D_064E0)->unk48;
    if (temp_v1 != NULL) {
        temp_a2 = temp_v1->unk8;
        temp_v0 = temp_v1->unkC;
        if (temp_a2 != NULL) {
            temp_a2->unkC = temp_v0;
        } else {
            (*D_064E0)->unk4C = temp_v0;
        }
        temp_v0_2 = temp_v1->unkC;
        temp_a2_2 = temp_v1->unk8;
        if (temp_v0_2 != NULL) {
            temp_v0_2->unk8 = temp_a2_2;
        } else {
            (*D_064E0)->unk48 = temp_a2_2;
        }
        temp_v1->unk18 = arg0;
        temp_v1->unk20 = 0;
        temp_v1->unk1C = 0;
        temp_v1->unk14 = 0;
        temp_v1->unk10 = 0;
        temp_v1->unk4 = 0;
        temp_v1->unk48 = arg1;
        temp_v0_3 = arg0->unk10;
        temp_v1->unkC = temp_v0_3;
        if (temp_v0_3 != NULL) {
            temp_v0_3->unk8 = temp_v1;
        } else {
            arg0->unkC = temp_v1;
        }
        temp_v1->unk8 = NULL;
        arg0->unk10 = temp_v1;
    }
    return temp_v1;
}

/* 0x01180, 312 bytes */
u32 *func_01180(void *arg0, u32 *arg1) {
    s32 temp_v1;
    u32 *temp_v0_3;
    u32 *temp_v0_5;
    u32 *temp_v1_5;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;

    temp_v1 = (s32) -((arg1 - (*D_064E0)->unk44) * 0x33333333) >> 4;
    if ((arg1 != NULL) && (temp_v1 >= 0) && (temp_v1 < D_065B4)) {
        if (arg1->unk4 != 0) {
            temp_v1_2 = arg1->unk10;
            temp_v0 = arg1->unk14;
            if (temp_v1_2 != NULL) {
                temp_v1_2->unk14 = temp_v0;
            } else {
                (*D_064E0)->unk54 = temp_v0;
            }
            temp_v0_2 = arg1->unk14;
            temp_v1_3 = arg1->unk10;
            if (temp_v0_2 != NULL) {
                temp_v0_2->unk10 = temp_v1_3;
            } else {
                (*D_064E0)->unk50 = temp_v1_3;
            }
            arg1->unk4 = 0;
        }
        temp_v1_4 = arg1->unk8;
        temp_v0_3 = arg1->unkC;
        if (temp_v1_4 != NULL) {
            temp_v1_4->unkC = temp_v0_3;
        } else {
            arg0->unk10 = temp_v0_3;
        }
        temp_v1_5 = arg1->unkC;
        temp_v0_4 = arg1->unk8;
        if (temp_v1_5 != NULL) {
            temp_v1_5->unk8 = temp_v0_4;
        } else {
            arg0->unkC = temp_v0_4;
        }
        temp_v0_5 = (*D_064E0)->unk4C;
        arg1->unkC = temp_v0_5;
        if (temp_v0_5 != NULL) {
            temp_v0_5->unk8 = arg1;
        } else {
            (*D_064E0)->unk48 = arg1;
        }
        arg1->unk8 = NULL;
        (*D_064E0)->unk4C = arg1;
        arg1->unk18 = 0;
    }
    return NULL;
}

/* 0x012b8, 52 bytes */
u32 *func_012B8(void) {
    u32 *temp_v1;

    temp_v1 = (*D_064E0)->unkC;
    if (temp_v1 != NULL) {
        (*D_064E0)->unkC = (u32 *) temp_v1->unk8;
        temp_v1->unk8 = NULL;
    }
    return temp_v1;
}

/* 0x012ec, 96 bytes */
void func_012EC(u32 *arg0) {
    u32 *var_v0;

    if (arg0 != NULL) {
        var_v0 = (*D_064E0)->unkC;
        if (var_v0 != NULL) {
loop_2:
            if (arg0 != var_v0) {
                var_v0 = var_v0->unk8;
                if (var_v0 == NULL) {
                    goto block_4;
                }
                goto loop_2;
            }
        } else {
block_4:
            arg0->unk8 = (u32 *) (*D_064E0)->unkC;
            (*D_064E0)->unkC = arg0;
        }
    }
}

/* 0x0134c, 52 bytes */
u32 *func_0134C(void) {
    u32 *temp_v1;

    temp_v1 = (*D_064E0)->unk18;
    if (temp_v1 != NULL) {
        (*D_064E0)->unk18 = (u32 *) temp_v1->unk8;
        temp_v1->unk8 = NULL;
    }
    return temp_v1;
}

/* 0x01380, 96 bytes */
void func_01380(u32 *arg0) {
    u32 *var_v0;

    if (arg0 != NULL) {
        var_v0 = (*D_064E0)->unk18;
        if (var_v0 != NULL) {
loop_2:
            if (arg0 != var_v0) {
                var_v0 = var_v0->unk8;
                if (var_v0 == NULL) {
                    goto block_4;
                }
                goto loop_2;
            }
        } else {
block_4:
            arg0->unk8 = (u32 *) (*D_064E0)->unk18;
            (*D_064E0)->unk18 = arg0;
        }
    }
}

/* 0x013e0, 268 bytes */
s32 func_013E0(void *arg0, void (*arg1)(void *), void *arg2, s32 arg3) {
    s32 temp_a1;
    s32 var_a3;
    void *temp_v0;
    void *temp_v0_2;
    void *var_v1;

    var_a3 = arg3;
    if (arg0->unk0 != 0) {
        return -1;
    }
    arg0->unk0 = 1;
    if (var_a3 > 0) {
        var_a3 -= 1;
    }
    arg0->unkC = arg1;
    arg0->unk10 = arg2;
    var_v1 = (*D_064E0)->unk100;
    if (var_v1 != NULL) {
loop_5:
        temp_a1 = var_v1->unk14;
        if (var_a3 >= temp_a1) {
            var_v1 = var_v1->unk4;
            var_a3 -= temp_a1;
            if (var_v1 != NULL) {
                goto loop_5;
            }
        }
        if (var_v1 != NULL) {
            temp_v0 = var_v1->unk8;
            arg0->unk8 = temp_v0;
            if (temp_v0 != NULL) {
                temp_v0->unk4 = arg0;
            } else {
                (*D_064E0)->unk100 = arg0;
            }
            arg0->unk4 = var_v1;
            var_v1->unk8 = arg0;
            var_v1->unk14 = (s32) (var_v1->unk14 - var_a3);
        } else {
            goto block_12;
        }
    } else {
block_12:
        temp_v0_2 = (*D_064E0)->unk104;
        arg0->unk8 = temp_v0_2;
        if (temp_v0_2 != NULL) {
            temp_v0_2->unk4 = arg0;
        } else {
            (*D_064E0)->unk100 = arg0;
        }
        (*D_064E0)->unk104 = arg0;
        arg0->unk4 = NULL;
    }
    arg0->unk14 = var_a3;
    (*D_064E0)->unk0->unk10 = 4;
    return 0;
}

/* 0x014ec, 124 bytes */
s32 func_014EC(void *arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;

    if (arg0->unk0 != 0) {
        temp_v0 = arg0->unk4;
        temp_v1 = arg0->unk8;
        if (temp_v0 != NULL) {
            temp_v0->unk8 = temp_v1;
        } else {
            (*D_064E0)->unk104 = temp_v1;
        }
        temp_v0_2 = arg0->unk8;
        temp_v1_2 = arg0->unk4;
        if (temp_v0_2 != NULL) {
            temp_v0_2->unk4 = temp_v1_2;
        } else {
            (*D_064E0)->unk100 = temp_v1_2;
        }
        arg0->unk0 = 0;
        arg0->unk8 = NULL;
        arg0->unk4 = NULL;
        return 0;
    }
    return -1;
}

/* 0x01568, 212 bytes */
void func_01568(void) {
    s32 temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;

    temp_v1 = (*D_064E0)->unk100;
    if (temp_v1 != NULL) {
        temp_v0 = temp_v1->unk14;
        if (temp_v0 > 0) {
            temp_v1->unk14 = (s32) (temp_v0 - 1);
        }
loop_8:
        temp_v1_2 = (*D_064E0)->unk100;
        if (temp_v1_2 != NULL) {
            if (temp_v1_2->unk14 <= 0) {
                temp_v0_2 = temp_v1_2->unk4;
                (*D_064E0)->unk100 = temp_v0_2;
                if (temp_v0_2 != NULL) {
                    temp_v1_2->unk4->unk8 = 0;
                } else {
                    (*D_064E0)->unk104 = 0;
                }
                temp_v1_2->unk8 = 0;
                temp_v1_2->unk4 = NULL;
                temp_v1_2->unk0 = 0;
                temp_v1_2->unkC(temp_v1_2->unk10);
                goto loop_8;
            }
        }
    }
    if ((*D_064E0)->unk100 == NULL) {
        (*D_064E0)->unk0->unk14 = 4;
    }
}

/* 0x0163c, 56 bytes */
void func_0163C(s32 arg0, void *arg1) {
    s32 temp_a0;

    temp_a0 = arg0 * 0x10;
    arg1->unkC = (s32) (temp_a0 + (*D_064E0)[2])->unkC;
    (temp_a0 + (*D_064E0)[2])->unkC = arg1;
}

/* 0x01674, 88 bytes */
void func_01674(s32 arg0, s32 *arg1) {
    void *var_v0;
    void *var_v1;

    var_v1 = (*D_064E0)[2] + (arg0 * 0x10);
    var_v0 = var_v1->unkC;
    if (var_v0 != NULL) {
loop_1:
        if (var_v0 == arg1) {
            var_v1->unkC = (void *) var_v0->unkC;
            return;
        }
        var_v1 = var_v0;
        var_v0 = var_v1->unkC;
        if (var_v0 == NULL) {

        } else {
            goto loop_1;
        }
    }
}

/* 0x016cc, 396 bytes */
u32 *func_016CC(u32 *arg0, void *arg1, u8 arg2) {
    s32 temp_t7;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_t5;
    s8 var_t0_2;
    s8 var_t1;
    s8 var_t2;
    s8 var_t3;
    s8 var_t4;
    s8 var_v0;
    u32 *var_t6;
    u8 temp_v1;
    void **temp_t8;
    void **var_a1;
    void **var_v1;
    void *var_t0;

    temp_t7 = arg1->unk4 + (arg1->unk5 << 8);
    temp_v1 = arg1->unk6;
    temp_t8 = *D_064E0 + 0x58;
    if ((s32) temp_v1 >= 0x20) {
        var_t6 = (u32 *)0x1F;
        var_t4 = 1;
        var_t2 = 0x20;
    } else if ((s32) temp_v1 >= 0x10) {
        var_t6 = (u32 *)0xF;
        var_t4 = 2;
        var_t2 = 0x10;
    } else if ((s32) temp_v1 >= 8) {
        var_t6 = (u32 *)7;
        var_t4 = 4;
        var_t2 = 8;
    } else if ((s32) temp_v1 >= 4) {
        var_t6 = (u32 *)3;
        var_t4 = 8;
        var_t2 = 4;
    } else {
        var_t6 = NULL;
        if ((s32) temp_v1 >= 2) {
            var_t6 = (u32 *)1;
            var_t4 = 0x10;
            var_t2 = 2;
        } else {
            var_t4 = 0x20;
            var_t2 = 1;
        }
    }
    var_t3 = 0;
    if (var_t2 >= 2) {
        var_t3 = -1;
        var_t5 = 0;
        var_t1 = 0;
        if (var_t2 != 0) {
            var_v0 = 0;
            do {
                var_t0 = NULL;
                var_a3 = 0;
                if (var_t4 != 0) {
                    var_a1 = &temp_t8[var_v0];
                    do {
                        var_a3 += 1;
                        var_t0 += *var_a1;
                        var_a1 = &var_a1[var_t2];
                    } while (var_a3 < var_t4);
                }
                if ((var_t3 < 0) || ((s32) var_t0 < var_t5)) {
                    var_t3 = var_t1;
                    var_t5 = (s32) var_t0;
                }
                var_t1 += 1;
                var_v0 = var_t1;
            } while (var_t1 < var_t2);
        }
        var_t6 += var_t3;
    }
    var_t0_2 = temp_t7 + 0xD;
    if (temp_t7 >= 0x41) {
        var_t0_2 = 0x4D;
    }
    arg0->unk4C = var_t3;
    arg0->unk4D = var_t4;
    arg0->unk4E = var_t2;
    arg0->unk4F = var_t0_2;
    if (arg2 != 0) {
        var_t0_2 *= 8;
    }
    var_a3_2 = 0;
    if (var_t4 != 0) {
        var_v1 = &temp_t8[var_t3];
        do {
            var_a3_2 += 1;
            *var_v1 += var_t0_2;
            var_v1 = &var_v1[var_t2];
        } while (var_a3_2 < var_t4);
    }
    return var_t6;
}

/* 0x01858, 112 bytes */
void func_01858(void *arg0, u8 arg1) {
    s32 temp_v0;
    s32 var_a0;
    u8 temp_a3;
    u8 var_a2;
    void **var_v1;

    var_a2 = arg0->unk4F;
    temp_a3 = arg0->unk4D;
    if (arg1 != 0) {
        var_a2 *= 8;
    }
    var_a0 = 0;
    if (temp_a3 != 0) {
        var_v1 = &(*D_064E0 + 0x58)[arg0->unk4C];
        do {
            temp_v0 = *var_v1 - var_a2;
            *var_v1 = (void *) temp_v0;
            if (temp_v0 < 0) {
                *var_v1 = NULL;
            }
            var_a0 += 1;
            var_v1 = &var_v1[arg0->unk4E];
        } while (var_a0 < (s32) temp_a3);
    }
}

/* 0x018c8, 556 bytes */
u32 *func_018C8(void *arg0, void *arg1, void *arg2) {
    s32 temp_a0;
    s32 temp_v1;
    s32 var_a1;
    s32 var_s0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    u32 *temp_v0;
    u32 *var_s1;
    u32 *var_s2;
    u32 *var_v0;
    u8 temp_v0_2;
    void *temp_s7;

    var_s2 = NULL;
    var_s1 = NULL;
    temp_v0 = func_010D8(arg2);
    var_v0 = NULL;
    if (temp_v0 != NULL) {
        temp_s7 = temp_v0->unk24;
        if (arg1 == NULL) {
            var_v1 = 0x80000;
            if (arg0->unk1A != 0) {
                var_v1 = 0x82000;
            }
            temp_s7->unk0 = var_v1;
            var_s1 = (u32 *)0x3F;
            goto block_33;
        }
        var_s0 = arg1->unk4 + (arg1->unk5 << 8);
        temp_a0 = arg1->unk3 & 3;
        if (temp_a0 != 1) {
            if (temp_a0 < 2) {
                var_v0_2 = var_s0 << 0x10;
                if (temp_a0 != 0) {

                } else {
                    var_s1 = (u32 *)0x3F;
                    if (arg2 == NULL) {
                        var_v0_3 = var_s0 < 0x3F;
                        goto block_21;
                    }
                    goto block_23;
                }
            } else if (temp_a0 != 2) {
                var_v0_2 = var_s0 << 0x10;
                if (temp_a0 != 3) {

                } else {
                    var_s1 = func_016CC(temp_v0, arg1, arg0->unk1A);
                    if (!(arg1->unk2 & 0x80)) {
                        goto block_19;
                    }
                    goto block_23;
                }
            } else {
                var_s1 = (u32 *)0x40;
                if (!(arg1->unk2 & 0x80)) {
block_19:
                    var_v0_2 = var_s0 << 0x10;
                    if (arg2 == NULL) {
                        var_v0_3 = var_s0 < 0x3F;
block_21:
                        var_v0_2 = var_s0 << 0x10;
                        if (var_v0_3 == 0) {
                            var_s0 = 0x3E;
                            goto block_23;
                        }
                    }
                } else {
block_23:
                    var_v0_2 = var_s0 << 0x10;
                }
            }
            goto block_25;
        }
        var_s1 = (u32 *)0x41;
        var_s2 = func_0134C(temp_a0);
        var_v0_2 = var_s0 << 0x10;
        if (var_s2 == NULL) {
            goto block_36;
        }
block_25:
        var_v1_2 = var_v0_2 & 0x07FF0000;
        if (var_s1 == (u32 *)0x41) {
            var_v1_2 |= 0x8000;
        }
        var_a1 = var_v1_2;
        if (arg0->unk1A != 0) {
            var_a1 |= 0x2000;
        }
        temp_v0_2 = arg1->unk2;
        temp_v1 = (temp_v0_2 & 0x1F) << 7;
        if (temp_v0_2 & 0x80) {
            var_v0_4 = temp_v1 | 0x1000;
        } else {
            var_v0_4 = temp_v1 | 0x800;
        }
        temp_s7->unk0 = (s32) (var_a1 | var_v0_4 | (arg0->unk19 & 0x7F));
block_33:
        temp_v0->unk28 = var_s1;
        if (var_s2 == NULL) {
            var_s2 = func_012B8();
            if (var_s2 == NULL) {
block_36:
                return func_01180(arg0, temp_v0);
            }
            goto block_38;
        }
block_38:
        temp_s7->unk8 = var_s2;
        temp_s7->unk4 = var_s2;
        func_0163C((s32) var_s1, temp_s7);
        var_v0 = temp_v0;
        // Duplicate return node #39. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x01af4, 692 bytes */
void func_01AF4(void *arg0) {
    s32 temp_s1;
    s32 temp_s1_2;
    s32 var_s0;
    s32 var_s0_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_s3;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;

    temp_s3 = arg0->unk24;
    if (arg0->unk28 == 0x41) {
        var_s0 = 0;
        if (D_065BC > 0) {
            do {
                temp_s1 = var_s0 * 4;
                temp_a0 = *(temp_s1 + (*D_064E0)->unk28);
                if ((temp_a0 != NULL) && (temp_a0->unk10 == arg0)) {
                    func_01010(temp_a0);
                    *(temp_s1 + (*D_064E0)->unk28) = 0;
                    func_01380((*D_064E0)->unk1C + (var_s0 << 5));
                }
                var_s0 += 1;
            } while (var_s0 < D_065BC);
        }
        func_01380(temp_s3->unk4);
        temp_s3->unk4 = NULL;
    } else {
        var_s0_2 = 0;
        if (D_065B8 > 0) {
            do {
                temp_s1_2 = var_s0_2 * 4;
                temp_a0_2 = *(temp_s1_2 + (*D_064E0)->unk24);
                if ((temp_a0_2 != NULL) && (temp_a0_2->unk10 == arg0)) {
                    func_01010(temp_a0_2);
                    *(temp_s1_2 + (*D_064E0)->unk24) = 0;
                    func_012EC((*D_064E0)->unk10 + (var_s0_2 * 0x10));
                }
                var_s0_2 += 1;
            } while (var_s0_2 < D_065B8);
        }
        func_012EC(temp_s3->unk4);
        temp_s3->unk4 = NULL;
    }
    temp_s3->unk8 = 0;
    if (arg0->unk1C != NULL) {
        do {
            temp_v1 = arg0->unk1C->unk8;
            temp_v0 = arg0->unk1C->unkC;
            if (temp_v1 != NULL) {
                temp_v1->unkC = temp_v0;
            } else {
                arg0->unk20 = temp_v0;
            }
            temp_v1_2 = arg0->unk1C->unkC;
            temp_v0_2 = arg0->unk1C->unk8;
            if (temp_v1_2 != NULL) {
                temp_v1_2->unk8 = temp_v0_2;
            } else {
                arg0->unk1C = temp_v0_2;
            }
            func_01010(arg0->unk1C);
        } while (arg0->unk1C != NULL);
    }
    func_01858(arg0, arg0->unk18->unk1A);
    if (arg0->unk4 != 0) {
        temp_v0_3 = arg0->unk10;
        temp_v1_3 = arg0->unk14;
        if (temp_v0_3 != NULL) {
            temp_v0_3->unk14 = temp_v1_3;
        } else {
            (*D_064E0)->unk54 = temp_v1_3;
        }
        temp_v0_4 = arg0->unk14;
        temp_v1_4 = arg0->unk10;
        if (temp_v0_4 != NULL) {
            temp_v0_4->unk10 = temp_v1_4;
        } else {
            (*D_064E0)->unk50 = temp_v1_4;
        }
        arg0->unk4 = 0;
    }
    temp_v0_5 = (*D_064E0)->unk4C;
    arg0->unkC = temp_v0_5;
    if (temp_v0_5 != NULL) {
        temp_v0_5->unk8 = arg0;
    } else {
        (*D_064E0)->unk48 = arg0;
    }
    arg0->unk8 = 0;
    (*D_064E0)->unk4C = arg0;
}

/* 0x01da8, 168 bytes */
s32 func_01DA8(void *arg0, void *arg1) {
    s32 *temp_v1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1_2;
    void *temp_v1_3;

    temp_v1 = arg1->unk24;
    *temp_v1 |= 0x4000;
    func_01674(arg1->unk28, arg1->unk24);
    temp_v1_2 = arg1->unk8;
    temp_v0 = arg1->unkC;
    if (temp_v1_2 != NULL) {
        temp_v1_2->unkC = temp_v0;
    } else {
        arg0->unk10 = temp_v0;
    }
    temp_v1_3 = arg1->unkC;
    temp_v0_2 = arg1->unk8;
    if (temp_v1_3 != NULL) {
        temp_v1_3->unk8 = temp_v0_2;
    } else {
        arg0->unkC = temp_v0_2;
    }
    arg1->unk18 = 0;
    func_013E0(arg1 + 0x30, func_01AF4, arg1, 0xC8);
    return 0;
}

/* 0x01e50, 1032 bytes */
s32 func_01E50(void *arg0) {
    s32 var_v0;
    u32 *temp_s3;
    u32 *temp_s5;
    u32 *temp_v1;
    u32 *var_s1;
    u32 *var_v1;
    u32 var_v1_2;
    u32 var_v1_3;
    void *temp_s0;
    void *temp_s6;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *var_v0_2;

    temp_s6 = arg0->unk24;
    temp_v1 = temp_s6->unk4;
    if ((temp_v1 == NULL) || (temp_s6->unk8 & 1) || (temp_s6->unk0 & 0x4000)) {
        var_v0 = 0;
        if (arg0->unk4 != 0) {
            temp_v0 = arg0->unk10;
            temp_v1_2 = arg0->unk14;
            if (temp_v0 != NULL) {
                temp_v0->unk14 = temp_v1_2;
            } else {
                (*D_064E0)->unk54 = temp_v1_2;
            }
            temp_v0_2 = arg0->unk14;
            if (temp_v0_2 != NULL) {
                temp_v0_2->unk10 = (void *) arg0->unk10;
            } else {
                goto block_16;
            }
            goto block_17;
        }
        // Duplicate return node #55. Try simplifying control flow for better match
        return var_v0;
    }
    temp_s0 = arg0->unk1C;
    var_s1 = NULL;
    if (temp_s0 == NULL) {
        var_v0 = 0;
        if (arg0->unk4 != 0) {
            temp_v0_3 = arg0->unk10;
            temp_v1_3 = arg0->unk14;
            if (temp_v0_3 != NULL) {
                temp_v0_3->unk14 = temp_v1_3;
            } else {
                (*D_064E0)->unk54 = temp_v1_3;
            }
            temp_v0_4 = arg0->unk14;
            if (temp_v0_4 != NULL) {
                temp_v0_4->unk10 = (void *) arg0->unk10;
            } else {
block_16:
                (*D_064E0)->unk50 = arg0->unk10;
            }
block_17:
            arg0->unk4 = 0;
            goto block_31;
        }
        // Duplicate return node #55. Try simplifying control flow for better match
        return var_v0;
    }
    if ((temp_s0->unk1C != 0) && (temp_s0->unk20 > 0)) {
        var_s1 = func_012B8();
        if (var_s1 == NULL) {
            var_v0 = 0;
            if (arg0->unk4 == 0) {
                var_v0_2 = (*D_064E0)->unk54;
                arg0->unk14 = var_v0_2;
                if (var_v0_2 == NULL) {
                    (*D_064E0)->unk50 = arg0;
                } else {
                    goto block_28;
                }
                goto block_30;
            }
            // Duplicate return node #55. Try simplifying control flow for better match
            return var_v0;
        }
    }
    temp_s3 = func_012B8();
    temp_s5 = func_012B8();
    if ((temp_s3 == NULL) || (temp_s5 == NULL)) {
        func_012EC(var_s1);
        func_012EC(temp_s3);
        func_012EC(temp_s5);
        var_v0 = 0;
        if (arg0->unk4 == 0) {
            var_v0_2 = (*D_064E0)->unk54;
            arg0->unk14 = var_v0_2;
            if (var_v0_2 != NULL) {
block_28:
                var_v0_2->unk10 = arg0;
            } else {
                (*D_064E0)->unk50 = arg0;
            }
block_30:
            arg0->unk10 = NULL;
            (*D_064E0)->unk54 = arg0;
            arg0->unk4 = 1;
block_31:
            return 0;
        }
        // Duplicate return node #55. Try simplifying control flow for better match
        return var_v0;
    }
    temp_v1_4 = temp_s0->unk8;
    temp_v0_5 = temp_s0->unkC;
    if (temp_v1_4 != NULL) {
        temp_v1_4->unkC = temp_v0_5;
    } else {
        arg0->unk20 = temp_v0_5;
    }
    temp_v1_5 = temp_s0->unkC;
    temp_v0_6 = temp_s0->unk8;
    if (temp_v1_5 != NULL) {
        temp_v1_5->unk8 = temp_v0_6;
    } else {
        arg0->unk1C = temp_v0_6;
    }
    var_v1 = var_s1;
    temp_v1->unk0 = 0xE2E00000;
    temp_v1->unk4 = (void *) (temp_s0 + 0x14);
    if (var_s1 == NULL) {
        var_v1 = temp_s3;
    }
    temp_v1->unk8 = var_v1;
    temp_v1->unkC = (void *) (temp_s0 + 0x1B);
    *((((s32) (temp_v1 - (*D_064E0)->unk10) >> 4) * 4) + (*D_064E0)->unk24) = temp_s0;
    if (var_s1 != NULL) {
        var_v1_2 = 0xE3F40000;
        if (!(temp_s0->unk14 & 0x80)) {
            var_v1_2 = 0xE3EC0000;
        }
        var_s1->unk0 = var_v1_2;
        var_s1->unk8 = temp_s3;
        var_s1->unk4 = (s32) temp_s0->unk1C;
        var_s1->unkC = (s32) ((temp_s0->unk1C + temp_s0->unk20) - 1);
        *((((s32) (var_s1 - (*D_064E0)->unk10) >> 4) * 4) + (*D_064E0)->unk24) = temp_s0;
    }
    var_v1_3 = 0xE3080000;
    if (!(temp_s0->unk14 & 0x80)) {
        var_v1_3 = 0xE3100000;
    }
    temp_s3->unk0 = var_v1_3;
    temp_s3->unk4 = 0;
    temp_s3->unk8 = temp_s5;
    temp_s3->unkC = 0;
    *((((s32) (temp_s3 - (*D_064E0)->unk10) >> 4) * 4) + (*D_064E0)->unk24) = temp_s0;
    temp_s6->unk4 = temp_s5;
    temp_v1_6 = (*D_064E0)->unk0;
    temp_v1_6->unk8 = (s32) (temp_v1_6->unk8 | 2);
    var_v0 = 1;
    if (arg0->unk1C == NULL) {
        var_v0 = 1;
        if (arg0->unk4 != 0) {
            temp_v1_7 = arg0->unk10;
            temp_v0_7 = arg0->unk14;
            if (temp_v1_7 != NULL) {
                temp_v1_7->unk14 = temp_v0_7;
            } else {
                (*D_064E0)->unk54 = temp_v0_7;
            }
            temp_v0_8 = arg0->unk14;
            temp_v1_8 = arg0->unk10;
            if (temp_v0_8 != NULL) {
                temp_v0_8->unk10 = temp_v1_8;
            } else {
                (*D_064E0)->unk50 = temp_v1_8;
            }
            arg0->unk4 = 0;
            var_v0 = 1;
        }
    }
    return var_v0;
}

/* 0x02258, 1028 bytes */
s32 func_02258(void *arg0) {
    s16 var_a3;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0_9;
    s32 temp_v1_6;
    s32 temp_v1_8;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1_2;
    u16 temp_v1_7;
    u16 var_a1;
    u16 var_v1;
    u32 *temp_v0_5;
    u32 *temp_v1;
    u32 *var_a1_2;
    void *temp_s0;
    void *temp_s3;
    void *temp_t0;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v1_10;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_9;
    void *var_a2;

    temp_s3 = arg0->unk24;
    temp_v1 = temp_s3->unk4;
    if ((temp_v1 == NULL) || (temp_s3->unk8 & 1) || (temp_s3->unk0 & 0x4000)) {
        var_v0 = 0;
        if (arg0->unk4 != 0) {
            temp_v0 = arg0->unk10;
            temp_v1_2 = arg0->unk14;
            if (temp_v0 != NULL) {
                temp_v0->unk14 = temp_v1_2;
            } else {
                (*D_064E0)->unk54 = temp_v1_2;
            }
            temp_v0_2 = arg0->unk14;
            if (temp_v0_2 != NULL) {
                temp_v0_2->unk10 = (void *) arg0->unk10;
            } else {
                goto block_16;
            }
            goto block_17;
        }
        // Duplicate return node #59. Try simplifying control flow for better match
        return var_v0;
    }
    temp_s0 = arg0->unk1C;
    if (temp_s0 == NULL) {
        var_v0 = 0;
        if (arg0->unk4 != 0) {
            temp_v0_3 = arg0->unk10;
            temp_v1_3 = arg0->unk14;
            if (temp_v0_3 != NULL) {
                temp_v0_3->unk14 = temp_v1_3;
            } else {
                (*D_064E0)->unk54 = temp_v1_3;
            }
            temp_v0_4 = arg0->unk14;
            if (temp_v0_4 != NULL) {
                temp_v0_4->unk10 = (void *) arg0->unk10;
            } else {
block_16:
                (*D_064E0)->unk50 = arg0->unk10;
            }
block_17:
            arg0->unk4 = 0;
            goto block_24;
        }
        // Duplicate return node #59. Try simplifying control flow for better match
        return var_v0;
    }
    temp_v0_5 = func_0134C();
    if (temp_v0_5 == NULL) {
        var_v0 = 0;
        if (arg0->unk4 == 0) {
            temp_v0_6 = (*D_064E0)->unk54;
            arg0->unk14 = temp_v0_6;
            if (temp_v0_6 != NULL) {
                temp_v0_6->unk10 = arg0;
            } else {
                (*D_064E0)->unk50 = arg0;
            }
            arg0->unk10 = NULL;
            (*D_064E0)->unk54 = arg0;
            arg0->unk4 = 2;
block_24:
            return 0;
        }
        // Duplicate return node #59. Try simplifying control flow for better match
        return var_v0;
    }
    temp_v1_4 = temp_s0->unk8;
    temp_v0_7 = temp_s0->unkC;
    if (temp_v1_4 != NULL) {
        temp_v1_4->unkC = temp_v0_7;
    } else {
        arg0->unk20 = temp_v0_7;
    }
    temp_v1_5 = temp_s0->unkC;
    temp_v0_8 = temp_s0->unk8;
    if (temp_v1_5 != NULL) {
        temp_v1_5->unk8 = temp_v0_8;
    } else {
        arg0->unk1C = temp_v0_8;
    }
    if ((temp_s3->unk8 & ~0xF) == temp_s3->unk4) {
        var_v1 = (*D_064E0)[1]->unk80 + 2;
    } else {
        var_v1 = arg0->unk2C;
    }
    temp_t0 = temp_s0 + 0x40;
    temp_a2 = temp_t0->unk8 != 0;
    var_a1 = 1;
    if (temp_a2 != 0) {
        var_a1 = (u16) temp_t0->unk8;
    }
    temp_a0 = (var_v1 + temp_s0->unk30) & 0xFFFF;
    arg0->unk2C = (s32) (var_a1 + temp_a0);
    if (temp_a2 != 0) {
        temp_a1 = temp_s0->unk1C;
        temp_v1->unk8 = temp_v0_5;
        temp_v1->unk0 = ((temp_t0->unk8 - 1) << 0x18) | (temp_a0 | 0xE0000000);
        temp_v1->unk4 = (s32) (temp_a1 & ~0xFFF);
        if ((temp_a1 != 0) && (temp_v1_6 = temp_s0->unk20, (temp_v1_6 > 0))) {
            var_v1_2 = (temp_s0->unk1C + temp_v1_6) - 1;
        } else {
            var_v1_2 = 0;
        }
        var_a3 = (temp_a1 & 0xFFF) | 0xE000;
        temp_v1->unkC = var_v1_2;
        var_a0 = 0;
        if (temp_t0->unk8 > 0) {
            var_a2 = temp_t0;
            var_a1_2 = temp_v1;
            do {
                var_a1_2->unk10 = var_a3;
                temp_v1_7 = var_a2->unkC;
                var_a2 += 2;
                var_a1_2 += 2;
                var_a0 += 1;
                var_a3 += temp_v1_7 & 0x7FF;
            } while (var_a0 < temp_t0->unk8);
        }
    } else {
        temp_v1->unk0 = temp_a0 | 0xE0000000;
        temp_v1->unk8 = temp_v0_5;
        temp_v1->unk4 = (s32) (temp_s0->unk1C & ~0xFFF);
        temp_v0_9 = temp_s0->unk1C;
        if ((temp_v0_9 != 0) && (temp_v1_8 = temp_s0->unk20, (temp_v1_8 > 0))) {
            var_v0_2 = (temp_v0_9 + temp_v1_8) - 1;
        } else {
            var_v0_2 = 0;
        }
        temp_v1->unkC = var_v0_2;
        temp_v1->unk10 = (s16) (((u16) temp_s0->unk1C & 0xFFF) | 0xE000);
    }
    *((((s32) (temp_v1 - (*D_064E0)->unk1C) >> 5) * 4) + (*D_064E0)->unk28) = temp_s0;
    temp_s3->unk4 = temp_v0_5;
    var_v0 = 1;
    if (arg0->unk1C == NULL) {
        var_v0 = 1;
        if (arg0->unk4 != 0) {
            temp_v1_9 = arg0->unk10;
            temp_v0_10 = arg0->unk14;
            if (temp_v1_9 != NULL) {
                temp_v1_9->unk14 = temp_v0_10;
            } else {
                (*D_064E0)->unk54 = temp_v0_10;
            }
            temp_v0_11 = arg0->unk14;
            temp_v1_10 = arg0->unk10;
            if (temp_v0_11 != NULL) {
                temp_v0_11->unk10 = temp_v1_10;
            } else {
                (*D_064E0)->unk50 = temp_v1_10;
            }
            arg0->unk4 = 0;
            var_v0 = 1;
        }
    }
    return var_v0;
}

/* 0x0265c, 752 bytes */
s32 func_0265C(void *arg0) {
    s32 temp_v0_9;
    s32 temp_v1_6;
    s32 var_v0;
    s32 var_v0_2;
    u32 *temp_v0_5;
    u32 *temp_v1;
    void *temp_s0;
    void *temp_s3;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    temp_s3 = arg0->unk24;
    temp_v1 = temp_s3->unk4;
    if ((temp_v1 == NULL) || (temp_s3->unk8 & 1) || (temp_s3->unk0 & 0x4000)) {
        var_v0 = 0;
        if (arg0->unk4 != 0) {
            temp_v0 = arg0->unk10;
            temp_v1_2 = arg0->unk14;
            if (temp_v0 != NULL) {
                temp_v0->unk14 = temp_v1_2;
            } else {
                (*D_064E0)->unk54 = temp_v1_2;
            }
            temp_v0_2 = arg0->unk14;
            if (temp_v0_2 != NULL) {
                temp_v0_2->unk10 = (void *) arg0->unk10;
            } else {
                goto block_16;
            }
            goto block_17;
        }
        // Duplicate return node #46. Try simplifying control flow for better match
        return var_v0;
    }
    temp_s0 = arg0->unk1C;
    if (temp_s0 == NULL) {
        var_v0 = 0;
        if (arg0->unk4 != 0) {
            temp_v0_3 = arg0->unk10;
            temp_v1_3 = arg0->unk14;
            if (temp_v0_3 != NULL) {
                temp_v0_3->unk14 = temp_v1_3;
            } else {
                (*D_064E0)->unk54 = temp_v1_3;
            }
            temp_v0_4 = arg0->unk14;
            if (temp_v0_4 != NULL) {
                temp_v0_4->unk10 = (void *) arg0->unk10;
            } else {
block_16:
                (*D_064E0)->unk50 = arg0->unk10;
            }
block_17:
            arg0->unk4 = 0;
            goto block_24;
        }
        // Duplicate return node #46. Try simplifying control flow for better match
        return var_v0;
    }
    temp_v0_5 = func_012B8();
    if (temp_v0_5 == NULL) {
        var_v0 = 0;
        if (arg0->unk4 == 0) {
            temp_v0_6 = (*D_064E0)->unk54;
            arg0->unk14 = temp_v0_6;
            if (temp_v0_6 != NULL) {
                temp_v0_6->unk10 = arg0;
            } else {
                (*D_064E0)->unk50 = arg0;
            }
            arg0->unk10 = NULL;
            (*D_064E0)->unk54 = arg0;
            arg0->unk4 = 1;
block_24:
            return 0;
        }
        // Duplicate return node #46. Try simplifying control flow for better match
        return var_v0;
    }
    temp_v1_4 = temp_s0->unk8;
    temp_v0_7 = temp_s0->unkC;
    if (temp_v1_4 != NULL) {
        temp_v1_4->unkC = temp_v0_7;
    } else {
        arg0->unk20 = temp_v0_7;
    }
    temp_v1_5 = temp_s0->unkC;
    temp_v0_8 = temp_s0->unk8;
    if (temp_v1_5 != NULL) {
        temp_v1_5->unk8 = temp_v0_8;
    } else {
        arg0->unk1C = temp_v0_8;
    }
    temp_v1->unk0 = 0xE01C0000;
    temp_v1->unk8 = temp_v0_5;
    temp_v1->unk4 = (s32) temp_s0->unk1C;
    temp_v0_9 = temp_s0->unk1C;
    if ((temp_v0_9 != 0) && (temp_v1_6 = temp_s0->unk20, (temp_v1_6 > 0))) {
        var_v0_2 = (temp_v0_9 + temp_v1_6) - 1;
    } else {
        var_v0_2 = 0;
    }
    temp_v1->unkC = var_v0_2;
    *((((s32) (temp_v1 - (*D_064E0)->unk10) >> 4) * 4) + (*D_064E0)->unk24) = temp_s0;
    temp_s3->unk4 = temp_v0_5;
    if (arg0->unk28 == 0x40) {
        temp_v1_7 = (*D_064E0)->unk0;
        temp_v1_7->unk8 = (s32) (temp_v1_7->unk8 | 4);
    }
    var_v0 = 1;
    if (arg0->unk1C == NULL) {
        var_v0 = 1;
        if (arg0->unk4 != 0) {
            temp_v0_10 = arg0->unk10;
            temp_v1_8 = arg0->unk14;
            if (temp_v0_10 != NULL) {
                temp_v0_10->unk14 = temp_v1_8;
            } else {
                (*D_064E0)->unk54 = temp_v1_8;
            }
            temp_v0_11 = arg0->unk14;
            temp_v1_9 = arg0->unk10;
            if (temp_v0_11 != NULL) {
                temp_v0_11->unk10 = temp_v1_9;
            } else {
                (*D_064E0)->unk50 = temp_v1_9;
            }
            arg0->unk4 = 0;
            var_v0 = 1;
        }
    }
    return var_v0;
}

/* 0x0294c, 88 bytes */
void func_0294C(void *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk28;
    if (temp_v1 == 0x3F) {
        func_01E50();
        return;
    }
    if (temp_v1 != 0x41) {
        func_0265C();
        return;
    }
    func_02258();
}

/* 0x029a4, 44 bytes */
void func_029A4(void) {
    (**D_064E0)->unk54 = 0x10;
    (**D_064E0)->unk58 = 0x10;
}

/* 0x029d0, 156 bytes */
s32 func_029D0(void *arg0) {
    if ((*D_064E0)->unkD8 != 0) {
        arg0->unk18 = 4;
        return 0;
    }
    (*D_064E0)->unkD8 = 1;
    arg0->unk18 = 5;
    arg0->unk1B = 1;
    if (arg0->unk28 == (*D_064E0)->unk108) {
        ((*D_064E0)->unk0 + ((arg0->unk2C - 1) * 4))->unk54 = 0x10;
        return 1;
    }
    func_003F4(*D_064E0);
    return 1;
}

/* 0x02a6c, 152 bytes */
s32 func_02A6C(void *arg0) {
    s32 var_v0;
    u8 temp_v1;
    void *var_s0;

    var_s0 = arg0->unk20;
    if (var_s0 != NULL) {
loop_1:
        temp_v1 = var_s0->unk18;
        if (temp_v1 == 4) {
            func_029D0(var_s0);
            return 1;
        }
        if ((var_s0->unk20 == 0) || ((u32) ((temp_v1 - 7) & 0xFF) >= 2U) || (var_v0 = 1, (func_02A6C(var_s0) == 0))) {
            var_s0 = var_s0->unk4;
            if (var_s0 == NULL) {
                goto block_7;
            }
            goto loop_1;
        }
        // Duplicate return node #8. Try simplifying control flow for better match
        return var_v0;
    }
block_7:
    var_v0 = 0;
    return var_v0;
}

/* 0x02b04, 64 bytes */
s32 func_02B04(void *arg0) {
    (*D_064E0)->unkD8 = 0;
    arg0->unk1B = 0;
    func_02A6C((*D_064E0)->unk108);
    return 0;
}

/* 0x02b44, 32 bytes */
void func_02B44(void) {
    func_029D0();
}

/* 0x02b64, 348 bytes */
s32 func_02B64(void) {
    u32 *var_s2;
    u32 temp_s1;
    u8 temp_v1;
    void *temp_s3;
    void *var_s0;

    var_s0 = (*D_064E0)->unk108->unk20;
    var_s2 = (*D_064E0)->unk0 + 0x54;
    if (var_s0 != NULL) {
        do {
            temp_s3 = var_s0->unk4;
            temp_s1 = *var_s2;
            *var_s2 = 0x1F0000;
            if (!(temp_s1 & 1)) {
                func_05F10(var_s0);
                var_s0 = temp_s3;
            } else {
                if (((u8) var_s0->unk18 >= 3U) && (temp_s1 & 0x10000)) {
                    func_05F10(var_s0);
                }
                temp_v1 = var_s0->unk18;
                if (temp_v1 != 1) {
                    if (temp_v1 != 5) {
                        var_s0 = temp_s3;
                    } else {
                        if (!(temp_s1 & 0x10)) {
                            var_s0->unk18 = 6U;
                            var_s0->unk1A = (s8) ((temp_s1 >> 9) & 1);
                            if (func_018C8(var_s0, NULL, NULL) != NULL) {
                                func_05ED4(var_s0);
                            }
                        }
                        goto block_15;
                    }
                } else if (temp_s1 & 1) {
                    var_s0->unk18 = 3U;
                    func_013E0(var_s0 + 0x34, func_02B44, var_s0, 0x1F5);
                    var_s0 = temp_s3;
                } else {
block_15:
                    var_s0 = temp_s3;
                }
            }
            var_s2 += 4;
        } while (var_s0 != NULL);
    }
    return 0;
}

/* 0x02cc0, 116 bytes */
void func_02CC0(void) {
    void *var_a0;

    if (((*D_064E0)->unkC != 0) && (var_a0 = (*D_064E0)->unk50, (var_a0 != NULL))) {
loop_3:
        if (var_a0->unk4 == 1) {
            func_0294C(var_a0);
            return;
        }
        var_a0 = var_a0->unk10;
        if (var_a0 == NULL) {

        } else {
            goto loop_3;
        }
    }
}

/* 0x02d34, 644 bytes */
void func_02D34(u32 *arg0) {
    void *sp10;
    void *sp14;
    ? (*temp_v0)(void *);
    s32 temp_a0;
    s32 temp_s3_2;
    s32 temp_s4;
    s32 temp_s5;
    s32 var_s0;
    s32 var_v0;
    u32 temp_s2;
    u32 temp_s3;
    void **temp_v1;
    void **temp_v1_2;
    void *temp_s0;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s2_2;
    void *var_s0_2;
    void *var_s1;

    sp14 = NULL;
    sp10 = NULL;
    temp_s3 = arg0->unk0;
    temp_s5 = arg0->unk4;
    temp_s4 = arg0->unkC;
    temp_v1 = (*D_064E0)->unk24 + (((s32) (arg0 - (*D_064E0)->unk10) >> 4) * 4);
    temp_s2 = temp_s3 >> 0x1C;
    temp_s1 = *temp_v1;
    *temp_v1 = NULL;
    if (temp_s1 != NULL) {
        func_012EC();
        if ((temp_s4 != 0) && (temp_s3 & 0x180000)) {
            if (temp_s5 != 0) {
                var_v0 = temp_s5 - temp_s1->unk1C;
            } else {
                var_v0 = temp_s1->unk20;
            }
            temp_s1->unk2C = var_v0;
        }
        if (temp_s1->unk28 == 0) {
            temp_s1->unk28 = temp_s2;
        }
        if ((temp_s2 != 0) || ((arg0->unk0 & 0xE00000) != 0xE00000)) {
            temp_s1->unkC = sp14;
            if (sp14 != NULL) {
                sp14->unk8 = temp_s1;
            } else {
                sp10 = temp_s1;
            }
            temp_s1->unk8 = 0;
            sp14 = temp_s1;
        }
        if (temp_s2 != 0) {
            temp_s2_2 = temp_s1->unk10->unk24;
            temp_a0 = temp_s2_2->unk8;
            if (temp_a0 & 1) {
                var_s0 = temp_a0 & ~0xF;
                if (var_s0 != 0) {
loop_19:
                    if (var_s0 != temp_s2_2->unk4) {
                        temp_s3_2 = var_s0->unk8;
                        func_012EC((u32 *) var_s0);
                        temp_v1_2 = (*D_064E0)->unk24 + (((s32) (var_s0 - (*D_064E0)->unk10) >> 4) * 4);
                        temp_s1_2 = *temp_v1_2;
                        *temp_v1_2 = NULL;
                        if (temp_s1_2 != NULL) {
                            var_s0_2 = sp10;
                            if (var_s0_2 != NULL) {
loop_22:
                                if (var_s0_2 != temp_s1_2) {
                                    var_s0_2 = var_s0_2->unk8;
                                    if (var_s0_2 != NULL) {
                                        goto loop_22;
                                    }
                                }
                                var_s0 = temp_s3_2;
                                if (var_s0_2 == NULL) {
                                    goto block_25;
                                }
                            } else {
block_25:
                                temp_s1_2->unk28 = 0x122;
                                temp_s1_2->unkC = sp14;
                                if (sp14 != NULL) {
                                    sp14->unk8 = temp_s1_2;
                                } else {
                                    sp10 = temp_s1_2;
                                }
                                temp_s1_2->unk8 = 0;
                                sp14 = temp_s1_2;
                                goto block_29;
                            }
                        } else {
block_29:
                            var_s0 = temp_s3_2;
                        }
                        if (var_s0 == 0) {

                        } else {
                            goto loop_19;
                        }
                    }
                }
                temp_s2_2->unk8 = temp_s2_2->unk4;
            }
        }
        var_s1 = sp10;
        if (var_s1 != NULL) {
            do {
                var_s1->unk4 = 0;
                temp_s0 = var_s1->unk8;
                if (var_s1->unk10->unk18 == 0) {
                    func_01010(var_s1);
                    var_s1 = temp_s0;
                } else {
                    temp_v0 = var_s1->unk24;
                    if (temp_v0 != NULL) {
                        temp_v0(var_s1);
                    }
                    var_s1 = temp_s0;
                }
            } while (var_s1 != NULL);
        }
        func_02CC0();
    }
}

/* 0x02fb8, 116 bytes */
void func_02FB8(void) {
    void *var_a0;

    if (((*D_064E0)->unk18 != 0) && (var_a0 = (*D_064E0)->unk50, (var_a0 != NULL))) {
loop_3:
        if (var_a0->unk4 == 2) {
            func_0294C(var_a0);
            return;
        }
        var_a0 = var_a0->unk10;
        if (var_a0 == NULL) {

        } else {
            goto loop_3;
        }
    }
}

/* 0x0302c, 672 bytes */
void func_0302C(u32 *arg0) {
    void *sp10;
    void *sp14;
    ? (*temp_v0)(void *);
    s32 *temp_s2_2;
    s32 temp_a0_2;
    s32 temp_s3_2;
    s32 temp_s4;
    s32 var_s0;
    u16 temp_a0;
    u32 temp_s2;
    u32 temp_s3;
    void **temp_v1;
    void **temp_v1_2;
    void *temp_s0;
    void *temp_s1;
    void *temp_s1_2;
    void *var_s0_2;
    void *var_s1;

    sp14 = NULL;
    sp10 = NULL;
    temp_a0 = arg0->unk10;
    temp_s2 = (u32) arg0->unk0 >> 0x1C;
    temp_s3 = temp_a0 >> 0xC;
    temp_v1 = (*D_064E0)->unk28 + (((s32) (arg0 - (*D_064E0)->unk1C) >> 5) * 4);
    temp_s4 = temp_a0 & 0x7FF;
    temp_s1 = *temp_v1;
    *temp_v1 = NULL;
    if (temp_s1 != NULL) {
        if (temp_s1->unk48 != 0) {
            bcopy(arg0 + 0x10, temp_s1 + 0x4C, 0x10U);
        }
        func_01380(arg0);
        temp_s1->unk2C = 0;
        if (temp_s1->unk48 != 0) {
            temp_s1->unk28 = temp_s2;
        } else {
            temp_s1->unk28 = (u32) (temp_s2 | (temp_s3 * 0x10));
            if ((temp_s2 == 0) && ((temp_s3 == 0) || (temp_s3 == 9))) {
                if ((*temp_s1->unk10->unk24 & 0x1800) == 0x1000) {
                    temp_s1->unk2C = temp_s4;
                } else {
                    temp_s1->unk2C = (s32) temp_s1->unk20;
                }
            }
        }
        temp_s1->unkC = sp14;
        if (sp14 != NULL) {
            sp14->unk8 = temp_s1;
        } else {
            sp10 = temp_s1;
        }
        temp_s1->unk8 = 0;
        sp14 = temp_s1;
        temp_s2_2 = temp_s1->unk10->unk24;
        temp_a0_2 = temp_s2_2->unk8;
        if (temp_a0_2 & 1) {
            var_s0 = temp_a0_2 & ~0xF;
            if (var_s0 != 0) {
loop_17:
                if (var_s0 != temp_s2_2->unk4) {
                    temp_s3_2 = var_s0->unk8;
                    func_01380((u32 *) var_s0);
                    temp_v1_2 = (*D_064E0)->unk28 + (((s32) (var_s0 - (*D_064E0)->unk1C) >> 5) * 4);
                    temp_s1_2 = *temp_v1_2;
                    *temp_v1_2 = NULL;
                    if (temp_s1_2 != NULL) {
                        var_s0_2 = sp10;
                        if (var_s0_2 != NULL) {
loop_20:
                            if (var_s0_2 != temp_s1_2) {
                                var_s0_2 = var_s0_2->unk8;
                                if (var_s0_2 != NULL) {
                                    goto loop_20;
                                }
                            }
                            var_s0 = temp_s3_2;
                            if (var_s0_2 == NULL) {
                                goto block_23;
                            }
                        } else {
block_23:
                            temp_s1_2->unk28 = 0x122;
                            temp_s1_2->unkC = sp14;
                            if (sp14 != NULL) {
                                sp14->unk8 = temp_s1_2;
                            } else {
                                sp10 = temp_s1_2;
                            }
                            temp_s1_2->unk8 = 0;
                            sp14 = temp_s1_2;
                            goto block_27;
                        }
                    } else {
block_27:
                        var_s0 = temp_s3_2;
                    }
                    if (var_s0 == 0) {

                    } else {
                        goto loop_17;
                    }
                }
            }
            temp_s2_2->unk8 = temp_s2_2->unk4;
        }
        var_s1 = sp10;
        if (var_s1 != NULL) {
            do {
                var_s1->unk4 = 0;
                temp_s0 = var_s1->unk8;
                if (var_s1->unk10->unk18 == 0) {
                    func_01010(var_s1);
                    var_s1 = temp_s0;
                } else {
                    temp_v0 = var_s1->unk24;
                    if (temp_v0 != NULL) {
                        temp_v0(var_s1);
                    }
                    var_s1 = temp_s0;
                }
            } while (var_s1 != NULL);
        }
        func_02FB8();
    }
}

/* 0x032cc, 708 bytes */
s32 func_032CC(void) {
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_s0;
    u32 temp_s0_2;
    u32 var_a0;
    u32 var_v1;
    void **temp_a0;
    void *temp_a1;
    void *temp_s2;
    void **phi_a0;

    temp_a0 = *D_064E0;
    temp_s2 = temp_a0->unk0;
    temp_a0->unkDC = (s32) (temp_a0->unkDC + 1);
    temp_a1 = temp_a0[1];
    var_s1 = temp_s2->unkC & temp_s2->unk10;
    phi_a0 = temp_a0;
    if (var_s1 & 1) {
        temp_s2->unkC = (s32) (temp_s2->unkC | 1);
        var_s1 &= ~1;
        temp_a0->unkE0 = (s32) (temp_a0->unkE0 + 1);
    }
    var_v1 = temp_a1->unk84 & ~0xF;
    var_v0 = var_s1 & 4;
    if (var_v1 != 0) {
        temp_a1->unk84 = 0;
        var_a0 = 0;
        temp_s2->unkC = (s32) (temp_s2->unkC | 2);
        do {
            temp_s0 = var_v1;
            var_v1 = temp_s0->unk8;
            temp_s0->unk8 = var_a0;
            var_a0 = temp_s0;
        } while (var_v1 != 0);
        if (var_a0 != 0) {
            do {
                temp_s0_2 = var_a0->unk8;
                if ((var_a0 >= (u32) (*D_064E0)->unk10) && (var_a0 < (u32) (*D_064E0)->unk14)) {
                    func_02D34((u32 *) var_a0);
                    var_a0 = temp_s0_2;
                } else {
                    if ((var_a0 >= (u32) (*D_064E0)->unk1C) && (var_a0 < (u32) (*D_064E0)->unk20)) {
                        func_0302C((u32 *) var_a0);
                    }
                    var_a0 = temp_s0_2;
                }
            } while (var_a0 != 0);
        }
        var_s1 &= ~2;
        (*D_064E0)->unkE4 = (s32) ((*D_064E0)->unkE4 + 1);
        var_v0 = var_s1 & 4;
    }
    var_v0_2 = var_s1 & 8;
    if (var_v0 != 0) {
        temp_s2->unkC = (s32) (temp_s2->unkC | 4);
        func_01568(temp_a0);
        var_s1 &= ~4;
        (*D_064E0)->unkE8 = (s32) ((*D_064E0)->unkE8 + 1);
        var_v0_2 = var_s1 & 8;
        phi_a0 = *D_064E0;
    }
    if (var_v0_2 != 0) {
        temp_s2->unkC = (s32) (temp_s2->unkC | 8);
        var_s1 &= ~8;
        (*D_064E0)->unkEC = (s32) ((*D_064E0)->unkEC + 1);
        phi_a0 = *D_064E0;
    }
    if (var_s1 & 0x10) {
        temp_s2->unkC = (s32) (temp_s2->unkC | 0x10);
        var_s1 &= ~0x10;
        (*D_064E0)->unkF0 = (s32) ((*D_064E0)->unkF0 + 1);
        phi_a0 = *D_064E0;
    }
    if (var_s1 & 0x20) {
        temp_s2->unkC = (s32) (temp_s2->unkC | 0x20);
        var_s1 &= ~0x20;
        (*D_064E0)->unkF4 = (s32) ((*D_064E0)->unkF4 + 1);
    }
    if (var_s1 & 0x40) {
        temp_s2->unkC = (s32) (temp_s2->unkC | 0x40);
        func_02B64(phi_a0, 0x40000000);
        var_s1 &= ~0x40;
        (*D_064E0)->unkF8 = (s32) ((*D_064E0)->unkF8 + 1);
    }
    if (var_s1 & 0x40000000) {
        temp_s2->unkC = (s32) (temp_s2->unkC | 0x40000000);
        var_s1 &= 0xBFFFFFFF;
        (*D_064E0)->unkFC = (s32) ((*D_064E0)->unkFC + 1);
    }
    if (var_s1 & 0x7FFFFFFF) {
        temp_s2->unk14 = var_s1;
    }
    return 0;
}

/* 0x03590, 60 bytes */
void func_03590(void) {
    s32 var_v1;
    void *temp_a0;

    var_v1 = 0;
    temp_a0 = **D_064E0;
    temp_a0->unk14 = 0x80000000;
    do {
        *(s32 *)0xBFC00000;
        var_v1 -= 1;
    } while (var_v1 > 0);
    temp_a0->unk10 = 0x80000000;
}

/* 0x035cc, 172 bytes */
s32 func_035CC(void *arg0) {
    s32 var_a0;
    s32 var_v1;

    arg0->unk14 = -1;
    arg0->unk4 = (s32) (arg0->unk4 & ~0x3C);
    DelayThread(0x7D0);
    arg0->unk8 = 1;
    arg0->unk4 = 0;
    if (arg0->unk8 & 1) {
        var_a0 = 1;
loop_2:
        var_v1 = 0;
        if (var_a0 >= 0x3E8) {
            return -1;
        }
        do {
            *(s32 *)0xBFC00000;
            var_v1 -= 1;
        } while (var_v1 > 0);
        var_a0 += 1;
        if (!(arg0->unk8 & 1)) {
            goto block_7;
        }
        goto loop_2;
    }
block_7:
    return 0;
}

/* 0x03678, 1464 bytes */
s32 func_03678(void) {
    ? *sp10;
    ? **temp_t0;
    ? *temp_s6;
    ? *temp_t1;
    ? *temp_v0;
    ? *var_t1_2;
    s32 *temp_fp;
    s32 *temp_v0_2;
    s32 *temp_v0_4;
    s32 *var_s1;
    s32 *var_t2;
    s32 *var_t3;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_a2;
    s32 var_a3;
    s32 var_a3_3;
    s32 var_a3_4;
    s32 var_a3_5;
    s32 var_a3_6;
    s32 var_s4;
    s32 var_t1;
    s32 var_v0_2;
    s32 var_v1;
    s8 var_a3_2;
    u32 temp_s5;
    void **var_a1_2;
    void *temp_a1;
    void *temp_v0_3;
    void *var_a1;
    void *var_s3;
    void *var_t0;
    void *var_v0;
    void *var_v1_2;

    if (func_035CC((void *)0xBF801600) >= 0) {
        *(s32 *)0xBF801570 |= 0x08000000;
        *(s32 *)0xBF801680 = 1;
        temp_a2 = D_065BC.unk0 * 4;
        temp_a3 = D_065BC.unk-4 * 4;
        temp_s5 = (D_065BC.unk0 << 5) + ((D_065BC.unk-4 * 0x10) + 0x11C) + (D_065BC.unk-8 * 0x10) + ((D_065BC.unk-8 * 0x50) + 0x52C) + (D_065BC.unk-C * 0xC4) + (D_065BC.unk4 * 0x5C) + temp_a2 + temp_a3 + (D_065BC.unk8 * D_065BC.unk-C);
        temp_v0 = func_03CD0(temp_s5, D_065BC.unk8, temp_a2, temp_a3);
        temp_fp = &D_065BC - 0xC;
        if (temp_v0 != NULL) {
            if ((s32) temp_v0 & 0xFF) {
                func_03D18(temp_v0);
                goto block_4;
            }
            D_06600 = temp_v0;
            bzero(temp_v0, temp_s5);
            sp10 = temp_v0;
            var_s4 = (s32) (temp_v0 + 0x11B) & ~0x1F;
            var_a3 = 0;
            var_s3 = var_s4 + (D_065BC.unk0 << 5);
            var_t1 = var_s3 + (D_065BC.unk-4 * 0x10);
            temp_s6 = var_t1 + (D_065BC.unk-8 * 0x10);
            var_t3 = temp_s6 + 0x52C;
            var_t2 = var_t3 + (D_065BC.unk-8 * 0x50);
            temp_t0 = temp_s6 + 0x420;
            var_a2 = D_065BC.unk-4 * 4;
            *D_064E0 = temp_t0;
            var_s1 = var_t2 + (D_065BC.unk-C * 0xC4);
            temp_fp->unk30 = temp_t0;
            temp_s0 = var_s1 + (D_065BC.unk4 * 0x5C);
            temp_s0_2 = temp_s0 + (D_065BC.unk0 * 4);
            temp_fp->unk20 = (s32) (temp_fp->unk20 + temp_s5);
            var_s4->unk-4 = temp_fp;
            temp_s6->unk420 = 0xBF801600;
            temp_t0[2] = temp_s6;
            temp_t0->unk28 = temp_s0;
            temp_t0->unk24 = temp_s0_2;
            temp_t0->unk44 = var_t3;
            temp_t0[1] = ((s32) sp10 & 0x1FFFFFFF) | 0xA0000000;
            var_v1 = temp_s0_2 + var_a2;
            if (D_065BC.unk-8 > 0) {
                var_a1 = temp_s6 + 0x534;
                do {
                    *var_t3 = var_a3;
                    var_a1->unk1C = var_t1;
                    temp_v0_2 = temp_t0->unk4C;
                    var_t1 += 0x10;
                    var_a1->unk4 = temp_v0_2;
                    if (temp_v0_2 != NULL) {
                        temp_v0_2->unk8 = var_t3;
                    } else {
                        temp_t0->unk48 = var_t3;
                    }
                    var_a1->unk0 = 0;
                    var_a1 += 0x50;
                    temp_t0->unk4C = var_t3;
                    var_a3 += 1;
                    var_t3 += 0x50;
                } while (var_a3 < *(&D_065BC - 8));
            }
            (*D_064E0)->unk54 = 0;
            (*D_064E0)->unk50 = 0;
            (*D_064E0)->unk38 = var_t2;
            var_a3_2 = 0;
            if (D_065B0.unk0 > 0) {
                var_t0 = var_t2 + 4;
                do {
                    var_t0->unk15 = var_a3_2;
                    var_a2 = (s32) *D_064E0;
                    *var_t2 = var_a3_2 & 0xFF;
                    var_t0->unkA8 = var_v1;
                    temp_a1 = var_a2->unk40;
                    var_v1 += D_065B0.unk14;
                    var_t0->unk4 = temp_a1;
                    if (temp_a1 != NULL) {
                        temp_a1->unk4 = var_t2;
                    } else {
                        var_a2->unk3C = var_t2;
                    }
                    var_t0->unk0 = 0;
                    var_t0 += 0xC4;
                    var_a3_2 += 1;
                    (*D_064E0)->unk40 = var_t2;
                    var_t2 += 0xC4;
                } while (var_a3_2 < D_065B0.unk0);
            }
            temp_v0_3 = func_00E68(NULL, 0, (? **) var_a2, var_a3_2);
            (*D_064E0)->unk108 = temp_v0_3;
            temp_v0_3->unk1C = 2;
            func_00E68((*D_064E0)->unk108, 1);
            func_00E68((*D_064E0)->unk108, 2);
            (*D_064E0)->unk2C = var_s1;
            var_a3_3 = 0;
            if (D_065C0 > 0) {
                var_v1_2 = var_s1 + 8;
                do {
                    *var_s1 = var_a3_3;
                    temp_v0_4 = (*D_064E0)->unk34;
                    var_v1_2->unk4 = temp_v0_4;
                    if (temp_v0_4 != NULL) {
                        temp_v0_4->unk8 = var_s1;
                    } else {
                        (*D_064E0)->unk30 = var_s1;
                    }
                    var_v1_2->unk0 = 0;
                    var_v1_2 += 0x5C;
                    (*D_064E0)->unk34 = var_s1;
                    var_a3_3 += 1;
                    var_s1 += 0x5C;
                } while (var_a3_3 < D_065C0);
            }
            (*D_064E0)->unkC = var_s3;
            (*D_064E0)->unk10 = var_s3;
            (*D_064E0)->unk14 = (s32) (var_s3 + (D_065B8 * 0x10));
            var_a3_4 = 0;
            if ((D_065B8 - 1) > 0) {
                var_v0 = var_s3 + 0x10;
                do {
                    var_s3->unk8 = var_v0;
                    var_s3 = var_v0;
                    var_a3_4 += 1;
                    var_v0 = var_s3 + 0x10;
                } while (var_a3_4 < (D_065B8 - 1));
            }
            (*D_064E0)->unk18 = var_s4;
            (*D_064E0)->unk1C = var_s4;
            (*D_064E0)->unk20 = (s32) (var_s4 + (D_065BC.unk0 << 5));
            var_a3_5 = 0;
            if ((D_065BC.unk0 - 1) > 0) {
                var_v0_2 = var_s4 + 0x20;
                do {
                    var_s4->unk8 = var_v0_2;
                    var_s4 = var_v0_2;
                    var_a3_5 += 1;
                    var_v0_2 = var_s4 + 0x20;
                } while (var_a3_5 < (D_065BC.unk0 - 1));
            }
            var_t1_2 = temp_s6;
            var_a3_6 = 0;
            var_a1_2 = var_t1_2 + 0xC;
            do {
                *var_t1_2 = (? *)0x4000;
                if (var_a3_6 > 0) {
                    *var_a1_2 = temp_s6 + (((s32) (var_a3_6 - 1) >> 1) * 0x10);
                } else {
                    *var_a1_2 = NULL;
                }
                temp_a0 = var_a3_6 - 0x1F;
                if (temp_a0 >= 0) {
                    sp10[((temp_a0 & 1) * 0x10) + ((temp_a0 & 2) * 4) + (temp_a0 & 4) + ((s32) (temp_a0 & 8) >> 2) + ((s32) (temp_a0 & 0x10) >> 4)] = var_t1_2;
                }
                var_a1_2 += 0x10;
                var_a3_6 += 1;
                var_t1_2 += 0x10;
            } while (var_a3_6 < 0x3F);
            var_t1_2->unk0 = (? *)0x4000;
            (void *)0xBF801600->unk20 = var_t1_2;
            temp_t1 = var_t1_2 + 0x10;
            var_t1_2->unk10 = 0x4000;
            (void *)0xBF801600->unk28 = temp_t1;
            temp_t1->unk10 = 0x4000;
            temp_s6->unkC = (? *) (temp_t1 + 0x10);
            (void *)0xBF801600->unk18 = sp10;
            (void *)0xBF801600->unk34 = 0x27782EDF;
            (void *)0xBF801600->unk40 = 0x2A2F;
            (void *)0xBF801600->unk10 = 0x80000073;
            (void *)0xBF801600->unk4 = (s32) ((void *)0xBF801600->unk4 | 0xBF);
            return 0;
        }
    }
block_4:
    return -1;
}

/* 0x03c30, 156 bytes */
void func_03C30(void) {
    ? *temp_s0;
    ? *var_a0;
    void *var_s1;

    (void *)0xBF801600->unk4 = (s32) ((void *)0xBF801600->unk4 & ~0x3C);
    var_s1 = (*D_064E0)->unk3C;
    if (var_s1 != NULL) {
        do {
            var_a0 = var_s1->unkBC;
            if (var_a0 != NULL) {
                do {
                    temp_s0 = *var_a0;
                    func_03D18(var_a0);
                    var_a0 = temp_s0;
                } while (var_a0 != NULL);
            }
            var_s1 = var_s1->unk4;
        } while (var_s1 != NULL);
    }
    func_03D18(D_06600);
}

/* 0x03cd0, 72 bytes */
? *func_03CD0(s32 arg0) {
    s32 sp10;
    ? *temp_s0;

    CpuSuspendIntr(&sp10);
    temp_s0 = AllocSysMemory(0, arg0, NULL);
    CpuResumeIntr(sp10);
    return temp_s0;
}

/* 0x03d18, 64 bytes */
s32 func_03D18(? *arg0) {
    s32 sp10;
    s32 temp_s0;

    CpuSuspendIntr(&sp10);
    temp_s0 = FreeSysMemory(arg0);
    CpuResumeIntr(sp10);
    return temp_s0;
}

/* 0x03d58, 40 bytes */
void func_03D58(void) {
    WaitSema(D_06508);
}

/* 0x03d80, 40 bytes */
void func_03D80(void) {
    SignalSema(D_06508);
}

/* 0x03da8, 104 bytes, usbd export 4 */
s32 sceUsbdRegisterLdd(? *arg0) {
    s32 var_s0;

    if (func_03D58() == 0) {
        var_s0 = func_05378(arg0, saved_reg_gp);
        func_03D80();
    } else {
        var_s0 = 0x105;
    }
    return var_s0;
}

/* 0x03e10, 104 bytes, usbd export 14 */
s32 sceUsbdRegisterAutoloader(? *arg0) {
    s32 var_s0;

    if (func_03D58() == 0) {
        var_s0 = func_05454(arg0, saved_reg_gp);
        func_03D80();
    } else {
        var_s0 = 0x105;
    }
    return var_s0;
}

/* 0x03e78, 104 bytes, usbd export 5 */
s32 sceUsbdUnregisterLdd(? **arg0) {
    s32 var_s0;

    if (func_03D58() == 0) {
        var_s0 = func_055B4(arg0);
        func_03D80();
    } else {
        var_s0 = 0x105;
    }
    return var_s0;
}

/* 0x03ee0, 88 bytes, usbd export 15 */
s32 sceUsbdUnregisterAutoloader(void) {
    s32 var_s0;

    var_s0 = 0x105;
    if (func_03D58() == 0) {
        var_s0 = func_05660();
        func_03D80();
    }
    return var_s0;
}

/* 0x03f38, 176 bytes, usbd export 6 */
u8 *sceUsbdScanStaticDescriptor(s32 arg0, u8 *arg1, s32 arg2) {
    u8 *var_s0;
    void *temp_v0;

    if (func_03D58() == 0) {
        temp_v0 = func_00D90(arg0);
        if ((temp_v0 == NULL) || (temp_v0->unk18 != 8)) {
            var_s0 = NULL;
        } else {
            var_s0 = func_05670(arg0, arg1, arg2 & 0xFF);
        }
        func_03D80();
    } else {
        var_s0 = NULL;
    }
    return var_s0;
}

/* 0x03fe8, 164 bytes, usbd export 13 */
s32 sceUsbdGetDeviceLocation(s32 arg0, s32 arg1) {
    s32 var_s0;
    void *temp_v0;

    var_s0 = 0x101;
    if (func_03D58() == 0) {
        temp_v0 = func_00D90(arg0);
        if ((temp_v0 != NULL) && (temp_v0->unk18 == 8)) {
            var_s0 = func_05728(temp_v0, arg1);
        }
        func_03D80();
    } else {
        var_s0 = 0x105;
    }
    return var_s0;
}

/* 0x0408c, 140 bytes, usbd export 7 */
s32 sceUsbdSetPrivateData(s32 arg0, s32 arg1) {
    s32 var_s0;
    void *temp_v0;

    var_s0 = 0x101;
    if (func_03D58() == 0) {
        temp_v0 = func_00D90(arg0);
        if (temp_v0 != NULL) {
            temp_v0->unk30 = arg1;
            var_s0 = 0;
        }
        func_03D80();
    } else {
        var_s0 = 0x105;
    }
    return var_s0;
}

/* 0x04118, 112 bytes, usbd export 8 */
s32 sceUsbdGetPrivateData(s32 arg0) {
    s32 var_s0;
    void *temp_v0;

    var_s0 = 0;
    if (func_03D58() == 0) {
        temp_v0 = func_00D90(arg0);
        if (temp_v0 != NULL) {
            var_s0 = temp_v0->unk30;
        }
        func_03D80();
    }
    return var_s0;
}

/* 0x04188, 156 bytes, usbd export 9 */
u32 sceUsbdOpenPipe(s32 arg0, u8 *arg1) {
    u32 *temp_v0_2;
    u32 var_s0;
    void *temp_v0;

    if (func_03D58() == 0) {
        temp_v0 = func_00D90(arg0);
        if (temp_v0 == NULL) {
            var_s0 = -1U;
        } else {
            temp_v0_2 = func_057E0(temp_v0, arg1, 0);
            var_s0 = -1U;
            if (temp_v0_2 != NULL) {
                var_s0 = *temp_v0_2;
            }
        }
        func_03D80();
    } else {
        var_s0 = -1U;
    }
    return var_s0;
}

/* 0x04224, 156 bytes, usbd export 12 */
u32 sceUsbdOpenPipeAligned(s32 arg0, u8 *arg1) {
    u32 *temp_v0_2;
    u32 var_s0;
    void *temp_v0;

    if (func_03D58() == 0) {
        temp_v0 = func_00D90(arg0);
        if (temp_v0 == NULL) {
            var_s0 = -1U;
        } else {
            temp_v0_2 = func_057E0(temp_v0, arg1, 1);
            var_s0 = -1U;
            if (temp_v0_2 != NULL) {
                var_s0 = *temp_v0_2;
            }
        }
        func_03D80();
    } else {
        var_s0 = -1U;
    }
    return var_s0;
}

/* 0x042c0, 124 bytes, usbd export 10 */
s32 sceUsbdClosePipe(s32 arg0) {
    s32 var_s0;
    void *temp_v0;

    if (func_03D58() == 0) {
        temp_v0 = func_00DF4(arg0);
        var_s0 = 0x102;
        if (temp_v0 != NULL) {
            var_s0 = func_05824(temp_v0);
        }
        func_03D80();
    } else {
        var_s0 = 0x105;
    }
    return var_s0;
}

/* 0x0433c, 116 bytes */
void func_0433C(? *arg0) {
    s32 sp10;

    CpuSuspendIntr(&sp10);
    arg0->unkC = (? *) D_06520.unk0;
    if (D_06520.unk0 != NULL) {
        D_06520.unk0->unk8 = arg0;
    } else {
        D_06520.unk-4 = arg0;
    }
    arg0->unk8 = 0;
    D_06520.unk0 = arg0;
    CpuResumeIntr(sp10);
    SetEventFlag(D_06518, 1U);
}

/* 0x043b0, 928 bytes */
s32 func_043B0(s32 arg0, s32 arg1, u32 arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, void *arg7) {
    s32 temp_a2;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;
    u32 temp_v1;
    u32 var_s2;
    void *temp_v0;
    void *temp_v0_2;
    void *var_a1;

    var_s2 = arg2;
    var_s1 = arg3;
    var_v0 = 0x105;
    if (func_03D58() == 0) {
        temp_v0 = func_00DF4(arg1);
        if (temp_v0 != NULL) {
            if (arg7 != NULL) {
                temp_a2 = arg7->unk8;
                var_s2 = arg7->unk0;
                var_s1 = 0;
                if (((u32) (temp_a2 - 1) < 8U) && (var_s2 != 0)) {
                    if ((temp_v0->unk48 == 0) || !(var_s2 & 3)) {
                        if (temp_v0->unk28 != 0x41) {
                            goto block_8;
                        }
                        var_a0 = 0;
                        if (temp_a2 > 0) {
                            var_a1 = arg7;
loop_11:
                            temp_v1 = var_a1->unkC & 0x7FF;
                            if ((u32) (temp_v0->unk24->unk2 & 0x7FF) >= temp_v1) {
                                var_s1 += temp_v1;
                                if ((temp_v0->unk48 == 0) || !((var_s2 + var_s1) & 3)) {
                                    var_a0 += 1;
                                    var_a1 += 2;
                                    if (var_a0 >= temp_a2) {
                                        goto block_15;
                                    }
                                    goto loop_11;
                                }
                                goto block_45;
                            }
                            goto block_16;
                        }
block_15:
                        if ((u32) (((u32) ((var_s2 + var_s1) - 1) >> 0xC) - (var_s2 >> 0xC)) >= 2U) {
                            goto block_16;
                        }
                        goto block_30;
                    }
                    goto block_45;
                }
                goto block_16;
            }
            if ((var_s2 != 0) && (var_s1 > 0)) {
                if ((u32) (((u32) ((var_s2 + var_s1) - 1) >> 0xC) - (var_s2 >> 0xC)) < 2U) {
                    if ((temp_v0->unk48 == 0) || !(var_s2 & 3)) {
                        if ((temp_v0->unk28 == 0x3F) && (var_s2 & 3) && !(arg4->unk0 & 0x80)) {
                            if (((temp_v0->unk24->unk2 & 0x7FF) != 0x40) || (var_s1 < 0x3F)) {
                                goto block_28;
                            }
                            goto block_45;
                        }
block_28:
                        if ((temp_v0->unk28 != 0x41) || ((u32) (temp_v0->unk24->unk2 & 0x7FF) >= (u32) var_s1)) {
                            goto block_30;
                        }
                        goto block_16;
                    }
block_45:
                    var_s0 = 0x106;
                } else {
block_16:
                    var_s0 = 0x103;
                }
            } else {
block_30:
                temp_v0_2 = func_00FA8();
                if (temp_v0_2 == NULL) {
                    var_s0 = 0x112;
                } else {
                    temp_v0_2->unk34 = arg6;
                    temp_v0_2->unk3C = arg0;
                    temp_v0_2->unk48 = 0;
                    temp_v0_2->unk38 = arg5;
                    temp_v1_2 = temp_v0->unk28;
                    switch (temp_v1_2) {            // irregular
                    case 0x3F:
                        if (arg4 == NULL) {
                            func_01010(temp_v0_2, temp_v0_2);
                            var_s0 = 0x113;
                        } else if (arg4->unk6 != var_s1) {
                            func_01010(temp_v0_2, temp_v0_2);
                            var_s0 = 0x103;
                        } else {
                            var_s0 = func_058E4(temp_v0, temp_v0_2, arg4->unk0, arg4->unk1, (s32) arg4->unk2, (s32) arg4->unk4, (s32) arg4->unk6, (void (*)(void *)) var_s2, func_0433C);
                        }
                        break;
                    case 0x41:
                        if (arg7 != NULL) {
                            temp_v0_2->unk30 = (void *) arg7->unk4;
                            temp_v0_2->unk40 = (u32) arg7->unk0;
                            temp_v0_2->unk44 = (void *) arg7->unk4;
                            temp_v0_2->unk48 = (s32) arg7->unk8;
                            temp_v0_2->unk4C = (s32) arg7->unkC;
                            temp_v0_2->unk50 = (s32) arg7->unk10;
                            temp_v0_2->unk54 = (s32) arg7->unk14;
                            temp_v0_2->unk58 = (s32) arg7->unk18;
                        } else {
                            temp_v0_2->unk30 = arg4;
                        }
                        // fallthrough
                    default:
                    case 0x40:
                        var_s0 = func_05860(temp_v0, temp_v0_2, (void (*)(void *)) var_s2, var_s1, func_0433C);
                        break;
                    }
                }
            }
        } else {
block_8:
            var_s0 = 0x102;
        }
        func_03D80();
        var_v0 = var_s0;
    }
    return var_v0;
}

/* 0x04750, 100 bytes, usbd export 11 */
void sceUsbdTransferPipe(s32 arg0, u32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5) {
    func_043B0(saved_reg_gp, arg0, arg1, arg2, arg3, arg4, arg5, NULL);
}

/* 0x047b4, 84 bytes, usbd export 18 */
void sceUsbdMultiIsochronousTransfer(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    func_043B0(saved_reg_gp, arg0, 0U, 0, NULL, arg2, arg3, arg1);
}

/* 0x04808, 164 bytes, usbd export 16 */
s32 sceUsbdChangeThreadPriority(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (((D_065D4.unk0 == arg0) || (D_065D4.unk0 = arg0, var_v1 = ChangeThreadPriority(D_0650C, arg0), (var_v1 == 0))) && (D_065D4.unk4 != arg1)) {
        D_065D4.unk4 = arg1;
        var_v1 = ChangeThreadPriority(D_06514, arg1);
    }
    return var_v1;
}

/* 0x048ac, 276 bytes, usbd export 17 */
s32 sceUsbdGetReportDescriptor(s32 arg0, s32 arg1, s32 arg2, void **arg3, s32 *arg4) {
    s32 var_s0;
    void *temp_v0;
    void *var_v1;

    var_s0 = 0x132;
    if (func_03D58() == 0) {
        temp_v0 = func_00D90(arg0);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0->unkBC;
            if (var_v1 != NULL) {
loop_3:
                if ((var_v1->unk8 == arg1) && (var_v1->unkC == arg2)) {
                    if (arg3 != NULL) {
                        *arg3 = var_v1 + 0x14;
                    }
                    var_s0 = 0;
                    if (arg4 != NULL) {
                        *arg4 = var_v1->unk10;
                    }
                } else {
                    var_v1 = var_v1->unk0;
                    if (var_v1 != NULL) {
                        goto loop_3;
                    }
                }
            }
        } else {
            var_s0 = 0x101;
        }
        func_03D80();
    } else {
        var_s0 = 0x105;
    }
    return var_s0;
}

/* 0x049c0, 36 bytes */
s32 func_049C0(void *arg0) {
    iSetEventFlag(arg0->unk8, 1U);
    return 0;
}

/* 0x049e4, 80 bytes */
void func_049E4(void) {
    u32 sp10;

loop_1:
    WaitEventFlag(D_06510, 1U, 0x11, &sp10);
    func_03D58();
    func_032CC();
    EnableIntr(0x16);
    func_03590();
    func_03D80();
    goto loop_1;
}

/* 0x04a34, 312 bytes */
void func_04A34(void) {
    ? sp10;
    ? sp50;
    u32 sp70;
    s32 sp74;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;

loop_1:
    WaitEventFlag(D_06518, 1U, 0x11, &sp70);
loop_2:
    CpuSuspendIntr(&sp74);
    temp_s0 = D_0651C.unk0;
    if (temp_s0 != NULL) {
        temp_v1 = temp_s0->unk8;
        temp_v0 = temp_s0->unkC;
        if (temp_v1 != NULL) {
            temp_v1->unkC = temp_v0;
        } else {
            D_0651C.unk4 = temp_v0;
        }
        temp_v1_2 = temp_s0->unkC;
        temp_v0_2 = temp_s0->unk8;
        if (temp_v1_2 != NULL) {
            temp_v1_2->unk8 = temp_v0_2;
        } else {
            D_0651C.unk0 = temp_v0_2;
        }
    }
    CpuResumeIntr(sp74);
    if (temp_s0 == NULL) {
        goto loop_1;
    }
    bcopy(temp_s0, &sp10, 0x5CU);
    func_03D58();
    func_01010(temp_s0);
    func_03D80();
    if (sp48 == NULL) {
        goto loop_2;
    }
    if (sp58 != 0) {
        sp48(sp38, &sp50, sp44, sp48);
        goto loop_2;
    }
    sp48(sp38, sp3C, sp44, sp48);
    goto loop_2;
}

/* 0x04b6c, 64 bytes, usbd export 2 */
void func_04B6C(u32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 < 2U;
    if (temp_a0 != 0) {
        func_029A4(temp_a0);
    }
}

/* 0x04bac, 280 bytes */
void func_04BAC(s32 **arg0, s8 *arg1) {
    s32 temp_a2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_v0;
    s32 var_v0_2;
    s8 *temp_a2_2;
    s8 *temp_t1;
    s8 *var_a1;
    s8 *var_a1_2;
    u8 temp_v1;
    u8 var_v1;

    var_a1 = arg1;
    var_a3 = 0;
    var_v1 = (u8) *var_a1;
    temp_t1 = var_a1;
    if (*var_a1 != 0) {
        var_v0 = var_v1 << 0x18;
loop_2:
        temp_a2 = var_v0 >> 0x18;
        if (temp_a2 != 0x2C) {
            if ((u32) (var_v1 - 0x30) < 9U) {
                var_a3 = ((var_a3 * 0xA) + temp_a2) - 0x30;
                var_a1 += 1;
                var_v1 = (u8) *var_a1;
                var_v0 = var_v1 << 0x18;
                if (*var_a1 == 0) {
                    goto block_5;
                }
                goto loop_2;
            }
        } else {
            goto block_5;
        }
    } else {
block_5:
        if (arg0[2] != NULL) {
            if (*var_a1 == 0x2C) {
                var_v0_2 = (u32) temp_t1 < (u32) var_a1;
                goto block_10;
            }
        } else if (*var_a1 != 0x2C) {
            var_v0_2 = (u32) temp_t1 < (u32) var_a1;
block_10:
            var_a1_2 = var_a1 + 1;
            if (var_v0_2 != 0) {
                *arg0[1] = var_a3;
            }
            var_a3_2 = 0;
            if (arg0[2] != NULL) {
                temp_a2_2 = var_a1_2;
loop_16:
                temp_v1 = (u8) *var_a1_2;
                if (*var_a1_2 == 0) {
                    if ((u32) temp_a2_2 < (u32) var_a1_2) {
                        *arg0[2] = var_a3_2;
                    }
                } else if ((u32) (temp_v1 - 0x30) < 9U) {
                    var_a3_2 = ((var_a3_2 * 0xA) + (s8) temp_v1) - 0x30;
                    var_a1_2 += 1;
                    goto loop_16;
                }
            }
        }
    }
}

/* 0x04cc4, 760 bytes, usbd export 0, module entry */
s32 func_04CC4(s32 arg0, s8 **arg1) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp20;
    s32 sp24;
    void (*sp28)();
    s32 sp2C;
    s32 sp30;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 **var_a0;
    s32 *var_a2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_s0;
    s8 **var_s1;
    s8 *var_a1;
    u8 var_v1;

    var_s0 = arg0;
    var_s1 = arg1;
    if (var_s0 < 0) {
        return func_04FBC();
    }
loop_9:
    var_s0 -= 1;
    var_s1 += 4;
loop_10:
    if (var_s0 > 0) {
        var_a0 = D_06524;
        if (*D_06524 != NULL) {
loop_3:
            var_a2 = *var_a0;
            var_a1 = *var_s1;
            var_v1 = (u8) *var_a2;
            if (*var_a2 != 0) {
loop_4:
                if ((s8) var_v1 == *var_a1) {
                    var_a2 += 1;
                    var_v1 = (u8) *var_a2;
                    var_a1 += 1;
                    if (*var_a2 != 0) {
                        goto loop_4;
                    }
                }
                if (*var_a2 == 0) {
                    goto block_7;
                }
                var_a0 += 0xC;
                if (*var_a0 == NULL) {
                    goto loop_9;
                }
                goto loop_3;
            }
block_7:
            var_s0 -= 1;
            func_04BAC(var_a0, var_a1, (s8 *) var_a2);
            var_s1 += 4;
        } else {
            goto loop_9;
        }
        goto loop_10;
    }
    DisableIntr(0x16, &sp48);
    if (RegisterIntrHandler(0x16, 1, func_049C0, &D_06508) != 0) {
        if (sp48 == 0x16) {
            EnableIntr(0x16);
            return 1;
        }
        goto block_35;
    }
    if (RegisterLibraryEntries(&D_00000) == 0) {
        sp38 = 1;
        sp40 = 1;
        sp44 = 1;
        sp3C = 0;
        temp_v0 = CreateSema(&sp38);
        D_06508.unk0 = temp_v0;
        if (temp_v0 >= 0) {
            sp10 = 0;
            sp18 = 0;
            sp14 = 0;
            temp_v0_2 = CreateEventFlag(&sp10);
            D_06508.unk8 = temp_v0_2;
            if (temp_v0_2 >= 0) {
                sp20 = 0x02000000;
                sp28 = func_049E4;
                sp2C = 0x4000;
                sp24 = 0;
                sp30 = D_065D4.unk0;
                temp_v0_3 = CreateThread(&sp20);
                D_06508.unk4 = temp_v0_3;
                if ((temp_v0_3 >= 0) && (StartThread(temp_v0_3, NULL) == 0)) {
                    sp10 = 0;
                    sp18 = 0;
                    sp14 = 0;
                    temp_v0_4 = CreateEventFlag(&sp10);
                    D_06508.unk10 = temp_v0_4;
                    if (temp_v0_4 >= 0) {
                        sp20 = 0x02000000;
                        sp28 = func_04A34;
                        sp2C = 0x4000;
                        sp24 = 0;
                        sp30 = D_065D4.unk4;
                        temp_v0_5 = CreateThread(&sp20);
                        D_06508.unkC = temp_v0_5;
                        if ((temp_v0_5 >= 0) && (StartThread(temp_v0_5, NULL) == 0) && (func_06098() >= 0)) {
                            EnableIntr(0x16);
                            return 2;
                        }
                    }
                }
            }
        }
    }
    if (D_06514.unk0 > 0) {
        DeleteThread(D_06514.unk0);
    }
    if (D_06514.unk4 > 0) {
        DeleteEventFlag(D_06514.unk4);
    }
    if (D_06514.unk-8 > 0) {
        DeleteThread(D_06514.unk-8);
    }
    if (D_06514.unk-4 > 0) {
        DeleteEventFlag(D_06514.unk-4);
    }
    if (D_06514.unk-C > 0) {
        DeleteSema(D_06514.unk-C);
    }
    ReleaseIntrHandler(0x16);
block_35:
    return 1;
}

/* 0x04fbc, 180 bytes */
s32 func_04FBC(void) {
    s32 sp10;
    s32 var_v0;

    var_v0 = 2;
    if (ReleaseLibraryEntries(&D_00000) == 0) {
        DisableIntr(0x16, &sp10);
        ReleaseIntrHandler(0x16);
        TerminateThread(D_0650C.unk0);
        TerminateThread(D_0650C.unk8);
        DeleteThread(D_0650C.unk0);
        DeleteThread(D_0650C.unk8);
        DeleteEventFlag(D_0650C.unk4);
        DeleteEventFlag(D_0650C.unkC);
        DeleteSema(D_0650C.unk-4);
        func_03C30();
        func_00D58();
        var_v0 = 1;
    }
    return var_v0;
}

/* 0x05070, 472 bytes */
s32 func_05070(void *arg0, u32 arg1, u32 arg2) {
    s32 sp10;
    s32 sp14;
    ? *temp_s1;
    ? *temp_v0_2;
    s32 temp_s0;
    s32 var_s3;
    s32 var_s4;
    u32 var_s2;
    u8 temp_s6;
    u8 temp_v0;
    u8 var_fp;
    void *temp_v1;

    var_s2 = arg1;
    sp14 = 0;
    arg0->unkBC = NULL;
    arg0->unkC0 = NULL;
    var_fp = 0;
    if (var_s2 < arg2) {
loop_1:
        temp_s6 = var_s2->unk0;
        if (((s32) temp_s6 >= 2) && ((arg2 - var_s2) >= (s32) temp_s6)) {
            temp_v0 = var_s2->unk1;
            switch (temp_v0) {
            case 2:
                if ((temp_s6 - 9) >= 0) {
                    sp14 = (s32) var_s2->unk5;
                }
            case 1:
            case 3:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 26:
            case 27:
            case 28:
            case 29:
            case 30:
            case 31:
            case 32:
                break;
            case 4:
                if ((temp_s6 - 9) >= 0) {
                    var_fp = var_s2->unk2;
                }
                break;
            case 33:
                var_s3 = 0;
                if (var_s2->unk5 != 0) {
                    var_s4 = 6;
                    do {
                        temp_v1 = var_s2 + var_s4;
                        if (temp_v1->unk0 == 0x22) {
                            temp_s0 = temp_v1->unk1 + (temp_v1->unk2 << 8);
                            CpuSuspendIntr(&sp10);
                            temp_s1 = AllocSysMemory(0, temp_s0 + 0x14, NULL);
                            CpuResumeIntr(sp10);
                            temp_s1->unkC = (s32) var_fp;
                            temp_s1->unk10 = temp_s0;
                            temp_s1->unk8 = sp14;
                            temp_v0_2 = arg0->unkC0;
                            temp_s1->unk4 = temp_v0_2;
                            if (temp_v0_2 != NULL) {
                                *temp_v0_2 = temp_s1;
                            } else {
                                arg0->unkBC = temp_s1;
                            }
                            temp_s1->unk0 = NULL;
                            arg0->unkC0 = temp_s1;
                        }
                        var_s3 += 1;
                        var_s4 += 3;
                    } while (var_s3 < (s32) var_s2->unk5);
                }
                break;
            }
            var_s2 += temp_s6;
            if (var_s2 < arg2) {
                goto loop_1;
            }
        }
    }
    return 0;
}

/* 0x05248, 112 bytes */
s32 func_05248(s32 (*arg0)(s32), s32 arg1, ? *arg2) {
    s32 temp_s0;

    if (arg0 != NULL) {
        func_03D80();
        temp_s0 = arg0(arg1);
        func_03D58();
        return temp_s0;
    }
    return 0;
}

/* 0x052b8, 192 bytes */
void func_052B8(void *arg0, ? *arg1) {
    void *var_s0;

    var_s0 = arg0->unk20;
    if (var_s0 != NULL) {
        do {
            if ((u32) (var_s0->unk18 - 7) < 2U) {
                if (var_s0->unk14 != NULL) {
                    if (var_s0->unk20 != 0) {
                        func_052B8(var_s0, arg1);
                    }
                } else if (func_05248((s32 (*)(s32)) arg1[3], var_s0->unk0, arg1[0xB]) != 0) {
                    var_s0->unk14 = arg1;
                    func_05248((s32 (*)(s32)) arg1[4], var_s0->unk0, arg1[0xB]);
                }
            }
            var_s0 = var_s0->unk4;
        } while (var_s0 != NULL);
    }
}

/* 0x05378, 220 bytes */
s32 func_05378(? *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0x104;
    if (arg0->unk0 == NULL) {
        var_v0 = 0x104;
        if (arg0[1] == NULL) {
            var_v0 = 0x104;
            if (arg0[2] != NULL) {
                var_v0 = 0x104;
                if (arg0[6] == NULL) {
                    var_v0 = 0x104;
                    if (arg0[7] == NULL) {
                        var_v0 = 0x121;
                        if (D_065E4.unk0 != arg0) {
                            arg0[0xB] = arg1;
                            arg0[1] = D_065E4.unk4;
                            if (D_065E4.unk4 != NULL) {
                                *D_065E4.unk4 = arg0;
                            } else {
                                D_065E4.unk0 = arg0;
                            }
                            arg0->unk0 = NULL;
                            D_065E8 = arg0;
                            var_v0 = 0;
                            if (arg0[3] != NULL) {
                                func_052B8(func_00E50(), arg0);
                                var_v0 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    return var_v0;
}

/* 0x05454, 184 bytes */
s32 func_05454(? *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0x104;
    if (arg0->unk0 == NULL) {
        var_v0 = 0x104;
        if (arg0[1] == NULL) {
            var_v0 = 0x104;
            if (arg0[2] != NULL) {
                var_v0 = 0x104;
                if (arg0[6] == NULL) {
                    var_v0 = 0x104;
                    if (arg0[7] == NULL) {
                        var_v0 = 0x121;
                        if (D_065EC == NULL) {
                            arg0[0xB] = arg1;
                            D_065EC = arg0;
                            var_v0 = 0;
                            if (arg0[3] != NULL) {
                                func_052B8(func_00E50(), arg0);
                                var_v0 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    return var_v0;
}

/* 0x0550c, 168 bytes */
void func_0550C(void *arg0, ? **arg1) {
    void *temp_a1;
    void *temp_s0;
    void *var_a0;
    void *var_a1;
    void *var_s0;

    if (arg1 == arg0->unk14) {
        temp_a1 = arg0->unkC;
        if (temp_a1 != NULL) {
            var_a1 = temp_a1->unk8;
            if (var_a1 != NULL) {
                do {
                    temp_s0 = var_a1->unk8;
                    func_01DA8(arg0, var_a1);
                    var_a1 = temp_s0;
                } while (var_a1 != NULL);
            }
        }
        arg0->unk14 = 0;
        arg0->unk30 = 0;
    }
    var_s0 = arg0->unk20;
    var_a0 = var_s0;
    if (var_s0 != NULL) {
        do {
            func_0550C(var_a0, arg1);
            var_s0 = var_s0->unk4;
            var_a0 = var_s0;
        } while (var_s0 != NULL);
    }
}

/* 0x055b4, 172 bytes */
s32 func_055B4(? **arg0) {
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v1;
    ? *temp_v1_2;
    ? *var_v0;

    var_v0 = D_065E4;
    if (var_v0 != NULL) {
loop_1:
        if (var_v0 != arg0) {
            var_v0 = *var_v0;
            if (var_v0 != NULL) {
                goto loop_1;
            }
        }
        if (var_v0 == NULL) {
            goto block_4;
        }
        temp_v1 = arg0->unk0;
        temp_v0 = arg0[1];
        if (temp_v1 != NULL) {
            temp_v1[1] = temp_v0;
        } else {
            D_065E8 = temp_v0;
        }
        temp_v1_2 = arg0[1];
        temp_v0_2 = arg0->unk0;
        if (temp_v1_2 != NULL) {
            *temp_v1_2 = temp_v0_2;
        } else {
            D_065E4 = temp_v0_2;
        }
        func_0550C(func_00E50(), arg0);
        return 0;
    }
block_4:
    return 0x104;
}

/* 0x05660, 16 bytes */
s32 func_05660(void) {
    D_065EC = NULL;
    return 0;
}

/* 0x05670, 184 bytes */
u8 *func_05670(u8 *arg1, s32 arg2) {
    s32 temp_a2;
    s32 var_v0_2;
    u32 temp_v1;
    u8 *var_a1;
    u8 *var_v0;
    void *temp_v0;

    temp_v0 = func_00D90();
    var_v0 = NULL;
    if (temp_v0 != NULL) {
        if (arg1 != NULL) {
            var_a1 = arg1 + *arg1;
        } else {
            var_a1 = temp_v0->unkAC;
        }
        temp_v1 = temp_v0->unkB0;
        var_v0 = NULL;
        if ((u8) *var_a1 >= 2U) {
            temp_a2 = arg2 & 0xFF;
            var_v0_2 = (u32) var_a1 < temp_v1;
loop_6:
            var_v0 = NULL;
            if (var_v0_2 != 0) {
                var_v0 = var_a1;
                if (temp_a2 != 0) {
                    var_v0 = var_a1;
                    if (var_a1->unk1 != temp_a2) {
                        var_a1 += var_a1->unk0;
                        var_v0_2 = (u32) var_a1 < temp_v1;
                        if ((u8) *var_a1 < 2U) {
                            var_v0 = NULL;
                        } else {
                            goto loop_6;
                        }
                    }
                }
            }
        }
    }
    return var_v0;
}

/* 0x05728, 184 bytes */
s32 func_05728(void *arg0, s32 arg1) {
    ? sp10;
    s32 var_a1;
    s32 var_v0;
    s32 var_v1;
    u8 *temp_a0;
    void *temp_v0;
    void *var_s0;

    var_s0 = arg0;
    temp_v0 = func_00E50();
    var_a1 = 0;
    if (var_s0 != temp_v0) {
loop_2:
        if (var_a1 < 6) {
            *(&sp10 + var_a1) = var_s0->unk2C;
            var_s0 = var_s0->unk28;
            var_a1 += 1;
            if (var_s0 == temp_v0) {
                goto block_4;
            }
            goto loop_2;
        }
        goto block_5;
    }
block_4:
    var_v1 = 0;
    if (var_a1 >= 6) {
block_5:
        return 0x107;
    }
    var_v0 = var_a1 > 0;
    do {
        temp_a0 = arg1 + var_v1;
        if (var_v0 != 0) {
            *temp_a0 = ((var_a1 - var_v1) + &sp10)->unk-1;
        } else {
            *temp_a0 = 0;
        }
        var_v1 += 1;
        var_v0 = var_v1 < var_a1;
    } while (var_v1 < 7);
    return 0;
}

/* 0x057e0, 68 bytes */
u32 *func_057E0(void *arg0, u8 *arg1) {
    u32 *var_v0;

    var_v0 = NULL;
    if (arg0->unk28 != 0) {
        if (arg1 == NULL) {
            return arg0->unkC;
        }
        var_v0 = func_018C8();
        // Duplicate return node #4. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x05824, 60 bytes */
s32 func_05824(void *arg0) {
    s32 var_v0;
    void *temp_a0;

    temp_a0 = arg0->unk18;
    var_v0 = 0;
    if (temp_a0->unkC != arg0) {
        var_v0 = func_01DA8(temp_a0, arg0);
    }
    return var_v0;
}

/* 0x05860, 132 bytes */
s32 func_05860(void *arg0, void *arg1, void (*arg2)(void *), s32 arg3, void (*arg4)(? *, s32, s32 *)) {
    s32 var_v0;
    void *temp_v0;

    var_v0 = 0x121;
    if (arg0->unk18 != 0) {
        var_v0 = 0x121;
        if (arg1->unk4 == 0) {
            arg1->unk4 = 1;
            arg1->unk10 = arg0;
            arg1->unk1C = arg2;
            arg1->unk20 = arg3;
            arg1->unk28 = 0;
            arg1->unk24 = arg4;
            temp_v0 = arg0->unk20;
            arg1->unkC = temp_v0;
            if (temp_v0 != NULL) {
                temp_v0->unk8 = arg1;
            } else {
                arg0->unk1C = arg1;
            }
            arg1->unk8 = 0;
            arg0->unk20 = arg1;
            func_0294C();
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* 0x058e4, 108 bytes */
s32 func_058E4(void *arg1, s8 arg2, u8 arg3, s32 arg4, s32 arg5, s32 arg6, void *arg7, void (*arg8)(void *)) {
    void *temp_v1;

    temp_v1 = arg1 + 0x14;
    if (arg1->unk4 == 0) {
        arg1->unk14 = arg2;
        temp_v1->unk1 = arg3;
        temp_v1->unk2 = (s16) arg4;
        temp_v1->unk4 = (s16) arg5;
        temp_v1->unk6 = (s16) arg6;
        return func_05860(arg7, (void *) (arg6 & 0xFFFF), arg8);
    }
    return 0x121;
}

/* 0x05950, 184 bytes */
void func_05950(void *arg0) {
    ? *var_s0;

    arg0->unk18 = 8;
    var_s0 = D_065E4;
    if (var_s0 != NULL) {
loop_1:
        if (func_05248((s32 (*)(s32)) var_s0[3], arg0->unk0, var_s0[0xB]) == 0) {
            var_s0 = var_s0->unk0;
            if (var_s0 == NULL) {
                goto block_3;
            }
            goto loop_1;
        }
        goto block_5;
    }
block_3:
    var_s0 = D_065EC;
    if ((var_s0 != NULL) && (func_05248((s32 (*)(s32)) var_s0[3], arg0->unk0, var_s0[0xB]) != 0)) {
block_5:
        arg0->unk14 = var_s0;
        func_05248((s32 (*)(s32)) var_s0[4], arg0->unk0, var_s0[0xB]);
    }
}

/* 0x05a08, 92 bytes */
void func_05A08(? *arg0) {
    ? *temp_v0;
    void *temp_a0;

    temp_a0 = arg0->unk10->unk18;
    temp_v0 = *temp_a0->unkB8;
    temp_a0->unkB8 = temp_v0;
    if (temp_v0 == NULL) {
        func_05950(temp_a0);
        return;
    }
    func_05A64(arg0);
}

/* 0x05a64, 112 bytes */
void func_05A64(? *arg0) {
    void *temp_a0;
    void *temp_a1;

    temp_a0 = arg0->unk10;
    temp_a1 = temp_a0->unk18;
    func_058E4(temp_a0, temp_a1 + 0x4C, 0x81U, 6U, 0x2200, (s32) temp_a1->unkB8->unkC, (s32) temp_a1->unkB8->unk10, temp_a1->unkB8 + 0x14, func_05A08);
}

/* 0x05ad4, 52 bytes */
void func_05AD4(void *arg0) {
    func_01DA8();
    func_02B04(arg0);
    func_029D0(arg0);
}

/* 0x05b08, 404 bytes */
void func_05B08(? *arg0) {
    s32 temp_a0;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 temp_v0;
    s32 var_t1;
    void (*temp_a3)(void *);
    void (*temp_a3_2)(void *);
    void *temp_a1;
    void *temp_a2;
    void *temp_s0;

    temp_a1 = arg0->unk10;
    temp_s0 = temp_a1->unk18;
    temp_a2 = temp_s0->unkAC;
    if ((temp_s0->unkB4 > 0) && (arg0->unk28 != 0)) {
        func_05AD4(temp_s0, temp_a1, temp_a2);
        return;
    }
    temp_t0 = temp_s0->unkB4;
    temp_a0 = temp_t0 & 1;
    temp_t0_2 = temp_t0 >> 1;
    temp_s0->unkB4 = (s32) (temp_t0 + 1);
    if ((temp_t0_2 > 0) && (temp_a0 == 0)) {
        temp_a3 = temp_s0->unkB0;
        temp_s0->unkB0 = (void (*)(void *)) (temp_a3 + (temp_a3->unk2 + (temp_a3->unk3 << 8)));
    }
    temp_a3_2 = temp_s0->unkB0;
    var_t1 = 4;
    if (temp_a0 != 0) {
        var_t1 = temp_a3_2->unk2 + (temp_a3_2->unk3 << 8);
    }
    if ((u32) (temp_s0->unkAC + D_065C4.unk0) >= (u32) (temp_a3_2 + var_t1)) {
        if (temp_t0_2 < (s32) temp_a2->unk11) {
            func_058E4(temp_a1, temp_s0 + 0x4C, 0x80U, 6U, (temp_t0_2 | 0x200) & 0xFFFF, 0, var_t1 & 0xFFFF, temp_a3_2, func_05B08);
            return;
        }
        temp_s0->unkBC = 0;
        if (D_065C4.unk18 != 0) {
            func_05070(temp_s0, (u32) temp_s0->unkAC, (u32) temp_s0->unkB0, temp_a3_2);
            temp_v0 = temp_s0->unkBC;
            if (temp_v0 != 0) {
                temp_s0->unkB8 = temp_v0;
                func_05A64(arg0);
                return;
            }
        }
        func_05950(temp_s0);
    }
}

/* 0x05c9c, 156 bytes */
void func_05C9C(? *arg0) {
    s32 *temp_a3;
    void *temp_a1;
    void *temp_a2;
    void *temp_v1;

    temp_a1 = arg0->unk10;
    temp_v1 = temp_a1->unk18;
    temp_a3 = temp_a1->unk24;
    temp_a2 = temp_v1->unkAC;
    if (arg0->unk28 != 0) {
        func_05AD4(temp_v1, temp_a1, temp_a2, temp_a3);
        return;
    }
    if ((u32) arg0->unk2C < 0x12U) {
        *temp_a3 = (*temp_a3 & 0xF800FFFF) | (temp_a2->unk7 << 0x10);
        arg0->unk20 = 0x12;
        func_05D38((void *)0xF800FFFF, temp_a2, temp_a3);
        return;
    }
    temp_v1->unkB4 = 0;
    temp_v1->unkB0 = (s32) (temp_v1->unkB0 + 0x12);
    func_05B08((? *)0xF8000000, (s32) temp_a2, temp_a3);
}

/* 0x05d38, 100 bytes */
void func_05D38(void *arg0) {
    void (*temp_v1)(void *);
    void *temp_a1;
    void *temp_a2;

    temp_a2 = arg0->unk10;
    temp_a1 = temp_a2->unk18;
    temp_v1 = temp_a1->unkAC;
    temp_a1->unkB0 = temp_v1;
    func_058E4(temp_a2, temp_a1 + 0x4C, 0x80U, 6U, 0x100, 0, (s32) arg0->unk20, temp_v1, func_05C9C);
}

/* 0x05d9c, 64 bytes */
void func_05D9C(void *arg0) {
    arg0->unk20 = 8;
    func_05D38();
    func_02B04(arg0->unk10->unk18);
}

/* 0x05ddc, 172 bytes */
void func_05DDC(void *arg0) {
    s32 *temp_t0_2;
    s32 temp_a3;
    s32 var_a3;
    void (*var_a1)(void *);
    void *temp_t0;
    void *temp_t1;
    void *var_a0;
    void *var_a2;

    var_a2 = arg0;
    temp_t0 = var_a2->unk10;
    temp_t1 = temp_t0->unk18;
    var_a0 = temp_t1 + 0x34;
    if (var_a2->unk28 == 5) {
        temp_a3 = temp_t1->unkA8 * 2;
        temp_t1->unkA8 = temp_a3;
        if (temp_a3 < 0x501) {
            var_a0 = temp_t1 + 0x34;
            var_a1 = func_05E88;
            var_a2 = temp_t0;
            var_a3 = temp_a3 | 1;
            goto block_5;
        }
        func_05AD4(temp_t1, temp_t0, var_a2, (s32 *) temp_a3);
        return;
    }
    var_a1 = func_05D9C;
    var_a3 = 5;
    temp_t0_2 = temp_t0->unk24;
    *temp_t0_2 |= temp_t1->unk19 & 0x7F;
    temp_t1->unk18 = 7;
block_5:
    func_013E0(var_a0, var_a1, var_a2, var_a3);
}

/* 0x05e88, 76 bytes */
void func_05E88(void *arg0) {
    void *temp_a1;

    temp_a1 = arg0->unk18;
    func_058E4(temp_a1 + 0x4C, NULL, 5U, (u8) (s32) temp_a1->unk19, 0, 0, 0, func_05DDC);
}

/* 0x05ed4, 60 bytes */
s32 func_05ED4(void *arg0) {
    arg0->unkA8 = 0x14;
    func_013E0(arg0 + 0x34, func_05E88, arg0->unkC, 0x15);
    return 0;
}

/* 0x05f10, 392 bytes */
s32 func_05F10(void *arg0) {
    s32 sp10;
    void **temp_v0_2;
    void **temp_v1_2;
    void *temp_a1;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v1;
    void *temp_v1_3;
    void *temp_v1_4;

    if (arg0->unk18 != 1) {
        temp_v0 = arg0->unk14;
        arg0->unk18 = 1U;
        if (temp_v0 != NULL) {
            func_05248(temp_v0->unk14, arg0->unk0, temp_v0->unk2C);
        }
        arg0->unk14 = NULL;
        if (arg0->unk34 != 0) {
            func_014EC(arg0 + 0x34);
        }
loop_6:
        temp_a1 = arg0->unkC;
        if (temp_a1 != NULL) {
            func_01DA8(arg0, temp_a1);
            goto loop_6;
        }
        if (arg0->unkBC != NULL) {
loop_8:
            temp_v1 = *arg0->unkBC;
            temp_v0_2 = arg0->unkBC->unk4;
            if (temp_v1 != NULL) {
                temp_v1->unk4 = temp_v0_2;
            } else {
                arg0->unkC0 = temp_v0_2;
            }
            temp_v1_2 = arg0->unkBC->unk4;
            temp_v0_3 = *arg0->unkBC;
            if (temp_v1_2 != NULL) {
                *temp_v1_2 = temp_v0_3;
            } else {
                arg0->unkBC = temp_v0_3;
            }
            CpuSuspendIntr(&sp10);
            FreeSysMemory(arg0->unkBC);
            CpuResumeIntr(sp10);
            if (arg0->unkBC != NULL) {
                goto loop_8;
            }
        }
loop_23:
        temp_s0 = arg0->unk20;
        if (temp_s0 != NULL) {
            temp_v1_3 = temp_s0->unk4;
            temp_v0_4 = temp_s0->unk8;
            if (temp_v1_3 != NULL) {
                temp_v1_3->unk8 = temp_v0_4;
            } else {
                arg0->unk24 = temp_v0_4;
            }
            temp_v1_4 = temp_s0->unk8;
            temp_v0_5 = temp_s0->unk4;
            if (temp_v1_4 != NULL) {
                temp_v1_4->unk4 = temp_v0_5;
            } else {
                arg0->unk20 = temp_v0_5;
            }
            func_05F10(temp_s0);
            func_00F28(temp_s0);
            goto loop_23;
        }
        arg0->unk50 = 0;
    }
    if (arg0->unk1B != 0) {
        func_02B04(arg0);
    }
    return 0;
}

/* 0x06098, 112 bytes */
s32 func_06098(void) {
    printf("USB Driver (%s)", D_065F0);
    printf(&D_06494);
    if (func_03678() >= 0) {
        if (func_00C60() >= 0) {
            return 0;
        }
        // Duplicate return node #4. Try simplifying control flow for better match
        return -1;
    }
    return -1;
}
