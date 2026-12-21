/*
 * CDVDMAN: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x000a0, 16 bytes, exact [as -g] */
M2C_UNK *sceGetFsvRbuf(void) {
    return &D_10110;
}

/* 0x004a4, 72 bytes, exact [as -g] */
s32 func_004A4(u32 arg0) {
    if ((arg0 == 0) && ((M2C_FIELD(&D_1A62F, u8 *, 0) != 0) || (M2C_FIELD(&D_1A62F, u8 *, -2) == 1) || (M2C_FIELD(&D_1A62F, u8 *, -2) == 2))) {
        return 1;
    }
    return 0;
}

/* 0x018f8, 112 bytes, exact [as -g] */
void func_018F8(void *arg0, M2C_UNK *arg1, s32 arg2) {
    if (func_003F0() < 0) {
        D_0D13C = 0;
        return;
    }
    if (func_01514(arg0, arg2) >= 0) {
        func_01800(arg0, arg1, arg2);
    }
}

/* 0x03218, 40 bytes, exact [as -g] */
s32 func_03218(void) {
    printf(D_0C2E8);
    return -5;
}

/* 0x03524, 100 bytes, exact [as -g] */
void func_03524(s32 *arg0, s32 (*arg1)(s32 *), s32 *arg2) {
    if (QueryIntrContext() == 0) {
        SetAlarm(arg0, arg1, arg2);
        return;
    }
    iSetAlarm(arg0, arg1, arg2);
}

/* 0x03588, 80 bytes, exact [as -g] */
void func_03588(s32 (*arg0)(s32 *), s32 *arg1) {
    if (QueryIntrContext() == 0) {
        CancelAlarm(arg0, arg1);
        return;
    }
    iCancelAlarm(arg0, arg1);
}

/* 0x035d8, 68 bytes, exact [as -g] */
void func_035D8(s32 arg0) {
    if (QueryIntrContext() == 0) {
        SignalSema(arg0);
        return;
    }
    iSignalSema(arg0);
}

/* 0x0361c, 80 bytes, exact [as -g] */
void func_0361C(s32 arg0, u32 arg1) {
    if (QueryIntrContext() == 0) {
        SetEventFlag(arg0, arg1);
        return;
    }
    iSetEventFlag(arg0, arg1);
}

/* 0x0366c, 80 bytes, exact [as -g] */
void func_0366C(s32 arg0, u32 arg1) {
    if (QueryIntrContext() == 0) {
        ClearEventFlag(arg0, arg1);
        return;
    }
    iClearEventFlag(arg0, arg1);
}

/* 0x036bc, 80 bytes, exact [as -g] */
void func_036BC(s32 arg0, M2C_UNK *arg1) {
    if (QueryIntrContext() == 0) {
        ReferEventFlagStatus(arg0, arg1);
        return;
    }
    iReferEventFlagStatus(arg0, arg1);
}

/* 0x038a0, 16 bytes, exact [as -g] */
s32 sceCdstm0Cb(M2C_UNK (*arg0)(M2C_UNK)) {
    D_0D298 = arg0;
    return 0;
}

/* 0x038b0, 16 bytes, exact [as -g] */
s32 sceCdstm1Cb(M2C_UNK (*arg0)(M2C_UNK)) {
    D_0D2AC = arg0;
    return 0;
}

/* 0x04d98, 8 bytes, exact [as -g] */
void func_04D98(void) {

}

/* 0x06834, 60 bytes, exact [as -g] */
u32 sceCdNop(void) {
    return (u32) ~func_061DC(0U, NULL, 0, NULL, NULL, 1) >> 0x1F;
}

/* 0x06870, 60 bytes, exact [as -g] */
u32 func_06870(void) {
    return (u32) ~func_061DC(1U, NULL, 0, NULL, NULL, 1) >> 0x1F;
}

/* 0x06998, 60 bytes, exact [as -g] */
u32 sceCdStop(void) {
    return (u32) ~func_061DC(3U, NULL, 0, (s8 *)6, NULL, 1) >> 0x1F;
}

/* 0x069d4, 60 bytes, exact [as -g] */
u32 sceCdPause(void) {
    return (u32) ~func_061DC(4U, NULL, 0, (s8 *)7, NULL, 1) >> 0x1F;
}

/* 0x07b40, 8 bytes, exact [as -g] */
s32 func_07B40(void) {
    return 0;
}

/* 0x07fe4, 8 bytes, exact [as -g] */
s32 sceCdReadChain(void) {
    return 0;
}

/* 0x087fc, 16 bytes, exact [as -g] */
s32 sceCdMmode(s32 arg0) {
    D_0D1DC = arg0;
    return 1;
}

/* 0x08858, 12 bytes, exact [as -g] */
s32 func_08858(s32 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    return 0;
}

/* 0x08af0, 60 bytes, exact [as -g] */
void sceCdRC(u8 *arg0) {
    func_05190(8U, NULL, 0, arg0, 8, 1);
}

/* 0x08be4, 8 bytes, exact [as -g] */
s32 func_08BE4(void) {
    return 1;
}

/* 0x08c34, 132 bytes, exact [as -g] */
s32 sceCdSetTimeout(s32 arg0, s8 *arg1) {
    s32 var_v0;

    var_v0 = 0;
    if ((sceCdCheckCmd() != 0) && (var_v0 = 0, (D_1A5B0 == NULL))) {
        switch (arg0) {                             /* irregular */
        case 1:
            D_0D230 = arg1;
            return 1;
        case 2:
            D_0D234 = arg1;
            var_v0 = 1;
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return var_v0;
        default:
            return 0;
        }
    } else {
        return var_v0;
    }
}

/* 0x090f4, 72 bytes, exact [as -g] */
s32 func_090F4(s8 *arg0) {
    if (D_0D240 > 0) {
        Kprintf("sceCdSpinCtrlIOP speed= %d\n", arg0);
    }
    D_0D130 = (u32) arg0;
    return 1;
}

/* 0x09234, 32 bytes, exact [as -g] */
void sceCdGetToc(void) {
    func_06B9C();
}

/* 0x095c0, 128 bytes, exact [as -g] */
s8 *sceCdPosToInt(u8 *arg0) {
    u8 temp_a1;
    u8 temp_a2;
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0);
    temp_a2 = M2C_FIELD(arg0, u8 *, 1);
    temp_a1 = M2C_FIELD(arg0, u8 *, 2);
    return (((((((temp_v1 >> 4) * 0xA) + (temp_v1 & 0xF)) * 0x3C) + (((temp_a2 >> 4) * 0xA) + (temp_a2 & 0xF))) * 0x4B) + (((temp_a1 >> 4) * 0xA) + (temp_a1 & 0xF))) - 0x96;
}

/* 0x0a05c, 32 bytes, exact [as -g] */
s32 func_0A05C(s8 *arg0, s8 *arg1) {
    return strncmp(arg0, arg1, 0xCU) == 0;
}

/* 0x0b8f0, 8 bytes, exact [as -g] */
void func_0B8F0(void) {

}
