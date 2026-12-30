/*
 * lib/medius: 5 files, 002F68F0-002F6C48
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2F68F0 */
typedef struct Rate2F68F0 { unsigned int count; float rate; float peak; } Rate2F68F0;
typedef struct Stats2F68F0 { int timer[2]; Rate2F68F0 r[4]; } Stats2F68F0;
extern Stats2F68F0 D_00525508;
extern int rt_time_elapsed_msecs(void *t, unsigned int *elapsed);
#if 0 /* merge_units */
extern int rt_comm_metric_update_single(Rate2F68F0 *p, unsigned int ms);
#endif /* merge_units */
int rt_comm_metric_update_single(); /* merge_units */

extern int rt_time_start(void *t);
/* Recomputes the four transfer-rate counters once more than a second has elapsed. */
int rt_comm_metric_update(void)
{
    Stats2F68F0 *s = &D_00525508;
    unsigned int ms;
    int r;

    if (rt_time_elapsed_msecs(s, &ms) != 0) return 1;
    if (ms > 1000) {
        r = rt_comm_metric_update_single(&s->r[0], ms); if (r) return r;
        r = rt_comm_metric_update_single(&s->r[1], ms); if (r) return r;
        r = rt_comm_metric_update_single(&s->r[2], ms); if (r) return r;
        r = rt_comm_metric_update_single(&s->r[3], ms); if (r) return r;
        if (rt_time_start(s) != 0) return 1;
    }
    return 0;
}
/* merge_units: end medius_2F68F0 */

/* merge_units: begin func_002F6998 */
#include "types.h"
typedef struct R2F6998 { unsigned int count; float rate; float peak; } R2F6998;
int rt_comm_metric_update_single(R2F6998* p, unsigned int ms)
{
    if (!p) return 2;
    if (ms != 0) p->rate = (float)p->count / ((float)ms / 1000.0f);
    else p->rate = 0.0f;
    if (p->rate > p->peak) p->peak = p->rate;
    p->count = 0;
    return 0;
}
/* merge_units: end func_002F6998 */

/* merge_units: begin func_002F6A48 */
/* The EE soft-float libcall is aliased to its retail function. */
__asm__("fptodp = SoftFloat_FloatToDouble");
typedef struct Rate2F6A48 { unsigned int count; float rate; float peak; } Rate2F6A48;
typedef struct Stats2F6A48 { int timer[2]; Rate2F6A48 r[4]; } Stats2F6A48;
#if 0 /* merge_units */
extern Stats2F6A48 D_00525508;
#endif /* merge_units */
#define D_00525508 (*(Stats2F6A48*)&D_00525508) /* merge_units */

extern char D_00525540[];
extern char D_004AF1D8[];
extern char D_004AF200[];
extern char D_004AF228[];
extern char D_004AF250[];
extern char D_004AF278[];
extern int printf(const char *fmt, ...);
/* Prints the transfer-rate statistics once more than a second has elapsed. */
int rt_comm_metric_print(void)
{
    unsigned int ms;
    Stats2F6A48 *s;

    if (rt_time_elapsed_msecs(D_00525540, &ms) != 0) return 1;
    if (ms > 1000) {
        s = &D_00525508;
        printf(D_004AF1D8, s->r[0].rate, s->r[0].peak);
        printf(D_004AF200, s->r[1].rate, s->r[1].peak);
        printf(D_004AF228, s->r[2].rate, s->r[2].peak);
        printf(D_004AF250, s->r[3].rate, s->r[3].peak);
        printf(D_004AF278);
        if (rt_time_start(D_00525540) != 0) return 1;
    }
    return 0;
}
#undef D_00525508 /* merge_units */
/* merge_units: end func_002F6A48 */

/* merge_units: begin func_002F6B80 */
const unsigned int D_004908A0[2] = { 0x0, 0x0 };
const unsigned int gszLocalIP[6] = { 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
const unsigned int gszBroadcastIP[5] = { 0x0, 0x0, 0x0, 0x0, 0x0 };
extern int gInterfaceID;
extern char D_00525600[];
extern char D_00525640[];
extern void sceSifMInitRpc(int);
extern void sceLibnetInitialize(char *, int, int, int);
extern int sceLibnetRegisterHandler(char *, char *);
extern int rt_comm_platform2_wait_for_interface_startup(void);
extern int rt_comm_platform2_get_local_ip_from_stack(char *);
extern int rt_comm_platform2_get_broadcast_ip_from_stack(char *);
int rt_comm_platform2_startup(void)
{
    int r;
    if ((*(unsigned char*)D_004908A0)) return 4;
    sceSifMInitRpc(0);
    sceLibnetInitialize(D_00525600, 0x800, 0x2000, 0x20);
    if (sceLibnetRegisterHandler(D_00525600, D_00525640) < 0) return 1;
    r = rt_comm_platform2_wait_for_interface_startup();
    if (r) return r;
    if (gInterfaceID < 0) return 1;
    r = rt_comm_platform2_get_local_ip_from_stack(((char*)gszLocalIP));
    if (r) return r;
    r = rt_comm_platform2_get_broadcast_ip_from_stack(((char*)gszBroadcastIP));
    if (r) return r;
    (*(unsigned char*)D_004908A0) = 1;
    return 0;
}
/* merge_units: end func_002F6B80 */

/* merge_units: begin medius_2F6C48 */
#if 0 /* merge_units */
extern unsigned char D_004908A0;
#endif /* merge_units */
#define D_004908A0 (*(unsigned char*)&D_004908A0) /* merge_units */

extern int sceLibnetUnregisterHandler(char *, char *);
extern int sceLibnetTerminate(char *);
int rt_comm_platform2_shutdown(void)
{
    if (D_004908A0 != 1) return 5;
    if (sceLibnetUnregisterHandler(D_00525600, D_00525640) < 0) return 1;
    sceLibnetTerminate(D_00525600);
    D_004908A0 = 0;
    gInterfaceID = -1;
    return 0;
}
#undef D_004908A0 /* merge_units */
/* merge_units: end medius_2F6C48 */
