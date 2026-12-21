/*
 * NETCNFIF: functions whose MACHINE DRAFT (m2c --valid-syntax) is byte-matched unlinked.
 * Generated 2026-12-20. Machine text, kept so the matched form is not lost; it is NOT
 * hand-written source and does not count as such. Each function was compiled alone after the
 * declarations that iop_drivers/tools/make_auto.py writes (other functions without prototypes,
 * data objects extern, M2C_UNK = s32, M2C_FIELD(expr, type, offset) = *(type)((s8 *)(expr) + offset)).
 * The file as a whole is not meant to compile.
 */

/* 0x00000, 100 bytes, exact [as -O2] */
void func_00000(void) {
    printf("Usage: netcnfif <option>\n");
    printf("    <option>:\n");
    printf("    thpri=<digit>     - set thread priority\n");
    printf("    thstack=<digit>KB - set thread stack size(Kbyte)\n");
    printf("    thstack=<digit>   - set thread stack size(byte)\n");
    printf("    -help             - print usage\n");
}

/* 0x002ec, 112 bytes, exact [as -g] */
s32 func_002EC(void) {
    func_00AF4();
    TerminateThread(D_03440);
    DeleteThread(D_03440);
    CpuSuspendIntr(&D_03444);
    ReleaseLibraryEntries(&D_00390);
    CpuResumeIntr(D_03444);
    return 1;
}

/* 0x0035c, 52 bytes, exact [as -g] */
void func_0035C(s32 arg0) {
    if (arg0 < 0) {
        func_002EC(-arg0);
        return;
    }
    func_00064();
}

/* 0x003b8, 8 bytes, exact [as -g] */
void func_003B8(void) {

}

/* 0x00af4, 124 bytes, exact [as -g] */
void func_00AF4(void) {
    s32 sp10;

    if (D_03430 != NULL) {
        CpuSuspendIntr(&sp10);
        FreeSysMemory(D_03430);
        CpuResumeIntr(sp10);
        D_03434 = 0;
        D_03430 = NULL;
    }
    sceSifRemoveRpc(&D_06100, &D_06148);
    sceSifRemoveRpcQueue(&D_06148);
}

/* 0x00be8, 624 bytes, exact [as -O2] */
void func_00BE8(void *arg0) {
    s8 *temp_s1;

    temp_s1 = "---\n";
    printf(temp_s1);
    printf("attach_ifc      :\"%s\"\n", arg0);
    printf("attach_dev      :\"%s\"\n", arg0 + 0x100);
    printf("dhcp_host_name  :\"%s\"\n", arg0 + 0x200);
    printf("address         :\"%s\"\n", arg0 + 0x300);
    printf("netmask         :\"%s\"\n", arg0 + 0x400);
    printf("gateway         :\"%s\"\n", arg0 + 0x500);
    printf("dns1_address    :\"%s\"\n", arg0 + 0x600);
    printf("dns2_address    :\"%s\"\n", arg0 + 0x700);
    printf("phone_numbers1  :\"%s\"\n", arg0 + 0x800);
    printf("phone_numbers2  :\"%s\"\n", arg0 + 0x900);
    printf("phone_numbers3  :\"%s\"\n", arg0 + 0xA00);
    printf("auth_name       :\"%s\"\n", arg0 + 0xB00);
    printf("auth_key        :\"%s\"\n", arg0 + 0xC00);
    printf("peer_name       :\"%s\"\n", arg0 + 0xD00);
    printf("vendor          :\"%s\"\n", arg0 + 0xE00);
    printf("product         :\"%s\"\n", arg0 + 0xF00);
    printf("chat_additiona  :\"%s\"\n", arg0 + 0x1000);
    printf("outside_number  :\"%s\"\n", arg0 + 0x1100);
    printf("outside_delay   :\"%s\"\n", arg0 + 0x1200);
    printf("ifc_type        :\"%d\"\n", M2C_FIELD(arg0, s32 *, 0x1300));
    printf("mtu             :\"%d\"\n", M2C_FIELD(arg0, s32 *, 0x1304));
    printf("ifc_idle_timeout:\"%d\"\n", M2C_FIELD(arg0, s32 *, 0x1308));
    printf("dev_type        :\"%d\"\n", M2C_FIELD(arg0, s32 *, 0x130C));
    printf("phy_config      :\"%d\"\n", M2C_FIELD(arg0, s32 *, 0x1310));
    printf("dialing_type    :\"%d\"\n", M2C_FIELD(arg0, s32 *, 0x1314));
    printf("dev_idle_timeout:\"%d\"\n", M2C_FIELD(arg0, s32 *, 0x1318));
    printf("dhcp            :\"%d\"\n", M2C_FIELD(arg0, u8 *, 0x1320));
    printf("dns1_nego       :\"%d\"\n", M2C_FIELD(arg0, u8 *, 0x1321));
    printf("dns2_nego       :\"%d\"\n", M2C_FIELD(arg0, u8 *, 0x1322));
    printf("f_auth          :\"%d\"\n", M2C_FIELD(arg0, u8 *, 0x1323));
    printf("auth            :\"%d\"\n", M2C_FIELD(arg0, u8 *, 0x1324));
    printf("pppoe           :\"%d\"\n", M2C_FIELD(arg0, u8 *, 0x1325));
    printf("prc_nego        :\"%d\"\n", M2C_FIELD(arg0, u8 *, 0x1326));
    printf("acc_nego        :\"%d\"\n", M2C_FIELD(arg0, u8 *, 0x1327));
    printf("accm_nego       :\"%d\"\n", M2C_FIELD(arg0, u8 *, 0x1328));
    printf(temp_s1);
}

/* 0x00e60, 100 bytes, exact [as -g] */
void func_00E60(s8 *arg0, void *arg1, s32 arg2, s32 arg3) {
    memset(arg0, 0, 0x870U);
    M2C_FIELD(arg0, void **, 0xC) = arg1;
    M2C_FIELD(arg0, void **, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (arg1 + arg2);
    M2C_FIELD(arg0, s32 *, 0x24) = arg3;
}

/* 0x0161c, 172 bytes, exact [as -g] */
s32 func_0161C(s8 *arg0, void **arg1) {
    s32 var_s1;
    void *temp_a1;
    void *temp_a1_2;
    void *var_s0;

    var_s0 = *arg1;
    var_s1 = 0;
    if (var_s0 != NULL) {
        do {
            func_00B70(arg0);
            strcpy(arg0, M2C_FIELD(var_s0, s8 **, 0xC));
            strcpy(&arg0[0x100], M2C_FIELD(var_s0, s8 **, 0x10));
            temp_a1 = M2C_FIELD(var_s0, void **, 0x14);
            if (temp_a1 != NULL) {
                var_s1 = func_01320(arg0, temp_a1, 1);
            }
            temp_a1_2 = M2C_FIELD(var_s0, void **, 0x18);
            if (temp_a1_2 != NULL) {
                var_s1 = func_01320(arg0, temp_a1_2, 2);
            }
            var_s0 = M2C_FIELD(var_s0, void **, 0);
        } while (var_s0 != NULL);
    }
    return var_s1;
}

/* 0x023b4, 36 bytes, exact [as -g] */
u32 func_023B4(s32 arg0) {
    return (u32) ~sceSifDmaStat(arg0) >> 0x1F;
}
