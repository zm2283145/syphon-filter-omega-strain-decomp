/*
 * lib/libinsck: 10 files, 00358480-00358578
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00358480 */
typedef struct N8480 { struct N8480 *next; int a; int id; } N8480;
unsigned int D_00492CD8[1] = { 0x0 };
N8480 *socket_info(int id)
{
    N8480 *n;
    for (n = (*(N8480 **)D_00492CD8); n; n = n->next)
        if (id == n->id) return n;
    return 0;
}
/* merge_units: end func_00358480 */

/* merge_units: begin func_003584B8 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int sceInsock_bswap32(int);                             
int memset(int, int, int);                                     

void conv_addr_to_inet(int arg0, int *arg1) {
    memset(arg0, 0, 0x10);
    F_(arg0, 0x4, int) = sceInsock_bswap32(*arg1);
}
/* merge_units: end func_003584B8 */

/* merge_units: begin func_00358500 */
                             

void conv_addr_from_inet(int *arg0, int arg1) {
    *arg0 = sceInsock_bswap32(F_(arg1, 0x4, int));
}
/* merge_units: end func_00358500 */

/* merge_units: begin libinsck_358530 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern int sceInsock_bswap16(int);

int conv_port_to_inet(int a0) {
    int v0;
    int cond;

    cond = a0 != 0;
    if (cond) goto L00358544;
    v0 = 0 + -1;
    goto L0035854C;
L00358544:;
    a0 = a0 & 65535;
    v0 = sceInsock_bswap16(a0);
L0035854C:;
    goto ret;
ret:
    return v0;
}

int conv_port_from_inet(int a0) {
    int tmp0;

    tmp0 = sceInsock_bswap16((a0 & 65535));
    return tmp0;
}
/* merge_units: end libinsck_358530 */

/* merge_units: begin func_00358578 */
int conv_errno(int e)
{
    switch (e) {
    case 0: return 0;
    case -0x1F4: return 0x74;
    case -0x1F5: return 0x71;
    case -0x1F6: return 0x10;
    case -0x1F7: return 0x73;
    case -0x1F8: return 0xC;
    case -0x1F9:
    case -0x1FA: return 0x7D;
    case -0x1FB: return 0x7F;
    case -0x1FC: return 0x80;
    case -0x1FD: return 0x6E;
    case -0x1FE: return 0x68;
    case -0x1FF: return 0x6F;
    case -0x200:
    case -0x201: return 0x16;
    case -0x202: return 0x76;    }
    return -1;
}
/* merge_units: end func_00358578 */

/* merge_units: begin func_00358678 */
typedef struct T8678 { struct T8678 *next; int x4; int id; } T8678;
typedef struct S8678 { struct S8678 *next; int x4; int id; char pad[0x44]; T8678 *x50; int x54; T8678 *x58; } S8678;
#if 0 /* merge_units */
extern S8678 *D_00492CD8;
#endif /* merge_units */
#define D_00492CD8 (*(S8678 **)&D_00492CD8) /* merge_units */


int unused_socket_id(void)
{
    int id = 0;
    S8678 *s;
    T8678 *t;
    for (;;) {
        for (s = D_00492CD8; s; s = s->next) {
            if (id == s->id) break;
            for (t = s->x50; t; t = t->next)
                if (id == t->id) break;
            if (t) break;
            for (t = s->x58; t; t = t->next)
                if (id == t->id) break;
            if (t) break;
        }
        if (!s) break;
        id++;
    }
    return id;
}
#undef D_00492CD8 /* merge_units */
/* merge_units: end func_00358678 */

/* merge_units: begin func_003586F0 */
typedef struct N81E0 { struct N81E0 *next; struct N81E0 *prev; int tid; int err; int x10; char x14[0x3C]; char *x50; int x54; unsigned int x58; int x5C; int x60; } N81E0;
extern int D_00492CCC;
extern N81E0 *D_00492CD0;
extern N81E0 *D_00492CD4;
extern void sceLibnetTerminate(void *);
extern void my_free(void *);
extern void *my_malloc(int);
#if 0 /* merge_units */
extern N81E0 *thread_enter(int);
#endif /* merge_units */
int thread_enter(int x); /* merge_units */
#define thread_enter(a0) ((N81E0 *)thread_enter((a0))) /* merge_units */

#if 0 /* merge_units */
extern int thread_leave(N81E0 *, int);
#endif /* merge_units */
int thread_leave(int h, int c); /* merge_units */
#define thread_leave(a0, a1) (thread_leave((int)(a0), (a1))) /* merge_units */

extern int sceLibnetInitialize(void *, unsigned int, int, int);

int sceInsockSetSifMBindRpcValue(unsigned int a, int b, int c)
{
    N81E0 *n = thread_enter(0);
    unsigned int mask;
    int err;
    if (n == 0) return -1;
    mask = 0xFFFFFFC0;
    sceLibnetTerminate(n->x14);
    my_free(n->x50);
    n->x5C = b;
    n->x60 = c;
    n->x58 = a;
    n->x50 = my_malloc((a + 0x63) | 0x3F);
    if (n->x50 == 0) {
        N81E0 *x = n->next;
        if (n->prev) n->prev->next = x;
        else D_00492CD0 = x;
        if (n->next) n->next->prev = n->prev;
        else D_00492CD4 = n->prev;
        my_free(n);
        D_00492CCC--;
        return thread_leave(n, 0xC);
    } else {
        n->x54 = (int)(n->x50 + 0x3F) & -0x40;
        if (sceLibnetInitialize(n->x14, (n->x58 + 0x63) & mask, n->x5C, n->x60) < 0) {
            N81E0 *x = n->next;
            if (n->prev) n->prev->next = x;
            else D_00492CD0 = x;
            if (n->next) n->next->prev = n->prev;
            else D_00492CD4 = n->prev;
            my_free(n);
            D_00492CCC--;
            return thread_leave(n, 0x16);
        } else {
            return thread_leave(n, 0);
        }
    }
}
#undef thread_enter /* merge_units */
#undef thread_leave /* merge_units */
/* merge_units: end func_003586F0 */

/* merge_units: begin func_00358890 */
typedef struct E358890 { char pad[0x60]; int f60; } E358890;
extern int thread_enter(int x);

#if 0 /* merge_units */
extern E358890* socket_info(int a);
#endif /* merge_units */
#define socket_info(a0) ((E358890 *)socket_info((a0))) /* merge_units */

extern int thread_leave(int h, int c);

int sceInsockSetRecvTimeout(int a, int b)
{
    int h = thread_enter(0);
    E358890* e;
    if (h == 0) return -1;
    e = socket_info(a);
    if (e == 0) return thread_leave(h, 9);
    e->f60 = b;
    thread_leave(h, 0);
    return 0;
}
#undef socket_info /* merge_units */
/* merge_units: end func_00358890 */

/* merge_units: begin func_00358910 */
typedef struct E358910 { char pad[0x64]; int f60; } E358910;

#if 0 /* merge_units */
extern E358910* socket_info(int a);
#endif /* merge_units */
#define socket_info(a0) ((E358910 *)socket_info((a0))) /* merge_units */


int sceInsockSetSendTimeout(int a, int b)
{
    int h = thread_enter(0);
    E358910* e;
    if (h == 0) return -1;
    e = socket_info(a);
    if (e == 0) return thread_leave(h, 9);
    e->f60 = b;
    thread_leave(h, 0);
    return 0;
}
#undef socket_info /* merge_units */
/* merge_units: end func_00358910 */

/* merge_units: begin func_00358990 */
typedef struct E358990 { char pad[0x68]; int f60; } E358990;

#if 0 /* merge_units */
extern E358990* socket_info(int a);
#endif /* merge_units */
#define socket_info(a0) ((E358990 *)socket_info((a0))) /* merge_units */


int sceInsockSetShutdownTimeout(int a, int b)
{
    int h = thread_enter(0);
    E358990* e;
    if (h == 0) return -1;
    e = socket_info(a);
    if (e == 0) return thread_leave(h, 9);
    e->f60 = b;
    thread_leave(h, 0);
    return 0;
}
#undef socket_info /* merge_units */
/* merge_units: end func_00358990 */
