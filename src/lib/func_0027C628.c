typedef struct RpcCd { char pad[0x24]; int serve; char pad2[0x18]; } RpcCd;
typedef struct McArg { int x0; int x4; int x8; int xC; char name[0x400]; } McArg;
extern RpcCd D_00504080;
extern McArg D_005040C0;
extern int sceNetcnfifInit(void);
extern int sce_call_rpc(RpcCd *, McArg *, int);
extern void Libc_Strcpy(char *, const char *);
int sceNetcnfifGetCount(const char *name, int x)
{
    McArg *p;
    sceNetcnfifInit();
    p = &D_005040C0;
    Libc_Strcpy(p->name, name);
    p->x8 = x;
    return sce_call_rpc(&D_00504080, p, 0);
}