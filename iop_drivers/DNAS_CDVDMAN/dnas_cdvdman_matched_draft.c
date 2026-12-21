/*
 * DNAS_CDVDMAN: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x000a0, 16 bytes, exact [as -g] */
M2C_UNK *sceGetFsvRbuf(void) {
    return &D_10730;
}

/* 0x004a4, 72 bytes, exact [as -g] */
s32 func_004A4(u32 arg0) {
    if ((arg0 == 0) && ((M2C_FIELD(&D_1AC4F, u8 *, 0) != 0) || (M2C_FIELD(&D_1AC4F, u8 *, -2) == 1) || (M2C_FIELD(&D_1AC4F, u8 *, -2) == 2))) {
        return 1;
    }
    return 0;
}

/* 0x018f8, 112 bytes, exact [as -g] */
void func_018F8(void *arg0, M2C_UNK *arg1, s32 arg2) {
    if (func_003F0() < 0) {
        D_0D75C = 0;
        return;
    }
    if (func_01514(arg0, arg2) >= 0) {
        func_01800(arg0, arg1, arg2);
    }
}

/* 0x032b4, 40 bytes, exact [as -g] */
s32 func_032B4(void) {
    printf(D_0C8F8);
    return -5;
}

/* 0x03354, 132 bytes, exact [as -g] */
s32 sceCdSetTimeout(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if ((sceCdCheckCmd() != 0) && (var_v0 = 0, (D_1ABD0 == NULL))) {
        switch (arg0) {                             /* irregular */
        case 1:
            D_0D7F0 = arg1;
            return 1;
        case 2:
            D_0D7F4 = arg1;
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

/* 0x03814, 72 bytes, exact [as -g] */
s32 func_03814(s8 *arg0) {
    if (D_0D800 > 0) {
        Kprintf("sceCdSpinCtrlIOP speed= %d\n", arg0);
    }
    D_0D750 = (u32) arg0;
    return 1;
}

/* 0x03954, 32 bytes, exact [as -g] */
void sceCdGetToc(void) {
    func_09C3C();
}

/* 0x03ce0, 128 bytes, exact [as -g] */
s8 *sceCdPosToInt(u8 *arg0) {
    u8 temp_a1;
    u8 temp_a2;
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0);
    temp_a2 = M2C_FIELD(arg0, u8 *, 1);
    temp_a1 = M2C_FIELD(arg0, u8 *, 2);
    return (((((((temp_v1 >> 4) * 0xA) + (temp_v1 & 0xF)) * 0x3C) + (((temp_a2 >> 4) * 0xA) + (temp_a2 & 0xF))) * 0x4B) + (((temp_a1 >> 4) * 0xA) + (temp_a1 & 0xF))) - 0x96;
}

/* 0x03ea4, 32 bytes, exact [as -g] */
s32 func_03EA4(void) {
    return QueryBootMode(6) == NULL;
}

/* 0x04014, 36 bytes, exact [as -g] */
void sceCdReadGUID(s8 **arg0) {
    func_03EC4(0, arg0);
}

/* 0x04038, 36 bytes, exact [as -g] */
void sceCdReadModelID(s8 **arg0) {
    func_03EC4(1, arg0);
}

/* 0x04a6c, 32 bytes, exact [as -g] */
s32 func_04A6C(s8 *arg0, s8 *arg1) {
    return strncmp(arg0, arg1, 0xCU) == 0;
}

/* 0x06300, 8 bytes, exact [as -g] */
void func_06300(void) {

}

/* 0x065c4, 100 bytes, exact [as -g] */
void func_065C4(s32 *arg0, s32 (*arg1)(s32 *), s32 *arg2) {
    if (QueryIntrContext() == 0) {
        SetAlarm(arg0, arg1, arg2);
        return;
    }
    iSetAlarm(arg0, arg1, arg2);
}

/* 0x06628, 80 bytes, exact [as -g] */
void func_06628(s32 (*arg0)(s32 *), s32 *arg1) {
    if (QueryIntrContext() == 0) {
        CancelAlarm(arg0, arg1);
        return;
    }
    iCancelAlarm(arg0, arg1);
}

/* 0x06678, 68 bytes, exact [as -g] */
void func_06678(s32 arg0) {
    if (QueryIntrContext() == 0) {
        SignalSema(arg0);
        return;
    }
    iSignalSema(arg0);
}

/* 0x066bc, 80 bytes, exact [as -g] */
void func_066BC(s32 arg0, u32 arg1) {
    if (QueryIntrContext() == 0) {
        SetEventFlag(arg0, arg1);
        return;
    }
    iSetEventFlag(arg0, arg1);
}

/* 0x0670c, 80 bytes, exact [as -g] */
void func_0670C(s32 arg0, u32 arg1) {
    if (QueryIntrContext() == 0) {
        ClearEventFlag(arg0, arg1);
        return;
    }
    iClearEventFlag(arg0, arg1);
}

/* 0x0675c, 80 bytes, exact [as -g] */
void func_0675C(s32 arg0, M2C_UNK *arg1) {
    if (QueryIntrContext() == 0) {
        ReferEventFlagStatus(arg0, arg1);
        return;
    }
    iReferEventFlagStatus(arg0, arg1);
}

/* 0x06940, 16 bytes, exact [as -g] */
s32 sceCdstm0Cb(M2C_UNK (*arg0)(M2C_UNK)) {
    D_0D8B8 = arg0;
    return 0;
}

/* 0x06950, 16 bytes, exact [as -g] */
s32 sceCdstm1Cb(M2C_UNK (*arg0)(M2C_UNK)) {
    D_0D8CC = arg0;
    return 0;
}

/* 0x07e38, 8 bytes, exact [as -g] */
void func_07E38(void) {

}

/* 0x098d4, 60 bytes, exact [as -g] */
u32 sceCdNop(void) {
    return (u32) ~func_0927C(0U, NULL, 0, NULL, NULL, 1) >> 0x1F;
}

/* 0x09910, 60 bytes, exact [as -g] */
u32 func_09910(void) {
    return (u32) ~func_0927C(1U, NULL, 0, NULL, NULL, 1) >> 0x1F;
}

/* 0x09a38, 60 bytes, exact [as -g] */
u32 sceCdStop(void) {
    return (u32) ~func_0927C(3U, NULL, 0, (s8 *)6, NULL, 1) >> 0x1F;
}

/* 0x09a74, 60 bytes, exact [as -g] */
u32 sceCdPause(void) {
    return (u32) ~func_0927C(4U, NULL, 0, (s8 *)7, NULL, 1) >> 0x1F;
}

/* 0x0abe0, 8 bytes, exact [as -g] */
s32 func_0ABE0(void) {
    return 0;
}

/* 0x0b084, 8 bytes, exact [as -g] */
s32 sceCdReadChain(void) {
    return 0;
}

/* 0x0b89c, 16 bytes, exact [as -g] */
s32 sceCdMmode(s32 arg0) {
    D_0D83C = arg0;
    return 1;
}

/* 0x0b8f8, 12 bytes, exact [as -g] */
s32 func_0B8F8(s32 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    return 0;
}

/* 0x0bb90, 60 bytes, exact [as -g] */
void sceCdRC(u8 *arg0) {
    func_08230(8U, NULL, 0, arg0, 8, 1);
}
