/*
 * SIO2MAN: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x0003c, 24 bytes, exact [as -g] */
void sio2_portN_ctrl1_set(s32 arg0, s32 arg1) {
    M2C_FIELD(((arg0 * 8) + 0xBF810000), s32 *, -0x7DC0) = arg1;
}

/* 0x00054, 24 bytes, exact [as -g] */
s32 sio2_portN_ctrl1_get(s32 arg0) {
    return M2C_FIELD(((arg0 * 8) + 0xBF810000), s32 *, -0x7DC0);
}

/* 0x0006c, 24 bytes, exact [as -g] */
void sio2_portN_ctrl2_set(s32 arg0, s32 arg1) {
    M2C_FIELD(((arg0 * 8) + 0xBF810000), s32 *, -0x7DBC) = arg1;
}

/* 0x00084, 24 bytes, exact [as -g] */
s32 sio2_portN_ctrl2_get(s32 arg0) {
    return M2C_FIELD(((arg0 * 8) + 0xBF810000), s32 *, -0x7DBC);
}

/* 0x000b0, 24 bytes, exact [as -g] */
void sio2_regN_set(s32 arg0, s32 arg1) {
    M2C_FIELD(((arg0 * 4) + 0xBF810000), s32 *, -0x7E00) = arg1;
}

/* 0x000c8, 24 bytes, exact [as -g] */
s32 sio2_regN_get(s32 arg0) {
    return M2C_FIELD(((arg0 * 4) + 0xBF810000), s32 *, -0x7E00);
}

/* 0x00144, 16 bytes, exact [as -g] */
void sio2_data_out(u8 arg0) {
    *(u8 *)0xBF808260 = arg0;
}

/* 0x00154, 16 bytes, exact [as -g] */
u8 sio2_data_in(void) {
    return *(u8 *)0xBF808264;
}

/* 0x0018c, 32 bytes, exact [as -g] */
void func_0018C(void) {
    sio2_ctrl_set(0x3BC);
}

/* 0x001ac, 40 bytes, exact [as -g] */
void func_001AC(void) {
    sio2_ctrl_set(sio2_ctrl_get() | 0xC);
}

/* 0x002fc, 40 bytes, exact [as -g] */
void func_002FC(void) {
    sio2_ctrl_set(sio2_ctrl_get() | 1);
}

/* 0x00584, 60 bytes, exact [as -g] */
s32 func_00584(void *arg0) {
    sio2_stat_set(sio2_stat_get());
    iSetEventFlag(M2C_FIELD(arg0, s32 *, 4), 0x2000U);
    return 1;
}

/* 0x0081c, 88 bytes, exact [as -g] */
void func_0081C(void) {
    s32 sp10;

    GetThreadId();
    CpuSuspendIntr(&sp10);
    DisableIntr(0x11, NULL);
    ReleaseIntrHandler(0x11);
    CpuResumeIntr(sp10);
    sceDisableDMAChannel(0xB);
    sceDisableDMAChannel(0xC);
}

/* 0x00874, 48 bytes, exact [as -g] */
void sio2_pad2_transfer_init(void) {
    WaitSema(D_00FC0);
    sio2_pad_transfer_init();
}

/* 0x008a4, 48 bytes, exact [as -g] */
void sio2_mc2_transfer_init(void) {
    WaitSema(D_00FC0);
    sio2_mc_transfer_init();
}

/* 0x008d4, 48 bytes, exact [as -g] */
void sio2_transfer_reset3(void) {
    sio2_transfer_reset();
    SignalSema(D_00FC0);
}

/* 0x00a94, 88 bytes, exact [as -g] */
s32 sio2_transfer(s32 arg0) {
    M2C_FIELD(&D_00FD8, s32 *, 0) = arg0;
    SetEventFlag(M2C_FIELD(&D_00FD8, s32 *, -0xC), 0x400U);
    WaitEventFlag(M2C_FIELD(&D_00FD8, s32 *, -0xC), 0x800U, 0, NULL);
    ClearEventFlag(M2C_FIELD(&D_00FD8, s32 *, -0xC), -0x801U);
    return 1;
}

/* 0x00aec, 40 bytes, exact [as -g] */
void sio2_transfer_reset(void) {
    SetEventFlag(D_00FCC, 0x1000U);
}

/* 0x00b14, 16 bytes, exact [as -g] */
void sio2_mtap_change_slot_set(s32 (*arg0)()) {
    D_00FDC = arg0;
}

/* 0x00b24, 16 bytes, exact [as -g] */
void sio2_mtap_get_slot_max_set(s32 (*arg0)()) {
    D_00FE0 = arg0;
}

/* 0x00b34, 16 bytes, exact [as -g] */
void sio2_mtap_get_slot_max2_set(s32 (*arg0)()) {
    D_00FE4 = arg0;
}

/* 0x00b44, 16 bytes, exact [as -g] */
void sio2_mtap_update_slots_set(M2C_UNK (*arg0)()) {
    D_00FE8 = arg0;
}

/* 0x00c34, 44 bytes, exact [as -g] */
void sio2_mtap_update_slots(void) {
    if (D_00FE8 != NULL) {
        D_00FE8();
    }
}

/* 0x00d78, 8 bytes, exact [as -g] */
void func_00D78(void) {

}
