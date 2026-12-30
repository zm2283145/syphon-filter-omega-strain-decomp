#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cNetMsg_RegisterMsg(char *, char *, char *);                   
extern char *cNetBackpackMsg_m_Name;
extern char D_005061B8;
extern int D_005061C0;
extern char cNetBackpackMsg_NetReceive;

void StaticInit_netBackpackMsg(void) {
    cNetBackpackMsg_m_Name = "cNetBackpackMsg";
    D_005061C0 = cNetMsg_RegisterMsg(&cNetBackpackMsg_NetReceive, &D_005061B8, "cNetBackpackMsg");
}
