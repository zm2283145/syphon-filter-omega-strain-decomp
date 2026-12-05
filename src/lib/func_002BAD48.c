typedef struct R { int a; int b; int pad; int c; int d[0x800]; } R;
extern R D_005141C0[];
extern int _sceMcpWriteClust(int, int *, int, int);
int _sceMcpFlushCache(int i)
{
    int r;
    if (D_005141C0[i].a == -1) return 1;
    r = _sceMcpWriteClust(i, D_005141C0[i].d, D_005141C0[i].a, D_005141C0[i].c);
    D_005141C0[i].a = -1;
    D_005141C0[i].c = 0;
    return r;
}
