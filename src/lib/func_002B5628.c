typedef struct R2B5628 { int a; int op; int x8; int xC; char p[0x40C]; char name[0x80]; } R2B5628;
extern int D_0048BD88;
extern R2B5628 D_00506640;
extern int _sceMcCoreCheckSocket(void);
extern void _sceMc2UnlockSema(void);
extern unsigned int strlen(const char *);
extern void Libc_Strcpy(char*, const char*);
int sceMc2DeleteAsync(int a, char *name)
{
    if (D_0048BD88 == 0) return 0x81018001;
    if (!_sceMcCoreCheckSocket()) return 0x81018002;
    if (D_00506640.op) return 0x81010010;
    if (strlen(name) >= 0x80) return 0x8101005B;
    D_00506640.a = a;
    D_00506640.op = 8;
    Libc_Strcpy(D_00506640.name, name);
    _sceMc2UnlockSema();
    return 0;
}
