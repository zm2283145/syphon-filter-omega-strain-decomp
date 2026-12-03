/*
 * lib/medius: 4 files, 002DD2E8-002DD380
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002DD2E8 */
extern int rt_memory_allocate_init_zero(int* out, unsigned long n);
extern void printf(const char* msg);
int DMEmalloc(unsigned int n)
{
    int p = 0;
    if (rt_memory_allocate_init_zero(&p, n))
        printf("rt_memory_allocate failed 
");
    return p;
}
/* merge_units: end func_002DD2E8 */

/* merge_units: begin func_002DD328 */
#include "types.h"
extern void rt_memory_free(int* p);
void DmeFree(int* p) {
    if (*p != 0) rt_memory_free(p);
}
/* merge_units: end func_002DD328 */

/* merge_units: begin medius_2DD358 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int rt_memory_register_callbacks(int, int);

int NetIRegisterMallocFreeCallbacks(void) {
    int a0, a1, v0, v1;

    v0 = rt_memory_register_callbacks(a0, a1);
    v1 = 0 + 22;
    if (v0 == 0) v1 = 0;
    v0 = v1;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_2DD358 */

/* merge_units: begin medius_2DD380 */
extern char *strncpy(char *, const char *, unsigned int);
extern unsigned int strlen(const char *);
extern char *strstr(char *, const char *);
extern int atoi(const char *);
extern char D_004ADB50[];
int NetIIpStringToBinary(unsigned char *out, const char *s)
{
    char buf[16];
    char *p;
    int i;
    p = buf;
    if (s != 0 && out != 0) {
        strncpy(buf, s, 16);
        i = 0;
        if (strlen(buf) == 0)
            return 0x17;
        for (; i < 3; i++) {
            char *q = strstr(p, D_004ADB50);
            if (q == 0)
                return 0xA;
            *q = 0;
            out[i] = atoi(p);
            p = q + 1;
        }
        out[3] = atoi(p);
        return 0;
    }
    return 0xA;
}
/* merge_units: end medius_2DD380 */
