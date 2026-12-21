/* THREADMAN: module "Multi_Thread_Manager" version 2.3
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x6c90 bytes, 139 functions, entry 0x10.
 * Imports:
 *   sysmem 1.1: 4:AllocSysMemory, 5:FreeSysMemory, 9:QueryBlockTopAddress, 10:QueryBlockSize, 14:Kprintf
 *   intrman 1.2: 4:RegisterIntrHandler, 6:EnableIntr, 8:CpuDisableIntr, 9:CpuEnableIntr, 14:CpuInvokeInKmode, 17:CpuSuspendIntr, 18:CpuResumeIntr, 23:QueryIntrContext, 28:SetNewCtxCb, 30:SetShouldPreemptCb
 *   stdio 1.3: 4:printf
 *   sysclib 1.4: 12:memcpy, 14:memset
 *   timrman 1.3: 4:AllocHardTimer, 7:SetTimerMode, 8:GetTimerStatus, 9:SetTimerCounter, 10:GetTimerCounter, 11:SetTimerCompare, 16:GetHardTimerIntrCode, 18:GetTimerReadFunc
 *   heaplib 1.1: 4:CreateHeap, 5:DeleteHeap, 6:AllocHeapMemory, 7:FreeHeapMemory, 8:HeapTotalFreeSize
 *   loadcore 1.3: 6:RegisterLibraryEntries, 10:RegisterNonAutoLinkEntries, 12:QueryBootMode, 20:AddRebootNotifyHandler, 24:SearchModuleCBByAddr
 * Exports library "thbase" 1.2 with 52 entries.
 * Exports library "thevent" 1.1 with 15 entries.
 * Exports library "thsemap" 1.1 with 13 entries.
 * Exports library "thmsgbx" 1.1 with 13 entries.
 * Exports library "thfpool" 1.1 with 13 entries.
 * Exports library "thvpool" 1.1 with 13 entries.
 * Exports library "thrdman" 1.2 with 4 entries.
 */
struct _struct_D_0709C_0x8 {
    /* 0x0 */ struct _struct_D_0709C_0x8 *unk0;     // inferred
    /* 0x4 */ ? *unk4;                              // inferred
};                                                  // size = 0x8

? AddRebootNotifyHandler(s32 (*)(s32 *), ?, ?);     // extern
s32 AllocHardTimer(?, ?, ?);                        // extern
s32 AllocHeapMemory(s32, s32);                      // extern
? CpuInvokeInKmode(s32 (*)(u32 *), u32 *);          // extern
s32 CreateHeap(s32, s32);                           // extern
? DeleteHeap(s32);                                  // extern
s32 FreeHeapMemory(s32, ? *);                       // extern
s32 GetHardTimerIntrCode(s32);                      // extern
u32 GetTimerCounter(s32, s32, u32, s32);            // extern
s32 GetTimerReadFunc(s32);                          // extern
s32 GetTimerStatus(s32);                            // extern
s32 HeapTotalFreeSize(s32);                         // extern
? Kprintf(? *, ? **, ? *, u16, s32, ? *, s32);      // extern
s32 QueryBlockSize(s32 *);                          // extern
s32 QueryBlockTopAddress(s32 *);                    // extern
u16 *QueryBootMode(?);                              // extern
s32 RegisterNonAutoLinkEntries(? *);                // extern
void *SearchModuleCBByAddr(s32);                    // extern
? SetNewCtxCb(? **(*)(? **));                       // extern
? SetShouldPreemptCb(s32 (*)());                    // extern
? SetTimerCompare(s32, u32);                        // extern
? SetTimerCounter(s32, ?);                          // extern
? SetTimerMode(s32, ?);                             // extern
s32 CancelAlarm(s32 (*arg0)(? *), s32 arg1);        // static
s32 SetAlarm(u32 *arg0, s32 (*arg1)(? *), ? *arg2); // static
void USec2SysClock(s32 arg0, u32 *arg1);            // static
s32 func_003E8(s32 *arg0);                          // static
s32 func_00418(s32 *arg0);                          // static
void func_0046C();                                  // static
void func_0049C(? *arg0);                           // static
? **func_00960(? **arg0);                           // static
s32 func_00C40();                                   // static
void func_0140C();                                  // static
s32 func_02BE8(? *arg0);                            // static
void func_05804(? *arg0, ? *arg1);                  // static
s32 func_0583C(s32 arg0);                           // static
void func_058A0();                                  // static
s32 func_05A8C(void *);                             // static
void func_05C98(s32 arg0, struct _struct_D_0709C_0x8 **arg1, u32 arg2, s32 arg3, void **arg4); // static
void func_062BC(struct _struct_D_0709C_0x8 **arg0, ? *arg1, u32 arg2, s32); // static
void func_064D8(u32 *arg0, void *arg1, s32 arg2);   // static
void func_06514(u32 *arg0, u32 *arg1, u32 arg2, u32 *arg3); // static
? *func_065AC(struct _struct_D_0709C_0x8 **);       // static
void func_06618(? *arg0);                           // static
u32 func_06668(s32 arg0, u32 arg1, s32 arg2, u32 arg3); // static
u64 func_0668C(s32 arg0, u32 arg1);                 // static
void func_066A0(? *arg0);                           // static
s32 func_066AC(struct _struct_D_0709C_0x8 *arg0);   // static
void func_066C0(? *arg0, ? *);                      // static
s32 func_066E0(void *arg0);                         // static
void func_066F8(struct _struct_D_0709C_0x8 *arg0, ? *arg1, s32, s32); // static
? *func_06720(s16 arg0, u32 arg1);                  // static
void func_06780(? *arg0, ? *);                      // static
s32 func_06A30(u32 arg0);                           // static
s32 iCancelAlarm(s32 (*arg0)(? *), s32 arg1);       // static
extern ? D_067B0;
extern ? D_068A0;
extern ? D_068F4;
extern ? D_06940;
extern ? D_0698C;
extern ? D_069D8;
extern ? D_06A70;
static ? *D_07080;
static void *D_07084;
static s32 D_07088[4];
static s32 D_07098;
static struct _struct_D_0709C_0x8 D_0709C[0x80];
static s32 D_0749C;
static ? D_074A4;
static void *D_074B4[7];
static struct _struct_D_0709C_0x8 D_074D0;
static struct _struct_D_0709C_0x8 D_074D8;
static struct _struct_D_0709C_0x8 *D_074E0;
static struct _struct_D_0709C_0x8 D_074E8;
static ? D_074F0;
static u16 D_074F2;
static u16 D_074F4;
static u16 D_074F6;
static struct _struct_D_0709C_0x8 *D_07500[5];
static struct _struct_D_0709C_0x8 D_07514[3];
static struct _struct_D_0709C_0x8 D_0752C;
static s32 D_07534;
static s32 D_07538;
static s32 D_0753C;
static u32 D_07544;
static u32 D_07548;
static ? D_0754C;
static ? D_07550;
static ? D_06DD0;                                   // unable to generate initializer: unknown type; const
static ? D_06EE0;                                   // unable to generate initializer: unknown type; const
static ? D_06F40;                                   // unable to generate initializer: unknown type; const
static ? D_06F70;                                   // unable to generate initializer: unknown type; const
static ? D_06FA0;                                   // unable to generate initializer: unknown type; const
static ? D_06FD0;                                   // unable to generate initializer: unknown type; const
static ? D_07000;                                   // unable to generate initializer: unknown type; const
static ? D_07030;                                   // unable to generate initializer: unknown type; const

/* 0x00000, 16 bytes, thbase export 3 */
? **GetThreadmanData(void) {
    return &D_07080;
}

/* 0x00010, 984 bytes, thbase export 0, module entry */
s32 func_00010(void) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp20;
    s32 sp24;
    ? *temp_s0;
    ? *temp_s0_2;
    s32 temp_v0;
    s32 var_v0;
    u16 *temp_v0_2;
    u16 temp_v1;
    u16 temp_v1_4;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v1_2;
    void *temp_v1_3;

    var_v0 = 1;
    if (RegisterNonAutoLinkEntries(&D_06A70) == 0) {
        var_v0 = 1;
        if (RegisterLibraryEntries(&D_067B0) == 0) {
            CpuSuspendIntr(&sp20);
            RegisterLibraryEntries(&D_068A0);
            RegisterLibraryEntries(&D_068F4);
            RegisterLibraryEntries(&D_06940);
            RegisterLibraryEntries(&D_0698C);
            RegisterLibraryEntries(&D_069D8);
            memset(&D_07080, 0, 0x4D4U);
            D_07080.unk18 = 8;
            D_07080.unk430 = 0;
            func_066A0(&D_07080 + 0x438);
            func_066A0(&D_07080 + 0x440);
            func_066A0(&D_07080 + 0x448);
            func_066A0(&D_07080 + 0x450);
            func_066A0(&D_07080 + 0x458);
            func_066A0(&D_07080 + 0x484);
            func_066A0(&D_07080 + 0x48C);
            func_066A0(&D_07080 + 0x49C);
            func_066A0(&D_07080 + 0x4A4);
            func_066A0(&D_07080 + 0x494);
            func_066A0(&D_07080 + 0x4AC);
            sp24 = 0;
            do {
                func_066A0((sp24 * 8) + (&D_07080 + 0x1C));
                temp_v0 = sp24 + 1;
                sp24 = temp_v0;
            } while (temp_v0 < 0x80);
            D_07534.unk0 = CreateHeap(0x800, 1);
            temp_s0 = func_06720(0x7F01, 0x64U);
            temp_v1 = D_07534.unk-44 + 1;
            D_07534.unk-44 = temp_v1;
            temp_s0->unkA = temp_v1;
            temp_s0->unk40 = 0x200U;
            temp_s0->unk3C = AllocSysMemory(1, 0x200, NULL);
            temp_s0->unk2E = 0x7F;
            temp_s0->unkE = 0x7F;
            temp_s0->unk48 = 0x02000000;
            temp_s0->unkC = 2;
            temp_s0->unk44 = (s32) saved_reg_gp;
            temp_s0->unk38 = func_0046C;
            temp_a0 = temp_s0->unk3C + ((((u32) temp_s0->unk40 >> 2) * 4) - 0xB8);
            temp_s0->unk10 = temp_a0;
            memset(temp_a0, 0, 0xB8U);
            temp_s0->unk10->unk0 = -2;
            temp_v1_2 = temp_s0->unk10;
            temp_v1_2->unk74 = (void *) (temp_v1_2 + 0x98);
            temp_v1_3 = temp_s0->unk10;
            temp_v1_3->unk78 = (void *) temp_v1_3->unk74;
            temp_s0->unk10->unk7C = ExitThread;
            temp_s0->unk10->unk70 = (s32) temp_s0->unk44;
            temp_s0->unk10->unk88 = (s32) ((temp_s0->unk48 & 0xF0000000) | 0x404);
            temp_a0_2 = temp_s0->unk10;
            temp_a0_2->unk88 = (s32) (temp_a0_2->unk88 | (temp_s0->unk48 & 8));
            temp_s0->unk10->unk8C = (void (*)()) temp_s0->unk38;
            temp_s0->unk10->unk90 = 1;
            D_07534.unk-84 = temp_s0;
            D_07534.unk-80 = temp_s0;
            func_0049C(temp_s0);
            temp_s0_2 = func_06720(0x7F01, 0x64U);
            temp_v1_4 = D_07534.unk-44 + 1;
            D_07534.unk-44 = temp_v1_4;
            temp_s0_2->unkA = temp_v1_4;
            temp_s0_2->unk40 = QueryBlockSize(&sp24);
            temp_s0_2->unk3C = QueryBlockTopAddress(&sp24);
            temp_s0_2->unk2E = 8;
            temp_s0_2->unkE = 1;
            temp_s0_2->unk48 = 0x02000000;
            temp_s0_2->unkC = 1;
            temp_s0_2->unk44 = (s32) saved_reg_gp;
            temp_s0_2->unk24 = (? *) D_07534.unk-84;
            D_07534.unk-84 = temp_s0_2;
            D_07534.unk-4B4 = temp_s0_2;
            D_07534.unk-4B0 = temp_s0_2;
            temp_s0_2->unk0 = NULL;
            temp_s0_2->unk4 = 0;
            SetNewCtxCb(func_00960);
            SetShouldPreemptCb(func_00C40);
            func_058A0();
            sp10 = 2;
            sp18 = 0;
            sp14 = 0;
            D_07534.unk4 = CreateEventFlag(&sp10);
            temp_v0_2 = QueryBootMode(4);
            if (temp_v0_2 != NULL) {
                SetEventFlag(D_07534.unk4, 1 << (*temp_v0_2 & 3));
            }
            AddRebootNotifyHandler(func_003E8, 2, 0);
            AddRebootNotifyHandler(func_00418, 3, 0);
            CpuEnableIntr();
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* 0x003e8, 48 bytes */
s32 func_003E8(void) {
    CpuEnableIntr();
    printf("\r\nIOP Realtime Kernel Ver. 2.2\r\n    Copyright 1999-2002 (C) Sony Computer Entertainment Inc. \r\n");
    return 0;
}

/* 0x00418, 84 bytes */
s32 func_00418(s32 *arg0) {
    CpuEnableIntr();
    ChangeThreadPriority(0, 0x7E);
    if (*arg0 == 0) {
loop_2:
        DelayThread(0xF4240);
        goto loop_2;
    }
    return 0;
}

/* 0x0046c, 8 bytes */
void func_0046C(void) {
    func_0046C();
}

/* 0x00474, 40 bytes */
s32 func_00474(u32 *arg3) {
    ? *var_v0;

    var_v0 = D_07080 + 0x60;
    if (arg3 == NULL) {
        var_v0 = D_07080 + 0x5C;
    }
    D_07080->unk54 = var_v0;
    M2C_ERROR(/* unknown instruction: syscall */);
    return 0x20;
}

/* 0x0049c, 100 bytes */
void func_0049C(? *arg0) {
    s16 temp_a2;
    s32 temp_a3;
    u32 temp_a0;

    temp_a2 = arg0->unkE;
    temp_a0 = (u32) temp_a2 >> 5;
    temp_a3 = temp_a2 & 0x1F;
    D_07088[temp_a0] = D_07088[temp_a0] | (1 << temp_a3);
    func_066F8(&D_0709C[temp_a2], arg0, temp_a2 * 8, temp_a3);
}

/* 0x00500, 104 bytes */
void func_00500(? *arg0) {
    s16 temp_a2;
    s32 temp_a3;
    u32 temp_a0;

    temp_a2 = arg0->unkE;
    temp_a0 = (u32) temp_a2 >> 5;
    temp_a3 = temp_a2 & 0x1F;
    D_07088[temp_a0] = D_07088[temp_a0] | (1 << temp_a3);
    func_066F8(D_0709C[temp_a2].unk0, arg0, temp_a2 * 8, temp_a3);
}

/* 0x00568, 112 bytes */
void func_00568(? *arg0, u32 arg1) {
    u32 temp_a0;

    temp_a0 = arg1 >> 5;
    if (func_066E0() != 0) {
        D_07088[temp_a0] = D_07088[temp_a0] & ~(1 << (arg1 & 0x1F));
    }
    func_066C0(arg0);
}

/* 0x005d8, 160 bytes */
s32 func_005D8(? *arg0, s32 arg1) {
    if (arg0->unkE >= D_07080.unk0->unkE) {
        arg0->unkC = 2;
        func_0049C(arg0);
        CpuResumeIntr(arg1);
        return 0;
    }
    D_07080.unk0->unkC = 2;
    func_00500(D_07080.unk0);
    arg0->unkC = 1;
    D_07080.unk4 = arg0;
    return func_00474(NULL, NULL, arg1, 0);
}

/* 0x00678, 100 bytes */
s32 func_00678(void) {
    s32 var_v0;
    u32 temp_a0;
    u32 var_s0;

    var_s0 = 0;
    var_v0 = 0 * 4;
loop_1:
    temp_a0 = *(D_07088 + var_v0);
    if (temp_a0 != 0) {
        return func_06A30(temp_a0) + (var_s0 << 5);
    }
    var_s0 += 1;
    var_v0 = var_s0 * 4;
    if (var_s0 >= 4U) {
        return 0x80;
    }
    goto loop_1;
}

/* 0x006dc, 496 bytes */
void func_006DC(void) {
    ? **temp_s2;
    ? **temp_s2_2;
    ? *temp_s0;
    ? *temp_s0_2;
    ? *temp_s3;
    ? *var_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s8 temp_s5;

    temp_s3 = D_07080.unk0;
    D_07080.unk4 = temp_s3;
    temp_s5 = temp_s3->unkC;
    if (temp_s5 != 1) {
        if (D_07080.unk18 & 4) {
            Kprintf("    not THS_RUN ");
        }
        temp_v0 = func_00678();
        if (temp_v0 < 0x80) {
            temp_s2 = (temp_v0 * 8) + (&D_07080 + 0x1C);
            temp_s0 = *temp_s2;
            if (D_07080.unk18 & 4) {
                Kprintf(" readyq = %x, newrun = %x:%d, prio = %d", temp_s2, temp_s0, temp_s0->unkA, temp_v0);
            }
            func_00568(temp_s0, (u32) temp_v0);
            temp_s0->unkC = 1;
            D_07080.unk4 = temp_s0;
        } else {
            var_a0 = "Panic: not found executable Thread\n";
            goto block_16;
        }
    } else {
        temp_v0_2 = func_00678();
        if (temp_v0_2 < 0x80) {
            temp_s2_2 = (temp_v0_2 * 8) + (&D_07080 + 0x1C);
            if (D_07080.unk18 & 4) {
                Kprintf("    THS_RUN cp=%d : hp=%d ", (? **) temp_s3->unkE, (? *) temp_v0_2);
            }
            if (temp_v0_2 < temp_s3->unkE) {
                temp_s0_2 = *temp_s2_2;
                if (D_07080.unk18 & 4) {
                    Kprintf("  readyq = %x, newrun = %x:%d, prio = %d", temp_s2_2, temp_s0_2, temp_s0_2->unkA, temp_v0_2);
                }
                func_00568(temp_s0_2, (u32) temp_v0_2);
                temp_s0_2->unkC = temp_s5;
                D_07080.unk4 = temp_s0_2;
                temp_s3->unkC = 2;
                func_00500(temp_s3);
            }
        } else {
            var_a0 = "Panic: not found ready Thread\n";
block_16:
            Kprintf(var_a0);
        }
    }
    if (D_07098 & 4) {
        Kprintf(&D_06DD0);
    }
}

/* 0x008cc, 148 bytes */
void func_008CC(s32 arg0) {
    ? **temp_a1;
    u16 temp_v0;
    void *temp_v0_2;

    temp_v0 = arg0->unkA;
    Kprintf("\nThread (thid=%x, #%d) stack overflow\n Stack = %x, Stack size = %x, SP=%x\n", (? **) ((arg0 << 5) | ((temp_v0 & 0x3F) * 2) | 1), (? *) (temp_v0 & 0xFFFF), (u16) arg0->unk3C, arg0->unk40, arg0->unk10);
    temp_v0_2 = SearchModuleCBByAddr(arg0->unk38);
    if (temp_v0_2 != NULL) {
        temp_a1 = temp_v0_2->unk4;
        if (temp_a1 != NULL) {
            Kprintf(" Module Name = %s\n", temp_a1);
        }
    }
    M2C_BREAK(1);
}

/* 0x00960, 736 bytes */
? **func_00960(? **arg0) {
    ? **temp_v1_5;
    s32 *temp_v1_3;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_4;
    u32 temp_ret;
    u32 temp_v0_2;
    u32 temp_v1_2;

    temp_v1 = D_07098.unk0 & 3;
    if (temp_v1 != 0) {
        if (temp_v1 == 1) {
            Kprintf("[%3d->", (? **) D_07080.unk0->unkA);
        }
        if ((D_07098.unk0 & 3) == 2) {
            Kprintf("switch_context(%x:%x,pc=%x,ei=%x =>%x:%d)\n", arg0, arg0->unk0, (u16) arg0->unk8C, arg0->unk90, D_07098.unk-18, (s32) D_07080.unk0->unkA);
        }
    }
    D_07080.unk0->unk10 = arg0;
    if ((u32) arg0 < (u32) D_07080.unk0->unk3C) {
        func_008CC((s32) D_07080.unk0);
    }
    if (D_07084 == NULL) {
        if (func_066AC((struct _struct_D_0709C_0x8 *) (&D_07084 + 0x4A8)) == 0) {
            func_0140C();
        }
        func_006DC();
    }
    if (D_07080.unk0 != D_07080.unk4) {
        temp_v0 = D_07080.unk420();
        temp_ret = func_06668(0, temp_v0 - D_07080.unk42C, D_07080.unk0->unk30, D_07080.unk0->unk34);
        temp_v0_2 = temp_ret;
        temp_v1_2 = (u32) (u64) temp_ret;
        D_07080.unk42C = temp_v0;
        D_07080.unk0->unk34 = temp_v0_2;
        D_07080.unk0->unk30 = (s32) ((s32) temp_v1_2 >> 0);
        D_07080.unk4BC = (s32) (D_07080.unk4BC + 1);
        temp_v1_3 = D_07080.unk0->unk54;
        *temp_v1_3 += 1;
    } else {
        D_07080.unk4C0 = (s32) (D_07080.unk4C0 + 1);
    }
    temp_v1_4 = D_07080.unk18 & 3;
    D_07080.unk0 = D_07080.unk4;
    if (temp_v1_4 != 0) {
        if (temp_v1_4 == 1) {
            Kprintf("%3d]", (? **) D_07084->unkA);
        }
        if ((D_07080.unk18 & 3) == 2) {
            temp_v1_5 = D_07084->unk10;
            Kprintf("   switch_context --> %x:%x,pc=%x,ei=%x =>%x:%d\n", D_07084->unk10, temp_v1_5->unk0, (u16) temp_v1_5->unk8C, temp_v1_5->unk90, D_07080.unk4, (s32) D_07084->unkA);
        }
    }
    if (D_07098.unk0 & 0x20) {
        *(s8 *)0xBF802070 = ~(1 << ((D_07084->unkA - 1) & 7));
    }
    return D_07084->unk10;
}

/* 0x00c40, 52 bytes */
s32 func_00C40(void) {
    s32 temp_v0;

    temp_v0 = D_07080.unk4 != (s32) D_07080.unk0;
    if (temp_v0 != 0) {
        D_07080.unk0->unk54 = (? *) (D_07080.unk0 + 0x58);
    }
    return temp_v0;
}

/* 0x00c74, 120 bytes */
void func_00C74(? *arg0, void *arg1, s16 arg2) {
    struct _struct_D_0709C_0x8 *var_a0;
    void *temp_s0;

    func_066C0();
    var_a0 = arg1->unk14;
    temp_s0 = arg1 + 0x14;
    if (var_a0 != temp_s0) {
loop_1:
        if (arg2 >= var_a0->unkE) {
            var_a0 = var_a0->unk0;
            if (var_a0 != temp_s0) {
                goto loop_1;
            }
        }
    }
    func_066F8(var_a0, arg0);
}

/* 0x00cec, 436 bytes, thbase export 4 */
s32 CreateThread(void *param) {
    s32 sp10;
    ? *temp_v0;
    s32 var_v0;
    u16 temp_v0_3;
    u32 temp_a1;
    void *temp_v0_2;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        var_v0 = -0x191;
        if (!(param->unk0 & 0x1CCFFFF7)) {
            var_v0 = -0x193;
            if ((u32) (param->unk10 - 1) < 0x7EU) {
                var_v0 = -0x192;
                if (!(param->unk8 & 3)) {
                    var_v0 = -0x194;
                    if ((u32) param->unkC >= 0x130U) {
                        CpuSuspendIntr(&sp10);
                        temp_v0 = func_06720(0x7F01, 0x64U);
                        if (temp_v0 != NULL) {
                            temp_a1 = (param->unkC + 0xFF) & ~0xFF;
                            param->unkC = temp_a1;
                            temp_v0_2 = AllocSysMemory(1, (s32) temp_a1, NULL);
                            if (temp_v0_2 == NULL) {
                                func_06780(temp_v0);
                                goto block_8;
                            }
                            temp_v0_3 = D_074F0.unk0 + 1;
                            D_074F0.unk0 = temp_v0_3;
                            temp_v0->unkA = temp_v0_3;
                            temp_v0->unk38 = (s32) param->unk8;
                            temp_v0->unk3C = temp_v0_2;
                            temp_v0->unk40 = (u32) param->unkC;
                            temp_v0->unk2E = (u16) param->unk10;
                            temp_v0->unk48 = (s32) param->unk0;
                            temp_v0->unkC = 0x10;
                            temp_v0->unk4C = (s32) param->unk4;
                            temp_v0->unk44 = (s32) saved_reg_gp;
                            temp_v0->unk24 = (? *) D_074F0.unk-40;
                            D_074F0.unk-40 = temp_v0;
                            func_066F8(&D_074F0 + 0x24, temp_v0, (s32) &D_074F0);
                            if (!(temp_v0->unk48 & 0x100000)) {
                                memset(temp_v0->unk3C, 0xFF, temp_v0->unk40 - 0x30);
                            }
                            CpuResumeIntr(sp10);
                            var_v0 = ((s32) temp_v0 << 5) | ((temp_v0->unkA & 0x3F) * 2) | 1;
                            // Duplicate return node #12. Try simplifying control flow for better match
                            return var_v0;
                        }
block_8:
                        CpuResumeIntr(sp10);
                        return -0x190;
                    }
                }
            }
        }
    }
    return var_v0;
}

/* 0x00ea0, 340 bytes, thbase export 5 */
s32 DeleteThread(s32 thread) {
    s32 sp10;
    s32 temp_s0;
    s32 var_v0;
    void *temp_v0;
    void *var_v1;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        var_v0 = -0x196;
        if (thread != 0) {
            CpuSuspendIntr(&sp10);
            temp_s0 = ((u32) thread >> 7) * 4;
            if ((temp_s0->unk8 != 0x7F01) || ((temp_s0->unkA & 0x3F) != ((thread >> 1) & 0x3F)) || (temp_s0 == D_074B4->unk0)) {
                CpuResumeIntr(sp10);
                return -0x197;
            }
            if (temp_s0->unkC != 0x10) {
                CpuResumeIntr(sp10);
                return -0x19E;
            }
            if (temp_s0->unk48 & 0x200000) {
                memset(temp_s0->unk3C, 0, temp_s0->unk40);
            }
            FreeSysMemory(temp_s0->unk3C);
            func_066C0((? *) temp_s0);
            var_v1 = D_074B4->unk-4;
            if (D_074B4->unk-4 == temp_s0) {
                D_074B4->unk-4 = (void *) temp_s0->unk24;
            } else {
loop_15:
                temp_v0 = var_v1->unk24;
                if (temp_v0 != NULL) {
                    if (temp_v0 != temp_s0) {
                        var_v1 = temp_v0;
                        goto loop_15;
                    }
                    var_v1->unk24 = (void *) temp_s0->unk24;
                }
            }
            func_06780((? *) temp_s0);
            CpuResumeIntr(sp10);
            var_v0 = 0;
            // Duplicate return node #17. Try simplifying control flow for better match
            return var_v0;
        }
    }
    return var_v0;
}

/* 0x00ff4, 220 bytes */
void func_00FF4(? *arg0, s32 arg1) {
    void *temp_a0;
    void *temp_v1;
    void *temp_v1_2;

    arg0->unk1C = 0;
    arg0->unk20 = 0;
    arg0->unk1E = 0;
    arg0->unkE = (u16) arg0->unk2E;
    arg0->unk10->unk0 = -2;
    temp_v1 = arg0->unk10;
    temp_v1->unk74 = (void *) (temp_v1 + 0x98);
    temp_v1_2 = arg0->unk10;
    temp_v1_2->unk78 = (void *) temp_v1_2->unk74;
    arg0->unk10->unk7C = ExitThread;
    arg0->unk10->unk70 = (s32) arg0->unk44;
    arg0->unk10->unk88 = 0x404;
    temp_a0 = arg0->unk10;
    temp_a0->unk88 = (s32) (temp_a0->unk88 | (arg0->unk48 & 8));
    arg0->unk10->unk8C = (s32) arg0->unk38;
    arg0->unk10->unk90 = 1;
    func_066C0(arg0);
    func_005D8(arg0, arg1);
}

/* 0x010d0, 240 bytes, thbase export 6 */
s32 StartThread(s32 thread, void *arg) {
    s32 sp10;
    s32 temp_s0;
    s32 var_v0;
    void *temp_a0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        var_v0 = -0x196;
        if (thread != 0) {
            CpuSuspendIntr(&sp10);
            temp_s0 = ((u32) thread >> 7) * 4;
            if ((temp_s0->unk8 != 0x7F01) || ((temp_s0->unkA & 0x3F) != ((thread >> 1) & 0x3F))) {
                CpuResumeIntr(sp10);
                return -0x197;
            }
            if (temp_s0->unkC == 0x10) {
                temp_a0 = temp_s0->unk3C + ((((u32) temp_s0->unk40 >> 2) * 4) - 0xB8);
                temp_s0->unk10 = temp_a0;
                memset(temp_a0, 0, 0xB8U);
                temp_s0->unk10->unk10 = arg;
                return func_00FF4((? *) temp_s0, sp10);
            }
            CpuResumeIntr(sp10);
            var_v0 = -0x19E;
            // Duplicate return node #8. Try simplifying control flow for better match
            return var_v0;
        }
    }
    return var_v0;
}

/* 0x011c0, 292 bytes, thbase export 7 */
s32 StartThreadArgs(u32 arg0, s32 arg1, void *arg2) {
    s32 sp10;
    s32 temp_s0;
    s32 var_v0;
    void *temp_s1;
    void *temp_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        var_v0 = -0x196;
        if (arg0 != 0) {
            CpuSuspendIntr(&sp10);
            temp_s0 = (arg0 >> 7) * 4;
            if ((temp_s0->unk8 != 0x7F01) || ((temp_s0->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F))) {
                CpuResumeIntr(sp10);
                return -0x197;
            }
            if (temp_s0->unkC != 0x10) {
                CpuResumeIntr(sp10);
                return -0x19E;
            }
            temp_s1 = temp_s0->unk3C + ((((u32) temp_s0->unk40 >> 2) - ((u32) (arg1 + 3) >> 2)) * 4);
            if ((arg1 > 0) && (arg2 != NULL)) {
                memcpy(temp_s1, arg2, (u32) arg1);
            }
            memset(temp_s0->unk10, 0, 0xB8U);
            temp_v0 = temp_s1 - 0xB8;
            temp_s0->unk10 = temp_v0;
            temp_v0->unk10 = arg1;
            temp_s0->unk10->unk14 = temp_s1;
            var_v0 = func_00FF4((? *) temp_s0, sp10);
            // Duplicate return node #11. Try simplifying control flow for better match
            return var_v0;
        }
    }
    return var_v0;
}

/* 0x012e4, 148 bytes, thbase export 8 */
s32 ExitThread(void) {
    s32 sp10;
    ? *temp_s0;

    temp_s0 = D_07080;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_s0->unkC = 0x10;
        func_066F8((struct _struct_D_0709C_0x8 *) (&D_07080 + 0x494), temp_s0);
loop_2:
        D_07084 = NULL;
        func_00474(NULL, NULL, sp10, 1);
        Kprintf("panic ! Thread DORMANT !\n");
        M2C_BREAK(1);
        goto loop_2;
    }
    return -0x64;
}

/* 0x01378, 148 bytes, thbase export 9 */
s32 ExitDeleteThread(void) {
    s32 sp10;
    ? *temp_s0;

    temp_s0 = D_07080;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_s0->unkC = 0x10;
        func_066F8((struct _struct_D_0709C_0x8 *) (&D_07080 + 0x4AC), temp_s0);
loop_2:
        D_07084 = NULL;
        func_00474(NULL, NULL, sp10, 1);
        Kprintf("panic ! Thread ExitDeleted !\n");
        M2C_BREAK(1);
        goto loop_2;
    }
    return -0x64;
}

/* 0x0140c, 220 bytes */
void func_0140C(void) {
    struct _struct_D_0709C_0x8 *temp_s0;
    void *temp_v0;
    void *var_v1;

loop_1:
    if (func_066AC(&D_0752C) == 0) {
        temp_s0 = D_0752C.unk0;
        if (temp_s0->unk48 & 0x200000) {
            memset(temp_s0->unk3C, 0, temp_s0->unk40);
        }
        FreeSysMemory(temp_s0->unk3C);
        func_066C0((? *) temp_s0);
        var_v1 = D_0752C.unk-7C;
        if (D_0752C.unk-7C == temp_s0) {
            D_0752C.unk-7C = (void *) temp_s0->unk24;
        } else {
loop_9:
            temp_v0 = var_v1->unk24;
            if (temp_v0 != NULL) {
                if (temp_v0 != temp_s0) {
                    var_v1 = temp_v0;
                    goto loop_9;
                }
                var_v1->unk24 = (void *) temp_s0->unk24;
            }
        }
        func_06780((? *) temp_s0);
        goto loop_1;
    }
}

/* 0x014e8, 376 bytes, thbase export 10 */
s32 TerminateThread(s32 thread) {
    s32 sp10;
    s16 temp_v1_2;
    s32 temp_s0;
    s32 var_v0;
    s8 temp_v1;
    void *temp_v1_3;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_s0 = ((u32) thread >> 7) * 4;
        if ((thread == 0) || (temp_s0 == D_07080)) {
            CpuResumeIntr(sp10);
            return -0x196;
        }
        if ((temp_s0->unk8 != 0x7F01) || ((temp_s0->unkA & 0x3F) != ((thread >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x197;
        }
        temp_v1 = temp_s0->unkC;
        if (temp_v1 == 0x10) {
            CpuResumeIntr(sp10);
            return -0x19D;
        }
        if (temp_v1 == 2) {
            func_00568((? *) temp_s0, (u32) temp_s0->unkE);
        } else {
            func_066C0((? *) temp_s0);
            if (temp_s0->unkC == 4) {
                temp_v1_2 = temp_s0->unk1C;
                if (temp_v1_2 == 2) {
                    CancelAlarm(func_02BE8, temp_s0);
                } else if ((temp_v1_2 >= 2) && (temp_v1_2 < 8)) {
                    temp_v1_3 = temp_s0->unk20;
                    temp_v1_3->unk10 = (s32) (temp_v1_3->unk10 - 1);
                }
            }
        }
        temp_s0->unkC = 0x10;
        func_066F8(D_07514, (? *) temp_s0);
        CpuResumeIntr(sp10);
        var_v0 = 0;
        // Duplicate return node #18. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x01660, 320 bytes, thbase export 11 */
s32 iTerminateThread(s32 thread) {
    s16 temp_v1_2;
    s32 temp_s0;
    s32 var_v0;
    s8 temp_v1;
    void *temp_v1_3;

    var_v0 = -0x64;
    if (QueryIntrContext() != 0) {
        var_v0 = -0x196;
        if (thread != 0) {
            temp_s0 = ((u32) thread >> 7) * 4;
            var_v0 = -0x197;
            if (temp_s0->unk8 == 0x7F01) {
                var_v0 = -0x197;
                if ((temp_s0->unkA & 0x3F) == ((thread >> 1) & 0x3F)) {
                    temp_v1 = temp_s0->unkC;
                    var_v0 = -0x19D;
                    if (temp_v1 != 0x10) {
                        if (temp_s0 == D_07080.unk0) {
                            D_07080.unk4 = 0;
                        } else if (temp_v1 == 2) {
                            func_00568((? *) temp_s0, (u32) temp_s0->unkE);
                        } else {
                            func_066C0((? *) temp_s0);
                            if (temp_s0->unkC == 4) {
                                temp_v1_2 = temp_s0->unk1C;
                                if (temp_v1_2 == 2) {
                                    iCancelAlarm(func_02BE8, temp_s0);
                                } else if ((temp_v1_2 >= 2) && (temp_v1_2 < 8)) {
                                    temp_v1_3 = temp_s0->unk20;
                                    temp_v1_3->unk10 = (s32) (temp_v1_3->unk10 - 1);
                                }
                            }
                        }
                        temp_s0->unkC = 0x10;
                        func_066F8(D_07514, (? *) temp_s0);
                        var_v0 = 0;
                    }
                }
            }
        }
    }
    return var_v0;
}

/* 0x017a0, 8 bytes, thbase export 12 */
s32 DisableDispatchThread(void) {
    return -1;
}

/* 0x017a8, 8 bytes, thbase export 13 */
s32 EnableDispatchThread(void) {
    return -1;
}

/* 0x017b0, 464 bytes, thbase export 14 */
s32 ChangeThreadPriority(s32 thread, s32 priority) {
    s32 sp10;
    ? *var_s0;
    s32 var_s1;
    s32 var_v0;
    s8 temp_v1;
    void *temp_a1;

    var_s1 = priority;
    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        if (thread == 0) {
            var_s0 = D_07080.unk0;
            goto block_8;
        }
        var_s0 = (? *) (((u32) thread >> 7) * 4);
        if ((var_s0->unk8 != 0x7F01) || ((var_s0->unkA & 0x3F) != ((thread >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x197;
        }
        if (var_s0->unkC == 0x10) {
            CpuResumeIntr(sp10);
            return -0x19D;
        }
block_8:
        if (var_s1 != 0) {
            if ((u32) (var_s1 - 1) >= 0x7EU) {
                CpuResumeIntr(sp10);
                return -0x193;
            }
            goto block_12;
        }
        var_s1 = (s32) D_07080.unk0->unkE;
block_12:
        if (var_s0 == D_07080.unk0) {
            if (var_s1 < func_00678()) {
                var_s0->unkE = (s16) var_s1;
                goto block_22;
            }
            var_s0->unkC = 2;
            var_s0->unkE = (s16) var_s1;
            func_0049C(var_s0);
            D_07080.unk4 = 0;
            return func_00474(NULL, NULL, sp10, 0);
        }
        temp_v1 = var_s0->unkC;
        if (temp_v1 == 2) {
            func_00568(var_s0, (u32) var_s0->unkE);
            var_s0->unkE = (s16) var_s1;
            return func_005D8(var_s0, sp10);
        }
        var_s0->unkE = (s16) var_s1;
        if (temp_v1 == 4) {
            temp_a1 = var_s0->unk20;
            if (temp_a1->unkC & 1) {
                func_00C74(var_s0, temp_a1, (s16) var_s1);
            }
        }
block_22:
        CpuResumeIntr(sp10);
        var_v0 = 0;
        // Duplicate return node #23. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x01980, 316 bytes, thbase export 15 */
s32 iChangeThreadPriority(u32 arg0, s16 arg1) {
    s16 var_s1;
    s32 temp_s0;
    s32 var_v0;
    s8 temp_v1;
    void *temp_a1;

    var_s1 = arg1;
    var_v0 = -0x64;
    if (QueryIntrContext() != 0) {
        var_v0 = -0x196;
        if (arg0 != 0) {
            temp_s0 = (arg0 >> 7) * 4;
            var_v0 = -0x197;
            if (temp_s0->unk8 == 0x7F01) {
                var_v0 = -0x197;
                if ((temp_s0->unkA & 0x3F) == (((s32) arg0 >> 1) & 0x3F)) {
                    var_v0 = -0x19D;
                    if (temp_s0->unkC != 0x10) {
                        if (var_s1 != 0) {
                            if ((u32) (var_s1 - 1) >= 0x7EU) {
                                return -0x193;
                            }
                            goto block_9;
                        }
                        var_s1 = D_07080.unk0->unkE;
block_9:
                        if (temp_s0 == D_07080.unk0) {
                            temp_s0->unkC = 2;
                            goto block_13;
                        }
                        temp_v1 = temp_s0->unkC;
                        if (temp_v1 == 2) {
                            func_00568((? *) temp_s0, (u32) temp_s0->unkE);
block_13:
                            ((? *) temp_s0)->unkE = var_s1;
                            func_0049C((? *) temp_s0);
                            D_07080.unk4 = 0;
                        } else {
                            temp_s0->unkE = var_s1;
                            if (temp_v1 == 4) {
                                temp_a1 = temp_s0->unk20;
                                if (temp_a1->unkC & 1) {
                                    func_00C74((? *) temp_s0, temp_a1, var_s1);
                                }
                            }
                        }
                        var_v0 = 0;
                        // Duplicate return node #18. Try simplifying control flow for better match
                        return var_v0;
                    }
                }
            }
        }
    }
    return var_v0;
}

/* 0x01abc, 256 bytes, thbase export 16 */
s32 RotateThreadReadyQueue(u32 arg0) {
    s32 sp10;
    ? *temp_s0;
    ? *temp_s0_2;
    s32 var_s2;
    s32 var_v0;
    struct _struct_D_0709C_0x8 *temp_s3;
    u32 var_s1;

    var_s1 = arg0;
    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        var_v0 = -0x193;
        if (var_s1 < 0x7FU) {
            CpuSuspendIntr(&sp10);
            temp_s0 = D_07080.unk0;
            var_s2 = var_s1 * 8;
            if (var_s1 == 0) {
                var_s1 = (u32) temp_s0->unkE;
                var_s2 = var_s1 * 8;
            }
            temp_s3 = var_s2 + (&D_07080 + 0x1C);
            if (func_066AC(temp_s3) == 0) {
                if (var_s1 != temp_s0->unkE) {
                    temp_s0_2 = *(D_0709C + var_s2);
                    func_066C0(temp_s0_2);
                    func_066F8(temp_s3, temp_s0_2);
                    goto block_7;
                }
                temp_s0->unkC = 2;
                func_0049C(temp_s0);
                D_07080.unk4 = 0;
                var_v0 = func_00474(NULL, NULL, sp10, 0);
                // Duplicate return node #9. Try simplifying control flow for better match
                return var_v0;
            }
block_7:
            CpuResumeIntr(sp10);
            return 0;
        }
    }
    return var_v0;
}

/* 0x01bbc, 248 bytes, thbase export 17 */
s32 iRotateThreadReadyQueue(s32 arg0) {
    ? *temp_s1;
    ? *temp_s1_2;
    s16 temp_v1;
    s32 var_s0;
    s32 var_s2;
    s32 var_v0;
    struct _struct_D_0709C_0x8 *temp_s3;

    var_s0 = arg0;
    var_v0 = -0x64;
    if (QueryIntrContext() != 0) {
        temp_s1 = D_07080;
        if (var_s0 != 0) {
            var_s2 = var_s0 * 8;
            if ((u32) (var_s0 - 1) >= 0x7EU) {
                return -0x193;
            }
            goto block_6;
        }
        temp_v1 = temp_s1->unkE;
        var_s0 = func_00678();
        var_s2 = var_s0 * 8;
        if (temp_v1 < var_s0) {
            var_s0 = (s32) temp_v1;
            var_s2 = var_s0 * 8;
        }
block_6:
        temp_s3 = var_s2 + D_0709C;
        var_v0 = 0;
        if (func_066AC(temp_s3) == 0) {
            if (var_s0 == temp_s1->unkE) {
                temp_s1->unkC = 2;
                func_0049C(temp_s1);
                D_0709C->unk-18 = 0;
            } else {
                temp_s1_2 = *(D_0709C + var_s2);
                func_066C0(temp_s1_2);
                func_066F8(temp_s3, temp_s1_2);
            }
            var_v0 = 0;
        }
        // Duplicate return node #11. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x01cb4, 320 bytes, thbase export 18 */
s32 ReleaseWaitThread(u32 arg0) {
    s32 sp10;
    s16 temp_v1;
    s32 temp_s0;
    s32 var_v0;
    void *temp_v1_2;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_s0 = (arg0 >> 7) * 4;
        if ((arg0 == 0) || (temp_s0 == D_07080)) {
            CpuResumeIntr(sp10);
            return -0x196;
        }
        if ((temp_s0->unk8 != 0x7F01) || ((temp_s0->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x197;
        }
        if (temp_s0->unkC != 4) {
            CpuResumeIntr(sp10);
            return -0x1A0;
        }
        temp_s0->unk10->unk8 = -0x1A2;
        func_066C0((? *) temp_s0);
        temp_v1 = temp_s0->unk1C;
        temp_s0->unkC = 2;
        if (temp_v1 == 2) {
            CancelAlarm(func_02BE8, temp_s0);
        } else if ((temp_v1 >= 2) && (temp_v1 < 8)) {
            temp_v1_2 = temp_s0->unk20;
            temp_v1_2->unk10 = (s32) (temp_v1_2->unk10 - 1);
        }
        var_v0 = func_005D8((? *) temp_s0, sp10);
        // Duplicate return node #15. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x01df4, 252 bytes, thbase export 19 */
s32 iReleaseWaitThread(u32 arg0) {
    s16 temp_v1;
    s32 temp_s0;
    s32 var_v0;
    void *temp_v1_2;

    var_v0 = -0x64;
    if (QueryIntrContext() != 0) {
        var_v0 = -0x196;
        if (arg0 != 0) {
            temp_s0 = (arg0 >> 7) * 4;
            var_v0 = -0x197;
            if (temp_s0->unk8 == 0x7F01) {
                var_v0 = -0x197;
                if ((temp_s0->unkA & 0x3F) == (((s32) arg0 >> 1) & 0x3F)) {
                    var_v0 = -0x1A0;
                    if (temp_s0->unkC == 4) {
                        temp_s0->unk10->unk8 = -0x1A2;
                        func_066C0((? *) temp_s0);
                        temp_v1 = temp_s0->unk1C;
                        temp_s0->unkC = 2;
                        if (temp_v1 == 2) {
                            iCancelAlarm(func_02BE8, temp_s0);
                        } else if ((temp_v1 >= 2) && (temp_v1 < 8)) {
                            temp_v1_2 = temp_s0->unk20;
                            temp_v1_2->unk10 = (s32) (temp_v1_2->unk10 - 1);
                        }
                        func_0049C((? *) temp_s0);
                        D_07084 = NULL;
                        var_v0 = 0;
                    }
                }
            }
        }
    }
    return var_v0;
}

/* 0x01ef0, 84 bytes, thbase export 20 */
s32 GetThreadId(void) {
    ? *temp_s0;

    temp_s0 = D_07080;
    if (QueryIntrContext() == 0) {
        return ((s32) temp_s0 << 5) | ((temp_s0->unkA & 0x3F) * 2) | 1;
    }
    return -0x64;
}

/* 0x01f44, 56 bytes, thbase export 42 */
s16 GetThreadCurrentPriority(void) {
    ? *temp_s0;
    s16 var_v0;

    temp_s0 = D_07080;
    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        var_v0 = temp_s0->unkE;
    }
    return var_v0;
}

/* 0x01f7c, 124 bytes */
s32 func_01F7C(void) {
    s32 sp10;
    s32 temp_v0;

    temp_v0 = &sp10 - D_07080->unk3C;
    sp10 = temp_v0;
    if (temp_v0 < 0xA8) {
        CpuDisableIntr();
        Kprintf(&D_06EE0);
        func_00474(NULL, NULL, 0, 0);
    }
    return sp10;
}

/* 0x01ff8, 48 bytes, thbase export 21 */
s32 CheckThreadStack(void) {
    s32 var_v0;

    var_v0 = 0;
    if (QueryIntrContext() == 0) {
        var_v0 = func_01F7C();
    }
    return var_v0;
}

/* 0x02028, 312 bytes */
void func_02028(void *arg0, void *arg1) {
    s32 temp_v1_2;
    void *temp_v1;

    memset(arg1, 0, 0x44U);
    arg1->unk8 = (s32) arg0->unkC;
    arg1->unk20 = (s32) arg0->unkE;
    arg1->unk1C = (s32) arg0->unk2E;
    arg1->unkC = (s32) arg0->unk38;
    arg1->unk10 = (s32) arg0->unk3C;
    arg1->unk14 = (s32) arg0->unk40;
    arg1->unk18 = (s32) arg0->unk44;
    arg1->unk0 = (s32) arg0->unk48;
    arg1->unk4 = (s32) arg0->unk4C;
    if (arg1->unk8 == 4) {
        arg1->unk24 = (s32) arg0->unk1C;
        if (arg0->unk1C == 2) {
            arg1->unk28 = (void *) arg0->unk20;
        } else {
            temp_v1 = arg0->unk20;
            if (temp_v1 != NULL) {
                arg1->unk28 = (void *) (((s32) temp_v1 << 5) | ((temp_v1->unkA & 0x3F) * 2) | 1);
            }
        }
    }
    temp_v1_2 = arg1->unk8;
    arg1->unk2C = (s32) arg0->unk1E;
    if ((temp_v1_2 != 0x10) && (temp_v1_2 != 1)) {
        arg1->unk30 = (s32) arg0->unk10;
        return;
    }
    arg1->unk30 = 0;
}

/* 0x02160, 224 bytes */
void func_02160(void *arg0, void *arg1) {
    s32 temp_v1_2;
    void *temp_v1;

    arg1->unk0 = (s32) arg0->unkC;
    arg1->unk4 = (s32) arg0->unkE;
    if (arg1->unk0 == 4) {
        arg1->unk8 = (s32) arg0->unk1C;
        if (arg0->unk1C == 2) {
            arg1->unkC = (void *) arg0->unk20;
        } else {
            temp_v1 = arg0->unk20;
            if (temp_v1 != NULL) {
                arg1->unkC = (void *) (((s32) temp_v1 << 5) | ((temp_v1->unkA & 0x3F) * 2) | 1);
            }
        }
    }
    temp_v1_2 = arg1->unk0;
    arg1->unk10 = (s32) arg0->unk1E;
    if ((temp_v1_2 != 0x10) && (temp_v1_2 != 1)) {
        arg1->unk14 = (s32) arg0->unk10;
    }
    arg1->unk1C = (s32) arg0->unk30;
    arg1->unk18 = (s32) arg0->unk34;
    arg1->unk20 = (s32) arg0->unk58;
    arg1->unk24 = (s32) arg0->unk5C;
    arg1->unk28 = (s32) arg0->unk60;
}

/* 0x02240, 92 bytes */
? *func_02240(u32 arg0, s32 arg1) {
    s32 temp_a1;

    if ((arg0 == 0) && (arg1 != 0)) {
        return D_07080;
    }
    temp_a1 = (arg0 >> 7) * 4;
    if (((s32) arg0 <= 0) || (temp_a1->unk8 != 0x7F01) || ((temp_a1->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F))) {
        return (? *)-0x197;
    }
    return (? *) temp_a1;
}

/* 0x0229c, 176 bytes, thbase export 46 */
s32 GetThreadStackFreeSize(u32 arg0) {
    s32 sp10;
    s32 *temp_s1;
    s32 *var_a0;
    s32 temp_v0;
    s32 var_v0;
    u32 temp_s0;
    u32 var_v1;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_v0 = func_02240(arg0, 1);
        if (temp_v0 < 0) {
            CpuResumeIntr(sp10);
            return temp_v0;
        }
        temp_s1 = temp_v0->unk3C;
        temp_s0 = (u32) temp_v0->unk40 >> 2;
        CpuResumeIntr(sp10);
        var_v1 = 0;
        if (temp_s0 != 0) {
            var_a0 = temp_s1;
loop_5:
            var_v0 = var_v1 * 4;
            if (*var_a0 == -1) {
                var_v1 += 1;
                var_a0 += 4;
                if (var_v1 >= temp_s0) {
                    goto block_7;
                }
                goto loop_5;
            }
        } else {
block_7:
            var_v0 = var_v1 * 4;
        }
        // Duplicate return node #8. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x0234c, 132 bytes, thbase export 22 */
s32 ReferThreadStatus(u32 arg0, void *arg1) {
    s32 sp10;
    s32 temp_v0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_v0 = func_02240(arg0, 1);
        if (temp_v0 >= 0) {
            func_02028((void *) temp_v0, arg1);
            CpuResumeIntr(sp10);
            return 0;
        }
        CpuResumeIntr(sp10);
        var_v0 = temp_v0;
        // Duplicate return node #4. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x023d0, 96 bytes, thbase export 23 */
s32 iReferThreadStatus(u32 arg0) {
    s32 temp_a0;
    s32 var_v0;

    var_v0 = -0x196;
    if (arg0 != 0) {
        temp_a0 = (arg0 >> 7) * 4;
        var_v0 = -0x197;
        if (temp_a0->unk8 == 0x7F01) {
            var_v0 = -0x197;
            if ((temp_a0->unkA & 0x3F) == (((s32) arg0 >> 1) & 0x3F)) {
                func_02028((void *) temp_a0, (void *) arg0);
                var_v0 = 0;
            }
        }
    }
    return var_v0;
}

/* 0x02430, 188 bytes, thbase export 45 */
s32 ReferThreadRunStatus(u32 arg0, void *arg1, u32 arg2) {
    s32 sp10;
    s32 temp_v0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_v0 = func_02240(arg0, 1);
        if (temp_v0 < 0) {
            CpuResumeIntr(sp10);
            return temp_v0;
        }
        if (arg2 >= 0x2CU) {
            memset(arg1, 0, arg2);
            func_02160((void *) temp_v0, arg1);
            CpuResumeIntr(sp10);
            return 0;
        }
        CpuResumeIntr(sp10);
        var_v0 = -0x1B0;
        // Duplicate return node #6. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x024ec, 16 bytes, thbase export 41 */
s32 GetSystemStatusFlag(void) {
    return D_07538;
}

/* 0x024fc, 228 bytes, thbase export 44 */
s32 ReferSystemStatus(void *arg0, u32 arg1) {
    s32 sp10;
    s32 temp_s1;

    if (arg1 < 0x1CU) {
        return -1;
    }
    memset(arg0, 0, arg1);
    temp_s1 = CpuSuspendIntr(&sp10);
    if (QueryIntrContext() != 0) {
        arg0->unk0 = 4;
    } else if (temp_s1 == -0x66) {
        arg0->unk0 = 3;
    } else {
        arg0->unk0 = 0;
    }
    arg0->unk4 = 0x20;
    arg0->unkC = (s32) (*D_074B4)->unk30;
    arg0->unk8 = (s32) (*D_074B4)->unk34;
    arg0->unk1C = (s32) D_0753C;
    arg0->unk18 = (s32) (*D_074B4)->unk58;
    CpuResumeIntr(sp10);
    return 0;
}

/* 0x025e0, 516 bytes, thbase export 47 */
s32 GetThreadmanIdList(u32 arg0, s32 *arg1, s32 arg2, s32 *arg3) {
    s32 sp10;
    ? **var_a1;
    ? *var_a0_2;
    s32 *var_s2;
    s32 temp_a0;
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;
    u16 temp_v1;

    var_s2 = arg1;
    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        switch (arg0) {                             // irregular
        case 1:
            var_a0 = D_07080.unk430;
            var_s0 = 0;
            var_s1 = 0;
            if (var_a0 != 0) {
loop_3:
                if (var_a0 != D_07080.unk434) {
                    if (var_s0 < arg2) {
                        var_s1 += 1;
                        *var_s2 = (var_a0 << 5) | ((var_a0->unkA & 0x3F) * 2) | 1;
                        var_s2 += 4;
                    }
                    var_s0 += 1;
                }
                var_a0 = var_a0->unk24;
                if (var_a0 != 0) {
                    goto loop_3;
                }
            }
block_28:
            CpuResumeIntr(sp10);
            var_v0 = var_s1;
            if (arg3 != NULL) {
                *arg3 = var_s0;
            }
            // Duplicate return node #30. Try simplifying control flow for better match
            return var_v0;
        case 2:
            var_a1 = &D_07080 + 0x438;
block_24:
            var_s0 = 0;
            var_a0_2 = *var_a1;
            var_s1 = 0;
            if (var_a0_2 != var_a1) {
                do {
                    if (var_s0 < arg2) {
                        var_s1 += 1;
                        *var_s2 = ((s32) var_a0_2 << 5) | ((var_a0_2->unkA & 0x3F) * 2) | 1;
                        var_s2 += 4;
                    }
                    var_a0_2 = var_a0_2->unk0;
                    var_s0 += 1;
                } while (var_a0_2 != var_a1);
            }
            goto block_28;
        case 3:
            var_a1 = &D_07080 + 0x440;
            goto block_24;
        case 4:
            var_a1 = &D_07080 + 0x448;
            goto block_24;
        case 5:
            var_a1 = &D_07080 + 0x450;
            goto block_24;
        case 6:
            var_a1 = &D_07080 + 0x458;
            goto block_24;
        case 7:
            var_a1 = &D_07080 + 0x484;
            goto block_24;
        case 8:
            var_a1 = &D_07080 + 0x48C;
            goto block_24;
        case 9:
            var_a1 = &D_07080 + 0x494;
            goto block_24;
        default:
            temp_a0 = (arg0 >> 7) * 4;
            if (((s32) arg0 < 0) || (temp_v1 = temp_a0->unk8, ((temp_v1 < 0x7F02U) != 0)) || (temp_v1 >= 0x7F07U) || (var_a1 = temp_a0 + 0x14, ((temp_a0->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F)))) {
                CpuResumeIntr(sp10);
                return -0x1AF;
            }
            goto block_24;
        }
    } else {
        return var_v0;
    }
}

/* 0x027e4, 228 bytes, thbase export 24 */
s32 SleepThread(void) {
    s32 sp10;
    s32 var_v0;
    u16 temp_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        if ((CpuSuspendIntr(&sp10) == -0x66) && (D_07098 & 8)) {
            Kprintf("WARNING: SleepThread KE_CAN_NOT_WAIT\n");
        }
        func_01F7C();
        temp_v0 = D_07080.unk0->unk1E;
        if (temp_v0 == 0) {
            D_07080.unk0->unkC = 4;
            D_07080.unk0->unk1C = 1;
            D_07080.unk0->unk20 = 0;
            D_07080.unk0->unk50 = (s32) saved_reg_ra;
            D_07080.unk4 = 0;
            func_066F8((struct _struct_D_0709C_0x8 *) (&D_07080 + 0x484), D_07080.unk0);
            return func_00474(NULL, NULL, sp10, 1);
        }
        D_07080.unk0->unk1E = (u16) (temp_v0 - 1);
        CpuResumeIntr(sp10);
        var_v0 = 0;
        // Duplicate return node #7. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x028c8, 288 bytes, thbase export 25 */
s32 WakeupThread(s32 thread) {
    s32 sp10;
    s32 temp_s0;
    s32 var_v0;
    s8 temp_v1;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        var_v0 = -0x196;
        if (thread != 0) {
            CpuSuspendIntr(&sp10);
            temp_s0 = ((u32) thread >> 7) * 4;
            if (temp_s0 == D_07080) {
                CpuResumeIntr(sp10);
                return -0x196;
            }
            if ((temp_s0->unk8 != 0x7F01) || ((temp_s0->unkA & 0x3F) != ((thread >> 1) & 0x3F))) {
                CpuResumeIntr(sp10);
                return -0x197;
            }
            temp_v1 = temp_s0->unkC;
            if (temp_v1 == 0x10) {
                CpuResumeIntr(sp10);
                return -0x19D;
            }
            if ((temp_v1 == 4) && (temp_s0->unk1C == 1)) {
                func_066C0((? *) temp_s0);
                temp_s0->unkC = 2;
                return func_005D8((? *) temp_s0, sp10);
            }
            temp_s0->unk1E = (u16) (temp_s0->unk1E + 1);
            CpuResumeIntr(sp10);
            var_v0 = 0;
            // Duplicate return node #13. Try simplifying control flow for better match
            return var_v0;
        }
    }
    return var_v0;
}

/* 0x029e8, 216 bytes, thbase export 26 */
s32 iWakeupThread(s32 thread) {
    s32 temp_s0;
    s32 var_v0;
    s8 temp_v1;

    var_v0 = -0x64;
    if (QueryIntrContext() != 0) {
        var_v0 = -0x196;
        if (thread != 0) {
            temp_s0 = ((u32) thread >> 7) * 4;
            var_v0 = -0x197;
            if (temp_s0->unk8 == 0x7F01) {
                var_v0 = -0x197;
                if ((temp_s0->unkA & 0x3F) == ((thread >> 1) & 0x3F)) {
                    temp_v1 = temp_s0->unkC;
                    if (temp_v1 == 0x10) {
                        return -0x19D;
                    }
                    if ((temp_v1 == 4) && (temp_s0->unk1C == 1)) {
                        func_066C0((? *) temp_s0);
                        temp_s0->unkC = 2;
                        func_0049C((? *) temp_s0);
                        D_07084 = NULL;
                        return 0;
                    }
                    temp_s0->unk1E = (u16) (temp_s0->unk1E + 1);
                    var_v0 = 0;
                    // Duplicate return node #10. Try simplifying control flow for better match
                    return var_v0;
                }
            }
        }
    }
    return var_v0;
}

/* 0x02ac0, 156 bytes, thbase export 27 */
u16 CancelWakeupThread(u32 arg0) {
    s32 sp10;
    ? *var_a1;
    u16 temp_s0;
    u16 var_v0;

    var_v0 = -0x64U;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        if (arg0 == 0) {
            var_a1 = D_07080;
            goto block_6;
        }
        var_a1 = (? *) ((arg0 >> 7) * 4);
        if ((var_a1->unk8 != 0x7F01) || ((var_a1->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x197U;
        }
block_6:
        temp_s0 = var_a1->unk1E;
        var_a1->unk1E = 0U;
        CpuResumeIntr(sp10);
        var_v0 = temp_s0;
        // Duplicate return node #7. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x02b5c, 108 bytes, thbase export 28 */
u16 iCancelWakeupThread(u32 arg0) {
    s32 temp_a0;
    u16 var_v0;

    var_v0 = -0x64U;
    if (QueryIntrContext() != 0) {
        var_v0 = -0x196U;
        if (arg0 != 0) {
            temp_a0 = (arg0 >> 7) * 4;
            var_v0 = -0x197U;
            if (temp_a0->unk8 == 0x7F01) {
                var_v0 = -0x197U;
                if ((temp_a0->unkA & 0x3F) == (((s32) arg0 >> 1) & 0x3F)) {
                    var_v0 = temp_a0->unk1E;
                    temp_a0->unk1E = 0U;
                }
            }
        }
    }
    return var_v0;
}

/* 0x02bc8, 8 bytes, thbase export 29 */
s32 SuspendThread(void) {
    return -1;
}

/* 0x02bd0, 8 bytes, thbase export 30 */
s32 iSuspendThread(void) {
    return -1;
}

/* 0x02bd8, 8 bytes, thbase export 31 */
s32 ResumeThread(void) {
    return -1;
}

/* 0x02be0, 8 bytes, thbase export 32 */
s32 iResumeThread(void) {
    return -1;
}

/* 0x02be8, 64 bytes */
s32 func_02BE8(? *arg0) {
    func_066C0();
    arg0->unkC = 2;
    func_0049C(arg0);
    D_07084 = NULL;
    return 0;
}

/* 0x02c28, 284 bytes, thbase export 33 */
s32 DelayThread(s32 microseconds) {
    u32 sp10;
    s32 sp18;
    ? *temp_s1;
    s32 temp_v0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        USec2SysClock(microseconds, &sp10);
        if ((CpuSuspendIntr(&sp18) == -0x66) && (D_07098 & 8)) {
            Kprintf(&D_06F40);
        }
        func_01F7C();
        temp_s1 = D_07080.unk0;
        temp_v0 = SetAlarm(&sp10, func_02BE8, temp_s1);
        if (temp_v0 != 0) {
            CpuResumeIntr(sp18);
            return temp_v0;
        }
        temp_s1->unkC = 4;
        temp_s1->unk1C = 2;
        temp_s1->unk20 = microseconds;
        temp_s1->unk50 = (s32) saved_reg_ra;
        D_07080.unk4 = 0;
        func_066F8((struct _struct_D_0709C_0x8 *) (&D_07080 + 0x48C), temp_s1);
        var_v0 = func_00474(NULL, NULL, sp18, 1);
        // Duplicate return node #7. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x02d50, 256 bytes, thevent export 4 */
s32 CreateEventFlag(void *param) {
    s32 sp10;
    ? *temp_v0;
    s32 var_v0;
    u16 temp_v0_2;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        var_v0 = -0x191;
        if (!(param->unk0 & ~2)) {
            CpuSuspendIntr(&sp10);
            temp_v0 = func_06720(0x7F03, 0x28U);
            if (temp_v0 != NULL) {
                temp_v0_2 = D_074F4 + 1;
                D_074F4 = temp_v0_2;
                temp_v0->unkA = temp_v0_2;
                temp_v0->unkC = (s32) param->unk0;
                temp_v0->unk1C = (s32) param->unk4;
                temp_v0->unk20 = (s32) param->unk8;
                temp_v0->unk24 = (s32) param->unk8;
                func_066A0(temp_v0 + 0x14);
                func_066F8((struct _struct_D_0709C_0x8 *) (&D_074F4 - 0x34), temp_v0);
                CpuResumeIntr(sp10);
                return ((s32) temp_v0 << 5) | ((temp_v0->unkA & 0x3F) * 2) | 1;
            }
            CpuResumeIntr(sp10);
            var_v0 = -0x190;
            // Duplicate return node #5. Try simplifying control flow for better match
            return var_v0;
        }
    }
    return var_v0;
}

/* 0x02e50, 296 bytes, thevent export 5 */
s32 DeleteEventFlag(s32 flag) {
    s32 sp10;
    ? *var_s0;
    ? *var_s1;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_v0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_s2 = ((u32) flag >> 7) * 4;
        if ((temp_s2->unk8 != 0x7F03) || (temp_v0 = temp_s2 + 0x14, ((temp_s2->unkA & 0x3F) != ((flag >> 1) & 0x3F)))) {
            CpuResumeIntr(sp10);
            return -0x199;
        }
        var_s1 = temp_s2->unk14;
        if (var_s1 != temp_v0) {
            var_s0 = var_s1;
            do {
                var_s1 = *var_s1;
                var_s0->unk10->unk8 = -0x1A9;
                func_066C0(var_s0);
                var_s0->unkC = 2;
                func_0049C(var_s0);
                var_s0 = var_s1;
            } while (var_s1 != temp_v0);
        }
        temp_s0 = temp_s2->unk10;
        func_066C0((? *) temp_s2);
        func_06780((? *) temp_s2);
        if (temp_s0 == 0) {
            CpuResumeIntr(sp10);
            return 0;
        }
        D_07084 = NULL;
        var_v0 = func_00474(NULL, NULL, sp10, 0);
        // Duplicate return node #10. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x02f78, 472 bytes, thevent export 6 */
s32 SetEventFlag(s32 flag, u32 bits) {
    s32 sp10;
    ? *temp_a1;
    ? *var_s2;
    ? *var_s3;
    s32 *temp_v1_2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_v0_2;

    var_s3 = NULL;
    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_s1 = ((u32) flag >> 7) * 4;
        if ((temp_s1->unk8 != 0x7F03) || ((temp_s1->unkA & 0x3F) != ((flag >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x199;
        }
        if (bits != 0) {
            var_s2 = temp_s1->unk14;
            temp_s1->unk20 = (s32) (temp_s1->unk20 | bits);
            temp_v0 = temp_s1 + 0x14;
            var_s4 = 0;
            if (var_s2 != temp_v0) {
loop_7:
                temp_v1 = temp_s1->unk20;
                temp_a1 = var_s2;
                if (temp_v1 != 0) {
                    var_s2 = var_s2->unk0;
                    temp_s0 = temp_a1->unk28;
                    var_v0_2 = temp_v1 & temp_s0;
                    if (!(temp_a1->unk2C & 1)) {
                        var_v0_2 = var_v0_2 == temp_s0;
                    }
                    if (var_v0_2 != 0) {
                        temp_v0_2 = temp_a1->unk10;
                        temp_v1_2 = temp_v0_2->unk8;
                        temp_v0_2->unk8 = NULL;
                        if (temp_v1_2 != NULL) {
                            *temp_v1_2 = temp_s1->unk20;
                        }
                        if (temp_a1->unk2C & 0x10) {
                            temp_s1->unk20 = 0;
                        }
                        var_s4 += 1;
                        var_s3 = temp_a1;
                        temp_s1->unk10 = (s32) (temp_s1->unk10 - 1);
                        func_066C0(temp_a1, temp_a1);
                        var_s3->unkC = 2;
                        func_0049C(var_s3);
                    }
                    if (var_s2 != temp_v0) {
                        goto loop_7;
                    }
                }
            }
            if (var_s4 == 1) {
                func_00568(var_s3, (u32) var_s3->unkE);
                return func_005D8(var_s3, sp10);
            }
            if (var_s4 <= 0) {
                goto block_20;
            }
            D_07084 = NULL;
            var_v0 = func_00474(NULL, NULL, sp10, 0);
            // Duplicate return node #22. Try simplifying control flow for better match
            return var_v0;
        }
block_20:
        CpuResumeIntr(sp10);
        return 0;
    }
    return var_v0;
}

/* 0x03150, 348 bytes, thevent export 7 */
s32 iSetEventFlag(s32 flag, u32 bits) {
    ? *temp_s1;
    ? *var_s3;
    s32 *temp_v1_2;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_v0_2;

    if (QueryIntrContext() == 0) {
        return -0x64;
    }
    temp_s2 = ((u32) flag >> 7) * 4;
    var_v0 = -0x199;
    if (temp_s2->unk8 == 0x7F03) {
        var_v0 = -0x199;
        if ((temp_s2->unkA & 0x3F) == ((flag >> 1) & 0x3F)) {
            var_v0 = 0;
            if (bits != 0) {
                var_s3 = temp_s2->unk14;
                temp_s2->unk20 = (s32) (temp_s2->unk20 | bits);
                temp_v0 = temp_s2 + 0x14;
                if (var_s3 != temp_v0) {
loop_7:
                    temp_v1 = temp_s2->unk20;
                    temp_s1 = var_s3;
                    if (temp_v1 != 0) {
                        var_s3 = var_s3->unk0;
                        temp_s0 = temp_s1->unk28;
                        var_v0_2 = temp_v1 & temp_s0;
                        if (!(temp_s1->unk2C & 1)) {
                            var_v0_2 = var_v0_2 == temp_s0;
                        }
                        if (var_v0_2 != 0) {
                            temp_v0_2 = temp_s1->unk10;
                            temp_v1_2 = temp_v0_2->unk8;
                            temp_v0_2->unk8 = NULL;
                            if (temp_v1_2 != NULL) {
                                *temp_v1_2 = temp_s2->unk20;
                            }
                            if (temp_s1->unk2C & 0x10) {
                                temp_s2->unk20 = 0;
                            }
                            temp_s2->unk10 = (s32) (temp_s2->unk10 - 1);
                            func_066C0(temp_s1);
                            temp_s1->unkC = 2;
                            func_0049C(temp_s1);
                            D_07084 = NULL;
                        }
                        if (var_s3 != temp_v0) {
                            goto loop_7;
                        }
                    }
                }
                var_v0 = 0;
            }
        }
    }
    return var_v0;
}

/* 0x032ac, 152 bytes, thevent export 8 */
s32 ClearEventFlag(s32 flag, u32 bits) {
    s32 sp10;
    s32 temp_a1;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_a1 = ((u32) flag >> 7) * 4;
        if ((temp_a1->unk8 != 0x7F03) || ((temp_a1->unkA & 0x3F) != ((flag >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x199;
        }
        temp_a1->unk20 = (s32) (temp_a1->unk20 & bits);
        CpuResumeIntr(sp10);
        var_v0 = 0;
        // Duplicate return node #5. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x03344, 124 bytes, thevent export 9 */
s32 iClearEventFlag(s32 flag, u32 bits) {
    s32 temp_a0;
    s32 var_v0;

    if (QueryIntrContext() == 0) {
        return -0x64;
    }
    temp_a0 = ((u32) flag >> 7) * 4;
    var_v0 = -0x199;
    if (temp_a0->unk8 == 0x7F03) {
        var_v0 = -0x199;
        if ((temp_a0->unkA & 0x3F) == ((flag >> 1) & 0x3F)) {
            var_v0 = 0;
            temp_a0->unk20 = (s32) (temp_a0->unk20 & bits);
        }
    }
    return var_v0;
}

/* 0x033c0, 480 bytes, thevent export 10 */
s32 WaitEventFlag(s32 flag, u32 bits, s32 mode, u32 *result) {
    s32 sp10;
    s32 temp_a2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        var_v0 = -0x195;
        if (!(mode & ~0x11)) {
            var_v0 = -0x1A7;
            if (bits != 0) {
                if ((CpuSuspendIntr(&sp10) == -0x66) && (D_07098 & 8)) {
                    Kprintf(&D_06F70);
                }
                func_01F7C();
                temp_a2 = ((u32) flag >> 7) * 4;
                if ((temp_a2->unk8 != 0x7F03) || ((temp_a2->unkA & 0x3F) != ((flag >> 1) & 0x3F))) {
                    CpuResumeIntr(sp10);
                    return -0x199;
                }
                var_v0_2 = mode & 1;
                if (!(temp_a2->unkC & 2)) {
                    var_v0_2 = mode & 1;
                    if (temp_a2->unk10 > 0) {
                        CpuResumeIntr(sp10);
                        return -0x1A6;
                    }
                }
                if (var_v0_2 != 0) {
                    var_v0_3 = temp_a2->unk20 & bits;
                } else {
                    var_v0_3 = (temp_a2->unk20 & bits) == bits;
                }
                if (var_v0_3 != 0) {
                    var_v0_4 = mode & 0x10;
                    if (result != NULL) {
                        *result = temp_a2->unk20;
                        var_v0_4 = mode & 0x10;
                    }
                    if (var_v0_4 != 0) {
                        temp_a2->unk20 = 0U;
                    }
                    CpuResumeIntr(sp10);
                    return 0;
                }
                D_07080.unk0->unkC = 4;
                D_07080.unk0->unk1C = 4;
                D_07080.unk0->unk20 = temp_a2;
                D_07080.unk0->unk28 = bits;
                D_07080.unk0->unk2C = (s16) mode;
                D_07080.unk4 = 0;
                temp_a2->unk10 = (s32) (temp_a2->unk10 + 1);
                func_066F8(temp_a2 + 0x14, D_07080.unk0, temp_a2);
                var_v0 = func_00474(result, NULL, sp10, 1);
                // Duplicate return node #22. Try simplifying control flow for better match
                return var_v0;
            }
        }
    }
    return var_v0;
}

/* 0x035a0, 352 bytes, thevent export 11 */
s32 PollEventFlag(s32 flag, u32 bits, s32 mode, u32 *result) {
    s32 sp10;
    s32 temp_a0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        var_v0 = -0x195;
        if (!(mode & ~0x11)) {
            var_v0 = -0x1A7;
            if (bits != 0) {
                CpuSuspendIntr(&sp10);
                temp_a0 = ((u32) flag >> 7) * 4;
                if ((temp_a0->unk8 != 0x7F03) || ((temp_a0->unkA & 0x3F) != ((flag >> 1) & 0x3F))) {
                    CpuResumeIntr(sp10);
                    return -0x199;
                }
                var_v0_2 = mode & 1;
                if (!(temp_a0->unkC & 2)) {
                    var_v0_2 = mode & 1;
                    if (temp_a0->unk10 > 0) {
                        CpuResumeIntr(sp10);
                        return -0x1A6;
                    }
                }
                if (var_v0_2 != 0) {
                    var_v0_3 = temp_a0->unk20 & bits;
                } else {
                    var_v0_3 = (temp_a0->unk20 & bits) == bits;
                }
                if (var_v0_3 != 0) {
                    var_v0_4 = mode & 0x10;
                    if (result != NULL) {
                        *result = temp_a0->unk20;
                        var_v0_4 = mode & 0x10;
                    }
                    if (var_v0_4 != 0) {
                        temp_a0->unk20 = 0U;
                    }
                    CpuResumeIntr(sp10);
                    return 0;
                }
                CpuResumeIntr(sp10);
                var_v0 = -0x1A5;
                // Duplicate return node #19. Try simplifying control flow for better match
                return var_v0;
            }
        }
    }
    return var_v0;
}

/* 0x03700, 60 bytes */
void func_03700(void *arg0, void *arg1) {
    arg1->unk0 = (s32) arg0->unkC;
    arg1->unkC = (s32) arg0->unk20;
    arg1->unk8 = (s32) arg0->unk24;
    arg1->unk10 = (s32) arg0->unk10;
    arg1->unk4 = (s32) arg0->unk1C;
}

/* 0x0373c, 152 bytes, thevent export 13 */
s32 ReferEventFlagStatus(u32 arg0, void *arg1) {
    s32 sp10;
    s32 temp_a0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_a0 = (arg0 >> 7) * 4;
        if ((temp_a0->unk8 != 0x7F03) || ((temp_a0->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x199;
        }
        func_03700((void *) temp_a0, arg1);
        CpuResumeIntr(sp10);
        var_v0 = 0;
        // Duplicate return node #5. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x037d4, 120 bytes, thevent export 14 */
s32 iReferEventFlagStatus(u32 arg0, void *arg1) {
    s32 temp_a0;
    s32 var_v0;

    if (QueryIntrContext() == 0) {
        return -0x64;
    }
    temp_a0 = (arg0 >> 7) * 4;
    var_v0 = -0x199;
    if (temp_a0->unk8 == 0x7F03) {
        var_v0 = -0x199;
        if ((temp_a0->unkA & 0x3F) == (((s32) arg0 >> 1) & 0x3F)) {
            func_03700((void *) temp_a0, arg1);
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* 0x03850, 260 bytes, thsemap export 4 */
s32 CreateSema(void *param) {
    s32 sp10;
    ? *temp_v0;
    s32 temp_v0_3;
    s32 var_v0;
    u16 temp_v0_2;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        var_v0 = -0x191;
        if (!(param->unk0 & ~0x101)) {
            CpuSuspendIntr(&sp10);
            temp_v0 = func_06720(0x7F02, 0x2CU);
            if (temp_v0 != NULL) {
                temp_v0_2 = D_074F2 + 1;
                D_074F2 = temp_v0_2;
                temp_v0->unkA = temp_v0_2;
                temp_v0->unkC = (s32) param->unk0;
                temp_v0->unk1C = (s32) param->unk4;
                temp_v0_3 = param->unk8;
                temp_v0->unk20 = temp_v0_3;
                temp_v0->unk28 = temp_v0_3;
                temp_v0->unk24 = (s32) param->unkC;
                func_066A0(temp_v0 + 0x14);
                func_066F8((struct _struct_D_0709C_0x8 *) (&D_074F2 - 0x3A), temp_v0);
                CpuResumeIntr(sp10);
                return ((s32) temp_v0 << 5) | ((temp_v0->unkA & 0x3F) * 2) | 1;
            }
            CpuResumeIntr(sp10);
            var_v0 = -0x190;
            // Duplicate return node #5. Try simplifying control flow for better match
            return var_v0;
        }
    }
    return var_v0;
}

/* 0x03954, 296 bytes, thsemap export 5 */
s32 DeleteSema(s32 sema) {
    s32 sp10;
    ? *var_s0;
    ? *var_s1;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_v0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_s2 = ((u32) sema >> 7) * 4;
        if ((temp_s2->unk8 != 0x7F02) || (temp_v0 = temp_s2 + 0x14, ((temp_s2->unkA & 0x3F) != ((sema >> 1) & 0x3F)))) {
            CpuResumeIntr(sp10);
            return -0x198;
        }
        var_s1 = temp_s2->unk14;
        if (var_s1 != temp_v0) {
            var_s0 = var_s1;
            do {
                var_s1 = *var_s1;
                var_s0->unk10->unk8 = -0x1A9;
                func_066C0(var_s0);
                var_s0->unkC = 2;
                func_0049C(var_s0);
                var_s0 = var_s1;
            } while (var_s1 != temp_v0);
        }
        temp_s0 = temp_s2->unk10;
        func_066C0((? *) temp_s2);
        func_06780((? *) temp_s2);
        if (temp_s0 == 0) {
            CpuResumeIntr(sp10);
            return 0;
        }
        D_07084 = NULL;
        var_v0 = func_00474(NULL, NULL, sp10, 0);
        // Duplicate return node #10. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x03a7c, 232 bytes, thsemap export 6 */
s32 SignalSema(s32 sema) {
    s32 sp10;
    ? *temp_s0;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_a1 = ((u32) sema >> 7) * 4;
        if ((temp_a1->unk8 != 0x7F02) || ((temp_a1->unkA & 0x3F) != ((sema >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x198;
        }
        temp_v0 = temp_a1->unk10;
        if (temp_v0 == 0) {
            temp_v1 = temp_a1->unk20;
            if (temp_v1 < temp_a1->unk24) {
                temp_a1->unk20 = (s32) (temp_v1 + 1);
                CpuResumeIntr(sp10);
                return 0;
            }
            CpuResumeIntr(sp10);
            return -0x1A4;
        }
        temp_s0 = temp_a1->unk14;
        temp_a1->unk10 = (s32) (temp_v0 - 1);
        func_066C0(temp_s0, (? *) temp_a1);
        temp_s0->unkC = 2;
        var_v0 = func_005D8(temp_s0, sp10);
        // Duplicate return node #9. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x03b64, 208 bytes, thsemap export 7 */
s32 iSignalSema(s32 sema) {
    ? *temp_s0;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;

    if (QueryIntrContext() == 0) {
        return -0x64;
    }
    temp_a0 = ((u32) sema >> 7) * 4;
    var_v0 = -0x198;
    if (temp_a0->unk8 == 0x7F02) {
        var_v0 = -0x198;
        if ((temp_a0->unkA & 0x3F) == ((sema >> 1) & 0x3F)) {
            temp_v0 = temp_a0->unk10;
            if (temp_v0 == 0) {
                temp_v1 = temp_a0->unk20;
                if (temp_v1 < temp_a0->unk24) {
                    temp_a0->unk20 = (s32) (temp_v1 + 1);
                    return 0;
                }
                return -0x1A4;
            }
            temp_s0 = temp_a0->unk14;
            temp_a0->unk10 = (s32) (temp_v0 - 1);
            func_066C0(temp_s0);
            temp_s0->unkC = 2;
            temp_s0->unk10->unk8 = 0;
            func_0049C(temp_s0);
            var_v0 = 0;
            D_07084 = NULL;
            // Duplicate return node #9. Try simplifying control flow for better match
            return var_v0;
        }
    }
    return var_v0;
}

/* 0x03c34, 368 bytes, thsemap export 8 */
s32 WaitSema(s32 sema) {
    s32 sp10;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a2;
    s32 var_v0;
    struct _struct_D_0709C_0x8 *var_a0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        if ((CpuSuspendIntr(&sp10) == -0x66) && (D_07098 & 8)) {
            Kprintf(&D_06FA0);
        }
        func_01F7C();
        var_a2 = ((u32) sema >> 7) * 4;
        if ((var_a2->unk8 != 0x7F02) || ((var_a2->unkA & 0x3F) != ((sema >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x198;
        }
        temp_v0 = var_a2->unk20;
        if (temp_v0 > 0) {
            var_a2->unk20 = (s32) (temp_v0 - 1);
            CpuResumeIntr(sp10);
            return 0;
        }
        D_07080.unk0->unkC = 4;
        D_07080.unk0->unk1C = 3;
        D_07080.unk0->unk20 = var_a2;
        D_07080.unk4 = 0;
        var_a2->unk10 = (s32) (var_a2->unk10 + 1);
        if (var_a2->unkC & 1) {
            var_a0 = var_a2->unk14;
            temp_v0_2 = var_a2 + 0x14;
            if (var_a0 != temp_v0_2) {
                var_a2 = (s32) D_07080.unk0->unkE;
loop_12:
                if (var_a2 >= var_a0->unkE) {
                    var_a0 = var_a0->unk0;
                    if (var_a0 != temp_v0_2) {
                        goto loop_12;
                    }
                }
            }
        } else {
            var_a0 = var_a2 + 0x14;
        }
        func_066F8(var_a0, D_07080.unk0, var_a2);
        var_v0 = func_00474(NULL, NULL, sp10, 1);
        // Duplicate return node #17. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x03da4, 168 bytes, thsemap export 9 */
s32 PollSema(s32 sema) {
    s32 sp10;
    s32 temp_a1;
    s32 temp_v0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_a1 = ((u32) sema >> 7) * 4;
        if ((temp_a1->unk8 != 0x7F02) || ((temp_a1->unkA & 0x3F) != ((sema >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x198;
        }
        temp_v0 = temp_a1->unk20;
        if (temp_v0 <= 0) {
            CpuResumeIntr(sp10);
            return -0x1A3;
        }
        temp_a1->unk20 = (s32) (temp_v0 - 1);
        CpuResumeIntr(sp10);
        var_v0 = 0;
        // Duplicate return node #7. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x03e4c, 72 bytes */
void func_03E4C(void *arg0, void *arg1) {
    arg1->unk0 = (s32) arg0->unkC;
    arg1->unk10 = (s32) arg0->unk20;
    arg1->unkC = (s32) arg0->unk24;
    arg1->unk8 = (s32) arg0->unk28;
    arg1->unk14 = (s32) arg0->unk10;
    arg1->unk4 = (s32) arg0->unk1C;
}

/* 0x03e94, 152 bytes, thsemap export 11 */
s32 ReferSemaStatus(u32 arg0, void *arg1) {
    s32 sp10;
    s32 temp_a0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_a0 = (arg0 >> 7) * 4;
        if ((temp_a0->unk8 != 0x7F02) || ((temp_a0->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x198;
        }
        func_03E4C((void *) temp_a0, arg1);
        CpuResumeIntr(sp10);
        var_v0 = 0;
        // Duplicate return node #5. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x03f2c, 120 bytes, thsemap export 12 */
s32 iReferSemaStatus(u32 arg0, void *arg1) {
    s32 temp_a0;
    s32 var_v0;

    if (QueryIntrContext() == 0) {
        return -0x64;
    }
    temp_a0 = (arg0 >> 7) * 4;
    var_v0 = -0x198;
    if (temp_a0->unk8 == 0x7F02) {
        var_v0 = -0x198;
        if ((temp_a0->unkA & 0x3F) == (((s32) arg0 >> 1) & 0x3F)) {
            func_03E4C((void *) temp_a0, arg1);
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* 0x03fb0, 232 bytes, thmsgbx export 4 */
s32 CreateMbx(void *arg0) {
    s32 sp10;
    ? *temp_v0;
    s32 var_v0;
    u16 temp_v0_2;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        var_v0 = -0x191;
        if (!(arg0->unk0 & ~5)) {
            CpuSuspendIntr(&sp10);
            temp_v0 = func_06720(0x7F04, 0x28U);
            if (temp_v0 != NULL) {
                temp_v0_2 = D_074F6 + 1;
                D_074F6 = temp_v0_2;
                temp_v0->unkA = temp_v0_2;
                temp_v0->unkC = (s32) arg0->unk0;
                temp_v0->unk1C = (s32) arg0->unk4;
                func_066A0(temp_v0 + 0x14);
                func_066F8((struct _struct_D_0709C_0x8 *) (&D_074F6 - 0x2E), temp_v0);
                CpuResumeIntr(sp10);
                return ((s32) temp_v0 << 5) | ((temp_v0->unkA & 0x3F) * 2) | 1;
            }
            CpuResumeIntr(sp10);
            var_v0 = -0x190;
            // Duplicate return node #5. Try simplifying control flow for better match
            return var_v0;
        }
    }
    return var_v0;
}

/* 0x04098, 296 bytes, thmsgbx export 5 */
s32 DeleteMbx(u32 arg0) {
    s32 sp10;
    ? *var_s0;
    ? *var_s1;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_v0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_s2 = (arg0 >> 7) * 4;
        if ((temp_s2->unk8 != 0x7F04) || (temp_v0 = temp_s2 + 0x14, ((temp_s2->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F)))) {
            CpuResumeIntr(sp10);
            return -0x19A;
        }
        var_s1 = temp_s2->unk14;
        if (var_s1 != temp_v0) {
            var_s0 = var_s1;
            do {
                var_s1 = *var_s1;
                var_s0->unk10->unk8 = -0x1A9;
                func_066C0(var_s0);
                var_s0->unkC = 2;
                func_0049C(var_s0);
                var_s0 = var_s1;
            } while (var_s1 != temp_v0);
        }
        temp_s0 = temp_s2->unk10;
        func_066C0((? *) temp_s2);
        func_06780((? *) temp_s2);
        if (temp_s0 == 0) {
            CpuResumeIntr(sp10);
            return 0;
        }
        D_07084 = NULL;
        var_v0 = func_00474(NULL, NULL, sp10, 0);
        // Duplicate return node #10. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x041c0, 180 bytes */
void func_041C0(void *arg0, ? *arg1) {
    ? *temp_t0;
    ? *temp_v1;
    ? *var_a2;
    ? *var_v1;
    u8 temp_a3;

    temp_v1 = arg0->unk24;
    arg0->unk20 = (s32) (arg0->unk20 + 1);
    if (temp_v1 == NULL) {
        arg0->unk24 = arg1;
        arg1->unk0 = arg1;
        return;
    }
    var_a2 = temp_v1;
    if (!(arg0->unkC & 4)) {
        arg1->unk0 = *temp_v1;
        *arg0->unk24 = arg1;
        arg0->unk24 = arg1;
        return;
    }
    var_v1 = *var_a2;
    temp_a3 = arg1->unk4;
    temp_t0 = var_a2;
    if (temp_a3 >= (u8) var_v1->unk4) {
loop_6:
        var_a2 = var_v1;
        if (var_a2 != temp_t0) {
            var_v1 = *var_a2;
            if (temp_a3 >= (u8) var_v1->unk4) {
                goto loop_6;
            }
        } else {
            arg0->unk24 = arg1;
        }
    }
    arg1->unk0 = *var_a2;
    *var_a2 = arg1;
}

/* 0x04274, 236 bytes, thmsgbx export 6 */
s32 SendMbx(u32 arg0, ? *arg1) {
    s32 sp10;
    ? **temp_v0_2;
    ? *temp_s0;
    s32 temp_a0;
    s32 temp_v0;
    s32 var_v0;
    void *temp_v1;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_a0 = (arg0 >> 7) * 4;
        if ((temp_a0->unk8 != 0x7F04) || ((temp_a0->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x19A;
        }
        temp_v0 = temp_a0->unk10;
        if (temp_v0 > 0) {
            temp_s0 = temp_a0->unk14;
            temp_a0->unk10 = (s32) (temp_v0 - 1);
            func_066C0(temp_s0);
            temp_v1 = temp_s0->unk10;
            temp_s0->unkC = 2;
            temp_v0_2 = temp_v1->unk8;
            temp_v1->unk8 = NULL;
            if (temp_v0_2 != NULL) {
                *temp_v0_2 = arg1;
            }
            return func_005D8(temp_s0, sp10);
        }
        func_041C0((void *) temp_a0, arg1);
        CpuResumeIntr(sp10);
        var_v0 = 0;
        // Duplicate return node #9. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x04360, 208 bytes, thmsgbx export 7 */
s32 iSendMbx(u32 arg0, ? *arg1) {
    ? **temp_v0_2;
    ? *temp_s0;
    s32 temp_a0;
    s32 temp_v0;
    s32 var_v0;
    void *temp_v1;

    if (QueryIntrContext() == 0) {
        return -0x64;
    }
    temp_a0 = (arg0 >> 7) * 4;
    var_v0 = -0x19A;
    if (temp_a0->unk8 == 0x7F04) {
        var_v0 = -0x19A;
        if ((temp_a0->unkA & 0x3F) == (((s32) arg0 >> 1) & 0x3F)) {
            temp_v0 = temp_a0->unk10;
            if (temp_v0 > 0) {
                temp_s0 = temp_a0->unk14;
                temp_a0->unk10 = (s32) (temp_v0 - 1);
                func_066C0(temp_s0);
                temp_v1 = temp_s0->unk10;
                temp_s0->unkC = 2;
                temp_v0_2 = temp_v1->unk8;
                temp_v1->unk8 = NULL;
                if (temp_v0_2 != NULL) {
                    *temp_v0_2 = arg1;
                }
                func_0049C(temp_s0);
                D_07084 = NULL;
                return 0;
            }
            func_041C0((void *) temp_a0, arg1);
            var_v0 = 0;
            // Duplicate return node #9. Try simplifying control flow for better match
            return var_v0;
        }
    }
    return var_v0;
}

/* 0x04430, 420 bytes, thmsgbx export 8 */
s32 ReceiveMbx(u32 *arg0, u32 arg1) {
    s32 sp10;
    ? **temp_a0;
    ? *temp_v0_2;
    ? *temp_v1;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 var_a2;
    s32 var_v0;
    struct _struct_D_0709C_0x8 *var_a0;
    u32 var_v0_2;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        var_v0_2 = arg1 >> 7;
        if (CpuSuspendIntr(&sp10) == -0x66) {
            var_v0_2 = arg1 >> 7;
            if (D_07098 & 8) {
                Kprintf(&D_06FD0);
                var_v0_2 = arg1 >> 7;
            }
        }
        var_a2 = var_v0_2 * 4;
        if ((var_a2->unk8 != 0x7F04) || ((var_a2->unkA & 0x3F) != (((s32) arg1 >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x19A;
        }
        temp_v0 = var_a2->unk20;
        if (temp_v0 > 0) {
            temp_a0 = var_a2->unk24;
            var_a2->unk20 = (s32) (temp_v0 - 1);
            temp_v0_2 = *temp_a0;
            temp_v1 = *temp_v0_2;
            if (temp_v0_2 == temp_v1) {
                var_a2->unk24 = NULL;
            } else {
                *temp_a0 = temp_v1;
            }
            *arg0 = temp_v0_2;
            CpuResumeIntr(sp10);
            return 0;
        }
        D_07080.unk0->unkC = 4;
        D_07080.unk0->unk1C = 5;
        D_07080.unk0->unk20 = var_a2;
        D_07080.unk4 = 0;
        var_a2->unk10 = (s32) (var_a2->unk10 + 1);
        if (var_a2->unkC & 1) {
            var_a0 = var_a2->unk14;
            temp_v0_3 = var_a2 + 0x14;
            if (var_a0 != temp_v0_3) {
                var_a2 = (s32) D_07080.unk0->unkE;
loop_15:
                if (var_a2 >= var_a0->unkE) {
                    var_a0 = var_a0->unk0;
                    if (var_a0 != temp_v0_3) {
                        goto loop_15;
                    }
                }
            }
        } else {
            var_a0 = var_a2 + 0x14;
        }
        func_066F8(var_a0, D_07080.unk0, var_a2);
        var_v0 = func_00474(arg0, NULL, sp10, 1);
        // Duplicate return node #20. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x045d4, 228 bytes, thmsgbx export 9 */
s32 PollMbx(? **arg0, u32 arg1) {
    s32 sp10;
    ? **temp_a1;
    ? *temp_v0_2;
    ? *temp_v1;
    s32 temp_a0;
    s32 temp_v0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_a0 = (arg1 >> 7) * 4;
        if ((temp_a0->unk8 != 0x7F04) || ((temp_a0->unkA & 0x3F) != (((s32) arg1 >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x19A;
        }
        temp_v0 = temp_a0->unk20;
        if (temp_v0 > 0) {
            temp_a1 = temp_a0->unk24;
            temp_a0->unk20 = (s32) (temp_v0 - 1);
            temp_v0_2 = *temp_a1;
            temp_v1 = *temp_v0_2;
            if (temp_v0_2 == temp_v1) {
                temp_a0->unk24 = NULL;
            } else {
                *temp_a1 = temp_v1;
            }
            *arg0 = temp_v0_2;
            CpuResumeIntr(sp10);
            return 0;
        }
        CpuResumeIntr(sp10);
        var_v0 = -0x1A8;
        // Duplicate return node #10. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x046b8, 68 bytes */
void func_046B8(void *arg0, void *arg1) {
    arg1->unk0 = (s32) arg0->unkC;
    arg1->unk4 = (s32) arg0->unk1C;
    arg1->unk8 = (s32) arg0->unk10;
    arg1->unkC = (s32) arg0->unk20;
    arg1->unk10 = (s32) *arg0->unk24;
}

/* 0x046fc, 152 bytes, thmsgbx export 11 */
s32 ReferMbxStatus(u32 arg0, void *arg1) {
    s32 sp10;
    s32 temp_a0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_a0 = (arg0 >> 7) * 4;
        if ((temp_a0->unk8 != 0x7F04) || ((temp_a0->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x19A;
        }
        func_046B8((void *) temp_a0, arg1);
        CpuResumeIntr(sp10);
        var_v0 = 0;
        // Duplicate return node #5. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x04794, 120 bytes, thmsgbx export 12 */
s32 iReferMbxStatus(u32 arg0, void *arg1) {
    s32 temp_a0;
    s32 var_v0;

    if (QueryIntrContext() == 0) {
        return -0x64;
    }
    temp_a0 = (arg0 >> 7) * 4;
    var_v0 = -0x19A;
    if (temp_a0->unk8 == 0x7F04) {
        var_v0 = -0x19A;
        if ((temp_a0->unkA & 0x3F) == (((s32) arg0 >> 1) & 0x3F)) {
            func_046B8((void *) temp_a0, arg1);
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* 0x04810, 260 bytes, thvpool export 4 */
s32 CreateVpl(void *arg0) {
    s32 sp10;
    ? *temp_v0;
    s32 temp_v0_2;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        var_v0 = -0x191;
        if (!(arg0->unk0 & ~0x201)) {
            var_v0 = -0x1AB;
            if (arg0->unk8 != 0) {
                CpuSuspendIntr(&sp10);
                temp_v0 = func_06720(0x7F05, 0x28U);
                if (temp_v0 == NULL) {
                    CpuResumeIntr(sp10);
                    return -0x190;
                }
                temp_v0_2 = CreateHeap(arg0->unk8, ((arg0->unk0 & 0x200) != 0) * 2);
                temp_v0->unk20 = temp_v0_2;
                temp_v0->unk24 = HeapTotalFreeSize(temp_v0_2);
                temp_v0->unkC = (s32) arg0->unk0;
                temp_v0->unk1C = (s32) arg0->unk4;
                func_066A0(temp_v0 + 0x14);
                func_066F8(&D_074D0, temp_v0);
                CpuResumeIntr(sp10);
                var_v0 = ((s32) temp_v0 << 5) | ((temp_v0->unkA & 0x3F) * 2) | 1;
                // Duplicate return node #6. Try simplifying control flow for better match
                return var_v0;
            }
        }
    }
    return var_v0;
}

/* 0x04914, 308 bytes, thvpool export 5 */
s32 DeleteVpl(u32 arg0) {
    s32 sp10;
    ? *var_s0;
    ? *var_s1;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_v0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_s2 = (arg0 >> 7) * 4;
        if ((temp_s2->unk8 != 0x7F05) || (temp_v0 = temp_s2 + 0x14, ((temp_s2->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F)))) {
            CpuResumeIntr(sp10);
            return -0x19B;
        }
        var_s1 = temp_s2->unk14;
        if (var_s1 != temp_v0) {
            var_s0 = var_s1;
            do {
                var_s1 = *var_s1;
                var_s0->unk10->unk8 = -0x1A9;
                func_066C0(var_s0);
                var_s0->unkC = 2;
                func_0049C(var_s0);
                var_s0 = var_s1;
            } while (var_s1 != temp_v0);
        }
        temp_s0 = temp_s2->unk10;
        DeleteHeap(temp_s2->unk20);
        func_066C0((? *) temp_s2);
        func_06780((? *) temp_s2);
        if (temp_s0 == 0) {
            CpuResumeIntr(sp10);
            return 0;
        }
        D_07084 = NULL;
        var_v0 = func_00474(NULL, NULL, sp10, 0);
        // Duplicate return node #10. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x04a48, 436 bytes, thvpool export 6 */
s32 AllocateVpl(u32 arg0, s32 arg1) {
    s32 sp10;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    struct _struct_D_0709C_0x8 *var_a0;
    u32 var_v0_2;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        var_v0_2 = arg0 >> 7;
        if (CpuSuspendIntr(&sp10) == -0x66) {
            var_v0_2 = arg0 >> 7;
            if (D_07098 & 8) {
                Kprintf(&D_07000);
                var_v0_2 = arg0 >> 7;
            }
        }
        temp_s0 = var_v0_2 * 4;
        if ((temp_s0->unk8 != 0x7F05) || ((temp_s0->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x19B;
        }
        if ((arg1 == 0) || (temp_s0->unk24 < arg1)) {
            CpuResumeIntr(sp10);
            return -0x1AB;
        }
        temp_v0 = AllocHeapMemory(temp_s0->unk20, arg1);
        if (temp_v0 != 0) {
            CpuResumeIntr(sp10);
            return temp_v0;
        }
        D_07080.unk0->unkC = 4;
        D_07080.unk0->unk1C = 6;
        D_07080.unk0->unk20 = temp_s0;
        D_07080.unk4 = 0;
        temp_s0->unk10 = (s32) (temp_s0->unk10 + 1);
        if (temp_s0->unkC & 1) {
            var_a0 = temp_s0->unk14;
            temp_v0_2 = temp_s0 + 0x14;
            if (var_a0 != temp_v0_2) {
loop_15:
                if (D_07080.unk0->unkE >= var_a0->unkE) {
                    var_a0 = var_a0->unk0;
                    if (var_a0 != temp_v0_2) {
                        goto loop_15;
                    }
                }
            }
        } else {
            var_a0 = temp_s0 + 0x14;
        }
        func_066F8(var_a0, D_07080.unk0);
        var_v0 = func_00474((u32 *) arg1, NULL, sp10, 1);
        // Duplicate return node #20. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x04bfc, 236 bytes, thvpool export 7 */
s32 pAllocateVpl(u32 arg0, s32 arg1) {
    s32 sp10;
    s32 temp_a0;
    s32 temp_v0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_a0 = (arg0 >> 7) * 4;
        if ((temp_a0->unk8 != 0x7F05) || ((temp_a0->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x19B;
        }
        if ((arg1 == 0) || (temp_a0->unk24 < arg1)) {
            CpuResumeIntr(sp10);
            return -0x1AB;
        }
        temp_v0 = AllocHeapMemory(temp_a0->unk20, arg1);
        if (temp_v0 == 0) {
            CpuResumeIntr(sp10);
            return -0x190;
        }
        CpuResumeIntr(sp10);
        var_v0 = temp_v0;
        // Duplicate return node #10. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x04ce8, 136 bytes, thvpool export 8 */
s32 ipAllocateVpl(u32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 var_v0;

    if (QueryIntrContext() == 0) {
        return -0x64;
    }
    temp_a0 = (arg0 >> 7) * 4;
    var_v0 = -0x19B;
    if (temp_a0->unk8 == 0x7F05) {
        var_v0 = -0x19B;
        if ((temp_a0->unkA & 0x3F) == (((s32) arg0 >> 1) & 0x3F)) {
            var_v0 = AllocHeapMemory(temp_a0->unk20, arg1);
            if (var_v0 == 0) {
                var_v0 = -0x190;
            }
        }
    }
    return var_v0;
}

/* 0x04d70, 304 bytes, thvpool export 9 */
s32 FreeVpl(u32 arg0, ? *arg1) {
    s32 sp10;
    ? *temp_s1;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_s0 = (arg0 >> 7) * 4;
        if ((temp_s0->unk8 != 0x7F05) || ((temp_s0->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x19C;
        }
        if (FreeHeapMemory(temp_s0->unk20, arg1) < 0) {
            CpuResumeIntr(sp10);
            return -1;
        }
        if (temp_s0->unk10 > 0) {
            temp_s1 = temp_s0->unk14;
            temp_v0 = AllocHeapMemory(temp_s0->unk20, temp_s1->unk10->unk8);
            if (temp_v0 != 0) {
                temp_s0->unk10 = (s32) (temp_s0->unk10 - 1);
                func_066C0(temp_s1);
                temp_s1->unkC = 2;
                temp_s1->unk10->unk8 = temp_v0;
                return func_005D8(temp_s1, sp10);
            }
        }
        CpuResumeIntr(sp10);
        var_v0 = 0;
        // Duplicate return node #10. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x04ea0, 104 bytes */
void func_04EA0(void *arg0, void *arg1) {
    arg1->unk0 = (s32) arg0->unkC;
    arg1->unk4 = (s32) arg0->unk1C;
    arg1->unk8 = (s32) arg0->unk24;
    arg1->unkC = HeapTotalFreeSize(arg0->unk20);
    arg1->unk10 = (s32) arg0->unk10;
}

/* 0x04f08, 152 bytes, thvpool export 11 */
s32 ReferVplStatus(u32 arg0, void *arg1) {
    s32 sp10;
    s32 temp_a0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_a0 = (arg0 >> 7) * 4;
        if ((temp_a0->unk8 != 0x7F05) || ((temp_a0->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x19B;
        }
        func_04EA0((void *) temp_a0, arg1);
        CpuResumeIntr(sp10);
        var_v0 = 0;
        // Duplicate return node #5. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x04fa0, 120 bytes, thvpool export 12 */
s32 iReferVplStatus(u32 arg0, void *arg1) {
    s32 temp_a0;
    s32 var_v0;

    if (QueryIntrContext() == 0) {
        return -0x64;
    }
    temp_a0 = (arg0 >> 7) * 4;
    var_v0 = -0x19B;
    if (temp_a0->unk8 == 0x7F05) {
        var_v0 = -0x19B;
        if ((temp_a0->unkA & 0x3F) == (((s32) arg0 >> 1) & 0x3F)) {
            func_04EA0((void *) temp_a0, arg1);
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* 0x05020, 424 bytes, thfpool export 4 */
s32 CreateFpl(void *arg0) {
    s32 sp10;
    ? *temp_v0_2;
    ? *var_s2;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        var_v0 = -0x191;
        if (!(arg0->unk0 & ~0x201)) {
            temp_v1 = arg0->unk8;
            var_v0 = -0x1AB;
            if (temp_v1 != 0) {
                if (arg0->unkC == 0) {
                    return -0x1AB;
                }
                temp_v0 = (s32) (temp_v1 + 3) >> 2;
                temp_s4 = temp_v0 * 4;
                CpuSuspendIntr(&sp10);
                var_s2 = AllocSysMemory(((u32) arg0->unk0 >> 9) & 1, arg0->unkC * temp_s4, NULL);
                if (var_s2 != NULL) {
                    temp_v0_2 = func_06720(0x7F06, 0x38U);
                    if (temp_v0_2 == NULL) {
                        FreeSysMemory(var_s2);
                        goto block_8;
                    }
                    temp_v0_2->unk20 = var_s2;
                    temp_v0_2->unk2C = (s32) arg0->unk8;
                    temp_v0_2->unk30 = (s32) arg0->unkC;
                    temp_v0_2->unk34 = (s32) (arg0->unkC * temp_s4);
                    temp_v0_2->unkC = (u32) arg0->unk0;
                    temp_v0_2->unk1C = (s32) arg0->unk4;
                    func_066A0(temp_v0_2 + 0x14);
                    func_066F8(&D_074D8, temp_v0_2);
                    temp_v0_2->unk24 = 0;
                    var_s0 = 0;
                    if (arg0->unkC > 0) {
                        do {
                            func_05804(temp_v0_2, var_s2);
                            var_s0 += 1;
                            var_s2 = &var_s2[temp_v0];
                        } while (var_s0 < arg0->unkC);
                    }
                    CpuResumeIntr(sp10);
                    var_v0 = ((s32) temp_v0_2 << 5) | ((temp_v0_2->unkA & 0x3F) * 2) | 1;
                    // Duplicate return node #12. Try simplifying control flow for better match
                    return var_v0;
                }
block_8:
                CpuResumeIntr(sp10);
                return -0x190;
            }
        }
    }
    return var_v0;
}

/* 0x051c8, 308 bytes, thfpool export 5 */
s32 DeleteFpl(u32 arg0) {
    s32 sp10;
    ? *var_s0;
    ? *var_s1;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_v0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_s2 = (arg0 >> 7) * 4;
        if ((temp_s2->unk8 != 0x7F06) || (temp_v0 = temp_s2 + 0x14, ((temp_s2->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F)))) {
            CpuResumeIntr(sp10);
            return -0x19C;
        }
        var_s1 = temp_s2->unk14;
        if (var_s1 != temp_v0) {
            var_s0 = var_s1;
            do {
                var_s1 = *var_s1;
                var_s0->unk10->unk8 = -0x1A9;
                func_066C0(var_s0);
                var_s0->unkC = 2;
                func_0049C(var_s0);
                var_s0 = var_s1;
            } while (var_s1 != temp_v0);
        }
        temp_s0 = temp_s2->unk10;
        FreeSysMemory(temp_s2->unk20);
        func_066C0((? *) temp_s2);
        func_06780((? *) temp_s2);
        if (temp_s0 == 0) {
            CpuResumeIntr(sp10);
            return 0;
        }
        D_07084 = NULL;
        var_v0 = func_00474(NULL, NULL, sp10, 0);
        // Duplicate return node #10. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x052fc, 368 bytes, thfpool export 6 */
s32 AllocateFpl(u32 arg0) {
    s32 sp10;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a2;
    s32 var_v0;
    struct _struct_D_0709C_0x8 *var_a0;
    u32 var_v0_2;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        var_v0_2 = arg0 >> 7;
        if (CpuSuspendIntr(&sp10) == -0x66) {
            var_v0_2 = arg0 >> 7;
            if (D_07098 & 8) {
                Kprintf(&D_07030);
                var_v0_2 = arg0 >> 7;
            }
        }
        var_a2 = var_v0_2 * 4;
        if ((var_a2->unk8 != 0x7F06) || ((var_a2->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x19C;
        }
        if (var_a2->unk24 != 0) {
            temp_s0 = func_0583C(var_a2);
            CpuResumeIntr(sp10);
            return temp_s0;
        }
        D_07080.unk0->unkC = 4;
        D_07080.unk0->unk1C = 7;
        D_07080.unk0->unk20 = var_a2;
        D_07080.unk4 = 0;
        var_a2->unk10 = (s32) (var_a2->unk10 + 1);
        if (var_a2->unkC & 1) {
            var_a0 = var_a2->unk14;
            temp_v0 = var_a2 + 0x14;
            if (var_a0 != temp_v0) {
                var_a2 = (s32) D_07080.unk0->unkE;
loop_12:
                if (var_a2 >= var_a0->unkE) {
                    var_a0 = var_a0->unk0;
                    if (var_a0 != temp_v0) {
                        goto loop_12;
                    }
                }
            }
        } else {
            var_a0 = var_a2 + 0x14;
        }
        func_066F8(var_a0, D_07080.unk0, var_a2);
        var_v0 = func_00474(NULL, NULL, sp10, 1);
        // Duplicate return node #17. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x0546c, 176 bytes, thfpool export 7 */
s32 pAllocateFpl(u32 arg0) {
    s32 sp10;
    s32 temp_a0;
    s32 temp_s0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_a0 = (arg0 >> 7) * 4;
        if ((temp_a0->unk8 != 0x7F06) || ((temp_a0->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x19C;
        }
        if (temp_a0->unk24 == 0) {
            CpuResumeIntr(sp10);
            return -0x190;
        }
        temp_s0 = func_0583C(temp_a0);
        CpuResumeIntr(sp10);
        var_v0 = temp_s0;
        // Duplicate return node #7. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x0551c, 120 bytes, thfpool export 8 */
s32 ipAllocateFpl(u32 arg0) {
    s32 temp_a0;
    s32 var_v0;

    if (QueryIntrContext() == 0) {
        return -0x64;
    }
    temp_a0 = (arg0 >> 7) * 4;
    var_v0 = -0x19C;
    if (temp_a0->unk8 == 0x7F06) {
        var_v0 = -0x19C;
        if ((temp_a0->unkA & 0x3F) == (((s32) arg0 >> 1) & 0x3F)) {
            var_v0 = -0x190;
            if (temp_a0->unk24 != 0) {
                var_v0 = func_0583C(temp_a0);
            }
        }
    }
    return var_v0;
}

/* 0x05594, 280 bytes, thfpool export 9 */
s32 FreeFpl(u32 arg0, u32 arg1) {
    s32 sp10;
    ? *temp_s0;
    s32 temp_a0;
    s32 temp_v0;
    s32 var_v0;
    u32 temp_v1;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_a0 = (arg0 >> 7) * 4;
        if ((temp_a0->unk8 != 0x7F06) || ((temp_a0->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x19C;
        }
        temp_v1 = temp_a0->unk20;
        if ((arg1 < temp_v1) || (arg1 >= (u32) (temp_v1 + temp_a0->unk34))) {
            CpuResumeIntr(sp10);
            return -0x1AA;
        }
        temp_v0 = temp_a0->unk10;
        if (temp_v0 <= 0) {
            func_05804((? *) temp_a0, (? *) arg1);
            CpuResumeIntr(sp10);
            return 0;
        }
        temp_s0 = temp_a0->unk14;
        temp_a0->unk10 = (s32) (temp_v0 - 1);
        func_066C0(temp_s0);
        temp_s0->unkC = 2;
        temp_s0->unk10->unk8 = arg1;
        var_v0 = func_005D8(temp_s0, sp10);
        // Duplicate return node #10. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x056ac, 72 bytes */
void func_056AC(void *arg0, void *arg1) {
    arg1->unk0 = (s32) arg0->unkC;
    arg1->unk4 = (s32) arg0->unk1C;
    arg1->unk8 = (s32) arg0->unk2C;
    arg1->unkC = (s32) arg0->unk30;
    arg1->unk10 = (s32) arg0->unk28;
    arg1->unk14 = (s32) arg0->unk10;
}

/* 0x056f4, 152 bytes, thfpool export 11 */
s32 ReferFplStatus(u32 arg0, void *arg1) {
    s32 sp10;
    s32 temp_a0;
    s32 var_v0;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp10);
        temp_a0 = (arg0 >> 7) * 4;
        if ((temp_a0->unk8 != 0x7F06) || ((temp_a0->unkA & 0x3F) != (((s32) arg0 >> 1) & 0x3F))) {
            CpuResumeIntr(sp10);
            return -0x19C;
        }
        func_056AC((void *) temp_a0, arg1);
        CpuResumeIntr(sp10);
        var_v0 = 0;
        // Duplicate return node #5. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x0578c, 120 bytes, thfpool export 12 */
s32 iReferFplStatus(u32 arg0, void *arg1) {
    s32 temp_a0;
    s32 var_v0;

    if (QueryIntrContext() == 0) {
        return -0x64;
    }
    temp_a0 = (arg0 >> 7) * 4;
    var_v0 = -0x19C;
    if (temp_a0->unk8 == 0x7F06) {
        var_v0 = -0x19C;
        if ((temp_a0->unkA & 0x3F) == (((s32) arg0 >> 1) & 0x3F)) {
            func_056AC((void *) temp_a0, arg1);
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* 0x05804, 56 bytes */
void func_05804(? *arg0, ? *arg1) {
    ? *temp_v1;

    temp_v1 = arg0->unk24;
    arg0->unk28 = (s32) (arg0->unk28 + 1);
    if (temp_v1 == NULL) {
        arg0->unk24 = arg1;
        *arg1 = arg1;
        return;
    }
    *arg1 = *temp_v1;
    *temp_v1 = arg1;
    arg0->unk24 = arg1;
}

/* 0x0583c, 88 bytes */
s32 func_0583C(void *arg0) {
    ? **var_v1;
    ? *temp_a1;

    if (arg0->unk24 != NULL) {
        var_v1 = arg0->unk24;
        arg0->unk28 = (s32) (arg0->unk28 - 1);
        temp_a1 = *var_v1;
        if (var_v1 == temp_a1) {
            var_v1 = NULL;
        } else {
            *var_v1 = *temp_a1;
        }
        arg0->unk24 = var_v1;
        return (s32) temp_a1;
    }
    return 0;
}

/* 0x058a0, 492 bytes */
void func_058A0(void) {
    u32 sp10;
    s32 sp18;
    ? *temp_a0;
    ? *temp_v0_3;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 var_s5;
    u16 *temp_v0;
    u32 *temp_s1;
    u32 *temp_s2;

    D_0754C.unk0 = 0x1200;
    D_0754C.unk4 = 0x7D;
    temp_v0 = QueryBootMode(7);
    if ((temp_v0 != NULL) && (*temp_v0 == 0xC8)) {
        D_0754C.unk0 = 0x19;
        D_0754C.unk4 = 1;
    }
    USec2SysClock(0x64, &sp10);
    var_s5 = 2;
    D_07544.unk0 = sp10;
    D_07544.unk4 = (s32) (sp10 * 2);
    temp_v0_2 = AllocHardTimer(1, 0x20, 1);
    D_07544.unk-A8 = temp_v0_2;
    D_07544.unk-A4 = GetTimerReadFunc(temp_v0_2);
    temp_s2 = &D_07544 - 0x4C4;
    RegisterIntrHandler(GetHardTimerIntrCode(temp_v0_2), 1, func_05A8C, temp_s2);
    temp_s1 = &D_07544 - 0x64;
    func_066A0((? *) temp_s1);
    func_066A0((? *) (&D_07544 - 0x5C));
    D_07544.unk-48 = 0;
    CpuSuspendIntr(&sp18);
    temp_v0_3 = func_065AC();
    func_066F8((struct _struct_D_0709C_0x8 *) temp_s1, temp_v0_3);
    USec2SysClock(0x7D0, &sp10);
    temp_v0_3->unk10 = (s32) (0 - sp10);
    temp_v0_3->unk14 = (s32) ((1 - 0) - (sp10 > 0U));
    D_07544.unk-44 = 1;
    do {
        temp_a0 = func_06720(0, 0x20U);
        var_s5 += 1;
        temp_v0_4 = temp_s2->unk47C + 1;
        temp_s2->unk47C = temp_v0_4;
        temp_a0->unkA = (s16) temp_v0_4;
        func_06618(temp_a0);
    } while (var_s5 < 0x20);
    SetTimerMode(temp_v0_2, 0);
    SetTimerCompare(temp_v0_2, sp10);
    SetTimerCounter(temp_v0_2, 0);
    SetTimerMode(temp_v0_2, 0x70);
    EnableIntr(GetHardTimerIntrCode(temp_v0_2));
    CpuResumeIntr(sp18);
}

/* 0x05a8c, 524 bytes */
s32 func_05A8C(void *arg0) {
    ? *temp_s1_2;
    ? *var_s0;
    s32 temp_s0;
    s32 temp_v1;
    s32 var_a3;
    s32 var_v0;
    struct _struct_D_0709C_0x8 **temp_s3;
    u32 temp_a3;
    u32 temp_s1;
    u32 temp_v0;
    u32 temp_v0_2;
    u32 temp_v0_3;
    u32 temp_v1_2;
    u32 var_a2;
    u32 var_v0_2;
    u64 temp_a2;
    u64 temp_ret;

    temp_s0 = GetTimerStatus(arg0->unk41C);
    temp_s1 = GetTimerCounter(arg0->unk41C);
    var_v0 = temp_s0 & 0x800;
    if (temp_s0 & 0x1000) {
        arg0->unk424 = (s32) (arg0->unk424 + 1);
        arg0->unk428 = temp_s1;
        var_v0 = temp_s0 & 0x800;
    }
    temp_s3 = arg0 + 0x460;
    if (var_v0 != 0) {
        var_s0 = arg0->unk460;
loop_4:
        temp_v0 = GetTimerCounter(arg0->unk41C);
        if ((temp_v0 < (u32) arg0->unk428) && (GetTimerStatus(arg0->unk41C) & 0x1000)) {
            arg0->unk424 = (s32) (arg0->unk424 + 1);
            arg0->unk428 = temp_v0;
        }
        temp_ret = func_0668C(arg0->unk424, temp_v0);
        temp_a2 = temp_ret;
        temp_a3 = (u32) temp_ret;
        if (var_s0 != temp_s3) {
            temp_v1 = var_s0->unk14;
            temp_s1_2 = var_s0->unk0;
            if (((s32) temp_a3 >= temp_v1) && ((temp_v1 != temp_a3) || (temp_a2 >= (u32) var_s0->unk10))) {
                func_066C0(var_s0);
                if (var_s0->unkA == 1) {
                    temp_v0_2 = var_s0->unk10;
                    var_a2 = 0;
                    var_a3 = 1;
                    var_s0->unk10 = temp_v0_2;
                    var_s0->unk14 = (s32) (var_s0->unk14 + 1 + (temp_v0_2 < 0U));
                    goto block_18;
                }
                temp_v0_3 = var_s0->unk18(var_s0->unk1C, var_s0);
                if (temp_v0_3 == 0) {
                    func_06618(var_s0);
                    arg0->unk480 = (s32) (arg0->unk480 - 1);
                } else {
                    temp_v1_2 = arg0->unk4C4;
                    var_v0_2 = temp_v0_3;
                    if (temp_v0_3 < temp_v1_2) {
                        var_v0_2 = temp_v1_2;
                    }
                    var_a2 = var_s0->unk10 + var_v0_2;
                    var_a3 = var_s0->unk14 + (var_a2 < var_v0_2);
                    var_s0->unk10 = var_a2;
                    var_s0->unk14 = var_a3;
block_18:
                    func_062BC(temp_s3, var_s0, var_a2, var_a3);
                }
                var_s0 = temp_s1_2;
                goto loop_4;
            }
        }
        func_05C98(arg0->unk41C, &D_074E0);
    }
    return 1;
}

/* 0x05c98, 268 bytes */
void func_05C98(s32 arg0, s32 arg1, u32 arg2, s32 arg3, void **arg4) {
    s32 temp_a3;
    s32 temp_t1;
    s32 temp_t4;
    s32 temp_t5;
    s32 var_a1;
    u32 temp_a2;
    u32 temp_t0;
    u32 temp_v0;
    u32 var_a1_2;
    void *var_t2;
    void *var_t3;

    var_a1 = arg1;
    var_t3 = *arg4;
    var_t2 = var_t3;
    if (var_t3 != arg4) {
        temp_t4 = var_t3->unk10;
        temp_t5 = var_t3->unk14;
loop_2:
        var_a1 = var_t2->unk14;
        temp_t0 = temp_t4 + D_07548;
        temp_t1 = temp_t5 + (temp_t0 < (u32) D_07548);
        if ((var_a1 < temp_t1) || ((temp_t1 == var_a1) && ((u32) var_t2->unk10 < temp_t0))) {
            var_t3 = var_t2;
            var_t2 = var_t3->unk0;
            if (var_t2 != arg4) {
                goto loop_2;
            }
        }
    }
    temp_v0 = var_t3->unk10;
    temp_a2 = temp_v0 - arg2;
    temp_a3 = (var_t3->unk14 - arg3) - (temp_v0 < arg2);
    if ((temp_a3 < 0) || ((temp_a3 == 0) && (temp_a2 < (u32) D_07548))) {
        var_a1_2 = GetTimerCounter(arg0, var_a1, temp_a2, temp_a3) + D_07548;
    } else {
        var_a1_2 = var_t3->unk10;
    }
    SetTimerCompare(arg0, var_a1_2);
}

/* 0x05da4, 124 bytes, thbase export 39 */
void USec2SysClock(s32 arg0, u32 *arg1) {
    arg1->unk4 = 0;
    arg1->unk0 = arg0;
    func_064D8(arg1, D_0754C.unk0);
    func_06514(arg1, arg1, D_0754C.unk4, NULL);
}

/* 0x05e20, 168 bytes, thbase export 40 */
void SysClock2USec(void *arg0, u32 *arg1, u32 *arg2) {
    u32 sp10;

    func_064D8(&sp10, arg0, D_07550.unk0);
    func_06514(&sp10, &sp10, D_07550.unk-4, NULL);
    func_06514(&sp10, &sp10, 0xF4240U, arg2);
    *arg1 = sp10;
}

/* 0x05ec8, 124 bytes */
s32 func_05EC8(u32 *arg0) {
    s32 var_s0;
    u32 temp_v0;

    var_s0 = D_074A4.unk0;
    temp_v0 = GetTimerCounter(D_074A4.unk-8);
    if (temp_v0 < (u32) D_074A4.unk4) {
        var_s0 += 1;
    } else {
        D_074A4.unk4 = temp_v0;
    }
    if (arg0 != NULL) {
        arg0->unk4 = var_s0;
        arg0->unk0 = temp_v0;
    }
    return 0;
}

/* 0x05f44, 44 bytes, thbase export 34 */
void GetSystemTime(u32 *arg0) {
    CpuInvokeInKmode(func_05EC8, arg0);
}

/* 0x05f70, 40 bytes, thbase export 43 */
void GetSystemTimeLow(void) {
    GetTimerCounter(D_0749C);
}

/* 0x05f98, 432 bytes, thbase export 35 */
s32 SetAlarm(u32 *arg0, s32 (*arg1)(? *), ? *arg2) {
    u32 sp18;
    s32 sp20;
    ? *temp_v0;
    s32 var_v0;
    struct _struct_D_0709C_0x8 **temp_s1;
    struct _struct_D_0709C_0x8 *var_v1;
    u32 temp_ret;

    var_v0 = -0x64;
    if (QueryIntrContext() == 0) {
        CpuSuspendIntr(&sp20);
        var_v1 = D_074E0;
        if (var_v1 != &D_074E0) {
loop_2:
            if ((var_v1->unk18 != arg1) || (var_v1->unk1C != arg2)) {
                var_v1 = var_v1->unk0;
                if (var_v1 == &D_074E0) {
                    goto block_5;
                }
                goto loop_2;
            }
            CpuResumeIntr(sp20);
            return -0x68;
        }
block_5:
        temp_v0 = func_065AC(&D_074E0);
        if (temp_v0 == NULL) {
            CpuResumeIntr(sp20);
            return -0x190;
        }
        if ((arg0->unk4 == 0) && ((u32) arg0->unk0 < (u32) D_07544)) {
            arg0->unk0 = D_07544;
        }
        GetSystemTime(&sp18);
        func_0668C(sp1C, sp18);
        temp_ret = func_06668(arg0->unk4, arg0->unk0, sp1C, sp18);
        temp_s1 = D_07500 - 0x20;
        temp_v0->unk10 = temp_ret;
        temp_v0->unk14 = (u32) (u64) temp_ret;
        temp_v0->unk18 = arg1;
        temp_v0->unk1C = arg2;
        D_07500->unk0 += 1;
        func_062BC(temp_s1, temp_v0);
        GetSystemTime(&sp18);
        func_0668C(sp1C, sp18);
        func_05C98(D_07500->unk-64, temp_s1);
        CpuResumeIntr(sp20);
        var_v0 = 0;
        // Duplicate return node #12. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x06148, 372 bytes, thbase export 36 */
s32 iSetAlarm(void *arg0, s32 arg1, s32 arg2) {
    u32 sp18;
    ? *temp_v0;
    s32 var_v0;
    struct _struct_D_0709C_0x8 **temp_s1;
    struct _struct_D_0709C_0x8 *var_v1;
    u32 temp_ret;

    var_v0 = -0x64;
    if (QueryIntrContext() != 0) {
        var_v1 = D_074E0;
        if (var_v1 != &D_074E0) {
loop_2:
            if ((var_v1->unk18 != arg1) || (var_v0 = -0x68, (var_v1->unk1C != arg2))) {
                var_v1 = var_v1->unk0;
                if (var_v1 == &D_074E0) {
                    goto block_5;
                }
                goto loop_2;
            }
        } else {
block_5:
            temp_v0 = func_065AC(&D_074E0);
            var_v0 = -0x190;
            if (temp_v0 != NULL) {
                if ((arg0->unk4 == 0) && ((u32) arg0->unk0 < (u32) D_07544)) {
                    arg0->unk0 = (u32) D_07544;
                }
                func_05EC8(&sp18);
                func_0668C(sp1C, sp18);
                temp_ret = func_06668(arg0->unk4, arg0->unk0, sp1C, sp18);
                temp_s1 = D_07500 - 0x20;
                temp_v0->unk10 = temp_ret;
                temp_v0->unk14 = (u32) (u64) temp_ret;
                temp_v0->unk18 = arg1;
                temp_v0->unk1C = arg2;
                D_07500->unk0 += 1;
                func_062BC(temp_s1, temp_v0);
                func_05EC8(&sp18);
                func_0668C(sp1C, sp18);
                func_05C98(D_07500->unk-64, temp_s1);
                var_v0 = 0;
            }
        }
    }
    return var_v0;
}

/* 0x062bc, 124 bytes */
void func_062BC(struct _struct_D_0709C_0x8 **arg0, ? *arg1, s32 arg2) {
    s32 temp_v1;
    s32 var_a2;
    struct _struct_D_0709C_0x8 *var_a0;

    var_a2 = arg2;
    var_a0 = *arg0;
    if (var_a0 != arg0) {
        var_a2 = arg1->unk14;
loop_2:
        temp_v1 = var_a0[2].unk4;
        if ((var_a2 >= temp_v1) && ((temp_v1 != var_a2) || ((u32) arg1->unk10 >= (u32) var_a0[2].unk0))) {
            var_a0 = var_a0->unk0;
            if (var_a0 != arg0) {
                goto loop_2;
            }
        }
    }
    func_066F8(var_a0, (? *) var_a2, (s32) arg0);
}

/* 0x06338, 220 bytes, thbase export 37 */
s32 CancelAlarm(s32 (*arg0)(? *), s32 arg1) {
    s32 sp10;
    struct _struct_D_0709C_0x8 *var_s0;

    if (QueryIntrContext() != 0) {
        return -0x64;
    }
    CpuSuspendIntr(&sp10);
    var_s0 = D_074E0;
    if (var_s0 != &D_074E0) {
loop_4:
        if ((var_s0->unk18 != arg0) || (var_s0->unk1C != arg1)) {
            var_s0 = var_s0->unk0;
            if (var_s0 == &D_074E0) {
                goto block_7;
            }
            goto loop_4;
        }
        func_066C0((? *) var_s0);
        func_06618((? *) var_s0);
        *D_07500 -= 1;
        CpuResumeIntr(sp10);
        return 0;
    }
block_7:
    CpuResumeIntr(sp10);
    return -0x69;
}

/* 0x06414, 196 bytes, thbase export 38 */
s32 iCancelAlarm(s32 (*arg0)(? *), s32 arg1) {
    struct _struct_D_0709C_0x8 *var_s0;

    if (QueryIntrContext() == 0) {
        return -0x64;
    }
    var_s0 = D_074E0;
    if (var_s0 != &D_074E0) {
loop_5:
        if ((var_s0->unk18 != arg0) || (var_s0->unk1C != arg1)) {
            var_s0 = var_s0->unk0;
            if (var_s0 == &D_074E0) {
                goto block_8;
            }
            goto loop_5;
        }
        func_066C0((? *) var_s0);
        func_06618((? *) var_s0);
        *D_07500 -= 1;
        return 0;
    }
block_8:
    return -0x69;
}

/* 0x064d8, 60 bytes */
void func_064D8(u32 *arg0, void *arg1, s32 arg2) {
    s32 temp_a3;

    temp_a3 = arg1->unk0;
    if (arg0 != NULL) {
        arg0->unk4 = (s32) (MULTU_HI(temp_a3, arg2) + (arg1->unk4 * arg2));
        arg0->unk0 = temp_a3 * arg2;
    }
}

/* 0x06514, 152 bytes */
void func_06514(u32 *arg0, u32 *arg1, u32 arg2, u32 *arg3) {
    s32 var_t1;
    s32 var_t2;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 var_a1;
    u32 var_t0;
    u32 var_v1;

    var_t2 = 0;
    temp_v1 = arg1->unk4;
    var_a1 = arg1->unk0;
    if (arg2 == 0) {
        M2C_BREAK(7);
    }
    var_v1 = temp_v1 % arg2;
    var_t0 = temp_v1 / arg2;
    var_t1 = 0;
    do {
        temp_v1_2 = (var_v1 << 8) | (var_a1 >> 0x18);
        var_a1 <<= 8;
        if (arg2 == 0) {
            M2C_BREAK(7);
        }
        var_t2 = (var_t2 << 8) | (var_t0 >> 0x18);
        var_v1 = temp_v1_2 % arg2;
        var_t0 = (var_t0 << 8) + (temp_v1_2 / arg2);
        var_t1 += 1;
    } while (var_t1 < 4);
    if (arg0 != NULL) {
        arg0->unk4 = var_t2;
        arg0->unk0 = var_t0;
    }
    if (arg3 != NULL) {
        *arg3 = var_v1;
    }
}

/* 0x065ac, 108 bytes */
? *func_065AC(void) {
    ? *temp_v1;
    ? *var_s0;

    if (func_066AC(&D_074E8) != 0) {
        var_s0 = func_06720(0, 0x20U);
        temp_v1 = (&D_074E8)[2].unk4 + 1;
        (&D_074E8)[2].unk4 = temp_v1;
        var_s0->unkA = (s16) temp_v1;
    } else {
        var_s0 = (? *) D_074E8.unk0;
        func_066C0(var_s0);
    }
    return var_s0;
}

/* 0x06618, 80 bytes */
void func_06618(? *arg0) {
    if ((u16) arg0->unkA < 0x21U) {
        func_066F8(&D_074E8, arg0);
        return;
    }
    func_06780(arg0, arg0);
}

/* 0x06668, 36 bytes */
void func_06668(s32 arg0, u32 arg1, s32 arg2, u32 arg3) {

}

/* 0x0668c, 12 bytes */
u64 func_0668C(s32 arg0, u64 arg1) {
    return arg1;
}

/* 0x066a0, 12 bytes */
void func_066A0(? *arg0) {
    arg0->unk0 = arg0;
    arg0->unk4 = arg0;
}

/* 0x066ac, 20 bytes */
s32 func_066AC(struct _struct_D_0709C_0x8 *arg0) {
    return arg0->unk0 == (s32) arg0;
}

/* 0x066c0, 32 bytes */
void func_066C0(? *arg0) {
    arg0->unk0->unk4 = (? **) arg0->unk4;
    *arg0->unk4 = arg0->unk0;
}

/* 0x066e0, 24 bytes */
s32 func_066E0(void *arg0) {
    return arg0->unk4 == arg0->unk0;
}

/* 0x066f8, 32 bytes */
void func_066F8(struct _struct_D_0709C_0x8 *arg0, ? *arg1) {
    arg1->unk0 = arg0;
    arg1->unk4 = (? *) arg0->unk4;
    arg0->unk4 = arg1;
    *arg1->unk4 = arg1;
}

/* 0x06720, 96 bytes */
? *func_06720(s16 arg0, u32 arg1) {
    s32 temp_v0;

    temp_v0 = AllocHeapMemory(D_07534);
    if (temp_v0 != 0) {
        memset((void *) temp_v0, 0, arg1);
        temp_v0->unk8 = arg0;
    }
    return (? *) temp_v0;
}

/* 0x06780, 48 bytes */
void func_06780(? *arg0) {
    arg0->unk8 = 0;
    FreeHeapMemory(D_07534, arg0);
}

/* 0x06898, 8 bytes, thbase export 48, thbase export 49, thbase export 50, thbase export 51 */
s32 thbase_export48(void) {
    return -1;
}

/* 0x06a24, 8 bytes, thbase export 1, thbase export 2, thevent export 0, thevent export 1, thevent export 2, thevent export 3, thevent export 12, thsemap export 0, thsemap export 1, thsemap export 2, thsemap export 3, thsemap export 10, thmsgbx export 0, thmsgbx export 1, thmsgbx export 2, thmsgbx export 3, thmsgbx export 10, thfpool export 0, thfpool export 1, thfpool export 2, thfpool export 3, thfpool export 10, thvpool export 0, thvpool export 1, thvpool export 2, thvpool export 3, thvpool export 10 */
void func_06A24(void) {

}

/* 0x06a30, 56 bytes */
s32 func_06A30(u32 arg0) {
    s32 var_v0;
    u32 temp_a3;
    u32 var_a0;

    var_a0 = arg0;
    var_v0 = -4;
    do {
        temp_a3 = var_a0 << 0x1C;
        var_a0 = var_a0 >> 4;
        var_v0 += 4;
    } while (temp_a3 == 0);
    return var_v0 + ((0x01020103U >> ((temp_a3 >> 0x1A) & 0x1C)) & 0xF);
}

/* 0x06a98, 8 bytes, thrdman export 0, thrdman export 1, thrdman export 2, thrdman export 3 */
void func_06A98(void) {

}
