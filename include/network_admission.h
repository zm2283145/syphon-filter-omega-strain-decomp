#ifndef NETWORK_ADMISSION_H
#define NETWORK_ADMISSION_H

/* Bit representations used by the retail software floating-point runtime. */
typedef unsigned long long SoftwareDoubleBits;

extern "C" {
extern int cThreadMgr_m_MillisecondTimer;
extern unsigned int D_00572428;
extern unsigned int D_0057242C;
extern unsigned int D_00572430;
extern unsigned char cDME_m_bPlayGame;
extern unsigned char D_005723F8;
extern unsigned char cDME_m_bIsMultiplayer;
extern int cDME_m_nConnectionIndex;
extern unsigned int D_00494180[2];
SoftwareDoubleBits SoftFloat_IntToDouble(int value);
SoftwareDoubleBits SoftFloat_FloatToDouble(float value);
SoftwareDoubleBits SoftFloat_DoubleMultiply(SoftwareDoubleBits first, SoftwareDoubleBits second);
SoftwareDoubleBits SoftFloat_DoubleSub(SoftwareDoubleBits first, SoftwareDoubleBits second);
unsigned int SoftFloat_DoubleToInt(SoftwareDoubleBits value);
void NetGetValidClientCount(int* count, int game);
}

static inline unsigned int retry_threshold(void)
{
    int timer = cThreadMgr_m_MillisecondTimer;
    SoftwareDoubleBits base = SoftFloat_IntToDouble(timer);
    SoftwareDoubleBits converted = SoftFloat_FloatToDouble((float)timer);
    SoftwareDoubleBits scaled = SoftFloat_DoubleMultiply(0x3FB0000000000000ULL, converted);
    return SoftFloat_DoubleToInt(SoftFloat_DoubleSub(base, scaled));
}

static inline int player_count(void)
{
    if (cDME_m_bIsMultiplayer) {
        int count;
        NetGetValidClientCount(&count, cDME_m_nConnectionIndex);
        return count;
    }
    return 1;
}

static inline unsigned char admission_available(void)
{
    unsigned char available = (cDME_m_bPlayGame != 0) ^ 1;
    if (available)
        available = (D_005723F8 != 0) ^ 1;
    return available;
}

static inline unsigned char room_available(void)
{
    unsigned char allowed = admission_available();
    if (allowed) {
        int limit = (int)D_00494180[0];
        allowed = player_count() < limit;
    }
    return allowed;
}

#endif
