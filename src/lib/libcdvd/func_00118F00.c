extern volatile int SCE_CD_debug;
extern volatile int _sceCd_c_cb_sem;
extern char _sceCd_cd_ncmd[];
extern int scePrintf(const char *, ...);
extern int sceSifCheckStatRpc(void *);
extern void DelayThread(int);

int sceCdSync(int mode)
{
    if (mode == 0) {
        if (SCE_CD_debug > 0) scePrintf("N cmd wait
");
        while (_sceCd_c_cb_sem || sceSifCheckStatRpc(_sceCd_cd_ncmd)) DelayThread(0xFA0);
        return 0;
    }
    if (_sceCd_c_cb_sem || sceSifCheckStatRpc(_sceCd_cd_ncmd)) return 1;
    return 0;
}