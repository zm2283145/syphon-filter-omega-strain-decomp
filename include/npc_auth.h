#ifndef NPC_AUTH_H
#define NPC_AUTH_H
extern unsigned char cDME_m_bIsMultiplayer;
extern unsigned char cDME_m_bIsHost;
static inline int NpcAuth_IsLocal(void)
{
    return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1;
}
extern void cNetNPCMsgs_SendMessage(void* ent, int id, int size, int a, int b, int c, int d);
#endif