#ifndef NET_OWNER_H
#define NET_OWNER_H
/* Session ownership test shared by the 0x002D2xxx net handlers. */
#include "npc_auth.h"
typedef struct { char pad[4]; int owner; } NetOwnerHdl;
extern int cDME_m_nConnectionIndex;
extern int cDME_m_nClientIndex;
extern void NetGetMyClientIndex(int* id, int session);
extern int NetGetObject(NetOwnerHdl** out, int id);
static inline int NetOwner_LocalId(int session)
{
    if (cDME_m_bIsMultiplayer) {
        if (cDME_m_nClientIndex == -1)
            NetGetMyClientIndex(&cDME_m_nClientIndex, session);
        return cDME_m_nClientIndex;
    }
    return 0;
}
static inline unsigned char NetOwner_IsMine(int id)
{
    NetOwnerHdl* h;
    unsigned char r = 0;
    if (NetGetObject(&h, id) == 0 && h) {
        r = h->owner == NetOwner_LocalId(cDME_m_nConnectionIndex);
        if (!r && h->owner == -1 && NpcAuth_IsLocal())
            r = 1;
    }
    return r;
}
#endif