/*
 * lib/medius: 30 files, 002FB630-002FB840
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2FB630 */
typedef struct M2F5A58 { char c[0x26]; } M2F5A58;
static const M2F5A58 months_init = { "JanFebMarAprMayJunJulAugSepOctNovDec" };
extern int sprintf(char *, const char *, ...);
extern char *strstr(const char *, const char *);
extern int atoi(const char *);
extern char *strncpy(char *, const char *, unsigned int);
int rt_msg_client_get_build_timestamp(char *out, short n)
{
    M2F5A58 months = months_init;
    char mon[16];
    char buf[32];
    int m;
    char *date;
    char *tm;
    if (out == 0) return 2;
    date = "Mar  8 2004";
    tm = "12:07:55";
    sprintf(mon, "%.3s", date);
    m = (strstr(months.c, mon) - months.c) / 3 + 1;
    sprintf(buf, "%.2d.%.2d.%.4s.%.2s.%.2s.%.2s", m, atoi(date + 4), date + 7, tm, tm + 3, tm + 6);
    strncpy(out, buf, n);
    return 0;
}
/* merge_units: end medius_2FB630 */

/* merge_units: begin medius_2FB788 */
extern void *memset(void *, int, unsigned int);
extern short D_004908EE;
extern char D_005297F0[];
extern char D_005297E0[];
unsigned int D_00490900[1] = { 0x0 };
extern unsigned short gnConnectionArraySize;
extern int gapConnections;
extern unsigned char D_004908EC;
extern int rt_mutex_create(char *);
extern int rt_comm_startup(void);
extern int rt_msg_client_map_comm_error(int);
extern void KM_Initialize(int, int);
int rt_msg_client_startup(int a)
{
    int r;
    if (D_004908EE == 0) {
        if (rt_mutex_create(D_005297F0)) return 0x1A;
        (*(unsigned char*)D_00490900) = 1;
        r = rt_msg_client_map_comm_error(rt_comm_startup());
        if (r) return r;
        gapConnections = 0;
        gnConnectionArraySize = 0;
        memset(D_005297E0, 0, 0xC);
        KM_Initialize(0, a);
        D_004908EC = 1;
    }
    D_004908EE++;
    return 0;
}
/* merge_units: end medius_2FB788 */

/* merge_units: begin func_002FB840 */
#if 0 /* merge_units */
extern unsigned char D_00490900;
#endif /* merge_units */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */

extern int rt_mutex_lock(void *, int);
extern int rt_mutex_unlock(void *, int);
extern int rt_mutex_destroy(void *);
extern int rt_msg_client_ishutdown(void);
int rt_msg_client_shutdown(void)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_ishutdown();
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    if (r == 0 && D_004908EE == 0) {
        if (rt_mutex_destroy(D_005297F0)) return 0x1A;
        D_00490900 = 0;
    }
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FB840 */

/* merge_units: begin func_002FB8F0 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_iecho_shutdown(void);
int rt_msg_client_echo_shutdown(void)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_iecho_shutdown();
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FB8F0 */

/* merge_units: begin func_002FB968 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
#if 0 /* merge_units */
extern int rt_msg_client_ienable_echo(void *);
#endif /* merge_units */
int rt_msg_client_ienable_echo(); /* merge_units */


int rt_msg_client_enable_echo(void *a)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_ienable_echo(a);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FB968 */

/* merge_units: begin func_002FB9F8 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_iconnect(void *, void *);
int rt_msg_client_connect(void *a, void *b)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_iconnect(a, b);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FB9F8 */

/* merge_units: begin func_002FBA98 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_idisconnect(unsigned short);
int rt_msg_client_disconnect(unsigned short a)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_idisconnect(a);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FBA98 */

/* merge_units: begin func_002FBB28 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_idisconnect_all(void);
int rt_msg_client_disconnect_all(void)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_idisconnect_all();
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FBB28 */

/* merge_units: begin func_002FBBA0 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_iupdate(unsigned short, unsigned char);
int rt_msg_client_update(unsigned short a, unsigned char b)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_iupdate(a, b);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FBBA0 */

/* merge_units: begin func_002FBC40 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_iecho_update(void);
int rt_msg_client_echo_update(void)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_iecho_update();
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FBC40 */

/* merge_units: begin func_002FBCB8 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_iupdate_all(unsigned char);
int rt_msg_client_update_all(unsigned char a)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_iupdate_all(a);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FBCB8 */

/* merge_units: begin func_002FBD48 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_isend_target(unsigned short, unsigned short, void *, void *, unsigned short);
int rt_msg_client_send_target(unsigned short a, unsigned short b, void *c, void *d, unsigned short e)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_isend_target(a, b, c, d, e);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FBD48 */

/* merge_units: begin func_002FBE18 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_isend_client_set(unsigned short, unsigned short, unsigned short, void *, void *, void *, unsigned short);
int rt_msg_client_send_client_set(unsigned short a, unsigned short b, unsigned short c, void *d, void *e, void *f, unsigned short g)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_isend_client_set(a, b, c, d, e, f, g);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FBE18 */

/* merge_units: begin func_002FBF08 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_isend_echo(void *, void *, unsigned short);
int rt_msg_client_send_echo(void *a, void *b, unsigned short c)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_isend_echo(a, b, c);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FBF08 */

/* merge_units: begin func_002FBFB8 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_iget_buffer_status(unsigned short, void *, void *, void *, void *);
int rt_msg_client_get_buffer_status(unsigned short a, void *b, void *c, void *d, void *e)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_iget_buffer_status(a, b, c, d, e);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FBFB8 */

/* merge_units: begin func_002FC088 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_iget_local_ip(void *);
int rt_msg_client_get_local_ip(void *a)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_iget_local_ip(a);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FC088 */

/* merge_units: begin func_002FC118 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_iget_broadcast_ip(void *);
int rt_msg_client_get_broadcast_ip(void *a)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_iget_broadcast_ip(a);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FC118 */

/* merge_units: begin func_002FC1A8 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_iget_host_by_name(void *, void *);
int rt_msg_client_get_host_by_name(void *a, void *b)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_iget_host_by_name(a, b);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FC1A8 */

/* merge_units: begin func_002FC248 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_iget_connection_ip(unsigned short, void *);
int rt_msg_client_get_connection_ip(unsigned short a, void *b)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_iget_connection_ip(a, b);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FC248 */

/* merge_units: begin func_002FC2E8 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_ireceive_broadcasts(unsigned short, unsigned char);
int rt_msg_client_receive_broadcasts(unsigned short a, unsigned char b)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_ireceive_broadcasts(a, b);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FC2E8 */

/* merge_units: begin func_002FC388 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_iget_metrics(void *, void *);
int rt_msg_client_get_metrics(void *a, void *b)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_iget_metrics(a, b);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FC388 */

/* merge_units: begin func_002FC428 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_iset_send_aggregation_time(unsigned short, void *);
int rt_msg_client_set_send_aggregation_time(unsigned short a, void *b)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_iset_send_aggregation_time(a, b);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FC428 */

/* merge_units: begin func_002FC4C8 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_iset_server_send_aggregation_time(unsigned short, void *);
int rt_msg_client_set_server_send_aggregation_time(unsigned short a, void *b)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_iset_server_send_aggregation_time(a, b);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FC4C8 */

/* merge_units: begin func_002FC568 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_iset_default_connect_options(void *);
int rt_msg_client_set_default_connect_options(void *a)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_iset_default_connect_options(a);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FC568 */

/* merge_units: begin func_002FC5F8 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_iecho_set_default_options(void *);
int rt_msg_client_echo_set_default_options(void *a)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_iecho_set_default_options(a);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FC5F8 */

/* merge_units: begin func_002FC688 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_idisplay_comm_state(void);
int rt_msg_client_display_comm_state(void)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_idisplay_comm_state();
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FC688 */

/* merge_units: begin func_002FC700 */
#define D_00490900 (*(unsigned char*)&D_00490900) /* merge_units */
extern int rt_msg_client_iget_interface_data(unsigned short, void *);
int rt_msg_client_get_interface_data(unsigned short a, void *b)
{
    int r = 1;
    if (D_00490900 != 1) return 0x1A;
    if (rt_mutex_lock(D_005297F0, 0)) return 0x1A;
    r = rt_msg_client_iget_interface_data(a, b);
    if (rt_mutex_unlock(D_005297F0, 0)) return 0x1A;
    return r;
}
#undef D_00490900 /* merge_units */
/* merge_units: end func_002FC700 */

/* merge_units: begin func_002FC7A0 */
#if 0 /* merge_units */
extern int *gapConnections;
#endif /* merge_units */
#define gapConnections (*(int **)&gapConnections) /* merge_units */

extern int gpScratchBuffer;
extern int gScratchBufferSize;
#if 0 /* merge_units */
extern unsigned char D_005297E0;
#endif /* merge_units */
#define D_005297E0 (*(unsigned char*)&D_005297E0) /* merge_units */

extern int rt_msg_client_is_valid_connection_id(unsigned short);
extern int rt_msg_client_free_connection_index(unsigned short);
#if 0 /* merge_units */
extern void rt_msg_client_iecho_shutdown(void);
#endif /* merge_units */
#define rt_msg_client_iecho_shutdown() ((void)rt_msg_client_iecho_shutdown()) /* merge_units */



extern int rt_comm_shutdown(void);
extern int rt_memory_free(void *);
extern void KM_Cleanup(int);
int rt_msg_client_ishutdown(void)
{
    unsigned short i = 0;
    int r;
    if (D_004908EE <= 0) return 5;
    if (D_004908EC != 1) return 5;
    if (D_004908EE == 1) {
        for (; i < gnConnectionArraySize; i++) {
            if (gapConnections[i]) {
                if (rt_msg_client_is_valid_connection_id(i) == 1) rt_msg_client_idisconnect(i);
                else rt_msg_client_free_connection_index(i);
            }
        }
        if (D_005297E0 == 1) rt_msg_client_iecho_shutdown();
        r = rt_msg_client_map_comm_error(rt_comm_shutdown());
        if (r) return r;
        if (gapConnections) rt_memory_free(&gapConnections);
        gapConnections = 0;
        gnConnectionArraySize = 0;
        if (gpScratchBuffer) {
            rt_memory_free(&gpScratchBuffer);
            gScratchBufferSize = 0;
        }
        KM_Cleanup(0);
        D_004908EC = 0;
    }
    D_004908EE--;
    return 0;
}
#undef gapConnections /* merge_units */
#undef D_005297E0 /* merge_units */
#undef rt_msg_client_iecho_shutdown /* merge_units */
/* merge_units: end func_002FC7A0 */

/* merge_units: begin func_002FC928 */
typedef struct S2FC928 { unsigned char on; char pad[3]; int h; } S2FC928;
#if 0 /* merge_units */
extern S2FC928 D_005297E0;
#endif /* merge_units */
#define D_005297E0 (*(S2FC928*)&D_005297E0) /* merge_units */



extern void rt_comm_destroy(int);
int rt_msg_client_iecho_shutdown(void)
{
    if (D_005297E0.on != 1) return 5;
    rt_comm_destroy(D_005297E0.h);
    D_005297E0.on = 0;
    return 0;
}
#undef D_005297E0 /* merge_units */
/* merge_units: end func_002FC928 */

/* merge_units: begin medius_2FC970 */
typedef struct S2FC970 { unsigned char flag; char pad[3]; int x4; int x8; } S2FC970;
#if 0 /* merge_units */
extern S2FC970 D_005297E0;
#endif /* merge_units */
#define D_005297E0 (*(S2FC970*)&D_005297E0) /* merge_units */


extern int rt_comm_create(int *, int, int, int *);
int rt_msg_client_ienable_echo(int *x)
{
    int m[3];
    int r;
    unsigned char st = D_004908EC;
    if (st != 1) return 5;
    if (x == 0) return 2;
    if (D_005297E0.flag) return 1;
    memset(m, 0, 0xC);
    m[0] = 3;
    r = rt_msg_client_map_comm_error(rt_comm_create(&D_005297E0.x4, 0, 0, m));
    if (r) return r;
    D_005297E0.x8 = *x;
    D_005297E0.flag = st;
    return r;
}
#undef D_005297E0 /* merge_units */
/* merge_units: end medius_2FC970 */
