/*
 * DNAS_CDVDFSV: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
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
        if (RegisterLibraryEntries(&D_047C0) == 0) {
            temp_v0 = sceGetFsvRbuf();
            M2C_FIELD(&D_052E8, u8 **, 0) = temp_v0;
            M2C_FIELD(&D_052E8, M2C_UNK **, 4) = &D_052E0;
            D_052F0 = temp_v0;
            func_004D0(arg0, arg1, &D_052E8);
            var_s0 = 0;
            func_00268();
            CpuSuspendIntr(&sp10);
            temp_v0_2 = QueryLibraryEntryTable(&D_052B4);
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
    if (D_052AC == 0) {
        var_v0 = 2;
        if (D_052B0 == 0) {
            var_v0 = 2;
            if (func_00000() != 0) {
                CpuSuspendIntr(&sp10);
                temp_s0 = ReleaseLibraryEntries(&D_047C0);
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
    iSetEventFlag(D_054A0, 0x20U);
    return 0;
}

/* 0x035f0, 72 bytes, exact [as -g] */
void func_035F0(s32 *arg0, s32 *arg1, s32 *arg2) {
    if ((arg1 == (s32 *)4) || (M2C_FIELD(arg0, s8 *, 4) == 0)) {
        *arg2 = sceCdMmode(M2C_FIELD(arg0, s32 *, 0));
    }
}

/* 0x03e34, 708 bytes, exact [as -g] */
s32 *func_03E34(s32 arg0, s32 *arg1, s32 *arg2) {
    if (D_0529C > 0) {
        printf("sce_cdvd S cmd start %d\n", arg0);
    }
    D_052B0 = 1;
    switch (arg0) {
    case 3:
        func_03408(arg1, arg2, D_057C0);
        break;
    case 1:
        func_0373C(arg1, arg2, D_057C0);
        break;
    case 4:
        func_03894(arg1, arg2, D_057C0);
        break;
    case 5:
        func_038BC(arg1, arg2, D_057C0);
        break;
    case 6:
        func_03458(arg1, arg2, D_057C0);
        break;
    case 26:
        func_034C0(arg1, arg2, D_057C0);
        break;
    case 36:
        func_03528(arg1, arg2, D_057C0);
        break;
    case 38:
        func_0358C(arg1, arg2, D_057C0);
        break;
    case 11:
        func_037DC(arg1, arg2, D_057C0);
        break;
    case 12:
        func_03430(arg1, arg2, D_057C0);
        break;
    case 22:
        func_00708(arg1, arg2, D_057C0);
        break;
    case 34:
        func_035F0(arg1, arg2, D_057C0);
        break;
    case 35:
        func_03638(arg1, arg2, D_057C0);
        break;
    case 21:
        func_036C8(arg1, arg2, D_057C0);
        break;
    case 33:
        func_03664(arg1, arg2, D_057C0);
        break;
    case 37:
        func_03930(arg1, arg2, D_057C0);
        break;
    case 39:
        func_03964(arg1, arg2, D_057C0);
        break;
    default:
        if (D_0529C > 0) {
            printf("sce_cdvd block IO :unrecognized code 0x%02x\n", arg0);
        }
        *D_057C0 = 0;
        break;
    }
    if (D_0529C > 0) {
        printf(D_051C8);
    }
    D_052B0 = 0;
    return D_057C0;
}

/* 0x047f0, 8 bytes, exact [as -g] */
void func_047F0(void) {

}
