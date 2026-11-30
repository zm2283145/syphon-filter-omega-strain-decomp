/* Public initialization/address owners follow the paired prototype metadata.
 * Scalar operations and calls are C; empty asm records initialized ABI images
 * and publication boundaries without emitting instructions. */
typedef struct NetTypeSystemMessageData NetTypeSystemMessageData;
typedef void (*SystemMessageCallback)(NetTypeSystemMessageData *);
typedef struct { int sec, subsecond; } NetTimestamp;
typedef char timestamp_is_eight[sizeof(NetTimestamp)==8?1:-1];
typedef struct { unsigned int key[16]; } RSA_KEY;
typedef struct { RSA_KEY publicKey,privateKey; } RSA_KEYPAIR;
typedef struct { int bDefaultSet,ApplicationID;RSA_KEYPAIR* pLocalKeyPair;int UdpBindPort,UPnPMemoryCeiling;SystemMessageCallback pfSystemMessageCallback;void* pSystemMessageCallbackData; } NetInitializeInParams;
typedef enum { NetErrorNone=0,NetErrorNotConnected=1,NetErrorConnectionLost=2,NetErrorConnectionFailed=3,NetErrorClientRejected=4,NetErrorDisconnectFailed=5,NetErrorNewClient=6,NetErrorBadSessionMaster=7,NetErrorBadIndex=8,NetErrorBadDataStreamChannel=9,NetErrorBadPointer=10,NetErrorObjectNotShared=11,NetErrorBadPacketReceived=12,NetErrorSendFailed=13,NetErrorTimedOut=14,NetErrorBadConnectionIndex=15,NetErrorBadMode=16,NetErrorDmeNotInitialized=17,NetErrorInitFailed=18,NetErrorNoFreeObject=19,NetErrorOpenDataStreamFailed=20,NetErrorClientNotValid=21,NetErrorMemory=22,NetErrorInvalidArg=23,NetErrorMsgError=24,NetErrorTooManyPendingEvents=25,NetErrorUDPNotEnabled=26,NetErrorUpdate=27,NetErrorGameIsFull=28,NetErrorHostGameFailed=29,NetErrorUnknown=30,NetErrorMsgTooLarge=31,NetErrorSecurity=32,NetErrorNotImplemented=33,NetErrorBadServerVersion=34,NetErrorCommError=35,NetErrorBufferError=36,NetErrorUDPError=37,NetErrorSetDefaultsNotCalled=38,NetErrorSizeofParamMismatch=39,NetErrorDeprecated=40,NetErrorStreamMedia=41,NetErrorStreamMediaComm=42,NetErrorMutex=43,ExtraNetErrorCode=16777215 } NetErrorCode;
typedef struct {int bIsSet;NetErrorCode ErrorCode;char szVersion[16];} NetInitializeOutParams;
typedef char InIs28[sizeof(NetInitializeInParams)==28?1:-1];
typedef char OutIs24[sizeof(NetInitializeOutParams)==24?1:-1];
typedef struct { int f0, f4, f8, fC, f10, f14, f18; } E;
typedef enum { NetAddressNone=0,NetAddressTypeExternal=1,NetAddressTypeInternal=2,NetAddressTypeNATService=3,ExtraNetAddressType=16777215 } NetAddressType;
typedef struct { NetAddressType AddressType;char szIPAddress[16];int Port; } NetAddress;
typedef struct { NetAddress aAddressList[2]; } NetAddressList;
typedef char AddressIs24[sizeof(NetAddress)==24?1:-1];
typedef char ListIs48[sizeof(NetAddressList)==48?1:-1];
typedef char keypair_is_128[sizeof(RSA_KEYPAIR)==128?1:-1];
typedef char internal_record_is_28[sizeof(E)==28?1:-1];
typedef char address_word_is_four[sizeof(void*)==4 && sizeof(unsigned int)==4?1:-1];

extern int D_0048C458;
extern int D_0048C460;
extern int D_0048C464;
extern SystemMessageCallback D_0048C490;
extern void* D_0048C494;
extern char D_0048C4A4;
extern char D_0048C4B5;
extern char D_004ADBA0[];
extern char D_004ADBD0[];
extern char D_0051FED8[];
extern char D_0051FEE8[];
extern char D_00520300[];
extern char D_00520358[];
extern RSA_KEYPAIR D_00522760;
extern NetAddressList D_00588070;
extern int D_005880B0[];
extern unsigned short D_0058C0B0[];
extern int D_0058C0B8[];
extern int D_0058C0F8[];
extern int D_0058C138[];
extern char D_0058C178[];
extern int D_0058D17C;
extern int D_0058D180;
extern E D_0058D188[];
extern int D_0058DF6C;
extern int D_0058DF70;
extern int D_0058DF74;
extern int D_0058DF78;
extern int rt_time_start(void *);
extern int setNewSeed(unsigned int);
extern int NetGetClientVersion(char *);
extern void *memset(void *, int, unsigned int);
extern char *strncpy(char *, const char *, unsigned int);
extern void NetResetTime(int);
extern int rt_parse_initialize(unsigned int, unsigned int, unsigned int);
extern void RegisterDMEmessages(void);
extern void NetInitializeClients(void);
extern int NetInitializeMultiPacketList(void);
extern int rt_msg_client_startup(int);
extern int rt_msg_client_get_local_ip(void *);
extern int printf(char *, ...);
extern int NetStreamMediaStartup(void);

int NetIInitialize(NetInitializeInParams *cfg, NetInitializeOutParams *incomingResult)
{
    register NetInitializeOutParams *res __asm__("$17") = incomingResult;
    NetTimestamp timestamp;
    int ret;
    int i;
    int j;
    int r;
    int sz;
    char *clearedRegion;

    if (res == 0) return 0x17;
    /* The platform clock always writes both timestamp words for this nonnull output.
     * Its initializer returns zero on every path; the seed consumes only seconds. */
    rt_time_start(&timestamp);
    setNewSeed(timestamp.sec);
    {
        register NetErrorCode initialError __asm__("$2") = NetErrorInitFailed;
        /* The unused seed result is dead; publish the actual initialized status word. */
        __asm__("" : "+r"(initialError));
        res->ErrorCode = initialError;
        /* Carry the same result owner beyond publication of the initialized error word. */
        __asm__("" : "+r"(res) : "m"(res->ErrorCode));
    }
    {
        register char *versionDestination __asm__("$4") = res->szVersion;
        /* The version destination and the same result owner precede its set flag. */
        __asm__("" : "+r"(res), "+r"(versionDestination));
        res->bIsSet = 1;
        ret = NetGetClientVersion(versionDestination);
    }
    if (ret != 0) {
        res->ErrorCode = ret;
        return ret;
    }
    if (cfg == 0) {
        res->ErrorCode = 0x17;
        return 0x17;
    }
    if (cfg->bDefaultSet != 1) {
        res->ErrorCode = 0x26;
        return 0x17;
    }
    if (D_0048C458 != 0) {
        res->ErrorCode = 0;
        return 0;
    }
    D_0048C458 = cfg->bDefaultSet;
    memset(D_0051FED8, 0, 0x10);
    memset(D_0051FEE8, 0, 0x400);
    D_0058D17C = 0;
    D_0058D180 = cfg->ApplicationID;
    NetResetTime(0);
    if (rt_parse_initialize(0x600, 0x100, 6) != 0) return 0x1E;
    for (i = 0x7E; i >= 0; i--) D_0058D188[i].fC = 0;
    D_0058DF6C = 0;
    D_0058DF70 = 0;
    D_0058DF78 = 0;
    D_0058DF74 = 1;
    D_0048C464 = 0;
    RegisterDMEmessages();
    for (j = 0; j < 0x1000; j++) {
        D_005880B0[j] = 0;
        D_0058C178[j] = 0;
    }
    for (i = 0; i < 0x10; i++) {
        D_0058C0B8[i] = 0;
        D_0058C0F8[i] = 0;
        D_0058C138[i] = 0;
    }
    NetInitializeClients();
    ret = NetInitializeMultiPacketList();
    if (ret != 0) return ret;
    if (cfg->pLocalKeyPair != 0) {
        D_00522760 = *cfg->pLocalKeyPair;
        D_0048C4B5 = 1;
    } else {
        memset(&D_00522760, 0, 0x80);
        D_0048C4B5 = 0;
    }
    /* The established startup ABI takes the key's 32-bit address word. */
    r = rt_msg_client_startup((int)(unsigned int)cfg->pLocalKeyPair);
    if (r != 0) {
        printf(D_004ADBA0, r);
        res->ErrorCode = 0x12;
        return 0x12;
    }
    r = rt_msg_client_get_local_ip(D_00588070.aAddressList[1].szIPAddress);
    if (r != 0) printf(D_004ADBD0, r);
    strncpy(D_00588070.aAddressList[0].szIPAddress, D_00588070.aAddressList[1].szIPAddress, 0x10);
    {
        register unsigned int portDestination __asm__("$3") = (unsigned int)D_0058C0B0;
        register unsigned short portLow __asm__("$2") = (unsigned short)cfg->UdpBindPort;
        register NetAddressList *records __asm__("$7");
        register NetAddressType internal __asm__("$9");
        register unsigned int portWord __asm__("$8");
        register NetAddressType external __asm__("$2");
        register unsigned int clearDestination __asm__("$4");
        register int clearValue __asm__("$5");
        register unsigned int clearSize __asm__("$6");
        /* Retain the real port destination and initialized narrow input together. */
        __asm__("" : "+r"(portDestination), "+r"(portLow));
        records = &D_00588070;
        /* The internal-address enum replaces this dead caller workspace. */
        __asm__ __volatile__("" : "+r"(records) : : "$9");
        internal = NetAddressTypeInternal;
        __asm__ __volatile__("" : "+r"(internal));
        *(unsigned short*)portDestination = portLow;
        /* Publish the narrow port before forming its initialized unsigned word view. */
        __asm__ __volatile__("" : "+r"(portLow) : "m"(*(unsigned short*)portDestination));
        portWord = portLow;
        __asm__ __volatile__("" : "+r"(portWord));
        external = NetAddressTypeExternal;
        __asm__ __volatile__("" : "+r"(external));
        records->aAddressList[0].Port = portWord;
        __asm__ __volatile__("" : : "m"(records->aAddressList[0].Port));
        records->aAddressList[0].AddressType = external;
        /* The clear-address workspace is replaced only after the external type is stored. */
        __asm__ __volatile__("" : : "m"(records->aAddressList[0].AddressType) : "$4");
        clearDestination = (unsigned int)D_00520300;
        records->aAddressList[1].AddressType = internal;
        /* Keep the initialized clear address at the completed type-field boundary. */
        __asm__ __volatile__("" : "+r"(clearDestination)
                            : "m"(records->aAddressList[0].AddressType), "m"(records->aAddressList[1].AddressType));
        records->aAddressList[1].Port = portWord;
        /* The clear-value argument replaces its dead workspace after the second port. */
        __asm__ __volatile__("" : : "m"(records->aAddressList[1].Port) : "$5");
        clearValue = 0;
        __asm__ __volatile__("" : "+r"(clearValue));
        /* Commit actual address records before status publication through the same result pointer. */
        __asm__ __volatile__("" : "+r"(res) : "m"(*records), "r"(clearValue));
        res->ErrorCode = NetErrorNone;
        /* Publish status before replacing the clear-count argument workspace. */
        __asm__ __volatile__("" : : "m"(res->ErrorCode) : "$6");
        clearSize = 0x38;
        clearedRegion = (char*)memset((void*)clearDestination, clearValue, clearSize);
    }
    /* Observe a byte through memset's real returned destination, without retaining
     * a separate global-address temporary across that call. Replace its dead fill
     * argument workspace only after the cleared region is published. */
    __asm__ __volatile__("" : : "m"(*clearedRegion) : "$5");
    {
        register int nextClearValue __asm__("$5") = 0;
        register unsigned int nextClearAddress __asm__("$4") = (unsigned int)D_00520358;
        /* Observe both initialized ABI arguments as a pure address/value pair. */
        __asm__("" : "+r"(nextClearAddress), "+r"(nextClearValue));
        memset((void*)nextClearAddress, nextClearValue, 0x2400);
    }
    D_0048C4A4 = 0;
    ret = NetStreamMediaStartup();
    if (ret != 0) return ret;
    D_0048C490 = cfg->pfSystemMessageCallback;
    D_0048C494 = cfg->pSystemMessageCallbackData;
    sz = 0x80000;
    if (cfg->UPnPMemoryCeiling != 0) sz = cfg->UPnPMemoryCeiling;
    D_0048C460 = sz;
    return ret;
}