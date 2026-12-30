#ifndef NET_LOCAL_ID_H
#define NET_LOCAL_ID_H
/* Inlined "local player net id" helpers (lazily initialised id in cDME_m_nClientIndex).
   cDME_m_nConnectionIndex is read before the cDME_m_bIsMultiplayer test: retail loads it ahead of the
   branch. Nested use (NetObjId) needs #pragma inline_depth(10) in the user. */
extern int cDME_m_nClientIndex;
extern int cDME_m_nConnectionIndex;
extern unsigned char cDME_m_bIsHost;
extern unsigned char cDME_m_bIsMultiplayer;
int NetGetMyClientIndex(int*, int);
int NetGetPeerToPeerHostClientIndex(int, int*);

static inline int NetLocalId(void)
{
    int r;
    int a = cDME_m_nConnectionIndex;
    if (cDME_m_bIsMultiplayer) {
        if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, a);
        r = cDME_m_nClientIndex;
    } else r = 0;
    return r;
}

/* local id when online or hosting, else ask the host */
static inline int NetObjId(void)
{
    int id;
    int ok = cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1;
    if (ok) {
        id = NetLocalId();
    } else {
        int tmp[1];
        NetGetPeerToPeerHostClientIndex(cDME_m_nConnectionIndex, tmp);
        id = tmp[0];
    }
    return id;
}
#endif