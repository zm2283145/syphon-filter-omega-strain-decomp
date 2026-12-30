/*
 * SFOGame/Source/enableSuperJumpMsg: 7 files, 003269D0-00326C00
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003269D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern int D_0052AF18;

/* Message type id. */
int cEnableSuperJumpMsg_GetMsgId(void) {
    return D_0052AF18;
}
static inline void merge_flush_func_003269D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003269D0 */

/* merge_units: begin func_003269E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_msg_clone.h"
#define NMC_UB(off) (*(unsigned char*)((char*)p + (off)) = *(unsigned char*)((char*)self + (off)))
#define NMC_F(off) (*(float*)((char*)p + (off)) = *(float*)((char*)self + (off)))
extern "C" { char D_004B86D0[] = "enableSuperJumpMsg.hh"; }
DEFINE_NET_MSG_CLONE(cEnableSuperJumpMsg_Clone, 0x28, D_004B86D0, 0x23, cEnableSuperJumpMsg_vtable, NMC_UB(0x24))
static inline void merge_flush_func_003269E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003269E0 */

/* merge_units: begin func_00326AF0 */
#pragma push /* merge_units */
typedef struct Msg00326AF0 { void* vtable; char pad4[0x18]; int flags; char pad20[4]; unsigned char enable; char pad25[0xB]; } Msg00326AF0;
extern char cEnableSuperJumpMsg_m_Name[];
extern char cEnableSuperJumpMsg_vtable[];
extern char cNetMsg_vtable[];
extern void* cGOBJ_SOBJ_convert(int handle);
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg00326AF0* ev, void* desc);
#endif /* merge_units */
int cMessage_ctor_cMessageNameR(char**, char*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((char * *)(a0), (char *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg00326AF0* ev, void* target, int flags);
#endif /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(char**, int, int); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((char * *)(a0), (int)(a1), (a2))) /* merge_units */

extern void* cMessage_dtor(void* ev, short flags);
/* Script: EnableSuperJump(obj, enable). */
int Script_EnableSuperJump_2(int* args)
{
    Msg00326AF0 ev;
    void* obj;
    unsigned char enable;
    enable = args[1] != 0;
    obj = cGOBJ_SOBJ_convert(args[0]);
    cMessage_ctor_cMessageNameR(&ev, cEnableSuperJumpMsg_m_Name);
    ev.vtable = cEnableSuperJumpMsg_vtable;
    ev.flags = 0x40;
    ev.enable = enable;
    QueueMessage_cMessageR_cSystemP_int(&ev, obj, 0);
    ev.vtable = cNetMsg_vtable;
    cMessage_dtor(&ev, 0);
    return 0;
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_00326AF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00326AF0 */

/* merge_units: begin func_00326B80 */
#pragma push /* merge_units */
/* Script message object (vtable, base data, parameters). */
typedef struct Msg {
    void* vtable;
    char base[0x18];
    int size;
    char pad[4];
    unsigned char enable;
    char pad2[0xB];
} Msg;

typedef struct ScriptArgs1 {
    int target;
} ScriptArgs1;

#if 0 /* merge_units */
extern int cGOBJ_SOBJ_convert(int handle);
#endif /* merge_units */
#define cGOBJ_SOBJ_convert(a0) ((int)cGOBJ_SOBJ_convert((a0))) /* merge_units */


#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* msg, void* name);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) ((void)cMessage_ctor_cMessageNameR((char * *)(a0), (char *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg* msg, int target, int flags);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) ((void)QueueMessage_cMessageR_cSystemP_int((char * *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



/* Script native: EnableSuperJump(target) - sends an enable message to the target. */
int Script_EnableSuperJump(ScriptArgs1* args) {
    Msg msg;
    int target = cGOBJ_SOBJ_convert(args->target);
    cMessage_ctor_cMessageNameR(&msg, cEnableSuperJumpMsg_m_Name);
    msg.vtable = cEnableSuperJumpMsg_vtable;
    msg.enable = 1;
    msg.size = 0x40;
    QueueMessage_cMessageR_cSystemP_int(&msg, target, 0);
    msg.vtable = cNetMsg_vtable;
    cMessage_dtor(&msg, 0);
    return 0;
}
#undef cGOBJ_SOBJ_convert /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00326B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00326B80 */

/* merge_units: begin cEnableSuperJumpMsg_NetReceive */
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
extern char cNetMsg_vtable;
#endif /* merge_units */
#define cNetMsg_vtable (*(char*)&cNetMsg_vtable) /* merge_units */

#if 0 /* merge_units */
extern char cEnableSuperJumpMsg_vtable;
#endif /* merge_units */
#define cEnableSuperJumpMsg_vtable (*(char*)&cEnableSuperJumpMsg_vtable) /* merge_units */

#if 0 /* merge_units */
extern signed char *cNetMsg_sBuffPtr;
#endif /* merge_units */
extern char cNetMsg_sBuffPtr []; /* merge_units */
#define cNetMsg_sBuffPtr (*(signed char **)&cNetMsg_sBuffPtr) /* merge_units */

#if 0 /* merge_units */
extern char cEnableSuperJumpMsg_m_Name;
#endif /* merge_units */
extern char cEnableSuperJumpMsg_m_Name []; /* merge_units */
#define cEnableSuperJumpMsg_m_Name (*(char*)&cEnableSuperJumpMsg_m_Name) /* merge_units */


void cEnableSuperJumpMsg_NetReceive(int arg0) {
    struct { char * f20[8]; signed char f40[4]; signed char f44[12]; } sl;
    signed char temp_v1;

    cMessage_ctor_cMessageNameR(sl.f20, &cEnableSuperJumpMsg_m_Name);
    sl.f20[0] = &cEnableSuperJumpMsg_vtable;
    temp_v1 = *cNetMsg_sBuffPtr;
    cNetMsg_sBuffPtr += 1;
    sl.f44[0] = temp_v1 != 0;
    if (arg0 != 0) {
        sl.f40[0] = 1;
        QueueMessage_cMessageR_cSystemP_int(sl.f20, arg0, 1);
    }
    sl.f20[0] = &cNetMsg_vtable;
    cMessage_dtor(sl.f20, 0);
}
#undef cMessage_dtor /* merge_units */
#undef cNetMsg_vtable /* merge_units */
#undef cEnableSuperJumpMsg_vtable /* merge_units */
#undef cNetMsg_sBuffPtr /* merge_units */
#undef cEnableSuperJumpMsg_m_Name /* merge_units */
static inline void merge_flush_cEnableSuperJumpMsg_NetReceive(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cEnableSuperJumpMsg_NetReceive */

/* merge_units: begin func_00326C90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose02_types.h"

/* Network stream cursor shared by message serializers. */
#if 0 /* merge_units */
extern unsigned char* cNetMsg_sBuffPtr;
#endif /* merge_units */
#define cNetMsg_sBuffPtr (*(unsigned char **)&cNetMsg_sBuffPtr) /* merge_units */



/* Serialize: write the payload byte. */
void cEnableSuperJumpMsg_Pack(EnableSuperJumpMsg* msg) {
    *cNetMsg_sBuffPtr = msg->enable;
    cNetMsg_sBuffPtr = cNetMsg_sBuffPtr + 1;
}
#undef cNetMsg_sBuffPtr /* merge_units */
static inline void merge_flush_func_00326C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00326C90 */

/* merge_units: begin func_00326CC0 */
#pragma push /* merge_units */
typedef struct M326CC0 { char pad[0x48]; char m48[0x9C]; char mE4[4]; } M326CC0;
typedef struct O326CC0 { void* vt; char pad[0x44]; char m48[0x24]; char m6C[0xC]; char m78[0x18]; M326CC0 m90; } O326CC0;
extern void GuiSlideShow_GetClassName();
extern void GuiSlideShow_IsClass();
extern void GuiSlideShow_onRender();
extern void GuiSlideShow_onInput();
extern void GuiSlideShow_onSleep();
extern void GuiSlideShow_onWake();
extern void GuiSlideShow_onAdd();
extern void GuiWidget_FindPrevFocus();
extern void GuiWidget_FindNextFocus();
extern void GuiWidget_FindLastFocus();
extern void GuiWidget_FindFirstFocus();
extern void GuiWidget_onAction();
extern void GuiWidget_onLoseFocus();
extern void GuiWidget_onGainFocus();
extern void GuiWidget_onAdvanceTime();
extern void GuiWidget_onMessage();
extern void GuiWidget_onDeactivate();
extern void GuiWidget_onActivate();
extern void GuiWidget_onRemove();
extern void GuiWidget_Load();
extern void * const GuiSlideShow_vtable[];
extern void* cFileMan_dtor(void* p, short f);
extern void* String_Dtor(void* p, short f);
extern void std_vector_deleter_Section_dtor(void* p, int f);
extern void* GuiWidget_dtor(void* p, short f);
extern void operator_delete(void* p);
static inline void M326CC0_dtor(M326CC0* m)
{
    if (m) {
        cFileMan_dtor(m->mE4, -1);
        cFileMan_dtor(m->m48, -1);
    }
}
static inline void C326CC0(void* p) { if (p) std_vector_deleter_Section_dtor(p, 0); }
static inline void B326CC0(void* p) { if (p) C326CC0(p); }
static inline void A326CC0(void* p) { if (p) B326CC0(p); }
O326CC0* GuiSlideShow_dtor(O326CC0* self, short del)
{
    if (self) {
        self->vt = ((char*)GuiSlideShow_vtable);
        M326CC0_dtor(&self->m90);
        if (self->m78)
            String_Dtor(self->m78, 0);
        if (self->m6C)
            String_Dtor(self->m6C, 0);
        A326CC0(self->m48);
        GuiWidget_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiSlideShow_vtable[24] = { (void*)0x0, (void*)0x0, (void*)GuiSlideShow_dtor, (void*)GuiSlideShow_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiSlideShow_onWake, (void*)GuiSlideShow_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiSlideShow_onInput, (void*)GuiSlideShow_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiSlideShow_GetClassName, (void*)GuiSlideShow_IsClass, (void*)0x0 };
static inline void merge_flush_func_00326CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00326CC0 */
