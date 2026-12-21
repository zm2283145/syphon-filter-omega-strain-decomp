/* ROMDRV: module "ROM_file_driver" version 2.1
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x850 bytes, 15 functions, entry 0x0.
 * Imports:
 *   loadcore 1.3: 6:RegisterLibraryEntries
 *   intrman 1.2: 17:CpuSuspendIntr, 18:CpuResumeIntr
 *   sysclib 1.4: 12:memcpy, 14:memset
 *   ioman 1.4: 20:io_AddDrv, 21:io_DelDrv
 * Exports library "romdrv" 2.1 with 6 entries.
 */
struct _struct_D_00914_0x8 {
    /* 0x0 */ s32 unk0;                             // inferred
    /* 0x4 */ char pad4[4];
};                                                  // size = 0x8

struct _struct_D_00950_0xC {
    /* 0x0 */ u32 unk0;                             // inferred
    /* 0x4 */ s32 *unk4;                            // inferred
    /* 0x8 */ void *unk8;                           // inferred
};                                                  // size = 0xC

struct _struct_D_00984_0xC {
    /* 0x0 */ s32 unk0;                             // inferred
    /* 0x4 */ char pad4[8];                         // maybe part of unk0[3]?
};                                                  // size = 0xC

u32 io_AddDrv(? *);                                 // extern
? io_DelDrv(? *);                                   // extern
s32 func_00074();                                   // static
struct _struct_D_00950_0xC (*func_00540(u32 arg0, u32 arg1, struct _struct_D_00950_0xC (*arg2)[]))[]; // static
void *func_005E8(struct _struct_D_00950_0xC *arg0, s8 *arg1, void *arg2); // static
extern ? D_00760;
static ? D_008F4;                                   // unable to generate initializer: unknown type
static ? D_00910;
static struct _struct_D_00914_0x8 D_00914[7];
static struct _struct_D_00950_0xC D_00950[4];
static ? D_00980;
static struct _struct_D_00984_0xC D_00984[7];

/* 0x00000, 100 bytes, module entry */
u32 func_00000(void) {
    if (RegisterLibraryEntries(&D_00760) == 0) {
        func_00074();
        io_DelDrv("rom");
        return io_AddDrv(&D_008F4) >> 0x1F;
    }
    return 1U;
}

/* 0x00064, 8 bytes */
s32 func_00064(void) {
    return 0;
}

/* 0x0006c, 8 bytes */
s32 func_0006C(void) {
    return 0;
}

/* 0x00074, 112 bytes, romdrv export 0 */
s32 func_00074(void) {
    memset(D_00950, 0, 0x30U);
    memset(&D_00980, 0, 0x60U);
    memset(&D_00910, 0, 0x40U);
    func_00540(0xBFC00000U, 0xBFC40000U, (struct _struct_D_00950_0xC (*)[]) D_00950);
    return 0;
}

/* 0x000e4, 192 bytes, romdrv export 4 */
s32 romAddDevice(s32 arg0, u32 arg1) {
    s32 sp10;

    if (arg0 >= 4) {
        return -0xA0;
    }
    CpuSuspendIntr(&sp10);
    if (D_00950[arg0].unk0 != 0) {
        CpuResumeIntr(sp10);
        return -0xA0;
    }
    if (func_00540(arg1, arg1 + 0x8000, (struct _struct_D_00950_0xC (*)[]) &D_00950[arg0]) != NULL) {
        CpuResumeIntr(sp10);
        return 0;
    }
    CpuResumeIntr(sp10);
    return -0xA2;
}

/* 0x001a4, 132 bytes, romdrv export 5 */
s32 romDelDevice(s32 arg0) {
    s32 sp10;

    if (arg0 < 4) {
        CpuSuspendIntr(&sp10);
        if (D_00950[arg0].unk0 != 0) {
            D_00950[arg0].unk0 = 0;
            CpuResumeIntr(sp10);
            return 0;
        }
        CpuResumeIntr(sp10);
        goto block_4;
    }
block_4:
    return -0xA1;
}

/* 0x00228, 352 bytes */
s32 func_00228(void *arg0, s8 *arg1, s32 arg2) {
    s32 sp10;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;

    temp_v1 = arg0->unk4;
    if ((temp_v1 >= 4) || (D_00950[temp_v1].unk0 == 0)) {
        return -6;
    }
    var_v0 = -0xD;
    if (arg2 == 1) {
        CpuSuspendIntr(&sp10);
        var_s0 = 0;
        var_v1 = 0;
loop_5:
        var_v0_2 = var_s0 < 8;
        if (*(D_00984 + var_v1) != 0) {
            var_s0 += 1;
            var_v1 += 0xC;
            if (var_s0 >= 8) {
                var_v0_2 = var_s0 < 8;
            } else {
                goto loop_5;
            }
        }
        if (var_v0_2 == 0) {
            CpuResumeIntr(sp10);
            return -0xC;
        }
        if (func_005E8(&D_00950[arg0->unk4], arg1, (var_s0 * 0xC) + &D_00980) != NULL) {
            CpuResumeIntr(sp10);
            temp_v1_2 = var_s0 * 8;
            *(&D_00910 + temp_v1_2) = var_s0;
            D_00914[var_s0].unk0 = 0;
            arg0->unkC = (void *) (temp_v1_2 + &D_00910);
            return 0;
        }
        CpuResumeIntr(sp10);
        var_v0 = -2;
        // Duplicate return node #13. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x00388, 96 bytes */
s32 func_00388(void *arg0) {
    u32 temp_v1;

    temp_v1 = *arg0->unkC;
    if (temp_v1 >= 8U) {
        return -9;
    }
    if (D_00984[temp_v1].unk0 != 0) {
        D_00984[temp_v1].unk0 = 0;
        return 0;
    }
    return -9;
}

/* 0x003e8, 172 bytes */
s32 func_003E8(void *arg0, void *arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_v0;
    u32 temp_a0;
    void *temp_s1;

    temp_s1 = arg0->unkC;
    temp_v0 = temp_s1->unk0;
    var_s0 = arg2;
    temp_a0 = (*(&D_00980 + (temp_v0 * 0xC)))->unkC;
    var_v0 = -0x16;
    if (var_s0 >= 0) {
        temp_v1 = temp_s1->unk4;
        if (temp_a0 < (u32) (var_s0 + temp_v1)) {
            var_s0 = temp_a0 - temp_v1;
        }
        if (var_s0 <= 0) {
            return 0;
        }
        memcpy(arg1, D_00984[temp_v0].unk0 + temp_v1, (u32) var_s0);
        var_v0 = var_s0;
        temp_s1->unk4 = (s32) (temp_s1->unk4 + var_v0);
        // Duplicate return node #6. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x00494, 8 bytes */
s32 func_00494(void) {
    return -5;
}

/* 0x0049c, 164 bytes */
u32 func_0049C(void *arg0, s32 arg1, s32 arg2) {
    u32 temp_a0;
    u32 var_a1;
    u32 var_a1_2;
    void *temp_a3;

    temp_a3 = arg0->unkC;
    temp_a0 = (*(&D_00980 + (temp_a3->unk0 * 0xC)))->unkC;
    if (arg2 != 1) {
        if (arg2 < 2) {
            if (arg2 != 0) {
                return -0x16U;
            }
            var_a1 = 0;
            goto block_9;
        }
        if (arg2 != 2) {
            return -0x16U;
        }
        var_a1 = temp_a0;
block_9:
        var_a1_2 = arg1 + var_a1;
        goto block_10;
    }
    var_a1_2 = arg1 + temp_a3->unk4;
block_10:
    if (temp_a0 < var_a1_2) {
        temp_a3->unk4 = temp_a0;
    } else {
        temp_a3->unk4 = var_a1_2;
    }
    return temp_a3->unk4;
}

struct _struct_D_00950_0xC (*func_00540(u32 arg0, u32 arg1, struct _struct_D_00950_0xC (*arg2)[]))[] {
    s32 var_t0;
    u32 var_a3;
    void *var_v1;

    var_a3 = arg0;
    var_t0 = 0;
    if (var_a3 < arg1) {
        var_v1 = var_a3 + 0x1C;
loop_2:
        if ((*var_a3 == 0x45534552) && (var_v1->unk-18 == 0x54) && (var_v1->unk-14 == 0) && (((var_v1->unk-10 + 0xF) & ~0xF) == var_t0)) {
            arg2[0][0].unk0 = arg0;
            arg2[0][0].unk4 = var_a3;
            arg2[0][0].unk8 = var_a3 + var_v1->unk0;
            return arg2;
        }
        var_v1 += 0x10;
        var_a3 += 0x10;
        var_t0 += 0x10;
        if (var_a3 >= arg1) {
            // Duplicate return node #8. Try simplifying control flow for better match
            arg2[0][0].unk0 = 0;
            return NULL;
        }
        goto loop_2;
    }
    arg2[0][0].unk0 = 0;
    return NULL;
}

/* 0x005e8, 272 bytes */
void *func_005E8(struct _struct_D_00950_0xC *arg0, s8 *arg1, void *arg2) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s16 temp_v1;
    s32 *var_t0;
    s32 temp_v0;
    s32 var_a3;
    s32 var_t1;
    s32 var_t2;
    s8 *var_a1;
    void *var_a1_2;

    var_a1 = arg1;
    var_t1 = 0;
    var_t2 = 0;
    var_t0 = arg0->unk4;
    var_a3 = 0;
    sp8 = 0;
    sp4 = 0;
    sp0 = 0;
loop_1:
    if (*var_a1 >= 0x21) {
        *(sp + var_a3) = (u8) *var_a1;
        var_a3 += 1;
        var_a1 += 1;
        if (var_a3 < 0xC) {
            goto loop_1;
        }
    }
    if (*var_t0 != 0) {
        var_a1_2 = var_t0 + 0xA;
loop_5:
        if ((*var_t0 == sp0) && (var_a1_2->unk-6 == sp4) && (var_a1_2->unk-2 == (s16) sp8)) {
            arg2->unk0 = var_t0;
            arg2->unk8 = 0;
            arg2->unk4 = (s32) (arg0->unk0 + var_t1);
            if (var_a1_2->unk0 != 0) {
                arg2->unk8 = (s32) (arg0->unk8 + var_t2);
            }
            return arg2;
        }
        temp_v0 = var_a1_2->unk2;
        temp_v1 = var_a1_2->unk0;
        var_a1_2 += 0x10;
        var_t0 += 0x10;
        var_t1 += (temp_v0 + 0xF) & ~0xF;
        var_t2 += temp_v1;
        if (*var_t0 == 0) {
            // Duplicate return node #13. Try simplifying control flow for better match
            return NULL;
        }
        goto loop_5;
    }
    return NULL;
}

/* 0x006f8, 100 bytes */
u32 *func_006F8(void *arg0, s32 arg1) {
    u32 temp_a2;
    u32 temp_v1;
    u32 var_a0;

    var_a0 = arg0->unk8;
    temp_a2 = var_a0 + (((u32) arg0->unk0->unkA >> 2) * 4);
    if (var_a0 < temp_a2) {
loop_1:
        temp_v1 = *var_a0;
        if ((temp_v1 >> 0x18) == arg1) {
            return (u32 *) var_a0;
        }
        var_a0 += ((temp_v1 >> 0x10) & 0xFC) + 4;
        if (var_a0 >= temp_a2) {
            // Duplicate return node #4. Try simplifying control flow for better match
            return NULL;
        }
        goto loop_1;
    }
    return NULL;
}

/* 0x00790, 8 bytes, romdrv export 1, romdrv export 2, romdrv export 3 */
void func_00790(void) {

}
