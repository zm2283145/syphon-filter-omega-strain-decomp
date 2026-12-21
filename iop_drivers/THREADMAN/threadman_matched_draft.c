/*
 * THREADMAN: functions whose MACHINE DRAFT is byte-matched unlinked.
 * Machine text, kept so the matched form is not lost; it is NOT hand-written source and
 * does not count as such. Each function was compiled alone after the declarations that
 * iop_drivers/tools/make_auto.py writes. The file as a whole is not meant to compile.
 */

/* 0x00000, 16 bytes, exact [as -g]; from the stored draft (m2c without --valid-syntax, '?' read as M2C_UNK) */
M2C_UNK **GetThreadmanData(void) {
    return &D_07080;
}

/* 0x003e8, 48 bytes, exact [as -g]; from the stored draft (m2c without --valid-syntax, '?' read as M2C_UNK) */
s32 func_003E8(void) {
    CpuEnableIntr();
    printf("\r\nIOP Realtime Kernel Ver. 2.2\r\n    Copyright 1999-2002 (C) Sony Computer Entertainment Inc. \r\n");
    return 0;
}

/* 0x00418, 84 bytes, exact [as -g]; from the stored draft (m2c without --valid-syntax, '?' read as M2C_UNK) */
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

/* 0x017a0, 8 bytes, exact [as -g]; from the stored draft (m2c without --valid-syntax, '?' read as M2C_UNK) */
s32 DisableDispatchThread(void) {
    return -1;
}

/* 0x017a8, 8 bytes, exact [as -g]; from the stored draft (m2c without --valid-syntax, '?' read as M2C_UNK) */
s32 EnableDispatchThread(void) {
    return -1;
}

/* 0x0234c, 132 bytes, exact [as -g]; from the stored draft (m2c without --valid-syntax, '?' read as M2C_UNK) */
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

/* 0x02430, 188 bytes, exact [as -g]; from the stored draft (m2c without --valid-syntax, '?' read as M2C_UNK) */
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

/* 0x024ec, 16 bytes, exact [as -g]; from the stored draft (m2c without --valid-syntax, '?' read as M2C_UNK) */
s32 GetSystemStatusFlag(void) {
    return D_07538;
}

/* 0x02bc8, 8 bytes, exact [as -g]; from the stored draft (m2c without --valid-syntax, '?' read as M2C_UNK) */
s32 SuspendThread(void) {
    return -1;
}

/* 0x02bd0, 8 bytes, exact [as -g]; from the stored draft (m2c without --valid-syntax, '?' read as M2C_UNK) */
s32 iSuspendThread(void) {
    return -1;
}

/* 0x02bd8, 8 bytes, exact [as -g]; from the stored draft (m2c without --valid-syntax, '?' read as M2C_UNK) */
s32 ResumeThread(void) {
    return -1;
}

/* 0x02be0, 8 bytes, exact [as -g]; from the stored draft (m2c without --valid-syntax, '?' read as M2C_UNK) */
s32 iResumeThread(void) {
    return -1;
}

/* 0x05f70, 40 bytes, exact [as -g]; from the stored draft (m2c without --valid-syntax, '?' read as M2C_UNK) */
void GetSystemTimeLow(void) {
    GetTimerCounter(D_0749C);
}

/* 0x066ac, 20 bytes, exact [as -g]; from the stored draft (m2c without --valid-syntax, '?' read as M2C_UNK) */
s32 func_066AC(struct _struct_D_0709C_0x8 *arg0) {
    return arg0->unk0 == (s32) arg0;
}

/* 0x06a24, 8 bytes, exact [as -g]; from the stored draft (m2c without --valid-syntax, '?' read as M2C_UNK) */
void func_06A24(void) {

}

/* 0x06a98, 8 bytes, exact [as -g]; from the stored draft (m2c without --valid-syntax, '?' read as M2C_UNK) */
void func_06A98(void) {

}
