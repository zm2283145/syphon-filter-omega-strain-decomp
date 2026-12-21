/*
 * CDVDFSV: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x00100, 360 bytes, exact [as -g] */
s32 func_00100(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 temp_s0;
    s32 var_s0;
    s32 var_v0;
    u8 *temp_v0;
    void *temp_v0_2;

    if (arg0 >= 0) {
        var_v0 = 1;
        if (RegisterLibraryEntries(&D_04670) == 0) {
            temp_v0 = sceGetFsvRbuf();
            M2C_FIELD(&D_05188, u8 **, 0) = temp_v0;
            M2C_FIELD(&D_05188, M2C_UNK **, 4) = &D_05180;
            D_05190 = temp_v0;
            func_004D0(arg0, arg1, &D_05188);
            var_s0 = 0;
            func_00268();
            CpuSuspendIntr(&sp10);
            temp_v0_2 = QueryLibraryEntryTable(&D_05154);
            if (temp_v0_2 != NULL) {
                var_s0 = (u16) M2C_FIELD(temp_v0_2, u16 *, -0xC) >= 0x104U;
            }
            CpuResumeIntr(sp10);
            var_v0 = 2;
            if (var_s0 == 0) {
                Kprintf("Warning cdvdfsv.irx: Unload function can't be used.\n");
                return 0;
            }
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return var_v0;
        }
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_v0;
    }
    var_v0 = 2;
    if (D_0514C == 0) {
        var_v0 = 2;
        if (D_05150 == 0) {
            var_v0 = 2;
            if (func_00000() != 0) {
                CpuSuspendIntr(&sp10);
                temp_s0 = ReleaseLibraryEntries(&D_04670);
                CpuResumeIntr(sp10);
                if ((temp_s0 == 0) || (temp_s0 == -0xD5)) {
                    return 1;
                }
                Kprintf("ReleaseLibraryEntries Error code %d\n", temp_s0);
                var_v0 = 2;
                /* Duplicate return node #13. Try simplifying control flow for better match */
                return var_v0;
            }
        }
    }
    return var_v0;
}

/* 0x00b00, 40 bytes, exact [as -g] */
s32 func_00B00(void) {
    iSetEventFlag(D_05340, 0x20U);
    return 0;
}

/* 0x03528, 72 bytes, exact [as -g] */
void func_03528(s32 *arg0, s32 *arg1, s32 *arg2) {
    if ((arg1 == (s32 *)4) || (M2C_FIELD(arg0, s8 *, 4) == 0)) {
        *arg2 = sceCdMmode(M2C_FIELD(arg0, s32 *, 0));
    }
}

/* 0x03d14, 652 bytes, exact [as -g] */
s32 *func_03D14(s32 arg0, s32 *arg1, s32 *arg2) {
    if (D_0513C > 0) {
        printf("sce_cdvd S cmd start %d\n", arg0);
    }
    D_05150 = 1;
    switch (arg0) {
    case 3:
        func_03408(arg1, arg2, D_05660);
        break;
    case 1:
        func_03674(arg1, arg2, D_05660);
        break;
    case 4:
        func_03790(arg1, arg2, D_05660);
        break;
    case 5:
        func_037B8(arg1, arg2, D_05660);
        break;
    case 6:
        func_03458(arg1, arg2, D_05660);
        break;
    case 26:
        func_034C0(arg1, arg2, D_05660);
        break;
    case 11:
        func_036D8(arg1, arg2, D_05660);
        break;
    case 12:
        func_03430(arg1, arg2, D_05660);
        break;
    case 22:
        func_00708(arg1, arg2, D_05660);
        break;
    case 34:
        func_03528(arg1, arg2, D_05660);
        break;
    case 35:
        func_03570(arg1, arg2, D_05660);
        break;
    case 21:
        func_03600(arg1, arg2, D_05660);
        break;
    case 33:
        func_0359C(arg1, arg2, D_05660);
        break;
    case 37:
        func_0382C(arg1, arg2, D_05660);
        break;
    case 39:
        func_03860(arg1, arg2, D_05660);
        break;
    default:
        if (D_0513C > 0) {
            printf("sce_cdvd block IO :unrecognized code 0x%02x\n", arg0);
        }
        *D_05660 = 0;
        break;
    }
    if (D_0513C > 0) {
        printf(D_05068);
    }
    D_05150 = 0;
    return D_05660;
}

/* 0x046a0, 8 bytes, exact [as -g] */
void func_046A0(void) {

}
