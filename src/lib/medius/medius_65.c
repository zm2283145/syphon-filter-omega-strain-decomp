/*
 * lib/medius: 12 files, 003024C0-003028E8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_3024C0 */
typedef struct ScfSemaParam { int currentCount; int maxCount; int initCount; int numWaitThreads; unsigned int attr; unsigned int option; } ScfSemaParam;
typedef struct ScfSem_4C0 { unsigned char ok; int f4; int f8; int sema; int f10; } ScfSem_4C0;
extern int CreateSema(ScfSemaParam *p);
int rt_mutex_platform_create(ScfSem_4C0 *o)
{
    ScfSemaParam p;
    int id;
    int ret = 2;
    if (o == 0) return ret;
    o->f10 = 0;
    p.maxCount = 1;
    p.initCount = 1;
    id = CreateSema(&p);
    if (id == -1) return 1;
    o->sema = id;
    return 0;
}
/* merge_units: end medius_3024C0 */

/* merge_units: begin func_00302518 */
#include "types.h"
typedef struct Obj { char pad[0xC]; int handle; } Obj;
extern int DeleteSema(int h);
/* Returns 2 when o is NULL, else whether DeleteSema(o->handle) returned -1. */
int rt_mutex_platform_destroy(Obj* o)
{
    int ret = 2;
    if (o != 0) {
        ret = DeleteSema(o->handle) == -1;
    }
    return ret;
}
/* merge_units: end func_00302518 */

/* merge_units: begin func_00302548 */
/* compiler: ee-gcc 2.95 -O2 -G0 (check.py --gcc) */

typedef struct Obj_00302548 { int pad[3]; int sema; } Obj_00302548;
extern int WaitSema(int sema); /* syscall 0x44: WaitSema */

/* Waits on the object's semaphore: returns 2 for NULL, 1 if WaitSema failed (-1), else 0. */
int rt_mutex_platform_lock(Obj_00302548* obj)
{
    int ret = 2;
    if (obj != 0)
        ret = WaitSema(obj->sema) == -1;
    return ret;
}
/* merge_units: end func_00302548 */

/* merge_units: begin func_00302578 */
typedef struct ScfSem_578 { unsigned char ok; int f4; int f8; int sema; } ScfSem_578;
extern int PollSema(int s);
int rt_mutex_platform_lock_no_block(ScfSem_578 *o, unsigned char *out)
{
    unsigned char ok;
    int ret = 2;
    if (o == 0) return ret;
    ok = o->ok;
    if (ok != 1) return ret;
    if (out == 0) return ret;
    *out = 0;
    if (PollSema(o->sema) != -1) *out = ok;
    return 0;
}
/* merge_units: end func_00302578 */

/* merge_units: begin func_003025E0 */
typedef struct ScfObj_5E0 { int f0; int f4; int f8; int sema; } ScfObj_5E0;
extern int SignalSema(int s);
int rt_mutex_platform_unlock(ScfObj_5E0 *o)
{
    int ret = 2;
    if (o == 0) return ret;
    return SignalSema(o->sema) == -1;
}
/* merge_units: end func_003025E0 */

/* merge_units: begin func_00302610 */
extern int GetThreadId(void);
int rt_mutex_platform_get_thread_id(int *out)
{
    int ret = 2;
    if (out == 0) return ret;
    *out = GetThreadId();
    return 0;
}
/* merge_units: end func_00302610 */

/* merge_units: begin func_00302648 */
#define SCF_LOCK_PAIR(name, fn) int name(void) { fn(2); fn(3); return 0; }
extern void Alloc_Lock(int n);
extern void EnableIntc(int n);
SCF_LOCK_PAIR(rt_mutex_platform_begin_critical_section, Alloc_Lock)
/* merge_units: end func_00302648 */

/* merge_units: begin func_00302670 */
SCF_LOCK_PAIR(rt_mutex_platform_end_critical_section, EnableIntc)
/* merge_units: end func_00302670 */

/* merge_units: begin medius_302698 */
typedef struct Cfg { unsigned short f0; char pad[2]; unsigned int max; unsigned int f8; int fC; int f10; int f14; int f18; int f1C; void *f20; void *f24; void *f28; void *f2C; void *f30; void *f34; } Cfg;
typedef struct E { int a; int b; int c; } E;
typedef struct T { int f0; int f4; int f8; char pad[0x1C]; } T;
typedef struct O {
    E e[32];
    int h;
    T *tbl;
    unsigned int max;
    unsigned int f18C;
    char f190[0xC];
    int f19C;
    int f1A0;
    int f1A4;
    int f1A8;
    int f1AC;
    int f1B0;
    int f1B4;
} O;
typedef struct P { unsigned short f0; int f4; int f8; int fC; int f10; int f14; int f18; int f1C; void *f20; O *f24; } P;
extern int rt_memory_allocate_init_zero(void *, int);
extern void *memset(void *, int, unsigned int);
extern int rt_udp_event_cb();
extern int rt_memory_allocate_2FB2D8(void *, unsigned long long);
extern int rt_udp_create(int *, P *);
extern void KM_Initialize(int, int);
extern void KM_Create(int, int, int);
int rt_p2p_create(Cfg *cfg, O **out)
{
    P p;
    O *o;
    unsigned int i;
    int r, r2, r3, r4;
    o = 0;
    if (cfg == 0) return 2;
    if (out == 0) return 2;
    if (cfg->max > 0x100) return 2;
    r = rt_memory_allocate_init_zero(&o, 0x1B8);
    if (o == 0) return 3; if (r != 0) return 3;
    for (i = 0; i < 32; i++) o->e[i].a = -1;
    *out = o;
    o->max = cfg->max;
    o->f18C = cfg->f8;
    o->f19C = (int)cfg->f20;

    o->f1A0 = (int)cfg->f24;
    o->f1A4 = (int)cfg->f28;
    o->f1A8 = (int)cfg->f2C;
    o->f1AC = (int)cfg->f30;
    o->f1B4 = (int)cfg->f34;

    memset(&p, 0, 0x28);
    p.f0 = cfg->f0;
    p.f4 = 0;
    p.f8 = 0x100;
    p.fC = cfg->f8;
    p.f10 = cfg->fC;
    p.f14 = cfg->f10;
    p.f18 = cfg->f14;
    p.f1C = cfg->f18;
    p.f20 = rt_udp_event_cb;
    p.f24 = o;
    r2 = rt_memory_allocate_init_zero(&o->tbl, 0x2800);
    if (o == 0) return 3; if (r2 != 0) return 3;
    for (i = 0; i < 256; i++) {
        o->tbl[i].f4 = -1;
        o->tbl[i].f8 = -1;
    }
    r3 = rt_memory_allocate_2FB2D8(o->f190, o->f18C);
    if (o == 0) return 3; if (r3 != 0) return 3;
    r4 = rt_udp_create(&o->h, &p);
    if (o->h == 0) return 4; if (r4 != 0) return 4;
    KM_Initialize(-1, cfg->f1C);
    KM_Create(-1, 0, 0);
    return 0;
}
/* merge_units: end medius_302698 */

/* merge_units: begin func_003028E8 */
typedef struct UpnpEnt { int type; int f4; int f8; int pad[7]; } UpnpEnt;
typedef struct UpnpObj { char pad[0x180]; int h180; UpnpEnt *ent; int count; int f18C; int f190; } UpnpObj;
extern void KM_Destroy(int a);
extern void KM_Cleanup(int a);
extern void rt_udp_destroy(int h);
extern int rt_memory_free(void *pp);
int rt_p2p_destroy(UpnpObj *o)
{
    UpnpObj *h = 0;
    int ret = 2;
    if (o == 0) return ret;
    h = o;
    KM_Destroy(-1);
    KM_Cleanup(-1);
    rt_udp_destroy(h->h180);
    if (h->f190) rt_memory_free(&h->f190);
    if (h->ent) rt_memory_free(&h->ent);
    rt_memory_free(&h);
    return 0;
}
/* merge_units: end func_003028E8 */

/* merge_units: begin func_00302968 */
typedef struct UpnpObj_00302968 { char pad[0x180]; int h180; UpnpEnt *ent; int count; int f18C; int f190; char pad2[0x1C]; int f1B0; } UpnpObj_00302968;

extern int rt_udp_resolve_address(int h, int a, int b);
int rt_p2p_resolve_address(UpnpObj_00302968 *o, int a, int x)
{
    int ret = 2;
    if (o == 0) return ret;
    if (x == 0) return ret;
    if (rt_udp_resolve_address(o->h180, a, x) != 0) return 5;
    o->f1B0 = x;
    return 0;
}
/* merge_units: end func_00302968 */

/* merge_units: begin func_003029B8 */
int rt_p2p_get_current_address_type(UpnpObj *o, int idx, int *out)
{
    UpnpEnt *e;
    int ret = 2;
    if (out == 0) return ret;
    *out = -1;
    if (o == 0) return ret;
    if (idx < 0 || idx >= o->count) return 8;
    if (o->ent[idx].f4 != -1) *out = 0;
    else if (o->ent[idx].f8 != -1) *out = 1;
    return 0;
}
/* merge_units: end func_003029B8 */
