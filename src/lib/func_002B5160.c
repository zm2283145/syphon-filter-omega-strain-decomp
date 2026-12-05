typedef struct R2B5160 { int a; int op; int x8; int xC; } R2B5160;
extern int D_0048BD88;
extern R2B5160 D_00506640;
extern int _sceMcCoreCheckSocket(void);
extern void _sceMc2UnlockSema(void);
int sceMc2UnformatAsync(int a)
{
    if (D_0048BD88 == 0) return 0x81018001;
    if (!_sceMcCoreCheckSocket()) return 0x81018002;
    if (D_00506640.op) return 0x81010010;
    D_00506640.a = a;
    D_00506640.op = 4;
    _sceMc2UnlockSema();
    return 0;
}
