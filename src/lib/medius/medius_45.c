/*
 * lib/medius: 7 files, 002F5840-002F5A48
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2F5840 */
int rt_circ_buf_get_used_nowrap(unsigned int *o, unsigned int *out)
{
    int ret = 2;
    if (o != 0 && out != 0) {
        if (o[3] != 0) {
            if (o[0] < o[1]) *out = o[1] - o[0];
            else *out = o[2] - o[0];
        } else *out = 0;
        ret = 0;
    }
    return ret;
}
/* merge_units: end medius_2F5840 */

/* merge_units: begin medius_2F5898 */
typedef struct X5898 { int f0; int f4; int end; int start; } X5898;
int rt_circ_buf_get_avail(X5898* p, int* out)
{
    int ret = 2;
    if (p == 0) return ret;
    if (out == 0) return ret;
    *out = p->end - p->start;
    return 0;
}
/* merge_units: end medius_2F5898 */

/* merge_units: begin medius_2F58C8 */
int rt_circ_buf_get_avail_nowrap(unsigned int *o, unsigned int *out)
{
    int ret = 2;
    if (o != 0 && out != 0) {
        if (o[3] == o[2]) *out = 0;
        else if (o[1] >= o[0]) *out = o[2] - o[1];
        else *out = o[0] - o[1];
        ret = 0;
    }
    return ret;
}
/* merge_units: end medius_2F58C8 */

/* merge_units: begin func_002F5918 */
typedef struct Ring2F5918 {
    unsigned int rd;
    unsigned int wr;
    unsigned int size;
    unsigned int count;
    unsigned char *buf;
    int flag;
} Ring2F5918;
extern int rt_circ_buf_get_used(Ring2F5918 *r, unsigned int *avail);
int rt_circ_buf_get_start_used_ptr(Ring2F5918 *r, unsigned char **out)
{
    int ret = 2;
    unsigned int avail = 0;    if (r != 0) {
        if (out != 0) {
            ret = rt_circ_buf_get_used(r, &avail);
            if (ret != 0) return ret;
            if (avail != 0) {
                *out = r->buf + r->rd;
            } else return 1;
            ret = 0;
        }
    }
    return ret;
}
/* merge_units: end func_002F5918 */

/* merge_units: begin func_002F5988 */
typedef struct Ring2F5988 {
    unsigned int rd;
    unsigned int wr;
    unsigned int size;
    unsigned int count;
    unsigned char *buf;
    int flag;
} Ring2F5988;
#if 0 /* merge_units */
extern int rt_circ_buf_get_avail(Ring2F5988 *r, unsigned int *avail);
#endif /* merge_units */
#define rt_circ_buf_get_avail(a0, a1) (rt_circ_buf_get_avail((X5898 *)(a0), (int *)(a1))) /* merge_units */

/* Returns a pointer to the ring buffer's write position if space is free. */
int rt_circ_buf_get_start_avail_ptr(Ring2F5988 *r, unsigned char **out)
{
    int ret = 2;
    unsigned int avail = 0;
    if (r != 0) {
        if (out != 0) {
            ret = rt_circ_buf_get_avail(r, &avail);
            if (ret != 0) return ret;
            if (avail != 0) {
                *out = r->buf + r->wr;
            } else return 1;
            ret = 0;
        }
    }
    return ret;
}
#undef rt_circ_buf_get_avail /* merge_units */
/* merge_units: end func_002F5988 */

/* merge_units: begin func_002F59F8 */
typedef struct Ring2F59F8 {
    unsigned int rd;
    unsigned int wr;
    unsigned int size;
    unsigned int count;
    unsigned char *buf;
    int flag;
} Ring2F59F8;
/* Reports whether the ring buffer is full (read position caught up with a non-empty buffer). */
int rt_circ_buf_is_wrapped(Ring2F59F8 *r, unsigned char *full)
{
    int ret = 2;
    int valid = r != 0;
    if (r != 0) {
        if (full != 0) {
            if (r->rd < r->wr) *full = 0;
            else if (r->count == 0) *full = 0;
            else if (r->rd == 0) *full = 0;
            else *full = valid;
            ret = 0;
        }
    }
    return ret;
}
/* merge_units: end func_002F59F8 */

/* merge_units: begin medius_2F5A48 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char D_004AF148[];
static void * const dat_00490898[1] = { (void*)D_004AF148 };

int rt_comm_get_version_string_ptr(void) {
    int tmp0;

    tmp0 = *(int*)((char*)dat_00490898);
    return tmp0;
}
/* merge_units: end medius_2F5A48 */
