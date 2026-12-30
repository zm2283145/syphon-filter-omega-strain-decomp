int sceSifSetSreg(int, int);
extern int _sceSifMInitCheck;

void _iopnotify(int a) {
    if (a == 1) {
        _sceSifMInitCheck = 0;
        sceSifSetSreg(1, 0);
    }
}