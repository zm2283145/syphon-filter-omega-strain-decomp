/*
 * lib/medius: 5 files, 002D9CE0-002D9E78
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002D9CE0 */
typedef struct Sock { char pad[0x8C]; void* udp; char pad2[0xC0 - 0x90]; char name[16]; unsigned int port; } Sock;
extern unsigned int D_00588068;
extern void rt_udp_event_check(void*);
extern int rt_udp_get_address(void*, unsigned int, char*, unsigned short*);
extern int rt_udp_recv(void*, unsigned int, void*, unsigned int, unsigned int*);
extern int strcmp(const char*, const char*);
extern int rt_audio_stringtoip(char*);
int AudioRecvFrom(Sock* s, void* buf, unsigned int max, int* outAddr, int* outPort)
{
    char addr[16];
    unsigned short port;
    unsigned int n = 0;
    *outAddr = 0;
    *outPort = 0;
    rt_udp_event_check(s->udp);
    rt_udp_get_address(s->udp, -2, addr, &port);
    if (rt_udp_recv(s->udp, -2, buf, max, &n) != 0) return -1;
    if (n != 0) {
    if (s->port == (unsigned short)*outPort && strcmp(addr, s->name) == 0) return 0;
    D_00588068 += n;
    *outAddr = rt_audio_stringtoip(addr);
    *outPort = port;
    }
    return n;
}
/* merge_units: end func_002D9CE0 */

/* merge_units: begin func_002D9DD8 */
extern int CreateGrid(char *, int, int, int);
int AddGrid(char *o, int a, int b)
{
    int r = CreateGrid(o, *(int *)(o + 0x64), a, b);
    if (*(int *)(o + 0x64) == 0) *(int *)(o + 0x64) = r;
    return r;
}
/* merge_units: end func_002D9DD8 */

/* merge_units: begin func_002D9E18 */
#include "types.h"

extern int GridGetByChannel(int, int);

int GetGrid(int a0, int a1) {
    int tmp0;

    tmp0 = *(int*)((char*)a0 + 100);
    return GridGetByChannel(tmp0, a1);
}
/* merge_units: end func_002D9E18 */

/* merge_units: begin func_002D9E30 */
extern int GridRemoveGrid(int);

int RemoveGrid(int a0, int a1) {
    int s0, v0;
    int cond;

    s0 = a1;
    cond = s0 == 0;
    if (cond) goto L002D9E60;
    v0 = *(int*)((char*)a0 + 100);
    cond = s0 != v0;
    if (cond) goto L002D9E58;
    *(int*)((char*)a0 + 100) = 0;
    goto L002D9E60;
L002D9E58:;
    a0 = s0;
    v0 = GridRemoveGrid(a0);
L002D9E60:;
    v0 = s0;
    goto ret;
ret:
    return v0;
}
/* merge_units: end func_002D9E30 */

/* merge_units: begin medius_2D9E78 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int GetMyPlayer(int a0) {
    int tmp0;

    tmp0 = *(int*)((char*)a0 + 104);
    return tmp0;
}
/* merge_units: end medius_2D9E78 */
