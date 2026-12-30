extern short MGCLGlobalInitFlag;
extern int MediusReportConnectionIndex;
extern int NetDisconnect(int);
extern void printf(char *, int);
int MGCLDisconnect(void)
{
    int r;
    if (MGCLGlobalInitFlag != 1) return -0xC;
    {
        int *pc = &MediusReportConnectionIndex;
        r = NetDisconnect(*pc);
        *pc = -1;
    }
    if (r) {
        printf("Error Disconnecting from Medius Server --- DME Error %d.
", r);
        return -3;
    }
    return 0;
}