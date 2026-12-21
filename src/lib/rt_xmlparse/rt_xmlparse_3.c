/*
 * lib/rt_xmlparse: 6 files, 003127A8-00312A90
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003127A8 */
extern char D_004B0DE0[];
extern char D_004B0E18[];
extern char D_004B0EA8[];
extern char D_004B11C0[];
extern int printf(const char *, ...);
typedef struct Ctx3127 { char pad[0x800C]; void *stack[0x100]; unsigned int sp; } Ctx3127;int RtXml_NodeStackPush(Ctx3127 *c, void *item)
{
    unsigned int n;
    if (c == 0) {
        printf(D_004B0DE0, D_004B0E18, 0x3AB, D_004B0EA8);
        return 3;
    }
    if (item == 0) {
        printf(D_004B0DE0, D_004B0E18, 0x3AC, "NULL != p_node");
        return 3;
    }
    n = c->sp;
    if (n < 0x100) {
        c->stack[n] = item;
        c->sp = n + 1;
        return 0;
    }
    return 5;
}
/* merge_units: end func_003127A8 */

/* merge_units: begin func_00312858 */
extern char D_004B11B0[];int RtXml_NodeStackPop(Ctx3127 *c, void **out)
{
    if (out == 0) {
        printf(D_004B0DE0, D_004B0E18, 0x3C0, "NULL != pp_node");
        return 3;
    }
    *out = 0;
    if (c == 0) {
        printf(D_004B0DE0, D_004B0E18, 0x3C2, D_004B0EA8);
        return 3;
    }
    if (c->sp) {
        c->sp--;
        *out = c->stack[c->sp];
        c->stack[c->sp] = 0;
    }
    return 0;
}
/* merge_units: end func_00312858 */

/* merge_units: begin func_00312910 */
extern char D_004B0F38[];
extern void *memcpy(void *, const void *, unsigned int);
typedef struct Obj312910 { char pad[0x10C]; void **arr; int n; } Obj312910;
/* same-unit callee stubs: weak, in a section the link discards; restore retail delay-slot choices */
int __attribute__((weak, section(".dtors_drop"))) RtXml_Alloc(void *c, void **pp, unsigned int size) { return 0; }
int __attribute__((weak, section(".dtors_drop"))) RtXml_Free(void *c, void *pp) { return 0; }
int RtXml_AddChild(void *c, Obj312910 *o, void *item)
{
    void **arr = 0;
    int r;
    if (c == 0) {
        printf(D_004B0DE0, D_004B0E18, 0x3D6, D_004B0EA8);
        return 3;
    }
    if (o == 0) {
        printf(D_004B0DE0, D_004B0E18, 0x3D7, "NULL != p_parent");
        return 3;
    }
    if (item == 0) {
        printf(D_004B0DE0, D_004B0E18, 0x3D8, "NULL != p_new_child");
        return 3;
    }
    r = RtXml_Alloc(c, (void **)&arr, o->n * 4 + 4);
    if (r) {
        printf(D_004B0DE0, D_004B0E18, 0x3DD, D_004B0F38);
        return r;
    }
    memcpy(arr, o->arr, o->n * 4);
    arr[o->n] = item;
    o->n++;
    if (RtXml_Free(c, &o->arr))
        printf(D_004B0DE0, D_004B0E18, 0x3E8, D_004B0F38);
    o->arr = arr;
    return 0;
}
/* merge_units: end func_00312910 */

/* merge_units: begin RtXml_WalkTree */
extern char D_004B1200[];
extern char D_004B1220[];
typedef struct Node312A90 { int type; void *a; void *b; char name[0x100]; void **arr; unsigned int n; } Node312A90;
typedef void (*StartCb312A90)(void *a, char *name, void *user);
typedef void (*EndCb312A90)(void *a, void *user);
typedef void (*TextCb312A90)(void *a, void *b, void *user);
typedef struct Ctx312A90 {
    char pad0[0x8008];
    Node312A90 *doc;
    char pad1[0x8C18 - 0x800C];
    void *user;
    char pad2[4];
    StartCb312A90 start;
    EndCb312A90 end;
    TextCb312A90 text;
} Ctx312A90;
#if 0 /* merge_units */
extern int RtXml_NodeStackPop(Ctx312A90 *c, Node312A90 **out);
#endif /* merge_units */
#define RtXml_NodeStackPop(a0, a1) (RtXml_NodeStackPop((void *)(a0), (void * *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern int RtXml_NodeStackPush(Ctx312A90 *c, void *item);
#endif /* merge_units */
#define RtXml_NodeStackPush(a0, a1) (RtXml_NodeStackPush((void *)(a0), (a1))) /* merge_units */



#define CHK(x, line) \
    if ((rc = (x)) != 0) { \
        printf(D_004B0DE0, D_004B0E18, line, D_004B0F38); \
        return rc; \
    }

int RtXml_WalkTree(Ctx312A90 *c)
{
    Node312A90 *node = 0;
    Node312A90 *prev = 0;
    Node312A90 *child;
    unsigned int i, j;
    int rc;

    CHK(RtXml_NodeStackPop(c, &node), 1019);
    while (node) {
        CHK(RtXml_NodeStackPop(c, &node), 1023);
    }
    if (!c->doc)
        return 0;
    if (c->start)
        c->start(c->doc->a, c->doc->name, c->user);
    CHK(RtXml_NodeStackPush(c, c->doc), 1035);
    do {
        CHK(RtXml_NodeStackPop(c, &node), 1039);
        if (!node)
            break;
        j = 0;
        for (i = 0; i < node->n; i++) {
            if (prev == node->arr[i]) {
                j = i + 1;
                break;
            }
        }
        if (j < node->n) {
            CHK(RtXml_NodeStackPush(c, node), 1054);
            if (((Node312A90 *)node->arr[j])->type == 1 && c->start)
                c->start(((Node312A90 *)node->arr[j])->a, ((Node312A90 *)node->arr[j])->name, c->user);
            else if (((Node312A90 *)node->arr[j])->type == 2 && c->text)
                c->text(((Node312A90 *)node->arr[j])->a, ((Node312A90 *)node->arr[j])->b, c->user);
            CHK(RtXml_NodeStackPush(c, node->arr[j]), 1070);
        } else if (j == node->n) {
            if (node->type == 1 && c->end)
                c->end(node->a, c->user);
            prev = node;
        } else {
            if (D_004B1200)
                printf(D_004B0DE0, D_004B0E18, 1086, D_004B1220);
            return 0;
        }
    } while (node);
    return 0;
}
#undef RtXml_NodeStackPop /* merge_units */
#undef RtXml_NodeStackPush /* merge_units */
/* merge_units: end RtXml_WalkTree */

/* merge_units: begin RtXml_FreeTree */
typedef struct Node312E28 { char pad[0x10C]; void **arr; unsigned int n; } Node312E28;
typedef struct Ctx312E28 { char pad0[0x8008]; Node312E28 *doc; } Ctx312E28;
#if 0 /* merge_units */
extern int RtXml_NodeStackPop(Ctx312E28 *c, Node312E28 **out);
#endif /* merge_units */
#define RtXml_NodeStackPop(a0, a1) (RtXml_NodeStackPop((void *)(a0), (void * *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern int RtXml_NodeStackPush(Ctx312E28 *c, void *item);
#endif /* merge_units */
#define RtXml_NodeStackPush(a0, a1) (RtXml_NodeStackPush((void *)(a0), (a1))) /* merge_units */



extern int RtXml_FreeNode(Ctx312E28 *c);
int RtXml_FreeTree(Ctx312E28 *c)
{
    Node312E28 *node = 0;
    Node312E28 *prev = 0;
    unsigned int i, j;
    int rc;

    CHK(RtXml_NodeStackPop(c, &node), 1108);
    while (node) {
        CHK(RtXml_NodeStackPop(c, &node), 1112);
    }
    if (!c->doc)
        return 0;
    CHK(RtXml_NodeStackPush(c, c->doc), 1118);
    do {
        CHK(RtXml_NodeStackPop(c, &node), 1122);
        if (!node)
            break;
        for (i = 0, j = 0; i < node->n; i++) {
            if (prev == node->arr[i]) {
                j = i + 1;
                break;
            }
        }
        if (j < node->n) {
            CHK(RtXml_NodeStackPush(c, node), 1137);
            CHK(RtXml_NodeStackPush(c, node->arr[j]), 1139);
        } else if (j == node->n) {
            if ((rc = RtXml_FreeNode(c)) != 0)
                printf(D_004B0DE0, D_004B0E18, 1144, D_004B0F38);
            prev = node;
        } else {
            if (D_004B1200)
                printf(D_004B0DE0, D_004B0E18, 1149, D_004B1220);
            return 0;
        }
    } while (node);
    return 0;
}
#undef RtXml_NodeStackPop /* merge_units */
#undef RtXml_NodeStackPush /* merge_units */
/* merge_units: end RtXml_FreeTree */

/* merge_units: begin RtXml_AllocNode */
#if 0 /* merge_units */
extern void printf(const char *fmt, const char *file, int line, const char *msg);
#endif /* merge_units */


#if 0 /* merge_units */
extern int RtXml_Alloc(void *a, int *p, int n);
#endif /* merge_units */
#define RtXml_Alloc(a0, a1, a2) ((int)RtXml_Alloc((a0), (void * *)(a1), (unsigned int)(a2))) /* merge_units */

int RtXml_AllocNode(void *a, int *p)
{
    if (p == 0) {
        printf(D_004B0DE0, D_004B0E18, 0x48F, D_004B11C0);
        return 2;
    }
    *p = 0;
    return RtXml_Alloc(a, p, 0x114);
}
#undef RtXml_Alloc /* merge_units */
/* merge_units: end RtXml_AllocNode */
