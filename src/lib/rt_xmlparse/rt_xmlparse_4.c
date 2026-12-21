/*
 * lib/rt_xmlparse: 4 files, 00313150-00313200
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00313150 */
typedef struct Elem313150 { int a; void *name; int pad; void *attr[64]; void *text; } Elem313150;
/* same-unit callee stub: weak, in a section the link discards; restores retail delay-slot choices */
void __attribute__((weak, section(".dtors_drop"))) RtXml_Free(void *c, void *pp) { }
int RtXml_FreeNode(void *c, Elem313150 *e)
{
    unsigned int i;
    if (e) {
        if (e->name)
            RtXml_Free(c, &e->name);
        for (i = 0; i < 64; i++) {
            if (e->attr[i])
                RtXml_Free(c, &e->attr[i]);
        }
        if (e->text)
            RtXml_Free(c, &e->text);
        RtXml_Free(c, &e);
    }
    return 0;
}
/* merge_units: end func_00313150 */

/* merge_units: begin RtXml_StoreText */
extern char D_004B0DE0[];
extern char D_004B0E18[];
extern char D_004B0F38[];
extern int printf(const char *, ...);
extern void *memcpy(void *, const void *, unsigned int);
typedef struct Ctx313200 { char pad[0x8414]; char buf[0x800]; int len; } Ctx313200;
typedef struct Node313200 { int type; char *str; int len; } Node313200;
#if 0 /* merge_units */
extern int RtXml_Alloc(Ctx313200 *c, char **pstr, int size);
#endif /* merge_units */
int RtXml_Alloc(void*, char**, int); /* merge_units */
#define RtXml_Alloc(a0, a1, a2) (RtXml_Alloc((void *)(a0), (a1), (a2))) /* merge_units */

int RtXml_StoreText(Ctx313200 *c, Node313200 *n)
{
    int r = RtXml_Alloc(c, &n->str, c->len + 1);
    if (r) {
        printf(D_004B0DE0, D_004B0E18, 0x4C2, D_004B0F38);
        return r;
    }
    n->len = c->len;
    n->type = 2;
    memcpy(n->str, c->buf, c->len);
    c->buf[0] = 0;
    c->len = 0;
    return 0;
}
#undef RtXml_Alloc /* merge_units */
/* merge_units: end RtXml_StoreText */

/* merge_units: begin RtXml_StoreElementName */
#define RtXml_Alloc(a0, a1, a2) (RtXml_Alloc((void *)(a0), (a1), (a2))) /* merge_units */
int RtXml_StoreElementName(Ctx313200 *c, Node313200 *n)
{
    int r = RtXml_Alloc(c, &n->str, c->len + 1);
    if (r) {
        printf(D_004B0DE0, D_004B0E18, 0x4D8, D_004B0F38);
        return r;
    }
    n->len = c->len;
    n->type = 1;
    memcpy(n->str, c->buf, c->len);
    c->buf[0] = 0;
    c->len = 0;
    return 0;
}
#undef RtXml_Alloc /* merge_units */
/* merge_units: end RtXml_StoreElementName */

/* merge_units: begin RtXml_StoreAttribute */
extern char D_004B0EA8[];
extern char D_004B11B0[];
extern unsigned int strlen(const char *);
extern char *Libc_Strcpy(char *, const char *);
typedef struct Ctx3133C0 { char pad[0x8414]; char buf[0x800]; int len; } Ctx3133C0;
typedef struct Node3133C0 { int type; char *str; int len; char *attr[64]; } Node3133C0;
#if 0 /* merge_units */
extern int RtXml_Alloc(Ctx3133C0 *c, char **pstr, int size);
#endif /* merge_units */
#define RtXml_Alloc(a0, a1, a2) (RtXml_Alloc((void *)(a0), (a1), (a2))) /* merge_units */


static inline int IsWs(char ch) { return ch == ' ' || ch == '\t' || ch == '\r' || ch == '\n'; }
int RtXml_StoreAttribute(Ctx3133C0 *c, Node3133C0 *n)
{
    char *s = c->buf;
    char *p;
    unsigned int i;
    int r;
    if (n == 0) {
        printf(D_004B0DE0, D_004B0E18, 0x4EE, D_004B11B0);
        return 3;
    }
    if (c == 0) {
        printf(D_004B0DE0, D_004B0E18, 0x4EF, D_004B0EA8);
        return 3;
    }
    c->buf[c->len] = 0;
    while (*s != 0) {
        char ch = *s;
        if (ch == ' ') s++;
        else if (ch == '\t') s++;
        else if (ch == '\r') s++;
        else if (ch == '\n') s++;
        else goto done1;
    }
done1:
    for (p = &c->buf[c->len - 1]; s < p; p--) {
        if (*p == ' ' || *p == '\t' || *p == '\r' || *p == '\n')
            *p = 0;
        else
            goto done2;
    }
done2:
    for (i = 0; i < 64; i++) {
        if (n->attr[i] == 0) {
            r = RtXml_Alloc(c, &n->attr[i], strlen(s) + 1);
            if (r) {
                printf(D_004B0DE0, D_004B0E18, 0x510, D_004B0F38);
                return r;
            }
            Libc_Strcpy(n->attr[i], s);
            break;
        }
    }
    c->buf[0] = 0;
    c->len = 0;
    return 0;
}
#undef RtXml_Alloc /* merge_units */
/* merge_units: end RtXml_StoreAttribute */
