#include "region.h"
typedef struct RpcCd { char pad[0x24]; int serve; char pad2[0x18]; } RpcCd;
typedef struct McArg { int x0; int x4; int x8; int xC; char name[0x100]; char name2[0x100]; } McArg;
extern RpcCd D_00504080;
extern McArg D_005040C0;
extern int sceNetcnfifInit(void);
extern int sce_call_rpc(RpcCd *, McArg *, int);
extern void Libc_Strcpy(char *, const char *);
int sceNetcnfifGetList(const char *name, int a1, int a2, int a3)
{
#if REGION_PAL
    McArg *p;
    sceNetcnfifInit();
    p = &D_005040C0;
    Libc_Strcpy(p->name, name);
#else
    McArg *p = &D_005040C0;
    sceNetcnfifInit();
    Libc_Strcpy(p->name, name);
#endif
#if REGION_PAL
    p->x8 = a1;
    p->xC = a2;
    p->x0 = a3;
#else
    p->x0 = a3;
    p->x8 = a1;
    p->xC = a2;
#endif
    return sce_call_rpc(&D_00504080, p, 1);
}