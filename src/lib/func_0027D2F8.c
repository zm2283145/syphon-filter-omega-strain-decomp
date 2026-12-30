typedef struct SemaParamD2F8 { int currentCount; int maxCount; int initCount; int numWaitThreads; unsigned int attr; unsigned int option; } SemaParamD2F8;
extern int CreateSema(SemaParamD2F8 *);
unsigned int g_sema_callrpc[2] = { 0xFFFFFFFF, 0x0 };

int sce_create_sema(void)
{
    SemaParamD2F8 p;
    if ((*(volatile int*)g_sema_callrpc) >= 0) return -1;
    p.initCount = 0;
    p.maxCount = 1;
    (*(volatile int*)g_sema_callrpc) = CreateSema(&p);
    if ((*(volatile int*)g_sema_callrpc) < 0) return -1;
    return (*(volatile int*)g_sema_callrpc);
}