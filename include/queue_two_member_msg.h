#ifndef QUEUE_TWO_MEMBER_MSG_H
#define QUEUE_TWO_MEMBER_MSG_H

/*
 * Script command that builds a stack message (whose payload members at
 * +0x78 and +0x114 are destroyed by cFileMan_dtor) with ctor(&msg, arg),
 * queues a clone of it when networking is active (cDME_m_bNetSync), and destroys
 * it again. cDME_m_bInCallback is a re-entrancy flag set for the duration.
 * Returns 0x30. msgSize is the message size (stack frame layout).
 * The caller declares ctor (with its real signature) before using the macro.
 */
extern unsigned char cDME_m_bInCallback;
extern unsigned char cDME_m_bNetSync;
extern char gGameSystem[];
extern void QueueMessage_cMessageR_cSystemP_int_int(void* msg, void* queue, int a, int b);
extern void* cFileMan_dtor(void* member, short flags);
extern void* cMessage_dtor(void* self, short deleteFlag);

#define DEFINE_QUEUE_TWO_MEMBER_MSG(name, msgSize, ctor, vtableSym)          \
    extern char vtableSym[];                                                  \
    typedef struct name##_Msg {                                               \
        void* vtable;                                                         \
        char pad04[0x74];                                                     \
        char memberA[0x9C];                                                   \
        char memberB[(msgSize) - 0x114];                                      \
    } name##_Msg;                                                             \
    int name(int a0, int a1, int a2, void* arg)                               \
    {                                                                         \
        name##_Msg msg;                                                       \
        if (!cDME_m_bInCallback)                                                      \
            cDME_m_bInCallback = 1;                                                   \
        if (cDME_m_bNetSync) {                                                     \
            ctor((void*)&msg, arg);                                           \
            QueueMessage_cMessageR_cSystemP_int_int(&msg, gGameSystem, 0, 0);                      \
            msg.vtable = vtableSym;                                           \
            cFileMan_dtor(msg.memberB, -1);                                   \
            cFileMan_dtor(msg.memberA, -1);                                   \
            cMessage_dtor(&msg, 0);                                           \
        }                                                                     \
        cDME_m_bInCallback = 0;                                                       \
        return 0x30;                                                          \
    }

#endif /* QUEUE_TWO_MEMBER_MSG_H */