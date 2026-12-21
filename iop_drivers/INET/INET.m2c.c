/* INET: module "INET_service" version 2.1
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x19440 bytes, 328 functions, entry 0x11f9c.
 * Imports:
 *   sysmem 1.2: 4:AllocSysMemory, 5:FreeSysMemory
 *   intrman 1.2: 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   loadcore 1.3: 6:RegisterLibraryEntries, 7:ReleaseLibraryEntries
 *   stdio 1.3: 4:printf
 *   sysclib 1.4: 8:look_ctype_table, 12:memcpy, 19:sprintf, 22:strcmp, 23:strcpy, 27:strlen, 29:strncmp, 36:strtol, 40:_wmemcopy
 *   thbase 1.2: 4:CreateThread, 5:DeleteThread, 6:StartThread, 8:ExitThread, 10:TerminateThread, 14:ChangeThreadPriority, 22:ReferThreadStatus, 33:DelayThread, 34:GetSystemTime, 35:SetAlarm, 37:CancelAlarm, 39:USec2SysClock, 40:SysClock2USec
 *   thevent 1.1: 4:CreateEventFlag, 5:DeleteEventFlag, 6:SetEventFlag, 7:iSetEventFlag, 10:WaitEventFlag
 *   thsemap 1.1: 4:CreateSema, 5:DeleteSema, 6:SignalSema, 8:WaitSema
 *   cdvdman 1.1: 24:sceCdReadClock
 *   modload 1.6: 16:GetModuleIdList
 * Exports library "inet" 1.1 with 47 entries.
 * Exports library "netdev" 1.1 with 24 entries.
 */
? CancelAlarm(s32 (*)(void *), s32 *);              // extern
? GetModuleIdList(? *, ?, s32 *);                   // extern
? GetSystemTime(u32 *);                             // extern
s8 *ReferThreadStatus(?, ? *);                      // extern
s8 *SetAlarm(u32 *, s32 (*)(void *), s32 *);        // extern
? SysClock2USec(u32 *, s32 *, s32 *, u32);          // extern
? USec2SysClock(s32, u32 *);                        // extern
? _wmemcopy(void *, s32 *, s32);                    // extern
s32 look_ctype_table(s8);                           // extern
? sceCdReadClock(? *);                              // extern
void func_00994(? *arg0, u32 arg1);                 // static
void func_043A8(? *arg0, s32, s8 *);                // static
void func_049E0(? *arg0, s32 arg1);                 // static
s32 func_06200(s32 arg0, u8 arg1, s8 *arg2, ? *arg3); // static
s32 func_06E70(? *arg0, u8 arg1, u32, ? *);         // static
? *func_06EA8(? *arg0, u8 arg1, void *, void *);    // static
void func_0709C(? *arg0, u8 arg1, s8 *arg2, u8 arg3, s32 arg4, s32 arg5, ? *arg6, void *arg7); // static
? *func_07DEC(? *arg0, ? *arg1, s32 arg2);          // static
void func_0868C(u8 arg0, u16 arg1, u16 arg3, ? *);  // static
s32 func_09DF8(? *arg0, u8 arg1, s32 arg2, u8 arg3, s32, s32, s32); // static
? *func_09E30(u8 *arg0, u16 arg1, s32, void *);     // static
? *func_09EBC(? *arg0, ? *);                        // static
s32 func_09EF8(u32 arg0, ? *arg1, u32);             // static
s32 func_0A2E8(? *arg0, ? *arg1);                   // static
? *func_0A464(? *arg0);                             // static
? *func_0A5DC(s32 arg0, ? *);                       // static
s32 func_0A7B0(? *arg0, void *);                    // static
void func_0A990(? *arg0, ? *arg1, s32 arg2, s32);   // static
void func_0ADF4(? *arg0, s32 arg1, u32);            // static
u32 func_0B07C();                                   // static
s32 func_0B1F0(? *arg1, ? *arg2, ? *);              // static
s32 func_0BA50(? *arg0, s32 arg1, ? *arg2, u32 arg3); // static
s8 *func_0D1C0();                                   // static
s8 *func_0D21C(s8 *arg0, s32 *, s32);               // static
s32 func_0D290();                                   // static
void func_0D2B4(s32 arg0, s32, s32, s32);           // static
s32 func_0D408(s32 *arg0, s32 arg1);                // static
s32 func_0D558(? *arg0, s32 *arg1);                 // static
s32 func_0D7CC(? *arg0, s32, s32, ? *);             // static
void func_0D944(void (*arg0)(? *));                 // static
void func_0DBF8(? *arg0, ? *arg1);                  // static
void func_0DE10(? *arg0, ? *arg1, u32, void *);     // static
void func_0E048(? *arg0, s32, s32);                 // static
s32 func_0E080(s32 arg0, u32);                      // static
? *func_0E3E8(s32 arg0, u8 *);                      // static
? *func_0E488(u16, u16, u8 *, s32);                 // static
u32 func_0E494(u8 arg0);                            // static
? *func_0E52C();                                    // static
void func_0FEF0();                                  // static
? *func_109FC(s32 arg0);                            // static
? *func_10A6C(s32 arg0);                            // static
void func_12E5C(u8 arg0, u16 arg2, s32 arg3, s32 arg4, s32 arg5, void *); // static
? *func_146D8(? *arg0, ? *arg1, ? *arg3, ? *arg3);  // static
? *func_14724(? *arg0, ? *arg1, ? *arg3, ? *arg3);  // static
? *func_14824(? *arg0, ? *arg1, ? *arg3, ? *arg3);  // static
? *func_149B4(? *arg0, ? *arg1, ? *arg3, ? *arg3);  // static
? *func_14B04(? *arg0, ? *arg1, ? *arg3, ? *arg3);  // static
? *func_14BC4(? *arg0, ? *arg1, ? *arg3, ? *arg3);  // static
? *func_14CE4(? *arg0, ? *arg1, ? *arg3, ? *arg3);  // static
? *func_14DD4(? *arg0, ? *arg1, ? *arg3, ? *arg3);  // static
? *func_14E64(? *arg0, ? *arg1, ? *arg3, ? *arg3);  // static
? *func_14EF8(? *arg0, ? *arg1, ? *arg3, ? *arg3);  // static
? *func_14F80(? *arg0, ? *arg1, ? *arg3, ? *arg3);  // static
? *func_15120(? *arg0, u8 arg1, u8 arg2, u8 arg4, ? *); // static
void func_1585C();                                  // static
void func_158FC();                                  // static
s32 func_159B0(s32 arg0, s32 arg1, u32 arg2, s32 arg3); // static
s32 func_168C8(? *arg0, s32 arg1);                  // static
s32 func_16B0C(? *arg0, s32 arg1, ? *arg2, s32 arg3); // static
void func_16EB4(? *arg0);                           // static
s32 func_16F60(s32, s32);                           // static
void func_16FEC();                                  // static
? *func_173EC(void (*arg0)(? *, s32, s8 *), ? *arg1, s32 arg2, s32 arg3); // static
? *func_174F8(void (*arg0)(? *, s32, s8 *), ? *arg1, s32 arg2, u32); // static
? *func_17614(? *arg0, s32 arg1, s8 *arg2);         // static
void func_17730();                                  // static
void func_17758();                                  // static
void func_17B90(? *arg0, ? *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6); // static
? *func_18054(? *arg0, u8 arg1, u8 arg2, u8 arg4, ? *); // static
void func_185F0();                                  // static
void func_18604();                                  // static
s32 func_186B8(s32 arg1, s32 arg2, u32 arg3, s32);  // static
s32 func_187CC(void *arg0, ? *arg1, s32 arg2, s32 arg4, s32 arg5); // static
s32 func_18BEC(void *arg0, ? *arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 arg6); // static
s32 func_18F08(? *arg0, s32 arg1, ? *arg2, u32 arg3); // static
void func_19074(? *);                               // static
void sceInetFreePkt(? *arg1, void *);               // static
void *sceInetPktDeQ(? *arg0);                       // static
s32 sceInetPrintf(s8 *arg0, s8 *arg1, u8 arg2, ? *arg3, s32, s32, s32); // static
extern ? D_19080;
extern ? D_19160;
extern s8 D_1AF68;
extern s8 D_1AF70;
extern s8 D_1AF78;
extern s8 D_1AF7C;
extern s8 D_1AF80;
extern s8 D_1AF88;
extern s8 D_1AF90;
extern ? D_22CB0;
static ? D_1AA00;                                   // unable to generate initializer: unknown type
static ? D_1AA04;                                   // unable to generate initializer: unknown type
static ? D_1AA08;                                   // unable to generate initializer: unknown type
static ? D_1AA0C;                                   // unable to generate initializer: unknown type
static ? D_1AA10;                                   // unable to generate initializer: unknown type
static ? D_1AA14;                                   // unable to generate initializer: unknown type
static s8 *D_1AA1C[8] = {
    "DISCOVER",
    &D_1AF90,
    &D_1AF88,
    &D_1AF80,
    &D_1AF7C,
    &D_1AF78,
    &D_1AF70,
    &D_1AF68,
};
static ? D_1AA3C;                                   // unable to generate initializer: unknown type
static ? D_1AAC0;                                   // unable to generate initializer: unknown type
static ? D_1AB4C;                                   // unable to generate initializer: unknown type
static ? D_1AB60;                                   // unable to generate initializer: unknown type
static ? D_1AB80;                                   // unable to generate initializer: unknown type
static u32 D_1ABC0 = 0;
static u32 D_1ABC4 = 0;
static s32 D_1ABC8 = -1;
static s32 D_1ABCC = -1;
static s32 D_1ABD0 = -1;
static s32 D_1ABD4 = 0;
static s32 D_1ABD8 = 0;
static s32 D_1ABDC = 1;
static ? *D_1ABE0 = NULL;
static ? *D_1ABE8 = NULL;
static u32 D_1ABF0 = 0;
static ? D_1AC00;                                   // unable to generate initializer: unknown type
static s32 D_1AC28[0xE] = {
    0xFFFF,
    0xFF00,
    0x7D00,
    0x45FA,
    0x23DC,
    0x1FE6,
    0x1100,
    0x7D2,
    0x5D4,
    0x3EE,
    0x1FC,
    0x128,
    0x80,
    0,
};
static ? *(*D_1AC60[0xC])(? *, ? *, ? *, ? *) = {
    func_146D8,
    func_14724,
    func_14824,
    func_149B4,
    func_14B04,
    func_14BC4,
    func_14CE4,
    func_14DD4,
    func_14E64,
    func_14EF8,
    func_14F80,
    NULL,
};
static ? D_1AC90;                                   // unable to generate initializer: unknown type
static ? D_1B2E0;
static ? D_1D3B0;
static ? D_1D3B4;
static ? D_1D3EF;
static u32 D_1D3F0;
static ? D_1D3F4;
static ? D_1D430;
static s32 D_1D470[0x1EC];
static s32 D_1DC20[0x1A];
static s32 D_1DC88[0x1A];
static s32 D_1DCF0[8];
static ? D_19508;                                   // unable to generate initializer: unknown type; const
static ? D_19E88;                                   // unable to generate initializer: unknown type; const
static s8 D_19EFC[0x34] = {
    0x69,
    0x67,
    0x6D,
    0x70,
    0x5F,
    0x69,
    0x6E,
    0x69,
    0x74,
    0x3A,
    0x20,
    0x6E,
    0x6F,
    0x20,
    0x73,
    0x70,
    0x61,
    0x63,
    0x65,
    0x20,
    0x66,
    0x6F,
    0x72,
    0x20,
    0x72,
    0x6F,
    0x75,
    0x74,
    0x65,
    0x72,
    0x5F,
    0x61,
    0x6C,
    0x65,
    0x72,
    0x74,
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
static ? D_1A08C;                                   // unable to generate initializer: unknown type; const
static ? D_1A0F4;                                   // unable to generate initializer: unknown type; const
static s8 D_1A210[0x20] = {
    0x4D,
    0x45,
    0x4D,
    0x5F,
    0x44,
    0x45,
    0x42,
    0x55,
    0x47,
    0x20,
    0x69,
    0x73,
    0x20,
    0x75,
    0x6E,
    0x64,
    0x65,
    0x66,
    0x69,
    0x6E,
    0x65,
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
    0,
}; // const
static ? D_1A838;                                   // unable to generate initializer: unknown type; const
static s8 D_1A938[0x18] = {
    0x74,
    0x69,
    0x6D,
    0x65,
    0x6F,
    0x75,
    0x74,
    0x3A,
    0x20,
    0x6E,
    0x6F,
    0x20,
    0x73,
    0x70,
    0x61,
    0x63,
    0x65,
    0xA,
    0,
    0,
    0,
    0,
    0,
    0,
}; // const
static ? D_1A9D0;                                   // unable to generate initializer: unknown type; const

/* 0x00000, 196 bytes */
void func_00000(? *arg0) {
    ? **temp_v0;
    ? **temp_v1_2;
    ? *temp_s0;
    ? *temp_v0_2;
    ? *temp_v1;
    ? *var_s1;

    if (arg0 != NULL) {
        var_s1 = arg0->unk24;
        arg0->unk1C = func_17614(arg0->unk1C);
        if (var_s1 != NULL) {
            do {
                temp_s0 = var_s1->unk0;
                func_09EBC(var_s1->unk8);
                func_0A7B0(var_s1);
                var_s1 = temp_s0;
            } while (var_s1 != NULL);
        }
        temp_v1 = arg0->unk0;
        temp_v0 = arg0->unk4;
        if (temp_v1 != NULL) {
            temp_v1->unk4 = temp_v0;
        } else {
            saved_reg_gp->unk-7A7C = temp_v0;
        }
        temp_v1_2 = arg0->unk4;
        temp_v0_2 = arg0->unk0;
        if (temp_v1_2 != NULL) {
            *temp_v1_2 = temp_v0_2;
        } else {
            saved_reg_gp->unk-7A80 = temp_v0_2;
        }
        func_0A7B0(arg0);
        saved_reg_gp->unk-7A78 = (s32) (saved_reg_gp->unk-7A78 - 1);
    }
}

/* 0x000c4, 156 bytes */
void func_000C4(? *arg0) {
    s32 temp_v0;
    s32 var_a2;

    arg0->unk1C = NULL;
    if ((arg0->unk8 & 1) || (arg0->unkC >= 5)) {
        func_00000(arg0);
        return;
    }
    func_00994(arg0->unk2C, arg0->unk10);
    temp_v0 = arg0->unkC + 1;
    arg0->unkC = temp_v0;
    var_a2 = 0x4E20;
    if (temp_v0 < 5) {
        var_a2 = 0x3E8;
    }
    arg0->unk1C = func_174F8(func_000C4, arg0, var_a2);
}

/* 0x00160, 216 bytes */
? *func_00160(? *arg0, u32 arg1) {
    ? *temp_v0;
    ? *temp_v0_3;
    s32 temp_v0_2;

    temp_v0_2 = saved_reg_gp->unk-7A78 + 1;
    saved_reg_gp->unk-7A78 = temp_v0_2;
    if (temp_v0_2 >= 0x101) {
        func_00000(saved_reg_gp->unk-7A7C);
    }
    temp_v0 = func_0A5DC(0x30);
    if (temp_v0 == NULL) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7FD8, 0x5CU, "arp_add - no space");
            return temp_v0;
        }
        // Duplicate return node #9. Try simplifying control flow for better match
        return temp_v0;
    }
    func_0ADF4(temp_v0, 0x30);
    temp_v0_3 = saved_reg_gp->unk-7A80;
    temp_v0->unk10 = arg1;
    temp_v0->unk0 = temp_v0_3;
    if (temp_v0_3 != NULL) {
        temp_v0_3->unk4 = temp_v0;
    } else {
        saved_reg_gp->unk-7A7C = temp_v0;
    }
    temp_v0->unk4 = 0;
    saved_reg_gp->unk-7A80 = temp_v0;
    temp_v0->unk2C = arg0;
    return temp_v0;
}

/* 0x00238, 100 bytes */
void func_00238(? *arg0) {
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *temp_v1;
    ? *temp_v1_2;

    temp_v1 = arg0->unk0;
    temp_v0 = arg0->unk4;
    if (temp_v1 != NULL) {
        temp_v1->unk4 = temp_v0;
    } else {
        saved_reg_gp->unk-7A7C = temp_v0;
    }
    temp_v1_2 = arg0->unk4;
    temp_v0_2 = arg0->unk0;
    if (temp_v1_2 != NULL) {
        *temp_v1_2 = temp_v0_2;
    } else {
        saved_reg_gp->unk-7A80 = temp_v0_2;
    }
    temp_v0_3 = saved_reg_gp->unk-7A80;
    arg0->unk0 = temp_v0_3;
    if (temp_v0_3 != NULL) {
        temp_v0_3->unk4 = arg0;
    } else {
        saved_reg_gp->unk-7A7C = arg0;
    }
    arg0->unk4 = NULL;
    saved_reg_gp->unk-7A80 = arg0;
}

/* 0x0029c, 168 bytes */
? *func_0029C(? *arg0, u32 arg1) {
    ? *var_s0;
    ? *var_v0;

    if ((arg0 == NULL) || (func_06EA8() != NULL)) {
        return NULL;
    }
    var_s0 = saved_reg_gp->unk-7A80;
    if (var_s0 != NULL) {
loop_4:
        if (arg1 == var_s0->unk10) {
            var_v0 = var_s0;
            if (var_s0 != saved_reg_gp->unk-7A80) {
                func_00238(var_s0);
                return var_s0;
            }
            // Duplicate return node #9. Try simplifying control flow for better match
            return var_v0;
        }
        var_s0 = var_s0->unk0;
        if (var_s0 == NULL) {
            goto block_8;
        }
        goto loop_4;
    }
block_8:
    var_v0 = func_00160(arg0, arg1);
    return var_v0;
}

/* 0x00344, 568 bytes */
void func_00344(? *arg0, s32 arg1, void *arg2) {
    ? *temp_s0;
    ? *var_s1;
    ? *var_s2;
    s32 temp_v1;
    u16 *var_v0;
    u16 *var_v0_2;
    u16 *var_v0_3;
    void *temp_v1_2;

    if ((arg0 != NULL) && (func_06EA8() == NULL)) {
        if (arg2->unk0 == saved_reg_gp->unk-7FF0) {
            if ((arg2->unk2 != saved_reg_gp->unk-7FEE) || (arg2->unk4 != saved_reg_gp->unk-7FEC)) {
                goto block_6;
            }
        } else {
block_6:
            if ((arg2->unk0 != saved_reg_gp->unk-7FE8) || (arg2->unk2 != saved_reg_gp->unk-7FE6) || (arg2->unk4 != saved_reg_gp->unk-7FE4)) {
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
                            goto block_18;
                        }
                    } else {
                        goto block_18;
                    }
                } else {
block_18:
                    var_s2 = saved_reg_gp->unk-7A80;
                    if (var_s2 != NULL) {
loop_19:
                        if (arg1 == var_s2->unk10) {
                            temp_v1 = var_s2->unk8;
                            if (!(temp_v1 & 1)) {
                                var_s1 = var_s2->unk24;
                                var_s2->unk8 = (s32) (temp_v1 | 1);
                                if (var_s1 != NULL) {
                                    do {
                                        temp_s0 = var_s1->unk0;
                                        temp_v1_2 = var_s1->unk8->unk10;
                                        temp_v1_2->unk0 = (u16) arg2->unk0;
                                        temp_v1_2->unk2 = (u16) arg2->unk2;
                                        temp_v1_2->unk4 = (u16) arg2->unk4;
                                        func_0DE10(arg0, var_s1->unk8);
                                        func_0A7B0(var_s1);
                                        var_s1 = temp_s0;
                                    } while (var_s1 != NULL);
                                }
                                var_s2->unk28 = 0;
                                var_s2->unk24 = NULL;
                                func_17614(var_s2->unk1C);
                                var_s2->unk1C = func_174F8(func_000C4, var_s2, 0x124F80);
                            }
                            var_s2->unk14 = (u16) arg2->unk0;
                            var_s2->unk16 = (u16) arg2->unk2;
                            var_s2->unk18 = (u16) arg2->unk4;
                            if (var_s2 != saved_reg_gp->unk-7A80) {
                                func_00238(var_s2);
                            }
                        } else {
                            var_s2 = var_s2->unk0;
                            if (var_s2 == NULL) {

                            } else {
                                goto loop_19;
                            }
                        }
                    }
                }
            }
        }
    }
}

/* 0x0057c, 860 bytes */
void func_0057C(? *arg0, u16 *arg1) {
    ? *temp_s2_2;
    ? *temp_v0;
    u16 temp_a0_2;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u32 temp_a1_2;
    u32 temp_a2;
    u32 temp_a2_2;
    u32 temp_s2;
    u8 temp_v1_4;
    u8 temp_v1_5;
    void *temp_a0;
    void *temp_a1;
    void *temp_s0;
    void *temp_s1;

    if (arg0 == NULL) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7FD8, 0xA8U, "arp_snd_reply - no ops");
        }
    } else {
        temp_s2 = arg0->unk70;
        temp_a1 = arg1 + 0x18;
        if ((temp_s2 != 0) && (temp_s2 == (arg1->unk18 | (temp_a1->unk1 << 8) | (temp_a1->unk2 << 0x10) | (temp_a1->unk3 << 0x18)))) {
            temp_v0 = func_09E30(NULL, 0x2AU);
            if (temp_v0 == NULL) {
                if (saved_reg_gp->unk-7B80 & 1) {
                    sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7FD8, 0xAEU, "arp_snd_reply - no space");
                }
            } else {
                temp_a0 = temp_v0->unk14;
                temp_a0->unkC = 0x806U;
                temp_a0->unk0 = (u16) arg1->unk8;
                temp_a0->unk2 = (u16) arg1->unkA;
                temp_a0->unk4 = (u16) arg1->unkC;
                temp_a0->unk6 = (u16) arg0->unk88;
                temp_a0->unk8 = (u16) arg0->unk8A;
                temp_a0->unkA = (u16) arg0->unk8C;
                temp_v0->unk14 = (void *) (temp_v0->unk14 + 0xE);
                temp_v1 = temp_a0->unkC;
                temp_a0->unkC = (u16) (((temp_v1 << 8) & 0xFF00) | (temp_v1 >> 8));
                temp_s0 = temp_v0->unk14;
                temp_s0->unk0 = 1U;
                temp_s0->unk2 = 0x800U;
                temp_s0->unk4 = 6;
                temp_s0->unk5 = 4;
                temp_s0->unk6 = 2U;
                temp_s0->unk8 = (u16) arg0->unk88;
                temp_s0->unkA = (u16) arg0->unk8A;
                temp_s1 = temp_s0 + 0xE;
                temp_s0->unkE = (u8) temp_s2;
                temp_s0->unkC = (u16) arg0->unk8C;
                temp_s1->unk1 = (u8) (temp_s2 >> 8);
                temp_s1->unk2 = (u8) (temp_s2 >> 0x10);
                temp_s1->unk3 = (u8) (temp_s2 >> 0x18);
                temp_s0->unk12 = (u16) arg1->unk8;
                temp_s2_2 = temp_s0 + 0x18;
                temp_s0->unk14 = (u16) arg1->unkA;
                temp_s0->unk16 = (u16) arg1->unkC;
                func_0A990(arg1 + 0xE, temp_s2_2, 4);
                temp_v0->unk14 = (void *) (temp_v0->unk14 + 0x1C);
                temp_v1_2 = temp_s0->unk0;
                temp_a0_2 = temp_s0->unk2;
                temp_s0->unk0 = (u16) (((temp_v1_2 << 8) & 0xFF00) | (temp_v1_2 >> 8));
                temp_v1_3 = temp_s0->unk6;
                temp_s0->unk2 = (u16) (((temp_a0_2 << 8) & 0xFF00) | (temp_a0_2 >> 8));
                temp_s0->unk6 = (u16) (((temp_v1_3 << 8) & 0xFF00) | (temp_v1_3 >> 8));
                temp_a1_2 = temp_s0->unkE | (temp_s1->unk1 << 8) | (temp_s1->unk2 << 0x10) | (temp_s1->unk3 << 0x18);
                temp_v1_4 = (temp_a1_2 << 0x18) | ((temp_a1_2 & 0xFF00) << 8) | ((temp_a1_2 >> 8) & 0xFF00) | (temp_a1_2 >> 0x18);
                temp_s0->unkE = temp_v1_4;
                temp_s1->unk1 = (u8) (temp_v1_4 >> 8);
                temp_s1->unk2 = (u8) (temp_v1_4 >> 0x10);
                temp_s1->unk3 = (u8) (temp_v1_4 >> 0x18);
                temp_a2 = temp_s0->unk18 | (temp_s2_2->unk1 << 8) | (temp_s2_2->unk2 << 0x10) | (temp_s2_2->unk3 << 0x18);
                temp_a2_2 = temp_a2 >> 0x18;
                temp_v1_5 = (temp_a2 << 0x18) | ((temp_a2 & 0xFF00) << 8) | ((temp_a2 >> 8) & 0xFF00) | temp_a2_2;
                temp_s0->unk18 = temp_v1_5;
                temp_s2_2->unk1 = (u8) (temp_v1_5 >> 8);
                temp_s2_2->unk2 = (u8) (temp_v1_5 >> 0x10);
                temp_s2_2->unk3 = (u8) (temp_v1_5 >> 0x18);
                func_0DE10(arg0, temp_v0, temp_a2_2);
            }
        }
    }
}

/* 0x008d8, 188 bytes */
void func_008D8(? *arg0) {
    u16 sp10;
    s16 sp12;
    s8 sp14;
    s8 sp15;
    s16 sp16;
    u16 sp18;
    u16 sp1A;
    u16 sp1C;
    s8 sp1E;
    u16 sp22;
    u16 sp24;
    u16 sp26;
    s8 sp28;
    u16 temp_a2;
    u32 temp_a1;

    if (arg0 != NULL) {
        temp_a1 = arg0->unk70;
        sp12 = 0x800;
        sp14 = 6;
        sp10 = 1;
        sp15 = 4;
        sp16 = 1;
        sp22 = arg0->unk88;
        sp24 = arg0->unk8A;
        temp_a2 = arg0->unk8C;
        sp1C = saved_reg_gp->unk-7FE4;
        sp18 = saved_reg_gp->unk-7FE8;
        sp28 = (s8) temp_a1;
        sp1A = saved_reg_gp->unk-7FE6;
        sp26 = temp_a2;
        sp28.unk1 = (s8) (temp_a1 >> 8);
        sp28.unk2 = (s8) (temp_a1 >> 0x10);
        sp28.unk3 = (s8) (temp_a1 >> 0x18);
        sp1E = 0;
        sp1E.unk1 = 0;
        sp1E.unk2 = 0;
        sp1E.unk3 = 0;
        func_0057C(arg0, &sp10, temp_a2, arg0);
    }
}

/* 0x00994, 792 bytes */
void func_00994(? *arg0, u8 arg1) {
    ? *temp_v0;
    u16 *var_a1;
    u16 *var_v1;
    u16 *var_v1_2;
    u16 *var_v1_3;
    u16 *var_v1_4;
    u16 *var_v1_5;
    u16 temp_a0_2;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u32 temp_a1;
    u32 temp_a2;
    u32 temp_a2_2;
    u32 var_s4;
    u8 temp_v1_4;
    u8 temp_v1_5;
    void *temp_a0;
    void *temp_a3;
    void *temp_s0;
    void *temp_s1;

    var_s4 = 0;
    if (arg0 != NULL) {
        var_s4 = arg0->unk70;
    }
    temp_v0 = func_09E30(NULL, 0x2AU);
    if (temp_v0 == NULL) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7FD8, 0xE2U, "arp_snd_request - no space");
        }
    } else {
        temp_a0 = temp_v0->unk14;
        temp_a0->unkC = 0x806U;
        temp_a0->unk0 = (u16) saved_reg_gp->unk-7FE8;
        temp_a0->unk2 = (u16) saved_reg_gp->unk-7FE6;
        var_v1 = NULL;
        temp_a0->unk4 = (u16) saved_reg_gp->unk-7FE4;
        if (arg0 != NULL) {
            var_v1 = arg0 + 0x88;
        }
        var_v1_2 = (u16 *)2;
        temp_a0->unk6 = (u16) *var_v1;
        if (arg0 != NULL) {
            var_v1_2 = arg0 + 0x8A;
        }
        var_v1_3 = (u16 *)4;
        temp_a0->unk8 = (u16) *var_v1_2;
        if (arg0 != NULL) {
            var_v1_3 = arg0 + 0x8C;
        }
        temp_a0->unkA = (u16) *var_v1_3;
        temp_v0->unk14 = (void *) (temp_v0->unk14 + 0xE);
        temp_v1 = temp_a0->unkC;
        var_a1 = NULL;
        temp_a0->unkC = (u16) (((temp_v1 << 8) & 0xFF00) | (temp_v1 >> 8));
        temp_s1 = temp_v0->unk14;
        temp_s1->unk2 = 0x800U;
        temp_s1->unk4 = 6;
        temp_s1->unk0 = 1U;
        temp_s1->unk5 = 4;
        temp_s1->unk6 = 1U;
        if (arg0 != NULL) {
            var_a1 = arg0 + 0x88;
        }
        var_v1_4 = (u16 *)2;
        temp_s1->unk8 = (u16) *var_a1;
        if (arg0 != NULL) {
            var_v1_4 = arg0 + 0x8A;
        }
        var_v1_5 = (u16 *)4;
        temp_s1->unkA = (u16) *var_v1_4;
        if (arg0 != NULL) {
            var_v1_5 = arg0 + 0x8C;
        }
        temp_s0 = temp_s1 + 0xE;
        temp_s1->unkE = (u8) var_s4;
        temp_s1->unkC = (u16) *var_v1_5;
        temp_s0->unk1 = (u8) (var_s4 >> 8);
        temp_s0->unk2 = (u8) (var_s4 >> 0x10);
        temp_s0->unk3 = (u8) (var_s4 >> 0x18);
        func_0ADF4(temp_s1 + 0x12, 6);
        temp_a3 = temp_s1 + 0x18;
        temp_s1->unk18 = arg1;
        temp_a3->unk1 = (u8) (arg1 >> 8);
        temp_a3->unk2 = (u8) (arg1 >> 0x10);
        temp_a3->unk3 = (u8) (arg1 >> 0x18);
        temp_v0->unk14 = (void *) (temp_v0->unk14 + 0x1C);
        temp_v1_2 = temp_s1->unk0;
        temp_a0_2 = temp_s1->unk2;
        temp_s1->unk0 = (u16) (((temp_v1_2 << 8) & 0xFF00) | (temp_v1_2 >> 8));
        temp_v1_3 = temp_s1->unk6;
        temp_s1->unk2 = (u16) (((temp_a0_2 << 8) & 0xFF00) | (temp_a0_2 >> 8));
        temp_s1->unk6 = (u16) (((temp_v1_3 << 8) & 0xFF00) | (temp_v1_3 >> 8));
        temp_a1 = temp_s1->unkE | (temp_s0->unk1 << 8) | (temp_s0->unk2 << 0x10) | (temp_s0->unk3 << 0x18);
        temp_v1_4 = (temp_a1 << 0x18) | ((temp_a1 & 0xFF00) << 8) | ((temp_a1 >> 8) & 0xFF00) | (temp_a1 >> 0x18);
        temp_s1->unkE = temp_v1_4;
        temp_s0->unk1 = (u8) (temp_v1_4 >> 8);
        temp_s0->unk2 = (u8) (temp_v1_4 >> 0x10);
        temp_s0->unk3 = (u8) (temp_v1_4 >> 0x18);
        temp_a2 = temp_s1->unk18 | (temp_a3->unk1 << 8) | (temp_a3->unk2 << 0x10) | (temp_a3->unk3 << 0x18);
        temp_a2_2 = temp_a2 >> 0x18;
        temp_v1_5 = (temp_a2 << 0x18) | ((temp_a2 & 0xFF00) << 8) | ((temp_a2 >> 8) & 0xFF00) | temp_a2_2;
        temp_s1->unk18 = temp_v1_5;
        temp_a3->unk1 = (u8) (temp_v1_5 >> 8);
        temp_a3->unk2 = (u8) (temp_v1_5 >> 0x10);
        temp_a3->unk3 = (u8) (temp_v1_5 >> 0x18);
        func_0DE10(arg0, temp_v0, temp_a2_2, temp_a3);
    }
}

/* 0x00cac, 28 bytes */
void func_00CAC(void) {
    saved_reg_gp->unk-7A7C = 0;
    saved_reg_gp->unk-7A80 = 0;
    saved_reg_gp->unk-7A78 = 0;
    saved_reg_gp->unk-7A08 = 0;
    saved_reg_gp->unk-7A0C = 0;
}

/* 0x00cc8, 828 bytes */
? *func_00CC8(? *arg0, ? *arg1) {
    ? *var_v0;
    u16 *temp_s0;
    u16 temp_a0;
    u16 temp_s5;
    u16 temp_v0;
    u16 temp_v1;
    u16 temp_v1_2;
    u32 temp_a0_2;
    u32 temp_a0_3;
    u8 temp_v1_3;
    u8 temp_v1_4;
    void *temp_s1;
    void *temp_s2;

    temp_s0 = arg1->unk10;
    if ((u32) (arg1->unk14 - temp_s0) < 0x1CU) {
        saved_reg_gp->unk-7B7C = (s32) (saved_reg_gp->unk-7B7C + 1);
        var_v0 = arg1;
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7FD8, 0x107U, "arp_rcv - bad len");
            return arg1;
        }
        // Duplicate return node #19. Try simplifying control flow for better match
        return var_v0;
    }
    temp_s2 = temp_s0 + 0xE;
    temp_v1 = temp_s0->unk0;
    temp_a0 = temp_s0->unk2;
    temp_s0->unk0 = ((temp_v1 << 8) & 0xFF00) | (temp_v1 >> 8);
    temp_v1_2 = temp_s0->unk6;
    temp_s1 = temp_s0 + 0x18;
    temp_s0->unk2 = (u16) (((temp_a0 << 8) & 0xFF00) | (temp_a0 >> 8));
    temp_s0->unk6 = (u16) (((temp_v1_2 << 8) & 0xFF00) | (temp_v1_2 >> 8));
    temp_a0_2 = temp_s0->unkE | (temp_s2->unk1 << 8) | (temp_s2->unk2 << 0x10) | (temp_s2->unk3 << 0x18);
    temp_v1_3 = (temp_a0_2 << 0x18) | ((temp_a0_2 & 0xFF00) << 8) | ((temp_a0_2 >> 8) & 0xFF00) | (temp_a0_2 >> 0x18);
    temp_s0->unkE = temp_v1_3;
    temp_s2->unk1 = (u8) (temp_v1_3 >> 8);
    temp_s2->unk2 = (u8) (temp_v1_3 >> 0x10);
    temp_s2->unk3 = (u8) (temp_v1_3 >> 0x18);
    temp_a0_3 = temp_s0->unk18 | (temp_s1->unk1 << 8) | (temp_s1->unk2 << 0x10) | (temp_s1->unk3 << 0x18);
    temp_v1_4 = (temp_a0_3 << 0x18) | ((temp_a0_3 & 0xFF00) << 8) | ((temp_a0_3 >> 8) & 0xFF00) | (temp_a0_3 >> 0x18);
    temp_s0->unk18 = temp_v1_4;
    temp_s1->unk1 = (u8) (temp_v1_4 >> 8);
    temp_s1->unk2 = (u8) (temp_v1_4 >> 0x10);
    temp_s1->unk3 = (u8) (temp_v1_4 >> 0x18);
    temp_s5 = temp_s0->unk0;
    if ((temp_s5 != 1) || (temp_s0->unk2 != 0x800) || (temp_s0->unk4 != 0x406)) {
        var_v0 = arg1;
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7FD8, 0x10EU, "arp_rcv - bad data");
            return arg1;
        }
        // Duplicate return node #19. Try simplifying control flow for better match
        return var_v0;
    }
    temp_v0 = temp_s0->unk6;
    if ((temp_v0 != 0) && ((s32) temp_v0 < 3)) {
        func_00344(arg0, temp_s0->unkE | (temp_s2->unk1 << 8) | (temp_s2->unk2 << 0x10) | (temp_s2->unk3 << 0x18), temp_s0 + 8);
        if (temp_s0->unk6 == 2) {
            func_00344(arg0, temp_s0->unk18 | (temp_s1->unk1 << 8) | (temp_s1->unk2 << 0x10) | (temp_s1->unk3 << 0x18), temp_s0 + 0x12);
        }
        if (temp_s0->unk6 == temp_s5) {
            func_0057C(arg0, temp_s0);
        } else if ((arg0 != NULL) && (arg0->unk48 & 0x20) && (arg0->unk70 == 0)) {
            func_049E0(arg0, temp_s0->unkE | (temp_s2->unk1 << 8) | (temp_s2->unk2 << 0x10) | (temp_s2->unk3 << 0x18));
        }
    }
    var_v0 = func_09EBC(arg1);
    return var_v0;
}

/* 0x01004, 260 bytes */
? *func_01004(? *arg0, ? *arg1) {
    ? *var_s0;
    ? *var_v0;
    s32 temp_v1_2;
    u16 temp_v0;
    u16 temp_v1;
    void *temp_a0;

    var_s0 = arg1;
    if ((u32) (var_s0->unk14 - var_s0->unk10) < 0xEU) {
        saved_reg_gp->unk-7B7C = (s32) (saved_reg_gp->unk-7B7C + 1);
        var_v0 = var_s0;
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7FD8, 0x12BU, "ether_rcv - bad len");
            return var_s0;
        }
        // Duplicate return node #9. Try simplifying control flow for better match
        return var_v0;
    }
    temp_a0 = var_s0->unk10;
    var_s0->unk10 = (void *) (temp_a0 + 0xE);
    temp_v1 = temp_a0->unkC;
    saved_reg_gp->unk-7A08 = (s32) (saved_reg_gp->unk-7A08 + 1);
    temp_v0 = ((temp_v1 << 8) & 0xFF00) | (temp_v1 >> 8);
    temp_a0->unkC = temp_v0;
    temp_v1_2 = temp_v0 & 0xFFFF;
    switch (temp_v1_2) {                            // irregular
    case 0x800:
        var_s0 = func_07DEC(arg0, var_s0, 1);
        break;
    case 0x806:
        var_s0 = func_00CC8(arg0, var_s0, arg0);
        break;
    }
    var_v0 = func_09EBC(var_s0);
    return var_v0;
}

/* 0x01108, 980 bytes */
void func_01108(? *arg0, ? *arg1) {
    s32 sp10;
    ? *temp_v0_4;
    ? *temp_v0_5;
    ? *var_a1_2;
    ? *var_s2;
    ? *var_s3;
    ? *var_s7;
    ? *var_v0;
    ? *var_v1_2;
    s32 temp_fp;
    s32 temp_s5;
    s32 temp_v0_2;
    s8 *var_a1;
    u16 *var_v1;
    u32 temp_s1;
    u32 temp_v0_3;
    u8 var_a2;
    u8 var_s1;
    void *temp_a1;
    void *temp_v0;
    void *var_s0;

    var_s3 = NULL;
    var_s7 = NULL;
    if (arg0 == NULL) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7FD8, 0x14EU, "arp_snd - no ops");
        }
        goto block_47;
    }
    temp_a1 = arg1->unk10;
    temp_fp = arg0->unk70;
    temp_s5 = arg0->unk74;
    temp_s1 = temp_a1->unk10 | (temp_a1->unk12 << 0x10);
    var_s1 = (temp_s1 << 0x18) | ((temp_s1 & 0xFF00) << 8) | ((temp_s1 >> 8) & 0xFF00) | (temp_s1 >> 0x18);
    if (arg1->unkC & 0x400) {
        var_s2 = NULL;
        temp_v0 = temp_a1 - 0xE;
        arg1->unk10 = temp_v0;
        var_s0 = temp_v0;
        goto block_9;
    }
    var_s2 = func_09E30(NULL, 0xEU);
    if (var_s2 == NULL) {
        var_a2 = 0x15B;
        if (saved_reg_gp->unk-7B80 & 1) {
            var_a1 = saved_reg_gp - 0x7FD8;
            goto block_39;
        }
        goto block_47;
    }
    var_s0 = var_s2->unk14;
block_9:
    saved_reg_gp->unk-7A0C = (s32) (saved_reg_gp->unk-7A0C + 1);
    temp_v0_2 = func_06E70(arg0, var_s1);
    sp10 = temp_v0_2;
    if (temp_v0_2 > 0) {
        var_s0->unk0 = (u16) saved_reg_gp->unk-7FE0;
        var_s0->unk2 = (u16) saved_reg_gp->unk-7FDE;
        var_s0->unk3 = (s8) ((var_s1 >> 0x10) & 0x7F);
        var_s0->unk4 = (u16) saved_reg_gp->unk-7FDC;
        var_s0->unk4 = (s8) (var_s1 >> 8);
        var_s0->unk5 = var_s1;
        goto block_22;
    }
    var_s7 = func_06EA8(arg0, var_s1);
    if ((var_s7 == NULL) && ((var_s1 & temp_s5) != (temp_fp & temp_s5))) {
        temp_v0_3 = func_0E494(var_s1);
        if (temp_v0_3 != 0) {
            if (temp_v0_3 != -1U) {
                var_s1 = (u8) temp_v0_3;
            }
        }
    }
    var_s3 = func_0029C(arg0, (u32) var_s1);
    if (var_s3 == NULL) {
        if (var_s7 != NULL) {
            var_s0->unk0 = (u16) saved_reg_gp->unk-7FE8;
            var_s0->unk2 = (u16) saved_reg_gp->unk-7FE6;
            var_s0->unk4 = (u16) saved_reg_gp->unk-7FE4;
            goto block_22;
        }
        goto block_47;
    }
    if (var_s3->unk8 & 1) {
        var_s0->unk0 = (u16) var_s3->unk14;
        var_s0->unk2 = (u16) var_s3->unk16;
        var_s0->unk4 = (u16) var_s3->unk18;
    }
block_22:
    var_v0 = NULL;
    if (arg0 != NULL) {
        var_v0 = arg0 + 0x88;
    }
    var_v1 = (u16 *)2;
    var_s0->unk6 = (u16) *var_v0;
    if (arg0 != NULL) {
        var_v1 = arg0 + 0x8A;
    }
    var_v1_2 = (? *)4;
    var_s0->unk8 = (u16) *var_v1;
    if (arg0 != NULL) {
        var_v1_2 = arg0 + 0x8C;
    }
    var_s0->unkC = 8;
    var_s0->unkA = (u16) *var_v1_2;
    if (var_s2 != NULL) {
        var_s2->unk0 = arg1;
        var_s2->unk14 = (s32) (var_s2->unk14 + 0xE);
        arg1->unk4 = var_s2;
    }
    if ((var_s7 != NULL) || (sp10 > 0) || (var_s3->unk8 & 1)) {
        var_a1_2 = var_s2;
        if (var_s2 == NULL) {
            var_a1_2 = arg1;
        }
        func_0DE10(arg0, var_a1_2);
        return;
    }
    temp_v0_4 = func_0A5DC(0xC);
    if (temp_v0_4 == NULL) {
        var_a2 = 0x185;
        if (saved_reg_gp->unk-7B80 & 1) {
            var_a1 = saved_reg_gp - 0x7FD8;
block_39:
            sceInetPrintf("# ERR # %s:%d: %s\n", var_a1, var_a2, &D_19508);
        }
block_47:
        func_09EBC(arg1);
    } else {
        temp_v0_4->unk8 = var_s2;
        if (var_s2 == NULL) {
            temp_v0_4->unk8 = arg1;
        }
        temp_v0_5 = var_s3->unk28;
        temp_v0_4->unk4 = temp_v0_5;
        if (temp_v0_5 != NULL) {
            *temp_v0_5 = temp_v0_4;
        } else {
            var_s3->unk24 = temp_v0_4;
        }
        temp_v0_4->unk0 = NULL;
        var_s3->unk28 = temp_v0_4;
        if (var_s3->unkC == 0) {
            var_s3->unkC = 1;
            func_00994(arg0, (u32) var_s1);
            var_s3->unk1C = func_174F8(func_000C4, var_s3, 0x3E8);
        }
    }
}

/* 0x014dc, 84 bytes */
void func_014DC(? *arg0) {
    ? *temp_s0;
    ? *var_a0;

    var_a0 = saved_reg_gp->unk-7A80;
    if (var_a0 != NULL) {
        do {
            temp_s0 = var_a0->unk0;
            if (arg0 == var_a0->unk2C) {
                func_00000(var_a0);
            }
            var_a0 = temp_s0;
        } while (var_a0 != NULL);
    }
}

/* 0x01530, 68 bytes */
void func_01530(u32 arg0) {
    sceInetPrintf("%d.%d.%d.%d", (s8 *) (arg0 >> 0x18), (arg0 >> 0x10) & 0xFF, (? *) ((arg0 >> 8) & 0xFF), arg0 & 0xFF);
}

/* 0x01574, 76 bytes */
void func_01574(s8 *arg0) {
    sceInetPrintf("%02x:%02x:%02x:%02x:%02x:%02x", (s8 *) arg0->unk0, arg0->unk1, (? *) arg0->unk2, (s32) arg0->unk3, (s32) arg0->unk4, (s32) arg0->unk5);
}

/* 0x015c0, 300 bytes */
void func_015C0(s32 arg0) {
    u32 temp_v1;

    temp_v1 = arg0 & 0xFFFF;
    switch (temp_v1) {
    case 0x0:
        sceInetPrintf(saved_reg_gp - 0x7FD0, (s8 *) arg0);
        return;
    case 0x7:
        sceInetPrintf(saved_reg_gp - 0x7FCC, (s8 *) arg0);
        return;
    case 0x9:
        sceInetPrintf(saved_reg_gp - 0x7FC4, (s8 *) arg0);
        return;
    case 0xD:
        sceInetPrintf(saved_reg_gp - 0x7FBC, (s8 *) arg0);
        return;
    case 0x13:
        sceInetPrintf(saved_reg_gp - 0x7FB4, (s8 *) arg0);
        return;
    case 0x14:
        sceInetPrintf("ftp-data", (s8 *) arg0);
        return;
    case 0x15:
        sceInetPrintf(saved_reg_gp - 0x7FAC, (s8 *) arg0);
        return;
    case 0x35:
        sceInetPrintf(saved_reg_gp - 0x7FA8, (s8 *) arg0);
        return;
    case 0x43:
        sceInetPrintf(saved_reg_gp - 0x7FA0, (s8 *) arg0);
        return;
    case 0x44:
        sceInetPrintf(saved_reg_gp - 0x7F98, (s8 *) arg0);
        return;
    case 0x45:
        sceInetPrintf(saved_reg_gp - 0x7F90, (s8 *) arg0);
        return;
    default:
        sceInetPrintf(saved_reg_gp - 0x7F88, (s8 *) (arg0 & 0xFFFF));
        return;
    }
}

/* 0x016ec, 348 bytes */
void func_016EC(s8 *arg0, s8 *arg1, s32 arg2) {
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s1;
    s32 var_v0;
    s8 *var_a0;
    s8 *var_s2;
    u8 *temp_v1;
    u8 temp_a1;
    u8 var_a1;
    u8 var_a2;

    var_s1 = arg2;
    var_s2 = arg1;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            sceInetPrintf(saved_reg_gp - 0x7F84, arg0);
        }
        var_s0 = 0;
        if (var_s1 > 0) {
loop_5:
            var_a2 = saved_reg_gp - 0x7F70;
            if (var_s0 < (var_s1 - 1)) {
                var_a2 = saved_reg_gp - 0x7F74;
            }
            sceInetPrintf(saved_reg_gp - 0x7F7C, (s8 *) *(var_s2 + var_s0), var_a2);
            var_s0 += 1;
            if (var_s0 < var_s1) {
                goto loop_5;
            }
        }
    } else if (var_s1 > 0) {
        do {
            var_s0_2 = 0;
            sceInetPrintf(saved_reg_gp - 0x7F6C);
loop_12:
            var_a0 = saved_reg_gp - 0x7F60;
            if (var_s0_2 < var_s1) {
                var_a0 = saved_reg_gp - 0x7F68;
            }
            temp_a1 = *(var_s2 + var_s0_2);
            var_s0_2 += 1;
            sceInetPrintf(var_a0, (s8 *) temp_a1);
            if (var_s0_2 < 0x10) {
                goto loop_12;
            }
            var_s0_3 = 0;
            sceInetPrintf(saved_reg_gp - 0x7F6C);
            var_v0 = var_s1 > 0;
loop_16:
            temp_v1 = var_s2 + var_s0_3;
            if (var_v0 != 0) {
                var_a1 = 0x2E;
                if ((u32) (*temp_v1 - 0x20) < 0x5FU) {
                    var_a1 = *temp_v1;
                }
                sceInetPrintf(saved_reg_gp - 0x7F5C, (s8 *) var_a1);
                var_s0_3 += 1;
                var_v0 = var_s0_3 < var_s1;
                if (var_s0_3 < 0x10) {
                    goto loop_16;
                }
            }
            var_s2 += 0x10;
            sceInetPrintf(saved_reg_gp - 0x7F70);
            var_s1 -= 0x10;
        } while (var_s1 > 0);
    }
}

/* 0x01848, 8 bytes */
void func_01848(void) {

}

/* 0x01850, 356 bytes */
void func_01850(s8 arg0) {
    s8 *var_a0;
    s8 var_a1;

    if (arg0 != 0xC) {
        if (arg0 < 0xD) {
            if (arg0 != 9) {
                if (arg0 < 0xA) {
                    if (arg0 != 8) {
                        var_a1 = arg0;
                        goto block_21;
                    }
                    sceInetPrintf(saved_reg_gp - 0x7F44);
                    return;
                }
                if (arg0 != 0xA) {
                    var_a1 = arg0;
                    goto block_21;
                }
                sceInetPrintf(saved_reg_gp - 0x7F50);
                return;
            }
            sceInetPrintf(saved_reg_gp - 0x7F4C);
            return;
        }
        if (arg0 != 0x22) {
            if (arg0 < 0x23) {
                if (arg0 != 0xD) {
                    var_a1 = arg0;
                    goto block_21;
                }
                sceInetPrintf(saved_reg_gp - 0x7F48);
                return;
            }
            if (arg0 != 0x5C) {
                var_a1 = arg0;
block_21:
                if (!(var_a1 & 0xE0) || (var_a1 == 0x7F) || (var_a1 & 0x80)) {
                    var_a0 = saved_reg_gp - 0x7F3C;
                    var_a1 = arg0 & 0xFF;
                } else {
                    var_a0 = saved_reg_gp - 0x7F5C;
                }
                sceInetPrintf(var_a0, (s8 *) var_a1);
                return;
            }
            sceInetPrintf(saved_reg_gp - 0x7F54);
            return;
        }
        sceInetPrintf(saved_reg_gp - 0x7F58);
        return;
    }
    sceInetPrintf(saved_reg_gp - 0x7F40);
}

/* 0x019b4, 68 bytes */
void func_019B4(s8 *arg0) {
    s8 *var_s0;

    var_s0 = arg0;
loop_2:
    if (*var_s0 != 0) {
        func_01850((s8) (u8) *var_s0);
        var_s0 += 1;
        goto loop_2;
    }
}

/* 0x019f8, 156 bytes */
void func_019F8(s32 arg0) {
    switch (arg0) {                                 // irregular
    case 1:
        sceInetPrintf(saved_reg_gp - 0x7F34, (s8 *) arg0);
        return;
    case 6:
        sceInetPrintf(saved_reg_gp - 0x7F2C, (s8 *) arg0);
        return;
    case 17:
        sceInetPrintf(saved_reg_gp - 0x7F24, (s8 *) arg0);
        return;
    default:
        sceInetPrintf(saved_reg_gp - 0x7F1C, (s8 *) arg0);
        return;
    }
}

/* 0x01a94, 788 bytes */
void func_01A94(s8 *arg0, void *arg1, u8 arg2) {
    s32 var_s2;
    s8 *var_a0;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u8 temp_v1;
    u8 var_a1;
    void *temp_a1;
    void *temp_a1_2;

    sceInetPrintf(saved_reg_gp - 0x7F34);
    if (saved_reg_gp->unk-7B80 & 2) {
        sceInetPrintf(saved_reg_gp - 0x7F74);
        temp_a1 = arg0 + 0x10;
        func_01530((arg0->unk10 << 0x18) | (temp_a1->unk1 << 0x10) | (temp_a1->unk2 << 8) | temp_a1->unk3, temp_a1);
        sceInetPrintf(saved_reg_gp - 0x7F14);
        temp_a1_2 = arg0 + 0xC;
        func_01530((arg0->unkC << 0x18) | (temp_a1_2->unk1 << 0x10) | (temp_a1_2->unk2 << 8) | temp_a1_2->unk3, temp_a1_2);
    }
    temp_v1 = arg1->unk0;
    switch (temp_v1) {                              // switch 1; irregular
    case 0:                                         // switch 1
        temp_v0 = arg1->unk6;
        var_a0 = " ECHO_REPLY-0x%04x";
        var_a1 = ((temp_v0 << 8) & 0xFF00) | (temp_v0 >> 8);
block_29:
        var_s2 = arg2 - 8;
        sceInetPrintf(var_a0, (s8 *) var_a1);
        break;
    case 8:                                         // switch 1
        temp_v0_2 = arg1->unk6;
        var_a0 = " ECHO_REQUEST-0x%04x";
        var_a1 = ((temp_v0_2 << 8) & 0xFF00) | (temp_v0_2 >> 8);
        goto block_29;
    case 11:                                        // switch 1
        var_s2 = arg2 - 8;
        sceInetPrintf(" TIME_EXCEEDED");
        break;
    case 3:                                         // switch 1
        sceInetPrintf(" DEST_UNREACH,");
        var_a1 = arg1->unk1;
        switch (var_a1) {                           // switch 2
        case 0:                                     // switch 2
            var_s2 = arg2 - 8;
            sceInetPrintf("NET_UNREACH", (s8 *) var_a1);
            break;
        case 1:                                     // switch 2
            var_s2 = arg2 - 8;
            sceInetPrintf("HOST_UNREACH", (s8 *) var_a1);
            break;
        case 2:                                     // switch 2
            var_s2 = arg2 - 8;
            sceInetPrintf("PROTO_UNREACH", (s8 *) var_a1);
            break;
        case 3:                                     // switch 2
            var_s2 = arg2 - 8;
            sceInetPrintf("PORT_UNREACH", (s8 *) var_a1);
            break;
        case 4:                                     // switch 2
            sceInetPrintf("FRAG_AND_DF", (s8 *) var_a1);
            temp_v0_3 = arg1->unk6;
            var_a0 = " Next-Hop-MTU=%d\n";
            var_a1 = ((temp_v0_3 << 8) & 0xFF00) | (temp_v0_3 >> 8);
            goto block_29;
        case 5:                                     // switch 2
            var_s2 = arg2 - 8;
            sceInetPrintf("SRC_HOST_FAILED", (s8 *) var_a1);
            break;
        case 6:                                     // switch 2
            var_s2 = arg2 - 8;
            sceInetPrintf("DST_NET_UNKNOWN", (s8 *) var_a1);
            break;
        case 7:                                     // switch 2
            var_s2 = arg2 - 8;
            sceInetPrintf("DST_HOST_UNKNOWN", (s8 *) var_a1);
            break;
        case 8:                                     // switch 2
            var_s2 = arg2 - 8;
            sceInetPrintf("SRC_HOST_ISOLATED", (s8 *) var_a1);
            break;
        case 9:                                     // switch 2
            var_s2 = arg2 - 8;
            sceInetPrintf("NET_ADMIN_PROHIBITED", (s8 *) var_a1);
            break;
        case 10:                                    // switch 2
            var_s2 = arg2 - 8;
            sceInetPrintf("NET_HOST_PROHIBITED", (s8 *) var_a1);
            break;
        case 11:                                    // switch 2
            var_s2 = arg2 - 8;
            sceInetPrintf(saved_reg_gp - 0x7F10, (s8 *) var_a1);
            break;
        case 12:                                    // switch 2
            var_s2 = arg2 - 8;
            sceInetPrintf("HOST_TOS", (s8 *) var_a1);
            break;
        default:                                    // switch 2
            var_a0 = saved_reg_gp - 0x7F08;
            goto block_29;
        }
        break;
    default:                                        // switch 1
        var_a1 = arg1->unk0;
        var_a0 = saved_reg_gp - 0x7F00;
        goto block_29;
    }
    if (var_s2 > 0) {
        sceInetPrintf(saved_reg_gp - 0x7EF8, (s8 *) var_s2);
    }
}

/* 0x01da8, 480 bytes */
void func_01DA8(s8 *arg0, void *arg1, u8 arg2) {
    s32 temp_s2;
    u8 temp_v0;
    u8 temp_v1;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a2;

    sceInetPrintf(saved_reg_gp - 0x7EF0);
    if (saved_reg_gp->unk-7B80 & 2) {
        sceInetPrintf(saved_reg_gp - 0x7F74);
        temp_a1 = arg0 + 0x10;
        func_01530((arg0->unk10 << 0x18) | (temp_a1->unk1 << 0x10) | (temp_a1->unk2 << 8) | temp_a1->unk3, temp_a1);
        sceInetPrintf(saved_reg_gp - 0x7F14);
        temp_a1_2 = arg0 + 0xC;
        func_01530((arg0->unkC << 0x18) | (temp_a1_2->unk1 << 0x10) | (temp_a1_2->unk2 << 8) | temp_a1_2->unk3, temp_a1_2);
    }
    temp_v1 = arg1->unk0;
    switch (temp_v1) {                              // irregular
    case 17:
        sceInetPrintf(" MEMBERSHIP_QUERY");
        break;
    case 18:
        sceInetPrintf(" V1_MEMBERSHIP_REPORT");
        break;
    case 22:
        sceInetPrintf(" V2_MEMBERSHIP_REPORT");
        break;
    case 23:
        sceInetPrintf(" LEAVE_GROUP");
        break;
    default:
        sceInetPrintf(saved_reg_gp - 0x7F00, (s8 *) arg1->unk0);
        break;
    }
    temp_v0 = arg1->unk1;
    if (temp_v0 != 0) {
        sceInetPrintf(" code=%d", (s8 *) temp_v0);
    }
    temp_a2 = arg1 + 4;
    sceInetPrintf(" group=%<IADR>", (s8 *) ((arg1->unk4 << 0x18) | (temp_a2->unk1 << 0x10) | (temp_a2->unk2 << 8) | temp_a2->unk3), (u8) temp_a2);
    temp_s2 = arg2 - 8;
    if (temp_s2 > 0) {
        sceInetPrintf(saved_reg_gp - 0x7EF8, (s8 *) temp_s2);
    }
}

/* 0x01f88, 876 bytes */
void func_01F88(s8 *arg0, void *arg1, u8 arg2) {
    s32 temp_a1_3;
    s32 temp_s3;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u8 temp_a0;
    u8 temp_v1;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_s2;
    void *var_s0;

    sceInetPrintf(saved_reg_gp - 0x7F2C);
    temp_a1 = arg0 + 0x10;
    if (saved_reg_gp->unk-7B80 & 2) {
        func_01530((arg0->unk10 << 0x18) | (temp_a1->unk1 << 0x10) | (temp_a1->unk2 << 8) | temp_a1->unk3, temp_a1);
        sceInetPrintf(saved_reg_gp - 0x7EE8);
    }
    temp_v0 = arg1->unk2;
    func_015C0(((temp_v0 << 8) & 0xFF00) | (temp_v0 >> 8));
    sceInetPrintf(saved_reg_gp - 0x7F14);
    if (saved_reg_gp->unk-7B80 & 2) {
        temp_a1_2 = arg0 + 0xC;
        func_01530((arg0->unkC << 0x18) | (temp_a1_2->unk1 << 0x10) | (temp_a1_2->unk2 << 8) | temp_a1_2->unk3, temp_a1_2);
        sceInetPrintf(saved_reg_gp - 0x7EE8);
    }
    temp_v0_2 = arg1->unk0;
    func_015C0(((temp_v0_2 << 8) & 0xFF00) | (temp_v0_2 >> 8));
    temp_a2 = arg1 + 4;
    sceInetPrintf(saved_reg_gp - 0x7EE4, (s8 *) ((arg1->unk4 << 0x18) | (temp_a2->unk1 << 0x10) | (temp_a2->unk2 << 8) | temp_a2->unk3), (u8) temp_a2);
    temp_a2_2 = arg1 + 8;
    if (arg1->unkD & 0x10) {
        sceInetPrintf(saved_reg_gp - 0x7EDC, (s8 *) ((arg1->unk8 << 0x18) | (temp_a2_2->unk1 << 0x10) | (temp_a2_2->unk2 << 8) | temp_a2_2->unk3), (u8) temp_a2_2);
    }
    if (arg1->unkD & 0x20) {
        temp_v0_3 = arg1->unk12;
        sceInetPrintf(saved_reg_gp - 0x7ED4, (s8 *) (((temp_v0_3 << 8) & 0xFF00) | (temp_v0_3 >> 8)));
    }
    if (arg1->unkD & 8) {
        sceInetPrintf(saved_reg_gp - 0x7ECC);
    }
    if (arg1->unkD & 4) {
        sceInetPrintf(saved_reg_gp - 0x7EC4);
    }
    if (arg1->unkD & 2) {
        sceInetPrintf(saved_reg_gp - 0x7EBC);
    }
    if (arg1->unkD & 1) {
        sceInetPrintf(saved_reg_gp - 0x7EB4);
    }
    temp_v0_4 = arg1->unkE;
    sceInetPrintf(saved_reg_gp - 0x7EAC, (s8 *) (((temp_v0_4 << 8) & 0xFF00) | (temp_v0_4 >> 8)));
    var_s0 = arg1 + 0x14;
    temp_s2 = var_s0 + (((u8) arg1->unkC >> 4) * 4);
    if ((u32) var_s0 < (u32) temp_s2) {
loop_18:
        temp_a0 = var_s0->unk0;
        if (temp_a0 != 0) {
            if (temp_a0 == 1) {
                var_s0 += 1;
                goto block_28;
            }
            temp_a1_3 = temp_s2 - var_s0;
            if ((temp_a1_3 >= 2) && ((u8) var_s0->unk1 >= 2U)) {
                temp_v1 = var_s0->unk1;
                if (temp_a1_3 >= (s32) temp_v1) {
                    if ((temp_a0 == 2) && (temp_v1 == 4)) {
                        sceInetPrintf(saved_reg_gp - 0x7EA4, (s8 *) ((var_s0->unk2 << 8) | var_s0->unk3));
                    }
                    var_s0 += var_s0->unk1;
block_28:
                    if ((u32) var_s0 < (u32) temp_s2) {
                        goto loop_18;
                    }
                }
            }
        }
    }
    temp_s3 = arg2 - (((u8) arg1->unkC >> 4) * 4);
    if (temp_s3 > 0) {
        sceInetPrintf(saved_reg_gp - 0x7EF8, (s8 *) temp_s3);
    }
}

/* 0x022f4, 308 bytes */
void func_022F4(s8 *arg0, void *arg1, u8 arg2) {
    s32 temp_s0;
    u16 temp_v0;
    u16 temp_v0_2;
    void *temp_a1;
    void *temp_a1_2;

    sceInetPrintf(saved_reg_gp - 0x7F24);
    temp_a1 = arg0 + 0x10;
    if (saved_reg_gp->unk-7B80 & 2) {
        func_01530((arg0->unk10 << 0x18) | (temp_a1->unk1 << 0x10) | (temp_a1->unk2 << 8) | temp_a1->unk3, temp_a1);
        sceInetPrintf(saved_reg_gp - 0x7EE8);
    }
    temp_v0 = arg1->unk2;
    func_015C0(((temp_v0 << 8) & 0xFF00) | (temp_v0 >> 8));
    sceInetPrintf(saved_reg_gp - 0x7F14);
    temp_a1_2 = arg0 + 0xC;
    if (saved_reg_gp->unk-7B80 & 2) {
        func_01530((arg0->unkC << 0x18) | (temp_a1_2->unk1 << 0x10) | (temp_a1_2->unk2 << 8) | temp_a1_2->unk3, temp_a1_2);
        sceInetPrintf(saved_reg_gp - 0x7EE8);
    }
    temp_v0_2 = arg1->unk0;
    func_015C0(((temp_v0_2 << 8) & 0xFF00) | (temp_v0_2 >> 8));
    temp_s0 = arg2 - 8;
    if (temp_s0 > 0) {
        sceInetPrintf(saved_reg_gp - 0x7EF8, (s8 *) temp_s0);
    }
}

/* 0x02428, 944 bytes */
void func_02428(s8 *arg0, s8 *arg1, s32 arg2) {
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s5;
    s32 var_a2;
    s32 var_s0;
    s8 *var_a0;
    s8 *var_a0_2;
    s8 *var_a1;
    s8 *var_s3;
    s8 *var_v1;
    u16 temp_v1;
    u16 temp_v1_2;
    u8 *var_s1;
    u8 temp_a1;
    u8 temp_s4;
    u8 temp_v1_3;
    u8 temp_v1_4;
    void *temp_a1_2;
    void *temp_a1_3;
    void *var_a2_2;
    void *var_s3_2;

    var_a1 = arg1;
    var_a2 = arg2;
    var_s3 = arg0;
    if (var_s3 == NULL) {
        var_s3 = var_a1->unk10;
        var_v1 = var_a1;
        var_a2 = var_a1->unk14 - var_s3;
        if (var_a1 != NULL) {
            do {
                var_v1 = *var_v1;
            } while (var_v1 != NULL);
        }
    }
    temp_v1 = var_s3->unk2;
    temp_s0 = (var_s3->unk0 & 0xF) * 4;
    temp_s4 = (((temp_v1 << 8) & 0xFF00) | (temp_v1 >> 8)) - temp_s0;
    var_s3_2 = var_s3 + temp_s0;
    temp_v1_2 = var_s3->unk6;
    temp_a2 = var_a2 - temp_s0;
    temp_s5 = ((temp_v1_2 << 8) & 0xFF00) | (temp_v1_2 >> 8);
    if (temp_a2 <= 0) {
        var_a1 = var_a1->unk0;
        var_s3_2 = var_a1->unk10;
    }
    if (temp_s5 & 0x4000) {
        var_a0 = saved_reg_gp - 0x7E9C;
        goto block_9;
    }
    if (temp_s5 & 0x2000) {
        var_a0 = saved_reg_gp - 0x7E98;
block_9:
        sceInetPrintf(var_a0, var_a1, (u8) temp_a2);
    }
    if (saved_reg_gp->unk-7B80 & 0x100) {
        sceInetPrintf(saved_reg_gp - 0x7E94, (s8 *) var_s3->unk8);
    }
    temp_s0_2 = temp_s0 - 0x14;
    if (temp_s0_2 > 0) {
        var_s1 = var_s3 + 0x14;
        if ((temp_s0_2 != 4) || (var_s3->unk14 != 0x94) || (var_s1->unk1 != temp_s0_2) || (var_s1->unk2 != 0) || (var_a0_2 = saved_reg_gp - 0x7E8C, (var_s1->unk3 != 0))) {
            sceInetPrintf(saved_reg_gp - 0x7E84);
            var_s0 = temp_s0_2 - 1;
            if (temp_s0_2 > 0) {
                do {
                    temp_a1 = *var_s1;
                    var_a2_2 = saved_reg_gp - 0x7E80;
                    var_s1 += 1;
                    if (var_s0 > 0) {
                        var_a2_2 = saved_reg_gp - 0x7F74;
                    }
                    sceInetPrintf(saved_reg_gp - 0x7F7C, (s8 *) temp_a1, (u8) var_a2_2);
                    var_s0 -= 1;
                } while (var_s0 > 0);
            }
            var_a0_2 = saved_reg_gp - 0x7E7C;
        }
        sceInetPrintf(var_a0_2);
    }
    if (temp_s5 & 0x1FFF) {
        temp_v1_3 = var_s3->unk9;
        switch (temp_v1_3) {                        // switch 1; irregular
        case 1:                                     // switch 1
            sceInetPrintf(saved_reg_gp - 0x7F34);
            break;
        case 6:                                     // switch 1
            sceInetPrintf(saved_reg_gp - 0x7E78);
            break;
        case 17:                                    // switch 1
            sceInetPrintf(saved_reg_gp - 0x7E74);
            break;
        default:                                    // switch 1
            sceInetPrintf(saved_reg_gp - 0x7E70, (s8 *) var_s3->unk9);
            break;
        }
        sceInetPrintf(" off=%d %dB", (s8 *) ((temp_s5 & 0x1FFF) * 8), temp_s4);
        if (saved_reg_gp->unk-7B80 & 2) {
            sceInetPrintf(saved_reg_gp - 0x7F74);
            temp_a1_2 = var_s3 + 0x10;
            func_01530((var_s3->unk10 << 0x18) | (temp_a1_2->unk1 << 0x10) | (temp_a1_2->unk2 << 8) | temp_a1_2->unk3, temp_a1_2);
            sceInetPrintf(saved_reg_gp - 0x7F14);
            temp_a1_3 = var_s3 + 0xC;
            func_01530((var_s3->unkC << 0x18) | (temp_a1_3->unk1 << 0x10) | (temp_a1_3->unk2 << 8) | temp_a1_3->unk3, temp_a1_3);
        }
    } else {
        temp_v1_4 = var_s3->unk9;
        switch (temp_v1_4) {                        // switch 2; irregular
        case 1:                                     // switch 2
            func_01A94(var_s3, var_s3_2, temp_s4);
            return;
        case 2:                                     // switch 2
            func_01DA8(var_s3, var_s3_2, temp_s4);
            return;
        case 6:                                     // switch 2
            func_01F88(var_s3, var_s3_2, temp_s4);
            return;
        case 17:                                    // switch 2
            func_022F4(var_s3, var_s3_2, temp_s4);
            return;
        default:                                    // switch 2
            sceInetPrintf("IP-0x%x %dB", (s8 *) var_s3->unk9, temp_s4);
            return;
        }
    }
}

/* 0x027d8, 544 bytes */
void func_027D8(s32 arg0, s8 *arg1) {
    s8 *var_v1;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u32 temp_v1;
    void *temp_a1;
    void *temp_a1_2;

    var_v1 = saved_reg_gp - 0x7E80;
    if ((arg0 & 0xFFFF) == 0x8035) {
        var_v1 = saved_reg_gp - 0x7E60;
    }
    sceInetPrintf(saved_reg_gp - 0x7E68, var_v1);
    temp_v0 = arg1->unk6;
    temp_v1 = ((temp_v0 << 8) & 0xFF00) | (temp_v0 >> 8);
    switch (temp_v1) {                              // irregular
    case 1:
        sceInetPrintf(saved_reg_gp - 0x7E5C);
        break;
    case 2:
        sceInetPrintf(saved_reg_gp - 0x7E58);
        break;
    case 3:
        sceInetPrintf(saved_reg_gp - 0x7E54);
        break;
    case 4:
        sceInetPrintf(saved_reg_gp - 0x7E4C);
        break;
    default:
        temp_v0_2 = arg1->unk6;
        sceInetPrintf(saved_reg_gp - 0x7F08, (s8 *) (((temp_v0_2 << 8) & 0xFF00) | (temp_v0_2 >> 8)));
        break;
    }
    temp_v0_3 = arg1->unk6;
    if (((((temp_v0_3 << 8) & 0xFF00) | (temp_v0_3 >> 8)) == 2) || (saved_reg_gp->unk-7B80 & 2)) {
        sceInetPrintf(saved_reg_gp - 0x7E44);
        func_01574(arg1 + 8);
        sceInetPrintf(saved_reg_gp - 0x7EE8);
        temp_a1 = arg1 + 0xE;
        func_01530((arg1->unkE << 0x18) | (temp_a1->unk1 << 0x10) | (temp_a1->unk2 << 8) | temp_a1->unk3, temp_a1);
    }
    temp_v0_4 = arg1->unk6;
    if (((((temp_v0_4 << 8) & 0xFF00) | (temp_v0_4 >> 8)) == 1) || (saved_reg_gp->unk-7B80 & 2)) {
        sceInetPrintf(saved_reg_gp - 0x7E3C);
        func_01574(arg1 + 0x12);
        sceInetPrintf(saved_reg_gp - 0x7EE8);
        temp_a1_2 = arg1 + 0x18;
        func_01530((arg1->unk18 << 0x18) | (temp_a1_2->unk1 << 0x10) | (temp_a1_2->unk2 << 8) | temp_a1_2->unk3, temp_a1_2);
        sceInetPrintf(saved_reg_gp - 0x7F74);
    }
}

/* 0x029f8, 400 bytes */
void func_029F8(s8 *arg0, s8 *arg1) {
    s32 temp_a0;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s1;
    s32 var_s2;
    s8 *temp_s3;
    s8 *temp_s4;
    s8 *temp_v0_2;
    s8 *var_a0;
    s8 *var_s0;
    s8 *var_s3;
    u16 temp_v0_3;
    u8 temp_s1;

    var_s0 = arg1;
    var_s1 = 0;
    temp_s3 = var_s0->unk10;
    var_a0 = var_s0;
    temp_s4 = temp_s3;
    if (var_s0 != NULL) {
        do {
            temp_v0 = var_a0->unk14;
            temp_v1 = var_a0->unk10;
            var_a0 = var_a0->unk0;
            var_s1 += temp_v0 - temp_v1;
        } while (var_a0 != NULL);
    }
    sceInetPrintf("%<TIME> %s ", arg0, (u8) arg0);
    temp_s2 = var_s0->unk14 - var_s0->unk10;
    if (saved_reg_gp->unk-7B80 & 2) {
        func_01574(temp_s4);
        sceInetPrintf(saved_reg_gp - 0x7F14);
        func_01574(temp_s4 + 6);
        sceInetPrintf(saved_reg_gp - 0x7F74);
    }
    temp_s1 = var_s1 - 0xE;
    var_s2 = temp_s2 - 0xE;
    var_s3 = temp_s3 + 0xE;
    if (var_s2 <= 0) {
        var_s0 = var_s0->unk0;
        temp_v0_2 = var_s0->unk10;
        var_s2 = var_s0->unk14 - temp_v0_2;
        var_s3 = temp_v0_2;
    }
    temp_v0_3 = temp_s4->unkC;
    temp_v1_2 = ((temp_v0_3 << 8) & 0xFF00) | (temp_v0_3 >> 8);
    temp_a0 = temp_v1_2 & 0xFFFF;
    switch (temp_a0) {                              // irregular
    case 0x800:
        func_02428(var_s3, var_s0, var_s2, temp_s1);
        break;
    case 0x806:
        // fallthrough
    case 0x8035:
        func_027D8(temp_v1_2, var_s3);
        break;
    default:
        sceInetPrintf("0x%x %dB", (s8 *) temp_v1_2, temp_s1);
        break;
    }
    sceInetPrintf(saved_reg_gp - 0x7F70);
}

/* 0x02b88, 564 bytes */
void func_02B88(s32 arg0) {
    switch (arg0) {                                 // irregular
    case 0:
        sceInetPrintf(saved_reg_gp - 0x7E34, (s8 *) arg0);
        return;
    case -500:
        sceInetPrintf(saved_reg_gp - 0x7E30, (s8 *) arg0);
        return;
    case -501:
        sceInetPrintf(saved_reg_gp - 0x7E28, (s8 *) arg0);
        return;
    case -503:
        sceInetPrintf("link-down", (s8 *) arg0);
        return;
    case -504:
        sceInetPrintf("insufficient-resources", (s8 *) arg0);
        return;
    case -505:
        sceInetPrintf("local-socket-unspecified", (s8 *) arg0);
        return;
    case -506:
        sceInetPrintf("foreign-socket-unspecified", (s8 *) arg0);
        return;
    case -507:
        sceInetPrintf("connection-already-exists", (s8 *) arg0);
        return;
    case -508:
        sceInetPrintf("connection-does-not-exist", (s8 *) arg0);
        return;
    case -509:
        sceInetPrintf("connection-closing", (s8 *) arg0);
        return;
    case -510:
        sceInetPrintf("connection-reset", (s8 *) arg0);
        return;
    case -511:
        sceInetPrintf("connection-refused", (s8 *) arg0);
        return;
    case -515:
        sceInetPrintf("host-not-found", (s8 *) arg0);
        return;
    case -516:
        sceInetPrintf("try-again", (s8 *) arg0);
        return;
    case -517:
        sceInetPrintf("no-recovery", (s8 *) arg0);
        return;
    case -518:
        sceInetPrintf(saved_reg_gp - 0x7E20, (s8 *) arg0);
        return;
    default:
        sceInetPrintf(saved_reg_gp - 0x7F08, (s8 *) arg0);
        return;
    }
}

/* 0x02dbc, 212 bytes */
u8 *func_02DBC(? *arg0, u8 *arg1) {
    s8 temp_a0;
    u8 *var_s1;
    u8 var_s0;
    u8 var_v0;

    var_s0 = *arg1;
    var_s1 = arg1 + 1;
    if (var_s0 != 0) {
loop_2:
        var_v0 = var_s0;
        if ((var_s0 & 0xC0) == 0xC0) {
            func_02DBC(arg0, arg0 + (((var_s0 & ~0xC0) << 8) | *var_s1));
            return var_s1 + 1;
        }
loop_5:
        var_s0 -= 1;
        if ((s32) var_v0 > 0) {
            temp_a0 = *var_s1;
            var_s1 += 1;
            func_01850(temp_a0);
            var_v0 = var_s0;
            goto loop_5;
        }
        if ((u8) *var_s1 != 0) {
            func_01850(0x2E);
        }
        var_s0 = (u8) *var_s1;
        var_s1 += 1;
        if (var_s0 == 0) {
            goto block_9;
        }
        goto loop_2;
    }
block_9:
    return var_s1;
}

/* 0x02e90, 756 bytes */
void *func_02E90(u8 *arg0, s16 *arg1) {
    s16 temp_v0;

    temp_v0 = (arg0->unk0 << 8) | arg0->unk1;
    *arg1 = temp_v0;
    switch (temp_v0) {                              // irregular
    case 0x1:
        sceInetPrintf(saved_reg_gp - 0x7E18);
        return arg0 + 2;
    case 0x2:
        sceInetPrintf(saved_reg_gp - 0x7E14);
        return arg0 + 2;
    case 0x3:
        sceInetPrintf(saved_reg_gp - 0x7E10);
        return arg0 + 2;
    case 0x4:
        sceInetPrintf(saved_reg_gp - 0x7E0C);
        return arg0 + 2;
    case 0x5:
        sceInetPrintf(saved_reg_gp - 0x7E08);
        return arg0 + 2;
    case 0x6:
        sceInetPrintf(saved_reg_gp - 0x7E00);
        return arg0 + 2;
    case 0x7:
        sceInetPrintf(saved_reg_gp - 0x7DFC);
        return arg0 + 2;
    case 0x8:
        sceInetPrintf(saved_reg_gp - 0x7DF8);
        return arg0 + 2;
    case 0x9:
        sceInetPrintf(saved_reg_gp - 0x7DF4);
        return arg0 + 2;
    case 0xA:
        sceInetPrintf(saved_reg_gp - 0x7DF0);
        return arg0 + 2;
    case 0xB:
        sceInetPrintf(saved_reg_gp - 0x7DE8);
        return arg0 + 2;
    case 0xC:
        sceInetPrintf(saved_reg_gp - 0x7DE4);
        return arg0 + 2;
    case 0xD:
        sceInetPrintf(saved_reg_gp - 0x7DE0);
        return arg0 + 2;
    case 0xE:
        sceInetPrintf(saved_reg_gp - 0x7DD8);
        return arg0 + 2;
    case 0xF:
        sceInetPrintf(saved_reg_gp - 0x7DD0);
        return arg0 + 2;
    case 0x10:
        sceInetPrintf(saved_reg_gp - 0x7DCC);
        return arg0 + 2;
    case 0xFC:
        sceInetPrintf(saved_reg_gp - 0x7DC8);
        return arg0 + 2;
    case 0xFD:
        sceInetPrintf(saved_reg_gp - 0x7DC0);
        return arg0 + 2;
    case 0xFE:
        sceInetPrintf(saved_reg_gp - 0x7DB8);
        return arg0 + 2;
    case 0xFF:
        sceInetPrintf(saved_reg_gp - 0x7DB0);
        return arg0 + 2;
    default:
        sceInetPrintf(saved_reg_gp - 0x7F88, (s8 *) ((arg0->unk0 << 8) | arg0->unk1));
        return arg0 + 2;
    }
}

/* 0x03184, 256 bytes */
u8 *func_03184(void *arg0, s16 *arg1) {
    s16 temp_v0;

    temp_v0 = (arg0->unk0 << 8) | arg0->unk1;
    *arg1 = temp_v0;
    switch (temp_v0) {                              // irregular
    case 0x1:
        sceInetPrintf(saved_reg_gp - 0x7DAC);
        return arg0 + 2;
    case 0x2:
        sceInetPrintf(saved_reg_gp - 0x7DA8);
        return arg0 + 2;
    case 0x3:
        sceInetPrintf(saved_reg_gp - 0x7DA4);
        return arg0 + 2;
    case 0x4:
        sceInetPrintf(saved_reg_gp - 0x7DA0);
        return arg0 + 2;
    case 0xFF:
        sceInetPrintf(saved_reg_gp - 0x7DB0);
        return arg0 + 2;
    default:
        sceInetPrintf(saved_reg_gp - 0x7F88, (s8 *) ((arg0->unk0 << 8) | arg0->unk1));
        return arg0 + 2;
    }
}

/* 0x03284, 120 bytes */
u8 *func_03284(u8 *arg0, s32 arg1) {
    s32 var_s0;
    u8 *var_s1;
    u8 temp_a1;
    u8 var_a2;

    var_s1 = arg0;
    sceInetPrintf(saved_reg_gp - 0x7F74);
    var_s0 = arg1 - 1;
    if (arg1 > 0) {
        do {
            temp_a1 = *var_s1;
            var_a2 = saved_reg_gp - 0x7E80;
            var_s1 += 1;
            if (var_s0 > 0) {
                var_a2 = saved_reg_gp - 0x7F74;
            }
            sceInetPrintf(saved_reg_gp - 0x7F7C, (s8 *) temp_a1, var_a2);
            var_s0 -= 1;
        } while (var_s0 > 0);
    }
    return var_s1;
}

/* 0x032fc, 1152 bytes */
void func_032FC(? *arg0, s32 arg1) {
    s16 sp18;
    s16 sp1A;
    s32 temp_a0;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_v1_4;
    s32 var_s2;
    s32 var_s3;
    s8 *temp_s0;
    s8 *temp_s0_2;
    s8 *temp_s3_2;
    s8 *var_a0;
    s8 *var_a1;
    s8 *var_a1_2;
    s8 *var_a1_3;
    s8 *var_a1_4;
    s8 *var_a1_5;
    u16 temp_a2;
    u16 temp_a2_2;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u32 temp_a1;
    u32 temp_a2_3;
    u32 temp_s0_3;
    u8 *temp_s1;
    u8 *temp_s1_3;
    u8 *temp_s1_6;
    u8 *temp_v0;
    u8 *var_s1;
    u8 temp_a1_2;
    u8 temp_a2_4;
    u8 temp_s7;
    void *temp_s1_2;
    void *temp_s1_4;
    void *temp_s1_5;

    if ((arg1 - 0xC) >= 0) {
        var_s1 = arg0 + 0xC;
        temp_v1 = arg0->unk4;
        temp_a2 = arg0->unk0;
        temp_s3 = ((temp_v1 << 8) & 0xFF00) | (temp_v1 >> 8);
        temp_v1_2 = arg0->unk6;
        temp_a2_2 = arg0->unk8;
        temp_s7 = ((temp_v1_2 << 8) & 0xFF00) | (temp_v1_2 >> 8);
        temp_a2_3 = temp_a2_2 >> 8;
        temp_v1_3 = arg0->unkA;
        temp_s6 = ((temp_a2_2 << 8) & 0xFF00) | temp_a2_3;
        temp_s5 = ((temp_v1_3 << 8) & 0xFF00) | (temp_v1_3 >> 8);
        sceInetPrintf(saved_reg_gp - 0x7D9C, (s8 *) (((temp_a2 << 8) & 0xFF00) | (temp_a2 >> 8)), (u8) temp_a2_3);
        var_a1 = saved_reg_gp - 0x7D90;
        if (arg0->unk2 & 0x80) {
            var_a1 = "response";
        }
        sceInetPrintf(saved_reg_gp - 0x7D94, var_a1);
        temp_v1_4 = ((u16) arg0->unk2 >> 3) & 0xF;
        switch (temp_v1_4) {                        // switch 1; irregular
        case 0:                                     // switch 1
            var_a0 = saved_reg_gp - 0x7D88;
block_12:
            sceInetPrintf(var_a0);
            break;
        case 1:                                     // switch 1
            var_a0 = saved_reg_gp - 0x7D80;
            goto block_12;
        case 2:                                     // switch 1
            var_a0 = saved_reg_gp - 0x7D78;
            goto block_12;
        }
        var_a1_2 = saved_reg_gp - 0x7E80;
        temp_s0 = saved_reg_gp - 0x7D70;
        if (arg0->unk2 & 4) {
            var_a1_2 = saved_reg_gp - 0x7D6C;
        }
        sceInetPrintf(temp_s0, var_a1_2);
        var_a1_3 = saved_reg_gp - 0x7E80;
        if (arg0->unk2 & 2) {
            var_a1_3 = saved_reg_gp - 0x7D68;
        }
        sceInetPrintf(temp_s0, var_a1_3);
        var_a1_4 = saved_reg_gp - 0x7E80;
        if (arg0->unk2 & 1) {
            var_a1_4 = saved_reg_gp - 0x7D64;
        }
        sceInetPrintf(temp_s0, var_a1_4);
        var_a1_5 = saved_reg_gp - 0x7E80;
        if (arg0->unk2 & 0x8000) {
            var_a1_5 = saved_reg_gp - 0x7D60;
        }
        sceInetPrintf(temp_s0, var_a1_5);
        temp_a1 = ((u16) arg0->unk2 >> 8) & 0xF;
        switch (temp_a1) {                          // switch 2
        case 1:                                     // switch 2
            sceInetPrintf(" format-err", (s8 *) temp_a1);
            break;
        case 2:                                     // switch 2
            sceInetPrintf(" server-fail", (s8 *) temp_a1);
            break;
        case 3:                                     // switch 2
            sceInetPrintf(" name-err", (s8 *) temp_a1);
            break;
        case 4:                                     // switch 2
            sceInetPrintf(" not-impl", (s8 *) temp_a1);
            break;
        case 5:                                     // switch 2
            sceInetPrintf(" refused", (s8 *) temp_a1);
            break;
        default:                                    // switch 2
            sceInetPrintf(saved_reg_gp - 0x7D5C, (s8 *) temp_a1);
            // fallthrough
            break;
        }
        sceInetPrintf(" QDC=%d ANC=%d NSC=%d ARC=%d\n", (s8 *) temp_s3, temp_s7, (? *) temp_s6);
        temp_s2 = temp_s7 + temp_s6 + temp_s5;
        var_s3 = temp_s3 - 1;
        if (temp_s3 > 0) {
            temp_s0_2 = saved_reg_gp - 0x7F74;
            do {
                sceInetPrintf(temp_s0_2);
                temp_s1 = func_02DBC(arg0, var_s1);
                sceInetPrintf(temp_s0_2);
                temp_s1_2 = func_02E90(temp_s1, &sp18);
                sceInetPrintf(temp_s0_2);
                var_s1 = func_03184(temp_s1_2, &sp1A);
                sceInetPrintf(saved_reg_gp - 0x7F70);
                var_s3 -= 1;
            } while (var_s3 > 0);
        }
        var_s2 = temp_s2 - 1;
        if (temp_s2 > 0) {
            temp_s3_2 = saved_reg_gp - 0x7F74;
            do {
                sceInetPrintf(temp_s3_2);
                temp_s1_3 = func_02DBC(arg0, var_s1);
                sceInetPrintf(temp_s3_2);
                temp_s1_4 = func_02E90(temp_s1_3, &sp18);
                sceInetPrintf(temp_s3_2);
                temp_v0 = func_03184(temp_s1_4, &sp1A);
                temp_a2_4 = temp_v0->unk3;
                temp_s1_5 = temp_v0 + 4;
                sceInetPrintf(saved_reg_gp - 0x7D58, (s8 *) ((temp_v0->unk0 << 0x18) | (temp_v0->unk1 << 0x10) | (temp_v0->unk2 << 8) | temp_a2_4), temp_a2_4);
                temp_s1_6 = temp_s1_5 + 2;
                temp_a0 = (temp_v0->unk4 << 8) | temp_s1_5->unk1;
                if ((u16) sp1A == 1) {
                    if (((u16) sp18 == (u16) sp1A) && (temp_a0 == 4)) {
                        temp_a1_2 = temp_s1_6->unk3;
                        var_s1 = temp_s1_6 + 4;
                        temp_s0_3 = (temp_s1_5->unk2 << 0x18) | (temp_s1_6->unk1 << 0x10) | (temp_s1_6->unk2 << 8) | temp_a1_2;
                        sceInetPrintf(temp_s3_2, (s8 *) temp_a1_2);
                        func_01530(temp_s0_3);
                    } else if (((u16) sp18 == 2) || ((u16) sp18 == 5)) {
                        sceInetPrintf(saved_reg_gp - 0x7F74, (s8 *) temp_a0);
                        var_s1 = func_02DBC(arg0, temp_s1_6);
                    } else {
                        goto block_42;
                    }
                } else {
block_42:
                    var_s1 = func_03284(temp_s1_6, temp_a0);
                }
                sceInetPrintf(saved_reg_gp - 0x7F70);
                var_s2 -= 1;
            } while (var_s2 > 0);
        }
    }
}

/* 0x03780, 292 bytes */
void func_03780(? *arg0) {
    s32 temp_a3;
    u32 temp_a3_2;
    u32 temp_hi;
    u32 temp_v0;
    void *temp_s0;

    temp_s0 = arg0 + 0x58;
    if (saved_reg_gp->unk-7B80 & 0x20) {
        sceInetPrintf("DHCP: dhcp_retransmit\n");
    }
    if (arg0->unk58 != NULL) {
        if (temp_s0->unk4 == 4) {
            arg0->unk58 = NULL;
            temp_s0->unk4 = 0;
            func_043A8(arg0);
            return;
        }
        arg0->unk58(arg0, temp_s0->unk8, temp_s0->unkC, temp_s0->unk10, temp_s0->unk14);
        temp_v0 = func_0B07C();
        temp_hi = MULTU_HI(temp_v0, 0x10624DD3);
        temp_a3 = temp_s0->unk4;
        temp_a3_2 = 4 << temp_a3;
        temp_s0->unk4 = (s32) (temp_a3 + 1);
        arg0->unkC = func_174F8(func_03780, arg0, (temp_v0 - ((temp_hi >> 7) * 0x7D0)) + ((temp_a3_2 * 0x3E8) - 0x3E8), temp_a3_2);
    }
}

/* 0x038a4, 1456 bytes */
void func_038A4(? *arg0, u8 arg1, s8 *arg2, u8 arg3, ? *arg4, s32 arg5) {
    ? *temp_a1;
    ? *temp_a2;
    ? *temp_a3;
    ? *temp_s0_3;
    ? *temp_s0_4;
    ? *temp_s1;
    ? *temp_s3;
    ? *temp_s4;
    ? *temp_t0;
    ? *temp_t1;
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *temp_v0_4;
    ? *temp_v1_4;
    ? *temp_v1_5;
    ? *var_s0_2;
    s32 temp_a0_2;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 var_s2;
    s32 var_s2_2;
    u16 *var_a0;
    u16 *var_v1;
    u16 *var_v1_2;
    u16 temp_a0;
    u16 temp_a0_4;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_7;
    u16 var_s0;
    u32 temp_a0_3;
    u32 temp_a1_2;
    u32 temp_a2_2;
    u32 temp_a3_2;
    u32 temp_t0_2;
    u8 temp_v1_10;
    u8 temp_v1_11;
    u8 temp_v1_6;
    u8 temp_v1_8;
    u8 temp_v1_9;
    void *temp_s0;
    void *temp_s0_2;

    temp_s3 = arg0->unk8;
    temp_v1 = temp_s3->unk198;
    var_s2 = arg5 + 9;
    if (temp_v1 != 0) {
        var_s2 = var_s2 + 2 + temp_v1;
    }
    var_s2_2 = var_s2 + 1;
    var_s0 = 0x134;
    if (var_s2_2 >= 0x40) {
        var_s0 = ((var_s2_2 + 3) & ~3) + 0xF4;
    }
    temp_v0 = func_09E30(NULL, var_s0);
    if (temp_v0 != NULL) {
        temp_s4 = temp_v0->unk14;
        temp_s4->unk0 = 0x44U;
        temp_s4->unk2 = 0x43U;
        temp_s4->unk4 = var_s0;
        temp_s4->unk6 = 0;
        temp_v0->unk14 = (? *) (temp_v0->unk14 + 8);
        temp_v1_2 = temp_s4->unk0;
        temp_a0 = temp_s4->unk2;
        temp_s4->unk0 = (u16) (((temp_v1_2 << 8) & 0xFF00) | (temp_v1_2 >> 8));
        temp_v1_3 = temp_s4->unk4;
        temp_s4->unk2 = (u16) (((temp_a0 << 8) & 0xFF00) | (temp_a0 >> 8));
        temp_s4->unk4 = (u16) (((temp_v1_3 << 8) & 0xFF00) | (temp_v1_3 >> 8));
        temp_s1 = temp_v0->unk14;
        func_0ADF4(temp_s1, 0xEC);
        var_a0 = NULL;
        temp_s1->unk0 = 1;
        temp_s1->unk1 = 1U;
        temp_v1_4 = temp_s1 + 4;
        temp_s1->unk2 = 6;
        temp_s1->unk4 = arg3;
        temp_v1_4->unk1 = (s8) (arg3 >> 8);
        temp_v1_4->unk2 = (s8) (arg3 >> 0x10);
        temp_v1_4->unk3 = (s8) (arg3 >> 0x18);
        temp_v1_5 = temp_s1 + 0xC;
        temp_s1->unk8 = 0U;
        temp_s1->unkA = 0U;
        temp_s1->unkC = arg1;
        temp_v1_5->unk1 = (s8) (arg1 >> 8);
        temp_v1_5->unk2 = (s8) (arg1 >> 0x10);
        temp_v1_5->unk3 = (s8) (arg1 >> 0x18);
        temp_v0_2 = temp_s1 + 0x10;
        temp_s1->unk10 = 0U;
        temp_v0_2->unk1 = 0;
        temp_v0_2->unk2 = 0;
        temp_v0_2->unk3 = 0;
        temp_v0_3 = temp_s1 + 0x14;
        temp_s1->unk14 = 0U;
        temp_v0_3->unk1 = 0;
        temp_v0_3->unk2 = 0;
        temp_v0_3->unk3 = 0;
        temp_v0_4 = temp_s1 + 0x18;
        temp_s1->unk18 = 0U;
        temp_v0_4->unk1 = 0;
        temp_v0_4->unk2 = 0;
        temp_v0_4->unk3 = 0;
        if (temp_s3 != NULL) {
            var_a0 = temp_s3 + 0x88;
        }
        var_v1 = (u16 *)2;
        temp_s1->unk1C = (u16) *var_a0;
        if (temp_s3 != NULL) {
            var_v1 = temp_s3 + 0x8A;
        }
        var_v1_2 = (u16 *)4;
        temp_s1->unk1E = (u16) *var_v1;
        if (temp_s3 != NULL) {
            var_v1_2 = temp_s3 + 0x8C;
        }
        temp_s1->unk20 = (u16) *var_v1_2;
        func_0A990(arg4, temp_s1 + 0xEC, arg5);
        temp_s0 = temp_s1 + (arg5 + 0xEC);
        temp_s0->unk0 = 0x3D;
        temp_s0_2 = temp_s0 + 1;
        temp_s0->unk1 = (s8) ((u8) temp_s1->unk2 + 1);
        temp_s0_2->unk1 = (u8) temp_s1->unk1;
        temp_s0_3 = temp_s0_2 + 1 + 1;
        func_0A990(temp_s1 + 0x1C, temp_s0_3, (s32) (u8) temp_s1->unk2);
        var_s0_2 = temp_s0_3 + (u8) temp_s1->unk2;
        if (temp_s3->unk198 != 0) {
            var_s0_2->unk0 = 0xC;
            var_s0_2->unk1 = (u8) temp_s3->unk198;
            temp_s0_4 = var_s0_2 + 1 + 1;
            func_0A990(temp_s3 + 0x98, temp_s0_4, temp_s3->unk198);
            var_s0_2 = temp_s0_4 + temp_s3->unk198;
        }
        func_0A990((? *) &D_1AA10, var_s0_2, 1);
        temp_a0_2 = var_s2_2 + 0xEC;
        if (var_s2_2 < 0x40) {
            func_0ADF4(temp_s1 + temp_a0_2, 0x40 - var_s2_2);
            var_s2_2 = 0x40;
        } else {
            temp_v0_5 = var_s2_2 & 3;
            if (temp_v0_5 != 0) {
                func_0ADF4(temp_s1 + temp_a0_2, 4 - temp_v0_5);
                var_s2_2 = (var_s2_2 + 3) & ~3;
            }
        }
        temp_a1 = temp_s1 + 4;
        temp_a2 = temp_s1 + 0xC;
        temp_a3 = temp_s1 + 0x10;
        temp_t0 = temp_s1 + 0x14;
        temp_t1 = temp_s1 + 0x18;
        temp_v0->unk14 = (? *) (temp_v0->unk14 + (var_s2_2 + 0xEC));
        temp_a0_3 = (u8) temp_s1->unk4 | (temp_a1->unk1 << 8) | (temp_a1->unk2 << 0x10) | (temp_a1->unk3 << 0x18);
        temp_v1_6 = (temp_a0_3 << 0x18) | ((temp_a0_3 & 0xFF00) << 8) | ((temp_a0_3 >> 8) & 0xFF00) | (temp_a0_3 >> 0x18);
        temp_s1->unk4 = temp_v1_6;
        temp_a1->unk1 = (u8) (temp_v1_6 >> 8);
        temp_a1->unk2 = (u8) (temp_v1_6 >> 0x10);
        temp_a1->unk3 = (u8) (temp_v1_6 >> 0x18);
        temp_v1_7 = temp_s1->unk8;
        temp_a0_4 = temp_s1->unkA;
        temp_s1->unk8 = (u16) (((temp_v1_7 << 8) & 0xFF00) | (temp_v1_7 >> 8));
        temp_s1->unkA = (u16) (((temp_a0_4 << 8) & 0xFF00) | (temp_a0_4 >> 8));
        temp_a1_2 = temp_s1->unkC | (temp_a2->unk1 << 8) | (temp_a2->unk2 << 0x10) | (temp_a2->unk3 << 0x18);
        temp_v1_8 = (temp_a1_2 << 0x18) | ((temp_a1_2 & 0xFF00) << 8) | ((temp_a1_2 >> 8) & 0xFF00) | (temp_a1_2 >> 0x18);
        temp_s1->unkC = temp_v1_8;
        temp_a2->unk1 = (u8) (temp_v1_8 >> 8);
        temp_a2->unk2 = (u8) (temp_v1_8 >> 0x10);
        temp_a2->unk3 = (u8) (temp_v1_8 >> 0x18);
        temp_a2_2 = temp_s1->unk10 | (temp_a3->unk1 << 8) | (temp_a3->unk2 << 0x10) | (temp_a3->unk3 << 0x18);
        temp_v1_9 = (temp_a2_2 << 0x18) | ((temp_a2_2 & 0xFF00) << 8) | ((temp_a2_2 >> 8) & 0xFF00) | (temp_a2_2 >> 0x18);
        temp_s1->unk10 = temp_v1_9;
        temp_a3->unk1 = (u8) (temp_v1_9 >> 8);
        temp_a3->unk2 = (u8) (temp_v1_9 >> 0x10);
        temp_a3->unk3 = (u8) (temp_v1_9 >> 0x18);
        temp_a3_2 = temp_s1->unk14 | (temp_t0->unk1 << 8) | (temp_t0->unk2 << 0x10) | (temp_t0->unk3 << 0x18);
        temp_v1_10 = (temp_a3_2 << 0x18) | ((temp_a3_2 & 0xFF00) << 8) | ((temp_a3_2 >> 8) & 0xFF00) | (temp_a3_2 >> 0x18);
        temp_s1->unk14 = temp_v1_10;
        temp_t0->unk1 = (u8) (temp_v1_10 >> 8);
        temp_t0->unk2 = (u8) (temp_v1_10 >> 0x10);
        temp_t0->unk3 = (u8) (temp_v1_10 >> 0x18);
        temp_t0_2 = temp_s1->unk18 | (temp_t1->unk1 << 8) | (temp_t1->unk2 << 0x10) | (temp_t1->unk3 << 0x18);
        temp_v1_11 = (temp_t0_2 << 0x18) | ((temp_t0_2 & 0xFF00) << 8) | ((temp_t0_2 >> 8) & 0xFF00) | (temp_t0_2 >> 0x18);
        temp_s1->unk18 = temp_v1_11;
        temp_t1->unk1 = (u8) (temp_v1_11 >> 8);
        temp_t1->unk2 = (u8) (temp_v1_11 >> 0x10);
        temp_t1->unk3 = (u8) (temp_v1_11 >> 0x18);
        temp_s4->unk6 = (s16) ~func_06200(0x11, arg1, arg2, temp_v0);
        func_0709C(temp_s3, arg1, arg2, 0x11U, 0x40, 0, temp_v0, NULL);
    }
}

/* 0x03e54, 184 bytes */
void func_03E54(? *arg0) {
    s32 temp_v1;
    s32 var_a2;
    u32 temp_v0;

    arg0->unkC = NULL;
    temp_v0 = func_0B07C();
    arg0->unk44 = temp_v0;
    arg0->unk1C = 0;
    if (saved_reg_gp->unk-7B80 & 0x20) {
        sceInetPrintf("DHCP: Snd DHCPDISCOVER xid=0x%lx\n", (s8 *) temp_v0);
    }
    func_038A4(arg0, 0U, (s8 *)-1, (u8) temp_v0, (? *) &D_1AA3C, 7);
    temp_v1 = arg0->unk80;
    arg0->unk1C = 1;
    if (temp_v1 > 0) {
        arg0->unk80 = (s32) (temp_v1 - 1);
        var_a2 = 0x1388;
    } else {
        var_a2 = arg0->unk78;
    }
    arg0->unkC = func_174F8(func_043A8, arg0, var_a2);
}

/* 0x03f0c, 364 bytes */
void func_03F0C(? *arg0, u32 arg1, u32 arg2, u8 arg3) {
    ? sp18;
    ? sp1C;
    s8 sp1F;
    s8 sp20;
    u8 sp21;
    s8 sp25;
    s8 sp26;
    u8 sp27;
    ? sp2B;
    u8 temp_v1;
    u8 temp_v1_2;

    func_0A990((? *) &D_1AA00, (? *) &sp18, 4);
    func_0A990((? *) &D_1AA04, (? *) &sp1C, 3);
    sp1F = 0x32;
    temp_v1 = (arg1 << 0x18) | ((arg1 & 0xFF00) << 8) | ((arg1 >> 8) & 0xFF00) | (arg1 >> 0x18);
    sp20 = 4;
    sp21 = temp_v1;
    sp21.unk1 = (s8) (temp_v1 >> 8);
    sp21.unk2 = (s8) (temp_v1 >> 0x10);
    sp21.unk3 = (s8) (temp_v1 >> 0x18);
    sp25 = 0x36;
    temp_v1_2 = (arg2 << 0x18) | ((arg2 & 0xFF00) << 8) | ((arg2 >> 8) & 0xFF00) | (arg2 >> 0x18);
    sp26 = 4;
    sp27 = temp_v1_2;
    sp27.unk1 = (s8) (temp_v1_2 >> 8);
    sp27.unk2 = (s8) (temp_v1_2 >> 0x10);
    sp27.unk3 = (s8) (temp_v1_2 >> 0x18);
    func_0A990((? *) &D_1AA14, (? *) &sp2B, 6, 4);
    if (saved_reg_gp->unk-7B80 & 0x20) {
        sceInetPrintf("DHCP: Snd DHCPREQUEST to=0x%lx xid=0x%lx\n", (s8 *)-1, arg3);
    }
    func_038A4(arg0, 0U, (s8 *)-1, arg3, (? *) &sp18, 0x19);
}

/* 0x04078, 184 bytes */
void func_04078(? *arg0, s8 *arg2, u8 arg3, u32 arg4) {
    ? sp18;
    ? sp1C;

    func_0A990((? *) &D_1AA00, (? *) &sp18, 4);
    func_0A990((? *) &D_1AA04, (? *) &sp1C, 3);
    if (saved_reg_gp->unk-7B80 & 0x20) {
        sceInetPrintf("DHCP: Snd DHCPREQUEST(lease) to=0x%lx xid=0x%lx\n", arg2, arg3);
    }
    func_038A4(arg0, (u8) arg4, arg2, arg3, (? *) &sp18, 7);
}

/* 0x04130, 352 bytes */
void func_04130(? *arg0, u32 arg1, u32 arg2, u8 arg3) {
    ? sp18;
    ? sp1C;
    s8 sp1F;
    s8 sp20;
    u8 sp21;
    s8 sp25;
    s8 sp26;
    u8 sp27;
    u8 temp_v1;
    u8 temp_v1_2;

    func_0A990((? *) &D_1AA00, (? *) &sp18, 4);
    func_0A990((? *) &D_1AA08, (? *) &sp1C, 3);
    sp1F = 0x32;
    temp_v1 = (arg1 << 0x18) | ((arg1 & 0xFF00) << 8) | ((arg1 >> 8) & 0xFF00) | (arg1 >> 0x18);
    sp20 = 4;
    sp21 = temp_v1;
    sp21.unk1 = (s8) (temp_v1 >> 8);
    sp21.unk2 = (s8) (temp_v1 >> 0x10);
    sp21.unk3 = (s8) (temp_v1 >> 0x18);
    sp25 = 0x36;
    temp_v1_2 = (arg2 << 0x18) | ((arg2 & 0xFF00) << 8) | ((arg2 >> 8) & 0xFF00) | (arg2 >> 0x18);
    sp26 = 4;
    sp27 = temp_v1_2;
    sp27.unk1 = (s8) (temp_v1_2 >> 8);
    sp27.unk2 = (s8) (temp_v1_2 >> 0x10);
    sp27.unk3 = (s8) (temp_v1_2 >> 0x18);
    if (saved_reg_gp->unk-7B80 & 0x20) {
        sceInetPrintf("DHCP: Snd DHCPDECLINE to=0x%lx xid=0x%lx\n", (s8 *) arg2, arg3);
    }
    func_038A4(arg0, 0U, (s8 *) arg2, arg3, (? *) &sp18, 0x13);
}

/* 0x04290, 280 bytes */
void func_04290(? *arg0, u32 arg1, u8 arg2, u8 arg3) {
    ? sp18;
    ? sp1C;
    s8 sp1F;
    s8 sp20;
    u8 sp21;
    u8 temp_v1;

    func_0A990((? *) &D_1AA00, (? *) &sp18, 4);
    func_0A990((? *) &D_1AA0C, (? *) &sp1C, 3);
    sp1F = 0x36;
    sp20 = 4;
    temp_v1 = (arg1 << 0x18) | ((arg1 & 0xFF00) << 8) | ((arg1 >> 8) & 0xFF00) | (arg1 >> 0x18);
    sp21 = temp_v1;
    sp21.unk1 = (s8) (temp_v1 >> 8);
    sp21.unk2 = (s8) (temp_v1 >> 0x10);
    sp21.unk3 = (s8) (temp_v1 >> 0x18);
    if (saved_reg_gp->unk-7B80 & 0x20) {
        sceInetPrintf("DHCP: Snd DHCPRELEASE to=0x%lx xid=0x%lx\n", (s8 *) arg1, arg2);
    }
    func_038A4(arg0, arg3, (s8 *) arg1, arg2, (? *) &sp18, 0xD);
}

/* 0x043a8, 308 bytes */
void func_043A8(? *arg0) {
    u32 temp_ret;
    u32 temp_v1;
    void *temp_s0;

    temp_s0 = arg0->unk8;
    if (saved_reg_gp->unk-7B80 & 0x20) {
        sceInetPrintf("DHCP: dhcp_init\n");
    }
    if ((temp_s0 != NULL) && (temp_s0->unk48 & 0x20)) {
        temp_v1 = arg0->unk1C;
        if ((temp_v1 < 6U) && (temp_v1 >= 3U)) {
            arg0->unk1C = 0U;
            SetEventFlag(temp_s0->unk4C, 0x20000U);
        }
        if (temp_s0 != NULL) {
            temp_s0->unk70 = 0;
            temp_s0->unk74 = 0;
            temp_s0->unk7C = 0;
            temp_s0->unk80 = 0;
            temp_s0->unk1B0 = 0;
        }
        arg0->unk48 = 0;
        arg0->unk54 = 0;
        arg0->unk50 = 0;
        arg0->unk4C = 0;
        func_0ADF4(arg0 + 0x20, 0x24);
        arg0->unkC = NULL;
        arg0->unk10 = func_17614(arg0->unk10);
        arg0->unk14 = func_17614(arg0->unk14);
        arg0->unk18 = func_17614(arg0->unk18);
        temp_ret = func_0B07C();
        arg0->unkC = func_174F8(func_03E54, arg0, (temp_ret % 900) + 0x258, MULTU_HI(temp_ret, 0x91A2B3C5));
    }
}

/* 0x044dc, 200 bytes */
void func_044DC(? *arg0) {
    s32 temp_v0;
    u32 temp_a2;
    u32 temp_v1;

    if (saved_reg_gp->unk-7B80 & 0x20) {
        sceInetPrintf("DHCP: t1 expire\n");
    }
    arg0->unk10 = NULL;
    arg0->unk1C = 4;
    if (arg0->unk48 != 0) {
        arg0->unk44 = func_0B07C();
        func_04078(arg0, NULL, (u8) arg0->unk48, arg0->unk44, arg0->unk20);
        temp_v0 = arg0->unk70 + 1;
        arg0->unk70 = temp_v0;
        if (temp_v0 == 1) {
            temp_a2 = arg0->unk54;
            temp_v1 = arg0->unk50;
            if (temp_v1 < temp_a2) {
                arg0->unk10 = func_174F8(func_044DC, arg0, (temp_a2 - temp_v1) * 0x1F4);
            }
        }
    }
}

/* 0x045a4, 204 bytes */
void func_045A4(? *arg0) {
    s32 temp_v0;
    u32 temp_a2;
    u32 temp_v1;

    if (saved_reg_gp->unk-7B80 & 0x20) {
        sceInetPrintf("DHCP: t2 expire\n");
    }
    arg0->unk10 = func_17614(arg0->unk10);
    arg0->unk14 = NULL;
    arg0->unk1C = 5;
    arg0->unk44 = func_0B07C();
    func_04078(arg0, NULL, -1U, arg0->unk44, arg0->unk20);
    temp_v0 = arg0->unk74 + 1;
    arg0->unk74 = temp_v0;
    if (temp_v0 == 1) {
        temp_a2 = arg0->unk4C;
        temp_v1 = arg0->unk54;
        if (temp_v1 < temp_a2) {
            arg0->unk14 = func_174F8(func_045A4, arg0, (temp_a2 - temp_v1) * 0x1F4);
        }
    }
}

/* 0x04670, 228 bytes */
void func_04670(? *arg0) {
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;

    arg0->unkC = func_17614(arg0->unkC);
    arg0->unk10 = func_17614(arg0->unk10);
    temp_v1 = arg0->unk4C;
    arg0->unk14 = func_17614(arg0->unk14);
    if (~temp_v1 != 0) {
        arg0->unkC = func_173EC(func_043A8, arg0, temp_v1 * 0x3E8, arg0->unk4C / 4294967);
    }
    temp_v1_2 = arg0->unk50;
    arg0->unk70 = 0;
    arg0->unk74 = 0;
    if (~temp_v1_2 != 0) {
        arg0->unk10 = func_173EC(func_044DC, arg0, temp_v1_2 * 0x3E8, arg0->unk50 / 4294967);
    }
    temp_v1_3 = arg0->unk54;
    if (~temp_v1_3 != 0) {
        arg0->unk14 = func_173EC(func_045A4, arg0, temp_v1_3 * 0x3E8, arg0->unk54 / 4294967);
    }
}

/* 0x04754, 424 bytes */
void func_04754(? *arg0) {
    ? *temp_s0;
    s32 temp_a1;
    s32 temp_a2;
    u32 var_a0;
    u32 var_a0_2;
    u32 var_a0_3;
    u32 var_a0_4;
    u32 var_a0_5;

    temp_s0 = arg0->unk8;
    if (saved_reg_gp->unk-7B80 & 0x20) {
        sceInetPrintf("DHCP: arp timeout\n");
    }
    if (arg0->unk1C == 2) {
        arg0->unk1C = 3;
        arg0->unk18 = 0;
        if (temp_s0 != NULL) {
            temp_s0->unk70 = (u32) arg0->unk20;
            temp_s0->unk74 = (u32) arg0->unk24;
            temp_s0->unk7C = (u32) arg0->unk28;
            temp_s0->unk80 = (u32) arg0->unk2C;
            temp_s0->unk1B0 = (u32) arg0->unk30;
        }
        temp_a1 = arg0->unk3C;
        temp_a2 = arg0->unk40;
        arg0->unk48 = (s32) arg0->unk34;
        arg0->unk4C = (s32) arg0->unk38;
        arg0->unk50 = temp_a1;
        arg0->unk54 = temp_a2;
        func_0E048(temp_s0, temp_a1, temp_a2);
        if (saved_reg_gp->unk-7B80 & 0x20) {
            sceInetPrintf("DHCP: the following addresses are updated for %s\n", (s8 *) (temp_s0 + 8));
            sceInetPrintf(saved_reg_gp - 0x7D18);
            var_a0 = 0;
            if (temp_s0 != NULL) {
                var_a0 = temp_s0->unk70;
            }
            func_01530(var_a0);
            sceInetPrintf(saved_reg_gp - 0x7D10);
            var_a0_2 = 0;
            if (temp_s0 != NULL) {
                var_a0_2 = temp_s0->unk74;
            }
            func_01530(var_a0_2);
            sceInetPrintf(saved_reg_gp - 0x7D08);
            var_a0_3 = 0;
            if (temp_s0 != NULL) {
                var_a0_3 = temp_s0->unk7C;
            }
            func_01530(var_a0_3);
            sceInetPrintf(" nsadr1=");
            var_a0_4 = 0;
            if (temp_s0 != NULL) {
                var_a0_4 = temp_s0->unk80;
            }
            func_01530(var_a0_4);
            sceInetPrintf(" nsadr2=");
            var_a0_5 = 0;
            if (temp_s0 != NULL) {
                var_a0_5 = temp_s0->unk1B0;
            }
            func_01530(var_a0_5);
            sceInetPrintf(saved_reg_gp - 0x7D00);
        }
        func_04670(arg0);
        func_008D8(temp_s0);
    }
}

/* 0x048fc, 228 bytes */
s32 func_048FC(? *arg0, ? *arg1) {
    s32 var_v0;
    u32 temp_a2;
    u32 temp_a2_2;
    u32 temp_v1;
    u32 temp_v1_2;

    temp_a2 = arg0->unk18;
    arg1->unk18 = temp_a2;
    temp_v1 = arg0->unk1C;
    if (((temp_v1 < (u32) arg0->unk18) && (temp_v1 != 0)) || (~temp_v1 == 0)) {
        arg1->unk1C = (u32) arg0->unk1C;
    } else {
        arg1->unk1C = (u32) (temp_a2 >> 1);
    }
    temp_v1_2 = arg0->unk20;
    temp_a2_2 = arg1->unk1C;
    var_v0 = ~temp_v1_2;
    if (((temp_a2_2 < temp_v1_2) && (var_v0 = ~temp_v1_2, ((temp_v1_2 < (u32) arg0->unk18) != 0))) || (var_v0 == 0)) {
        arg1->unk20 = (u32) arg0->unk20;
    } else {
        arg1->unk20 = (u32) ((((u32) arg1->unk18 >> 2) * 3) + (temp_a2_2 >> 2));
    }
    if ((arg1->unk18 == 0) || (arg1->unk1C == 0) || (arg1->unk20 == 0)) {
        return -1;
    }
    return 0;
}

/* 0x049e0, 180 bytes */
void func_049E0(? *arg0, s32 arg1) {
    ? *var_s0;

    if (arg1 != 0) {
        var_s0 = saved_reg_gp->unk-7D50;
        if (var_s0 != NULL) {
loop_2:
            if ((arg0 != var_s0->unk8) || (arg1 != var_s0->unk20)) {
                var_s0 = var_s0->unk0;
                if (var_s0 != NULL) {
                    goto loop_2;
                }
            }
            if (var_s0 != NULL) {
                sceInetPrintf("DHCP: arp reply (iadr=%<IADR> ip_addr=%<IADR>)\n", var_s0->unk20);
                var_s0->unk18 = func_17614(var_s0->unk18);
                var_s0->unkC = func_17614(var_s0->unkC);
                func_04130(var_s0, (u32) var_s0->unk20, -1U, (u8) var_s0->unk44);
                var_s0->unk1C = 0;
                func_043A8(var_s0);
            }
        }
    }
}

/* 0x04a94, 212 bytes */
u16 *func_04A94(? *arg0, s8 *arg1) {
    s32 temp_a0;
    u16 *var_a3;
    u16 *var_v0;
    u16 *var_v0_2;
    u16 *var_v0_3;
    void *temp_a1;

    temp_a1 = arg1 + 4;
    var_a3 = NULL;
    if (((arg1->unk4 | (temp_a1->unk1 << 8) | (temp_a1->unk2 << 0x10) | (temp_a1->unk3 << 0x18)) == arg0->unk44) && (arg1->unk2 == 6) && (arg1->unk1 == 1)) {
        temp_a0 = arg0->unk8;
        var_v0 = NULL;
        if (temp_a0 != 0) {
            var_v0 = temp_a0 + 0x88;
        }
        if (*var_v0 == arg1->unk1C) {
            var_v0_2 = (u16 *)2;
            if (temp_a0 != 0) {
                var_v0_2 = temp_a0 + 0x8A;
            }
            if (*var_v0_2 == arg1->unk1E) {
                var_v0_3 = (u16 *)4;
                if (temp_a0 != 0) {
                    var_v0_3 = temp_a0 + 0x8C;
                }
                if (*var_v0_3 != arg1->unk20) {
                    goto block_12;
                }
            } else {
                goto block_12;
            }
        } else {
            goto block_12;
        }
    } else {
block_12:
        var_a3 = (u16 *)1;
    }
    return var_a3;
}

/* 0x04b68, 4372 bytes */
? *func_04B68(? *arg0, u16 arg1, ? *arg3) {
    ? sp10;
    u32 sp14;
    u32 sp18;
    u32 sp1C;
    u32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    ? *var_s1;
    s32 temp_a1_14;
    s32 temp_a1_15;
    s32 temp_a1_16;
    s32 temp_a1_17;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_a2_3;
    s32 temp_v0_7;
    s32 temp_v1_10;
    s32 var_v0;
    s8 *temp_a1;
    s8 *temp_a1_10;
    s8 *temp_a1_11;
    s8 *temp_a1_12;
    s8 *temp_a1_13;
    s8 *temp_a1_18;
    s8 *temp_a1_6;
    s8 *temp_a1_7;
    s8 *temp_a1_8;
    s8 *temp_a1_9;
    s8 *temp_a2;
    s8 *temp_a2_2;
    s8 *temp_s0_2;
    s8 *var_a0;
    s8 *var_a0_2;
    s8 *var_a1;
    s8 *var_a1_2;
    s8 *var_a2;
    u16 temp_a0_2;
    u16 temp_v1_2;
    u32 temp_a0;
    u32 temp_a0_10;
    u32 temp_a0_11;
    u32 temp_a0_12;
    u32 temp_a0_13;
    u32 temp_a0_14;
    u32 temp_a0_3;
    u32 temp_a0_4;
    u32 temp_a0_5;
    u32 temp_a0_6;
    u32 temp_a0_7;
    u32 temp_a0_8;
    u32 temp_a0_9;
    u32 temp_a3;
    u32 temp_v1_11;
    u32 temp_v1_12;
    u32 temp_v1_8;
    u32 temp_v1_9;
    u32 var_a0_3;
    u32 var_a0_4;
    u32 var_a0_5;
    u32 var_a0_6;
    u32 var_a0_7;
    u32 var_a0_8;
    u32 var_v0_2;
    u32 var_v0_3;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v0_6;
    u8 temp_v1;
    u8 temp_v1_3;
    u8 temp_v1_4;
    u8 temp_v1_5;
    u8 temp_v1_6;
    u8 temp_v1_7;
    u8 var_fp;
    void *temp_s0;
    void *temp_s3;
    void *temp_s4;
    void *temp_s5;
    void *temp_s6;

    var_s1 = saved_reg_gp->unk-7D50;
    var_fp = 0;
    if (var_s1 != NULL) {
loop_1:
        if (arg0 != var_s1->unk8) {
            var_s1 = var_s1->unk0;
            if (var_s1 != NULL) {
                goto loop_1;
            }
        }
        if ((var_s1 == NULL) || ((arg1 & 0xFFFF) != 0x44)) {
            goto block_5;
        }
        temp_a1 = arg3->unk10;
        if ((u32) (arg3->unk14 - temp_a1) >= 0xF4U) {
            temp_s0 = temp_a1 + 4;
            temp_s6 = temp_a1 + 0xC;
            temp_s5 = temp_a1 + 0x10;
            temp_s4 = temp_a1 + 0x14;
            temp_s3 = temp_a1 + 0x18;
            temp_a0 = temp_a1->unk4 | (temp_s0->unk1 << 8) | (temp_s0->unk2 << 0x10) | (temp_s0->unk3 << 0x18);
            temp_v1 = (temp_a0 << 0x18) | ((temp_a0 & 0xFF00) << 8) | ((temp_a0 >> 8) & 0xFF00) | (temp_a0 >> 0x18);
            temp_a1->unk4 = temp_v1;
            temp_s0->unk1 = (u8) (temp_v1 >> 8);
            temp_s0->unk2 = (u8) (temp_v1 >> 0x10);
            temp_s0->unk3 = (u8) (temp_v1 >> 0x18);
            temp_v1_2 = temp_a1->unk8;
            temp_a0_2 = temp_a1->unkA;
            temp_a1->unk8 = (u16) (((temp_v1_2 << 8) & 0xFF00) | (temp_v1_2 >> 8));
            temp_a1->unkA = (u16) (((temp_a0_2 << 8) & 0xFF00) | (temp_a0_2 >> 8));
            temp_a0_3 = temp_a1->unkC | (temp_s6->unk1 << 8) | (temp_s6->unk2 << 0x10) | (temp_s6->unk3 << 0x18);
            temp_v1_3 = (temp_a0_3 << 0x18) | ((temp_a0_3 & 0xFF00) << 8) | ((temp_a0_3 >> 8) & 0xFF00) | (temp_a0_3 >> 0x18);
            temp_a1->unkC = temp_v1_3;
            temp_s6->unk1 = (u8) (temp_v1_3 >> 8);
            temp_s6->unk2 = (u8) (temp_v1_3 >> 0x10);
            temp_s6->unk3 = (u8) (temp_v1_3 >> 0x18);
            temp_a0_4 = temp_a1->unk10 | (temp_s5->unk1 << 8) | (temp_s5->unk2 << 0x10) | (temp_s5->unk3 << 0x18);
            temp_v1_4 = (temp_a0_4 << 0x18) | ((temp_a0_4 & 0xFF00) << 8) | ((temp_a0_4 >> 8) & 0xFF00) | (temp_a0_4 >> 0x18);
            temp_a1->unk10 = temp_v1_4;
            temp_s5->unk1 = (u8) (temp_v1_4 >> 8);
            temp_s5->unk2 = (u8) (temp_v1_4 >> 0x10);
            temp_s5->unk3 = (u8) (temp_v1_4 >> 0x18);
            temp_a0_5 = temp_a1->unk14 | (temp_s4->unk1 << 8) | (temp_s4->unk2 << 0x10) | (temp_s4->unk3 << 0x18);
            temp_v1_5 = (temp_a0_5 << 0x18) | ((temp_a0_5 & 0xFF00) << 8) | ((temp_a0_5 >> 8) & 0xFF00) | (temp_a0_5 >> 0x18);
            temp_a1->unk14 = temp_v1_5;
            temp_s4->unk1 = (u8) (temp_v1_5 >> 8);
            temp_s4->unk2 = (u8) (temp_v1_5 >> 0x10);
            temp_s4->unk3 = (u8) (temp_v1_5 >> 0x18);
            temp_a0_6 = temp_a1->unk18 | (temp_s3->unk1 << 8) | (temp_s3->unk2 << 0x10) | (temp_s3->unk3 << 0x18);
            temp_v1_6 = (temp_a0_6 << 0x18) | ((temp_a0_6 & 0xFF00) << 8) | ((temp_a0_6 >> 8) & 0xFF00) | (temp_a0_6 >> 0x18);
            temp_a1->unk18 = temp_v1_6;
            temp_s3->unk1 = (u8) (temp_v1_6 >> 8);
            temp_s3->unk2 = (u8) (temp_v1_6 >> 0x10);
            temp_s3->unk3 = (u8) (temp_v1_6 >> 0x18);
            if (saved_reg_gp->unk-7B80 & 0x20) {
                sceInetPrintf("DHCP: dhcp_rcv\n", temp_a1);
                sceInetPrintf(" op=0x%x", (s8 *) (u8) temp_a1->unk0);
                sceInetPrintf(" htype=0x%x", (s8 *) temp_a1->unk1);
                sceInetPrintf(" hlen=0x%x", (s8 *) temp_a1->unk2);
                sceInetPrintf(" hops=0x%x", (s8 *) temp_a1->unk3);
                sceInetPrintf(" xid=0x%lx", (s8 *) (temp_a1->unk4 | (temp_s0->unk1 << 8) | (temp_s0->unk2 << 0x10) | (temp_s0->unk3 << 0x18)));
                sceInetPrintf(" secs=0x%x", (s8 *) temp_a1->unk8);
                sceInetPrintf(" flags=0x%x", (s8 *) temp_a1->unkA);
                temp_s0_2 = saved_reg_gp - 0x7D00;
                sceInetPrintf(temp_s0_2);
                sceInetPrintf(" ciaddr=");
                temp_a1_2 = temp_a1->unkC | (temp_s6->unk1 << 8) | (temp_s6->unk2 << 0x10);
                func_01530(temp_a1_2 | (temp_s6->unk3 << 0x18), (void *) temp_a1_2);
                sceInetPrintf(" yiaddr=");
                temp_a1_3 = temp_a1->unk10 | (temp_s5->unk1 << 8) | (temp_s5->unk2 << 0x10);
                func_01530(temp_a1_3 | (temp_s5->unk3 << 0x18), (void *) temp_a1_3);
                sceInetPrintf(" siaddr=");
                temp_a1_4 = temp_a1->unk14 | (temp_s4->unk1 << 8) | (temp_s4->unk2 << 0x10);
                func_01530(temp_a1_4 | (temp_s4->unk3 << 0x18), (void *) temp_a1_4);
                sceInetPrintf(" giaddr=");
                temp_a1_5 = temp_a1->unk18 | (temp_s3->unk1 << 8) | (temp_s3->unk2 << 0x10);
                func_01530(temp_a1_5 | (temp_s3->unk3 << 0x18), (void *) temp_a1_5);
                sceInetPrintf(temp_s0_2);
                sceInetPrintf(" chaddr=");
                func_01574(temp_a1 + 0x1C);
                sceInetPrintf(" sname=\"%s\"", temp_a1 + 0x2C);
                sceInetPrintf(" file=\"%s\"", temp_a1 + 0x6C);
                sceInetPrintf(temp_s0_2);
                sceInetPrintf(" options:\n");
                func_016EC(NULL, temp_a1 + 0xEC, (arg3->unk14 - 0xEC) - temp_a1);
            }
            func_0ADF4((? *) &sp10, 0x24);
            temp_a3 = arg3->unk14;
            var_a2 = temp_a1 + 0xEC;
            if ((temp_a1->unkEC == D_1AA00.unk0) && (var_a2->unk1 == D_1AA00.unk1) && (var_a2->unk2 == D_1AA00.unk2) && (var_a2->unk3 == D_1AA00.unk3)) {
                var_a2 = temp_a1 + 0xF0;
                if ((u32) var_a2 < temp_a3) {
loop_15:
                    temp_v1_7 = (u8) var_a2->unk0;
                    if (temp_v1_7 == 0) {
                        var_a2 += 1;
                        goto block_42;
                    }
                    if ((temp_v1_7 != 0xFF) && ((u32) var_a2 < (u32) (temp_a3 - 1)) && (temp_a3 >= (u32) &var_a2[var_a2->unk1].unk2)) {
                        temp_v0 = (u8) var_a2->unk0;
                        switch (temp_v0) {          // switch 1
                        case 0x1:                   // switch 1
                            temp_v0_2 = var_a2->unk1;
                            var_v0 = temp_v0_2 + 2;
                            if (temp_v0_2 == 4) {
                                temp_a1_6 = var_a2 + 2;
                                temp_a0_7 = var_a2->unk2 | (temp_a1_6->unk1 << 8) | (temp_a1_6->unk2 << 0x10) | (temp_a1_6->unk3 << 0x18);
                                sp14 = (temp_a0_7 << 0x18) | ((temp_a0_7 & 0xFF00) << 8) | ((temp_a0_7 >> 8) & 0xFF00) | (temp_a0_7 >> 0x18);
                            default:                // switch 1
block_40:
                                var_v0 = var_a2->unk1 + 2;
                            }
                            break;
                        case 0x3:                   // switch 1
                            temp_a1_7 = var_a2 + 2;
                            if ((u8) var_a2->unk1 >= 4U) {
                                temp_a0_8 = var_a2->unk2 | (temp_a1_7->unk1 << 8) | (temp_a1_7->unk2 << 0x10) | (temp_a1_7->unk3 << 0x18);
                                sp18 = (temp_a0_8 << 0x18) | ((temp_a0_8 & 0xFF00) << 8) | ((temp_a0_8 >> 8) & 0xFF00) | (temp_a0_8 >> 0x18);
                            }
                            goto block_40;
                        case 0x6:                   // switch 1
                            temp_a1_8 = var_a2 + 2;
                            if ((u8) var_a2->unk1 >= 4U) {
                                temp_a0_9 = var_a2->unk2 | (temp_a1_8->unk1 << 8) | (temp_a1_8->unk2 << 0x10) | (temp_a1_8->unk3 << 0x18);
                                sp1C = (temp_a0_9 << 0x18) | ((temp_a0_9 & 0xFF00) << 8) | ((temp_a0_9 >> 8) & 0xFF00) | (temp_a0_9 >> 0x18);
                            }
                            temp_a1_9 = var_a2 + 6;
                            if ((u8) var_a2->unk1 >= 8U) {
                                temp_a0_10 = var_a2->unk6 | (temp_a1_9->unk1 << 8) | (temp_a1_9->unk2 << 0x10) | (temp_a1_9->unk3 << 0x18);
                                sp20 = (temp_a0_10 << 0x18) | ((temp_a0_10 & 0xFF00) << 8) | ((temp_a0_10 >> 8) & 0xFF00) | (temp_a0_10 >> 0x18);
                            }
                            goto block_40;
                        case 0x35:                  // switch 1
                            if (var_a2->unk1 == 1) {
                                var_fp = var_a2->unk2;
                            }
                            goto block_40;
                        case 0x36:                  // switch 1
                            temp_v0_3 = var_a2->unk1;
                            var_v0 = temp_v0_3 + 2;
                            if (temp_v0_3 == 4) {
                                temp_a1_10 = var_a2 + 2;
                                temp_a0_11 = var_a2->unk2 | (temp_a1_10->unk1 << 8) | (temp_a1_10->unk2 << 0x10) | (temp_a1_10->unk3 << 0x18);
                                sp24 = (temp_a0_11 << 0x18) | ((temp_a0_11 & 0xFF00) << 8) | ((temp_a0_11 >> 8) & 0xFF00) | (temp_a0_11 >> 0x18);
                                goto block_40;
                            }
                            break;
                        case 0x33:                  // switch 1
                            temp_v0_4 = var_a2->unk1;
                            var_v0 = temp_v0_4 + 2;
                            if (temp_v0_4 == 4) {
                                temp_a1_11 = var_a2 + 2;
                                temp_a0_12 = var_a2->unk2 | (temp_a1_11->unk1 << 8) | (temp_a1_11->unk2 << 0x10) | (temp_a1_11->unk3 << 0x18);
                                sp28 = (temp_a0_12 << 0x18) | ((temp_a0_12 & 0xFF00) << 8) | ((temp_a0_12 >> 8) & 0xFF00) | (temp_a0_12 >> 0x18);
                                goto block_40;
                            }
                            break;
                        case 0x3A:                  // switch 1
                            temp_v0_5 = var_a2->unk1;
                            var_v0 = temp_v0_5 + 2;
                            if (temp_v0_5 == 4) {
                                temp_a1_12 = var_a2 + 2;
                                temp_a0_13 = var_a2->unk2 | (temp_a1_12->unk1 << 8) | (temp_a1_12->unk2 << 0x10) | (temp_a1_12->unk3 << 0x18);
                                sp2C = (temp_a0_13 << 0x18) | ((temp_a0_13 & 0xFF00) << 8) | ((temp_a0_13 >> 8) & 0xFF00) | (temp_a0_13 >> 0x18);
                                goto block_40;
                            }
                            break;
                        case 0x3B:                  // switch 1
                            temp_v0_6 = var_a2->unk1;
                            var_v0 = temp_v0_6 + 2;
                            if (temp_v0_6 == 4) {
                                temp_a1_13 = var_a2 + 2;
                                temp_a0_14 = var_a2->unk2 | (temp_a1_13->unk1 << 8) | (temp_a1_13->unk2 << 0x10) | (temp_a1_13->unk3 << 0x18);
                                sp30 = (temp_a0_14 << 0x18) | ((temp_a0_14 & 0xFF00) << 8) | ((temp_a0_14 >> 8) & 0xFF00) | (temp_a0_14 >> 0x18);
                                goto block_40;
                            }
                            break;
                        }
                        var_a2 = &var_a2[var_v0];
block_42:
                        if ((u32) var_a2 < temp_a3) {
                            goto loop_15;
                        }
                    }
                }
            }
            if (var_fp != 0) {
                temp_v1_8 = var_fp - 1;
                if (saved_reg_gp->unk-7B80 & 0x20) {
                    if (temp_v1_8 < 8U) {
                        var_a1 = D_1AA1C[temp_v1_8];
                        var_a0 = "DHCP: Rcv DHCP%s state=%d\n";
                    } else {
                        var_a0 = "DHCP: Rcv msgtype=%d state=%d\n";
                        var_a1 = (s8 *) var_fp;
                    }
                    sceInetPrintf(var_a0, var_a1, (u8) var_s1->unk1C, (? *) temp_a3);
                }
                temp_v0_7 = var_s1->unk1C;
                switch (temp_v0_7) {                // switch 2
                case 3:                             // switch 2
                    break;
                case 1:                             // switch 2
                    if ((var_fp == 2) && (func_04A94(var_s1, temp_a1) == NULL)) {
                        temp_a2 = temp_a1 + 0x10;
                        if (var_s1->unk20 == 0) {
                            temp_a1_14 = temp_a2->unk2 << 0x10;
                            var_s1->unk20 = (u32) (temp_a1->unk10 | (temp_a2->unk1 << 8) | temp_a1_14 | (temp_a2->unk3 << 0x18));
                            var_s1->unk24 = sp14;
                            var_s1->unk28 = sp18;
                            var_s1->unk2C = sp1C;
                            var_s1->unk30 = sp20;
                            var_s1->unk34 = sp24;
                            var_s1->unk80 = 0;
                            var_s1->unk38 = sp28;
                            var_s1->unkC = func_17614(var_s1->unkC, temp_a1_14, temp_a2);
                            temp_a2_2 = temp_a1 + 4;
                            var_s1->unk58 = func_03F0C;
                            var_s1->unk5C = 0;
                            var_s1->unk64 = (s32) var_s1->unk34;
                            var_s1->unk60 = (u32) var_s1->unk20;
                            temp_a1_15 = temp_a2_2->unk2 << 0x10;
                            var_s1->unk68 = (s32) (temp_a1->unk4 | (temp_a2_2->unk1 << 8) | temp_a1_15 | (temp_a2_2->unk3 << 0x18));
                            func_03780(var_s1, temp_a1_15, temp_a2_2);
                            var_s1->unk1C = (s32) var_fp;
                        }
                    }
                    break;
                case 2:                             // switch 2
                    switch (var_fp) {               // switch 3; irregular
                    case 5:                         // switch 3
                        if ((var_s1->unk18 == NULL) && (func_04A94(var_s1, temp_a1) == NULL) && (sp24 != 0) && (func_048FC(&sp10, var_s1 + 0x20) == 0)) {
                            if (var_s1->unk24 == 0) {
                                var_s1->unk24 = sp14;
                                if (sp14 == 0) {
                                    temp_v1_9 = (u32) var_s1->unk20 >> 0x1E;
                                    if (temp_v1_9 != 2) {
                                        var_v0_2 = 0xFF000000;
                                        if ((temp_v1_9 >= 2U) && (var_v0_2 = -0x100U, (temp_v1_9 != 3))) {

                                        } else {
                                            goto block_70;
                                        }
                                    } else {
                                        var_v0_2 = 0xFFFF0000;
block_70:
                                        var_s1->unk24 = var_v0_2;
                                    }
                                }
                            }
                            if (var_s1->unk28 == 0) {
                                var_s1->unk28 = sp18;
                            }
                            if (var_s1->unk2C == 0) {
                                var_s1->unk2C = sp1C;
                            }
                            if (var_s1->unk30 == 0) {
                                var_s1->unk30 = sp20;
                            }
                            var_s1->unk34 = sp24;
                            var_s1->unk18 = func_174F8(func_04754, var_s1, var_s1->unk7C);
                            func_00994(var_s1->unk8, var_s1->unk20);
                        }
                        break;
                    case 6:                         // switch 3
                        if (func_04A94(var_s1, temp_a1) == NULL) {
                            var_a1_2 = temp_a1 + 0x14;
                            if (sp24 == 0) {
                                if ((temp_a1->unk14 | (var_a1_2->unk1 << 8) | (var_a1_2->unk2 << 0x10) | (var_a1_2->unk3 << 0x18)) == var_s1->unk34) {
                                    var_s1->unk1C = 0;
                                    goto block_110;
                                }
                            } else if (sp24 == var_s1->unk34) {
                                var_s1->unk1C = 0;
block_110:
                                func_043A8(var_s1, (s32) var_a1_2);
                            }
                        }
                        break;
                    }
                    break;
                case 4:                             // switch 2
                    switch (var_fp) {               // switch 4; irregular
                    case 5:                         // switch 4
                        if ((func_04A94(var_s1, temp_a1) == NULL) && (func_048FC(&sp10, var_s1 + 0x20) == 0)) {
                            temp_a1_16 = var_s1->unk40;
                            var_s1->unk4C = (s32) var_s1->unk38;
                            var_s1->unk50 = (s32) var_s1->unk3C;
                            var_s1->unk54 = temp_a1_16;
                            func_04670(var_s1, temp_a1_16);
                            var_s1->unk1C = 3;
                            if (saved_reg_gp->unk-7B80 & 0x20) {
                                var_a0_2 = "DHCP: renewing %s";
block_102:
                                sceInetPrintf(var_a0_2, arg0 + 8);
                                sceInetPrintf(saved_reg_gp - 0x7D18);
                                var_a0_3 = 0;
                                if (arg0 != NULL) {
                                    var_a0_3 = arg0->unk70;
                                }
                                func_01530(var_a0_3);
                                sceInetPrintf(saved_reg_gp - 0x7D00);
                            }
                        }
                        break;
                    case 6:                         // switch 4
                        if (func_04A94(var_s1, temp_a1) == NULL) {
                            var_a1_2 = temp_a1 + 0x14;
                            if (sp24 != 0) {
block_109:
                                if (sp24 == var_s1->unk34) {
                                    goto block_110;
                                }
                            } else {
block_107:
                                if ((temp_a1->unk14 | (var_a1_2->unk1 << 8) | (var_a1_2->unk2 << 0x10) | (var_a1_2->unk3 << 0x18)) != var_s1->unk34) {

                                } else {
                                    goto block_110;
                                }
                            }
                        }
                        break;
                    }
                    break;
                case 5:                             // switch 2
                    switch (var_fp) {               // switch 5; irregular
                    case 5:                         // switch 5
                        if ((func_04A94(var_s1, temp_a1) == NULL) && (sp24 != 0) && (func_048FC(&sp10, var_s1 + 0x20) == 0)) {
                            temp_a1_17 = var_s1->unk3C;
                            temp_a2_3 = var_s1->unk40;
                            var_s1->unk34 = sp24;
                            var_s1->unk4C = (s32) var_s1->unk38;
                            var_s1->unk50 = temp_a1_17;
                            var_s1->unk54 = temp_a2_3;
                            func_04670(var_s1, temp_a1_17, temp_a2_3);
                            var_s1->unk1C = 3;
                            if (saved_reg_gp->unk-7B80 & 0x20) {
                                var_a0_2 = "DHCP: rebinding %s";
                                goto block_102;
                            }
                        }
                        break;
                    case 6:                         // switch 5
                        if (func_04A94(var_s1, temp_a1) == NULL) {
                            var_a1_2 = temp_a1 + 0x14;
                            if (sp24 == 0) {
                                goto block_107;
                            }
                            goto block_109;
                        }
                        break;
                    }
                    break;
                }
            } else {
                temp_v1_10 = var_s1->unk1C;
                if (((temp_v1_10 == 1) || (temp_v1_10 == 3)) && (func_04A94(var_s1, temp_a1, var_a2, temp_a3) == NULL)) {
                    if (arg0 != NULL) {
                        temp_a1_18 = temp_a1 + 0x10;
                        if (arg0->unk70 == 0) {
                            arg0->unk70 = (u32) (temp_a1->unk10 | (temp_a1_18->unk1 << 8) | (temp_a1_18->unk2 << 0x10) | (temp_a1_18->unk3 << 0x18));
                        }
                        temp_v1_11 = arg0->unk70;
                        if ((temp_v1_11 != 0) && (arg0->unk74 == 0)) {
                            temp_v1_12 = temp_v1_11 >> 0x1E;
                            if (sp14 == 0) {
                                if (temp_v1_12 != 2) {
                                    var_v0_3 = 0xFF000000;
                                    if ((temp_v1_12 >= 2U) && (var_v0_3 = -0x100U, (temp_v1_12 != 3))) {

                                    } else {
                                        goto block_125;
                                    }
                                } else {
                                    var_v0_3 = 0xFFFF0000;
block_125:
                                    sp14 = var_v0_3;
                                }
                            }
                            if (arg0 != NULL) {
                                arg0->unk74 = sp14;
                                goto block_128;
                            }
                        } else {
block_128:
                            if (arg0 != NULL) {
                                if (arg0->unk7C == 0) {
                                    arg0->unk7C = sp18;
                                }
                                if (arg0->unk80 == 0) {
                                    arg0->unk80 = sp1C;
                                }
                                if (arg0->unk1B0 == 0) {
                                    arg0->unk1B0 = sp20;
                                }
                            }
                        }
                    }
                    if (saved_reg_gp->unk-7B80 & 0x20) {
                        sceInetPrintf("bootp: the following addresses are updated for %s\n", arg0 + 8);
                        sceInetPrintf(saved_reg_gp - 0x7D18);
                        var_a0_4 = 0;
                        if (arg0 != NULL) {
                            var_a0_4 = arg0->unk70;
                        }
                        func_01530(var_a0_4);
                        sceInetPrintf(saved_reg_gp - 0x7D10);
                        var_a0_5 = 0;
                        if (arg0 != NULL) {
                            var_a0_5 = arg0->unk74;
                        }
                        func_01530(var_a0_5);
                        sceInetPrintf(saved_reg_gp - 0x7D08);
                        var_a0_6 = 0;
                        if (arg0 != NULL) {
                            var_a0_6 = arg0->unk7C;
                        }
                        func_01530(var_a0_6);
                        sceInetPrintf(" nsadr1=");
                        var_a0_7 = 0;
                        if (arg0 != NULL) {
                            var_a0_7 = arg0->unk80;
                        }
                        func_01530(var_a0_7);
                        sceInetPrintf(" nsadr2=");
                        var_a0_8 = 0;
                        if (arg0 != NULL) {
                            var_a0_8 = arg0->unk1B0;
                        }
                        func_01530(var_a0_8);
                        sceInetPrintf(saved_reg_gp - 0x7D00);
                    }
                    var_s1->unkC = func_17614(var_s1->unkC);
                    var_s1->unk1C = 3;
                    func_0E048(arg0);
                }
            }
        }
        return func_09EBC(arg3);
    }
block_5:
    return arg3;
}

/* 0x05c7c, 172 bytes */
? *func_05C7C(s32 arg0) {
    ? *temp_v0;
    ? *temp_v1;
    ? *var_s0;
    ? *var_v0;

    var_s0 = saved_reg_gp->unk-7D50;
    if (var_s0 != NULL) {
loop_1:
        var_v0 = var_s0;
        if (arg0 != var_s0->unk8) {
            var_s0 = var_s0->unk0;
            if (var_s0 == NULL) {
                goto block_3;
            }
            goto loop_1;
        }
        // Duplicate return node #9. Try simplifying control flow for better match
        return var_v0;
    }
block_3:
    temp_v0 = func_0A5DC(0x84);
    if (temp_v0 == NULL) {
        return NULL;
    }
    func_0ADF4(temp_v0, 0x84);
    temp_v1 = saved_reg_gp->unk-7D4C;
    temp_v0->unk78 = 0x7530;
    temp_v0->unk8 = arg0;
    temp_v0->unk7C = 0x1F4;
    temp_v0->unk4 = temp_v1;
    if (temp_v1 != NULL) {
        *temp_v1 = temp_v0;
    } else {
        saved_reg_gp->unk-7D50 = temp_v0;
    }
    var_v0 = temp_v0;
    var_v0->unk0 = NULL;
    saved_reg_gp->unk-7D4C = var_v0;
    return var_v0;
}

/* 0x05d28, 124 bytes */
void func_05D28(? *arg0) {
    ? *temp_v0;

    if ((arg0 != NULL) && (arg0->unk48 & 0x20)) {
        arg0->unk70 = 0;
        arg0->unk74 = 0;
        arg0->unk7C = 0;
        arg0->unk80 = 0;
        arg0->unk1B0 = 0;
        temp_v0 = func_05C7C();
        if (temp_v0 != NULL) {
            temp_v0->unk1C = 0;
            temp_v0->unk80 = (s32) (temp_v0->unk78 / 5000);
            func_043A8(temp_v0, MULT_HI(temp_v0->unk78, 0x68DB8BAD));
        }
    }
}

/* 0x05da4, 160 bytes */
s32 func_05DA4(? *arg0) {
    ? *var_a0;

    if (arg0 != NULL) {
        if (arg0->unk48 & 0x20) {
            var_a0 = saved_reg_gp->unk-7D50;
            if (var_a0 != NULL) {
loop_3:
                if (arg0 != var_a0->unk8) {
                    var_a0 = var_a0->unk0;
                    if (var_a0 != NULL) {
                        goto loop_3;
                    }
                }
                if (var_a0 != NULL) {
                    if (var_a0->unk1C == 3) {
                        func_04290(var_a0, var_a0->unk48, (u8) var_a0->unk44, (u8) var_a0->unk20);
                        return 1;
                    }
                    var_a0->unk1C = 3;
                    goto block_9;
                }
                goto block_9;
            }
        }
        // Duplicate return node #10. Try simplifying control flow for better match
        return 0;
    }
block_9:
    return 0;
}

/* 0x05e44, 260 bytes */
void func_05E44(? *arg0) {
    ? **temp_v0;
    ? **temp_v1_2;
    ? *temp_v0_2;
    ? *temp_v1;
    ? *var_s0;

    if ((arg0 != NULL) && (arg0->unk48 & 0x20)) {
        var_s0 = saved_reg_gp->unk-7D50;
        if (var_s0 != NULL) {
loop_3:
            if (arg0 != var_s0->unk8) {
                var_s0 = var_s0->unk0;
                if (var_s0 != NULL) {
                    goto loop_3;
                }
            }
            if (var_s0 != NULL) {
                var_s0->unkC = func_17614(var_s0->unkC);
                var_s0->unk10 = func_17614(var_s0->unk10);
                var_s0->unk14 = func_17614(var_s0->unk14);
                var_s0->unk18 = func_17614(var_s0->unk18);
                if (arg0 != NULL) {
                    arg0->unk70 = 0;
                    arg0->unk74 = 0;
                    arg0->unk7C = 0;
                    arg0->unk80 = 0;
                    arg0->unk1B0 = 0;
                }
                temp_v1 = var_s0->unk0;
                temp_v0 = var_s0->unk4;
                if (temp_v1 != NULL) {
                    temp_v1->unk4 = temp_v0;
                } else {
                    saved_reg_gp->unk-7D4C = temp_v0;
                }
                temp_v1_2 = var_s0->unk4;
                temp_v0_2 = var_s0->unk0;
                if (temp_v1_2 != NULL) {
                    *temp_v1_2 = temp_v0_2;
                } else {
                    saved_reg_gp->unk-7D50 = temp_v0_2;
                }
                func_0A7B0(var_s0);
            }
        }
    }
}

/* 0x05f48, 236 bytes */
s32 func_05F48(? *arg0, ? *arg1, ? *arg2, s32 arg3) {
    s32 sp10;
    ? *temp_v0;
    s32 var_v0;

    if (arg0 != NULL) {
        var_v0 = -0x200;
        if (arg0->unk48 & 0x20) {
            temp_v0 = func_05C7C();
            if (temp_v0 != NULL) {
                var_v0 = -0x200;
                if (arg3 == 4) {
                    switch (arg1) {                 // irregular
                    case 0x10F:
                        func_0A990(arg2, (? *) &sp10, 4);
                        if (sp10 >= 0) {
                            temp_v0->unk78 = sp10;
block_12:
                            var_v0 = 0;
                            // Duplicate return node #13. Try simplifying control flow for better match
                            return var_v0;
                        }
                        goto block_11;
                    case 0x110:
                        func_0A990(arg2, (? *) &sp10, 4);
                        if (sp10 >= 0) {
                            temp_v0->unk7C = sp10;
                            goto block_12;
                        }
                        goto block_11;
                    default:
                        return -0x200;
                    }
                } else {
                    // Duplicate return node #13. Try simplifying control flow for better match
                    return var_v0;
                }
            } else {
                goto block_11;
            }
        } else {
            return var_v0;
        }
    } else {
block_11:
        return -0x200;
    }
}

/* 0x06040, 104 bytes */
void func_06040(u32 arg0, u16 *arg1, u32 arg2) {
    u32 var_a2;

    var_a2 = arg2 >> 4;
    if (var_a2 != 0) {
        do {
            var_a2 -= 1;
        } while (var_a2 != 0);
    }
}

/* 0x060a8, 344 bytes */
s32 func_060A8(u32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    u16 temp_v0_10;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 temp_v0_5;
    u16 temp_v0_6;
    u16 temp_v0_7;
    u16 temp_v0_8;
    u16 temp_v0_9;
    u32 temp_s0;
    u32 var_a0;
    u32 var_v0_2;

    // Flowgraph is not reducible, falling back to gotos-only mode.
    var_a0 = arg0;
    var_s1 = arg1;
    var_s2 = arg2;
    if (!(var_s1 & 1)) {
        goto block_2;
    }
    return 0;
block_2:
    var_v0 = var_s2 < 2;
    if (var_s2 < 0x20) {
        goto block_15;
    }
    temp_v0_2 = (var_s1 >> 1) & 7;
    if ((u32) (temp_v0_2 - 1) >= 7U) {
        goto block_12;
    }
    switch (temp_v0_2);                             // jump table: jtbl_19E20
case 1:
    temp_v0_3 = *var_s1;
    var_s1 += 2;
    var_s2 -= 2;
    var_a0 += temp_v0_3;
case 2:
    temp_v0_4 = *var_s1;
    var_s1 += 2;
    var_s2 -= 2;
    var_a0 += temp_v0_4;
case 3:
    temp_v0_5 = *var_s1;
    var_s1 += 2;
    var_s2 -= 2;
    var_a0 += temp_v0_5;
case 4:
    temp_v0_6 = *var_s1;
    var_s1 += 2;
    var_s2 -= 2;
    var_a0 += temp_v0_6;
case 5:
    temp_v0_7 = *var_s1;
    var_s1 += 2;
    var_s2 -= 2;
    var_a0 += temp_v0_7;
case 6:
    temp_v0_8 = *var_s1;
    var_s1 += 2;
    var_s2 -= 2;
    var_a0 += temp_v0_8;
    temp_v0_9 = *var_s1;
    var_s1 += 2;
    var_s2 -= 2;
    var_a0 += temp_v0_9;
block_12:
    temp_s0 = var_s2 & ~0xF;
    var_a0 = func_06040(var_a0, (u16 *) var_s1, temp_s0);
    var_s1 += temp_s0;
    var_s2 &= 0xF;
    goto block_14;
block_13:
    temp_v0_10 = *var_s1;
    var_s1 += 2;
    var_s2 -= 2;
    var_a0 += temp_v0_10;
block_14:
    var_v0 = var_s2 < 2;
block_15:
    if (var_v0 == 0) {
        goto block_13;
    }
    var_v0_2 = var_a0 >> 0x10;
    if (!(var_s2 & 1)) {
        goto block_20;
    }
    var_a0 += (u8) *var_s1;
    goto block_19;
block_18:
    var_a0 = temp_v0 + (var_a0 >> 0x10);
block_19:
    var_v0_2 = var_a0 >> 0x10;
block_20:
    temp_v0 = var_a0 & 0xFFFF;
    if (var_v0_2 != 0) {
        goto block_18;
    }
    return temp_v0;
}

/* 0x06200, 212 bytes */
s32 func_06200(s32 arg0, u8 arg1, u32 arg2, ? *arg3) {
    ? *var_a0;
    s32 temp_v0;
    s32 temp_v1_3;
    u32 temp_a0;
    u32 temp_a2;
    u32 temp_v0_2;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 var_a1;

    temp_v1 = (arg1 << 0x18) | ((arg1 & 0xFF00) << 8) | ((arg1 >> 8) & 0xFF00) | (arg1 >> 0x18);
    temp_a2 = arg2 >> 0x18;
    temp_v1_2 = (arg2 << 0x18) | ((arg2 & 0xFF00) << 8) | ((arg2 >> 8) & 0xFF00) | temp_a2;
    temp_a0 = arg0 & 0xFFFF;
    var_a1 = (temp_v1 >> 0x10) + (temp_v1 & 0xFFFF) + ((temp_v1_2 >> 0x10) + (temp_v1_2 & 0xFFFF)) + (((temp_a0 << 8) & 0xFF00) | (temp_a0 >> 8));
    var_a0 = arg3;
    if (arg3 != NULL) {
        do {
            temp_v0 = var_a0->unk14;
            temp_v1_3 = var_a0->unk10;
            var_a0 = var_a0->unk0;
            temp_v0_2 = temp_v0 - temp_v1_3;
            var_a1 += ((temp_v0_2 << 8) & 0xFF00) | ((temp_v0_2 >> 8) & 0xFF);
        } while (var_a0 != NULL);
    }
    return func_09EF8(var_a1, arg3, temp_a2) & 0xFFFF;
}

/* 0x062e0, 408 bytes */
void func_062E0(? *arg0, s8 *arg2, s32 arg3, u16 arg4, u16 arg5, s32 arg6, s32 arg7, ? *arg8) {
    ? *temp_v0;
    s32 var_s2;
    u32 temp_a1;
    u32 temp_v1;
    void *temp_s0;

    var_s2 = 0;
    if (arg0 != NULL) {
        var_s2 = arg0->unk70;
    }
    if (var_s2 != 0) {
        temp_v0 = func_09E30(NULL, 8U);
        if ((temp_v0 == NULL) || (arg8->unk0 != NULL)) {
            if (saved_reg_gp->unk-7B80 & 1) {
                sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7CF0, 0x1BU, "icmp_snd - no space for header");
            }
            goto block_8;
        }
        temp_s0 = temp_v0->unk14;
        temp_s0->unk4 = (s16) arg6;
        temp_a1 = arg6 & 0xFFFF;
        temp_s0->unk6 = (s16) arg7;
        temp_v1 = arg7 & 0xFFFF;
        temp_s0->unk4 = (s16) (((temp_a1 << 8) & 0xFF00) | (temp_a1 >> 8));
        temp_s0->unk0 = (s8) arg4;
        temp_s0->unk1 = (s8) arg5;
        temp_s0->unk6 = (s16) (((temp_v1 << 8) & 0xFF00) | (temp_v1 >> 8));
        temp_v0->unk0 = arg8;
        temp_v0->unk14 = (void *) (temp_v0->unk14 + 8);
        arg8->unk4 = temp_v0;
        temp_s0->unk2 = 0;
        temp_s0->unk2 = (s16) ~func_09EF8(0U, temp_v0);
        func_0709C(arg0, (u8) var_s2, arg2, 1U, arg3, 0, temp_v0, NULL);
        return;
    }
block_8:
    func_09EBC(arg8);
}

/* 0x06478, 440 bytes */
? *func_06478(? *arg0, u8 arg1, s8 *arg2, u16 arg3, ? *arg4) {
    s32 temp_s0;
    u16 temp_a0;
    u16 temp_v1;
    u32 temp_a2;
    u8 temp_v1_2;

    temp_s0 = arg4->unk10;
    temp_a2 = arg4->unk14 - temp_s0;
    if (temp_a2 < 8U) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7CF0, 0x2FU, "icmp_rcv - bad len");
        }
        goto block_11;
    }
    if ((func_060A8(0U, temp_s0, (s32) temp_a2) & 0xFFFF) != 0xFFFF) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7CF0, 0x31U, &D_19E88);
        }
        goto block_11;
    }
    temp_v1 = temp_s0->unk4;
    temp_a0 = temp_s0->unk6;
    temp_s0->unk4 = (u16) (((temp_v1 << 8) & 0xFF00) | (temp_v1 >> 8));
    temp_s0->unk6 = (u16) (((temp_a0 << 8) & 0xFF00) | (temp_a0 >> 8));
    arg4->unk10 = (s32) (arg4->unk10 + 8);
    temp_v1_2 = temp_s0->unk0;
    if (temp_v1_2 != 3) {
        if ((temp_v1_2 == 8) && (func_06EA8(arg0, arg1) == NULL)) {
            func_062E0(arg0, arg2, (s32) arg1, arg3, 0U, (s32) temp_s0->unk1, (s32) temp_s0->unk4, (? *) temp_s0->unk6, arg4);
            return NULL;
        }
        goto block_11;
    }
    func_0868C(temp_s0->unk1, temp_s0->unk4, temp_s0->unk6, arg4);
block_11:
    return func_09EBC(arg4);
}

/* 0x06630, 404 bytes */
void func_06630(? *arg0, s8 arg1, void *arg2) {
    ? *temp_v0;
    s32 var_s2;
    s8 *var_a2;
    u32 temp_a1;
    u8 temp_v1;
    void *temp_a2;
    void *temp_s0;

    var_s2 = 0;
    if (arg0 != NULL) {
        var_s2 = arg0->unk70;
    }
    if (var_s2 != 0) {
        temp_v0 = func_09E30(NULL, 8U);
        if (temp_v0 == NULL) {
            if (saved_reg_gp->unk-7B80 & 1) {
                sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7CD0, 0x28U, "igmp_snd - no space for header");
            }
        } else {
            temp_s0 = temp_v0->unk14;
            temp_s0->unk0 = arg1;
            temp_s0->unk1 = 0;
            temp_a2 = temp_s0 + 4;
            temp_s0->unk4 = (s8 *) arg2->unk8;
            temp_a1 = (u8) temp_s0->unk4 | (temp_a2->unk1 << 8) | (temp_a2->unk2 << 0x10) | (temp_a2->unk3 << 0x18);
            temp_v1 = (temp_a1 << 0x18) | ((temp_a1 & 0xFF00) << 8) | ((temp_a1 >> 8) & 0xFF00) | (temp_a1 >> 0x18);
            temp_s0->unk4 = temp_v1;
            temp_a2->unk1 = (u8) (temp_v1 >> 8);
            temp_a2->unk2 = (u8) (temp_v1 >> 0x10);
            temp_a2->unk3 = (u8) (temp_v1 >> 0x18);
            temp_v0->unk14 = (void *) (temp_v0->unk14 + 8);
            temp_s0->unk2 = 0;
            temp_s0->unk2 = (s16) ~func_09EF8(0U, temp_v0, (u32) temp_a2);
            var_a2 = (s8 *)0xE0000002;
            if (arg1 != 0x17) {
                var_a2 = arg2->unk8;
            }
            func_0709C(arg0, (u8) var_s2, var_a2, 2U, 1, 0, temp_v0, saved_reg_gp->unk-7CD4);
        }
    }
}

/* 0x067c4, 844 bytes */
void func_067C4(? *arg0, u8 arg1, u8 arg2, ? *arg4) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    u32 temp_a0;
    u32 temp_a2;
    u32 temp_hi;
    u8 temp_s2;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 var_s1;
    void **temp_s4;
    void *temp_a1;
    void *var_s0;
    void *var_s0_2;

    temp_s0 = arg4->unk10;
    temp_s4 = arg0->unk1A0 + 0xC;
    temp_a2 = arg4->unk14 - temp_s0;
    if (temp_a2 < 8U) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7CD0, 0x40U, "igmp_rcv - bad len");
        }
    } else {
        temp_a1 = temp_s0 + 4;
        if ((func_060A8(0U, temp_s0, (s32) temp_a2) & 0xFFFF) != 0xFFFF) {
            if (saved_reg_gp->unk-7B80 & 1) {
                sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7CD0, 0x42U, "igmp_rcv - bad sum");
            }
        } else {
            temp_a0 = temp_s0->unk4 | (temp_a1->unk1 << 8) | (temp_a1->unk2 << 0x10) | (temp_a1->unk3 << 0x18);
            temp_v1 = (temp_a0 << 0x18) | ((temp_a0 & 0xFF00) << 8) | ((temp_a0 >> 8) & 0xFF00) | (temp_a0 >> 0x18);
            temp_s0->unk4 = temp_v1;
            temp_a1->unk1 = (u8) (temp_v1 >> 8);
            temp_a1->unk2 = (u8) (temp_v1 >> 0x10);
            temp_a1->unk3 = (u8) (temp_v1 >> 0x18);
            var_s1 = temp_s0->unk1;
            temp_s2 = (u16) temp_s0->unk4 | ((u16) temp_a1->unk2 << 0x10);
            if (var_s1 == 0) {
                var_s1 = 1;
            }
            temp_v1_2 = temp_s0->unk0;
            switch (temp_v1_2) {                    // irregular
            case 17:
                if (temp_s0->unk1 == 0) {
                    var_s1 = 0x64;
                    arg0->unk1A0->unk14 = 1;
                    arg0->unk1A0->unk18 = 0;
                    if (arg2 == 0xE0000001) {
                        if (temp_s2 != 0) {

                        } else {
                            goto block_20;
                        }
                    }
                } else if ((temp_s2 == 0) || (func_06E70(arg0, temp_s2) > 0)) {
block_20:
                    var_s0 = *temp_s4;
                    if (var_s0 != NULL) {
loop_22:
                        temp_v0 = var_s0->unk8;
                        if ((temp_v0 != 0xE0000001) && ((temp_s2 == 0) || (temp_s2 == temp_v0)) && ((temp_v0_2 = var_s0->unk18, (temp_v0_2 == 0)) || ((s32) var_s1 < temp_v0_2))) {
                            temp_hi = (u32) (func_0B07C() & 0x7FFFFFFF) % var_s1;
                            if (var_s1 == 0) {
                                M2C_BREAK(7);
                            }
                            saved_reg_gp->unk-7CD8 = 1;
                            var_s0->unk18 = (s32) (temp_hi + 1);
                        }
                        var_s0 = var_s0->unk0;
                        if (var_s0 != NULL) {
                            goto loop_22;
                        }
                    }
                }
                break;
            case 18:
            case 22:
                if (arg0 == NULL) {
                    if (arg1 == 0) {

                    } else {
                        goto block_36;
                    }
                } else if (arg1 != arg0->unk70) {
block_36:
                    if (func_06E70(arg0, temp_s2) > 0) {
                        var_s0_2 = *temp_s4;
                        if (var_s0_2 != NULL) {
                            do {
                                temp_v0_3 = var_s0_2->unk8;
                                if ((temp_v0_3 != 0xE0000001) && ((temp_s2 == 0) || (temp_s2 == temp_v0_3))) {
                                    var_s0_2->unk18 = 0;
                                    var_s0_2->unk14 = 2;
                                }
                                var_s0_2 = var_s0_2->unk0;
                            } while (var_s0_2 != NULL);
                        }
                    }
                }
                break;
            }
        }
    }
    func_09EBC(arg4);
}

/* 0x06b10, 192 bytes */
void func_06B10(? *arg0, ? *arg1) {
    ? *var_a1;
    s32 temp_v0;
    u32 temp_hi;

    if (arg1->unk8 == 0xE0000001) {
        arg1->unk18 = 0;
        arg1->unk14 = 2;
        return;
    }
    var_a1 = (? *)0x16;
    if (arg0->unk1A0->unk14 == 1) {
        var_a1 = (? *)0x12;
    }
    func_06630(var_a1, (s8) arg1);
    temp_v0 = func_0B07C() & 0x7FFFFFFF;
    temp_hi = MULTU_HI(temp_v0, 0x51EB851F);
    arg1->unk14 = 1;
    saved_reg_gp->unk-7CD8 = 1;
    arg1->unk18 = (s32) ((temp_v0 - ((temp_hi >> 5) * 0x64)) + 1);
}

/* 0x06bd0, 92 bytes */
void func_06BD0(? *arg0, ? *arg1) {
    s32 temp_a1;

    temp_a1 = arg1->unk14;
    if ((temp_a1 == 1) && (arg1->unk8 != 0xE0000001) && (arg0->unk1A0->unk14 != temp_a1)) {
        func_06630((? *)0x17, (s8) arg1);
    }
}

/* 0x06c2c, 164 bytes */
void func_06C2C(? *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s8 var_a1;
    void *var_s0;

    var_s0 = arg0->unk1A0->unkC;
    if (var_s0 != NULL) {
        do {
            temp_v0 = var_s0->unk18;
            temp_v0_2 = temp_v0 - 1;
            if (temp_v0 != 0) {
                var_s0->unk18 = temp_v0_2;
                if (temp_v0_2 <= 0) {
                    var_a1 = 0x16;
                    if (arg0->unk1A0->unk14 == 1) {
                        var_a1 = 0x12;
                    }
                    func_06630(arg0, var_a1, var_s0);
                    var_s0->unk14 = 1;
                } else {
                    saved_reg_gp->unk-7CD8 = 1;
                }
            }
            var_s0 = var_s0->unk0;
        } while (var_s0 != NULL);
    }
}

/* 0x06cd0, 68 bytes */
void func_06CD0(void) {
    if (saved_reg_gp->unk-7CD8 != 0) {
        saved_reg_gp->unk-7CD8 = 0;
        func_0D944(func_06C2C);
    }
    saved_reg_gp->unk-7CDC = func_174F8(func_06CD0, NULL, 0x64);
}

/* 0x06d14, 72 bytes */
void func_06D14(? *arg0) {
    s32 temp_v0;
    void *temp_a1;

    temp_a1 = arg0->unk1A0;
    if (temp_a1->unk14 == 1) {
        temp_v0 = temp_a1->unk18 + 1;
        temp_a1->unk18 = temp_v0;
        if (temp_v0 >= 0x190) {
            arg0->unk1A0->unk14 = 2;
        }
    }
}

/* 0x06d5c, 60 bytes */
void func_06D5C(void) {
    func_0D944(func_06D14);
    saved_reg_gp->unk-7CE0 = func_174F8(func_06D5C, NULL, 0x3E8);
}

/* 0x06d98, 212 bytes */
void func_06D98(void) {
    ? *temp_a1;
    ? *temp_a2;
    ? *temp_v0;
    ? *temp_v1;
    s8 *temp_v0_2;
    s8 *temp_v0_3;
    s8 *temp_v0_4;
    s8 *temp_v0_5;

    temp_v0 = func_09E30(NULL, 4U);
    saved_reg_gp->unk-7CD4 = temp_v0;
    if (temp_v0 == NULL) {
        sceInetPrintf(D_19EFC);
        return;
    }
    temp_v0_2 = temp_v0->unk14;
    *temp_v0_2 = 0x94;
    temp_a1 = saved_reg_gp->unk-7CD4;
    temp_v0->unk14 = (s8 *) (temp_v0_2 + 1);
    temp_v0_3 = temp_a1->unk14;
    *temp_v0_3 = 4;
    temp_a2 = saved_reg_gp->unk-7CD4;
    temp_a1->unk14 = (s8 *) (temp_v0_3 + 1);
    temp_v0_4 = temp_a2->unk14;
    *temp_v0_4 = 0;
    temp_v1 = saved_reg_gp->unk-7CD4;
    temp_a2->unk14 = (s8 *) (temp_v0_4 + 1);
    temp_v0_5 = temp_v1->unk14;
    *temp_v0_5 = 0;
    temp_v1->unk14 = (s8 *) (temp_v0_5 + 1);
    saved_reg_gp->unk-7CD8 = 0;
    saved_reg_gp->unk-7CE0 = func_174F8(func_06D5C, NULL, 0x3E8);
    saved_reg_gp->unk-7CDC = func_174F8(func_06CD0, NULL, 0x64);
}

/* 0x06e70, 56 bytes */
s32 func_06E70(? *arg0, u8 arg1) {
    if ((arg0 != NULL) && !(arg0->unk48 & 0x400)) {
        return -1;
    }
    return (arg1 & 0xF0000000) == 0xE0000000;
}

/* 0x06ea8, 248 bytes */
? *func_06EA8(? *arg0, u8 arg1) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_v1;

    if ((arg1 != -1U) && (arg1 != 0)) {
        if ((arg0 == NULL) || (temp_v1 = arg0->unk70, (temp_v1 == 0)) || !(arg0->unk48 & 4)) {
            return NULL;
        }
        if (arg1 == arg0->unk78) {
            // Duplicate return node #7. Try simplifying control flow for better match
            return (? *)1;
        }
        if (arg1 != (temp_v1 & arg0->unk74)) {
            if (temp_v1 >= 0) {
                temp_a1 = arg1 & 0xFFFFFF;
                if ((temp_a1 != 0xFFFFFF) && (temp_a1 != 0)) {
                    // Duplicate return node #20. Try simplifying control flow for better match
                    return NULL;
                }
                // Duplicate return node #7. Try simplifying control flow for better match
                return (? *)1;
            }
            if ((temp_v1 & 0xC0000000) == 0x80000000) {
                temp_a1_2 = arg1 & 0xFFFF;
                if ((temp_a1_2 != 0xFFFF) && (temp_a1_2 != 0)) {
                    // Duplicate return node #20. Try simplifying control flow for better match
                    return NULL;
                }
                // Duplicate return node #7. Try simplifying control flow for better match
                return (? *)1;
            }
            temp_a1_3 = arg1 & 0xFF;
            if (((temp_v1 & 0xE0000000) != 0xC0000000) || ((temp_a1_3 != 0xFF) && (temp_a1_3 != 0))) {
                return NULL;
            }
            // Duplicate return node #7. Try simplifying control flow for better match
            return (? *)1;
        }
        // Duplicate return node #7. Try simplifying control flow for better match
        return (? *)1;
    }
    return (? *)1;
}

/* 0x06fa0, 252 bytes */
void func_06FA0(s32 arg0, s32 arg1, s32 arg2, ? *arg3) {
    ? *temp_v0;
    ? *var_s0;
    s32 var_a1;
    s8 *temp_s3;
    void *temp_v1;

    temp_s3 = func_0D1C0();
    var_s0 = func_0E488();
    if (var_s0 != NULL) {
loop_1:
        if ((var_s0->unk48 & 0x16) == 0x16) {
            temp_v0 = func_0A464(arg3);
            var_a1 = 0;
            if (temp_v0 != NULL) {
                temp_v1 = var_s0->unk1A0;
                temp_v1->unk20 = (s32) (temp_v1->unk20 + 1);
                if (var_s0 != NULL) {
                    var_a1 = var_s0->unk70;
                }
                func_0709C(var_s0, (u8) var_a1, (s8 *)-1, arg0 & 0xFFFF, arg1, arg2, temp_v0, NULL);
                goto block_6;
            }
        } else {
block_6:
            var_s0 = var_s0->unk0;
            if (var_s0 != NULL) {
                goto loop_1;
            }
        }
    }
    func_0D21C(temp_s3);
    func_09EBC(arg3);
}

/* 0x0709c, 2132 bytes */
void func_0709C(? *arg0, u16 arg1, u16 arg2, u8 arg3, s32 arg4, s32 arg5, ? *arg6, void *arg7) {
    s32 sp10;
    s32 sp14;
    ? *temp_a0;
    ? *temp_a0_2;
    ? *temp_a3_3;
    ? *temp_s2;
    ? *temp_t0;
    ? *temp_v0_3;
    ? *temp_v1_14;
    ? *var_a1;
    ? *var_fp;
    ? *var_s3;
    ? *var_s4;
    ? *var_s5;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_8;
    s32 var_s0;
    s32 var_s1;
    s32 var_s6;
    u16 temp_a1;
    u16 temp_a1_2;
    u16 temp_v0_5;
    u16 temp_v1_10;
    u16 temp_v1_11;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 var_s7;
    u32 temp_a2;
    u32 temp_a2_2;
    u32 temp_a3;
    u32 temp_a3_2;
    u32 temp_a3_4;
    u32 temp_a3_5;
    u8 temp_v1_12;
    u8 temp_v1_13;
    u8 temp_v1_6;
    u8 temp_v1_7;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v1_9;

    var_s4 = arg6;
    var_s7 = 0x14;
    if ((arg0 == NULL) && (arg2 == -1U)) {
        func_06FA0(arg3 & 0xFFFF, arg4, arg5, var_s4);
        return;
    }
    temp_v0 = arg0->unk1A0;
    temp_v0->unk20 = (s32) (temp_v0->unk20 + 1);
    if (!(saved_reg_gp->unk-7A74 & 1)) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7CB8, 0x91U, "ip_snd - down");
        }
        goto block_69;
    }
    sp10 = 0;
    if (arg0 != NULL) {
        sp10 = arg0->unk84;
    }
    if (sp10 <= 0) {
        sp10 = 0x5DC;
    }
    if (((arg0 == NULL) || (arg0->unk70 == 0)) && (arg1 != 0)) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7CB8, 0x95U, "ip_snd - invalid src");
        }
        goto block_69;
    }
    var_s6 = 0;
    if ((arg7 != NULL) && ((temp_v1 = arg7->unk14 - arg7->unk10, ((temp_v1 & 3) != 0)) || (var_s7 = temp_v1 + 0x14, (arg7->unk0 != 0)))) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7CB8, 0x98U, "ip_snd - opt form1");
        }
        goto block_69;
    }
    var_s3 = var_s4;
    if (var_s4 != NULL) {
        do {
            temp_v0_2 = var_s3->unk14;
            temp_v1_2 = var_s3->unk10;
            var_s3 = var_s3->unk0;
            var_s6 += temp_v0_2 - temp_v1_2;
        } while (var_s3 != NULL);
    }
    if (var_s4->unkC & 0x200) {
        var_fp = NULL;
        if (arg7 != NULL) {
            if (saved_reg_gp->unk-7B80 & 1) {
                sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7CB8, 0x9FU, "ip_snd - opt form2");
            }
            goto block_69;
        }
        var_s5 = var_s4->unk10 - 0x14;
        var_s4->unk10 = var_s5;
        goto block_31;
    }
    var_fp = func_09E30(NULL, var_s7);
    if (var_fp == NULL) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7CB8, 0xA5U, "ip_snd - no space for header");
        }
        goto block_69;
    }
    var_s5 = var_fp->unk14;
block_31:
    var_s5->unk0 = (s8) (((s32) var_s7 >> 2) | 0x40);
    var_s5->unk1 = 0;
    temp_v1_3 = saved_reg_gp->unk-7CBC;
    var_s5->unk2 = (u16) (var_s7 + var_s6);
    var_s5->unk4 = temp_v1_3;
    saved_reg_gp->unk-7CBC = (u16) (temp_v1_3 + 1);
    if (arg5 != 0) {
        var_s5->unk6 = 0x4000U;
    } else {
        var_s5->unk6 = 0U;
    }
    var_s5->unk9 = arg3;
    temp_s0 = var_s5 + 0xC;
    var_s5->unkC = arg1;
    temp_s1 = var_s5 + 0x10;
    var_s5->unk8 = (u8) arg4;
    temp_s0->unk2 = (s16) (arg1 >> 0x10);
    var_s5->unk10 = arg2;
    temp_s1->unk2 = (s16) (arg2 >> 0x10);
    if (arg7 != NULL) {
        temp_a0 = arg7->unk10;
        func_0A990(temp_a0, var_s5 + 0x14, arg7->unk14 - temp_a0);
    }
    if (var_fp != NULL) {
        var_fp->unk0 = var_s4;
        var_fp->unk14 = (s32) (var_fp->unk14 + var_s7);
        var_s4->unk4 = var_fp;
    }
    if (sp10 >= (var_s7 + var_s6)) {
        temp_v1_4 = var_s5->unk2;
        temp_a1 = var_s5->unk4;
        var_s5->unk2 = (u16) (((temp_v1_4 << 8) & 0xFF00) | (temp_v1_4 >> 8));
        temp_v1_5 = var_s5->unk6;
        var_s5->unk4 = (u16) (((temp_a1 << 8) & 0xFF00) | (temp_a1 >> 8));
        var_s5->unk6 = (u16) (((temp_v1_5 << 8) & 0xFF00) | (temp_v1_5 >> 8));
        temp_a2 = (u8) var_s5->unkC | (temp_s0->unk1 << 8) | ((u8) temp_s0->unk2 << 0x10) | (temp_s0->unk3 << 0x18);
        temp_v1_6 = (temp_a2 << 0x18) | ((temp_a2 & 0xFF00) << 8) | ((temp_a2 >> 8) & 0xFF00) | (temp_a2 >> 0x18);
        var_s5->unkC = temp_v1_6;
        temp_s0->unk1 = (u8) (temp_v1_6 >> 8);
        temp_s0->unk2 = (s8) (temp_v1_6 >> 0x10);
        temp_s0->unk3 = (u8) (temp_v1_6 >> 0x18);
        temp_a3 = (u8) var_s5->unk10 | (temp_s1->unk1 << 8) | ((u8) temp_s1->unk2 << 0x10) | (temp_s1->unk3 << 0x18);
        temp_a3_2 = temp_a3 >> 0x18;
        temp_v1_7 = (temp_a3 << 0x18) | ((temp_a3 & 0xFF00) << 8) | ((temp_a3 >> 8) & 0xFF00) | temp_a3_2;
        var_s5->unk10 = temp_v1_7;
        temp_s1->unk1 = (u8) (temp_v1_7 >> 8);
        temp_s1->unk2 = (s8) (temp_v1_7 >> 0x10);
        temp_s1->unk3 = (u8) (temp_v1_7 >> 0x18);
        var_s5->unkA = 0;
        var_s5->unkA = (s16) ~func_060A8(0U, (s32) var_s5, (s32) var_s7, temp_a3_2);
        saved_reg_gp->unk-7A04 = (s32) (saved_reg_gp->unk-7A04 + 1);
        var_a1 = var_fp;
        if (var_fp == NULL) {
            var_a1 = var_s4;
        }
        func_0DBF8(arg0, var_a1);
        return;
    }
    if (func_06EA8(arg0, (u8) arg2) == NULL) {
        sp14 = 0;
        if (var_s6 > 0) {
loop_44:
            temp_v1_8 = (sp10 - var_s7) & ~7;
            var_s1 = temp_v1_8;
            if (var_s6 < temp_v1_8) {
                var_s1 = var_s6;
            }
            temp_v0_3 = func_09E30(NULL, (u16) sp10);
            if (temp_v0_3 == NULL) {
                if (saved_reg_gp->unk-7B80 & 1) {
                    sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7CB8, 0xC2U, "ip_snd - no space for fragment");
                }
block_69:
                temp_v1_9 = arg0->unk1A0;
                temp_v1_9->unk28 = (s32) (temp_v1_9->unk28 + 1);
            } else {
                temp_s2 = temp_v0_3->unk14;
                var_s6 -= var_s1;
                func_0A990(var_s5, temp_s2, (s32) var_s7);
                temp_s2->unk2 = (u16) (var_s7 + var_s1);
                if (var_s6 > 0) {
                    temp_s2->unk6 = 0x2000U;
                } else {
                    temp_s2->unk6 = 0U;
                }
                temp_v0_4 = sp14 >> 3;
                sp14 += var_s1;
                temp_v0_5 = temp_s2->unk6 | (temp_v0_4 & 0x1FFF);
                temp_s2->unk6 = temp_v0_5;
                if (arg5 != 0) {
                    temp_s2->unk6 = (u16) (temp_v0_5 | 0x4000);
                }
                temp_v0_3->unk14 = (? *) (temp_v0_3->unk14 + var_s7);
                if (var_s1 > 0) {
loop_55:
                    if (var_s4 != NULL) {
                        temp_a0_2 = var_s4->unk10;
                        var_s0 = var_s4->unk14 - temp_a0_2;
                        if (var_s1 < var_s0) {
                            var_s0 = var_s1;
                        }
                        func_0A990(temp_a0_2, temp_v0_3->unk14, var_s0);
                        var_s4->unk10 = (? *) (var_s4->unk10 + var_s0);
                        temp_v0_3->unk14 = (? *) (temp_v0_3->unk14 + var_s0);
                        var_s1 -= var_s0;
                        if ((var_s4->unk14 - var_s4->unk10) <= 0) {
                            var_s4 = var_s4->unk0;
                        }
                        if (var_s1 <= 0) {

                        } else {
                            goto loop_55;
                        }
                    }
                }
                temp_a3_3 = temp_s2 + 0xC;
                temp_t0 = temp_s2 + 0x10;
                temp_v1_10 = temp_s2->unk2;
                temp_a1_2 = temp_s2->unk4;
                temp_s2->unk2 = (u16) (((temp_v1_10 << 8) & 0xFF00) | (temp_v1_10 >> 8));
                temp_v1_11 = temp_s2->unk6;
                temp_s2->unk4 = (u16) (((temp_a1_2 << 8) & 0xFF00) | (temp_a1_2 >> 8));
                temp_s2->unk6 = (u16) (((temp_v1_11 << 8) & 0xFF00) | (temp_v1_11 >> 8));
                temp_a2_2 = temp_s2->unkC | (temp_a3_3->unk1 << 8) | (temp_a3_3->unk2 << 0x10) | (temp_a3_3->unk3 << 0x18);
                temp_v1_12 = (temp_a2_2 << 0x18) | ((temp_a2_2 & 0xFF00) << 8) | ((temp_a2_2 >> 8) & 0xFF00) | (temp_a2_2 >> 0x18);
                temp_s2->unkC = temp_v1_12;
                temp_a3_3->unk1 = (u8) (temp_v1_12 >> 8);
                temp_a3_3->unk2 = (u8) (temp_v1_12 >> 0x10);
                temp_a3_3->unk3 = (u8) (temp_v1_12 >> 0x18);
                temp_a3_4 = temp_s2->unk10 | (temp_t0->unk1 << 8) | (temp_t0->unk2 << 0x10) | (temp_t0->unk3 << 0x18);
                temp_a3_5 = temp_a3_4 >> 0x18;
                temp_v1_13 = (temp_a3_4 << 0x18) | ((temp_a3_4 & 0xFF00) << 8) | ((temp_a3_4 >> 8) & 0xFF00) | temp_a3_5;
                temp_s2->unk10 = temp_v1_13;
                temp_t0->unk1 = (u8) (temp_v1_13 >> 8);
                temp_t0->unk2 = (u8) (temp_v1_13 >> 0x10);
                temp_t0->unk3 = (u8) (temp_v1_13 >> 0x18);
                temp_s2->unkA = 0;
                temp_s2->unkA = (s16) ~func_060A8(0U, (s32) temp_s2, (s32) var_s7, temp_a3_5);
                saved_reg_gp->unk-7A04 = (s32) (saved_reg_gp->unk-7A04 + 1);
                func_0DBF8(arg0, temp_v0_3);
                if (arg7 != NULL) {
                    temp_v1_14 = arg7->unk10;
                    if (!(*temp_v1_14 & 0x80)) {
                        var_s7 -= arg7->unk14 - temp_v1_14;
                    }
                }
                if (var_s6 <= 0) {
                    goto block_66;
                }
                goto loop_44;
            }
        } else {
block_66:
            if (var_fp != NULL) {
                var_s4 = var_fp;
            }
        }
    }
    func_09EBC(var_s4);
}

/* 0x078f0, 176 bytes */
void func_078F0(? *arg0) {
    ? **temp_v0_2;
    ? **temp_v1;
    ? *temp_v0;
    ? *temp_v1_2;
    ? *var_a1;
    s32 temp_a0;
    s32 temp_v0_3;

    if (arg0 != NULL) {
        temp_v1 = arg0->unk4;
        temp_v0 = arg0->unk0;
        if (temp_v1 != NULL) {
            *temp_v1 = temp_v0;
        } else {
            saved_reg_gp->unk-7A70 = temp_v0;
        }
        temp_v1_2 = arg0->unk0;
        temp_v0_2 = arg0->unk4;
        if (temp_v1_2 != NULL) {
            temp_v1_2->unk4 = temp_v0_2;
        } else {
            saved_reg_gp->unk-7A6C = temp_v0_2;
        }
        func_17614(arg0->unk24);
        var_a1 = arg0->unk28;
        if (var_a1 != NULL) {
            do {
                temp_v0_3 = var_a1->unk14;
                temp_a0 = var_a1->unk10;
                var_a1 = var_a1->unk0;
                saved_reg_gp->unk-7CC0 = (s32) (saved_reg_gp->unk-7CC0 - (temp_v0_3 - temp_a0));
            } while (var_a1 != NULL);
        }
        func_09EBC(arg0->unk28, var_a1);
        func_0A7B0(arg0);
    }
}

/* 0x079a0, 144 bytes */
? *func_079A0(? *arg0, ? *arg1) {
    ? *temp_v0;

    temp_v0 = func_0A5DC(0x30);
    if (temp_v0 != NULL) {
        temp_v0->unk4 = 0;
        temp_v0->unk0 = NULL;
        func_0A990(arg0, temp_v0 + 8, 0x14);
        temp_v0->unk1C = 0;
        temp_v0->unk20 = 1;
        temp_v0->unk24 = 0;
        temp_v0->unk2C = arg1;
        temp_v0->unk28 = arg1;
        arg1->unk8 = (s32) ((arg0->unk6 & 0x1FFF) * 8);
        return temp_v0;
    }
    return NULL;
}

/* 0x07a30, 32 bytes */
void func_07A30(? *arg0) {
    arg0->unk24 = 0;
    func_078F0();
}

/* 0x07a50, 144 bytes */
? *func_07A50(? *arg0) {
    ? *var_a1;

    var_a1 = saved_reg_gp->unk-7A70;
    if (var_a1 != NULL) {
loop_2:
        if ((var_a1->unk11 != arg0->unk9) || (var_a1->unkC != arg0->unk4) || (var_a1->unk14 != (arg0->unkC | (arg0->unkE << 0x10))) || (var_a1->unk18 != (arg0->unk10 | (arg0->unk12 << 0x10)))) {
            var_a1 = var_a1->unk0;
            if (var_a1 == NULL) {
                // Duplicate return node #7. Try simplifying control flow for better match
                return NULL;
            }
            goto loop_2;
        }
        return var_a1;
    }
    return NULL;
}

/* 0x07ae0, 780 bytes */
s32 func_07AE0(? *arg0, ? **arg1, ? *arg2, ? *arg3) {
    ? *temp_a0_2;
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *temp_v1_4;
    ? *var_s1;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_v1;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 var_a2;
    u32 var_a2_2;
    void *temp_v1_3;
    void *var_s0;
    void *var_s0_2;

    temp_v0 = *arg1;
    temp_v1 = saved_reg_gp->unk-7CC0 + (temp_v0->unk14 - temp_v0->unk10);
    saved_reg_gp->unk-7CC0 = temp_v1;
    var_s1 = arg3;
    if ((((s32) saved_reg_gp->unk-79F4 >> 1) < temp_v1) || (saved_reg_gp->unk-79F0 >= saved_reg_gp->unk-79FC)) {
        func_078F0(saved_reg_gp->unk-7A6C);
        var_s1 = func_07A50(arg2);
    }
    if (var_s1 == NULL) {
        var_s1 = func_079A0(arg2, *arg1);
        if (var_s1 == NULL) {
            if (saved_reg_gp->unk-7B80 & 1) {
                sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7CB8, 0x120U, "ip_reasm - no space for ipbuf");
            }
            goto block_31;
        }
        temp_v0_2 = saved_reg_gp->unk-7A70;
        *var_s1 = temp_v0_2;
        if (temp_v0_2 != NULL) {
            temp_v0_2->unk4 = var_s1;
        } else {
            saved_reg_gp->unk-7A6C = var_s1;
        }
        saved_reg_gp->unk-7A70 = var_s1;
        goto block_12;
    }
    func_0A2E8(var_s1 + 0x28, *arg1);
block_12:
    if (!(arg2->unk6 & 0x2000)) {
        var_s1->unk1C = (s32) ((arg2->unk2 - ((arg2->unk0 & 0xF) * 4)) + (*arg1)->unk8);
    }
    *arg1 = NULL;
    if (var_s1->unk1C == 0) {
        goto block_15;
    }
    var_s0 = var_s1->unk28;
    var_a2 = 0;
    if (var_s0 != NULL) {
        do {
            temp_a0 = var_s0->unk8;
            if (var_a2 >= temp_a0) {
                temp_v1_2 = temp_a0 + (var_s0->unk14 - var_s0->unk10);
                if (var_a2 < temp_v1_2) {
                    var_a2 = temp_v1_2;
                }
            }
            var_s0 = var_s0->unk0;
        } while (var_s0 != NULL);
    }
    temp_a1 = var_s1->unk1C;
    if ((s32) var_a2 >= temp_a1) {
        temp_v0_3 = func_09E30(NULL, (u16) temp_a1, (s32) var_a2);
        *arg1 = temp_v0_3;
        if (temp_v0_3 == NULL) {
            func_078F0(var_s1);
            if (saved_reg_gp->unk-7B80 & 1) {
                sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7CB8, 0x136U, "ip_reasm - no space for reasm buf");
            }
block_31:
            temp_v1_3 = arg0->unk1A0;
            temp_v1_3->unk24 = (s32) (temp_v1_3->unk24 + 1);
            goto block_16;
        }
        var_s0_2 = var_s1->unk28;
        if (var_s0_2 != NULL) {
            do {
                temp_a0_2 = var_s0_2->unk10;
                temp_a3 = var_s0_2->unk8;
                var_a2_2 = temp_a3 + (var_s0_2->unk14 - temp_a0_2);
                if ((u32) temp_a1 < var_a2_2) {
                    var_a2_2 = (u32) temp_a1;
                }
                func_0A990(temp_a0_2, (*arg1)->unk14 + temp_a3, var_a2_2 - temp_a3, temp_a3);
                var_s0_2 = var_s0_2->unk0;
            } while (var_s0_2 != NULL);
        }
        temp_v1_4 = *arg1;
        temp_v1_4->unk14 = (s32) (temp_v1_4->unk14 + temp_a1);
        func_078F0(var_s1);
        return 0;
    }
block_15:
    func_17614(var_s1->unk24);
    var_s1->unk20 = 0x1E;
    var_s1->unk24 = func_174F8(func_07A30, var_s1, 0x7530);
block_16:
    return 1;
}

/* 0x07dec, 2208 bytes */
void func_07DEC(? *arg0, ? *arg1, s32 arg2) {
    ? *temp_a2_3;
    ? *temp_a3_2;
    ? *temp_s1;
    ? *temp_v0_3;
    ? *temp_v0_4;
    ? *var_s0;
    ? *var_s6;
    s32 temp_a3;
    s32 temp_s0;
    s32 var_s5;
    s8 *var_a1;
    u16 temp_a0_2;
    u16 temp_a0_5;
    u16 temp_a0_6;
    u16 temp_a1_2;
    u16 temp_v0_2;
    u16 temp_v1;
    u16 temp_v1_10;
    u16 temp_v1_2;
    u16 temp_v1_5;
    u16 temp_v1_9;
    u32 temp_a0_3;
    u32 temp_a0_4;
    u32 temp_a1_3;
    u32 temp_a2_4;
    u32 temp_a2_5;
    u8 *temp_a0;
    u8 *temp_a2_2;
    u8 *temp_t1;
    u8 *temp_v1_6;
    u8 temp_s2;
    u8 temp_s3;
    u8 temp_v1_11;
    u8 temp_v1_12;
    u8 temp_v1_3;
    u8 temp_v1_4;
    u8 temp_v1_8;
    u8 var_a2;
    void *temp_a1;
    void *temp_a2;
    void *temp_v0;
    void *temp_v1_7;
    void *var_v1;

    var_s6 = NULL;
    var_s5 = 0;
    if (arg0 != NULL) {
        var_s5 = arg0->unk70;
    }
    temp_v0 = arg0->unk1A0;
    temp_v0->unk1C = (s32) (temp_v0->unk1C + 1);
    if (!(saved_reg_gp->unk-7A74 & 1)) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7CB8, 0x14EU, "ip_rcv - down");
        }
        goto block_72;
    }
    temp_a0 = arg1->unk10;
    var_s6 = func_09E30(temp_a0, ((*temp_a0 & 0xF) * 4) + 8);
    if (var_s6 == NULL) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7CB8, 0x151U, "ip_rcv - no space dup header");
        }
        goto block_72;
    }
    temp_s1 = var_s6->unk10;
    temp_s0 = (temp_s1->unk0 & 0xF) * 4;
    temp_a2 = temp_s1 + 0xC;
    if ((func_060A8(0U, (s32) temp_s1, temp_s0) & 0xFFFF) != 0xFFFF) {
        saved_reg_gp->unk-7B7C = (s32) (saved_reg_gp->unk-7B7C + 1);
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7CB8, 0x156U, "ip_rcv - bad sum");
        }
        goto block_72;
    }
    temp_v1 = temp_s1->unk2;
    temp_a0_2 = temp_s1->unk4;
    temp_s1->unk2 = (u16) (((temp_v1 << 8) & 0xFF00) | (temp_v1 >> 8));
    temp_v1_2 = temp_s1->unk6;
    temp_a1 = temp_s1 + 0x10;
    temp_s1->unk4 = (u16) (((temp_a0_2 << 8) & 0xFF00) | (temp_a0_2 >> 8));
    temp_s1->unk6 = (u16) (((temp_v1_2 << 8) & 0xFF00) | (temp_v1_2 >> 8));
    temp_a0_3 = temp_s1->unkC | (temp_a2->unk1 << 8) | (temp_a2->unk2 << 0x10) | (temp_a2->unk3 << 0x18);
    temp_v1_3 = (temp_a0_3 << 0x18) | ((temp_a0_3 & 0xFF00) << 8) | ((temp_a0_3 >> 8) & 0xFF00) | (temp_a0_3 >> 0x18);
    temp_s1->unkC = temp_v1_3;
    temp_a2->unk1 = (u8) (temp_v1_3 >> 8);
    temp_a2->unk2 = (u8) (temp_v1_3 >> 0x10);
    temp_a2->unk3 = (u8) (temp_v1_3 >> 0x18);
    temp_a0_4 = temp_s1->unk10 | (temp_a1->unk1 << 8) | (temp_a1->unk2 << 0x10) | (temp_a1->unk3 << 0x18);
    temp_v1_4 = (temp_a0_4 << 0x18) | ((temp_a0_4 & 0xFF00) << 8) | ((temp_a0_4 >> 8) & 0xFF00) | (temp_a0_4 >> 0x18);
    temp_s1->unk10 = temp_v1_4;
    temp_a1->unk1 = (u8) (temp_v1_4 >> 8);
    temp_a1->unk2 = (u8) (temp_v1_4 >> 0x10);
    temp_a1->unk3 = (u8) (temp_v1_4 >> 0x18);
    temp_t1 = arg1->unk10;
    temp_a3 = arg1->unk14 - temp_t1;
    if (((u32) temp_s0 < 0x14U) || (temp_a3 < temp_s0) || (temp_v1_5 = temp_s1->unk2, (((s32) temp_v1_5 < temp_s0) != 0)) || (temp_a3 < (s32) temp_v1_5) || (((u8) temp_s1->unk0 >> 4) != 4)) {
        saved_reg_gp->unk-7B7C = (s32) (saved_reg_gp->unk-7B7C + 1);
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7CB8, 0x15DU, "ip_rcv - bad len or ver");
        }
        goto block_72;
    }
    temp_a1_2 = (u16) temp_s1->unkC;
    temp_a2_2 = temp_t1 + temp_s0;
    arg1->unk10 = temp_a2_2;
    temp_s3 = (u16) temp_s1->unk10 | ((u16) temp_a1->unk2 << 0x10);
    temp_a0_5 = temp_s1->unk2;
    temp_s2 = temp_a1_2 | ((u16) temp_a2->unk2 << 0x10);
    if ((s32) temp_a0_5 < temp_a3) {
        arg1->unk14 = &temp_a2_2[temp_a0_5 - temp_s0];
    }
    arg1->unk8 = (s32) ((temp_s1->unk6 & 0x1FFF) * 8);
    if (arg2 != 0) {
        var_s0 = func_0E488(temp_a0_5, temp_a1_2, temp_a2_2, temp_a3);
        if (var_s0 != NULL) {
loop_22:
            if (var_s0->unk48 & 2) {
                if (func_06EA8(var_s0, temp_s2) == NULL) {
                    if (var_s0 != NULL) {
                        if (temp_s2 != var_s0->unk70) {
                            goto block_30;
                        }
                        goto block_28;
                    }
                    if (temp_s2 == 0) {
                        goto block_28;
                    }
                    goto block_30;
                }
block_28:
                var_a2 = 0x16C;
                if (saved_reg_gp->unk-7B80 & 1) {
                    var_a1 = saved_reg_gp - 0x7CB8;
                    goto block_34;
                }
                goto block_72;
            }
block_30:
            var_s0 = var_s0->unk0;
            if (var_s0 == NULL) {
                goto block_31;
            }
            goto loop_22;
        }
block_31:
        if (func_06E70(arg0, temp_s2) > 0) {
            var_a2 = 0x16F;
            if (saved_reg_gp->unk-7B80 & 1) {
                var_a1 = saved_reg_gp - 0x7CB8;
block_34:
                sceInetPrintf("# ERR # %s:%d: %s\n", var_a1, var_a2, "ip_rcv - invalid src");
            }
            goto block_72;
        }
        goto block_36;
    }
block_36:
    if (func_06E70(arg0, temp_s3) > 0) {
        var_v1 = arg0->unk1A0->unkC;
        if (var_v1 != NULL) {
loop_38:
            if (temp_s3 != var_v1->unk8) {
                var_v1 = var_v1->unk0;
                if (var_v1 != NULL) {
                    goto loop_38;
                }
            }
            if (var_v1 != NULL) {
                goto block_50;
            }
            goto block_72;
        }
        goto block_72;
    }
    if (((var_s5 != 0) || (temp_s1->unk9 != 0x11) || (temp_v1_6 = arg1->unk10, (((u32) (arg1->unk14 - temp_v1_6) < 8U) != 0)) || (temp_v0_2 = temp_v1_6->unk2, ((((temp_v0_2 << 8) & 0xFF00) | (temp_v0_2 >> 8)) != 0x44))) && (func_06EA8(arg0, temp_s3) == NULL) && (temp_s3 != var_s5)) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7CB8, 0x180U, &D_1A08C);
        }
block_72:
        temp_v1_7 = arg0->unk1A0;
        temp_v1_7->unk24 = (s32) (temp_v1_7->unk24 + 1);
    } else {
block_50:
        saved_reg_gp->unk-7A00 = (s32) (saved_reg_gp->unk-7A00 + 1);
        temp_v0_3 = func_07A50(temp_s1);
        if (!(temp_s1->unk6 & 0x3FFF)) {
            func_078F0(temp_v0_3);
            goto block_53;
        }
        if (func_07AE0(arg0, &arg1, temp_s1, temp_v0_3) == 0) {
block_53:
            if ((saved_reg_gp->unk-7BC0 <= 0) || (func_0B1F0(arg0, temp_s1, arg1) == 0)) {
                temp_v1_8 = temp_s1->unk9;
                switch (temp_v1_8) {                // irregular
                case 1:
                    arg1 = func_06478(arg0, temp_s2, (s8 *) temp_s3, (u16) temp_s1->unk8, arg1);
                    break;
                case 2:
                    arg1 = func_067C4(arg0, temp_s2, temp_s3, (? *) temp_s1->unk8, arg1);
                    break;
                case 6:
                    if (func_06E70(arg0, temp_s3) <= 0) {
                        arg1 = func_15120(arg0, temp_s2, temp_s3, temp_s1->unk8, arg1);
                    }
                    break;
                case 17:
                    temp_v0_4 = func_18054(arg0, temp_s2, temp_s3, temp_s1->unk8, arg1);
                    arg1 = temp_v0_4;
                    if (temp_v0_4 != NULL) {
                        temp_a2_3 = temp_s1 + 0xC;
                        temp_a3_2 = temp_s1 + 0x10;
                        temp_v1_9 = temp_s1->unk2;
                        temp_a0_6 = temp_s1->unk4;
                        temp_s1->unk2 = (u16) (((temp_v1_9 << 8) & 0xFF00) | (temp_v1_9 >> 8));
                        temp_v1_10 = temp_s1->unk6;
                        temp_s1->unk4 = (u16) (((temp_a0_6 << 8) & 0xFF00) | (temp_a0_6 >> 8));
                        temp_s1->unk6 = (u16) (((temp_v1_10 << 8) & 0xFF00) | (temp_v1_10 >> 8));
                        temp_a1_3 = temp_s1->unkC | (temp_a2_3->unk1 << 8) | (temp_a2_3->unk2 << 0x10) | (temp_a2_3->unk3 << 0x18);
                        temp_v1_11 = (temp_a1_3 << 0x18) | ((temp_a1_3 & 0xFF00) << 8) | ((temp_a1_3 >> 8) & 0xFF00) | (temp_a1_3 >> 0x18);
                        temp_s1->unkC = temp_v1_11;
                        temp_a2_3->unk1 = (u8) (temp_v1_11 >> 8);
                        temp_a2_3->unk2 = (u8) (temp_v1_11 >> 0x10);
                        temp_a2_3->unk3 = (u8) (temp_v1_11 >> 0x18);
                        temp_a2_4 = temp_s1->unk10 | (temp_a3_2->unk1 << 8) | (temp_a3_2->unk2 << 0x10) | (temp_a3_2->unk3 << 0x18);
                        temp_a2_5 = temp_a2_4 >> 0x18;
                        temp_v1_12 = (temp_a2_4 << 0x18) | ((temp_a2_4 & 0xFF00) << 8) | ((temp_a2_4 >> 8) & 0xFF00) | temp_a2_5;
                        temp_s1->unk10 = temp_v1_12;
                        temp_a3_2->unk1 = (u8) (temp_v1_12 >> 8);
                        temp_a3_2->unk2 = (u8) (temp_v1_12 >> 0x10);
                        temp_a3_2->unk3 = (u8) (temp_v1_12 >> 0x18);
                        if ((func_06E70(arg0, temp_s3, temp_a2_5, temp_a3_2) <= 0) && (func_06EA8(arg0, temp_s2) == NULL) && (func_06EA8(arg0, temp_s3) == NULL)) {
                            func_062E0(arg0, (s8 *) temp_s3, (s32) temp_s2, 0x40U, 3U, 3, 0, NULL, var_s6);
                            var_s6 = NULL;
                        }
                    }
                    break;
                }
            }
        }
    }
    func_09EBC(var_s6);
    func_09EBC(arg1);
}

/* 0x0868c, 468 bytes */
void func_0868C(u8 arg0, u16 arg1, void *arg3) {
    u16 temp_a0;
    u16 temp_v1;
    u16 temp_v1_2;
    u32 temp_a0_3;
    u32 temp_a1;
    u32 temp_v1_3;
    u8 temp_a0_2;
    u8 temp_v1_4;
    void *temp_a0_4;
    void *temp_a3;
    void *temp_t1;
    void *temp_t2;

    temp_t1 = arg3->unk10;
    temp_t2 = temp_t1 + 0xC;
    temp_a3 = temp_t1 + 0x10;
    temp_v1 = temp_t1->unk2;
    temp_a0 = temp_t1->unk4;
    temp_t1->unk2 = (u16) (((temp_v1 << 8) & 0xFF00) | (temp_v1 >> 8));
    temp_v1_2 = temp_t1->unk6;
    temp_t1->unk4 = (u16) (((temp_a0 << 8) & 0xFF00) | (temp_a0 >> 8));
    temp_t1->unk6 = (u16) (((temp_v1_2 << 8) & 0xFF00) | (temp_v1_2 >> 8));
    temp_v1_3 = temp_t1->unkC | (temp_t2->unk1 << 8) | (temp_t2->unk2 << 0x10) | (temp_t2->unk3 << 0x18);
    temp_a0_2 = (temp_v1_3 << 0x18) | ((temp_v1_3 & 0xFF00) << 8) | ((temp_v1_3 >> 8) & 0xFF00) | (temp_v1_3 >> 0x18);
    temp_t1->unkC = temp_a0_2;
    temp_t2->unk1 = (u8) (temp_a0_2 >> 8);
    temp_t2->unk2 = (u8) (temp_a0_2 >> 0x10);
    temp_t2->unk3 = (u8) (temp_a0_2 >> 0x18);
    temp_a0_3 = temp_t1->unk10 | (temp_a3->unk1 << 8) | (temp_a3->unk2 << 0x10) | (temp_a3->unk3 << 0x18);
    temp_v1_4 = (temp_a0_3 << 0x18) | ((temp_a0_3 & 0xFF00) << 8) | ((temp_a0_3 >> 8) & 0xFF00) | (temp_a0_3 >> 0x18);
    temp_t1->unk10 = temp_v1_4;
    temp_a3->unk1 = (u8) (temp_v1_4 >> 8);
    temp_a3->unk2 = (u8) (temp_v1_4 >> 0x10);
    temp_a3->unk3 = (u8) (temp_v1_4 >> 0x18);
    temp_a0_4 = arg3->unk10;
    temp_a1 = (temp_t1->unk0 & 0xF) * 4;
    if ((temp_a1 >= 0x14U) && ((arg3->unk14 - temp_a0_4) >= (s32) temp_a1) && (((u8) temp_t1->unk0 >> 4) == 4)) {
        arg3->unk10 = (void *) (temp_a0_4 + temp_a1);
        if (temp_t1->unk9 == 6) {
            func_12E5C(arg0, arg1, (u16) temp_t1->unkC | ((u16) temp_t2->unk2 << 0x10), (u16) temp_t1->unk10 | ((u16) temp_a3->unk2 << 0x10), (s32) temp_t1->unk1, arg3);
        }
    }
}

/* 0x08860, 40 bytes */
void func_08860(void) {
    s32 temp_v1;

    temp_v1 = saved_reg_gp->unk-7A74;
    if (!(temp_v1 & 1)) {
        saved_reg_gp->unk-7A74 = (s32) (temp_v1 | 1);
        saved_reg_gp->unk-7A04 = 0;
        saved_reg_gp->unk-7A00 = 0;
    }
}

/* 0x08888, 36 bytes */
void func_08888(void) {
    s32 temp_v1;

    temp_v1 = saved_reg_gp->unk-7A74;
    if (temp_v1 & 1) {
        saved_reg_gp->unk-7A74 = (s32) (temp_v1 & ~1);
    }
}

/* 0x088ac, 72 bytes */
? *func_088AC(s32 arg0) {
    ? *var_v0;

    var_v0 = NULL;
    if (arg0 != 0) {
        if (arg0 & 0xFF000000) {
            return func_10A6C();
        }
        var_v0 = func_109FC();
        // Duplicate return node #4. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x088f4, 348 bytes */
s32 func_088F4(? *arg0) {
    ? *temp_v0_2;
    ? *var_a2;
    ? *var_v1;
    ? *var_v1_2;
    s32 temp_s0;
    s32 var_a1;
    s32 var_s0;
    void *temp_v0;
    void *var_a0;

    temp_v0 = arg0->unk1A0;
    var_s0 = 0;
    var_v1 = temp_v0->unkC;
    if (var_v1 != NULL) {
        do {
            var_v1 = *var_v1;
            var_s0 += 1;
        } while (var_v1 != NULL);
    }
    if (var_s0 >= 0x40) {
        return arg0->unk6C(arg0->unk44, 0x81040000, NULL, -1);
    }
    temp_v0_2 = func_0A5DC(var_s0 * 6);
    var_a2 = temp_v0_2;
    if (temp_v0_2 == NULL) {
        return -0x1F8;
    }
    var_v1_2 = temp_v0->unkC;
    var_a1 = 0;
    if (var_s0 > 0) {
        var_a0 = temp_v0_2 + 5;
loop_8:
        var_a1 += 1;
        if (var_v1_2 != NULL) {
            *var_a2 = (u16) saved_reg_gp->unk-7FE0;
            var_a0->unk-3 = (u16) saved_reg_gp->unk-7FDE;
            var_a0->unk-1 = (u16) saved_reg_gp->unk-7FDC;
            var_a0->unk-2 = (s8) (var_v1_2->unkA & 0x7F);
            var_a0->unk-1 = (s8) ((u32) var_v1_2->unk8 >> 8);
            var_a2 += 6;
            var_a0->unk0 = (u8) var_v1_2->unk8;
            var_v1_2 = var_v1_2->unk0;
            var_a0 += 6;
            if (var_a1 < var_s0) {
                goto loop_8;
            }
        }
    }
    temp_s0 = arg0->unk6C(arg0->unk44, 0x81040000, temp_v0_2, var_s0 * 6);
    func_0A7B0(temp_v0_2);
    return temp_s0;
}

/* 0x08a50, 300 bytes */
s32 func_08A50(? *arg0) {
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *var_a1;
    ? *var_s0;
    s32 var_v0;
    void *temp_v0;

    var_s0 = func_088AC(arg0->unkC);
    if ((var_s0 != NULL) || (var_s0 = func_0E3E8(arg0->unk8), var_v0 = -0x202, (var_s0 != NULL))) {
        var_v0 = -0x202;
        if (var_s0->unk48 & 0x400) {
            temp_v0 = var_s0->unk1A0;
            var_a1 = temp_v0->unkC;
            if (var_a1 != NULL) {
loop_5:
                if (arg0->unk8 != var_a1->unk8) {
                    var_a1 = var_a1->unk0;
                    if (var_a1 == NULL) {
                        goto block_7;
                    }
                    goto loop_5;
                }
                var_a1->unk10 = (s32) (var_a1->unk10 + 1);
                return 0;
            }
block_7:
            temp_v0_2 = func_0A5DC(0x1C, var_a1);
            var_v0 = -0x1F8;
            if (temp_v0_2 != NULL) {
                temp_v0_2->unk8 = (s32) arg0->unk8;
                temp_v0_2->unk10 = 1;
                temp_v0_2->unkC = (s32) arg0->unkC;
                temp_v0_3 = temp_v0->unkC;
                temp_v0_2->unk0 = temp_v0_3;
                if (temp_v0_3 != NULL) {
                    temp_v0_3->unk4 = temp_v0_2;
                } else {
                    (temp_v0 + 0xC)->unk4 = temp_v0_2;
                }
                temp_v0_2->unk4 = 0;
                temp_v0->unkC = temp_v0_2;
                func_06B10(var_s0, temp_v0_2);
                func_088F4(var_s0);
                var_v0 = 0;
            }
            // Duplicate return node #13. Try simplifying control flow for better match
            return var_v0;
        }
    }
    return var_v0;
}

/* 0x08b7c, 300 bytes */
s32 func_08B7C(? *arg0) {
    ? **temp_v0_3;
    ? **temp_v1_2;
    ? *temp_v0_4;
    ? *temp_v1;
    ? *var_s0;
    ? *var_s1;
    s32 temp_v0_2;
    s32 var_v0;
    void *temp_a1;
    void *temp_v0;

    var_s1 = func_088AC(arg0->unkC);
    if ((var_s1 != NULL) || (var_s1 = func_0E3E8(arg0->unk8), var_v0 = -0x202, (var_s1 != NULL))) {
        var_v0 = -0x202;
        if (var_s1->unk48 & 0x400) {
            temp_v0 = var_s1->unk1A0;
            var_s0 = temp_v0->unkC;
            temp_a1 = temp_v0 + 0xC;
            if (var_s0 != NULL) {
loop_5:
                if (arg0->unk8 != var_s0->unk8) {
                    var_s0 = var_s0->unk0;
                    if (var_s0 != NULL) {
                        goto loop_5;
                    }
                }
                if (var_s0 == NULL) {
                    goto block_8;
                }
                temp_v0_2 = var_s0->unk10 - 1;
                var_s0->unk10 = temp_v0_2;
                if (temp_v0_2 <= 0) {
                    temp_v1 = var_s0->unk0;
                    temp_v0_3 = var_s0->unk4;
                    if (temp_v1 != NULL) {
                        temp_v1->unk4 = temp_v0_3;
                    } else {
                        temp_a1->unk4 = temp_v0_3;
                    }
                    temp_v1_2 = var_s0->unk4;
                    temp_v0_4 = var_s0->unk0;
                    if (temp_v1_2 != NULL) {
                        *temp_v1_2 = temp_v0_4;
                    } else {
                        temp_v0->unkC = temp_v0_4;
                    }
                    func_0A7B0(var_s0, temp_a1);
                    func_06BD0(var_s1, var_s0);
                    func_088F4(var_s1);
                }
                var_v0 = 0;
                // Duplicate return node #18. Try simplifying control flow for better match
                return var_v0;
            }
block_8:
            return -0x201;
        }
    }
    return var_v0;
}

/* 0x08ca8, 24 bytes */
void func_08CA8(? *arg0) {
    arg0->unk4 = 1;
    arg0->unk8 = 1;
    arg0->unk10 = 0;
    arg0->unkC = 0;
}

/* 0x08cc0, 104 bytes */
void func_08CC0(void *arg0) {
    ? *temp_s0;
    ? *var_s1;

    var_s1 = arg0->unkC;
    if (var_s1 != NULL) {
        do {
            temp_s0 = *var_s1;
            func_08B7C(var_s1);
            func_0A7B0(var_s1);
            var_s1 = temp_s0;
        } while (var_s1 != NULL);
    }
    arg0->unk10 = 0;
    arg0->unkC = NULL;
}

/* 0x08d28, 868 bytes */
s32 func_08D28(void *arg0, ? *arg1, s32 arg2, s32 arg3, u32 arg4) {
    ? *sp10;
    ? *sp14;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *temp_v0_4;
    ? *temp_v0_5;
    ? *temp_v1;
    ? *temp_v1_2;
    ? *var_a0;
    ? *var_a1;
    ? *var_s0;
    ? *var_s0_2;
    s32 temp_v0;
    s32 var_v0;
    u32 temp_a2;

    if (arg3 != 0) {
        var_v0 = -0x200;
        if (!(arg3 & 3)) {
            temp_a2 = arg2 - 4;
            if (temp_a2 < 8U) {
                switch (arg2) {
                case 4:
                    var_v0 = -0x200;
                    if (arg4 == 0x10) {
                        var_v0 = -0x200;
                        if (func_0E080(arg3, temp_a2) == 0) {
                            var_a0 = arg3 + 4;
                            var_a1 = arg1;
block_9:
                            func_0A990(var_a0, var_a1, 4);
                            return 0;
                        }
                    }
                    // Duplicate return node #54. Try simplifying control flow for better match
                    return var_v0;
                case 5:
                    var_v0 = -0x200;
                    if (arg4 == 0x10) {
                        func_0ADF4((? *) arg3, 0x10, temp_a2);
                        var_a0 = arg1;
                        var_a1 = arg3 + 4;
                        goto block_9;
                    }
                    // Duplicate return node #54. Try simplifying control flow for better match
                    return var_v0;
                case 6:
                    if (arg4 != 4) {
                        goto block_11;
                    }
                    arg1->unk4 = (s32) *arg3;
block_53:
                    var_v0 = 0;
                    // Duplicate return node #54. Try simplifying control flow for better match
                    return var_v0;
                case 7:
                    var_v0 = -0x200;
                    if (arg4 == 4) {
                        *arg3 = (s32) arg1->unk4;
                        goto block_53;
                    }
                    // Duplicate return node #54. Try simplifying control flow for better match
                    return var_v0;
                case 8:
                    var_v0 = -0x200;
                    if (arg4 == 4) {
                        arg1->unk8 = (s32) *arg3;
                        goto block_53;
                    }
                    // Duplicate return node #54. Try simplifying control flow for better match
                    return var_v0;
                case 9:
                    var_v0 = -0x200;
                    if (arg4 == 4) {
                        *arg3 = (s32) arg1->unk8;
                        goto block_53;
                    }
                    // Duplicate return node #54. Try simplifying control flow for better match
                    return var_v0;
                case 10:
                    var_v0 = -0x200;
                    if (arg4 == 0x20) {
                        var_v0 = -0x200;
                        if (func_0E080(arg3, temp_a2) == 0) {
                            var_v0 = -0x200;
                            if (func_0E080(arg3 + 0x10) == 0) {
                                func_0A990(arg3 + 4, &sp10, 4);
                                if (func_06E70(NULL, (u8) sp10) != 0) {
                                    func_0A990(arg3 + 0x14, &sp14, 4);
                                    var_s0 = arg0->unk0;
                                    if (var_s0 != NULL) {
loop_25:
                                        if ((sp10 != var_s0->unk8) || (var_v0 = -0x201, (sp14 != var_s0->unkC))) {
                                            var_s0 = var_s0->unk0;
                                            if (var_s0 == NULL) {
                                                goto block_28;
                                            }
                                            goto loop_25;
                                        }
                                        // Duplicate return node #54. Try simplifying control flow for better match
                                        return var_v0;
                                    }
block_28:
                                    temp_v0_2 = func_0A5DC(0x1C);
                                    var_v0 = -0x1F8;
                                    if (temp_v0_2 != NULL) {
                                        temp_v0_2->unk8 = sp10;
                                        temp_v0_2->unkC = sp14;
                                        temp_v0 = func_08A50(temp_v0_2);
                                        if (temp_v0 < 0) {
                                            func_0A7B0(temp_v0_2);
                                            return temp_v0;
                                        }
                                        temp_v0_3 = arg0->unk0;
                                        temp_v0_2->unk0 = temp_v0_3;
                                        if (temp_v0_3 != NULL) {
                                            temp_v0_3->unk4 = temp_v0_2;
                                        } else {
                                            arg0->unk4 = temp_v0_2;
                                        }
                                        temp_v0_2->unk4 = 0;
                                        arg0->unk0 = temp_v0_2;
                                        goto block_53;
                                    }
                                    // Duplicate return node #54. Try simplifying control flow for better match
                                    return var_v0;
                                }
                                goto block_11;
                            }
                        }
                    }
                    // Duplicate return node #54. Try simplifying control flow for better match
                    return var_v0;
                case 11:
                    var_v0 = -0x200;
                    if (arg4 == 0x20) {
                        var_v0 = -0x200;
                        if (func_0E080(arg3, temp_a2) == 0) {
                            var_v0 = -0x200;
                            if (func_0E080(arg3 + 0x10) == 0) {
                                func_0A990(arg3 + 4, &sp10, 4);
                                if ((func_06E70(NULL, (u8) sp10) != 0) && (sp10 != (? *)0xE0000001)) {
                                    func_0A990(arg3 + 0x14, &sp14, 4);
                                    var_s0_2 = arg0->unk0;
                                    var_v0 = -0x201;
                                    if (var_s0_2 != NULL) {
loop_42:
                                        if ((sp10 != var_s0_2->unk8) || (sp14 != var_s0_2->unkC)) {
                                            var_s0_2 = var_s0_2->unk0;
                                            if (var_s0_2 != NULL) {
                                                goto loop_42;
                                            }
                                        }
                                        var_v0 = -0x201;
                                        if (var_s0_2 != NULL) {
                                            temp_v1 = var_s0_2->unk0;
                                            temp_v0_4 = var_s0_2->unk4;
                                            if (temp_v1 != NULL) {
                                                temp_v1->unk4 = temp_v0_4;
                                            } else {
                                                arg0->unk4 = temp_v0_4;
                                            }
                                            temp_v1_2 = var_s0_2->unk4;
                                            temp_v0_5 = var_s0_2->unk0;
                                            if (temp_v1_2 != NULL) {
                                                *temp_v1_2 = temp_v0_5;
                                            } else {
                                                arg0->unk0 = temp_v0_5;
                                            }
                                            func_08B7C(var_s0_2);
                                            func_0A7B0(var_s0_2);
                                            return 0;
                                        }
                                        // Duplicate return node #54. Try simplifying control flow for better match
                                        return var_v0;
                                    }
                                    // Duplicate return node #54. Try simplifying control flow for better match
                                    return var_v0;
                                }
                                goto block_11;
                            }
                        }
                    }
                    // Duplicate return node #54. Try simplifying control flow for better match
                    return var_v0;
                }
            } else {
                goto block_11;
            }
        } else {
            return var_v0;
        }
    } else {
block_11:
        return -0x200;
    }
}

/* 0x0908c, 88 bytes */
s32 func_0908C(? *arg0) {
    ? sp10;
    s32 sp18;
    s32 sp1C;

    if (!(arg0->unk48 & 0x400)) {
        return 0;
    }
    sp18 = 0xE0000001;
    if (arg0 != NULL) {
        sp1C = arg0->unk70;
    } else {
        sp1C = 0;
    }
    return func_08A50((? *) &sp10);
}

/* 0x090f0, 128 bytes */
s32 func_090F0(u8 *arg0, s32 arg1) {
    s32 var_a2;
    s32 var_s0;
    s32 var_s2;
    u8 *var_s1;
    u8 temp_a1;

    var_s2 = 0;
    var_s1 = arg0;
    var_s0 = arg1 - 1;
    if (arg1 > 0) {
        do {
            temp_a1 = *var_s1;
            var_a2 = saved_reg_gp - 0x7C4C;
            var_s1 += 1;
            if (var_s0 > 0) {
                var_a2 = saved_reg_gp - 0x7C50;
            }
            var_s2 += func_09DF8(saved_reg_gp - 0x7C58, temp_a1, var_a2);
            var_s0 -= 1;
        } while (var_s0 > 0);
    }
    return var_s2;
}

/* 0x09170, 344 bytes */
s32 func_09170(void) {
    u32 sp10;
    s32 sp18;
    s32 sp1C;
    s32 temp_a2;
    s32 temp_s1;
    s32 temp_s2;
    s32 var_s0;
    u8 temp_a3;

    GetSystemTime(&sp10);
    SysClock2USec(&sp10, &sp18, &sp1C);
    temp_a2 = sp18 / 86400;
    temp_s2 = (sp18 % 86400) / 3600;
    var_s0 = 0;
    temp_a3 = MULT_HI(((sp18 % 86400) % 3600), 0x88888889);
    temp_s1 = ((sp18 % 86400) % 3600) / 60;
    sp18 = ((sp18 % 86400) % 3600) % 60;
    if (temp_a2 > 0) {
        var_s0 = func_09DF8(saved_reg_gp - 0x7C48, (u8) temp_a2, temp_a2, temp_a3);
    }
    if (temp_s2 > 0) {
        var_s0 += func_09DF8(saved_reg_gp - 0x7C44, (u8) temp_s2);
        goto block_5;
    }
    if (temp_s1 > 0) {
block_5:
        var_s0 += func_09DF8(saved_reg_gp - 0x7C44, (u8) temp_s1);
    }
    return var_s0 + func_09DF8("%02d.%06d", (u8) sp18, sp1C);
}

/* 0x092c8, 68 bytes */
void func_092C8(u32 arg0) {
    func_09DF8("%d.%d.%d.%d", (u8) (arg0 >> 0x18), (arg0 >> 0x10) & 0xFF, (arg0 >> 8) & 0xFF, arg0 & 0xFF);
}

/* 0x0930c, 76 bytes */
void func_0930C(void *arg0) {
    func_09DF8(&D_1A0F4, arg0->unk0, (s32) arg0->unk1, arg0->unk2, (s32) arg0->unk3, (s32) arg0->unk4, (s32) arg0->unk5);
}

/* 0x09358, 328 bytes */
void func_09358(s32 arg0) {
    ? *var_a0;
    s32 var_v0;
    u8 var_a1;

    if (arg0 != 0xA) {
        if (arg0 < 0xB) {
            if (arg0 != 8) {
                if (arg0 < 9) {
                    var_a1 = arg0 & 0xFF;
                    if (arg0 != 0) {
                        var_v0 = var_a1 < 0x20U;
                        goto block_19;
                    }
                    func_09DF8(saved_reg_gp - 0x7C00, var_a1);
                    return;
                }
                func_09DF8(saved_reg_gp - 0x7BF8);
                return;
            }
            func_09DF8(saved_reg_gp - 0x7BFC);
            return;
        }
        if (arg0 != 0x1B) {
            if (arg0 < 0x1C) {
                var_a1 = arg0 & 0xFF;
                if (arg0 != 0xD) {
                    var_v0 = var_a1 < 0x20U;
                    goto block_19;
                }
                func_09DF8(saved_reg_gp - 0x7BF0, var_a1);
                return;
            }
            var_a1 = arg0 & 0xFF;
            if (arg0 != 0x7F) {
                var_v0 = var_a1 < 0x20U;
block_19:
                if (var_v0 != 0) {
                    var_a0 = saved_reg_gp - 0x7BE4;
                    var_a1 = arg0 + 0x40;
                } else if (var_a1 < 0x7FU) {
                    var_a0 = saved_reg_gp - 0x7BD8;
                    var_a1 = (u8) arg0;
                } else {
                    var_a0 = saved_reg_gp - 0x7BE0;
                }
                func_09DF8(var_a0, var_a1);
                return;
            }
            func_09DF8(saved_reg_gp - 0x7BE8, var_a1);
            return;
        }
        func_09DF8(saved_reg_gp - 0x7BEC);
        return;
    }
    func_09DF8(saved_reg_gp - 0x7BF4);
}

/* 0x094a0, 156 bytes */
? *func_094A0(s8 *arg0) {
    ? *var_t0;
    s8 **var_a3;
    s8 *var_a1;
    s8 *var_a1_2;
    s8 *var_a2;

    var_t0 = &D_1AAC0;
    if (D_1AAC0.unk4 != 0) {
        var_a3 = &D_1AAC0 + 4;
loop_2:
        var_a2 = *var_a3;
        var_a1 = arg0 + 1;
        if (arg0->unk1 == *var_a2) {
            var_a1_2 = var_a1 + 1;
            do {
                var_a2 += 1;
                var_a1_2 += 1;
            } while (*var_a1_2 == *var_a2);
            var_a1 = var_a1_2 - 1;
        }
        if (*var_a1 == 0x3E) {
            var_a3 += 0x14;
            if (*var_a2 == 0) {
                return var_t0;
            }
            goto block_10;
        }
        var_a3 += 0x14;
block_10:
        var_t0 += 0x14;
        if (*var_a3 == NULL) {
            // Duplicate return node #11. Try simplifying control flow for better match
            return NULL;
        }
        goto loop_2;
    }
    return NULL;
}

/* 0x0953c, 272 bytes */
s8 *func_0953C(s8 *arg0, s32 arg1, s32 *arg2) {
    s32 sp10;
    s32 temp_a0;
    s32 temp_s0;
    s32 var_s0;

    CpuSuspendIntr(&sp10);
    temp_s0 = (D_1B2E0.unk8 + arg1) - 0x2000;
    if (temp_s0 > 0) {
        D_1B2E0.unk8 = (s32) (D_1B2E0.unk8 - temp_s0);
        D_1B2E0.unk4 = (s32) (D_1B2E0.unk4 + temp_s0);
    }
    temp_a0 = D_1B2E0.unk0 & 0x1FFF;
    var_s0 = 0x2000 - temp_a0;
    if (arg1 < var_s0) {
        var_s0 = arg1;
    }
    memcpy(temp_a0 + &D_1B2E0 + 0xC, arg0, (u32) var_s0);
    if (var_s0 < arg1) {
        memcpy(((D_1B2E0.unk0 + var_s0) & 0x1FFF) + &D_1B2E0 + 0xC, arg0 + var_s0, arg1 - var_s0);
    }
    D_1B2E0.unk0 = (s32) (D_1B2E0.unk0 + arg1);
    D_1B2E0.unk8 = (s32) (D_1B2E0.unk8 + arg1);
    CpuResumeIntr(sp10);
    *arg2 += arg1;
    return arg0;
}

/* 0x0964c, 236 bytes */
s32 func_0964C(void *arg0, s32 arg1) {
    s32 sp10;
    s32 temp_a1;
    s32 var_s0;
    s32 var_s1;

    var_s1 = arg1;
    CpuSuspendIntr(&sp10);
    if (D_1B2E0.unk8 < var_s1) {
        var_s1 = D_1B2E0.unk8;
    }
    temp_a1 = D_1B2E0.unk4 & 0x1FFF;
    var_s0 = 0x2000 - temp_a1;
    if (var_s1 < var_s0) {
        var_s0 = var_s1;
    }
    if (var_s0 > 0) {
        memcpy(arg0, temp_a1 + &D_1B2E0 + 0xC, (u32) var_s0);
    }
    if (var_s0 < var_s1) {
        memcpy(arg0 + var_s0, ((D_1B2E0.unk4 + var_s0) & 0x1FFF) + &D_1B2E0 + 0xC, var_s1 - var_s0);
    }
    D_1B2E0.unk4 = (s32) (D_1B2E0.unk4 + var_s1);
    D_1B2E0.unk8 = (s32) (D_1B2E0.unk8 - var_s1);
    CpuResumeIntr(sp10);
    return var_s1;
}

/* 0x09738, 1728 bytes */
s32 func_09738(s8 *arg0, s8 **arg1) {
    s8 sp23;
    s32 sp28;
    ? *temp_v0_3;
    ? *var_a0;
    s32 (*temp_a2_2)(s32, s32, ?);
    s32 *var_a2_2;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0_4;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_4;
    s32 var_a2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s4;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_3;
    s8 **var_s3;
    s8 *temp_a1_10;
    s8 *temp_a1_11;
    s8 *temp_a1_12;
    s8 *temp_a1_2;
    s8 *temp_a1_3;
    s8 *temp_a1_4;
    s8 *temp_a1_5;
    s8 *temp_a1_6;
    s8 *temp_a1_7;
    s8 *temp_a1_8;
    s8 *temp_a1_9;
    s8 *temp_s0;
    s8 *temp_s6;
    s8 *temp_v1;
    s8 *temp_v1_2;
    s8 *var_s0;
    s8 *var_s0_2;
    s8 *var_s2;
    s8 temp_v0;
    s8 temp_v0_2;
    s8 var_a1_3;
    s8 var_s5;
    u32 temp_a2;
    u32 temp_hi;
    u32 temp_v1_3;
    u8 *var_v1_2;
    u8 temp_v1_4;

    var_s2 = arg0;
    sp28 = 0;
    var_s3 = arg1;
    if (*var_s2 != 0) {
        temp_s6 = &D_1D3EF - 0xFF;
        var_v0 = (u8) *var_s2 << 0x18;
        do {
            var_v1 = var_v0 >> 0x18;
            if (var_v1 != 0x25) {
                goto block_96;
            }
            var_s2 += 1;
            var_s7 = 0;
            if (*var_s2 == 0x2D) {
                var_s2 += 1;
                var_s7 = 1;
            }
            var_s5 = 0x20;
            if (*var_s2 == 0x30) {
                var_s5 = 0x30;
                var_s2 += 1;
            }
            var_s1 = 0;
            if ((u32) (*var_s2 - 0x30) < 0xAU) {
                do {
                    temp_v0 = *var_s2;
                    var_s2 += 1;
                    var_s1 = (var_s1 * 0xA) - 0x30 + temp_v0;
                } while ((u32) (*var_s2 - 0x30) < 0xAU);
            }
            if (*var_s2 == 0x6C) {
                var_s2 += 1;
            }
            temp_v0_2 = var_s2->unk0;
            var_a2 = 0;
            switch (temp_v0_2) {                    // switch 1
            case 0x63:                              // switch 1
                var_s3 = ((var_s3 + 3) & ~3) + 4;
                temp_a1 = var_s3->unk-4;
                temp_v1 = saved_reg_gp->unk-7BD4;
                *temp_v1 = (s8) temp_a1;
                temp_v1_2 = temp_v1 + 1;
                saved_reg_gp->unk-7BD4 = temp_v1_2;
                if (((u32) temp_v1_2 >= (u32) &D_1D3EF) || (temp_a1 == 0xA)) {
                    var_a1 = temp_v1_2 - temp_s6;
block_99:
                    saved_reg_gp->unk-7BD4 = func_0953C(temp_s6, var_a1, &sp28);
                }
block_100:
                var_s2 += 1;
                break;
            case 0x73:                              // switch 1
                var_s3 = ((s32) (var_s3 + 3) & ~3) + 4;
                var_s0 = var_s3->unk-4;
                var_s4 = 0;
block_35:
                temp_v1_3 = strlen(var_s0);
                if (var_s4 != 0) {
                    var_s1_2 = (var_s1 + 1) - temp_v1_3;
                } else {
                    var_s1_2 = var_s1 - temp_v1_3;
                }
                if ((var_s5 == 0x30) && (var_s4 != 0)) {
                    temp_a1_2 = saved_reg_gp->unk-7BD4;
                    *temp_a1_2 = 0x2D;
                    temp_a1_3 = temp_a1_2 + 1;
                    saved_reg_gp->unk-7BD4 = temp_a1_3;
                    if ((u32) temp_a1_3 >= (u32) &D_1D3EF) {
                        saved_reg_gp->unk-7BD4 = func_0953C(temp_s6, temp_a1_3 - temp_s6, &sp28);
                    }
                }
                if (var_s7 == 0) {
                    var_v0_2 = var_s1_2;
loop_44:
                    var_s1_2 -= 1;
                    if (var_v0_2 > 0) {
                        temp_a1_4 = saved_reg_gp->unk-7BD4;
                        *temp_a1_4 = var_s5;
                        temp_a1_5 = temp_a1_4 + 1;
                        saved_reg_gp->unk-7BD4 = temp_a1_5;
                        if (((u32) temp_a1_5 >= (u32) &D_1D3EF) || (var_s5 == 0xA)) {
                            saved_reg_gp->unk-7BD4 = func_0953C(temp_s6, temp_a1_5 - temp_s6, &sp28);
                        }
                        var_v0_2 = var_s1_2;
                        if (var_s7 == 0) {
                            goto loop_44;
                        }
                    }
                }
                if ((var_s5 != 0x30) && (var_s4 != 0)) {
                    temp_a1_6 = saved_reg_gp->unk-7BD4;
                    *temp_a1_6 = 0x2D;
                    temp_a1_7 = temp_a1_6 + 1;
                    saved_reg_gp->unk-7BD4 = temp_a1_7;
                    if ((u32) temp_a1_7 >= (u32) &D_1D3EF) {
                        saved_reg_gp->unk-7BD4 = func_0953C(temp_s6, temp_a1_7 - temp_s6, &sp28);
                    }
                }
loop_57:
                temp_v1_4 = (u8) *var_s0;
                if (*var_s0 != 0) {
                    temp_a1_8 = saved_reg_gp->unk-7BD4;
                    *temp_a1_8 = (s8) temp_v1_4;
                    temp_a1_9 = temp_a1_8 + 1;
                    saved_reg_gp->unk-7BD4 = temp_a1_9;
                    var_s0 += 1;
                    if (((u32) temp_a1_9 >= (u32) &D_1D3EF) || ((s8) temp_v1_4 == 0xA)) {
                        saved_reg_gp->unk-7BD4 = func_0953C(temp_s6, temp_a1_9 - temp_s6, &sp28);
                    }
                    goto loop_57;
                }
                if (var_s7 != 0) {
                    var_v0_3 = var_s1_2;
loop_60:
                    var_s1_2 -= 1;
                    if (var_v0_3 > 0) {
                        temp_a1_10 = saved_reg_gp->unk-7BD4;
                        *temp_a1_10 = 0x20;
                        temp_a1_11 = temp_a1_10 + 1;
                        saved_reg_gp->unk-7BD4 = temp_a1_11;
                        if ((u32) temp_a1_11 >= (u32) &D_1D3EF) {
                            saved_reg_gp->unk-7BD4 = func_0953C(temp_s6, temp_a1_11 - temp_s6, &sp28);
                        }
                        var_v0_3 = var_s1_2;
                        if (var_s7 != 0) {
                            goto loop_60;
                        }
                    }
                }
                goto block_100;
            case 0x70:                              // switch 1
                var_s5 = 0x30;
                if (var_s1 < 8) {
                    var_s1 = 8;
                }
                // fallthrough
            case 0x58:                              // switch 1
            case 0x78:                              // switch 1
                var_a2 = 6;
                // fallthrough
            case 0x64:                              // switch 1
            case 0x75:                              // switch 1
                var_a2 += 2;
                // fallthrough
            case 0x6F:                              // switch 1
                temp_a2 = var_a2 + 8;
                var_s3 = ((s32) (var_s3 + 3) & ~3) + 4;
                var_a1_2 = var_s3->unk-4;
                sp23 = 0;
                var_s0 = &sp23;
                if (var_s2->unk0 == 0x64) {
                    var_s4 = 0;
                    if (var_a1_2 < 0) {
                        var_a1_2 = -var_a1_2;
                        var_s4 = 1;
                    }
                } else {
                    var_s4 = 0;
                }
                do {
                    temp_hi = (u32) var_a1_2 % temp_a2;
                    if (temp_a2 == 0) {
                        M2C_BREAK(7);
                    }
                    var_s0 -= 1;
                    if (var_s2->unk0 == 0x58) {
                        var_v1_2 = temp_hi + &D_1AB60;
                    } else {
                        var_v1_2 = temp_hi + &D_1AB4C;
                    }
                    if (temp_a2 == 0) {
                        M2C_BREAK(7);
                    }
                    var_a1_2 = (s32) ((u32) var_a1_2 / temp_a2);
                    *var_s0 = (s8) *var_v1_2;
                } while (var_a1_2 != 0);
                goto block_35;
            case 0x43:                              // switch 1
                var_s3 = ((s32) (var_s3 + 3) & ~3) + 4;
                var_s2 += 1;
                sp28 += func_09358(var_s3->unk-4);
                break;
            case 0x53:                              // switch 1
                var_s3 = ((s32) (var_s3 + 3) & ~3) + 4;
                temp_s0 = var_s3->unk-4;
                var_a1_3 = *temp_s0;
                var_s0_2 = temp_s0 + 1;
                if (var_a1_3 != 0) {
                    do {
                        sp28 += func_09358((s32) var_a1_3, (s32) var_a1_3);
                        var_a1_3 = *var_s0_2;
                        var_s0_2 += 1;
                    } while (var_a1_3 != 0);
                    var_s2 += 1;
                } else {
                    goto block_100;
                }
                break;
            case 0x3C:                              // switch 1
                temp_v0_3 = func_094A0(var_s2);
                if (temp_v0_3 == NULL) {
                    var_v0_4 = sceInetPrintf(saved_reg_gp - 0x7BD0, var_s2);
                    goto block_90;
                }
                temp_a2_2 = temp_v0_3->unkC;
                if (temp_a2_2 != NULL) {
                    temp_a0 = temp_v0_3->unk10;
                    switch (temp_a0) {              // switch 2; irregular
                    case 0x64:                      // switch 2
                        temp_v0_4 = (s32) (var_s3 + 3) & ~3;
                        var_s3 = ((temp_v0_4 + 7) & ~3) + 4;
                        var_v0_4 = temp_a2_2(*temp_v0_4, var_s3->unk-4, temp_a2_2);
                        goto block_90;
                    case 0x76:                      // switch 2
                        var_v0_4 = temp_a2_2(temp_a0);
                        goto block_90;
                    case 0x75:                      // switch 2
                        var_s3 = ((s32) (var_s3 + 3) & ~3) + 4;
                        var_v0_4 = temp_a2_2(var_s3->unk-4);
                        goto block_90;
                    case 0x70:                      // switch 2
                        var_s3 = ((s32) (var_s3 + 3) & ~3) + 4;
                        var_v0_4 = temp_a2_2(var_s3->unk-4);
                        goto block_90;
                    }
                } else {
                    var_s3 = ((s32) (var_s3 + 3) & ~3) + 4;
                    var_a1_4 = var_s3->unk-4;
                    var_v1_3 = temp_v0_3->unk10;
                    var_a2_2 = temp_v0_3->unk8;
                    if (var_v1_3 > 0) {
loop_84:
                        if (var_a1_4 != var_a2_2->unk4) {
                            var_v1_3 -= 1;
                            var_a2_2 += 8;
                            if (var_v1_3 > 0) {
                                goto loop_84;
                            }
                        }
                        if (var_v1_3 > 0) {
                            var_a1_4 = *var_a2_2;
                            var_a0 = saved_reg_gp - 0x7BC8;
                        } else {
                            goto block_88;
                        }
                    } else {
block_88:
                        var_a0 = temp_v0_3->unk0;
                    }
                    var_v0_4 = func_09DF8(var_a0, (u8) var_a1_4, (s32) var_a2_2);
block_90:
                    sp28 += var_v0_4;
                }
                if (var_s2->unk1 != 0) {
loop_92:
                    if (*var_s2 != 0x3E) {
                        var_s2 += 1;
                        if (var_s2->unk1 != 0) {
                            goto loop_92;
                        }
                    }
                }
                goto block_100;
            default:                                // switch 1
                var_v1 = (s32) var_s2->unk0;
block_96:
                *saved_reg_gp->unk-7BD4 = (s8) var_v1;
                temp_a1_12 = saved_reg_gp->unk-7BD4 + 1;
                saved_reg_gp->unk-7BD4 = temp_a1_12;
                if (((u32) temp_a1_12 >= (u32) &D_1D3EF) || (var_v1 == 0xA)) {
                    var_a1 = temp_a1_12 - temp_s6;
                    goto block_99;
                }
                goto block_100;
            }
            var_v0 = (u8) *var_s2 << 0x18;
        } while (*var_s2 != 0);
    }
    return sp28;
}

/* 0x09df8, 48 bytes */
void func_09DF8(? *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_09738((s8 *) &arg1);
}

/* 0x09e30, 140 bytes */
? *func_09E30(? *arg0, s32 arg1) {
    ? *temp_v0;
    ? *temp_v0_2;
    ? *var_v0;

    temp_v0 = func_0A5DC(arg1 + 0x18);
    var_v0 = NULL;
    if (temp_v0 != NULL) {
        temp_v0_2 = temp_v0 + 0x18;
        temp_v0->unk4 = 0;
        temp_v0->unk0 = NULL;
        temp_v0->unkC = 0;
        temp_v0->unk8 = 0;
        temp_v0->unk14 = temp_v0_2;
        temp_v0->unk10 = temp_v0_2;
        if (arg0 != NULL) {
            func_0A990(arg0, temp_v0_2, arg1);
            temp_v0->unk14 = (? *) (temp_v0->unk14 + arg1);
        }
        var_v0 = temp_v0;
    }
    return var_v0;
}

/* 0x09ebc, 60 bytes */
? *func_09EBC(? *arg0) {
    ? *temp_s0;
    ? *var_a0;

    var_a0 = arg0;
    if (var_a0 != NULL) {
        do {
            temp_s0 = *var_a0;
            func_0A7B0(var_a0);
            var_a0 = temp_s0;
        } while (var_a0 != NULL);
    }
    return NULL;
}

/* 0x09ef8, 72 bytes */
s32 func_09EF8(u32 arg0, ? *arg1) {
    ? *var_s0;
    s32 temp_a1;
    s32 temp_v0;
    u32 var_a0;

    var_a0 = arg0;
    var_s0 = arg1;
    if (var_s0 != NULL) {
        do {
            temp_a1 = var_s0->unk10;
            temp_v0 = func_060A8(var_a0, temp_a1, var_s0->unk14 - temp_a1);
            var_s0 = var_s0->unk0;
            var_a0 = temp_v0 & 0xFFFF;
        } while (var_s0 != NULL);
    }
    return var_a0 & 0xFFFF;
}

/* 0x09f40, 404 bytes */
u16 func_09F40(? **arg0, s32 arg1, ? *arg2, s32 arg3, s32 *arg4) {
    ? *temp_v0;
    ? *var_s0;
    ? *var_s4;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a1;
    s32 var_a2;
    s32 var_s2;
    s32 var_s3;
    u16 var_v0;

    var_a1 = arg1;
    var_s4 = arg2;
    var_s0 = *arg0;
    var_s2 = 0;
    if (var_a1 > 0) {
loop_1:
        if (var_s0 != NULL) {
            temp_v1 = var_s0->unk14 - var_s0->unk10;
            if (var_a1 >= temp_v1) {
                var_a1 -= temp_v1;
                var_s0 = var_s0->unk0;
                if (var_a1 > 0) {
                    goto loop_1;
                }
            }
        }
        if ((var_a1 <= 0) || (var_v0 = 0, (var_s0 != NULL))) {
            goto block_6;
        }
    } else {
block_6:
        var_s3 = arg3;
        if (var_s0 != NULL) {
loop_7:
            if (var_s3 > 0) {
                var_a2 = (var_s0->unk14 - var_s0->unk10) - var_a1;
                temp_v1_2 = var_s3 < var_a2;
                if (temp_v1_2 != 0) {
                    var_a2 = var_s3;
                }
                if (var_s0->unkC & 0x20) {
                    var_s2 |= 0x20;
                } else if ((temp_v1_2 == 0) && (var_s0->unk0 == NULL)) {
                    var_s2 |= 8;
                }
                if ((var_a2 > 0) && (var_s4 != NULL)) {
                    func_0A990(var_s0->unk10 + var_a1, var_s4, var_a2);
                    var_s4 += var_a2;
                }
                var_s3 -= var_a2;
                temp_v0 = var_s0->unk0;
                var_a1 = 0;
                if ((temp_v0 != NULL) && ((var_s2 ^ temp_v0->unkC) & 0x20)) {
                    if (!(var_s2 & 0x20)) {
                        var_s2 |= 8;
                    }
                } else {
                    var_s0 = var_s0->unk0;
                    if (var_s0 != NULL) {
                        goto loop_7;
                    }
                }
            }
        }
        var_v0 = arg3 - var_s3;
        if (arg4 != NULL) {
            *arg4 = var_s2;
        }
    }
    return var_v0;
}

/* 0x0a0d4, 408 bytes */
s32 func_0A0D4(? *arg0, ? *arg1, s32 arg2, u32 *arg3, s32 arg4) {
    ? *temp_a0;
    ? *temp_a0_2;
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v1;
    ? *var_s4;
    s32 temp_a1;
    s32 var_a2;
    s32 var_s1;
    s32 var_s2;
    u32 var_s3;

    var_s4 = arg1;
    var_s3 = 0;
    var_s2 = arg2;
    if (arg0->unk0 != NULL) {
loop_1:
        if (var_s2 > 0) {
            if ((arg0->unk0->unkC & 0x20) && (arg4 == 0)) {
                temp_v0 = *arg0->unk0;
                arg0->unk0 = temp_v0;
                if (temp_v0 != NULL) {
                    (*arg0->unk0)->unk4 = 0;
                } else {
                    arg0->unk4 = 0;
                }
                *arg0->unk0 = NULL;
                func_09EBC(arg0->unk0);
                var_s1 = 0;
            } else {
                temp_a0 = arg0->unk0->unk10;
                var_a2 = arg0->unk0->unk14 - temp_a0;
                var_s1 = var_a2;
                if (var_s2 < var_a2) {
                    var_a2 = var_s2;
                    var_s1 = var_a2;
                }
                if ((var_s1 > 0) && (var_s4 != NULL)) {
                    func_0A990(temp_a0, var_s4, var_a2);
                    var_s4 += var_s1;
                }
                temp_a1 = arg0->unk0->unkC;
                temp_a0_2 = arg0->unk0->unk10;
                var_s3 |= temp_a1 & 0x20;
                if (var_s2 >= (arg0->unk0->unk14 - temp_a0_2)) {
                    var_s3 |= temp_a1;
                }
                temp_v1 = temp_a0_2 + var_s1;
                arg0->unk0->unk10 = temp_v1;
                if ((arg0->unk0->unk14 - temp_v1) <= 0) {
                    temp_v0_2 = *arg0->unk0;
                    arg0->unk0 = temp_v0_2;
                    if (temp_v0_2 != NULL) {
                        (*arg0->unk0)->unk4 = 0;
                    } else {
                        arg0->unk4 = 0;
                    }
                    *arg0->unk0 = NULL;
                    func_09EBC(arg0->unk0, (? *) temp_a1);
                }
            }
            var_s2 -= var_s1;
            if (arg0->unk0 != NULL) {
                goto loop_1;
            }
        }
    }
    if (arg3 != NULL) {
        *arg3 = var_s3;
    }
    return arg2 - var_s2;
}

/* 0x0a26c, 124 bytes */
u16 func_0A26C(void *arg0, u8 *arg1, u16 arg2, s32 arg3) {
    ? *temp_v0;
    ? *temp_v1;

    temp_v0 = func_09E30(arg1, arg2);
    if (temp_v0 == NULL) {
        return 0U;
    }
    temp_v0->unkC = arg3;
    temp_v1 = arg0->unk4;
    temp_v0->unk4 = temp_v1;
    if (temp_v1 != NULL) {
        *temp_v1 = temp_v0;
    } else {
        arg0->unk0 = temp_v0;
    }
    arg0->unk4 = temp_v0;
    return arg2;
}

/* 0x0a2e8, 380 bytes */
s32 func_0A2E8(? *arg0, ? *arg1) {
    ? *temp_a0;
    ? *temp_a0_3;
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *temp_v0_4;
    ? *temp_v1;
    ? *temp_v1_2;
    ? *var_a0;
    s32 temp_a0_2;
    s32 temp_a0_4;
    s32 temp_a2;

    var_a0 = arg0->unk0;
    if (var_a0 != NULL) {
loop_2:
        if ((arg1->unk8 - var_a0->unk8) >= 0) {
            var_a0 = var_a0->unk0;
            if (var_a0 != NULL) {
                goto loop_2;
            }
        }
        if (var_a0 != NULL) {
            temp_v0 = var_a0->unk4;
            arg1->unk4 = temp_v0;
            if (temp_v0 != NULL) {
                *temp_v0 = arg1;
            } else {
                arg0->unk0 = arg1;
            }
            arg1->unk0 = var_a0;
            var_a0->unk4 = arg1;
        } else {
            goto block_9;
        }
    } else {
block_9:
        temp_v0_2 = arg0->unk4;
        arg1->unk4 = temp_v0_2;
        if (temp_v0_2 != NULL) {
            *temp_v0_2 = arg1;
        } else {
            arg0->unk0 = arg1;
        }
        arg0->unk4 = arg1;
    }
    temp_a0 = arg1->unk4;
    if (temp_a0 != NULL) {
        temp_a0_2 = (temp_a0->unk8 + (temp_a0->unk14 - temp_a0->unk10)) - arg1->unk8;
        if (temp_a0_2 > 0) {
            arg1->unk10 = (s32) (arg1->unk10 + temp_a0_2);
            arg1->unk8 = (s32) (arg1->unk8 + temp_a0_2);
        }
    }
    temp_a0_3 = arg1->unk0;
    if (temp_a0_3 != NULL) {
        temp_a2 = arg1->unk14;
        temp_a0_4 = (arg1->unk8 + (temp_a2 - arg1->unk10)) - temp_a0_3->unk8;
        if (temp_a0_4 > 0) {
            arg1->unk14 = (s32) (temp_a2 - temp_a0_4);
        }
    }
    if ((arg1->unk14 - arg1->unk10) < 0) {
        temp_v1 = arg1->unk4;
        temp_v0_3 = arg1->unk0;
        if (temp_v1 != NULL) {
            temp_v1->unk0 = temp_v0_3;
        } else {
            arg0->unk0 = temp_v0_3;
        }
        temp_v1_2 = arg1->unk0;
        temp_v0_4 = arg1->unk4;
        if (temp_v1_2 != NULL) {
            temp_v1_2->unk4 = temp_v0_4;
        } else {
            arg0->unk4 = temp_v0_4;
        }
        arg1->unk4 = NULL;
        arg1->unk0 = NULL;
        return 1;
    }
    return 0;
}

/* 0x0a464, 180 bytes */
? *func_0A464(? *arg0) {
    ? *temp_a0;
    ? *temp_v0;
    ? *var_s0;
    ? *var_s0_2;
    s32 temp_v0_2;
    s32 temp_v1;
    u16 var_a1;

    var_a1 = 0;
    var_s0 = arg0;
    if (var_s0 != NULL) {
        do {
            temp_v0_2 = var_s0->unk14;
            temp_v1 = var_s0->unk10;
            var_s0 = var_s0->unk0;
            var_a1 += temp_v0_2 - temp_v1;
        } while (var_s0 != NULL);
    }
    temp_v0 = func_09E30(NULL, var_a1);
    var_s0_2 = arg0;
    if (temp_v0 == NULL) {
        return NULL;
    }
    if (var_s0_2 != NULL) {
        do {
            temp_a0 = var_s0_2->unk10;
            func_0A990(temp_a0, temp_v0->unk14, var_s0_2->unk14 - temp_a0);
            temp_v0->unk14 = (? *) (temp_v0->unk14 + (var_s0_2->unk14 - var_s0_2->unk10));
            var_s0_2 = var_s0_2->unk0;
        } while (var_s0_2 != NULL);
    }
    return temp_v0;
}

/* 0x0a520, 40 bytes */
void func_0A520(void) {
    sceInetPrintf(D_1A210);
}

/* 0x0a548, 40 bytes */
void func_0A548(void) {
    sceInetPrintf(D_1A210);
}

/* 0x0a570, 40 bytes */
void func_0A570(void) {
    sceInetPrintf(D_1A210);
}

/* 0x0a598, 68 bytes */
void func_0A598(? *arg0, u32 arg1) {
    if (arg1 >= 0xCU) {
        arg0->unk8 = (s32) (arg1 - 0xC);
        saved_reg_gp->unk-7A54 = (void *) (arg0 + arg1);
        saved_reg_gp->unk-7A60 = arg0;
        saved_reg_gp->unk-7A5C = arg0;
        arg0->unk4 = 0;
        arg0->unk0 = NULL;
        saved_reg_gp->unk-7A58 = arg0;
        saved_reg_gp->unk-79FC = arg1;
        saved_reg_gp->unk-79F8 = arg1;
        saved_reg_gp->unk-79F0 = (s32) ((s32) arg1 >> 3);
    }
}

/* 0x0a5dc, 468 bytes */
? *func_0A5DC(s32 arg0) {
    ? *temp_a1;
    ? *temp_s0;
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *temp_v0_4;
    ? *temp_v0_5;
    ? *temp_v0_6;
    ? *temp_v1_2;
    ? *temp_v1_3;
    ? *var_a1;
    s32 temp_a0;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_v1;
    s32 var_v1;

    temp_a0 = func_0D290();
    var_a1 = saved_reg_gp->unk-7A60;
    temp_v1 = (arg0 + 3) & ~3;
    if (var_a1 != NULL) {
loop_1:
        if (var_a1->unk8 < temp_v1) {
            var_a1 = var_a1->unk0;
            if (var_a1 != NULL) {
                goto loop_1;
            }
        }
        if (var_a1 == NULL) {
            goto block_4;
        }
        temp_a2 = (var_a1->unk8 - 0xC) - temp_v1;
        temp_s0 = var_a1;
        if (temp_a2 > 0) {
            var_a1 = temp_s0 + (temp_v1 + 0xC);
            temp_s0->unk8 = temp_v1;
            var_a1->unk8 = temp_a2;
            temp_v0 = temp_s0->unk0;
            var_a1->unk0 = temp_v0;
            if (temp_v0 != NULL) {
                temp_v0->unk4 = var_a1;
            } else {
                saved_reg_gp->unk-7A5C = var_a1;
            }
            temp_v0_2 = temp_s0->unk4;
            var_a1->unk4 = temp_v0_2;
            if (temp_v0_2 != NULL) {
                *temp_v0_2 = var_a1;
            } else {
                saved_reg_gp->unk-7A60 = var_a1;
            }
        } else {
            temp_v1_2 = temp_s0->unk0;
            temp_v0_3 = temp_s0->unk4;
            if (temp_v1_2 != NULL) {
                temp_v1_2->unk4 = temp_v0_3;
            } else {
                saved_reg_gp->unk-7A5C = temp_v0_3;
            }
            temp_v1_3 = temp_s0->unk4;
            temp_v0_4 = temp_s0->unk0;
            if (temp_v1_3 != NULL) {
                *temp_v1_3 = temp_v0_4;
            } else {
                saved_reg_gp->unk-7A60 = temp_v0_4;
            }
        }
        temp_a1 = var_a1 + (var_a1->unk8 + 0xC);
        if (saved_reg_gp->unk-7A68 == NULL) {
            temp_s0->unk4 = NULL;
            temp_s0->unk0 = NULL;
            saved_reg_gp->unk-7A64 = temp_s0;
            saved_reg_gp->unk-7A68 = temp_s0;
        } else if ((u32) temp_a1 >= (u32) saved_reg_gp->unk-7A54) {
            temp_v0_5 = saved_reg_gp->unk-7A64;
            temp_s0->unk0 = NULL;
            saved_reg_gp->unk-7A64 = temp_s0;
            temp_s0->unk4 = temp_v0_5;
            *temp_v0_5 = temp_s0;
        } else {
            temp_v0_6 = temp_a1->unk4;
            temp_s0->unk4 = temp_v0_6;
            if (temp_v0_6 != NULL) {
                *temp_v0_6 = temp_s0;
            } else {
                saved_reg_gp->unk-7A68 = temp_s0;
            }
            temp_s0->unk0 = temp_a1;
            temp_a1->unk4 = temp_s0;
        }
        temp_a1_2 = saved_reg_gp->unk-79F8;
        var_v1 = (saved_reg_gp->unk-79FC - 0xC) - temp_s0->unk8;
        saved_reg_gp->unk-79FC = var_v1;
        if (temp_a1_2 < var_v1) {
            var_v1 = temp_a1_2;
        }
        saved_reg_gp->unk-79F8 = var_v1;
        func_0D2B4(temp_a0, temp_a1_2, temp_a2);
        return temp_s0 + 0xC;
    }
block_4:
    func_0D2B4(temp_a0, (s32) var_a1);
    return NULL;
}

/* 0x0a7b0, 480 bytes */
s32 func_0A7B0(? *arg0) {
    ? *temp_a1;
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *temp_v0_4;
    ? *temp_v0_5;
    ? *temp_v1;
    ? *temp_v1_2;
    ? *temp_v1_3;
    ? *temp_v1_4;
    ? *var_a1;
    ? *var_a2;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a3;
    void *temp_a0;
    void *temp_v0_6;

    if (arg0 != NULL) {
        var_a2 = arg0 - 0xC;
        temp_a3 = func_0D290();
        temp_a0 = arg0->unk-C;
        temp_v0 = var_a2->unk4;
        if (temp_a0 != NULL) {
            temp_a0->unk4 = temp_v0;
        } else {
            saved_reg_gp->unk-7A64 = temp_v0;
        }
        temp_v1 = var_a2->unk4;
        temp_v0_2 = var_a2->unk0;
        if (temp_v1 != NULL) {
            temp_v1->unk0 = temp_v0_2;
        } else {
            saved_reg_gp->unk-7A68 = temp_v0_2;
        }
        temp_a0_2 = var_a2->unk8;
        saved_reg_gp->unk-79FC = (s32) (saved_reg_gp->unk-79FC + 0xC + temp_a0_2);
        var_a1 = var_a2;
        if (var_a2->unk0 == (var_a2 + (temp_a0_2 + 0xC))) {
            do {
                var_a1 = *var_a1;
            } while (var_a1->unk0 == (var_a1 + (var_a1->unk8 + 0xC)));
        }
        temp_a1 = var_a1 + (var_a1->unk8 + 0xC);
        if ((u32) temp_a1 < (u32) saved_reg_gp->unk-7A54) {
            temp_v0_3 = temp_a1->unk4;
            var_a2->unk4 = temp_v0_3;
            if (temp_v0_3 != NULL) {
                *temp_v0_3 = var_a2;
            } else {
                saved_reg_gp->unk-7A60 = var_a2;
            }
            var_a2->unk0 = temp_a1;
            temp_a1->unk4 = var_a2;
        } else {
            temp_v0_4 = saved_reg_gp->unk-7A5C;
            var_a2->unk0 = NULL;
            var_a2->unk4 = temp_v0_4;
            if (temp_v0_4 != NULL) {
                *temp_v0_4 = var_a2;
            } else {
                saved_reg_gp->unk-7A60 = var_a2;
            }
            saved_reg_gp->unk-7A5C = var_a2;
        }
        temp_v1_2 = var_a2->unk4;
        if (temp_v1_2 != NULL) {
            temp_a0_3 = temp_v1_2->unk8 + 0xC;
            if ((temp_v1_2 + temp_a0_3) == var_a2) {
                temp_v1_2->unk8 = (s32) (temp_a0_3 + var_a2->unk8);
                var_a2 = var_a2->unk4;
                temp_v0_5 = *var_a2->unk0;
                var_a2->unk0 = temp_v0_5;
                if (temp_v0_5 != NULL) {
                    temp_v0_5->unk4 = var_a2;
                } else {
                    saved_reg_gp->unk-7A5C = var_a2;
                }
            }
        }
        temp_v1_3 = var_a2->unk0;
        if (temp_v1_3 != NULL) {
            temp_a0_4 = var_a2->unk8 + 0xC;
            temp_v0_6 = var_a2 + temp_a0_4;
            if (temp_v0_6 == temp_v1_3) {
                var_a2->unk8 = (s32) (temp_a0_4 + temp_v0_6->unk8);
                temp_v1_4 = *temp_v1_3;
                var_a2->unk0 = temp_v1_4;
                if (temp_v1_4 != NULL) {
                    temp_v1_4->unk4 = var_a2;
                } else {
                    saved_reg_gp->unk-7A5C = var_a2;
                }
            }
        }
        func_0D2B4(temp_a3, (s32) temp_a1, (s32) var_a2, temp_a3);
    }
    return 0;
}

/* 0x0a990, 1124 bytes */
void func_0A990(u32 arg0, u32 arg1, s32 arg2) {
    s32 temp_v0_13;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1_10;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_s0_7;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s3_3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    u16 temp_v0_10;
    u16 temp_v0_14;
    u16 temp_v0_6;
    u16 temp_v0_7;
    u16 temp_v0_8;
    u16 temp_v0_9;
    u32 temp_v1;
    u32 var_s1;
    u32 var_s2;
    u32 var_s2_2;
    u8 *temp_s1;
    u8 *temp_s2;
    u8 *var_s1_2;
    u8 temp_v0;
    u8 temp_v0_11;
    u8 temp_v0_12;
    u8 temp_v0_2;
    void *var_a0;
    void *var_a0_2;
    void *var_a0_3;
    void *var_a1;
    void *var_a1_2;
    void *var_a1_3;

    var_s2 = arg0;
    var_s1 = arg1;
    var_s3 = arg2;
    if ((var_s2 >= var_s1) || (temp_v1 = var_s2 + var_s3, ((var_s1 < temp_v1) == 0))) {
        var_v0 = var_s3;
        if (var_s3 >= 4) {
            var_v0_2 = var_s2 & 2;
            if (var_s2 & 1) {
                temp_v0 = *var_s2;
                var_s2 += 1;
                var_s3 -= 1;
                *var_s1 = temp_v0;
                var_s1 += 1;
                var_v0_2 = var_s2 & 2;
            }
            var_v0_3 = var_s1 & 1;
            if (var_v0_2 != 0) {
                var_s3 -= 2;
                var_s1->unk0 = (u8) var_s2->unk0;
                temp_v0_2 = var_s2->unk1;
                var_s2 = var_s2 + 1 + 1;
                var_s1->unk1 = temp_v0_2;
                var_s1 = var_s1 + 1 + 1;
                var_v0_3 = var_s1 & 1;
            }
            var_v0 = var_s3;
            if (var_v0_3 == 0) {
                if (!(var_s1 & 2)) {
                    temp_v1_2 = (var_s3 >> 2) & 3;
                    if (temp_v1_2 != 2) {
                        switch (temp_v1_2) {        // switch 1; irregular
                        default:                    // switch 1
                            var_s0 = var_s3 & ~0xF;
                            break;
                        case 3:                     // switch 1
                            temp_v0_3 = *var_s2;
                            var_s2 += 4;
                            *var_s1 = temp_v0_3;
                            var_s1 += 4;
                            goto block_15;
                        }
                    } else {
block_15:
                        temp_v0_4 = *var_s2;
                        var_s2 += 4;
                        *var_s1 = temp_v0_4;
                        var_s1 += 4;
                    case 1:                         // switch 1
                        temp_v0_5 = *var_s2;
                        var_s2 += 4;
                        *var_s1 = temp_v0_5;
                        var_s1 += 4;
                        var_s0 = var_s3 & ~0xF;
                    }
                    _wmemcopy((void *) var_s1, (s32 *) var_s2, var_s0);
                    var_s2 += var_s0;
                    var_s1 += var_s0;
                    var_s3 &= 3;
                } else {
                    temp_v1_3 = (var_s3 >> 1) & 3;
                    if (temp_v1_3 != 2) {
                        switch (temp_v1_3) {        // switch 2; irregular
                        default:                    // switch 2
                            var_s0_2 = var_s3 >> 3;
                            break;
                        case 3:                     // switch 2
                            temp_v0_6 = (u16) *var_s2;
                            var_s2 += 2;
                            *var_s1 = temp_v0_6;
                            var_s1 += 2;
                            goto block_25;
                        }
                    } else {
block_25:
                        temp_v0_7 = *var_s2;
                        var_s2 += 2;
                        *var_s1 = temp_v0_7;
                        var_s1 += 2;
                    case 1:                         // switch 2
                        temp_v0_8 = *var_s2;
                        var_s2 += 2;
                        *var_s1 = temp_v0_8;
                        var_s1 += 2;
                        var_s0_2 = var_s3 >> 3;
                    }
                    var_s0_3 = var_s0_2 - 1;
                    if (var_s0_2 > 0) {
                        var_a1 = var_s1 + 6;
                        var_a0 = var_s2 + 6;
                        do {
                            temp_v0_9 = *var_s2;
                            var_s2 += 8;
                            temp_v1_4 = var_s0_3;
                            *var_s1 = temp_v0_9;
                            var_s0_3 -= 1;
                            var_a1->unk-4 = (u16) var_a0->unk-4;
                            var_s1 += 8;
                            var_a1->unk-2 = (u16) var_a0->unk-2;
                            temp_v0_10 = var_a0->unk0;
                            var_a0 += 8;
                            var_a1->unk0 = temp_v0_10;
                            var_a1 += 8;
                        } while (temp_v1_4 > 0);
                    }
                    var_s3 &= 1;
                }
                var_v0 = var_s3;
            }
        }
        var_s3_2 = var_s3 - 1;
        if (var_v0 > 0) {
            do {
                temp_v0_11 = *var_s2;
                var_s2 += 1;
                temp_v1_5 = var_s3_2;
                var_s3_2 -= 1;
                *var_s1 = temp_v0_11;
                var_s1 += 1;
            } while (temp_v1_5 > 0);
        }
    } else {
        var_s2_2 = temp_v1;
        var_s1_2 = var_s1 + var_s3;
        if (var_s3 >= 4) {
            var_v0_4 = var_s2_2 & 2;
            if (var_s2_2 & 1) {
                var_s1_2 -= 1;
                var_s2_2 -= 1;
                var_s3 -= 1;
                *var_s1_2 = *var_s2_2;
                var_v0_4 = var_s2_2 & 2;
            }
            var_v0_5 = (s32) var_s1_2 & 1;
            if (var_v0_4 != 0) {
                temp_s1 = var_s1_2 - 1;
                temp_s2 = var_s2_2 - 1;
                temp_v0_12 = *temp_s2;
                var_s2_2 = (u32) (temp_s2 - 1);
                var_s3 -= 2;
                *temp_s1 = temp_v0_12;
                var_s1_2 = temp_s1 - 1;
                *var_s1_2 = *var_s2_2;
                var_v0_5 = (s32) var_s1_2 & 1;
            }
            var_v0_6 = var_s3;
            if (var_v0_5 == 0) {
                if (!((s32) var_s1_2 & 2)) {
                    temp_v1_6 = (var_s3 >> 2) & 3;
                    if (temp_v1_6 != 2) {
                        switch (temp_v1_6) {        // switch 3; irregular
                        default:                    // switch 3
                            var_s0_4 = var_s3 >> 4;
                            break;
                        case 3:                     // switch 3
                            var_s2_2 -= 4;
                            var_s1_2 -= 4;
                            *var_s1_2 = (s32) *var_s2_2;
                            goto block_49;
                        }
                    } else {
block_49:
                        var_s2_2 -= 4;
                        var_s1_2 -= 4;
                        *var_s1_2 = (s32) *var_s2_2;
                    case 1:                         // switch 3
                        var_s2_2 -= 4;
                        var_s1_2 -= 4;
                        *var_s1_2 = (s32) *var_s2_2;
                        var_s0_4 = var_s3 >> 4;
                    }
                    var_s0_5 = var_s0_4 - 1;
                    if (var_s0_4 > 0) {
                        var_a1_2 = var_s1_2 - 0x10;
                        var_a0_2 = var_s2_2 - 0x10;
                        do {
                            var_s2_2 -= 0x10;
                            var_s1_2 -= 0x10;
                            var_a1_2->unkC = (s32) var_a0_2->unkC;
                            temp_v1_7 = var_s0_5;
                            var_a1_2->unk8 = (s32) var_a0_2->unk8;
                            var_s0_5 -= 1;
                            var_a1_2->unk4 = (s32) var_a0_2->unk4;
                            temp_v0_13 = var_a0_2->unk0;
                            var_a0_2 -= 0x10;
                            var_a1_2->unk0 = temp_v0_13;
                            var_a1_2 -= 0x10;
                        } while (temp_v1_7 > 0);
                    }
                    var_s3 &= 3;
                } else {
                    temp_v1_8 = (var_s3 >> 1) & 3;
                    if (temp_v1_8 != 2) {
                        switch (temp_v1_8) {        // switch 4; irregular
                        default:                    // switch 4
                            var_s0_6 = var_s3 >> 3;
                            break;
                        case 3:                     // switch 4
                            var_s2_2 -= 2;
                            var_s1_2 -= 2;
                            *var_s1_2 = (u16) *var_s2_2;
                            goto block_62;
                        }
                    } else {
block_62:
                        var_s2_2 -= 2;
                        var_s1_2 -= 2;
                        *var_s1_2 = (u16) *var_s2_2;
                    case 1:                         // switch 4
                        var_s2_2 -= 2;
                        var_s1_2 -= 2;
                        *var_s1_2 = (u16) *var_s2_2;
                        var_s0_6 = var_s3 >> 3;
                    }
                    var_s0_7 = var_s0_6 - 1;
                    if (var_s0_6 > 0) {
                        var_a1_3 = var_s1_2 - 8;
                        var_a0_3 = var_s2_2 - 8;
                        do {
                            var_s2_2 -= 8;
                            var_s1_2 -= 8;
                            var_a1_3->unk6 = (u16) var_a0_3->unk6;
                            temp_v1_9 = var_s0_7;
                            var_a1_3->unk4 = (u16) var_a0_3->unk4;
                            var_s0_7 -= 1;
                            var_a1_3->unk2 = (u16) var_a0_3->unk2;
                            temp_v0_14 = var_a0_3->unk0;
                            var_a0_3 -= 8;
                            var_a1_3->unk0 = temp_v0_14;
                            var_a1_3 -= 8;
                        } while (temp_v1_9 > 0);
                    }
                    var_s3 &= 1;
                }
                goto block_69;
            }
        } else {
block_69:
            var_v0_6 = var_s3;
        }
        var_s3_3 = var_s3 - 1;
        if (var_v0_6 > 0) {
            do {
                var_s1_2 -= 1;
                var_s2_2 -= 1;
                temp_v1_10 = var_s3_3;
                var_s3_3 -= 1;
                *var_s1_2 = *var_s2_2;
            } while (temp_v1_10 > 0);
        }
    }
}

/* 0x0adf4, 240 bytes */
void func_0ADF4(s32 arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    void *var_v1;

    // Flowgraph is not reducible, falling back to gotos-only mode.
    var_a0 = arg0;
    var_a1 = arg1;
    var_v0 = var_a1;
    if (var_a1 < 4) {
        goto block_20;
    }
    var_v0_2 = var_a0 & 2;
    if (!(var_a0 & 1)) {
        goto block_3;
    }
    *var_a0 = 0;
    var_a0 += 1;
    var_a1 -= 1;
    var_v0_2 = var_a0 & 2;
block_3:
    var_v0_3 = var_a1 >> 2;
    if (var_v0_2 == 0) {
        goto block_5;
    }
    var_a0->unk0 = 0;
    var_a0->unk1 = 0;
    var_a0 = var_a0 + 1 + 1;
    var_a1 -= 2;
    var_v0_3 = var_a1 >> 2;
block_5:
    temp_v1 = var_v0_3 & 3;
    if (temp_v1 == 2) {
        goto block_11;
    }
    if (temp_v1 >= 3) {
        goto block_9;
    }
    if (temp_v1 == 1) {
        goto block_12;
    }
    var_a2 = var_a1 >> 4;
    goto block_14;
block_9:
    if (temp_v1 != 3) {
        goto block_13;
    }
    *var_a0 = 0;
    var_a0 += 4;
block_11:
    *var_a0 = 0;
    var_a0 += 4;
block_12:
    *var_a0 = 0;
    var_a0 += 4;
block_13:
    var_a2 = var_a1 >> 4;
block_14:
    var_a2_2 = var_a2 - 1;
    if (var_a2 <= 0) {
        goto block_17;
    }
    var_v1 = var_a0 + 0xC;
loop_16:
    *var_a0 = 0;
    var_v1->unk-8 = 0;
    var_v1->unk-4 = 0;
    var_v1->unk0 = 0;
    var_v1 += 0x10;
    var_a0 += 0x10;
    var_a2_2 -= 1;
    if (var_a2_2 > 0) {
        goto loop_16;
    }
block_17:
    var_a1 &= 3;
    goto block_19;
block_18:
    *var_a0 = 0;
    var_a0 += 1;
block_19:
    var_v0 = var_a1;
block_20:
    var_a1 -= 1;
    if (var_v0 > 0) {
        goto block_18;
    }
    return;
}

/* 0x0aef0, 128 bytes */
void func_0AEF0(void) {
    s32 *var_a0_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_a2_2;
    u32 *var_a0;

    var_a1 = 0;
    var_a0 = &D_1D3F0;
    var_a2 = 0x7A4;
    do {
        temp_v0 = *(&D_1D3F0 + var_a2);
        var_a2 += 4;
        var_a1 += 1;
        *var_a0 ^= temp_v0;
        var_a0 += 4;
    } while (var_a1 < 0x20);
    var_a1_2 = 0x20;
    var_a0_2 = D_1D470;
    var_a2_2 = 0;
    do {
        temp_v0_2 = *(&D_1D3F0 + var_a2_2);
        var_a2_2 += 4;
        var_a1_2 += 1;
        *var_a0_2 ^= temp_v0_2;
        var_a0_2 += 4;
    } while (var_a1_2 < 0x209);
}

/* 0x0af70, 268 bytes */
void func_0AF70(s32 arg0) {
    s32 temp_a0;
    s32 var_a0;
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_a3_2;
    u32 var_v1;

    var_a0 = arg0;
    var_v1 = 0;
    var_a3 = 0;
    var_a1 = 0x1F;
    do {
loop_1:
        var_a1 -= 1;
        var_a0 = (var_a0 * 0x5D588B65) + 1;
        var_v1 = (var_v1 >> 1) | (var_a0 & 0x80000000);
        if (var_a1 >= 0) {
            goto loop_1;
        }
        (&D_1D3F0)[var_a3] = var_v1;
        var_a3 += 1;
        var_a1 = 0x1F;
    } while (var_a3 < 0x11);
    var_a3_2 = 0x11;
    var_a2 = 0x40;
    D_1D430.unk0 = (s32) ((D_1D430.unk0 << 0x17) ^ ((u32) D_1D430.unk-40 >> 9) ^ D_1D430.unk-4);
    do {
        var_a3_2 += 1;
        temp_a0 = *(&D_1D3F0 + var_a2);
        *(&D_1D3F4 + var_a2) = (*(&D_1D3B0 + var_a2) << 0x17) ^ ((u32) *(&D_1D3B4 + var_a2) >> 9) ^ temp_a0;
        var_a2 += 4;
    } while (var_a3_2 < 0x209);
    func_0AEF0(temp_a0, D_1D430.unk-4, var_a2, var_a3_2);
    func_0AEF0();
    func_0AEF0();
    saved_reg_gp->unk-7A50 = 0x208;
}

/* 0x0b07c, 76 bytes */
u32 func_0B07C(void) {
    s32 temp_v0;

    temp_v0 = saved_reg_gp->unk-7A50 + 1;
    saved_reg_gp->unk-7A50 = temp_v0;
    if (temp_v0 >= 0x209) {
        func_0AEF0();
        saved_reg_gp->unk-7A50 = 0;
    }
    return (&D_1D3F0)[saved_reg_gp->unk-7A50];
}

/* 0x0b0d0, 152 bytes */
? *func_0B0D0(u32 arg0) {
    ? *temp_v0;
    ? *temp_v1;

    temp_v0 = func_0A5DC(0x30);
    if (temp_v0 == NULL) {
        return NULL;
    }
    func_0ADF4(temp_v0, 0x30);
    temp_v1 = saved_reg_gp->unk-7A48;
    temp_v0->unk0 = (? *) &D_1AB80;
    temp_v0->unkC = 0;
    temp_v0->unk14 = arg0;
    temp_v0->unk18 = 0x8000;
    temp_v0->unk8 = temp_v1;
    if (temp_v1 != NULL) {
        temp_v1->unk4 = temp_v0;
    } else {
        saved_reg_gp->unk-7A4C = temp_v0;
    }
    temp_v0->unk4 = 0;
    saved_reg_gp->unk-7A48 = temp_v0;
    saved_reg_gp->unk-7BC0 = (s32) (saved_reg_gp->unk-7BC0 + 1);
    return temp_v0;
}

/* 0x0b168, 136 bytes */
void func_0B168(? *arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;

    func_0D408(arg0 + 0x28, 0);
    func_09EBC(arg0->unk20);
    temp_v1 = arg0->unk4;
    temp_v0 = arg0->unk8;
    if (temp_v1 != NULL) {
        temp_v1->unk8 = temp_v0;
    } else {
        saved_reg_gp->unk-7A48 = temp_v0;
    }
    temp_v1_2 = arg0->unk8;
    temp_v0_2 = arg0->unk4;
    if (temp_v1_2 != NULL) {
        temp_v1_2->unk4 = temp_v0_2;
    } else {
        saved_reg_gp->unk-7A4C = temp_v0_2;
    }
    arg0->unk0 = NULL;
    func_0A7B0(arg0);
    saved_reg_gp->unk-7BC0 = (s32) (saved_reg_gp->unk-7BC0 - 1);
}

/* 0x0b1f0, 676 bytes */
s32 func_0B1F0(? *arg1, ? *arg2) {
    ? *temp_a0;
    ? *temp_a0_2;
    ? *temp_a0_3;
    ? *temp_a1;
    ? *temp_a1_2;
    ? *temp_a1_3;
    ? *temp_a2_2;
    ? *temp_a2_3;
    ? *temp_v0;
    ? *temp_v0_2;
    s32 temp_a2;
    s32 temp_s3;
    s32 temp_v1;
    u16 temp_s2;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u32 temp_a0_4;
    u32 temp_a0_5;
    u8 temp_v1_5;
    u8 temp_v1_6;
    void *var_s1;

    var_s1 = saved_reg_gp->unk-7A4C;
    temp_a2 = arg2->unk14 - arg2->unk10;
    temp_s2 = temp_a2 + 0x14;
    if (var_s1 != NULL) {
        temp_s3 = temp_a2;
loop_2:
        if ((var_s1->unkC == 1) && ((temp_v1 = var_s1->unk14, (temp_v1 == 0)) || (temp_v1 == arg1->unk9)) && (var_s1->unk18 >= (var_s1->unk1C + temp_s2))) {
            temp_v0 = func_09E30(NULL, temp_s2);
            if (temp_v0 != NULL) {
                func_0A990(arg1, temp_v0->unk14, 0x14);
                temp_a0 = temp_v0->unk14;
                temp_v1_2 = temp_a0->unk2;
                temp_a0->unk2 = (u16) (((temp_v1_2 << 8) & 0xFF00) | (temp_v1_2 >> 8));
                temp_a0_2 = temp_v0->unk14;
                temp_v1_3 = temp_a0_2->unk4;
                temp_a0_2->unk4 = (u16) (((temp_v1_3 << 8) & 0xFF00) | (temp_v1_3 >> 8));
                temp_a0_3 = temp_v0->unk14;
                temp_v1_4 = temp_a0_3->unk6;
                temp_a0_3->unk6 = (u16) (((temp_v1_4 << 8) & 0xFF00) | (temp_v1_4 >> 8));
                temp_a2_2 = temp_v0->unk14;
                temp_a1 = temp_a2_2 + 0xC;
                temp_a0_4 = temp_a2_2->unkC | (temp_a1->unk1 << 8) | (temp_a1->unk2 << 0x10) | (temp_a1->unk3 << 0x18);
                temp_v1_5 = (temp_a0_4 << 0x18) | ((temp_a0_4 & 0xFF00) << 8) | ((temp_a0_4 >> 8) & 0xFF00) | (temp_a0_4 >> 0x18);
                temp_a2_2->unkC = temp_v1_5;
                temp_a1->unk1 = (u8) (temp_v1_5 >> 8);
                temp_a1->unk2 = (u8) (temp_v1_5 >> 0x10);
                temp_a1->unk3 = (u8) (temp_v1_5 >> 0x18);
                temp_a2_3 = temp_v0->unk14;
                temp_a1_2 = temp_a2_3 + 0x10;
                temp_a0_5 = temp_a2_3->unk10 | (temp_a1_2->unk1 << 8) | (temp_a1_2->unk2 << 0x10) | (temp_a1_2->unk3 << 0x18);
                temp_v1_6 = (temp_a0_5 << 0x18) | ((temp_a0_5 & 0xFF00) << 8) | ((temp_a0_5 >> 8) & 0xFF00) | (temp_a0_5 >> 0x18);
                temp_a2_3->unk10 = temp_v1_6;
                temp_a1_2->unk1 = (u8) (temp_v1_6 >> 8);
                temp_a1_2->unk2 = (u8) (temp_v1_6 >> 0x10);
                temp_a1_2->unk3 = (u8) (temp_v1_6 >> 0x18);
                temp_a1_3 = temp_v0->unk14 + 0x14;
                temp_v0->unk14 = temp_a1_3;
                func_0A990(arg2->unk10, temp_a1_3, temp_s3);
                temp_v0->unk14 = (? *) (temp_v0->unk14 + temp_s3);
                temp_v0_2 = var_s1->unk24;
                temp_v0->unk4 = temp_v0_2;
                if (temp_v0_2 != NULL) {
                    *temp_v0_2 = temp_v0;
                } else {
                    var_s1->unk20 = temp_v0;
                }
                temp_v0->unk0 = NULL;
                var_s1->unk24 = temp_v0;
                var_s1->unk1C = (s32) (var_s1->unk1C + temp_s2);
                func_0D7CC(var_s1 + 0x28);
                func_0FEF0();
                goto block_11;
            }
        } else {
block_11:
            var_s1 = var_s1->unk4;
            if (var_s1 != NULL) {
                goto loop_2;
            }
        }
    }
    return 0;
}

/* 0x0b494, 16 bytes */
void func_0B494(void) {
    saved_reg_gp->unk-7A48 = 0;
    saved_reg_gp->unk-7A4C = 0;
}

/* 0x0b4a4, 68 bytes */
void func_0B4A4(void) {
    s32 *var_a0;
    void *var_s0;

    var_s0 = saved_reg_gp->unk-7A4C;
    if (var_s0 != NULL) {
        var_a0 = var_s0 + 0x28;
        do {
            func_0D408(var_a0, 1);
            var_s0 = var_s0->unk4;
            var_a0 = var_s0 + 0x28;
        } while (var_s0 != NULL);
    }
}

/* 0x0b4e8, 84 bytes */
? *func_0B4E8(u32 arg1, s32 arg2, u32 arg3) {
    ? *temp_v0;
    ? *var_v0;

    if ((arg1 >= 0x100U) || (arg2 != 0) || (arg3 != 0)) {
        return (? *)-0x200;
    }
    temp_v0 = func_0B0D0(arg1);
    var_v0 = (? *)-0x1F8;
    if (temp_v0 != NULL) {
        var_v0 = temp_v0;
    }
    return var_v0;
}

/* 0x0b53c, 36 bytes */
s32 func_0B53C(void *arg0) {
    if (arg0->unkC == 0) {
        arg0->unkC = 1;
        return 0;
    }
    return -0x1FB;
}

/* 0x0b560, 52 bytes */
s32 func_0B560(void *arg0) {
    s32 var_v0;

    var_v0 = -0x1FC;
    if (arg0->unkC == 1) {
        func_0B168();
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x0b594, 572 bytes */
s32 func_0B594(void *arg0, ? *arg1, u32 arg2) {
    ? sp20;
    u8 sp2C;
    u8 sp30;
    ? *temp_v0;
    ? *var_s2;
    s32 temp_s0;
    s32 var_a1;
    s32 var_v0;
    u16 temp_a0;
    u16 temp_s3;
    u16 temp_v1;
    u16 temp_v1_2;
    u32 temp_a0_2;
    u32 temp_v1_4;
    u8 temp_a0_3;
    u8 temp_v1_3;

    var_s2 = NULL;
    if (arg0->unkC != 1) {
        return -0x1FC;
    }
    var_v0 = -0x200;
    if (arg2 >= 0x14U) {
        func_0A990(arg1, (? *) &sp20, 0x14);
        temp_v1 = sp20.unk2;
        temp_a0 = sp20.unk4;
        sp20.unk2 = (u16) (((temp_v1 << 8) & 0xFF00) | (temp_v1 >> 8));
        temp_v1_2 = sp20.unk6;
        sp20.unk4 = (u16) (((temp_a0 << 8) & 0xFF00) | (temp_a0 >> 8));
        sp20.unk6 = (u16) (((temp_v1_2 << 8) & 0xFF00) | (temp_v1_2 >> 8));
        temp_a0_2 = sp2C | (sp2C.unk1 << 8) | (sp2C.unk2 << 0x10) | (sp2C.unk3 << 0x18);
        temp_v1_3 = (temp_a0_2 << 0x18) | ((temp_a0_2 & 0xFF00) << 8) | ((temp_a0_2 >> 8) & 0xFF00) | (temp_a0_2 >> 0x18);
        sp2C = temp_v1_3;
        sp2C.unk1 = (u8) (temp_v1_3 >> 8);
        sp2C.unk2 = (u8) (temp_v1_3 >> 0x10);
        sp2C.unk3 = (u8) (temp_v1_3 >> 0x18);
        temp_v1_4 = sp30 | (sp30.unk1 << 8) | (sp30.unk2 << 0x10) | (sp30.unk3 << 0x18);
        temp_a0_3 = (temp_v1_4 << 0x18) | ((temp_v1_4 & 0xFF00) << 8) | ((temp_v1_4 >> 8) & 0xFF00) | (temp_v1_4 >> 0x18);
        sp30 = temp_a0_3;
        sp30.unk1 = (u8) (temp_a0_3 >> 8);
        sp30.unk2 = (u8) (temp_a0_3 >> 0x10);
        sp30.unk3 = (u8) (temp_a0_3 >> 0x18);
        temp_s0 = temp_a0_3 | (sp30.unk1 << 8) | (sp30.unk2 << 0x10) | (sp30.unk3 << 0x18);
        temp_s3 = arg2 - 0x14;
        if (temp_s0 != -1) {
            var_s2 = func_0E3E8(temp_s0, &sp30);
            if (var_s2 == NULL) {
                return -0x202;
            }
            goto block_7;
        }
block_7:
        temp_v0 = func_09E30((u8 *) (arg1 + 0x14), temp_s3);
        var_v0 = -0x1F8;
        if (temp_v0 != NULL) {
            var_a1 = 0;
            if (var_s2 != NULL) {
                var_a1 = var_s2->unk70;
            }
            func_0709C(var_s2, (u8) var_a1, (s8 *) temp_s0, sp20.unk9, (s32) sp20.unk8, 0, temp_v0, NULL);
            var_v0 = temp_s3 + 0x14;
        }
        // Duplicate return node #11. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x0b7d0, 324 bytes */
s32 func_0B7D0(void *arg0, ? *arg1, s32 arg2, s32 arg4) {
    ? *temp_a0;
    ? *temp_v0;
    ? *var_a0;
    s32 temp_s3;
    s32 var_s0;
    s32 var_v0;

    if (arg0->unkC != 1) {
        return -0x1FC;
    }
    var_s0 = 0;
    if (arg2 <= 0) {
        return 0;
    }
    arg0->unk10 = 0;
    if (arg0->unk20 == NULL) {
        var_a0 = arg0 + 0x28;
loop_6:
        var_s0 = func_0D558(var_a0, &arg4);
        if (var_s0 >= 0) {
            var_s0 = arg0->unk10;
            if (var_s0 == 0) {
                var_a0 = arg0 + 0x28;
                if (arg0->unk20 != NULL) {
                    goto block_9;
                }
                goto loop_6;
            }
        }
        goto block_20;
    }
block_9:
    var_v0 = var_s0;
    if ((var_s0 == 0) && (arg0->unk20 != NULL)) {
        temp_v0 = *arg0->unk20;
        arg0->unk20 = temp_v0;
        if (temp_v0 != NULL) {
            (*arg0->unk20)->unk4 = 0;
        } else {
            arg0->unk24 = 0;
        }
        temp_a0 = arg0->unk20->unk10;
        var_s0 = 0;
        arg0->unk20->unk4 = 0;
        *arg0->unk20 = NULL;
        temp_s3 = arg0->unk20->unk14 - temp_a0;
        if (arg1 != NULL) {
            var_s0 = arg2;
            if (var_s0 > 0) {
                if (temp_s3 < var_s0) {
                    var_s0 = temp_s3;
                }
                func_0A990(temp_a0, arg1, var_s0);
            }
        }
        arg0->unk1C = (s32) (arg0->unk1C - temp_s3);
        func_09EBC(arg0->unk20);
block_20:
        var_v0 = var_s0;
    }
    return var_v0;
}

/* 0x0b914, 88 bytes */
s32 func_0B914(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        if (arg0->unkC == 1) {
            arg0->unk10 = arg1;
        }
        func_0D7CC(arg0 + 0x28);
        func_0FEF0();
        return 0;
    }
    return -0x1FC;
}

/* 0x0b96c, 32 bytes */
void func_0B96C(void) {
    func_0B914((void *)-0x1F5);
}

/* 0x0b98c, 196 bytes */
s32 func_0B98C(? *arg0, ? *arg1) {
    ? *sp10;
    s32 temp_v1;

    sp10 = NULL;
    func_0ADF4(arg1, 0x4C);
    arg1->unk0 = arg0;
    arg1->unk4 = 3;
    arg1->unkC = 0;
    arg1->unk8 = (s32) arg0->unk1C;
    func_0A990(&sp10, arg1 + 0x14, 4);
    arg1->unk20 = (s32) arg0->unk14;
    func_0A990(&sp10, arg1 + 0x28, 4);
    arg1->unk34 = 0;
    temp_v1 = arg0->unkC;
    if (temp_v1 != 0) {
        if (temp_v1 != 1) {
            arg1->unk38 = 0;
        } else {
            arg1->unk38 = 3;
        }
    } else {
        arg1->unk38 = 1;
    }
    return 1;
}

/* 0x0ba50, 288 bytes */
s32 func_0BA50(? *arg0, s32 arg1, ? *arg2, u32 arg3) {
    ? *var_s0;
    ? *var_s3;
    s32 temp_s1;
    s32 var_s1;
    s32 var_v0;
    u32 var_s2;

    var_s2 = arg3;
    var_s3 = arg2;
    switch (arg1) {                                 // irregular
    case 12:
    case 13:
block_2:
        return -0x200;
    case 14:
        var_v0 = -0x200;
        if (var_s2 == 4) {
            *var_s3 = arg0->unk18;
            return 0;
        }
        return var_v0;
    case 15:
        var_v0 = -0x201;
        if (arg0->unkC == 0) {
            temp_s1 = *var_s3;
            if (temp_s1 >= 0) {
                arg0->unk18 = temp_s1;
                return 0;
            }
            goto block_2;
        }
        // Duplicate return node #19. Try simplifying control flow for better match
        return var_v0;
    default:
        var_v0 = -0x200;
        if (arg1 == 1) {
            if (arg0 != NULL) {
                var_v0 = -0x200;
                if (var_s2 >= 0x4CU) {
                    return func_0B98C(arg0, var_s3);
                }
                // Duplicate return node #19. Try simplifying control flow for better match
                return var_v0;
            }
            var_s0 = saved_reg_gp->unk-7A4C;
            var_s1 = 0;
            if (var_s0 != NULL) {
loop_15:
                if (var_s2 >= 0x4CU) {
                    var_v0 = func_0B98C(var_s0, var_s3);
                    var_s1 += 1;
                    if (var_v0 >= 0) {
                        var_s3 += 0x4C;
                        var_s0 = var_s0->unk4;
                        var_s2 -= 0x4C;
                        if (var_s0 == NULL) {
                            goto block_18;
                        }
                        goto loop_15;
                    }
                    // Duplicate return node #19. Try simplifying control flow for better match
                    return var_v0;
                }
                goto block_2;
            }
block_18:
            var_v0 = var_s1;
            // Duplicate return node #19. Try simplifying control flow for better match
            return var_v0;
        }
        // Duplicate return node #19. Try simplifying control flow for better match
        return var_v0;
    }
}

/* 0x0bb70, 40 bytes */
s32 func_0BB70(void *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 & 1) {
        var_v0 = 1;
        if (arg0->unk1C <= 0) {
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* 0x0bb98, 8 bytes */
void func_0BB98(void) {

}

/* 0x0bba0, 144 bytes */
u8 *func_0BBA0(u8 *arg0, s32 arg1) {
    s32 var_a1;
    u8 *var_a0;
    u8 *var_a2;
    u8 *var_v0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = sp;
    if (var_a1 < 0) {
        *var_a0 = 0x2D;
        var_a0 += 1;
        var_a1 = -var_a1;
    }
    do {
        *var_a2 = (var_a1 % 10) + 0x30;
        var_a1 /= 0xA;
        var_a2 += 1;
    } while (var_a1 > 0);
    var_v0 = var_a0;
    if ((u32) sp < (u32) var_a2) {
        do {
            var_a2 -= 1;
            *var_a0 = *var_a2;
            var_a0 += 1;
        } while ((u32) sp < (u32) var_a2);
        var_v0 = var_a0;
    }
    return var_v0;
}

/* 0x0bc30, 128 bytes */
s8 *func_0BC30(s8 *arg0, u32 arg1) {
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *temp_v0_3;

    temp_v0 = func_0BBA0((u8 *) (arg1 >> 0x18));
    *temp_v0 = 0x2E;
    temp_v0_2 = func_0BBA0(temp_v0 + 1, (arg1 >> 0x10) & 0xFF);
    *temp_v0_2 = 0x2E;
    temp_v0_3 = func_0BBA0(temp_v0_2 + 1, (arg1 >> 8) & 0xFF);
    *temp_v0_3 = 0x2E;
    *func_0BBA0(temp_v0_3 + 1, arg1 & 0xFF) = 0;
    return arg0;
}

/* 0x0bcb0, 560 bytes */
s32 func_0BCB0(u32 *arg0, s8 *arg1) {
    u32 sp10;
    s32 var_s4;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    s8 *var_s1;
    s8 temp_a1;
    s8 temp_s0;
    s8 temp_v1;
    u32 *temp_s7;
    u32 *var_s5;
    u32 var_a0;
    u32 var_s2;
    u32 var_s3;

    var_s1 = arg1;
    var_s4 = 0;
    var_s5 = &sp10;
    temp_s7 = var_s5;
    var_s6 = -4;
loop_1:
    var_s2 = 0xA;
    if ((*var_s1 == 0x30) && ((var_s1 += 1, temp_v1 = *var_s1, (temp_v1 == 0x78)) || (var_s2 = 8, (temp_v1 == 0x58)))) {
        var_s1 += 1;
        var_s2 = 0x10;
    }
    var_s3 = 0;
loop_6:
    temp_s0 = *var_s1;
    if (look_ctype_table(temp_s0) & 0x44) {
        var_a0 = temp_s0 - 0x30;
        if (!(look_ctype_table(temp_s0) & 4)) {
            var_a0 = temp_s0 - 0x37;
            if (!(look_ctype_table(temp_s0) & 1)) {
                var_a0 = temp_s0 - 0x57;
            }
        }
        if (var_a0 < var_s2) {
            var_s1 += 1;
            var_s3 = (var_s3 * var_s2) + var_a0;
            goto loop_6;
        }
    }
    if ((var_s4 <= 0) || (var_v0 = 0, (((u32) *(temp_s7 + var_s6) < 0x100U) != 0))) {
        *var_s5 = var_s3;
        var_s5 += 4;
        var_s6 += 4;
        var_s4 += 1;
        if ((*var_s1 == 0x2E) && (var_s4 < 4)) {
            var_s1 += 1;
            goto loop_1;
        }
        temp_a1 = *var_s1;
        if ((temp_a1 == 0) || (var_v0 = 0, (temp_a1 == 0x20))) {
            if (var_s4 != 2) {
                if (var_s4 < 3) {
                    if (var_s4 != 1) {
                        return 0;
                    }
                    goto block_34;
                }
                switch (var_s4) {                   // irregular
                case 3:
                    var_v0 = 0;
                    if ((var_s3 >> 0x10) == 0) {
                        var_s3 |= (sp10 << 0x18) | (sp14 << 0x10);
                        goto block_34;
                    }
                    // Duplicate return node #35. Try simplifying control flow for better match
                    return var_v0;
                case 4:
                    var_v0 = 0;
                    if ((var_s3 >> 8) == 0) {
                        var_v0_2 = (sp10 << 0x18) | (sp14 << 0x10) | (sp18 << 8);
                        goto block_33;
                    }
                    // Duplicate return node #35. Try simplifying control flow for better match
                    return var_v0;
                default:
                    return 0;
                }
            } else {
                if ((var_s3 >> 0x18) != 0) {
                    return 0;
                }
                var_v0_2 = sp10 << 0x18;
block_33:
                var_s3 |= var_v0_2;
block_34:
                *arg0 = var_s3;
                var_v0 = 1;
                // Duplicate return node #35. Try simplifying control flow for better match
                return var_v0;
            }
        } else {
            // Duplicate return node #35. Try simplifying control flow for better match
            return var_v0;
        }
    } else {
        return var_v0;
    }
}

/* 0x0bee0, 508 bytes */
s32 func_0BEE0(? *arg0, s32 arg1, u8 *arg2, u16 arg3, s32 arg4) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    s32 var_v0_2;
    s8 var_v0_3;
    u16 temp_a0_3;
    u16 temp_a0_4;
    u16 temp_a0_5;
    u16 temp_a1_2;
    u16 temp_a1_3;
    u8 *temp_a3;
    u8 *var_a0;
    u8 *var_s1;
    u8 temp_a1;
    u8 var_v1;
    void *temp_a0;
    void *temp_a0_2;

    func_0ADF4();
    var_a0 = arg0 + 0xC;
    arg0->unk0 = arg3;
    arg0->unk2 = (u16) ((arg0->unk2 | 1) & 0xF087);
    var_v1 = *arg2;
    var_s1 = arg2 + 1;
    if (var_v1 != 0) {
loop_2:
        temp_a3 = var_a0;
        var_a0 += 1;
        if (var_v1 != 0x2E) {
loop_3:
            var_v0_2 = var_a0 - arg0;
            if (var_v1 == 0x5C) {
                var_v1 = *var_s1;
                var_s1 += 1;
                if (var_v1 != 0) {
                    var_v0_2 = var_a0 - arg0;
                    goto block_6;
                }
                goto block_10;
            }
block_6:
            var_v0 = -1;
            if (var_v0_2 < arg1) {
                *var_a0 = var_v1;
                var_a0 += 1;
                var_v1 = *var_s1;
                temp_v0 = var_v1 & 0xFF;
                var_s1 += 1;
                if (temp_v0 != 0) {
                    if (temp_v0 == 0x2E) {
                        goto block_9;
                    }
                    goto loop_3;
                }
                goto block_10;
            }
            // Duplicate return node #21. Try simplifying control flow for better match
            return var_v0;
        }
block_9:
        var_v1 = *var_s1;
        var_s1 += 1;
block_10:
        temp_v0_2 = var_a0 - temp_a3;
        temp_a1 = temp_v0_2 - 1;
        if ((temp_a1 != 0) || (var_v1 != 0)) {
            var_v0 = -1;
            if ((u32) (temp_v0_2 - 2) < 0x3FU) {
                *temp_a3 = temp_a1;
                if (var_v1 == 0) {
                    goto block_14;
                }
                goto loop_2;
            }
            // Duplicate return node #21. Try simplifying control flow for better match
            return var_v0;
        }
        var_a0 -= 1;
        goto block_14;
    }
block_14:
    if ((var_a0 - arg0) >= arg1) {
        return -1;
    }
    var_a0->unk0 = 0;
    temp_a0 = var_a0 + 1;
    var_v0 = -1;
    if (arg1 >= (temp_a0 - (arg0 - 4))) {
        var_v0_3 = 1;
        if (arg4 > 0) {
            var_v0_3 = 0xC;
        }
        var_a0->unk1 = 0;
        temp_a0->unk1 = var_v0_3;
        temp_a0_2 = temp_a0 + 2;
        temp_a0->unk2 = 0;
        temp_a0_2->unk1 = 1;
        var_v0 = (temp_a0_2 + 2) - arg0;
        temp_a0_3 = arg0->unk0;
        arg0->unk4 = 1U;
        temp_a1_2 = arg0->unk4;
        arg0->unk0 = (u16) (((temp_a0_3 << 8) & 0xFF00) | (temp_a0_3 >> 8));
        temp_a0_4 = arg0->unk6;
        temp_a1_3 = arg0->unk8;
        arg0->unk4 = (u16) (((temp_a1_2 << 8) & 0xFF00) | (temp_a1_2 >> 8));
        arg0->unk6 = (u16) (((temp_a0_4 << 8) & 0xFF00) | (temp_a0_4 >> 8));
        temp_a0_5 = arg0->unkA;
        arg0->unk8 = (u16) (((temp_a1_3 << 8) & 0xFF00) | (temp_a1_3 >> 8));
        arg0->unkA = (u16) (((temp_a0_5 << 8) & 0xFF00) | (temp_a0_5 >> 8));
    }
    return var_v0;
}

/* 0x0c0dc, 220 bytes */
u8 *func_0C0DC(u8 *arg0, ? *arg1, u32 arg2, u32 arg3) {
    s32 temp_v1;
    s32 var_a2;
    s32 var_v0_2;
    u32 var_s0;
    u32 var_v0;
    u8 *var_a0;
    u8 temp_a2;
    u8 temp_v0;

    var_a0 = arg0;
    var_s0 = arg2;
    var_v0_2 = var_s0 < arg3;
loop_1:
    var_v0 = 0;
    if (var_v0_2 != 0) {
        temp_a2 = *var_s0;
        var_s0 += 1;
        if (temp_a2 != 0) {
            if ((temp_a2 & 0xC0) == 0xC0) {
                if (var_s0 >= arg3) {
                    return NULL;
                }
                func_0C0DC(var_a0, arg1 + (((temp_a2 & ~0xC0) << 8) | *var_s0));
                return var_s0 + 1;
            }
            var_v0 = 0;
            if ((u32) (var_s0 + temp_a2) < arg3) {
                var_a2 = temp_a2 - 1;
                if ((s32) temp_a2 > 0) {
                    do {
                        temp_v0 = *var_s0;
                        var_s0 += 1;
                        temp_v1 = var_a2;
                        var_a2 -= 1;
                        *var_a0 = temp_v0;
                        var_a0 += 1;
                    } while (temp_v1 > 0);
                }
                var_v0_2 = var_s0 < arg3;
                if (*var_s0 != 0) {
                    *var_a0 = 0x2E;
                    var_a0 += 1;
                }
                goto loop_1;
            }
            // Duplicate return node #13. Try simplifying control flow for better match
            return (u8 *) var_v0;
        }
        *var_a0 = 0;
        var_v0 = var_s0;
        // Duplicate return node #13. Try simplifying control flow for better match
        return (u8 *) var_v0;
    }
    return (u8 *) var_v0;
}

/* 0x0c1b8, 48 bytes */
u32 func_0C1B8(u16 *arg0, u8 *arg1, u32 arg2) {
    u32 temp_v0;

    temp_v0 = arg1 + 2;
    if (temp_v0 < arg2) {
        *arg0 = (arg1->unk0 << 8) | arg1->unk1;
        return temp_v0;
    }
    return 0U;
}

/* 0x0c1e8, 84 bytes */
s8 func_0C1E8(s8 arg0) {
    if (!(look_ctype_table(arg0) & 1)) {
        return arg0;
    }
    return (s8) (arg0 + 0x20);
}

/* 0x0c23c, 156 bytes */
s32 func_0C23C(s8 *arg0, s8 *arg1) {
    s8 *var_s1;
    s8 *var_s2;
    s8 temp_a0;
    s8 temp_s0;
    s8 temp_s0_2;

    var_s2 = arg0;
    var_s1 = arg1;
loop_1:
    temp_a0 = *var_s1;
    var_s1 += 1;
    temp_s0_2 = func_0C1E8(*var_s2);
    if ((temp_s0_2 << 0x18) != (func_0C1E8(temp_a0) << 0x18)) {
        temp_s0 = func_0C1E8(*var_s2);
        return (temp_s0 & 0xFF) - (func_0C1E8(var_s1->unk-1) & 0xFF);
    }
    var_s2 += 1;
    if (*var_s2 == 0) {
        return 0;
    }
    goto loop_1;
}

/* 0x0c2d8, 108 bytes */
void func_0C2D8(u8 *arg0, s8 *arg1) {
    s32 temp_v1;
    s32 var_a2_2;
    s8 var_a2;
    u8 *var_a0;
    u8 *var_a1;
    u8 temp_v0;

    var_a0 = arg0;
    var_a2 = *arg1;
    var_a1 = arg1 + 1;
    if (var_a2 > 0) {
        do {
            var_a2_2 = var_a2 - 1;
            if (var_a2 > 0) {
                do {
                    temp_v0 = *var_a1;
                    var_a1 += 1;
                    temp_v1 = var_a2_2;
                    var_a2_2 -= 1;
                    *var_a0 = temp_v0;
                    var_a0 += 1;
                } while (temp_v1 > 0);
            }
            if (*var_a1 != 0) {
                *var_a0 = 0x2E;
                var_a0 += 1;
            }
            var_a2 = *var_a1;
            var_a1 += 1;
        } while (var_a2 > 0);
    }
    *var_a0 = 0;
}

/* 0x0c344, 1800 bytes */
s8 *func_0C344(s32 *arg0, ? *arg1, u32 arg2, u8 *arg3, s8 *arg4, u16 arg5, s32 arg6) {
    u16 sp10;
    u16 sp12;
    s8 *sp14;
    s32 temp_s1;
    s32 temp_v1_5;
    s32 var_s4;
    s8 *var_t0;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_s4;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 var_s4_2;
    u16 var_v0;
    u32 temp_s3;
    u32 temp_s6;
    u32 temp_v0_2;
    u32 temp_v0_4;
    u32 temp_v0_5;
    u8 *temp_v0;
    u8 *temp_v0_3;
    u8 var_a2;
    void *temp_s5;
    void *var_s0;

    sp14 = (s8 *)-0x205;
    if (arg2 < 0xCU) {
        var_a2 = 0xE1;
        if (saved_reg_gp->unk-7B80 & 1) {
            goto block_73;
        }
        goto block_85;
    }
    temp_v1 = arg1->unk0;
    temp_a0 = arg1->unk4;
    arg1->unk0 = (u16) (((temp_v1 << 8) & 0xFF00) | (temp_v1 >> 8));
    temp_v1_2 = arg1->unk6;
    temp_a0_2 = arg1->unk8;
    arg1->unk4 = (u16) (((temp_a0 << 8) & 0xFF00) | (temp_a0 >> 8));
    arg1->unk6 = (u16) (((temp_v1_2 << 8) & 0xFF00) | (temp_v1_2 >> 8));
    temp_v1_3 = arg1->unkA;
    arg1->unk8 = (u16) (((temp_a0_2 << 8) & 0xFF00) | (temp_a0_2 >> 8));
    arg1->unkA = (u16) (((temp_v1_3 << 8) & 0xFF00) | (temp_v1_3 >> 8));
    if (arg1->unk0 != arg5) {
        sp14 = (s8 *)-0x204;
        if (saved_reg_gp->unk-7B80 & 1) {
            var_a2 = 0xE6;
            goto block_73;
        }
        goto block_85;
    }
    temp_v1_4 = arg1->unk2;
    if (!(temp_v1_4 & 0x80)) {
        var_a2 = 0xE9;
        if (saved_reg_gp->unk-7B80 & 1) {
            goto block_73;
        }
        goto block_85;
    }
    if (temp_v1_4 & 0x78) {
        var_a2 = 0xEB;
        if (saved_reg_gp->unk-7B80 & 1) {
            goto block_73;
        }
        goto block_85;
    }
    if (temp_v1_4 & 2) {
        var_a2 = 0xED;
        if (saved_reg_gp->unk-7B80 & 1) {
            goto block_73;
        }
        goto block_85;
    }
    temp_v1_5 = temp_v1_4 & 0xF00;
    if (temp_v1_5 != 0) {
        if (temp_v1_5 == 0x300) {
            var_t0 = (s8 *)-0x203;
            goto block_19;
        }
        var_t0 = (s8 *)-0x204;
        if (temp_v1_5 == 0x200) {
block_19:
            sp14 = var_t0;
        }
        var_a2 = 0xF3;
        if (saved_reg_gp->unk-7B80 & 1) {
            goto block_73;
        }
        goto block_85;
    }
    var_s0 = arg1 + 0xC;
    if (arg1->unk4 != 1) {
        var_a2 = 0xF6;
        if (saved_reg_gp->unk-7B80 & 1) {
            goto block_73;
        }
        goto block_85;
    }
    temp_s4 = arg1->unk4;
    temp_s5 = arg1 + arg2;
    var_s4 = temp_s4 - 1;
    if ((s32) temp_s4 > 0) {
loop_28:
        temp_v0 = func_0C0DC(arg3, arg1, (u32) var_s0, (u32) temp_s5);
        if (temp_v0 == NULL) {
            var_a2 = 0xFA;
            if (saved_reg_gp->unk-7B80 & 1) {
                goto block_73;
            }
            goto block_85;
        }
        temp_v0_2 = func_0C1B8(&sp10, temp_v0, (u32) temp_s5);
        if (temp_v0_2 == 0) {
            var_a2 = 0xFC;
            if (saved_reg_gp->unk-7B80 & 1) {
                goto block_73;
            }
            goto block_85;
        }
        var_s0 = func_0C1B8(&sp12, (u8 *) temp_v0_2, (u32) temp_s5);
        if (var_s0 == NULL) {
            var_a2 = 0xFE;
            if (saved_reg_gp->unk-7B80 & 1) {
                goto block_73;
            }
            goto block_85;
        }
        if (func_0C23C((s8 *) arg3, arg4) != 0) {
            var_a2 = 0x100;
            if (saved_reg_gp->unk-7B80 & 1) {
                goto block_73;
            }
            goto block_85;
        }
        if (arg6 > 0) {
            if (sp10 != 0xC) {
                var_a2 = 0x103;
                if (saved_reg_gp->unk-7B80 & 1) {
                    goto block_73;
                }
                goto block_85;
            }
            goto block_47;
        }
        if (sp10 != 1) {
            var_a2 = 0x106;
            if (saved_reg_gp->unk-7B80 & 1) {
                goto block_73;
            }
            goto block_85;
        }
block_47:
        if (sp12 != 1) {
            var_a2 = 0x109;
            if (saved_reg_gp->unk-7B80 & 1) {
                goto block_73;
            }
            goto block_85;
        }
        var_s4 -= 1;
        if (var_s4 <= 0) {
            goto block_51;
        }
        goto loop_28;
    }
block_51:
    var_s4_2 = arg1->unk6;
    var_v0 = var_s4_2;
loop_83:
    var_s4_2 -= 1;
    if ((s32) var_v0 <= 0) {
        sp14 = (s8 *)-0x206;
        goto block_85;
    }
    temp_v0_3 = func_0C0DC(arg3, arg1, (u32) var_s0, (u32) temp_s5);
    if (temp_v0_3 == NULL) {
        var_a2 = 0x10D;
        if (saved_reg_gp->unk-7B80 & 1) {
            goto block_73;
        }
        goto block_85;
    }
    temp_v0_4 = func_0C1B8(&sp10, temp_v0_3, (u32) temp_s5);
    if (temp_v0_4 == 0) {
        var_a2 = 0x10F;
        if (saved_reg_gp->unk-7B80 & 1) {
            goto block_73;
        }
        goto block_85;
    }
    temp_v0_5 = func_0C1B8(&sp12, (u8 *) temp_v0_4, (u32) temp_s5);
    temp_s6 = temp_v0_5 + 4;
    if (temp_v0_5 == 0) {
        var_a2 = 0x111;
        if (saved_reg_gp->unk-7B80 & 1) {
            goto block_73;
        }
        goto block_85;
    }
    if (temp_s6 >= (u32) temp_s5) {
        var_a2 = 0x113;
        if (saved_reg_gp->unk-7B80 & 1) {
            goto block_73;
        }
        goto block_85;
    }
    temp_s3 = temp_s6 + 2;
    if (temp_s3 >= (u32) temp_s5) {
        var_a2 = 0x116;
        if (saved_reg_gp->unk-7B80 & 1) {
            goto block_73;
        }
        goto block_85;
    }
    temp_s1 = (temp_v0_5->unk4 << 8) | temp_s6->unk1;
    var_s0 = temp_s3 + temp_s1;
    var_v0 = var_s4_2;
    if (func_0C23C((s8 *) arg3, arg4) == 0) {
        var_v0 = var_s4_2;
        if (sp12 == 1) {
            if (sp10 == 5) {
                if (func_0C0DC(arg3, arg1, temp_s3, (u32) temp_s5) == NULL) {
                    var_a2 = 0x11F;
                    if (saved_reg_gp->unk-7B80 & 1) {
block_73:
                        sceInetPrintf("# ERR # %s:%d: %s\n", "resolv.c", var_a2, "res_getanswer");
                    }
block_85:
                    return sp14;
                }
                strcpy(arg4, (s8 *) arg3);
                var_v0 = var_s4_2;
                if (saved_reg_gp->unk-7B80 & 4) {
                    sceInetPrintf("res_getanswer - CNAME %s\n", arg4);
                    var_v0 = var_s4_2;
                }
                goto loop_83;
            }
            if (arg6 > 0) {
                var_v0 = var_s4_2;
                if ((sp10 == 0xC) && (temp_s1 > 0)) {
                    var_v0 = var_s4_2;
                    if (temp_s1 < 0x200) {
                        func_0C2D8(arg3, (s8 *) temp_s3);
                        return NULL;
                    }
                }
                goto loop_83;
            }
            var_v0 = var_s4_2;
            if ((sp10 != sp12) || (var_v0 = var_s4_2, (temp_s1 != 4))) {
                goto loop_83;
            }
            *arg0 = (temp_s6->unk2 << 0x18) | (temp_s3->unk1 << 0x10) | (temp_s3->unk2 << 8) | temp_s3->unk3;
            return NULL;
        }
    }
    goto loop_83;
}

/* 0x0ca4c, 648 bytes */
s8 *func_0CA4C(? *arg0, u32 arg1, s8 *arg2) {
    ? *temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s8 *var_s4;
    s8 *var_v0;
    void *var_s3;

    var_s4 = (s8 *)-0x204;
    var_s3 = NULL;
    temp_v0 = func_186B8(0, -1, arg1, 0x35);
    arg0->unk81C = temp_v0;
    if (temp_v0 < 0) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", "resolv.c", 0x14DU, "resolv - udp_create\n");
        }
    } else {
        var_s3 = *temp_v0;
        if (var_s3->unk4(temp_v0, arg2) < 0) {
            if (saved_reg_gp->unk-7B80 & 1) {
                sceInetPrintf("# ERR # %s:%d: %s\n", "resolv.c", 0x150U, "resolv - udp_open\n");
            }
        } else {
            temp_s1 = arg0 + 0x20C;
            if (arg0->unk80C != var_s3->unk10(arg0->unk81C, arg0 + 0xC, arg0->unk80C, 0, arg2)) {
                if (saved_reg_gp->unk-7B80 & 1) {
                    sceInetPrintf("# ERR # %s:%d: %s\n", "resolv.c", 0x152U, "resolv - udp_send\n");
                }
            } else {
                temp_v0_2 = var_s3->unkC(arg0->unk81C, temp_s1, 0x200, 0, arg2);
                arg0->unk810 = temp_v0_2;
                if (temp_v0_2 < 0) {
                    if (temp_v0_2 == -0x1F5) {
                        var_s4 = (s8 *)-0x1F5;
                    }
                    if (saved_reg_gp->unk-7B80 & 1) {
                        sceInetPrintf("# ERR # %s:%d: %s\n", "resolv.c", 0x157U, "resolv - udp_recv\n");
                    }
                } else {
                    var_v0 = arg0 + 0x60C;
                    if (saved_reg_gp->unk-7B80 & 4) {
                        sceInetPrintf("resolv-ans:\n");
                        func_032FC(temp_s1, arg0->unk810);
                        var_v0 = arg0 + 0x60C;
                    }
                    var_s4 = func_0C344(arg0->unk818, temp_s1, (u32) arg0->unk810, arg0 + 0x40C, var_v0, (u16) arg0->unk814, arg0->unk820);
                    if (saved_reg_gp->unk-7B80 & 4) {
                        sceInetPrintf("res_get_answer() -> %d\n", var_s4);
                    }
                }
            }
        }
    }
    if (var_s3 != NULL) {
        var_s3->unk8(arg0->unk81C, -1);
    }
    return var_s4;
}

/* 0x0ccd4, 1088 bytes */
s8 *func_0CCD4(u32 *arg0, s8 *arg1, s32 arg2, s32 arg3, s32 arg4, s8 *arg5, s32 arg6) {
    ? *temp_a0;
    ? *temp_s5;
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v0_5;
    ? *temp_v0_6;
    ? *temp_v1;
    ? *temp_v1_3;
    ? *temp_v1_4;
    ? *var_s1;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s1_2;
    s32 var_s6;
    s32 var_s7;
    s8 *var_s2;
    s8 *var_s3;
    s8 *var_s4;
    u32 temp_v1_2;
    u8 var_a2;

    var_s6 = arg2;
    var_s7 = arg3;
    if (var_s6 <= 0) {
        var_s6 = 0x1770;
    }
    if (var_s7 <= 0) {
        var_s7 = 4;
    }
    if (saved_reg_gp->unk-7B80 & 4) {
        sceInetPrintf("resolv: ms=%d nretry=%d\n", (s8 *) var_s6, (u8) var_s7);
    }
    var_s3 = (s8 *)-0x204;
    temp_v0 = func_0A5DC(0x828);
    if (temp_v0 == NULL) {
        var_a2 = 0x17D;
        if (saved_reg_gp->unk-7B80 & 1) {
            goto block_21;
        }
    } else {
        var_s3 = (s8 *)-0x205;
        temp_v0_2 = func_0E52C();
        temp_v0->unk8 = temp_v0_2;
        if (temp_v0_2 == NULL) {
            var_a2 = 0x180;
            if (saved_reg_gp->unk-7B80 & 1) {
                goto block_21;
            }
        } else {
            temp_v0->unk818 = arg0;
            temp_v0_3 = saved_reg_gp->unk-7BB0;
            temp_v0->unk820 = arg4;
            temp_v0->unk814 = temp_v0_3;
            temp_v0->unk824 = arg5;
            temp_v1 = saved_reg_gp->unk-7A40;
            saved_reg_gp->unk-7BB0 = (s32) (temp_v0_3 + 1);
            temp_v0->unk4 = temp_v1;
            if (temp_v1 != NULL) {
                *temp_v1 = temp_v0;
            } else {
                saved_reg_gp->unk-7A44 = temp_v0;
            }
            temp_v0->unk0 = NULL;
            saved_reg_gp->unk-7A40 = temp_v0;
            temp_a0 = temp_v0 + 0x60C;
            if (temp_v0->unk820 > 0) {
                temp_v1_2 = *arg0;
                sprintf((s8 *) temp_a0, "%ld.%ld.%ld.%ld.in-addr.arpa", temp_v1_2 & 0xFF, (temp_v1_2 >> 8) & 0xFF, (temp_v1_2 >> 0x10) & 0xFF, temp_v1_2 >> 0x18);
                var_s1 = temp_v0 + 0xC;
            } else {
                strcpy((s8 *) temp_a0, arg1);
                var_s1 = temp_v0 + 0xC;
            }
            temp_v0_4 = func_0BEE0(var_s1, 0x200, (u8 *) (temp_v0 + 0x60C), (u16) temp_v0->unk814, temp_v0->unk820);
            temp_v0->unk80C = temp_v0_4;
            if (temp_v0_4 < 0) {
                var_a2 = 0x190;
                if (saved_reg_gp->unk-7B80 & 1) {
block_21:
                    sceInetPrintf("# ERR # %s:%d: %s\n", "resolv.c", var_a2, saved_reg_gp - 0x7BAC);
                }
            } else {
                if (saved_reg_gp->unk-7B80 & 4) {
                    sceInetPrintf("resolv-req:\n");
                    func_032FC(var_s1, temp_v0->unk80C);
                }
                var_s4 = NULL;
                if (var_s7 > 0) {
                    temp_s5 = temp_v0 + 0x40C;
loop_27:
                    var_s2 = NULL;
                    if (*temp_v0->unk8 != NULL) {
                        var_s1_2 = 0;
loop_29:
                        if (saved_reg_gp->unk-7B80 & 4) {
                            sceInetPrintf("resolv: ns_addr=");
                            func_01530(*(var_s1_2 + temp_v0->unk8));
                            sceInetPrintf(" retry=%d/%d", var_s4, (u8) var_s7);
                            sceInetPrintf(" index=%d", var_s2);
                            sceInetPrintf(saved_reg_gp - 0x7BA4, (s8 *) var_s6);
                        }
                        var_s3 = func_0CA4C(temp_v0, *(var_s1_2 + temp_v0->unk8), (s8 *) var_s6);
                        if ((var_s3 == NULL) && (temp_v0->unk820 > 0)) {
                            if ((u32) temp_v0->unk820 >= (u32) (strlen((s8 *) temp_s5) - 1)) {
                                strcpy(arg1, (s8 *) temp_s5);
                                goto block_35;
                            }
                            var_s3 = (s8 *)-0x200;
                        } else {
block_35:
                            if ((saved_reg_gp->unk-7B80 & 4) && (var_s3 != NULL)) {
                                sceInetPrintf("resolv_udp() -> %d\n", var_s3);
                            }
                            if (var_s3 == (s8 *)-0x204) {
                                var_s1_2 += 4;
                                var_s2 += 1;
                                if (*(var_s1_2 + temp_v0->unk8) == 0) {
                                    goto block_40;
                                }
                                goto loop_29;
                            }
                        }
                    } else {
block_40:
                        var_s4 += 1;
                        if ((s32) var_s4 < var_s7) {
                            goto loop_27;
                        }
                    }
                }
            }
        }
    }
    if (temp_v0 != NULL) {
        temp_v1_3 = temp_v0->unk0;
        temp_v0_5 = temp_v0->unk4;
        if (temp_v1_3 != NULL) {
            temp_v1_3->unk4 = temp_v0_5;
        } else {
            saved_reg_gp->unk-7A40 = temp_v0_5;
        }
        temp_v1_4 = temp_v0->unk4;
        temp_v0_6 = temp_v0->unk0;
        if (temp_v1_4 != NULL) {
            *temp_v1_4 = temp_v0_6;
        } else {
            saved_reg_gp->unk-7A44 = temp_v0_6;
        }
        func_0A7B0(temp_v0->unk8);
        func_0A7B0(temp_v0);
    }
    if ((arg6 == 0) && (var_s3 != NULL) && (var_s3 != (s8 *)-0x1F5)) {
        var_s3 = (s8 *)-0x1F4;
    }
    if (saved_reg_gp->unk-7B80 & 4) {
        sceInetPrintf("resolv() -> %d (", var_s3);
        func_02B88((s32) var_s3);
        sceInetPrintf(saved_reg_gp - 0x7B9C);
    }
    return var_s3;
}

/* 0x0d114, 168 bytes */
s32 func_0D114(u8 arg0) {
    s32 var_s1;
    s32 var_v0;
    void **temp_a0;
    void *var_s0;

    var_s1 = 0;
    if (saved_reg_gp->unk-7B80 & 4) {
        sceInetPrintf("%s: abort_id=0x%x\n", "abort_resolver", arg0);
    }
    var_s0 = saved_reg_gp->unk-7A44;
    var_v0 = 0;
    if (var_s0 != NULL) {
        do {
            if (arg0 == var_s0->unk824) {
                temp_a0 = var_s0->unk81C;
                var_s1 += 1;
                (*temp_a0)->unk14(temp_a0);
            }
            var_s0 = var_s0->unk0;
            var_v0 = var_s1;
        } while (var_s0 != NULL);
    }
    return var_v0;
}

/* 0x0d1c0, 92 bytes */
s8 *func_0D1C0(void) {
    ? sp10;
    s8 *temp_v0;

    temp_v0 = ReferThreadStatus(0, &sp10);
    if (temp_v0 != NULL) {
        sceInetPrintf("inet: ReferThreadStatus (%d)\n", temp_v0);
        return temp_v0;
    }
    ChangeThreadPriority(0, 1);
    return sp30;
}

/* 0x0d21c, 116 bytes */
s8 *func_0D21C(s32 arg0) {
    ? sp10;
    s8 *var_s0;
    u32 var_v0;

    var_s0 = ReferThreadStatus(0, &sp10);
    var_v0 = arg0 - 1;
    if (var_s0 != NULL) {
        sceInetPrintf("inet: ReferThreadStatus (%d)\n", var_s0);
        var_v0 = arg0 - 1;
    } else {
        var_s0 = sp30;
    }
    if (var_v0 < 0x7EU) {
        ChangeThreadPriority(0, arg0);
    }
    return var_s0;
}

/* 0x0d290, 36 bytes */
s32 func_0D290(void) {
    s32 sp10;

    CpuSuspendIntr(&sp10);
    return sp10;
}

/* 0x0d2b4, 32 bytes */
void func_0D2B4(s32 arg0) {
    CpuResumeIntr(arg0);
}

/* 0x0d2d4, 72 bytes */
s32 func_0D2D4(void) {
    s32 temp_v0;

    temp_v0 = WaitSema(D_1ABC8);
    if (temp_v0 != 0) {
        sceInetPrintf("inet: WaitSema (%d)\n", (s8 *) temp_v0);
    }
    return temp_v0;
}

/* 0x0d31c, 72 bytes */
s32 func_0D31C(void) {
    s32 temp_v0;

    temp_v0 = SignalSema(D_1ABC8);
    if (temp_v0 != 0) {
        sceInetPrintf("inet: SignalSema (%d)\n", (s8 *) temp_v0);
    }
    return temp_v0;
}

/* 0x0d364, 164 bytes */
s32 func_0D364(void (*arg0)(? *), ? *arg1) {
    s32 sp10;
    s32 sp14;
    void (*sp18)(? *);
    s32 sp1C;
    s32 sp20;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;

    sp18 = arg0;
    sp10 = 0x02000000;
    sp14 = 0;
    sp20 = saved_reg_gp->unk-7B88;
    sp1C = saved_reg_gp->unk-7B84;
    temp_v0 = CreateThread(&sp10);
    if (temp_v0 <= 0) {
        sceInetPrintf("inet: CreateThread (%d)\n", (s8 *) temp_v0);
        return temp_v0;
    }
    temp_v0_2 = StartThread(temp_v0, arg1);
    var_v0 = temp_v0;
    if (temp_v0_2 != 0) {
        sceInetPrintf("inet: StartThread (%d)\n", (s8 *) temp_v0_2);
        DeleteThread(temp_v0);
        var_v0 = temp_v0_2;
    }
    return var_v0;
}

/* 0x0d408, 216 bytes */
s32 func_0D408(s32 *arg0, s32 arg1) {
    ? *temp_s2;
    ? *var_s0;
    s32 temp_v0;
    s32 var_s1;

    var_s0 = arg0->unk0;
    var_s1 = 0;
    if (var_s0 != NULL) {
        do {
            temp_s2 = var_s0->unk0;
            if ((arg1 == 0) && (var_s0->unk8 != 0)) {
                var_s0->unk10 = 1;
                SetEventFlag(var_s0->unkC, 4U);
                var_s0 = temp_s2;
            } else {
                temp_v0 = DeleteEventFlag(var_s0->unkC);
                if (temp_v0 != 0) {
                    sceInetPrintf("inet: DeleteEventFlag (%d)\n", (s8 *) temp_v0);
                    var_s1 += 1;
                }
                func_0A7B0(var_s0);
                var_s0 = temp_s2;
            }
        } while (var_s0 != NULL);
    }
    arg0[1] = 0;
    arg0->unk0 = NULL;
    return var_s1;
}

/* 0x0d4e0, 80 bytes */
s32 func_0D4E0(void) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 temp_v0;

    sp10 = 0;
    sp18 = 0;
    sp14 = 0;
    temp_v0 = CreateEventFlag(&sp10);
    if (temp_v0 <= 0) {
        sceInetPrintf("inet: CreateEventFlag (%d)\n", (s8 *) temp_v0);
    }
    return temp_v0;
}

/* 0x0d530, 40 bytes */
void func_0D530(? *arg0) {
    arg0->unk14 = 0;
    SetEventFlag(arg0->unkC, 2U);
}

/* 0x0d558, 628 bytes */
s32 func_0D558(? *arg0, s32 *arg1) {
    u32 sp10;
    u32 sp18;
    s32 sp1C;
    u32 sp20;
    s32 sp24;
    s32 sp28;
    ? *temp_a0;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *var_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;

    if (arg1 != NULL) {
        temp_s2 = *arg1;
        var_v0 = -0x1F4;
        if (temp_s2 != 0) {
            var_s0 = arg0->unk0;
            if (var_s0 != NULL) {
loop_3:
                if (var_s0->unk8 != 0) {
                    var_s0 = var_s0->unk0;
                    if (var_s0 != NULL) {
                        goto loop_3;
                    }
                }
                if (var_s0 != NULL) {
                    var_s0->unk8 = 1;
                    var_s0->unk14 = NULL;
                    if (temp_s2 > 0) {
                        GetSystemTime(&sp10);
                        var_s0->unk14 = func_174F8(func_0D530, var_s0, temp_s2);
                    }
                    func_0D31C();
                    temp_s1 = WaitEventFlag(var_s0->unkC, 7U, 0x11, &sp20);
                    func_0D2D4();
                    temp_a0 = var_s0->unk14;
                    var_s0->unk8 = 0;
                    if (temp_a0 != NULL) {
                        var_s0->unk14 = func_17614(temp_a0);
                    }
                    if (var_s0->unk10 != 0) {
                        DeleteEventFlag(var_s0->unkC);
                        func_0A7B0(var_s0);
                        return -0x1F5;
                    }
                    if (temp_s1 < 0) {
                        goto block_13;
                    }
                    if (sp20 & 2) {
                        goto block_15;
                    }
                    var_v0 = -0x1F5;
                    if (!(sp20 & 4)) {
                        if (temp_s2 > 0) {
                            GetSystemTime(&sp18);
                            temp_v1 = sp1C - sp14;
                            sp1C = temp_v1;
                            if (sp18 < sp10) {
                                sp1C = temp_v1 - 1;
                            }
                            sp18 -= sp10;
                            SysClock2USec(&sp18, &sp24, &sp28, sp10);
                            temp_s2_2 = temp_s2 - ((sp24 * 0x3E8) + ((sp28 + 0x1F4) / 1000));
                            var_v0 = -0x1F4;
                            if (temp_s2_2 > 0) {
                                *arg1 = temp_s2_2;
                                goto block_13;
                            }
                            // Duplicate return node #29. Try simplifying control flow for better match
                            return var_v0;
                        }
block_13:
                        return temp_s1;
                    }
                    // Duplicate return node #29. Try simplifying control flow for better match
                    return var_v0;
                }
                goto block_22;
            }
block_22:
            temp_v0_2 = func_0A5DC(0x18);
            var_v0 = -1;
            if (temp_v0_2 != NULL) {
                temp_v0 = func_0D4E0();
                if (temp_v0 <= 0) {
                    func_0A7B0(temp_v0_2);
                    return temp_v0;
                }
                temp_v0_2->unk8 = 0;
                temp_v0_2->unkC = temp_v0;
                temp_v0_2->unk10 = 0;
                temp_v0_2->unk14 = 0;
                temp_v0_3 = arg0->unk4;
                temp_v0_2->unk4 = temp_v0_3;
                if (temp_v0_3 != NULL) {
                    *temp_v0_3 = temp_v0_2;
                } else {
                    arg0->unk0 = temp_v0_2;
                }
                var_v0 = 0;
                temp_v0_2->unk0 = NULL;
                arg0->unk4 = temp_v0_2;
                // Duplicate return node #29. Try simplifying control flow for better match
                return var_v0;
            }
            // Duplicate return node #29. Try simplifying control flow for better match
            return var_v0;
        }
        return var_v0;
    }
block_15:
    return -0x1F4;
}

/* 0x0d7cc, 112 bytes */
s32 func_0D7CC(? *arg0) {
    ? *var_s0;
    s32 temp_v0;
    s32 var_s1;

    var_s0 = *arg0;
    var_s1 = 0;
    if (var_s0 != NULL) {
        do {
            temp_v0 = SetEventFlag(var_s0->unkC, 1U);
            if (temp_v0 != 0) {
                sceInetPrintf("inet: SetEventFlag (%d)\n", (s8 *) temp_v0);
                var_s1 += 1;
            }
            var_s0 = var_s0->unk0;
        } while (var_s0 != NULL);
    }
    return var_s1;
}

/* 0x0d83c, 112 bytes */
s32 func_0D83C(void **arg0) {
    s32 temp_v0;
    s32 var_s1;
    void *var_s0;

    var_s0 = *arg0;
    var_s1 = 0;
    if (var_s0 != NULL) {
        do {
            temp_v0 = iSetEventFlag(var_s0->unkC, 1U);
            if (temp_v0 != 0) {
                sceInetPrintf("inet: iSetEventFlag (%d)\n", (s8 *) temp_v0);
                var_s1 += 1;
            }
            var_s0 = var_s0->unk0;
        } while (var_s0 != NULL);
    }
    return var_s1;
}

/* 0x0d8ac, 112 bytes */
s32 func_0D8AC(? **arg0) {
    ? *var_s0;
    s32 temp_v0;
    s32 var_s1;

    var_s0 = *arg0;
    var_s1 = 0;
    if (var_s0 != NULL) {
        do {
            temp_v0 = SetEventFlag(var_s0->unkC, 4U);
            if (temp_v0 != 0) {
                sceInetPrintf("inet: SetEventFlag (%d)\n", (s8 *) temp_v0);
                var_s1 += 1;
            }
            var_s0 = var_s0->unk0;
        } while (var_s0 != NULL);
    }
    return var_s1;
}

/* 0x0d91c, 40 bytes */
void func_0D91C(void) {
    func_0D2D4();
    func_16FEC();
}

/* 0x0d944, 100 bytes */
void func_0D944(void (*arg0)(? *)) {
    ? *var_s0;
    s8 *temp_s1;

    var_s0 = saved_reg_gp->unk-7B74;
    temp_s1 = func_0D1C0();
    if (var_s0 != NULL) {
        do {
            arg0(var_s0);
            var_s0 = *var_s0;
        } while (var_s0 != NULL);
    }
    func_0D21C(temp_s1);
}

/* 0x0d9a8, 132 bytes */
void func_0D9A8(? *arg0, ? *arg1) {
    ? *temp_v1;
    s32 temp_v0;
    void *temp_s2;

    temp_s2 = arg0 + 0x58;
    temp_v0 = func_0D290();
    arg1->unkC = 0;
    arg1->unk8 = 0;
    temp_v1 = temp_s2->unk4;
    arg1->unk4 = temp_v1;
    if (temp_v1 != NULL) {
        *temp_v1 = arg1;
    } else {
        arg0->unk58 = arg1;
    }
    arg1->unk0 = NULL;
    temp_s2->unk4 = arg1;
    func_0D2B4(temp_v0);
    arg0->unk68(arg0->unk44, 0);
}

/* 0x0da2c, 460 bytes */
void func_0DA2C(? *arg0, ? *arg1, u8 arg2, u8 arg3) {
    ? *temp_v0;
    ? *var_a0;
    s32 temp_s2;
    u8 temp_v1;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;

    temp_v0 = func_0A464(arg1);
    if (temp_v0 != NULL) {
        temp_s0 = temp_v0->unk10;
        temp_s0->unkC = (s32) ((arg2 << 0x18) | ((arg2 & 0xFF00) << 8) | ((arg2 >> 8) & 0xFF00) | (arg2 >> 0x18));
        temp_s0->unk10 = (s32) ((arg3 << 0x18) | ((arg3 & 0xFF00) << 8) | ((arg3 >> 8) & 0xFF00) | (arg3 >> 0x18));
        temp_s0->unkA = 0;
        temp_s2 = (temp_s0->unk0 & 0xF) * 4;
        temp_v1 = temp_s0->unk9;
        temp_s0->unkA = (s16) ~func_060A8(0U, (s32) temp_s0, temp_s2);
        if (temp_v1 != 6) {
            if ((s32) temp_v1 < 7) {
                var_a0 = temp_v0;
                if (temp_v1 != 1) {

                } else {
                    goto block_12;
                }
            } else {
                var_a0 = temp_v0;
                if (temp_v1 != 0x11) {

                } else {
                    temp_s0_2 = temp_v0->unk10;
                    if ((u32) (temp_v0->unk14 - temp_s0_2) >= (u32) (temp_s2 + 8)) {
                        temp_s0_3 = temp_s0_2 + temp_s2;
                        temp_v0->unk10 = temp_s0_3;
                        temp_s0_3->unk6 = 0;
                        temp_s0_3->unk6 = (s16) ~func_06200(0x11, arg2, (s8 *) arg3, temp_v0);
                        goto block_11;
                    }
                }
            }
        } else {
            temp_s0_4 = temp_v0->unk10;
            var_a0 = temp_v0;
            if ((u32) (temp_v0->unk14 - temp_s0_4) >= (u32) (temp_s2 + 0x14)) {
                temp_s0_5 = temp_s0_4 + temp_s2;
                temp_v0->unk10 = temp_s0_5;
                temp_s0_5->unk10 = 0;
                temp_s0_5->unk10 = (s16) ~func_06200(6, arg2, (s8 *) arg3, temp_v0);
block_11:
                temp_v0->unk10 = (void *) (temp_v0->unk10 - temp_s2);
block_12:
                var_a0 = func_07DEC(arg0, temp_v0, 0);
            }
        }
        func_09EBC(var_a0);
    }
}

/* 0x0dbf8, 536 bytes */
void func_0DBF8(? *arg0, ? *arg1) {
    ? *temp_v0;
    s32 temp_s2;
    s32 var_s0;
    s8 *temp_a1_2;
    u32 temp_v1;
    u32 temp_v1_2;
    u8 var_t0;
    void *temp_a1;
    void *temp_a2;
    void *temp_a3;

    temp_a2 = arg1->unk10;
    var_s0 = 0;
    temp_a1 = temp_a2 + 0x10;
    temp_a3 = temp_a2 + 0xC;
    temp_v1 = temp_a2->unk10 | (temp_a1->unk1 << 8) | (temp_a1->unk2 << 0x10) | (temp_a1->unk3 << 0x18);
    var_t0 = (temp_v1 << 0x18) | ((temp_v1 & 0xFF00) << 8) | ((temp_v1 >> 8) & 0xFF00) | (temp_v1 >> 0x18);
    temp_v1_2 = temp_a2->unkC | (temp_a3->unk1 << 8) | (temp_a3->unk2 << 0x10) | (temp_a3->unk3 << 0x18);
    temp_s2 = (temp_v1_2 << 0x18) | ((temp_v1_2 & 0xFF00) << 8) | ((temp_v1_2 >> 8) & 0xFF00) | (temp_v1_2 >> 0x18);
    if (arg0 != NULL) {
        var_s0 = arg0->unk70;
    }
    if (var_t0 == 0) {
        var_t0 = 0x7F000001;
    }
    if (((var_t0 & 0xFF000000) == 0x7F000000) || (var_t0 == var_s0)) {
        func_0DA2C(arg0, arg1, var_t0, (u8) var_s0);
        goto block_18;
    }
    if ((func_06EA8(arg0, var_t0, temp_a2, temp_a3) != NULL) && (temp_s2 != 0)) {
        func_0DA2C(arg0, arg1, (u8) var_s0, (u8) var_s0);
    }
    if (arg0->unk48 & 0x10) {
        func_01108(arg0, arg1);
        return;
    }
    temp_v0 = func_0A464(arg1);
    if (temp_v0 != NULL) {
        if (saved_reg_gp->unk-7B80 & 0x10) {
            sceInetPrintf(saved_reg_gp - 0x7B4C, (s8 *) (arg0 + 8));
            sceInetPrintf("%<TIME> S ");
            func_02428(NULL, (s8 *) temp_v0, 0, 0U);
            sceInetPrintf(saved_reg_gp - 0x7B44);
        }
        if (saved_reg_gp->unk-7B80 & 0x80) {
            temp_a1_2 = temp_v0->unk10;
            func_016EC(NULL, temp_a1_2, temp_v0->unk14 - temp_a1_2);
        }
        func_0D9A8(arg0, (? *) temp_v0);
block_18:
        func_09EBC(arg1);
    }
}

/* 0x0de10, 568 bytes */
void func_0DE10(? *arg0, s8 *arg1) {
    ? *temp_a0;
    ? *temp_a1_2;
    ? *temp_v0_2;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s3;
    s8 *temp_a1;
    s8 *temp_a1_3;
    s8 *temp_s0_2;
    s8 *var_s0;
    s8 *var_s2;
    u32 var_a1;

    var_s2 = arg1;
    if (saved_reg_gp->unk-7B80 & 8) {
        sceInetPrintf(saved_reg_gp - 0x7B4C, arg0 + 8);
        func_029F8(saved_reg_gp - 0x7B40, var_s2);
    }
    var_a1 = 0;
    var_s0 = var_s2;
    if (var_s2 != NULL) {
        do {
            temp_v0 = var_s0->unk14;
            temp_v1 = var_s0->unk10;
            var_s0 = var_s0->unk0;
            var_a1 += temp_v0 - temp_v1;
        } while (var_s0 != NULL);
    }
    if (var_a1 < 0x5EBU) {
        var_s3 = 0x3C - var_a1;
        temp_s0 = ((arg0->unk48 & 0x80) == 0) * 2;
        if (var_s3 < 0) {
            var_s3 = 0;
        }
        if (((temp_s0 == 0) || (var_s2->unkC & 0x800)) && (var_s3 == 0) && (var_s2->unk0 == 0)) {
            if (saved_reg_gp->unk-7B80 & 0x80) {
                temp_a1 = var_s2->unk10;
                func_016EC(NULL, temp_a1, var_s2->unk14 - temp_a1);
            }
            func_0D9A8(arg0, (? *) var_s2);
            return;
        }
        temp_v0_2 = func_09E30(NULL, temp_s0 + var_a1 + var_s3);
        if (temp_v0_2 != NULL) {
            temp_v0_2->unk10 = (s8 *) (temp_v0_2->unk10 + temp_s0);
            temp_v0_2->unk14 = (? *) (temp_v0_2->unk14 + temp_s0);
            if (var_s2 != NULL) {
                do {
                    temp_s0_2 = var_s2->unk0;
                    temp_a0 = var_s2->unk10;
                    var_s2->unk0 = NULL;
                    func_0A990(temp_a0, temp_v0_2->unk14, var_s2->unk14 - temp_a0);
                    temp_a1_2 = var_s2->unk10;
                    temp_v0_2->unk14 = (? *) (temp_v0_2->unk14 + (var_s2->unk14 - temp_a1_2));
                    var_s2->unk4 = 0;
                    var_s2->unk0 = NULL;
                    func_09EBC((? *) var_s2, temp_a1_2);
                    var_s2 = temp_s0_2;
                } while (var_s2 != NULL);
            }
            if (var_s3 > 0) {
                func_0ADF4(temp_v0_2->unk14, var_s3);
                temp_v0_2->unk14 = (? *) (temp_v0_2->unk14 + var_s3);
            }
            if (saved_reg_gp->unk-7B80 & 0x80) {
                temp_a1_3 = temp_v0_2->unk10;
                func_016EC(NULL, temp_a1_3, temp_v0_2->unk14 - temp_a1_3);
            }
            func_0D9A8(arg0, (? *) temp_v0_2);
            return;
        }
        goto block_22;
    }
block_22:
    if (saved_reg_gp->unk-7B80 & 1) {
        sceInetPrintf("# ERR # %s:%d: %s\n", "sysdep.c", 0x201U, saved_reg_gp - 0x7B3C);
    }
    func_09EBC((? *) var_s2);
}

/* 0x0e048, 56 bytes */
void func_0E048(? *arg0) {
    if (arg0->unk48 & 0x20) {
        SetEventFlag(arg0->unk4C, 0x40000U);
    }
}

/* 0x0e080, 72 bytes */
s32 func_0E080(void *arg0) {
    if ((arg0 == NULL) || (arg0->unk0 != 0) || (arg0->unk8 != 0) || (arg0->unkC != 0)) {
        return -1;
    }
    return 0;
}

/* 0x0e0c8, 608 bytes */
s32 func_0E0C8(u32 arg0, ? *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s8 *arg6) {
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *temp_v1_2;
    ? *var_s0;
    s32 temp_s1;
    s32 var_s2;
    s32 var_v0;
    s8 *var_s4;
    u32 temp_v1;
    void *var_s1;

    var_s2 = arg2;
    if (var_s2 == 0) {
        if (arg3 & 2) {
            var_s2 = -1;
        } else {
            temp_v1 = arg0 >> 0x1E;
            if (arg0 != 0) {
                switch (temp_v1) {                  // irregular
                default:
                    var_s2 = 0xFF000000;
                    break;
                case 2:
                    var_s2 = 0xFFFF0000;
                    break;
                case 3:
                    var_s2 = -0x100;
                    break;
                }
            }
        }
    }
    temp_s1 = arg0 & var_s2;
    var_s0 = saved_reg_gp->unk-7B68;
    var_s4 = func_0D1C0();
    if (var_s0 != NULL) {
loop_12:
        if (temp_s1 != var_s0->unk8) {
            var_s0 = var_s0->unk0;
            if (var_s0 != NULL) {
                goto loop_12;
            }
        }
        if (var_s0 == NULL) {
            goto block_15;
        }
        var_s0->unk14 = (s32) (var_s0->unk14 | 0x10);
        goto block_28;
    }
block_15:
    func_0D21C(var_s4);
    var_s0 = func_0A5DC(0x30);
    var_v0 = -0x1F8;
    if (var_s0 != NULL) {
        func_0ADF4(var_s0, 0x30);
        var_s0->unk8 = temp_s1;
        temp_v1_2 = saved_reg_gp->unk-7B64;
        var_s4 = func_0D1C0();
        if ((temp_v1_2 != NULL) && (temp_v1_2->unk10 == 0)) {
            temp_v0 = temp_v1_2->unk4;
            var_s0->unk4 = temp_v0;
            if (temp_v0 != NULL) {
                *temp_v0 = var_s0;
            } else {
                saved_reg_gp->unk-7B68 = var_s0;
            }
            temp_v0_2 = saved_reg_gp->unk-7B64;
            var_s0->unk0 = temp_v0_2;
            temp_v0_2->unk4 = var_s0;
        } else {
            temp_v0_3 = saved_reg_gp->unk-7B64;
            var_s0->unk4 = temp_v0_3;
            if (temp_v0_3 != NULL) {
                temp_v0_3->unk0 = var_s0;
            } else {
                saved_reg_gp->unk-7B68 = var_s0;
            }
            var_s0->unk0 = NULL;
            saved_reg_gp->unk-7B64 = var_s0;
        }
        saved_reg_gp->unk-7B60 = (s32) (saved_reg_gp->unk-7B60 + 1);
block_28:
        var_s1 = saved_reg_gp->unk-7B74;
        var_s0->unk14 = (s32) ((var_s0->unk14 & ~6) | arg3);
        if (var_s1 != NULL) {
loop_30:
            if (strcmp(arg6, var_s1 + 8) == 0) {
                if ((var_s1->unk48 & 3) == 3) {
                    var_s0->unk2C = var_s1;
                    var_s0->unk14 = (s32) (var_s0->unk14 | 1);
                }
            } else {
                var_s1 = var_s1->unk0;
                if (var_s1 != NULL) {
                    goto loop_30;
                }
            }
        }
        var_s0->unkC = arg1;
        var_s0->unk10 = var_s2;
        var_s0->unk18 = arg4;
        var_s0->unk1C = arg5;
        func_0A990((? *) arg6, var_s0 + 0x20, 9);
        func_0D21C(var_s4);
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x0e328, 192 bytes */
s32 func_0E328(? *arg0) {
    ? **temp_v0_2;
    ? **temp_v1;
    ? *temp_v0;
    ? *temp_v1_2;
    ? *var_a0;
    s8 *temp_s1;

    var_a0 = saved_reg_gp->unk-7B68;
    temp_s1 = func_0D1C0();
    if (var_a0 != NULL) {
loop_1:
        if (arg0 != var_a0->unk8) {
            var_a0 = var_a0->unk0;
            if (var_a0 != NULL) {
                goto loop_1;
            }
        }
        if (var_a0 != NULL) {
            temp_v1 = var_a0->unk4;
            temp_v0 = var_a0->unk0;
            if (temp_v1 != NULL) {
                *temp_v1 = temp_v0;
            } else {
                saved_reg_gp->unk-7B68 = temp_v0;
            }
            temp_v1_2 = var_a0->unk0;
            temp_v0_2 = var_a0->unk4;
            if (temp_v1_2 != NULL) {
                temp_v1_2->unk4 = temp_v0_2;
            } else {
                saved_reg_gp->unk-7B64 = temp_v0_2;
            }
            saved_reg_gp->unk-7B60 = (s32) (saved_reg_gp->unk-7B60 - 1);
            func_0A7B0(var_a0);
        }
    }
    func_0D21C(temp_s1);
    return 0;
}

/* 0x0e3e8, 160 bytes */
? *func_0E3E8(s32 arg0) {
    ? *var_s0;
    s8 *temp_a0;
    void *var_a1;

    var_s0 = NULL;
    temp_a0 = func_0D1C0();
    if (arg0 != -1) {
        var_a1 = saved_reg_gp->unk-7B68;
        if (var_a1 != NULL) {
loop_2:
            if ((var_a1->unk14 & 1) && ((arg0 & var_a1->unk10) == var_a1->unk8)) {
                var_s0 = var_a1->unk2C;
            } else {
                var_a1 = var_a1->unk0;
                if (var_a1 != NULL) {
                    goto loop_2;
                }
            }
        }
    }
    func_0D21C(temp_a0);
    return var_s0;
}

/* 0x0e488, 12 bytes */
? *func_0E488(void) {
    return saved_reg_gp->unk-7B74;
}

/* 0x0e494, 152 bytes */
u32 func_0E494(u32 arg0) {
    s32 *var_a1;
    s32 temp_a2;
    s8 *temp_a0;
    u32 var_s0;

    var_s0 = 0;
    var_a1 = saved_reg_gp->unk-7B68;
    temp_a0 = func_0D1C0();
    if (var_a1 != NULL) {
loop_1:
        temp_a2 = var_a1->unk14;
        if ((temp_a2 & 1) && ((arg0 & var_a1->unk10) == var_a1->unk8)) {
            var_s0 = arg0;
            if (temp_a2 & 4) {
                var_s0 = var_a1->unkC;
            }
        } else {
            var_a1 = var_a1->unk0;
            if (var_a1 != NULL) {
                goto loop_1;
            }
        }
    }
    func_0D21C(temp_a0, var_a1);
    return var_s0;
}

/* 0x0e52c, 128 bytes */
? *func_0E52C(void) {
    ? *temp_v0;
    ? *var_a0;
    s32 temp_s0;
    s32 var_a1;
    void *var_v1;

    temp_s0 = saved_reg_gp->unk-7B54;
    temp_v0 = func_0A5DC((temp_s0 + 1) * 4);
    var_a0 = temp_v0;
    if (temp_v0 == NULL) {
        return NULL;
    }
    var_v1 = saved_reg_gp->unk-7B5C;
    var_a1 = 0;
    if (var_v1 != NULL) {
loop_3:
        if (var_a1 < temp_s0) {
            var_a1 += 1;
            *var_a0 = var_v1->unk8;
            var_v1 = var_v1->unk0;
            var_a0 += 4;
            if (var_v1 != NULL) {
                goto loop_3;
            }
        }
    }
    *var_a0 = NULL;
    return temp_v0;
}

/* 0x0e5ac, 196 bytes */
s32 func_0E5AC(? *arg0) {
    ? *temp_v0;
    ? *temp_v1;
    ? *var_s0;
    s32 var_v0;
    s8 *var_a0;

    if (arg0 != NULL) {
        var_s0 = saved_reg_gp->unk-7B5C;
        var_a0 = func_0D1C0();
        if (var_s0 != NULL) {
loop_2:
            if (arg0 != var_s0->unk8) {
                var_s0 = var_s0->unk0;
                if (var_s0 == NULL) {
                    goto block_4;
                }
                goto loop_2;
            }
            goto block_9;
        }
block_4:
        func_0D21C(var_a0);
        temp_v0 = func_0A5DC(0xC);
        var_v0 = -0x1F8;
        if (temp_v0 != NULL) {
            temp_v0->unk8 = arg0;
            temp_v1 = saved_reg_gp->unk-7B58;
            var_a0 = func_0D1C0();
            temp_v0->unk4 = temp_v1;
            if (temp_v1 != NULL) {
                *temp_v1 = temp_v0;
            } else {
                saved_reg_gp->unk-7B5C = temp_v0;
            }
            temp_v0->unk0 = NULL;
            saved_reg_gp->unk-7B58 = temp_v0;
            saved_reg_gp->unk-7B54 = (s32) (saved_reg_gp->unk-7B54 + 1);
block_9:
            func_0D21C(var_a0);
            goto block_10;
        }
    } else {
block_10:
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x0e670, 216 bytes */
s32 func_0E670(? *arg0) {
    ? **temp_v0_2;
    ? **temp_v1;
    ? *temp_v0;
    ? *temp_v1_2;
    ? *var_a0;
    s8 *temp_s1;

    if (arg0 != NULL) {
        var_a0 = saved_reg_gp->unk-7B5C;
        temp_s1 = func_0D1C0();
        if (var_a0 != NULL) {
loop_2:
            if (arg0 != var_a0->unk8) {
                var_a0 = var_a0->unk0;
                if (var_a0 != NULL) {
                    goto loop_2;
                }
            }
            if (var_a0 == NULL) {
                goto block_5;
            }
            temp_v1 = var_a0->unk4;
            temp_v0 = var_a0->unk0;
            if (temp_v1 != NULL) {
                *temp_v1 = temp_v0;
            } else {
                saved_reg_gp->unk-7B5C = temp_v0;
            }
            temp_v1_2 = var_a0->unk0;
            temp_v0_2 = var_a0->unk4;
            if (temp_v1_2 != NULL) {
                temp_v1_2->unk4 = temp_v0_2;
            } else {
                saved_reg_gp->unk-7B58 = temp_v0_2;
            }
            saved_reg_gp->unk-7B54 = (s32) (saved_reg_gp->unk-7B54 - 1);
            func_0A7B0(var_a0);
            func_0D21C(temp_s1);
            goto block_13;
        }
block_5:
        func_0D21C(temp_s1);
        return -0x200;
    }
block_13:
    return 0;
}

/* 0x0e748, 40 bytes */
void func_0E748(void) {
    func_0D7CC(&D_1ABE0);
}

/* 0x0e770, 584 bytes */
void func_0E770(? *arg0) {
    ? (*var_v0)(? *);
    ? *temp_a0_2;
    ? *temp_a0_3;
    s32 var_v0_2;
    s8 *temp_s0;
    s8 *var_a0;
    u32 temp_a0;
    u32 temp_v1;
    u32 temp_v1_2;
    void *temp_v0;
    void *temp_v0_2;
    void *var_s0;

    temp_v1 = arg0->unk70;
    if (temp_v1 == 0) {
        if (arg0->unk48 & 0x200) {
            temp_v0 = saved_reg_gp->unk-7B50;
            if (temp_v0 != NULL) {
                var_v0 = temp_v0->unk8;
                goto block_32;
            }
        } else {
            sceInetPrintf("running without ip_addr\n");
        }
    } else {
        temp_v1_2 = temp_v1 >> 0x1E;
        if (arg0->unk74 == 0) {
            if (temp_v1_2 != 2) {
                var_v0_2 = 0xFF000000;
                if ((temp_v1_2 >= 2U) && (var_v0_2 = -0x100, (temp_v1_2 != 3))) {

                } else {
                    goto block_11;
                }
            } else {
                var_v0_2 = 0xFFFF0000;
block_11:
                arg0->unk74 = var_v0_2;
            }
        }
        temp_a0 = arg0->unk70;
        if ((temp_a0 & 0xE0000000) == 0xE0000000) {
            sceInetPrintf("running with invalid ip_addr\n");
            return;
        }
        if ((arg0->unk48 & 0x14) == 0x10) {
            arg0->unk78 = (s32) (~arg0->unk74 | temp_a0);
            arg0->unk48 = (s32) (arg0->unk48 | 4);
        }
        temp_s0 = arg0 + 8;
        arg0->unk48 = (s32) (arg0->unk48 | 2);
        func_0E0C8(arg0->unk70, NULL, arg0->unk74, 0, 0, 0, temp_s0);
        if (arg0->unk7C != NULL) {
            func_0E0C8(0U, arg0->unk7C, 0, 4, 0, 0, temp_s0);
        }
        var_s0 = saved_reg_gp->unk-7B68;
        var_a0 = arg0 + 8;
        if (var_s0 != NULL) {
            do {
                if (strcmp(var_a0, var_s0 + 0x20) == 0) {
                    var_s0->unk2C = arg0;
                    var_s0->unk14 = (s32) (var_s0->unk14 | 1);
                }
                var_s0 = var_s0->unk0;
                var_a0 = arg0 + 8;
            } while (var_s0 != NULL);
        }
        temp_a0_2 = arg0->unk80;
        if (temp_a0_2 != NULL) {
            func_0E5AC(temp_a0_2);
        }
        if ((u16) arg0->unk40 >= 2U) {
            temp_a0_3 = arg0->unk1B0;
            if (temp_a0_3 != NULL) {
                func_0E5AC(temp_a0_3);
            }
        }
        if (arg0->unk48 & 0x400) {
            func_0908C(arg0);
        }
        func_0E748();
        if (arg0->unk48 & 0x200) {
            temp_v0_2 = saved_reg_gp->unk-7B50;
            if (temp_v0_2 != NULL) {
                var_v0 = temp_v0_2->unk8;
block_32:
                var_v0(arg0);
            }
        }
    }
}

/* 0x0e9b8, 296 bytes */
void func_0E9B8(? *arg0) {
    ? *temp_a0;
    ? *temp_a0_2;
    s8 *var_a0;
    void *temp_v0;
    void *var_s0;

    var_s0 = saved_reg_gp->unk-7B68;
    arg0->unk48 = (s32) (arg0->unk48 & ~7);
    if (var_s0 != NULL) {
        var_a0 = arg0 + 8;
        do {
            if (strcmp(var_a0, var_s0 + 0x20) == 0) {
                var_s0->unk2C = 0;
                var_s0->unk14 = (s32) (var_s0->unk14 & ~1);
            }
            var_s0 = var_s0->unk0;
            var_a0 = arg0 + 8;
        } while (var_s0 != NULL);
    }
    temp_a0 = arg0->unk80;
    if (temp_a0 != NULL) {
        func_0E670(temp_a0);
    }
    if ((u16) arg0->unk40 >= 2U) {
        temp_a0_2 = arg0->unk1B0;
        if (temp_a0_2 != NULL) {
            func_0E670(temp_a0_2);
        }
    }
    func_16EB4(arg0);
    func_19074(arg0);
    func_0BB98(arg0);
    func_014DC(arg0);
    func_05E44(arg0);
    func_0E748();
    if (arg0->unk48 & 0x200) {
        temp_v0 = saved_reg_gp->unk-7B50;
        if (temp_v0 != NULL) {
            temp_v0->unkC(arg0);
        }
    }
}

/* 0x0eae0, 96 bytes */
void func_0EAE0(? *arg0) {
    void *temp_v0;
    void *temp_v0_2;

loop_1:
    temp_v0 = sceInetPktDeQ(arg0 + 0x58);
    if (temp_v0 != NULL) {
        sceInetFreePkt(arg0, temp_v0);
        goto loop_1;
    }
loop_3:
    temp_v0_2 = sceInetPktDeQ(arg0 + 0x50);
    if (temp_v0_2 != NULL) {
        sceInetFreePkt(arg0, temp_v0_2);
        goto loop_3;
    }
}

/* 0x0eb40, 36 bytes */
void func_0EB40(? *arg0) {
    SetEventFlag(arg0->unk4C, 0x80000U);
}

/* 0x0eb64, 1228 bytes */
void func_0EB64(? *arg0) {
    u32 sp10;
    ? *temp_a0;
    ? *var_s3;
    ? *var_v0;
    s32 temp_a0_2;
    s32 temp_a2;
    s32 temp_s5;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s4;
    s8 *temp_a1;
    s8 *temp_a1_2;
    s8 *temp_s0;
    s8 *temp_v0_4;
    s8 *var_s2;
    void *temp_v0_5;

    var_s4 = 0;
    var_s3 = NULL;
    temp_s5 = arg0->unk48 & 0x10;
    func_0D2D4();
loop_1:
    func_0D31C();
    if (WaitEventFlag(arg0->unk4C, -1U, 0x11, &sp10) == 0) {
        func_0D2D4();
        if ((sp10 & 0x10000) && (var_s4 == 0)) {
            temp_a2 = arg0->unk48 & ~0x100;
            arg0->unk48 = temp_a2;
            temp_v0 = arg0->unk60(arg0->unk44, 0, temp_a2);
            if (temp_v0 < 0) {
                sceInetPrintf("%s_start -> %d\n", arg0->unk14, (u8) temp_v0);
            } else {
                var_s4 = 1;
                goto block_7;
            }
        } else {
block_7:
            if (sp10 & 0xA0030) {
                if (sp10 & 0x30) {
                    arg0->unk48 = (s32) (arg0->unk48 | 0x100);
                }
                if (var_s4 != 0) {
                    if (!(sp10 & 0x80000) && (func_05DA4(arg0) != 0)) {
                        var_s3 = func_174F8(func_0EB40, arg0, 0x7D0);
                    } else if ((var_s3 == NULL) || (sp10 & 0x80000)) {
                        var_s3 = NULL;
                        func_0E9B8(arg0);
                        temp_v0_2 = arg0->unk64(arg0->unk44, 0);
                        if (temp_v0_2 < 0) {
                            sceInetPrintf("%s_stop -> %d\n", arg0->unk14, (u8) temp_v0_2);
                        }
                        func_0EAE0(arg0);
                        var_s4 = 0;
                        goto block_20;
                    }
                } else {
                    func_0E748();
                    goto block_20;
                }
            } else {
block_20:
                if (sp10 & 0x40000) {
                    func_0E770(arg0);
                }
                if (sp10 & 1) {
                    temp_a0 = arg0 + 0x88;
                    if ((temp_s5 != 0) && (((arg0->unk88 == saved_reg_gp->unk-7FF0) && (temp_a0->unk2 == saved_reg_gp->unk-7FEE) && (temp_a0->unk4 == saved_reg_gp->unk-7FEC)) || ((arg0->unk88 == saved_reg_gp->unk-7FE8) && (temp_a0->unk2 == saved_reg_gp->unk-7FE6) && (temp_a0->unk4 == saved_reg_gp->unk-7FE4)))) {
                        sceInetPrintf("%s,StartDone -> invalid hw_addr\n", arg0->unk14);
                    } else if (arg0->unk48 & 0x20) {
                        func_05D28(arg0);
                    } else {
                        func_0E770(arg0);
                    }
                }
                if (sp10 & 2) {
                    var_s3 = func_17614(var_s3);
                    func_0E9B8(arg0);
                    temp_v0_3 = arg0->unk64(arg0->unk44, 0);
                    if (temp_v0_3 < 0) {
                        sceInetPrintf("xxx_stop -> %d\n", (s8 *) temp_v0_3);
                    }
                    func_0EAE0(arg0);
                    func_0D31C();
                    ExitThread();
                }
                if (sp10 & 4) {
loop_39:
                    temp_s0 = arg0->unk50;
                    temp_a0_2 = func_0D290();
                    if (temp_s0 != NULL) {
                        temp_v0_4 = temp_s0->unk0;
                        arg0->unk50 = temp_v0_4;
                        if (temp_v0_4 != NULL) {
                            temp_s0->unk0->unk4 = 0;
                        } else {
                            arg0->unk54 = 0;
                        }
                    }
                    func_0D2B4(temp_a0_2);
                    var_s2 = temp_s0;
                    if (temp_s0 != NULL) {
                        temp_s0->unk4 = 0;
                        temp_s0->unk0 = NULL;
                        temp_s0->unkC = 0;
                        temp_s0->unk8 = 0;
                        if (temp_s5 != 0) {
                            if (saved_reg_gp->unk-7B80 & 0x10) {
                                sceInetPrintf(saved_reg_gp - 0x7B4C, (s8 *) (arg0 + 8));
                                func_029F8(saved_reg_gp - 0x7B34, temp_s0);
                            }
                            if (saved_reg_gp->unk-7B80 & 0x80) {
                                temp_a1 = temp_s0->unk10;
                                func_016EC(NULL, temp_a1, temp_s0->unk14 - temp_a1);
                            }
                            if (!(arg0->unk48 & 0x200) || (temp_v0_5 = saved_reg_gp->unk-7B50, (temp_v0_5 == NULL)) || (var_s2 = temp_v0_5->unk10(arg0, temp_s0), (var_s2 != NULL))) {
                                var_v0 = func_01004(arg0, (? *) var_s2);
                                goto block_58;
                            }
                        } else {
                            if (saved_reg_gp->unk-7B80 & 0x10) {
                                sceInetPrintf(saved_reg_gp - 0x7B4C, (s8 *) (arg0 + 8));
                                sceInetPrintf("%<TIME> R ");
                                func_02428(NULL, temp_s0, 0, 0U);
                                sceInetPrintf(saved_reg_gp - 0x7B44);
                            }
                            if (saved_reg_gp->unk-7B80 & 0x80) {
                                temp_a1_2 = temp_s0->unk10;
                                func_016EC(NULL, temp_a1_2, temp_s0->unk14 - temp_a1_2);
                            }
                            var_v0 = func_07DEC(arg0, (? *) temp_s0, 1);
block_58:
                            func_09EBC(var_v0);
                        }
                        goto loop_39;
                    }
                }
            }
        }
        goto loop_1;
    }
}

/* 0x0f030, 336 bytes, inet export 4 */
s8 *inet_export4(u32 arg0, ? *arg1, s8 *arg2, s32 arg3, s32 arg4, s8 arg5) {
    u32 sp20;
    s32 var_v0;
    s32 var_v0_2;
    s8 *var_s0;
    s8 *var_s3;

    var_s0 = NULL;
    var_s3 = NULL;
    sp20 = 0;
    if (arg2 != NULL) {
        if (arg0 & 0x80) {
            var_s3 = *((s32) &arg5 & ~3);
        }
        var_v0 = arg0 & 2;
        if ((arg0 & 1) || (var_v0 = arg0 & 2, (func_0BCB0(&sp20, arg2) == 0))) {
            var_v0_2 = arg0 & 4;
            if ((var_v0 == 0) && (var_v0_2 = arg0 & 4, (strcmp("localhost", arg2) == 0))) {
                sp20 = 0x7F000001;
            } else {
                var_s0 = (s8 *)-0x200;
                if ((var_v0_2 == 0) && (func_0D2D4() == 0)) {
                    var_s0 = func_0CCD4(&sp20, arg2, arg3, arg4, -1, var_s3, (arg0 >> 6) & 1);
                    func_0D31C();
                }
            }
        }
    }
    if (var_s0 == NULL) {
        func_0ADF4(arg1, 0x10);
        func_0A990((? *) &sp20, arg1 + 4, 4);
    }
    return var_s0;
}

/* 0x0f180, 132 bytes, inet export 5 */
s32 inet_export5(? *arg0, s32 arg1, s32 arg2) {
    s8 sp10;
    u32 sp28;
    s32 temp_a2;

    func_0A990(arg2 + 4, (? *) &sp28, 4);
    func_0BC30(&sp10, sp28);
    temp_a2 = strlen(&sp10) + 1;
    if (arg1 >= temp_a2) {
        func_0A990((? *) &sp10, arg0, temp_a2);
    }
    return 0;
}

/* 0x0f204, 264 bytes, inet export 14 */
s8 *inet_export14(u32 arg0, s8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s8 arg6) {
    u32 sp20;
    s32 var_s0;
    s8 *var_s2;

    var_s2 = NULL;
    if (arg0 & 0x80) {
        var_s2 = *((s32) &arg6 & ~3);
    }
    var_s0 = -0x200;
    if ((func_0E080(arg3) == 0) && (arg1 != NULL) && (arg2 > 0) && !(arg0 & 4)) {
        var_s0 = func_0D2D4();
        if (var_s0 == 0) {
            func_0A990(arg3 + 4, (? *) &sp20, 4);
            var_s0 = func_0CCD4(&sp20, arg1, arg4, arg5, arg2, var_s2, (arg0 >> 6) & 1);
            func_0D31C();
        }
    }
    return (s8 *) var_s0;
}

/* 0x0f30c, 364 bytes, inet export 6 */
s32 inet_export6(void *arg0) {
    s32 temp_a0_2;
    s32 temp_s2;
    s32 var_s0;
    s32 var_v0;
    u32 temp_a0;
    u32 var_v1;

    temp_s2 = arg0 + 8;
    if (((s32) D_22CB0.unk-79F4 >> 2) >= D_22CB0.unk-79FC) {
        var_s0 = -0x1F8;
    } else {
        var_s0 = -0x200;
        if (func_0E080(temp_s2) == 0) {
            var_v1 = arg0 + 0x1C;
            temp_a0 = arg0 + 0x40;
            var_v0 = 0;
            if (var_v1 < temp_a0) {
loop_5:
                var_v1 += 4;
                if (*var_v1 == 0) {
                    var_v0 = 0;
                    if (var_v1 < temp_a0) {
                        goto loop_5;
                    }
                } else {
                    var_v0 = 1;
                }
            }
            var_s0 = -0x200;
            if (var_v0 == 0) {
                var_s0 = func_0D2D4(temp_a0);
                if (var_s0 == 0) {
                    temp_a0_2 = arg0->unk0;
                    if (temp_a0_2 < 3) {
                        if (temp_a0_2 <= 0) {
                            var_s0 = -0x200;
                            if (temp_a0_2 != 0) {

                            } else {
                                var_s0 = func_186B8(0, arg0->unk4, temp_s2->unk4, arg0->unk18);
                            }
                        } else {
                            var_s0 = func_159B0(temp_a0_2 == 2, arg0->unk4, temp_s2->unk4, arg0->unk18);
                        }
                    } else {
                        var_s0 = -0x200;
                        if (temp_a0_2 != 3) {

                        } else {
                            var_s0 = func_0B4E8(0U, arg0->unk4, temp_s2->unk4, arg0->unk18);
                        }
                    }
                    func_0D31C();
                }
            }
        }
    }
    return var_s0;
}

/* 0x0f478, 232 bytes, inet export 7 */
s32 inet_export7(u32 arg0, ? arg1) {
    s32 (*temp_v1)(u32, ?);
    s32 *var_v1;
    s32 var_s0;

    var_s0 = func_0D2D4();
    if (var_s0 == 0) {
        var_v1 = NULL;
        if (!(arg0 & 3) && (arg0 >= (u32) D_1ABC0) && (arg0 < (u32) D_1ABC4)) {
            var_v1 = *arg0;
            if (*var_v1 != 0x496E6574) {
                var_v1 = NULL;
            }
        }
        var_s0 = -0x200;
        if (var_v1 != NULL) {
            temp_v1 = var_v1->unk4;
            if (temp_v1 == NULL) {
                var_s0 = -0x201;
            } else {
                var_s0 = temp_v1(arg0, arg1);
            }
        }
        func_0D31C();
    }
    return var_s0;
}

/* 0x0f560, 232 bytes, inet export 8 */
s32 inet_export8(u32 arg0, ? arg1) {
    s32 (*temp_v1)(u32, ?);
    s32 *var_v1;
    s32 var_s0;

    var_s0 = func_0D2D4();
    if (var_s0 == 0) {
        var_v1 = NULL;
        if (!(arg0 & 3) && (arg0 >= (u32) D_1ABC0) && (arg0 < (u32) D_1ABC4)) {
            var_v1 = *arg0;
            if (*var_v1 != 0x496E6574) {
                var_v1 = NULL;
            }
        }
        var_s0 = -0x200;
        if (var_v1 != NULL) {
            temp_v1 = var_v1->unk8;
            if (temp_v1 == NULL) {
                var_s0 = -0x201;
            } else {
                var_s0 = temp_v1(arg0, arg1);
            }
        }
        func_0D31C();
    }
    return var_s0;
}

/* 0x0f648, 300 bytes, inet export 9 */
s32 inet_export9(u32 arg0, s32 arg1, s32 arg2, ? arg3, s32 arg4) {
    s32 *var_v1;
    s32 var_s0;

    var_s0 = -0x200;
    if ((arg1 != 0) && (arg2 >= 0)) {
        var_s0 = func_0D2D4();
        if (var_s0 == 0) {
            var_v1 = NULL;
            if (!(arg0 & 3) && (arg0 >= (u32) D_1ABC0) && (arg0 < (u32) D_1ABC4)) {
                var_v1 = *arg0;
                if (*var_v1 != 0x496E6574) {
                    var_v1 = NULL;
                }
            }
            var_s0 = -0x200;
            if (var_v1 != NULL) {
                if (var_v1->unkC == NULL) {
                    var_s0 = -0x201;
                } else {
                    var_s0 = var_v1->unkC(arg0, arg1, arg2, arg3, arg4);
                }
            }
            func_0D31C();
        }
    }
    return var_s0;
}

/* 0x0f774, 392 bytes, inet export 12 */
s32 inet_export12(u32 arg0, s32 arg1, s32 arg2, ? arg3, ? *arg4, s32 *arg5, s32 arg6) {
    ? sp20;
    s32 sp24;
    s32 *var_v1;
    s32 var_s0;

    var_s0 = -0x200;
    if ((arg1 != 0) && (arg2 >= 0)) {
        var_s0 = func_0D2D4();
        if (var_s0 == 0) {
            var_v1 = NULL;
            if (!(arg0 & 3) && (arg0 >= (u32) D_1ABC0) && (arg0 < (u32) D_1ABC4)) {
                var_v1 = *arg0;
                if (*var_v1 != 0x496E6574) {
                    var_v1 = NULL;
                }
            }
            var_s0 = -0x200;
            if (var_v1 != NULL) {
                if (var_v1->unk18 == NULL) {
                    var_s0 = -0x201;
                } else {
                    var_s0 = var_v1->unk18(arg0, arg1, arg2, arg3, &sp20, &sp24, arg6);
                    if (arg4 != NULL) {
                        func_0ADF4(arg4, 0x10);
                        func_0A990((? *) &sp20, arg4 + 4, 4);
                    }
                    if (arg5 != NULL) {
                        *arg5 = sp24;
                    }
                }
            }
            func_0D31C();
        }
    }
    return var_s0;
}

/* 0x0f8fc, 324 bytes, inet export 10 */
s32 inet_export10(u32 arg0, s32 arg1, s32 arg2, ? arg3, s32 arg4) {
    s32 *var_v1;
    s32 var_s0;

    var_s0 = -0x200;
    if ((arg1 != 0) && (arg2 >= 0)) {
        var_s0 = -0x1F8;
        if (D_22CB0.unk-79F0 < D_22CB0.unk-79FC) {
            var_s0 = func_0D2D4();
            if (var_s0 == 0) {
                var_v1 = NULL;
                if (!(arg0 & 3) && (arg0 >= (u32) D_1ABC0) && (arg0 < (u32) D_1ABC4)) {
                    var_v1 = *arg0;
                    if (*var_v1 != 0x496E6574) {
                        var_v1 = NULL;
                    }
                }
                var_s0 = -0x200;
                if (var_v1 != NULL) {
                    if (var_v1->unk10 == NULL) {
                        var_s0 = -0x201;
                    } else {
                        var_s0 = var_v1->unk10(arg0, arg1, arg2, arg3, arg4);
                    }
                }
                func_0D31C();
            }
        }
    }
    return var_s0;
}

/* 0x0fa40, 416 bytes, inet export 13 */
s32 inet_export13(u32 arg0, s32 arg1, s32 arg2, ? arg3, s32 arg4, u32 arg5, s32 arg6) {
    ? *sp20;
    s32 *temp_v1;
    s32 *var_s0_2;
    s32 var_s0;
    s32 var_v0;

    var_s0 = -0x200;
    if ((arg1 != 0) && (arg2 >= 0) && (var_s0 = -0x1F8, ((D_22CB0.unk-79F0 < D_22CB0.unk-79FC) != 0)) && (var_s0 = func_0D2D4(), (var_s0 == 0))) {
        if ((arg0 & 3) || (arg0 < (u32) D_1ABC0) || (arg0 >= (u32) D_1ABC4) || (temp_v1 = *arg0, var_s0_2 = temp_v1, (*temp_v1 != 0x496E6574))) {
            var_s0_2 = NULL;
        }
        if (var_s0_2 != NULL) {
            if (var_s0_2->unk1C == NULL) {
                var_s0 = -0x201;
                goto block_16;
            }
            if (func_0E080(arg4) != 0) {
                goto block_13;
            }
            var_v0 = -0x1FA;
            if (arg5 <= 0xFFFFU) {
                func_0A990(arg4 + 4, &sp20, 4);
                var_s0 = var_s0_2->unk1C(arg0, arg1, arg2, arg3, sp20, arg5, arg6);
                goto block_16;
            }
        } else {
block_13:
            var_s0 = -0x200;
block_16:
            func_0D31C();
            goto block_17;
        }
    } else {
block_17:
        var_v0 = var_s0;
    }
    return var_v0;
}

/* 0x0fbe0, 252 bytes, inet export 11 */
s32 inet_export11(u8 arg0, s32 arg1) {
    s32 (*temp_v1)(u8);
    s32 *var_v1;
    s32 var_s0;

    var_s0 = func_0D2D4();
    if (var_s0 == 0) {
        if (arg1 == 0x52534C56) {
            var_s0 = func_0D114(arg0);
        } else {
            var_v1 = NULL;
            if (!(arg0 & 3) && (arg0 >= (u32) D_1ABC0) && (arg0 < (u32) D_1ABC4)) {
                var_v1 = *arg0;
                if (*var_v1 != 0x496E6574) {
                    var_v1 = NULL;
                }
            }
            var_s0 = -0x200;
            if (var_v1 != NULL) {
                temp_v1 = var_v1->unk14;
                var_s0 = -0x201;
                if (temp_v1 != NULL) {
                    var_s0 = temp_v1(arg0);
                }
            }
        }
        func_0D31C();
    }
    return var_s0;
}

/* 0x0fcdc, 216 bytes */
s32 func_0FCDC(? *arg0, s32 arg1) {
    ? *temp_s0;
    s32 temp_a3;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    u32 temp_s1;

    if ((arg1 < 0) || (arg0 == NULL)) {
        return -0x200;
    }
    var_v0 = func_16B0C(NULL, 1, arg0, arg1);
    temp_s2 = var_v0;
    if (var_v0 >= 0) {
        temp_v0 = var_v0 * 0x4C;
        temp_s0 = arg0 + temp_v0;
        temp_s1 = arg1 - temp_v0;
        var_v0 = func_18F08(NULL, 1, temp_s0, temp_s1);
        if (var_v0 >= 0) {
            temp_a3 = var_v0 * 0x4C;
            temp_v0_2 = func_0BA50(NULL, 1, temp_s0 + temp_a3, temp_s1 - temp_a3);
            var_v0 = temp_s2 + var_v0 + temp_v0_2;
            if (temp_v0_2 < 0) {
                var_v0 = temp_v0_2;
            }
        }
    }
    return var_v0;
}

/* 0x0fdb4, 316 bytes, inet export 15 */
s32 inet_export15(u32 arg0, s32 arg1, ? *arg2, s32 arg3) {
    s32 (*temp_v1)(u32, s32, ? *, s32);
    s32 *var_v1;
    s32 var_s0;

    var_s0 = func_0D2D4();
    if (var_s0 == 0) {
        if (arg0 != 0) {
            if (arg2 != NULL) {
                var_v1 = NULL;
                if (!(arg0 & 3) && (arg0 >= (u32) D_1ABC0) && (arg0 < (u32) D_1ABC4)) {
                    var_v1 = *arg0;
                    if (*var_v1 != 0x496E6574) {
                        var_v1 = NULL;
                    }
                }
                var_s0 = -0x200;
                if (var_v1 != NULL) {
                    temp_v1 = var_v1->unk20;
                    if (temp_v1 == NULL) {
                        var_s0 = -0x201;
                    } else {
                        var_s0 = temp_v1(arg0, arg1, arg2, arg3);
                    }
                }
            } else {
                var_s0 = -0x200;
            }
        } else {
            var_s0 = -0x200;
            if (arg1 == 1) {
                var_s0 = func_0FCDC(arg2, arg3);
            }
        }
        func_0D31C();
    }
    return var_s0;
}

/* 0x0fef0, 36 bytes */
void func_0FEF0(void) {
    func_0D7CC(saved_reg_gp - 0x7A38);
}

/* 0x0ff14, 312 bytes */
s32 func_0FF14(u32 *arg0, s32 arg1) {
    s16 temp_v0;
    s32 *var_v0;
    s32 var_s1;
    s32 var_s3;
    u32 *var_s2;
    u32 temp_v1;
    void *var_s0;

    var_s2 = arg0;
    var_s3 = 0;
    var_s1 = 0;
    if (arg1 > 0) {
        var_s0 = arg0 + 6;
        do {
            temp_v1 = *var_s2;
            if (temp_v1 == -1U) {
                var_s0->unk0 = 0;
            } else {
                var_v0 = NULL;
                if (!(temp_v1 & 3)) {
                    var_v0 = NULL;
                    if (temp_v1 >= (u32) D_1ABC0) {
                        var_v0 = NULL;
                        if (temp_v1 < (u32) D_1ABC4) {
                            var_v0 = *temp_v1;
                            if (*var_v0 != 0x496E6574) {
                                var_v0 = NULL;
                            }
                        }
                    }
                }
                if (var_v0 == NULL) {
                    var_s0->unk0 = 0x20;
                    goto block_12;
                }
                temp_v0 = var_v0->unk24(*var_s2, var_s0->unk-2);
                var_s0->unk0 = temp_v0;
                if ((temp_v0 << 0x10) != 0) {
block_12:
                    var_s1 += 1;
                }
            }
            var_s3 += 1;
            var_s0 += 8;
            var_s2 += 8;
        } while (var_s3 < arg1);
    }
    return var_s1;
}

/* 0x1004c, 196 bytes, inet export 16 */
s32 inet_export16(u32 *arg0, s32 arg1, s32 arg2) {
    s32 var_s0;

    var_s0 = -0x200;
    if ((arg0 != NULL) && (arg1 > 0)) {
        var_s0 = func_0D2D4();
        if (var_s0 == 0) {
loop_4:
            var_s0 = func_0FF14(arg0, arg1);
            if (var_s0 == 0) {
                var_s0 = func_0D558(&D_22CB0 - 0x7A38, &arg2);
                if (var_s0 < 0) {
                    if (var_s0 == -0x1F4) {
                        var_s0 = 0;
                    }
                } else {
                    goto loop_4;
                }
            }
            func_0D31C();
        }
    }
    return var_s0;
}

/* 0x10110, 24 bytes, inet export 17, inet export 18 */
s32 inet_export17(u32 arg0) {
    return ((arg0 << 8) & 0xFF00) | ((arg0 >> 8) & 0xFF);
}

/* 0x10128, 40 bytes, inet export 19, inet export 20 */
s32 inet_export19(u32 arg0) {
    return (arg0 << 0x18) | ((arg0 & 0xFF00) << 8) | ((arg0 >> 8) & 0xFF00) | (arg0 >> 0x18);
}

/* 0x10150, 16 bytes, inet export 21 */
s32 inet_export21(void *arg0) {
    return M2C_LWL(arg0->unk3);
}

/* 0x10160, 16 bytes, inet export 22 */
void *inet_export22(? *arg0, ? arg1) {
    *arg0 = (unaligned s32) arg1;
    return arg0 + 4;
}

/* 0x10170, 212 bytes, inet export 24 */
s32 inet_export24(s32 *arg0, s32 arg1) {
    s32 *var_s1;
    s32 var_a0;
    s32 var_s0;
    void *var_v1;

    var_s1 = arg0;
    if (var_s1 == NULL) {
        var_s0 = D_22CB0.unk-7B6C;
    } else {
        var_s0 = func_0D2D4();
        if (var_s0 == 0) {
            var_a0 = D_22CB0.unk-7B6C;
            if (arg1 < var_a0) {
                var_a0 = arg1;
            }
            var_v1 = D_22CB0.unk-7B74;
            if (var_v1 != NULL) {
loop_6:
                if (var_s0 < var_a0) {
                    var_s0 += 1;
                    *var_s1 = var_v1->unk1A0->unk4;
                    var_v1 = var_v1->unk0;
                    var_s1 += 4;
                    if (var_v1 != NULL) {
                        goto loop_6;
                    }
                }
            }
            func_0D31C(var_a0);
        }
    }
    return var_s0;
}

/* 0x10244, 1976 bytes */
s32 func_10244(? *arg0, s32 arg1, ? *arg2, s32 arg3) {
    ? *var_a1;
    s32 temp_s0;
    s32 var_a2;
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s8 *var_a0;
    u32 var_a1_2;
    void *temp_v0;
    void *temp_v0_2;

    if (!(arg1 & 0x30000)) {
        var_v0_2 = arg1 < 0x111;
        if (arg2 == NULL) {
            return -0x200;
        }
        goto block_6;
    }
    var_v0 = -0x200;
    if ((arg2 == NULL) && (arg3 == 0)) {
        var_v0_2 = arg1 < 0x111;
block_6:
        if (var_v0_2 != 0) {
            if (arg1 < 0x10F) {
                if (arg1 != 0xA) {
                    if (arg1 < 0xB) {
                        if (arg1 != 4) {
                            if (arg1 < 5) {
                                if (arg1 != 1) {
                                    if (arg1 < 2) {
                                        if (arg1 != 0) {
                                            return -0x200;
                                        }
                                        var_v0_3 = 9;
                                        var_a0 = arg0 + 8;
                                        if (arg3 == 9) {
                                            var_a1 = arg2;
                                            goto block_135;
                                        }
                                        goto block_161;
                                    }
                                    switch (arg1) { // switch 1; irregular
                                    case 2:         // switch 1
                                        var_s0 = strlen(arg0->unk18) + 1;
                                        var_v0 = -0x200;
                                        if (arg3 >= var_s0) {
                                            var_a0 = arg0->unk18;
                                            var_a1 = arg2;
                                            goto block_87;
                                        }
                                        // Duplicate return node #167. Try simplifying control flow for better match
                                        return var_v0;
                                    case 3:         // switch 1
                                        var_s0 = strlen(arg0->unk1C) + 1;
                                        var_v0 = -0x200;
                                        if (arg3 >= var_s0) {
                                            var_a0 = arg0->unk1C;
                                            var_a1 = arg2;
                                            goto block_87;
                                        }
                                        // Duplicate return node #167. Try simplifying control flow for better match
                                        return var_v0;
                                    default:        // switch 1
                                        return -0x200;
                                    }
                                } else {
                                    var_s0 = strlen(arg0->unk14) + 1;
                                    var_v0 = -0x200;
                                    if (arg3 >= var_s0) {
                                        var_a0 = arg0->unk14;
                                        var_a1 = arg2;
block_87:
                                        var_a2 = var_s0;
                                        goto block_165;
                                    }
                                    // Duplicate return node #167. Try simplifying control flow for better match
                                    return var_v0;
                                }
                            } else if (arg1 != 7) {
                                if (arg1 < 8) {
                                    switch (arg1) { // switch 2; irregular
                                    case 5:         // switch 2
                                        var_v0_3 = 0x1F;
                                        var_a0 = arg0 + 0x21;
                                        if (arg3 == 0x1F) {
                                            var_a1 = arg2;
                                            goto block_135;
                                        }
                                        goto block_161;
                                    case 6:         // switch 2
                                        var_v0_3 = 2;
                                        var_a0 = arg0 + 0x40;
                                        if (arg3 == 2) {
                                            var_a1 = arg2;
                                            goto block_135;
                                        }
                                        goto block_161;
                                    default:        // switch 2
                                        return -0x200;
                                    }
                                } else {
                                    switch (arg1) { // switch 3; irregular
                                    case 8:         // switch 3
                                        var_v0 = -0x200;
                                        if (arg3 == 4) {
                                            var_a0 = arg0 + 0x48;
                                            goto block_163;
                                        }
                                        // Duplicate return node #167. Try simplifying control flow for better match
                                        return var_v0;
                                    case 9:         // switch 3
                                        if (arg3 == 0x10) {
                                            func_0ADF4(arg2, 0x10);
                                            var_a0 = arg0 + 0x70;
                                            var_a1 = arg2 + 4;
                                            goto block_164;
                                        }
                                        goto block_161;
                                    default:        // switch 3
                                        return -0x200;
                                    }
                                }
                            } else {
                                var_v0_3 = 2;
                                var_a0 = arg0 + 0x42;
                                if (arg3 == 2) {
                                    var_a1 = arg2;
                                    goto block_135;
                                }
                                goto block_161;
                            }
                        } else {
                            var_v0_3 = 1;
                            var_a0 = arg0 + 0x20;
                            if (arg3 == 1) {
                                var_a1 = arg2;
                                goto block_135;
                            }
                            goto block_161;
                        }
                    } else if (arg1 != 0xF) {
                        if (arg1 < 0x10) {
                            if (arg1 != 0xC) {
                                if (arg1 >= 0xC) {
                                    switch (arg1) { // switch 4; irregular
                                    case 13:        // switch 4
                                        var_v0_3 = 0x10;
                                        var_a0 = arg0 + 0x88;
                                        if (arg3 == 0x10) {
                                            var_a1 = arg2;
                                            goto block_135;
                                        }
                                        goto block_161;
                                    case 14:        // switch 4
                                        var_v0 = -0x201;
                                        if (arg0->unk40 != 0) {
                                            temp_s0 = arg0->unk198;
                                            var_v0 = -0x200;
                                            if (arg3 >= temp_s0) {
                                                func_0A990(arg0 + 0x98, arg2, temp_s0);
                                                return temp_s0;
                                            }
                                        }
                                        // Duplicate return node #167. Try simplifying control flow for better match
                                        return var_v0;
                                    default:        // switch 4
                                        return -0x200;
                                    }
                                } else {
                                    if (arg3 == 0x10) {
                                        func_0ADF4(arg2, 0x10);
                                        var_a0 = arg0 + 0x78;
                                        var_a1 = arg2 + 4;
                                        goto block_164;
                                    }
                                    goto block_161;
                                }
                            } else {
                                var_v0_3 = 4;
                                var_a0 = arg0 + 0x84;
                                if (arg3 == 4) {
                                    var_a1 = arg2;
                                    goto block_135;
                                }
                                goto block_161;
                            }
                        } else if (arg1 != 0x10B) {
                            if (arg1 < 0x10C) {
                                switch (arg1) {     // switch 5; irregular
                                case 0x109:         // switch 5
                                    var_v0 = -0x200;
                                    if (arg3 == 0x10) {
                                        var_v0 = -0x200;
                                        if (func_0E080((s32) arg2) == 0) {
                                            var_a0 = (s8 *) (arg2 + 4);
                                            var_a1 = arg0 + 0x70;
                                            goto block_164;
                                        }
                                    }
                                    // Duplicate return node #167. Try simplifying control flow for better match
                                    return var_v0;
                                case 0x10A:         // switch 5
                                    var_v0 = -0x200;
                                    if (arg3 == 0x10) {
                                        var_v0 = -0x200;
                                        if (func_0E080((s32) arg2) == 0) {
                                            var_a0 = (s8 *) (arg2 + 4);
                                            var_a1 = arg0 + 0x74;
                                            goto block_164;
                                        }
                                    }
                                    // Duplicate return node #167. Try simplifying control flow for better match
                                    return var_v0;
                                default:            // switch 5
                                    return -0x200;
                                }
                            } else {
                                switch (arg1) {     // switch 6; irregular
                                case 0x10C:         // switch 6
                                    var_v0 = -0x200;
                                    if (arg3 == 4) {
                                        var_a0 = (s8 *) arg2;
                                        var_a1 = arg0 + 0x84;
                                        goto block_164;
                                    }
                                    // Duplicate return node #167. Try simplifying control flow for better match
                                    return var_v0;
                                case 0x10E:         // switch 6
                                    if (arg0->unk40 == 0) {
                                        return -0x201;
                                    }
                                    if ((u32) arg3 < 0x101U) {
                                        func_0A990(arg2, arg0 + 0x98, arg3);
                                        arg0->unk198 = arg3;
                                        goto block_166;
                                    }
                                    goto block_161;
                                default:            // switch 6
                                    return -0x200;
                                }
                            }
                        } else {
                            var_v0 = -0x200;
                            if (arg3 == 0x10) {
                                var_v0 = -0x200;
                                if (func_0E080((s32) arg2) == 0) {
                                    var_a0 = (s8 *) (arg2 + 4);
                                    var_a1 = arg0 + 0x78;
                                    goto block_164;
                                }
                            }
                            // Duplicate return node #167. Try simplifying control flow for better match
                            return var_v0;
                        }
                    } else {
                        var_v0_3 = 4;
                        var_a0 = arg0 + 0x19C;
                        if (arg3 == 4) {
                            var_a1 = arg2;
block_135:
                            var_a2 = var_v0_3;
                            goto block_165;
                        }
                        goto block_161;
                    }
                } else {
                    if (arg3 == 0x10) {
                        func_0ADF4(arg2, 0x10);
                        var_a0 = arg0 + 0x74;
                        var_a1 = arg2 + 4;
                        goto block_164;
                    }
block_161:
                    return -0x200;
                }
            } else {
                return func_05F48(arg0, arg2, (? *) arg3);
            }
        } else if (arg1 != 0x20A) {
            if (arg1 < 0x20B) {
                if (arg1 != 0x204) {
                    if (arg1 < 0x205) {
                        if (arg1 != 0x201) {
                            if (arg1 < 0x202) {
                                if (arg1 != 0x200) {
                                    return -0x200;
                                }
                                var_a0 = arg0->unk1A0 + 0x1C;
                                goto block_162;
                            }
                            switch (arg1) {         // switch 7; irregular
                            case 0x202:             // switch 7
                                var_a0 = arg0->unk1A0 + 0x24;
                                goto block_162;
                            case 0x203:             // switch 7
                                var_a0 = arg0->unk1A0 + 0x28;
                                goto block_162;
                            default:                // switch 7
                                return -0x200;
                            }
                        } else {
                            var_a0 = arg0->unk1A0 + 0x20;
                            goto block_162;
                        }
                    } else if (arg1 != 0x207) {
                        if (arg1 < 0x208) {
                            switch (arg1) {         // switch 8; irregular
                            case 0x205:             // switch 8
                                var_a0 = arg0->unk1A0 + 0x30;
                                goto block_162;
                            case 0x206:             // switch 8
                                var_a0 = arg0->unk1A0 + 0x34;
                                goto block_162;
                            default:                // switch 8
                                return -0x200;
                            }
                        } else {
                            switch (arg1) {         // switch 9; irregular
                            case 0x208:             // switch 9
                                var_a0 = arg0->unk1A0 + 0x3C;
                                goto block_162;
                            case 0x209:             // switch 9
                                var_a0 = arg0->unk1A0 + 0x40;
                                goto block_162;
                            default:                // switch 9
                                return -0x200;
                            }
                        }
                    } else {
                        var_a0 = arg0->unk1A0 + 0x38;
                        goto block_162;
                    }
                } else {
                    var_a0 = arg0->unk1A0 + 0x2C;
                    goto block_162;
                }
            } else if (arg1 != 0x10004) {
                if (arg1 <= 0x10004) {
                    if (arg1 != 0x10001) {
                        if (arg1 <= 0x10001) {
                            if (arg1 != 0x20B) {
                                var_a1_2 = 0x10000;
                                if (arg1 != 0x10000) {
                                    return -0x200;
                                }
                                var_v0_4 = arg0->unk48 | 1;
                                goto block_121;
                            }
                            var_a0 = arg0->unk1A0 + 0x48;
                            goto block_162;
                        }
                        switch (arg1) {             // switch 10; irregular
                        case 0x10002:               // switch 10
                            arg0->unk48 = (s32) (arg0->unk48 | 4);
                            goto block_166;
                        case 0x10003:               // switch 10
                            var_v1 = -5;
                            goto block_147;
                        default:                    // switch 10
                            return -0x200;
                        }
                    } else {
                        var_a1_2 = 0x20000;
                        var_v0_4 = arg0->unk48 & ~1;
block_121:
                        arg0->unk48 = var_v0_4;
                        SetEventFlag(arg0->unk4C, var_a1_2);
                        return 0;
                    }
                } else if (arg1 != 0x11001) {
                    if (arg1 <= 0x11001) {
                        switch (arg1) {             // switch 11; irregular
                        case 0x10005:               // switch 11
                            var_v1 = -0x21;
                            goto block_147;
                        case 0x11000:               // switch 11
                            arg0->unk19C = (s32) (arg0->unk19C | 1);
                            goto block_166;
                        default:                    // switch 11
                            return -0x200;
                        }
                    } else {
                        switch (arg1) {             // switch 12; irregular
                        case 0x20000:               // switch 12
                            var_v0 = 0;
                            if (!(arg0->unk48 & 0x200)) {
                                temp_v0 = saved_reg_gp->unk-7B50;
                                if (temp_v0 != NULL) {
                                    var_v0 = 0;
                                    if (temp_v0->unk0(arg0) >= 0) {
                                        arg0->unk48 = (s32) (arg0->unk48 | 0x200);
                                        goto block_166;
                                    }
                                } else {
                                    arg0->unk1B4 = (s32) (arg0->unk1B4 + 1);
                                    arg0->unk48 = (s32) (arg0->unk48 | 0x200);
                                    goto block_166;
                                }
                            }
                            // Duplicate return node #167. Try simplifying control flow for better match
                            return var_v0;
                        case 0x20001:               // switch 12
                            if (arg0->unk48 & 0x200) {
                                temp_v0_2 = saved_reg_gp->unk-7B50;
                                if (temp_v0_2 != NULL) {
                                    temp_v0_2->unk4(arg0);
                                }
                            }
                            var_v1 = -0x201;
block_147:
                            arg0->unk48 = (s32) (arg0->unk48 & var_v1);
                            goto block_166;
                        default:                    // switch 12
                            return -0x200;
                        }
                    }
                } else {
                    arg0->unk19C = (s32) (arg0->unk19C & ~1);
                    goto block_166;
                }
            } else {
                arg0->unk48 = (s32) (arg0->unk48 | 0x20);
                goto block_166;
            }
        } else {
            var_a0 = arg0->unk1A0 + 0x44;
block_162:
            var_v0 = -0x200;
            if (arg3 == 4) {
block_163:
                var_a1 = arg2;
block_164:
                var_a2 = 4;
block_165:
                func_0A990((? *) var_a0, var_a1, var_a2);
block_166:
                var_v0 = 0;
            }
            // Duplicate return node #167. Try simplifying control flow for better match
            return var_v0;
        }
    } else {
        return var_v0;
    }
}

/* 0x109fc, 112 bytes */
? *func_109FC(s32 arg0) {
    ? *var_s0;
    s8 *temp_a0;

    var_s0 = saved_reg_gp->unk-7B74;
    temp_a0 = func_0D1C0();
    if (var_s0 != NULL) {
loop_1:
        if (arg0 != var_s0->unk1A0->unk4) {
            var_s0 = var_s0->unk0;
            if (var_s0 != NULL) {
                goto loop_1;
            }
        }
    }
    func_0D21C(temp_a0);
    return var_s0;
}

/* 0x10a6c, 128 bytes */
? *func_10A6C(s32 arg0) {
    ? *var_s0;
    s8 *temp_a0;

    // Flowgraph is not reducible, falling back to gotos-only mode.
    var_s0 = saved_reg_gp->unk-7B74;
    temp_a0 = func_0D1C0();
    if (var_s0 == NULL) {
        goto block_6;
    }
    if (var_s0 != NULL) {
        goto block_4;
    }
    if (arg0 == 0) {
        goto block_6;
    }
    goto block_5;
block_4:
    if (arg0 == var_s0->unk70) {
        goto block_6;
    }
block_5:
    var_s0 = *var_s0;
    if (var_s0 != NULL) {
        goto block_4;
    }
block_6:
    func_0D21C(temp_a0);
    return var_s0;
}

/* 0x10aec, 276 bytes, inet export 25 */
s32 inet_export25(s32 arg1, ? *arg2, s32 arg3) {
    ? *temp_s0;
    ? *var_a0;
    s32 var_s1;
    s8 *temp_s5;

    var_s1 = -0x200;
    temp_s0 = func_109FC();
    temp_s5 = func_0D1C0();
    if (temp_s0 != NULL) {
        if (arg1 < 0) {
            var_s1 = temp_s0->unk6C(temp_s0->unk44, arg1, arg2, arg3);
        } else {
            var_s1 = func_10244(temp_s0, arg1, arg2, arg3);
        }
    } else if (arg1 == 0x280) {
        if (arg3 == 4) {
            var_a0 = &D_22CB0 - 0x79FC;
            goto block_10;
        }
    } else if ((arg1 == 0x281) && (arg3 == 4)) {
        var_a0 = &D_22CB0 - 0x79F8;
block_10:
        func_0A990(var_a0, arg2, 4);
        var_s1 = 0;
    }
    func_0D21C(temp_s5);
    return var_s1;
}

/* 0x10c00, 300 bytes, inet export 27 */
s32 inet_export27(? *arg0, s32 arg1) {
    ? *var_s1;
    ? *var_s2;
    s32 var_s3;
    s32 var_s4;
    s8 *temp_s5;
    void *var_s0;

    var_s2 = arg0;
    if (var_s2 == NULL) {
        var_s3 = D_22CB0.unk-7B60;
    } else {
        var_s4 = D_22CB0.unk-7B60;
        if (arg1 < var_s4) {
            var_s4 = arg1;
        }
        var_s3 = 0;
        var_s0 = D_22CB0.unk-7B68;
        temp_s5 = func_0D1C0();
        if (var_s4 > 0) {
            var_s1 = var_s2 + 0x3C;
loop_6:
            if (var_s0 != NULL) {
                func_0ADF4(var_s2, 0x48);
                func_0A990(var_s0 + 8, var_s2 + 4, 4);
                func_0A990(var_s0 + 0xC, var_s2 + 0x14, 4);
                func_0A990(var_s0 + 0x10, var_s2 + 0x24, 4);
                var_s1->unk-C = (s32) var_s0->unk14;
                var_s1->unk-8 = (s32) var_s0->unk18;
                var_s3 += 1;
                var_s1->unk-4 = (s32) var_s0->unk1C;
                func_0A990(var_s0 + 0x20, var_s1, 9);
                var_s1 += 0x48;
                var_s0 = var_s0->unk0;
                var_s2 += 0x48;
                if (var_s3 < var_s4) {
                    goto loop_6;
                }
            }
        }
        func_0D21C(temp_s5);
    }
    return var_s3;
}

/* 0x10d2c, 236 bytes, inet export 28 */
s32 inet_export28(void *arg0) {
    u32 sp20;
    ? *sp24;
    s32 sp28;
    s32 var_v0;

    var_v0 = -0x200;
    if (func_0E080() == 0) {
        var_v0 = -0x200;
        if ((func_0E080(arg0 + 0x20) == 0) && (!(arg0->unk30 & 4) || (var_v0 = -0x200, (func_0E080((s32) (arg0 + 0x10)) == 0)))) {
            var_v0 = -0x200;
            if (!(arg0->unk30 & 0x19)) {
                func_0A990(arg0 + 4, (? *) &sp20, 4);
                func_0A990(arg0 + 0x14, &sp24, 4);
                func_0A990(arg0 + 0x24, (? *) &sp28, 4);
                var_v0 = func_0E0C8(sp20, sp24, sp28, arg0->unk30, arg0->unk34, arg0->unk38, arg0 + 0x3C);
            }
        }
    }
    return var_v0;
}

/* 0x10e18, 96 bytes, inet export 29 */
s32 inet_export29(s32 arg0) {
    ? *sp10;
    s32 var_v0;

    var_v0 = -0x200;
    if (func_0E080() == 0) {
        func_0A990(arg0 + 4, &sp10, 4);
        var_v0 = func_0E328(sp10);
    }
    return var_v0;
}

/* 0x10e78, 216 bytes, inet export 30 */
s32 inet_export30(? *arg0, s32 arg1) {
    ? *var_s0;
    ? *var_s1;
    s32 var_s2;
    s32 var_s3;
    s8 *temp_s4;

    var_s1 = arg0;
    var_s2 = 0;
    if (var_s1 == NULL) {
        var_s2 = D_22CB0.unk-7B54;
    } else {
        var_s3 = D_22CB0.unk-7B54;
        if (arg1 < var_s3) {
            var_s3 = arg1;
        }
        func_0ADF4(var_s1, var_s3 * 0x10);
        var_s0 = D_22CB0.unk-7B5C;
        temp_s4 = func_0D1C0();
        if (var_s0 != NULL) {
loop_5:
            if (var_s2 < var_s3) {
                func_0A990(var_s0 + 8, var_s1 + 4, 4);
                var_s0 = *var_s0;
                var_s2 += 1;
                var_s1 += 0x10;
                if (var_s0 != NULL) {
                    goto loop_5;
                }
            }
        }
        func_0D21C(temp_s4);
    }
    return var_s2;
}

/* 0x10f50, 96 bytes, inet export 31 */
s32 inet_export31(s32 arg0) {
    ? *sp10;
    s32 var_v0;

    var_v0 = -0x200;
    if (func_0E080() == 0) {
        func_0A990(arg0 + 4, &sp10, 4);
        var_v0 = func_0E5AC(sp10);
    }
    return var_v0;
}

/* 0x10fb0, 96 bytes, inet export 32 */
s32 inet_export32(s32 arg0) {
    ? *sp10;
    s32 var_v0;

    var_v0 = -0x200;
    if (func_0E080() == 0) {
        func_0A990(arg0 + 4, &sp10, 4);
        var_v0 = func_0E670(sp10);
    }
    return var_v0;
}

/* 0x11010, 204 bytes, inet export 36 */
s32 inet_export36(s32 arg0) {
    ? sp10;
    s32 var_s2;
    void *var_s0;

    var_s2 = 0;
    if ((u32) (arg0 - 9) >= 0x73U) {
        var_s2 = -0x193;
    } else {
        ReferThreadStatus(0, &sp10);
        ChangeThreadPriority(0, 1);
        ChangeThreadPriority(D_1ABD0, arg0);
        var_s0 = D_22CB0.unk-7B74;
        if (var_s0 != NULL) {
            do {
                ChangeThreadPriority(*var_s0->unk1A0, arg0);
                var_s0 = var_s0->unk0;
            } while (var_s0 != NULL);
        }
        ChangeThreadPriority(0, sp30);
    }
    return var_s2;
}

/* 0x110dc, 100 bytes, inet export 39 */
s32 inet_export39(s32 arg0) {
    s32 var_s0;

    var_s0 = func_0D2D4();
    if (var_s0 == 0) {
        var_s0 = func_0D558(&D_1ABE0, &arg0);
        func_0D31C();
    }
    return var_s0;
}

/* 0x11140, 92 bytes, inet export 40 */
s32 inet_export40(void) {
    s32 var_s0;

    var_s0 = func_0D2D4();
    if (var_s0 == 0) {
        var_s0 = func_0D7CC(&D_1ABE0);
        func_0D31C();
    }
    return var_s0;
}

/* 0x1119c, 156 bytes, inet export 38 */
s32 inet_export38(void *arg0, s32 arg1, s32 arg2) {
    s32 var_s0;

    var_s0 = func_0D2D4();
    if (var_s0 == 0) {
loop_1:
        var_s0 = func_0964C(arg0, arg1);
        if (var_s0 <= 0) {
            var_s0 = func_0D558(&D_1ABE8, &arg2);
            if (var_s0 >= 0) {
                goto loop_1;
            }
        }
        func_0D31C();
    }
    return var_s0;
}

/* 0x11238, 92 bytes, inet export 41 */
s32 inet_export41(void) {
    s32 var_s0;

    var_s0 = func_0D2D4();
    if (var_s0 == 0) {
        var_s0 = func_0D8AC(&D_1ABE8);
        func_0D31C();
    }
    return var_s0;
}

/* 0x11294, 116 bytes */
s32 func_11294(s32 *arg0) {
    s32 *var_a0;
    s32 temp_a2;
    s32 temp_a3;
    s32 var_a1;
    s32 var_a3;
    s32 var_v1;
    s32 var_v1_2;
    u32 var_t0;

    var_a0 = arg0;
    var_a3 = 0;
    var_t0 = 0;
loop_1:
    temp_a2 = *var_a0;
    var_a0 += 4;
    if (temp_a2 != -1) {
        var_a1 = 0;
        var_v1_2 = 1;
loop_3:
        if (temp_a2 & var_v1_2) {
            var_a1 += 1;
            var_v1_2 *= 2;
            if (var_a1 >= 0x20) {
                goto block_5;
            }
            goto loop_3;
        }
        temp_a3 = var_a3 + var_a1;
        var_v1 = -1;
        if (temp_a3 < 0x64) {
            var_v1 = temp_a3;
        }
        return var_v1;
    }
block_5:
    var_t0 += 1;
    var_a3 += 0x20;
    if (var_t0 >= 0x19U) {
        return -1;
    }
    goto loop_1;
}

/* 0x11308, 696 bytes, netdev export 4 */
s32 sceInetRegisterNetDevice(? *arg0) {
    s8 sp10;
    ? *temp_v0;
    s32 *temp_a1;
    s32 *var_s1;
    s32 temp_a2;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 var_s0;
    s8 *temp_s0;
    s8 *temp_s0_2;
    void *var_s4;

    var_s0 = -0x1F6;
    if (D_1ABD4 != 0) {
        var_s0 = -0x200;
        if ((arg0 != NULL) && (arg0->unk14 != 0) && (arg0->unk18 != 0) && (arg0->unk1C != 0) && (arg0->unk60 != 0) && (arg0->unk64 != 0) && (arg0->unk68 != 0) && (arg0->unk6C != 0) && (arg0->unk40 == 2)) {
            temp_v0 = func_0A5DC(0x4C);
            arg0->unk1A0 = temp_v0;
            if (temp_v0 == NULL) {
                var_s0 = -0x1F8;
            } else {
                func_0ADF4(temp_v0, 0x4C);
                temp_v1 = arg0->unk48;
                if (temp_v1 & 0x10) {
                    var_s4 = &D_22CB0 - 0x7B2C;
                    var_s1 = D_1DC20;
                    goto block_16;
                }
                var_s0 = -0x200;
                if (temp_v1 & 0x40) {
                    var_s4 = &D_22CB0 - 0x7B28;
                    var_s1 = D_1DC88;
block_16:
                    temp_s0 = func_0D1C0();
                    temp_v0_2 = func_11294(var_s1);
                    if (temp_v0_2 < 0) {
                        func_0D21C(temp_s0);
                        var_s0 = -0x1F6;
                    } else {
                        temp_a1 = &var_s1[temp_v0_2 >> 5];
                        temp_a2 = temp_v0_2 & 0x1F;
                        *temp_a1 |= 1 << temp_a2;
                        func_0D21C(temp_s0, temp_a1, temp_a2);
                        sprintf(&sp10, &D_22CB0 - 0x7B24, var_s4, temp_v0_2);
                        temp_s0_2 = func_0D1C0();
                        arg0->unk4 = (? *) D_22CB0.unk-7B70;
                        if (D_22CB0.unk-7B70 != NULL) {
                            *D_22CB0.unk-7B70 = arg0;
                        } else {
                            D_22CB0.unk-7B74 = arg0;
                        }
                        arg0->unk0 = NULL;
                        D_22CB0.unk-7B70 = arg0;
                        D_22CB0.unk-7B6C = (s32) (D_22CB0.unk-7B6C + 1);
                        func_0D21C(temp_s0_2);
                        strcpy(arg0 + 8, &sp10);
                        var_s0 = func_0D4E0();
                        if (var_s0 > 0) {
                            arg0->unk4C = var_s0;
                            temp_v0_3 = func_0D364(func_0EB64, arg0);
                            if (temp_v0_3 <= 0) {
                                DeleteEventFlag(arg0->unk4C);
                            } else {
                                arg0->unk1A0->unk0 = (? *) temp_v0_3;
                                arg0->unk1A0->unk4 = (s32) D_1ABDC;
                                temp_v0_4 = D_1ABDC + 1;
                                D_1ABDC = temp_v0_4;
                                if (temp_v0_4 & 0xFF000000) {
                                    D_1ABDC = 1;
                                }
                                arg0->unk1A0->unk8 = temp_v0_2;
                                arg0->unk1A0->unk14 = 2;
                                arg0->unk1A0->unk18 = 0;
                                func_0E748(&D_1ABDC);
                            }
                        }
                    }
                }
            }
        }
    }
    return var_s0;
}

/* 0x115c0, 652 bytes, netdev export 5 */
s32 sceInetUnregisterNetDevice(void *arg0) {
    ? **temp_v0_4;
    ? **temp_v1;
    ? *temp_a0;
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *temp_v1_2;
    ? *var_a0;
    ? *var_v1;
    s32 temp_s0;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_s2;
    s8 *temp_s0_2;

    var_s2 = 0;
    if (D_1ABD4 == 0) {
        var_s2 = -0x1F6;
    } else {
        temp_s0 = arg0->unk1A0->unk0;
        TerminateThread(temp_s0);
        DeleteThread(temp_s0);
        DeleteEventFlag(arg0->unk4C);
        var_v1 = D_22CB0.unk-7B74;
        temp_s0_2 = func_0D1C0();
        if (var_v1 != NULL) {
loop_3:
            if (arg0 != var_v1) {
                var_v1 = *var_v1;
                if (var_v1 != NULL) {
                    goto loop_3;
                }
            }
            if (var_v1 == NULL) {
                goto block_6;
            }
loop_11:
            temp_a0 = arg0->unk50;
            if (temp_a0 != NULL) {
                temp_v0 = *temp_a0;
                arg0->unk50 = temp_v0;
                if (temp_v0 != NULL) {
                    (*temp_a0)->unk4 = 0;
                } else {
                    arg0->unk54 = 0;
                }
                func_09EBC(temp_a0);
                goto loop_11;
            }
            var_a0 = arg0->unk58;
            if (var_a0 != NULL) {
                do {
                    temp_v0_2 = *var_a0;
                    arg0->unk58 = temp_v0_2;
                    if (temp_v0_2 != NULL) {
                        (*var_a0)->unk4 = 0;
                    } else {
                        arg0->unk5C = 0;
                    }
                    func_09EBC(var_a0);
                    var_a0 = arg0->unk58;
                } while (var_a0 != NULL);
            }
            temp_v1 = arg0->unk4;
            temp_v0_3 = arg0->unk0;
            if (temp_v1 != NULL) {
                *temp_v1 = temp_v0_3;
            } else {
                D_22CB0.unk-7B74 = temp_v0_3;
            }
            temp_v1_2 = arg0->unk0;
            temp_v0_4 = arg0->unk4;
            if (temp_v1_2 != NULL) {
                temp_v1_2->unk4 = temp_v0_4;
            } else {
                D_22CB0.unk-7B70 = temp_v0_4;
            }
            temp_v1_3 = arg0->unk48;
            D_22CB0.unk-7B6C = (s32) (D_22CB0.unk-7B6C - 1);
            if (temp_v1_3 & 0x10) {
                temp_v1_4 = arg0->unk1A0->unk8;
                var_a0 = (? *) ((temp_v1_4 >> 5) * 4);
                *(D_1DC20 + var_a0) = *(D_1DC20 + var_a0) & ~(1 << (temp_v1_4 & 0x1F));
            } else if (temp_v1_3 & 0x40) {
                temp_v1_5 = arg0->unk1A0->unk8;
                var_a0 = (? *) ((temp_v1_5 >> 5) * 4);
                *(D_1DC88 + var_a0) = *(D_1DC88 + var_a0) & ~(1 << (temp_v1_5 & 0x1F));
            }
            func_0E748((s32 *) var_a0);
            if ((arg0->unk48 & 0x200) && (D_22CB0.unk-7B50 != NULL)) {
                D_22CB0.unk-7B50->unk4(arg0);
            }
            func_0D21C(temp_s0_2);
            func_0A7B0(arg0->unk1A0);
        } else {
block_6:
            func_0D21C(temp_s0_2);
            var_s2 = -0x200;
        }
    }
    return var_s2;
}

/* 0x1184c, 156 bytes, netdev export 6 */
? *sceInetAllocMem(s32 arg1) {
    ? *var_s0;

    var_s0 = NULL;
    if (D_1ABD8 == 0) {
        do {
            DelayThread(0x186A0);
        } while (D_1ABD8 == 0);
    }
    if (D_22CB0.unk-79F0 < D_22CB0.unk-79FC) {
        var_s0 = func_0A5DC(arg1);
    }
    return var_s0;
}

/* 0x118e8, 76 bytes, netdev export 7 */
void sceInetFreeMem(? *arg1) {
    if (D_1ABD4 != 0) {
        func_0A7B0(arg1);
    }
}

/* 0x11934, 156 bytes, netdev export 12 */
? *sceInetAllocPkt(u16 arg1) {
    ? *var_s0;

    var_s0 = NULL;
    if (D_1ABD8 == 0) {
        do {
            DelayThread(0x186A0);
        } while (D_1ABD8 == 0);
    }
    if ((D_22CB0.unk-79F0 - 0x800) < D_22CB0.unk-79FC) {
        var_s0 = func_09E30(NULL, arg1);
    }
    return var_s0;
}

/* 0x119d0, 80 bytes, netdev export 13 */
void sceInetFreePkt(? *arg1) {
    if (D_1ABD4 != 0) {
        arg1->unk4 = 0;
        arg1->unk0 = NULL;
        func_09EBC(arg1);
    }
}

/* 0x11a20, 140 bytes, netdev export 8 */
void sceInetPktEnQ(void *arg0, ? *arg1) {
    ? *temp_v1;
    s32 temp_v0;

    if (D_1ABD4 != 0) {
        temp_v0 = func_0D290();
        temp_v1 = arg0->unk4;
        arg1->unk4 = temp_v1;
        if (temp_v1 != NULL) {
            *temp_v1 = arg1;
        } else {
            arg0->unk0 = arg1;
        }
        arg1->unk0 = NULL;
        arg0->unk4 = arg1;
        func_0D2B4(temp_v0);
    }
}

/* 0x11aac, 160 bytes, netdev export 9 */
void *sceInetPktDeQ(? *arg0) {
    ? *temp_v0;
    ? *var_s0;
    s32 temp_a0;

    var_s0 = NULL;
    if (D_1ABD4 != 0) {
        var_s0 = arg0->unk0;
        temp_a0 = func_0D290();
        if (var_s0 != NULL) {
            temp_v0 = var_s0->unk0;
            arg0->unk0 = temp_v0;
            if (temp_v0 != NULL) {
                var_s0->unk0->unk4 = 0;
            } else {
                arg0->unk4 = 0;
            }
            var_s0->unk4 = 0;
            var_s0->unk0 = NULL;
        }
        func_0D2B4(temp_a0);
    }
    return var_s0;
}

/* 0x11b4c, 112 bytes, netdev export 10 */
u32 sceInetRand(void) {
    s8 *temp_s0;
    u32 var_s1;

    var_s1 = 0;
    if (D_1ABD4 != 0) {
        temp_s0 = func_0D1C0();
        var_s1 = func_0B07C();
        func_0D21C(temp_s0);
    }
    return var_s1;
}

/* 0x11bbc, 156 bytes, netdev export 11 */
s32 sceInetPrintf(s8 *arg0, s8 *arg1, s32 arg2, ? *arg3) {
    s32 var_s0;

    var_s0 = WaitSema(D_1ABCC);
    if (var_s0 == 0) {
        var_s0 = func_09738(arg0, &arg1);
        SignalSema(D_1ABCC);
        func_0D7CC((? *) (&D_1ABCC + 0x1C));
    }
    return var_s0;
}

/* 0x11c58, 48 bytes */
void func_11C58(void) {
    func_0DE10();
}

/* 0x11c88, 200 bytes, netdev export 14 */
s32 sceInetRegisterPPPoE(? (**arg0)(void *)) {
    s32 var_s0;
    void *var_s1;

    if (D_22CB0.unk-7B50 != NULL) {
        return -0x1F6;
    }
    var_s1 = D_22CB0.unk-7B74;
    D_22CB0.unk-7B50 = arg0;
    arg0->unk14 = func_11C58;
    if (var_s1 != NULL) {
        do {
            if (var_s1->unk48 & 0x200) {
                var_s0 = var_s1->unk1B4;
                var_s1->unk1B4 = 0;
loop_6:
                var_s0 -= 1;
                if (var_s0 > 0) {
                    *D_22CB0.unk-7B50(var_s1);
                    goto loop_6;
                }
            }
            var_s1 = var_s1->unk0;
        } while (var_s1 != NULL);
    }
    return 0;
}

/* 0x11d50, 28 bytes, netdev export 15 */
s32 sceInetUnregisterPPPoE(void) {
    D_22CB0.unk-7B50 = 0;
    return 0;
}

/* 0x11d6c, 8 bytes, inet export 23, inet export 26, inet export 33, inet export 34, inet export 35, inet export 37, inet export 42, inet export 43, inet export 44, inet export 45, inet export 46, netdev export 16, netdev export 17, netdev export 18, netdev export 19, netdev export 20, netdev export 21, netdev export 22, netdev export 23 */
s32 inet_export23(void) {
    return -0x201;
}

/* 0x11d74, 104 bytes */
void func_11D74(void) {
    ? sp10;

    sceCdReadClock(&sp10);
    saved_reg_gp->unk-7B78 = (s32) (((((sp12 >> 4) * 0xA) + (sp12 & 0xF)) * 0x3C) + (((sp11 >> 4) * 0xA) + (sp11 & 0xF)));
}

/* 0x11ddc, 8 bytes, inet export 2 */
void func_11DDC(void) {

}

/* 0x11de4, 384 bytes */
s32 func_11DE4(void) {
    s32 sp10;
    ? var_s0;
    s32 temp_a0;
    s32 temp_a0_2;
    void *var_s0_2;

    var_s0 = 0;
    func_0D2D4();
    CpuSuspendIntr(&sp10);
    if (ReleaseLibraryEntries(&D_19080) == 0) {
        var_s0 = 1;
        if (ReleaseLibraryEntries(&D_19160) == 0) {
            TerminateThread(D_1ABD0.unk0);
            DeleteThread(D_1ABD0.unk0);
            DeleteSema(D_1ABD0.unk-8);
            DeleteSema(D_1ABD0.unk-4);
            func_0D408(&D_1ABD0 + 0x18, 1);
            func_0D408(&D_1ABD0 + 0x10, 1);
            var_s0_2 = saved_reg_gp->unk-7B74;
            if (var_s0_2 != NULL) {
                do {
                    temp_a0 = var_s0_2->unk4C;
                    if (temp_a0 != 0) {
                        DeleteEventFlag(temp_a0);
                    }
                    temp_a0_2 = *var_s0_2->unk1A0;
                    if (temp_a0_2 != 0) {
                        TerminateThread(temp_a0_2);
                        DeleteThread(*var_s0_2->unk1A0);
                    }
                    var_s0_2 = var_s0_2->unk0;
                } while (var_s0_2 != NULL);
            }
            func_18604();
            func_158FC();
            func_0B4A4();
            func_17758();
            FreeSysMemory(saved_reg_gp->unk-79EC);
            CpuResumeIntr(sp10);
            return 1;
        }
    }
    CpuResumeIntr(sp10);
    printf("inet: can't unload (busy%d)\n", var_s0);
    func_0D31C();
    return 2;
}

/* 0x11f64, 56 bytes */
u32 func_11F64(void) {
    ? sp10;
    s32 sp14;

    sp14 = -1;
    GetModuleIdList(&sp10, 1, &sp14);
    return (u32) ~sp14 >> 0x1F;
}

/* 0x11f9c, 2312 bytes, inet export 0, netdev export 0, module entry */
s32 func_11F9C(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    ? *temp_a0;
    ? *temp_v0_4;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 var_s3;
    s32 var_v0_2;
    s8 **var_s2;
    s8 *temp_s1;
    s8 *temp_s1_2;
    s8 *temp_s1_3;
    s8 *temp_v0_8;
    s8 *var_a0;
    s8 *var_s0;
    s8 *var_s0_2;
    s8 var_v0;
    u8 temp_v1;

    if (arg0 < 0) {
        return func_11DE4();
    }
    printf("INET (%s)", saved_reg_gp->unk-7A90);
    printf(saved_reg_gp - 0x7B1C);
    var_a0 = " (REMOVABLE)";
    if (func_11F64() != 0) {
        var_a0 = " REMOVABLE";
    }
    var_s3 = arg0 - 1;
    printf(var_a0);
    var_s2 = arg1 + 4;
    printf(saved_reg_gp - 0x7B44);
    saved_reg_gp->unk-79F4 = 0x20000;
loop_41:
    if (var_s3 <= 0) {
        printf("inet: mem=%dKB", (s32) saved_reg_gp->unk-79F4 >> 0xA);
        printf(" thpri=%d thstack=%d\n", saved_reg_gp->unk-7B88, saved_reg_gp->unk-7B84);
        printf("inet: debug=0x%x &debug=%p", saved_reg_gp->unk-7B80, saved_reg_gp - 0x7B80);
        printf(" &free_{size,min}=%p,%p", saved_reg_gp - 0x79FC, saved_reg_gp - 0x79F8);
        printf(saved_reg_gp - 0x7B44);
        func_11D74();
        GetSystemTime(&D_1ABF0);
        func_0AF70(D_1ABF0.unk4 + D_1ABF0.unk0 + saved_reg_gp->unk-7B78);
        temp_v0 = func_0D364(func_0D91C, NULL);
        D_1ABF0.unk-20 = temp_v0;
        if (temp_v0 > 0) {
            sp10 = 1;
            sp18 = 1;
            sp1C = 1;
            sp14 = 0;
            temp_v0_2 = CreateSema(&sp10);
            D_1ABF0.unk-28 = temp_v0_2;
            if (temp_v0_2 <= 0) {
                sceInetPrintf("inet: CreatSema (%d)\n", (s8 *) temp_v0_2);
                goto block_57;
            }
            temp_v0_3 = CreateSema(&sp10);
            D_1ABF0.unk-24 = temp_v0_3;
            if (temp_v0_3 <= 0) {
                sceInetPrintf("inet: CreatSema (%d)\n", (s8 *) temp_v0_3);
                goto block_56;
            }
            CpuSuspendIntr(&sp20);
            saved_reg_gp->unk-79EC = AllocSysMemory(0, saved_reg_gp->unk-79F4, NULL);
            CpuResumeIntr(sp20);
            temp_a0 = saved_reg_gp->unk-79EC;
            if (temp_a0 == NULL) {
                sceInetPrintf("inet: AllocSysMemory\n");
                goto block_55;
            }
            func_0ADF4(temp_a0, saved_reg_gp->unk-79F4);
            func_0A598(saved_reg_gp->unk-79EC, (u32) saved_reg_gp->unk-79F4);
            temp_v0_4 = saved_reg_gp->unk-79EC;
            D_1ABF0.unk-18 = 1;
            D_1ABF0.unk-30 = temp_v0_4;
            D_1ABF0.unk-2C = (void *) (temp_v0_4 + saved_reg_gp->unk-79F4);
            temp_v0_5 = RegisterLibraryEntries(&D_19080);
            if (temp_v0_5 != 0) {
                sceInetPrintf("inet: RegisterLibraryEntries (inet) -> %d\n", (s8 *) temp_v0_5);
                goto block_54;
            }
            temp_v0_6 = RegisterLibraryEntries(&D_19160);
            if (temp_v0_6 == 0) {
                func_17730();
                func_00CAC();
                func_08860();
                func_185F0();
                func_1585C();
                func_0B494();
                func_06D98();
                (&D_1ABF0 - 0x30)->unk14 = 1;
                return (func_11F64() != 0) * 2;
            }
            sceInetPrintf("inet: RegisterLibraryEntries (netdev) -> %d\n", (s8 *) temp_v0_6);
            ReleaseLibraryEntries(&D_19080);
block_54:
            CpuSuspendIntr(&sp20);
            FreeSysMemory(saved_reg_gp->unk-79EC);
            CpuResumeIntr(sp20);
block_55:
            DeleteSema(D_1ABCC);
block_56:
            DeleteSema(D_1ABC8);
block_57:
            TerminateThread(D_1ABD0);
            DeleteThread(D_1ABD0);
            goto block_58;
        }
block_58:
        func_0D408((s32 *) &D_1ABE8, 1);
        func_0D408((s32 *) (&D_1ABE8 - 8), 1);
        return 1;
    }
    if (strncmp(saved_reg_gp - 0x7B14, *var_s2, 4U) == 0) {
        temp_s1 = *var_s2;
        var_s0 = temp_s1 + 4;
        if (!(look_ctype_table(temp_s1->unk4) & 4)) {
            goto block_7;
        }
        saved_reg_gp->unk-79F4 = strtol(var_s0, NULL, 0xA);
        if (temp_s1->unk4 != 0) {
loop_9:
            if (look_ctype_table(*var_s0) & 4) {
                var_s0 += 1;
                if (*var_s0 != 0) {
                    goto loop_9;
                }
            }
        }
        if (strcmp(var_s0, saved_reg_gp - 0x7B0C) == 0) {
            saved_reg_gp->unk-79F4 = (s32) (saved_reg_gp->unk-79F4 << 0xA);
            var_s3 -= 1;
            goto block_40;
        }
        if (strcmp(var_s0, saved_reg_gp - 0x7B08) == 0) {
            saved_reg_gp->unk-79F4 = (s32) (saved_reg_gp->unk-79F4 << 0x14);
            var_s3 -= 1;
            goto block_40;
        }
        goto block_29;
    }
    if (strncmp(saved_reg_gp - 0x7B04, *var_s2, 6U) == 0) {
        temp_s1_2 = *var_s2;
        var_s0 = temp_s1_2 + 6;
        if (look_ctype_table(temp_s1_2->unk6) & 4) {
            temp_v0_7 = strtol(var_s0, NULL, 0xA);
            saved_reg_gp->unk-7B88 = temp_v0_7;
            if ((u32) (temp_v0_7 - 9) < 0x73U) {
                if (temp_s1_2->unk6 != 0) {
loop_19:
                    if (look_ctype_table(*var_s0) & 4) {
                        var_s0 += 1;
                        var_v0 = *var_s0;
                        if (var_v0 != 0) {
                            goto loop_19;
                        }
                    } else {
                        goto block_29;
                    }
                    goto block_30;
                }
                goto block_39;
            }
        }
        goto block_7;
    }
    if (strncmp("thstack=", *var_s2, 8U) == 0) {
        temp_s1_3 = *var_s2;
        var_s0 = temp_s1_3 + 8;
        if (look_ctype_table(temp_s1_3->unk8) & 4) {
            saved_reg_gp->unk-7B84 = strtol(var_s0, NULL, 0xA);
            if (temp_s1_3->unk8 != 0) {
loop_25:
                if (look_ctype_table(*var_s0) & 4) {
                    var_s0 += 1;
                    if (*var_s0 != 0) {
                        goto loop_25;
                    }
                }
            }
            if (strcmp(var_s0, saved_reg_gp - 0x7B0C) == 0) {
                saved_reg_gp->unk-7B84 = (s32) (saved_reg_gp->unk-7B84 << 0xA);
                var_s3 -= 1;
                goto block_40;
            }
block_29:
            var_v0 = *var_s0;
block_30:
            var_s3 -= 1;
            if (var_v0 == 0) {
                var_s2 += 4;
                goto loop_41;
            }
            goto block_7;
        }
        goto block_7;
    }
    if (strncmp(saved_reg_gp - 0x7AFC, *var_s2, 6U) == 0) {
        temp_v0_8 = *var_s2;
        var_s0_2 = temp_v0_8 + 6;
        if (temp_v0_8->unk6 != 0) {
loop_34:
            temp_a0_2 = saved_reg_gp->unk-7B80 * 0x10;
            saved_reg_gp->unk-7B80 = temp_a0_2;
            temp_v1 = (u8) *var_s0_2;
            if ((u32) (temp_v1 - 0x30) < 0xAU) {
                var_v0_2 = (s8) temp_v1 - 0x30;
                goto block_38;
            }
            if ((u32) ((temp_v1 - 0x61) & 0xFF) < 6U) {
                var_v0_2 = (s8) temp_v1 - 0x57;
block_38:
                saved_reg_gp->unk-7B80 = (s32) (temp_a0_2 | var_v0_2);
                var_s0_2 += 1;
                if (*var_s0_2 == 0) {
                    goto block_39;
                }
                goto loop_34;
            }
            goto block_7;
        }
block_39:
        var_s3 -= 1;
block_40:
        var_s2 += 4;
        goto loop_41;
    }
block_7:
    sceInetPrintf("inet: invalid option (%s)\n", *var_s2);
    return 1;
}

/* 0x128a4, 24 bytes */
void func_128A4(void) {
    saved_reg_gp->unk-7AF0 = (s32) (saved_reg_gp->unk-7AF0 + 0xFA00);
}

/* 0x128bc, 248 bytes */
? *func_128BC(s32 arg0, s32 arg1, u16 arg2, u32 arg3, s32 arg4) {
    ? *temp_v0;
    ? *temp_v1;

    temp_v0 = func_0A5DC(0xD8);
    if (temp_v0 == NULL) {
        return NULL;
    }
    func_0ADF4(temp_v0, 0xD8);
    temp_v0->unk0 = (? *) &D_1AC00;
    temp_v0->unk10 = arg3;
    temp_v0->unk14 = arg1;
    temp_v0->unk18 = (s16) arg4;
    temp_v0->unk1A = arg2;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    if (arg0 != 0) {
        temp_v0->unk2C = 0x10000;
    }
    temp_v1 = saved_reg_gp->unk-7A2C;
    temp_v0->unk78 = 0x7D78;
    temp_v0->unk8C = 0x7D78;
    temp_v0->unk50 = 0x218;
    temp_v0->unk58 = 0x3E8;
    temp_v0->unk4C = 0xFFFF;
    temp_v0->unkBC = 0;
    temp_v0->unk8 = temp_v1;
    if (temp_v1 != NULL) {
        temp_v1->unk4 = temp_v0;
    } else {
        saved_reg_gp->unk-7A30 = temp_v0;
    }
    temp_v0->unk4 = 0;
    saved_reg_gp->unk-7A2C = temp_v0;
    return temp_v0;
}

/* 0x129b4, 60 bytes */
void func_129B4(? *arg0) {
    arg0->unkAC = 0;
    arg0->unkB0 = 0;
    arg0->unkB4 = 0;
    arg0->unkB8 = 0;
    arg0->unkC0 = func_17614(arg0->unkC0);
}

/* 0x129f0, 96 bytes */
void func_129F0(? *arg0) {
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v0_3;

    arg0->unk9C = 0;
    arg0->unk90 = 0;
    arg0->unk88 = 0;
    arg0->unk7C = 0;
    temp_v0 = func_09EBC(arg0->unk80);
    arg0->unk84 = temp_v0;
    arg0->unk80 = temp_v0;
    temp_v0_2 = func_09EBC(arg0->unk94);
    arg0->unk98 = temp_v0_2;
    arg0->unk94 = temp_v0_2;
    temp_v0_3 = func_09EBC(arg0->unkA0);
    arg0->unkA4 = temp_v0_3;
    arg0->unkA0 = temp_v0_3;
}

/* 0x12a50, 136 bytes */
void func_12A50(? *arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;

    func_0D408(arg0 + 0xC4, 0);
    temp_v1 = arg0->unk4;
    temp_v0 = arg0->unk8;
    if (temp_v1 != NULL) {
        temp_v1->unk8 = temp_v0;
    } else {
        saved_reg_gp->unk-7A2C = temp_v0;
    }
    temp_v1_2 = arg0->unk8;
    temp_v0_2 = arg0->unk4;
    if (temp_v1_2 != NULL) {
        temp_v1_2->unk4 = temp_v0_2;
    } else {
        saved_reg_gp->unk-7A30 = temp_v0_2;
    }
    arg0->unkC0 = func_17614(arg0->unkC0);
    func_129F0(arg0);
    arg0->unk0 = NULL;
    func_0A7B0(arg0);
}

/* 0x12ad8, 312 bytes */
void func_12AD8(s32 arg0, u16 arg1, u32 arg2, u16 arg3) {
    s32 temp_a1;
    s32 temp_t0;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 var_a0;
    u16 temp_v0_2;
    u16 temp_v0_4;
    void *var_v1;

    var_a0 = 0;
    var_v1 = saved_reg_gp->unk-7A30;
    if (var_v1 != NULL) {
        temp_a1 = arg1 & 0xFFFF;
        temp_t0 = arg3 & 0xFFFF;
loop_2:
        temp_v0 = var_v1->unk14;
        if (((arg0 == temp_v0) || (temp_v0 == 0) || (arg0 == 0)) && ((temp_v0_2 = var_v1->unk1A, (temp_a1 == temp_v0_2)) || (temp_v0_2 == 0) || (temp_a1 == 0)) && ((temp_v0_3 = var_v1->unk10, (arg2 == temp_v0_3)) || (temp_v0_3 == 0) || (arg2 == 0))) {
            temp_v0_4 = var_v1->unk18;
            if (temp_t0 != temp_v0_4) {
                if (temp_v0_4 != 0) {
                    if (temp_t0 == 0) {
                        goto block_14;
                    }
                    goto block_16;
                }
                goto block_15;
            }
block_14:
block_15:
            var_v1->unk14 = arg0;
            var_v1->unk1A = arg1;
            var_v1->unk10 = arg2;
            var_v1->unk18 = arg3;
            return;
        }
block_16:
        if (var_v1->unk2C & 1) {
            temp_v0_5 = var_v1->unk28;
            if ((temp_v0_5 > 0) && (temp_v0_5 < 0xA) && (var_v1->unk1A == temp_a1)) {
                var_a0 = 1;
            }
        }
        var_v1 = var_v1->unk4;
        if (var_v1 == NULL) {
            goto block_22;
        }
        goto loop_2;
    }
block_22:
    func_128BC(var_a0, arg0, arg1 & 0xFFFF, arg2, arg3 & 0xFFFF);
}

/* 0x12c10, 144 bytes */
void func_12C10(void *arg0) {
    void **temp_v0;
    void **temp_v1_2;
    void *temp_v0_2;
    void *temp_v1;
    void *var_v1;

    if (arg0 != NULL) {
        var_v1 = saved_reg_gp->unk-7A30;
        if (var_v1 != NULL) {
            do {
                if (arg0 == var_v1->unkD4) {
                    var_v1->unkD4 = 0;
                }
                var_v1 = var_v1->unk4;
            } while (var_v1 != NULL);
        }
        temp_v1 = arg0->unk0;
        temp_v0 = arg0->unk4;
        if (temp_v1 != NULL) {
            temp_v1->unk4 = temp_v0;
        } else {
            saved_reg_gp->unk-7A1C = temp_v0;
        }
        temp_v1_2 = arg0->unk4;
        temp_v0_2 = arg0->unk0;
        if (temp_v1_2 != NULL) {
            *temp_v1_2 = temp_v0_2;
        } else {
            saved_reg_gp->unk-7A20 = temp_v0_2;
        }
        func_0A7B0();
    }
}

/* 0x12ca0, 328 bytes */
? *func_12CA0(s32 arg0, s32 arg1, u8 arg2, s32 arg3) {
    ? *temp_a0;
    ? *temp_a0_2;
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *var_v0;
    ? *var_v1;

    var_v1 = saved_reg_gp->unk-7A20;
    if (var_v1 != NULL) {
loop_2:
        if ((var_v1->unk8 == arg0) && (var_v1->unkC == arg1) && (var_v1->unk10 == (arg2 & 0xFF))) {
            var_v0 = var_v1;
            if (var_v1 != saved_reg_gp->unk-7A20) {
                temp_a0 = var_v1->unk0;
                temp_v0 = var_v1->unk4;
                if (temp_a0 != NULL) {
                    temp_a0->unk4 = temp_v0;
                } else {
                    saved_reg_gp->unk-7A1C = temp_v0;
                }
                temp_a0_2 = var_v1->unk4;
                temp_v0_2 = var_v1->unk0;
                if (temp_a0_2 == NULL) {
                    saved_reg_gp->unk-7A20 = temp_v0_2;
                } else {
                    *temp_a0_2 = temp_v0_2;
                }
                goto block_17;
            }
            // Duplicate return node #21. Try simplifying control flow for better match
            return var_v0;
        }
        var_v1 = var_v1->unk0;
        if (var_v1 == NULL) {
            goto block_12;
        }
        goto loop_2;
    }
block_12:
    var_v0 = var_v1;
    if (arg3 > 0) {
        var_v1 = func_0A5DC(0x24);
        if (var_v1 == NULL) {
            return NULL;
        }
        var_v1->unk8 = arg0;
        var_v1->unkC = arg1;
        var_v1->unk10 = arg2;
        var_v1->unk14 = arg3;
        var_v1->unk18 = arg3;
        var_v1->unk1C = 0x927C0;
block_17:
        temp_v0_3 = saved_reg_gp->unk-7A20;
        var_v1->unk0 = temp_v0_3;
        if (temp_v0_3 != NULL) {
            temp_v0_3->unk4 = var_v1;
        } else {
            saved_reg_gp->unk-7A1C = var_v1;
        }
        var_v1->unk4 = 0;
        saved_reg_gp->unk-7A20 = var_v1;
        var_v0 = var_v1;
        // Duplicate return node #21. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x12de8, 116 bytes */
s32 func_12DE8(s32 arg0, s32 arg1) {
    s32 *var_v1_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_v0;
    s32 var_v1;

    var_a1 = arg1;
    var_v1 = 0x44;
    if (var_a1 == 0) {
        var_a1_2 = 0;
        if (*D_1AC28 != 0) {
            var_v1_2 = D_1AC28;
            var_v0 = *D_1AC28;
loop_3:
            var_v1_2 += 4;
            if (var_v0 >= arg0) {
                var_v0 = *var_v1_2;
                var_a1_2 += 1;
                if (var_v0 != 0) {
                    goto loop_3;
                }
            }
        }
        var_a1 = D_1AC28[var_a1_2];
        var_v1 = 0x44;
    }
    if (var_a1 >= 0x44) {
        var_v1 = var_a1;
    }
    return var_v1;
}

/* 0x12e5c, 96 bytes */
void func_12E5C(u8 arg0, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    ? *temp_v0;

    if (arg0 == 4) {
        temp_v0 = func_12CA0(arg3, arg4, arg5, 0);
        if (temp_v0 != NULL) {
            temp_v0->unk18 = func_12DE8(temp_v0->unk18, arg2);
        }
    }
}

/* 0x12ebc, 80 bytes */
void func_12EBC(? *arg0) {
    saved_reg_gp->unk-7AF0 = (s32) arg0->unk38;
    func_128A4();
    arg0->unk28 = 0xA;
    func_129B4(arg0);
    arg0->unkB4 = 0x1D4C0;
}

/* 0x12f0c, 328 bytes */
? *func_12F0C(? *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    ? *temp_v0;
    ? *var_v0;
    s32 temp_a0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a1;
    void *var_s0;

    var_a1 = arg1;
    if (arg2 == arg0->unk50) {
        var_s0 = arg0->unk80;
        if (var_a1 > 0) {
loop_2:
            var_v0 = NULL;
            if (var_s0 != NULL) {
                temp_v1 = var_s0->unk14 - var_s0->unk10;
                if ((var_a1 < temp_v1) || (var_a1 -= temp_v1, var_s0 = var_s0->unk0, (var_a1 <= 0))) {
                    goto block_5;
                }
                goto loop_2;
            }
            // Duplicate return node #15. Try simplifying control flow for better match
            return var_v0;
        }
block_5:
        var_v0 = NULL;
        if ((var_s0 != NULL) && (var_a1 == 0)) {
            var_v0 = NULL;
            if ((var_s0->unk14 - var_s0->unk10) >= arg2) {
                var_v0 = NULL;
                if (arg0->unkD0 == var_s0->unkC) {
                    temp_v0 = func_09E30(NULL, 0U);
                    if (temp_v0 == NULL) {
                        goto block_10;
                    }
                    temp_v0->unk8 = (s32) var_s0->unk8;
                    temp_v0->unkC = (s32) var_s0->unkC;
                    temp_v0->unk10 = (s32) var_s0->unk10;
                    temp_v0->unk14 = (s32) var_s0->unk14;
                    temp_v0_2 = var_s0->unkC | 0x1000;
                    temp_a0 = temp_v0_2 & 0x20;
                    var_s0->unkC = temp_v0_2;
                    *arg3 = temp_a0;
                    if (arg2 > 0) {
                        var_v0 = temp_v0;
                        if (var_s0->unk0 == 0) {
                            *arg3 = temp_a0 | 8;
                            goto block_14;
                        }
                    } else {
block_14:
                        var_v0 = temp_v0;
                    }
                    // Duplicate return node #15. Try simplifying control flow for better match
                    return var_v0;
                }
            }
        }
        return var_v0;
    }
block_10:
    return NULL;
}

/* 0x13054, 1248 bytes */
u16 func_13054(? *arg0, s8 arg1, u16 arg2, u16 arg3, s32 arg4) {
    u16 sp20;
    u16 sp24;
    s16 sp26;
    u16 sp28;
    s16 sp2A;
    s32 sp38;
    ? *temp_a1;
    ? *temp_a1_2;
    ? *temp_a1_3;
    ? *temp_v0;
    ? *temp_v0_2;
    ? *var_s0;
    ? *var_s1;
    s16 var_v1;
    s16 var_v1_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v1;
    s32 var_a0;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_a0_3;
    u16 temp_a0_5;
    u16 temp_a1_4;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_6;
    u32 temp_a0_6;
    u32 temp_a0_7;
    u8 temp_v1_4;
    u8 temp_v1_5;
    void *temp_a0_4;
    void *temp_v1_7;
    void *temp_v1_8;

    var_s4 = 0x14;
    var_s3 = arg4;
    temp_v1 = arg1 & 2;
    if (temp_v1 != 0) {
        var_s4 = 0x18;
    }
    sp20 = arg0->unk1A;
    sp24 = arg2;
    sp28 = arg3;
    sp20.unk2 = (u16) arg0->unk18;
    sp26 = (s16) (arg2 >> 0x10);
    sp2A = (s16) (arg3 >> 0x10);
    sp20.unkD = arg1;
    sp20.unkC = (s8) (var_s4 * 4);
    if (temp_v1 != 0) {
        temp_v0 = arg0->unkC;
        if (temp_v0 != NULL) {
            var_v0 = temp_v0->unk84 - 0x28;
        } else {
            var_v0 = -0x28;
        }
        arg0->unk74 = var_v0;
        if (var_v0 <= 0) {
            arg0->unk74 = 0x5B4;
        }
        sp20.unk14 = 2;
        sp20.unk15 = 4;
        temp_v1_2 = (u16) arg0->unk74;
        sp20.unk16 = (s8) (temp_v1_2 >> 8);
        sp20.unk17 = (s8) temp_v1_2;
    }
    temp_a0 = arg1 & 4;
    sp20.unkE = 0;
    if (temp_a0 == 0) {
        var_v1 = arg0->unk8C - arg0->unk90;
        if (temp_a0 >= var_v1) {
            var_v1 = 0;
        }
        sp20.unkE = var_v1;
        var_v0_2 = arg1 & 2;
        if (arg0->unk28 >= 4) {
            temp_a0_2 = var_v1 & 0xFFFF;
            if (((temp_a0_2 * 4) < arg0->unk8C) || (temp_a0_2 < arg0->unk74)) {
                sp20.unkE = 0;
            }
            temp_a0_3 = (u16) sp20.unkE;
            var_v1_2 = arg0->unk70 - arg0->unk6C;
            if ((s32) temp_a0_3 >= var_v1_2) {
                var_v1_2 = (s16) temp_a0_3;
            }
            sp20.unkE = var_v1_2;
            arg0->unk70 = (s32) (arg0->unk6C + (var_v1_2 & 0xFFFF));
            goto block_19;
        }
    } else {
block_19:
        var_v0_2 = arg1 & 2;
    }
    sp20.unk10 = 0;
    if (var_v0_2 == 0) {
        var_s1 = func_12F0C(arg0, arg2 - arg0->unk34, var_s3, &sp38);
        if (var_s1 != NULL) {
            temp_a1 = var_s1->unk10 - 0x14;
            var_s1->unk10 = temp_a1;
            func_0A990((? *) &sp20, temp_a1, 0x14);
            var_s0 = var_s1->unk10;
            goto block_27;
        }
    }
    var_s1 = func_09E30(NULL, arg0->unkCC + var_s4 + var_s3);
    if (var_s1 == NULL) {
        temp_a0_4 = arg0->unkC->unk1A0;
        temp_a0_4->unk38 = (s32) (temp_a0_4->unk38 + 1);
        return -1U;
    }
    var_s1->unk10 = (s32) (var_s1->unk10 + arg0->unkCC);
    temp_v0_2 = var_s1->unk14 + arg0->unkCC;
    var_s1->unk14 = temp_v0_2;
    var_s1->unkC = (s32) arg0->unkD0;
    func_0A990((? *) &sp20, temp_v0_2, var_s4);
    var_s0 = var_s1->unk14;
    var_s1->unk14 = (? *) (var_s0 + var_s4);
    if (var_s3 > 0) {
        var_s3 = func_09F40(&*(arg0 + 0x80), arg2 - arg0->unk34, var_s1->unk14, var_s3, &sp38);
        var_s1->unk14 = (? *) (var_s1->unk14 + var_s3);
block_27:
        var_s0->unkD = (u8) (var_s0->unkD | ((u8) sp38 & 0x28));
    }
    if (var_s0->unkD & 0x20) {
        var_s0->unk12 = (u16) var_s3;
        if (arg0->unk2C & 0x80000) {
            var_s0->unk12 = (u16) (var_s3 - 1);
        }
    } else {
        var_s0->unk12 = 0U;
    }
    temp_a1_2 = var_s0 + 4;
    temp_v1_3 = var_s0->unk0;
    temp_a0_5 = var_s0->unk2;
    var_s0->unk0 = (u16) (((temp_v1_3 << 8) & 0xFF00) | (temp_v1_3 >> 8));
    var_s0->unk2 = (u16) (((temp_a0_5 << 8) & 0xFF00) | (temp_a0_5 >> 8));
    temp_a0_6 = var_s0->unk4 | (temp_a1_2->unk1 << 8) | (temp_a1_2->unk2 << 0x10) | (temp_a1_2->unk3 << 0x18);
    temp_v1_4 = (temp_a0_6 << 0x18) | ((temp_a0_6 & 0xFF00) << 8) | ((temp_a0_6 >> 8) & 0xFF00) | (temp_a0_6 >> 0x18);
    var_s0->unk4 = temp_v1_4;
    temp_a1_2->unk1 = (u8) (temp_v1_4 >> 8);
    temp_a1_2->unk2 = (u8) (temp_v1_4 >> 0x10);
    temp_a1_2->unk3 = (u8) (temp_v1_4 >> 0x18);
    temp_a1_3 = var_s0 + 8;
    temp_a0_7 = var_s0->unk8 | (temp_a1_3->unk1 << 8) | (temp_a1_3->unk2 << 0x10) | (temp_a1_3->unk3 << 0x18);
    temp_v1_5 = (temp_a0_7 << 0x18) | ((temp_a0_7 & 0xFF00) << 8) | ((temp_a0_7 >> 8) & 0xFF00) | (temp_a0_7 >> 0x18);
    var_s0->unk8 = temp_v1_5;
    temp_a1_3->unk1 = (u8) (temp_v1_5 >> 8);
    temp_a1_3->unk2 = (u8) (temp_v1_5 >> 0x10);
    temp_a1_3->unk3 = (u8) (temp_v1_5 >> 0x18);
    temp_v1_6 = var_s0->unkE;
    temp_a1_4 = var_s0->unk12;
    var_s0->unkE = (u16) (((temp_v1_6 << 8) & 0xFF00) | (temp_v1_6 >> 8));
    var_s0->unk12 = (u16) (((temp_a1_4 << 8) & 0xFF00) | (temp_a1_4 >> 8));
    var_s0->unk10 = (s16) ~func_06200(6, (u8) arg0->unk14, arg0->unk10, var_s1);
    arg0->unk2C = (s32) (arg0->unk2C & ~0x800);
    arg0->unkC0 = func_17614(arg0->unkC0);
    temp_v1_7 = arg0->unkC->unk1A0;
    temp_v1_7->unk30 = (s32) (temp_v1_7->unk30 + 1);
    temp_v1_8 = arg0->unkD4;
    saved_reg_gp->unk-79E0 = (s32) (saved_reg_gp->unk-79E0 + 1);
    var_a0 = 0;
    if (temp_v1_8 != NULL) {
        var_a0 = temp_v1_8->unk18 > 0;
    }
    func_0709C(arg0->unkC, (u8) arg0->unk14, arg0->unk10, 6U, 0x40, var_a0, var_s1, NULL);
    return (u16) var_s3;
}

/* 0x13534, 132 bytes */
void func_13534(? *arg0, ? *arg1, ? *arg2) {
    s32 var_t0;
    u16 var_a2;
    u16 var_a3;
    u8 temp_a1;

    var_a3 = 0;
    var_a2 = 0;
    temp_a1 = arg1->unkD;
    var_t0 = 0;
    if (!(temp_a1 & 4)) {
        if (!(temp_a1 & 0x10)) {
            var_a3 = (arg1->unk4 | (arg1->unk6 << 0x10)) + arg2;
            var_t0 = 0x10;
        } else {
            var_a2 = arg1->unk8 | (arg1->unkA << 0x10);
        }
        func_13054(arg0, var_t0 | 4, var_a2, var_a3, 0);
    }
}

/* 0x135b8, 68 bytes */
void func_135B8(? *arg0, ? *arg1) {
    if ((arg1 == NULL) || !(arg1->unkD & 4)) {
        func_13054((? *)0x10, (s8) arg0->unk38, (u16) arg0->unk6C, 0U);
    }
}

/* 0x135fc, 812 bytes */
void func_135FC(? *arg0) {
    ? *temp_v0_2;
    ? *var_v1_3;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a0;
    s32 var_a1;
    s32 var_a3;
    s32 var_s0;
    s32 var_s1;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_4;
    s8 var_s3;
    u32 var_s0_2;
    u32 var_v1_5;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_v0 = arg0->unk64 + 1;
    arg0->unk64 = temp_v0;
    var_v1 = 0xFA00;
    if (temp_v0 >= 0xC) {
        func_129F0();
        func_13054(arg0, 4, (u16) arg0->unk38, 0U, 0);
        arg0->unk28 = 0;
        func_168C8(arg0, -0x1F4);
        return;
    }
    temp_a0 = arg0->unk58 * 2;
    if (temp_a0 < 0xFA00) {
        var_v1 = temp_a0;
    }
    arg0->unk58 = var_v1;
    temp_v1 = arg0->unk64;
    if (temp_v1 == 1) {
        var_v1_2 = arg0->unk48;
        temp_a0_2 = arg0->unk3C;
        if (temp_a0_2 < var_v1_2) {
            var_v1_2 = temp_a0_2;
        }
        arg0->unk4C = var_v1_2;
    } else if (temp_v1 >= 3) {
        temp_v0_2 = arg0->unkD4;
        if (temp_v0_2 != NULL) {
            temp_v0_2->unk18 = 0;
        }
    }
    var_a0 = arg0->unk50 * 2;
    temp_v1_2 = (s32) arg0->unk4C >> 1;
    if (temp_v1_2 >= var_a0) {
        var_a0 = temp_v1_2;
    }
    var_v1_3 = arg0->unkD4;
    arg0->unk4C = var_a0;
    arg0->unk48 = (s32) arg0->unk50;
    if (var_v1_3 == NULL) {
        temp_v0_3 = arg0->unkC;
        var_a3 = 0;
        if (temp_v0_3 != NULL) {
            var_a3 = temp_v0_3->unk84;
        }
        var_v1_3 = func_12CA0(arg0->unk14, arg0->unk10, 0U, var_a3);
        arg0->unkD4 = var_v1_3;
        if (var_v1_3 != NULL) {
            goto block_17;
        }
        temp_v0_4 = arg0->unkC;
        if (temp_v0_4 != NULL) {
            var_v0 = temp_v0_4->unk84 - 0x28;
        } else {
            var_v0 = -0x28;
        }
    } else {
block_17:
        temp_v1_3 = var_v1_3->unk18;
        var_v0 = 0x218;
        if (temp_v1_3 != 0) {
            var_v0 = temp_v1_3 - 0x28;
        }
    }
    var_s5 = var_v0;
    if (var_v0 <= 0) {
        var_s5 = 0x5B4;
    }
    var_s4 = arg0->unk34;
loop_25:
    var_s3 = 0;
    var_s1 = 0;
    temp_s0 = arg0->unk38 - var_s4;
    if ((arg0->unk2C & 4) && (temp_s0 > 0) && (var_s4 == arg0->unk54)) {
        var_s3 = 2;
        var_s1 = 1;
    }
    if ((arg0->unk2C & 0x20) && (temp_s0 > 0) && ((var_s4 + temp_s0) == arg0->unk38)) {
        var_s3 |= 1;
        var_s1 += 1;
    }
    temp_a0_3 = arg0->unk50;
    temp_v1_4 = temp_s0 - var_s1;
    var_s0 = temp_a0_3;
    if (temp_v1_4 < temp_a0_3) {
        var_s0 = temp_v1_4;
    }
    var_v1_4 = var_s5;
    if (var_s0 < var_v1_4) {
        var_v1_4 = var_s0;
    }
    var_a1 = arg0->unk48;
    temp_a0_4 = arg0->unk3C;
    if (temp_a0_4 < var_a1) {
        var_a1 = temp_a0_4;
    }
    var_v1_5 = var_a1 - ((var_s4 - arg0->unk34) - var_s1);
    if ((u32) var_v1_4 < var_v1_5) {
        var_v1_5 = (u32) var_v1_4;
    }
    var_s0_2 = var_v1_5;
    var_v0_2 = var_s0_2 + var_s1;
    if ((s32) var_s0_2 < 0) {
        var_s0_2 = 0;
        var_v0_2 = var_s1;
    }
    if (var_v0_2 > 0) {
        if (arg0->unk2C & 0x80) {
            var_s3 |= 0x10;
        }
        arg0->unkA8 = func_16F60(temp_a0_4, var_a1);
        arg0->unkAC = (s32) arg0->unk58;
        saved_reg_gp->unk-79E8 = (s32) (saved_reg_gp->unk-79E8 + 1);
        temp_v0_5 = func_13054(arg0, var_s3, (u16) var_s4, (u16) arg0->unk6C, (s32) var_s0_2);
        if (temp_v0_5 >= 0) {
            var_s4 += temp_v0_5 + var_s1;
            goto loop_25;
        }
    }
}

/* 0x13928, 1064 bytes */
void func_13928(? *arg0) {
    s32 sp18;
    ? *var_v0;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_s5;
    s32 temp_v0;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a1;
    s32 var_a3;
    s32 var_s1;
    s32 var_s2;
    s32 var_s4;
    s32 var_s6;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    s8 var_s3;
    u32 temp_a1;
    void *temp_v0_2;
    void *temp_v0_3;

    if (arg0->unk28 != 0) {
        if ((arg0->unk2C & 0xF000) == 0x8000) {
            temp_a1 = arg0->unk8C;
            temp_v0 = temp_a1 - arg0->unk90;
            var_v1 = temp_v0;
            if (temp_v0 <= 0) {
                var_v1 = 0;
            }
            var_a0 = var_v1;
            if (((u32) (var_a0 * 4) < temp_a1) || ((u32) var_a0 < (u32) arg0->unk74)) {
                var_a0 = 0;
            }
            temp_a2 = arg0->unk70;
            temp_v1 = arg0->unk6C;
            var_a1 = temp_a2 - temp_v1;
            if (var_a0 >= var_a1) {
                var_a1 = var_a0;
            }
            if ((u32) ((temp_v1 + var_a1) - temp_a2) < (u32) ((s32) arg0->unk8C >> 1)) {
                arg0->unk2C = (s32) (arg0->unk2C & 0xFFFF7FFF);
            }
        }
        if (arg0->unk2C & 0xF000) {
            var_v0 = arg0->unkD4;
            if (var_v0 == NULL) {
                temp_v0_2 = arg0->unkC;
                var_a3 = 0;
                if (temp_v0_2 != NULL) {
                    var_a3 = temp_v0_2->unk84;
                }
                var_v0 = func_12CA0(arg0->unk14, arg0->unk10, 0U, var_a3);
                arg0->unkD4 = var_v0;
                if (var_v0 != NULL) {
                    goto block_16;
                }
                temp_v0_3 = arg0->unkC;
                if (temp_v0_3 != NULL) {
                    var_v0_2 = temp_v0_3->unk84 - 0x28;
                } else {
                    var_v0_2 = -0x28;
                }
            } else {
block_16:
                temp_v1_2 = var_v0->unk18;
                var_v0_2 = 0x218;
                if (temp_v1_2 != 0) {
                    var_v0_2 = temp_v1_2 - 0x28;
                }
            }
            var_s6 = var_v0_2;
            if (var_v0_2 <= 0) {
                var_s6 = 0x5B4;
            }
            var_s3 = 0;
loop_24:
            var_s2 = var_s6;
            temp_v1_3 = arg0->unk50;
            temp_s5 = arg0->unk38;
            var_s4 = 0;
            if (temp_v1_3 < var_s2) {
                var_s2 = temp_v1_3;
            }
            temp_v1_4 = arg0->unk7C;
            var_a0_2 = var_s2;
            if (temp_v1_4 < var_s2) {
                var_a0_2 = temp_v1_4;
            }
            var_s1 = var_a0_2;
            if (var_s1 > 0) {
                func_09F40(arg0 + 0x80, temp_s5 - arg0->unk34, NULL, 1, &sp18);
                if (!(sp18 & 0x20)) {
                    if (arg0->unk64 <= 0) {
                        var_a0_3 = arg0->unk48;
                        temp_v1_5 = arg0->unk3C;
                        if (temp_v1_5 < var_a0_3) {
                            var_a0_3 = temp_v1_5;
                        }
                        var_v1_2 = var_a0_3 - (arg0->unk38 - arg0->unk34);
                        if (var_s1 < var_v1_2) {
                            var_v1_2 = var_s1;
                        }
                        var_s1 = var_v1_2;
                        if (var_s1 < 0) {
                            var_s1 = 0;
                        }
                        if ((var_s1 > 0) && (var_s1 < var_s2) && (arg0->unk88 > 0)) {
                            if (arg0->unk2C & 0x40000) {
                                goto block_43;
                            }
                            goto block_57;
                        }
                        goto block_43;
                    }
                } else {
                    goto block_43;
                }
            } else if (arg0->unk64 <= 0) {
block_43:
                temp_v1_6 = arg0->unk2C;
                if (temp_v1_6 & 2) {
                    var_s3 = 2;
                    arg0->unk2C = (s32) (temp_v1_6 | 4);
                    var_s4 = 1;
                }
                if (arg0->unk2C & 0x10) {
                    var_s3 |= 1;
                    arg0->unk2C = (s32) (arg0->unk2C | 0x20);
                    var_s4 += 1;
                }
                temp_v1_7 = arg0->unk2C;
                arg0->unk2C = (s32) (temp_v1_7 & ~0x12);
                temp_a0 = var_s1 + var_s4;
                if (temp_v1_7 & 0x80) {
                    var_s3 |= 0x10;
                }
                if (temp_a0 > 0) {
                    arg0->unk7C = (s32) (arg0->unk7C - var_s1);
                    arg0->unk88 = (s32) (arg0->unk88 + var_s1);
                    arg0->unk38 = (s32) (arg0->unk38 + temp_a0);
                    if (arg0->unkAC <= 0) {
                        arg0->unkA8 = func_16F60(temp_a0);
                        arg0->unkAC = (s32) arg0->unk58;
                    }
                    goto block_54;
                }
                if ((temp_v1_7 & 0x9000) && ((temp_v1_7 & 0xF000) != 0x2000)) {
block_54:
                    if (arg0->unk28 == 0xA) {
                        func_12EBC(arg0);
                    }
                    arg0->unk2C = (s32) (arg0->unk2C & 0xFFFF0FFF);
                    var_s3 = 0;
                    if (func_13054(arg0, var_s3, (u16) temp_s5, (u16) arg0->unk6C, var_s1) < 0) {
                        goto block_57;
                    }
                    goto loop_24;
                }
block_57:
                if (arg0->unk7C > 0) {
                    arg0->unk2C = (s32) (arg0->unk2C | 0x2000);
                    if ((arg0->unk3C == 0) && (arg0->unkAC <= 0)) {
                        temp_v0_4 = arg0->unk58;
                        arg0->unk68 = temp_v0_4;
                        arg0->unkB0 = temp_v0_4;
                    }
                }
                if (arg0->unk3C > 0) {
                    arg0->unkB0 = 0;
                }
            }
        }
    }
}

/* 0x13d50, 92 bytes */
void func_13D50(? *arg0) {
    s32 temp_a1;
    s32 var_v1;

    var_v1 = 0xFA00;
    temp_a1 = arg0->unk68 * 2;
    if (temp_a1 < 0xFA00) {
        var_v1 = temp_a1;
    }
    arg0->unk68 = var_v1;
    arg0->unkB0 = var_v1;
    func_13054((? *) (((u8) arg0->unk2C >> 7) * 0x10), (s8) arg0->unk38, (u16) arg0->unk6C, 1U);
}

/* 0x13dac, 756 bytes */
s32 func_13DAC(? *arg0, ? *arg1) {
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_s1;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    u16 temp_a0;

    temp_a0 = arg1->unk8;
    temp_s2 = temp_a0 | (arg1->unkA << 0x10);
    var_v0 = -1;
    if (arg1->unkD & 0x10) {
        var_s1 = temp_s2 - arg0->unk34;
        var_v0 = 0;
        if (var_s1 > 0) {
            if ((arg0->unk38 - temp_s2) < 0) {
                if (arg0->unk28 == 3) {
                    func_13534(arg0);
                    return 0;
                }
                var_v0 = 0;
                if (arg0->unk68 == 0) {
                    func_135B8(arg0);
                    return 0;
                }
                // Duplicate return node #39. Try simplifying control flow for better match
                return var_v0;
            }
            if ((arg0->unk64 == 0) && (arg0->unkAC > 0)) {
                var_a0 = func_16F60((s32) temp_a0) - arg0->unkA8;
                if (var_a0 < 0) {
                    var_a0 = 0;
                }
                temp_v0 = arg0->unk5C;
                var_v1 = temp_v0 >> 3;
                if (temp_v0 == 0) {
                    arg0->unk5C = (s32) (var_a0 * 8);
                    var_v1 = (s32) arg0->unk5C >> 3;
                }
                var_a1 = var_a0 - var_v1;
                arg0->unk5C = (s32) (arg0->unk5C + var_a1);
                if (var_a1 < 0) {
                    var_a1 = -var_a1;
                }
                var_a2 = 0xFA00;
                temp_a0_2 = arg0->unk60;
                temp_a0_3 = temp_a0_2 + (var_a1 - (temp_a0_2 >> 2));
                temp_v1 = (s32) (((s32) arg0->unk5C >> 1) + temp_a0_3) >> 1;
                arg0->unk60 = temp_a0_3;
                arg0->unk58 = temp_v1;
                if (temp_v1 < 0xFA00) {
                    var_a2 = temp_v1;
                }
                var_v1_2 = var_a2;
                arg0->unk58 = var_a2;
                if (var_v1_2 < 0x3E8) {
                    var_v1_2 = 0x3E8;
                }
                var_a1_2 = arg0->unk50;
                temp_a0_4 = arg0->unk48;
                arg0->unk58 = var_v1_2;
                if (arg0->unk4C < temp_a0_4) {
                    var_a1_2 = ((s32) (var_a1_2 * var_a1_2) / temp_a0_4) + (var_a1_2 >> 3);
                }
                arg0->unk48 = (s32) (temp_a0_4 + var_a1_2);
            }
            temp_v1_2 = arg0->unk2C;
            arg0->unk34 = temp_s2;
            if (temp_v1_2 & 4) {
                var_s1 -= 1;
                arg0->unk2C = (s32) ((temp_v1_2 & ~4) | 8);
            }
            if (var_s1 > 0) {
                temp_v1_3 = arg0->unk2C;
                if ((temp_v1_3 & 0x20) && (temp_s2 == arg0->unk38)) {
                    var_s1 -= 1;
                    arg0->unk2C = (s32) ((temp_v1_3 & ~0x20) | 0x40);
                }
                if (var_s1 > 0) {
                    func_0A0D4(arg0 + 0x80, NULL, var_s1, NULL, 1);
                    temp_v0_2 = arg0->unk88 - var_s1;
                    arg0->unk88 = temp_v0_2;
                    if (temp_v0_2 < 0) {
                        arg0->unk88 = 0;
                    }
                }
            }
            arg0->unkA8 = func_16F60();
            if (arg0->unk88 <= 0) {
                arg0->unk64 = 0;
                arg0->unkAC = 0;
                goto block_38;
            }
            if (arg0->unk64 > 0) {
                arg0->unk64 = 0;
                arg0->unkAC = (s32) arg0->unk58;
                if (var_s1 >= arg0->unk50) {
                    func_135FC(arg0);
                    return 0;
                }
                goto block_38;
            }
            var_v0 = 0;
            if (var_s1 > 0) {
                arg0->unk64 = 0;
                arg0->unkA8 = func_16F60();
                arg0->unkAC = (s32) arg0->unk58;
block_38:
                var_v0 = 0;
            }
            // Duplicate return node #39. Try simplifying control flow for better match
            return var_v0;
        }
    }
    return var_v0;
}

/* 0x140a0, 104 bytes */
void func_140A0(? *arg0, ? *arg1) {
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1;

    temp_a3 = arg0->unk40;
    temp_a2 = arg1->unk4 | (arg1->unk6 << 0x10);
    temp_v1 = arg1->unk8 | (arg1->unkA << 0x10);
    if (((temp_a3 - temp_a2) < 0) || ((temp_a3 == temp_a2) && ((arg0->unk44 - temp_v1) <= 0))) {
        arg0->unk40 = temp_a2;
        arg0->unk44 = temp_v1;
        arg0->unk3C = (s32) arg1->unkE;
    }
}

/* 0x14108, 80 bytes */
void func_14108(? *arg0) {
    arg0->unk2C = (s32) (arg0->unk2C | 0x9000);
    arg0->unkC0 = 0;
    if ((arg0->unk68 == 0) || (arg0->unk3C > 0)) {
        func_13928(arg0);
    }
}

/* 0x14158, 172 bytes */
s32 func_14158(? *arg0) {
    s32 temp_v1;
    s32 var_a2;

    if (!(arg0->unk2C & 0x1000)) {
        temp_v1 = arg0->unk2C;
        arg0->unkC0 = func_17614(arg0->unkC0);
        if (temp_v1 & 0x800) {
            arg0->unk2C = (s32) (temp_v1 & ~0x800);
            return 1;
        }
        var_a2 = (s32) arg0->unk5C >> 3;
        if (var_a2 <= 0) {
            var_a2 = 0xA;
        }
        if (var_a2 > 0xC8) {
            var_a2 = 0xC8;
        }
        arg0->unk2C = (s32) (temp_v1 | 0x800);
        arg0->unkC0 = func_174F8(func_14108, arg0, var_a2);
        // Duplicate return node #8. Try simplifying control flow for better match
        return 0;
    }
    return 0;
}

/* 0x14204, 1172 bytes */
? *func_14204(? *arg0, ? *arg1, ? *arg2) {
    ? **temp_v0_5;
    ? *temp_a0_5;
    ? *temp_a0_6;
    ? *temp_a1_3;
    ? *temp_s0;
    ? *temp_s2;
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *temp_v0_4;
    ? *var_s0;
    ? *var_v0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 var_s1;
    u16 temp_a1;
    u16 var_a1;
    u8 *temp_a0_3;
    void (*temp_a0_4)(? *, s32, s8 *);
    void *temp_a3;

    var_s0 = arg2;
    temp_a3 = arg1 + 4;
    var_a1 = arg1->unk4 | (temp_a3->unk2 << 0x10);
    if (arg1->unkD & 2) {
        var_a1 += 1;
        arg0->unk6C = (s32) (arg0->unk6C + 1);
        arg1->unk4 = var_a1;
        temp_a3->unk2 = (u16) (var_a1 >> 0x10);
        arg0->unk2C = (s32) (arg0->unk2C | 0x1000);
    }
    var_s0->unk8 = (s32) var_a1;
    var_s0->unkC = (s32) arg1->unkD;
    temp_s1 = arg0->unk6C - var_a1;
    if (temp_s1 > 0) {
        var_s0->unk8 = (s32) (var_a1 + temp_s1);
        var_s0->unk10 = (u8 *) (var_s0->unk10 + temp_s1);
    }
    temp_a2 = var_s0->unk14;
    temp_a0 = temp_a2 - var_s0->unk10;
    var_v0 = var_s0;
    if (temp_a0 >= 0) {
        if (var_s0->unkC & 0x20) {
            arg1->unkD = (u8) (arg1->unkD & 0xDF);
            temp_a0_2 = var_s0->unk14 - var_s0->unk10;
            var_s1 = temp_a0_2 - arg1->unk12;
            if (arg0->unk2C & 0x80000) {
                var_s1 -= 1;
            }
            if (var_s1 > 0) {
                temp_a1 = var_a1 + (temp_a0_2 - var_s1);
                arg1->unk4 = temp_a1;
                temp_a3->unk2 = (u16) (temp_a1 >> 0x10);
                temp_v0 = func_09E30(var_s0->unk14 - var_s1, (u16) var_s1, temp_a2, temp_a3);
                if (temp_v0 != NULL) {
                    func_09EBC(func_14204(arg0, arg1, temp_v0));
                }
                var_s0->unk14 = (s32) (var_s0->unk14 - var_s1);
            }
            temp_a0_3 = var_s0->unk10;
            temp_s1_2 = var_s0->unk14 - temp_a0_3;
            if (temp_s1_2 > 0) {
                var_v0 = var_s0;
                if ((arg0->unk9C + temp_s1_2) < arg0->unk8C) {
                    temp_v0_2 = func_09E30(temp_a0_3, (u16) temp_s1_2);
                    if (temp_v0_2 != NULL) {
                        if (func_0A2E8(arg0 + 0xA0, temp_v0_2) != 0) {
                            func_09EBC(var_s0);
                        }
                        temp_a0_4 = arg0->unkBC;
                        arg0->unk9C = (s32) (arg0->unk9C + temp_s1_2);
                        if (temp_a0_4 != NULL) {
                            func_174F8(temp_a0_4, NULL, 1);
                        }
                    }
                    goto block_21;
                }
                // Duplicate return node #47. Try simplifying control flow for better match
                return var_v0;
            }
            goto block_22;
        }
        temp_s1_3 = (var_s0->unk8 + temp_a0) - arg0->unk70;
        if (temp_s1_3 > 0) {
            var_s0->unk14 = (s32) (temp_a2 - temp_s1_3);
            var_s0->unkC = (s32) (var_s0->unkC & ~1);
        }
block_21:
block_22:
        if ((((var_s0->unk14 - var_s0->unk10) + (var_s0->unkC & 1)) <= 0) || (func_0A2E8(arg0 + 0x94, var_s0) != 0)) {
            return var_s0;
        }
        var_v0 = NULL;
        if (var_s0->unk8 == arg0->unk6C) {
loop_26:
            arg0->unk6C = (s32) (arg0->unk6C + (var_s0->unk14 - var_s0->unk10));
            if (!(var_s0->unkC & 0x20)) {
                arg0->unk90 = (s32) (arg0->unk90 + (var_s0->unk14 - var_s0->unk10));
            }
            if ((var_s0->unkC & 1) && (arg0->unk6C = (s32) (arg0->unk6C + 1), arg0->unk2C = (s32) (arg0->unk2C | 0x1100), ((var_s0->unk14 - var_s0->unk10) <= 0))) {
                temp_v0_3 = var_s0->unk4;
                arg0->unk98 = temp_v0_3;
                if (temp_v0_3 != NULL) {
                    *var_s0->unk4 = NULL;
                } else {
                    arg0->unk94 = NULL;
                }
                func_09EBC(var_s0);
            } else {
                var_s0 = var_s0->unk0;
                if ((var_s0 != NULL) && (var_s0->unk8 == arg0->unk6C)) {
                    goto loop_26;
                }
            }
            if (func_14158(arg0) != 0) {
                arg0->unk2C = (s32) (arg0->unk2C | 0x9000);
            }
            temp_s0 = arg0->unk98;
            var_v0 = NULL;
            if (temp_s0 != NULL) {
                temp_s2 = temp_s0->unk4;
                if (temp_s2 != NULL) {
                    temp_a1_2 = temp_s2->unk14 - temp_s2->unk10;
                    temp_a2_2 = (temp_s0->unk14 - temp_s0->unk10) + temp_a1_2;
                    var_v0 = NULL;
                    if (temp_a2_2 < arg0->unk74) {
                        var_v0 = NULL;
                        if ((temp_s2->unk8 + temp_a1_2) == temp_s0->unk8) {
                            temp_v0_4 = func_09E30(NULL, (u16) temp_a2_2, temp_a2_2);
                            var_v0 = NULL;
                            if (temp_v0_4 != NULL) {
                                temp_v0_4->unk8 = (s32) temp_s2->unk8;
                                temp_v0_4->unkC = (s32) (temp_s2->unkC | temp_s0->unkC);
                                temp_a0_5 = temp_s2->unk10;
                                func_0A990(temp_a0_5, temp_v0_4->unk14, temp_s2->unk14 - temp_a0_5);
                                temp_a1_3 = temp_v0_4->unk14 + (temp_s2->unk14 - temp_s2->unk10);
                                temp_v0_4->unk14 = temp_a1_3;
                                temp_a0_6 = temp_s0->unk10;
                                func_0A990(temp_a0_6, temp_a1_3, temp_s0->unk14 - temp_a0_6);
                                temp_v0_4->unk14 = (? *) (temp_v0_4->unk14 + (temp_s0->unk14 - temp_s0->unk10));
                                temp_v0_5 = temp_s2->unk4;
                                temp_v0_4->unk4 = temp_v0_5;
                                if (temp_v0_5 != NULL) {
                                    *temp_v0_5 = temp_v0_4;
                                } else {
                                    arg0->unk94 = temp_v0_4;
                                }
                                arg0->unk98 = temp_v0_4;
                                var_v0 = temp_s2;
                            }
                        }
                    }
                }
            }
        }
        // Duplicate return node #47. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x14698, 64 bytes */
? *func_14698(? *arg0, ? *arg3) {
    func_13534();
    func_168C8(arg0, -0x1FE);
    return arg3;
}

/* 0x146d8, 76 bytes */
? *func_146D8(? *arg0, ? *arg3) {
    if (!(arg0->unk2C & 0x10000)) {
        func_13534();
    }
    arg0->unk28 = 0;
    return arg3;
}

/* 0x14724, 256 bytes */
? *func_14724(? *arg0, ? *arg1, ? *arg3) {
    ? *var_s2;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    u8 temp_v1;

    temp_v1 = arg1->unkD;
    var_s2 = arg3;
    if (temp_v1 & 4) {
        arg0->unk14 = 0;
        arg0->unk1A = (u16) arg0->unk1C;
        arg0->unk10 = (s32) arg0->unk20;
        arg0->unk18 = (u16) arg0->unk24;
        return var_s2;
    }
    if ((temp_v1 & 0x12) != 2) {
        func_13534(arg0, arg1);
        arg0->unk14 = 0;
        arg0->unk1A = (u16) arg0->unk1C;
        arg0->unk10 = (s32) arg0->unk20;
        arg0->unk18 = (u16) arg0->unk24;
    } else {
        arg0->unk28 = 3;
        temp_a0 = arg0->unk8C;
        temp_v0 = arg1->unk4 | (arg1->unk6 << 0x10);
        arg0->unk6C = temp_v0;
        arg0->unk70 = (s32) (temp_v0 + temp_a0);
        temp_v0_2 = func_128A4(temp_a0);
        arg0->unk54 = temp_v0_2;
        arg0->unk38 = temp_v0_2;
        arg0->unk34 = temp_v0_2;
        arg0->unk2C = (s32) (arg0->unk2C | 0xA082);
        var_s2 = func_14204(arg0, arg1, var_s2);
    }
    return var_s2;
}

/* 0x14824, 400 bytes */
? *func_14824(? *arg0, ? *arg1, ? *arg2, ? *arg3) {
    ? *var_s4;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0;

    var_s4 = arg3;
    temp_s3 = arg1->unk4 | (arg1->unk6 << 0x10);
    temp_s2 = arg1->unk8 | (arg1->unkA << 0x10);
    if ((arg1->unkD & 0x10) && (((temp_s2 - arg0->unk54) <= 0) || ((arg0->unk38 - temp_s2) < 0))) {
        func_13534(arg0, arg1, arg2);
        return var_s4;
    }
    if (arg1->unkD & 4) {
        arg0->unk28 = 0;
        arg0->unk30 = -0x1FE;
        func_129B4(arg0);
    }
    if (arg1->unkD & 2) {
        arg0->unk6C = temp_s3;
        arg0->unk2C = (s32) (arg0->unk2C | 0x80);
        arg0->unk70 = (s32) (temp_s3 + arg0->unk8C);
        func_13DAC(arg0, arg1, arg2);
        var_s4 = func_14204(arg0, arg1, var_s4);
        if (arg0->unk2C & 8) {
            arg0->unk28 = 4;
            arg0->unk40 = temp_s3;
            arg0->unk44 = temp_s2;
            arg0->unk3C = (s32) arg1->unkE;
            temp_v0 = arg0->unk2C | 0x100000;
            arg0->unk2C = temp_v0;
            if (temp_v0 & 0x100) {
                arg0->unk28 = 7;
            }
        } else {
            arg0->unk28 = 3;
        }
    }
    return var_s4;
}

/* 0x149b4, 336 bytes */
? *func_149B4(? *arg0, ? *arg1, ? *arg3) {
    ? *temp_a1;
    ? *var_s2;
    s32 temp_a3;
    s32 temp_v1_2;
    u16 temp_a2;
    u8 temp_v1;

    temp_v1 = arg1->unkD;
    var_s2 = arg3;
    if (temp_v1 & 4) {
        temp_v1_2 = arg0->unk2C;
        if (temp_v1_2 & 1) {
            temp_a1 = arg0->unk20;
            temp_a2 = arg0->unk24;
            arg0->unk2C = (s32) (temp_v1_2 & 0xA0001);
            arg0->unk28 = 1;
            arg0->unk14 = 0;
            arg0->unk1A = (u16) arg0->unk1C;
            arg0->unk10 = temp_a1;
            arg0->unk18 = temp_a2;
            func_129B4(temp_a1, temp_a2);
            return var_s2;
        }
        func_168C8(arg0, -0x1FF);
        return var_s2;
    }
    if (temp_v1 & 2) {
        return func_14698(arg0, arg1, var_s2);
    }
    if (func_13DAC(arg0, arg1) >= 0) {
        arg0->unk3C = (s32) arg1->unkE;
        arg0->unk40 = (s32) (arg1->unk4 | (arg1->unk6 << 0x10));
        arg0->unk28 = 4;
        temp_a3 = arg1->unkA << 0x10;
        arg0->unk2C = (s32) (arg0->unk2C | 0x100000);
        arg0->unk44 = (s32) (arg1->unk8 | temp_a3);
        var_s2 = func_14204(arg0, arg1, var_s2, temp_a3);
        if (arg0->unk2C & 0x100) {
            arg0->unk28 = 7;
        }
    }
    return var_s2;
}

/* 0x14b04, 192 bytes */
? *func_14B04(? *arg0, ? *arg1, ? *arg3) {
    ? *var_s1;
    u8 temp_v1;

    temp_v1 = arg1->unkD;
    var_s1 = arg3;
    if (temp_v1 & 4) {
        func_168C8((? *)-0x1FE);
        return var_s1;
    }
    if (temp_v1 & 2) {
        return func_14698(arg0, arg1, var_s1);
    }
    if (func_13DAC(arg0, arg1) >= 0) {
        var_s1 = func_14204(arg0, arg1, var_s1);
        func_140A0(arg0, arg1);
        if (arg0->unk2C & 0x100) {
            arg0->unk28 = 7;
        }
    }
    return var_s1;
}

/* 0x14bc4, 288 bytes */
? *func_14BC4(? *arg0, ? *arg1, ? *arg2, ? *arg3) {
    ? *var_s2;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 var_v0;
    u8 temp_v1;

    temp_v1 = arg1->unkD;
    var_s2 = arg3;
    if (!(temp_v1 & 4)) {
        if (temp_v1 & 2) {
            func_13534(arg0, arg1, arg2);
            goto block_3;
        }
        if (func_13DAC(arg0, arg1, arg2) >= 0) {
            var_s2 = func_14204(arg0, arg1, var_s2);
            if ((arg0->unk2C & 0x200000) && (arg0->unk94 != 0)) {
                return func_14698(arg0, arg1, arg2, var_s2);
            }
            func_140A0(arg0, arg1);
            temp_v1_2 = arg0->unk2C;
            temp_v0 = temp_v1_2 & 0x40;
            if (temp_v1_2 & 0x100) {
                var_v0 = 8;
                if (temp_v0 != 0) {
                    func_12EBC(arg0);
                    return var_s2;
                }
                goto block_12;
            }
            var_v0 = 6;
            if (temp_v0 != 0) {
block_12:
                arg0->unk28 = var_v0;
            }
            goto block_13;
        }
block_13:
        return var_s2;
    }
block_3:
    func_168C8(arg0, -0x1FE);
    return var_s2;
}

/* 0x14ce4, 240 bytes */
? *func_14CE4(? *arg0, ? *arg1, ? *arg2, ? *arg3) {
    ? *var_s1;
    u8 temp_v1;

    temp_v1 = arg1->unkD;
    var_s1 = arg3;
    if (temp_v1 & 4) {
        func_168C8((? *)-0x1FE);
        goto block_5;
    }
    if (!(temp_v1 & 2)) {
        if (func_13DAC(arg0, arg1, arg2) >= 0) {
            var_s1 = func_14204(arg0, arg1, var_s1);
        }
block_5:
        if ((arg0->unk2C & 0x200000) && (arg0->unk94 != 0)) {
            goto block_7;
        }
        if (arg0->unk2C & 0x100) {
            func_12EBC(arg0);
        }
        return var_s1;
    }
block_7:
    return func_14698(arg0, arg1, arg2, var_s1);
}

/* 0x14dd4, 144 bytes */
? *func_14DD4(? *arg0, ? *arg1, ? *arg3) {
    u8 temp_v1;

    temp_v1 = arg1->unkD;
    if (temp_v1 & 4) {
        func_168C8((? *)-0x1FE);
        return arg3;
    }
    if (temp_v1 & 2) {
        return func_14698(arg0, arg1, arg3);
    }
    func_13DAC(arg0, arg1);
    func_140A0(arg0, arg1);
    return arg3;
}

/* 0x14e64, 148 bytes */
? *func_14E64(? *arg0, ? *arg1, ? *arg3) {
    u8 temp_v1;

    temp_v1 = arg1->unkD;
    if (temp_v1 & 4) {
        arg0->unk28 = 0;
    } else if (temp_v1 & 2) {
        func_13534(arg0, arg1);
        arg0->unk28 = 0;
    } else {
        func_13DAC(arg0, arg1);
        if (!(arg1->unkD & 1)) {
            func_12EBC(arg0);
        }
    }
    return arg3;
}

/* 0x14ef8, 136 bytes */
? *func_14EF8(? *arg0, ? *arg1, ? *arg3) {
    u8 temp_v1;

    temp_v1 = arg1->unkD;
    if (temp_v1 & 4) {
        func_168C8((? *)-0x1FE);
        return arg3;
    }
    if (temp_v1 & 2) {
        return func_14698(arg0, arg3);
    }
    func_13DAC(arg0);
    if (arg0->unk2C & 0x40) {
        arg0->unk28 = 0;
    }
    return arg3;
}

/* 0x14f80, 148 bytes */
? *func_14F80(? *arg0, ? *arg1, ? *arg3) {
    ? *var_s2;
    u8 temp_v1;

    temp_v1 = arg1->unkD;
    var_s2 = arg3;
    if (temp_v1 & 4) {
        arg0->unk28 = 0;
    } else if (temp_v1 & 2) {
        func_13534(arg0, arg1);
        arg0->unk28 = 0;
    } else {
        func_13DAC(arg0, arg1);
        var_s2 = func_14204(arg0, arg1, var_s2);
        func_12EBC(arg0);
    }
    return var_s2;
}

/* 0x15014, 268 bytes */
u32 func_15014(? *arg0, ? *arg1, ? *arg2) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1;
    s32 temp_v1_2;
    u32 var_v0;
    u8 temp_t0;

    temp_t0 = arg1->unkD;
    temp_a3 = arg1->unk4 | (arg1->unk6 << 0x10);
    if (!(temp_t0 & 4) && (arg0->unk28 >= 3)) {
        if (temp_t0 & 0x20) {
            return (u32) ~((temp_a3 + arg1->unk12) - arg0->unk6C) >> 0x1F;
        }
        if (arg2 == NULL) {
            temp_v1 = arg0->unk70;
            temp_a0 = arg0->unk6C;
            if ((temp_v1 - temp_a0) <= 0) {
                if (temp_a3 == temp_a0) {
                    // Duplicate return node #7. Try simplifying control flow for better match
                    return 1U;
                }
                // Duplicate return node #12. Try simplifying control flow for better match
                return 0U;
            }
            if ((temp_a0 - temp_a3) <= 0) {
                var_v0 = 1;
                if ((temp_a3 - temp_v1) >= 0) {
                    return 0U;
                }
                // Duplicate return node #18. Try simplifying control flow for better match
                return var_v0;
            }
            // Duplicate return node #12. Try simplifying control flow for better match
            return 0U;
        }
        temp_a1 = arg0->unk70;
        temp_v1_2 = arg0->unk6C;
        if ((temp_a1 - temp_v1_2) <= 0) {
            return 0U;
        }
        if (((temp_v1_2 - temp_a3) > 0) || ((temp_a3 - temp_a1) >= 0)) {
            temp_a2 = temp_a3 + arg2;
            var_v0 = 0;
            if (((arg0->unk6C + 1) - temp_a2) <= 0) {
                var_v0 = 1;
                if ((temp_a2 - (arg0->unk70 + 1)) >= 0) {
                    var_v0 = 0;
                }
            }
            return var_v0;
        }
        // Duplicate return node #7. Try simplifying control flow for better match
        return 1U;
    }
    return 1U;
}

/* 0x15120, 1416 bytes */
void func_15120(? *arg0, u8 arg1, u8 arg2, ? *arg4) {
    ? **temp_a1_3;
    ? *temp_s1;
    ? *var_a0;
    ? *var_a0_2;
    ? *var_s0;
    ? *var_s2;
    ? *var_s3;
    s32 temp_a0_5;
    s32 temp_a2_2;
    s8 *var_a1;
    u16 temp_a0;
    u16 temp_a0_4;
    u16 temp_v1;
    u16 temp_v1_4;
    u32 temp_a0_2;
    u32 temp_a0_3;
    u32 temp_a2;
    u32 temp_s4;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 var_a2;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_v0;
    void *temp_v1_5;
    void *var_v0;

    var_s3 = arg4;
    temp_v0 = arg0->unk1A0;
    temp_s1 = var_s3->unk10;
    temp_v0->unk2C = (s32) (temp_v0->unk2C + 1);
    temp_a2 = (u8) temp_s1->unkC >> 4;
    temp_s4 = temp_a2 * 4;
    if ((func_06EA8((? *) temp_a2) != NULL) || (func_06EA8(arg0, arg2) != NULL)) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7AB0, 0x441U, "tcp_rcv - invalid adr");
        }
        goto block_47;
    }
    if ((temp_s4 < 0x14U) || ((var_s3->unk14 - var_s3->unk10) < (s32) temp_s4)) {
        saved_reg_gp->unk-7B7C = (s32) (saved_reg_gp->unk-7B7C + 1);
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7AB0, 0x444U, "tcp_rcv - bad len");
        }
        goto block_47;
    }
    temp_a1 = temp_s1 + 4;
    if ((func_06200(6, arg1, (s8 *) arg2, var_s3) & 0xFFFF) != 0xFFFF) {
        saved_reg_gp->unk-7B7C = (s32) (saved_reg_gp->unk-7B7C + 1);
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7AB0, 0x448U, "tcp_rcv - bad sum");
        }
        goto block_47;
    }
    temp_a0 = temp_s1->unk0;
    temp_v1 = temp_s1->unk2;
    saved_reg_gp->unk-79E4 = (s32) (saved_reg_gp->unk-79E4 + 1);
    temp_s1->unk0 = (u16) (((temp_a0 << 8) & 0xFF00) | (temp_a0 >> 8));
    temp_s1->unk2 = (u16) (((temp_v1 << 8) & 0xFF00) | (temp_v1 >> 8));
    temp_a0_2 = temp_s1->unk4 | (temp_a1->unk1 << 8) | (temp_a1->unk2 << 0x10) | (temp_a1->unk3 << 0x18);
    temp_v1_2 = (temp_a0_2 << 0x18) | ((temp_a0_2 & 0xFF00) << 8) | ((temp_a0_2 >> 8) & 0xFF00) | (temp_a0_2 >> 0x18);
    temp_s1->unk4 = temp_v1_2;
    temp_a1->unk1 = (u8) (temp_v1_2 >> 8);
    temp_a1->unk2 = (u8) (temp_v1_2 >> 0x10);
    temp_a1->unk3 = (u8) (temp_v1_2 >> 0x18);
    temp_a1_2 = temp_s1 + 8;
    temp_a0_3 = temp_s1->unk8 | (temp_a1_2->unk1 << 8) | (temp_a1_2->unk2 << 0x10) | (temp_a1_2->unk3 << 0x18);
    temp_v1_3 = (temp_a0_3 << 0x18) | ((temp_a0_3 & 0xFF00) << 8) | ((temp_a0_3 >> 8) & 0xFF00) | (temp_a0_3 >> 0x18);
    temp_s1->unk8 = temp_v1_3;
    temp_a1_2->unk1 = (u8) (temp_v1_3 >> 8);
    temp_a1_2->unk2 = (u8) (temp_v1_3 >> 0x10);
    temp_a1_2->unk3 = (u8) (temp_v1_3 >> 0x18);
    temp_v1_4 = temp_s1->unkE;
    temp_a0_4 = temp_s1->unk12;
    temp_s1->unkE = (u16) (((temp_v1_4 << 8) & 0xFF00) | (temp_v1_4 >> 8));
    temp_s1->unk12 = (u16) (((temp_a0_4 << 8) & 0xFF00) | (temp_a0_4 >> 8));
    var_s3->unk10 = (? *) (var_s3->unk10 + temp_s4);
    if (temp_s1->unk2 != 0) {
        if (temp_s1->unk0 == 0) {
            goto block_14;
        }
        var_s0 = func_12AD8((s32) arg2, temp_s1->unk2, (u32) arg1, temp_s1->unk0);
        if (var_s0 == NULL) {
            var_a2 = 0x451;
            if (saved_reg_gp->unk-7B80 & 1) {
                var_a1 = saved_reg_gp - 0x7AB0;
                goto block_20;
            }
            goto block_47;
        }
        goto block_21;
    }
block_14:
    var_s0 = func_128BC(0, (s32) arg2, temp_s1->unk2, (u32) arg1, (s32) temp_s1->unk0);
    if (var_s0 == NULL) {
        var_a2 = 0x44F;
        if (saved_reg_gp->unk-7B80 & 1) {
            var_a1 = saved_reg_gp - 0x7AB0;
block_20:
            sceInetPrintf("# ERR # %s:%d: %s\n", var_a1, var_a2, &D_1A838);
        }
block_47:
        temp_v1_5 = arg0->unk1A0;
        var_a0 = var_s3;
        temp_v1_5->unk34 = (s32) (temp_v1_5->unk34 + 1);
    } else {
block_21:
        var_s0->unkC = arg0;
        temp_v0_2 = temp_s1->unkD;
        temp_a2_2 = var_s3->unk14 - var_s3->unk10;
        temp_a0_5 = temp_v0_2 & 1;
        if (temp_v0_2 & 2) {
            var_s2 = temp_a2_2 + (temp_a0_5 + 1);
        } else {
            var_s2 = temp_a2_2 + temp_a0_5;
        }
        if (func_15014(var_s0, temp_s1, var_s2, var_s3) != 0) {
            if (temp_s4 >= 0x15U) {
                var_a0_2 = temp_s1 + 0x14;
                temp_a1_3 = &temp_s1[(u8) temp_s1->unkC >> 4];
                if ((u32) var_a0_2 < (u32) temp_a1_3) {
loop_28:
                    temp_v0_3 = var_a0_2->unk0;
                    if (temp_v0_3 != 0) {
                        if (temp_v0_3 != 1) {
                            var_v0 = var_a0_2 + 1;
                            if (temp_v0_3 == 2) {
                                if (var_a0_2->unk1 == 4) {
                                    var_s0->unk50 = (s32) ((var_a0_2->unk2 << 8) | var_a0_2->unk3);
                                    var_v0 = var_a0_2 + 1;
                                    goto block_33;
                                }
                            } else {
block_33:
                                if (((u32) var_v0 < (u32) temp_a1_3) && ((u8) var_a0_2->unk1 >= 2U)) {
                                    var_a0_2 += var_a0_2->unk1 - 1;
                                    goto block_36;
                                }
                            }
                        } else {
block_36:
                            var_a0_2 += 1;
                            if ((u32) var_a0_2 < (u32) temp_a1_3) {
                                goto loop_28;
                            }
                        }
                    }
                }
            }
            var_s3 = D_1AC60[var_s0->unk28](var_s0, temp_s1, var_s2, var_s3);
            if ((var_s0->unk2C & 0xF000) && ((var_s0->unk68 == 0) || (var_s0->unk3C > 0))) {
                func_13928(var_s0);
            }
        } else {
            func_135B8(var_s0, temp_s1);
        }
        if ((var_s0->unk28 == 0) && !(var_s0->unk2C & 0x20000)) {
            func_12A50(var_s0);
            var_a0 = var_s3;
        } else {
            func_0D7CC(var_s0 + 0xC4);
            func_0FEF0();
            var_a0 = var_s3;
        }
    }
    func_09EBC(var_a0);
}

/* 0x156a8, 436 bytes */
void func_156A8(void) {
    ? *temp_s1;
    ? *var_s0;
    s32 temp_v0_10;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    u16 temp_v0;
    void *temp_a0;
    void *temp_s0;
    void *var_a0;
    void *var_a0_2;

    func_128A4();
    var_a0 = saved_reg_gp->unk-7A20;
    temp_v0 = saved_reg_gp->unk-7A22 + 0x7D;
    saved_reg_gp->unk-7A22 = temp_v0;
    saved_reg_gp->unk-7A24 = temp_v0;
    if (var_a0 != NULL) {
        do {
            var_a0->unk20 = 0;
            var_a0 = var_a0->unk0;
        } while (var_a0 != NULL);
    }
    var_s0 = saved_reg_gp->unk-7A30;
    if (var_s0 != NULL) {
        do {
            temp_v0_2 = var_s0->unkAC;
            temp_s1 = var_s0->unk4;
            temp_v0_3 = temp_v0_2 - 0x1F4;
            if (temp_v0_2 > 0) {
                var_s0->unkAC = temp_v0_3;
                if (temp_v0_3 <= 0) {
                    func_135FC(var_s0);
                }
            }
            temp_v0_4 = var_s0->unkB0;
            temp_v0_5 = temp_v0_4 - 0x1F4;
            if (temp_v0_4 > 0) {
                var_s0->unkB0 = temp_v0_5;
                if (temp_v0_5 <= 0) {
                    func_13D50(var_s0);
                }
            }
            temp_v0_6 = var_s0->unkB4;
            temp_v0_7 = temp_v0_6 - 0x1F4;
            if ((temp_v0_6 > 0) && (var_s0->unkB4 = temp_v0_7, (temp_v0_7 <= 0))) {
                func_12A50(var_s0);
                var_s0 = temp_s1;
            } else {
                temp_v0_8 = var_s0->unkB8;
                temp_v0_9 = temp_v0_8 - 0x1F4;
                if (temp_v0_8 > 0) {
                    var_s0->unkB8 = temp_v0_9;
                    if (temp_v0_9 <= 0) {
                        if (var_s0->unk30 == 0) {
                            var_s0->unk30 = -0x1F4;
                        }
                        func_0D7CC(var_s0 + 0xC4);
                        func_0FEF0();
                    }
                }
                temp_a0 = var_s0->unkD4;
                var_s0 = temp_s1;
                if (temp_a0 != NULL) {
                    temp_a0->unk20 = 1;
                }
            }
        } while (var_s0 != NULL);
    }
    var_a0_2 = saved_reg_gp->unk-7A20;
    if (var_a0_2 != NULL) {
        do {
            temp_s0 = var_a0_2->unk0;
            temp_v0_10 = var_a0_2->unk1C - 0x1F4;
            var_a0_2->unk1C = temp_v0_10;
            if (temp_v0_10 <= 0) {
                if (var_a0_2->unk20 != 0) {
                    var_a0_2->unk1C = 0x927C0;
                    var_a0_2->unk18 = (s32) var_a0_2->unk14;
                } else {
                    func_12C10(var_a0_2);
                }
            }
            var_a0_2 = temp_s0;
        } while (var_a0_2 != NULL);
    }
    saved_reg_gp->unk-7A28 = func_174F8(func_156A8, NULL, 0x1F4);
}

/* 0x1585c, 160 bytes */
void func_1585C(void) {
    s16 temp_v0;

    saved_reg_gp->unk-7AF0 = func_0B07C();
    temp_v0 = ((saved_reg_gp->unk-7B78 % 240) * 0xFA) + 0x1388;
    saved_reg_gp->unk-7A24 = temp_v0;
    saved_reg_gp->unk-7A22 = temp_v0;
    if (saved_reg_gp->unk-7A28 == NULL) {
        saved_reg_gp->unk-7A28 = func_174F8(func_156A8, NULL, 0x1F4, MULT_HI(saved_reg_gp->unk-7B78, 0x88888889));
    }
    saved_reg_gp->unk-79E4 = 0;
    saved_reg_gp->unk-79E8 = 0;
    saved_reg_gp->unk-79E0 = 0;
}

/* 0x158fc, 68 bytes */
void func_158FC(void) {
    s32 *var_a0;
    void *var_s0;

    var_s0 = saved_reg_gp->unk-7A30;
    if (var_s0 != NULL) {
        var_a0 = var_s0 + 0xC4;
        do {
            func_0D408(var_a0, 1);
            var_s0 = var_s0->unk4;
            var_a0 = var_s0 + 0xC4;
        } while (var_s0 != NULL);
    }
}

/* 0x15940, 112 bytes */
s32 func_15940(void) {
    u16 temp_a0;
    u16 temp_v0;
    void *var_v1;

    if ((u16) saved_reg_gp->unk-7A24 < 0x1388U) {
        saved_reg_gp->unk-7A24 = 0x1388U;
    }
    var_v1 = saved_reg_gp->unk-7A30;
    if (var_v1 != NULL) {
loop_3:
        temp_a0 = saved_reg_gp->unk-7A24;
        if (temp_a0 == var_v1->unk1A) {
            saved_reg_gp->unk-7A24 = (u16) (temp_a0 + 1);
            return func_15940(temp_a0);
        }
        var_v1 = var_v1->unk4;
        if (var_v1 == NULL) {
            // Duplicate return node #7. Try simplifying control flow for better match
            temp_v0 = saved_reg_gp->unk-7A24;
            saved_reg_gp->unk-7A24 = (u16) (temp_v0 + 1);
            return temp_v0 & 0xFFFF;
        }
        goto loop_3;
    }
    temp_v0 = saved_reg_gp->unk-7A24;
    saved_reg_gp->unk-7A24 = (u16) (temp_v0 + 1);
    return temp_v0 & 0xFFFF;
}

/* 0x159b0, 304 bytes */
s32 func_159B0(s32 arg0, s16 arg1, u32 arg2, s16 arg3) {
    ? *var_v0;
    ? *var_v1;
    s16 var_s0;
    s32 var_v0_2;

    var_s0 = arg1;
    if (var_s0 != -1) {
        if ((u32) (var_s0 - 1) > 0xFFFEU) {
            return -0x1F9;
        }
        goto block_4;
    }
    var_s0 = func_15940() & 0xFFFF;
block_4:
    if (arg0 == 0) {
        var_v0 = (? *)-0x1FA;
        if (arg2 != 0) {
            if (arg3 > 0) {
                var_v0_2 = arg3 > 0xFFFF;
                goto block_9;
            }
            goto block_10;
        }
        // Duplicate return node #19. Try simplifying control flow for better match
        return (s32) var_v0;
    }
    var_v0_2 = (u32) arg3 > 0xFFFFU;
block_9:
    if (var_v0_2 != 0) {
block_10:
        return -0x1FA;
    }
    if (arg0 != 0) {
        var_v1 = func_128BC(0, 0, var_s0 & 0xFFFF, arg2, arg3 & 0xFFFF);
    } else {
        var_v1 = func_12AD8(0, var_s0 & 0xFFFF, arg2, arg3 & 0xFFFF);
    }
    var_v0 = (? *)-0x1F8;
    if (var_v1 != NULL) {
        var_v0 = (? *)-0x1FB;
        if (var_v1->unk28 == 0) {
            var_v0 = var_v1;
            if (arg0 != 0) {
                var_v1->unk1C = var_s0;
                var_v1->unk20 = arg2;
                var_v1->unk24 = arg3;
                var_v1->unk2C = (s32) (var_v1->unk2C | 1);
                var_v0 = var_v1;
            }
            var_v0->unk2C = (s32) (var_v0->unk2C | 0x20000);
        }
    }
    return (s32) var_v0;
}

/* 0x15ae0, 104 bytes */
void func_15AE0(? *arg0, ? *arg1) {
    s32 temp_v1;

    arg0->unkCC = 0x28;
    arg0->unkD0 = 0x300;
    if (arg1->unk48 & 0x10) {
        temp_v1 = arg0->unkD0 | 0x400;
        arg0->unkCC = (s32) (arg0->unkCC + 0xE);
        arg0->unkD0 = temp_v1;
        if (!(arg1->unk48 & 0x80)) {
            arg0->unkD0 = (s32) (temp_v1 | 0x800);
            arg0->unkCC = (s32) (arg0->unkCC + 2);
        }
    }
}

/* 0x15b48, 388 bytes */
s32 func_15B48(? *arg0, s32 arg1) {
    ? *temp_v0;
    ? *temp_v1_2;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;

    temp_v1 = arg0->unk28;
    var_s1 = -0x1FB;
    if (temp_v1 < 2) {
        var_v0 = -0x1FB;
        if (temp_v1 >= 0) {
            if (arg0->unk2C & 1) {
                arg0->unk28 = 1;
                arg0->unk30 = 0;
                goto block_11;
            }
            temp_v0 = func_0E3E8(arg0->unk10);
            arg0->unkC = temp_v0;
            if (temp_v0 == NULL) {
                return -0x202;
            }
            var_v0 = -0x1FA;
            if (func_06EA8(temp_v0, (u8) arg0->unk10) == NULL) {
                temp_v1_2 = arg0->unkC;
                var_v0_2 = 0;
                if (temp_v1_2 != NULL) {
                    var_v0_2 = temp_v1_2->unk70;
                }
                arg0->unk14 = var_v0_2;
                temp_v0_2 = func_128A4();
                arg0->unk54 = temp_v0_2;
                arg0->unk38 = temp_v0_2;
                arg0->unk34 = temp_v0_2;
                arg0->unk28 = 2;
                arg0->unk2C = (s32) ((arg0->unk2C & ~0x80) | 0x2002);
                func_13928(arg0);
                arg0->unk30 = 0;
block_11:
                var_s1 = 0;
loop_12:
                temp_v0_3 = arg0->unk28;
                if ((temp_v0_3 != 4) && (temp_v0_3 != 7)) {
                    temp_v0_4 = func_0D558(arg0 + 0xC4, &arg1);
                    var_v0 = temp_v0_4;
                    if (temp_v0_4 >= 0) {
                        var_s1 = arg0->unk30;
                        if (var_s1 != 0) {
                            goto block_16;
                        }
                        goto loop_12;
                    }
                } else {
block_16:
                    var_v0 = var_s1;
                    if (arg0->unk28 == 3) {
                        var_v0 = var_s1;
                        if (arg0->unk30 == -0x1F5) {
                            func_13054(arg0, 4, (u16) arg0->unk38, 0U, 0);
                            arg0->unk28 = 0;
                            goto block_19;
                        }
                    }
                }
            }
            // Duplicate return node #20. Try simplifying control flow for better match
            return var_v0;
        }
        // Duplicate return node #20. Try simplifying control flow for better match
        return var_v0;
    }
block_19:
    var_v0 = var_s1;
    return var_v0;
}

/* 0x15ccc, 320 bytes */
s32 func_15CCC(? *arg0, s32 *arg1) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v0_2;

    if ((arg0 == NULL) || (temp_v0 = arg0->unk28, arg0->unk30 = 0, (temp_v0 == 0))) {
        return -0x1FC;
    }
    switch (temp_v0) {
    case 1:
    case 2:
        arg0->unk30 = -0x1FD;
        arg0->unk28 = 0;
        func_0D7CC(arg0 + 0xC4);
        func_0FEF0();
block_16:
        var_v0 = arg0->unk30;
        return var_v0;
    case 3:
    case 4:
    case 7:
        var_v0 = arg0->unk30;
        if (var_v0 == 0) {
loop_7:
            if (arg0->unk80 != 0) {
                var_v0 = func_0D558(arg0 + 0xC4, arg1);
                if (var_v0 >= 0) {
                    if (arg0->unk30 != 0) {
                        goto block_10;
                    }
                    goto loop_7;
                }
            } else {
block_10:
                var_v0 = arg0->unk30;
                if (var_v0 == 0) {
                    if (arg0->unk80 == 0) {
                        arg0->unk2C = (s32) (arg0->unk2C | 0x2010);
                        var_v0_2 = 5;
                        if (arg0->unk28 == 7) {
                            var_v0_2 = 9;
                        }
                        arg0->unk28 = var_v0_2;
                        func_13928(arg0);
                        arg0->unk2C = (s32) (arg0->unk2C | 0x400000);
                    }
                    goto block_16;
                }
            }
        }
        // Duplicate return node #17. Try simplifying control flow for better match
        return var_v0;
    default:
        return -0x1FD;
    }
}

/* 0x15e0c, 324 bytes */
s32 func_15E0C(? *arg0, s32 arg1) {
    ? *temp_v0;
    s32 var_s1;
    s32 var_v0;

    var_s1 = func_15CCC(arg0, &arg1);
    if ((var_s1 >= 0) || (var_s1 == -0x1FD)) {
        arg0->unk90 = 0;
        temp_v0 = func_09EBC(arg0->unk94);
        arg0->unk98 = temp_v0;
        arg0->unk94 = temp_v0;
        arg0->unk2C = (s32) (arg0->unk2C | 0x200000);
        if ((arg0->unk30 == 0) && (arg0->unk28 != 0xA)) {
loop_5:
            if (arg0->unk28 != 0) {
                var_s1 = func_0D558(arg0 + 0xC4, &arg1);
                if (var_s1 >= 0) {
                    if ((arg0->unk30 != 0) || (arg0->unk28 == 0xA)) {
                        goto block_9;
                    }
                    goto loop_5;
                }
            } else {
                goto block_9;
            }
        } else {
block_9:
            var_s1 = arg0->unk30;
        }
    }
    var_v0 = -0x1F5;
    switch (var_s1) {                               // irregular
    case -500:
        func_168C8(arg0, -0x1F5);
        // fallthrough
    default:
        var_v0 = var_s1;
        if (arg0 != NULL) {
            if (arg0->unk28 == 0) {
                func_12A50(arg0);
                return var_s1;
            }
            func_129F0(arg0);
            var_v0 = var_s1;
            // Duplicate return node #18. Try simplifying control flow for better match
            return var_v0;
        }
    case -501:
        return var_v0;
    }
}

/* 0x15f50, 1608 bytes */
s32 func_15F50(? *arg0, u8 *arg1, s32 arg2, s32 *arg3, s32 arg4) {
    s32 sp10;
    ? **temp_v0_8;
    ? *temp_a0_3;
    ? *temp_a1;
    ? *temp_s1;
    ? *temp_v0_10;
    ? *temp_v0_2;
    ? *temp_v0_4;
    ? *temp_v0_5;
    ? *temp_v0_6;
    ? *temp_v0_7;
    ? *temp_v0_9;
    ? *temp_v1;
    ? *var_s1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a2;
    s32 var_fp;
    s32 var_s3;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s5;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u8 *var_s7;

    var_s7 = arg1;
    var_s6 = arg2;
    var_fp = 0;
    sp10 = 0;
    if (arg3 != NULL) {
        sp10 = (*arg3 * 0x10) & 0x20;
    }
    var_s3 = -0x1FC;
    if (arg0 != NULL) {
        arg0->unk30 = 0;
loop_4:
        var_s3 = -0x1FC;
        if ((arg0 != NULL) && (temp_v0 = arg0->unk28, (temp_v0 != 0)) && (var_s3 = arg0->unk30, (var_s3 == 0))) {
            switch (temp_v0) {
            case 1:
                arg0->unk2C = (s32) (arg0->unk2C & ~1);
                if (arg0->unk1A == 0) {
                    var_s3 = -0x1F9;
                    goto block_74;
                }
                temp_a0 = arg0->unk10;
                var_s3 = -0x1FA;
                if (temp_a0 != 0) {
                    var_v0 = -0x1F5;
                    if (arg0->unk18 != 0) {
                        temp_v0_2 = func_0E3E8(temp_a0);
                        arg0->unkC = temp_v0_2;
                        if (temp_v0_2 == NULL) {
                            return -0x202;
                        }
                        var_v0 = -0x1FA;
                        if (func_06EA8(temp_v0_2, (u8) arg0->unk10) == NULL) {
                            temp_v1 = arg0->unkC;
                            var_v0_2 = 0;
                            if (temp_v1 != NULL) {
                                var_v0_2 = temp_v1->unk70;
                            }
                            arg0->unk14 = var_v0_2;
                            temp_v0_3 = func_128A4();
                            arg0->unk54 = temp_v0_3;
                            arg0->unk38 = temp_v0_3;
                            arg0->unk34 = temp_v0_3;
                            arg0->unk28 = 2;
                            arg0->unk2C = (s32) ((arg0->unk2C & ~0x80) | 0x2002);
                            func_13928(arg0);
                        case 4:
                        case 7:
                            if (arg0->unk28 == 4) {
                                func_15AE0(arg0, arg0->unkC);
                            }
                            if (arg0->unk2C & 0x400000) {
                                var_s3 = -0x1FD;
                                if (var_s6 <= 0) {
                                    goto loop_73;
                                }
                                goto block_74;
                            }
loop_73:
                            var_s3 = arg0->unk30;
                            if (var_s3 != 0) {
                                goto block_74;
                            }
                            var_v0 = -0x1F5;
                            if (var_s6 > 0) {
                                if (sp10 != 0) {
                                    temp_v0_4 = func_09E30(var_s7, (u16) var_s6);
                                    if (temp_v0_4 != NULL) {
                                        temp_v0_4->unkC = 0x20;
                                        var_s1 = arg0->unk80;
                                        var_s4 = arg0->unk38 - arg0->unk34;
                                        if (var_s1 != NULL) {
loop_32:
                                            var_s4 -= var_s1->unk14 - var_s1->unk10;
                                            if (var_s4 >= 0) {
                                                var_s1 = var_s1->unk0;
                                                if (var_s1 != NULL) {
                                                    goto loop_32;
                                                }
                                            }
                                            if (var_s1 != NULL) {
loop_35:
                                                if (var_s1->unkC & 0x20) {
                                                    var_s1 = var_s1->unk0;
                                                    if (var_s1 != NULL) {
                                                        goto loop_35;
                                                    }
                                                }
                                                if (var_s1 != NULL) {
                                                    temp_v0_5 = var_s1->unk4;
                                                    temp_v0_4->unk4 = temp_v0_5;
                                                    if (temp_v0_5 != NULL) {
                                                        *temp_v0_5 = temp_v0_4;
                                                    } else {
                                                        arg0->unk80 = temp_v0_4;
                                                    }
                                                    temp_v0_4->unk0 = var_s1;
                                                    var_s1->unk4 = temp_v0_4;
                                                } else {
                                                    goto block_42;
                                                }
                                            } else {
                                                goto block_42;
                                            }
                                        } else {
block_42:
                                            temp_v0_6 = arg0->unk84;
                                            temp_v0_4->unk4 = temp_v0_6;
                                            if (temp_v0_6 != NULL) {
                                                temp_v0_6->unk0 = temp_v0_4;
                                            } else {
                                                arg0->unk80 = temp_v0_4;
                                            }
                                            temp_v0_4->unk0 = NULL;
                                            arg0->unk84 = temp_v0_4;
                                        }
                                        arg0->unk7C = (s32) (arg0->unk7C + var_s6);
                                        arg0->unk2C = (s32) (arg0->unk2C | 0x2000);
                                        func_13928(arg0);
                                        var_fp = var_s6;
                                    } else {
                                        goto block_22;
                                    }
                                    goto block_74;
                                }
                                if ((arg0->unk7C + arg0->unk88) >= arg0->unk78) {
loop_48:
                                    if ((arg0->unk30 == 0) && ((arg0->unk7C + arg0->unk88) >= arg0->unk78)) {
                                        var_s3 = func_0D558(arg0 + 0xC4, &arg4);
                                        var_v0 = -0x1F5;
                                        if (var_s3 >= 0) {
                                            goto loop_48;
                                        }
                                        goto block_75;
                                    }
                                    goto loop_4;
                                }
                                var_s3 = arg0->unk30;
                                var_v0 = -0x1F5;
                                if (var_s3 == 0) {
                                    temp_v1_2 = arg0->unk78 - arg0->unk7C;
                                    var_s4_2 = temp_v1_2;
                                    if (var_s6 < temp_v1_2) {
                                        var_s4_2 = var_s6;
                                    }
                                    var_s5 = 0;
                                    if (var_s3 < var_s4_2) {
loop_56:
                                        temp_a0_2 = arg0->unk50;
                                        temp_v1_3 = var_s4_2 - var_s5;
                                        var_a2 = temp_a0_2;
                                        if (temp_v1_3 < temp_a0_2) {
                                            var_a2 = temp_v1_3;
                                        }
                                        temp_s1 = arg0->unk84;
                                        if (temp_s1 != NULL) {
                                            temp_v1_4 = temp_s1->unk14 - temp_s1->unk10;
                                            if (temp_a0_2 >= (var_a2 + temp_v1_4)) {
                                                temp_v0_7 = func_09E30(NULL, arg0->unkCC + (temp_v1_4 + 0x14) + var_a2, var_a2);
                                                if (temp_v0_7 != NULL) {
                                                    temp_v0_7->unk10 = (s32) (temp_v0_7->unk10 + arg0->unkCC);
                                                    temp_v0_7->unk14 = (? *) (temp_v0_7->unk14 + arg0->unkCC);
                                                    temp_v0_7->unkC = (s32) (temp_v0_7->unkC | arg0->unkD0);
                                                    temp_a0_3 = temp_s1->unk10;
                                                    func_0A990(temp_a0_3, temp_v0_7->unk14, temp_s1->unk14 - temp_a0_3);
                                                    temp_a1 = temp_v0_7->unk14 + (temp_s1->unk14 - temp_s1->unk10);
                                                    temp_v0_7->unk14 = temp_a1;
                                                    func_0A990((? *) var_s7, temp_a1, var_a2);
                                                    temp_v0_7->unk14 = (? *) (temp_v0_7->unk14 + var_a2);
                                                    temp_v0_8 = temp_s1->unk4;
                                                    temp_v0_7->unk4 = temp_v0_8;
                                                    if (temp_v0_8 != NULL) {
                                                        *temp_v0_8 = temp_v0_7;
                                                    } else {
                                                        arg0->unk80 = temp_v0_7;
                                                    }
                                                    arg0->unk84 = temp_v0_7;
                                                    func_09EBC(temp_s1);
                                                    var_s7 = &var_s7[var_a2];
                                                    var_fp += var_a2;
                                                    var_s6 -= var_a2;
                                                    goto block_71;
                                                }
                                                goto block_22;
                                            }
                                            goto block_66;
                                        }
block_66:
                                        temp_v0_9 = func_09E30(NULL, arg0->unkCC + (var_a2 + 0x14), var_a2);
                                        if (temp_v0_9 != NULL) {
                                            temp_v0_9->unk10 = (s32) (temp_v0_9->unk10 + arg0->unkCC);
                                            temp_v0_9->unk14 = (? *) (temp_v0_9->unk14 + arg0->unkCC);
                                            temp_v0_9->unkC = (s32) (temp_v0_9->unkC | arg0->unkD0);
                                            func_0A990((? *) var_s7, temp_v0_9->unk14, var_a2);
                                            temp_v0_9->unk14 = (? *) (temp_v0_9->unk14 + var_a2);
                                            temp_v0_10 = arg0->unk84;
                                            temp_v0_9->unk4 = temp_v0_10;
                                            if (temp_v0_10 != NULL) {
                                                temp_v0_10->unk0 = temp_v0_9;
                                            } else {
                                                arg0->unk80 = temp_v0_9;
                                            }
                                            var_s7 = &var_s7[var_a2];
                                            var_fp += var_a2;
                                            var_s6 -= var_a2;
                                            arg0->unk84 = temp_v0_9;
block_71:
                                            arg0->unk7C = (s32) (arg0->unk7C + var_a2);
                                            var_s5 += var_a2;
                                            if (var_s5 >= var_s4_2) {
                                                goto block_72;
                                            }
                                            goto loop_56;
                                        }
block_22:
                                        var_s3 = -0x1F8;
                                        goto block_74;
                                    }
block_72:
                                    arg0->unk2C = (s32) (arg0->unk2C | 0x2000);
                                    func_13928(arg0);
                                    goto loop_73;
                                }
                                goto block_75;
                            }
                            goto block_75;
                        }
                        // Duplicate return node #85. Try simplifying control flow for better match
                        return var_v0;
                    }
                    goto block_75;
                }
                goto block_74;
            case 2:
            case 3:
                var_s3 = func_0D558(arg0 + 0xC4, &arg4);
                var_v0 = -0x1F5;
                if (var_s3 >= 0) {
                    goto loop_4;
                }
                goto block_75;
            default:
                var_s3 = -0x1FD;
                goto block_74;
            }
        } else {
            goto block_74;
        }
    } else {
block_74:
        var_v0 = -0x1F5;
block_75:
        if (var_s3 != -0x1F5) {
            if (arg0 != NULL) {
                arg0->unkB8 = 0;
            }
            if (arg3 != NULL) {
                var_v1 = (sp10 != 0) * 2;
                if (var_s3 == -0x1F4) {
                    var_v1 |= 8;
                }
                *arg3 = var_v1;
            }
            if ((var_s3 == 0) || (var_v0 = var_s3, (var_s3 == -0x1F4))) {
                var_v0 = var_fp;
            }
        }
        return var_v0;
    }
}

/* 0x16598, 816 bytes */
s32 func_16598(? *arg0, u8 *arg1, s32 arg2, s32 *arg3, s32 arg4) {
    u32 sp18;
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *var_a0;
    ? *var_a0_2;
    s32 temp_v0;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a2;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0;
    s32 var_v1;
    u8 *var_s5;

    var_s3 = 0;
    var_s4 = 0;
    var_s5 = arg1;
    var_s2 = arg2;
    sp18 = 0;
    if (arg0 != NULL) {
        arg0->unk30 = 0;
    }
loop_3:
    if ((arg0 == NULL) || (temp_v1 = arg0->unk28, (temp_v1 == 0))) {
        var_s1 = -0x1FC;
        if (arg0 != NULL) {
            temp_v0 = arg0->unk30;
            if (temp_v0 != 0) {
                var_s1 = temp_v0;
            }
        }
        goto block_39;
    }
    var_s1 = arg0->unk30;
    var_v0 = -0x1F5;
    if (var_s1 == 0) {
        if (temp_v1 > 0) {
            var_a0 = arg0 + 0xC4;
            if (temp_v1 >= 4) {
                if (temp_v1 < 8) {
                    if (arg0->unkA0 != 0) {
                        if (var_s3 > 0) {
                            temp_v0_2 = func_09E30(arg1, (u16) var_s3);
                            var_a0_2 = arg0 + 0xA0;
                            if (temp_v0_2 != NULL) {
                                temp_v0_2->unkC = sp18;
                                temp_v0_3 = arg0->unk94;
                                temp_v0_2->unk0 = temp_v0_3;
                                if (temp_v0_3 != NULL) {
                                    temp_v0_3->unk4 = temp_v0_2;
                                } else {
                                    arg0->unk98 = temp_v0_2;
                                }
                                temp_v0_2->unk4 = 0;
                                arg0->unk94 = temp_v0_2;
                                arg0->unk90 = (s32) (arg0->unk90 + var_s3);
                                goto block_19;
                            }
                        } else {
block_19:
                            var_a0_2 = arg0 + 0xA0;
                        }
                        var_s3 = func_0A0D4(var_a0_2, (? *) arg1, arg2, &sp18, 1);
                        arg0->unk9C = (s32) (arg0->unk9C - var_s3);
                        sp18 |= 0x20;
                        goto block_36;
                    }
loop_21:
                    if ((var_s2 > 0) && !(sp18 & 8)) {
                        var_a2 = arg0->unk90;
                        if (var_a2 == 0) {
                            temp_v1_2 = arg0->unk2C;
                            if (!(temp_v1_2 & 0x100)) {
                                if (var_s4 != 0) {
                                    arg0->unk2C = (s32) (temp_v1_2 | 0x8000);
                                    func_13928(arg0);
                                    var_s4 = 0;
                                }
                                if ((1 == 0) || (var_v0 = -0x1F5, (var_s3 <= 0))) {
                                    var_a0 = arg0 + 0xC4;
                                    goto block_30;
                                }
                            } else {
                                goto block_36;
                            }
                        } else {
                            if (var_s2 < var_a2) {
                                var_a2 = var_s2;
                            }
                            temp_v0_4 = func_0A0D4(arg0 + 0x94, (? *) var_s5, var_a2, &sp18, 0);
                            var_s5 = &var_s5[temp_v0_4];
                            var_s3 += temp_v0_4;
                            var_s2 -= temp_v0_4;
                            var_s4 = 1;
                            arg0->unk90 = (s32) (arg0->unk90 - temp_v0_4);
                            goto loop_21;
                        }
                    } else {
block_36:
                        var_v0 = -0x1F5;
                        if (var_s4 != 0) {
                            temp_v1_3 = arg0->unk2C;
                            var_v0 = -0x1F5;
                            if (!(temp_v1_3 & 0x100)) {
                                arg0->unk2C = (s32) (temp_v1_3 | 0x8000);
                                func_13928(arg0);
                                goto block_39;
                            }
                        }
                    }
                } else {
                    goto block_35;
                }
            } else {
block_30:
                var_s1 = func_0D558(var_a0, &arg4);
                var_v0 = -0x1F5;
                if (var_s1 >= 0) {
                    goto loop_3;
                }
            }
        } else {
block_35:
            var_s1 = -0x1FD;
block_39:
            var_v0 = -0x1F5;
        }
    }
    if (var_s1 != -0x1F5) {
        if (arg0 != NULL) {
            arg0->unkB8 = 0;
        }
        if (arg3 != NULL) {
            var_v1 = (sp18 >> 4) & 2;
            if (arg0 != NULL) {
                if ((arg0->unk2C & 0x100) && (arg0->unk90 == 0)) {
                    var_v1 |= 4;
                }
            }
            if (var_s1 == -0x1F4) {
                var_v1 |= 8;
            }
            if (var_s1 == -0x1F5) {
                var_v1 |= 0x20;
            }
            *arg3 = var_v1;
        }
        if ((var_s1 == 0) || (var_v0 = var_s1, (var_s1 == -0x1F4))) {
            var_v0 = var_s3;
        }
    }
    return var_v0;
}

/* 0x168c8, 220 bytes */
s32 func_168C8(? *arg0, s32 arg1) {
    s32 var_s1;
    u32 temp_v1;

    var_s1 = 0;
    if (arg0 != NULL) {
        func_129B4();
        func_129F0(arg0);
        temp_v1 = arg0->unk28;
        arg0->unk30 = arg1;
        switch (temp_v1) {
        case 0:
            var_s1 = -0x1FC;
            break;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            if (arg1 == -0x1F5) {
                func_13054(arg0, 4, (u16) arg0->unk38, 0U, 0);
            case 1:
            case 2:
                if (arg1 != -0x1F5) {
                    goto block_7;
                }
            } else {
block_7:
                arg0->unk30 = -0x1FE;
            }
        case 8:
        case 9:
        case 10:
            arg0->unk28 = 0U;
            break;
        }
        func_0D7CC(arg0 + 0xC4);
        func_0FEF0();
        return var_s1;
    }
    return -0x1FC;
}

/* 0x169a4, 32 bytes */
void func_169A4(void) {
    func_168C8((? *)-0x1F5);
}

/* 0x169c4, 328 bytes */
s32 func_169C4(? *arg0, ? *arg1) {
    u32 temp_v1;

    func_0ADF4(arg1, 0x4C);
    arg1->unk0 = arg0;
    arg1->unk4 = 1;
    arg1->unk8 = (s32) arg0->unk90;
    arg1->unkC = (s32) (arg0->unk7C + arg0->unk88);
    func_0A990(arg0 + 0x14, arg1 + 0x14, 4);
    arg1->unk20 = (s32) arg0->unk1A;
    func_0A990(arg0 + 0x10, arg1 + 0x28, 4);
    arg1->unk34 = (s32) arg0->unk18;
    temp_v1 = arg0->unk28;
    switch (temp_v1) {
    case 0:
        arg1->unk38 = 1;
        break;
    case 1:
        arg1->unk38 = 4;
        break;
    case 2:
        arg1->unk38 = 5;
        break;
    case 3:
        arg1->unk38 = 6;
        break;
    case 4:
        arg1->unk38 = 7;
        break;
    case 5:
        arg1->unk38 = 8;
        break;
    case 6:
        arg1->unk38 = 9;
        break;
    case 7:
        arg1->unk38 = 0xA;
        break;
    case 8:
        arg1->unk38 = 0xB;
        break;
    case 9:
        arg1->unk38 = 0xC;
        break;
    case 10:
        arg1->unk38 = 0xD;
        break;
    default:
        arg1->unk38 = 0;
        break;
    }
    return 1;
}

/* 0x16b0c, 608 bytes */
s32 func_16B0C(? *arg0, s32 arg1, ? *arg2, u32 arg3) {
    u32 sp10;
    ? *var_s0;
    ? *var_s2;
    s32 var_v0;
    u32 temp_a1;
    u32 temp_a1_2;
    u32 var_s1;
    u32 var_v0_2;
    u32 var_v0_3;
    u32 var_v1;

    var_s1 = arg3;
    var_s2 = arg2;
    switch (arg1) {                                 // irregular
    case 2:
        var_v0 = -0x200;
        if (var_s1 == 4) {
            *var_s2 = ((u32) arg0->unk2C >> 0x12) & 1;
            return 0;
        }
        return var_v0;
    case 3:
        if (var_s1 != 4) {
block_5:
            return -0x200;
        }
        if (*var_s2 & 1) {
            var_v0_2 = arg0->unk2C | 0x40000;
        } else {
            var_v0_2 = arg0->unk2C & 0xFFFBFFFF;
        }
        arg0->unk2C = var_v0_2;
        if (*arg2 & 2) {
            var_v0_3 = arg0->unk2C | 0x80000;
        } else {
            var_v0_3 = arg0->unk2C & 0xFFF7FFFF;
        }
        arg0->unk2C = var_v0_3;
        return 0;
    case 12:
        var_v0 = -0x200;
        if (var_s1 == 4) {
            var_v1 = arg0->unk78;
block_24:
            *var_s2 = (? *) var_v1;
            return 0;
        }
        // Duplicate return node #42. Try simplifying control flow for better match
        return var_v0;
    case 13:
        var_v0 = -0x200;
        if (var_s1 == 4) {
            var_v0 = -0x201;
            if (arg0->unk28 == 0) {
                temp_a1 = *var_s2;
                sp10 = temp_a1;
                if (temp_a1 <= 0xFFFFU) {
                    arg0->unk78 = temp_a1;
                    return 0;
                }
                goto block_5;
            }
        }
        // Duplicate return node #42. Try simplifying control flow for better match
        return var_v0;
    case 14:
        var_v0 = -0x200;
        if (var_s1 == 4) {
            var_v1 = arg0->unk8C;
            goto block_24;
        }
        // Duplicate return node #42. Try simplifying control flow for better match
        return var_v0;
    case 15:
        var_v0 = -0x200;
        if (var_s1 == 4) {
            var_v0 = -0x201;
            if (arg0->unk28 == 0) {
                temp_a1_2 = *var_s2;
                sp10 = temp_a1_2;
                if (temp_a1_2 <= 0xFFFFU) {
                    arg0->unk8C = temp_a1_2;
                    return 0;
                }
                goto block_5;
            }
        }
        // Duplicate return node #42. Try simplifying control flow for better match
        return var_v0;
    case 16:
        var_v0 = -0x200;
        if (var_s1 == 4) {
            sp10 = *var_s2;
            return func_15CCC(arg0, (s32 *) &sp10);
        }
        // Duplicate return node #42. Try simplifying control flow for better match
        return var_v0;
    default:
        var_v0 = -0x200;
        if (arg1 == 1) {
            if (arg0 != NULL) {
                var_v0 = -0x200;
                if (var_s1 >= 0x4CU) {
                    return func_169C4(arg0, var_s2);
                }
                // Duplicate return node #42. Try simplifying control flow for better match
                return var_v0;
            }
            var_s0 = saved_reg_gp->unk-7A30;
            sp10 = 0;
            if (var_s0 != NULL) {
loop_38:
                if ((s32) var_s1 > 0) {
                    var_v0 = func_169C4(var_s0, var_s2);
                    var_s2 += 0x4C;
                    if (var_v0 >= 0) {
                        var_s1 -= 0x4C;
                        var_s0 = var_s0->unk4;
                        sp10 += 1;
                        if (var_s0 == NULL) {
                            goto block_41;
                        }
                        goto loop_38;
                    }
                    // Duplicate return node #42. Try simplifying control flow for better match
                    return var_v0;
                }
                goto block_5;
            }
block_41:
            var_v0 = (s32) sp10;
            // Duplicate return node #42. Try simplifying control flow for better match
            return var_v0;
        }
        // Duplicate return node #42. Try simplifying control flow for better match
        return var_v0;
    }
}

/* 0x16d6c, 328 bytes */
s32 func_16D6C(void *arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;

    var_a3 = 0;
    if (arg1 & 1) {
        if ((arg0->unk90 > 0) || (arg0->unk2C & 0x100000) || (temp_v0 = arg0->unk28, (temp_v0 == 0)) || (var_v0 = arg1 & 2, ((temp_v0 < 7) == 0))) {
            var_a3 = 1;
            arg0->unk2C = (s32) (arg0->unk2C & 0xFFEFFFFF);
            goto block_6;
        }
    } else {
block_6:
        var_v0 = arg1 & 2;
    }
    var_v0_2 = arg1 & 4;
    if (var_v0 != 0) {
        var_v0_2 = arg1 & 4;
        if (arg0->unk9C > 0) {
            var_a3 |= 2;
        }
    }
    if (var_v0_2 != 0) {
        temp_v1 = arg0->unk28;
        if ((temp_v1 == 4) || (var_v0_3 = arg1 & 0x200, (temp_v1 == 7))) {
            var_v0_3 = arg1 & 0x200;
            if ((arg0->unk7C + arg0->unk88) < arg0->unk78) {
                var_a3 |= 4;
                goto block_15;
            }
        }
    } else {
block_15:
        var_v0_3 = arg1 & 0x200;
    }
    var_v0_4 = arg1 & 0x400;
    if ((var_v0_3 != 0) && ((arg0->unk80 == 0) || ((temp_v1_2 = arg0->unk28, var_v0_4 = arg1 & 0x400, (((u32) (temp_v1_2 - 3) < 2U) == 0)) && (var_v0_4 = arg1 & 0x400, (temp_v1_2 != 7))))) {
        var_a3 |= 0x200;
        var_v0_4 = arg1 & 0x400;
    }
    if ((var_v0_4 != 0) && ((temp_a0 = arg0->unk28, (((u32) (temp_a0 - 1) < 2U) != 0)) || (temp_a0 == 0xA) || (temp_a0 == 0))) {
        var_a3 |= 0x400;
    }
    return var_a3;
}

/* 0x16eb4, 172 bytes */
void func_16EB4(? *arg0) {
    ? *temp_s1;
    ? *var_s0;

    var_s0 = saved_reg_gp->unk-7A30;
    if (var_s0 != NULL) {
        do {
            temp_s1 = var_s0->unk4;
            if (arg0 == var_s0->unkC) {
                func_12C10(var_s0->unkD4);
                var_s0->unkC = 0;
                var_s0->unk30 = -0x1F7;
                if (var_s0->unk28 != 0xA) {
                    var_s0->unk28 = 0;
                    func_0D7CC(var_s0 + 0xC4);
                    var_s0 = temp_s1;
                    func_0FEF0();
                } else {
                    func_12A50(var_s0);
                    goto block_6;
                }
            } else {
block_6:
                var_s0 = temp_s1;
            }
        } while (var_s0 != NULL);
    }
}

/* 0x16f60, 108 bytes */
s32 func_16F60(void) {
    u32 sp10;
    s32 sp18;
    s32 sp1C;

    GetSystemTime(&sp10);
    SysClock2USec(&sp10, &sp18, &sp1C);
    return (sp18 * 0x3E8) + ((sp1C + 0x1F4) / 1000);
}

/* 0x16fcc, 32 bytes */
s32 func_16FCC(void *arg0) {
    arg0->unk8 = 0;
    func_0D83C();
    return 0;
}

/* 0x16fec, 1024 bytes */
void func_16FEC(void) {
    u32 sp10;
    u32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 *temp_v0_7;
    s32 temp_a0;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a3;
    s32 var_s0;
    s32 var_s2;
    s8 *temp_v0_10;
    u32 temp_a0_2;
    u32 temp_a0_3;
    u32 temp_v0_2;
    u32 temp_v0_3;
    u32 temp_v0_8;
    u32 temp_v0_9;

    var_s2 = 0;
    sp20 = -1;
loop_1:
    temp_v0 = func_0D558((? *) D_1DCF0, &sp20);
    if (temp_v0 < 0) {
        sceInetPrintf("inet: sleep_wchans (%d)\n", (s8 *) temp_v0);
    }
    GetSystemTime(&sp18);
    if (D_1DCF0[2] != 0) {
        CancelAlarm(func_16FCC, D_1DCF0);
        D_1DCF0[2] = 0;
    }
    var_a1 = 0;
    if (var_s2 != 0) {
        temp_v1 = sp1C - sp14;
        sp1C = temp_v1;
        if (sp18 < sp10) {
            sp1C = temp_v1 - 1;
        }
        sp18 -= sp10;
        SysClock2USec(&sp18, &sp24, &sp28, sp10);
        var_a1 = (sp24 * 0x3E8) + ((sp28 + 0x1F4) / 1000);
        if (var_a1 <= 0) {
            var_a1 = 0;
        }
    }
    var_s0 = D_1DCF0[3];
    if (var_s0 != 0) {
loop_11:
        temp_a3 = var_a1 >> 0x1F;
        if (var_a1 > 0) {
            temp_v1_2 = var_s0->unkC;
            if ((temp_a3 < temp_v1_2) || ((temp_v1_2 == temp_a3) && ((u32) var_a1 < (u32) var_s0->unk8))) {
                temp_v0_2 = var_s0->unk8;
                var_s0->unk8 = (u32) (temp_v0_2 - var_a1);
                var_s0->unkC = (s32) ((var_s0->unkC - temp_a3) - (temp_v0_2 < (u32) var_a1));
            } else {
                temp_v0_3 = var_s0->unk8;
                var_s0->unk8 = 0U;
                var_s0->unkC = 0;
                var_a1 -= temp_v0_3;
            }
            var_s0 = var_s0->unk0;
            if (var_s0 != 0) {
                goto loop_11;
            }
        }
loop_23:
        temp_s0 = D_1DCF0[3];
        if (temp_s0 != 0) {
            temp_v0_4 = temp_s0->unkC;
            if (temp_v0_4 <= 0) {
                if ((temp_v0_4 == 0) && (temp_s0->unk8 != 0)) {

                } else {
                    temp_v0_5 = temp_s0->unk0;
                    D_1DCF0[3] = temp_v0_5;
                    if (temp_v0_5 != 0) {
                        temp_s0->unk0->unk4 = 0;
                    } else {
                        D_1DCF0[4] = 0;
                    }
                    temp_s0->unk10(temp_s0->unk14);
                    temp_s0->unk0 = (void *) D_1DCF0[5];
                    D_1DCF0[5] = temp_s0;
                    goto loop_23;
                }
            }
        }
    }
loop_46:
    temp_s0_2 = D_1DCF0[6];
    if (temp_s0_2 != 0) {
        temp_v0_6 = temp_s0_2->unk0;
        D_1DCF0[6] = temp_v0_6;
        if (temp_v0_6 != 0) {
            temp_v0_6->unk4 = 0;
        } else {
            D_1DCF0[7] = 0;
        }
        var_a3 = D_1DCF0[3];
loop_33:
        if (var_a3 != 0) {
            temp_a0 = var_a3->unkC;
            temp_v1_3 = temp_s0_2->unkC;
            if ((temp_v1_3 < temp_a0) || ((temp_a0 == temp_v1_3) && ((u32) temp_s0_2->unk8 < (u32) var_a3->unk8))) {
                if (var_a3 != 0) {
                    temp_v0_7 = var_a3->unk4;
                    temp_s0_2->unk4 = temp_v0_7;
                    if (temp_v0_7 != NULL) {
                        *temp_v0_7 = temp_s0_2;
                    } else {
                        D_1DCF0[3] = temp_s0_2;
                    }
                    temp_s0_2->unk0 = var_a3;
                    temp_v0_8 = var_a3->unk8;
                    var_a3->unk4 = (s32 *) temp_s0_2;
                    temp_a0_2 = temp_s0_2->unk8;
                    var_a3->unk8 = (u32) (temp_v0_8 - temp_a0_2);
                    var_a3->unkC = (s32) ((var_a3->unkC - temp_s0_2->unkC) - (temp_v0_8 < temp_a0_2));
                } else {
                    goto block_42;
                }
            } else {
                temp_v0_9 = temp_s0_2->unk8;
                temp_a0_3 = var_a3->unk8;
                temp_s0_2->unk8 = (u32) (temp_v0_9 - temp_a0_3);
                temp_s0_2->unkC = (s32) ((temp_s0_2->unkC - var_a3->unkC) - (temp_v0_9 < temp_a0_3));
                var_a3 = var_a3->unk0;
                goto loop_33;
            }
        } else {
block_42:
            temp_s0_2->unk4 = (s32 *) D_1DCF0[4];
            if (D_1DCF0[4] != 0) {
                *D_1DCF0[4] = temp_s0_2;
            } else {
                D_1DCF0[3] = temp_s0_2;
            }
            D_1DCF0[4] = temp_s0_2;
            temp_s0_2->unk0 = 0;
        }
        goto loop_46;
    }
    var_s2 = 0;
    if (D_1DCF0[3] == 0) {
        goto loop_1;
    }
    var_a1_2 = D_1DCF0[3]->unk8;
    if (var_a1_2 >= 0x3E9) {
        var_a1_2 = 0x3E8;
    }
    USec2SysClock(var_a1_2 * 0x3E8, &sp18);
    GetSystemTime(&sp10);
    var_s2 = 1;
    temp_v0_10 = SetAlarm(&sp18, func_16FCC, D_1DCF0);
    if (temp_v0_10 == NULL) {
        D_1DCF0[2] = 1;
        goto loop_1;
    }
    sceInetPrintf("inet: SetAlarm (%d)\n", temp_v0_10);
}

/* 0x173ec, 268 bytes */
? *func_173EC(void (*arg0)(? *, s32, s8 *), ? *arg1, s32 arg2, s32 arg3) {
    s32 var_s0;
    s32 var_v0;

    if (arg3 < 0) {
        sceInetPrintf("timeout: delta=%d\n");
        return NULL;
    }
    var_s0 = D_1DCF0[5];
    if (var_s0 == 0) {
        var_s0 = func_0A5DC(0x18);
        if (var_s0 == 0) {
            var_v0 = var_s0;
            if (saved_reg_gp->unk-7B80 & 1) {
                sceInetPrintf(D_1A938);
                return (? *) var_s0;
            }
            // Duplicate return node #11. Try simplifying control flow for better match
            return (? *) var_v0;
        }
        goto block_7;
    }
    D_1DCF0[5] = *var_s0;
block_7:
    var_s0->unk8 = arg2;
    var_s0->unkC = arg3;
    var_s0->unk10 = arg0;
    var_s0->unk14 = arg1;
    var_s0->unk4 = (s32) D_1DCF0[7];
    if (D_1DCF0[7] != 0) {
        *D_1DCF0[7] = var_s0;
    } else {
        D_1DCF0[6] = var_s0;
    }
    var_s0->unk0 = 0;
    D_1DCF0[7] = var_s0;
    func_0D7CC((? *) D_1DCF0);
    var_v0 = var_s0;
    return (? *) var_v0;
}

/* 0x174f8, 284 bytes */
? *func_174F8(void (*arg0)(? *, s32, s8 *), ? *arg1, s32 arg2) {
    s32 temp_v1;
    s32 var_s0;
    s32 var_v0;

    temp_v1 = arg2 >> 0x1F;
    if (temp_v1 < 0) {
        sceInetPrintf("timeout: delta=%d\n", (s8 *) arg2, (u8) temp_v1);
        return NULL;
    }
    var_s0 = D_1DCF0[5];
    if (var_s0 == 0) {
        var_s0 = func_0A5DC(0x18);
        if (var_s0 == 0) {
            var_v0 = var_s0;
            if (saved_reg_gp->unk-7B80 & 1) {
                sceInetPrintf(D_1A938);
                return (? *) var_s0;
            }
            // Duplicate return node #11. Try simplifying control flow for better match
            return (? *) var_v0;
        }
        goto block_7;
    }
    D_1DCF0[5] = *var_s0;
block_7:
    var_s0->unk8 = arg2;
    var_s0->unkC = temp_v1;
    var_s0->unk10 = arg0;
    var_s0->unk14 = arg1;
    var_s0->unk4 = (s32) D_1DCF0[7];
    if (D_1DCF0[7] != 0) {
        *D_1DCF0[7] = var_s0;
    } else {
        D_1DCF0[6] = var_s0;
    }
    var_s0->unk0 = 0;
    D_1DCF0[7] = var_s0;
    func_0D7CC((? *) D_1DCF0);
    var_v0 = var_s0;
    return (? *) var_v0;
}

/* 0x17614, 284 bytes */
? *func_17614(? *arg0, s32 arg1, s32 arg2) {
    ? *temp_a3;
    ? *temp_v0_2;
    ? *temp_v0_4;
    ? *temp_v1;
    s32 temp_t2;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a1;
    s32 var_a2;
    s32 var_v0;
    u32 temp_a0;
    u32 temp_v0_3;

    var_a1 = arg1;
    var_a2 = arg2;
    if (arg0 != NULL) {
        var_v0 = D_1DCF0[6];
        if (var_v0 != 0) {
loop_2:
            if (arg0 == var_v0) {
                temp_v1 = arg0->unk0;
                temp_v0 = arg0->unk4;
                if (temp_v1 != NULL) {
                    temp_v1->unk4 = temp_v0;
                } else {
                    D_1DCF0[7] = temp_v0;
                }
                temp_v1_2 = arg0->unk4;
                temp_v0_2 = arg0->unk0;
                if (temp_v1_2 != 0) {
                    *temp_v1_2 = temp_v0_2;
                } else {
                    D_1DCF0[6] = (s32) temp_v0_2;
                }
                arg0->unk0 = (? *) D_1DCF0[5];
                D_1DCF0[5] = (s32) arg0;
                return NULL;
            }
            var_v0 = *var_v0;
            if (var_v0 == 0) {
                goto block_11;
            }
            goto loop_2;
        }
block_11:
        temp_a3 = arg0->unk0;
        temp_t2 = arg0->unk4;
        if (temp_a3 != NULL) {
            temp_a0 = arg0->unk8;
            var_a1 = arg0->unkC;
            temp_v0_3 = temp_a3->unk8 + temp_a0;
            var_a2 = temp_v0_3 < temp_a0;
            temp_a3->unk8 = temp_v0_3;
            temp_a3->unkC = (s32) (temp_a3->unkC + var_a1 + var_a2);
            arg0->unk0->unk4 = temp_t2;
        } else {
            D_1DCF0[4] = temp_t2;
        }
        temp_v1_3 = arg0->unk4;
        temp_v0_4 = arg0->unk0;
        if (temp_v1_3 != 0) {
            *temp_v1_3 = temp_v0_4;
        } else {
            D_1DCF0[3] = (s32) temp_v0_4;
        }
        arg0->unk0 = (? *) D_1DCF0[5];
        D_1DCF0[5] = (s32) arg0;
        func_0D7CC((? *) D_1DCF0, var_a1, var_a2, temp_a3);
        // Duplicate return node #18. Try simplifying control flow for better match
        return NULL;
    }
    return NULL;
}

/* 0x17730, 40 bytes */
void func_17730(void) {
    func_0ADF4((? *) D_1DCF0, 0x20);
}

/* 0x17758, 96 bytes */
void func_17758(void) {
    if (D_1DCF0[2] != 0) {
        CancelAlarm(func_16FCC, D_1DCF0);
        D_1DCF0[2] = 0;
    }
    func_0D408(D_1DCF0, 1);
    func_0ADF4((? *) D_1DCF0, 0x20);
}

/* 0x177c0, 200 bytes */
? *func_177C0(s8 *arg0, s16 arg1, s32 arg2, s16 arg3) {
    ? *temp_v0;
    ? *temp_v0_2;

    temp_v0 = func_0A5DC(0x58);
    if (temp_v0 == NULL) {
        return NULL;
    }
    func_0ADF4(temp_v0, 0x58);
    temp_v0->unk0 = (? *) &D_1AC90;
    temp_v0->unk14 = arg2;
    temp_v0->unk1C = arg3;
    temp_v0->unk18 = arg0;
    temp_v0->unk1E = arg1;
    temp_v0->unkC = 0;
    temp_v0->unk20 = 0x800000;
    func_08CA8(temp_v0 + 0x3C);
    temp_v0_2 = saved_reg_gp->unk-7A14;
    temp_v0->unk8 = temp_v0_2;
    if (temp_v0_2 != NULL) {
        temp_v0_2->unk4 = temp_v0;
    } else {
        saved_reg_gp->unk-7A18 = temp_v0;
    }
    temp_v0->unk4 = 0;
    saved_reg_gp->unk-7A14 = temp_v0;
    return temp_v0;
}

/* 0x17888, 200 bytes */
void func_17888(? *arg0) {
    ? *temp_s0;
    ? *var_s1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;

    func_0D408(arg0 + 0x34, 0);
    var_s1 = arg0->unk28;
    arg0->unk30 = func_17614(arg0->unk30);
    if (var_s1 != NULL) {
        do {
            temp_s0 = var_s1->unk0;
            func_09EBC(var_s1->unk14);
            func_0A7B0(var_s1);
            var_s1 = temp_s0;
        } while (var_s1 != NULL);
    }
    temp_v1 = arg0->unk4;
    temp_v0 = arg0->unk8;
    if (temp_v1 != NULL) {
        temp_v1->unk8 = temp_v0;
    } else {
        saved_reg_gp->unk-7A14 = temp_v0;
    }
    temp_v1_2 = arg0->unk8;
    temp_v0_2 = arg0->unk4;
    if (temp_v1_2 != NULL) {
        temp_v1_2->unk4 = temp_v0_2;
    } else {
        saved_reg_gp->unk-7A18 = temp_v0_2;
    }
    arg0->unk0 = NULL;
    func_08CC0(arg0 + 0x3C);
    func_0A7B0(arg0);
}

/* 0x17950, 284 bytes */
? *func_17950(? *arg0, s8 *arg1, u16 arg2, s32 arg3, u16 arg4) {
    ? *var_s0;
    s32 temp_a1;
    s32 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;

    var_s0 = saved_reg_gp->unk-7A18;
    if (var_s0 != NULL) {
loop_2:
        temp_v0 = var_s0->unk18;
        if (((arg1 == temp_v0) || (temp_v0 == 0)) && ((temp_v0_2 = var_s0->unk1E, ((arg2 & 0xFFFF) == temp_v0_2)) || (temp_v0_2 == 0)) && ((temp_a1 = var_s0->unk14, (arg3 == temp_a1)) || (temp_a1 == 0) || ((arg0 != NULL) && (func_06EA8(arg0, (u8) temp_a1) != NULL))) && ((temp_v0_3 = var_s0->unk1C, ((arg4 & 0xFFFF) == temp_v0_3)) || (temp_v0_3 == 0))) {
            return var_s0;
        }
        var_s0 = var_s0->unk4;
        if (var_s0 == NULL) {
            goto block_14;
        }
        goto loop_2;
    }
block_14:
    return func_177C0(arg1, arg2 & 0xFFFF, arg3, arg4 & 0xFFFF);
}

/* 0x17a6c, 292 bytes */
void func_17A6C(? *arg0, s32 arg1, u8 arg3, s32 arg4, u16 arg5) {
    ? *temp_v0;
    ? *var_s0;
    s32 var_a3;
    s8 *temp_s5;
    void *temp_v1;
    void *temp_v1_2;

    temp_s5 = func_0D1C0();
    var_s0 = func_0E488();
    if (var_s0 != NULL) {
loop_2:
        if ((var_s0->unk48 & 0x16) == 0x16) {
            temp_v0 = func_0A464(arg0);
            var_a3 = 0;
            if (temp_v0 == NULL) {
                temp_v1 = var_s0->unk1A0;
                temp_v1->unk48 = (s32) (temp_v1->unk48 + 1);
            } else {
                temp_v1_2 = var_s0->unk1A0;
                temp_v1_2->unk40 = (s32) (temp_v1_2->unk40 + 1);
                if (var_s0 != NULL) {
                    var_a3 = var_s0->unk70;
                }
                func_17B90(var_s0, temp_v0, arg1, var_a3, arg3 & 0xFFFF, arg4, arg5 & 0xFFFF);
                goto block_8;
            }
        } else {
block_8:
            var_s0 = var_s0->unk0;
            if (var_s0 != NULL) {
                goto loop_2;
            }
        }
    }
    func_0D21C(temp_s5);
    func_09EBC(arg0);
}

/* 0x17b90, 640 bytes */
void func_17B90(? *arg0, ? *arg1, s32 arg2, u8 arg3, u16 arg4, s8 *arg5, u16 arg6) {
    ? *temp_v0_3;
    u16 temp_t0;
    u16 temp_t0_2;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_4;
    u16 temp_v1_5;
    void *temp_a3;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1_3;

    if ((arg0 == NULL) && (arg5 == (s8 *)-1)) {
        func_17A6C(arg1, arg2, arg3, arg4 & 0xFFFF, (u16) arg5, arg6 & 0xFFFF);
        return;
    }
    temp_v0 = arg0->unk1A0;
    temp_v0->unk40 = (s32) (temp_v0->unk40 + 1);
    if (arg1->unkC & 0x2000) {
        temp_a3 = arg1->unk10;
        temp_v0_2 = temp_a3 - 8;
        arg1->unk10 = temp_v0_2;
        temp_a3->unk-8 = arg4;
        temp_v0_2->unk2 = arg6;
        temp_v0_2->unk6 = 0;
        temp_v0_2->unk4 = (u16) (arg1->unk14 - (u16) arg1->unk10);
        temp_v1 = temp_a3->unk-8;
        temp_a3->unk-8 = (u16) (((temp_v1 << 8) & 0xFF00) | (temp_v1 >> 8));
        temp_v1_2 = temp_v0_2->unk2;
        temp_t0 = temp_v0_2->unk4;
        temp_v0_2->unk2 = (u16) (((temp_v1_2 << 8) & 0xFF00) | (temp_v1_2 >> 8));
        temp_v0_2->unk4 = (u16) (((temp_t0 << 8) & 0xFF00) | (temp_t0 >> 8));
        temp_v0_2->unk6 = (s16) ~func_06200(0x11, arg3, arg5, arg1);
        goto block_8;
    }
    temp_v0_3 = func_09E30(NULL, 8U);
    if (temp_v0_3 == NULL) {
        func_09EBC(arg1);
        temp_v1_3 = arg0->unk1A0;
        temp_v1_3->unk48 = (s32) (temp_v1_3->unk48 + 1);
        return;
    }
    temp_s0 = temp_v0_3->unk14;
    temp_s0->unk0 = arg4;
    temp_s0->unk2 = arg6;
    temp_s0->unk6 = 0;
    temp_s0->unk4 = (u16) ((arg1->unk14 - (u16) arg1->unk10) + 8);
    temp_v0_3->unk0 = arg1;
    temp_v0_3->unk14 = (void *) (temp_v0_3->unk14 + 8);
    arg1->unk4 = arg1;
    temp_v1_4 = temp_s0->unk0;
    temp_t0_2 = temp_s0->unk2;
    temp_s0->unk0 = (u16) (((temp_v1_4 << 8) & 0xFF00) | (temp_v1_4 >> 8));
    temp_v1_5 = temp_s0->unk4;
    temp_s0->unk2 = (u16) (((temp_t0_2 << 8) & 0xFF00) | (temp_t0_2 >> 8));
    temp_s0->unk4 = (u16) (((temp_v1_5 << 8) & 0xFF00) | (temp_v1_5 >> 8));
    temp_s0->unk6 = (s16) ~func_06200(0x11, arg3, arg5, temp_v0_3);
block_8:
    func_0709C(arg0, arg3, arg5, 0x11U, 0);
}

/* 0x17e10, 580 bytes */
? *func_17E10(? *arg0, ? *arg1, s32 arg2, s8 *arg3, s32 arg4, s32 arg5, ? *arg6) {
    ? *temp_s0;
    ? *temp_v0;
    ? *temp_v0_2;
    ? *temp_v0_3;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v1;
    void *temp_v1_2;

    temp_a0 = arg1->unk20;
    temp_v1 = arg6->unk14 - arg6->unk10;
    if (temp_a0 < temp_v1) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7AA0, 0xBCU, "udp_recv_one - too big");
        }
        goto block_19;
    }
    if (temp_a0 < (arg1->unk24 + temp_v1)) {
loop_4:
        temp_s0 = arg1->unk28;
        if (temp_s0 != NULL) {
            temp_v0 = temp_s0->unk0;
            arg1->unk28 = temp_v0;
            if (temp_v0 != NULL) {
                temp_s0->unk0->unk4 = 0;
            } else {
                arg1->unk2C = NULL;
            }
            func_09EBC(temp_s0->unk14);
            func_0A7B0(temp_s0);
            if (arg1->unk20 < (arg1->unk24 + (arg6->unk14 - arg6->unk10))) {
                goto loop_4;
            }
        }
        if ((arg1->unk20 < (arg1->unk24 + (arg6->unk14 - arg6->unk10))) && (arg1->unk28 == NULL)) {
            arg1->unk24 = 0;
        }
    }
    temp_v0_2 = func_0A5DC(0x18);
    if (temp_v0_2 == NULL) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7AA0, 0xC7U, "udp_recv_one - no space");
        }
block_19:
        temp_v1_2 = arg0->unk1A0;
        temp_v1_2->unk44 = (s32) (temp_v1_2->unk44 + 1);
        return func_09EBC(arg6);
    }
    temp_v0_2->unk8 = arg2;
    temp_v0_2->unkC = arg3;
    temp_v0_2->unk10 = (s16) arg4;
    temp_v0_2->unk14 = arg6;
    temp_v0_2->unk12 = (s16) arg5;
    temp_v0_3 = arg1->unk2C;
    temp_v0_2->unk4 = temp_v0_3;
    if (temp_v0_3 != NULL) {
        *temp_v0_3 = temp_v0_2;
    } else {
        arg1->unk28 = temp_v0_2;
    }
    temp_v0_2->unk0 = NULL;
    arg1->unk2C = temp_v0_2;
    temp_a1 = arg6->unk10;
    arg1->unk24 = (s32) (arg1->unk24 + (arg6->unk14 - temp_a1));
    func_0D7CC(arg1 + 0x34, temp_a1);
    func_0FEF0();
    return NULL;
}

/* 0x18054, 1436 bytes */
void func_18054(? *arg0, u8 arg1, s8 *arg2, ? *arg4) {
    ? *temp_v0_5;
    ? *var_s1;
    ? *var_s1_2;
    ? *var_v0;
    ? *var_v0_2;
    s32 temp_a0_3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1_5;
    s32 var_s3;
    s8 *var_a1;
    s8 *var_a1_2;
    u16 temp_a0_2;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 temp_v1_8;
    u16 temp_v1_9;
    u8 var_a2;
    u8 var_a2_2;
    void *temp_a0;
    void *temp_a1;
    void *temp_v1;
    void *temp_v1_10;
    void *var_s0;
    void *var_s0_2;

    temp_a0 = arg0->unk1A0;
    temp_a0->unk3C = (s32) (temp_a0->unk3C + 1);
    if (saved_reg_gp->unk-79F0 >= saved_reg_gp->unk-79FC) {
        var_a2 = 0xE5;
        if (saved_reg_gp->unk-7B80 & 1) {
            var_a1 = saved_reg_gp - 0x7AA0;
            goto block_24;
        }
        goto block_68;
    }
    temp_v1 = arg4->unk10;
    if ((u32) (arg4->unk14 - temp_v1) < 8U) {
        var_a2_2 = 0xE7;
        if (saved_reg_gp->unk-7B80 & 1) {
            var_a1_2 = saved_reg_gp - 0x7AA0;
            goto block_13;
        }
        goto block_68;
    }
    if ((temp_v1->unk6 != 0) && ((func_06200(0x11, arg1, arg2, arg4) & 0xFFFF) != 0xFFFF)) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7AA0, 0xEAU, "udp_rcv - bad sum");
        }
        goto block_68;
    }
    temp_v1_2 = temp_v1->unk0;
    temp_a0_2 = temp_v1->unk2;
    temp_v1->unk0 = (u16) (((temp_v1_2 << 8) & 0xFF00) | (temp_v1_2 >> 8));
    temp_v1_3 = temp_v1->unk4;
    temp_v1->unk2 = (u16) (((temp_a0_2 << 8) & 0xFF00) | (temp_a0_2 >> 8));
    temp_v1->unk4 = (u16) (((temp_v1_3 << 8) & 0xFF00) | (temp_v1_3 >> 8));
    temp_a1 = arg4->unk10;
    temp_v1_4 = temp_v1->unk4;
    temp_a0_3 = arg4->unk14 - temp_a1;
    if (temp_a0_3 < (s32) temp_v1_4) {
        var_a2_2 = 0xED;
        if (saved_reg_gp->unk-7B80 & 1) {
            var_a1_2 = saved_reg_gp - 0x7AA0;
block_13:
            sceInetPrintf("# ERR # %s:%d: %s\n", var_a1_2, var_a2_2, "udp_rcv - bad len");
        }
        goto block_68;
    }
    if ((s32) temp_v1_4 < temp_a0_3) {
        arg4->unk14 = (void *) (temp_a1 + temp_v1_4);
    }
    arg4->unk10 = (void *) (arg4->unk10 + 8);
    if ((temp_v1->unk2 == 0) || (temp_v1->unk0 == 0)) {
        if (saved_reg_gp->unk-7B80 & 1) {
            sceInetPrintf("# ERR # %s:%d: %s\n", saved_reg_gp - 0x7AA0, 0xF2U, &D_1A9D0);
        }
        goto block_68;
    }
    if (func_06E70(arg0, (u8) arg2) <= 0) {
        var_s1 = func_17950(arg0, arg2, temp_v1->unk2, (s32) arg1, (u16) (s32) temp_v1->unk0);
        if (var_s1 == NULL) {
            var_a2 = 0xF7;
            if (saved_reg_gp->unk-7B80 & 1) {
                var_a1 = saved_reg_gp - 0x7AA0;
block_24:
                sceInetPrintf("# ERR # %s:%d: %s\n", var_a1, var_a2, "udp_rcv - no space");
            }
            goto block_68;
        }
        temp_v1_5 = var_s1->unkC;
        if (temp_v1_5 != 2) {
            if (temp_v1_5 == 0) {
                func_17888(var_s1);
            }
            func_04B68(arg0, temp_v1->unk2, (? *) temp_v1->unk0, arg4);
            return;
        }
        goto block_64;
    }
    var_s1_2 = saved_reg_gp->unk-7A18;
    var_s3 = 0;
    if (var_s1_2 != NULL) {
        do {
            temp_v0 = var_s1_2->unk18;
            if (((temp_v0 == 0) || (temp_v0 == arg2)) && ((temp_v1_6 = var_s1_2->unk1E, (temp_v1_6 == 0)) || (temp_v1_6 == temp_v1->unk2)) && ((temp_v0_2 = var_s1_2->unk14, (temp_v0_2 == 0)) || (temp_v0_2 == arg1)) && ((temp_v1_7 = var_s1_2->unk1C, (temp_v1_7 == 0)) || (temp_v1_7 == temp_v1->unk0))) {
                var_s0 = var_s1_2->unk50;
                if (var_s0 != NULL) {
loop_39:
                    if ((arg2 == var_s0->unk8) && ((var_v0 = func_088AC(var_s0->unkC), (var_v0 != NULL)) || (var_v0 = func_0E3E8(var_s0->unk8), (var_v0 != NULL))) && (arg0 == var_v0)) {
                        var_s3 += 1;
                    } else {
                        var_s0 = var_s0->unk0;
                        if (var_s0 != NULL) {
                            goto loop_39;
                        }
                    }
                }
            }
            var_s1_2 = var_s1_2->unk4;
        } while (var_s1_2 != NULL);
    }
    if (var_s3 > 0) {
        var_s1 = saved_reg_gp->unk-7A18;
        if (var_s1 != NULL) {
loop_48:
            temp_v0_3 = var_s1->unk18;
            if (((temp_v0_3 == 0) || (temp_v0_3 == arg2)) && ((temp_v1_8 = var_s1->unk1E, (temp_v1_8 == 0)) || (temp_v1_8 == temp_v1->unk2)) && ((temp_v0_4 = var_s1->unk14, (temp_v0_4 == 0)) || (temp_v0_4 == arg1)) && ((temp_v1_9 = var_s1->unk1C, (temp_v1_9 == 0)) || (temp_v1_9 == temp_v1->unk0))) {
                var_s0_2 = var_s1->unk50;
                if (var_s0_2 != NULL) {
loop_57:
                    if ((arg2 == var_s0_2->unk8) && ((var_v0_2 = func_088AC(var_s0_2->unkC), (var_v0_2 != NULL)) || (var_v0_2 = func_0E3E8(var_s0_2->unk8), (var_v0_2 != NULL))) && (arg0 == var_v0_2)) {
                        if (var_s3 >= 2) {
                            temp_v0_5 = func_0A464(arg4);
                            if (temp_v0_5 != NULL) {
                                func_17E10(arg0, var_s1, (s32) arg1, arg2, (s32) temp_v1->unk0, (s32) temp_v1->unk2, temp_v0_5);
                            }
                            goto block_66;
                        }
block_64:
                        func_17E10(arg0, var_s1, (s32) arg1, arg2, (s32) temp_v1->unk0, (s32) temp_v1->unk2, arg4);
                        return;
                    }
                    var_s0_2 = var_s0_2->unk0;
                    if (var_s0_2 == NULL) {
                        goto block_66;
                    }
                    goto loop_57;
                }
            }
block_66:
            var_s1 = var_s1->unk4;
            if (var_s1 == NULL) {
                goto block_67;
            }
            goto loop_48;
        }
        goto block_67;
    }
block_68:
    temp_v1_10 = arg0->unk1A0;
    temp_v1_10->unk44 = (s32) (temp_v1_10->unk44 + 1);
block_67:
    func_09EBC(arg4);
}

/* 0x185f0, 20 bytes */
void func_185F0(void) {
    saved_reg_gp->unk-7A14 = 0;
    saved_reg_gp->unk-7A18 = 0;
    saved_reg_gp->unk-7A10 = 0;
}

/* 0x18604, 68 bytes */
void func_18604(void) {
    s32 *var_a0;
    void *var_s0;

    var_s0 = saved_reg_gp->unk-7A18;
    if (var_s0 != NULL) {
        var_a0 = var_s0 + 0x34;
        do {
            func_0D408(var_a0, 1);
            var_s0 = var_s0->unk4;
            var_a0 = var_s0 + 0x34;
        } while (var_s0 != NULL);
    }
}

/* 0x18648, 112 bytes */
s32 func_18648(void) {
    u16 temp_a0;
    u16 temp_v0;
    void *var_v1;

    if ((u16) saved_reg_gp->unk-7A10 < 0x1388U) {
        saved_reg_gp->unk-7A10 = 0x1388U;
    }
    var_v1 = saved_reg_gp->unk-7A18;
    if (var_v1 != NULL) {
loop_3:
        temp_a0 = saved_reg_gp->unk-7A10;
        if (temp_a0 == var_v1->unk1E) {
            saved_reg_gp->unk-7A10 = (u16) (temp_a0 + 1);
            return func_18648(temp_a0);
        }
        var_v1 = var_v1->unk4;
        if (var_v1 == NULL) {
            // Duplicate return node #7. Try simplifying control flow for better match
            temp_v0 = saved_reg_gp->unk-7A10;
            saved_reg_gp->unk-7A10 = (u16) (temp_v0 + 1);
            return temp_v0 & 0xFFFF;
        }
        goto loop_3;
    }
    temp_v0 = saved_reg_gp->unk-7A10;
    saved_reg_gp->unk-7A10 = (u16) (temp_v0 + 1);
    return temp_v0 & 0xFFFF;
}

/* 0x186b8, 188 bytes */
s32 func_186B8(s32 arg1, s32 arg2, u32 arg3) {
    ? *temp_v0;
    s32 var_t0;
    s32 var_v0;

    var_t0 = arg1;
    if (var_t0 != -1) {
        if ((u32) (var_t0 - 1) > 0xFFFEU) {
            return -0x1F9;
        }
        goto block_4;
    }
    var_t0 = func_18648() & 0xFFFF;
block_4:
    if (arg3 > 0xFFFFU) {
        return -0x1FA;
    }
    temp_v0 = func_17950(NULL, NULL, var_t0 & 0xFFFF, arg2, (u16) (arg3 & 0xFFFF));
    var_v0 = -0x1F8;
    if (temp_v0 != NULL) {
        if (temp_v0->unkC == 0) {
            temp_v0->unkC = 1;
            return (s32) temp_v0;
        }
        var_v0 = -0x1FB;
        // Duplicate return node #10. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x18774, 36 bytes */
s32 func_18774(void *arg0) {
    if (arg0->unkC == 1) {
        arg0->unkC = 2;
        return 0;
    }
    return -0x1FB;
}

/* 0x18798, 52 bytes */
s32 func_18798(void *arg0) {
    s32 var_v0;

    var_v0 = -0x1FC;
    if (arg0->unkC == 2) {
        func_17888();
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x187cc, 1004 bytes */
s32 func_187CC(void *arg0, ? *arg1, s32 arg2, s32 arg4, s32 arg5) {
    s32 sp20;
    s32 sp24;
    s32 sp28;
    ? *temp_a1;
    ? *temp_s0_2;
    ? *temp_v0;
    ? *temp_v0_2;
    ? *var_s2;
    ? *var_s5;
    s32 temp_s4;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s1;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_s6;
    u16 temp_t0;
    u16 temp_v1_2;
    u16 temp_v1_3;
    void *temp_s0;
    void *var_s3;

    sp20 = 0;
    sp24 = 0;
    sp28 = 0x40;
    var_s5 = NULL;
    if (arg0->unkC != 2) {
        return -0x1FC;
    }
    var_v0 = -0x1F9;
    if (arg0->unk1E != 0) {
        var_v0 = -0x1FA;
        if (arg4 != 0) {
            if (arg5 == 0) {
                return -0x1FA;
            }
            if ((arg4 & 0xF0000000) == 0xE0000000) {
                temp_s0 = arg0 + 0x3C;
                var_s5 = func_088AC(arg0->unk3C);
                if ((var_s5 != NULL) || (var_s5 = func_0E3E8(arg4), var_v0 = -0x202, (var_s5 != NULL))) {
                    var_v0 = -0x202;
                    if (var_s5->unk48 & 0x400) {
                        sp28 = temp_s0->unk4;
                        sp24 = temp_s0->unk8;
                        goto block_15;
                    }
                }
                // Duplicate return node #42. Try simplifying control flow for better match
                return var_v0;
            }
            if (arg4 != -1) {
                var_s5 = func_0E3E8(arg4);
                if (var_s5 == NULL) {
                    return -0x202;
                }
            }
block_15:
            var_s7 = 0;
            if (var_s5 != NULL) {
                var_s7 = var_s5->unk70;
            }
loop_40:
            if (sp20 >= arg2) {
                var_v0 = sp20;
                // Duplicate return node #42. Try simplifying control flow for better match
                return var_v0;
            }
            temp_s4 = arg2 - sp20;
            if (saved_reg_gp->unk-79F0 < saved_reg_gp->unk-79FC) {
                var_v0_2 = 0;
                if (var_s5 != NULL) {
                    var_v0_2 = var_s5->unk84;
                }
                if (var_v0_2 <= 0) {
                    var_v0_2 = 0x5DC;
                }
                if (var_s5 != NULL) {
                    var_s0 = 0x1C;
                    if ((var_v0_2 - 0x1C) >= temp_s4) {
                        temp_v1 = var_s5->unk48;
                        var_s1 = 0x2200;
                        if (temp_v1 & 0x10) {
                            var_s0 = 0x2A;
                            var_s1 = 0x2600;
                            if (!(temp_v1 & 0x80)) {
                                var_s0 = 0x2C;
                                var_s1 = 0x2E00;
                            }
                        }
                        var_s2 = func_09E30(NULL, var_s0 + temp_s4);
                        if (var_s2 != NULL) {
                            temp_v0 = var_s2->unk14 + var_s0;
                            var_s2->unk14 = temp_v0;
                            var_s2->unkC = (s32) (var_s2->unkC | var_s1);
                            var_s2->unk10 = (s32) (var_s2->unk10 + var_s0);
                            func_0A990(arg1, temp_v0, temp_s4);
                            var_s2->unk14 = (? *) (var_s2->unk14 + temp_s4);
                            goto block_31;
                        }
                        goto block_14;
                    }
                }
                var_s2 = func_09E30((u8 *) arg1, (u16) temp_s4);
                var_v0 = -0x1F8;
                if (var_s2 != NULL) {
block_31:
                    if (sp24 != 0) {
                        var_s3 = arg0->unk50;
                        if (var_s3 != NULL) {
                            temp_s6 = temp_s4 + 8;
                            do {
                                if (arg4 == var_s3->unk8) {
                                    temp_v0_2 = func_09E30(NULL, temp_s6);
                                    if (temp_v0_2 != NULL) {
                                        temp_s0_2 = temp_v0_2->unk14;
                                        temp_s0_2->unk0 = (u16) arg0->unk1E;
                                        temp_s0_2->unk4 = temp_s6;
                                        temp_s0_2->unk6 = 0;
                                        temp_s0_2->unk2 = (u16) arg5;
                                        temp_a1 = temp_v0_2->unk14 + 8;
                                        temp_v0_2->unk14 = temp_a1;
                                        func_0A990(arg1, temp_a1, temp_s4);
                                        temp_v0_2->unk14 = (? *) (temp_v0_2->unk14 + temp_s4);
                                        temp_v1_2 = temp_s0_2->unk0;
                                        temp_t0 = temp_s0_2->unk2;
                                        temp_s0_2->unk0 = (u16) (((temp_v1_2 << 8) & 0xFF00) | (temp_v1_2 >> 8));
                                        temp_v1_3 = temp_s0_2->unk4;
                                        temp_s0_2->unk2 = (u16) (((temp_t0 << 8) & 0xFF00) | (temp_t0 >> 8));
                                        temp_s0_2->unk4 = (u16) (((temp_v1_3 << 8) & 0xFF00) | (temp_v1_3 >> 8));
                                        temp_s0_2->unk6 = (s16) ~func_06200(0x11, (u8) var_s7, (s8 *) arg4, temp_v0_2);
                                        func_09EBC(func_18054(var_s5, (u8) var_s7, (u8) arg4, (u8) sp28, temp_v0_2));
                                    }
                                }
                                var_s3 = var_s3->unk0;
                            } while (var_s3 != NULL);
                        }
                    }
                    sp20 += temp_s4;
                    func_17B90(var_s5, var_s2, sp28, var_s7, (s32) arg0->unk1E, arg4, (s32) (u16) arg5);
                    arg1 += temp_s4;
                    goto loop_40;
                }
                // Duplicate return node #42. Try simplifying control flow for better match
                return var_v0;
            }
block_14:
            return -0x1F8;
        }
    }
    return var_v0;
}

/* 0x18bb8, 52 bytes */
void func_18BB8(void *arg0, s32 arg4) {
    func_187CC(arg0->unk14, (? *) arg0->unk1C, arg4);
}

/* 0x18bec, 412 bytes */
s32 func_18BEC(void *arg0, ? *arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 arg6) {
    ? *temp_a0;
    ? *temp_s3;
    ? *temp_v0;
    ? *var_a0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_v0;

    if (arg0->unkC != 2) {
        return -0x1FC;
    }
    var_s0 = 0;
    if (arg2 <= 0) {
        return 0;
    }
    arg0->unk10 = 0;
    if (arg0->unk28 == NULL) {
        var_a0 = arg0 + 0x34;
loop_6:
        var_s0 = func_0D558(var_a0, &arg6);
        if (var_s0 >= 0) {
            var_s0 = arg0->unk10;
            if (var_s0 == 0) {
                var_a0 = arg0 + 0x34;
                if (arg0->unk28 != NULL) {
                    goto block_9;
                }
                goto loop_6;
            }
        }
        goto block_26;
    }
block_9:
    var_v0 = var_s0;
    if ((var_s0 == 0) && (arg0->unk28 != NULL)) {
        temp_v0 = *arg0->unk28;
        temp_s3 = arg0->unk28->unk14;
        arg0->unk28 = temp_v0;
        if (temp_v0 != NULL) {
            (*arg0->unk28)->unk4 = 0;
        } else {
            arg0->unk2C = 0;
        }
        temp_a0 = temp_s3->unk10;
        var_s0 = 0;
        temp_v1 = temp_s3->unk14 - temp_a0;
        if (arg1 != NULL) {
            var_s0 = arg2;
            if (var_s0 > 0) {
                if (temp_v1 < var_s0) {
                    var_s0 = temp_v1;
                }
                func_0A990(temp_a0, arg1, var_s0);
            }
        }
        arg0->unk24 = (s32) (arg0->unk24 - var_s0);
        if (arg3 != NULL) {
            *arg3 = 0;
        }
        if (arg4 != NULL) {
            *arg4 = arg0->unk28->unk8;
        }
        if (arg5 != NULL) {
            *arg5 = (s32) arg0->unk28->unk10;
        }
        func_09EBC(temp_s3);
        func_0A7B0(arg0->unk28);
block_26:
        var_v0 = var_s0;
    }
    return var_v0;
}

/* 0x18d88, 44 bytes */
void func_18D88(s32 arg4) {
    func_18BEC(NULL, NULL, arg4);
}

/* 0x18db4, 88 bytes */
s32 func_18DB4(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        if (arg0->unkC == 2) {
            arg0->unk10 = arg1;
        }
        func_0D7CC(arg0 + 0x34);
        func_0FEF0();
        return 0;
    }
    return -0x1FC;
}

/* 0x18e0c, 32 bytes */
void func_18E0C(void) {
    func_18DB4((void *)-0x1F5);
}

/* 0x18e2c, 220 bytes */
s32 func_18E2C(? *arg0, ? *arg1) {
    s32 temp_v1;

    func_0ADF4(arg1, 0x4C);
    arg1->unk0 = arg0;
    arg1->unk4 = 2;
    arg1->unkC = 0;
    arg1->unk8 = (s32) arg0->unk24;
    func_0A990(arg0 + 0x18, arg1 + 0x14, 4);
    arg1->unk20 = (s32) arg0->unk1E;
    func_0A990(arg0 + 0x14, arg1 + 0x28, 4);
    arg1->unk34 = (s32) arg0->unk1C;
    temp_v1 = arg0->unkC;
    if (temp_v1 != 1) {
        if (temp_v1 < 2) {
            if (temp_v1 != 0) {
                arg1->unk38 = 0;
            } else {
                arg1->unk38 = 1;
            }
        } else if (temp_v1 != 2) {
            arg1->unk38 = 0;
        } else {
            arg1->unk38 = 3;
        }
    } else {
        arg1->unk38 = 2;
    }
    return 1;
}

/* 0x18f08, 324 bytes */
s32 func_18F08(? *arg0, s32 arg1, ? *arg2, u32 arg3) {
    ? *var_s0;
    ? *var_s3;
    s32 temp_s1;
    s32 var_s1;
    s32 var_v0;
    u32 var_s2;

    var_s2 = arg3;
    var_s3 = arg2;
    switch (arg1) {                                 // irregular
    case 12:
    case 13:
block_2:
        return -0x200;
    case 14:
        var_v0 = -0x200;
        if (var_s2 == 4) {
            *var_s3 = arg0->unk20;
            return 0;
        }
        return var_v0;
    case 15:
        var_v0 = -0x201;
        if (arg0->unkC == 1) {
            temp_s1 = *var_s3;
            if (temp_s1 >= 0) {
                arg0->unk20 = temp_s1;
                return 0;
            }
            goto block_2;
        }
        // Duplicate return node #21. Try simplifying control flow for better match
        return var_v0;
    default:
        if (arg0 != NULL) {
            return func_08D28(arg0 + 0x50, arg0 + 0x3C, arg1, (s32) var_s3, var_s2);
        }
        goto block_2;
    case 1:
        if (arg0 != NULL) {
            var_v0 = -0x200;
            if (var_s2 >= 0x4CU) {
                return func_18E2C(arg0, var_s3);
            }
            // Duplicate return node #21. Try simplifying control flow for better match
            return var_v0;
        }
        var_s0 = saved_reg_gp->unk-7A18;
        var_s1 = 0;
        if (var_s0 != NULL) {
loop_17:
            if ((s32) var_s2 > 0) {
                var_v0 = func_18E2C(var_s0, var_s3);
                var_s1 += 1;
                if (var_v0 >= 0) {
                    var_s3 += 0x4C;
                    var_s0 = var_s0->unk4;
                    var_s2 -= 0x4C;
                    if (var_s0 == NULL) {
                        goto block_20;
                    }
                    goto loop_17;
                }
                // Duplicate return node #21. Try simplifying control flow for better match
                return var_v0;
            }
            goto block_2;
        }
block_20:
        var_v0 = var_s1;
        // Duplicate return node #21. Try simplifying control flow for better match
        return var_v0;
    }
}

/* 0x1904c, 40 bytes */
s32 func_1904C(void *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 & 1) {
        var_v0 = 1;
        if (arg0->unk24 <= 0) {
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* 0x19074, 8 bytes */
void func_19074(void) {

}

/* 0x19154, 8 bytes, inet export 1, inet export 3 */
void func_19154(void) {

}

/* 0x191d8, 8 bytes, netdev export 1, netdev export 2, netdev export 3 */
void func_191D8(void) {

}
