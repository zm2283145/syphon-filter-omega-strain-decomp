/*
 * lib/rt_xmlparse: 8 files, 00310D40-00311188
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00310D40 */
extern int printf(const char *, ...);
extern int rt_memory_allocate_init_zero(void **pp, unsigned long size);
extern int rt_memory_allocate_2FB2D8(void **pp, unsigned long size);
extern void rt_memory_free(void *pp);

typedef struct Ctx310D40 { char pad[0x8000]; unsigned int size; char pad2[0x8410 - 0x8004]; int x8410; } Ctx310D40;
int RtXml_CreateParser(Ctx310D40 **out, int flags, unsigned int size)
{
    Ctx310D40 *c = 0;
    void *h = 0;
    int r;
    if (out == 0) {
        printf(">>>RT_XML_ASSERT in file %s on line %d due to %s\n", "/usr/local/rel-1.50/rt_xmlparse/src/rt_xmlparse.c", 0xF4, "NULL != p_parser");
        return 3;
    }
    *out = 0;
    if (flags) {
        printf(">>>RT_XML_ASSERT in file %s on line %d due to %s\n", "/usr/local/rel-1.50/rt_xmlparse/src/rt_xmlparse.c", 0xF6, "RT_XML_ENCODING_ASCII == encoding_type");
        return 6;
    }
    if (size == 0) {
        printf(">>>RT_XML_ASSERT in file %s on line %d due to %s\n", "/usr/local/rel-1.50/rt_xmlparse/src/rt_xmlparse.c", 0xF7, "0 != memory_ceiling");
        return 3;
    }
    r = rt_memory_allocate_init_zero((void **)&c, 0x8C2C);
    if (c == 0) {
        printf(">>>RT_XML_ASSERT in file %s on line %d due to %s\n", "/usr/local/rel-1.50/rt_xmlparse/src/rt_xmlparse.c", 0xFB, "NULL != p_iparser");
        return 2;
    }
    if (r) {
        printf(">>>RT_XML_ASSERT in file %s on line %d due to %s\n", "/usr/local/rel-1.50/rt_xmlparse/src/rt_xmlparse.c", 0xFC, "RT_MEMORY_OK == memErr");
        return 2;
    }
    c->x8410 = 0x18;
    c->size = size;
    r = rt_memory_allocate_2FB2D8(&h, c->size);
    if (c == 0 || r != 0) {
        if ("Couldn't allocate memory ceiling!\n")
            printf(">>>RT_XML_ASSERT in file %s on line %d due to %s\n", "/usr/local/rel-1.50/rt_xmlparse/src/rt_xmlparse.c", 0x104, "!\"Couldn't allocate memory ceiling!\\n\"");
        rt_memory_free(&c);
        return 2;
    }
    rt_memory_free(&h);
    *out = c;
    return 0;
}
/* merge_units: end func_00310D40 */

/* merge_units: begin func_00310F08 */
extern char D_004B0DE0[];
extern char D_004B0E18[];
#define printf printf__mu_func_00310F08 /* merge_units */
extern void printf(const char *fmt, const char *file, int line, const char *msg) __asm__("printf");

extern int RtXml_FreeTree(void *p);
#define rt_memory_free rt_memory_free__mu_func_00310F08 /* merge_units */
extern int rt_memory_free(void *pp) __asm__("rt_memory_free");
int RtXml_DestroyParser(void *p)
{
    if (p == 0) {
        printf(D_004B0DE0, D_004B0E18, 0x116, "NULL != parser");
        return 3;
    }
    if (RtXml_FreeTree(p) != 0) printf(D_004B0DE0, D_004B0E18, 0x11A, "RT_XMLPARSE_OK == err");
    rt_memory_free(&p);
    return 0;
}
#undef printf /* merge_units */
#undef rt_memory_free /* merge_units */
/* merge_units: end func_00310F08 */

/* merge_units: begin func_00310F88 */
#include "types.h"

extern char D_004B0F28[];
#define printf printf__mu_func_00310F88 /* merge_units */
extern int printf(int, int, int, int, int, int, int, int, float, float, float, float, float, float, float, float) __asm__("printf");
extern int RtXml_ParseChunk(int, int, int);
extern int RtXml_WalkTree(int);

int RtXml_Parse(int a0, int a1, int a2, int a3) {
    int s0, s1, t0, t1, t2, t3, v0, v1;
    float f12, f13, f14, f15, f16, f17, f18, f19;
    int cond;

    v0 = 0;
    s0 = a0;
    s1 = a3 & 255;
    v1 = a1;
    cond = s0 != 0;
    a3 = a2;
    if (cond) goto L00310FD8;
    a0 = (int)D_004B0DE0;
    a1 = (int)D_004B0E18;
    a3 = (int)D_004B0F28;
    a2 = 0 + 300;
    v0 = printf(a0, a1, a2, a3, t0, t1, t2, t3, f12, f13, f14, f15, f16, f17, f18, f19);
    v0 = 0 + 3;
    goto L00311000;
L00310FD8:;
    cond = v1 == 0;
    if (cond) goto L00310FF0;
    cond = a3 == 0;
    if (cond) goto L00310FF0;
    v0 = RtXml_ParseChunk(a0, a1, a2);
L00310FF0:;
    if (s1 == 0) {
    goto L00311004;
    }
    a0 = s0;
    v0 = RtXml_WalkTree(a0);
L00311000:;
L00311004:;
    goto ret;
ret:
    return v0;
}
#undef printf /* merge_units */
/* merge_units: end func_00310F88 */

/* merge_units: begin RtXml_SetUserData */
#define printf printf__mu_RtXml_SetUserData /* merge_units */
extern void printf(const char* a, const char* b, int line, const char* c) __asm__("printf");
int RtXml_SetUserData(char* ctx, int v)
{
    if (ctx == 0) {
        printf(D_004B0DE0, D_004B0E18, 0x148, D_004B0F28);
        return 3;
    }
    *(int*)(ctx + 0x8C18) = v;
    return 0;
}
#undef printf /* merge_units */
/* merge_units: end RtXml_SetUserData */

/* merge_units: begin RtXml_SetStartElementHandler */
int RtXml_SetStartElementHandler(char* ctx, int v)
{
    if (ctx == 0) {
        printf(D_004B0DE0, D_004B0E18, 0x157, D_004B0F28);
        return 3;
    }
    *(int*)(ctx + 0x8C20) = v;
    return 0;
}
/* merge_units: end RtXml_SetStartElementHandler */

/* merge_units: begin RtXml_SetEndElementHandler */
int RtXml_SetEndElementHandler(char* ctx, int v)
{
    if (ctx == 0) {
        printf(D_004B0DE0, D_004B0E18, 0x166, D_004B0F28);
        return 3;
    }
    *(int*)(ctx + 0x8C24) = v;
    return 0;
}
/* merge_units: end RtXml_SetEndElementHandler */

/* merge_units: begin RtXml_SetCharacterDataHandler */
typedef struct Ctx {
    char pad0[0x8C1C];
    unsigned char flag;
    char pad1[0x8C28 - 0x8C1D];
    int value;
} Ctx;
/* Stores a flag byte and value into the parser context; logs and returns 3 on NULL. */
int RtXml_SetCharacterDataHandler(Ctx *raw, unsigned char flag, int value)
{
    register Ctx *ctx asm("$3");
    if (raw == 0) {
        printf(D_004B0DE0, D_004B0E18, 0x176, D_004B0F28);
        return 3;
    }
    ctx = raw;
    ctx->flag = flag;
    ctx->value = value;
    return 0;
}
/* merge_units: end RtXml_SetCharacterDataHandler */

/* merge_units: begin func_00311188 */
#define printf printf__mu_func_00311188 /* merge_units */
extern int printf(int, int, int, int, int, int, int, int, float, float, float, float, float, float, float, float) __asm__("printf");

int RtXml_IsParseComplete(int a0) {
    int a1, a2, a3, t0, t1, t2, t3, v0;
    float f12, f13, f14, f15, f16, f17, f18, f19;
    int cond;

    cond = a0 != 0;
    if (cond) goto L003111C0;
    a0 = (int)D_004B0DE0;
    a1 = (int)D_004B0E18;
    a3 = (int)D_004B0F28;
    a2 = 0 + 389;
    v0 = printf(a0, a1, a2, a3, t0, t1, t2, t3, f12, f13, f14, f15, f16, f17, f18, f19);
    v0 = 0;
    goto L003111D4;
L003111C0:;
    v0 = 0x10000;
    v0 = v0 + a0;
    v0 = *(int*)((char*)v0 + -31728);
    v0 = v0 ^ 26;
    v0 = (unsigned int)v0 < (unsigned int)1;
L003111D4:;
    goto ret;
ret:
    return v0;
}
#undef printf /* merge_units */
/* merge_units: end func_00311188 */
