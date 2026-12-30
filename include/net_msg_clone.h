#ifndef NET_MSG_CLONE_H
#define NET_MSG_CLONE_H

/*
 * Clone (virtual slot 1) of cMessage-derived network messages:
 * "new T(*this)" under the allocator guard, with the copy constructors of
 * cMessage (vtable D_004DFD80, header words 4..1C and byte 20), the
 * middle class (vtable cNetMsg_vtable) and the message itself inlined.
 *   DEFINE_NET_MSG_CLONE(name, size, fileSym, line, vtableSym, copy)
 * Use DEFINE_NET_MSG_CLONE_DECLARED_VTABLE with an already declared typed vtable.
 * copy is a statement list using NMC_B(off) / NMC_W(off) to copy payload.
 * C++ only (#pragma cplusplus on before including).
 */
#include "alloc_guard.h"
#include "memman_allocate.h"

struct NetMsgHeader {
    void* vtable;
    int w4, w8, wC, w10, w14, w18, w1C;
    char b20;
};

extern "C" {
extern char D_004DFD80[];
extern char cNetMsg_vtable[];
}

#define NMC_B(off) (*(char*)((char*)p + (off)) = *(char*)((char*)self + (off)))
#define NMC_W(off) (*(int*)((char*)p + (off)) = *(int*)((char*)self + (off)))

#define DEFINE_NET_MSG_CLONE_DECLARED_VTABLE(name, size, fileSym, line, vtableSym, copy) \
    extern "C" {                                                              \
    extern char fileSym[];                                                    \
    }                                                                         \
    extern "C" NetMsgHeader* name(NetMsgHeader* self)                         \
    {                                                                         \
        NetMsgHeader* p;                                                      \
        {                                                                     \
            AllocGuard guard;                                                 \
            p = (NetMsgHeader*)cMemMan_Allocate(0, (size), fileSym, (line));         \
        }                                                                     \
        if (p) {                                                              \
            p->vtable = D_004DFD80;                                           \
            p->w4 = self->w4;                                                 \
            p->w8 = self->w8;                                                 \
            p->wC = self->wC;                                                 \
            p->w10 = self->w10;                                               \
            p->w14 = self->w14;                                               \
            p->w18 = self->w18;                                               \
            p->w1C = self->w1C;                                               \
            p->b20 = self->b20;                                               \
            p->vtable = cNetMsg_vtable;                                           \
            p->vtable = (void*)vtableSym;                                     \
            copy;                                                             \
        }                                                                     \
        return p;                                                             \
    }

#define DEFINE_NET_MSG_CLONE(name, size, fileSym, line, vtableSym, copy)      \
    extern "C" { extern char vtableSym[]; }                                  \
    DEFINE_NET_MSG_CLONE_DECLARED_VTABLE(name, size, fileSym, line, vtableSym, copy)

/* Same, for a vtable defined in the same file as `void* const sym[]`. */
#define DEFINE_NET_MSG_CLONE_PV(name, size, fileSym, line, vtableSym, copy)   \
    extern "C" { extern void* const vtableSym[]; }                           \
    DEFINE_NET_MSG_CLONE_DECLARED_VTABLE(name, size, fileSym, line, vtableSym, copy)

#endif /* NET_MSG_CLONE_H */