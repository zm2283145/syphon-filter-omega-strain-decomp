/*
 * lib/medius: 17 files, 00305A48-00305CC8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_305A48 */
extern unsigned char D_004912E8;
extern void *gpTempBuf;
extern int gapfParsers; extern int gaTypeCount;
extern int *gaExecutionCount;
extern unsigned int D_00529808; extern unsigned int D_0052980C;
extern unsigned int D_00529810;
typedef int (*NetMsgCb)(int, int, int, void *);
typedef void (*NetMsgPost)(int *, int *, int *);
#if 0 /* merge_units */
extern int rt_parse_get_callback(unsigned int type, unsigned int sub, NetMsgCb *cb);
#endif /* merge_units */
int rt_parse_get_callback(); /* merge_units */

extern void *memcpy(void *d, const void *s, unsigned int n);
int rt_parse_execute(int a0, int a1, int a2, unsigned char *data, unsigned int len, NetMsgPost post)
{
    NetMsgCb cb;
    int a, b, c;
    unsigned int off;
    unsigned int type, sub;
    int n;
    if (D_004912E8 != 1) return 3;
    if (gapfParsers == 0) return 3;
    if (gaTypeCount == 0) return 3;
    if (gpTempBuf == 0) return 3;
    if (gaExecutionCount == 0) return 3;
    if (data == 0) return 2;
    if (len < 2) return 2;
    if (len > D_00529810) return 2;
    a = a0;
    b = a1;
    c = a2;
    off = 0;
    while (off < len) {
        type = data[off];
        sub = data[off + 1];
        off += 2;
        if (type >= D_0052980C || sub >= D_00529808) return 7;
        if (rt_parse_get_callback(type, sub, &cb) != 0) return 7;
        if (cb == 0) return 7;
        gaExecutionCount[type * D_00529808 + sub]++;
        memcpy(gpTempBuf, data + off, len - off);
        n = cb(a, b, c, gpTempBuf);
        if (n < 0) { return 7; }
        off += n;
        if (off > len) return 7;
        if (post != 0) post(&a, &b, &c);
    }
    return 0;
}
/* merge_units: end medius_305A48 */

/* merge_units: begin medius_305C40 */
#include "types.h"
#if 0 /* merge_units */
extern unsigned char D_004912E8[];
#endif /* merge_units */
#define D_004912E8 ((unsigned char*)&D_004912E8) /* merge_units */

#if 0 /* merge_units */
extern int* gapfParsers[];
#endif /* merge_units */
#define gapfParsers ((int **)&gapfParsers) /* merge_units */

#if 0 /* merge_units */
extern int gaTypeCount[];
#endif /* merge_units */
#define gaTypeCount ((int*)&gaTypeCount) /* merge_units */

#if 0 /* merge_units */
extern unsigned int D_0052980C[];
#endif /* merge_units */
#define D_0052980C ((unsigned int*)&D_0052980C) /* merge_units */

#if 0 /* merge_units */
extern unsigned int D_00529808[];
#endif /* merge_units */
#define D_00529808 ((unsigned int*)&D_00529808) /* merge_units */

int rt_parse_get_callback(unsigned int a, unsigned int b, int* out)
{
    if (out == 0) return 2;
    *out = 0;
    if (D_004912E8[0] != 1) return 3;
    if (gapfParsers[0] == 0) return 3;
    if (gaTypeCount[0] == 0) return 3;
    if (a >= D_0052980C[0]) return 2;
    if (b >= D_00529808[0]) return 2;
    *out = gapfParsers[0][a * D_00529808[0] + b];
    if (*out != 0) return 0;
    return 2;
}
#undef D_004912E8 /* merge_units */
#undef gapfParsers /* merge_units */
#undef gaTypeCount /* merge_units */
#undef D_0052980C /* merge_units */
#undef D_00529808 /* merge_units */
/* merge_units: end medius_305C40 */

/* merge_units: begin func_00305CC8 */
/* memset declared with an int destination: the address is formed as integer base + offset like retail */
extern void *memset(int d, int c, unsigned int n);
int rt_parse_zero_execution_counts(unsigned int idx)
{
    int ret = 3;
    int *p;
    if (D_004912E8 != 1) return ret;
    if (gapfParsers == 0) return ret;
    if (gaTypeCount == 0) return ret;
    p = gaExecutionCount;
    if (p == 0) return ret;
    if (idx >= D_0052980C) return 2;
    memset((int)p + (int)(idx * D_00529808 * 4), 0, D_00529808 * 4);
    return 0;
}
/* merge_units: end func_00305CC8 */

/* merge_units: begin func_00305D58 */
int rt_parse_get_execution_counts(unsigned int idx, int *out, unsigned int n)
{
    unsigned int i;
    if (D_004912E8 != 1) return 3;
    if (gapfParsers == 0) return 3;
    if (gaTypeCount == 0) return 3;
    if (gaExecutionCount == 0) return 3;
    if (idx >= D_0052980C) return 2;
    if (out == 0) return 2;
    if (n < D_00529808) return 2;
    for (i = 0; i < D_00529808; i++)
        *out++ = gaExecutionCount[idx * D_00529808 + i];
    return 0;
}
/* merge_units: end func_00305D58 */

/* merge_units: begin func_00305E10 */
typedef struct ScfThStat { int status; int f4; int f8; int fC; int f10; int f14; int f18; int pad[5]; } ScfThStat;
#if 0 /* merge_units */
extern int ReferThreadStatus(int id, ScfThStat *st);
#endif /* merge_units */
int ReferThreadStatus(int, void*); /* merge_units */
#define ReferThreadStatus(a0, a1) (ReferThreadStatus((a0), (void *)(a1))) /* merge_units */


int rt_thread_count_get_active_count(int *out)
{
    ScfThStat st;
    int cnt = 0;
    int i;
    int ret = 2;
    if (out == 0) return ret;
    *out = 0;
    for (i = 0; i < 256; i++) {
        if (ReferThreadStatus(i, &st) == -1) continue;
        if (st.status != 0) cnt++;
    }
    *out = cnt;
    return 0;
}
#undef ReferThreadStatus /* merge_units */
/* merge_units: end func_00305E10 */

/* merge_units: begin func_00305E98 */
#define ReferThreadStatus(a0, a1) (ReferThreadStatus((a0), (void *)(a1))) /* merge_units */
int rt_thread_count_get_remenant_count(int *out)
{
    ScfThStat st;
    int cnt = 0;
    int i;
    int ret = 2;
    if (out == 0) return ret;
    *out = 0;
    for (i = 0; i < 256; i++) {
        if (ReferThreadStatus(i, &st) == -1) continue;
        if (st.status != 0) continue;
        if (st.f18 != 0 || st.fC != 0) cnt++;
    }
    *out = cnt;
    return 0;
}
#undef ReferThreadStatus /* merge_units */
/* merge_units: end func_00305E98 */

/* merge_units: begin func_00305F30 */
typedef struct Info5f30 { unsigned char d[48]; } Info5f30;
#if 0 /* merge_units */
extern void *memset(void *, int, unsigned int);
#endif /* merge_units */
#define memset(a0, a1, a2) (memset((int)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern int ReferThreadStatus(int id, Info5f30 *info);
#endif /* merge_units */
#define ReferThreadStatus(a0, a1) (ReferThreadStatus((a0), (void *)(a1))) /* merge_units */




int rt_thread_count_get_thread_info(int id, Info5f30 *out, unsigned int size, int *len)
{
    Info5f30 info;
    if (len == 0) return 2;
    *len = 0;
    if (out == 0) return 2;
    if (size < sizeof(Info5f30)) return 2;
    memset(&info, 0, sizeof(info));
    if (ReferThreadStatus(id, &info) != -1) {
        *out = info;
        *len = sizeof(Info5f30);
    }
    return 0;
}
#undef memset /* merge_units */
#undef ReferThreadStatus /* merge_units */
/* merge_units: end func_00305F30 */

/* merge_units: begin func_00306018 */
#if 0 /* merge_units */
extern int rt_time_get_msecs(int);
#endif /* merge_units */
int rt_time_get_msecs(void* out); /* merge_units */
#define rt_time_get_msecs(a0) (rt_time_get_msecs((void *)(a0))) /* merge_units */



int rt_time_get_local(int a0) {
    return rt_time_get_msecs(a0);
}
#undef rt_time_get_msecs /* merge_units */
/* merge_units: end func_00306018 */

/* merge_units: begin func_00306030 */
typedef struct ScfTime { int sec; int usec; } ScfTime;
extern int rt_time_get_base_diff(ScfTime *tv);
#define SCF_TIME_GET(name, conv) extern int conv(ScfTime *tv, void *out); int name(void *out) { ScfTime tv; int ret = 2; if (out == 0) return ret; ret = rt_time_get_base_diff(&tv); if (ret != 0) return ret; return conv(&tv, out); }
SCF_TIME_GET(rt_time_get_msecs, rt_time_timestamp_to_msecs)
/* merge_units: end func_00306030 */

/* merge_units: begin func_00306078 */
SCF_TIME_GET(rt_time_get_secs, rt_time_timestamp_to_secs)
/* merge_units: end func_00306078 */

/* merge_units: begin medius_3060C0 */
#if 0 /* merge_units */
extern int rt_time_get_time_stamp(void *tv);
#endif /* merge_units */
int rt_time_get_time_stamp(); /* merge_units */


int rt_time_start(void *tv)
{
    return rt_time_get_time_stamp(tv);
}
/* merge_units: end medius_3060C0 */

/* merge_units: begin func_003060D8 */
extern int rt_time_platform_get_time_stamp(int);

int rt_time_get_time_stamp(int a0) {
    return rt_time_platform_get_time_stamp(a0);
}
/* merge_units: end func_003060D8 */

/* merge_units: begin func_003060F0 */
#if 0 /* merge_units */
extern int rt_time_elapsed_msecs(int, int);
#endif /* merge_units */
int rt_time_elapsed_msecs(void* in, void* out); /* merge_units */
#define rt_time_elapsed_msecs(a0, a1) (rt_time_elapsed_msecs((void *)(a0), (void *)(a1))) /* merge_units */



int rt_time_elapsed(int a0, int a1) {
    return rt_time_elapsed_msecs(a0, a1);
}
#undef rt_time_elapsed_msecs /* merge_units */
/* merge_units: end func_003060F0 */

/* merge_units: begin func_00306108 */
extern int rt_time_elapsed_timestamp(void *in, ScfTime *tv);
#define SCF_TIME_CONV(name, conv) extern int conv(ScfTime *tv, void *out); int name(void *in, void *out) { ScfTime tv; int ret = 2; if (in == 0) return ret; if (out == 0) return ret; ret = rt_time_elapsed_timestamp(in, &tv); if (ret != 0) return ret; return conv(&tv, out); }
SCF_TIME_CONV(rt_time_elapsed_secs, rt_time_timestamp_to_secs)
/* merge_units: end func_00306108 */

/* merge_units: begin func_00306158 */
SCF_TIME_CONV(rt_time_elapsed_msecs, rt_time_timestamp_to_msecs)
/* merge_units: end func_00306158 */

/* merge_units: begin func_003061A8 */
SCF_TIME_CONV(rt_time_elapsed_usecs, rt_time_timestamp_to_usecs)
/* merge_units: end func_003061A8 */

/* merge_units: begin func_003061F8 */
#if 0 /* merge_units */
extern int rt_time_start(ScfTime *tv);
#endif /* merge_units */
#define rt_time_start(a0) (rt_time_start((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern int rt_time_elapsed(ScfTime *tv, unsigned int *elapsed);
#endif /* merge_units */
#define rt_time_elapsed(a0, a1) (rt_time_elapsed((int)(a0), (int)(a1))) /* merge_units */


int rt_time_delay(unsigned int ms)
{
    ScfTime tv;
    unsigned int el = 0;
    int r;
    r = rt_time_start(&tv);
    if (r != 0) return r;
    while (el < ms) {
        r = rt_time_elapsed(&tv, &el);
        if (r != 0) return r;
    }
    return 0;
}
#undef rt_time_start /* merge_units */
#undef rt_time_elapsed /* merge_units */
/* merge_units: end func_003061F8 */
