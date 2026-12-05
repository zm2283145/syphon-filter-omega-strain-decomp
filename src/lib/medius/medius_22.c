/*
 * lib/medius: 2 files, 002FB630-002FB788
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
extern unsigned short D_004908F0;
extern int D_004908F4;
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
        D_004908F4 = 0;
        D_004908F0 = 0;
        memset(D_005297E0, 0, 0xC);
        KM_Initialize(0, a);
        D_004908EC = 1;
    }
    D_004908EE++;
    return 0;
}
/* merge_units: end medius_2FB788 */
