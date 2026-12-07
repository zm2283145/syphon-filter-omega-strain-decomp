/*
 * main/NetMsgThrottle: 7 files, 004765B0-004768E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin NetMsgThrottle_4765B0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vtable2_base_dtor.h"
#include "net_msg_clone.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
extern "C" {
extern "C" void cMessage_getSOBJClassId();
extern "C" NetMsgHeader* cActivateBodyTossMsg_v01(NetMsgHeader* self);
#if 0 /* merge_units */
extern "C" void cActivateBodyTossMsg_v04();
#endif /* merge_units */
struct BodyTossMsg; /* merge_units */
void cActivateBodyTossMsg_v04(BodyTossMsg* self); /* merge_units */
#define cActivateBodyTossMsg_v04(a0) (cActivateBodyTossMsg_v04((BodyTossMsg *)(a0))) /* merge_units */

extern "C" int cActivateBodyTossMsg_v05(void);
extern "C" void cNetMsg_Pack();
extern void * const D_004E1AE0[];
extern char D_004DCF10[];
void* cMessage_dtor(void* self, short deleteFlag);
}
extern "C" Vtable2Object* cActivateBodyTossMsg_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E1AE0);
        if (self) {
            self->vtable = D_004DCF10;
            cMessage_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E1AE0[8] = { (void*)0x0, (void*)0x0, (void*)cActivateBodyTossMsg_dtor, (void*)cActivateBodyTossMsg_v01, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cActivateBodyTossMsg_v04, (void*)cActivateBodyTossMsg_v05 };
#undef cActivateBodyTossMsg_v04 /* merge_units */
static inline void merge_flush_NetMsgThrottle_4765B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end NetMsgThrottle_4765B0 */

/* merge_units: begin func_00476620 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cActivateBodyTossMsg method; address lies after NetMsgThrottle.cc (ends 0x00472370).
 */


extern int D_00588040;

int cActivateBodyTossMsg_v05(void) {
    return D_00588040;
}
static inline void merge_flush_func_00476620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00476620 */

/* merge_units: begin func_00476630 */
#pragma push /* merge_units */
#pragma cplusplus on
#define NMC_UB(off) (*(unsigned char*)((char*)p + (off)) = *(unsigned char*)((char*)self + (off)))
#define NMC_F(off) (*(float*)((char*)p + (off)) = *(float*)((char*)self + (off)))
extern "C" { char D_004C36D0[] = "activateBodyTossMsg.hh"; }
extern "C" { }
DEFINE_NET_MSG_CLONE_DECLARED_VTABLE(cActivateBodyTossMsg_v01, 0x28, D_004C36D0, 0x23, D_004E1AE0, NMC_UB(0x24))
static inline void merge_flush_func_00476630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00476630 */

/* merge_units: begin func_00476740 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Msg476740 { void* vtable; char base[0x18]; int f1C; unsigned char b20; char p21[3]; unsigned char b24; char p25[0xB]; };
union Arg476740 { int i; float f; void* p; };
extern "C" {
extern char D_00588038[];
void* cGOBJ_SOBJ_convert(void* id);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* m, void* type);
#endif /* merge_units */
int cMessage_ctor_cMessageNameR(char**, char*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((char * *)(a0), (char *)(a1))) /* merge_units */

#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
#endif /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(char**, int, int); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((char * *)(a0), (int)(a1), (a2))) /* merge_units */

#if 0 /* merge_units */
void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */

}
extern "C" int Script_ActivateBodyToss_2(Arg476740* args) {
    bool on;
void* target;
Msg476740 t;
Msg476740 m;
    on = args[1].i != 0;
    target = cGOBJ_SOBJ_convert(args[0].p);
    cMessage_ctor_cMessageNameR(&t, D_00588038);
    t.vtable = (void*)D_004E1AE0;
    t.b24 = on;
    t.b20 = 8;
    t.f1C = 0x40;
    cMessage_ctor_cMessageNameR(&m, D_00588038);
    m.vtable = (void*)D_004E1AE0;
    m.b24 = on;
    QueueMessage_cMessageR_cSystemP_int(&m, target, 0);
    m.vtable = D_004DCF10;
    cMessage_dtor(&m, 0);
    t.vtable = D_004DCF10;
    cMessage_dtor(&t, 0);
    return 0;
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00476740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00476740 */

/* merge_units: begin NetMsgThrottle_476810 */
#pragma push /* merge_units */
/* Body-toss message (vtable, base data, parameters). */
typedef struct TossMsg {
    void* vtable;
    char base[0x18];
    int size;
    unsigned char kind;
    char pad[3];
    unsigned char enable;
    char pad2[0xB];
} TossMsg;

typedef struct ScriptArgs1 {
    int target;
} ScriptArgs1;

#if 0 /* merge_units */
extern int cGOBJ_SOBJ_convert(int handle);
#endif /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((int)cGOBJ_SOBJ_convert((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(TossMsg* msg, void* name);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((char * *)(a0), (char *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(TossMsg* msg, void* target, int flags);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((char * *)(a0), (int)(a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


/* Script native: ActivateBodyToss(target). */
int Script_ActivateBodyToss(ScriptArgs1* args) {
    TossMsg unused;
    TossMsg sent;
    int target = cGOBJ_SOBJ_convert(args->target);
    cMessage_ctor_cMessageNameR(&unused, D_00588038);
    unused.vtable = ((char*)D_004E1AE0);
    unused.enable = 1;
    unused.kind = 8;
    unused.size = 0x40;
    cMessage_ctor_cMessageNameR(&sent, D_00588038);
    sent.vtable = ((char*)D_004E1AE0);
    sent.enable = 1;
    QueueMessage_cMessageR_cSystemP_int(&sent, (void*)target, 0);
    sent.vtable = D_004DCF10;
    cMessage_dtor(&sent, 0);
    unused.vtable = D_004DCF10;
    cMessage_dtor(&unused, 0);
    return 0;
}
#undef cGOBJ_SOBJ_convert /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_NetMsgThrottle_476810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end NetMsgThrottle_476810 */

/* merge_units: begin cActivateBodyTossMsg_NetReceive */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cMessage_ctor_cMessageNameR(char **, char *);                       
int QueueMessage_cMessageR_cSystemP_int(char **, int, int);                         
#if 0 /* merge_units */
void* cMessage_dtor(void*, short);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */
                           
#if 0 /* merge_units */
extern char D_004DCF10;
#endif /* merge_units */
extern char D_004DCF10 []; /* merge_units */
#define D_004DCF10 (*(char*)&D_004DCF10) /* merge_units */

#if 0 /* merge_units */
extern char D_004E1AE0;
#endif /* merge_units */
#define D_004E1AE0 (*(char*)&D_004E1AE0) /* merge_units */

#if 0 /* merge_units */
extern signed char *D_005061D0;
#endif /* merge_units */
extern char D_005061D0 []; /* merge_units */
#define D_005061D0 (*(signed char **)&D_005061D0) /* merge_units */

#if 0 /* merge_units */
extern char D_00588038;
#endif /* merge_units */
extern char D_00588038 []; /* merge_units */
#define D_00588038 (*(char*)&D_00588038) /* merge_units */


void cActivateBodyTossMsg_NetReceive(int arg0) {
    struct { char * f20[8]; signed char f40[4]; signed char f44[12]; } sl;
    signed char temp_v1;

    cMessage_ctor_cMessageNameR(sl.f20, &D_00588038);
    sl.f20[0] = &D_004E1AE0;
    temp_v1 = *D_005061D0;
    D_005061D0 += 1;
    sl.f44[0] = temp_v1 != 0;
    if (arg0 != 0) {
        sl.f40[0] = 1;
        QueueMessage_cMessageR_cSystemP_int(sl.f20, arg0, 1);
    }
    sl.f20[0] = &D_004DCF10;
    cMessage_dtor(sl.f20, 0);
}
#undef cMessage_dtor /* merge_units */
#undef D_004DCF10 /* merge_units */
#undef D_004E1AE0 /* merge_units */
#undef D_005061D0 /* merge_units */
#undef D_00588038 /* merge_units */
static inline void merge_flush_cActivateBodyTossMsg_NetReceive(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cActivateBodyTossMsg_NetReceive */

/* merge_units: begin func_00476970 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cActivateBodyTossMsg method; address lies after NetMsgThrottle.cc (ends 0x00472370).
 */

#include "loose05_types.h"

#if 0 /* merge_units */
extern unsigned char* D_005061D0; /* write cursor of a byte stream */
#endif /* merge_units */
#define D_005061D0 (*(unsigned char **)&D_005061D0) /* merge_units */



/* Appends the message's byte at +0x24 to the stream and advances the cursor. */
void cActivateBodyTossMsg_v04(BodyTossMsg* self) {
    unsigned char value;

    value = self->unk24;
    *D_005061D0 = value;
    D_005061D0 = D_005061D0 + 1;
}
#undef D_005061D0 /* merge_units */
static inline void merge_flush_func_00476970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00476970 */
