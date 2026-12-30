extern int g_sema_callrpc;
extern int DIntr(void);
extern void EIntr(void);
extern int DeleteSema(int);

int sce_delete_sema(void)
{
    int s = DIntr();
    int sem = g_sema_callrpc;
    g_sema_callrpc = -1;
    if (s) EIntr();
    if (sem >= 0) DeleteSema(sem);
    return 0;
}