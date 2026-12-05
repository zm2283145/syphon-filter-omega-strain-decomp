typedef struct RQ { int a; int op; int x8; int xC; int x10; int x14; char p[0x404]; char name[0x80]; char name2[0x80]; } RQ;
extern int D_0048BD88;
extern RQ D_00506640;
extern int _sceMcCoreCheckSocket(void);
extern void _sceMc2UnlockSema(void);
extern unsigned int strlen(const char *);
extern void Libc_Strcpy(char*, const char*);
int sceMc2WriteFileAsync(int a, char *name, int c, int d, int e)
{
    if (D_0048BD88 == 0) return 0x81018001;
    if (!_sceMcCoreCheckSocket()) return 0x81018002;
    if (D_00506640.op) return 0x81010010;
    if (strlen(name) >= 0x80) return 0x8101005B;
    D_00506640.a = a;
    D_00506640.op = 6;
    Libc_Strcpy(D_00506640.name, name);
    D_00506640.xC = c;
    D_00506640.x10 = d;
    D_00506640.x14 = e;
    _sceMc2UnlockSema();
    return 0;
}
