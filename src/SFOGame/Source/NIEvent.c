/*
 * SFOGame/Source/NIEvent: 26 files, 002373A0-00237720
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002373A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
#define CMSG_KIND_T char
#define CMSG_NO_PROTOS /* cMessage_dtor is declared by DEFINE_VTABLE_BASE_DTOR below */
#include "cmessage.h"

#define cMessage_vtable  D_004DFD80
#define cNINotice_vtable D_004DBEB0

extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
extern char cMessage_vtable[];
extern char cNINotice_vtable[];
}

/* cNINotice (NIEvent.hh): a cMessage carrying one word whose low byte is the
 * notice action (read by the script Action() accessor). 0x28 bytes. */
struct cNINotice {
    CMSG_HEADER;
    int action; /* +0x24 */
};

/* Clone (vtable slot 1): heap copy of the message, built the way the inlined
 * copy constructors do it (base part first, then the derived vtable). */
extern "C" cNINotice* cCrateInteractMsg_Clone(cNINotice* self)
{
    cNINotice* copy;
    {
        AllocGuard guard;
        copy = (cNINotice*)cMemMan_Allocate(0, sizeof(cNINotice), "NIEvent.hh", 0x28);
    }
    if (copy) {
        copy->vtable = cMessage_vtable;
        copy->type = self->type;
        copy->magic = self->magic;
        copy->time = self->time;
        copy->unk10 = self->unk10;
        copy->target = self->target;
        copy->stampKind = self->stampKind;
        copy->flags = self->flags;
        copy->kind = self->kind;
        copy->vtable = cNINotice_vtable;
        copy->action = self->action;
    }
    return copy;
}
static inline void merge_flush_func_002373A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002373A0 */

/* merge_units: begin func_002374A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(cNINotice_dtor, cNINotice_vtable, cMessage_dtor)
static inline void merge_flush_func_002374A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002374A0 */

/* merge_units: begin func_00237500 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int D_004F7D20; /* cNINotice script type key */
extern int D_004F7D28; /* cNINotice script type id */
extern int* cMessage_SOBJ_getClassId(void); /* address of the cMessage type key */
extern void cScriptBase_declareParent(int type, int parentType);

/* Action(notice): returns the notice's action byte (low byte of cNINotice.action, +0x24). */
int Script_cNINotice_Action(unsigned char** args) {
    return args[0][0x24];
}

/* cNINotice derives from cMessage. */
void cNINotice_SOBJ_init(void) {
    int* parent = cMessage_SOBJ_getClassId();
    cScriptBase_declareParent(D_004F7D28, *parent);
}

int cNINotice_getSOBJClassId(void) {
    return D_004F7D20;
}
static inline void merge_flush_func_00237500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237500 */

/* merge_units: begin func_00237550 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg { int i; float f; void* p; unsigned char b; } ScriptArg;

struct cNIEventLight {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44();
    virtual void Reset(); /* +0x11C */
};

/* Script native: cNIEventLight::Reset() on args[0]; returns 0. */
extern "C" int Script_cNIEventLight_Reset(ScriptArg* args)
{
    cNIEventLight* obj = (cNIEventLight*)args[0].p;
    obj->Reset();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00237550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237550 */

/* merge_units: begin func_00237580 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00237580 { int i; float f; void* p; } ScriptArg_00237580;

/* Virtual-call view of cNIEventLight: only the slots used here are named (vtable offset in comments). */
struct cNIEventLight_00237580 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43();
    virtual void Stop(int now); /* +0x118 */
};

/* Script native: cNIEventLight::Stop(1) on args[0]; returns 0. */
extern "C" int Script_cNIEventLight_Stop(ScriptArg_00237580* args)
{
    cNIEventLight_00237580* obj = (cNIEventLight_00237580*)args[0].p;
    obj->Stop(1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00237580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237580 */

/* merge_units: begin func_002375B0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_002375B0 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_002375B0;

/* Virtual-call view of cNIEventLight: only the slots used here are named (vtable offset in comments). */
struct cNIEventLight_002375B0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42();
    virtual void Play(); /* +0x114 */
};

/* Script native: cNIEventLight::Play() on args[0]; returns 0. */
extern "C" int Script_cNIEventLight_Play(ScriptArg_002375B0* args)
{
    cNIEventLight_002375B0* obj = (cNIEventLight_002375B0*)args[0].p;
    obj->Play();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002375B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002375B0 */

/* merge_units: begin func_002375E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int D_004F7CF8; /* cNIEventLight script type key */
extern int D_004F7D00; /* cNIEventLight script type id */
extern char D_00555070[]; /* global script filter */
extern int cScriptInterpreter_CallEvent(void* filter, int a1, int a2);
extern int* cGOBJ_SOBJ_getClassId(void); /* address of the cGObj type key */
extern int cScriptBase_declareMsgUse(int type, int acceptedType);

/* cNIEventLight derives from cGObj and accepts cNINotice messages. */
int cNIEventLight_SOBJ_init(void) {
    int* parent = cGOBJ_SOBJ_getClassId();
    cScriptBase_declareParent(D_004F7D00, *parent);
    return cScriptBase_declareMsgUse(D_004F7D00, D_004F7D20);
}

int cNIEventLight_getSOBJClassId(void) {
    return D_004F7CF8;
}

int cNIEventLight_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(D_00555070, a0, a1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002375E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002375E0 */

/* merge_units: begin func_00237650 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
int cMessage_ctor_cMessageNameR(char **, char *);
#endif /* merge_units */

                       
int cNetObj_SendMessage_int_cMessageR_int_int(int, char **, int, int);                  
void* cMessage_dtor(void*, short);
                           
int cGameCamera_RemoveCamera(int);                
extern void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern void cNICameraMsg_dtor();
#endif /* merge_units */
void* cNICameraMsg_dtor(void* self, short deleteFlag); /* merge_units */

extern void cNICameraMsg_Pack();
extern void cNICameraMsg_Clone();
void * const D_004DC2D0[8] = { (void*)0x0, (void*)0x0, (void*)cNICameraMsg_dtor, (void*)cNICameraMsg_Clone, (void*)cNICameraMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
extern char D_004F7C38;
extern unsigned char D_005721C0;
extern unsigned char g_IsMultiplayer;

int Script_cNIEventOBJ_DeactivateCamera(void **arg0) { extern int cMessage_ctor_cMessageNameR(char **, char *); /* merge_units */
    struct { char * f20[9]; signed char f44[12]; } sl;
    int temp_a0;
    int var_v0;
    char * temp_s0;

    temp_s0 = *arg0;
    if (F_(temp_s0, 0x60, int) == 5) {
        temp_a0 = F_(temp_s0, 0x140, int);
        if (temp_a0 != 0) {
            cGameCamera_RemoveCamera(temp_a0);
            if (g_IsMultiplayer != 0) {
                if (g_IsMultiplayer != 0) {
                    var_v0 = D_005721C0;
                } else {
                    var_v0 = 1;
                }
                if (var_v0 != 0) {
                    cMessage_ctor_cMessageNameR(sl.f20, &D_004F7C38);
                    sl.f20[0] = &(*(char*)D_004DC2D0);
                    sl.f44[0] = 1;
                    cNetObj_SendMessage_int_cMessageR_int_int(F_(temp_s0, 0xC, int), sl.f20, -1, -1);
                    sl.f20[0] = &(*(char*)D_004DC2D0);
                    cMessage_dtor(sl.f20, 0);
                }
            }
        }
    }
    return 0;
}
static inline void merge_flush_func_00237650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237650 */

/* merge_units: begin func_00237720 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR_PV(cNICameraMsg_dtor, D_004DC2D0, cMessage_dtor)
static inline void merge_flush_func_00237720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237720 */

/* merge_units: begin func_00237780 */
#pragma push /* merge_units */
typedef struct Msg_7780 { void* vt; char pad[0x20]; signed char f24; char pad2[0x30 - 0x25]; } Msg_7780;
#if 0 /* merge_units */
int cMessage_ctor_cMessageNameR(Msg_7780 *, char *);
#endif /* merge_units */



#if 0 /* merge_units */
int cNetObj_SendMessage_int_cMessageR_int_int(int, Msg_7780 *, int, int);
#endif /* merge_units */



int cGameCamera_PushCurrent(int);
#if 0 /* merge_units */
extern char D_004DC2D0;
#endif /* merge_units */
#define D_004DC2D0 (*(char*)&D_004DC2D0) /* merge_units */

int Script_cNIEventOBJ_ActivateCamera(void **arg0) { extern int cMessage_ctor_cMessageNameR(Msg_7780 *, char *); extern int cNetObj_SendMessage_int_cMessageR_int_int(int, Msg_7780 *, int, int); /* merge_units */
    Msg_7780 m;
    char * o = *arg0;
    if (*(int*)(o + 0x60) == 5) {
        int c = *(int*)(o + 0x140);
        if (c != 0) {
            cGameCamera_PushCurrent(c);
            if (g_IsMultiplayer != 0) {
                int v;
                if (g_IsMultiplayer != 0) v = D_005721C0; else v = 1;
                if (v != 0) {
                    cMessage_ctor_cMessageNameR(&m, &D_004F7C38);
                    m.f24 = 0;
                    m.vt = &D_004DC2D0;
                    cNetObj_SendMessage_int_cMessageR_int_int(*(int*)(o + 0xC), &m, -1, -1);
                    m.vt = &D_004DC2D0;
                    cMessage_dtor(&m, 0);
                }
            }
        }
    }
    return 0;
}
#undef D_004DC2D0 /* merge_units */
static inline void merge_flush_func_00237780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237780 */

/* merge_units: begin func_00237840 */
#pragma push /* merge_units */
#include "NIEvent_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern void cNIEventBase_SetSpeed(void* obj, float speed);

/* SetSpeed(object, speed): float argument is passed through a stack slot. */
int Script_cNIEventOBJ_SetSpeed(NIEventScriptArg* args) {
    NIEventScriptArg speed[1];

    speed[0].i = args[1].i;
    cNIEventBase_SetSpeed(args[0].p, speed[0].f);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00237840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237840 */

/* merge_units: begin func_00237870 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


struct cNIEventOBJ {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void SetEndState(); /* +0x128 */
};

/* Script native: cNIEventOBJ::SetEndState() on args[0]; returns 0. */
extern "C" int Script_cNIEventOBJ_SetEndState(ScriptArg* args)
{
    cNIEventOBJ* obj = (cNIEventOBJ*)args[0].p;
    obj->SetEndState();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00237870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237870 */

/* merge_units: begin func_002378A0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_002378A0 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_002378A0;

/* Virtual-call view of cNIEventOBJ: only the slots used here are named (vtable offset in comments). */
struct cNIEventOBJ_002378A0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Disable(int who); /* +0x68 */
};

/* Script native: cNIEventOBJ::Disable(-1) on args[0]; returns 0. */
extern "C" int Script_cNIEventOBJ_Disable(ScriptArg_002378A0* args)
{
    cNIEventOBJ_002378A0* obj = (cNIEventOBJ_002378A0*)args[0].p;
    obj->Disable(-1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002378A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002378A0 */

/* merge_units: begin func_002378D0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


struct cNIEventOBJ_002378D0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void Enable(int value); /* +0x64 */
};

/* Script native: cNIEventOBJ::Enable(-1) on args[0]; returns 0. */
extern "C" int Script_cNIEventOBJ_Enable(ScriptArg* args)
{
    cNIEventOBJ_002378D0* obj = (cNIEventOBJ_002378D0*)args[0].p;
    obj->Enable(-1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002378D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002378D0 */

/* merge_units: begin func_00237900 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00237900 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_00237900;

/* Virtual-call view of cNIEventOBJ: only the slots used here are named (vtable offset in comments). */
struct cNIEventOBJ_00237900 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44();
    virtual void Reset(); /* +0x11C */
};

/* Script native: cNIEventOBJ::Reset() on args[0]; returns 0. */
extern "C" int Script_cNIEventOBJ_Reset(ScriptArg_00237900* args)
{
    cNIEventOBJ_00237900* obj = (cNIEventOBJ_00237900*)args[0].p;
    obj->Reset();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00237900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237900 */

/* merge_units: begin func_00237930 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


struct cNIEventOBJ_00237930 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43();
    virtual void Stop(int value); /* +0x118 */
};

/* Script native: cNIEventOBJ::Stop(1) on args[0]; returns 0. */
extern "C" int Script_cNIEventOBJ_Stop(ScriptArg* args)
{
    cNIEventOBJ_00237930* obj = (cNIEventOBJ_00237930*)args[0].p;
    obj->Stop(1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00237930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237930 */

/* merge_units: begin func_00237960 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00237960 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_00237960;

/* Virtual-call view of cNIEventOBJ: only the slots used here are named (vtable offset in comments). */
struct cNIEventOBJ_00237960 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42();
    virtual void Play(); /* +0x114 */
};

/* Script native: cNIEventOBJ::Play() on args[0]; returns 0. */
extern "C" int Script_cNIEventOBJ_Play(ScriptArg_00237960* args)
{
    cNIEventOBJ_00237960* obj = (cNIEventOBJ_00237960*)args[0].p;
    obj->Play();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00237960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237960 */

/* merge_units: begin func_00237990 */
#pragma push /* merge_units */
extern int D_004F7CA0; /* cNIEventOBJ script type key */
extern int D_004F7CA8; /* cNIEventOBJ script type id */

/* cNIEventOBJ derives from cGObj and accepts cNINotice messages. */
int cNIEventOBJ_SOBJ_init(void) {
    int* parent = cGOBJ_SOBJ_getClassId();
    cScriptBase_declareParent(D_004F7CA8, *parent);
    return cScriptBase_declareMsgUse(D_004F7CA8, D_004F7D20);
}

void* cNIEventOBJ_SOBJ_convert(void* self) {
    return self;
}

int* cNIEventOBJ_SOBJ_getClassId(void) {
    return &D_004F7CA0;
}

int cNIEventOBJ_getSOBJClassId(void) {
    return D_004F7CA0;
}

int cNIEventOBJ_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(D_00555070, a0, a1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00237990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237990 */

/* merge_units: begin func_00237A20 */
#pragma push /* merge_units */
#include "vslot_pad.h"
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int cNIEventFloatTrack_Update(float, char * );                       
int cNIEventBase_SetEndState(char * );                            

void cNIEventLight_SetEndState(char * arg0) {
    F_(arg0, 0x18C, signed char) = 1;
    if (F_(arg0, 0x184, int) == -1) {
        cNIEventFloatTrack_Update(*(float *)((char *)F_(arg0, 0x17C, int) + ((F_(arg0, 0x178, int) - 1) * 0x10)) - F_(arg0, 0x188, float), arg0 + 0x170);
    }
    F_(arg0, 0x1AC, signed char) = 1;
    if (F_(arg0, 0x1A4, int) == -1) {
        cNIEventFloatTrack_Update(*(float *)((char *)F_(arg0, 0x19C, int) + ((F_(arg0, 0x198, int) - 1) * 0x10)) - F_(arg0, 0x1A8, float), arg0 + 0x190);
    }
    cNIEventBase_SetEndState(arg0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00237A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237A20 */

/* merge_units: begin func_00237AD0 */
#pragma push /* merge_units */
#pragma cplusplus on
class Light00237AD0 {
public:
    int id;
    virtual void dtor(int flag);
    VPAD8(a) VPAD1(b)
    virtual void stop();
};
struct Ev00237AD0 { char pad[0x140]; Light00237AD0* light; };
extern "C" void cGOBJ_Deactivate(Ev00237AD0* self);
extern "C" void cNIEventLight_Deactivate(Ev00237AD0* self)
{
    cGOBJ_Deactivate(self);
    if (self->light) {
        self->light->stop();
        if (self->light)
            self->light->dtor(1);
        self->light = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00237AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237AD0 */

/* merge_units: begin func_00237B40 */
#pragma push /* merge_units */
extern void cGOBJ_Activate(int);

void cNIEventLight_Activate(int a0) {
    cGOBJ_Activate(a0);
}
static inline void merge_flush_func_00237B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237B40 */

/* merge_units: begin func_00237B50 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "nievent_v10.h"

/* Event virtual 10: call slot 66 while inactive. */
DEFINE_NIEVENT_V10(cNIEventLight_NextFrame)
static inline void merge_flush_func_00237B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237B50 */

/* merge_units: begin func_00237B90 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cNIEventLight_ProcessNextFrame (update): runs the light event's animation (time scaled
 * by its speed while playing, or once at 0 when it becomes ready), sends the
 * finished message when playback stopped, steps the inner/outer radius
 * tracks, and keeps a point light from the light manager in sync with the
 * owner while the event is active (released otherwise). Light class as in
 * cNIEventLight_Deactivate (NIEvent_237A20.c); light creation as in
 * cLightBundle_ctor (SpecFxDefs_231F00.c). */
#pragma always_inline on
#pragma inline_depth(8)
typedef struct V4_7B90 { float x, y, z, w; } V4_7B90;
class Light_7B90 {
public:
    int id;
    virtual void dtor(int flag);
    VPAD4(a) VPAD2(b) VPAD1(c)
    virtual void Move(void* m);
    virtual void Enable();
    virtual void stop();
    char p8[0x10 - 8];
    float inner;
    float outer;
    char p18[0x1D - 0x18];
    unsigned char flags;
};
class Owner_7B90 {
public:
    VPAD16(a) VPAD4(b)
    virtual void Sync();
    char p4[0x40 - 4];
    char mtx[0x10];
    unsigned char dirty;
};
typedef struct Track_7B90 { float value; char pad[0x20 - 4]; } Track_7B90;
class Ev_7B90 {
public:
    VPAD32(a) VPAD32(b) VPAD8(c) VPAD2(d) VPAD1(e)
    virtual void Play(float t);
    char p4[0x2C - 4];
    unsigned char b2C; unsigned char b2D; unsigned char b2E;
    char p2F[0x50 - 0x2F];
    Owner_7B90* owner;
    char p54[0x60 - 0x54];
    int state;
    char p64[0xDC - 0x64];
    unsigned char active;
    char pDD[0x130 - 0xDD];
    unsigned char playing;
    char p131[3];
    float speed;
    char p138[0x140 - 0x138];
    Light_7B90* light;
    float pos[3];
    unsigned char b150;
    unsigned char b151;
    char p152[0x170 - 0x152];
    Track_7B90 a;
    Track_7B90 b;
};
typedef struct Msg_7B90 { void* vt; char pad[0x20]; int x24; char pad28[0x30 - 0x28]; } Msg_7B90;
extern "C" {
extern char g_LightMgr[];
extern char D_004F7C30[];
extern char D_004DBEB0[];
extern char D_004D9200[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg_7B90* e, void* type);
#endif /* merge_units */
namespace mu_func_00237B90 { extern "C" void cMessage_ctor_cMessageNameR(Msg_7B90* e, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00237B90::cMessage_ctor_cMessageNameR /* merge_units */




#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Msg_7B90* e, void* target, int a);
#endif /* merge_units */
namespace mu_func_00237B90 { extern "C" void QueueMessage_cMessageR_cSystemP_int(Msg_7B90* e, void* target, int a); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00237B90::QueueMessage_cMessageR_cSystemP_int /* merge_units */

void* cMessage_dtor(void* e, short f);



void cGOBJ_NextFrame(Ev_7B90* self, float dt);
#if 0 /* merge_units */
void cNIEventFloatTrack_Update(float t, Track_7B90* tr);
#endif /* merge_units */
namespace mu_func_00237B90 { extern "C" void cNIEventFloatTrack_Update(float t, Track_7B90* tr); } /* merge_units */
#define cNIEventFloatTrack_Update mu_func_00237B90::cNIEventFloatTrack_Update /* merge_units */




Light_7B90* cLightMan_AddLight(void* pool, int n);
V4_7B90* tRGBA_ctor_tRGBR_float(V4_7B90* out, float* in, float w);
void cLightSrc_ctor_eLightSrcTypes_tRGBAR_cVectorR_uint(Light_7B90* l, int n, V4_7B90* pos, void* m, int k);
void LightEffect_SetInner(Light_7B90* l, float f);
void LightEffect_SetOuter(Light_7B90* l, float f);
void cNIEventLight_ProcessNextFrame(Ev_7B90* self, float dt);
}
static inline bool Not(unsigned char x) { return !x; }
static inline bool Ready(Ev_7B90* t) { bool r = false; bool a = false; if (t->b2D && t->b2C) a = true; if (a && Not(t->b2E)) r = true; return r; }
static inline Owner_7B90* SyncedOwner(Ev_7B90* self) { Owner_7B90* o = self->owner; if (o->dirty) o->Sync(); return o; }

extern "C" void cNIEventLight_ProcessNextFrame(Ev_7B90* self, float dt)
{
    unsigned char playing = self->playing;
    if (playing || (self->state == 3 && self->active && Ready(self))) {
        float t = dt * self->speed;
        self->Play(playing ? t : 0.0f);
        if (playing && !self->playing) {
            Msg_7B90 e;
            cMessage_ctor_cMessageNameR(&e, D_004F7C30);
            e.vt = D_004DBEB0;
            e.x24 = 0;
            QueueMessage_cMessageR_cSystemP_int(&e, self, 0);
            e.vt = D_004DBEB0;
            cMessage_dtor(&e, 0);
        }
    }
    cGOBJ_NextFrame(self, dt);
    if (self->playing) {
        cNIEventFloatTrack_Update(dt * self->speed, &self->a);
        cNIEventFloatTrack_Update(dt * self->speed, &self->b);
    }
    if (Ready(self) && self->active) {
        if (!self->light) {
            Light_7B90* l = cLightMan_AddLight(g_LightMgr, 4);
            if (l) {
                Owner_7B90* o;
                float inner, outer;
                V4_7B90 v;
                inner = self->a.value;
                outer = self->b.value;
                o = SyncedOwner(self);
                cLightSrc_ctor_eLightSrcTypes_tRGBAR_cVectorR_uint(l, 4, tRGBA_ctor_tRGBR_float(&v, self->pos, 0.0f), o->mtx, 3);
                *(void**)((char*)l + 4) = D_004D9200;
                LightEffect_SetInner(l, inner);
                LightEffect_SetOuter(l, outer);
            }
            self->light = l;
            if (self->light) {
                self->light->Enable();
                if (self->b151)
                    self->light->flags |= 8;
                if (self->b150)
                    self->light->flags |= 0x10;
            }
        } else {
            Owner_7B90* o = SyncedOwner(self);
            self->light->Move(o->mtx);
            self->light->inner = self->a.value;
            self->light->outer = self->b.value;
        }
    } else if (self->light) {
        self->light->stop();
        if (self->light)
            self->light->dtor(1);
        self->light = 0;
    }
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cNIEventFloatTrack_Update /* merge_units */
static inline void merge_flush_func_00237B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237B90 */

/* merge_units: begin func_00237EB0 */
#pragma push /* merge_units */
#include "vc_copy.h"
#include "net_local_id.h"

typedef struct LightTrack237EB0 {
    float value;
    int pad4;
    int count;
    float* keys;
    int pad10;
    int pad14;
    int time;
    unsigned char active;
    char pad1D[3];
} LightTrack237EB0;

typedef struct LightEv237EB0 {
    char pad0[0x24];
    int kind;
} LightEv237EB0;

typedef struct LightObj237EB0 {
    char pad0[0x170];
    LightTrack237EB0 a;
    LightTrack237EB0 b;
} LightObj237EB0;

extern int* cMessage_Name(LightEv237EB0* ev);
extern int D_004F7C28;
extern void cNIEventBase_HandleMessage(LightObj237EB0* self, LightEv237EB0* ev);

static inline void LightTrack_Rewind(LightTrack237EB0* t) {
    t->time = 0;
    if (t->count > 0) {
        t->value = t->keys[1];
    }
}

void cNIEventLight_HandleMessage(LightObj237EB0* self, LightEv237EB0* ev) {
    int t = *cMessage_Name(ev);
    if (t == D_004F7C28) {
        switch (ev->kind) {
        case 0:
            self->a.active = 1;
            self->b.active = 1;
            break;
        case 2:
            LightTrack_Rewind(&self->a);
            LightTrack_Rewind(&self->b);
            break;
        }
    }
    cNIEventBase_HandleMessage(self, ev);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00237EB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237EB0 */

/* merge_units: begin func_00237F80 */
#pragma push /* merge_units */
#pragma opt_rotateloops off
#pragma opt_dead_assignments off
#pragma opt_unroll_loops off
#pragma opt_strength_reduction off
#pragma cplusplus on
#pragma inline_depth(10)
extern "C" {}
struct V4_7F80 { float x, y, z, w; V4_7F80() {} } __attribute__((aligned(16)));
struct V4P_7F80 { float x, y, z, w; } __attribute__((aligned(16)));
struct Mat_7F80 { V4P_7F80 r[4]; };
struct E64_7F80 { float a; float pad4[3]; V4_7F80 pos; float b[4]; float c[4]; };
struct E8_7F80 { float t; unsigned char on; };
struct V64_7F80 { int cap; int count; E64_7F80* data; };
struct V8_7F80 { int cap; int count; E8_7F80* data; E8_7F80& operator[](int i) { return data[i]; } };
struct OwnedVec_7F80 { int w[4]; };
struct Track_7F80 { float cur; OwnedVec_7F80 vec; char pad14[0xC]; void Init(); };
struct Reader_7F80 { int version; int a, b; char* cur; };
struct Light_7F80 {
    VPAD16(a) VPAD4(b) VPAD2(c)
    virtual void v60(int on, V4_7F80* pos);   /* +0x60 */
    VPAD8(d) VPAD2(e) VPAD1(f)
    virtual void SetFrame(Mat_7F80* m, int f); /* +0x90 */
    VPAD32(g) VPAD8(h)
    virtual void v134(float t);              /* +0x134 */
    char pad4[8];
    int idC;
    int id10;
    char pad14[0x4C];
    int f60;
    char pad64[0x30];
    int f94;
    char pad98[0x14];
    V64_7F80 keys;
    int fB8;
    int fBC;
    int fC0;
    V8_7F80 flags;
    int fD0;
    int fD4;
    int fD8;
    unsigned char bDC;
    char padDD[3];
    V4_7F80 posE0;
    Mat_7F80 mF0;
    unsigned char b130;
    char pad131[0xF];
    int f140;
    float f144;
    float f148;
    float f14C;
    unsigned char b150;
    unsigned char b151;
    char pad152[2];
    float f154;
    float f158;
    int pad15C;
    float f160;
    float f164;
    float f168;
    float f16C;
    Track_7F80 t170;
    Track_7F80 t190;
};
extern "C" {
extern char D_004F7C98[];
extern char D_004DBED0[];
void cNIEventBase_ctor(Light_7F80* self, int kind, void* info);
void cArray_FloatKey_ctor(OwnedVec_7F80* v);
void cNetObj_AddSystem(int id, int owner, Light_7F80* o);
void cNIEventFloatTrack_Init_cPopulationR(Track_7F80* t, Reader_7F80* r);
void cNIEventFloatTrack_Init_float(Track_7F80* t, float v);
void std_vector_imp_VectorKey_resize(V64_7F80* v, int n, const E64_7F80& fill);
static inline void Assign64_7F80(V64_7F80* v, int n, const E64_7F80& fill) { E64_7F80 t; std_vector_imp_VectorKey_resize(v, 0, t); std_vector_imp_VectorKey_resize(v, n, fill); }
void std_vector_imp_VisKey_resize(V8_7F80* v, int n, const E8_7F80& fill);
static inline void Resize8_7F80(V8_7F80* v, int n, const E8_7F80& f = E8_7F80()) { std_vector_imp_VisKey_resize(v, n, f); }
static inline void Assign8_7F80(V8_7F80* v, int n, const E8_7F80& fill) { Resize8_7F80(v, 0); Resize8_7F80(v, n, fill); }
int nGobjManager_LookupGOBJ_int_int(int region, int id);
void cTerrain_AddActivation(int found, Light_7F80* o, int a, int b);
void cGOBJ_DestroyXform(Light_7F80* o);
}
static inline int RdI_7F80(Reader_7F80* r) { int t = *(int*)r->cur; r->cur += 4; return t; }
static inline float RdF_7F80(Reader_7F80* r) { float t = *(float*)r->cur; r->cur += 4; return t; }
static inline void ReadF_7F80(Reader_7F80* r, float* out) { *out = *(float*)r->cur; r->cur += 4; }
static inline void ReadId_7F80(Reader_7F80* r, int* out)
{
    int hi = RdI_7F80(r);
    int lo = RdI_7F80(r);
    *out = lo | (hi << 16);
}
static inline void Align_7F80(Reader_7F80* r)
{
    int rem;
    char* ptr = r->cur;
    rem = (int)((unsigned long long)(unsigned int)ptr & 3);
    if (rem) r->cur = ptr + (4 - rem);
}
inline void Track_7F80::Init() { Track_7F80* t = this; cArray_FloatKey_ctor(&t->vec); }
static inline void VCX_7F80(void* d0, const void* s0) { const void* s = s0; void* d = d0; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
static inline E8_7F80* Fl_7F80(V8_7F80* v) { E8_7F80** pd = &v->data; return *pd; }
static inline void MC2_7F80(void* d, const void* s) {
    __int128 qa, qb;
    __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory");
}
extern "C" Light_7F80* cNIEventLight_ctor(Light_7F80* self, Reader_7F80* r)
{
    volatile int id;
    int n;
    int i;
    cNIEventBase_ctor(self, 0x11, D_004F7C98);
    *(void**)self = D_004DBED0;
    self->t170.Init();
    self->t190.Init();
    self->f60 = 7;
    ReadId_7F80(r, (int*)&id);
    self->idC = id;
    if (g_IsMultiplayer) {
        self->id10 = self->idC;
        {
            int t = self->id10;
            int a = D_005721A8; int rr = 0;
            if (*(volatile unsigned char*)&g_IsMultiplayer) { if (D_00494178 == -1) NetGetMyClientIndex(&D_00494178, a); rr = D_00494178; } else { asm { .set reorder } }
            cNetObj_AddSystem(t, rr, self);
        }
    }
    if (r->version >= 0x46) {
        cNIEventFloatTrack_Init_cPopulationR(&self->t170, r);
        cNIEventFloatTrack_Init_cPopulationR(&self->t190, r);
    } else {
        float a = RdF_7F80(r);
        float b = RdF_7F80(r);
        cNIEventFloatTrack_Init_float(&self->t170, a);
        cNIEventFloatTrack_Init_float(&self->t190, b);
    }
    ReadF_7F80(r, &self->f144);
    ReadF_7F80(r, &self->f148);
    ReadF_7F80(r, &self->f14C);
    if (r->version >= 0x42) {
        self->b151 = *(unsigned char*)r->cur;
        r->cur++;
        Align_7F80(r);
        self->b150 = *(unsigned char*)r->cur;
        r->cur++;
        Align_7F80(r);
    } else {
        self->b151 = 0;
        self->b150 = 0;
    }
    if (r->version >= 0x45) {
        ReadF_7F80(r, &self->f160);
        ReadF_7F80(r, &self->f164);
        ReadF_7F80(r, &self->f168);
        ReadF_7F80(r, &self->f154);
        ReadF_7F80(r, &self->f158);
    } else {
        self->f154 = 0.0f;
        self->f158 = 0.0f;
        self->f160 = 0.0f;
        self->f164 = 0.0f;
        self->f168 = 0.0f;
        self->f16C = 0.0f;
    }
    n = RdI_7F80(r);
    if (n)
        self->fBC = (int)(RdF_7F80(r) - 1.0f);
    Assign64_7F80(&self->keys, n, E64_7F80());
    for (i = 0; i < n; i++) {
        ReadF_7F80(r, &self->keys.data[i].a);
        ReadF_7F80(r, &self->keys.data[i].pos.x);
        ReadF_7F80(r, &self->keys.data[i].pos.y);
        ReadF_7F80(r, &self->keys.data[i].pos.z);
        *(int*)&self->keys.data[i].pos.w = 0x3F800000;
        ReadF_7F80(r, &self->keys.data[i].b[0]);
        ReadF_7F80(r, &self->keys.data[i].b[1]);
        ReadF_7F80(r, &self->keys.data[i].b[2]);
        ReadF_7F80(r, &self->keys.data[i].c[0]);
        ReadF_7F80(r, &self->keys.data[i].c[1]);
        ReadF_7F80(r, &self->keys.data[i].c[2]);
    }
    n = RdI_7F80(r);
    if (n) {
        self->fD4 = (int)(RdF_7F80(r) - 1.0f);
        {
            Assign8_7F80(&self->flags, n, E8_7F80());
        }
        int j;
        for (j = 0; j < n; j++) {
            ReadF_7F80(r, &self->flags.data[j].t);
            self->flags[j].on = RdF_7F80(r) != 0.0f;
        }
    } else {
        self->fD4 = -1;
        {
            Assign8_7F80(&self->flags, 1, E8_7F80());
        }
        self->flags[0].t = 0.0f;
        self->flags[0].on = 1;
    }
    {
    int k;
    int cnt = RdI_7F80(r);
    for (k = 0; k < cnt; k++) {
        int a = RdI_7F80(r);
        int b = RdI_7F80(r);
        int found = nGobjManager_LookupGOBJ_int_int(a, b);
        if (found)
            cTerrain_AddActivation(found, self, 1, found);
    }
    }
    self->f94 = 0;
    self->f140 = 0;
    V4_7F80* pp = &self->posE0;
    VCX_7F80(pp, &self->keys.data[0].pos);
    self->bDC = Fl_7F80(&self->flags)->on;
    self->v60(1, pp);
    cGOBJ_DestroyXform(self);
    {
        Mat_7F80 m;
        VCX_7F80(&m.r[3], &self->posE0);
        { Mat_7F80* dst = &self->mF0; Mat_7F80* src = &m; MC2_7F80(dst, src); }
        self->SetFrame(&m, 0);
    }
    self->b130 = 0;
    self->fC0 = 0;
    self->fD8 = 0;
    self->v134(0.0f);
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00237F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237F80 */

/* merge_units: begin func_00238780 */
#pragma push /* merge_units */
#pragma mpwc_relax on
void* cGOBJ_dtor(void*, short);                              
int std_vector_cNIEventBasePtr_dtor(char * , int);                         
int std_vector_deleter_VectorKey_dtor(char * , int);                         
int std_vector_deleter_VisKey_dtor(int, int);                            
#if 0 /* merge_units */
int operator_delete(char **);
#endif /* merge_units */

                            
extern void cGOBJ_ReceiveDamage();
extern void cGOBJ_UpdateMotion();
extern void cGOBJ_CriticalUpdateMotion();
extern void cGOBJ_Die();
extern void cGOBJ_Disable();
extern void cGOBJ_IsEnabled();
extern void cGOBJ_Enable();
#if 0 /* merge_units */
extern void cGOBJ_Activate();
#endif /* merge_units */


extern void cGOBJ_CreateXform();
extern void cGOBJ_ScriptGetRealObj();
extern void cGOBJ_getSOBJClassId();
extern void cGOBJ_ScriptHandleMessage();
extern void cSystem_ScriptGetObjectId();
extern void cSystem_SendCreated();
extern void cSystem_NetEnable();
extern void cSystem_NetDisable();
extern void cSystem_IsDeliverable();
extern void cGOBJ_GetFloorPlane();
extern void cGOBJ_GetBBox();
extern void cGOBJ_GetMovementState_140E90();
extern void cGOBJ_GetHealthState();
extern void cGOBJ_IsGeneratorCreated();
extern void cGOBJ_GetTargetPosition();
extern void cGOBJ_GetLosPosition();
extern void cGOBJ_HasHeadset();
extern void cGOBJ_SetStatus();
extern void cGOBJ_GetStatus();
extern void cGOBJ_ScaleBBox();
extern void cGOBJ_GetTargetPriority();
extern void cGOBJ_GetMovementState();
extern void cGOBJ_GetSubTargetAimAdjust();
extern void cGOBJ_GetNumSubTargets();
extern void cGOBJ_IsAimed();
extern void cGOBJ_InitNetwork();
extern void cGOBJ_CheckBullet();
extern void cNIEventBase_UpdateAll();
extern void cNIEventBase_UpdatePos();
extern void cNIEventBase_UpdateVis();
extern void cNIEventBase_ForceMatUpdate();
#if 0 /* merge_units */
extern void cNIEventBase_SetEndState();
#endif /* merge_units */


extern void cNIEventBase_Reset();
extern void cNIEventBase_Stop();
extern void cNIEventBase_Play();
#if 0 /* merge_units */
extern void cNIEventBase_HandleMessage();
#endif /* merge_units */


extern void cNIEventBase_CriticalNextFrame();
extern void cNIEventBase_NextFrame();
extern void cNIEventBase_ProcessNextFrame();
extern void cNIEventBase_GetVUM();
extern void cNIEventBase_GetChildList_void();
extern void cNIEventBase_GetChildList_void_2();
extern void cNIEventBase_IsNetworked();
extern void cGOBJ_GetTransform_ForFloorTravel();
extern void cGOBJ_GetCameraCollisionReferencePoint();
extern void cGOBJ_GetTransform_ForCameraTracking();
extern void cGOBJ_GetTransform_ForTeleporting();
extern void cGOBJ_GetCenterOfMass();
extern void cGOBJ_GetActivationPoint();
extern void cGOBJ_v35();
extern void cGOBJ_GetMatrix();
extern void cGOBJ_SetTranslation_ResetPhysics();
extern void cGOBJ_SetRotation_ResetPhysics();
extern void cGOBJ_SetTransform_ResetPhysics();
extern void cGOBJ_ApplyTranslation();
extern void cGOBJ_ApplyLocalRotation();
extern void cGOBJ_ApplyTransform();
extern void cGOBJ_SetTranslation();
extern void cGOBJ_SetRotation();
extern void cGOBJ_SetTransform();
#if 0 /* merge_units */
extern void cGOBJ_Deactivate();
#endif /* merge_units */


extern void cGOBJ_NetDeactivate();
extern void cGOBJ_NetActivate();
extern void cGOBJ_Render();
extern void cGOBJ_Load();
extern void cGOBJ_Init();
extern void cGOBJ_ProcessMessage();
extern void * const D_004DC190[];

char **cNIEventBase_dtor(char **arg0, long long arg1) { extern int operator_delete(char **); /* merge_units */
    int temp_a0;
    char * temp_a0_2;
    char * temp_a0_3;

    if (arg0 != NULL) {
        temp_a0 = (int)((char *)arg0 + 0xC4);
        *arg0 = &(*(char*)D_004DC190);
        if ((temp_a0 != 0) && (temp_a0 != 0) && (temp_a0 != 0)) {
            std_vector_deleter_VisKey_dtor(temp_a0, 0);
        }
        temp_a0_2 = (char *)arg0 + 0xAC;
        if ((temp_a0_2 != NULL) && (temp_a0_2 != NULL) && (temp_a0_2 != NULL)) {
            std_vector_deleter_VectorKey_dtor(temp_a0_2, 0);
        }
        temp_a0_3 = (char *)arg0 + 0x9C;
        if (temp_a0_3 != NULL) {
            std_vector_cNIEventBasePtr_dtor(temp_a0_3, -1);
        }
        cGOBJ_dtor(arg0, 0);
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
void * const D_004DC190[80] = { (void*)0x0, (void*)0x0, (void*)cNIEventBase_dtor, (void*)cNIEventBase_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cNIEventBase_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cGOBJ_getSOBJClassId, (void*)cGOBJ_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cGOBJ_Init, (void*)cGOBJ_Load, (void*)cNIEventBase_NextFrame, (void*)cNIEventBase_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cGOBJ_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cNIEventBase_GetChildList_void_2, (void*)cNIEventBase_GetChildList_void, (void*)cGOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die, (void*)cNIEventBase_ProcessNextFrame, (void*)cNIEventBase_Play, (void*)cNIEventBase_Stop, (void*)cNIEventBase_Reset, (void*)cNIEventBase_ForceMatUpdate, (void*)cNIEventBase_GetVUM, (void*)cNIEventBase_SetEndState, (void*)cNIEventBase_UpdatePos, (void*)cNIEventBase_UpdateVis, (void*)cNIEventBase_UpdateAll, (void*)0x0, (void*)0x0 };
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00238780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00238780 */
