/*
 * lib/medius: 5 files, 002D8E40-002D90C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2D8E40 */
typedef struct Node {
    char pad0[0x34];
    int id;
} Node;
typedef struct Obj {
    char pad0[0x5C];
    int x5C;
    char pad60[4];
    int x64;
    char pad68[4];
    Node *x6C;
    int x70;
    char pad74[0x8C - 0x74];
    int x8C;
    char pad90[0xA4 - 0x90];
    int xA4;
    int xA8;
    int xAC;
    int xB0;
    int xB4;
    int xB8;
} Obj;
extern int GridGetPrev(int);
extern int RemoveGrid(Obj *, int);
extern void DestroyGrid(int);
extern void RemovePlayer(Obj *, int);
extern void DestroyResourceManager(int);
extern void rt_udp_destroy(int);
extern void DestroyColorArray(int);
extern void rt_memory_free(Obj **);
void CleanupAudio(Obj *o)
{
    if (o == 0)
        return;
    while (o->x64 != 0)
        DestroyGrid(RemoveGrid(o, GridGetPrev(o->x64)));
    while (o->x6C != 0)
        RemovePlayer(o, o->x6C->id);
    if (o->x5C != 0) {
        DestroyResourceManager(o->x5C);
        o->x5C = 0;
    }
    if (o->x8C != 0) {
        rt_udp_destroy(o->x8C);
        o->x8C = 0;
    }
    if (o->xA4 != 0) {
        DestroyColorArray(o->xA4);
        o->xA4 = 0;
    }
    if (o->xA8 != 0) {
        DestroyColorArray(o->xA8);
        o->xA8 = 0;
    }
    if (o->xAC != 0) {
        DestroyColorArray(o->xAC);
        o->xAC = 0;
    }
    if (o->xB0 != 0) {
        DestroyColorArray(o->xB0);
        o->xB0 = 0;
    }
    if (o->xB4 != 0) {
        DestroyColorArray(o->xB4);
        o->xB4 = 0;
    }
    if (o->xB8 != 0) {
        DestroyColorArray(o->xB8);
        o->xB8 = 0;
    }
    o->x70 = 0;
    rt_memory_free(&o);
}
/* merge_units: end medius_2D8E40 */

/* merge_units: begin medius_2D8FB0 */
typedef struct Addr { char name[16]; short port; } Addr;
typedef struct Conn { char pad0[0x8C]; int sock; char pad90[0xBC - 0x90]; int state; char name[16]; int port; volatile int mode; } Conn;
extern int strlen(const char *);
extern char *strncpy(char*, const char*, unsigned int);
extern void *memset(void*, int, unsigned int);
extern int rt_udp_resolve_address(int, Addr *);
extern void WaitTimeMs(int);
extern int UpdateAudio(Conn *);
int ResolveAddress(Conn *o, char *name, int port, int mode)
{
    Addr a;
    if (o == 0) goto fail;
    if (name == 0) return -1;
    if (strlen(name) == 0) return -1;
    if (port == 0) goto fail;
    strncpy(o->name, name, 16);
    o->port = port;
    o->mode = mode;
    o->state = 1;
    memset(&a, 0, sizeof(a));
    strncpy(a.name, name, 16);
    a.port = port;
    if (rt_udp_resolve_address(o->sock, &a) != 0) {
fail:
        return -1;
    }
    while (o->state == 1 && o->mode == 0) {
        WaitTimeMs(20);
        UpdateAudio(o);
    }
    return 0;
}
/* merge_units: end medius_2D8FB0 */

/* merge_units: begin func_002D90C0 */
extern void QuitChannel(char *, int);
extern void GridQuit(int);
void Quit(char *o)
{
    int n = *(int *)(o + 0x98);
    if (n > 0) QuitChannel(o, n);
    if (*(int *)(o + 0x64)) GridQuit(*(int *)(o + 0x64));
    *(int *)(o + 0x70) &= ~2;
}
/* merge_units: end func_002D90C0 */

/* merge_units: begin func_002D9118 */
extern int AudioRecvFrom(int, char *, int, int *, int *);
extern int ProcessPackage(int, int, int, char *, int);
int UpdateIncomingPackages(int a)
{
    char buf[0x500];
    int len;
    int x = 0;
    int r = 0;
    int n;
    for (;;) {
        n = AudioRecvFrom(a, buf, 0x500, &len, &x);
        if (n < 0) { r = -1; break; }
        if (n == 0) break;
        if (ProcessPackage(a, len, x, buf, n)) { r = -1; break; }
    }
    return r;
}
/* merge_units: end func_002D9118 */

/* merge_units: begin func_002D9190 */
typedef struct S S;
struct S {
    char p[0x48];
    int (*read)(S *, int *, char *, int);
    char p4c[0x58 - 0x4C];
    int f58;
    int f5c;
    int f60;
    char p64[0x90 - 0x64];
    int f90;
};
extern int StreamInput(S *, int, char *, int);
int UpdateAudioInput(S *s, int now)
{
    char buf[0x800];
    int from[1];
    int total = 0;
    int n;
    from[0] = 0;
    do {
        n = s->read(s, from, buf, 0x800);
        total += n;
        if (n > 0) {
            StreamInput(s, from[0], buf, n);
            s->f58 = now;
        } else if (total == 0 && s->f60) {
            StreamInput(s, from[0], buf, -1);
        }
        if (n < 0x800 && (n <= 0 || from[0] != 0x3F)) break;
    } while (n > 0);
    if (total == 0 && s->f60 && now - s->f58 >= 0x5DD) StreamInput(s, s->f90, buf, 0);
    return total;
}
/* merge_units: end func_002D9190 */
