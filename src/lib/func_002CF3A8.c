extern short MGCLGlobalInitFlag;
extern int MGCL_DMEInitializationStatus;
extern char D_004AD288[];
extern int NetClose(void);
extern int printf(const char *, ...);
int MGCLClose(void)
{
    int r = 0;
    if (MGCLGlobalInitFlag != 1) return -0xC;
    if (MGCL_DMEInitializationStatus == 1) r = NetClose();
    if (r == 0) {
        MGCLGlobalInitFlag = 0;
        return 0;
    }
    printf(D_004AD288, r);
    return -7;
}
