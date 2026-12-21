/*
 * SIFCMD: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x0001c, 12 bytes, exact [as -g] */
void func_0001C(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
}

/* 0x00028, 24 bytes, exact [as -g] */
s32 sceSifGetSreg(s32 arg0) {
    return D_01F80[arg0];
}

/* 0x0005c, 16 bytes, exact [as -g] */
M2C_UNK *func_0005C(void) {
    return &D_01DD0;
}

/* 0x0006c, 100 bytes, exact [as -g] */
void func_0006C(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        iSetEventFlag(M2C_FIELD(arg1, s32 *, 0x20), 0x100U);
        sceSifSetMSFlag(0x20000);
        M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
        return;
    }
    iSetEventFlag(M2C_FIELD(arg1, s32 *, 0x20), 0x800U);
}

/* 0x00298, 52 bytes, exact [as -g] */
s32 func_00298(void) {
    s32 sp10;

    DisableIntr(0x2B, &sp10);
    ReleaseIntrHandler(0x2B);
    sifman_2();
    return 0;
}

/* 0x002cc, 56 bytes, exact [as -g] */
void sceSifInitCmd(void) {
    sceSifSetSMFlag(0x20000);
    WaitEventFlag(D_01DF0, 0x100U, 0, NULL);
}

/* 0x00304, 44 bytes, exact [as -g] */
void sceSifExitCmd(void) {
    s32 sp10;

    DisableIntr(0x2B, &sp10);
    ReleaseIntrHandler(0x2B);
}

/* 0x00330, 24 bytes, exact [as -g] */
s32 sceSifSetCmdBuffer(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(&D_01DE4, s32 *, 0);
    M2C_FIELD(&D_01DE4, s32 *, 0) = arg0;
    M2C_FIELD(&D_01DE4, s32 *, 4) = arg1;
    return temp_v0;
}

/* 0x00348, 24 bytes, exact [as -g] */
s32 sceSifSetSysCmdBuffer(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(&D_01DDC, s32 *, 0);
    M2C_FIELD(&D_01DDC, s32 *, 0) = arg0;
    M2C_FIELD(&D_01DDC, s32 *, 4) = arg1;
    return temp_v0;
}

/* 0x006c0, 20 bytes, exact [as -g] */
void sceSifSetSif1CB(s32 arg0, s32 arg1) {
    M2C_FIELD(&D_01DF4, s32 *, 0) = arg0;
    M2C_FIELD(&D_01DF4, s32 *, 4) = arg1;
}

/* 0x006d4, 20 bytes, exact [as -g] */
void sceSifClearSif1CB(void) {
    M2C_FIELD(&D_01DF4, s32 *, 0) = 0;
    M2C_FIELD(&D_01DF4, s32 *, 4) = 0;
}

/* 0x00b3c, 24 bytes, exact [as -g] */
void func_00B3C(M2C_UNK *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) & ~2);
}

/* 0x00ba4, 76 bytes, exact [as -g] */
M2C_UNK *func_00BA4(M2C_UNK *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= M2C_FIELD(arg0, s32 *, 0x20))) {
        return func_00B54();
    }
    return M2C_FIELD(arg0, s32 *, 0x1C) + (arg1 << 6);
}

/* 0x01264, 216 bytes, exact [as -g] */
void func_01264(void *arg0) {
    s32 temp_a0;
    void *temp_a1;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x34);
    temp_a1 = M2C_FIELD(temp_v1, void **, 0x40);
    if (M2C_FIELD(temp_a1, void **, 0xC) == NULL) {
        M2C_FIELD(temp_a1, void **, 0xC) = temp_v1;
    } else {
        M2C_FIELD(M2C_FIELD(temp_a1, void **, 0x10), void **, 0x3C) = temp_v1;
    }
    M2C_FIELD(temp_a1, void **, 0x10) = temp_v1;
    M2C_FIELD(temp_v1, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(temp_v1, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(temp_v1, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(temp_v1, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(temp_v1, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(temp_v1, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(temp_v1, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    M2C_FIELD(temp_v1, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    temp_a0 = M2C_FIELD(temp_a1, s32 *, 0);
    if ((temp_a0 >= 0) && (M2C_FIELD(temp_a1, s32 *, 4) == 0)) {
        iWakeupThread(temp_a0);
    }
}

/* 0x0151c, 72 bytes, exact [as -g] */
s32 sceSifCheckStatRpc(void *arg0) {
    void *temp_a1;

    temp_a1 = M2C_FIELD(arg0, void **, 0);
    if ((temp_a1 == NULL) || (M2C_FIELD(arg0, s32 *, 4) != M2C_FIELD(temp_a1, s32 *, 0x18)) || !(M2C_FIELD(temp_a1, s32 *, 0x10) & 2)) {
        return 0;
    }
    return 1;
}

/* 0x01564, 168 bytes, exact [as -g] */
void sceSifSetRpcQueue(void *queue, s32 thread) {
    s32 sp10;
    void *var_v1;

    CpuSuspendIntr(&sp10);
    M2C_FIELD(queue, s32 *, 0) = thread;
    M2C_FIELD(queue, s32 *, 4) = 0;
    M2C_FIELD(queue, s32 *, 8) = 0;
    M2C_FIELD(queue, s32 *, 0xC) = 0;
    M2C_FIELD(queue, s32 *, 0x10) = 0;
    M2C_FIELD(queue, s32 *, 0x14) = 0;
    if (*D_03828 == NULL) {
        *D_03828 = queue;
    } else {
        var_v1 = *D_03828;
        if (M2C_FIELD(var_v1, s32 *, 0x14) != 0) {
            do {
                var_v1 = M2C_FIELD(var_v1, void **, 0x14);
            } while (M2C_FIELD(var_v1, s32 *, 0x14) != 0);
        }
        M2C_FIELD(var_v1, void **, 0x14) = queue;
    }
    CpuResumeIntr(sp10);
}

/* 0x01818, 104 bytes, exact [as -g] */
void *sceSifGetNextRequest(void *arg0) {
    s32 sp10;
    void *temp_s0;

    CpuSuspendIntr(&sp10);
    temp_s0 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_s0 == NULL) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 4) = 1;
        M2C_FIELD(arg0, void **, 0xC) = (void *) M2C_FIELD(temp_s0, void **, 0x3C);
    }
    CpuResumeIntr(sp10);
    return temp_s0;
}

/* 0x01a28, 64 bytes, exact [as -g] */
void sceSifRpcLoop(void *queue) {
    void *temp_v0;

loop_1:
    temp_v0 = sceSifGetNextRequest(queue);
    if (temp_v0 != NULL) {
        sceSifExecRequest(temp_v0);
        goto loop_1;
    }
    SleepThread();
    goto loop_1;
}

/* 0x01b08, 8 bytes, exact [as -g] */
void func_01B08(void) {

}
