typedef struct RQ { int a; int op; int x8; int xC; int x10; int x14; char p[0x404]; char name[0x80]; char name2[0x80]; } RQ;
extern int D_0048BD88;
extern RQ D_00506640;
extern int _sceMcCoreCheckSocket(void);
extern void _sceMc2UnlockSema(void);
extern unsigned int strlen(const char *);
extern void Libc_Strcpy(char*, const char*);
int sceMc2RenameAsync(int a, char *n1, char *n2)
{
    if (D_0048BD88 == 0) return 0x81018001;
    if (!_sceMcCoreCheckSocket()) return 0x81018002;
    if (D_00506640.op) return 0x81010010;
    if (strlen(n1) >= 0x80) return 0x8101005B;
    if (strlen(n2) >= 0x80) return 0x8101005B;
    D_00506640.a = a;
    D_00506640.op = 9;
    Libc_Strcpy(D_00506640.name, n1);
    Libc_Strcpy(D_00506640.name2, n2);
    _sceMc2UnlockSema();
    return 0;
}
