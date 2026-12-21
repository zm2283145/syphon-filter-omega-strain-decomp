/* MODLOAD: module "Moldule_File_loader" version 2.8
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x3380 bytes, 69 functions, entry 0x0.
 * Imports:
 *   sysmem 1.1: 3:GetSysmemInternalData, 4:AllocSysMemory, 5:FreeSysMemory, 6:QueryMemSize, 9:QueryBlockTopAddress, 14:Kprintf
 *   loadcore 1.3: 3:GetLibraryEntryTable, 4:FlushIcache, 6:RegisterLibraryEntries, 8:LinkLibraryEntries, 9:UnLinkLibraryEntries, 12:QueryBootMode, 16:RegisterModule, 17:ReleaseModule, 20:AddRebootNotifyHandler, 21:SetCacheCtrl, 22:ProbeExecutableObject, 23:LoadExecutableObject, 24:SearchModuleCBByAddr, 25:ApplyElfRelSection, 26:CopyModInfo
 *   sysclib 1.4: 12:memcpy, 14:memset, 22:strcmp, 23:strcpy, 27:strlen, 30:strncpy, 41:_wmemset
 *   stdio 1.3: 4:printf
 *   ioman 1.4: 4:io_open, 5:io_close, 6:io_read, 8:io_lseek
 *   intrman 1.2: 17:CpuSuspendIntr, 18:CpuResumeIntr, 23:QueryIntrContext
 *   thbase 1.2: 4:CreateThread, 5:DeleteThread, 6:StartThread, 10:TerminateThread, 14:ChangeThreadPriority, 20:GetThreadId, 21:CheckThreadStack, 24:SleepThread
 *   thevent 1.1: 4:CreateEventFlag, 6:SetEventFlag, 10:WaitEventFlag
 *   thsemap 1.1: 4:CreateSema, 6:SignalSema, 8:WaitSema
 * Exports library "modload" 1.6 with 32 entries.
 */
? AddRebootNotifyHandler(s32 (*)(), ?, ?);          // extern
? ApplyElfRelSection(? *, ? *, u32, s32, s32);      // extern
s32 CheckThreadStack(u16, ?);                       // extern
? CopyModInfo(? *, void *);                         // extern
? FlushIcache();                                    // extern
void **GetLibraryEntryTable(s32 *);                 // extern
void *GetSysmemInternalData();                      // extern
? Kprintf(? *, s32, ? (*)(?));                      // extern
s32 LinkLibraryEntries(s32, s32);                   // extern
? LoadExecutableObject(? *, ? *);                   // extern
s32 ProbeExecutableObject();                        // extern
s32 QueryBlockTopAddress(s32);                      // extern
u8 *QueryBootMode(?);                               // extern
? RegisterModule(void *);                           // extern
? ReleaseModule(void *);                            // extern
void *SearchModuleCBByAddr(s32);                    // extern
? SetCacheCtrl(s32, s32);                           // extern
? UnLinkLibraryEntries(void *, u32);                // extern
? _wmemset(? *, ?, u32);                            // extern
? io_close(s32);                                    // extern
s32 io_lseek(?, ?, ?);                              // extern
s32 io_open(?, ?);                                  // extern
? io_read(?, ?, ?);                                 // extern
s32 SearchModuleByAddress(s32 arg0);                // static
s32 func_00B94(s8 *arg0);                           // static
s32 func_00E54(s8 *arg0);                           // static
void *func_00F20(s32 arg0);                         // static
void *func_00F74(s8 *arg0);                         // static
s32 func_00FD4(void *arg0);                         // static
s32 func_01014();                                   // static
s32 func_01188(void *arg0, s8 *arg1, s32 arg2, u32 arg3, s32 *arg4); // static
s32 func_01444(void *arg0, s8 arg1, s32 arg2, s32 arg3, u32 arg4, s32 *arg5); // static
s32 func_0173C(void *arg0);                         // static
void *func_020D4(s8 *arg0, s32 *arg1);              // static
s32 func_0224C(void *arg0, s32 arg1, s32 *arg3, s32 *); // static
? *func_022D4(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5); // static
s32 func_023EC(void *arg0, s32 arg1, s32 arg2, s32 arg3, ? *arg4, u32 arg5, s32 *arg6); // static
void *func_024A8(? *arg0, s8 arg1, u32 arg2, s32 *arg3, s32 *arg4); // static
s32 func_026F0(? *arg1, ? *arg2, s8 arg3, u32 arg4, s32 *arg5, s32 *); // static
void func_0288C(void *arg0, u16 arg1);              // static
s32 func_028C8(void *arg0, ? arg1, ? arg2, ? arg3); // static
void func_02ACC(s32 *arg1, s8 **arg2, s32 *arg3, ?); // static
? (*func_02F70(u32 arg0, u32 arg1, s32 *arg2))(u32, s32, ?, ?); // static
void func_03070(void *arg0);                        // static
s32 func_0307C(s32 *arg0);                          // static
void func_03090(void *arg0, s32);                   // static
void func_030C8(? **arg0, ? *arg1);                 // static
extern ? D_02ED0;
static ? D_036F8;                                   // unable to generate initializer: unknown type
static ? D_03718;                                   // unable to generate initializer: unknown type
static ? D_03740;
static s32 D_03744;
static s32 D_0374C;
static ? D_03750;
static ? *D_0375C;
static ? D_03580;                                   // unable to generate initializer: unknown type; const
static ? D_036A4;                                   // unable to generate initializer: unknown type; const

/* 0x00000, 352 bytes, modload export 0, module entry */
s32 func_00000(void) {
    s32 sp10;
    s32 sp14;
    s32 (*sp18)(s8 *);
    s32 sp1C;
    s32 sp20;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 var_v0;
    u8 *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    var_v0 = 1;
    if (RegisterLibraryEntries(&D_02ED0) >= 0) {
        temp_v0 = QueryBootMode(4);
        if ((temp_v0 != NULL) && (*temp_v0 == 2)) {
            AddRebootNotifyHandler(func_01014, 1, 0);
        }
        temp_v0_2 = func_00F74("System_Memory_Manager");
        if ((temp_v0_2 != NULL) && ((u16) temp_v0_2->unk8 >= 0x201U)) {
            GetSysmemInternalData()->unk8 = &D_036F8;
        }
        temp_v0_3 = func_00F74("Module_Manager");
        if (temp_v0_3 != NULL) {
            if ((u16) temp_v0_3->unk8 >= 0x205U) {
                GetLibraryEntryTable(&sp10)->unk20 = &D_036F8;
            }
        }
        sp10 = 0x02000000;
        sp18 = func_00B94;
        sp20 = 8;
        sp1C = 0x1000;
        sp14 = 0;
        D_03740.unk0 = CreateThread(&sp10);
        sp28 = 0;
        sp30 = 1;
        sp34 = 1;
        sp2C = 0;
        D_03740.unk4 = CreateSema(&sp28);
        sp38 = 0;
        sp40 = 0;
        sp3C = 0;
        D_03740.unk8 = CreateEventFlag(&sp38);
        func_03070(&D_03740 + 0x1C);
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x00160, 100 bytes, modload export 28 */
? *AllocLoadMemory(s32 arg0, s32 arg1, void *arg2) {
    ? *temp_v0;

    temp_v0 = AllocSysMemory(arg0, arg1, arg2);
    if (temp_v0 != NULL) {
        memset(temp_v0, -1, 0x20U);
        func_03070(temp_v0 + 0x10);
        temp_v0->unk18 = 0x10;
        func_030C8(&D_0375C, temp_v0);
        return temp_v0;
    }
    return NULL;
}

/* 0x001c4, 144 bytes, modload export 29 */
s32 FreeLoadMemory(void *arg0) {
    s32 sp10;
    s32 temp_s0;

    CpuSuspendIntr(&sp10);
    if (func_00FD4(arg0) != 0) {
        CpuResumeIntr(sp10);
        return -1;
    }
    if (func_0307C(arg0 + 0x10) != 0) {
        func_03090(arg0);
        temp_s0 = FreeSysMemory(arg0);
        CpuResumeIntr(sp10);
        return temp_s0;
    }
    CpuResumeIntr(sp10);
    return -0xCD;
}

/* 0x00254, 188 bytes, modload export 30 */
s32 SetModuleFlags(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 var_v0;
    void *var_v1;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        if (arg1 & ~0x40) {
            return -0xDC;
        }
        CpuSuspendIntr(&sp10);
        var_v1 = GetLibraryEntryTable()->unk10;
        if (var_v1 != NULL) {
loop_5:
            if (arg0 != var_v1->unkC) {
                var_v1 = var_v1->unk0;
                if (var_v1 == NULL) {
                    goto block_7;
                }
                goto loop_5;
            }
            var_v1->unkA = (u16) (var_v1->unkA | arg1);
            CpuResumeIntr(sp10);
            return 0;
        }
block_7:
        CpuResumeIntr(sp10);
        var_v0 = -0xCA;
        // Duplicate return node #8. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x00310, 172 bytes, modload export 19 */
s32 LoadModuleWithOption(s32 arg0, void *arg1) {
    s8 sp10;
    u8 sp11;
    u8 sp12;
    s32 sp1C;
    s32 sp20;
    s32 sp2C;
    s32 sp30;
    ? *sp40;
    s32 sp44;
    ? *var_v0_2;
    s32 var_v0;
    s8 temp_v1;

    temp_v1 = arg1->unk1;
    if ((u32) arg1->unk0 >= 3U) {
        return -0xDA;
    }
    if (((u32) (temp_v1 - 1) < 2U) || (var_v0 = -0xDB, (temp_v1 == 4))) {
        sp10 = 0;
        sp11 = (u8) arg1->unk0;
        sp1C = arg0;
        sp20 = 0;
        sp12 = (u8) arg1->unk1;
        sp2C = arg1->unk4;
        sp30 = arg1->unk8;
        var_v0_2 = arg1->unkC;
        if (var_v0_2 == NULL) {
            var_v0_2 = &D_03718;
        }
        sp40 = var_v0_2;
        sp44 = arg1->unk10;
        var_v0 = func_00E54(&sp10);
    }
    return var_v0;
}

/* 0x003bc, 96 bytes, modload export 5 */
void LoadModuleAddress(s32 arg0, s32 arg1, s32 arg2) {
    s8 sp10;
    s8 sp11;
    s8 sp12;
    s32 sp1C;
    s32 sp20;
    s32 sp2C;
    s32 sp30;
    ? *sp40;
    s32 sp44;

    sp10 = 0;
    if (arg1 != 0) {
        sp11 = 2;
    } else {
        sp11 = 0;
    }
    sp12 = 1;
    sp1C = arg0;
    sp20 = 0;
    sp2C = arg1;
    sp30 = arg2;
    sp40 = &D_03718;
    sp44 = 0;
    func_00E54(&sp10);
}

/* 0x0041c, 36 bytes, modload export 6 */
void LoadModule(void) {
    LoadModuleAddress(0, 0);
}

/* 0x00440, 76 bytes, modload export 9 */
void LoadModuleBufferAddress(s32 arg0, s32 arg1, s32 arg2) {
    s8 sp10;
    s8 sp11;
    s8 sp12;
    s32 sp1C;
    s32 sp20;
    s32 sp2C;
    s32 sp30;

    sp10 = 2;
    if (arg1 != 0) {
        sp11 = 2;
    } else {
        sp11 = 0;
    }
    sp20 = arg0;
    sp12 = 0;
    sp1C = 0;
    sp2C = arg1;
    sp30 = arg2;
    func_00E54(&sp10);
}

/* 0x0048c, 36 bytes, modload export 10 */
void LoadModuleBuffer(void) {
    LoadModuleBufferAddress(0, 0);
}

/* 0x004b0, 96 bytes, modload export 7 */
void LoadStartModule(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 sp10;
    s8 sp11;
    s8 sp12;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    ? *sp40;
    s32 sp44;

    sp10 = 3;
    sp12 = 1;
    sp1C = arg0;
    sp11 = 0;
    sp20 = 0;
    sp2C = 0;
    sp30 = 0;
    sp24 = arg1;
    sp28 = arg2;
    sp34 = arg3;
    sp40 = &D_03718;
    sp44 = 0;
    func_00E54(&sp10);
}

/* 0x00510, 64 bytes, modload export 8 */
void StartModule(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s8 sp10;
    s32 sp14;
    s32 sp1C;
    s32 sp24;
    s32 sp28;
    s32 sp34;

    sp14 = arg0;
    sp10 = 1;
    sp1C = arg1;
    sp24 = arg2;
    sp28 = arg3;
    sp34 = arg4;
    func_00E54(&sp10);
}

/* 0x00550, 180 bytes, modload export 20 */
s32 StopModule(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp24;
    s32 sp28;
    s32 sp34;
    s32 temp_v0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        temp_v0 = SearchModuleByAddress(saved_reg_ra);
        if (temp_v0 >= 0) {
            sp10 = 4;
            sp14 = arg0;
            sp18 = temp_v0;
            sp1C = 0;
            sp24 = arg1;
            sp28 = arg2;
            sp34 = arg3;
            return func_00E54(&sp10);
        }
        Kprintf("StopModule(): panic !!! call from unknown Module !!!\n");
        var_v0 = -0xD1;
        // Duplicate return node #4. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x00604, 60 bytes, modload export 21 */
void UnloadModule(s32 arg0) {
    s8 sp10;
    s32 sp14;
    s32 sp1C;
    s32 sp24;
    s32 sp28;
    s32 sp34;

    sp14 = arg0;
    sp10 = 6;
    sp1C = 0;
    sp24 = 0;
    sp28 = 0;
    sp34 = 0;
    func_00E54(&sp10);
}

/* 0x00640, 168 bytes, modload export 26 */
s32 SelfStopModule(s32 arg0, s32 arg1, s32 arg2) {
    s8 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp24;
    s32 sp28;
    s32 sp34;
    s32 temp_v0;

    if (QueryIntrContext() == 0) {
        temp_v0 = SearchModuleByAddress(saved_reg_ra);
        if (temp_v0 >= 0) {
            sp10 = 5;
            sp14 = temp_v0;
            sp18 = temp_v0;
            sp1C = 0;
            sp24 = arg0;
            sp28 = arg1;
            sp34 = arg2;
            return func_00E54(&sp10);
        }
        Kprintf("SelfStopModule(): panic !!! call from unknown Module !!!\n");
        // Duplicate return node #4. Try simplifying control flow for better match
        return -0x64;
    }
    return -0x64;
}

/* 0x006e8, 372 bytes, modload export 27 */
void SelfUnloadModule(void) {
    s8 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp24;
    s32 sp28;
    s32 sp34;
    s32 *sp38;
    s32 sp3C;
    s32 sp48;
    u32 sp4C;
    ? *var_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_a1;

    // Flowgraph is not reducible, falling back to gotos-only mode.
    if (QueryIntrContext() == 0) {
        goto block_2;
    }
    Kprintf("SelfUnloadModule(): panic !!! illegal context !!!\n");
    goto block_12;
block_2:
    temp_v0 = GetThreadId();
    if (temp_v0 >= 0) {
        goto block_4;
    }
    Kprintf("SelfUnloadModule(): panic !!! can't get ThreadID !!!\n");
    goto block_12;
block_4:
    temp_v0_2 = SearchModuleByAddress(saved_reg_ra);
    if (temp_v0_2 >= 0) {
        goto block_6;
    }
    Kprintf("SelfUnloadModule(): panic !!! call from unknown Module !!!\n");
    goto block_12;
block_6:
    sp10 = 7;
    sp14 = temp_v0_2;
    sp18 = temp_v0;
    sp1C = 0;
    sp24 = 0;
    sp28 = 0;
    sp34 = 0;
    sp38 = &sp48;
    if (temp_v0 != D_03740.unk0) {
        goto block_8;
    }
    Kprintf("SelfUnloadModule(): panic !!! Unexpected case !!!\n");
    goto block_12;
block_8:
    sp3C = D_03740.unk8;
    temp_v0_3 = WaitSema(D_03740.unk4);
    if (temp_v0_3 >= 0) {
        goto block_10;
    }
    var_a0 = "SelfUnloadModule(): panic !!! Unload fail semerror=%d !!!\n";
    var_a1 = temp_v0_3;
    goto block_11;
block_10:
    StartThread(D_03740.unk0, &sp10);
    ChangeThreadPriority(0, 0x7B);
    WaitEventFlag(D_03740.unk8, 1U, 0x11, &sp4C);
    SignalSema(D_03740.unk4);
    var_a1 = sp48;
    var_a0 = "SelfUnloadModule(): panic !!! Unload fail error=%d !!!\n";
block_11:
    Kprintf(var_a0, var_a1);
block_12:
    SleepThread();
    var_a0 = &D_03580;
    var_a1 = GetThreadId();
    goto block_11;
}

/* 0x0085c, 168 bytes, modload export 22 */
s32 SearchModuleByName(s8 *arg0) {
    s32 sp10;
    s32 temp_v1;
    s32 var_s1;
    s32 var_v0;
    void *var_s0;

    CpuSuspendIntr(&sp10);
    var_s1 = 0;
    var_s0 = GetLibraryEntryTable()->unk10;
    if (var_s0 != NULL) {
        do {
            if (strcmp(arg0, var_s0->unk4) == 0) {
                temp_v1 = var_s0->unkC;
                if (var_s1 < temp_v1) {
                    var_s1 = temp_v1;
                }
            }
            var_s0 = var_s0->unk0;
        } while (var_s0 != NULL);
    }
    CpuResumeIntr(sp10);
    var_v0 = var_s1;
    if (var_v0 == 0) {
        var_v0 = -0xCA;
    }
    return var_v0;
}

/* 0x00904, 92 bytes, modload export 23 */
s32 SearchModuleByAddress(s32 arg0) {
    s32 sp10;
    s32 var_v0;
    void *temp_s0;

    CpuSuspendIntr(&sp10);
    temp_s0 = SearchModuleCBByAddr(arg0);
    CpuResumeIntr(sp10);
    var_v0 = -0xCA;
    if (temp_s0 != NULL) {
        var_v0 = temp_s0->unkC;
    }
    return var_v0;
}

/* 0x00960, 8 bytes, modload export 11 */
s32 LoadStartKelfModule(void) {
    return -1;
}

/* 0x00968, 224 bytes, modload export 18 */
s32 GetModuleIdListByName(s8 *arg0, s32 *arg1, s32 arg2, s32 *arg3) {
    s32 sp10;
    s32 *var_s2;
    s32 var_s1;
    s32 var_s3;
    s32 var_v0;
    void *var_s0;

    var_s2 = arg1;
    var_s3 = 0;
    CpuSuspendIntr(&sp10);
    var_s1 = 0;
    var_s0 = GetLibraryEntryTable()->unk10;
    if (var_s0 != NULL) {
        do {
            var_v0 = var_s1 < arg2;
            if ((arg0 == NULL) || (var_v0 = var_s1 < arg2, (strcmp(arg0, var_s0->unk4) == 0))) {
                if (var_v0 != 0) {
                    var_s1 += 1;
                    *var_s2 = var_s0->unkC;
                    var_s2 += 4;
                }
                var_s3 += 1;
            }
            var_s0 = var_s0->unk0;
        } while (var_s0 != NULL);
    }
    CpuResumeIntr(sp10);
    if (arg3 != NULL) {
        *arg3 = var_s3;
    }
    return var_s1;
}

/* 0x00a48, 52 bytes, modload export 16 */
void GetModuleIdList(s32 *arg0, s32 arg1, s32 *arg2) {
    GetModuleIdListByName(NULL, arg0, arg1, arg2);
}

/* 0x00a7c, 280 bytes, modload export 17 */
s32 ReferModuleStatus(s32 arg0, s8 *arg1) {
    s32 sp10;
    s8 *temp_a1;
    void *var_s0;

    CpuSuspendIntr(&sp10);
    var_s0 = GetLibraryEntryTable()->unk10;
    if (var_s0 != NULL) {
loop_1:
        if (arg0 == var_s0->unkC) {
            arg1->unk0 = 0;
            temp_a1 = var_s0->unk4;
            if (temp_a1 != NULL) {
                strncpy(arg1, temp_a1, 0x38U);
            }
            arg1->unk37 = 0;
            arg1->unk38 = (u16) var_s0->unk8;
            arg1->unk3C = (s32) var_s0->unkC;
            arg1->unk3A = (u16) var_s0->unkA;
            arg1->unk40 = (s32) var_s0->unk10;
            arg1->unk44 = (s32) var_s0->unk14;
            arg1->unk48 = (s32) var_s0->unk18;
            arg1->unk4C = (s32) var_s0->unk1C;
            arg1->unk50 = (s32) var_s0->unk20;
            arg1->unk54 = (s32) var_s0->unk24;
            CpuResumeIntr(sp10);
            return 0;
        }
        var_s0 = var_s0->unk0;
        if (var_s0 == NULL) {
            goto block_6;
        }
        goto loop_1;
    }
block_6:
    CpuResumeIntr(sp10);
    return -0xCA;
}

/* 0x00b94, 704 bytes */
s32 func_00B94(s8 *arg0) {
    s32 sp18;
    s32 temp_s0_2;
    s32 temp_v0_4;
    s32 var_v1;
    s8 temp_v1;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *var_s0;

    temp_v1 = arg0->unk0;
    switch (temp_v1) {
    case 0:
        var_s0 = func_020D4(arg0, &sp18);
        ChangeThreadPriority(0, 8);
        var_v1 = sp18;
block_4:
        if (var_v1 == 0) {
            *arg0->unk28 = var_s0->unkC;
        } else {
block_14:
            *arg0->unk28 = var_v1;
        }
    default:
block_22:
        if (arg0->unk2C != 0) {
            ChangeThreadPriority(0, 1);
            SetEventFlag(arg0->unk2C, 1U);
        }
        return 0;
    case 2:
        sp18 = 0;
        var_v1 = sp18;
        var_s0 = func_024A8(arg0->unk10, arg0->unk1, arg0->unk1C, arg0->unk20, &sp18);
        goto block_4;
    case 1:
        temp_v0 = func_00F20(arg0->unk4);
        if (temp_v0 != NULL) {
            *arg0->unk28 = temp_v0->unkC;
            var_v1 = func_01188(temp_v0, arg0->unkC, arg0->unk14, arg0->unk18, arg0->unk24);
block_13:
            sp18 = var_v1;
            if (var_v1 != 0) {
                goto block_14;
            }
        } else {
block_11:
            *arg0->unk28 = -0xCA;
        }
        goto block_22;
    case 3:
        temp_s0 = func_020D4(arg0, &sp18);
        ChangeThreadPriority(0, 8);
        var_v1 = sp18;
        if (var_v1 == 0) {
            *arg0->unk28 = temp_s0->unkC;
            var_v1 = func_01188(temp_s0, arg0->unkC, arg0->unk14, arg0->unk18, arg0->unk24);
            goto block_13;
        }
        goto block_14;
        goto block_22;
    case 4:
    case 5:
        temp_v0_2 = func_00F20(arg0->unk4);
        if (temp_v0_2 == NULL) {
            goto block_11;
        }
        *arg0->unk28 = temp_v0_2->unkC;
        var_v1 = func_01444(temp_v0_2, arg0->unk0, arg0->unk8, arg0->unk14, arg0->unk18, arg0->unk24);
        goto block_13;
        goto block_22;
    case 6:
    case 7:
        temp_v0_3 = func_00F20(arg0->unk4);
        if (temp_v0_3 == NULL) {
            *arg0->unk28 = -0xCA;
        } else {
            *arg0->unk28 = temp_v0_3->unkC;
            temp_v0_4 = func_0173C(temp_v0_3);
            sp18 = temp_v0_4;
            if (temp_v0_4 != 0) {
                *arg0->unk28 = temp_v0_4;
            }
        }
        if ((arg0->unk0 == 7) && (*arg0->unk28 >= 0)) {
            temp_s0_2 = arg0->unk8;
            ChangeThreadPriority(0, 1);
            TerminateThread(temp_s0_2);
            DeleteThread(temp_s0_2);
            SignalSema(D_03744);
            return 0;
        }
        goto block_22;
    }
}

/* 0x00e54, 204 bytes */
s32 func_00E54(s8 *arg0) {
    s32 sp10;
    u32 sp14;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        var_v0 = GetThreadId();
        if (var_v0 >= 0) {
            arg0->unk28 = &sp10;
            if (var_v0 == D_03740.unk0) {
                arg0->unk2C = 0;
                func_00B94(arg0);
                goto block_6;
            }
            arg0->unk2C = (s32) D_03740.unk8;
            var_v0 = WaitSema(D_03740.unk4);
            if (var_v0 >= 0) {
                StartThread(D_03740.unk0, arg0);
                WaitEventFlag(D_03740.unk8, 1U, 0x11, &sp14);
                SignalSema(D_03740.unk4);
block_6:
                var_v0 = sp10;
            }
        }
    }
    return var_v0;
}

/* 0x00f20, 84 bytes */
void *func_00F20(s32 arg0) {
    void *var_v0;
    void *var_v1;

    var_v1 = GetLibraryEntryTable()->unk10;
    var_v0 = NULL;
    if (var_v1 != NULL) {
loop_1:
        var_v0 = var_v1;
        if (arg0 != var_v1->unkC) {
            var_v1 = var_v1->unk0;
            var_v0 = NULL;
            if (var_v1 != NULL) {
                goto loop_1;
            }
        }
    }
    return var_v0;
}

/* 0x00f74, 96 bytes */
void *func_00F74(s8 *arg0) {
    void *var_s0;
    void *var_v0;

    var_s0 = GetLibraryEntryTable()->unk10;
    var_v0 = NULL;
    if (var_s0 != NULL) {
loop_1:
        var_v0 = var_s0;
        if (strcmp(arg0, var_s0->unk4) != 0) {
            var_s0 = var_s0->unk0;
            var_v0 = NULL;
            if (var_s0 != NULL) {
                goto loop_1;
            }
        }
    }
    return var_v0;
}

/* 0x00fd4, 64 bytes */
s32 func_00FD4(void *arg0) {
    ? *var_v0;

    var_v0 = D_0375C;
    if (var_v0 != &D_0375C) {
loop_1:
        if (var_v0 == arg0) {
            return 0;
        }
        var_v0 = *var_v0;
        if (var_v0 == &D_0375C) {
            // Duplicate return node #4. Try simplifying control flow for better match
            return -1;
        }
        goto loop_1;
    }
    return -1;
}

/* 0x01014, 372 bytes */
s32 func_01014(void) {
    s32 sp10;
    s8 sp50;
    s8 sp51;
    s8 sp52;
    s32 sp5C;
    s32 sp6C;
    s32 sp70;
    ? *sp80;
    s32 sp84;
    s8 *sp88;
    s32 sp8C;
    u32 var_s1;
    u8 *temp_v0;
    u8 *temp_v0_2;
    void *var_a3;

    var_s1 = 0;
    temp_v0 = QueryBootMode(4);
    if (temp_v0 != NULL) {
        var_s1 = (u16) *temp_v0 >> 8;
    }
    temp_v0_2 = QueryBootMode(5);
    if (temp_v0_2 == NULL) {
        printf("Reboot fail! need file name argument\n");
        return 0;
    }
    memset(&sp10, 0, 0x40U);
    func_02ACC(temp_v0_2->unk4, &sp88, &sp10, 0xF);
    var_a3 = NULL;
    if (var_s1 == 0) {
        sp51 = 2;
        sp52 = 1;
        sp6C = 0x100000;
        sp70 = 0;
        sp80 = &D_03718;
        sp84 = 0;
        sp5C = sp10;
        var_a3 = func_020D4(&sp50, &sp8C);
    } else {
        sp8C = -1;
    }
    if (sp8C == 0) {
        sp8C = var_a3->unk10(sp88, &sp10, 0, var_a3);
        printf("return from updater '%s' return value = %d\n", sp10, sp8C);
        M2C_BREAK(2);
        return 0;
    }
    printf("updater '%s' can't load\n", sp10);
    M2C_BREAK(1);
    return 0;
}

/* 0x01188, 700 bytes */
s32 func_01188(void *arg0, s8 *arg1, s32 arg2, u32 arg3, s32 *arg4) {
    s8 sp10;
    s8 *sp14;
    s32 temp_s0;
    s32 temp_sp;
    s32 temp_v1_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_v0;
    s32 var_v0_2;
    s8 **var_s1;
    s8 *var_s0_2;
    u16 temp_a0;
    u32 temp_v1;
    u32 var_s0;

    var_v0 = -0xCE;
    if ((arg0->unkA & 0xF) == 1) {
        var_s0 = arg3;
        temp_v1 = var_s0 + arg2;
        var_s2 = 1;
        if (var_s0 < temp_v1) {
            do {
                var_s0 += strlen((s8 *) var_s0) + 1;
                var_s2 += 1;
            } while (var_s0 < temp_v1);
        }
        temp_sp = (sp - (((u32) (arg2 + strlen(arg1) + 8) >> 3) * 8)) - (((u32) ((var_s2 * 4) + 0xB) >> 3) * 8);
        strcpy(&sp10, arg1);
        sp10 = &sp10;
        var_s2_2 = 1;
        var_s0_2 = &(&sp10)[strlen(&sp10)].unk1;
        if (arg2 > 0) {
            sp10.unk4 = var_s0_2;
            memcpy(var_s0_2, (void *) arg3, (u32) arg2);
            var_v0_2 = 1 * 4;
            if ((u32) var_s0_2 < (u32) (sp10.unk4 + arg2)) {
                var_s1 = &sp14;
                do {
                    *var_s1 = var_s0_2;
                    var_s0_2 = &var_s0_2[strlen(var_s0_2)].unk1;
                    var_s1 += 4;
                    var_s2_2 += 1;
                } while ((u32) var_s0_2 < (u32) &sp10.unk4[arg2]);
                goto block_8;
            }
        } else {
block_8:
            var_v0_2 = var_s2_2 * 4;
        }
        (&sp10)[var_v0_2] = 0;
        arg0->unkA = (u16) ((arg0->unkA & 0xFFF0) | 2);
        temp_s0 = arg0->unk10(var_s2_2, &sp10, 0, arg0);
        ChangeThreadPriority(0, 8);
        if (arg4 != NULL) {
            *arg4 = temp_s0;
        }
        temp_v1_2 = temp_s0 & 3;
        temp_a0 = arg0->unkA & 0xFFF0;
        arg0->unkA = temp_a0;
        switch (temp_v1_2) {                        // irregular
        case 0:
            arg0->unkA = (u16) (temp_a0 | 3);
            break;
        case 2:
            arg0->unkA = (u16) (temp_a0 | 0x13);
            break;
        default:
        case 1:
            CpuSuspendIntr((s32 *) &sp10);
            UnLinkLibraryEntries(arg0->unk18, arg0->unk1C);
            if (arg0->unkA & 0x40) {
                memset(arg0->unk18, 0x4D, arg0->unk1C);
                memset(arg0->unk18 + arg0->unk1C, -1, arg0->unk20 + arg0->unk24);
            }
            ReleaseModule(arg0);
            func_0288C(arg0, arg0->unkA);
            CpuResumeIntr((s32) sp10);
            break;
        }
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x01444, 760 bytes */
s32 func_01444(void *arg0, s8 arg1, s32 arg2, s32 arg3, u32 arg4, s32 *arg5) {
    s8 sp10;
    s8 *sp14;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 var_s2;
    s32 var_v0;
    s8 **var_s1;
    s8 *var_a1;
    s8 *var_s0_2;
    u16 temp_a0;
    u16 temp_v1;
    u16 temp_v1_3;
    u16 var_v0_2;
    u16 var_v0_3;
    u32 var_s0;
    u32 var_v1;

    temp_v0 = arg0->unkA & 0xF;
    switch (temp_v0) {                              // switch 1
    case 1:                                         // switch 1
    case 2:                                         // switch 1
        return -0xCF;
    case 4:                                         // switch 1
    case 5:                                         // switch 1
        return -0xD8;
    case 6:                                         // switch 1
    case 7:                                         // switch 1
        return -0xD0;
    default:                                        // switch 1
        if (!(arg0->unkA & 0x10)) {
            return -0xD3;
        }
        var_s0 = arg4;
        if (arg1 == 4) {
            var_v1 = var_s0 + arg3;
            if (arg2 == arg0->unkC) {
                return -0xD1;
            }
            goto block_11;
        }
        var_v1 = var_s0 + arg3;
block_11:
        if (var_s0 < var_v1) {
            do {
                var_s0 += strlen((s8 *) var_s0) + 1;
            } while (var_s0 < var_v1);
        }
        var_a1 = "self";
        if (arg1 == 4) {
            var_a1 = "other";
        }
        strcpy(&sp10, var_a1);
        sp10 = &sp10;
        var_s2 = 1;
        var_s0_2 = &(&sp10)[strlen(&sp10)].unk1;
        if (arg3 > 0) {
            sp10.unk4 = var_s0_2;
            memcpy(var_s0_2, (void *) arg4, (u32) arg3);
            var_v0 = 1 * 4;
            if ((u32) var_s0_2 < (u32) (sp10.unk4 + arg3)) {
                var_s1 = &sp14;
                do {
                    *var_s1 = var_s0_2;
                    var_s0_2 = &var_s0_2[strlen(var_s0_2)].unk1;
                    var_s1 += 4;
                    var_s2 += 1;
                } while ((u32) var_s0_2 < (u32) &sp10.unk4[arg3]);
                goto block_20;
            }
        } else {
block_20:
            var_v0 = var_s2 * 4;
        }
        (&sp10)[var_v0] = 0;
        arg0->unkA = (u16) (arg0->unkA & 0xFFF0);
        temp_v1 = arg0->unkA;
        var_v0_2 = temp_v1 | 4;
        if (arg1 != 4) {
            var_v0_2 = temp_v1 | 5;
        }
        arg0->unkA = var_v0_2;
        temp_s0 = arg0->unk10(-var_s2, &sp10, 0, arg0);
        ChangeThreadPriority(0, 8);
        if (arg5 != NULL) {
            *arg5 = temp_s0;
        }
        temp_v1_2 = temp_s0 & 3;
        temp_a0 = arg0->unkA & 0xFFF0;
        arg0->unkA = temp_a0;
        switch (temp_v1_2) {                        // switch 2; irregular
        case 0:                                     // switch 2
            arg0->unkA = (u16) (temp_a0 | 3);
            return -0xD1;
        case 1:                                     // switch 2
            temp_v1_3 = arg0->unkA;
            if (arg1 == 4) {
                var_v0_3 = temp_v1_3 | 6;
            } else {
                var_v0_3 = temp_v1_3 | 7;
            }
            arg0->unkA = var_v0_3;
            return 0;
        default:                                    // switch 2
            arg0->unkA = (u16) (arg0->unkA | 0x13);
            return -0xD1;
        }
        break;
    }
}

/* 0x0173c, 232 bytes */
s32 func_0173C(void *arg0) {
    s32 sp10;
    s32 temp_v0;
    s32 var_v0;
    u16 temp_v1;

    temp_v1 = arg0->unkA;
    if (((temp_v1 & 0x10) || (var_v0 = -0xD3, ((temp_v1 & 0xF) == 1))) && ((temp_v0 = arg0->unkA & 0xF, (((u32) (temp_v0 - 6) < 2U) != 0)) || (var_v0 = -0xD2, (temp_v0 == 1)))) {
        CpuSuspendIntr(&sp10);
        UnLinkLibraryEntries(arg0->unk18, arg0->unk1C);
        if (arg0->unkA & 0x40) {
            memset(arg0->unk18, 0x4D, arg0->unk1C);
            memset(arg0->unk18 + arg0->unk1C, -1, arg0->unk20 + arg0->unk24);
        }
        ReleaseModule(arg0);
        func_0288C(arg0, arg0->unkA);
        CpuResumeIntr(sp10);
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x01824, 224 bytes, modload export 15 */
s32 IsIllegalBootDevice(s32 *arg0) {
    s32 *var_a2_2;
    s8 *var_a2;
    s8 temp_a3;
    u32 temp_a3_2;
    void *temp_a2;

    var_a2_2 = arg0;
    do {
        temp_a3 = *var_a2_2;
        var_a2_2 += 1;
    } while (temp_a3 == 0x20);
    temp_a2 = var_a2_2 + 1;
    var_a2 = temp_a2 + 1;
    temp_a3_2 = ((((((temp_a3 << 8) | var_a2_2->unk0) << 8) | var_a2_2->unk1) << 8) | temp_a2->unk1) ^ 0x72E7C42F;
    if ((temp_a3_2 >> 8) != 0x88A9) {
        var_a2 += 1;
        if (temp_a3_2 != 0x1A88B75B) {
            if (temp_a3_2 == 0x1183B640) {
                var_a2 += 1;
                if (*var_a2 != 0x6D) {
                    goto block_7;
                }
                // Duplicate return node #11. Try simplifying control flow for better match
                return (u32) (*var_a2 - 0x30) >= 0xBU;
            }
block_7:
            if ((temp_a3_2 != 0x1393A246) || (var_a2->unk0 != 0x6C) || (var_a2 = var_a2 + 1 + 1, (var_a2->unk1 != 0x65))) {
                return 1;
            }
            // Duplicate return node #11. Try simplifying control flow for better match
            return (u32) (*var_a2 - 0x30) >= 0xBU;
        }
    }
    return (u32) (*var_a2 - 0x30) >= 0xBU;
}

/* 0x01904, 272 bytes */
void *func_01904(s8 *arg0, s32 arg1, s32 arg2, ? *arg3, s32 *arg4, s32 *arg5) {
    s32 sp18;
    ? *temp_v0;

    temp_v0 = func_022D4(arg0->unk30, arg0->unk34, arg1, arg5, arg2, arg0->unk1 != 1);
    if (temp_v0 != NULL) {
        CpuSuspendIntr(&sp18);
        *arg4 = func_026F0(temp_v0, arg3, arg0->unk1, arg0->unk1C, arg0->unk20, arg5);
        CpuResumeIntr(sp18);
        if (*arg4 != 0) {
            LoadExecutableObject(temp_v0, arg3);
            CpuSuspendIntr(&sp18);
            FreeSysMemory(temp_v0);
            CpuResumeIntr(sp18);
            return arg3->unkC - 0x30;
        }
        FreeSysMemory(temp_v0);
        goto block_4;
    }
block_4:
    return NULL;
}

/* 0x01a14, 1728 bytes */
void *func_01A14(s8 *arg0, s32 arg1, ? *arg2, s32 *arg3, s32 *arg4) {
    ? sp20;
    ? sp48;
    ? spB0;
    ? spB8;
    s32 spD0;
    ? *spD4;
    ? *spD8;
    ? *spDC;
    void *spE0;
    ? *spE4;
    ? *temp_a0;
    ? *temp_v0_2;
    ? *temp_v1;
    ? *var_a0;
    ? *var_s1;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 var_s1_2;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s3_3;
    s8 temp_a0_3;
    u32 temp_a2;
    u32 temp_lo;
    u32 temp_lo_2;
    u32 temp_v0_3;
    u32 temp_v0_7;
    u32 temp_v1_2;
    u32 var_a2;
    u32 var_s2;
    void *temp_a0_2;
    void *temp_s5;
    void *temp_v0_4;
    void *temp_v0_8;
    void *var_s0;
    void *var_s0_2;

    temp_s5 = arg0->unk30;
    temp_s4 = arg0->unk34;
    spD4 = NULL;
    if (func_023EC(temp_s5, temp_s4, arg1, 0, &sp20, 0x90U, arg4) == 0) {
        CpuSuspendIntr(&spD0);
        *arg3 = func_026F0(&sp20, arg2, arg0->unk1, arg0->unk1C, arg0->unk20, arg4);
        CpuResumeIntr(spD0);
        if (*arg3 == 0) {
            temp_s5->unk8(temp_s4, arg1);
            return NULL;
        }
        temp_a0 = arg2->unkC;
        spE0 = temp_a0 - 0x30;
        spD8 = temp_a0 + arg2->unk10 + arg2->unk14;
        temp_lo = sp4E * sp50;
        if (arg2->unk0 == 1) {
            temp_s5->unk8(temp_s4, arg1);
            *arg4 = -0xC9;
            goto block_56;
        }
        if (CheckThreadStack(sp4E, 1) >= (temp_lo + 0x300)) {
            spDC = &sp20;
            if ((func_023EC(temp_s5, temp_s4, arg1, sp78, arg2->unkC, sp84, arg4) == 0) && (func_023EC(temp_s5, temp_s4, arg1, sp40, spDC, temp_lo, arg4) == 0)) {
                if (arg2->unk0 != 3) {
                    temp_v1 = arg2->unkC;
                    arg2->unk4 = (void *) (arg2->unk4 + temp_v1);
                    temp_a0_2 = arg2->unk20;
                    arg2->unk8 = (void *) (arg2->unk8 + temp_v1);
                    if ((temp_a0_2 + 1) != 0) {
                        arg2->unk20 = (void *) (temp_a0_2 + temp_v1);
                    }
                    var_s3 = 1;
                    var_a2 = 0;
                    if ((s32) sp50 > 1) {
                        var_a0 = &sp48;
                        do {
                            temp_v0 = var_a0->unk4;
                            if ((temp_v0 == 9) || (temp_v0 == 4)) {
                                temp_v1_2 = var_a0->unk14;
                                if (var_a2 < temp_v1_2) {
                                    var_a2 = temp_v1_2;
                                }
                            }
                            var_s3 += 1;
                            var_a0 += 0x28;
                        } while (var_s3 < (s32) sp50);
                    }
                    temp_a0_3 = arg0->unk2;
                    switch (temp_a0_3) {            // irregular
                    case 2:
                        if ((u32) arg2->unk18 < var_a2) {
                            temp_v0_2 = AllocSysMemory(1, (s32) var_a2, NULL);
                            var_s1 = temp_v0_2;
                            spD4 = temp_v0_2;
                            if (var_s1 == NULL) {
                                goto block_23;
                            }
                            goto block_25;
                        }
                        var_s1 = spD8;
block_25:
                        var_s3_2 = 1;
                        if ((s32) sp50 > 1) {
                            var_s0 = spDC + 0x28;
loop_27:
                            if (var_s0->unk4 == 9) {
                                if (func_023EC(temp_s5, temp_s4, arg1, var_s0->unk10, var_s1, var_s0->unk14, arg4) == 0) {
                                    temp_v0_3 = var_s0->unk24;
                                    if (temp_v0_3 == 0) {
                                        M2C_BREAK(7);
                                    }
                                    temp_v0_4 = (var_s0->unk1C * 0x28) + spDC;
                                    ApplyElfRelSection(arg2->unkC, var_s1, (u32) var_s0->unk14 / temp_v0_3, temp_v0_4->unkC, temp_v0_4->unk14);
                                    goto block_32;
                                }
                                goto block_56;
                            }
block_32:
                            var_s3_2 += 1;
                            var_s0 += 0x28;
                            if (var_s3_2 >= (s32) sp50) {
                                goto block_33;
                            }
                            goto loop_27;
                        }
block_33:
                        temp_s5->unk8(temp_s4, arg1);
                        if (spD4 != NULL) {
                            CpuSuspendIntr(&spD0);
                            FreeSysMemory(spD4);
                            CpuResumeIntr(spD0);
                        }
                        goto block_52;
                    case 4:
                        temp_v0_5 = temp_s5->unkC(temp_s4, arg1, var_a2);
                        *arg4 = temp_v0_5;
                        if (temp_v0_5 == 0) {
                            var_s3_3 = 1;
                            if ((s32) sp50 > 1) {
                                spE4 = &spB0;
                                var_s0_2 = spDC + 0x28;
loop_38:
                                if (var_s0_2->unk4 == 9) {
                                    if (func_023EC(temp_s5, temp_s4, arg1, var_s0_2->unk10, NULL, 0U, arg4) == 0) {
                                        temp_v0_6 = temp_s5->unk10(temp_s4, arg1, var_s0_2->unk14);
                                        *arg4 = temp_v0_6;
                                        if (temp_v0_6 == 0) {
                                            temp_v0_7 = var_s0_2->unk24;
                                            temp_lo_2 = (u32) var_s0_2->unk14 / temp_v0_7;
                                            if (temp_v0_7 == 0) {
                                                M2C_BREAK(7);
                                            }
                                            var_s1_2 = 0;
                                            if ((s32) temp_lo_2 > 0) {
                                                var_s2 = 1;
loop_45:
                                                if ((func_023EC(temp_s5, temp_s4, arg1, -1, spE4, 8U, arg4) == 0) && (((spB4 != 5) && (spB4 != 0xFA)) || (var_s2 = 2, (func_023EC(temp_s5, temp_s4, arg1, -1, &spB8, 8U, arg4) == 0)))) {
                                                    temp_v0_8 = (var_s0_2->unk1C * 0x28) + spDC;
                                                    var_s1_2 += var_s2;
                                                    ApplyElfRelSection(arg2->unkC, &spB0, var_s2, temp_v0_8->unkC, temp_v0_8->unk14);
                                                    var_s2 = 1;
                                                    if (var_s1_2 >= (s32) temp_lo_2) {
                                                        goto block_50;
                                                    }
                                                    goto loop_45;
                                                }
                                                goto block_56;
                                            }
                                            goto block_50;
                                        }
                                        goto block_55;
                                    }
                                    goto block_56;
                                }
block_50:
                                var_s3_3 += 1;
                                var_s0_2 += 0x28;
                                if (var_s3_3 >= (s32) sp50) {
                                    goto block_51;
                                }
                                goto loop_38;
                            }
                            goto block_51;
                        }
block_55:
                        temp_s5->unk8(temp_s4, arg1);
                        goto block_56;
                    }
                } else {
block_51:
                    temp_s5->unk8(temp_s4, arg1);
block_52:
                    temp_a2 = arg2->unk18;
                    if (temp_a2 != 0) {
                        _wmemset(spD8, 0, temp_a2);
                    }
                    CopyModInfo(arg2, spE0);
                    return spE0;
                }
            } else {
                goto block_56;
            }
        } else {
block_23:
            temp_s5->unk8(temp_s4, arg1);
            *arg4 = -0x190;
block_56:
            CpuSuspendIntr(&spD0);
            if (spD4 != NULL) {
                FreeSysMemory(spD4);
            }
            if (spE0 != NULL) {
                func_0288C(spE0, (u16) *arg3);
            }
            CpuResumeIntr(spD0);
            // Duplicate return node #61. Try simplifying control flow for better match
            return NULL;
        }
    } else {
        return NULL;
    }
}

/* 0x020d4, 376 bytes */
void *func_020D4(s8 *arg0, s32 *arg1) {
    ? sp18;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 *temp_a0;
    s32 temp_v0;
    s8 temp_v1;
    void *var_s0;

    *arg1 = -0xC9;
    temp_a0 = arg0->unkC;
    if ((temp_a0 != NULL) && (IsIllegalBootDevice(temp_a0) == 0)) {
        temp_v0 = func_0224C(arg0->unk30, arg0->unk34, arg0->unkC, &sp40);
        if (temp_v0 < 0) {
            *arg1 = temp_v0;
            goto block_16;
        }
        *arg1 = 0;
        temp_v1 = arg0->unk2;
        var_s0 = NULL;
        switch (temp_v1) {                          // irregular
        case 1:
            var_s0 = func_01904(arg0, temp_v0, sp40, &sp18, &sp44, arg1);
            break;
        case 2:
        case 4:
            var_s0 = func_01A14(arg0, temp_v0, &sp18, &sp44, arg1);
            break;
        }
        if (var_s0 != NULL) {
            CpuSuspendIntr(&sp48);
            if (LinkLibraryEntries(sp24, sp28) >= 0) {
                FlushIcache();
                var_s0->unkA = (u16) sp44;
                RegisterModule(var_s0);
                CpuResumeIntr(sp48);
                return var_s0;
            }
            func_0288C(var_s0, (u16) sp44);
            *arg1 = -0xC8;
            CpuResumeIntr(sp48);
block_16:
            // Duplicate return node #17. Try simplifying control flow for better match
            return NULL;
        }
        // Duplicate return node #17. Try simplifying control flow for better match
        return NULL;
    }
    return NULL;
}

/* 0x0224c, 136 bytes */
s32 func_0224C(void *arg0, s32 arg1, s32 *arg3) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = func_028C8((void *)1);
    if (temp_v0 < 0) {
        return -0xCB;
    }
    temp_v0_2 = arg0->unk1C(arg1, temp_v0);
    *arg3 = temp_v0_2;
    if (temp_v0_2 > 0) {
        return temp_v0;
    }
    io_close(temp_v0);
    return -0xCC;
}

/* 0x022d4, 280 bytes */
? *func_022D4(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5) {
    s32 sp20;
    ? *temp_s0;

    *arg3 = 0;
    CpuSuspendIntr(&sp20);
    temp_s0 = AllocSysMemory(arg5, arg4, NULL);
    CpuResumeIntr(sp20);
    if (temp_s0 == NULL) {
        *arg3 = -0x190;
        arg0->unk8(arg1, arg2);
        return NULL;
    }
    if (func_023EC(arg0, arg1, arg2, 0, temp_s0, (u32) arg4, arg3) == 0) {
        arg0->unk8(arg1, arg2);
        return temp_s0;
    }
    CpuSuspendIntr(&sp20);
    FreeSysMemory(temp_s0);
    CpuResumeIntr(sp20);
    return NULL;
}

/* 0x023ec, 188 bytes */
s32 func_023EC(void *arg0, s32 arg1, s32 arg2, s32 arg3, ? *arg4, s32 arg5, s32 *arg6) {
    if (((arg3 < 0) || (arg0->unk18(arg1, arg2, arg3, 0) >= 0)) && ((arg5 <= 0) || (arg0->unk14(arg1, arg2, arg4, arg5) == arg5))) {
        return 0;
    }
    arg0->unk8(arg1, arg2);
    *arg6 = -0xCC;
    return -1;
}

/* 0x024a8, 240 bytes */
void *func_024A8(? *arg0, s8 arg1, u32 arg2, s32 *arg3, s32 *arg4) {
    ? sp18;
    s32 sp40;
    s32 temp_v0;
    void *temp_s0;

    CpuSuspendIntr(&sp40);
    temp_v0 = func_026F0(arg0, &sp18, arg1, arg2, arg3, arg4);
    if (temp_v0 != 0) {
        LoadExecutableObject(arg0, &sp18);
        temp_s0 = sp24 - 0x30;
        if (LinkLibraryEntries(sp24, sp28) >= 0) {
            FlushIcache();
            temp_s0->unkA = (s16) temp_v0;
            RegisterModule(temp_s0);
            CpuResumeIntr(sp40);
            return temp_s0;
        }
        func_0288C(temp_s0, (u16) temp_v0);
        *arg4 = -0xC8;
        goto block_4;
    }
block_4:
    CpuResumeIntr(sp40);
    return NULL;
}

/* 0x02598, 80 bytes */
s32 func_02598(u32 arg0, s32 arg1, u32 arg2, s32 arg3) {
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_a0;

    var_v0_2 = arg0 + arg1;
    if (arg0 >= arg2) {
        var_v0_2 = arg0 + arg1;
        if (arg0 < (u32) (arg2 + arg3)) {
            return 1;
        }
    }
    temp_a0 = var_v0_2 - 1;
    var_v0 = 0;
    if (temp_a0 >= arg2) {
        var_v0 = 1;
        if (temp_a0 >= (u32) (arg2 + arg3)) {
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* 0x025e8, 264 bytes */
? *func_025E8(? *arg0, void *arg1, u32 arg2, s32 *arg3) {
    ? *var_s0;
    ? *var_s1;
    ? *var_v1;
    s32 temp_s2;
    s32 var_v0;
    void *temp_a1;
    void *var_a2;

    temp_s2 = arg0->unk1C + 0x40;
    if (arg2 == 1) {
        var_s0 = arg1 + 0x10;
        var_a2 = var_s0->unk4;
        var_s1 = var_a2 + var_a2->unk8;
        goto block_8;
    }
    var_v0 = -0xD9;
    if (arg2 >= 0x20U) {
        var_v0 = -0xD9;
        if (!(arg2 & 0xF)) {
            var_s0 = arg1->unk10;
            var_s1 = arg1 + arg2;
            temp_a1 = arg1 + 0x10;
            var_v1 = var_s0;
            if (var_s0 != temp_a1) {
loop_5:
                if ((u32) var_s1 >= (u32) var_s0) {
                    var_s0 = *var_v1;
                    var_v1 = var_s0;
                    if (var_s0 != temp_a1) {
                        goto loop_5;
                    }
                }
            }
            var_a2 = var_s0->unk4;
block_8:
            var_v0 = -0xCD;
            if ((func_02598((u32) var_s1, temp_s2, (u32) var_a2, var_a2->unk8) != 0) || (var_v0 = -0xCD, (func_02598((u32) var_s1, temp_s2, (u32) var_s0, var_s0->unk8) != 0))) {
                goto block_10;
            }
            func_030C8(var_s0, var_s1);
            var_s1->unk8 = temp_s2;
            return var_s1 + 0x10;
        }
    }
block_10:
    *arg3 = var_v0;
    return NULL;
}

/* 0x026f0, 412 bytes */
s32 func_026F0(? *arg1, s32 arg2, void *arg3, u32 arg4, s32 *arg5) {
    ? *temp_v0_2;
    ? *temp_v0_3;
    ? *temp_v1;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a0;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    void *var_a2;

    var_s2 = 1;
    temp_v0 = ProbeExecutableObject();
    if (temp_v0 != 3) {
        if (temp_v0 < 4) {
            if (temp_v0 != 1) {
                *arg5 = -0xC9;
                goto block_24;
            }
            goto block_6;
        }
        if (temp_v0 != 4) {
            *arg5 = -0xC9;
            goto block_24;
        }
        var_a0 = arg2;
        if (arg2 != 2) {
            var_a2 = NULL;
            goto block_14;
        }
        var_a0 = 2;
        if (arg4 == 0) {
            var_a2 = arg3;
block_14:
            arg1->unkC = AllocSysMemory(var_a0, arg1->unk1C + 0x30, var_a2);
            goto block_20;
        }
        if (func_00FD4(arg3) == 0) {
            temp_v0_2 = func_025E8(arg1, arg3, arg4, arg5);
            arg1->unkC = temp_v0_2;
            if (temp_v0_2 == NULL) {
                return 0;
            }
            var_s2 = 0x21;
            goto block_20;
        }
        arg1->unkC = NULL;
block_20:
        temp_v0_3 = arg1->unkC;
        if (temp_v0_3 == NULL) {
            var_v0_2 = -0x190;
            goto block_23;
        }
        arg1->unkC = (? *) (temp_v0_3 + 0x30);
        var_v0 = var_s2;
        // Duplicate return node #26. Try simplifying control flow for better match
        return var_v0;
    }
block_6:
    temp_v1 = arg1->unkC;
    temp_s0 = (((u32) (temp_v1 - 0x30) >> 8) << 8) & 0x1FFFFFFF;
    var_v0 = 1;
    if (AllocSysMemory(2, (arg1->unk1C + temp_v1) - temp_s0, (void *) temp_s0) == NULL) {
        if (QueryBlockTopAddress(temp_s0) > 0) {
            var_v0_2 = -0xCD;
        } else {
            var_v0_2 = -0x190;
        }
block_23:
        *arg5 = var_v0_2;
block_24:
        return 0;
    }
    return var_v0;
}

/* 0x0288c, 60 bytes */
void func_0288C(u32 arg0, u16 arg1) {
    s32 temp_a1;

    temp_a1 = arg1 & 0x20;
    if (temp_a1 == 0) {
        FreeSysMemory((void *) ((arg0 >> 8) << 8));
        return;
    }
    func_03090(arg0 - 0x10, temp_a1);
}

/* 0x028c8, 132 bytes */
s32 func_028C8(void *arg0, ? arg1, ? arg2, ? arg3) {
    s32 temp_v0;

    arg0->unk0(arg1, arg2, arg3);
    temp_v0 = io_open(arg2, arg3);
    arg0->unk4(arg1, temp_v0);
    return temp_v0;
}

/* 0x0294c, 8 bytes */
s32 func_0294C(void) {
    return 0;
}

/* 0x02954, 8 bytes */
s32 func_02954(void) {
    return 0;
}

/* 0x0295c, 32 bytes */
void func_0295C(s32 arg1) {
    io_close(arg1);
}

/* 0x0297c, 8 bytes */
s32 func_0297C(void) {
    return 0;
}

/* 0x02984, 8 bytes */
s32 func_02984(void) {
    return 0;
}

/* 0x0298c, 40 bytes */
void func_0298C(? arg1, ? arg2, ? arg3) {
    io_read(arg1, arg2, arg3);
}

/* 0x029b4, 40 bytes */
void func_029B4(? arg1, ? arg2, ? arg3) {
    io_lseek(arg1, arg2, arg3);
}

/* 0x029dc, 84 bytes */
s32 func_029DC(? arg1) {
    s32 temp_v0;

    temp_v0 = io_lseek(arg1, 0, 2);
    if (temp_v0 >= 0) {
        io_lseek(arg1, 0, 0);
    }
    return temp_v0;
}

/* 0x02a30, 56 bytes */
s8 *func_02A30(s8 *arg0) {
    s8 *var_a0;
    s8 temp_v1;

    var_a0 = arg0;
loop_2:
    temp_v1 = *var_a0;
    if (temp_v1 == 0x20) {
block_1:
        *var_a0 = 0;
        var_a0 += 1;
        goto loop_2;
    }
    if (temp_v1 == 9) {
        goto block_1;
    }
    if (temp_v1 == 0xA) {
        goto block_1;
    }
    return var_a0;
}

/* 0x02a68, 100 bytes */
s8 *func_02A68(s8 *arg0) {
    s32 var_v0;
    s8 *var_a0;
    s8 temp_a1;
    s8 temp_v0;

    var_a0 = arg0;
    temp_a1 = *var_a0;
    if ((temp_a1 != 0) && (temp_a1 != 0x20) && (temp_a1 != 9)) {
        var_v0 = (u8) *var_a0 << 0x18;
loop_4:
        if ((var_v0 >> 0x18) != 0xA) {
            var_a0 += 1;
            temp_v0 = *var_a0;
            if ((temp_v0 != 0) && (temp_v0 != 0x20)) {
                var_v0 = (u8) *var_a0 << 0x18;
                if (temp_v0 != 9) {
                    goto loop_4;
                }
            }
        }
    }
    return var_a0;
}

/* 0x02acc, 172 bytes */
void func_02ACC(s32 *arg1, s8 **arg2, s32 arg3) {
    s32 var_s0;
    s32 var_v0;
    s8 **var_s1;
    s8 *temp_v0;
    s8 *var_v1;

    var_s1 = arg2;
    var_v1 = func_02A30();
    var_s0 = 0;
    if (*var_v1 != 0) {
        var_v0 = arg3 > 0;
loop_2:
        if (var_v0 != 0) {
            *var_s1 = var_v1;
            var_s1 += 4;
            temp_v0 = func_02A68(var_v1);
            var_s0 += 1;
            if (*temp_v0 != 0) {
                *temp_v0 = 0;
                var_v1 = func_02A30(temp_v0 + 1);
                var_v0 = var_s0 < arg3;
                if (*var_v1 != 0) {
                    goto loop_2;
                }
            }
        }
    }
    *arg1 = var_s0;
}

/* 0x02b78, 24 bytes, modload export 12 */
void SetSecrmanCallbacks(s32 arg0, s32 arg1, s32 arg2) {
    D_03750.unk0 = arg0;
    D_03750.unk4 = arg1;
    D_03750.unk8 = arg2;
}

/* 0x02b90, 16 bytes, modload export 13 */
void SetCheckKelfPathCallback(s32 arg0) {
    D_0374C = arg0;
}

/* 0x02ba0, 32 bytes, modload export 14 */
void GetLoadfileCallbacks(s32 *arg0, s32 *arg1) {
    *arg0 = D_0374C.unk0;
    *arg1 = D_0374C.unkC;
}

/* 0x02bc0, 32 bytes */
void func_02BC0(u8 *arg0, u8 *arg1) {
    u8 temp_v0;

    do {
        temp_v0 = *arg1;
        *arg0 = temp_v0;
    } while ((temp_v0 << 0x18) != 0);
}

/* 0x02be0, 252 bytes */
void func_02BE0(s32 arg1, s32 arg2) {
    ? (*temp_a2)(?);
    s32 temp_s0;
    s32 temp_v0;
    void *temp_s0_2;
    void *temp_s1;
    void *var_a1;

    temp_s0 = arg1 & 0x80000000;
    if (temp_s0 != 0) {
        Kprintf();
    }
    var_a1 = *GetLibraryEntryTable();
    if (var_a1 != NULL) {
        do {
            temp_s1 = var_a1->unk0;
            temp_v0 = var_a1->unkA & 6;
            if (arg2 == 2) {
                if (temp_v0 == 0) {
                    var_a1 = temp_s1;
                } else {
                    goto block_8;
                }
            } else {
                if (temp_v0 != 2) {
block_8:
                    temp_s0_2 = var_a1 + 0x14;
                    if ((var_a1->unk14 != 0) && (temp_s0_2->unk4 != 0)) {
                        temp_a2 = temp_s0_2->unk8;
                        if (temp_a2 != NULL) {
                            if (temp_s0 != 0) {
                                Kprintf("  %.8s %x \n", (s32) (var_a1 + 0xC), temp_a2);
                            }
                            temp_s0_2->unk8(0);
                        }
                    }
                }
                var_a1 = temp_s1;
            }
        } while (var_a1 != NULL);
    }
}

/* 0x02cdc, 388 bytes */
void func_02CDC(u8 *arg0, s32 arg1) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    ? (*temp_s0)(u32, s32, ?, ?);
    ? var_a2;
    s32 *temp_v1;
    s32 temp_a1;
    s32 temp_v0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_v0;
    u32 var_a0_3;
    void *var_a0;

    func_02BE0((s32) " ReBootStart:di: Terminate resident Libraries\n", 0);
    temp_a1 = M2C_ERROR(/* mfc0 $15 */);
    var_v0 = arg1 & 2;
    if (!(arg1 & 1)) {
        if ((temp_a1 < 0x10) || (*(s32 *)0xBF801450 & 8)) {
            var_a0 = (void *)0xBFC02000->unk8;
        } else {
            var_a0 = (void *)0xBFC02000->unkC;
        }
loop_6:
        var_v0 = arg1 & 2;
        if (var_a0->unk0 != NULL) {
            temp_v1 = var_a0->unk0;
            temp_v0 = var_a0->unk4;
            var_a0 += 8;
            *temp_v1 = temp_v0;
            goto loop_6;
        }
    }
    if (var_v0 == 0) {
        if ((temp_a1 < 0x10) || (*(void *)0xBF801450 & 8)) {
            var_a0_2 = (void *)0xBFC02000->unk10;
        } else {
            var_a0_2 = (void *)0xBFC02000->unk14;
        }
        SetCacheCtrl(var_a0_2, temp_a1);
    }
    sp18 = 0;
    sp14 = 0;
    sp10 = 0;
    func_02BC0((u8 *) &sp10, "IOPBOOT");
    temp_s0 = func_02F70(0xBFC00000U, 0xBFC10000U, &sp10);
    if (*arg0 == 0) {
        var_a0_3 = (u32) (QueryMemSize() + 0x100) >> 0x14;
        var_a1 = 1;
        var_a2 = 0;
    } else {
        func_02BC0((u8 *)0x480, arg0);
        var_a0_3 = (u32) (QueryMemSize() + 0x100) >> 0x14;
        var_a1 = (arg1 & 0xFF00) | 2;
        var_a2 = 0x480;
    }
    temp_s0(var_a0_3, var_a1, var_a2, 0);
}

/* 0x02e60, 16 bytes */
s32 func_02E60(void) {
    M2C_ERROR(/* unknown instruction: syscall */);
    return 0xC;
}

/* 0x02e70, 96 bytes, modload export 4 */
void ReBootStart(s32 arg0, s32 arg1) {
    ChangeThreadPriority(0, 7);
    func_02BE0((s32) &D_036A4, arg1, 2);
    func_02E60(func_02CDC, arg0, arg1);
}

/* 0x02f68, 8 bytes, modload export 1, modload export 2, modload export 3, modload export 24, modload export 25, modload export 31 */
void func_02F68(void) {

}

? (*func_02F70(u32 arg0, u32 arg1, s32 *arg2))(u32, s32, ?, ?) {
    s32 temp_v0;
    s32 var_t2;
    u32 var_t0;
    void *var_a3;
    void *var_t1;

    var_t0 = arg0;
    var_t2 = 0;
    if (var_t0 < arg1) {
        var_t1 = var_t0 + 0xC;
loop_2:
        if ((*var_t0 == 0x45534552) && (var_t1->unk-8 == 0x54) && (var_t1->unk-4 == 0) && (((var_t1->unk0 + 0xF) & ~0xF) == var_t2)) {
            var_t2 = 0;
            var_a3 = var_t0 + 0xC;
loop_7:
            if ((*var_t0 != arg2->unk0) || (var_a3->unk-8 != arg2->unk4) || (var_a3->unk-4 != arg2->unk8)) {
                temp_v0 = var_a3->unk0;
                var_a3 += 0x10;
                var_t1 += 0x10;
                var_t0 += 0x10;
                var_t2 += (temp_v0 + 0xF) & ~0xF;
                if (*var_t0 == 0) {
                    goto block_11;
                }
                goto loop_7;
            }
            return arg0 + var_t2;
        }
block_11:
        var_t1 += 0x10;
        var_t0 += 0x10;
        var_t2 += 0x10;
        if (var_t0 >= arg1) {
            // Duplicate return node #12. Try simplifying control flow for better match
            return NULL;
        }
        goto loop_2;
    }
    return NULL;
}

/* 0x03070, 12 bytes */
void func_03070(void *arg0) {
    arg0->unk0 = arg0;
    arg0->unk4 = arg0;
}

/* 0x0307c, 20 bytes */
s32 func_0307C(s32 *arg0) {
    return *arg0 == (s32) arg0;
}

/* 0x03090, 32 bytes */
void func_03090(void *arg0) {
    arg0->unk0->unk4 = (void **) arg0->unk4;
    *arg0->unk4 = arg0->unk0;
}

/* 0x030b0, 24 bytes */
s32 func_030B0(void *arg0) {
    return arg0->unk4 == arg0->unk0;
}

/* 0x030c8, 32 bytes */
void func_030C8(? *arg0, ? *arg1) {
    arg1->unk0 = arg0;
    arg1->unk4 = (? *) arg0->unk4;
    arg0->unk4 = arg1;
    *arg1->unk4 = arg1;
}
