/* NETCNF: module "NET_configuration" version 1.20
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x9760 bytes, 131 functions, entry 0x334.
 * Imports:
 *   sysmem 1.2: 4:AllocSysMemory, 5:FreeSysMemory
 *   loadcore 1.3: 6:RegisterLibraryEntries, 7:ReleaseLibraryEntries
 *   intrman 1.2: 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   thbase 1.2: 33:DelayThread
 *   thsemap 1.1: 4:CreateSema, 5:DeleteSema, 6:SignalSema, 8:WaitSema
 *   sysclib 1.4: 8:look_ctype_table, 12:memcpy, 14:memset, 16:bcopy, 17:bzero, 19:sprintf, 20:strcat, 21:strchr, 22:strcmp, 23:strcpy, 25:index, 27:strlen, 29:strncmp, 36:strtol
 *   ioman 1.4: 4:io_open, 5:io_close, 6:io_read, 7:io_write, 8:io_lseek, 10:io_remove, 11:io_mkdir, 12:io_rmdir, 13:io_dopen, 14:io_dclose, 15:io_dread, 16:io_getstat, 17:io_chstat, 25:?, 27:?, 31:?
 *   stdio 1.3: 4:printf
 *   cdvdman 1.1: 22:sceCdRI
 * Exports library "netcnf" 1.32 with 24 entries.
 */
void *index(s8 *, ?);                               // extern
? io_chstat(s8 *, u8 *, ?);                         // extern
s32 io_close(s32);                                  // extern
s32 io_dclose();                                    // extern
s32 io_dopen();                                     // extern
s32 io_dread();                                     // extern
s32 io_getstat();                                   // extern
s32 io_lseek(s32, ?, ?);                            // extern
s32 io_mkdir(s8 *, ?);                              // extern
s32 io_open(s8 *, ?, ?);                            // extern
? io_read(s32, u16 *, u32);                         // extern
s32 io_remove();                                    // extern
s32 io_rmdir(s8 *);                                 // extern
s32 io_write();                                     // extern
s32 ioman_25(s8 *, s8 *);                           // extern
s32 ioman_27(s8 *, ?);                              // extern
s32 ioman_31(? *, ?, ?, ?, s32, s32);               // extern
s32 look_ctype_table(s8);                           // extern
s32 sceCdRI(? *, s32 *);                            // extern
void func_01284(? *arg0);                           // static
s8 func_012FC(u8 arg0, u8 arg1);                    // static
s8 func_01324(s32 arg0, u8 arg1);                   // static
u16 func_0134C(u16 arg0, u8 arg1);                  // static
u16 func_01374(s32 arg0, u8 arg1);                  // static
s32 func_016E8(s8 *arg0);                           // static
s32 func_02280(s8 *arg0, s32 arg1, s32 *arg2);      // static
s32 func_023E0(s8 *arg0, s32 arg1, s8 *arg2, u16 *arg3); // static
s32 func_027E4(s8 *arg0, s32 arg1, s8 *arg2, void *arg3, s8 *arg4, s8 *arg5, s32 arg6); // static
s32 func_032BC(s8 *arg0, s32 arg1, s8 *arg2, s8 *arg3, void *arg4, s8 *arg5, s8 *arg6, s32 arg7); // static
s32 func_036AC(s8 *arg0, s32 arg1, s8 *arg2, s8 *arg3, s8 *arg4, s32 arg5); // static
s32 func_03988(s8 *arg0, s32 arg1, s8 *arg2);       // static
s32 func_03C4C(s8 *arg0);                           // static
s32 func_03F98(s8 *arg0, s32 arg1, s8 *arg2, void *arg3); // static
s32 func_04150(s8 **arg0, u32 arg1, s32 arg2);      // static
void func_04DD0(void *arg0);                        // static
s32 func_065BC(s8 **arg0);                          // static
s32 func_06740(u16 *arg0);                          // static
s32 func_068E4(s8 **arg0, void *arg1);              // static
s32 func_07C9C(void *arg0);                         // static
s8 *func_07DA0(s8 *arg0, u32 arg1);                 // static
s32 func_07E20(u32 *arg0, s8 *arg1);                // static
s32 func_08050(s8 *arg0, void *arg1, s32 arg2);     // static
s32 func_081FC(s8 *arg0, u8 *arg1, s32 arg2);       // static
s32 func_08614(s8 *arg1, s32 arg2, s32 arg3, s32);  // static
s32 func_088AC(void *arg0, s32 arg1);               // static
u8 *func_08940(s8 *arg0, u8 *arg1, s8 *arg2);       // static
s32 func_08DDC(s8 *arg0, ? arg1, ? arg2);           // static
s32 func_09028(s32 arg0, u16 *arg1, s32 arg2);      // static
s32 func_090A8(s32, u16 *, s32);                    // static
s32 func_090F0(s8 *);                               // static
s32 func_09138(s32, ? *);                           // static
s32 func_09180(u8 *);                               // static
s32 func_091C8(s32 arg0);                           // static
s32 func_09284(s32);                                // static
s32 func_092CC(s32 arg0);                           // static
s32 func_09330(u8 *, ? *);                          // static
s32 func_09378(s8 *arg0);                           // static
void func_093E4(void *arg0);                        // static
u16 *func_09470(s32 arg0);                          // static
void func_094B8(u16 *arg0);                         // static
extern ? D_00C90;
static s32 D_0AB48 = 0;
static s32 D_0AB4C = 0;
static s32 D_0AB50 = 0;
static u16 *D_0AB60 = NULL;
static u16 *D_0AB64 = NULL;
static u16 *D_0AB68 = NULL;
static u16 *D_0AB6C = NULL;
static u16 *D_0AB70 = NULL;
static u16 *D_0AB74 = NULL;
static u16 *D_0AB78 = NULL;
static u16 *D_0AB7C = NULL;
static s8 *D_0AB80[0x15] = {
    (s8 *)0x70,
    (s8 *)0xC,
    "chat_additional",
    (s8 *)0x34,
    (s8 *)0x10,
    "redial_count",
    (s8 *)0x34,
    (s8 *)0x14,
    "redial_interval",
    (s8 *)0x70,
    (s8 *)0x18,
    "outside_number",
    (s8 *)0x70,
    (s8 *)0x1C,
    "outside_delay",
    (s8 *)0x44,
    (s8 *)0x20,
    "dialing_type",
    NULL,
    NULL,
    NULL,
};
static s8 *D_0ABD4[0xE1] = {
    (s8 *)0x54,
    NULL,
    "type",
    (s8 *)0x70,
    (s8 *)4,
    "vendor",
    (s8 *)0x70,
    (s8 *)8,
    "product",
    (s8 *)0x70,
    (s8 *)0xC,
    "location",
    (s8 *)0x62,
    (s8 *)0x10,
    "dhcp",
    (s8 *)0x70,
    (s8 *)0x14,
    "dhcp_host_name",
    (s8 *)0x62,
    (s8 *)0x18,
    "dhcp_host_name_null_terminated",
    (s8 *)0x62,
    (s8 *)0x19,
    "dhcp_release_on_stop",
    (s8 *)0x70,
    (s8 *)0x1C,
    "address",
    (s8 *)0x70,
    (s8 *)0x20,
    "netmask",
    (s8 *)0x70,
    (s8 *)0x24,
    "chat_additional",
    (s8 *)0x34,
    (s8 *)0x28,
    "redial_count",
    (s8 *)0x34,
    (s8 *)0x2C,
    "redial_interval",
    (s8 *)0x70,
    (s8 *)0x30,
    "outside_number",
    (s8 *)0x70,
    (s8 *)0x34,
    "outside_delay",
    (s8 *)0x62,
    (s8 *)0x60,
    "answer_mode",
    (s8 *)0x34,
    (s8 *)0x64,
    "answer_timeout",
    (s8 *)0x44,
    (s8 *)0x68,
    "dialing_type",
    (s8 *)0x70,
    (s8 *)0x6C,
    "chat_login",
    (s8 *)0x70,
    (s8 *)0x70,
    "auth_name",
    (s8 *)0x70,
    (s8 *)0x74,
    "auth_key",
    (s8 *)0x70,
    (s8 *)0x78,
    "peer_name",
    (s8 *)0x70,
    (s8 *)0x7C,
    "peer_key",
    (s8 *)0x34,
    (s8 *)0x80,
    "lcp_timeout",
    (s8 *)0x34,
    (s8 *)0x84,
    "ipcp_timeout",
    (s8 *)0x34,
    (s8 *)0x88,
    "idle_timeout",
    (s8 *)0x34,
    (s8 *)0x8C,
    "connect_timeout",
    (s8 *)0x62,
    (s8 *)0x90,
    "want.mru_nego",
    (s8 *)0x62,
    (s8 *)0x91,
    "want.accm_nego",
    (s8 *)0x62,
    (s8 *)0x92,
    "want.magic_nego",
    (s8 *)0x62,
    (s8 *)0x93,
    "want.prc_nego",
    (s8 *)0x62,
    (s8 *)0x94,
    "want.acc_nego",
    (s8 *)0x62,
    (s8 *)0x95,
    "want.address_nego",
    (s8 *)0x62,
    (s8 *)0x96,
    "want.vjcomp_nego",
    (s8 *)0x62,
    (s8 *)0x97,
    "want.dns1_nego",
    (s8 *)0x62,
    (s8 *)0x98,
    "want.dns2_nego",
    (s8 *)0x4D,
    (s8 *)0xA0,
    "want.mru",
    (s8 *)0x43,
    (s8 *)0xA4,
    "want.accm",
    (s8 *)0x41,
    (s8 *)0xA8,
    "want.auth",
    (s8 *)0x70,
    (s8 *)0xAC,
    "want.ip_address",
    (s8 *)0x70,
    (s8 *)0xB0,
    "want.ip_mask",
    (s8 *)0x70,
    (s8 *)0xB4,
    "want.dns1",
    (s8 *)0x70,
    (s8 *)0xB8,
    "want.dns2",
    (s8 *)0x62,
    (s8 *)0xDC,
    "allow.mru_nego",
    (s8 *)0x62,
    (s8 *)0xDD,
    "allow.accm_nego",
    (s8 *)0x62,
    (s8 *)0xDE,
    "allow.magic_nego",
    (s8 *)0x62,
    (s8 *)0xDF,
    "allow.prc_nego",
    (s8 *)0x62,
    (s8 *)0xE0,
    "allow.acc_nego",
    (s8 *)0x62,
    (s8 *)0xE1,
    "allow.address_nego",
    (s8 *)0x62,
    (s8 *)0xE2,
    "allow.vjcomp_nego",
    (s8 *)0x62,
    (s8 *)0xE3,
    "allow.dns1_nego",
    (s8 *)0x62,
    (s8 *)0xE4,
    "allow.dns2_nego",
    (s8 *)0x4D,
    (s8 *)0xEC,
    "allow.mru",
    (s8 *)0x43,
    (s8 *)0xF0,
    "allow.accm",
    (s8 *)0x41,
    (s8 *)0xF4,
    "allow.auth",
    (s8 *)0x70,
    (s8 *)0xF8,
    "allow.ip_address",
    (s8 *)0x70,
    (s8 *)0xFC,
    "allow.ip_mask",
    (s8 *)0x70,
    (s8 *)0x100,
    "allow.dns1",
    (s8 *)0x70,
    (s8 *)0x104,
    "allow.dns2",
    (s8 *)0x4C,
    (s8 *)0x128,
    "log_flags",
    (s8 *)0x63,
    (s8 *)0x12C,
    "force_chap_type",
    (s8 *)0x62,
    (s8 *)0x12D,
    "omit_empty_frame",
    (s8 *)0x50,
    (s8 *)0x14C,
    "phy_config",
    (s8 *)0x62,
    (s8 *)0x12E,
    "pppoe",
    (s8 *)0x62,
    (s8 *)0x12F,
    "pppoe_host_uniq_auto",
    (s8 *)0x70,
    (s8 *)0x134,
    "pppoe_service_name",
    (s8 *)0x70,
    (s8 *)0x138,
    "pppoe_ac_name",
    (s8 *)0x34,
    (s8 *)0x13C,
    "mtu",
    (s8 *)0x31,
    (s8 *)0x144,
    "auth_timeout",
    (s8 *)0x31,
    (s8 *)0x141,
    "lcp_max_terminate",
    (s8 *)0x31,
    (s8 *)0x143,
    "ipcp_max_terminate",
    (s8 *)0x31,
    (s8 *)0x140,
    "lcp_max_configure",
    (s8 *)0x31,
    (s8 *)0x142,
    "ipcp_max_configure",
    (s8 *)0x31,
    (s8 *)0x145,
    "auth_max_failure",
    NULL,
    NULL,
    NULL,
};
static s8 *D_0AF58[0x12] = {
    (s8 *)0x70,
    (s8 *)0xC,
    "chat_init",
    (s8 *)0x70,
    (s8 *)0x10,
    "chat_dial",
    (s8 *)0x70,
    (s8 *)0x14,
    "chat_answer",
    (s8 *)0x70,
    (s8 *)0x18,
    "redial_string",
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
};
static ? D_0AFA0;                                   // unable to generate initializer: unknown type
static ? D_0AFB4;                                   // unable to generate initializer: unknown type
static s32 D_0AFD0 = 0;
static s32 D_0AFE0;
static s8 D_0AFE8[0x100];
static s8 D_0B0E8[0x106];
static ? D_0B1EE;
static ? D_0B1EF;
static ? D_0B1F0;
static ? D_0B208;
static ? D_0B210;
static u8 D_0B5F8[0x400];
static s8 D_0B9F8[0x400];
static s8 D_0BDF8;
static ? D_0BDF9;
static s8 D_0BEF8[0x100];
static s8 D_0BFF8[0x100];
static s8 D_0C0F8[0x108];
static u16 *D_0C200;
static s32 D_0C210;
static s32 (*D_0C214)(s8 *, s8 *, ?, ?, s32 *);
static s32 (*D_0C218)(s32, void *, void *, u16 *, s32, s32);
static s32 (*D_0C21C)(s32);
static s32 D_0C220;
static ? D_0C224;
static ? D_0C334;
static ? D_0C338;
static ? D_0C33C;
static s32 D_0C340[0xDC];
static s32 D_0C6B0;
static s8 D_09938 = 0x2F;                           // const
static s8 D_09A38 = 0x2E;                           // const
static s8 D_09A7C = 0xA;                            // const
static s8 D_09AB0[0x20] = {
    0x69,
    0x6E,
    0x76,
    0x61,
    0x6C,
    0x69,
    0x64,
    0x20,
    0x65,
    0x78,
    0x74,
    0x72,
    0x61,
    0x20,
    0x63,
    0x68,
    0x61,
    0x72,
    0x73,
    0x20,
    0x28,
    0x25,
    0x73,
    0x29,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
}; // const
static s8 D_0A608 = 0;                              // const
static s8 D_0A6A0 = 0x2D;                           // const
static s8 D_0A700 = 0xA;                            // const
static s8 D_0AA70[0x10] = { 0x22, 0x29, 0xA, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }; // const
static s8 D_0AB14[0x1C] = {
    0x5B,
    0x65,
    0x72,
    0x72,
    0x5D,
    0x20,
    0x6E,
    0x65,
    0x74,
    0x63,
    0x6E,
    0x66,
    0x20,
    0x63,
    0x68,
    0x73,
    0x74,
    0x61,
    0x74,
    0x28,
    0x29,
    0xA,
    0,
    0,
    0,
    0,
    0,
    0,
}; // const

/* 0x00000, 16 bytes */
s32 func_00000(void) {
    return D_0AB4C == 0;
}

/* 0x00010, 88 bytes */
s32 func_00010(void) {
    printf("Usage: netcnf [<option>] icon=<icon-path> iconsys=<iconsys-path>\n");
    printf("  <option>:\n");
    printf("    -no_check_capacity        do not check capacity\n");
    printf("    -no_check_provider        do not check special provider\n");
    return -1;
}

/* 0x00068, 564 bytes */
s32 func_00068(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_s1;
    s8 **var_s0;
    s8 *var_a0;

    sp10 = 1;
    sp18 = 1;
    sp1C = 1;
    sp14 = 0;
    temp_v0 = CreateSema(&sp10);
    D_0AFE0 = temp_v0;
    var_a1 = temp_v0;
    if (temp_v0 <= 0) {
        var_a0 = "netcnf: CreateSema (%d)\n";
        goto block_22;
    }
    *D_0AFE8 = 0;
    *D_0B0E8 = 0;
    var_s1 = arg0 - 1;
    if (arg0 < 3) {
        func_00010();
        DeleteSema(D_0AFE0);
        return 1;
    }
    var_s0 = arg1 + 4;
    if (var_s1 > 0) {
loop_6:
        if (strncmp("icon=", *var_s0, 5U) == 0) {
            strcpy(D_0AFE8, *var_s0 + 5);
            var_s1 -= 1;
            goto block_14;
        }
        if (strncmp("iconsys=", *var_s0, 8U) == 0) {
            strcpy(D_0B0E8, *var_s0 + 8);
            var_s1 -= 1;
            goto block_14;
        }
        if (strcmp("-no_check_capacity", *var_s0) == 0) {
            D_0AB48 = 1;
            var_s1 -= 1;
            goto block_14;
        }
        var_s1 -= 1;
        if (strcmp("-no_check_provider", *var_s0) == 0) {
            D_0AB4C = 1;
block_14:
            var_s0 += 4;
            if (var_s1 <= 0) {
                goto block_15;
            }
            goto loop_6;
        }
        func_00010();
        DeleteSema(D_0AFE0);
        return 1;
    }
block_15:
    if ((*D_0AFE8 == 0) || (*D_0B0E8 == 0)) {
        func_00010();
        DeleteSema(D_0AFE0);
        return 1;
    }
    temp_v0_2 = RegisterLibraryEntries(&D_00C90);
    if (temp_v0_2 == 0) {
        return 2;
    }
    DeleteSema(D_0AFE0);
    var_a0 = "netcnf: RegisterLibraryEntries (%d)\n";
    var_a1 = temp_v0_2;
block_22:
    printf(var_a0, var_a1);
    return 1;
}

/* 0x0029c, 152 bytes */
s32 func_0029C(void) {
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_2;
    s8 *var_a0;

    var_s0 = 0;
    var_v0_2 = ReleaseLibraryEntries(&D_00C90);
    var_a0 = "netcnf: ReleaseLibraryEntries (%d)\n";
    if (var_v0_2 == 0) {
        var_s0 = 1;
        var_v0_2 = DeleteSema(D_0AFE0);
        if (var_v0_2 != 0) {
            var_a0 = "netcnf: DeleteSema (%d)\n";
            goto block_3;
        }
        var_s0 = 2;
    } else {
block_3:
        printf(var_a0, var_v0_2);
    }
    var_v0 = 1;
    if (var_s0 != 2) {
        var_v0 = 2;
        if (var_s0 == 1) {
            RegisterLibraryEntries(&D_00C90);
            var_v0 = 2;
        }
    }
    return var_v0;
}

/* 0x00334, 52 bytes, module entry */
void func_00334(s32 arg0) {
    if (arg0 < 0) {
        func_0029C(-arg0);
        return;
    }
    func_00068();
}

/* 0x00368, 120 bytes, netcnf export 4 */
s32 sceNetCnfGetCount(s8 *arg0, s32 arg1) {
    s32 temp_s0;

    WaitSema(D_0AFE0);
    temp_s0 = func_02280(arg0, arg1, NULL);
    SignalSema(D_0AFE0);
    return temp_s0;
}

/* 0x003e0, 132 bytes, netcnf export 5 */
s32 sceNetCnfGetList(s8 *arg0, s32 arg1, s32 *arg2) {
    s32 temp_s0;

    WaitSema(D_0AFE0);
    temp_s0 = func_02280(arg0, arg1, arg2);
    SignalSema(D_0AFE0);
    return temp_s0;
}

/* 0x00464, 148 bytes, netcnf export 6 */
s32 sceNetCnfLoadEntry(s8 *arg0, s32 arg1, s8 *arg2, u16 *arg3) {
    s32 temp_s0;

    WaitSema(D_0AFE0);
    temp_s0 = func_023E0(arg0, arg1, arg2, arg3);
    SignalSema(D_0AFE0);
    return temp_s0;
}

/* 0x004f8, 184 bytes, netcnf export 7 */
s32 sceNetCnfAddEntry(s8 *arg0, s32 arg1, s8 *arg2, void *arg3) {
    s32 temp_s0;

    WaitSema(D_0AFE0);
    temp_s0 = func_027E4(arg0, arg1, arg2, arg3, D_0AFE8, D_0B0E8, D_0AB48);
    SignalSema(D_0AFE0);
    return temp_s0;
}

/* 0x005b0, 200 bytes, netcnf export 17 */
s32 sceNetCnfEditEntry(s8 *arg0, s32 arg1, s8 *arg2, s8 *arg3, void *arg4) {
    s32 temp_s0;

    WaitSema(D_0AFE0);
    temp_s0 = func_032BC(arg0, arg1, arg2, arg3, arg4, D_0AFE8, D_0B0E8, D_0AB48);
    SignalSema(D_0AFE0);
    return temp_s0;
}

/* 0x00678, 164 bytes, netcnf export 8 */
s32 sceNetCnfDeleteEntry(s8 *arg0, s32 arg1, s8 *arg2) {
    s32 temp_s0;

    WaitSema(D_0AFE0);
    temp_s0 = func_036AC(arg0, arg1, arg2, D_0AFE8, D_0B0E8, D_0AB48);
    SignalSema(D_0AFE0);
    return temp_s0;
}

/* 0x0071c, 132 bytes, netcnf export 9 */
s32 sceNetCnfSetLatestEntry(s8 *arg0, s32 arg1, s8 *arg2) {
    s32 temp_s0;

    WaitSema(D_0AFE0);
    temp_s0 = func_03988(arg0, arg1, arg2);
    SignalSema(D_0AFE0);
    return temp_s0;
}

/* 0x007a0, 52 bytes, netcnf export 10 */
void sceNetCnfAllocMem(void) {
    func_04150();
}

/* 0x007d4, 84 bytes, netcnf export 11 */
s32 sceNetCnfInitIFC(void *arg0) {
    if (arg0 != NULL) {
        bzero(arg0, 0x160U);
        func_04DD0(arg0);
    }
    return 0;
}

/* 0x00828, 52 bytes, netcnf export 12 */
void sceNetCnfLoadConf(void) {
    func_06740();
}

/* 0x0085c, 52 bytes, netcnf export 13 */
void sceNetCnfLoadDial(void) {
    func_068E4();
}

/* 0x00890, 52 bytes, netcnf export 14 */
void sceNetCnfMergeConf(void) {
    func_065BC();
}

/* 0x008c4, 128 bytes, netcnf export 15 */
s32 sceNetCnfName2Address(void *arg0, s32 arg1) {
    u32 sp10;
    s32 var_s0;

    var_s0 = -1;
    sp10 = 0;
    if ((arg1 == 0) || (func_07E20(&sp10) != 0)) {
        bzero(arg0, 0x14U);
        bcopy(&sp10, arg0 + 4, 4U);
        var_s0 = 0;
    }
    return var_s0;
}

/* 0x00944, 160 bytes, netcnf export 16 */
s32 sceNetCnfAddress2String(s8 *arg0, s32 arg1, s32 *arg2) {
    s8 sp10;
    u32 sp28;
    s32 temp_a2;
    s32 var_s0;

    var_s0 = -1;
    if (*arg2 == 0) {
        bcopy(arg2 + 4, &sp28, 4U);
        func_07DA0(&sp10, sp28);
        temp_a2 = strlen(&sp10) + 1;
        if (arg1 >= temp_a2) {
            bcopy(&sp10, arg0, (u32) temp_a2);
            var_s0 = 0;
        }
    }
    return var_s0;
}

/* 0x009e4, 100 bytes, netcnf export 18 */
s32 sceNetCnfDeleteAll(s8 *arg0) {
    s32 temp_s0;

    WaitSema(D_0AFE0);
    temp_s0 = func_03C4C(arg0);
    SignalSema(D_0AFE0);
    return temp_s0;
}

/* 0x00a48, 100 bytes, netcnf export 19 */
s32 sceNetCnfCheckCapacity(s8 *arg0) {
    s32 temp_s0;

    WaitSema(D_0AFE0);
    temp_s0 = func_016E8(arg0);
    SignalSema(D_0AFE0);
    return temp_s0;
}

/* 0x00aac, 120 bytes, netcnf export 20 */
s32 sceNetCnfConvA2S(s8 *arg0, s8 *arg1, u32 arg2) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_08050();
    var_v0 = temp_v0;
    if (temp_v0 == 0) {
        var_v0 = -0x13;
        if (arg2 >= (u32) (strlen(arg0) + 1)) {
            strcpy(arg1, arg0);
            var_v0 = temp_v0;
        }
    }
    return var_v0;
}

/* 0x00b24, 120 bytes, netcnf export 21 */
s32 sceNetCnfConvS2A(s8 *arg0, s8 *arg1, u32 arg2) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_081FC();
    var_v0 = temp_v0;
    if (temp_v0 == 0) {
        var_v0 = -0x13;
        if (arg2 >= (u32) (strlen(arg0) + 1)) {
            strcpy(arg1, arg0);
            var_v0 = temp_v0;
        }
    }
    return var_v0;
}

/* 0x00b9c, 148 bytes, netcnf export 22 */
s32 sceNetCnfCheckSpecialProvider(s8 *arg0, s32 arg1, s8 *arg2, void *arg3) {
    s32 temp_s0;

    WaitSema(D_0AFE0);
    temp_s0 = func_03F98(arg0, arg1, arg2, arg3);
    SignalSema(D_0AFE0);
    return temp_s0;
}

/* 0x00c30, 96 bytes, netcnf export 23 */
void sceNetCnfSetCallback(void *arg0) {
    WaitSema(D_0AFE0);
    func_093E4(arg0);
    SignalSema(D_0AFE0);
}

/* 0x00d08, 8 bytes, netcnf export 0, netcnf export 1, netcnf export 2, netcnf export 3 */
void func_00D08(void) {

}

/* 0x00d10, 152 bytes */
s32 func_00D10(void) {
    s32 var_s0;
    s32 var_v0;

    var_s0 = 0;
loop_1:
    D_0AB50 = 0;
    var_v0 = var_s0 < 0x14;
    if ((sceCdRI(&D_0B208, &D_0AB50) != 1) || (var_v0 = var_s0 < 0x14, (D_0AB50 != 0))) {
        if (var_v0 != 0) {
            DelayThread(0x186A0);
            var_s0 += 1;
            goto loop_1;
        }
        return -0xD;
    }
    return 0;
}

/* 0x00da8, 572 bytes */
s32 func_00DA8(s8 *arg0, u16 **arg1) {
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 var_s1;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s8 temp_v0_6;
    u16 *temp_v0_3;
    u16 *var_s2;
    u16 temp_v0_5;

    var_v0 = func_00D10();
    if (var_v0 >= 0) {
        func_01284(&D_0B208);
        temp_v0_2 = func_08DDC(arg0, 1, 0);
        if (temp_v0_2 < 0) {
            var_v1 = -3;
            if (temp_v0_2 == -5) {
                var_v1 = -0x12;
            }
            return var_v1;
        }
        temp_v0 = func_092CC(temp_v0_2);
        if (temp_v0 < 0) {
            func_091C8(temp_v0_2);
            return temp_v0;
        }
        temp_v0_3 = func_09470(temp_v0 + 1);
        *arg1 = temp_v0_3;
        if (temp_v0_3 == NULL) {
            func_091C8(temp_v0_2);
            return -2;
        }
        var_s2 = temp_v0_3;
        var_s3 = temp_v0;
        var_s1 = 0;
        var_s4 = 0;
        if (var_s3 != 0) {
            var_v0_2 = var_s3 < 2;
loop_12:
            if (var_v0_2 == 0) {
                temp_v0_4 = func_09028(temp_v0_2, var_s2, 2);
                if (temp_v0_4 < 0) {
                    func_094B8(*arg1);
                    func_091C8(temp_v0_2);
                    var_v0 = -0x12;
                    if (temp_v0_4 != -5) {
                        return -4;
                    }
                    // Duplicate return node #25. Try simplifying control flow for better match
                    return var_v0;
                }
                temp_v0_5 = ~*var_s2;
                *var_s2 = temp_v0_5;
                temp_s1 = var_s1 + 1;
                var_v1_2 = 0;
                *var_s2 = func_01374(temp_v0_5 & 0xFFFF, *(&D_0B1F0 + var_s1));
                if (temp_s1 != 0x18) {
                    var_v1_2 = temp_s1;
                }
                var_s1 = var_v1_2;
                var_s2 += 2;
                var_s3 -= 2;
                var_s4 += 2;
                goto block_23;
            }
            if (func_09028(temp_v0_2, var_s2, 1) >= 0) {
                temp_v0_6 = ~(u8) *var_s2;
                *var_s2 = temp_v0_6;
                temp_s1_2 = var_s1 + 1;
                var_v1_3 = 0;
                *var_s2 = func_01324(temp_v0_6 & 0xFF, *(&D_0B1F0 + var_s1));
                if (temp_s1_2 != 0x18) {
                    var_v1_3 = temp_s1_2;
                }
                var_s1 = var_v1_3;
                var_s3 -= 1;
                var_s4 += 1;
block_23:
                var_v0_2 = var_s3 < 2;
                if (var_s3 == 0) {
                    goto block_24;
                }
                goto loop_12;
            }
            func_094B8(*arg1);
            func_091C8(temp_v0_2);
            return -4;
        }
block_24:
        *(*arg1 + var_s4) = 0;
        func_091C8(temp_v0_2);
        var_v0 = var_s4;
        // Duplicate return node #25. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x00fe4, 436 bytes */
s32 func_00FE4(s8 *arg0, u16 *arg1, s32 arg2) {
    u16 sp10;
    s8 sp12;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s8 temp_v0_3;
    u16 *var_s5;
    u16 temp_v0_2;

    var_v0 = func_00D10();
    if (var_v0 >= 0) {
        func_01284(&D_0B208);
        temp_v0 = func_08DDC(arg0, 0x602, 0x1FF);
        var_s5 = arg1;
        if (temp_v0 < 0) {
            var_v1 = -3;
            if (temp_v0 == -5) {
                var_v1 = -0x12;
            }
            return var_v1;
        }
        var_s2 = arg2;
        var_s1 = 0;
        var_s4 = 0;
        if (var_s2 != 0) {
            var_v0_2 = var_s2 < 2;
loop_7:
            if (var_v0_2 == 0) {
                temp_s1 = var_s1 + 1;
                temp_v0_2 = func_0134C(*var_s5, *(&D_0B1F0 + var_s1));
                var_v1_2 = 0;
                sp10 = temp_v0_2;
                if (temp_s1 != 0x18) {
                    var_v1_2 = temp_s1;
                }
                var_s1 = var_v1_2;
                sp10 = ~temp_v0_2;
                var_s0 = func_090A8(temp_v0, &sp10, 2);
                var_s5 += 2;
                if (var_s0 >= 0) {
                    var_s2 -= 2;
                    var_s4 += 2;
                    goto block_18;
                }
                goto block_15;
            }
            temp_s1_2 = var_s1 + 1;
            temp_v0_3 = func_012FC((u8) *var_s5, *(&D_0B1F0 + var_s1));
            var_v1_3 = 0;
            sp12 = temp_v0_3;
            if (temp_s1_2 != 0x18) {
                var_v1_3 = temp_s1_2;
            }
            var_s1 = var_v1_3;
            sp12 = ~temp_v0_3;
            var_s0 = func_090A8(temp_v0, (u16 *) &sp12, 1);
            var_s2 -= 1;
            if (var_s0 < 0) {
block_15:
                func_091C8(temp_v0);
                var_v0 = -0x12;
                if (var_s0 != -5) {
                    return -5;
                }
                // Duplicate return node #20. Try simplifying control flow for better match
                return var_v0;
            }
            var_s4 += 1;
block_18:
            var_v0_2 = var_s2 < 2;
            if (var_s2 == 0) {
                goto block_19;
            }
            goto loop_7;
        }
block_19:
        func_091C8(temp_v0);
        var_v0 = var_s4;
        // Duplicate return node #20. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x01198, 236 bytes */
s32 func_01198(u16 **arg1) {
    s32 temp_v0;
    s32 var_s1;
    s32 var_v0;
    u16 *temp_v0_2;

    temp_v0 = func_08DDC((s8 *)1, 0);
    if (temp_v0 < 0) {
        var_v0 = -0x12;
        if (temp_v0 != -5) {
            return -3;
        }
        // Duplicate return node #11. Try simplifying control flow for better match
        return var_v0;
    }
    var_s1 = func_092CC(temp_v0);
    if (var_s1 >= 0) {
        temp_v0_2 = func_09470(var_s1 + 1);
        *arg1 = temp_v0_2;
        if (temp_v0_2 == NULL) {
            func_091C8(temp_v0);
            return -2;
        }
        var_s1 = func_09028(temp_v0, temp_v0_2, var_s1);
        if (var_s1 >= 0) {
            *(*arg1 + var_s1) = 0;
            goto block_8;
        }
        func_094B8(*arg1);
        func_091C8(temp_v0);
        var_v0 = -0x12;
        if (var_s1 != -5) {
            var_v0 = -4;
        }
        return var_v0;
    }
block_8:
    func_091C8(temp_v0);
    return var_s1;
}

/* 0x01284, 120 bytes */
void func_01284(? *arg0) {
    s32 var_a1;
    s32 var_a2;
    u8 *temp_v1;

    var_a2 = 0;
    var_a1 = 2;
    do {
        temp_v1 = arg0 + var_a2;
        *(&D_0B1EE + var_a1) = ((u8) *temp_v1 >> 5) + 1;
        *(&D_0B1EF + var_a1) = (((u8) *temp_v1 >> 2) & 7) + 1;
        var_a2 += 1;
        *(&D_0B1F0 + var_a1) = (*temp_v1 & 3) + 1;
        var_a1 += 3;
    } while (var_a2 < 8);
}

/* 0x012fc, 40 bytes */
s8 func_012FC(u8 arg0, u8 arg1) {
    u8 var_a0;
    u8 var_a1;

    var_a0 = arg0;
    var_a1 = arg1;
    if (var_a1 != 0) {
        do {
            var_a1 -= 1;
            var_a0 = ((u32) (var_a0 & 0xFF) >> 7) | (var_a0 * 2);
        } while (var_a1 != 0);
    }
    return var_a0 & 0xFF;
}

/* 0x01324, 40 bytes */
s8 func_01324(s32 arg0, u8 arg1) {
    s32 var_a0;
    u8 var_a1;

    var_a0 = arg0;
    var_a1 = arg1;
    if (var_a1 != 0) {
        do {
            var_a1 -= 1;
            var_a0 = ((u32) (var_a0 & 0xFF) >> 1) | (var_a0 << 7);
        } while (var_a1 != 0);
    }
    return var_a0 & 0xFF;
}

/* 0x0134c, 40 bytes */
u16 func_0134C(u16 arg0, u8 arg1) {
    u16 var_a0;
    u8 var_a1;

    var_a0 = arg0;
    var_a1 = arg1;
    if (var_a1 != 0) {
        do {
            var_a1 -= 1;
            var_a0 = ((u32) (var_a0 & 0xFFFF) >> 0xF) | (var_a0 * 2);
        } while (var_a1 != 0);
    }
    return var_a0 & 0xFFFF;
}

/* 0x01374, 40 bytes */
u16 func_01374(s32 arg0, u8 arg1) {
    s32 var_a0;
    u8 var_a1;

    var_a0 = arg0;
    var_a1 = arg1;
    if (var_a1 != 0) {
        do {
            var_a1 -= 1;
            var_a0 = ((u32) (var_a0 & 0xFFFF) >> 1) | (var_a0 << 0xF);
        } while (var_a1 != 0);
    }
    return var_a0 & 0xFFFF;
}

/* 0x013a0, 124 bytes */
s32 func_013A0(s8 *arg0, u32 arg1, s8 *arg2, ? arg3) {
    if (strlen(arg2) >= arg1) {
        printf("[netcnf] strcpy failed(%d)\n", arg3);
        return -1;
    }
    strcpy(arg0, arg2);
    return 0;
}

/* 0x0141c, 144 bytes */
s32 func_0141C(s8 *arg0, u32 arg1, s8 *arg2, ? arg3) {
    u32 temp_s0;

    temp_s0 = strlen(arg0);
    if ((u32) (temp_s0 + strlen(arg2)) >= arg1) {
        printf("[netcnf] strcat failed(%d)\n", arg3);
        return -1;
    }
    strcat(arg0, arg2);
    return 0;
}

/* 0x014ac, 180 bytes */
s32 func_014AC(s8 *arg0, u32 arg1, s8 *arg2, s8 *arg3) {
    u32 temp_s1;

    temp_s1 = strlen(arg2);
    if ((u32) (temp_s1 + (strlen(arg3) + 1)) >= arg1) {
        printf("[netcnf] make_pathname failed\n");
        return -1;
    }
    strcpy(arg0, arg2);
    strcat(arg0, &D_09938);
    strcat(arg0, arg3);
    return 0;
}

/* 0x01560, 160 bytes */
s32 func_01560(s8 *arg0, u32 arg1, s8 *arg2, s8 *arg3) {
    u32 temp_s0;

    temp_s0 = strlen(arg2);
    if ((u32) (temp_s0 + strlen(arg3)) >= arg1) {
        printf("[netcnf] make_name failed\n");
        return -1;
    }
    strcpy(arg0, arg2);
    strcat(arg0, arg3);
    return 0;
}

/* 0x01600, 232 bytes */
s32 func_01600(s8 *arg0, s32 arg1) {
    ? sp18;
    s32 temp_v1;
    s32 var_s0;
    s32 var_t0;
    s32 var_v0;
    s8 *var_t1;
    u8 temp_v0;

    var_t1 = arg0;
    var_t0 = 0;
    if (*var_t1 != 0x3A) {
loop_2:
        if (var_t0 < 5) {
            temp_v0 = *var_t1;
            var_t1 += 1;
            *(&sp18 + var_t0) = temp_v0;
            var_t0 += 1;
            if (*var_t1 == 0x3A) {
                goto block_4;
            }
            goto loop_2;
        }
        goto block_7;
    }
block_4:
    *(&sp18 + var_t0) = *var_t1;
    (var_t0 + &sp18)->unk1 = 0;
    var_s0 = ioman_31(&sp18, 0x5001, 0, 0, 0, 0);
    temp_v1 = ioman_31(&sp18, 0x5002, 0, 0, 0, 0);
    if (var_s0 < 0) {
        var_s0 += 0x3FF;
    }
    var_v0 = -0x10;
    if ((temp_v1 * (var_s0 >> 0xA)) >= arg1) {
block_7:
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x016e8, 104 bytes */
s32 func_016E8(s8 *arg0) {
    s32 var_a1;
    s32 var_v0;

    if (strncmp(arg0, "mc", 2U) == 0) {
        var_a1 = 0x5E;
        goto block_4;
    }
    var_v0 = 0;
    if (strncmp(arg0, "pfs", 3U) == 0) {
        var_a1 = 0xF4;
block_4:
        var_v0 = func_01600(arg0, var_a1);
    }
    return var_v0;
}

/* 0x01750, 352 bytes */
s32 func_01750(s32 arg0, s8 *arg1, s8 *arg2, u32 arg3, s8 *arg4) {
    s8 sp10;
    s32 temp_s1;
    s32 var_s1;
    s32 var_v0;
    s8 *temp_v1;
    s8 *var_s0;
    u32 temp_v0_2;
    u8 temp_v0;

    if (arg4 != NULL) {
        func_013A0(arg2, arg3, arg4, 0x8B);
        if (arg0 == 0) {
            var_s0 = arg2;
loop_3:
            var_s1 = 0;
            if (!(look_ctype_table(*var_s0) & 4)) {
                var_s0 += 1;
                goto loop_3;
            }
loop_6:
            if (look_ctype_table(*var_s0) & 4) {
                temp_v1 = &(&sp10)[var_s1];
                if (var_s1 < 4) {
                    var_s1 += 1;
                    temp_v0 = (u8) *var_s0;
                    var_s0 += 1;
                    *temp_v1 = (s8) temp_v0;
                    goto loop_6;
                }
                goto block_15;
            }
            (&sp10)[var_s1] = 0;
            temp_s1 = strtol(&sp10, NULL, 0xA);
            if (strncmp(arg1, "mc", 2U) == 0) {
                var_v0 = (u32) (temp_s1 - 1) < 6U;
            } else {
                temp_v0_2 = temp_s1 - 1;
                if (strncmp(arg1, "pfs", 3U) == 0) {
                    var_v0 = temp_v0_2 < 0xAU;
                } else {
                    var_v0 = temp_v0_2 < 0x3E8U;
                }
            }
            if (var_v0 == 0) {
                goto block_15;
            }
            func_01560(arg2, arg3, "Combination", &sp10);
            // Duplicate return node #17. Try simplifying control flow for better match
            return 0;
        }
        return 0;
    }
block_15:
    return -0xB;
}

/* 0x018b0, 220 bytes */
s32 func_018B0(s8 *arg0, s8 *arg1) {
    u16 sp10;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_v0;

    temp_v0 = func_08DDC(arg1, 0x602, 0x1FF);
    if (temp_v0 < 0) {
        return -3;
    }
    temp_v0_2 = func_08DDC(arg0, 1, 0);
    if (temp_v0_2 < 0) {
        func_091C8(temp_v0);
        return -3;
    }
loop_4:
    temp_v0_3 = func_09028(temp_v0_2, &sp10, 0x200);
    if (temp_v0_3 <= 0) {
        func_091C8(temp_v0);
        func_091C8(temp_v0_2);
        var_v0 = -4;
        if (temp_v0_3 >= 0) {
            return 0;
        }
        // Duplicate return node #9. Try simplifying control flow for better match
        return var_v0;
    }
    if (temp_v0_3 != func_090A8(temp_v0, &sp10, temp_v0_3)) {
        func_091C8(temp_v0);
        func_091C8(temp_v0_2);
        var_v0 = -5;
        return var_v0;
    }
    goto loop_4;
}

/* 0x0198c, 156 bytes */
s8 *func_0198C(s8 *arg0) {
    s8 *var_a0;
    s8 *var_a0_2;
    s8 *var_a0_3;
    s8 temp_v1;

    func_013A0((s8 *)0xDA);
    var_a0 = &arg0[strlen(arg0)];
    if (*var_a0 != 0x2F) {
        var_a0_2 = var_a0 - 1;
        do {
            temp_v1 = *var_a0_2;
            var_a0_2 -= 1;
        } while (temp_v1 != 0x2F);
        var_a0 = var_a0_2 + 1;
        if (temp_v1 == 0x2F) {
            goto block_4;
        }
    } else {
block_4:
        var_a0_3 = var_a0 - 1;
        do {
            var_a0_3 -= 1;
        } while (*var_a0_3 == 0x2F);
        var_a0 = var_a0_3 + 1;
    }
    if (var_a0->unk0 != 0x3A) {
        var_a0->unk1 = 0;
        return arg0;
    }
    return NULL;
}

/* 0x01a28, 184 bytes */
s32 func_01A28(s8 *arg0, s8 *arg1, s8 *arg2) {
    s8 sp10;
    s8 sp110;
    s32 temp_v0;
    s32 var_v0;

    if (func_0198C(&sp10, 0x100, arg0) != NULL) {
        func_014AC(&sp110, 0x100U, &sp10, "SYS_NET.ICO");
        temp_v0 = func_018B0(arg1, &sp110);
        if (temp_v0 >= 0) {
            func_014AC(&sp110, 0x100U, &sp10, "icon.sys");
            var_v0 = func_018B0(arg2, &sp110);
            if (var_v0 >= 0) {
                goto block_3;
            }
            // Duplicate return node #5. Try simplifying control flow for better match
            return var_v0;
        }
        var_v0 = temp_v0;
        return var_v0;
    }
block_3:
    return 0;
}

/* 0x01ae0, 200 bytes */
s32 func_01AE0(s8 *arg0, u32 arg1) {
    ? var_a3;
    s8 *var_a2;
    void *temp_v0;

    func_013A0((s8 *)0x10A);
    temp_v0 = index(arg0, 0x3A);
    if (temp_v0 == NULL) {
        return -9;
    }
    if (strncmp(arg0, "mc", 2U) == 0) {
        temp_v0->unk1 = 0;
        var_a2 = "/BWNETCNF/BWNETCNF";
        var_a3 = 0x113;
        goto block_6;
    }
    if (strncmp(arg0, "pfs", 3U) == 0) {
        temp_v0->unk1 = 0;
        var_a2 = "/etc/network/net.db";
        var_a3 = 0x117;
block_6:
        func_0141C(arg0, arg1, var_a2, var_a3);
    }
    return 0;
}

/* 0x01ba8, 76 bytes */
s8 *func_01BA8(s8 *arg0) {
    s8 *var_a0;
    s8 var_v0;
    u8 var_v1;

    var_a0 = arg0;
    var_v0 = *var_a0;
    var_v1 = (u8) *var_a0;
    if (var_v0 != 0) {
loop_1:
        if ((s8) var_v1 != 0xA) {
            var_a0 += 1;
            var_v1 = (u8) *var_a0;
            if (*var_a0 != 0) {
                goto loop_1;
            }
        }
        var_v0 = *var_a0;
    }
    return var_a0 + (var_v0 == 0xA);
}

/* 0x01bf4, 232 bytes */
s32 func_01BF4(u8 *arg0, s8 *arg1, s32 arg2) {
    s32 var_a2;
    s32 var_v0;
    s32 var_v0_2;
    s8 *var_a1;
    s8 temp_a2;
    s8 temp_v0;
    s8 temp_v1;
    s8 temp_v1_2;
    u8 *var_a0;
    u8 var_v1;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2 - 1;
    if (arg2 > 0) {
loop_2:
        temp_v1 = *var_a1;
        if (temp_v1 != 0) {
            if (temp_v1 != 0x2C) {
                var_v0 = (u8) *var_a1 << 0x18;
loop_5:
                if ((var_v0 >> 0x18) != 0xA) {
                    var_a1 += 1;
                    temp_v1_2 = *var_a1;
                    if (temp_v1_2 != 0) {
                        var_v0 = (u8) *var_a1 << 0x18;
                        if (temp_v1_2 != 0x2C) {
                            goto loop_5;
                        }
                    }
                }
                goto block_8;
            }
            var_a1 += 1;
            goto block_11;
        }
block_8:
        var_a1 += 1;
        if (*var_a1 != 0x2C) {
            return -1;
        }
block_11:
        var_a2 -= 1;
        if (var_a2 <= 0) {
            goto block_12;
        }
        goto loop_2;
    }
block_12:
    temp_a2 = *var_a1;
    var_v1 = (u8) *var_a1;
    if ((temp_a2 != 0) && (temp_a2 != 0x2C) && (temp_a2 != 0xA)) {
        var_v0_2 = var_v1 << 0x18;
loop_16:
        var_a1 += 1;
        if ((var_v0_2 >> 0x18) != 0xD) {
            *var_a0 = var_v1;
            temp_v0 = *var_a1;
            var_v1 = (u8) *var_a1;
            var_a0 += 1;
            if ((temp_v0 != 0) && (temp_v0 != 0x2C)) {
                var_v0_2 = var_v1 << 0x18;
                if (temp_v0 != 0xA) {
                    goto loop_16;
                }
            }
        }
    }
    *var_a0 = 0;
    return 0;
}

/* 0x01cdc, 884 bytes */
s32 func_01CDC(s8 *arg0, s8 *arg1, s8 *arg2, s8 *arg3) {
    s8 sp10;
    u8 sp110;
    ? sp210;
    s8 sp250;
    s8 sp256;
    ? sp358;
    s32 sp398;
    s32 temp_v0;
    s32 var_fp;
    s32 var_s0;
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    s8 *var_s0_2;

    var_fp = 1;
    sp398 = 1;
    var_v0 = 0;
    if (func_0198C(&sp10, 0x100, arg0) != NULL) {
        temp_v0 = func_090F0(&sp10);
        if (temp_v0 < 0) {
            var_v1 = 0;
            if (temp_v0 == -5) {
                var_v1 = -0x12;
            }
            return var_v1;
        }
loop_6:
loop_7:
        var_s0 = func_09138(temp_v0, &sp210);
        if (var_s0 > 0) {
            if (strlen(&sp250) == 0xA) {
                if ((strncmp(&sp256, ".cnf", 4U) == 0) || (strncmp(&sp256, ".dat", 4U) == 0)) {
                    var_s0_2 = arg1;
                    var_s2 = 1;
                    if (var_s0_2 != NULL) {
loop_12:
                        if (*var_s0_2 != 0) {
                            func_01BF4(&sp110, var_s0_2, 2);
                            if (strcmp(&sp250, (s8 *) &sp110) == 0) {
                                var_s2 = 0;
                            }
                            var_s0_2 = func_01BA8(var_s0_2);
                            if (var_s0_2 != NULL) {
                                goto loop_12;
                            }
                        }
                    }
                    if (var_s2 != 0) {
                        goto block_18;
                    }
                    goto loop_6;
                }
                goto block_18;
            }
            if (strncmp(arg0, "mc", 2U) == 0) {
                if (strcmp(&sp250, "SYS_NET.ICO") == 0) {
                    func_014AC((s8 *) &sp110, 0x100U, &sp10, &sp250);
                    func_09330(&sp110, &sp358);
                    if (sp360 == 0x8398) {
                        var_fp = 0;
                        goto block_32;
                    }
                    goto block_25;
                }
                if (strcmp(&sp250, "icon.sys") == 0) {
                    func_014AC((s8 *) &sp110, 0x100U, &sp10, &sp250);
                    func_09330(&sp110, &sp358);
                    if (sp360 == 0x3C4) {
                        sp398 = 0;
                        goto block_32;
                    }
block_25:
                    if (func_09180(&sp110) == -5) {
                        goto block_37;
                    }
                    goto block_33;
                }
                if ((strcmp(&sp250, "BWNETCNF") == 0) || (func_014AC((s8 *) &sp110, 0x100U, &sp10, &sp250), (func_09180(&sp110) != -5))) {
block_32:
                    goto block_33;
                }
                goto block_37;
            }
block_33:
            if (strncmp(arg0, "pfs", 3U) == 0) {
                if (strcmp(&sp250, "net.db") != 0) {
block_18:
                    func_014AC((s8 *) &sp110, 0x100U, &sp10, &sp250);
                    if (func_09180(&sp110) == -5) {
                        goto block_37;
                    }
                    goto loop_7;
                }
                goto loop_6;
            }
            goto loop_7;
        }
        if (var_s0 == -5) {
block_37:
            func_09284(temp_v0);
            return -0x12;
        }
        func_09284(temp_v0);
        if (strncmp(arg0, "mc", 2U) == 0) {
            if ((var_fp != 0) || (var_v0 = var_s0, (sp398 != 0))) {
                var_s0 = func_01A28(arg0, arg2, arg3);
                goto block_42;
            }
        } else {
block_42:
            var_v0 = var_s0;
        }
        // Duplicate return node #43. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x02050, 96 bytes */
s32 func_02050(s32 arg0) {
    if (func_01BF4(D_0B5F8, NULL) == 0) {
        return strtol((s8 *) D_0B5F8, NULL, 0xA) == arg0;
    }
    return -1;
}

/* 0x020b0, 68 bytes */
s32 func_020B0(s8 *arg0) {
    s32 temp_a0;
    s32 var_v0;

    if (arg0 == NULL) {
        return -9;
    }
    var_v0 = func_01198();
    temp_a0 = var_v0;
    if (temp_a0 < 0) {
        var_v0 = 0;
        if (temp_a0 != -3) {
            var_v0 = temp_a0;
        }
    }
    return var_v0;
}

/* 0x020f4, 300 bytes */
s32 func_020F4(s8 *arg0, u16 *arg1, s32 arg2) {
    s8 sp10;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_v0;
    s32 var_v1;

    if (arg0 == NULL) {
        return -9;
    }
    func_01560(&sp10, 0x100U, arg0, ".tmp");
    temp_v0 = func_08DDC(&sp10, 0x602, 0x1FF);
    if (temp_v0 < 0) {
        var_v1 = -3;
        if (temp_v0 == -5) {
            var_v1 = -0x12;
        }
        return var_v1;
    }
    temp_v0_2 = func_090A8(temp_v0, arg1, arg2);
    if (arg2 != temp_v0_2) {
        func_091C8(temp_v0);
        var_v0 = -5;
        if (temp_v0_2 == -5) {
            goto block_8;
        }
        // Duplicate return node #15. Try simplifying control flow for better match
        return var_v0;
    }
    func_091C8(temp_v0);
    if (ioman_25(&sp10, arg0) != -5) {
        var_a0 = 0;
        if (sp10 != 0x3A) {
            var_a0_2 = 1;
            do {
                var_a0_2 += 1;
            } while ((&sp10)[var_a0_2] != 0x3A);
            var_a0 = var_a0_2 - 1;
        }
        (var_a0 + sp)->unk11 = 0;
        var_v0 = 0;
        return var_v0;
    }
block_8:
    return -0x12;
}

/* 0x02220, 96 bytes */
s32 func_02220(void) {
    s32 temp_v0_2;
    s32 var_v1;
    u8 *temp_v0;

    temp_v0 = func_08940(&D_0BDF8);
    if (temp_v0 == NULL) {
        return -7;
    }
    temp_v0_2 = func_09180(temp_v0);
    var_v1 = 0;
    if (temp_v0_2 < 0) {
        var_v1 = -7;
        if (temp_v0_2 == -5) {
            var_v1 = -0x12;
        }
    }
    return var_v1;
}

/* 0x02280, 352 bytes */
s32 func_02280(s8 *arg0, s32 arg1, s32 *arg2) {
    s32 *var_s2;
    s32 var_s3;
    s32 var_v0;
    u16 *var_s0;
    u8 *var_s1;

    var_s2 = arg2;
    var_v0 = func_01AE0(D_0BEF8, 0x100U, arg0);
    if (var_v0 >= 0) {
        var_v0 = func_020B0(D_0BEF8, &D_0AB60);
        if (var_v0 > 0) {
            var_s0 = D_0AB60;
            var_s3 = 0;
            if (*var_s0 != 0) {
                var_s1 = var_s2 + 0x108;
                do {
                    if (func_02050(arg1, (s8 *) var_s0) > 0) {
                        var_s3 += 1;
                        if (var_s2 != NULL) {
                            *var_s2 = arg1;
                            if (func_01BF4(D_0B5F8, (s8 *) var_s0, 1) == 0) {
                                var_s1->unk-104 = strtol((s8 *) D_0B5F8, NULL, 0xA);
                                if ((func_01BF4(var_s2 + 8, (s8 *) var_s0, 2) == 0) && (func_01BF4(var_s1, (s8 *) var_s0, 3) == 0)) {
                                    var_s1 += 0x208;
                                    var_s2 += 0x208;
                                }
                            }
                        }
                    }
                    var_s0 = func_01BA8((s8 *) var_s0);
                } while (*var_s0 != 0);
            }
            func_094B8(D_0AB60);
            var_v0 = var_s3;
        }
    }
    return var_v0;
}

/* 0x023e0, 416 bytes */
s32 func_023E0(s8 *arg0, s32 arg1, s8 *arg2, u16 *arg3) {
    s32 var_v0;
    u16 *var_s0;

    var_v0 = func_01AE0(D_0BEF8, 0x100U, arg0);
    if (var_v0 >= 0) {
        var_v0 = func_01750(arg1, D_0BEF8, D_0BFF8, 0x100U, arg2);
        if (var_v0 >= 0) {
            var_v0 = func_020B0(D_0BEF8, &D_0AB64);
            if (var_v0 >= 0) {
                var_v0 = -8;
                if (var_v0 != 0) {
                    var_s0 = D_0AB64;
                    if (*var_s0 != 0) {
loop_6:
                        if ((func_02050(arg1, (s8 *) var_s0) > 0) && (func_01BF4(D_0B5F8, (s8 *) var_s0, 3) == 0) && (strcmp((s8 *) D_0B5F8, D_0BFF8) == 0) && (func_01BF4(D_0B5F8, (s8 *) var_s0, 2) == 0)) {
                            func_094B8(D_0AB64);
                            arg3->unk0 = D_0BEF8;
                            arg3->unk4 = D_0B5F8;
                            if (arg1 == 0) {
                                arg3->unk14 = 1;
                            } else {
                                arg3->unk14 = 2;
                            }
                            return func_06740(arg3);
                        }
                        var_s0 = func_01BA8((s8 *) var_s0);
                        if (*var_s0 == 0) {
                            goto block_15;
                        }
                        goto loop_6;
                    }
block_15:
                    func_094B8(D_0AB64);
                    var_v0 = -8;
                    // Duplicate return node #16. Try simplifying control flow for better match
                    return var_v0;
                }
            }
        }
    }
    return var_v0;
}

/* 0x02580, 288 bytes */
void func_02580(s8 *arg0) {
    s32 temp_lo;
    s32 var_s1;
    s32 var_v0;
    s8 *var_s0;
    s8 *var_s0_2;
    u32 var_s2;

    if ((arg0 != NULL) && (*arg0 != 0)) {
        var_s0 = &arg0[strlen(arg0)] - 1;
        if ((u32) var_s0 >= (u32) arg0) {
loop_3:
            if (*var_s0 != 0x2E) {
                var_s0 -= 1;
                if ((u32) var_s0 >= (u32) arg0) {
                    goto loop_3;
                }
            }
        }
        var_s0_2 = var_s0 - 1;
        if ((*var_s0 == 0x2E) && ((u32) var_s0_2 >= (u32) arg0)) {
            var_s2 = 0;
            if (look_ctype_table(*var_s0_2) & 4) {
                var_s1 = 1;
loop_9:
                var_v0 = var_s2 < 0x3E8U;
                if (look_ctype_table(*var_s0_2) & 4) {
                    temp_lo = var_s1 * (*var_s0_2 - 0x30);
                    var_s0_2 -= 1;
                    var_s1 *= 0xA;
                    var_s2 += temp_lo;
                    if ((u32) var_s0_2 < (u32) arg0) {
                        var_v0 = var_s2 < 0x3E8U;
                    } else {
                        goto loop_9;
                    }
                }
                if (var_v0 != 0) {
                    *(&D_0B210 + var_s2) = 1;
                }
            }
        }
    }
}

/* 0x026a0, 324 bytes */
void func_026A0(s8 *arg0, s32 arg1, s8 *arg2, void *arg3) {
    s32 temp_v0_3;
    s8 *var_a0;
    u16 *temp_v0;
    u16 *temp_v0_2;
    void **temp_v0_4;
    void *var_s0;

    if (func_01BF4(D_0B5F8, arg2, 2) == 0) {
        temp_v0 = func_09470(0x1870);
        if (temp_v0 != NULL) {
            temp_v0->unk14 = 1;
            temp_v0_2 = temp_v0 + 0x870;
            temp_v0->unkC = temp_v0_2;
            temp_v0->unk8 = temp_v0_2;
            temp_v0->unk0 = arg0;
            temp_v0->unk4 = D_0B5F8;
            temp_v0->unk10 = (u16 *) (temp_v0 + 0x1870);
            temp_v0->unk20 = (s32) arg3->unk20;
            temp_v0->unk24 = (s32) arg3->unk24;
            temp_v0->unk28 = (s32) arg3->unk28;
            temp_v0_3 = func_06740(temp_v0);
            if ((temp_v0_3 == 0) || (temp_v0_3 == -0x15)) {
                temp_v0_4 = temp_v0->unk18;
                if (temp_v0_4 != NULL) {
                    var_s0 = *temp_v0_4;
                    if (var_s0 != NULL) {
                        do {
                            switch (arg1) {         // irregular
                            case 1:
                                var_a0 = var_s0->unkC;
block_12:
                                func_02580(var_a0);
                                break;
                            case 2:
                                var_a0 = var_s0->unk10;
                                goto block_12;
                            }
                            var_s0 = var_s0->unk0;
                        } while (var_s0 != NULL);
                    }
                }
            }
            func_094B8(temp_v0);
        }
    }
}

/* 0x027e4, 2172 bytes */
s32 func_027E4(s8 *arg0, s32 arg1, s8 *arg2, void *arg3, s8 *arg4, s8 *arg5, s32 arg6) {
    s8 sp18;
    s32 sp118;
    s32 temp_v0_3;
    s32 var_s0_5;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_4;
    s32 var_s2_5;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s8 *var_a1;
    s8 *var_s0_6;
    s8 *var_s2_3;
    s8 temp_v0;
    s8 temp_v1;
    s8 temp_v1_2;
    u16 *var_s0;
    u16 *var_s0_2;
    u16 *var_s0_3;
    u8 *var_s0_4;
    u8 temp_v0_2;
    u8 var_v1;

    var_s3 = -1;
    if (((func_00000() == 0) || (var_v0 = func_088AC(arg3, arg1), (var_v0 >= 0))) && (var_v0 = func_01AE0(D_0BEF8, 0x100U, arg0), (var_v0 >= 0)) && ((arg6 != 0) || (var_v0 = func_016E8(D_0BEF8), (var_v0 >= 0))) && (sp18 = 0, var_v0 = func_01750(arg1, D_0BEF8, D_0BFF8, 0x100U, arg2), (var_v0 >= 0)) && (var_v0 = func_020B0(D_0BEF8, &D_0AB68), sp118 = var_v0, (var_v0 >= 0))) {
        var_s1 = func_01CDC(D_0BEF8, (s8 *) D_0AB68, arg4, arg5);
        if (var_s1 >= 0) {
            bzero(&D_0B210, 0x3E8U);
            if (sp118 != 0) {
                if (strncmp(D_0BEF8, "mc", 2U) == 0) {
                    var_s0 = D_0AB68;
                    var_s2 = 0;
                    if (*var_s0 != 0) {
                        do {
                            if (func_02050(arg1, (s8 *) var_s0) == 1) {
                                var_s2 += 1;
                            }
                            var_s0 = func_01BA8((s8 *) var_s0);
                        } while (*var_s0 != 0);
                    }
                    var_v0_2 = var_s2 < 6;
                    if (((arg1 != 0) && ((arg1 < 0) || (var_v0_2 = var_s2 < 4, ((arg1 < 3) == 0)))) || (var_s1 = -0xC, (var_v0_2 != 0))) {
                        goto block_19;
                    }
                    goto block_98;
                }
block_19:
                if (strncmp(D_0BEF8, "pfs", 3U) == 0) {
                    var_s0_2 = D_0AB68;
                    var_s2_2 = 0;
                    if (*var_s0_2 != 0) {
                        do {
                            if (func_02050(arg1, (s8 *) var_s0_2) == 1) {
                                var_s2_2 += 1;
                            }
                            var_s0_2 = func_01BA8((s8 *) var_s0_2);
                        } while (*var_s0_2 != 0);
                    }
                    var_v0_3 = var_s2_2 < 0xA;
                    if (((arg1 != 0) && ((arg1 < 0) || (var_v0_3 = var_s2_2 < 0x1E, ((arg1 < 3) == 0)))) || (var_s1 = -0xC, (var_v0_3 != 0))) {
                        goto block_29;
                    }
                    goto block_98;
                }
block_29:
                var_s0_3 = D_0AB68;
                if (*var_s0_3 != 0) {
loop_31:
                    if (((u32) (arg1 - 1) < 2U) && (func_02050(0, (s8 *) var_s0_3) > 0)) {
                        func_026A0(D_0BEF8, arg1, (s8 *) var_s0_3, arg3);
                    }
                    if ((func_02050(arg1, (s8 *) var_s0_3) <= 0) || (func_01BF4(D_0B5F8, (s8 *) var_s0_3, 1) != 0) || (strtol((s8 *) D_0B5F8, NULL, 0xA) != 1) || (func_01BF4(D_0B5F8, (s8 *) var_s0_3, 2) != 0) || (func_02580((s8 *) D_0B5F8), (func_01BF4(D_0B5F8, (s8 *) var_s0_3, 3) != 0)) || (strcmp(D_0BFF8, (s8 *) D_0B5F8) != 0)) {
                        var_s0_3 = func_01BA8((s8 *) var_s0_3);
                        if (*var_s0_3 == 0) {
                            goto block_41;
                        }
                        goto loop_31;
                    }
                    func_094B8(D_0AB68);
                    return -0xB;
                }
                goto block_41;
            }
block_41:
            func_013A0((s8 *) D_0B5F8, 0x100U, D_0BEF8, 0x2E1);
            var_s0_4 = &(D_0B5F8 - 1)[strlen((s8 *) D_0B5F8)];
            if ((u32) var_s0_4 >= (u32) D_0B5F8) {
                temp_v1 = (s8) *var_s0_4;
                if (temp_v1 != 0x3A) {
                    if (temp_v1 != 0x2F) {
                        var_v0_4 = *var_s0_4 << 0x18;
loop_45:
                        if ((var_v0_4 >> 0x18) != 0x5C) {
                            var_s0_4 -= 1;
                            if ((u32) var_s0_4 >= (u32) D_0B5F8) {
                                temp_v0 = (s8) *var_s0_4;
                                if (temp_v0 != 0x3A) {
                                    var_v0_4 = *var_s0_4 << 0x18;
                                    if (temp_v0 == 0x2F) {
                                        goto block_49;
                                    }
                                    goto loop_45;
                                }
                                goto block_52;
                            }
                        }
                        goto block_49;
                    }
                    goto block_49;
                }
                goto block_52;
            }
block_49:
            temp_v1_2 = (s8) *var_s0_4;
            if ((temp_v1_2 == 0x3A) || (temp_v1_2 == 0x2F) || (temp_v1_2 == 0x5C)) {
block_52:
                var_s0_4->unk1 = 0;
            } else {
                *var_s0_4 = 0;
            }
            if ((arg1 == 0) || (var_s0_5 = 0, (arg3->unk24 != 0))) {
                var_s0_5 = 0;
            }
loop_58:
            if (*(&D_0B210 + var_s0_5) == 0) {
                switch (arg1) {                     // irregular
                case 0:
                    var_a1 = "%snet%03d%s";
block_68:
                    sprintf(&D_0BDF8, var_a1, D_0B5F8, var_s0_5);
                    var_s3 = func_08DDC(&D_0BDF8, 1, 0);
                    if (var_s3 < 0) {
                        if (var_s3 == -5) {
                            return -0x12;
                        }
                        goto block_75;
                    }
                    func_091C8(var_s3);
                    goto block_74;
                case 1:
                    var_a1 = "%sifc%03d%s";
                    goto block_68;
                case 2:
                    var_a1 = "%sdev%03d%s";
                    goto block_68;
                default:
                    func_094B8(D_0AB68);
                    return -0xA;
                }
            } else {
block_74:
                var_s0_5 += 1;
                if (var_s0_5 >= 0x3E8) {
block_75:
                    var_s1 = -0xC;
                    if (var_s0_5 < 0x3E8) {
                        var_s0_6 = D_0BEF8;
                        var_s2_3 = D_0B9F8;
                        var_v1 = (u8) *D_0BEF8;
                        if (*D_0BEF8 != 0) {
loop_78:
                            if ((((s8) var_v1 != 0x2F) && ((s8) var_v1 != 0x5C)) || (var_s0_6[1] == 0) || (((*var_s2_3 = 0, var_s1 = io_mkdir(D_0B9F8, 0x1FF), (var_s1 != 0)) || (strncmp(D_0BEF8, "mc", 2U) != 0) || (func_09378(D_0B9F8), var_s1 = func_01A28(D_0BEF8, arg4, arg5), (var_s1 >= 0))) && (var_s1 = -0x12, (var_s1 != -5)))) {
                                temp_v0_2 = (u8) var_s0_6->unk0;
                                var_s0_6 += 1;
                                *var_s2_3 = (s8) temp_v0_2;
                                var_v1 = (u8) *var_s0_6;
                                var_s2_3 += 1;
                                if (*var_s0_6 == 0) {
                                    goto block_86;
                                }
                                goto loop_78;
                            }
                        } else {
block_86:
                            arg3->unk0 = D_0BEF8;
                            arg3->unk4 = &(&D_0BDF8)[strlen((s8 *) D_0B5F8)];
                            if (arg1 == 0) {
                                var_v0_5 = 1;
                            } else {
                                var_v0_5 = 2;
                            }
                            arg3->unk14 = var_v0_5;
                            var_s1 = -1;
                            if (func_07C9C(arg3) == 0) {
                                func_01560(&sp18, 0x100U, D_0BEF8, ".tmp");
                                var_s3 = func_08DDC(&sp18, 0x602, 0x1FF);
                                if (var_s3 < 0) {
                                    var_s1 = -3;
                                    if (var_s3 == -5) {
                                        var_s1 = -0x12;
                                    }
                                } else {
                                    temp_v0_3 = sprintf(D_0B9F8, "%d,%d,%s,%s\n", arg1, 1, &(&D_0BDF8)[strlen((s8 *) D_0B5F8)], D_0BFF8);
                                    var_s1_2 = func_090A8(var_s3, (u16 *) D_0B9F8, temp_v0_3);
                                    if ((temp_v0_3 != var_s1_2) || (var_s1_2 = func_090A8(var_s3, D_0AB68, sp118), (sp118 != var_s1_2))) {
                                        var_s1 = -5;
                                        if (var_s1_2 == -5) {
                                            var_s1 = -0x12;
                                        }
                                    } else {
                                        var_s1 = 0;
                                    }
                                }
                            }
                        }
                    }
                    goto block_98;
                }
                goto loop_58;
            }
        } else {
block_98:
            func_094B8(D_0AB68);
            if (var_s3 >= 0) {
                func_091C8(var_s3);
            }
            if (sp18 != 0) {
                if (ioman_25(&sp18, D_0BEF8) == -5) {
                    return -0x12;
                }
                var_s2_4 = 0;
                if (sp18 != 0x3A) {
                    var_s2_5 = 1;
                    do {
                        var_s2_5 += 1;
                    } while ((&sp18)[var_s2_5] != 0x3A);
                    var_s2_4 = var_s2_5 - 1;
                }
                (var_s2_4 + sp)->unk19 = 0;
                goto block_109;
            }
block_109:
            if ((strncmp(D_0BEF8, "pfs", 3U) != 0) || (var_v0 = -0x12, (ioman_27(D_0BEF8, 0) != -5))) {
                var_v0 = var_s1;
            }
            // Duplicate return node #112. Try simplifying control flow for better match
            return var_v0;
        }
    } else {
        return var_v0;
    }
}

/* 0x03060, 604 bytes */
s32 func_03060(s8 *arg0, s32 arg1, s8 *arg2, s8 *arg3) {
    s32 temp_s0;
    s32 var_v0;
    s8 var_v0_2;
    u16 *temp_v0;
    u16 *var_s0;
    u16 *var_s1;
    u8 temp_v0_2;
    u8 temp_v1;

    if (arg2 == NULL) {
        return -0xB;
    }
    var_v0 = func_01750(arg1, D_0BEF8, D_0BFF8, 0x100U, arg3);
    if (var_v0 >= 0) {
        var_v0 = func_020B0(arg0, &D_0AB6C);
        if (var_v0 <= 0) {
            if (var_v0 == 0) {
                return -3;
            }
            // Duplicate return node #25. Try simplifying control flow for better match
            return var_v0;
        }
        temp_v0 = func_09470(var_v0);
        if (temp_v0 == NULL) {
            func_094B8(D_0AB6C);
            return -2;
        }
        var_s0 = D_0AB6C;
        var_s1 = temp_v0;
        if (*var_s0 != 0) {
loop_10:
            if ((func_02050(arg1, (s8 *) var_s0) > 0) && (func_01BF4(D_0B5F8, (s8 *) var_s0, 3) == 0)) {
                if (strcmp((s8 *) D_0B5F8, arg2) != 0) {
                    if (strcmp((s8 *) D_0B5F8, D_0BFF8) == 0) {
                        func_094B8(D_0AB6C);
                        func_094B8(temp_v0);
                        return -0xB;
                    }
                    goto loop_19;
                }
                if (func_01BF4(D_0B5F8, (s8 *) var_s0, 2) == 0) {
                    var_s1 += sprintf((s8 *) var_s1, "%d,%d,%s,%s\n", arg1, 1, D_0B5F8, D_0BFF8);
                    var_s0 = func_01BA8((s8 *) var_s0);
                    goto block_22;
                }
                goto loop_19;
                goto block_23;
            }
loop_19:
            temp_v1 = (u8) *var_s0;
            if (*var_s0 == 0) {
                var_v0_2 = *var_s0;
                if (var_v0_2 == 0xA) {
                    goto block_21;
                }
            } else {
                if ((s8) temp_v1 != 0xA) {
                    var_s0 += 1;
                    *var_s1 = temp_v1;
                    var_s1 += 1;
                    goto loop_19;
                }
block_21:
                temp_v0_2 = (u8) *var_s0;
                var_s0 += 1;
                *var_s1 = temp_v0_2;
                var_s1 += 1;
block_22:
                var_v0_2 = *var_s0;
            }
block_23:
            if (var_v0_2 == 0) {
                goto block_24;
            }
            goto loop_10;
        }
block_24:
        func_094B8(D_0AB6C);
        temp_s0 = func_020F4(arg0, temp_v0, var_s1 - temp_v0);
        func_094B8(temp_v0);
        var_v0 = temp_s0;
        // Duplicate return node #25. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x032bc, 1008 bytes */
s32 func_032BC(s8 *arg0, s32 arg1, s8 *arg2, s8 *arg3, void *arg4, s8 *arg5, s8 *arg6, s32 arg7) {
    u8 sp18;
    s8 sp118;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    s8 *var_s0_2;
    s8 temp_v0;
    u16 *var_s0;

    if ((func_00000() == 0) || (var_v0 = func_088AC(arg4, arg1), (var_v0 >= 0))) {
        var_v0 = func_01AE0(D_0BEF8, 0x100U, arg0);
        if ((var_v0 >= 0) && ((arg7 != 0) || (var_v0 = func_016E8(D_0BEF8), (var_v0 >= 0)))) {
            var_v0 = func_01750(arg1, D_0BEF8, D_0C0F8, 0x100U, arg2);
            if (var_v0 >= 0) {
                var_v0 = func_020B0(D_0BEF8, &D_0AB70);
                if (var_v0 <= 0) {
                    if (var_v0 == 0) {
                        return -3;
                    }
                    // Duplicate return node #43. Try simplifying control flow for better match
                    return var_v0;
                }
                var_s1 = func_01CDC(D_0BEF8, (s8 *) D_0AB70, arg5, arg6);
                if (var_s1 >= 0) {
                    var_s0 = D_0AB70;
                    var_s1 = 0;
                    if (*var_s0 != 0) {
                        do {
                            if ((func_02050(arg1, (s8 *) var_s0) > 0) && (func_01BF4(D_0B5F8, (s8 *) var_s0, 3) == 0) && (strcmp((s8 *) D_0B5F8, D_0C0F8) == 0) && (func_01BF4(&sp18, (s8 *) var_s0, 2) == 0)) {
                                var_s1 += 1;
                            }
                            var_s0 = func_01BA8((s8 *) var_s0);
                        } while (*var_s0 != 0);
                    }
                    if (var_s1 == 0) {
                        var_s1 = -8;
                    } else if (func_00000() != 0) {
                        if (func_08940(D_0BEF8, &sp18, &sp118) == NULL) {
                            var_s1 = -0xB;
                        } else {
                            var_s1 = func_08614(&sp118, arg1, arg4->unk20, arg4->unk24);
                            if (var_s1 >= 0) {
                                goto block_24;
                            }
                        }
                    } else {
block_24:
                        func_01560(&sp118, 0x100U, (s8 *) &sp18, ".tmp");
                        arg4->unk0 = D_0BEF8;
                        arg4->unk4 = &sp118;
                        if (arg1 == 0) {
                            var_v0_2 = 1;
                        } else {
                            var_v0_2 = 2;
                        }
                        arg4->unk14 = var_v0_2;
                        if (func_07C9C(arg4) != 0) {
                            var_s1 = -1;
                        } else {
                            func_013A0(&sp118, 0x100U, D_0BEF8, 0x3EF);
                            var_s0_2 = &(&sp118)[strlen(&sp118)];
                            if (var_s0_2 != &sp118) {
loop_31:
                                temp_v0 = var_s0_2->unk0;
                                if ((temp_v0 == 0x2F) || (temp_v0 == 0x5C)) {
                                    var_s0_2->unk1 = 0;
                                } else {
                                    var_s0_2 -= 1;
                                    if (var_s0_2 != &sp118) {
                                        goto loop_31;
                                    }
                                }
                            }
                            func_0141C(&sp118, 0x100U, (s8 *) &sp18, 0x3F6);
                            func_013A0((s8 *) &sp18, 0x100U, &sp118, 0x3F7);
                            func_0141C(&sp118, 0x100U, ".tmp", 0x3F8);
                            if (ioman_25(&sp118, (s8 *) &sp18) == -5) {
                                var_s1 = -0x12;
                            }
                        }
                    }
                }
                func_094B8(D_0AB70);
                if (var_s1 >= 0) {
                    func_03988(D_0BEF8, arg1, D_0C0F8);
                    if (arg3 != NULL) {
                        var_s1 = func_03060(D_0BEF8, arg1, D_0C0F8, arg3);
                    }
                }
                var_v0 = var_s1;
                if (strncmp(D_0BEF8, "pfs", 3U) == 0) {
                    var_v0 = var_s1;
                    if (ioman_27(D_0BEF8, 0) == -5) {
                        var_v0 = -0x12;
                    }
                }
                // Duplicate return node #43. Try simplifying control flow for better match
                return var_v0;
            }
        }
    }
    return var_v0;
}

/* 0x036ac, 732 bytes */
s32 func_036AC(s8 *arg0, s32 arg1, s8 *arg2, s8 *arg3, s8 *arg4, s32 arg5) {
    s32 var_s0;
    s32 var_s5;
    s32 var_v0;
    s8 var_v0_2;
    u16 *temp_v0;
    u16 *var_s0_2;
    u16 *var_s1;
    u8 temp_v0_2;
    u8 temp_v1;

    var_s5 = 0;
    D_0AB74 = NULL;
    var_v0 = func_01AE0(D_0BEF8, 0x100U, arg0);
    if ((var_v0 >= 0) && ((arg5 != 0) || (var_v0 = func_016E8(D_0BEF8), (var_v0 >= 0)))) {
        var_v0 = func_01750(arg1, D_0BEF8, D_0BFF8, 0x100U, arg2);
        if (var_v0 >= 0) {
            var_v0 = func_020B0(D_0BEF8, &D_0AB74);
            if (var_v0 <= 0) {
                if (var_v0 == 0) {
                    return -3;
                }
                // Duplicate return node #31. Try simplifying control flow for better match
                return var_v0;
            }
            temp_v0 = func_09470(var_v0);
            if (temp_v0 == NULL) {
                func_094B8(D_0AB74);
                return -2;
            }
            var_s0 = func_01CDC(D_0BEF8, (s8 *) D_0AB74, arg3, arg4);
            if (var_s0 >= 0) {
                var_s0_2 = D_0AB74;
                var_s1 = temp_v0;
                if (*var_s0_2 != 0) {
                    do {
                        if ((func_02050(arg1, (s8 *) var_s0_2) > 0) && (func_01BF4(D_0B5F8, (s8 *) var_s0_2, 3) == 0) && (strcmp((s8 *) D_0B5F8, D_0BFF8) == 0)) {
                            if (func_01BF4((u8 *) D_0B9F8, (s8 *) var_s0_2, 2) == 0) {
                                var_s5 = 1;
                            }
                            var_s0_2 = func_01BA8((s8 *) var_s0_2);
                            goto block_23;
                        }
loop_20:
                        temp_v1 = (u8) *var_s0_2;
                        if (*var_s0_2 == 0) {
                            var_v0_2 = *var_s0_2;
                            if (var_v0_2 == 0xA) {
                                goto block_22;
                            }
                        } else {
                            if ((s8) temp_v1 != 0xA) {
                                var_s0_2 += 1;
                                *var_s1 = temp_v1;
                                var_s1 += 1;
                                goto loop_20;
                            }
block_22:
                            temp_v0_2 = (u8) *var_s0_2;
                            var_s0_2 += 1;
                            *var_s1 = temp_v0_2;
                            var_s1 += 1;
block_23:
                            var_v0_2 = *var_s0_2;
                        }
                    } while (var_v0_2 != 0);
                }
                var_s0 = func_020F4(D_0BEF8, temp_v0, var_s1 - temp_v0);
                if ((var_s0 >= 0) && (var_s5 != 0)) {
                    var_s0 = func_02220(D_0BEF8, D_0B9F8);
                }
            }
            func_094B8(D_0AB74);
            func_094B8(temp_v0);
            var_v0 = var_s0;
            if (strncmp(D_0BEF8, "pfs", 3U) == 0) {
                var_v0 = var_s0;
                if (ioman_27(D_0BEF8, 0) == -5) {
                    var_v0 = -0x12;
                }
            }
            // Duplicate return node #31. Try simplifying control flow for better match
            return var_v0;
        }
    }
    return var_v0;
}

/* 0x03988, 708 bytes */
s32 func_03988(s8 *arg0, s32 arg1, s8 *arg2) {
    s32 var_fp;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_3;
    s8 var_v0_2;
    u16 *temp_v0;
    u16 *var_s0;
    u16 *var_s1;
    u16 *var_s2;
    u16 *var_s4;
    u32 temp_s0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v1;
    u8 temp_v1_2;

    var_fp = 0;
    var_v0 = func_01AE0(D_0BEF8, 0x100U, arg0);
    if (var_v0 >= 0) {
        var_v0 = func_01750(arg1, D_0BEF8, D_0BFF8, 0x100U, arg2);
        var_s4 = NULL;
        if (var_v0 >= 0) {
            D_0AB78 = NULL;
            var_v0 = func_020B0(D_0BEF8, &D_0AB78);
            var_s3 = -2;
            if (var_v0 <= 0) {
                if (var_v0 == 0) {
                    return -3;
                }
                // Duplicate return node #32. Try simplifying control flow for better match
                return var_v0;
            }
            temp_v0 = func_09470(var_v0);
            var_s2 = temp_v0;
            if (temp_v0 != NULL) {
                var_s4 = func_09470(var_v0);
                var_s1 = var_s4;
                if (var_s4 != NULL) {
                    var_s0 = D_0AB78;
                    var_s3 = 0;
                    if (*var_s0 != 0) {
                        do {
                            if ((func_02050(arg1, (s8 *) var_s0) > 0) && (func_01BF4(D_0B5F8, (s8 *) var_s0, 3) == 0)) {
                                if (strcmp((s8 *) D_0B5F8, D_0BFF8) != 0) {
                                    goto loop_22;
                                }
loop_15:
                                temp_v1 = (u8) *var_s0;
                                if (*var_s0 == 0) {
                                    var_v0_3 = (u32) var_s4 < (u32) var_s1;
                                    if (*var_s0 == 0xA) {
                                        goto block_17;
                                    }
                                } else {
                                    if ((s8) temp_v1 != 0xA) {
                                        var_s0 += 1;
                                        *var_s2 = temp_v1;
                                        var_s2 += 1;
                                        goto loop_15;
                                    }
block_17:
                                    temp_v0_2 = (u8) *var_s0;
                                    var_s0 += 1;
                                    *var_s2 = temp_v0_2;
                                    var_s2 += 1;
                                    var_v0_3 = (u32) var_s4 < (u32) var_s1;
                                }
                                var_s3 += 1;
                                if (var_v0_3 != 0) {
                                    var_fp = 1;
                                }
                                goto block_25;
                            }
loop_22:
                            temp_v1_2 = (u8) *var_s0;
                            if (*var_s0 == 0) {
                                var_v0_2 = *var_s0;
                                if (var_v0_2 == 0xA) {
                                    goto block_24;
                                }
                            } else {
                                if ((s8) temp_v1_2 != 0xA) {
                                    var_s0 += 1;
                                    *var_s1 = temp_v1_2;
                                    var_s1 += 1;
                                    goto loop_22;
                                }
block_24:
                                temp_v0_3 = (u8) *var_s0;
                                var_s0 += 1;
                                *var_s1 = temp_v0_3;
                                var_s1 += 1;
block_25:
                                var_v0_2 = *var_s0;
                            }
                        } while (var_v0_2 != 0);
                    }
                    if (var_fp != 0) {
                        temp_s0 = var_s1 - var_s4;
                        bcopy(var_s4, var_s2, temp_s0);
                        var_s3 = func_020F4(D_0BEF8, temp_v0, (var_s2 - temp_v0) + temp_s0);
                    }
                }
            }
            func_094B8(D_0AB78);
            func_094B8(temp_v0);
            func_094B8(var_s4);
            var_v0 = var_s3;
            if (strncmp(D_0BEF8, "pfs", 3U) == 0) {
                var_v0 = var_s3;
                if (ioman_27(D_0BEF8, 0) == -5) {
                    var_v0 = -0x12;
                }
            }
            // Duplicate return node #32. Try simplifying control flow for better match
            return var_v0;
        }
    }
    return var_v0;
}

/* 0x03c4c, 844 bytes */
s32 func_03C4C(s8 *arg0) {
    ? sp10;
    s8 sp50;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_v0;
    s32 var_v1;
    s8 *var_a3;
    s8 *var_a3_2;
    u8 var_a0;
    u8 var_a0_2;

    if (strncmp(arg0, "mc", 2U) == 0) {
        var_a3 = arg0;
        var_a0 = (u8) *var_a3;
        var_t0 = 0;
        if (*var_a3 != 0x3A) {
            do {
                var_a3 += 1;
                (&D_0BDF8)[var_t0] = (s8) var_a0;
                var_a0 = (u8) *var_a3;
                var_t0 += 1;
            } while (*var_a3 != 0x3A);
        }
        (&D_0BDF8)[var_t0] = (s8) (u8) *var_a3;
        *(&D_0BDF9 + var_t0) = 0;
        func_0141C(&D_0BDF8, 0x100U, "/BWNETCNF", 0x4AC);
        temp_v0 = func_090F0(&D_0BDF8);
        if (temp_v0 >= 0) {
loop_6:
loop_7:
            if (func_09138(temp_v0, &sp10) > 0) {
                if (strcmp(&sp50, &D_09A38) != 0) {
                    if (strcmp(&sp50, "..") != 0) {
                        func_014AC(D_0BEF8, 0x100U, &D_0BDF8, &sp50);
                        if (func_09180((u8 *) D_0BEF8) < 0) {
                            func_09284(temp_v0);
                            return -7;
                        }
                        goto loop_7;
                    }
                    goto loop_6;
                }
                goto loop_7;
            }
            func_09284(temp_v0);
            var_v0 = -7;
            if (io_rmdir(&D_0BDF8) >= 0) {
                goto block_13;
            }
            // Duplicate return node #37. Try simplifying control flow for better match
            return var_v0;
        }
block_13:
        return 0;
    }
    var_v0 = -0x11;
    if (strncmp(arg0, "pfs", 3U) == 0) {
        var_a3_2 = arg0;
        var_a0_2 = (u8) *var_a3_2;
        var_t0_2 = 0;
        if (*var_a3_2 != 0x3A) {
            do {
                var_a3_2 += 1;
                (&D_0BDF8)[var_t0_2] = (s8) var_a0_2;
                var_a0_2 = (u8) *var_a3_2;
                var_t0_2 += 1;
            } while (*var_a3_2 != 0x3A);
        }
        (&D_0BDF8)[var_t0_2] = (s8) (u8) *var_a3_2;
        *(&D_0BDF9 + var_t0_2) = 0;
        func_0141C(&D_0BDF8, 0x100U, "/etc/network", 0x4CA);
        temp_v0_2 = func_090F0(&D_0BDF8);
        if (temp_v0_2 < 0) {
            var_v1 = 0;
            if (temp_v0_2 == -5) {
                var_v1 = -0x12;
            }
            return var_v1;
        }
loop_23:
loop_24:
        temp_v0_3 = func_09138(temp_v0_2, &sp10);
        if (temp_v0_3 > 0) {
            if (strcmp(&sp50, &D_09A38) != 0) {
                if (strcmp(&sp50, "..") != 0) {
                    func_014AC(D_0BEF8, 0x100U, &D_0BDF8, &sp50);
                    temp_v0_4 = func_09180((u8 *) D_0BEF8);
                    if (temp_v0_4 < 0) {
                        func_09284(temp_v0_2);
                        var_v0 = -7;
                        if (temp_v0_4 == -5) {
                            return -0x12;
                        }
                        // Duplicate return node #37. Try simplifying control flow for better match
                        return var_v0;
                    }
                    goto loop_24;
                }
                goto loop_23;
            }
            goto loop_24;
        }
        if (temp_v0_3 == -5) {
            func_09284(temp_v0_2);
            return -0x12;
        }
        func_09284(temp_v0_2);
        temp_v0_5 = io_rmdir(&D_0BDF8);
        if (temp_v0_5 < 0) {
            var_v0 = -7;
            if (temp_v0_5 == -5) {
                return -0x12;
            }
            // Duplicate return node #37. Try simplifying control flow for better match
            return var_v0;
        }
        var_v0 = -0x12;
        if (ioman_27(&D_0BDF8, 0) != -5) {
            var_v0 = 0;
        }
        // Duplicate return node #37. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x03f98, 436 bytes */
s32 func_03F98(s8 *arg0, s32 arg1, s8 *arg2, void *arg3) {
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v0;
    s8 *temp_s0;
    u16 *var_s1;

    var_v0 = func_01AE0(D_0BEF8, 0x100U, arg0);
    if (var_v0 >= 0) {
        var_v0 = func_01750(arg1, D_0BEF8, D_0C0F8, 0x100U, arg2);
        if (var_v0 >= 0) {
            var_v0 = func_020B0(D_0BEF8, &D_0AB7C);
            if (var_v0 <= 0) {
                if (var_v0 == 0) {
                    return -3;
                }
                // Duplicate return node #19. Try simplifying control flow for better match
                return var_v0;
            }
            var_s1 = D_0AB7C;
            var_s0 = 0;
            if (*var_s1 != 0) {
                do {
                    if ((func_02050(arg1, (s8 *) var_s1) > 0) && (func_01BF4(D_0B5F8, (s8 *) var_s1, 3) == 0) && (strcmp((s8 *) D_0B5F8, D_0C0F8) == 0) && (func_01BF4(arg3 + 0x40, (s8 *) var_s1, 2) == 0)) {
                        var_s0 += 1;
                    }
                    var_s1 = func_01BA8((s8 *) var_s1);
                } while (*var_s1 != 0);
            }
            if (var_s0 == 0) {
                var_s0_2 = -8;
            } else {
                temp_s0 = arg3 + 0x440;
                if (func_08940(D_0BEF8, arg3 + 0x40, temp_s0) == NULL) {
                    var_s0_2 = -0xB;
                } else {
                    var_s0_2 = func_08614(temp_s0, arg1, arg3->unk20, arg3->unk24);
                }
            }
            func_094B8(D_0AB7C);
            var_v0 = var_s0_2;
            // Duplicate return node #19. Try simplifying control flow for better match
            return var_v0;
        }
    }
    return var_v0;
}

/* 0x04150, 120 bytes */
s32 func_04150(s8 **arg0, u32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_v0;
    u32 temp_v1;
    u32 temp_v1_2;

    temp_v1 = arg0->unkC;
    temp_v0 = (1 << arg2) - 1;
    if (temp_v1 != 0) {
        temp_s0 = (temp_v1 + temp_v0) & ~temp_v0;
        temp_v1_2 = temp_s0 + arg1;
        if (temp_v1_2 < (u32) arg0->unk10) {
            arg0->unkC = temp_v1_2;
            bzero((void *) temp_s0, arg1);
            return temp_s0;
        }
    }
    arg0->unk30 = (s32) (arg0->unk30 + 1);
    return 0;
}

/* 0x041c8, 912 bytes */
s8 *func_041C8(void *arg0, s8 *arg1) {
    s32 temp_v0_4;
    s32 var_s2;
    s32 var_s2_2;
    s8 *var_a0;
    u8 *var_s0;
    u8 *var_s3;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 temp_v1_4;
    u8 temp_v1_5;
    u8 temp_v1_6;
    u8 var_s1;
    u8 var_v1;
    void *var_v0;

    var_s3 = arg0 + 0x440;
    temp_v1 = arg1->unk0;
    var_s0 = arg1 + 1;
    if (temp_v1 != 0x22) {
        return arg1;
    }
    temp_v0 = arg1->unk1;
    if (temp_v0 != 0) {
        var_v0 = var_s3 - 0x440;
        if (temp_v0 != temp_v1) {
loop_4:
            if ((u32) (var_v0 - arg0) < 0x3FEU) {
                var_s1 = *var_s0;
                var_s0 += 1;
                if (var_s1 != 0x5C) {
                    if (((u32) (var_s1 - 0x81) < 0x1FU) || ((u32) (var_s1 - 0xE0) < 0x1DU)) {
                        temp_v1_2 = *var_s0;
                        if (((u32) ((temp_v1_2 - 0x40) & 0xFF) < 0xBDU) && (temp_v1_2 != 0x7F)) {
                            *var_s3 = var_s1;
                            var_s3 += 1;
                            var_s1 = *var_s0;
                            var_s0 += 1;
                        }
                    }
                    goto block_38;
                }
                temp_v0_2 = *var_s0;
                if (temp_v0_2 != 0) {
                    var_s1 = 0;
                    if ((u32) (temp_v0_2 - 0x30) < 8U) {
                        var_s2 = 0;
loop_14:
                        var_s2 += 1;
                        if ((u32) (*var_s0 - 0x30) < 8U) {
                            temp_v0_3 = *var_s0;
                            var_s0 += 1;
                            var_s1 = ((var_s1 * 8) + temp_v0_3) - 0x30;
                            if (var_s2 < 3) {
                                goto loop_14;
                            }
                        }
                        goto block_38;
                    }
                    temp_v1_3 = *var_s0;
                    if ((temp_v1_3 == 0x78) || (temp_v1_3 == 0x58)) {
                        var_s0 += 1;
                        var_s1 = 0;
                        if (look_ctype_table((s8) *var_s0) & 0x44) {
                            var_s2_2 = 0;
loop_21:
                            if (look_ctype_table((s8) *var_s0) & 0x44) {
                                if (look_ctype_table((s8) *var_s0) & 4) {
                                    temp_v1_4 = *var_s0;
                                    var_s0 += 1;
                                    var_s1 = ((var_s1 * 0x10) + temp_v1_4) - 0x30;
                                } else {
                                    temp_v0_4 = var_s1 * 0x10;
                                    if (look_ctype_table((s8) *var_s0) & 2) {
                                        temp_v1_5 = *var_s0;
                                        var_s0 += 1;
                                        var_s1 = (temp_v0_4 + temp_v1_5) - 0x57;
                                    } else {
                                        temp_v1_6 = *var_s0;
                                        var_s0 += 1;
                                        var_s1 = (temp_v0_4 + temp_v1_6) - 0x37;
                                    }
                                }
                                var_s2_2 += 1;
                                if (var_s2_2 < 2) {
                                    goto loop_21;
                                }
                            }
                            goto block_38;
                        }
                        printf("netcnf: \"%s\" line %d: ", arg0->unk38, arg0->unk3C);
                        var_a0 = "missing hexa-decimal(%s)";
                        goto block_48;
                    }
                    var_s1 = *var_s0;
                    var_s0 += 1;
                    switch (var_s1) {
                    case 0x61:
                        var_s1 = 7;
                        break;
                    case 0x62:
                        var_s1 = 8;
                        break;
                    case 0x74:
                        var_s1 = 9;
                        break;
                    case 0x6E:
                        var_s1 = 0xA;
                        break;
                    case 0x76:
                        var_s1 = 0xB;
                        break;
                    case 0x66:
                        var_s1 = 0xC;
                        break;
                    case 0x72:
                        var_s1 = 0xD;
                        break;
                    }
block_38:
                    *var_s3 = var_s1;
                    var_v1 = *var_s0;
                    var_s3 += 1;
                    if (var_v1 != 0) {
                        var_v0 = var_s3 - 0x440;
                        if (var_v1 == 0x22) {
                            goto block_40;
                        }
                        goto loop_4;
                    }
                    goto block_41;
                }
                printf("netcnf: \"%s\" line %d: ", arg0->unk38, arg0->unk3C);
                var_a0 = "invalid escape (%s)";
                goto block_48;
            }
            goto block_40;
        }
        goto block_43;
    }
block_40:
    var_v1 = *var_s0;
block_41:
    if (var_v1 != 0x22) {
        printf("netcnf: \"%s\" line %d: ", arg0->unk38, arg0->unk3C);
        var_a0 = "invalid quote (%s)";
        goto block_48;
    }
block_43:
    if (var_s0->unk1 == 0) {
        *var_s3 = 0;
        return arg0 + 0x440;
    }
    printf("netcnf: \"%s\" line %d: ", arg0->unk38, arg0->unk3C);
    var_a0 = D_09AB0;
block_48:
    printf(var_a0, arg1);
    printf(&D_09A7C);
    arg0->unk34 = (s32) (arg0->unk34 + 1);
    return NULL;
}

/* 0x04558, 100 bytes */
s32 func_04558(s8 **arg0, s8 *arg1) {
    s32 temp_v0;

    temp_v0 = func_04150(arg0, strlen(arg1) + 1, 0);
    if (temp_v0 != 0) {
        strcpy((s8 *) temp_v0, arg1);
        return temp_v0;
    }
    return 0;
}

/* 0x045bc, 64 bytes */
s32 func_045BC(s8 **arg0) {
    s8 *temp_v0;

    temp_v0 = func_041C8();
    if (temp_v0 != NULL) {
        return func_04558(arg0, temp_v0);
    }
    return 0;
}

/* 0x045fc, 300 bytes */
s32 func_045FC(s8 **arg0, s8 *arg1, s32 *arg2) {
    s32 var_a1;
    s32 var_a3;
    s32 var_v1;
    s8 *var_a0;
    u8 temp_v1;

    var_a0 = arg1;
    var_a3 = 0xA;
    if ((var_a0->unk0 == 0x30) && (var_a0->unk1 != 0)) {
        var_a0 += 1;
        var_a3 = 8;
        if (*var_a0 == 0x78) {
            var_a0 += 1;
            var_a3 = 0x10;
        }
    }
    var_a1 = 0;
    if (*var_a0 == 0) {
        goto block_5;
    }
loop_6:
    temp_v1 = *var_a0;
    if ((u32) (temp_v1 - 0x30) < 0xAU) {
        var_v1 = (s8) temp_v1 - 0x30;
        goto block_10;
    }
    if ((u32) (temp_v1 - 0x61) < 6U) {
        var_v1 = (s8) temp_v1 - 0x57;
block_10:
        if (var_v1 < var_a3) {
            var_a0 += 1;
            var_a1 = (var_a1 * var_a3) + var_v1;
            if (*var_a0 == 0) {
                *arg2 = var_a1;
                return 0;
            }
            goto loop_6;
        }
        goto block_5;
    }
block_5:
    printf("netcnf: \"%s\" line %d: ", arg0->unk38, arg0->unk3C, var_a3);
    printf("invalid digit (%s)", arg1);
    printf(&D_09A7C);
    arg0->unk34 = (s32) (arg0->unk34 + 1);
    return -1;
}

/* 0x04728, 148 bytes */
s32 func_04728(s8 **arg0, s8 *arg1, void *arg2) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = sceNetCnfName2Address(arg2);
    var_v0 = 0;
    if (temp_v0 < 0) {
        printf("netcnf: \"%s\" line %d: ", arg0->unk38, arg0->unk3C);
        printf("sceNetCnfName2Address(%s) -> %d\n", arg1, temp_v0);
        printf(&D_09A7C);
        var_v0 = -1;
        arg0->unk34 = (s32) (arg0->unk34 + 1);
    }
    return var_v0;
}

/* 0x047bc, 448 bytes */
s32 func_047BC(s8 **arg0, s32 arg1, s8 **arg2, s32 *arg3) {
    s32 sp10;
    s32 var_s0;
    s32 var_s2;
    s32 var_v0;
    s8 **var_s1;

    var_s2 = arg1;
    var_s1 = arg2;
    var_s0 = 0;
    if (var_s2 > 0) {
loop_1:
        if (strcmp("phase", *var_s1) == 0) {
            var_s0 |= 1;
            goto block_21;
        }
        if (strcmp("cp", *var_s1) == 0) {
            var_s0 |= 2;
            goto block_21;
        }
        if (strcmp("auth", *var_s1) == 0) {
            var_s0 |= 4;
            goto block_21;
        }
        if (strcmp("chat", *var_s1) == 0) {
            var_s0 |= 8;
            goto block_21;
        }
        if (strcmp("private", *var_s1) == 0) {
            var_s0 |= 0x10;
            goto block_21;
        }
        if (strcmp("dll", *var_s1) == 0) {
            var_s0 |= 0x20;
            goto block_21;
        }
        if (strcmp("dump", *var_s1) == 0) {
            var_s0 |= 0x40;
            goto block_21;
        }
        var_v0 = 0x10000;
        if (strcmp("timer", *var_s1) != 0) {
            if (strcmp("event", *var_s1) != 0) {
                var_s2 -= 1;
                if (func_045FC(arg0, *var_s1, &sp10) != 0) {
                    return -1;
                }
                goto block_22;
            }
            var_v0 = 0x20000;
            goto block_20;
        }
block_20:
        var_s0 |= var_v0;
block_21:
        var_s2 -= 1;
block_22:
        var_s1 += 4;
        if (var_s2 <= 0) {
            goto block_23;
        }
        goto loop_1;
    }
block_23:
    *arg3 = var_s0;
    return 0;
}

/* 0x0497c, 236 bytes */
s32 func_0497C(s8 **arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    s32 *var_v0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;

    temp_v0 = func_04150((s8 **)0x28, 2U);
    if ((temp_v0 == 0) || (temp_v0_2 = func_045BC(arg0, arg1), temp_v0->unk8 = temp_v0_2, (temp_v0_2 == 0)) || (temp_v0_3 = func_045BC(arg0, arg2), temp_v0->unkC = temp_v0_3, (temp_v0_3 == 0)) || ((arg3 != NULL) && (*arg3 != 0) && (temp_v0_4 = func_045BC(arg0, arg3), temp_v0->unk10 = temp_v0_4, (temp_v0_4 == 0)))) {
        return -1;
    }
    var_v0 = arg0->unk18->unk4;
    temp_v0->unk4 = var_v0;
    if (var_v0 == NULL) {
        var_v0 = arg0->unk18;
    }
    *var_v0 = temp_v0;
    temp_v0->unk0 = 0;
    arg0->unk18->unk4 = (s32 *) temp_v0;
    return 0;
}

/* 0x04a68, 244 bytes */
s32 func_04A68(s8 **arg0, void *arg1, s32 arg2, s8 **arg3) {
    s32 *temp_v0_2;
    s32 temp_v0;
    s32 var_s1;

    if ((arg2 < 3) || ((var_s1 = 1, (strcmp("add", arg3->unk4) != 0)) && (var_s1 = 2, (strcmp("del", arg3->unk4) != 0)))) {
        return 0;
    }
    temp_v0 = func_04150(arg0, 0x20U, 2);
    if ((temp_v0 == 0) || (temp_v0->unk8 = var_s1, (func_04728(arg0, arg3->unk8, temp_v0 + 0xC) != 0))) {
        return -1;
    }
    temp_v0_2 = arg1->unk154;
    temp_v0->unk4 = temp_v0_2;
    if (temp_v0_2 != NULL) {
        *temp_v0_2 = temp_v0;
    } else {
        arg1->unk150 = temp_v0;
    }
    temp_v0->unk0 = 0;
    arg1->unk154 = (s32 *) temp_v0;
    return 0;
}

/* 0x04b5c, 628 bytes */
s32 func_04B5C(s8 **arg0, void *arg1, s32 arg2, s8 **arg3) {
    s32 *temp_v0_2;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_v0;
    s32 var_v0_2;
    s8 **var_s0_2;
    s8 **var_s1;
    s8 **var_s1_2;
    void *temp_s2;

    if (arg2 >= 3) {
        var_s0 = 3;
        if (strcmp("add", arg3->unk4) != 0) {
            var_v0 = 0;
            if (strcmp("del", arg3->unk4) == 0) {
                var_s0 = 4;
                goto block_4;
            }
            // Duplicate return node #30. Try simplifying control flow for better match
            return var_v0;
        }
block_4:
        temp_v0 = func_04150(arg0, 0x60U, 2);
        var_s3 = arg2 - 2;
        if (temp_v0 != 0) {
            var_s1 = arg3 + 8;
            temp_v0->unk8 = var_s0;
            temp_s2 = temp_v0 + 0xC;
            if (strcmp("-net", arg3->unk8) == 0) {
                var_s3 -= 1;
                var_s1 += 4;
                var_v0_2 = temp_s2->unk3C & ~2;
                goto block_9;
            }
            if (strcmp("-host", arg3->unk8) == 0) {
                var_s3 -= 1;
                var_s1 += 4;
                var_v0_2 = temp_s2->unk3C | 2;
block_9:
                temp_s2->unk3C = var_v0_2;
            }
            if (var_s3 <= 0) {
                goto block_11;
            }
            var_v0 = -1;
            if (func_04728(arg0, NULL, temp_s2) == 0) {
                var_v0 = -1;
                if (func_04728(arg0, NULL, temp_s2 + 0x14) == 0) {
                    var_v0 = -1;
                    if ((func_04728(arg0, NULL, temp_s2 + 0x28) == 0) && ((strcmp("default", *var_s1) == 0) || (var_v0 = -1, (func_04728(arg0, *var_s1, temp_s2) == 0)))) {
                        var_s3_2 = var_s3 - 1;
                        var_s1_2 = var_s1 + 4;
                        if (var_s3_2 >= 2) {
                            var_s0_2 = var_s1_2 + 4;
loop_19:
                            if (strcmp("gw", *var_s1_2) == 0) {
                                var_v0 = -1;
                                if (func_04728(arg0, *var_s0_2, temp_s2 + 0x14) == 0) {
                                    temp_s2->unk3C = (s32) (temp_s2->unk3C | 4);
                                    goto block_24;
                                }
                            } else if ((strcmp("netmask", *var_s1_2) != 0) || (var_v0 = -1, (func_04728(arg0, *var_s0_2, temp_s2 + 0x28) == 0))) {
block_24:
                                var_s3_2 -= 2;
                                var_s0_2 += 8;
                                var_s1_2 += 8;
                                if (var_s3_2 < 2) {
                                    goto block_25;
                                }
                                goto loop_19;
                            }
                        } else {
block_25:
                            temp_v0_2 = arg1->unk154;
                            temp_v0->unk4 = temp_v0_2;
                            if (temp_v0_2 != NULL) {
                                *temp_v0_2 = temp_v0;
                            } else {
                                arg1->unk150 = temp_v0;
                            }
                            var_v0 = 0;
                            temp_v0->unk0 = 0;
                            arg1->unk154 = (s32 *) temp_v0;
                        }
                    }
                }
            }
            return var_v0;
        }
        return -1;
    }
block_11:
    return 0;
}

/* 0x04dd0, 148 bytes */
void func_04DD0(void *arg0) {
    s8 **var_a1;
    s8 **var_a2;
    s8 *temp_v1;

    var_a2 = D_0ABD4;
    if (D_0ABD4[2] != NULL) {
        var_a1 = &D_0ABD4[2];
        do {
            temp_v1 = *var_a2 - 0x31;
            switch ((s32) temp_v1) {
            case 0:
            case 49:
            case 50:
                *(arg0 + var_a1->unk-4) = 0xFF;
                break;
            case 3:
            case 19:
            case 27:
            case 31:
            case 35:
                *(arg0 + var_a1->unk-4) = -1;
                break;
            }
            var_a1 += 0xC;
            var_a2 += 0xC;
        } while (*var_a1 != NULL);
    }
}

/* 0x04e64, 332 bytes */
s32 func_04E64(s8 **arg0, void *arg1) {
    s32 *temp_v0_2;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s8 **var_s2;
    s8 **var_s3;
    s8 *temp_a0;
    s8 *temp_a0_2;
    s8 *temp_s2;
    u32 temp_a2;
    void *var_s2_2;

    var_s1 = 0;
    var_s0 = 0;
    if (arg0->unk840 > 0) {
        var_s2 = arg0;
        do {
            temp_a0 = var_s2->unk844;
            var_s2 += 4;
            var_s0 += 1;
            var_s1 = var_s1 + 3 + strlen(temp_a0);
        } while (var_s0 < arg0->unk840);
    }
    temp_v0 = func_04150(arg0, var_s1 + 8, 2);
    var_s2_2 = temp_v0 + 8;
    if (temp_v0 == 0) {
        return -1;
    }
    var_s0_2 = 0;
    if (arg0->unk840 > 0) {
        var_s3 = arg0;
        do {
            temp_a2 = strlen(var_s3->unk844);
            temp_s2 = var_s2_2 + temp_a2;
            temp_a0_2 = var_s3->unk844;
            var_s3 += 4;
            bcopy(temp_a0_2, var_s2_2, temp_a2);
            *temp_s2 = (var_s0_2 < (arg0->unk840 - 1)) << 5;
            var_s0_2 += 1;
            var_s2_2 = temp_s2 + 1;
        } while (var_s0_2 < arg0->unk840);
    }
    temp_v0_2 = arg1->unk4;
    temp_v0->unk4 = temp_v0_2;
    if (temp_v0_2 != NULL) {
        *temp_v0_2 = temp_v0;
    } else {
        arg1->unk0 = temp_v0;
    }
    temp_v0->unk0 = 0;
    arg1->unk4 = (s32 *) temp_v0;
    return 0;
}

/* 0x04fb0, 1948 bytes */
s32 func_04FB0(s8 **arg0, s8 **arg1, void *arg2, void *arg3) {
    s32 sp10;
    s32 temp_v0_2;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s8 **var_s0;
    s8 **var_s4;
    s8 *temp_v0;
    s8 *var_s2;
    s8 temp_s0;
    s8 temp_s0_2;
    s8 temp_s0_3;
    u8 var_v1;

    var_s4 = arg1;
    var_s2 = arg0->unk844;
    if (*var_s2 == 0x2D) {
        var_s2 += 1;
        var_s3 = 1;
    } else {
        var_s3 = 0;
    }
    if (*var_s2 != 0) {
        var_s0 = var_s4 + 8;
        if (var_s4->unk8 != 0) {
loop_5:
            if (strcmp(var_s2, *var_s0) != 0) {
                var_s0 += 0xC;
                var_s4 += 0xC;
                if (*var_s0 != NULL) {
                    goto loop_5;
                }
            }
            if (var_s4->unk8 == 0) {
                goto block_8;
            }
            temp_v0 = var_s4->unk0;
            switch (temp_v0) {
            case 0x4D:
                if (var_s3 == 0) {
                    if ((arg0->unk840 >= 2) && (func_045FC(arg0, arg0->unk848, &sp10) == 0)) {
                        *(arg2 + var_s4->unk4) = (u16) sp10;
                        goto block_15;
                    }
block_87:
                    printf("netcnf: \"%s\" line %d: ", arg0->unk38, arg0->unk3C);
                    printf("ac=%d", arg0->unk840);
                    printf(&D_09A7C);
                    arg0->unk34 = (s32) (arg0->unk34 + 1);
                    return -1;
                }
block_15:
                temp_s0 = var_s3 == 0;
                if (strcmp("want.mru", arg0->unk844) == 0) {
                    arg2->unkA9 = temp_s0;
                } else {
                    arg2->unkF5 = temp_s0;
                }
block_102:
                // Duplicate return node #103. Try simplifying control flow for better match
                return 0;
            case 0x43:
                if (var_s3 == 0) {
                    if ((arg0->unk840 >= 2) && (func_045FC(arg0, arg0->unk848, &sp10) == 0)) {
                        *(arg2 + var_s4->unk4) = sp10;
                        goto block_22;
                    }
                    goto block_87;
                }
block_22:
                temp_s0_2 = var_s3 == 0;
                if (strcmp("want.accm", arg0->unk844) == 0) {
                    arg2->unkAA = temp_s0_2;
                } else {
                    arg2->unkF6 = temp_s0_2;
                }
                goto block_102;
            case 0x41:
                if (var_s3 == 0) {
                    if (arg0->unk840 >= 2) {
                        if (strcmp("any", arg0->unk848) == 0) {
                            sp10 = 0;
                            goto block_37;
                        }
                        var_v0 = 1;
                        if (strcmp("pap", arg0->unk848) != 0) {
                            var_v0 = 2;
                            if (strcmp("chap", arg0->unk848) != 0) {
                                var_v0 = 3;
                                if (strcmp("pap/chap", arg0->unk848) != 0) {
                                    if (strcmp("chap/pap", arg0->unk848) != 0) {
                                        if (func_045FC(arg0, arg0->unk848, &sp10) != 0) {
                                            return -1;
                                        }
                                        goto block_37;
                                    }
                                    var_v0 = 4;
                                    goto block_36;
                                }
                            }
                        }
block_36:
                        sp10 = var_v0;
block_37:
                        *(arg2 + var_s4->unk4) = (u8) sp10;
                        goto block_38;
                    }
                    goto block_87;
                }
block_38:
                temp_s0_3 = var_s3 == 0;
                if (strcmp("want.auth", arg0->unk844) == 0) {
                    arg2->unkAB = temp_s0_3;
                } else {
                    arg2->unkF7 = temp_s0_3;
                }
                goto block_102;
            case 0x44:
                var_v0_2 = -1;
                if (var_s3 == 0) {
                    if (arg0->unk840 >= 2) {
                        if (strcmp("tone", arg0->unk848) == 0) {
block_44:
                            sp10 = 0;
                            goto block_100;
                        }
                        var_v0_2 = 1;
                        if (strcmp("pulse", arg0->unk848) != 0) {
                            if (strcmp("any", arg0->unk848) == 0) {
                                var_v0_2 = 2;
                                goto block_99;
                            }
block_95:
                            var_v0_3 = func_045FC(arg0, arg0->unk848, &sp10);
block_96:
                            if (var_v0_3 != 0) {
                                return -1;
                            }
                            goto block_100;
                        }
                        goto block_99;
                    }
                    goto block_87;
                }
block_99:
                sp10 = var_v0_2;
block_100:
                *(arg2 + var_s4->unk4) = sp10;
                goto block_102;
            case 0x54:
                var_v0_2 = -1;
                if (var_s3 == 0) {
                    if (arg0->unk840 >= 2) {
                        if (strcmp("any", arg0->unk848) != 0) {
                            var_v0_2 = 1;
                            if (strcmp("eth", arg0->unk848) != 0) {
                                var_v0_2 = 2;
                                if (strcmp("ppp", arg0->unk848) != 0) {
                                    if (strcmp("nic", arg0->unk848) == 0) {
                                        var_v0_2 = 3;
                                        goto block_99;
                                    }
                                    goto block_95;
                                }
                            }
                            goto block_99;
                        }
                        goto block_44;
                    }
                    goto block_87;
                }
                goto block_99;
            case 0x62:
                var_v1 = var_s3 == 0;
block_84:
                *(arg2 + var_s4->unk4) = var_v1;
                goto block_102;
            case 0x34:
                var_v0_2 = -1;
                if (var_s3 == 0) {
                    if (arg0->unk840 >= 2) {
                        if (func_045FC(arg0, arg0->unk848, &sp10) != 0) {
                            goto block_87;
                        }
                        goto block_100;
                    }
                    goto block_87;
                }
                goto block_99;
            case 0x31:
                var_v0_4 = 0xFF;
                if (var_s3 == 0) {
                    if (arg0->unk840 >= 2) {
                        if (func_045FC(arg0, arg0->unk848, &sp10) != 0) {
                            goto block_87;
                        }
                        goto block_83;
                    }
                    goto block_87;
                }
block_82:
                sp10 = var_v0_4;
block_83:
                var_v1 = (u8) sp10;
                goto block_84;
            case 0x70:
                if (var_s3 != 0) {
                    *(arg2 + var_s4->unk4) = 0;
                    goto block_102;
                }
                if (arg0->unk840 >= 2) {
                    temp_v0_2 = func_045BC(arg0, (u8 *) arg0->unk848);
                    *(arg2 + var_s4->unk4) = temp_v0_2;
                    if (temp_v0_2 == 0) {
                        return -1;
                    }
                    goto block_102;
                }
                goto block_87;
            case 0x4C:
                var_v0_2 = -1;
                if (var_s3 == 0) {
                    var_v0_3 = func_047BC(arg0, arg0->unk840 - 1, arg0 + 0x848, &sp10);
                    goto block_96;
                }
                goto block_99;
            case 0x63:
                var_v0_4 = 0xFF;
                if (var_s3 == 0) {
                    if (arg0->unk840 >= 2) {
                        if (strcmp("no", arg0->unk848) == 0) {
                            sp10 = 0;
                            goto block_83;
                        }
                        var_v0_4 = 5;
                        if (strcmp("md5", arg0->unk848) != 0) {
                            var_v0_4 = 0x80;
                            if (strcmp("ms", arg0->unk848) != 0) {
                                var_v0_4 = 0x80;
                                if (strcmp("ms-v1", arg0->unk848) != 0) {
                                    if (strcmp("ms-v2", arg0->unk848) != 0) {
                                        if (func_045FC(arg0, arg0->unk848, &sp10) != 0) {
                                            return -1;
                                        }
                                        goto block_83;
                                    }
                                    var_v0_4 = 0x81;
                                    goto block_82;
                                }
                            }
                        }
                        goto block_82;
                    }
                    goto block_87;
                }
                goto block_82;
            case 0x50:
                var_v0_2 = -1;
                if (var_s3 == 0) {
                    if (arg0->unk840 < 2) {
                        goto block_87;
                    }
                    var_v0_2 = 1;
                    if (strcmp("auto", arg0->unk848) != 0) {
                        var_v0_2 = 2;
                        if (strcmp("10", arg0->unk848) != 0) {
                            var_v0_2 = 3;
                            if (strcmp("10_fd", arg0->unk848) != 0) {
                                var_v0_2 = 4;
                                if (strcmp("10_fd_pause", arg0->unk848) != 0) {
                                    var_v0_2 = 5;
                                    if (strcmp("tx", arg0->unk848) != 0) {
                                        var_v0_2 = 6;
                                        if (strcmp("tx_fd", arg0->unk848) != 0) {
                                            if (strcmp("tx_fd_pause", arg0->unk848) != 0) {
                                                goto block_95;
                                            }
                                            var_v0_2 = 7;
                                            goto block_99;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    goto block_99;
                }
                goto block_99;
            default:
                return printf("netcnf: internal load err (%d, type=%c)\n", 0x25E, var_s4->unk0);
            }
        } else {
block_8:
            return func_04E64(arg0, arg3);
        }
    } else {
        return 0;
    }
}

/* 0x0574c, 388 bytes */
s32 func_0574C(s8 **arg0) {
    s32 temp_v1;
    s32 var_s2;
    s8 *var_s0;
    u8 *var_a3;
    void *temp_a2;

    var_s0 = arg0->unk844;
    var_s2 = 0;
    if (*var_s0 == 0x2D) {
        var_s0 += 1;
        var_s2 = 1;
    }
    if (strcmp("interface", var_s0) == 0) {
        if (var_s2 == 0) {
            temp_v1 = arg0->unk840;
            if (temp_v1 < 3) {
                printf("netcnf: \"%s\" line %d: ", arg0->unk38, arg0->unk3C);
                printf("ac=%d", arg0->unk840);
                printf(&D_09A7C);
                arg0->unk34 = (s32) (arg0->unk34 + 1);
                return -1;
            }
            var_a3 = NULL;
            if (temp_v1 >= 4) {
                var_a3 = arg0->unk850;
            }
            if (func_0497C(arg0, arg0->unk848, arg0->unk84C, var_a3) != 0) {
                return -1;
            }
            goto block_13;
        }
        // Duplicate return node #14. Try simplifying control flow for better match
        return 0;
    }
    if (strcmp("zero_prefix", var_s0) != 0) {
        temp_a2 = arg0->unk18;
        return func_04FB0(arg0, D_0AB80, temp_a2, temp_a2 + 0x24);
    }
    printf("netcnf: \"%s\" line %d: ", arg0->unk38, arg0->unk3C);
    printf("obsoleted keyword (%s)", var_s0);
    printf(&D_09A7C);
    arg0->unk34 = (s32) (arg0->unk34 + 1);
block_13:
    return 0;
}

/* 0x058d0, 552 bytes */
s32 func_058D0(s8 **arg0, void *arg1) {
    s32 temp_v0;
    s32 var_s0_2;
    s32 var_s2;
    s32 var_v0;
    s8 *var_s0;
    s8 temp_a0;

    var_s0 = arg0->unk844;
    if (*var_s0 == 0x2D) {
        var_s0 += 1;
        var_s2 = 1;
    } else {
        var_s2 = 0;
    }
    if (strncmp("phone_number", var_s0, 0xCU) == 0) {
        temp_a0 = var_s0->unkC;
        if (temp_a0 == 0) {
            var_s0_2 = 0;
            goto block_9;
        }
        var_v0 = 0;
        if (look_ctype_table(temp_a0) & 4) {
            var_v0 = 0;
            if (var_s0->unkD == 0) {
                var_s0_2 = var_s0->unkC - 0x30;
block_9:
                if (var_s2 != 0) {
                    (arg1 + (var_s0_2 * 4))->unk38 = 0;
                    goto block_24;
                }
                var_v0 = 0;
                if (arg0->unk840 >= 2) {
                    temp_v0 = func_045BC(arg0, arg0->unk848);
                    var_v0 = -1;
                    (arg1 + (var_s0_2 * 4))->unk38 = temp_v0;
                    if (temp_v0 != 0) {
                        return 0;
                    }
                }
                // Duplicate return node #25. Try simplifying control flow for better match
                return var_v0;
            }
        }
        // Duplicate return node #25. Try simplifying control flow for better match
        return var_v0;
    }
    if (strcmp("nameserver", var_s0) == 0) {
        var_v0 = 0;
        if (var_s2 == 0) {
            return func_04A68(arg0, arg1, arg0->unk840, arg0 + 0x844);
        }
        // Duplicate return node #25. Try simplifying control flow for better match
        return var_v0;
    }
    if (strcmp("route", var_s0) == 0) {
        var_v0 = 0;
        if (var_s2 == 0) {
            return func_04B5C(arg0, arg1, arg0->unk840, arg0 + 0x844);
        }
        // Duplicate return node #25. Try simplifying control flow for better match
        return var_v0;
    }
    if ((strcmp("zero_prefix", var_s0) != 0) && (strcmp("dial_cnf", var_s0) != 0)) {
        return func_04FB0(arg0, D_0ABD4, arg1, arg1 + 0x158);
    }
    printf("netcnf: \"%s\" line %d: ", arg0->unk38, arg0->unk3C);
    printf("obsoleted keyword (%s)", var_s0);
    printf(&D_09A7C);
    arg0->unk34 = (s32) (arg0->unk34 + 1);
block_24:
    var_v0 = 0;
    return var_v0;
}

/* 0x05af8, 284 bytes */
s32 func_05AF8(s8 **arg0, void *arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s1;
    s8 *var_a1;

    var_a1 = arg0->unk844;
    var_s1 = 0;
    if (*var_a1 == 0x2D) {
        var_a1 += 1;
        var_s1 = 1;
    }
    if (strcmp("dialing_type_string", var_a1) == 0) {
        if ((var_s1 == 0) && (arg0->unk840 >= 2)) {
            temp_v0 = func_045BC(arg0, arg0->unk848);
            arg1->unk0 = temp_v0;
            if (temp_v0 != 0) {
                if (arg0->unk840 >= 3) {
                    temp_v0_2 = func_045BC(arg0, arg0->unk84C);
                    arg1->unk4 = temp_v0_2;
                    if (temp_v0_2 == 0) {
                        goto block_8;
                    }
                    if (arg0->unk840 >= 4) {
                        temp_v0_3 = func_045BC(arg0, arg0->unk850);
                        arg1->unk8 = temp_v0_3;
                        if (temp_v0_3 == 0) {
                            return -1;
                        }
                        // Duplicate return node #14. Try simplifying control flow for better match
                        return 0;
                    }
                    // Duplicate return node #14. Try simplifying control flow for better match
                    return 0;
                }
                // Duplicate return node #14. Try simplifying control flow for better match
                return 0;
            }
block_8:
            return -1;
        }
        return 0;
    }
    return func_04FB0(arg0, D_0AF58, arg1, arg1 + 0x1C);
}

/* 0x05c14, 612 bytes */
s32 func_05C14(s8 **arg0, u32 arg1, s32 (*arg2)(s8 **, s32), s32 arg3) {
    s32 temp_v1_2;
    s32 var_s1;
    u32 temp_v1;
    u32 var_s0;
    u8 *var_s0_2;
    u8 var_a0;
    u8 var_v0;

    var_s0 = arg1;
    temp_v1 = arg0 + 0x40;
    if (temp_v1 < var_s0) {
loop_1:
        if ((u8) var_s0->unk-1 < 0x21U) {
            var_s0 -= 1;
            if (temp_v1 < var_s0) {
                goto loop_1;
            }
        }
    }
    *var_s0 = 0;
    var_s0_2 = arg0 + 0x40;
    if (arg0->unk40 != 0) {
loop_4:
        if (look_ctype_table((s8) *var_s0_2) & 8) {
            var_s0_2 += 1;
            if (*var_s0_2 != 0) {
                goto loop_4;
            }
        }
    }
    arg0->unk840 = 0;
    var_a0 = *var_s0_2;
    if (var_a0 != 0) {
loop_8:
        temp_v1_2 = arg0->unk840;
        if ((temp_v1_2 < 0xA) && (var_a0 != 0x23)) {
            (arg0 + (temp_v1_2 * 4))->unk844 = var_s0_2;
            var_v0 = *var_s0_2;
            var_s1 = 0;
            if (var_v0 != 0) {
                if (var_v0 != 0x23) {
loop_12:
                    if (!(look_ctype_table((s8) *var_s0_2) & 8)) {
                        var_v0 = *var_s0_2;
loop_14:
                        if (var_v0 == 0x5C) {
                            if (var_s0_2->unk1 != 0) {
                                var_s0_2 += 1;
                            }
                        } else if (var_s1 != 0) {
                            if (var_v0 == 0x22) {
                                var_s1 = 0;
                            }
                        } else if (var_v0 == 0x22) {
                            var_s1 = 1;
                        }
                        var_s0_2 += 1;
                        var_v0 = *var_s0_2;
                        if (var_v0 != 0) {
                            if (var_s1 == 0) {
                                if (var_v0 == 0x23) {
                                    goto block_25;
                                }
                                goto loop_12;
                            }
                            goto loop_14;
                        }
                    } else {
block_25:
                        var_v0 = *var_s0_2;
                    }
                    goto block_26;
                }
                goto block_27;
            }
block_26:
            if (var_v0 == 0x23) {
block_27:
                *var_s0_2 = 0;
            } else {
                if (var_v0 != 0) {
                    *var_s0_2 = 0;
loop_31:
                    var_s0_2 += 1;
                    if (*var_s0_2 != 0) {
                        if (look_ctype_table((s8) *var_s0_2) & 8) {
                            goto loop_31;
                        }
                    }
                }
                arg0->unk840 = (s32) (arg0->unk840 + 1);
                var_a0 = *var_s0_2;
                if (var_a0 != 0) {
                    goto loop_8;
                }
            }
        }
    }
    *var_s0_2 = 0;
    if (arg0->unk840 > 0) {
        return arg2(arg0, arg3);
    }
    return 0;
}

/* 0x05e78, 108 bytes */
void func_05E78(s8 **arg0, s8 *arg1, u16 **arg2, s32 arg3) {
    s32 var_v0;

    if ((arg3 != 0) && (arg0->unk24 == 0)) {
        var_v0 = func_00DA8(arg1, arg2);
    } else {
        var_v0 = func_01198((u16 **) arg1, arg2);
    }
    if (var_v0 < 0) {
        arg0->unk2C = (s32) (arg0->unk2C + 1);
    }
}

/* 0x05ee4, 72 bytes */
void func_05EE4(s8 **arg0) {
    u8 *temp_s0;
    u8 *temp_v0;

    temp_s0 = arg0 + 0x40;
    temp_v0 = func_08940(*arg0, temp_s0);
    if (temp_v0 == temp_s0) {
        func_04558(arg0, (s8 *) temp_v0);
    }
}

/* 0x05f2c, 832 bytes */
s32 func_05F2C(s8 **arg0, s8 *arg1, s32 arg2, s32 arg3) {
    u16 *sp10;
    s32 temp_v0_2;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    s8 **var_s0;
    s8 *temp_v0;
    s8 *var_a0;
    s8 *var_a1;
    s8 *var_a2;
    u16 *var_s2;
    u8 *temp_v1;
    u8 temp_v1_2;
    u8 var_a1_2;

    var_s4 = 0;
    if (arg0->unk28 != 0) {
        var_a1 = arg0->unk0;
        if (var_a1 == NULL) {
            var_a1 = "NULL";
        }
        var_a2 = arg1;
        if (arg1 == NULL) {
            var_a2 = "NULL";
        }
        printf("netcnf: dir=%s path=%s\n", var_a1, var_a2);
    }
    temp_v0 = func_05EE4(arg0, arg1);
    var_v0 = -1;
    if (temp_v0 != NULL) {
        if (arg0->unk28 != 0) {
            printf("netcnf: reading \"%s\" as ", temp_v0);
            if (arg2 == func_0574C) {
                var_a0 = "NET_CNF";
            } else if (arg2 == func_058D0) {
                var_a0 = "ATTACH_CNF";
            } else {
                var_a0 = "???";
                if (arg2 == func_05AF8) {
                    var_a0 = "DIAL_CNF";
                }
            }
            printf(var_a0);
            printf(&D_09A7C);
        }
        arg0->unk38 = temp_v0;
        temp_v0_2 = func_05E78(arg0, temp_v0, &sp10, arg2 == (s32) func_058D0);
        var_s0 = arg0 + 0x40;
        if (temp_v0_2 < 0) {
            printf("netcnf: can't load %s (%d)\n", arg0->unk38, temp_v0_2);
            return -1;
        }
        var_s2 = sp10;
        arg0->unk3C = 0;
        if (arg0->unk20 == 0) {
            if ((temp_v0_2 < 0x24) || (strncmp((s8 *) var_s2, "# <Sony Computer Entertainment Inc.>", 0x24U) != 0)) {
                var_s0_2 = 0;
                printf("netcnf: decoding error (magic=\"");
                var_v0_2 = 0 < 0x24;
                if (temp_v0_2 > 0) {
loop_22:
                    temp_v1 = var_s2 + var_s0_2;
                    if (var_v0_2 != 0) {
                        var_a1_2 = 0x3F;
                        if ((u32) (*temp_v1 - 0x20) < 0x5FU) {
                            var_a1_2 = *temp_v1;
                        }
                        printf("%c", var_a1_2);
                        var_s0_2 += 1;
                        var_v0_2 = var_s0_2 < 0x24;
                        if (var_s0_2 < temp_v0_2) {
                            goto loop_22;
                        }
                    }
                }
                printf("\")\n");
                func_094B8(sp10);
                return -0xF;
            }
            goto block_28;
        }
block_28:
        var_s1 = temp_v0_2 - 1;
        if (temp_v0_2 > 0) {
            do {
                temp_v1_2 = *var_s2;
                var_s2 += 1;
                if (temp_v1_2 == 0xA) {
                    arg0->unk3C = (s32) (arg0->unk3C + 1);
                    if ((u32) (arg0 + 0x40) < (u32) var_s0) {
                        if (var_s0->unk-1 == 0x5C) {
                            var_s0 -= 1;
                        } else {
                            goto block_35;
                        }
                    } else {
block_35:
                        var_s4 += func_05C14(arg0, (u32) var_s0, (s32 (*)(s8 **, s32)) arg2, arg3);
                        var_s0 = arg0 + 0x40;
                    }
                } else if (((u32) var_s0 < (u32) (arg0 + 0x43F)) && (temp_v1_2 != 0xD)) {
                    var_s0->unk0 = temp_v1_2;
                    var_s0 += 1;
                }
                var_s1 -= 1;
            } while (var_s1 > 0);
        }
        if ((u32) (arg0 + 0x40) < (u32) var_s0) {
            var_s4 += func_05C14(arg0, (u32) var_s0, (s32 (*)(s8 **, s32)) arg2, arg3);
        }
        func_094B8(sp10);
        var_v0 = var_s4;
        // Duplicate return node #44. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x0626c, 128 bytes */
s32 func_0626C(s8 **arg0) {
    s32 temp_v0;

    temp_v0 = func_04150((s8 **)0x2C, 2U);
    arg0->unk18 = temp_v0;
    if (temp_v0 != 0) {
        temp_v0->unk8 = 3;
        arg0->unk18->unk10 = -1;
        arg0->unk18->unk14 = -1;
        arg0->unk18->unk20 = -1;
        return func_05F2C(arg0, arg0->unk4, (s32) func_0574C, 0);
    }
    return -2;
}

/* 0x062ec, 100 bytes */
s32 func_062EC(s8 **arg0) {
    s32 temp_v0;

    temp_v0 = func_04150((s8 **)0x160, 2U);
    arg0->unk1C = temp_v0;
    if (temp_v0 != 0) {
        func_04DD0((void *) temp_v0);
        return func_05F2C(arg0, arg0->unk4, (s32) func_058D0, arg0->unk1C);
    }
    return -2;
}

/* 0x06350, 620 bytes */
void func_06350(void *arg0, s32 *arg1) {
    s32 *var_a1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_5;
    s32 var_a2;
    s8 **var_s0;
    s8 **var_s3;
    s8 *temp_v1;
    u8 temp_v1_4;
    void *var_a0;

    if (arg1 != NULL) {
        var_s3 = D_0ABD4;
        var_a2 = 0;
        if (D_0ABD4[2] != NULL) {
            var_s0 = &D_0ABD4[2];
            do {
                temp_v1 = *var_s3 - 0x31;
                switch ((s32) temp_v1) {
                case 0x3:
                case 0x13:
                case 0x1B:
                case 0x1F:
                case 0x23:
                    temp_a0 = var_s0->unk-4;
                    temp_v1_2 = *(arg1 + temp_a0);
                    if (temp_v1_2 != -1) {
                        *(arg0 + temp_a0) = temp_v1_2;
                    }
                    break;
                case 0x3F:
                    temp_a0_2 = var_s0->unk-4;
                    temp_v1_3 = *(arg1 + temp_a0_2);
                    if (temp_v1_3 != 0) {
                        *(arg0 + temp_a0_2) = temp_v1_3;
                    }
                    break;
                case 0x0:
                case 0x31:
                case 0x32:
                    temp_a0_3 = var_s0->unk-4;
                    temp_v1_4 = *(arg1 + temp_a0_3);
                    if (temp_v1_4 != 0xFF) {
                        *(arg0 + temp_a0_3) = temp_v1_4;
                    }
                    break;
                case 0x1C:
                    if (strcmp("want.mru", var_s0->unk0) == 0) {
                        if (arg1->unkA9 != 0) {
                            arg0->unkA9 = 1;
                            arg0->unkA0 = (u16) arg1->unkA0;
                        }
                    } else if (arg1->unkF5 != 0) {
                        arg0->unkF5 = 1;
                        arg0->unkEC = (u16) arg1->unkEC;
                    }
                    break;
                case 0x12:
                    if (strcmp("want.accm", var_s0->unk0) == 0) {
                        if (arg1->unkAA != 0) {
                            arg0->unkAA = 1;
                            arg0->unkA4 = (s32) arg1->unkA4;
                        }
                    } else if (arg1->unkF6 != 0) {
                        arg0->unkF6 = 1;
                        arg0->unkF0 = (s32) arg1->unkF0;
                    }
                    break;
                case 0x10:
                    if (strcmp("want.auth", var_s0->unk0) == 0) {
                        if (arg1->unkAB != 0) {
                            arg0->unkAB = 1;
                            arg0->unkA8 = (u8) arg1->unkA8;
                        }
                    } else if (arg1->unkF7 != 0) {
                        arg0->unkF7 = 1;
                        arg0->unkF4 = (u8) arg1->unkF4;
                    }
                    break;
                }
                var_s0 += 0xC;
                var_s3 += 0xC;
            } while (*var_s0 != NULL);
            var_a2 = 0;
        }
        var_a0 = arg0;
        var_a1 = arg1;
        do {
            temp_v1_5 = var_a1->unk38;
            if (temp_v1_5 != 0) {
                var_a0->unk38 = temp_v1_5;
            }
            var_a0 += 4;
            var_a2 += 1;
            var_a1 += 4;
        } while (var_a2 < 0xA);
    }
}

/* 0x065bc, 388 bytes */
s32 func_065BC(s8 **arg0) {
    s32 *temp_v0_4;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s0;
    s32 var_s1;
    void *temp_s3;
    void *var_s2;

    temp_s3 = arg0->unk18;
    if (temp_s3 == NULL) {
        return -1;
    }
    var_s2 = temp_s3->unk0;
    if (var_s2 != NULL) {
loop_4:
        var_s0 = var_s2->unk24;
        if (((var_s0 != 0) || (temp_v0 = func_04150(arg0, 0x20U, 2), var_s0 = temp_v0, var_s2->unk24 = temp_v0, (var_s0 != 0))) && ((var_s0->unk0 != 0) || (temp_v0_2 = func_04150(arg0, 0x24U, 2), var_s0->unk0 = temp_v0_2, (temp_v0_2 != 0))) && ((var_s1 = var_s0->unk4, (var_s1 != 0)) || (temp_v0_3 = func_04150(arg0, 0x160U, 2), var_s1 = temp_v0_3, var_s0->unk4 = temp_v0_3, (var_s1 != 0)))) {
            func_04DD0((void *) var_s1);
            var_s1->unk24 = (s32) temp_s3->unkC;
            var_s1->unk28 = (s32) temp_s3->unk10;
            var_s1->unk2C = (s32) temp_s3->unk14;
            var_s1->unk30 = (s32) temp_s3->unk18;
            var_s1->unk34 = (s32) temp_s3->unk1C;
            var_s1->unk68 = (s32) temp_s3->unk20;
            func_06350((void *) var_s1, var_s2->unk14);
            temp_v0_4 = var_s2->unk18;
            temp_s0 = *temp_v0_4;
            *temp_v0_4 = -1;
            func_06350((void *) var_s1, var_s2->unk18);
            *var_s2->unk18 = temp_s0;
            var_s2 = var_s2->unk0;
            if (var_s2 == NULL) {
                goto block_11;
            }
            goto loop_4;
        }
        return -2;
    }
block_11:
    return 0;
}

/* 0x06740, 420 bytes */
s32 func_06740(s8 **arg0) {
    s32 temp_v1;
    s32 var_s1;
    s32 var_v0;
    s8 *temp_v0_2;
    s8 *temp_v0_3;
    void **temp_v0;
    void *var_s0;

    temp_v1 = arg0->unk14;
    switch (temp_v1) {                              // irregular
    case 1:
        var_v0 = func_0626C(arg0);
        var_s1 = var_v0;
        if (var_s1 == 0) {
            temp_v0 = arg0->unk18;
            if ((temp_v0 == NULL) || (var_s0 = *temp_v0, (var_s0 == NULL))) {
                return -0xE;
            }
            if (index(arg0->unk4, 0x3A) != NULL) {
                arg0->unk0 = arg0->unk4;
            }
loop_9:
            temp_v0_2 = var_s0->unkC;
            if (temp_v0_2 == NULL) {
                var_s0->unk14 = 0;
                goto block_15;
            }
            arg0->unk4 = temp_v0_2;
            var_s1 = func_062EC(arg0);
            if (var_s1 != 0) {
                printf("netcnf: load_attach ifc(%d)\n", var_s1);
                var_s0->unk14 = 0;
                if ((u32) (var_s1 + 0xF) >= 2U) {
                    var_s1 = -0x15;
                    goto block_15;
                }
                var_s0->unk18 = 0;
                goto block_25;
            }
            var_s0->unk14 = (s32) arg0->unk1C;
block_15:
            temp_v0_3 = var_s0->unk10;
            if (temp_v0_3 == NULL) {
                var_s0->unk18 = 0;
                goto block_21;
            }
            arg0->unk4 = temp_v0_3;
            var_s1 = func_062EC(arg0);
            if (var_s1 != 0) {
                printf("netcnf: load_attach dev(%d)\n", var_s1);
                var_s0->unk18 = 0;
                if ((u32) (var_s1 + 0xF) >= 2U) {
                    var_s1 = -0x15;
                    goto block_21;
                }
block_25:
                var_v0 = var_s1;
                // Duplicate return node #26. Try simplifying control flow for better match
                return var_v0;
            }
            var_s0->unk18 = (s32) arg0->unk1C;
block_21:
            var_s0 = var_s0->unk0;
            if (var_s0 == NULL) {
                return var_s1;
            }
            goto loop_9;
        }
        return var_v0;
    case 2:
        var_s1 = func_062EC(arg0);
        goto block_25;
    default:
        return -1;
    }
}

/* 0x068e4, 120 bytes */
s32 func_068E4(s8 **arg0, void *arg1) {
    s32 *temp_s0;
    s32 temp_v0;

    temp_s0 = arg1->unk24;
    if (temp_s0 == NULL) {
        return -1;
    }
    temp_v0 = func_04150(arg0, 0x24U, 2);
    *temp_s0 = temp_v0;
    if (temp_v0 != 0) {
        return func_05F2C(arg0, arg0->unk4, (s32) func_05AF8, temp_v0);
    }
    return -2;
}

/* 0x06960, 1440 bytes */
s32 func_06960(s8 **arg0, s8 *arg1, void *arg2) {
    s8 sp23;
    s32 var_a1;
    s32 var_a2;
    s32 var_fp;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s4;
    s32 var_s7;
    s8 *var_s0;
    s8 *var_s0_2;
    s8 *var_s2;
    s8 temp_v0;
    s8 temp_v0_2;
    s8 var_a0;
    s8 var_a0_2;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_a1_2;
    u32 temp_a2;
    u32 temp_hi;
    u32 temp_lo;
    u32 temp_v0_3;
    u32 temp_v0_4;
    u32 temp_v0_5;
    u32 temp_v0_6;
    u32 temp_v0_7;
    u32 temp_v1;
    u32 temp_v1_10;
    u32 temp_v1_11;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 temp_v1_4;
    u32 temp_v1_5;
    u32 temp_v1_6;
    u32 temp_v1_8;
    u32 temp_v1_9;
    u32 var_v0;
    u32 var_v0_2;
    u8 *var_a0_3;
    u8 temp_a0_3;
    u8 temp_a1;
    u8 temp_v1_7;
    u8 var_a2_2;
    u8 var_s5;
    void *var_s6;

    var_s2 = arg1;
    var_s6 = arg2;
loop_88:
    if (*var_s2 == 0) {
        return 0;
    }
    var_a0 = (s8) (u8) *var_s2;
    if (var_a0 != 0x25) {
        temp_v1 = arg0->unkC;
        var_v0 = temp_v1 + 1;
        if (temp_v1 >= (u32) arg0->unk10) {
            goto block_3;
        }
        goto block_85;
    }
    var_s2 += 1;
    var_s7 = 0;
    if (*var_s2 == 0x2D) {
        var_s2 += 1;
        var_s7 = 1;
    }
    var_s5 = 0x20;
    if (*var_s2 == 0x30) {
        var_s5 = 0x30;
        var_s2 += 1;
    }
    var_a0_2 = *var_s2;
    var_s3 = 0;
loop_10:
    if (look_ctype_table(var_a0_2) & 4) {
        temp_v0 = *var_s2;
        var_s2 += 1;
        var_a0_2 = *var_s2;
        var_s3 = (var_s3 * 0xA) - 0x30 + temp_v0;
        goto loop_10;
    }
    var_fp = 0;
    if (*var_s2 == 0x6C) {
        var_s2 += 1;
    }
    temp_v0_2 = *var_s2;
    var_a2 = 0;
    switch (temp_v0_2) {
    case 0x63:
        var_s6 = ((var_s6 + 3) & ~3) + 4;
        temp_v1_2 = arg0->unkC;
        var_v0 = temp_v1_2 + 1;
        if (temp_v1_2 < (u32) arg0->unk10) {
            temp_v1_2->unk0 = (u8) var_s6->unk-4;
block_86:
            arg0->unkC = var_v0;
block_87:
            var_s2 += 1;
            goto loop_88;
        }
block_3:
        return -2;
    case 0x53:
        var_fp = 1;
        // fallthrough
    case 0x73:
        var_s6 = ((s32) (var_s6 + 3) & ~3) + 4;
        var_s0 = var_s6->unk-4;
        var_s4 = 0;
        if (var_s0 != NULL) {
block_37:
            temp_v1_3 = strlen(var_s0);
            if (var_s4 != 0) {
                var_s3_2 = (var_s3 + 1) - temp_v1_3;
            } else {
                var_s3_2 = var_s3 - temp_v1_3;
            }
            if ((var_s5 == 0x30) && (var_s4 != 0)) {
                temp_v1_4 = arg0->unkC;
                if (temp_v1_4 < (u32) arg0->unk10) {
                    temp_v1_4->unk0 = 0x2DU;
                    arg0->unkC = (u32) (temp_v1_4 + 1);
                    goto block_44;
                }
                goto block_3;
            }
block_44:
            if (var_s7 == 0) {
loop_45:
                var_s3_2 -= 1;
                if (var_s3_2 > 0) {
                    temp_v1_5 = arg0->unkC;
                    if (temp_v1_5 < (u32) arg0->unk10) {
                        temp_v1_5->unk0 = var_s5;
                        arg0->unkC = (u32) (temp_v1_5 + 1);
                        if (var_s7 != 0) {
                            goto block_48;
                        }
                        goto loop_45;
                    }
                    goto block_3;
                }
                goto block_48;
            }
block_48:
            if ((var_s5 != 0x30) && (var_s4 != 0)) {
                temp_v1_6 = arg0->unkC;
                if (temp_v1_6 < (u32) arg0->unk10) {
                    temp_v1_6->unk0 = 0x2DU;
                    arg0->unkC = (u32) (temp_v1_6 + 1);
                    goto block_52;
                }
                goto block_3;
            }
block_52:
            if (var_fp != 0) {
                var_a2_2 = (u8) *var_s0;
                var_s0_2 = var_s0 + 1;
                if (var_a2_2 != 0) {
loop_54:
                    if (((u32) (var_a2_2 - 0x81) < 0x1FU) || ((u32) (var_a2_2 - 0xE0) < 0x1DU)) {
                        temp_v1_7 = (u8) *var_s0_2;
                        if ((u32) ((temp_v1_7 - 0x40) & 0xFF) < 0xBDU) {
                            if (temp_v1_7 != 0x7F) {
                                temp_a0 = arg0->unkC;
                                temp_v0_3 = temp_a0 + 1;
                                if (temp_a0 < (u32) arg0->unk10) {
                                    temp_a0->unk0 = var_a2_2;
                                    arg0->unkC = temp_v0_3;
                                    temp_a1 = (u8) *var_s0_2;
                                    var_s0_2 += 1;
                                    if (temp_v0_3 < (u32) arg0->unk10) {
                                        var_v0_2 = temp_a0 + 2;
                                        temp_a0->unk1 = temp_a1;
                                        goto block_75;
                                    }
                                }
                                goto block_3;
                            }
                            goto block_62;
                        }
                        goto block_62;
                    }
block_62:
                    if ((var_a2_2 == 0x22) || (var_a2_2 == 0x5C)) {
                        temp_a0_2 = arg0->unkC;
                        if (temp_a0_2 < (u32) arg0->unk10) {
                            temp_a0_2->unk0 = 0x5CU;
                            temp_v0_4 = temp_a0_2 + 1;
                            arg0->unkC = temp_v0_4;
                            var_v0_2 = temp_a0_2 + 2;
                            if (temp_v0_4 < (u32) arg0->unk10) {
                                temp_a0_2->unk1 = var_a2_2;
                                goto block_75;
                            }
                        }
                        goto block_3;
                    }
                    if ((u32) (var_a2_2 - 0x20) >= 0x5FU) {
                        temp_a1_2 = arg0->unkC;
                        if (temp_a1_2 < (u32) arg0->unk10) {
                            temp_v0_5 = temp_a1_2 + 1;
                            temp_a1_2->unk0 = 0x5CU;
                            arg0->unkC = temp_v0_5;
                            if (temp_v0_5 < (u32) arg0->unk10) {
                                temp_v0_6 = temp_a1_2 + 2;
                                temp_a1_2->unk1 = 0x78U;
                                arg0->unkC = temp_v0_6;
                                temp_v0_7 = temp_a1_2 + 3;
                                if (temp_v0_6 < (u32) arg0->unk10) {
                                    temp_a1_2->unk2 = (s8) *(&D_0AFB4 + (var_a2_2 >> 4));
                                    arg0->unkC = temp_v0_7;
                                    var_v0_2 = temp_a1_2 + 4;
                                    if (temp_v0_7 < (u32) arg0->unk10) {
                                        temp_a1_2->unk3 = (s8) *(&D_0AFB4 + (var_a2_2 & 0xF));
                                        goto block_75;
                                    }
                                }
                            }
                        }
                        goto block_3;
                    }
                    temp_v1_8 = arg0->unkC;
                    var_v0_2 = temp_v1_8 + 1;
                    if (temp_v1_8 < (u32) arg0->unk10) {
                        temp_v1_8->unk0 = var_a2_2;
block_75:
                        arg0->unkC = var_v0_2;
                        var_a2_2 = (u8) *var_s0_2;
                        var_s0_2 += 1;
                        if (var_a2_2 == 0) {
                            goto loop_80;
                        }
                        goto loop_54;
                    }
                    goto block_3;
                }
                goto loop_80;
            }
loop_79:
            if ((u8) *var_s0 == 0) {
loop_80:
                if (var_s7 != 0) {
                    var_s3_2 -= 1;
                    if (var_s3_2 > 0) {
                        temp_v1_9 = arg0->unkC;
                        if (temp_v1_9 < (u32) arg0->unk10) {
                            temp_v1_9->unk0 = 0x20U;
                            arg0->unkC = (u32) (temp_v1_9 + 1);
                            goto loop_80;
                        }
                        goto block_3;
                    }
                }
                goto block_87;
            }
            temp_a0_3 = (u8) *var_s0;
            temp_v1_10 = arg0->unkC;
            var_s0 += 1;
            if (temp_v1_10 < (u32) arg0->unk10) {
                temp_v1_10->unk0 = temp_a0_3;
                arg0->unkC = (u32) (temp_v1_10 + 1);
                goto loop_79;
            }
            goto block_3;
        }
        goto block_87;
    case 0x70:
        var_s5 = 0x30;
        if (var_s3 < 8) {
            var_s3 = 8;
        }
        // fallthrough
    case 0x58:
    case 0x78:
        var_a2 = 6;
        // fallthrough
    case 0x64:
    case 0x75:
        var_a2 += 2;
        // fallthrough
    case 0x6F:
        temp_a2 = var_a2 + 8;
        var_s6 = ((s32) (var_s6 + 3) & ~3) + 4;
        var_a1 = var_s6->unk-4;
        sp23 = 0;
        var_s0 = &sp23;
        if (*var_s2 == 0x64) {
            var_s4 = 0;
            if (var_a1 < 0) {
                var_a1 = -var_a1;
                var_s4 = 1;
            }
        } else {
            var_s4 = 0;
        }
        do {
            temp_hi = (u32) var_a1 % temp_a2;
            if (temp_a2 == 0) {
                M2C_BREAK(7);
            }
            var_s0 -= 1;
            if (*var_s2 == 0x58) {
                var_a0_3 = temp_hi + &D_0AFA0;
            } else {
                var_a0_3 = temp_hi + &D_0AFB4;
            }
            temp_lo = (u32) var_a1 / temp_a2;
            if (temp_a2 == 0) {
                M2C_BREAK(7);
            }
            *var_s0 = (s8) *var_a0_3;
            var_a1 = (s32) temp_lo;
        } while (temp_lo != 0);
        goto block_37;
    default:
        temp_v1_11 = arg0->unkC;
        var_a0 = *var_s2;
        var_v0 = temp_v1_11 + 1;
        if (temp_v1_11 < (u32) arg0->unk10) {
block_85:
            *(s8 *) arg0->unkC = var_a0;
            goto block_86;
        }
        goto block_3;
    }
}

/* 0x06f00, 44 bytes */
void func_06F00(s8 **arg1, s8 *arg2, s8 *arg3) {
    func_06960(&arg2);
}

/* 0x06f2c, 1836 bytes */
s32 func_06F2C(s8 **arg0, s8 **arg1, ? **arg2) {
    s32 *var_s4;
    s32 temp_s1_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1_2;
    s32 var_v0;
    s8 **var_a0;
    s8 **var_s0;
    s8 **var_s3;
    s8 *temp_v0_3;
    s8 *var_a1;
    s8 *var_a2;
    s8 *var_s0_2;
    u16 var_a3;
    u32 var_s2;
    u8 temp_s1;
    u8 temp_s1_3;
    u8 var_s1;

    var_s3 = arg1;
loop_1:
    var_v0 = 0;
    if (var_s3->unk8 != NULL) {
        temp_v0_3 = var_s3->unk0;
        switch (temp_v0_3) {                        // switch 1
        case 0x4D:                                  // switch 1
            if (strcmp("want.mru", var_s3->unk8) == 0) {
                if (arg2->unkA9 == 0) {
                    var_s3 += 0xC;
                    goto loop_1;
                }
                goto block_8;
            }
            if (arg2->unkF5 != 0) {
block_8:
                var_a2 = var_s3->unk8;
                var_a3 = *(arg2 + var_s3->unk4);
                var_a1 = "%s %d\n";
block_105:
                temp_v0 = func_06F00(arg0, var_a1, var_a2, (u8) var_a3);
                var_s3 += 0xC;
                if (temp_v0 < 0) {
                    return temp_v0;
                }
                goto loop_1;
            }
        case -1:                                    // switch 4
block_108:
            var_s3 += 0xC;
            goto loop_1;
        case 0x43:                                  // switch 1
            if (strcmp("want.accm", var_s3->unk8) == 0) {
                if (arg2->unkAA == 0) {
                    var_s3 += 0xC;
                    goto loop_1;
                }
                goto block_13;
            }
            if (arg2->unkF6 != 0) {
block_13:
                var_a2 = var_s3->unk8;
                var_a3 = (u16) *(arg2 + var_s3->unk4);
                var_a1 = "%s 0x%08x\n";
                goto block_105;
            }
            goto block_108;
        case 0x41:                                  // switch 1
            if (strcmp("want.auth", var_s3->unk8) == 0) {
                if (arg2->unkAB == 0) {
                    var_s3 += 0xC;
                    goto loop_1;
                }
                goto block_18;
            }
            if (arg2->unkF7 != 0) {
block_18:
                var_s1 = *(arg2 + var_s3->unk4);
                switch (var_s1) {                   // switch 2
                case 0:                             // switch 2
block_20:
                    var_s0 = "any";
                    break;
                case 1:                             // switch 2
                    var_s0 = "pap";
                    break;
                case 2:                             // switch 2
                    var_s0 = "chap";
                    break;
                case 3:                             // switch 2
                    var_s0 = "pap/chap";
                    break;
                case 4:                             // switch 2
                    var_s0 = "chap/pap";
                    break;
                default:                            // switch 2
                    var_s0 = arg0 + 0x40;
                    var_a0 = var_s0;
block_102:
                    sprintf((s8 *) var_a0, "0x%x", var_s1);
                    break;
                }
block_103:
                var_a1 = "%s %s\n";
block_104:
                var_a2 = var_s3->unk8;
                var_a3 = (u16) var_s0;
                goto block_105;
            }
            goto block_108;
        case 0x44:                                  // switch 1
            var_s1 = (u8) *(arg2 + var_s3->unk4);
            if (var_s1 != -1U) {
                if (var_s1 != 1) {
                    if ((s32) var_s1 < 2) {
                        var_s0 = arg0 + 0x40;
                        if (var_s1 != 0) {
                            var_a0 = var_s0;
                            goto block_102;
                        }
                        var_s0 = "tone";
                    } else {
                        var_s0 = arg0 + 0x40;
                        if (var_s1 != 2) {
                            var_a0 = var_s0;
                            goto block_102;
                        }
                        goto block_20;
                    }
                } else {
                    var_s0 = "pulse";
                }
                goto block_103;
            }
            goto block_108;
        case 0x54:                                  // switch 1
            var_s1 = (u8) *(arg2 + var_s3->unk4);
            if (var_s1 != -1U) {
                if (var_s1 != 1) {
                    if ((s32) var_s1 < 2) {
                        var_s0 = arg0 + 0x40;
                        if (var_s1 != 0) {
                            var_a0 = var_s0;
                            goto block_102;
                        }
                        goto block_20;
                    }
                    if (var_s1 != 2) {
                        var_s0 = arg0 + 0x40;
                        if (var_s1 != 3) {
                            var_a0 = var_s0;
                            goto block_102;
                        }
                        var_s0 = "nic";
                    } else {
                        var_s0 = "ppp";
                    }
                } else {
                    var_s0 = "eth";
                }
                goto block_103;
            }
            goto block_108;
        case 0x62:                                  // switch 1
            temp_s1 = *(arg2 + var_s3->unk4);
            if (temp_s1 != 0xFF) {
                var_a2 = &D_0A6A0;
                if (temp_s1 != 0) {
                    var_a2 = &D_0A608;
                }
                var_a3 = (u16) var_s3->unk8;
                var_a1 = "%s%s\n";
                goto block_105;
            }
            goto block_108;
        case 0x34:                                  // switch 1
            temp_s1_2 = *(arg2 + var_s3->unk4);
            if (temp_s1_2 >= 0) {
                var_a1 = "%s %d\n";
                var_a2 = var_s3->unk8;
                var_a3 = (u16) temp_s1_2;
                goto block_105;
            }
            goto block_108;
        case 0x31:                                  // switch 1
            temp_s1_3 = *(arg2 + var_s3->unk4);
            if (temp_s1_3 != 0xFF) {
                var_a1 = "%s %d\n";
                var_a2 = var_s3->unk8;
                var_a3 = (u16) temp_s1_3;
                goto block_105;
            }
            goto block_108;
        case 0x70:                                  // switch 1
            var_s0 = *(arg2 + var_s3->unk4);
            if (var_s0 != NULL) {
                var_a1 = "%s \"%S\"\n";
                goto block_104;
            }
            goto block_108;
        case 0x4C:                                  // switch 1
            var_s1_2 = *(arg2 + var_s3->unk4);
            if (var_s1_2 != -1) {
                var_v0 = func_06F00(arg0, "%s", var_s3->unk8);
                var_s2 = 0;
                if (var_v0 >= 0) {
                    var_s4 = &jtbl_0A898;
loop_58:
                    if ((var_s1_2 >> var_s2) & 1) {
                        var_s0_2 = NULL;
                        if (var_s2 < 0x12U) {
                            switch (*var_s4) {      // switch 3; unable to parse jump table
                            case 0:                 // switch 3
                                var_s0_2 = "phase";
                                break;
                            case 1:                 // switch 3
                                var_s0_2 = "cp";
                                break;
                            case 2:                 // switch 3
                                var_s0_2 = "auth";
                                break;
                            case 3:                 // switch 3
                                var_s0_2 = "chat";
                                break;
                            case 4:                 // switch 3
                                var_s0_2 = "private";
                                break;
                            case 5:                 // switch 3
                                var_s0_2 = "dll";
                                break;
                            case 6:                 // switch 3
                                var_s0_2 = "dump";
                                break;
                            case 16:                // switch 3
                                var_s0_2 = "timer";
                                break;
                            case 17:                // switch 3
                                var_s0_2 = "event";
                                break;
                            case 7:                 // switch 3
                            case 8:                 // switch 3
                            case 9:                 // switch 3
                            case 10:                // switch 3
                            case 11:                // switch 3
                            case 12:                // switch 3
                            case 13:                // switch 3
                            case 14:                // switch 3
                            case 15:                // switch 3
                                var_s0_2 = NULL;
                                break;
                            }
                        }
                        if (var_s0_2 != NULL) {
                            var_v0 = func_06F00(arg0, " %s", var_s0_2);
                            if (var_v0 >= 0) {
                                var_s1_2 &= ~(1 << var_s2);
                                goto block_74;
                            }
                            // Duplicate return node #109. Try simplifying control flow for better match
                            return var_v0;
                        }
                        goto block_74;
                    }
block_74:
                    var_s2 += 1;
                    var_s4 += 4;
                    if ((s32) var_s2 >= 0x20) {
                        if ((var_s1_2 == 0) || (var_v0 = func_06F00(arg0, " 0x%x", (s8 *) var_s1_2), (var_v0 >= 0))) {
                            temp_v0_2 = func_06F00(arg0, &D_0A700);
                            var_s3 += 0xC;
                            if (temp_v0_2 < 0) {
                                return temp_v0_2;
                            }
                            goto loop_1;
                        }
                        // Duplicate return node #109. Try simplifying control flow for better match
                        return var_v0;
                    }
                    goto loop_58;
                }
                // Duplicate return node #109. Try simplifying control flow for better match
                return var_v0;
            }
            goto block_108;
        case 0x63:                                  // switch 1
            var_s1 = *(arg2 + var_s3->unk4);
            if (var_s1 != 0xFF) {
                if (var_s1 != 5) {
                    if ((s32) var_s1 < 6) {
                        var_s0 = arg0 + 0x40;
                        if (var_s1 != 0) {
                            var_a0 = var_s0;
                            goto block_102;
                        }
                        var_s0 = "no";
                    } else if (var_s1 != 0x80) {
                        var_s0 = arg0 + 0x40;
                        if (var_s1 != 0x81) {
                            var_a0 = var_s0;
                            goto block_102;
                        }
                        var_s0 = "ms-v2";
                    } else {
                        var_s0 = "ms-v1";
                    }
                } else {
                    var_s0 = "md5";
                }
                goto block_103;
            }
            goto block_108;
        case 0x50:                                  // switch 1
            var_s1 = (u8) *(arg2 + var_s3->unk4);
            switch (var_s1) {                       // switch 4; irregular
            case 1:                                 // switch 4
                var_s0 = "auto";
                goto block_103;
            case 2:                                 // switch 4
                var_s0 = "10";
                goto block_103;
            case 3:                                 // switch 4
                var_s0 = "10_fd";
                goto block_103;
            case 4:                                 // switch 4
                var_s0 = "10_fd_pause";
                goto block_103;
            case 5:                                 // switch 4
                var_s0 = "tx";
                goto block_103;
            case 6:                                 // switch 4
                var_s0 = "tx_fd";
                goto block_103;
            case 7:                                 // switch 4
                var_s0 = "tx_fd_pause";
                goto block_103;
            }
            break;
        default:                                    // switch 1
            return printf("netcnf: internal save error (%d, type=%c)\n", 0x12E, var_s3->unk0);
        }
    } else {
        return var_v0;
    }
}

/* 0x07658, 580 bytes */
s32 func_07658(s8 **arg0, ? **arg1) {
    s32 *temp_s0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_v0;
    s8 *temp_s1;
    s8 *var_a2;
    s8 *var_a2_2;
    void *var_s2;

    var_s2 = arg1->unk150;
    if (var_s2 != NULL) {
        temp_s1 = arg0 + 0x40;
loop_2:
        temp_v1 = var_s2->unk8;
        var_s0 = 0;
        if (temp_v1 != 2) {
            if (temp_v1 < 3) {
                if (temp_v1 != 1) {
                    return -1;
                }
                var_s0 = 1;
                goto block_10;
            }
            switch (temp_v1) {                      // irregular
            case 3:
                temp_s0 = var_s2 + 0xC;
                var_a2 = "net";
                if (temp_s0->unk3C & 2) {
                    var_a2 = "host";
                }
                var_v0 = func_06F00(arg0, "route add -%s", var_a2);
                if (var_v0 >= 0) {
                    var_v0 = -1;
                    if (sceNetCnfAddress2String(temp_s1, 0x400, temp_s0) == 0) {
                        var_v0 = func_06F00(arg0, " %s", temp_s1);
                        if ((var_v0 >= 0) && (!(temp_s0->unk3C & 4) || ((var_v0 = -1, (sceNetCnfAddress2String(temp_s1, 0x400, var_s2 + 0x20) == 0)) && (var_v0 = func_06F00(arg0, " gw %s", temp_s1), (var_v0 >= 0))))) {
                            var_v0 = -1;
                            if (sceNetCnfAddress2String(temp_s1, 0x400, temp_s0 + 0x28) == 0) {
                                var_v0 = func_06F00(arg0, " netmask %s", temp_s1);
                                if (var_v0 >= 0) {
                                    var_v0 = func_06F00(arg0, &D_0A700);
                                    if (var_v0 >= 0) {
                                        goto block_29;
                                    }
                                }
                            }
                        }
                    }
                }
                // Duplicate return node #31. Try simplifying control flow for better match
                return var_v0;
            case 4:
                var_v0 = -1;
                if (sceNetCnfAddress2String(temp_s1, 0x400, var_s2 + 0xC) == 0) {
                    var_v0 = func_06F00(arg0, "route del %s\n", temp_s1);
                    if (var_v0 >= 0) {
                        goto block_29;
                    }
                }
                // Duplicate return node #31. Try simplifying control flow for better match
                return var_v0;
            default:
                return -1;
            }
        } else {
block_10:
            var_v0 = -1;
            if (sceNetCnfAddress2String(temp_s1, 0x400, var_s2 + 0xC) == 0) {
                var_a2_2 = "del";
                if (var_s0 != 0) {
                    var_a2_2 = "add";
                }
                var_v0 = func_06F00(arg0, "nameserver %s %s\n", var_a2_2, (u8) temp_s1);
                if (var_v0 >= 0) {
block_29:
                    var_s2 = var_s2->unk0;
                    if (var_s2 == NULL) {
                        goto block_30;
                    }
                    goto loop_2;
                }
                // Duplicate return node #31. Try simplifying control flow for better match
                return var_v0;
            }
            // Duplicate return node #31. Try simplifying control flow for better match
            return var_v0;
        }
    } else {
block_30:
        var_v0 = 0;
        return var_v0;
    }
}

/* 0x0789c, 116 bytes */
s32 func_0789C(s8 **arg0, ? **arg1) {
    ? **var_s1;
    s32 temp_a3;
    s32 var_v0;
    s8 *var_s0;

    var_s0 = NULL;
    var_s1 = arg1;
loop_1:
    temp_a3 = var_s1->unk38;
    if ((temp_a3 == 0) || (var_v0 = func_06F00(arg0, "phone_number%d \"%S\"\n", var_s0, (u8) temp_a3), (var_v0 >= 0))) {
        var_s0 += 1;
        var_s1 += 4;
        if ((s32) var_s0 >= 0xA) {
            var_v0 = 0;
        } else {
            goto loop_1;
        }
    }
    return var_v0;
}

/* 0x07910, 100 bytes */
s32 func_07910(s8 **arg0, ? **arg1) {
    ? *var_s0;
    s32 var_v0;

    var_s0 = *arg1;
    if (var_s0 != NULL) {
loop_2:
        var_v0 = func_06F00(arg0, "%s\n", var_s0 + 8);
        if (var_v0 >= 0) {
            var_s0 = *var_s0;
            if (var_s0 == NULL) {
                goto block_4;
            }
            goto loop_2;
        }
    } else {
block_4:
        var_v0 = 0;
    }
    return var_v0;
}

/* 0x07974, 460 bytes */
s32 func_07974(s8 **arg0, s8 *arg1, s32 arg2) {
    s32 temp_s3;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_v0;
    s32 var_v1;
    s8 *temp_v0;
    s8 *var_a0;
    s8 *var_a1;
    s8 *var_a2;

    temp_s3 = arg0->unkC - arg0->unk8;
    if (arg0->unk28 != 0) {
        var_a1 = arg0->unk0;
        if (var_a1 == NULL) {
            var_a1 = "NULL";
        }
        var_a2 = arg1;
        if (arg1 == NULL) {
            var_a2 = "NULL";
        }
        printf("netcnf: dir=%s path=%s\n", var_a1, var_a2);
    }
    temp_v0 = func_05EE4(arg0, arg1);
    var_v0 = -1;
    if (temp_v0 != NULL) {
        if (arg0->unk28 != 0) {
            printf("netcnf: writing \"%s\" as ", temp_v0);
            var_a0 = "NET_CNF";
            if (arg2 != 0) {
                var_a0 = "ATTACH_CNF";
            }
            printf(var_a0);
            printf(&D_0A700);
        }
        if (arg2 != 0) {
            if (arg0->unk24 == 0) {
                var_v0 = 0;
                if (func_00FE4(temp_v0, arg0->unk8, temp_s3) < 0) {
                    arg0->unk2C = (s32) (arg0->unk2C + 1);
                    return -1;
                }
                // Duplicate return node #24. Try simplifying control flow for better match
                return var_v0;
            }
            goto block_16;
        }
block_16:
        temp_v0_2 = func_08DDC(temp_v0, 0x602, 0x1FF);
        if (temp_v0_2 < 0) {
            arg0->unk2C = (s32) (arg0->unk2C + 1);
            var_v1 = -3;
            if (temp_v0_2 == -5) {
                var_v1 = -0x12;
            }
            return var_v1;
        }
        temp_v0_3 = func_090A8(temp_v0_2, arg0->unk8, temp_s3);
        if (temp_s3 != temp_v0_3) {
            arg0->unk2C = (s32) (arg0->unk2C + 1);
            func_091C8(temp_v0_2);
            var_v0 = -5;
            if (temp_v0_3 == -5) {
                return -0x12;
            }
            // Duplicate return node #24. Try simplifying control flow for better match
            return var_v0;
        }
        func_091C8(temp_v0_2);
        var_v0 = 0;
        // Duplicate return node #24. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x07b40, 348 bytes */
void func_07B40(s8 **arg0, s8 *arg1, ? **arg2) {
    ? *var_s0;
    s32 temp_v0;
    s32 var_a2;

    temp_v0 = (arg0->unk8 + 3) & ~3;
    arg0->unk8 = temp_v0;
    arg0->unkC = temp_v0;
    if (func_06F00("%s\n\n", "# <Sony Computer Entertainment Inc.>") >= 0) {
        if (arg2 != NULL) {
            if ((func_06F2C(arg0, D_0ABD4, arg2) >= 0) && (func_0789C(arg0, arg2) >= 0) && (func_07658(arg0, arg2) >= 0) && (func_07910(arg0, arg2 + 0x158) >= 0)) {
                var_a2 = 1;
                goto block_13;
            }
        } else {
            var_s0 = *arg0->unk18;
            if (var_s0 != NULL) {
loop_8:
                if (func_06F00(arg0, "interface \"%S\" \"%S\" \"%S\"\n", var_s0->unk8, (u8) var_s0->unkC, var_s0->unk10) >= 0) {
                    var_s0 = var_s0->unk0;
                    if (var_s0 == NULL) {
                        goto block_10;
                    }
                    goto loop_8;
                }
            } else {
block_10:
                if ((func_06F2C(arg0, D_0AB80, arg0->unk18) >= 0) && (func_07910(arg0, arg0->unk18 + 0x24) >= 0)) {
                    var_a2 = 0;
block_13:
                    func_07974(arg0, arg1, var_a2);
                }
            }
        }
    }
}

/* 0x07c9c, 104 bytes */
s32 func_07C9C(void *arg0) {
    s32 temp_v1;
    s32 var_v0;
    s8 *var_a2;

    temp_v1 = arg0->unk14;
    switch (temp_v1) {                              // irregular
    case 1:
        var_a2 = NULL;
block_5:
        var_v0 = 0;
        if (func_07B40(arg0->unk4, var_a2) != 0) {
            var_v0 = -1;
        }
        return var_v0;
    case 2:
        var_a2 = arg0->unk1C;
        goto block_5;
    default:
        return -1;
    }
}

/* 0x07d10, 144 bytes */
u8 *func_07D10(u8 *arg0, s32 arg1) {
    s32 var_a1;
    u8 *var_a0;
    u8 *var_a2;
    u8 *var_v0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = sp;
    if (var_a1 < 0) {
        *var_a0 = 0x2D;
        var_a0 += 1;
        var_a1 = -var_a1;
    }
    do {
        *var_a2 = (var_a1 % 10) + 0x30;
        var_a1 /= 0xA;
        var_a2 += 1;
    } while (var_a1 > 0);
    var_v0 = var_a0;
    if ((u32) sp < (u32) var_a2) {
        do {
            var_a2 -= 1;
            *var_a0 = *var_a2;
            var_a0 += 1;
        } while ((u32) sp < (u32) var_a2);
        var_v0 = var_a0;
    }
    return var_v0;
}

/* 0x07da0, 128 bytes */
s8 *func_07DA0(s8 *arg0, u32 arg1) {
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *temp_v0_3;

    temp_v0 = func_07D10((u8 *) (arg1 >> 0x18));
    *temp_v0 = 0x2E;
    temp_v0_2 = func_07D10(temp_v0 + 1, (arg1 >> 0x10) & 0xFF);
    *temp_v0_2 = 0x2E;
    temp_v0_3 = func_07D10(temp_v0_2 + 1, (arg1 >> 8) & 0xFF);
    *temp_v0_3 = 0x2E;
    *func_07D10(temp_v0_3 + 1, arg1 & 0xFF) = 0;
    return arg0;
}

/* 0x07e20, 560 bytes */
s32 func_07E20(u32 *arg0, s8 *arg1) {
    u32 sp10;
    s32 var_s4;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    s8 *var_s1;
    s8 temp_a1;
    s8 temp_s0;
    s8 temp_v1;
    u32 *temp_s7;
    u32 *var_s5;
    u32 var_a0;
    u32 var_s2;
    u32 var_s3;

    var_s1 = arg1;
    var_s4 = 0;
    var_s5 = &sp10;
    temp_s7 = var_s5;
    var_s6 = -4;
loop_1:
    var_s2 = 0xA;
    if ((*var_s1 == 0x30) && ((var_s1 += 1, temp_v1 = *var_s1, (temp_v1 == 0x78)) || (var_s2 = 8, (temp_v1 == 0x58)))) {
        var_s1 += 1;
        var_s2 = 0x10;
    }
    var_s3 = 0;
loop_6:
    temp_s0 = *var_s1;
    if (look_ctype_table(temp_s0) & 0x44) {
        var_a0 = temp_s0 - 0x30;
        if (!(look_ctype_table(temp_s0) & 4)) {
            var_a0 = temp_s0 - 0x37;
            if (!(look_ctype_table(temp_s0) & 1)) {
                var_a0 = temp_s0 - 0x57;
            }
        }
        if (var_a0 < var_s2) {
            var_s1 += 1;
            var_s3 = (var_s3 * var_s2) + var_a0;
            goto loop_6;
        }
    }
    if ((var_s4 <= 0) || (var_v0 = 0, (((u32) *(temp_s7 + var_s6) < 0x100U) != 0))) {
        *var_s5 = var_s3;
        var_s5 += 4;
        var_s6 += 4;
        var_s4 += 1;
        if ((*var_s1 == 0x2E) && (var_s4 < 4)) {
            var_s1 += 1;
            goto loop_1;
        }
        temp_a1 = *var_s1;
        if ((temp_a1 == 0) || (var_v0 = 0, (temp_a1 == 0x20))) {
            if (var_s4 != 2) {
                if (var_s4 < 3) {
                    if (var_s4 != 1) {
                        return 0;
                    }
                    goto block_34;
                }
                switch (var_s4) {                   // irregular
                case 3:
                    var_v0 = 0;
                    if ((var_s3 >> 0x10) == 0) {
                        var_s3 |= (sp10 << 0x18) | (sp14 << 0x10);
                        goto block_34;
                    }
                    // Duplicate return node #35. Try simplifying control flow for better match
                    return var_v0;
                case 4:
                    var_v0 = 0;
                    if ((var_s3 >> 8) == 0) {
                        var_v0_2 = (sp10 << 0x18) | (sp14 << 0x10) | (sp18 << 8);
                        goto block_33;
                    }
                    // Duplicate return node #35. Try simplifying control flow for better match
                    return var_v0;
                default:
                    return 0;
                }
            } else {
                if ((var_s3 >> 0x18) != 0) {
                    return 0;
                }
                var_v0_2 = sp10 << 0x18;
block_33:
                var_s3 |= var_v0_2;
block_34:
                *arg0 = var_s3;
                var_v0 = 1;
                // Duplicate return node #35. Try simplifying control flow for better match
                return var_v0;
            }
        } else {
            // Duplicate return node #35. Try simplifying control flow for better match
            return var_v0;
        }
    } else {
        return var_v0;
    }
}

/* 0x08050, 428 bytes */
s32 func_08050(s8 *arg0, void *arg1, s32 arg2) {
    s32 temp_v0_2;
    s32 var_a2;
    s32 var_t2;
    s32 var_v0;
    s8 *var_a0;
    s8 temp_a3;
    s8 temp_v0;
    s8 temp_v1;
    s8 temp_v1_2;
    u8 *var_a1;
    u8 temp_v0_3;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;

    var_a0 = arg0;
    var_a2 = arg2 - 3;
    var_t2 = 0;
    if (var_a2 > 0) {
        arg1->unk0 = 0x22;
        temp_a1 = arg1 + 1;
        arg1->unk1 = 0x22;
        temp_a1->unk1 = 0x20;
        var_a1 = temp_a1 + 1 + 1;
loop_2:
        temp_v0 = *var_a0;
        var_a0 += 1;
        if (temp_v0 == 0x20) {
            goto loop_2;
        }
        var_a0 = var_a0 - 1 + 1;
        if (temp_v0 == 9) {
            goto loop_2;
        }
        var_a0 -= 1;
        temp_a3 = var_a0->unk0;
        switch (temp_a3) {                          // irregular
        case 0x41:
        case 0x61:
            temp_v1 = var_a0->unk1;
            if ((temp_v1 == 0x54) || (temp_v1 == 0x74)) {
                var_v0 = (u8) var_a0->unk0 << 0x18;
                if (temp_a3 != 0x20) {
loop_11:
                    temp_v0_2 = var_v0 >> 0x18;
                    if (temp_v0_2 != 9) {
                        var_a2 -= 1;
                        if (var_a2 > 0) {
                            if ((temp_v0_2 == 0x2D) || (temp_v0_2 == 0x5C) || (temp_v0_2 == 0x22) || (temp_v0_2 == 0x5E)) {
                                var_a2 -= 1;
                                if (var_a2 > 0) {
                                    *var_a1 = 0x5C;
                                    var_a1 += 1;
                                    goto block_19;
                                }
                                // Duplicate return node #28. Try simplifying control flow for better match
                                return -0x13;
                            }
block_19:
                            temp_v0_3 = *var_a0;
                            var_a0 += 1;
                            *var_a1 = temp_v0_3;
                            temp_v1_2 = *var_a0;
                            var_a1 += 1;
                            if ((temp_v1_2 == 0) || (var_v0 = (u8) *var_a0 << 0x18, (temp_v1_2 == 0x20))) {
                                goto block_21;
                            }
                            goto loop_11;
                        }
                        goto block_27;
                    }
                    goto block_21;
                }
block_21:
                var_a2 -= 4;
                if (var_a2 > 0) {
                    var_a1->unk0 = 0x20;
                    temp_a1_2 = var_a1 + 1;
                    var_a1->unk1 = 0x4F;
                    temp_a1_3 = temp_a1_2 + 1;
                    temp_a1_2->unk1 = 0x4B;
                    temp_a1_3->unk1 = 0x20;
                    var_a1 = temp_a1_3 + 1 + 1;
                    var_t2 += 1;
                    goto loop_2;
                }
                goto block_27;
            }
block_24:
        default:
            return 0;
        case 0x0:
            if (var_t2 <= 0) {
                goto block_24;
            }
            if ((var_a2 - 2) > 0) {
                var_a1->unk0 = 0x5C;
                var_a1->unk1 = 0x63;
                (var_a1 + 1)->unk1 = 0;
                return 1;
            }
            goto block_27;
        }
    } else {
block_27:
        return -0x13;
    }
}

/* 0x081fc, 620 bytes */
s32 func_081FC(s8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_v0_3;
    s32 var_a2;
    s32 var_t2;
    s32 var_v0;
    s8 *var_a0;
    s8 *var_a0_2;
    s8 *var_a0_4;
    s8 temp_v0;
    s8 temp_v0_5;
    s8 temp_v0_6;
    s8 temp_v1;
    s8 temp_v1_2;
    s8 temp_v1_3;
    s8 temp_v1_4;
    s8 temp_v1_5;
    s8 temp_v1_6;
    s8 temp_v1_7;
    s8 temp_v1_8;
    s8 temp_v1_9;
    u8 *var_a0_3;
    u8 *var_a1;
    u8 temp_v0_2;
    u8 temp_v0_4;
    void *temp_a0;
    void *temp_a0_2;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2;
    var_t2 = 0;
    do {
loop_1:
        temp_v1 = *var_a0;
        var_a0 += 1;
        if (temp_v1 == 0x20) {
            goto loop_1;
        }
        var_a0 = var_a0 - 1 + 1;
    } while (temp_v1 == 9);
    temp_a0 = var_a0 - 1;
    temp_v1_2 = temp_a0->unk0;
    if ((temp_v1_2 != 0x22) || (temp_a0->unk1 != temp_v1_2)) {
        // Duplicate return node #5. Try simplifying control flow for better match
        return 0;
    }
    temp_v1_3 = temp_a0->unk2;
    if ((temp_v1_3 == 0x20) || (temp_v1_3 == 9)) {
        var_a0_2 = temp_a0 + 3;
loop_9:
        temp_v0 = *var_a0_2;
        var_a0_2 += 1;
        if (temp_v0 == 0x20) {
            goto loop_9;
        }
        var_a0_2 = var_a0_2 - 1 + 1;
        if (temp_v0 == 9) {
            goto loop_9;
        }
        var_a0_3 = var_a0_2 - 1;
        temp_v1_4 = var_a0_3->unk0;
        switch (temp_v1_4) {                        // irregular
        case 0x41:
        case 0x61:
            temp_v1_5 = var_a0_3->unk1;
            if ((temp_v1_5 == 0x54) || (temp_v1_5 == 0x74)) {
                if (var_t2 > 0) {
                    var_a2 -= 1;
                    if (var_a2 > 0) {
                        *var_a1 = 0x20;
                        var_a1 += 1;
                        goto block_20;
                    }
                    // Duplicate return node #45. Try simplifying control flow for better match
                    return -0x13;
                }
block_20:
                temp_v1_6 = var_a0_3->unk0;
                temp_v0_2 = (u8) var_a0_3->unk0;
                if (temp_v1_6 != 0) {
                    var_a0_3 += 1;
                    if (temp_v1_6 != 0x20) {
                        var_a0_3 -= 1;
                        var_v0 = temp_v0_2 << 0x18;
loop_23:
                        temp_v0_3 = var_v0 >> 0x18;
                        if (temp_v0_3 != 9) {
                            var_a2 -= 1;
                            if (var_a2 > 0) {
                                if (temp_v0_3 == 0x5C) {
                                    temp_v1_7 = var_a0_3->unk1;
                                    if ((temp_v1_7 == 0x2D) || (temp_v1_7 == temp_v0_3) || (temp_v1_7 == 0x22) || (temp_v1_7 == 0x5E)) {
                                        var_a0_3 += 1;
                                        goto block_31;
                                    }
                                    // Duplicate return node #5. Try simplifying control flow for better match
                                    return 0;
                                }
block_31:
                                temp_v0_4 = *var_a0_3;
                                var_a0_3 += 1;
                                *var_a1 = temp_v0_4;
                                temp_v1_8 = *var_a0_3;
                                var_a1 += 1;
                                if ((temp_v1_8 == 0) || (var_v0 = (u8) *var_a0_3 << 0x18, (temp_v1_8 == 0x20))) {
                                    goto loop_33;
                                }
                                goto loop_23;
                            }
                            return -0x13;
                        }
                        goto loop_33;
                    }
                }
                do {
loop_33:
                    temp_v0_5 = *var_a0_3;
                    var_a0_3 += 1;
                    if (temp_v0_5 == 0x20) {
                        goto loop_33;
                    }
                    var_a0_3 = var_a0_3 - 1 + 1;
                } while (temp_v0_5 == 9);
                temp_a0_2 = var_a0_3 - 1;
                if ((temp_a0_2->unk0 == 0x4F) && (temp_a0_2->unk1 == 0x4B) && ((temp_v0_6 = temp_a0_2->unk2, (temp_v0_6 == 0x20)) || (temp_v0_6 == 9))) {
                    var_a0_2 = temp_a0_2 + 3;
                    var_t2 += 1;
                    goto loop_9;
                }
                // Duplicate return node #5. Try simplifying control flow for better match
                return 0;
            }
            // Duplicate return node #5. Try simplifying control flow for better match
            return 0;
        case 0x0:
            if (temp_v1_4 == 0x5C) {
            case 0x5C:
                var_a0_4 = var_a0_3 + 2;
                if (var_a0_3->unk1 == 0x63) {
                    do {
loop_42:
                        temp_v1_9 = *var_a0_4;
                        var_a0_4 += 1;
                        if (temp_v1_9 == 0x20) {
                            goto loop_42;
                        }
                        var_a0_4 = var_a0_4 - 1 + 1;
                    } while (temp_v1_9 == 9);
                    if (*(var_a0_4 - 1) != 0) {
                        // Duplicate return node #45. Try simplifying control flow for better match
                        return -0x13;
                    }
                    if (var_t2 > 0) {
                        if ((var_a2 - 1) >= 0) {
                            *var_a1 = 0;
                            return 1;
                        }
                        return -0x13;
                    }
                    // Duplicate return node #5. Try simplifying control flow for better match
                    return 0;
                }
                // Duplicate return node #5. Try simplifying control flow for better match
                return 0;
            }
            // Duplicate return node #5. Try simplifying control flow for better match
            return 0;
        }
    } else {
    default:
        return 0;
    }
}

/* 0x08470, 116 bytes */
s32 func_08470(s8 *arg0) {
    s32 var_s1;
    s32 var_v0;
    s8 *temp_v0;
    s8 *var_s0;

    var_s0 = arg0;
    var_v0 = 0;
    if (strncmp(arg0, "aolnet/", 7U) == 0) {
        var_s1 = 0;
loop_2:
        temp_v0 = strchr(var_s0, 0x2E);
        var_s0 = temp_v0 + 1;
        if (temp_v0 != NULL) {
            var_s1 += 1;
            goto loop_2;
        }
        var_v0 = -0x14;
        if (var_s1 != 5) {
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* 0x084e4, 304 bytes */
s32 func_084E4(u32 arg0, u32 arg1) {
    s32 var_a0;
    s32 var_v0;
    s8 var_v0_2;
    u32 var_s0;
    u32 var_s0_2;
    u8 var_a0_2;

    // Flowgraph is not reducible, falling back to gotos-only mode.
    var_s0 = arg1;
    if (arg0 >= var_s0) {
        goto block_3;
    }
loop_1:
    if (var_s0->unk-1 >= 0x21) {
        goto block_3;
    }
    var_s0 -= 1;
    if (arg0 < var_s0) {
        goto loop_1;
    }
block_3:
    *var_s0 = 0;
    var_s0_2 = arg0;
    goto loop_6;
block_4:
    if (!(look_ctype_table((s8) (u8) *var_s0_2) & 8)) {
        goto block_8;
    }
    var_s0_2 += 1;
loop_6:
    if (*var_s0_2 != 0) {
        goto block_4;
    }
block_8:
    var_v0 = 0;
    if (strncmp((s8 *) var_s0_2, "auth_name", 9U) != 0) {
        goto block_21;
    }
    var_a0 = (u8) *var_s0_2 << 0x18;
    if (*var_s0_2 == 0) {
        goto block_17;
    }
loop_10:
    if (look_ctype_table((s8) (var_a0 >> 0x18)) & 8) {
        goto block_15;
    }
    var_s0_2 += 1;
    var_v0_2 = *var_s0_2;
    var_a0_2 = (u8) *var_s0_2;
    if (var_v0_2 == 0) {
        goto block_16;
    }
    var_a0 = var_a0_2 << 0x18;
    goto loop_10;
block_13:
    if (!(look_ctype_table((s8) var_a0_2) & 8)) {
        goto block_17;
    }
    var_s0_2 += 1;
block_15:
    var_v0_2 = *var_s0_2;
    var_a0_2 = (u8) *var_s0_2;
block_16:
    if (var_v0_2 != 0) {
        goto block_13;
    }
block_17:
    if (*var_s0_2 != 0x22) {
        goto block_19;
    }
    var_s0_2 += 1;
block_19:
    var_v0 = func_08470((s8 *) var_s0_2);
    if (var_v0 < 0) {
        goto block_21;
    }
    var_v0 = 0;
block_21:
    return var_v0;
}

/* 0x08614, 664 bytes */
s32 func_08614(s32 arg1, s32 arg2, s32 arg3) {
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s8 temp_v1_2;
    s8 var_a1;
    u16 *temp_v0;
    u16 *var_s0;
    u16 *var_s4;
    u8 temp_a0;
    u8 temp_v1;

    if (arg1 != 1) {
        if (arg1 < 2) {
            if (arg1 != 0) {
                return -0xA;
            }
            goto block_11;
        }
        if (arg1 != 2) {
            return -0xA;
        }
block_11:
        return 0;
    }
    if (arg3 != 0) {
        var_v0 = func_01198(&D_0C200);
        var_s1 = var_v0;
    } else {
        var_v0 = func_00DA8((s8 *) &D_0C200);
        var_s1 = var_v0;
    }
    if (var_s1 >= 0) {
        temp_v0 = func_09470(0x400);
        var_s2 = 0;
        if (temp_v0 == NULL) {
            func_094B8(D_0C200);
            return -2;
        }
        var_s4 = D_0C200;
        var_s0 = temp_v0;
        if (arg2 != 0) {
            if ((var_s1 < 0x24) || (strncmp((s8 *) var_s4, "# <Sony Computer Entertainment Inc.>", 0x24U) != 0)) {
                var_s0_2 = 0;
                printf("netcnf: decoding error (magic=\"");
                var_v0_2 = 0 < 0x24;
                if (var_s1 > 0) {
loop_19:
                    if (var_v0_2 != 0) {
                        temp_v1 = *(var_s4 + var_s0_2);
                        if ((u32) (temp_v1 - 0x20) < 0x5FU) {
                            var_a1 = (s8) temp_v1;
                        } else {
                            var_a1 = 0x3F;
                        }
                        printf("%c", var_a1);
                        var_s0_2 += 1;
                        var_v0_2 = var_s0_2 < 0x24;
                        if (var_s0_2 < var_s1) {
                            goto loop_19;
                        }
                    }
                }
                var_s2 = -0xF;
                printf(D_0AA70);
            } else {
                goto block_26;
            }
        } else {
block_26:
            var_s1_2 = var_s1 - 1;
            if (var_s1 > 0) {
loop_28:
                temp_a0 = *var_s4;
                temp_v1_2 = (s8) *var_s4;
                var_s4 += 1;
                if (temp_v1_2 == 0xA) {
                    if (((u32) temp_v0 < (u32) var_s0) && (var_s0->unk-1 == 0x5C)) {
                        var_s0 -= 1;
                        goto block_37;
                    }
                    var_s0->unk0 = 0U;
                    var_s2 = func_084E4((u32) temp_v0, (u32) var_s0);
                    var_s0 = temp_v0;
                    if (var_s2 >= 0) {
                        goto block_38;
                    }
                } else {
                    if (((u32) var_s0 < (u32) (temp_v0 + 0x3FF)) && (temp_v1_2 != 0xD)) {
                        var_s0->unk0 = temp_a0;
                        var_s0 += 1;
block_37:
                    }
block_38:
                    var_s1_2 -= 1;
                    if (var_s1_2 <= 0) {
                        goto block_39;
                    }
                    goto loop_28;
                }
            } else {
block_39:
                if ((u32) temp_v0 < (u32) var_s0) {
                    var_s2 = func_084E4((u32) temp_v0, (u32) var_s0);
                }
            }
        }
        func_094B8(D_0C200);
        func_094B8(temp_v0);
        var_v0 = var_s2;
        // Duplicate return node #42. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x088ac, 136 bytes */
s32 func_088AC(void *arg0, s32 arg1) {
    s32 var_v0;
    s8 *temp_a0_2;
    void *temp_a0;

    if (arg1 != 1) {
        if (arg1 < 2) {
            if (arg1 != 0) {
                return -0xA;
            }
            goto block_10;
        }
        if (arg1 != 2) {
            return -0xA;
        }
        goto block_10;
    }
    var_v0 = -0xE;
    if (arg0 != NULL) {
        temp_a0 = arg0->unk1C;
        if (temp_a0 != NULL) {
            temp_a0_2 = temp_a0->unk70;
            var_v0 = 0;
            if (temp_a0_2 != NULL) {
                var_v0 = func_08470(temp_a0_2);
                if (var_v0 >= 0) {
block_10:
                    var_v0 = 0;
                }
            }
        }
    }
    return var_v0;
}

/* 0x08940, 420 bytes */
u8 *func_08940(s8 *arg0, u8 *arg1, u8 *arg2) {
    s32 var_v0;
    s8 *var_a3;
    s8 *var_a3_2;
    s8 *var_v1_2;
    s8 temp_t0;
    s8 temp_v0;
    s8 temp_v1;
    s8 temp_v1_2;
    u8 *var_t0;
    u8 *var_v1;
    u8 *var_v1_3;
    u8 temp_a0;
    u8 temp_v0_2;

    if ((arg1 == NULL) || (var_v1 = arg1, (*arg1 == 0))) {
        return NULL;
    }
loop_4:
    var_v1 += 1;
    if (*var_v1 != 0x3A) {
        if (*var_v1 == 0) {
            var_a3 = arg0;
            if ((var_a3 == NULL) || (*var_a3 == 0)) {
                // Duplicate return node #8. Try simplifying control flow for better match
                return arg1;
            }
            do {
                var_a3 += 1;
            } while (var_a3->unk1 != 0);
            var_a3_2 = var_a3 - 1;
            temp_v1 = *arg1;
            if ((temp_v1 == 0x2F) || (temp_v1 == 0x5C)) {
                if ((u32) arg0 < (u32) var_a3_2) {
loop_13:
                    if (*var_a3_2 != 0x3A) {
                        var_a3_2 -= 1;
                        if ((u32) arg0 < (u32) var_a3_2) {
                            goto loop_13;
                        }
                        goto block_24;
                    }
                    goto block_27;
                }
                goto block_24;
            }
            if ((u32) arg0 < (u32) var_a3_2) {
                temp_t0 = *var_a3_2;
                if (temp_t0 != 0x3A) {
                    if (temp_t0 != 0x2F) {
                        var_v0 = (u8) *var_a3_2 << 0x18;
loop_20:
                        if ((var_v0 >> 0x18) != 0x5C) {
                            var_a3_2 -= 1;
                            if ((u32) arg0 < (u32) var_a3_2) {
                                temp_v0 = *var_a3_2;
                                if (temp_v0 != 0x3A) {
                                    var_v0 = (u8) *var_a3_2 << 0x18;
                                    if (temp_v0 == 0x2F) {
                                        goto block_24;
                                    }
                                    goto loop_20;
                                }
                                goto block_27;
                            }
                        }
                        goto block_24;
                    }
                    goto block_24;
                }
                goto block_27;
            }
block_24:
            temp_v1_2 = *var_a3_2;
            if ((temp_v1_2 == 0x3A) || (temp_v1_2 == 0x2F) || (var_v1_2 = arg0, (temp_v1_2 == 0x5C))) {
block_27:
                var_a3_2 += 1;
                var_v1_2 = arg0;
            }
            var_t0 = arg2;
            if ((u32) var_v1_2 < (u32) var_a3_2) {
                do {
                    temp_v0_2 = *var_v1_2;
                    var_v1_2 += 1;
                    *var_t0 = temp_v0_2;
                    var_t0 += 1;
                } while ((u32) var_v1_2 < (u32) var_a3_2);
            }
            var_v1_3 = arg1;
loop_32:
            temp_a0 = (u8) *var_v1_3;
            var_v1_3 += 1;
            if (*var_v1_3 != 0) {
                *var_t0 = temp_a0;
                var_t0 += 1;
                goto loop_32;
            }
            *var_t0 = 0;
            return arg2;
        }
        goto loop_4;
    }
    return arg1;
}

/* 0x08af0, 124 bytes */
s32 func_08AF0(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;

    temp_v0 = io_lseek(0, 2);
    if (temp_v0 < 0) {
        var_v0 = -0x12;
        if (temp_v0 != -5) {
            return -6;
        }
        // Duplicate return node #6. Try simplifying control flow for better match
        return var_v0;
    }
    temp_v0_2 = io_lseek(arg0, 0, 0);
    var_v0 = temp_v0;
    if (temp_v0_2 < 0) {
        var_v0 = -0x12;
        if (temp_v0_2 != -5) {
            var_v0 = -6;
        }
    }
    return var_v0;
}

/* 0x08b6c, 72 bytes */
s32 func_08B6C(s8 *arg0) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0C210 == 1) {
        var_v0 = 0;
        if (strncmp(arg0, "mc", 2U) == 0) {
            var_v0 = 1;
        }
    }
    return var_v0;
}

/* 0x08bb4, 72 bytes */
void func_08BB4(void) {
    s32 var_a0;
    s32 var_v1;

    var_a0 = 0;
    var_v1 = 0;
    do {
        *(&D_0C220 + var_v1) = -1;
        *(&D_0C338 + var_v1) = 0;
        *(D_0C340 + var_v1) = 0;
        var_a0 += 1;
        var_v1 += 0x124;
    } while (var_a0 < 4);
}

/* 0x08bfc, 108 bytes */
s32 func_08BFC(s32 arg0, s32 arg1) {
    s32 *var_a2;
    s32 var_a3;
    s32 var_t0;

    var_a3 = 0;
    var_a2 = &D_0C220;
    var_t0 = 0;
loop_1:
    if (*var_a2 == -1) {
        *var_a2 = arg0;
        *(D_0C340 + var_t0) = arg1;
        D_0C6B0 += 1;
        return var_a3;
    }
    var_a2 += 0x124;
    var_a3 += 1;
    var_t0 += 0x124;
    if (var_a3 >= 4) {
        return -1;
    }
    goto loop_1;
}

/* 0x08c68, 96 bytes */
s32 func_08C68(s32 arg0, s32 arg1) {
    s32 var_a2;
    s32 var_v1;

    var_a2 = 0;
    var_v1 = 0;
loop_1:
    if ((*(&D_0C220 + var_v1) == arg0) && ((*(D_0C340 + var_v1) == arg1) || (arg1 == 0))) {
        return var_a2;
    }
    var_a2 += 1;
    var_v1 += 0x124;
    if (var_a2 >= 4) {
        return -1;
    }
    goto loop_1;
}

/* 0x08cc8, 116 bytes */
void func_08CC8(s32 arg0, s32 arg1) {
    s32 *var_a2;
    s32 *var_v1;
    s32 var_a3;

    var_a3 = 0;
    var_a2 = D_0C340;
    var_v1 = D_0C340 - 0x120;
loop_1:
    if ((*var_v1 == arg0) && (*var_a2 == arg1)) {
        *var_v1 = -1;
        *var_a2 = 0;
        D_0C6B0 -= 1;
        return;
    }
    var_a2 += 0x124;
    var_a3 += 1;
    var_v1 += 0x124;
    if (var_a3 >= 4) {
        return;
    }
    goto loop_1;
}

/* 0x08d3c, 160 bytes */
s8 *func_08D3C(s8 *arg0, s8 *arg1) {
    s32 temp_s0;
    s8 *temp_s1;
    void *temp_v0;

    temp_v0 = index((s8 *)0x3A);
    if (temp_v0 != NULL) {
        temp_s0 = (temp_v0 - arg0) + 1;
        if (temp_s0 < 0x11) {
            memcpy(arg1, arg0, (u32) temp_s0);
            *(arg1 + temp_s0) = 0;
            temp_s1 = temp_v0 + 1;
            if ((strlen(temp_s1) + 1) < 0x101) {
                return temp_s1;
            }
            // Duplicate return node #5. Try simplifying control flow for better match
            return NULL;
        }
        // Duplicate return node #5. Try simplifying control flow for better match
        return NULL;
    }
    return NULL;
}

/* 0x08ddc, 332 bytes */
s32 func_08DDC(s8 *arg0, ? arg1, ? arg2) {
    s8 sp18;
    s32 sp28;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_v0;
    s8 *temp_v0_2;

    if (D_0C214 != NULL) {
        if (func_08B6C() != 0) {
            var_v0 = -1;
            if (D_0C6B0 < 4) {
                temp_v0_2 = func_08D3C(arg0, &sp18);
                if (temp_v0_2 == NULL) {
                    return -1;
                }
                temp_v0 = D_0C214(&sp18, temp_v0_2, arg1, arg2, &sp28);
                if (temp_v0 >= 0) {
                    temp_s0 = func_08BFC(temp_v0, 1) * 0x124;
                    strcpy(temp_s0 + &D_0C224, &sp18);
                    strcpy(temp_s0 + (&D_0C224 + 0x10), temp_v0_2);
                    *(&D_0C334 + temp_s0) = 0;
                    *(&D_0C33C + temp_s0) = 0;
                    *(&D_0C338 + temp_s0) = sp28;
                }
                return temp_v0;
            }
            // Duplicate return node #10. Try simplifying control flow for better match
            return var_v0;
        }
        goto block_9;
    }
block_9:
    var_v0 = io_open(arg0, arg1, arg2);
    return var_v0;
}

/* 0x08f28, 256 bytes */
u32 func_08F28(s32 arg0, s32 arg1, u16 *arg2, u32 arg3) {
    u16 *temp_v0;
    void *temp_s0;

    temp_s0 = (arg0 * 0x124) + &D_0C220;
    if (temp_s0->unk11C == 0) {
        temp_v0 = func_09470(temp_s0->unk118);
        temp_s0->unk114 = temp_v0;
        if (temp_v0 == NULL) {
            return -1U;
        }
        if (D_0C218(arg1, temp_s0 + 4, temp_s0 + 0x14, temp_s0->unk114, 0, temp_s0->unk118) != temp_s0->unk118) {
            func_094B8(temp_s0->unk114);
            temp_s0->unk114 = NULL;
            return -1U;
        }
        goto block_6;
    }
block_6:
    memcpy(arg2, temp_s0->unk114 + temp_s0->unk11C, arg3);
    temp_s0->unk11C = (s32) (temp_s0->unk11C + arg3);
    return arg3;
}

/* 0x09028, 128 bytes */
void func_09028(s32 arg0, u16 *arg1, u32 arg2) {
    s32 temp_v0;

    if (D_0C218 != NULL) {
        temp_v0 = func_08C68(1);
        if (temp_v0 != -1) {
            func_08F28(temp_v0, arg0, arg1, arg2);
            return;
        }
    }
    io_read(arg0, arg1, arg2);
}

/* 0x090a8, 72 bytes */
s32 func_090A8(void) {
    if (D_0AFD0 == 0) {
        return io_write();
    }
    printf("[err] netcnf write()\n");
    return -1;
}

/* 0x090f0, 72 bytes */
s32 func_090F0(void) {
    if (D_0AFD0 == 0) {
        return io_dopen();
    }
    printf("[err] netcnf dopen()\n");
    return -1;
}

/* 0x09138, 72 bytes */
s32 func_09138(void) {
    if (D_0AFD0 == 0) {
        return io_dread();
    }
    printf("[err] netcnf dread()\n");
    return -1;
}

/* 0x09180, 72 bytes */
s32 func_09180(void) {
    if (D_0AFD0 == 0) {
        return io_remove();
    }
    printf("[err] netcnf remove()\n");
    return -1;
}

/* 0x091c8, 188 bytes */
s32 func_091C8(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;

    if (D_0C21C != NULL) {
        temp_v0 = func_08C68(1);
        if (temp_v0 != -1) {
            temp_s0 = temp_v0 * 0x124;
            temp_s1 = D_0C21C(arg0);
            func_094B8(*(&D_0C334 + temp_s0));
            *(&D_0C334 + temp_s0) = 0;
            func_08CC8(arg0, 1);
            return temp_s1;
        }
    }
    return io_close(arg0);
}

/* 0x09284, 72 bytes */
s32 func_09284(void) {
    if (D_0AFD0 == 0) {
        return io_dclose();
    }
    printf("[err] netcnf dclose()\n");
    return -1;
}

/* 0x092cc, 100 bytes */
s32 func_092CC(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_08C68(0);
    if (temp_v0 == -1) {
        return func_08AF0(arg0);
    }
    return *(&D_0C338 + (temp_v0 * 0x124));
}

/* 0x09330, 72 bytes */
s32 func_09330(void) {
    if (D_0AFD0 == 0) {
        return io_getstat();
    }
    printf("[err] netcnf getstat()\n");
    return -1;
}

/* 0x09378, 108 bytes */
s32 func_09378(s8 *arg0) {
    u8 sp10;

    if (D_0AFD0 == 0) {
        func_09330(&sp10);
        sp10 = (s32) sp10 | 8;
        io_chstat(arg0, &sp10, 1);
        return 0;
    }
    printf(D_0AB14);
    return -1;
}

/* 0x093e4, 128 bytes */
void func_093E4(void *arg0) {
    if (arg0 != NULL) {
        D_0C210.unk0 = arg0->unk0;
        D_0C210.unk4 = (s32) arg0->unk4;
        D_0C210.unk8 = (s32) arg0->unk8;
        D_0C210.unkC = (s32) arg0->unkC;
        D_0AFD0 = 1;
    } else {
        memset(&D_0C210, 0, 0x10U);
        D_0AFD0 = 0;
    }
    func_08BB4();
}

/* 0x09470, 72 bytes */
u16 *func_09470(s32 arg0) {
    s32 sp10;
    u16 *temp_s0;

    CpuSuspendIntr(&sp10);
    temp_s0 = AllocSysMemory(0, arg0, NULL);
    CpuResumeIntr(sp10);
    return temp_s0;
}

/* 0x094b8, 64 bytes */
void func_094B8(u16 *arg0) {
    s32 sp10;

    if (arg0 != NULL) {
        CpuSuspendIntr(&sp10);
        FreeSysMemory(arg0);
        CpuResumeIntr(sp10);
    }
}
