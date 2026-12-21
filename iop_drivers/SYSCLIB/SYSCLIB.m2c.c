/* SYSCLIB: module "System_C_lib" version 2.3
 * Machine-decompiled draft made by m2c from the retail module's disassembly.
 * NOT byte-matched and not compiled. Addresses are offsets in the unrelocated module.
 * func_XXXXX / D_XXXXX names carry the address; other names come from import and
 * export tables (ps2sdk naming) or from names.json.
 * .text 0x1880 bytes, 47 functions, entry 0x0.
 * Imports:
 *   loadcore 1.3: 6:RegisterLibraryEntries
 * Exports library "sysclib" 1.4 with 48 entries.
 * Exports library "stdio" 1.3 with 15 entries.
 */
s32 *_wmemcopy(s32 *arg0, s32 *arg1, u32 arg2);     // static
s32 *_wmemset(s32 *arg0, s32 arg1, u32 arg2);       // static
s32 func_00020();                                   // static
s8 look_ctype_table(s8 arg0);                       // static
s8 *memchr(s8 *arg0, s32 arg1, s32 arg2);           // static
void *strtok_r(u8 *arg0, s8 *arg1, u8 **arg2);      // static
extern ? D_00080;
extern u16 D_00178;
static ? D_01AD1;                                   // unable to generate initializer: unknown type
static u8 D_01B60 = 0;

/* 0x00000, 32 bytes, sysclib export 0, module entry */
void func_00000(void) {
    func_00020();
}

/* 0x00020, 92 bytes, sysclib export 1 */
s32 func_00020(void) {
    s32 var_v0;

    D_00178 -= 1;
    if ((RegisterLibraryEntries(&D_00080) != 0) || (var_v0 = 0, (RegisterLibraryEntries(&D_00178 - 8) != 0))) {
        var_v0 = 1;
    }
    return var_v0;
}

/* 0x00158, 8 bytes, sysclib export 2, sysclib export 3, sysclib export 39 */
void func_00158(void) {

}

/* 0x00160, 8 bytes, sysclib export 44, sysclib export 45, sysclib export 46, sysclib export 47 */
s32 sysclib_export44(void) {
    return -1;
}

/* 0x001c4, 8 bytes, stdio export 2, stdio export 3 */
void func_001C4(void) {

}

/* 0x001d0, 1792 bytes, sysclib export 18 */
s32 prnt(void (*arg0)(s8 **, s8, s32), s8 **arg1, s8 *arg2, s32 *arg3) {
    u8 sp10;
    s8 sp25;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    ? *sp34;
    s32 sp38;
    s32 *var_s1;
    s32 temp_t0;
    s32 var_a1;
    s32 var_a2;
    s32 var_fp;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_s0_7;
    s32 var_s3;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s5;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s8 *temp_v0_2;
    s8 *var_s7;
    s8 temp_a0;
    s8 temp_a1;
    s8 temp_a1_2;
    s8 temp_v0;
    s8 temp_v1;
    s8 temp_v1_2;
    s8 temp_v1_3;
    s8 var_a0;
    u32 temp_hi;
    u32 var_a1_2;
    u8 *var_s2;
    u8 temp_a0_2;
    void *var_v0_3;

    var_s1 = arg3;
    if (arg2 == NULL) {
        return 0;
    }
    var_s7 = arg2;
    sp34 = "0123456789abcdef";
    arg0(arg1, 0x200);
    sp28 = 0;
loop_3:
    temp_a1 = *var_s7;
    if (temp_a1 != 0) {
        var_s3 = 0;
        if (temp_a1 != 0x25) {
            var_s7 += 1;
            arg0(arg1, temp_a1);
            sp28 += 1;
            goto loop_3;
        }
        var_fp = 0;
        var_s4 = -1;
        var_a2 = 0;
        sp2C = 0;
        sp30 = 0;
loop_7:
        var_s7 += 1;
        temp_v1 = *var_s7;
        switch (temp_v1) {
        case 0x20:
            if (var_a2 == 0) {
                var_a2 = 0x20;
            }
            goto loop_7;
        case 0x23:
            var_s3 |= 8;
            goto loop_7;
        case 0x2A:
            var_s1 = ((var_s1 + 3) & ~3) + 4;
            var_fp = var_s1->unk-4;
            if (var_fp < 0) {
                var_fp = -var_fp;
            case 0x2D:
                var_s3 |= 0x10;
            }
            goto loop_7;
        case 0x2B:
            var_a2 = 0x2B;
            goto loop_7;
        case 0x2E:
            var_s7 += 1;
            temp_v1_2 = *var_s7;
            if (temp_v1_2 == 0x2A) {
                var_s1 = ((s32) (var_s1 + 3) & ~3) + 4;
                var_s0 = var_s1->unk-4;
                var_s4 = var_s0;
            } else {
                var_s0 = 0;
                if (temp_v1_2 >= 0) {
                    var_a0 = *var_s7;
loop_20:
                    sp38 = var_a2;
                    if (look_ctype_table(var_a0) & 4) {
                        temp_v0 = *var_s7;
                        var_s7 += 1;
                        var_a0 = *var_s7;
                        var_s0 = (var_s0 * 0xA) - 0x30 + temp_v0;
                        if (var_a0 >= 0) {
                            goto loop_20;
                        }
                    }
                }
                var_s7 -= 1;
                var_s4 = var_s0;
            }
            if (var_s0 < 0) {
                var_s4 = -1;
            }
            goto loop_7;
        case 0x30:
            var_s3 |= 0x20;
            goto loop_7;
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
            var_s0_2 = 0;
loop_27:
            temp_v1_3 = *var_s7;
            var_s7 += 1;
            temp_a0 = *var_s7;
            var_s0_2 = (var_s0_2 * 0xA) - 0x30 + temp_v1_3;
            if (temp_a0 >= 0) {
                sp38 = var_a2;
                if (look_ctype_table(temp_a0) & 4) {
                    goto loop_27;
                }
            }
            var_fp = var_s0_2;
            var_s7 -= 1;
            goto loop_7;
        case 0x4C:
            var_s3 |= 2;
            goto loop_7;
        case 0x68:
            var_s3 |= 4;
            goto loop_7;
        case 0x6C:
            var_s3 |= 1;
            goto loop_7;
        case 0x63:
            var_s2 = &sp10;
            var_s1 = ((s32) (var_s1 + 3) & ~3) + 4;
            var_s5 = 1;
            var_a2 = 0;
            sp10 = var_s1->unk-4;
block_72:
            var_s6 = var_s5 + sp30;
            if (var_a2 != 0) {
                var_s6 += 1;
            }
            if (var_s3 & 0x40) {
                var_s6 += 2;
            }
            var_s4_2 = var_s6;
            if (var_s4_2 < sp2C) {
                var_s4_2 = sp2C;
            }
            var_a1 = var_a2;
            if (!(var_s3 & 0x30) && (var_fp != 0)) {
                var_s0_3 = var_s4_2;
                if (var_s4_2 < var_fp) {
                    do {
                        sp38 = var_a2;
                        arg0(arg1, 0x20, var_a2);
                        var_s0_3 += 1;
                        var_a1 = var_a2;
                    } while (var_s0_3 < var_fp);
                }
            }
            var_v0 = var_s3 & 0x40;
            if (var_a1 != 0) {
                arg0(arg1, (s8) var_a1, var_a2);
                var_v0 = var_s3 & 0x40;
            }
            var_v1 = var_s3 & 0x30;
            if (var_v0 != 0) {
                arg0(arg1, 0x30);
                arg0(arg1, *var_s7);
                var_v1 = var_s3 & 0x30;
            }
            if (var_v1 == 0x20) {
                var_s0_4 = var_s4_2;
                if (var_s4_2 < var_fp) {
                    do {
                        arg0(arg1, 0x30);
                        var_s0_4 += 1;
                    } while (var_s0_4 < var_fp);
                }
            }
            var_s0_5 = var_s6;
            if (var_s0_5 < sp2C) {
                do {
                    arg0(arg1, 0x30);
                    var_s0_5 += 1;
                } while (var_s0_5 < sp2C);
            }
            var_s0_6 = var_s5 - 1;
            if (var_s0_6 >= 0) {
loop_92:
                temp_a1_2 = (s8) *var_s2;
                var_s2 += 1;
                var_s0_6 -= 1;
                arg0(arg1, temp_a1_2);
                if (var_s0_6 >= 0) {
                    goto loop_92;
                }
            }
loop_95:
            temp_t0 = sp30 - 1;
            sp30 = temp_t0;
            if (temp_t0 >= 0) {
                arg0(arg1, 0x30);
                goto loop_95;
            }
            if (var_s3 & 0x10) {
                var_s0_7 = var_s4_2;
                if (var_s4_2 < var_fp) {
                    do {
                        arg0(arg1, 0x20);
                        var_s0_7 += 1;
                    } while (var_s0_7 < var_fp);
                }
            }
            var_v1_2 = var_s4_2;
            if (var_v1_2 < var_fp) {
                var_v1_2 = var_fp;
            }
            sp28 += var_v1_2;
block_104:
            var_s7 += 1;
            goto loop_3;
        case 0x44:
            var_s3 |= 1;
            // fallthrough
        case 0x64:
        case 0x69:
            var_s1 = ((s32) (var_s1 + 3) & ~3) + 4;
            var_v1_3 = var_s1->unk-4;
            var_a1_2 = 0xA;
            if (var_v1_3 < 0) {
                var_v1_3 = -var_v1_3;
                var_a2 = 0x2D;
            }
block_59:
            sp2C = var_s4;
            if (var_s4 >= 0) {
                var_s3 &= ~0x20;
            }
            var_s2 = (u8 *) &sp25;
            if ((var_v1_3 != 0) || (var_v0_2 = sp - var_s2, (sp2C != 0))) {
                do {
                    temp_hi = (u32) var_v1_3 % var_a1_2;
                    if (var_a1_2 == 0) {
                        M2C_BREAK(7);
                    }
                    var_v1_3 = (s32) ((u32) var_v1_3 / var_a1_2);
                    temp_a0_2 = *(sp34 + temp_hi);
                    var_s2 -= 1;
                    *var_s2 = temp_a0_2;
                } while (var_v1_3 != 0);
                sp34 = "0123456789abcdef";
                if (var_s3 & 8) {
                    var_v0_2 = sp - var_s2;
                    if (var_a1_2 == 8) {
                        var_v0_2 = sp - var_s2;
                        if ((s8) temp_a0_2 != 0x30) {
                            var_s2 -= 1;
                            *var_s2 = 0x30;
                            goto block_70;
                        }
                    }
                } else {
block_70:
                    var_v0_2 = sp - var_s2;
                }
            }
            var_s5 = var_v0_2 + 0x25;
            goto block_72;
        case 0x6E:
            var_v0_3 = var_s1 + 3;
            if (!(var_s3 & 1) && (var_v0_3 = var_s1 + 3, ((var_s3 & 4) != 0))) {
                var_s1 = ((s32) var_v0_3 & ~3) + 4;
                *var_s1->unk-4 = (u16) sp28;
            } else {
                var_s1 = ((s32) var_v0_3 & ~3) + 4;
                *var_s1->unk-4 = sp28;
            }
            goto block_104;
        case 0x4F:
            var_s3 |= 1;
            // fallthrough
        case 0x6F:
            var_s1 = ((s32) (var_s1 + 3) & ~3) + 4;
            var_v1_3 = var_s1->unk-4;
            var_a1_2 = 8;
block_58:
            var_a2 = 0;
            goto block_59;
        case 0x70:
            var_s1 = ((s32) (var_s1 + 3) & ~3) + 4;
            var_v1_3 = var_s1->unk-4;
            var_a1_2 = 0x10;
            goto block_58;
        case 0x73:
            var_s1 = ((s32) (var_s1 + 3) & ~3) + 4;
            var_s2 = var_s1->unk-4;
            if (var_s2 == NULL) {
                var_s2 = (u8 *) "(null)";
            }
            if (var_s4 >= 0) {
                temp_v0_2 = memchr((s8 *) var_s2, 0, var_s4);
                var_s5 = temp_v0_2 - var_s2;
                if ((temp_v0_2 == NULL) || (var_a2 = 0, ((var_s4 < var_s5) != 0))) {
                    var_s5 = var_s4;
                    goto block_51;
                }
            } else {
                var_s5 = strlen((s8 *) var_s2);
block_51:
                var_a2 = 0;
            }
            goto block_72;
        case 0x55:
            var_s3 |= 1;
            // fallthrough
        case 0x75:
            var_s1 = ((s32) (var_s1 + 3) & ~3) + 4;
            var_v1_3 = var_s1->unk-4;
            var_a1_2 = 0xA;
            goto block_58;
        case 0x58:
            sp34 = "0123456789ABCDEF";
            // fallthrough
        case 0x78:
            var_s1 = ((s32) (var_s1 + 3) & ~3) + 4;
            var_v1_3 = var_s1->unk-4;
            var_a1_2 = 0x10;
            if (var_s3 & 8) {
                var_a2 = 0;
                if (var_v1_3 != 0) {
                    var_s3 |= 0x40;
                    goto block_58;
                }
            } else {
                goto block_58;
            }
            goto block_59;
        default:
            sp28 += 1;
            arg0(arg1, *var_s7, var_a2);
            goto block_104;
        }
    }
    arg0(arg1, 0x201);
    return sp28;
}

/* 0x008d0, 80 bytes, sysclib export 6 */
s32 _toupper(s8 arg0) {
    s32 var_v0;

    var_v0 = arg0 << 0x18;
    if (look_ctype_table(arg0) & 2) {
        var_v0 = (arg0 - 0x20) << 0x18;
    }
    return var_v0 >> 0x18;
}

/* 0x00920, 80 bytes, sysclib export 7 */
s32 _tolower(s8 arg0) {
    s32 var_v0;

    var_v0 = arg0 << 0x18;
    if (look_ctype_table(arg0) & 1) {
        var_v0 = (arg0 + 0x20) << 0x18;
    }
    return var_v0 >> 0x18;
}

/* 0x00970, 20 bytes, sysclib export 8 */
s8 look_ctype_table(s8 arg0) {
    return *(&D_01AD1 + arg0);
}

/* 0x00984, 16 bytes, sysclib export 9 */
? *get_ctype_table(void) {
    return &D_01AD1;
}

/* 0x009a0, 56 bytes, sysclib export 10 */
s8 *memchr(s8 *arg0, s32 arg1, s32 arg2) {
    s32 var_a2;
    s8 *var_a0;

    var_a0 = arg0;
    var_a2 = arg2;
    if ((var_a0 != NULL) && (var_a2 > 0)) {
loop_2:
        var_a2 -= 1;
        if (*var_a0 == (arg1 & 0xFF)) {
            return var_a0;
        }
        var_a0 += 1;
        if (var_a2 <= 0) {
            // Duplicate return node #5. Try simplifying control flow for better match
            return NULL;
        }
        goto loop_2;
    }
    return NULL;
}

/* 0x009d8, 72 bytes, sysclib export 11 */
s32 memcmp(void *a, void *b, u32 size) {
    s32 var_a0;
    u32 var_a2;
    u8 temp_v0;
    u8 temp_v1;
    void *var_a0_2;
    void *var_a1;

    var_a0_2 = a;
    var_a1 = b;
    var_a2 = size;
    if ((s32) var_a2 > 0) {
loop_1:
        temp_v0 = *var_a0_2;
        temp_v1 = *var_a1;
        var_a0_2 += 1;
        if (temp_v0 != temp_v1) {
            var_a0 = 1;
            if (temp_v0 < temp_v1) {
                var_a0 = -1;
            }
            return var_a0;
        }
        var_a2 -= 1;
        var_a1 += 1;
        if ((s32) var_a2 <= 0) {
            // Duplicate return node #6. Try simplifying control flow for better match
            return 0;
        }
        goto loop_1;
    }
    return 0;
}

/* 0x00a20, 104 bytes, sysclib export 12 */
void *memcpy(void *dest, void *src, u32 size) {
    u32 var_a2;
    u8 temp_v0;
    void *var_a1;
    void *var_v0;
    void *var_v1;

    var_a1 = src;
    var_a2 = size;
    var_v0 = NULL;
    if (dest != NULL) {
        if (!(((s32) dest | (s32) var_a1 | var_a2) & 3)) {
            return _wmemcopy();
        }
        var_v1 = dest;
        if ((s32) var_a2 > 0) {
            do {
                temp_v0 = *var_a1;
                var_a1 += 1;
                var_a2 -= 1;
                *var_v1 = temp_v0;
                var_v1 += 1;
            } while ((s32) var_a2 > 0);
        }
        var_v0 = dest;
        // Duplicate return node #6. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x00a88, 116 bytes, sysclib export 13 */
void *memmove(void *dest, void *src, u32 size) {
    s32 var_a2_2;
    u32 var_a2;
    u8 *temp_v0;
    u8 temp_v0_2;
    u8 temp_v1;
    void *var_a1;
    void *var_a3;

    var_a1 = src;
    var_a2 = size;
    var_a3 = dest;
    if (dest == NULL) {
        return NULL;
    }
    if ((u32) dest >= (u32) var_a1) {
        var_a2_2 = var_a2 - 1;
        if (var_a2_2 >= 0) {
            do {
                temp_v0 = var_a3 + var_a2_2;
                temp_v1 = *(var_a1 + var_a2_2);
                var_a2_2 -= 1;
                *temp_v0 = temp_v1;
            } while (var_a2_2 >= 0);
            return dest;
        }
        // Duplicate return node #9. Try simplifying control flow for better match
        return dest;
    }
    if ((s32) var_a2 > 0) {
        do {
            temp_v0_2 = *var_a1;
            var_a1 += 1;
            var_a2 -= 1;
            *var_a3 = temp_v0_2;
            var_a3 += 1;
        } while ((s32) var_a2 > 0);
    }
    return dest;
}

/* 0x00afc, 96 bytes, sysclib export 14 */
void *memset(void *dest, s32 value, u32 size) {
    u32 var_a2;
    void *var_v0;

    var_a2 = size;
    if (dest != NULL) {
        if ((value == 0) && !(((s32) dest | var_a2) & 3)) {
            return _wmemset(NULL);
        }
        var_v0 = dest;
        if ((s32) var_a2 > 0) {
            do {
                *var_v0 = (s8) value;
                var_a2 -= 1;
                var_v0 += 1;
            } while ((s32) var_a2 > 0);
        }
        goto block_6;
    }
block_6:
    return dest;
}

/* 0x00b5c, 32 bytes, sysclib export 15 */
s32 bcmp(void *a, void *b, u32 size) {
    return memcmp(a, b, size);
}

/* 0x00b7c, 40 bytes, sysclib export 16 */
void bcopy(void *src, void *dest, u32 size) {
    memmove(dest, src, size);
}

/* 0x00ba4, 36 bytes, sysclib export 17 */
void bzero(void *dest, u32 size) {
    memset(dest, 0, size);
}

/* 0x00bd0, 108 bytes */
s32 func_00BD0(s8 arg0) {
    s32 var_v0;

    var_v0 = arg0 - 0x30;
    if (!(look_ctype_table(arg0) & 4)) {
        if (look_ctype_table(arg0) & 3) {
            return _tolower(arg0) - 0x57;
        }
        var_v0 = 0x98967F;
        // Duplicate return node #4. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x00c3c, 168 bytes, sysclib export 20 */
s8 *strcat(s8 *dest, s8 *src) {
    s8 *temp_s0;
    s8 *var_s1;
    s8 *var_s1_2;
    s8 *var_s2;
    u8 temp_v0;

    var_s2 = src;
    if (dest != NULL) {
        if (var_s2 != NULL) {
            temp_s0 = &dest[strlen(dest)];
            if (temp_s0 != &var_s2[strlen(var_s2)]) {
                var_s1 = dest + 1;
                if (*dest != 0) {
                    do {
                        var_s1 += 1;
                    } while (*var_s1 != 0);
                }
                var_s1_2 = var_s1 - 1;
                do {
                    temp_v0 = (u8) *var_s2;
                    var_s2 += 1;
                    *var_s1_2 = (s8) temp_v0;
                    var_s1_2 += 1;
                } while ((temp_v0 << 0x18) != 0);
                return dest;
            }
            goto block_8;
        }
        // Duplicate return node #9. Try simplifying control flow for better match
        return NULL;
    }
block_8:
    return NULL;
}

/* 0x00ce4, 52 bytes, sysclib export 21 */
s8 *strchr(s8 *s, s32 c) {
    s8 *var_a0;
    s8 temp_v1;

    var_a0 = s;
    if (var_a0 != NULL) {
loop_2:
        temp_v1 = *var_a0;
        if (temp_v1 != (s8) c) {
            var_a0 += 1;
            if (temp_v1 == 0) {
                // Duplicate return node #4. Try simplifying control flow for better match
                return NULL;
            }
            goto loop_2;
        }
        return var_a0;
    }
    return NULL;
}

/* 0x00d18, 100 bytes, sysclib export 22 */
s32 strcmp(s8 *a, s8 *b) {
    s32 var_v0;
    s8 *var_a0;
    s8 *var_a1;

    var_a0 = a;
    var_a1 = b;
    if ((var_a0 == NULL) || (var_a1 == NULL)) {
        var_v0 = 0;
        if (var_a0 != var_a1) {
            var_v0 = -1;
            if (var_a0 != NULL) {
                return 1;
            }
        }
        // Duplicate return node #9. Try simplifying control flow for better match
        return var_v0;
    }
loop_7:
    var_a1 += 1;
    if (*var_a0 != *var_a1) {
        var_v0 = *var_a0 - var_a1->unk-1;
        return var_v0;
    }
    var_a0 += 1;
    if ((u8) *var_a0 != 0) {
        goto loop_7;
    }
    return 0;
}

/* 0x00d7c, 80 bytes, sysclib export 23 */
s8 *strcpy(s8 *dest, s8 *src) {
    s8 *var_a0;
    s8 *var_a1;
    u8 temp_v0;
    u8 temp_v0_2;

    if ((dest == NULL) || (src == NULL)) {
        return NULL;
    }
    temp_v0 = (u8) *src;
    var_a1 = src + 1;
    *dest = (s8) temp_v0;
    var_a0 = dest + 1;
    if ((temp_v0 << 0x18) != 0) {
        do {
            temp_v0_2 = (u8) *var_a1;
            var_a1 += 1;
            *var_a0 = (s8) temp_v0_2;
            var_a0 += 1;
        } while ((temp_v0_2 << 0x18) != 0);
    }
    return dest;
}

/* 0x00dcc, 116 bytes, sysclib export 24 */
s32 strcspn(s8 *arg0, s8 *arg1) {
    s32 var_v0;
    s8 *temp_t0;
    s8 *var_a0;
    s8 *var_a2;

    var_a0 = arg0;
    temp_t0 = var_a0;
    if (*var_a0 != 0) {
        var_a2 = arg1;
loop_2:
        var_v0 = (u8) *var_a2 << 0x18;
        if (*var_a2 != 0) {
loop_4:
            if ((var_v0 >> 0x18) != *var_a0) {
                var_a2 += 1;
                var_v0 = (u8) *var_a2 << 0x18;
                if (*var_a2 != 0) {
                    goto loop_4;
                }
            }
            if (*var_a2 == 0) {
                goto block_7;
            }
        } else {
block_7:
            var_a0 += 1;
            var_a2 = arg1;
            if (*var_a0 != 0) {
                goto loop_2;
            }
        }
    }
    return var_a0 - temp_t0;
}

/* 0x00e40, 52 bytes, sysclib export 25 */
s8 *index(s8 *arg0, s8 arg1) {
    s8 *var_a0;
    s8 temp_v1;

    var_a0 = arg0;
    if (var_a0 != NULL) {
loop_2:
        temp_v1 = *var_a0;
        if (temp_v1 != arg1) {
            var_a0 += 1;
            if (temp_v1 == 0) {
                // Duplicate return node #4. Try simplifying control flow for better match
                return NULL;
            }
            goto loop_2;
        }
        return var_a0;
    }
    return NULL;
}

/* 0x00e74, 80 bytes, sysclib export 26 */
s8 *rindex(s8 *arg0, s8 arg1) {
    s8 *temp_a2;
    s8 *var_a0;
    s8 *var_a0_2;

    var_a0_2 = arg0;
    temp_a2 = var_a0_2;
    if (var_a0_2 != NULL) {
        do {
            var_a0_2 += 1;
        } while (*var_a0_2 != 0);
        var_a0 = var_a0_2 - 1;
loop_3:
        if (*var_a0 != arg1) {
            var_a0 -= 1;
            if ((u32) temp_a2 >= (u32) var_a0) {
                // Duplicate return node #5. Try simplifying control flow for better match
                return NULL;
            }
            goto loop_3;
        }
        return var_a0;
    }
    return NULL;
}

/* 0x00ec4, 44 bytes, sysclib export 27 */
u32 strlen(s8 *s) {
    s8 *var_a0;
    u32 var_v1;

    var_a0 = s;
    var_v1 = 0;
    if (var_a0 == NULL) {
        return 0U;
    }
loop_3:
    var_a0 += 1;
    if (*var_a0 != 0) {
        var_v1 += 1;
        goto loop_3;
    }
    return var_v1;
}

/* 0x00ef0, 116 bytes, sysclib export 28 */
s8 *strncat(s8 *dest, s8 *src, u32 n) {
    s8 *var_a0;
    s8 *var_a0_2;
    s8 *var_a1;
    u32 var_a2;
    u8 temp_v0;

    var_a1 = src;
    var_a2 = n;
    if ((dest == NULL) || (var_a1 == NULL)) {
        return NULL;
    }
    var_a0 = dest + 1;
    if (*dest != 0) {
        do {
            var_a0 += 1;
        } while (*var_a0 != 0);
    }
    var_a0_2 = var_a0 - 1;
loop_8:
    temp_v0 = (u8) *var_a1;
    var_a1 += 1;
    *var_a0_2 = (s8) temp_v0;
    var_a0_2 += 1;
    if ((temp_v0 << 0x18) != 0) {
        var_a2 -= 1;
        if ((s32) var_a2 >= 0) {
            goto loop_8;
        }
        var_a0_2->unk-1 = 0;
    }
    return dest;
}

/* 0x00f64, 136 bytes, sysclib export 29 */
s32 strncmp(s8 *a, s8 *b, u32 n) {
    s32 var_a2;
    s32 var_v0;
    s8 *var_a0;
    s8 *var_a1;
    s8 temp_v1;

    var_a0 = a;
    var_a1 = b;
    if ((var_a0 == NULL) || (var_a1 == NULL)) {
        var_v0 = 0;
        if (var_a0 != var_a1) {
            var_v0 = -1;
            if (var_a0 != NULL) {
                return 1;
            }
        }
        // Duplicate return node #13. Try simplifying control flow for better match
        return var_v0;
    }
    var_a2 = n - 1;
    var_v0 = 0;
    if (var_a2 >= 0) {
loop_6:
        temp_v1 = *var_a0;
        var_a1 += 1;
        if (temp_v1 == *var_a1) {
            var_a0 += 1;
            if (temp_v1 != 0) {
                var_a2 -= 1;
                if (var_a2 < 0) {
                    goto block_9;
                }
                goto loop_6;
            }
            return 0;
        }
block_9:
        if (var_a2 >= 0) {
            return *var_a0 - var_a1->unk-1;
        }
        var_v0 = 0;
        // Duplicate return node #13. Try simplifying control flow for better match
        return var_v0;
    }
    return var_v0;
}

/* 0x00fec, 116 bytes, sysclib export 30 */
s8 *strncpy(s8 *dest, s8 *src, u32 n) {
    s32 var_v1;
    s32 var_v1_2;
    s8 *temp_a3;
    s8 *var_a0;
    s8 *var_a1;
    u8 temp_v0;

    var_a0 = dest;
    var_a1 = src;
    if ((var_a0 == NULL) || (var_v1 = 0, (var_a1 == NULL))) {
        return NULL;
    }
    temp_a3 = var_a0;
    if ((s32) n > 0) {
loop_4:
        temp_v0 = (u8) *var_a1;
        var_a1 += 1;
        *var_a0 = (s8) temp_v0;
        var_a0 += 1;
        if ((temp_v0 << 0x18) == 0) {
            var_v1_2 = var_v1 + 1;
loop_7:
            var_v1_2 += 1;
            if (var_v1_2 < (s32) n) {
                *var_a0 = 0;
                var_a0 += 1;
                goto loop_7;
            }
            return temp_a3;
        }
        var_v1 += 1;
        if (var_v1 >= (s32) n) {
            // Duplicate return node #10. Try simplifying control flow for better match
            return temp_a3;
        }
        goto loop_4;
    }
    return temp_a3;
}

/* 0x01060, 100 bytes, sysclib export 31 */
s8 *strpbrk(s8 *arg0, s8 *arg1) {
    s32 var_v0;
    s8 *var_a0;
    s8 *var_a2;

    var_a0 = arg0;
    var_a2 = arg1;
    if (*var_a0 != 0) {
loop_1:
        var_v0 = (u8) *var_a2 << 0x18;
        if (*var_a2 != 0) {
loop_3:
            var_a2 += 1;
            if ((var_v0 >> 0x18) == *var_a0) {
                return var_a0;
            }
            var_v0 = (u8) *var_a2 << 0x18;
            if (*var_a2 == 0) {
                goto block_6;
            }
            goto loop_3;
        }
block_6:
        var_a0 += 1;
        var_a2 = arg1;
        if (*var_a0 == 0) {
            // Duplicate return node #7. Try simplifying control flow for better match
            return NULL;
        }
        goto loop_1;
    }
    return NULL;
}

/* 0x010c4, 80 bytes, sysclib export 32 */
s8 *strrchr(s8 *s, s32 c) {
    s8 *temp_a2;
    s8 *var_a0;
    s8 *var_a0_2;

    var_a0_2 = s;
    temp_a2 = var_a0_2;
    if (var_a0_2 != NULL) {
        do {
            var_a0_2 += 1;
        } while (*var_a0_2 != 0);
        var_a0 = var_a0_2 - 1;
loop_3:
        if (*var_a0 != (s8) c) {
            var_a0 -= 1;
            if ((u32) temp_a2 >= (u32) var_a0) {
                // Duplicate return node #5. Try simplifying control flow for better match
                return NULL;
            }
            goto loop_3;
        }
        return var_a0;
    }
    return NULL;
}

/* 0x01114, 116 bytes, sysclib export 33 */
s32 strspn(s8 *arg0, s8 *arg1) {
    s32 var_v0;
    s8 *temp_t0;
    s8 *var_a0;
    s8 *var_a2;

    var_a0 = arg0;
    temp_t0 = var_a0;
    if (*var_a0 != 0) {
        var_a2 = arg1;
loop_2:
        var_v0 = (u8) *var_a2 << 0x18;
        if (*var_a2 != 0) {
loop_4:
            if ((var_v0 >> 0x18) != *var_a0) {
                var_a2 += 1;
                var_v0 = (u8) *var_a2 << 0x18;
                if (*var_a2 != 0) {
                    goto loop_4;
                }
            }
            if (*var_a2 != 0) {
                var_a0 += 1;
                var_a2 = arg1;
                if (*var_a0 != 0) {
                    goto loop_2;
                }
            }
        }
    }
    return var_a0 - temp_t0;
}

/* 0x01188, 112 bytes, sysclib export 34 */
s8 *strstr(s8 *a, s8 *b) {
    s8 *var_a0;
    s8 *var_a2;
    s8 *var_a3;
    s8 temp_v0;
    s8 temp_v1;

    var_a0 = a;
    if (*b == 0) {
        // Duplicate return node #1. Try simplifying control flow for better match
        return var_a0;
    }
loop_9:
    var_a3 = var_a0;
    if (*var_a0 == 0) {
        return NULL;
    }
    var_a2 = b;
loop_4:
    temp_v1 = *var_a2;
    if (temp_v1 != 0) {
        temp_v0 = *var_a3;
        if (temp_v0 != 0) {
            var_a3 += 1;
            if (temp_v0 == temp_v1) {
                var_a2 += 1;
                goto loop_4;
            }
            var_a0 += 1;
            goto loop_9;
        }
        return NULL;
    }
    return var_a0;
}

/* 0x011f8, 40 bytes, sysclib export 35 */
void strtok(void) {
    strtok_r(&D_01B60);
}

/* 0x01220, 256 bytes, sysclib export 43 */
void *strtok_r(u8 *arg0, s8 *arg1, u8 **arg2) {
    s32 var_t2;
    s32 var_v0;
    s32 var_v0_2;
    s8 *var_a3;
    s8 *var_a3_2;
    u8 *var_a0;
    u8 temp_t0;
    u8 temp_t0_2;
    void *temp_t1;

    var_a0 = arg0;
    if (var_a0 == NULL) {
        var_a0 = *arg2;
        if (var_a0 == NULL) {
            return NULL;
        }
    }
loop_9:
    temp_t0 = *var_a0;
    var_a0 += 1;
    if ((s8) *var_a0 != 0) {
        var_a3 = arg1;
        var_t2 = 0;
        if (*var_a3 != 0) {
            var_v0 = (u8) *var_a3 << 0x18;
loop_5:
            if ((var_v0 >> 0x18) == (s8) temp_t0) {
                var_t2 = 1;
            } else {
                var_a3 += 1;
                var_v0 = (u8) *var_a3 << 0x18;
                if (*var_a3 != 0) {
                    goto loop_5;
                }
            }
        }
        if (var_t2 != 0) {
            goto loop_9;
        }
    }
    temp_t1 = var_a0 - 1;
    if (temp_t0 == 0) {
        *arg2 = NULL;
        return NULL;
    }
loop_17:
    temp_t0_2 = *var_a0;
    var_a0 += 1;
    if ((s8) *var_a0 == 0) {
        *arg2 = NULL;
        return temp_t1;
    }
    var_a3_2 = arg1;
    if (*var_a3_2 != 0) {
        var_v0_2 = (u8) *var_a3_2 << 0x18;
loop_15:
        var_a3_2 += 1;
        if ((var_v0_2 >> 0x18) != (s8) temp_t0_2) {
            var_v0_2 = (u8) *var_a3_2 << 0x18;
            if (*var_a3_2 == 0) {
                goto loop_17;
            }
            goto loop_15;
        }
        var_a0->unk-1 = 0;
        *arg2 = var_a0;
        return temp_t1;
    }
    goto loop_17;
}

/* 0x01320, 396 bytes, sysclib export 36 */
s32 strtol(s8 *s, s8 **end, s32 base) {
    s32 temp_v0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s8 *var_s0;
    s8 temp_a0;
    s8 temp_a0_2;
    s8 temp_v1;

    var_s0 = s;
    var_s1 = base;
    var_s3 = 1;
    var_s2 = 0;
    if (var_s0 == NULL) {
        return 0;
    }
loop_2:
    if (look_ctype_table(*var_s0) & 8) {
        var_s0 += 1;
        goto loop_2;
    }
    if (*var_s0 == 0x2D) {
        do {
            var_s0 += 1;
            var_s3 = -var_s3;
        } while (*var_s0 == 0x2D);
    }
    if ((u32) (var_s1 - 2) >= 0x23U) {
        var_s1 = 0;
    }
    if (var_s1 == 0) {
        var_s1 = 0xA;
    }
    temp_a0 = *var_s0;
    if (temp_a0 == 0x30) {
        var_s0 += 1;
        temp_v1 = *var_s0;
        switch (temp_v1) {                          // irregular
        case 0x58:
        case 0x78:
            var_s0 += 1;
            var_s1 = 0x10;
            break;
        case 0x62:
        case 0x42:
            var_s0 += 1;
            var_s1 = 2;
            break;
        }
    } else if (_toupper(temp_a0) == 0x4F) {
        var_s0 += 1;
        var_s1 = 8;
    }
loop_22:
    temp_a0_2 = *var_s0;
    var_s0 += 1;
    temp_v0 = func_00BD0(temp_a0_2);
    if (temp_v0 < var_s1) {
        var_s2 = (var_s2 * var_s1) + temp_v0;
        goto loop_22;
    }
    if (end != NULL) {
        *end = var_s0 - 1;
    }
    return var_s2 * var_s3;
}

/* 0x014ac, 52 bytes, sysclib export 37 */
s8 *atob(s8 *arg0, s32 *arg1) {
    s8 *sp10;

    *arg1 = strtol(arg0, &sp10, 0xA);
    return sp10;
}

/* 0x014e0, 328 bytes, sysclib export 38 */
u32 strtoul(s8 *s, s8 **end, s32 base) {
    s32 var_s1;
    s8 *var_s0;
    s8 temp_a0;
    s8 temp_a0_2;
    s8 temp_v1;
    u32 temp_v0;
    u32 var_s2;

    var_s0 = s;
    var_s1 = base;
    var_s2 = 0;
    if (var_s0 != NULL) {
loop_1:
        if (look_ctype_table(*var_s0) & 8) {
            var_s0 += 1;
            goto loop_1;
        }
        if ((u32) (var_s1 - 2) >= 0x23U) {
            var_s1 = 0;
        }
        if (var_s1 == 0) {
            var_s1 = 0xA;
        }
        temp_a0 = *var_s0;
        if (temp_a0 == 0x30) {
            var_s0 += 1;
            temp_v1 = *var_s0;
            switch (temp_v1) {                      // irregular
            case 0x58:
            case 0x78:
                var_s0 += 1;
                var_s1 = 0x10;
                break;
            case 0x62:
            case 0x42:
                var_s0 += 1;
                var_s1 = 2;
                break;
            }
        } else if (_toupper(temp_a0) == 0x4F) {
            var_s0 += 1;
            var_s1 = 8;
        }
loop_18:
        temp_a0_2 = *var_s0;
        var_s0 += 1;
        temp_v0 = func_00BD0(temp_a0_2);
        if (temp_v0 < (u32) var_s1) {
            var_s2 = (var_s2 * var_s1) + temp_v0;
            goto loop_18;
        }
        if (end != NULL) {
            *end = var_s0 - 1;
        }
    }
    return var_s2;
}

/* 0x01630, 60 bytes, sysclib export 4 */
s32 setjmp(void *arg0) {
    arg0->unk0 = (s32) saved_reg_ra;
    arg0->unk2C = (s32) saved_reg_gp;
    arg0->unk4 = (void *) sp;
    arg0->unk8 = (s32) saved_reg_fp;
    arg0->unkC = (s32) saved_reg_s0;
    arg0->unk10 = (s32) saved_reg_s1;
    arg0->unk14 = (s32) saved_reg_s2;
    arg0->unk18 = (s32) saved_reg_s3;
    arg0->unk1C = (s32) saved_reg_s4;
    arg0->unk20 = (s32) saved_reg_s5;
    arg0->unk24 = (s32) saved_reg_s6;
    arg0->unk28 = (s32) saved_reg_s7;
    return 0;
}

/* 0x0166c, 60 bytes, sysclib export 5 */
s32 longjmp(void *arg0, s32 arg1) {
    return arg1;
}

/* 0x016b0, 48 bytes */
void func_016B0(s8 **arg0, s8 arg1) {
    s8 *temp_v0;

    if (arg1 < 0x100) {
        temp_v0 = *arg0;
        *temp_v0 = arg1;
        *arg0 = temp_v0 + 1;
        return;
    }
    **arg0 = 0;
}

/* 0x016e0, 64 bytes, sysclib export 19 */
s32 sprintf(s8 *out, s8 *format, s32 arg2, s32 arg3, ...) {
    s8 *sp10;

    sp10 = out;
    return prnt(func_016B0, &sp10, format, &arg2);
}

/* 0x01720, 56 bytes, sysclib export 42 */
void vsprintf(s8 *arg0, s8 *arg1, s32 *arg2) {
    s8 *sp10;

    sp10 = arg0;
    prnt(func_016B0, &sp10, arg1, arg2);
}

/* 0x01760, 124 bytes, sysclib export 40 */
s32 *_wmemcopy(s32 *arg0, s32 *arg1, u32 arg2) {
    s32 *temp_v0;
    s32 *var_a0;
    s32 *var_a1;
    s32 temp_t1;
    s32 temp_v1;
    s32 var_t0;
    u32 temp_a2;

    var_a0 = arg0;
    var_a1 = arg1;
    temp_v0 = var_a0;
    temp_a2 = arg2 >> 2;
    if ((s32) temp_a2 > 0) {
        var_t0 = 0;
        temp_v1 = temp_a2 & 3;
        if (temp_v1 != 0) {
            do {
                temp_t1 = *var_a1;
                var_a1 += 4;
                *var_a0 = temp_t1;
                var_a0 += 4;
                var_t0 += 1;
            } while (temp_v1 != var_t0);
            if (var_t0 != temp_a2) {
                goto loop_4;
            }
        } else {
            do {
loop_4:
                var_a0->unk0 = var_a1->unk0;
                var_a0->unk4 = (s32) var_a1->unk4;
                var_a0->unk8 = (s32) var_a1->unk8;
                var_a0->unkC = (s32) var_a1->unkC;
                var_t0 += 4;
                var_a1 += 0x10;
                var_a0 += 0x10;
            } while (var_t0 != temp_a2);
        }
    }
    return temp_v0;
}

/* 0x017dc, 96 bytes, sysclib export 41 */
s32 *_wmemset(s32 *arg0, s32 arg1, u32 arg2) {
    s32 *temp_v0;
    s32 *var_a0;
    s32 temp_v1;
    s32 var_t0;
    u32 temp_a2;

    var_a0 = arg0;
    temp_v0 = var_a0;
    temp_a2 = arg2 >> 2;
    if ((s32) temp_a2 > 0) {
        var_t0 = 0;
        temp_v1 = temp_a2 & 3;
        if (temp_v1 != 0) {
            do {
                *var_a0 = arg1;
                var_a0 += 4;
                var_t0 += 1;
            } while (temp_v1 != var_t0);
            if (var_t0 != temp_a2) {
                goto loop_4;
            }
        } else {
            do {
loop_4:
                var_a0->unk0 = arg1;
                var_a0->unk4 = arg1;
                var_a0->unk8 = arg1;
                var_a0->unkC = arg1;
                var_t0 += 4;
                var_a0 += 0x10;
            } while (var_t0 != temp_a2);
        }
    }
    return temp_v0;
}

/* 0x01840, 8 bytes, stdio export 0, stdio export 1, stdio export 4, stdio export 5, stdio export 6, stdio export 7, stdio export 8, stdio export 9, stdio export 10, stdio export 11, stdio export 12, stdio export 13, stdio export 14 */
void func_01840(void) {

}
