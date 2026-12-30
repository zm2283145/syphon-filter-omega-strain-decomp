/*
 * lib/medius: 4 files, 002E5ED8-002E6088
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002E5ED8 */
extern void *memset(void *, int, unsigned int);
extern unsigned char D_0048C4B4;
extern int D_00522758;
extern int NetLocalDisconnectCallbackData;
extern void (*NetLocalDisconnectCallback)(void *);
extern void rt_time_elapsed(int *, unsigned int *);
typedef struct M2E5ED8 { int a, b, c, d, e; } M2E5ED8;
int func_002E5ED8(void)
{
    M2E5ED8 m;
    unsigned int t;
    if (D_0048C4B4) {
        rt_time_elapsed(&D_00522758, &t);
        if (t >= 0x1F5) {
            memset(&m, 0, 0x14);
            m.e = NetLocalDisconnectCallbackData;
            m.a = 0;
            m.b = 0;
            m.c = 0;
            m.d = 0;
            NetLocalDisconnectCallback(&m);
            D_0048C4B4 = 0;
        }
    }
    return 0;
}
/* merge_units: end func_002E5ED8 */

/* merge_units: begin func_002E5F68 */
typedef struct E2E5F68 { char pad[0x10]; int h; char pad2[0x18]; char sub[0x18]; } E2E5F68;
extern E2E5F68 *gpStreamChannels;
extern void DmeFree(int *);
extern void rt_circ_buf_destroy(char *);
int NetFreeAllDataStreams(void)
{
    unsigned int i;
    if (gpStreamChannels == 0) return 0;
    for (i = 0; i < 0x800; i++) {
        if (gpStreamChannels[i].h) DmeFree(&gpStreamChannels[i].h);
        if (gpStreamChannels[i].sub) rt_circ_buf_destroy(gpStreamChannels[i].sub);
    }
    return 0;
}
/* merge_units: end func_002E5F68 */

/* merge_units: begin func_002E6010 */
extern int NetGetConnInfo(unsigned int, char **);
extern void NetIDisconnect(unsigned int);
int DisconnectFailedConnections(void)
{
    char *p = 0;
    unsigned int i;
    for (i = 0; i < 4; i++) {
        if (NetGetConnInfo(i, &p) == 0 && p != 0 && *(int *)(p + 0x438) == 3)
            NetIDisconnect(i);
    }
    return 0;
}
/* merge_units: end func_002E6010 */

/* merge_units: begin medius_2E6088 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int NetIsValidClientIndex(int a0) {
    return ((unsigned int)(a0) < (unsigned int)(256));
}
/* merge_units: end medius_2E6088 */
