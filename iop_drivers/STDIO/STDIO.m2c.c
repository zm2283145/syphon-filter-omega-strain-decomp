/* STDIO: module "Stdio" version 2.3
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x740 bytes, 15 functions, entry 0x0.
 * Imports:
 *   loadcore 1.3: 6:RegisterLibraryEntries
 *   sysclib 1.4: 8:look_ctype_table, 18:prnt
 *   ioman 1.4: 6:io_read, 7:io_write, 22:?
 * Exports library "stdio" 1.3 with 15 entries.
 */
s32 io_read(u8 *, ?);                               // extern
? io_write(s16, s8 *, s16);                         // extern
s32 ioman_22(s16);                                  // extern
s32 look_ctype_table(s8);                           // extern
s32 prnt(void (*)(void *, s8), s16 *, s8 *, s32 *); // extern
s32 func_00020();                                   // static
extern ? D_00050;
extern s32 D_00790;
static u8 D_00760[0x10] = { 0x3C, 0x4E, 0x55, 0x4C, 0x4C, 0x3E, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }; // const

/* 0x00000, 32 bytes, stdio export 0, module entry */
void func_00000(void) {
    func_00020();
}

/* 0x00020, 40 bytes, stdio export 1 */
s32 func_00020(void) {
    return RegisterLibraryEntries(&D_00050) != 0;
}

/* 0x000a4, 8 bytes, stdio export 2, stdio export 3 */
void func_000A4(void) {

}

/* 0x000b0, 180 bytes */
void func_000B0(void *arg0, s8 arg1) {
    s16 temp_v0;
    s16 var_a2;
    s8 *var_a1;

    switch (arg1) {                                 // irregular
    case 0x200:
        arg0->unk2 = 0;
        return;
    case 0x201:
        var_a2 = arg0->unk2;
        var_a1 = arg0 + 4;
        if (var_a2 > 0) {
block_9:
            io_write(arg0->unk0, var_a1, var_a2);
        }
        return;
    case 0xA:
        func_000B0(arg0, 0xD);
        // fallthrough
    default:
        temp_v0 = (u16) arg0->unk2 + 1;
        arg0->unk2 = temp_v0;
        (temp_v0 + arg0)->unk3 = arg1;
        var_a1 = arg0 + 4;
        if (temp_v0 == 0x40) {
            var_a2 = 0x40;
            arg0->unk2 = 0;
            goto block_9;
        }
        break;
    }
}

/* 0x00164, 68 bytes, stdio export 9 */
void fdprintf(s16 arg0, s8 *arg1, s32 arg2, s32 arg3) {
    s16 sp10;
    s16 sp12;

    sp10 = arg0;
    sp12 = 0;
    prnt(func_000B0, &sp10, arg1, &arg2);
}

/* 0x001a8, 60 bytes, stdio export 14 */
void vfdprintf(s16 arg0, s8 *arg1, s32 *arg2) {
    s16 sp10;
    s16 sp12;

    sp10 = arg0;
    sp12 = 0;
    prnt(func_000B0, &sp10, arg1, arg2);
}

/* 0x001e4, 76 bytes, stdio export 4 */
s32 printf(s8 *format, s32 arg1, s32 arg2, s32 arg3, ...) {
    s16 sp10;
    s16 sp12;

    sp10 = 1;
    sp12 = 0;
    return prnt(func_000B0, &sp10, format, &arg1);
}

/* 0x00230, 240 bytes, stdio export 11 */
s8 fdputc(s8 arg0, s16 arg1) {
    s8 sp10;

    sp10 = arg0;
    if (arg0 != 9) {
        if (arg0 == 0xA) {
            io_write(arg1, "\r\n", 2);
            D_00790 = 0;
            return arg0;
        }
        if (look_ctype_table(arg0) & 0x97) {
            D_00790 += 1;
        }
        io_write(arg1, &sp10, 1);
        return arg0;
    }
    io_write(arg1, "        ", 8 - (D_00790 & 7));
    D_00790 = (D_00790 & ~7) + 8;
    return arg0;
}

/* 0x00320, 32 bytes, stdio export 6 */
void putchar(void) {
    fdputc(1);
}

/* 0x00340, 100 bytes, stdio export 12 */
s32 fdputs(u8 *arg0, s16 arg1) {
    s32 temp_a0;
    u8 *var_s0;

    var_s0 = arg0;
    if (var_s0 == NULL) {
        var_s0 = D_00760;
    }
loop_3:
    temp_a0 = *var_s0 << 0x18;
    var_s0 += 1;
    if (temp_a0 != 0) {
        fdputc((s8) (temp_a0 >> 0x18), arg1);
        goto loop_3;
    }
    return 0;
}

/* 0x003a4, 32 bytes, stdio export 7 */
void puts(void) {
    fdputs((u8 *)1);
}

/* 0x003c4, 52 bytes, stdio export 10 */
u8 fdgetc(void) {
    u8 sp10;
    u8 var_v0;

    var_v0 = -1U;
    if (io_read(&sp10, 1) == 1) {
        var_v0 = sp10;
    }
    return var_v0;
}

/* 0x003f8, 32 bytes, stdio export 5 */
void getchar(void) {
    fdgetc(0);
}

/* 0x00418, 624 bytes, stdio export 13 */
u32 fdgets(u8 *arg0, s16 arg1) {
    s16 var_a1;
    s16 var_a1_2;
    s16 var_a1_3;
    s16 var_a1_4;
    s8 var_a0;
    s8 var_s3;
    u32 temp_s5;
    u8 *var_s2;
    u8 temp_s0;
    u8 temp_v0;
    u8 var_s0;

    var_s2 = arg0;
    temp_s5 = var_s2 + 0x7D;
loop_1:
    temp_v0 = fdgetc(arg1);
    var_s0 = temp_v0;
    if ((s8) temp_v0 != 0xA) {
        if ((s8) temp_v0 < 0xB) {
            if ((s8) temp_v0 != 8) {
                if ((s8) temp_v0 < 9) {
                    if ((s8) temp_v0 != -1) {
                        var_s3 = (s8) var_s0;
                        goto block_38;
                    }
                    if (arg0 == var_s2) {
                        *var_s2 = 0;
                        return 0U;
                    }
                    goto block_22;
                }
                var_s0 = 0x20;
                var_s3 = 0x20;
                goto block_38;
            }
            goto block_27;
        }
        if ((s8) temp_v0 != 0x16) {
            if ((s8) temp_v0 < 0x17) {
                if ((s8) temp_v0 != 0xD) {
                    var_s3 = (s8) var_s0;
                    goto block_38;
                }
                goto block_22;
            }
            if ((s8) temp_v0 != 0x7F) {
                var_s3 = (s8) var_s0;
block_38:
                if ((look_ctype_table(var_s3) & 0x97) && ((u32) var_s2 < temp_s5)) {
                    *var_s2 = var_s0;
                    var_s2 += 1;
                    if (ioman_22(arg1) & 1) {
                        var_a1 = arg1;
                        if (arg1 == 0) {
                            var_a1 = 1;
                        }
                        var_a0 = var_s3;
                        goto block_36;
                    }
                } else {
                    var_a1 = arg1;
                    if (ioman_22(arg1) & 1) {
                        if (var_a1 == 0) {
                            var_a1 = 1;
                        }
                        goto block_47;
                    }
                }
            } else {
block_27:
                if ((u32) arg0 < (u32) var_s2) {
                    var_s2 -= 1;
                    if (ioman_22(arg1) & 1) {
                        var_a1_2 = arg1;
                        if (arg1 == 0) {
                            var_a1_2 = 1;
                        }
                        fdputc(8, var_a1_2);
                        var_a1_3 = arg1;
                        if (arg1 == 0) {
                            var_a1_3 = 1;
                        }
                        fdputc(0x20, var_a1_3);
                        var_a1 = arg1;
                        if (arg1 == 0) {
                            var_a1 = 1;
                        }
                        var_a0 = 8;
                        goto block_36;
                    }
                }
            }
            goto loop_1;
        }
        temp_s0 = fdgetc(arg1);
        if ((u32) var_s2 < temp_s5) {
            *var_s2 = temp_s0;
            var_s2 += 1;
            var_a1 = arg1;
            if (ioman_22(arg1) & 1) {
                var_a0 = (s8) temp_s0;
                if (arg1 == 0) {
                    var_a1 = 1;
                }
                goto block_36;
            }
        } else if (ioman_22(arg1) & 1) {
            var_a1 = arg1;
            if (arg1 == 0) {
                var_a1 = 1;
            }
block_47:
            var_a0 = 7;
block_36:
            fdputc(var_a0, var_a1);
        }
        goto loop_1;
    }
block_22:
    if (ioman_22(arg1) & 1) {
        var_a1_4 = arg1;
        if (arg1 == 0) {
            var_a1_4 = 1;
        }
        fdputc(0xA, var_a1_4);
    }
    *var_s2 = 0;
    return (u32) arg0;
}

/* 0x00688, 32 bytes, stdio export 8 */
void gets(void) {
    fdgets(0U);
}
