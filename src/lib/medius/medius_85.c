/*
 * lib/medius: 15 files, 00314180-00314FE0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00314180 */
typedef struct Obj4180 { char pad[0xA4]; int sock; } Obj4180;
extern short D_00491432;
extern unsigned char D_00491430;
#if 0 /* merge_units */
extern int NetStreamMediaGetValidInfo(int id, Obj4180 **out);
#endif /* merge_units */
int NetStreamMediaGetValidInfo(int, void*); /* merge_units */
#define NetStreamMediaGetValidInfo(a0, a1) (NetStreamMediaGetValidInfo((a0), (void *)(a1))) /* merge_units */

extern int NetStreamMediaAudioTypeToMediaFormat(int h, int *out);
extern int rt_audio_write(int sock, int h, int a, int b);
extern int NetStreamMediaMapRTAudioError(int r, int code);
int NetIStreamMediaEndRecording(int id, int h)
{
    Obj4180 *o;
    int t;
    int r;
    if (D_00491432 <= 0) return 0x11;
    if (D_00491430 != 1) return 0x11;
    r = NetStreamMediaGetValidInfo(id, &o);
    if (r != 0) return r;
    r = NetStreamMediaAudioTypeToMediaFormat(h, &t);
    if (r != 0) return r;
    return NetStreamMediaMapRTAudioError(rt_audio_write(o->sock, t, 0, 0), 0x2A);
}
#undef NetStreamMediaGetValidInfo /* merge_units */
/* merge_units: end func_00314180 */

/* merge_units: begin func_00314208 */
typedef struct Obj4208 { char pad[0xA4]; int sock; char pad2[1]; unsigned char mode; } Obj4208;
#if 0 /* merge_units */
extern int NetStreamMediaGetValidInfo(int id, Obj4208 **out);
#endif /* merge_units */
#define NetStreamMediaGetValidInfo(a0, a1) (NetStreamMediaGetValidInfo((a0), (void *)(a1))) /* merge_units */


extern int rt_audio_get_state(int sock);
int NetIStreamMediaGetCurrentChannelState(int id, int *out)
{
    Obj4208 *o;
    int st;
    int r;
    if (D_00491432 <= 0) return 0x11;
    st = D_00491430;
    if (st != 1) return 0x11;
    if (out == 0) return 0x17;
    r = NetStreamMediaGetValidInfo(id, &o);
    if (r != 0) return r;
    if ((rt_audio_get_state(o->sock) & 8) && o->mode == st) *out = o->mode;
    else *out = 0;
    return 0;
}
#undef NetStreamMediaGetValidInfo /* merge_units */
/* merge_units: end func_00314208 */

/* merge_units: begin func_003142A0 */
typedef struct Arg42A0 { int pad; int id; int h; int flag; } Arg42A0;
typedef struct Obj42A0 { char pad[0xA4]; int sock; } Obj42A0;
#if 0 /* merge_units */
extern int NetStreamMediaGetValidInfo(int id, Obj42A0 **out);
#endif /* merge_units */
#define NetStreamMediaGetValidInfo(a0, a1) (NetStreamMediaGetValidInfo((a0), (void *)(a1))) /* merge_units */


extern int NetIsValidClientIndex(int h);
extern int rt_audio_set_ignore(int sock, int h, int mode);
int NetIStreamMediaSetIgnoreState(Arg42A0 *a)
{
    Obj42A0 *o;
    int ok;
    int r;
    if (D_00491432 <= 0) return 0x11;
    ok = D_00491430;
    if (ok != 1) return 0x11;
    if (a == 0) return 0x17;
    if (NetIsValidClientIndex(a->h) != ok) return 0x17;
    r = NetStreamMediaGetValidInfo(a->id, &o);
    if (r != 0) return r;
    if (a->flag) {
        r = NetStreamMediaMapRTAudioError(rt_audio_set_ignore(o->sock, a->h, 3), 0x2A);
        if (r != 0) return r;
    } else {
        r = NetStreamMediaMapRTAudioError(rt_audio_set_ignore(o->sock, a->h, 0), 0x2A);
        if (r != 0) return r;
    }
    return 0;
}
#undef NetStreamMediaGetValidInfo /* merge_units */
/* merge_units: end func_003142A0 */

/* merge_units: begin func_00314380 */
extern char D_0052AC98[];
extern void *memset(void *d, int c, unsigned int n);
int NetStreamMediaStartup(void)
{
    if (D_00491432 == 0) {
        memset(D_0052AC98, 0, 16);
        D_00491430 = 1;
    }
    D_00491432++;
    return 0;
}
/* merge_units: end func_00314380 */

/* merge_units: begin func_003143E0 */
int NetStreamMediaShutdown(void)
{
    if (D_00491432 <= 0) return 0x11;
    if (D_00491430 != 1) return 0x11;
    if (D_00491432 == 1) D_00491430 = 0;
    D_00491432--;
    return 0;
}
/* merge_units: end func_003143E0 */

/* merge_units: begin func_00314430 */
/* volatile fields keep the retail source-order stores (no store scheduling) */
typedef struct Cfg4430 { volatile int f[21]; } Cfg4430;
int NetStreamMediaSetDefaultParams(Cfg4430 *c)
{
    if (c == 0) return 0x17;
    memset((void *)c, 0, 0x54);
    c->f[1] = 0;
    c->f[0] = 1;
    c->f[9] = 16;
    c->f[10] = 8000;
    c->f[2] = 1;
    c->f[3] = 1;
    c->f[4] = 0;
    c->f[5] = 1;
    c->f[6] = 16;
    c->f[7] = 8000;
    c->f[8] = 1;
    c->f[11] = 0;
    c->f[12] = 0;
    c->f[13] = 0;
    c->f[14] = 0;
    c->f[15] = 0;
    c->f[16] = 0;
    c->f[17] = 0;
    c->f[18] = 0;
    c->f[19] = 0;
    c->f[20] = 0;
    return 0;
}
/* merge_units: end func_00314430 */

/* merge_units: begin func_003144C8 */
typedef struct Obj44C8 { char pad[9]; unsigned char state; char pad2[0xA4 - 10]; int sock; } Obj44C8;
#if 0 /* merge_units */
extern int NetStreamMediaGetValidInfo(int id, Obj44C8 **out);
#endif /* merge_units */
#define NetStreamMediaGetValidInfo(a0, a1) (NetStreamMediaGetValidInfo((a0), (void *)(a1))) /* merge_units */


extern int rt_audio_update(int sock);
int NetStreamMediaUpdate(int id, unsigned char st)
{
    Obj44C8 *o;
    int ok;
    int r;
    if (D_00491432 <= 0) return 0x11;
    ok = D_00491430;
    if (ok != 1) return 0x11;
    r = NetStreamMediaGetValidInfo(id, &o);
    if (r != 0) return r;
    o->state = st;
    r = rt_audio_update(o->sock);
    o->state = ok;
    return NetStreamMediaMapRTAudioError(r, 0x2A);
}
#undef NetStreamMediaGetValidInfo /* merge_units */
/* merge_units: end func_003144C8 */

/* merge_units: begin func_00314550 */
typedef struct Cfg {
    int x00;
    int x04;
    unsigned int count;
    int x0C;
    int x10;
    int x14;
    int x18;
    int x1C;
    int x20;
    int x24;
    int x28;
    int x2C;
    int x30;
    void *x34;
    int x38;
    int x3C;
    int x40;
    int x44;
    int x48;
    int x4C;
    int x50;
} Cfg;

typedef struct Prm {
    int port;
    int x04;
    int x08;
    int x0C;
    int x10;
    int x14;
    int x18;
    int x1C;
    int x20;
    int x24;
    int x28;
    int x2C;
    void *x30;
    void *x34;
    void *x38;
    void *x3C;
} Prm;

typedef struct Ent {
    int id;
    unsigned char a;
    unsigned char b;
    unsigned char c;
} Ent;

typedef struct Obj {
    int slot;
    int count;
    unsigned char state;
    unsigned char ready;
    unsigned char xA;
    int xC;
    Cfg cfg;
    Prm prm;
    int handle;
    unsigned char xA8;
    unsigned char xA9;
    int xAC[8];
    int xCC[12];
    int subs[0x40];
    unsigned char x1FC;
    int x200;
    Ent *ents;
} Obj;

typedef struct Info {
    int type;
    char x04[0x10];
    int x14;
} Info;
extern unsigned short gUdpBindPort;
extern int gUPnPMaxMallocCeiling;
extern char D_004B34A0[];

#if 0 /* merge_units */
int NetStreamMediaCreateInfo(int, int);
#endif /* merge_units */
int NetStreamMediaCreateInfo(); /* merge_units */

#if 0 /* merge_units */
int NetStreamMediaGetInfo(int, Obj **);
#endif /* merge_units */
int NetStreamMediaGetInfo(); /* merge_units */

#if 0 /* merge_units */
int NetStreamMediaMapRTAudioError(int, int);
#endif /* merge_units */
#define NetStreamMediaMapRTAudioError(a0, a1) (NetStreamMediaMapRTAudioError((a0), (a1))) /* merge_units */


int rt_audio_initialize(int *, Prm *);
int NetStreamMediaGridTypeToNodes(int, int *);
int rt_audio_create_channel(int, int, int *, char *);
int rt_audio_quit_channel(int, int);
int NetGetNatService(Info **);
int rt_audio_resolve_address(int, char *, int, void *);
int rt_audio_get_local_id(int, int *);
int rt_audio_get_client_info(int, int, void *);
int NetStreamMediaAddressToAddressList(void *, void *);
int NetStreamMediaRecordCallback();
int NetStreamMediaPlayCallback();
int NetStreamMediaVideoInCallback();
int NetStreamMediaVideoOutCallback();
int NetStreamMediaNATCallback();
#if 0 /* merge_units */
void *memset(void *, int, unsigned int);
#endif /* merge_units */
#define memset(a0, a1, a2) (memset((a0), (a1), (a2))) /* merge_units */


int sprintf(char *, const char *, ...);

int NetStreamMediaEnableOnConnection(int slot, int unused, Cfg *cfg)
{
    char name[0x40];
    Obj *obj;
    int h;
    int sub;
    Info *info;
    int x;
    int ret;
    unsigned int i;
    int f;
    int j;

    info = 0;
    sub = 0;
    ret = 0x11;
    if (D_00491432 <= 0) return ret;
    if (D_00491430 != 1) return ret;
    ret = 0x17;
    if (cfg == 0) return ret;
    if (cfg->count > 0x40) return ret;
    ret = NetStreamMediaCreateInfo(slot, unused);
    if (ret != 0) return ret;
    ret = NetStreamMediaGetInfo(slot, &obj);
    if (ret != 0) return ret;
    ret = 0x29;
    if (obj == 0) return ret;
    if (obj->state != 0) return ret;
    obj->handle = 0;
    obj->slot = slot;
    obj->xA = 0;
    obj->xC = 0x100;
    obj->cfg = *cfg;
    obj->xA8 = 0;
    obj->xA9 = 0;
    obj->x1FC = 0;
    obj->ready = 0;
    memset(&obj->prm, 0, sizeof(Prm));
    obj->prm.x28 = obj->cfg.x0C;
    obj->prm.port = gUdpBindPort;
    obj->prm.x04 = obj->cfg.x14;
    obj->prm.x10 = obj->cfg.x20;
    obj->prm.x08 = obj->cfg.x18;
    obj->prm.x14 = obj->cfg.x24;
    obj->prm.x0C = obj->cfg.x1C;
    obj->prm.x18 = obj->cfg.x28;
    obj->prm.x1C = obj->cfg.x3C;
    obj->prm.x20 = obj->cfg.x40;
    obj->prm.x2C = gUPnPMaxMallocCeiling;
    if (cfg->x34 != 0 || cfg->x2C != 0) {
        obj->prm.x30 = NetStreamMediaRecordCallback;
        obj->prm.x34 = NetStreamMediaPlayCallback;
    } else {
        obj->prm.x30 = 0;
        obj->prm.x34 = 0;
    }
    if (cfg->x44 != 0) {
        obj->prm.x38 = NetStreamMediaVideoInCallback;
    } else {
        obj->prm.x38 = 0;
    }
    if (cfg->x4C != 0) {
        obj->prm.x3C = NetStreamMediaVideoOutCallback;
    } else {
        obj->prm.x3C = 0;
    }
    ret = 0x29;
    if (obj->ents == 0) return ret;
    for (j = 0; j < obj->count; j++) {
        obj->ents[j].id = j;
        obj->ents[j].a = 0;
        obj->ents[j].b = 0;
        obj->ents[j].c = 0;
    }
    ret = NetStreamMediaMapRTAudioError(rt_audio_initialize(&obj->handle, &obj->prm), 0x2A);
    if (ret != 0) return ret;
    ret = NetStreamMediaGridTypeToNodes(obj->cfg.x10, &h);
    if (ret != 0) return ret;
    i = 0;
    if (obj->cfg.count != 0) {
        do {
            sprintf(name, D_004B34A0, i);
            ret = NetStreamMediaMapRTAudioError(rt_audio_create_channel(obj->handle, h, &sub, name), 0x2A);
            if (ret != 0) return ret;
            obj->subs[i] = sub;
            i++;
        } while (i < obj->cfg.count);
    }
    if (i != 0) {
        ret = NetStreamMediaMapRTAudioError(rt_audio_quit_channel(obj->handle, sub), 0x2A);
        if (ret != 0) return ret;
    }
    obj->state = 1;
    ret = NetGetNatService(&info);
    if (ret != 0) return ret;
    if (info == 0) return 0xA;
    if (info->type == 3) {
        obj->xA8 = 0;
        ret = NetStreamMediaMapRTAudioError(rt_audio_resolve_address(obj->handle, info->x04, info->x14, NetStreamMediaNATCallback), 0x2A);
        if (ret != 0) return ret;
    } else {
        obj->xA9 = 1;
    }
    ret = NetStreamMediaMapRTAudioError(rt_audio_get_local_id(obj->handle, &x), 0x2A);
    if (ret != 0) return ret;
    ret = NetStreamMediaMapRTAudioError(rt_audio_get_client_info(obj->handle, x, &obj->xAC), 0x2A);
    if (ret != 0) return ret;
    ret = NetStreamMediaAddressToAddressList(&obj->xAC, &obj->xCC);
    if (ret != 0) return ret;
    obj->ready = 1;
    return ret;
}
#undef NetStreamMediaMapRTAudioError /* merge_units */
#undef memset /* merge_units */
/* merge_units: end func_00314550 */

/* merge_units: begin func_00314A98 */
typedef struct Obj4A98 { char pad[8]; unsigned char b8; unsigned char b9; unsigned char bA; char pad2; int size; char pad3[0xA4 - 0x10]; int sock; } Obj4A98;
#if 0 /* merge_units */
extern int NetStreamMediaGetValidInfo(int id, Obj4A98 **out);
#endif /* merge_units */
#define NetStreamMediaGetValidInfo(a0, a1) (NetStreamMediaGetValidInfo((a0), (void *)(a1))) /* merge_units */


extern void rt_audio_quit(int sock);
extern void rt_audio_destroy(int sock);
#if 0 /* merge_units */
extern int NetStreamMediaDestroyInfo(int id);
#endif /* merge_units */
int NetStreamMediaDestroyInfo(); /* merge_units */

int NetStreamMediaDisableOnConnection(int id)
{
    Obj4A98 *o;
    int r;
    if (D_00491432 <= 0) return 0x11;
    if (D_00491430 != 1) return 0x11;
    r = NetStreamMediaGetValidInfo(id, &o);
    if (r != 0) return r;
    rt_audio_quit(o->sock);
    rt_audio_destroy(o->sock);
    o->b8 = 0;
    o->bA = 0;
    o->size = 0x100;
    o->sock = 0;
    o->b9 = 0;
    NetStreamMediaDestroyInfo(id);
    return 0;
}
#undef NetStreamMediaGetValidInfo /* merge_units */
/* merge_units: end func_00314A98 */

/* merge_units: begin func_00314B40 */
typedef struct Ent4B40 { char pad[4]; unsigned char b4; unsigned char b5; unsigned char b6; } Ent4B40;
typedef struct Obj4B40 {
    char pad[0xA];
    unsigned char mode;
    char pad1;
    int size;
    char pad2[0xA4 - 0x10];
    int sock;
    char pad3[0xAC - 0xA8];
    char info[0x14];
    int cur;
} Obj4B40;
#if 0 /* merge_units */
extern int NetStreamMediaGetValidInfo(int id, Obj4B40 **out);
#endif /* merge_units */
#define NetStreamMediaGetValidInfo(a0, a1) (NetStreamMediaGetValidInfo((a0), (void *)(a1))) /* merge_units */


extern int rt_audio_set_local_id(int sock, int sz);
#if 0 /* merge_units */
extern int rt_audio_get_client_info(int sock, int sz, char *info);
#endif /* merge_units */
#define rt_audio_get_client_info(a0, a1, a2) (rt_audio_get_client_info((a0), (a1), (void *)(a2))) /* merge_units */


#if 0 /* merge_units */
extern int rt_audio_get_local_id(int sock, int *out);
#endif /* merge_units */
#define rt_audio_get_local_id(a0, a1) (rt_audio_get_local_id((a0), (a1))) /* merge_units */


extern int NetStreamMediaGetInternalClientInfo(Obj4B40 *o, int sz, Ent4B40 **out);
int NetStreamMediaSetClientIndex(int id, int sz)
{
    Obj4B40 *o;
    int x;
    Ent4B40 *e;
    int ok, st, r;
    if (D_00491432 <= 0) return 0x11;
    ok = D_00491430;
    if (ok != 1) return 0x11;
    st = NetIsValidClientIndex(sz);
    if (st != ok) return 0x17;
    r = NetStreamMediaGetValidInfo(id, &o);
    if (r != 0) return r;
    r = NetStreamMediaMapRTAudioError(rt_audio_set_local_id(o->sock, sz), 0x2A);
    if (r != 0) return r;
    r = NetStreamMediaMapRTAudioError(rt_audio_get_client_info(o->sock, sz, o->info), 0x2A);
    if (r != 0) return r;
    r = NetStreamMediaMapRTAudioError(rt_audio_get_local_id(o->sock, &x), 0x2A);
    if (r != 0) return r;
    r = NetStreamMediaMapRTAudioError(rt_audio_get_client_info(o->sock, x, o->info), 0x2A);
    if (r != 0) return r;
    if (o->cur != sz) return 0x29;
    o->mode = st;
    o->size = sz;
    r = NetStreamMediaGetInternalClientInfo(o, sz, &e);
    if (r != 0) return r;
    e->b4 = st;
    e->b5 = st;
    e->b6 = st;
    return r;
}
#undef NetStreamMediaGetValidInfo /* merge_units */
#undef rt_audio_get_client_info /* merge_units */
#undef rt_audio_get_local_id /* merge_units */
/* merge_units: end func_00314B40 */

/* merge_units: begin func_00314CB0 */
typedef struct Obj4CB0 { char pad[8]; unsigned char state; } Obj4CB0;
extern int NetIsValidConnectionIndex(int id);
#if 0 /* merge_units */
extern int NetStreamMediaGetInfo(int id, Obj4CB0 **out);
#endif /* merge_units */
int NetStreamMediaGetInfo(); /* merge_units */


int NetStreamMediaIsEnabledOnConnection(int id)
{
    Obj4CB0 *o;
    int ok, v;
    if (D_00491432 <= 0) return 0;
    ok = D_00491430;
    if (ok != 1) return 0;
    v = NetIsValidConnectionIndex(id);
    if (v != ok) return 0;
    if (NetStreamMediaGetInfo(id, &o) == 0 && o != 0) {
        if (o->state == v) return 1;
    }
    return 0;
}
/* merge_units: end func_00314CB0 */

/* merge_units: begin func_00314D50 */
typedef struct Obj4D50 { int idx; unsigned int n; unsigned char b8; char pad; unsigned char bA; char pad2; int size; char pad3[0x204 - 0x10]; void *buf; } Obj4D50;
#if 0 /* merge_units */
extern Obj4D50 *D_0052AC98[];
#endif /* merge_units */
#define D_0052AC98 ((Obj4D50 **)&D_0052AC98) /* merge_units */

extern int rt_memory_allocate_init_zero(void *pp, unsigned long size);
extern void rt_memory_free(void *pp);
int NetStreamMediaCreateInfo(int idx, unsigned int n)
{
    int ok, r;
    Obj4D50 **pp;
    Obj4D50 *o;
    if (D_00491432 <= 0) return 0x11;
    ok = D_00491430;
    if (ok != 1) return 0x11;
    if (NetIsValidConnectionIndex(idx) != ok) return 0x17;
    if (idx >= 4) return 0x17;
    if (n > 256) return 0x17;
    if (n == 0) return 0x17;
    if (D_0052AC98[idx] == 0) {
        if (rt_memory_allocate_init_zero(&D_0052AC98[idx], 0x228) != 0) return 0x29;
    }
    pp = &D_0052AC98[idx];
    o = *pp;
    if (o == 0) return 0x29;
    if (o->buf) rt_memory_free(&o->buf);
    r = rt_memory_allocate_init_zero(&o->buf, n * 8);
    if (r != 0) {
        rt_memory_free(pp);
        *pp = 0;
        return 0x29;
    }
    if (o->buf == 0) return 0x29;
    o->n = n;
    o->idx = idx;
    o->size = 0x100;
    o->bA = 0;
    o->b8 = 0;
    return r;
}
#undef D_0052AC98 /* merge_units */
/* merge_units: end func_00314D50 */

/* merge_units: begin func_00314EA8 */
typedef struct Obj4EA8 { char pad[0x204]; int sub; } Obj4EA8;
#if 0 /* merge_units */
extern Obj4EA8 *D_0052AC98[];
#endif /* merge_units */
#define D_0052AC98 ((Obj4EA8 **)&D_0052AC98) /* merge_units */


#if 0 /* merge_units */
extern void rt_memory_free(void *p);
#endif /* merge_units */
#define rt_memory_free(a0) (rt_memory_free((a0))) /* merge_units */


int NetStreamMediaDestroyInfo(int idx)
{
    int ok;
    Obj4EA8 **p;
    if (D_00491432 <= 0) return 0x11;
    ok = D_00491430;
    if (ok != 1) return 0x11;
    if (NetIsValidConnectionIndex(idx) != ok) return 0x17;
    if (idx >= 4) return 0x17;
    p = &D_0052AC98[idx];
    if (*p == 0) return 0x17;
    if ((*p)->sub) rt_memory_free(&(*p)->sub);
    rt_memory_free(p);
    *p = 0;
    return 0;
}
#undef D_0052AC98 /* merge_units */
#undef rt_memory_free /* merge_units */
/* merge_units: end func_00314EA8 */

/* merge_units: begin func_00314F58 */
#if 0 /* merge_units */
extern int D_0052AC98[];
#endif /* merge_units */
#define D_0052AC98 ((int*)&D_0052AC98) /* merge_units */


int NetStreamMediaGetInfo(int id, int *out)
{
    int ok;
    if (D_00491432 <= 0) return 0x11;
    ok = D_00491430;
    if (ok != 1) return 0x11;
    if (NetIsValidConnectionIndex(id) != ok) return 0x17;
    if (out == 0) return 0x17;
    *out = D_0052AC98[id];
    return 0;
}
#undef D_0052AC98 /* merge_units */
/* merge_units: end func_00314F58 */

/* merge_units: begin medius_314FE0 */
#include "types.h"

#if 0 /* merge_units */
extern int NetIsValidConnectionIndex(int);
#endif /* merge_units */
#define NetIsValidConnectionIndex(a0) (NetIsValidConnectionIndex((a0))) /* merge_units */


int NetStreamMediaIsValidInfo(int a0) {
    int s0, v0;
    int cond;

    cond = a0 == 0;
    if (cond) goto L00315010;
    s0 = *(unsigned char*)((char*)a0 + 8);
    v0 = 0 + 1;
    if (s0 != v0) {
    v0 = 0;
    goto L00315014;
    }
    a0 = *(int*)(char*)a0;
    v0 = NetIsValidConnectionIndex(a0);
    cond = v0 == s0;
    if (cond) goto L00315018;
L00315010:;
    v0 = 0;
L00315014:;
L00315018:;
    goto ret;
ret:
    return v0;
}
#undef NetIsValidConnectionIndex /* merge_units */
/* merge_units: end medius_314FE0 */
