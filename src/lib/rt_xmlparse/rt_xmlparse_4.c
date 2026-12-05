/*
 * lib/rt_xmlparse: 2 files, 00310D40-00310F08
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00310D40 */
extern int printf(const char *, ...);
extern int rt_memory_allocate_init_zero(void **pp, unsigned long size);
extern int rt_memory_allocate_2FB2D8(void **pp, unsigned long size);
#if 0 /* merge_units */
extern void rt_memory_free(void *pp);
#endif /* merge_units */
int rt_memory_free(void* pp); /* merge_units */
#define rt_memory_free(a0) ((void)rt_memory_free((a0))) /* merge_units */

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
#undef rt_memory_free /* merge_units */
/* merge_units: end func_00310D40 */

/* merge_units: begin func_00310F08 */
extern char D_004B0DE0[];
extern char D_004B0E18[];
#if 0 /* merge_units */
extern void printf(const char *fmt, const char *file, int line, const char *msg);
#endif /* merge_units */

extern int RtXml_FreeTree(void *p);
extern int rt_memory_free(void *pp);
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
/* merge_units: end func_00310F08 */
