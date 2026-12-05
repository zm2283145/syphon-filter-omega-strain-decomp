/*
 * lib/lgaud: 7 files, 003261B0-003263B8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003261B0 */
extern int IsT10K(void);
extern void GetOsdConfigParam(unsigned int *cfg);
#define SCF_CFG_GET(name, override, expr) extern unsigned char override; int name(void) { unsigned int cfg; if (IsT10K() == 0) { GetOsdConfigParam(&cfg); return expr; } return override; }

SCF_CFG_GET(sceScfGetAspect, D_004914A2, (cfg >> 1) & 3)
/* merge_units: end func_003261B0 */

/* merge_units: begin func_003261F0 */
SCF_CFG_GET(sceScfGetSpdif, D_004914A5, cfg & 1)
/* merge_units: end func_003261F0 */

/* merge_units: begin func_00326230 */
#if 0 /* merge_units */
extern void GetOsdConfigParam(void *);
#endif /* merge_units */
#define GetOsdConfigParam(a0) (GetOsdConfigParam((unsigned int *)(a0))) /* merge_units */

extern short D_004914A0;
int sceScfGetTimeZone(void)
{
    int c;
    int r;
    if (IsT10K()) {
        r = D_004914A0;
    } else {
        GetOsdConfigParam(&c);
        r = c >> 21; if (!(((unsigned int)c >> 13) & 7)) r = 0x21C;
    }
    return r;
}
#undef GetOsdConfigParam /* merge_units */
/* merge_units: end func_00326230 */

/* merge_units: begin func_00326280 */
extern int GetOsdConfigParam2(void *, int, int);
typedef struct Cfg6280 { unsigned char lo:4; unsigned char b4:1; unsigned char b5:1; unsigned char top:2; } Cfg6280;
extern unsigned char D_004914A3;
int sceScfGetDateNotation(void)
{
    struct { unsigned int c; unsigned char b[4]; } s;
    int r;
    if (IsT10K()) {
        r = D_004914A3;
    } else {
        GetOsdConfigParam(&s.c);
        if (((s.c >> 13) & 7) == 0) r = 0;
        else {
            GetOsdConfigParam2(s.b, 1, 1);
            r = ((Cfg6280 *)s.b)->top;
        }
    }
    return r;
}
/* merge_units: end func_00326280 */

/* merge_units: begin func_003262E8 */
extern unsigned char D_004914A6;
int sceScfGetSummerTime(void)
{
    struct { unsigned int c; unsigned char b[4]; } s;
    int r;
    if (IsT10K()) {
        r = D_004914A6;
    } else {
        GetOsdConfigParam(&s.c);
        if (((s.c >> 13) & 7) == 0) r = 0;
        else {
            GetOsdConfigParam2(s.b, 1, 1);
            r = ((Cfg6280 *)s.b)->b4;
        }
    }
    return r;
}
/* merge_units: end func_003262E8 */

/* merge_units: begin func_00326350 */
extern unsigned char D_004914A7;
int sceScfGetTimeNotation(void)
{
    struct { unsigned int c; unsigned char b[4]; } s;
    int r;
    if (IsT10K()) {
        r = D_004914A7;
    } else {
        GetOsdConfigParam(&s.c);
        if (((s.c >> 13) & 7) == 0) r = 0;
        else {
            GetOsdConfigParam2(s.b, 1, 1);
            r = ((Cfg6280 *)s.b)->b5;
        }
    }
    return r;
}
/* merge_units: end func_00326350 */

/* merge_units: begin lgaud_3263B8 */
unsigned char tobcd(unsigned char x)
{
    return (x / 10) * 6 + x;
}
/* merge_units: end lgaud_3263B8 */
