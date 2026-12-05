typedef struct R { int a; int b; int s; int c; char d[0x2000]; } R;
typedef struct Info { char pad0[0x2A]; unsigned short m; unsigned short n; char pad2E[6]; int base; char pad38[0x14C]; } Info;
extern R D_005141C0[];
extern Info D_0048BD90[];
extern void *memcpy(void *, const void *, unsigned int);
extern int _sceMcpReadClust(int, char *, int, int);
int _sceMcpReadUserClustOnCache(int i, char *dst, int blk)
{
    int sec = blk + D_0048BD90[i].base;
    if (sec >= D_005141C0[i].a && sec < D_005141C0[i].a + D_005141C0[i].c) {
        memcpy(dst, D_005141C0[i].d + (sec - D_005141C0[i].a) * 0x400, 0x400);
        return 1;
    }
    return _sceMcpReadClust(i, dst, sec, 1);
}
