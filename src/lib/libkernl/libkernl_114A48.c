extern int _bind_check;
extern char D_004E63E8[];
extern void* memset(void* p, int c, unsigned int n);
int sceSifLoadFileReset(void)
{
    _bind_check = -1;
    memset(D_004E63E8, 0, 4);
    __asm__ __volatile__("");
    return 0;
}