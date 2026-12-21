/* DNAS_EESYNC: module "SyncEE" version 2.2
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x330 bytes, 4 functions, entry 0x0.
 * Imports:
 *   sifman 1.1: 7:sceSifSetDma, 24:sceSifSetSMFlag
 *   loadcore 1.3: 6:RegisterLibraryEntries, 12:QueryBootMode, 20:AddRebootNotifyHandler
 *   ioman 1.4: 4:io_open, 5:io_close, 8:io_lseek
 *   sysmem 1.1: 4:AllocSysMemory, 5:FreeSysMemory
 *   sysclib 1.4: 14:memset
 * Exports library "eesync" 1.1 with 6 entries.
 */
? AddRebootNotifyHandler(s32 (*)(), ?, ?);          // extern
void *QueryBootMode(?);                             // extern
s32 io_close(s32);                                  // extern
s32 io_lseek(s32, ?, ?);                            // extern
s32 io_open(s32 *, ?, ?, ?);                        // extern
? sceSifSetDma(void **, ?);                         // extern
? sceSifSetSMFlag(?);                               // extern
s32 func_00080();                                   // static
void func_00108();                                  // static
extern ? D_00200;

/* 0x00000, 128 bytes, eesync export 0, module entry */
s32 func_00000(void) {
    s32 temp_v1;
    s32 var_v0;
    void *temp_v0;

    temp_v0 = QueryBootMode(3);
    if ((temp_v0 == NULL) || ((temp_v1 = temp_v0->unk4, var_v0 = 1, ((temp_v1 & 1) == 0)) && (var_v0 = 1, ((temp_v1 & 2) == 0)))) {
        var_v0 = 1;
        if (RegisterLibraryEntries(&D_00200) >= 0) {
            func_00108();
            AddRebootNotifyHandler(func_00080, 2, 0);
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* 0x00080, 136 bytes */
s32 func_00080(void) {
    void *sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    void *temp_v0;

    temp_v0 = AllocSysMemory(0, 0x7C000, NULL);
    memset(temp_v0, 0, 0x7C000U);
    sp10 = temp_v0;
    sp14 = 0x84000;
    sp18 = 0x7C000;
    sp1C = 0;
    sceSifSetDma(&sp10, 1);
    FreeSysMemory(temp_v0);
    sceSifSetSMFlag(0x40000);
    return 0;
}

/* 0x00108, 240 bytes */
void func_00108(void) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 *var_a0;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s1;

    var_s0 = 0;
    var_a0 = &sp10;
    do {
        temp_v1 = var_s0 + 1;
        *var_a0 = (s8) (0x70 - (temp_v1 * 4));
        var_s0 = temp_v1;
        var_a0 = &sp10 + var_s0;
    } while (var_s0 < 0xC);
    sp1C = 0;
    sp10 ^= 0x5009071E;
    sp14 ^= 0x13110B66;
    sp18 ^= 0x0E05051E;
    temp_v0 = io_open(&sp10, 1, 0x13110B66, 0x0E05051E);
    if (temp_v0 >= 0) {
        temp_s1 = io_lseek(temp_v0, 0, 2);
        if ((io_close(temp_v0) >= 0) && (temp_s1 >= 0)) {
            var_s1 = 0x100;
            if (temp_s1 == 0x2731) {
                var_s1 = 0x1900;
            }
            AllocSysMemory(0, var_s1, NULL);
        }
    }
}

/* 0x00230, 8 bytes, eesync export 1, eesync export 2, eesync export 3, eesync export 4, eesync export 5 */
void func_00230(void) {

}
