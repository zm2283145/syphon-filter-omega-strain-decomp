/*
 * lib/medius: 5 files, 00315BB0-00315E38
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00315BB0 */
typedef struct Req5BB0 { int a; int b; int c; int result; int user; } Req5BB0;
typedef struct Obj5BB0 {
    char pad0[9];
    unsigned char state;
    char pad1[0x54 - 10];
    void (*cb)(Req5BB0 *);
    int user;
    char pad2[0xA9 - 0x5C];
    unsigned char mode;
} Obj5BB0;
#if 0 /* merge_units */
extern int NetStreamMediaFindValidInfo(int id, Obj5BB0 **out);
#endif /* merge_units */
int NetStreamMediaFindValidInfo(int, void*); /* merge_units */
#define NetStreamMediaFindValidInfo(a0, a1) (NetStreamMediaFindValidInfo((a0), (void *)(a1))) /* merge_units */

int NetStreamMediaVideoInCallback(int id, int a, int b, int c)
{
    Obj5BB0 *o = 0;
    Req5BB0 r;
    if (a == 0) return -1;
    if (b == 0) return -1;
    if (c == 0) return -1;
    if (NetStreamMediaFindValidInfo(id, &o) != 0) return -1;
    r.result = 0;
    if (o->cb && o->state == 1 && o->mode == 1) {
        r.user = o->user;
        r.a = a;
        r.b = b;
        r.c = c;
        o->cb(&r);
    }
    return r.result;
}
#undef NetStreamMediaFindValidInfo /* merge_units */
/* merge_units: end func_00315BB0 */

/* merge_units: begin func_00315C60 */
typedef struct Req5C60 { int a; int b; int result; int user; } Req5C60;
typedef struct Obj5C60 {
    char pad0[9];
    unsigned char state;
    char pad1[0x5C - 10];
    void (*cb)(Req5C60 *);
    int user;
    char pad2[0xA9 - 0x64];
    unsigned char mode;
} Obj5C60;
#if 0 /* merge_units */
extern int NetStreamMediaFindValidInfo(int id, Obj5C60 **out);
#endif /* merge_units */
#define NetStreamMediaFindValidInfo(a0, a1) (NetStreamMediaFindValidInfo((a0), (void *)(a1))) /* merge_units */


int NetStreamMediaVideoOutCallback(int id, int a, int b)
{
    Obj5C60 *o = 0;
    Req5C60 r;
    if (b == 0) return -1;
    if (NetStreamMediaFindValidInfo(id, &o) != 0) return -1;
    r.result = 0;
    if (o->cb && o->state == 1 && o->mode == 1) {
        int u = o->user;
        r.a = a;
        r.b = b;
        r.user = u;
        o->cb(&r);
    }
    return r.result;
}
#undef NetStreamMediaFindValidInfo /* merge_units */
/* merge_units: end func_00315C60 */

/* merge_units: begin func_00315CF8 */
typedef struct Ent5CF8 { char pad[4]; unsigned int flags; } Ent5CF8;
typedef struct Obj5CF8 {
    char pad[4];
    int count;
    char pad1[0xA4 - 8];
    int sock;
    unsigned char bA8;
    unsigned char bA9;
    char pad2[2];
    char info[0x3C];
    char addr[0x10];
    int user;
} Obj5CF8;
#if 0 /* merge_units */
extern int NetStreamMediaFindValidInfo(int sock, Obj5CF8 **out);
#endif /* merge_units */
#define NetStreamMediaFindValidInfo(a0, a1) (NetStreamMediaFindValidInfo((a0), (void *)(a1))) /* merge_units */


extern void rt_audio_iptostring(int a, char *dst);
extern int rt_audio_get_local_id(int sock, int *out);
extern int rt_audio_get_client_info(int sock, int sz, char *info);
extern int NetStreamMediaGetInternalClientInfo(Obj5CF8 *o, int i, Ent5CF8 **out);
extern int NetStreamMediaSendAddressInfo(Obj5CF8 *o, Ent5CF8 *e);
#if 0 /* merge_units */
extern int NetStreamMediaMapRTAudioError(int r, int code);
#endif /* merge_units */
int NetStreamMediaMapRTAudioError(); /* merge_units */

int NetStreamMediaNATCallback(int sock, int a, int user)
{
    Obj5CF8 *o = 0;
    int x;
    Ent5CF8 *e;
    int i, r;
    if (NetStreamMediaFindValidInfo(sock, &o) != 0) return -1;
    {
        Obj5CF8 *p = o;
        p->user = user;
        rt_audio_iptostring(a, p->addr);
    }
    r = NetStreamMediaMapRTAudioError(rt_audio_get_local_id(o->sock, &x), 0x2A);
    if (r != 0) return r;
    r = NetStreamMediaMapRTAudioError(rt_audio_get_client_info(o->sock, x, o->info), 0x2A);
    if (r != 0) return r;
    o->bA8 = 1;
    o->bA9 = 1;
    for (i = 0; i < o->count; i++) {
        r = NetStreamMediaGetInternalClientInfo(o, i, &e);
        if (r != 0) return r;
        if ((e->flags & 0xFF00FF) == 1) {
            r = NetStreamMediaSendAddressInfo(o, e);
            if (r != 0) return r;
        }
    }
    return 0;
}
#undef NetStreamMediaFindValidInfo /* merge_units */
/* merge_units: end func_00315CF8 */

/* merge_units: begin medius_315E28 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int NetStreamMediaMapRTAudioError(int a0, int a1) {
    int v0;

    v0 = 0;
    if (a0 != 0) v0 = a1;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_315E28 */

/* merge_units: begin medius_315E38 */
typedef struct G4Ent { int x; int y; char pad[0x1F8]; } G4Ent;
typedef struct G4Tbl { int a, b, c; G4Ent e[64]; } G4Tbl;
extern void rt_memory_allocate_init_zero(void* out, int size);
G4Tbl* CreateVSequence(void)
{
    G4Tbl* p = 0;
    unsigned int i;
    rt_memory_allocate_init_zero(&p, 0x800C);
    if (p) {
        p->a = 0;
        p->b = 0;
        p->c = 0;
        for (i = 0; i < 64; i++) {
            p->e[i].x = 0;
            p->e[i].y = 0;
        }
    }
    return p;
}
/* merge_units: end medius_315E38 */
