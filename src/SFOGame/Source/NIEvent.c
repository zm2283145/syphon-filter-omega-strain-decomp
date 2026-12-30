/*
 * SFOGame/Source/NIEvent
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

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


extern int cNINotice_SOBJ_classId; /* cNINotice script type key */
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
    return cNINotice_SOBJ_classId;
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
extern int cNIEventLight_SOBJClassId; /* cNIEventLight script type id */
extern char gScriptInterpreter[]; /* global script filter */
extern int cScriptInterpreter_CallEvent(void* filter, int a1, int a2);
extern int* cGOBJ_SOBJ_getClassId(void); /* address of the cGObj type key */
extern int cScriptBase_declareMsgUse(int type, int acceptedType);

/* cNIEventLight derives from cGObj and accepts cNINotice messages. */
int cNIEventLight_SOBJ_init(void) {
    int* parent = cGOBJ_SOBJ_getClassId();
    cScriptBase_declareParent(cNIEventLight_SOBJClassId, *parent);
    return cScriptBase_declareMsgUse(cNIEventLight_SOBJClassId, cNINotice_SOBJ_classId);
}

int cNIEventLight_getSOBJClassId(void) {
    return D_004F7CF8;
}

int cNIEventLight_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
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
void * const cNICameraMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cNICameraMsg_dtor, (void*)cNICameraMsg_Clone, (void*)cNICameraMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
extern char cNICameraMsg_mName;
extern unsigned char cDME_m_bIsHost;
extern unsigned char cDME_m_bIsMultiplayer;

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
            if (cDME_m_bIsMultiplayer != 0) {
                if (cDME_m_bIsMultiplayer != 0) {
                    var_v0 = cDME_m_bIsHost;
                } else {
                    var_v0 = 1;
                }
                if (var_v0 != 0) {
                    cMessage_ctor_cMessageNameR(sl.f20, &cNICameraMsg_mName);
                    sl.f20[0] = &(*(char*)cNICameraMsg_vtable);
                    sl.f44[0] = 1;
                    cNetObj_SendMessage_int_cMessageR_int_int(F_(temp_s0, 0xC, int), sl.f20, -1, -1);
                    sl.f20[0] = &(*(char*)cNICameraMsg_vtable);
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

DEFINE_VTABLE_BASE_DTOR_PV(cNICameraMsg_dtor, cNICameraMsg_vtable, cMessage_dtor)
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
extern char cNICameraMsg_vtable;
#endif /* merge_units */
#define cNICameraMsg_vtable (*(char*)&cNICameraMsg_vtable) /* merge_units */


int Script_cNIEventOBJ_ActivateCamera(void **arg0) { extern int cMessage_ctor_cMessageNameR(Msg_7780 *, char *); extern int cNetObj_SendMessage_int_cMessageR_int_int(int, Msg_7780 *, int, int); /* merge_units */
    Msg_7780 m;
    char * o = *arg0;
    if (*(int*)(o + 0x60) == 5) {
        int c = *(int*)(o + 0x140);
        if (c != 0) {
            cGameCamera_PushCurrent(c);
            if (cDME_m_bIsMultiplayer != 0) {
                int v;
                if (cDME_m_bIsMultiplayer != 0) v = cDME_m_bIsHost; else v = 1;
                if (v != 0) {
                    cMessage_ctor_cMessageNameR(&m, &cNICameraMsg_mName);
                    m.f24 = 0;
                    m.vt = &cNICameraMsg_vtable;
                    cNetObj_SendMessage_int_cMessageR_int_int(*(int*)(o + 0xC), &m, -1, -1);
                    m.vt = &cNICameraMsg_vtable;
                    cMessage_dtor(&m, 0);
                }
            }
        }
    }
    return 0;
}
#undef cNICameraMsg_vtable /* merge_units */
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
extern int cNIEventOBJ_SOBJClassId; /* cNIEventOBJ script type id */

/* cNIEventOBJ derives from cGObj and accepts cNINotice messages. */
int cNIEventOBJ_SOBJ_init(void) {
    int* parent = cGOBJ_SOBJ_getClassId();
    cScriptBase_declareParent(cNIEventOBJ_SOBJClassId, *parent);
    return cScriptBase_declareMsgUse(cNIEventOBJ_SOBJClassId, cNINotice_SOBJ_classId);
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
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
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
#if 0 /* merge_units */
int cNIEventFloatTrack_Update(float, char * );
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct cNIEventFloatTrack; /* merge_units */
#pragma pop /* merge_units */
unsigned char cNIEventFloatTrack_Update(struct cNIEventFloatTrack* self, float timeStep); /* merge_units */

int cNIEventBase_SetEndState(char * );                            

void cNIEventLight_SetEndState(char * arg0) { extern int cNIEventFloatTrack_Update(float, char * ); /* merge_units */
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
#if 0 /* merge_units */
extern "C" void cGOBJ_Deactivate(Ev00237AD0* self);
#endif /* merge_units */
extern "C" void cGOBJ_Deactivate(...); /* merge_units */
namespace mu_func_00237AD0 { extern "C" void cGOBJ_Deactivate(Ev00237AD0* self); } /* merge_units */
#define cGOBJ_Deactivate mu_func_00237AD0::cGOBJ_Deactivate /* merge_units */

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
#undef cGOBJ_Deactivate /* merge_units */
static inline void merge_flush_func_00237AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237AD0 */

/* merge_units: begin func_00237B40 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cGOBJ_Activate(int);
#endif /* merge_units */
void cGOBJ_Activate(...); /* merge_units */


void cNIEventLight_Activate(int a0) { extern void cGOBJ_Activate(int); /* merge_units */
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
extern char gLightMan[];
extern char cNINotice_mName[];
extern char D_004DBEB0[];
extern char cPointLight_vtable[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg_7B90* e, void* type);
#endif /* merge_units */
namespace mu_func_00237B90 { extern "C" void cMessage_ctor_cMessageNameR(Msg_7B90* e, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00237B90::cMessage_ctor_cMessageNameR /* merge_units */





#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Msg_7B90* e, void* target, int a);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate); /* merge_units */
namespace mu_func_00237B90 { extern "C" void QueueMessage_cMessageR_cSystemP_int(Msg_7B90* e, void* target, int a); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00237B90::QueueMessage_cMessageR_cSystemP_int /* merge_units */


void* cMessage_dtor(void* e, short f);



#if 0 /* merge_units */
void cGOBJ_NextFrame(Ev_7B90* self, float dt);
#endif /* merge_units */
void cGOBJ_NextFrame(void* g, float t); /* merge_units */
namespace mu_func_00237B90 { extern "C" void cGOBJ_NextFrame(Ev_7B90* self, float dt); } /* merge_units */
#define cGOBJ_NextFrame mu_func_00237B90::cGOBJ_NextFrame /* merge_units */

#if 0 /* merge_units */
void cNIEventFloatTrack_Update(float t, Track_7B90* tr);
#endif /* merge_units */
struct cNIEventFloatTrack; /* merge_units */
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
            cMessage_ctor_cMessageNameR(&e, cNINotice_mName);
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
            Light_7B90* l = cLightMan_AddLight(gLightMan, 4);
            if (l) {
                Owner_7B90* o;
                float inner, outer;
                V4_7B90 v;
                inner = self->a.value;
                outer = self->b.value;
                o = SyncedOwner(self);
                cLightSrc_ctor_eLightSrcTypes_tRGBAR_cVectorR_uint(l, 4, tRGBA_ctor_tRGBR_float(&v, self->pos, 0.0f), o->mtx, 3);
                *(void**)((char*)l + 4) = cPointLight_vtable;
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
#undef cGOBJ_NextFrame /* merge_units */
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

#if 0 /* merge_units */
extern int* cMessage_Name(LightEv237EB0* ev);
#endif /* merge_units */
int* cMessage_Name(void* ev); /* merge_units */

extern int cNIShuttle_mName;
#if 0 /* merge_units */
extern void cNIEventBase_HandleMessage(LightObj237EB0* self, LightEv237EB0* ev);
#endif /* merge_units */
int cNIEventBase_HandleMessage(void*, void*); /* merge_units */


static inline void LightTrack_Rewind(LightTrack237EB0* t) {
    t->time = 0;
    if (t->count > 0) {
        t->value = t->keys[1];
    }
}

void cNIEventLight_HandleMessage(LightObj237EB0* self, LightEv237EB0* ev) { extern int* cMessage_Name(LightEv237EB0* ev); extern void cNIEventBase_HandleMessage(LightObj237EB0* self, LightEv237EB0* ev); /* merge_units */
    int t = *cMessage_Name(ev);
    if (t == cNIShuttle_mName) {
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
extern char cNIEventLight_mSubclassId[];
extern char cNIEventLight_vtable[];
#if 0 /* merge_units */
void cNIEventBase_ctor(Light_7F80* self, int kind, void* info);
#endif /* merge_units */
void cNIEventBase_ctor(void*, int, void*); /* merge_units */
namespace mu_func_00237F80 { extern "C" void cNIEventBase_ctor(Light_7F80* self, int kind, void* info); } /* merge_units */
#define cNIEventBase_ctor mu_func_00237F80::cNIEventBase_ctor /* merge_units */

#if 0 /* merge_units */
void cArray_FloatKey_ctor(OwnedVec_7F80* v);
#endif /* merge_units */
NIEventOwnedVec* cArray_FloatKey_ctor(NIEventOwnedVec* self); /* merge_units */
namespace mu_func_00237F80 { extern "C" void cArray_FloatKey_ctor(OwnedVec_7F80* v); } /* merge_units */
#define cArray_FloatKey_ctor mu_func_00237F80::cArray_FloatKey_ctor /* merge_units */

#if 0 /* merge_units */
void cNetObj_AddSystem(int id, int owner, Light_7F80* o);
#endif /* merge_units */
void cNetObj_AddSystem(int, int, void*); /* merge_units */
namespace mu_func_00237F80 { extern "C" void cNetObj_AddSystem(int id, int owner, Light_7F80* o); } /* merge_units */
#define cNetObj_AddSystem mu_func_00237F80::cNetObj_AddSystem /* merge_units */

#if 0 /* merge_units */
void cNIEventFloatTrack_Init_cPopulationR(Track_7F80* t, Reader_7F80* r);
#endif /* merge_units */
struct Track_239DF0; /* merge_units */
struct Reader_239DF0; /* merge_units */
void cNIEventFloatTrack_Init_cPopulationR(Track_239DF0* self, Reader_239DF0* r); /* merge_units */
namespace mu_func_00237F80 { extern "C" void cNIEventFloatTrack_Init_cPopulationR(Track_7F80* t, Reader_7F80* r); } /* merge_units */
#define cNIEventFloatTrack_Init_cPopulationR mu_func_00237F80::cNIEventFloatTrack_Init_cPopulationR /* merge_units */

#if 0 /* merge_units */
void cNIEventFloatTrack_Init_float(Track_7F80* t, float v);
#endif /* merge_units */
struct Track_239CF0; /* merge_units */
void cNIEventFloatTrack_Init_float(Track_239CF0* self, float f); /* merge_units */
namespace mu_func_00237F80 { extern "C" void cNIEventFloatTrack_Init_float(Track_7F80* t, float v); } /* merge_units */
#define cNIEventFloatTrack_Init_float mu_func_00237F80::cNIEventFloatTrack_Init_float /* merge_units */

void std_vector_imp_VectorKey_resize(V64_7F80* v, int n, const E64_7F80& fill);
static inline void Assign64_7F80(V64_7F80* v, int n, const E64_7F80& fill) { E64_7F80 t; std_vector_imp_VectorKey_resize(v, 0, t); std_vector_imp_VectorKey_resize(v, n, fill); }
void std_vector_imp_VisKey_resize(V8_7F80* v, int n, const E8_7F80& fill);
static inline void Resize8_7F80(V8_7F80* v, int n, const E8_7F80& f = E8_7F80()) { std_vector_imp_VisKey_resize(v, n, f); }
static inline void Assign8_7F80(V8_7F80* v, int n, const E8_7F80& fill) { Resize8_7F80(v, 0); Resize8_7F80(v, n, fill); }
int nGobjManager_LookupGOBJ_int_int(int region, int id);
#if 0 /* merge_units */
void cTerrain_AddActivation(int found, Light_7F80* o, int a, int b);
#endif /* merge_units */
void cTerrain_AddActivation(int, void*, int, int); /* merge_units */
namespace mu_func_00237F80 { extern "C" void cTerrain_AddActivation(int found, Light_7F80* o, int a, int b); } /* merge_units */
#define cTerrain_AddActivation mu_func_00237F80::cTerrain_AddActivation /* merge_units */

#if 0 /* merge_units */
void cGOBJ_DestroyXform(Light_7F80* o);
#endif /* merge_units */
void cGOBJ_DestroyXform(void*); /* merge_units */
namespace mu_func_00237F80 { extern "C" void cGOBJ_DestroyXform(Light_7F80* o); } /* merge_units */
#define cGOBJ_DestroyXform mu_func_00237F80::cGOBJ_DestroyXform /* merge_units */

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
    cNIEventBase_ctor(self, 0x11, cNIEventLight_mSubclassId);
    *(void**)self = cNIEventLight_vtable;
    self->t170.Init();
    self->t190.Init();
    self->f60 = 7;
    ReadId_7F80(r, (int*)&id);
    self->idC = id;
    if (cDME_m_bIsMultiplayer) {
        self->id10 = self->idC;
        {
            int t = self->id10;
            int a = cDME_m_nConnectionIndex; int rr = 0;
            if (*(volatile unsigned char*)&cDME_m_bIsMultiplayer) { if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, a); rr = cDME_m_nClientIndex; } else { asm { .set reorder } }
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
#undef cNIEventBase_ctor /* merge_units */
#undef cArray_FloatKey_ctor /* merge_units */
#undef cNetObj_AddSystem /* merge_units */
#undef cNIEventFloatTrack_Init_cPopulationR /* merge_units */
#undef cNIEventFloatTrack_Init_float /* merge_units */
#undef cTerrain_AddActivation /* merge_units */
#undef cGOBJ_DestroyXform /* merge_units */
static inline void merge_flush_func_00237F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00237F80 */

/* merge_units: begin func_00238780 */
#pragma push /* merge_units */
#pragma mpwc_relax on
void* cGOBJ_dtor(void*, short);                              
#if 0 /* merge_units */
int std_vector_cNIEventBasePtr_dtor(char * , int);
#endif /* merge_units */
void* std_vector_cNIEventBasePtr_dtor(void* self, short deleteFlag); /* merge_units */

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
#if 0 /* merge_units */
extern void cNIEventBase_UpdateAll();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Obj_0023D1D0; /* merge_units */
#pragma pop /* merge_units */
void cNIEventBase_UpdateAll(struct Obj_0023D1D0* self, float dt); /* merge_units */

#if 0 /* merge_units */
extern void cNIEventBase_UpdatePos();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct cNIEventBase; /* merge_units */
#pragma pop /* merge_units */
unsigned char cNIEventBase_UpdatePos(struct cNIEventBase* self, float timeStep); /* merge_units */

extern void cNIEventBase_UpdateVis();
#if 0 /* merge_units */
extern void cNIEventBase_ForceMatUpdate();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Obj0023DDA0; /* merge_units */
#pragma pop /* merge_units */
void cNIEventBase_ForceMatUpdate(struct Obj0023DDA0* self); /* merge_units */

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
extern void * const cNIEventBase_vtable[];

char **cNIEventBase_dtor(char **arg0, long long arg1) { extern int std_vector_cNIEventBasePtr_dtor(char * , int); extern int operator_delete(char **); /* merge_units */
    int temp_a0;
    char * temp_a0_2;
    char * temp_a0_3;

    if (arg0 != NULL) {
        temp_a0 = (int)((char *)arg0 + 0xC4);
        *arg0 = &(*(char*)cNIEventBase_vtable);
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
void * const cNIEventBase_vtable[80] = { (void*)0x0, (void*)0x0, (void*)cNIEventBase_dtor, (void*)cNIEventBase_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cNIEventBase_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cGOBJ_getSOBJClassId, (void*)cGOBJ_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cGOBJ_Init, (void*)cGOBJ_Load, (void*)cNIEventBase_NextFrame, (void*)cNIEventBase_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cGOBJ_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cNIEventBase_GetChildList_void_2, (void*)cNIEventBase_GetChildList_void, (void*)cGOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die, (void*)cNIEventBase_ProcessNextFrame, (void*)cNIEventBase_Play, (void*)cNIEventBase_Stop, (void*)cNIEventBase_Reset, (void*)cNIEventBase_ForceMatUpdate, (void*)cNIEventBase_GetVUM, (void*)cNIEventBase_SetEndState, (void*)cNIEventBase_UpdatePos, (void*)cNIEventBase_UpdateVis, (void*)cNIEventBase_UpdateAll, (void*)0x0, (void*)0x0 };
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00238780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00238780 */

/* merge_units: begin func_00238850 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on

#define operator_delete operator_delete__mu_func_00238850 /* merge_units */
#include "buf_holder_dtor.h"
#undef operator_delete /* merge_units */
#define operator_delete(a0) ((void)operator_delete((a0))) /* merge_units */

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cNIEventBasePtr_dtor)
#undef operator_delete /* merge_units */
static inline void merge_flush_func_00238850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00238850 */

/* merge_units: begin func_00238940 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern NIEventVec3* std_vector_imp_FloatKey_ctor(NIEventVec3* vec);

/* Constructs an empty vector that owns its storage. */
NIEventOwnedVec* cArray_FloatKey_ctor(NIEventOwnedVec* self) {
    std_vector_imp_FloatKey_ctor(&self->vec);
    self->owned = 1;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00238940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00238940 */

/* merge_units: begin func_00238970 */
#pragma push /* merge_units */
/* Constructs an empty vector. */
NIEventVec3* std_vector_imp_FloatKey_ctor(NIEventVec3* vec) {
    vec->begin = 0;
    vec->end = 0;
    vec->cap = 0;
    return vec;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00238970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00238970 */

/* merge_units: begin func_00238990 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */





int strlen(const char *);

#pragma cplusplus on
#pragma opt_strength_reduction off
class A1_Item {
public:
    virtual void Fire(int arg);
    float t;
};
struct A1_Obj { int a0; unsigned char active; float time; int pad; int count; A1_Item** items; };
extern "C" bool cNIEventFXTrack_Update(A1_Obj* o, float dt) {
    bool ret = false;
    float t = o->time + dt;
    int i;
    if (o->active) {
#if REGION_KOR
        i = 0;
        if (0 < o->count) {
            A1_Item*** pp = &o->items;
            do {
                A1_Item* it = (*pp)[i];
                if (it->t <= t && !(it->t <= o->time)) {
                    it->Fire(o->a0);
                    ret = true;
                }
                i++;
            } while (i < o->count);
        }
#else
        for (i = 0; i < o->count; i++) {
            A1_Item* it = o->items[i];
            if (it->t <= t && !(it->t <= o->time)) {
                it->Fire(o->a0);
                ret = true;
            }
        }
#endif
        o->time = t;
    }
    return ret;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00238990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00238990 */

/* merge_units: begin func_00238A50 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Pop_00238A50 { int version; int size; unsigned int base; char* cur; } Pop_00238A50;
typedef struct Vec_00238A50 { int a; int b; void** data; } Vec_00238A50;
typedef struct Trk_00238A50 { int owner; unsigned char f4; char pad5[3]; unsigned int f8; Vec_00238A50 vec; } Trk_00238A50;
typedef struct Cue_00238A50 { void* vt; float f4; int type; float fC; float f10; float f14; float f18; } Cue_00238A50;
extern "C" {
void* cMemMan_Allocate(int heap, int size, char* file, int line);
void std_vector_pod_int_resize(Vec_00238A50* v, int n, void** fill);
#if 0 /* merge_units */
void* cStopSndFXKey_ctor(void* p, Pop_00238A50* r, int owner);
#endif /* merge_units */
struct Track_239610; /* merge_units */
struct Reader_239610; /* merge_units */
struct Owner_239610; /* merge_units */
Track_239610* cStopSndFXKey_ctor(Track_239610* self, Reader_239610* r, Owner_239610* o); /* merge_units */
namespace mu_func_00238A50 { extern "C" void* cStopSndFXKey_ctor(void* p, Pop_00238A50* r, int owner); } /* merge_units */
#define cStopSndFXKey_ctor mu_func_00238A50::cStopSndFXKey_ctor /* merge_units */




#if 0 /* merge_units */
void* cSoundFXKey_ctor(void* p, Pop_00238A50* r, int owner);
#endif /* merge_units */
struct Track_2397F0; /* merge_units */
struct Reader_2397F0; /* merge_units */
struct Owner_2397F0; /* merge_units */
Track_2397F0* cSoundFXKey_ctor(Track_2397F0* self, Reader_2397F0* r, Owner_2397F0* o); /* merge_units */
namespace mu_func_00238A50 { extern "C" void* cSoundFXKey_ctor(void* p, Pop_00238A50* r, int owner); } /* merge_units */
#define cSoundFXKey_ctor mu_func_00238A50::cSoundFXKey_ctor /* merge_units */




extern char D_004DC028[];
extern char cFXKey_vtable[];
}
static inline float ReadF_00238A50(Pop_00238A50* r)
{
    float v = *(float*)r->cur;
    r->cur += 4;
    return v;
}
static inline void* Alloc_00238A50(int size, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, "NIEvent.cc", line);
}
#pragma push
#pragma opt_strength_reduction off
#if REGION_KOR
/* Korean: the element accessor takes the embedded array object and reads its data pointer through a reference; the address of the pointer is hoisted out of the loop. */
static inline void**& VecData_00238A50(Vec_00238A50* v) { return v->data; }
#define VECDATA_00238A50(v) VecData_00238A50(v)
#else
#undef VECDATA_00238A50 /* merge_units */
#define VECDATA_00238A50(v) ((v)->data)
#endif
extern "C" void cNIEventFXTrack_Init(Trk_00238A50* self, int owner, Pop_00238A50* r)
{
    int n = (int)ReadF_00238A50(r);
    void* fill1 = 0;
    void* fill0 = 0;
    int i;
    std_vector_pod_int_resize(&self->vec, 0, &fill0);
    std_vector_pod_int_resize(&self->vec, n, &fill1);
    for (i = 0; i < n; i++) {
        int type;
        Cue_00238A50* c = 0;
        type = (int)ReadF_00238A50(r);
        switch (type) {
        case 0:
            {
            Cue_00238A50* p = (Cue_00238A50*)Alloc_00238A50(0xC, 0x6C3);
            if (p) {
                p->vt = cFXKey_vtable;
                p->type = type;
                p->f4 = ReadF_00238A50(r);
            }
            c = p;
            }
            break;
        case 1:
            {
            Cue_00238A50* p = (Cue_00238A50*)Alloc_00238A50(0x1C, 0x6C7);
            if (p) {
                p->vt = cFXKey_vtable;
                p->type = 1;
                p->f4 = ReadF_00238A50(r);
                p->vt = D_004DC028;
                p->f14 = *(float*)r->cur; r->cur += 4;
                p->f18 = *(float*)r->cur; r->cur += 4;
                p->fC = *(float*)r->cur; r->cur += 4;
                p->f10 = *(float*)r->cur; r->cur += 4;
            }
            c = p;
            }
            break;
        case 2:
            {
            Cue_00238A50* p = (Cue_00238A50*)Alloc_00238A50(0x1A0, 0x6CB);
            if (p)
                p = (Cue_00238A50*)cSoundFXKey_ctor(p, r, owner);
            c = p;
            }
            break;
        case 3:
            {
            Cue_00238A50* p = (Cue_00238A50*)Alloc_00238A50(0xC, 0x6CF);
            if (p) {
                p->vt = cFXKey_vtable;
                p->type = type;
                p->f4 = ReadF_00238A50(r);
            }
            c = p;
            }
            break;
        case 4:
            {
            Cue_00238A50* p = (Cue_00238A50*)Alloc_00238A50(0x1A0, 0x6D3);
            if (p)
                p = (Cue_00238A50*)cStopSndFXKey_ctor(p, r, owner);
            c = p;
            }
            break;
        }
        if (c)
            VECDATA_00238A50(&self->vec)[i] = c;
    }
    self->owner = owner;
    self->f8 = 0x80000000;
    self->f4 = 0;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cStopSndFXKey_ctor /* merge_units */
#undef cSoundFXKey_ctor /* merge_units */
static inline void merge_flush_func_00238A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00238A50 */

/* merge_units: begin func_00238F20 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char D_004A6FA8[];
#if 0 /* merge_units */
extern void** cNIEventFXTrack_mStringTable;
#endif /* merge_units */
extern char cNIEventFXTrack_mStringTable []; /* merge_units */
#define cNIEventFXTrack_mStringTable (*(void * **)&cNIEventFXTrack_mStringTable) /* merge_units */



extern int cNIEventFXTrack_mStringCount;
}
extern "C" void cNIEventFXTrack_FreeStringTable(void)
{
    int i;
    for (i = 0; i < cNIEventFXTrack_mStringCount; i++) {
        void* p = cNIEventFXTrack_mStringTable[i];
        AllocGuard g;
        cMemMan_Deallocate(0, p, D_004A6FA8, 0x69C);
    }
    void** q = cNIEventFXTrack_mStringTable;
    if (q) {
        {
            AllocGuard g;
            cMemMan_Deallocate(0, q, D_004A6FA8, 0x6A0);
        }
        cNIEventFXTrack_mStringTable = 0;
    }
    cNIEventFXTrack_mStringCount = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNIEventFXTrack_mStringTable /* merge_units */
static inline void merge_flush_func_00238F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00238F20 */

/* merge_units: begin func_002390A0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct PopReader_2390A0 { int version; int size; unsigned int base; char* cur; };
extern "C" {
#if 0 /* merge_units */
extern char** cNIEventFXTrack_mStringTable;
#endif /* merge_units */
#define cNIEventFXTrack_mStringTable (*(char * **)&cNIEventFXTrack_mStringTable) /* merge_units */






extern int cNIEventFXTrack_LevelOffset;
extern int cNIEventFXTrack_FirstLevel;



int cPopulation_SeekBlock(PopReader_2390A0* r, int tag);
}
extern "C" void cNIEventFXTrack_LoadStringTable(PopReader_2390A0* r)
{
    int mis;
    cNIEventFXTrack_LevelOffset = 0;
    cNIEventFXTrack_FirstLevel = -1;
    mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
    if (mis)
        r->cur += 4 - mis;
    if ((unsigned char)cPopulation_SeekBlock(r, 0x3A53494E)) {
        cNIEventFXTrack_mStringCount = *(int*)r->cur;
        r->cur += 4;
        if (cNIEventFXTrack_mStringCount) {
            int i;
            {
                char** p;
                {
                    int sz = cNIEventFXTrack_mStringCount * 4;
                    AllocGuard g;
                    p = (char**)cMemMan_Allocate(0, sz, D_004A6FA8, 0x680);
                }
                cNIEventFXTrack_mStringTable = p;
            }
            for (i = 0; i < cNIEventFXTrack_mStringCount; i++) {
                char* p;
                char* s = r->cur;
                while (*r->cur++)
                    ;
                mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
                if (mis)
                    r->cur += 4 - mis;
                {
                    int len = strlen(s) + 1;
                    AllocGuard g;
                    p = (char*)cMemMan_Allocate(0, len, D_004A6FA8, 0x686);
                }
                cNIEventFXTrack_mStringTable[i] = p;
                Libc_Strcpy(cNIEventFXTrack_mStringTable[i], s);
                if (r->version >= 0x43) {
                    int v = *(int*)r->cur;
                    r->cur += 4;
                    if (cNIEventFXTrack_FirstLevel == -1)
                        cNIEventFXTrack_FirstLevel = v;
                    if (cNIEventFXTrack_FirstLevel == v)
                        cNIEventFXTrack_LevelOffset++;
                }
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNIEventFXTrack_mStringTable /* merge_units */
static inline void merge_flush_func_002390A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002390A0 */

/* merge_units: begin func_00239370 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Elem_239370 { void* vt; };
struct Vec_239370 { int cap; };
struct Obj_239370 { char pad[0xC]; Vec_239370 vec; int count; };
extern "C" {
#if 0 /* merge_units */
Elem_239370** std_vector_cFXKeyPtr_opIndex(Vec_239370* v, int i);
#endif /* merge_units */
int* std_vector_cFXKeyPtr_opIndex(PtrVec* v, int i); /* merge_units */
namespace mu_func_00239370 { extern "C" Elem_239370** std_vector_cFXKeyPtr_opIndex(Vec_239370* v, int i); } /* merge_units */
#define std_vector_cFXKeyPtr_opIndex mu_func_00239370::std_vector_cFXKeyPtr_opIndex /* merge_units */





#if 0 /* merge_units */
void std_vector_cFXKeyPtr_dtor(Vec_239370* v, int f);
#endif /* merge_units */
void* std_vector_cFXKeyPtr_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00239370 { extern "C" void std_vector_cFXKeyPtr_dtor(Vec_239370* v, int f); } /* merge_units */
#define std_vector_cFXKeyPtr_dtor mu_func_00239370::std_vector_cFXKeyPtr_dtor /* merge_units */





#if 0 /* merge_units */
void operator_delete(void* p);
#endif /* merge_units */
namespace mu_func_00239370 { extern "C" void operator_delete(void* p); } /* merge_units */
#define operator_delete mu_func_00239370::operator_delete /* merge_units */



}
extern "C" Obj_239370* cNIEventFXTrack_dtor(Obj_239370* o, short flag)
{
    if (o) {
        int i;
        for (i = 0; i < o->count; i++) {
            Elem_239370* e = *std_vector_cFXKeyPtr_opIndex(&o->vec, i);
            AllocGuard g;
            if (e)
                e->vt = cFXKey_vtable;
            cMemMan_Deallocate(0, e, D_004A6FA8, 0x667);
        }
        o->count = 0;
        Vec_239370* v = &o->vec;
        if (v)
            std_vector_cFXKeyPtr_dtor(v, -1);
        if (flag > 0)
            operator_delete(o);
    }
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_cFXKeyPtr_opIndex /* merge_units */
#undef std_vector_cFXKeyPtr_dtor /* merge_units */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_00239370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00239370 */

/* merge_units: begin func_002394A0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cFXKeyPtr_dtor)
static inline void merge_flush_func_002394A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002394A0 */

/* merge_units: begin func_00239590 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int* std_vector_cFXKeyPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00239590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00239590 */

/* merge_units: begin func_002395A0 */
#pragma push /* merge_units */
typedef struct SubObj { char data[0x9C]; } SubObj;
typedef struct Event {
    void* vtable;          /* +0x00 */
    char pad04[0x20 - 4];
    unsigned char flag;    /* +0x20 */
    char pad21[0x78 - 0x21];
    SubObj a;              /* +0x78 */
    SubObj b;              /* +0x114 */
    char pad1B0[0x1D0 - 0x1B0];
} Event; /* 0x1D0-byte stack object */
extern char gGameSystem[];
extern char nMSGGAME_cStopSoundMsg_vtable[]; /* vtable used while tearing down */
extern void cStopSoundMsg_ctor_cSndFxR_cGOBJP(Event* e, void* src, void* arg);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Event* e, const char* name, int enable);
#endif /* merge_units */




extern void* cFileMan_dtor(void* s, short flags);

extern void* cMessage_dtor(void* e, short flags);


/* Builds a temporary event from self+0x10 and arg, dispatches it as gGameSystem, then destroys it. */
void cStopSndFXKey_Execute(char* self, void* arg)
{ extern void QueueMessage_cMessageR_cSystemP_int(Event* e, const char* name, int enable); /* merge_units */
    Event e;
    cStopSoundMsg_ctor_cSndFxR_cGOBJP(&e, self + 0x10, arg);
    e.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&e, gGameSystem, 1);
    e.vtable = nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(&e.b, -1);
    cFileMan_dtor(&e.a, -1);
    cMessage_dtor(&e, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002395A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002395A0 */

/* merge_units: begin func_00239610 */
#pragma push /* merge_units */
#pragma cplusplus on
struct H_239610 { int v; };
struct P_239610 {
    int id;
    char pad04[0xC];
    __int128 mask;
    int w20;
    H_239610 h24;
    char pad28[8];
    int w30, w34, w38;
    char pad3C[0x0C];
    char memberA[0x9C];
    char memberB[0x9C];
    int w180;
    short h184;
    unsigned char b186;
};
struct Track_239610 {
    void* vtable;
    float time;
    int kind;
    int pad0C;
    P_239610 snd;
};
struct Reader_239610 { int version; int size; unsigned int base; char* cur; };
struct Owner_239610 { char pad[0xC]; unsigned int flags; };
extern "C" {
extern void * const D_004DC008[];
#if 0 /* merge_units */
void cStopSndFXKey_Execute();
#endif /* merge_units */
namespace mu_func_00239610 { extern "C" void cStopSndFXKey_Execute(); } /* merge_units */
#define cStopSndFXKey_Execute mu_func_00239610::cStopSndFXKey_Execute /* merge_units */




#if 0 /* merge_units */
extern char** cNIEventFXTrack_mStringTable;
#endif /* merge_units */
#define cNIEventFXTrack_mStringTable (*(char * **)&cNIEventFXTrack_mStringTable) /* merge_units */




void cFileMan_ctor_void(void* m);
#if 0 /* merge_units */
void cSndFx_SetSndFx(void* action, int kind, char* name, Owner_239610* owner, int x);
#endif /* merge_units */
void cSndFx_SetSndFx(void*, int, char*, void*, int); /* merge_units */
namespace mu_func_00239610 { extern "C" void cSndFx_SetSndFx(void* action, int kind, char* name, Owner_239610* owner, int x); } /* merge_units */
#define cSndFx_SetSndFx mu_func_00239610::cSndFx_SetSndFx /* merge_units */




}
static inline float RdF(Reader_239610* r){ float t = *(float*)r->cur; r->cur += 4; return t; }
#pragma push
#pragma opt_propagation off
extern "C" Track_239610* cStopSndFXKey_ctor(Track_239610* self, Reader_239610* r, Owner_239610* o)
{
    P_239610* p;
    int id;
    char* name;
    self->vtable = cFXKey_vtable;
    self->kind = 2;
    self->time = RdF(r);
    self->vtable = (void*)D_004DC008;
    *(int*)((char*)self + 0x34) = -2;
    *(int*)((char*)self + 0x30) = 0;
    p = &self->snd;
    cFileMan_ctor_void(p->memberA);
    cFileMan_ctor_void(p->memberB);
    p->id = -1;
    p->mask = -1;
    p->w20 = 0;
    { H_239610 h; H_239610* hp = &h; h.v = -1; p->h24 = *hp; }
    p->w30 = 0;
    p->w34 = 0;
    p->w38 = 0;
    p->h184 = -1;
    p->w180 = 0;
    p->b186 = 0;
    id = (int)*(float*)r->cur;
    r->cur += 4;
    if ((o->flags & 0xFF0000) >> 16 != cNIEventFXTrack_FirstLevel)
        id += cNIEventFXTrack_LevelOffset;
    name = id < cNIEventFXTrack_mStringCount ? cNIEventFXTrack_mStringTable[id] : 0;
    {
        int k = (int)*(float*)r->cur;
        r->cur += 4;
        cSndFx_SetSndFx(&self->snd, k, name, o, 0);
    }
    return self;
}
#pragma pop
extern "C" void * const D_004DC008[3] = { (void*)0x0, (void*)0x0, (void*)cStopSndFXKey_Execute };
/* merge_units: generate this block's code under its own pragmas */
#undef cStopSndFXKey_Execute /* merge_units */
#undef cNIEventFXTrack_mStringTable /* merge_units */
#undef cSndFx_SetSndFx /* merge_units */
static inline void merge_flush_func_00239610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00239610 */

/* merge_units: begin func_00239780 */
#pragma push /* merge_units */
typedef struct Msg00239780 {
    void* vtable;
    char pad04[0x1C];
    char b20;
    char pad21[0x57];
    char memberA[0x9C];
    char memberB[0xAC];
} Msg00239780;
extern char D_004DAE30[];
extern void cPlaySoundMsg_ctor_cSndFxR(Msg00239780* m, void* preset, void* a);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg00239780* m, void* target, int a);
#endif /* merge_units */




extern void* cFileMan_dtor(void* member, short flags);
extern void* cMessage_dtor(void* m, short flags);

void cSoundFXKey_Execute(char* self, void* a)
{ extern void QueueMessage_cMessageR_cSystemP_int(Msg00239780* m, void* target, int a); /* merge_units */
    Msg00239780 m;
    cPlaySoundMsg_ctor_cSndFxR(&m, self + 0x10, a);
    m.b20 = 1;
    QueueMessage_cMessageR_cSystemP_int(&m, gGameSystem, 1);
    m.vtable = D_004DAE30;
    cFileMan_dtor(m.memberB, -1);
    cFileMan_dtor(m.memberA, -1);
    cMessage_dtor(&m, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00239780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00239780 */

/* merge_units: begin func_002397F0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct H_2397F0 { int v; };
struct P_2397F0 {
    int id;
    char pad04[0xC];
    __int128 mask;
    int w20;
    H_2397F0 h24;
    char pad28[8];
    int w30, w34, w38;
    char pad3C[0x0C];
    char memberA[0x9C];
    char memberB[0x9C];
    int w180;
    short h184;
    unsigned char b186;
};
struct Track_2397F0 {
    void* vtable;
    float time;
    int kind;
    int pad0C;
    P_2397F0 snd;
};
struct Reader_2397F0 { int version; int size; unsigned int base; char* cur; };
struct Owner_2397F0 { char pad[0xC]; unsigned int flags; };
extern "C" {
extern void * const D_004DC018[];
#if 0 /* merge_units */
void cSoundFXKey_Execute();
#endif /* merge_units */
namespace mu_func_002397F0 { extern "C" void cSoundFXKey_Execute(); } /* merge_units */
#define cSoundFXKey_Execute mu_func_002397F0::cSoundFXKey_Execute /* merge_units */




#if 0 /* merge_units */
extern char** cNIEventFXTrack_mStringTable;
#endif /* merge_units */
#define cNIEventFXTrack_mStringTable (*(char * **)&cNIEventFXTrack_mStringTable) /* merge_units */




#if 0 /* merge_units */
void cSndFx_SetSndFx(void* action, int kind, char* name, Owner_2397F0* owner, int x);
#endif /* merge_units */
namespace mu_func_002397F0 { extern "C" void cSndFx_SetSndFx(void* action, int kind, char* name, Owner_2397F0* owner, int x); } /* merge_units */
#define cSndFx_SetSndFx mu_func_002397F0::cSndFx_SetSndFx /* merge_units */




}
static inline float RdF_002397F0(Reader_2397F0* r){ float t = *(float*)r->cur; r->cur += 4; return t; }
#pragma push
#pragma opt_propagation off
extern "C" Track_2397F0* cSoundFXKey_ctor(Track_2397F0* self, Reader_2397F0* r, Owner_2397F0* o)
{
    P_2397F0* p;
    int id;
    char* name;
    self->vtable = cFXKey_vtable;
    self->kind = 2;
    self->time = RdF_002397F0(r);
    self->vtable = (void*)D_004DC018;
    *(int*)((char*)self + 0x34) = -2;
    *(int*)((char*)self + 0x30) = 0;
    p = &self->snd;
    cFileMan_ctor_void(p->memberA);
    cFileMan_ctor_void(p->memberB);
    p->id = -1;
    p->mask = -1;
    p->w20 = 0;
    { H_2397F0 h; H_2397F0* hp = &h; h.v = -1; p->h24 = *hp; }
    p->w30 = 0;
    p->w34 = 0;
    p->w38 = 0;
    p->h184 = -1;
    p->w180 = 0;
    p->b186 = 0;
    id = (int)*(float*)r->cur;
    r->cur += 4;
    if ((o->flags & 0xFF0000) >> 16 != cNIEventFXTrack_FirstLevel)
        id += cNIEventFXTrack_LevelOffset;
    name = id < cNIEventFXTrack_mStringCount ? cNIEventFXTrack_mStringTable[id] : 0;
    {
        int k = (int)*(float*)r->cur;
        r->cur += 4;
        cSndFx_SetSndFx(&self->snd, k, name, o, 0);
    }
    return self;
}
#pragma pop
extern "C" void * const D_004DC018[3] = { (void*)0x0, (void*)0x0, (void*)cSoundFXKey_Execute };
/* merge_units: generate this block's code under its own pragmas */
#undef cSoundFXKey_Execute /* merge_units */
#undef cNIEventFXTrack_mStringTable /* merge_units */
#undef cSndFx_SetSndFx /* merge_units */
static inline void merge_flush_func_002397F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002397F0 */

/* merge_units: begin func_00239960 */
#pragma push /* merge_units */
typedef struct S239960 { char pad[0xC]; float c; float d; float a; float b; } S239960;
extern void Blast_Prepare(int, int, int, int, int, int, float, float, float);
void cBlastFXKey_Execute(S239960* s, int x)
{
    Blast_Prepare(x, (int)s->a, 1, 0, 0, 0, s->b, s->c, s->d);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00239960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00239960 */

/* merge_units: begin func_002399A0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Obj2399A0 { VPAD32(a) VPAD32(b) VPAD4(c) virtual void Enable(int on); };
struct Msg2399A0 { void* vtable; char base[0x20]; int f24; char p28[8]; };
struct Ev2399A0 { char p[8]; int kind; };
extern "C" {
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* m, void* type);
#endif /* merge_units */
namespace mu_func_002399A0 { extern "C" void cMessage_ctor_cMessageNameR(void* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_002399A0::cMessage_ctor_cMessageNameR /* merge_units */

void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
void* cMessage_dtor(void* m, short flags);
}
extern "C" void cFXKey_Execute(Ev2399A0* ev, Obj2399A0* o) {
    switch (ev->kind) {
    case 0: {
        Msg2399A0 m;
        o->Enable(0);
        cMessage_ctor_cMessageNameR(&m, cNINotice_mName);
        m.vtable = D_004DBEB0;
        m.f24 = 1;
        QueueMessage_cMessageR_cSystemP_int(&m, o, 0);
        m.vtable = D_004DBEB0;
        cMessage_dtor(&m, 0);
        break;
    }
    case 3: {
        Msg2399A0 m;
        cMessage_ctor_cMessageNameR(&m, cNINotice_mName);
        m.vtable = D_004DBEB0;
        m.f24 = 0;
        QueueMessage_cMessageR_cSystemP_int(&m, o, 0);
        m.vtable = D_004DBEB0;
        cMessage_dtor(&m, 0);
        break;
    }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
static inline void merge_flush_func_002399A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002399A0 */

/* merge_units: begin func_00239A90 */
#pragma push /* merge_units */
// cNIEventFloatTrack::Update. cHermiteSpline built via default ctor + Init() member (array-ctor do-while in Init) and
// `cHermiteSpline* hp = &FloatSpline; hp->Init(...)` so the this-pointer vreg is created before the arg vregs (fixes t1/t2 coloring).
#pragma cplusplus on

struct Key { float time; float value; float inTan; float outTan; };
struct FloatTrackKeys { int cap; int count; Key* data; int pad; int Count() const { return count; } Key& operator[](unsigned int i) { return data[i]; } };
struct CP { float value; float tangent; CP() {} };
struct cHermiteSpline {
    CP mControlPoints[2];
    void Init(const float& p0, float m0, const float& p1, float m1) { cHermiteSpline* t = this; CP* p = t->mControlPoints; do { p++; } while (p != t->mControlPoints + 2); t->mControlPoints[0].value = p0; t->mControlPoints[0].tangent = m0; t->mControlPoints[1].value = p1; t->mControlPoints[1].tangent = m1; }
    cHermiteSpline() {}
    cHermiteSpline(const float& p0, float m0, const float& p1, float m1)
    {
        cHermiteSpline* t = this; CP* p = t->mControlPoints; do { p++; } while (p != t->mControlPoints + 2);
        t->mControlPoints[0].value = p0;
        t->mControlPoints[0].tangent = m0;
        t->mControlPoints[1].value = p1;
        t->mControlPoints[1].tangent = m1;
    }
    float Evaluate(float t)
    {
        float t2 = t * t;
        float t3 = t2 * t;
        CP* a = &mControlPoints[0];
        CP* b = &mControlPoints[1];
        float h00 = 2.0f * t3 - 3.0f * t2 + 1.0f; float h01 = -2.0f * t3 + 3.0f * t2; float h10 = t3 - 2.0f * t2 + t; float h11 = t3 - t2; return h00 * a->value + h01 * b->value + h10 * a->tangent + h11 * b->tangent;
    }
};
struct cNIEventFloatTrack {
    float mValue;
    FloatTrackKeys mFloatKeys;
    int mFloatORT;
    float mFloatTime;
    unsigned char mPlaying;
    Key& K(int i) { return mFloatKeys[i]; }
    FloatTrackKeys& Keys() { return mFloatKeys; }
};
extern "C" unsigned char cNIEventFloatTrack_Update(cNIEventFloatTrack* self, float timeStep);

unsigned char cNIEventFloatTrack_Update(cNIEventFloatTrack* self, float timeStep)
{
    int floatKey = self->mFloatKeys.Count() - 1;
    float floatScalar;
    float timeSpan;
    int i;
    if (!self->mPlaying || floatKey == 0)
        return 0;
    floatScalar = 0.0f;
    self->mFloatTime += timeStep;
    for (i = 0; i < self->mFloatKeys.Count() - 1; i++) {
        if (self->mFloatTime >= self->mFloatKeys[i].time && self->mFloatTime < self->mFloatKeys[i + 1].time) {
            floatKey = i;
            timeSpan = self->Keys()[i + 1].time - self->Keys()[i].time;
            floatScalar = (self->mFloatTime - self->Keys()[i].time) / timeSpan;
            break;
        }
    }
    if (floatKey == self->mFloatKeys.Count() - 1) {
        if (self->mFloatORT == -1) {
            self->mFloatTime = self->mFloatKeys[floatKey].time;
            self->mValue = self->mFloatKeys[floatKey].value;
            self->mPlaying = 0;
            return 1;
        }
        floatKey = self->mFloatORT;
        self->mFloatTime = self->mFloatKeys[floatKey].time;
        timeSpan = self->mFloatKeys[floatKey + 1].time - self->mFloatKeys[floatKey].time;
        floatScalar = self->mFloatTime / timeSpan;
    }
    cHermiteSpline FloatSpline;
    cHermiteSpline* hp = &FloatSpline;
    hp->Init(self->mFloatKeys[floatKey].value, timeSpan * self->mFloatKeys[floatKey].outTan,
                               self->mFloatKeys[floatKey + 1].value, timeSpan * -self->mFloatKeys[floatKey + 1].inTan);
    self->mValue = FloatSpline.Evaluate(floatScalar);
    return 1;
}
static inline void merge_flush_func_00239A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00239A90 */

/* merge_units: begin func_00239CF0 */
#pragma push /* merge_units */
/* NiEvent float track init: one key {0, f, 0, 0}; value-initialised Key temporaries give the byte-zero loops. */
#pragma cplusplus on
struct Key_239CF0 { float a; float t; float c; float d; };
struct Vec_239CF0 {
    int capacity; int count; Key_239CF0* data;
};
struct Track_239CF0 {
    float cur;
    Vec_239CF0 keys;
    int pad10;
    int w14;
    int w18;
    unsigned char b1C;
};
extern "C" void std_vector_imp_FloatKey_resize(Vec_239CF0* v, unsigned int n, const Key_239CF0& value);
static inline void Assign_239CF0(Vec_239CF0* v, unsigned int n, const Key_239CF0& fill = Key_239CF0()) { std_vector_imp_FloatKey_resize(v, 0, Key_239CF0()); std_vector_imp_FloatKey_resize(v, n, fill); }
extern "C" void cNIEventFloatTrack_Init_float(Track_239CF0* self, float f)
{
    Assign_239CF0(&self->keys, 1);
    self->keys.data[0].a = 0;
    self->keys.data[0].t = f;
    self->keys.data[0].c = 0;
    self->keys.data[0].d = 0;
    self->w14 = -1;
    self->b1C = 0;
    self->cur = f;
    self->w18 = 0;
    {
        Key_239CF0** pd = &self->keys.data;
        if (self->keys.count > 0)
            self->cur = (*pd)[0].t;
    }
}
static inline void merge_flush_func_00239CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00239CF0 */

/* merge_units: begin func_00239DF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma optimize_for_size on
struct Key_239DF0 { float a; float t; float c; float d; };
struct Vec_239DF0 {
    int capacity; int count; Key_239DF0* data;
};
struct Track_239DF0 {
    float cur;
    Vec_239DF0 keys;
    int pad10;
    int w14;
    int w18;
    unsigned char b1C;
};
struct Reader_239DF0 { int version; int size; unsigned int base; char* cur; };
static inline float RdF_239DF0(Reader_239DF0* r) { float t = *(float*)r->cur; r->cur += 4; return t; }
static inline int RdI_239DF0(Reader_239DF0* r) { int t = *(int*)r->cur; r->cur += 4; return t; }
static inline Key_239DF0* Zero_239DF0(void* d0, int n0) { void* dst = d0; int n = n0; Key_239DF0* r;
    asm {
        beqz dst, done
        move r, dst
    loop:
        sb $zero, 0(dst)
        addiu n, n, -1
        addiu dst, dst, 1
        bnez n, loop
    done:
    }
    return r;
}
#if 0 /* merge_units */
extern "C" void std_vector_imp_FloatKey_resize(Vec_239DF0* v, unsigned int n, const Key_239DF0* value);
#endif /* merge_units */
namespace mu_func_00239DF0 { extern "C" void std_vector_imp_FloatKey_resize(Vec_239DF0* v, unsigned int n, const Key_239DF0* value); } /* merge_units */
#define std_vector_imp_FloatKey_resize mu_func_00239DF0::std_vector_imp_FloatKey_resize /* merge_units */



extern "C" void cNIEventFloatTrack_Init_cPopulationR(Track_239DF0* self, Reader_239DF0* r)
{
    Key_239DF0 k1;
    Key_239DF0 k0;
    int n = RdI_239DF0(r);
    int i;
    if (n)
        self->w14 = (int)(RdF_239DF0(r) - 1.0f);
    {
        Key_239DF0* p1 = Zero_239DF0(&k1, 16);
        Key_239DF0* p0 = Zero_239DF0(&k0, 16);
        std_vector_imp_FloatKey_resize(&self->keys, 0, p0);
        std_vector_imp_FloatKey_resize(&self->keys, n, p1);
    }
    i = 0;
#if REGION_KOR
    if (0 < n) {
        Key_239DF0** keys = &self->keys.data;
        asm { nop } /* Korean retail aligns the loop entry to eight bytes. */
        do {
            (*keys)[i].a = RdF_239DF0(r);
            (*keys)[i].t = RdF_239DF0(r);
            (*keys)[i].c = *(float*)r->cur;
            r->cur += 4;
            (*keys)[i].d = *(float*)r->cur;
            r->cur += 4;
        } while (++i < n);
    }
#else
    if (0 < n) do {
        self->keys.data[i].a = RdF_239DF0(r);
        self->keys.data[i].t = RdF_239DF0(r);
        self->keys.data[i].c = *(float*)r->cur;
        r->cur += 4;
        self->keys.data[i].d = *(float*)r->cur;
        r->cur += 4;
    } while (++i < n);
#endif
    self->b1C = 0;
    self->w18 = 0;
    if (self->keys.count > 0)
        self->cur = self->keys.data[0].t;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_imp_FloatKey_resize /* merge_units */
static inline void merge_flush_func_00239DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00239DF0 */

/* merge_units: begin func_00239FA0 */
#pragma push /* merge_units */
#pragma cplusplus on
class Tgt00239FA0 {
public:
    VPAD16(a) VPAD4(b)
    virtual void apply();
    char pad[0x34];
    int value;
};
struct Ev00239FA0 {
    char pad00[0x38];
    int value;
    char pad3C[0xDC - 0x3C];
    unsigned char enabled;
    char padDD[0x140 - 0xDD];
    Tgt00239FA0* target;
};
extern "C" void cNIEventOBJ_Render(Ev00239FA0* self)
{
    if (self->enabled) {
        self->target->value = self->value;
        self->target->apply();
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00239FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00239FA0 */

/* merge_units: begin func_00239FF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    V& operator=(const V& o) { V* d = this; const V* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct Mtx {
    V r0, r1, r2, t;
    Mtx() {}
    Mtx(const Mtx& o) { Mtx* d = this; const Mtx* s = &o; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
};
struct Sub {
    VPAD1(a)
    virtual void SetMtx(Mtx* m);
    VPAD16(b) VPAD2(c)
    virtual void Sync();
    char pad4[0xC];
    Mtx m;
    unsigned char f50;
};
struct Box { V mn, mx; };
struct Obj {
    VPAD32(a)
    virtual Box* GetBox();
    char pad4[0x4C];
    Sub* sub;
};
static inline const Mtx& SubMtx(Sub* o) { if (o->f50) o->Sync(); return o->m; }
// abs.s: no C equivalent
static inline float Fabs(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
static inline void MulM(V* v, Mtx* m) { __asm__ volatile("lqc2 vf8, 0x0(%0); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(v), "r"(m) : "memory"); }

extern "C" int cNIEventOBJ_GetBeamExtents(Obj* o, V* mn, V* mx)
{
    V c;
    V e;
    Box* b = o->GetBox();
    if (!b) return 0;
    *mn = b->mn;
    *mx = b->mx;
    Mtx m = SubMtx(o->sub);
    float ax = Fabs(mx->x - mn->x);
    float ay = Fabs(mx->y - mn->y);
    float az = Fabs(mx->z - mn->z);
    c.w = 1.0f;
    c.x = mn->x + (mx->x - mn->x) / 2.0f;
    c.y = mn->y + (mx->y - mn->y) / 2.0f;
    c.z = mn->z + (mx->z - mn->z) / 2.0f;
    e = c;
    if (!(ax < ay) && !(ax < az)) {
        c.x = mn->x;
        e.x = mx->x;
    } else if (!(ay < ax) && !(ay < az)) {
        c.y = mn->y;
        e.y = mx->y;
    } else {
        c.z = mn->z;
        e.z = mx->z;
    }
    *mn = c;
    *mx = e;
    MulM(mn, &m);
    MulM(mx, &m);
    return 1;
}
static inline void merge_flush_func_00239FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00239FF0 */

/* merge_units: begin func_0023A250 */
#pragma push /* merge_units */
#pragma cplusplus on

class Tgt0023A250 {
public:
    VPAD32(a)
    virtual int run();
};
struct Ev0023A250 {
    char pad00[0x2C];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    char pad2F[0xDC - 0x2F];
    unsigned char enabled;
    char padDD[0x140 - 0xDD];
    Tgt0023A250* target;
};
extern "C" int cNIEventOBJ_GetBBox(Ev0023A250* self)
{
    Tgt0023A250* t;
    return (self->enabled && (t = self->target) != 0 && !(self->b2D == 0) && self->b2C && !self->b2E)
        ? t->run() : 0;
}
static inline void merge_flush_func_0023A250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023A250 */

/* merge_units: begin func_0023A2D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_rotateloops off
#pragma opt_loop_invariants off
/* cNIEventOBJ_ForceMatUpdate (update): updates the event node, then drives the attached
 * object from the owner's matrix: for mode 5 with rows 1 and 2 swapped and
 * the new row 1 negated (Y/Z swap), otherwise through the play or idle
 * matrix slot depending on whether the event is playing; finally pokes every
 * child element of the two attach types. Types as in cNIEventOBJ_SetEndState
 * (NIEvent_23B450.c) and cNIEventLight_ProcessNextFrame. */
#pragma always_inline on
#pragma inline_depth(8)
struct V4_A2D0 { float x, y, z, w; } __attribute__((aligned(16)));
struct M4_A2D0 { V4_A2D0 r[4]; };
class Owner_A2D0 {
public:
    VPAD16(a) VPAD4(b)
    virtual void Sync();
    char p4[0x10 - 4];
    M4_A2D0 mtx;
    unsigned char dirty;
};
class Obj_A2D0 {
public:
    VPAD32(a) VPAD2(b) VPAD1(c)
    virtual void SetMatrix(M4_A2D0* m);
    VPAD4(d) VPAD1(e)
    virtual void SetIdleMatrix(M4_A2D0* m);
    char p4[0x50 - 4];
    void* model;
};
class Elem_A2D0 {
public:
    VPAD32(a) VPAD32(b) VPAD4(c) VPAD2(d)
    virtual void Attach();
    char p4[0x4C - 4];
    int type;
};
struct PtrVec_A2D0 { int cap; int n; Elem_A2D0** data; };
class Ev_A2D0 {
public:
    VPAD1(a)
    char p4[0x50 - 4];
    Owner_A2D0* owner;
    char p54[0x60 - 0x54];
    int mode;
    char p64[0x9C - 0x64];
    PtrVec_A2D0 elems;
    char pA8[0x130 - 0xA8];
    unsigned char playing;
    char p131[0x140 - 0x131];
    Obj_A2D0* obj;
};
extern "C" {
#if 0 /* merge_units */
extern int cNIEventOBJ_mSubclassId;
#endif /* merge_units */
extern char cNIEventOBJ_mSubclassId []; /* merge_units */
#define cNIEventOBJ_mSubclassId (*(int*)&cNIEventOBJ_mSubclassId) /* merge_units */



#if 0 /* merge_units */
extern int cNIEventLight_mSubclassId;
#endif /* merge_units */
extern char cNIEventLight_mSubclassId []; /* merge_units */
#define cNIEventLight_mSubclassId (*(int*)&cNIEventLight_mSubclassId) /* merge_units */



#if 0 /* merge_units */
void cNIEventBase_ForceMatUpdate(Ev_A2D0* self);
#endif /* merge_units */
class Obj0023DDA0; /* merge_units */
namespace mu_func_0023A2D0 { extern "C" void cNIEventBase_ForceMatUpdate(Ev_A2D0* self); } /* merge_units */
#define cNIEventBase_ForceMatUpdate mu_func_0023A2D0::cNIEventBase_ForceMatUpdate /* merge_units */


#if 0 /* merge_units */
Elem_A2D0** std_vector_cNIEventBasePtr_opIndex(PtrVec_A2D0* v, int i);
#endif /* merge_units */
int* std_vector_cNIEventBasePtr_opIndex(PtrVec* v, int i); /* merge_units */
namespace mu_func_0023A2D0 { extern "C" Elem_A2D0** std_vector_cNIEventBasePtr_opIndex(PtrVec_A2D0* v, int i); } /* merge_units */
#define std_vector_cNIEventBasePtr_opIndex mu_func_0023A2D0::std_vector_cNIEventBasePtr_opIndex /* merge_units */




void cMatrix_SetXAxis(M4_A2D0* m, V4_A2D0* v);
void cMatrix_SetYAxis(M4_A2D0* m, V4_A2D0* v);
void cMatrix_SetZAxis(M4_A2D0* m, V4_A2D0* v);
void cNIEventOBJ_ForceMatUpdate(Ev_A2D0* self);
}
static inline void GQR(void* dd, void* ss) { void* s = ss; void* d = dd; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void VCopy(V4_A2D0* d, const V4_A2D0* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline Elem_A2D0* At(PtrVec_A2D0* v, int i) { return *std_vector_cNIEventBasePtr_opIndex(v, i); }
static inline bool Is(int k, Elem_A2D0* e) { return e->type == k; }
static inline Owner_A2D0* SyncedOwner_0023A2D0(Ev_A2D0* self) { Owner_A2D0* o = self->owner; if (o->dirty) o->Sync(); return o; }

extern "C" void cNIEventOBJ_ForceMatUpdate(Ev_A2D0* self)
{
    int i;
    cNIEventBase_ForceMatUpdate(self);
    if (self->obj && self->obj->model) {
        if (self->mode != 5) {
            if (self->playing) {
                Owner_A2D0* o = SyncedOwner_0023A2D0(self);
                self->obj->SetMatrix(&o->mtx);
            } else {
                Owner_A2D0* o = SyncedOwner_0023A2D0(self);
                self->obj->SetIdleMatrix(&o->mtx);
            }
        } else {
            Owner_A2D0* o = SyncedOwner_0023A2D0(self);
            M4_A2D0 m;
            V4_A2D0 r0;
            V4_A2D0 r1;
            V4_A2D0 r2;
            GQR(&m, &o->mtx);
            VCopy(&r0, &m.r[0]);
            VCopy(&r1, &m.r[1]);
            VCopy(&r2, &m.r[2]);
            r2.x = -r2.x;
            r2.y = -r2.y;
            r2.z = -r2.z;
            cMatrix_SetXAxis(&m, &r0);
            cMatrix_SetYAxis(&m, &r2);
            cMatrix_SetZAxis(&m, &r1);
            self->obj->SetMatrix(&m);
        }
    }
    for (i = 0; i < self->elems.n; i++) {
        if (Is(cNIEventOBJ_mSubclassId, At(&self->elems, i)))
            self->elems.data[i]->Attach();
        else if (Is(cNIEventLight_mSubclassId, At(&self->elems, i)))
            self->elems.data[i]->Attach();
    }
}
#undef cNIEventOBJ_mSubclassId /* merge_units */
#undef cNIEventLight_mSubclassId /* merge_units */
#undef cNIEventBase_ForceMatUpdate /* merge_units */
#undef std_vector_cNIEventBasePtr_opIndex /* merge_units */
static inline void merge_flush_func_0023A2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023A2D0 */

/* merge_units: begin func_0023A550 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int* std_vector_cNIEventBasePtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_0023A550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023A550 */

/* merge_units: begin func_0023A560 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Event virtual 10: call slot 66 while inactive. */
DEFINE_NIEVENT_V10(cNIEventOBJ_NextFrame)
static inline void merge_flush_func_0023A560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023A560 */

/* merge_units: begin func_0023A5A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

/*
 * cNIEventOBJ::ProcessNextFrame (NIEvent.cc), transcribed from the prototype
 * (ProcessNextFrame__11cNIEventOBJFf) + retail-only cHuman::BulletBlood call.
 * DRAFT: the prototype's line-segment/box test is a hand-written VU0 asm
 * routine with internal branches (prototype 0x2469dc..0x246f88); here it is a
 * plain C stand-in, so the middle of the function does not match.
 */

struct V_0023A5A0 {
    float x, y, z, w;
    V_0023A5A0() {}
    V_0023A5A0& operator=(const V_0023A5A0& o) { const V_0023A5A0* s = &o; V_0023A5A0* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); return *this; }
    V_0023A5A0(const V_0023A5A0& o) { const V_0023A5A0* s = &o; V_0023A5A0* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
} __attribute__((aligned(16)));

struct M { float m[4][4]; } __attribute__((aligned(16)));

struct cLineSegment {
    V_0023A5A0 endPoints[2];
    cLineSegment() {}
};

struct cBox { V_0023A5A0 min; V_0023A5A0 max; };

struct XNode {
    VPAD16(a) VPAD4(b) virtual void Update();
    char pad04[0xC];
    M mat;                  /* +0x10 */
    unsigned char dirty;    /* +0x50 */
};

struct cHuman {
    VPAD16(a) VPAD16(b) virtual cBox* GetBox();   /* +0x88 */
    char pad04[0x4C];
    XNode* xform;           /* +0x50 */
};

struct cCtrl {
    VPAD16(a) VPAD2(b) VPAD1(e) virtual int IsActive();      /* +0x54 */
    VPAD8(c) VPAD4(d) virtual unsigned char State(); /* +0x88 */
    char pad04[0x2C];
    cHuman* human;          /* +0x30 */
};

struct cPlayerObj {
    char pad00[0x58];
    cCtrl* ctrl;            /* +0x58 */
};

struct cEvBase {
    VPAD32(a) VPAD32(b) VPAD2(c) virtual void Step(float t);  /* +0x110 */
    char pad04[0x48];
    void* kind;             /* +0x4C */
};

struct cEvVec { int pad; int count; cEvBase** data; };

struct cObjX {
    VPAD16(a) virtual void Activate();  /* +0x48 */
};

struct cNIEventOBJ_0023A5A0 {
    VPAD32(a) VPAD32(b) VPAD8(c) VPAD2(d) VPAD1(e) virtual void Advance(float t);  /* +0x134 */
    char pad04[0x28];
    unsigned char mEnabled;       /* +0x2C */
    unsigned char mActiveFlag;    /* +0x2D */
    unsigned char mStreamingFlag; /* +0x2E */
    char pad2F[0x31];
    int type;                     /* +0x60 */
    char pad64[0x38];
    cEvVec events;                /* +0x9C */
    char padA8[0x34];
    unsigned char bDC;            /* +0xDC */
    char padDD[0x53];
    unsigned char playing;        /* +0x130 */
    char pad131[3];
    float speed;                  /* +0x134 */
    char pad138[8];
    cObjX* mObject;               /* +0x140 */
};

struct Msg {
    void* vtable;
    void* type;
    char pad08[0x18];
    unsigned char kind;           /* +0x20 */
    char pad21[3];
    void* who;                    /* +0x24 */
};

struct HitInfo { char pad[0x4C]; float range; };

extern "C" {
extern char cBeamMsg_m_Name[];
extern char cNetMsg_vtable[];
extern char cBeamMsg_vtable[];
#if 0 /* merge_units */
extern void* cNIEventOBJ_mSubclassId;
#endif /* merge_units */
#define cNIEventOBJ_mSubclassId (*(void **)&cNIEventOBJ_mSubclassId) /* merge_units */




#if 0 /* merge_units */
extern void* cNIEventLight_mSubclassId;
#endif /* merge_units */
#define cNIEventLight_mSubclassId (*(void **)&cNIEventLight_mSubclassId) /* merge_units */




extern float D_0048AE20;
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* m, void* name);
#endif /* merge_units */
namespace mu_func_0023A5A0 { extern "C" void cMessage_ctor_cMessageNameR(void* m, void* name); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0023A5A0::cMessage_ctor_cMessageNameR /* merge_units */

void QueueMessage_cMessageR_cSystemP_int(void* m, void* to, int f);
void* cMessage_dtor(void* m, short f);

void cGOBJ_NextFrame(void* g, float t);
#if 0 /* merge_units */
int cNIEventOBJ_GetBeamExtents(cNIEventOBJ_0023A5A0* self, V_0023A5A0* a, V_0023A5A0* b);
#endif /* merge_units */
namespace mu_func_0023A5A0 { extern "C" int cNIEventOBJ_GetBeamExtents(cNIEventOBJ_0023A5A0* self, V_0023A5A0* a, V_0023A5A0* b); } /* merge_units */
#define cNIEventOBJ_GetBeamExtents mu_func_0023A5A0::cNIEventOBJ_GetBeamExtents /* merge_units */




cPlayerObj* cNetObj_GetPlayer(int i);
void cMatrix_Copy_InvertRotTrans(M* out, M* in);
int cHuman_BulletBlood(cHuman* h, V_0023A5A0* pos, V_0023A5A0* dir, int a, HitInfo* hit);
#if 0 /* merge_units */
cEvBase** std_vector_cNIEventBasePtr_opIndex(cEvVec* v, int i);
#endif /* merge_units */
namespace mu_func_0023A5A0 { extern "C" cEvBase** std_vector_cNIEventBasePtr_opIndex(cEvVec* v, int i); } /* merge_units */
#define std_vector_cNIEventBasePtr_opIndex mu_func_0023A5A0::std_vector_cNIEventBasePtr_opIndex /* merge_units */





}

static inline bool Enabled(cNIEventOBJ_0023A5A0* o) { bool a = false; if (o->mActiveFlag && o->mEnabled) a = true; return a; }
static inline bool Streaming(cNIEventOBJ_0023A5A0* o) { bool b = o->mStreamingFlag; return b; }
static inline bool NotStreaming(cNIEventOBJ_0023A5A0* o) { return Streaming(o) ^ 1; }
static inline bool IsActive(cNIEventOBJ_0023A5A0* o) { bool r = false; if (Enabled(o) && NotStreaming(o)) r = true; return r; }

struct cDoneMsg : Msg {
    cDoneMsg(void* w) { Msg* m = this; cMessage_ctor_cMessageNameR(m, cNINotice_mName); m->vtable = D_004DBEB0; m->who = w; }
    void Done() { vtable = D_004DBEB0; cMessage_dtor(this, 0); }
};
struct cHitMsg : Msg {
    cHitMsg(void* w) { Msg* m = this; cMessage_ctor_cMessageNameR(m, cBeamMsg_m_Name); m->vtable = cNetMsg_vtable; m->vtable = cBeamMsg_vtable; m->who = w; }
    void Done() { vtable = cNetMsg_vtable; cMessage_dtor(this, 0); }
};
static inline void Queue(const Msg& m, void* to) { QueueMessage_cMessageR_cSystemP_int((void*)&m, to, 0); }
static inline unsigned char HitKind() { unsigned char x; if (cDME_m_bIsMultiplayer) x = cDME_m_bIsHost; else x = 1; return x ? 1 : 2; }

static inline void Apply(V_0023A5A0* o, M* m, V_0023A5A0* v) { __asm__ volatile("lqc2 $vf8, 0x0(%2); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; sqc2 $vf12, 0x0(%0)" : : "r"(o), "r"(m), "r"(v) : "memory"); }
static inline void SubV(V_0023A5A0* d, const V_0023A5A0* a, const V_0023A5A0* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory"); }
static inline V_0023A5A0 Sub(const V_0023A5A0& a, const V_0023A5A0& b) { V_0023A5A0 r; SubV(&r, &a, &b); return r; }

static inline bool Intersects(const cLineSegment& l, const cBox& box)
{
    unsigned int d;
    unsigned int e;
    unsigned int f;
    unsigned int a;
    unsigned int b;
    unsigned int c;
    int hit;
    bool res;
    unsigned int c0;
    unsigned int c1;
    unsigned int t;
    int done;
    unsigned int diff;
    unsigned int sign;
    __asm__ volatile(".set noreorder; daddu %1, $0, $0; daddu %2, $0, $0; lqc2 $vf3, 0x0(%3); lqc2 $vf4, 0x0(%4); lqc2 $vf1, 0x0(%5); addi %0, $0, 0x1; .set reorder" : "=r"(done), "=r"(c0), "=r"(c1) : "r"(&l.endPoints[0]), "r"(&l.endPoints[1]), "r"(&box.min));
    __asm__ volatile(".set noreorder; vsub.xyz $vf6, $vf3, $vf1; vnop; vnop; vnop; vnop; vnop; cfc2.ni %0, $vi17; andi %0, %0, 0xE0; vsub.xyz $vf8, $vf4, $vf1; vnop; vnop; vnop; vnop; vnop; cfc2.ni %1, $vi17; andi %1, %1, 0xE0; and %2, %0, %1; bnel %2, $0, 1f; addi %3, $0, 0x0; lqc2 $vf2, 0x0(%5); vsub.xyz $vf7, $vf2, $vf3; vnop; vnop; vnop; vnop; vnop; cfc2.ni %2, $vi17; srl %0, %0, 4; andi %2, %2, 0xE0; or %0, %0, %2; vsub.xyz $vf9, $vf2, $vf4; vnop; vnop; vnop; vnop; vnop; cfc2.ni %2, $vi17; srl %1, %1, 4; andi %2, %2, 0xE0; addi %3, $0, 0x0; or %1, %1, %2; and %2, %0, %1; bnel %2, $0, 1f; nop; or %2, %0, %1; beql %2, $0, 1f; addi %3, $0, 0x1; addi %4, $0, 0x0; 1: andi %4, %4, 0xFF; .set reorder" : "=r"(c0), "=r"(c1), "=r"(t), "=r"(res), "=r"(done) : "r"(&box.max), "4"(done), "0"(c0), "1"(c1));
    if (done) return res;
    diff = c0 ^ c1;
    __asm__ volatile(".set noreorder; vsub.xyzw $vf5, $vf4, $vf3; vnop; vnop; vnop; vnop; vnop; cfc2.ni %0, $vi17; vsub.xyz $vf6, $vf0, $vf6; .set reorder" : "=r"(sign));
    if (!(done = sign & 8) && (done = diff & 0x88)) {
        __asm__ volatile("vdiv $Q, $vf0w, $vf5x; vmulx.xyzw $vf8, $vf5, $vf6x; vmulx.xyzw $vf9, $vf5, $vf7x");
        if (done = diff & 8) {
        __asm__ volatile(".set noreorder; vmulaw.xyzw $ACC, $vf3, $vf0w; vwaitq; vmaddq.xyzw $vf8, $vf8, $Q; qmfc2.ni %0, $vf1; qmfc2.ni %1, $vf2; addi %3, $0, 0x0; qmfc2.ni %2, $vf8; prot3w %0, %0; prot3w %2, %2; prot3w %1, %1; mtc1 %2, $f0; mtc1 %0, $f1; c.le.s $f1, $f0; mtc1 %1, $f1; bc1fl 1f; nop; c.le.s $f0, $f1; nop; bc1fl 1f; nop; prot3w %0, %0; prot3w %2, %2; mtc1 %0, $f1; prot3w %1, %1; mtc1 %2, $f0; c.le.s $f1, $f0; mtc1 %1, $f1; bc1fl 1f; nop; c.le.s $f0, $f1; nop; bc1fl 1f; nop; addi %3, $0, 0x1; nop; 1: andi %3, %3, 0xFF; .set reorder" : "=r"(c0), "=r"(c1), "=r"(t), "=r"(done));
        if (done) return true;
        }
        if (done = diff & 0x80) {
        __asm__ volatile(".set noreorder; vmulaw.xyzw $ACC, $vf3, $vf0w; vwaitq; vmaddq.xyzw $vf9, $vf9, $Q; qmfc2.ni %0, $vf1; qmfc2.ni %1, $vf2; addi %3, $0, 0x0; qmfc2.ni %2, $vf9; prot3w %0, %0; prot3w %2, %2; prot3w %1, %1; mtc1 %2, $f0; mtc1 %0, $f1; c.le.s $f1, $f0; mtc1 %1, $f1; bc1fl 1f; nop; c.le.s $f0, $f1; nop; bc1fl 1f; nop; prot3w %0, %0; prot3w %2, %2; mtc1 %0, $f1; prot3w %1, %1; mtc1 %2, $f0; c.le.s $f1, $f0; mtc1 %1, $f1; bc1fl 1f; nop; c.le.s $f0, $f1; nop; bc1fl 1f; nop; addi %3, $0, 0x1; nop; 1: andi %3, %3, 0xFF; .set reorder" : "=r"(c0), "=r"(c1), "=r"(t), "=r"(done));
        if (done) return true;
        }
    }
    if (!(done = sign & 4) && (done = diff & 0x44)) {
        __asm__ volatile("vdiv $Q, $vf0w, $vf5y; vmuly.xyzw $vf8, $vf5, $vf6y; vmuly.xyzw $vf9, $vf5, $vf7y");
        if (done = diff & 4) {
        __asm__ volatile(".set noreorder; vmulaw.xyzw $ACC, $vf3, $vf0w; vwaitq; vmaddq.xyzw $vf8, $vf8, $Q; qmfc2.ni %0, $vf1; qmfc2.ni %1, $vf2; addi %3, $0, 0x0; qmfc2.ni %2, $vf8; prot3w %0, %0; prot3w %2, %2; prot3w %1, %1; prot3w %0, %0; prot3w %2, %2; prot3w %1, %1; mtc1 %2, $f0; mtc1 %0, $f1; c.le.s $f1, $f0; mtc1 %1, $f1; bc1fl 1f; nop; c.le.s $f0, $f1; nop; bc1fl 1f; nop; prot3w %0, %0; prot3w %2, %2; mtc1 %0, $f1; prot3w %1, %1; mtc1 %2, $f0; c.le.s $f1, $f0; mtc1 %1, $f1; bc1fl 1f; nop; c.le.s $f0, $f1; nop; bc1fl 1f; nop; addi %3, $0, 0x1; nop; 1: andi %3, %3, 0xFF; .set reorder" : "=r"(c0), "=r"(c1), "=r"(t), "=r"(done));
        if (done) return true;
        }
        if (done = diff & 0x40) {
        __asm__ volatile(".set noreorder; vmulaw.xyzw $ACC, $vf3, $vf0w; vwaitq; vmaddq.xyzw $vf9, $vf9, $Q; qmfc2.ni %0, $vf1; qmfc2.ni %1, $vf2; addi %3, $0, 0x0; qmfc2.ni %2, $vf9; prot3w %0, %0; prot3w %2, %2; prot3w %1, %1; prot3w %0, %0; prot3w %2, %2; prot3w %1, %1; mtc1 %2, $f0; mtc1 %0, $f1; c.le.s $f1, $f0; mtc1 %1, $f1; bc1fl 1f; nop; c.le.s $f0, $f1; nop; bc1fl 1f; nop; prot3w %0, %0; prot3w %2, %2; mtc1 %0, $f1; prot3w %1, %1; mtc1 %2, $f0; c.le.s $f1, $f0; mtc1 %1, $f1; bc1fl 1f; nop; c.le.s $f0, $f1; nop; bc1fl 1f; nop; addi %3, $0, 0x1;  1: andi %3, %3, 0xFF; .set reorder" : "=r"(c0), "=r"(c1), "=r"(t), "=r"(done));
        if (done) return true;
        }
    }
    if (!(sign & 2) && (diff & 0x22)) {
        __asm__ volatile("vdiv $Q, $vf0w, $vf5z; vmulz.xyzw $vf8, $vf5, $vf6z; vmulz.xyzw $vf9, $vf5, $vf7z");
        if (diff & 2) {
        __asm__ volatile(".set noreorder; vmulaw.xyzw $ACC, $vf3, $vf0w; vwaitq; vmaddq.xyzw $vf8, $vf8, $Q; qmfc2.ni %0, $vf1; qmfc2.ni %1, $vf2; addi %3, $0, 0x0; qmfc2.ni %2, $vf8; mtc1 %0, $f1; mtc1 %2, $f0; c.le.s $f1, $f0; mtc1 %1, $f1; bc1fl 1f; nop; c.le.s $f0, $f1; nop; bc1fl 1f; nop; prot3w %0, %0; prot3w %2, %2; mtc1 %0, $f1; prot3w %1, %1; mtc1 %2, $f0; c.le.s $f1, $f0; mtc1 %1, $f1; bc1fl 1f; nop; c.le.s $f0, $f1; nop; bc1fl 1f; nop; addi %3, $0, 0x1; nop; 1: andi %3, %3, 0xFF; .set reorder" : "=r"(a), "=r"(b), "=r"(c), "=r"(hit));
        if (hit) return true;
        }
        if (diff & 0x20) {
        __asm__ volatile(".set noreorder; vmulaw.xyzw $ACC, $vf3, $vf0w; vwaitq; vmaddq.xyzw $vf9, $vf9, $Q; qmfc2.ni %0, $vf1; qmfc2.ni %1, $vf2; addi %3, $0, 0x0; qmfc2.ni %2, $vf9; mtc1 %0, $f1; mtc1 %2, $f0; c.le.s $f1, $f0; mtc1 %1, $f1; bc1fl 1f; nop; c.le.s $f0, $f1; nop; bc1fl 1f; nop; prot3w %0, %0; prot3w %2, %2; mtc1 %0, $f1; prot3w %1, %1; mtc1 %2, $f0; c.le.s $f1, $f0; mtc1 %1, $f1; bc1fl 1f; nop; c.le.s $f0, $f1; nop; bc1fl 1f; nop; addi %3, $0, 0x1;  1: andi %3, %3, 0xFF; .set reorder" : "=r"(d), "=r"(e), "=r"(f), "=r"(hit));
        if (hit) return true;
        }
    }
    return false;
}
static inline void Play(cNIEventOBJ_0023A5A0* self, float timeStep)
{
    unsigned char was = self->playing;
    float a = timeStep * self->speed;
    self->Advance(was ? a : 0.0f);
    if (was && !self->playing) {
        cDoneMsg msg(0);
        Queue(msg, self);
        msg.Done();
    }
}

extern "C" void cNIEventOBJ_ProcessNextFrame(cNIEventOBJ_0023A5A0* self, float timeStep)
{
    if (self->bDC && self->mObject)
        self->mObject->Activate();

    if (self->playing || (self->type == 3 && self->bDC && IsActive(self))) {
        Play(self, timeStep);
    }

    cGOBJ_NextFrame(self, timeStep);

    if (IsActive(self) && self->type == 6) {
        V_0023A5A0 point1;
        V_0023A5A0 point2;
        if (cNIEventOBJ_GetBeamExtents(self, &point1, &point2)) {
            cLineSegment line;
            line.endPoints[0] = point1;
            line.endPoints[1] = point2;
            for (int i = 0; i < 4; i++) {
                cPlayerObj* player = cNetObj_GetPlayer(i);
                if (!player || !player->ctrl || !player->ctrl->IsActive() || player->ctrl->State() == 4)
                    continue;
                cHuman* human = player->ctrl->human;
                XNode* n = human->xform;
                if (n->dirty) n->Update();
                M invmat;
                cMatrix_Copy_InvertRotTrans(&invmat, &n->mat);
                cBox* box = human->GetBox();
                cLineSegment invLine;
                invLine.endPoints[0] = line.endPoints[0];
                invLine.endPoints[1] = line.endPoints[1];
                Apply(&invLine.endPoints[0], &invmat, &invLine.endPoints[0]);
                Apply(&invLine.endPoints[1], &invmat, &invLine.endPoints[1]);
                if (Intersects(invLine, *box)) {
                    V_0023A5A0 dir = Sub(point2, point1);
                    HitInfo hit;
                    hit.range = D_0048AE20;
                    if (cHuman_BulletBlood(human, &point1, &dir, 0, &hit)) {
                        cHitMsg msg(human); msg.kind = HitKind(); Queue(msg, self); msg.Done();

                    }
                }
            }
        }
    }

    for (int i = 0; i < self->events.count; i++) {
        void* g; void* h;
        if ((*std_vector_cNIEventBasePtr_opIndex(&self->events, i))->kind == (h = cNIEventOBJ_mSubclassId))
            self->events.data[i]->Step(timeStep);
        else if ((*std_vector_cNIEventBasePtr_opIndex(&self->events, i))->kind == (g = cNIEventLight_mSubclassId))
            self->events.data[i]->Step(timeStep);
    }
}
#undef cNIEventOBJ_mSubclassId /* merge_units */
#undef cNIEventLight_mSubclassId /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNIEventOBJ_GetBeamExtents /* merge_units */
#undef std_vector_cNIEventBasePtr_opIndex /* merge_units */
static inline void merge_flush_func_0023A5A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023A5A0 */

/* merge_units: begin func_0023B0B0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#define operator_delete operator_delete__mu_func_0023B0B0 /* merge_units */
#include "vtable2_base_dtor.h"
#undef operator_delete /* merge_units */
#define operator_delete(a0) ((void)operator_delete((a0))) /* merge_units */
#pragma pop

#pragma cplusplus on

DEFINE_VTABLE2_BASE_DTOR(cBeamMsg_dtor, cBeamMsg_vtable, cNetMsg_vtable, cMessage_dtor)
#undef operator_delete /* merge_units */
static inline void merge_flush_func_0023B0B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023B0B0 */

/* merge_units: begin func_0023B120 */
#pragma push /* merge_units */
#define cNIEventOBJ_mSubclassId (*(int*)&cNIEventOBJ_mSubclassId) /* merge_units */
#pragma cplusplus on
struct Child_23B120 { char pad[0x4C]; int kind; };
class Node_23B120 {
public:
    VPAD32(a) VPAD32(b) VPAD4(c) VPAD2(d)
    virtual void slot70();
    char pad04[0x98];
    PtrVec children;
};
extern "C" {
int* std_vector_cNIEventBasePtr_opIndex(PtrVec* v, int i);
void cNIEventOBJ_UpdateChildren(Node_23B120* self);
}
/* Calls virtual slot 70, then recurses into every child whose kind (+0x4C) is NIEventOBJ (cNIEventOBJ_mSubclassId). */
#pragma push
#pragma opt_strength_reduction off
extern "C" void cNIEventOBJ_UpdateChildren(Node_23B120* self)
{
    int i;
    self->slot70();
#if REGION_KOR
    i = 0;
    if (0 < self->children.count) {
        int** pp = &self->children.data;
        do {
            Child_23B120* c = (Child_23B120*)*std_vector_cNIEventBasePtr_opIndex(&self->children, i);
            if (c->kind == cNIEventOBJ_mSubclassId)
                cNIEventOBJ_UpdateChildren((Node_23B120*)(*pp)[i]);
            i++;
        } while (i < self->children.count);
    }
#else
    for (i = 0; i < self->children.count; i++) {
        Child_23B120* c = (Child_23B120*)*std_vector_cNIEventBasePtr_opIndex(&self->children, i);
        if (c->kind == cNIEventOBJ_mSubclassId)
            cNIEventOBJ_UpdateChildren((Node_23B120*)self->children.data[i]);
    }
#endif
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cNIEventOBJ_mSubclassId /* merge_units */
static inline void merge_flush_func_0023B120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023B120 */

/* merge_units: begin func_0023B1C0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cNIEventOBJ_UpdateAll: advance the event object's tracks; when anything moved, rebuild its rotation matrix and apply */
struct V4_23B4C0 { float x, y, z, w;
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
struct M4_23B4C0 { V4_23B4C0 r[4];
    M4_23B4C0() {}
};
static inline float Rad_23B4C0(float d) { return d * 0.017453292f; }
static inline __int128 LoadQ_23B4C0(const V4_23B4C0* s) { __int128 t; asm { .set noreorder; lq t, 0x0(s); .set reorder } return t; }
/* quad copies (lq/sq); volatile like retail: it also keeps MW's branchy bool materialisation of rot */
static inline void StoreAll_23B4C0(M4_23B4C0* d, const M4_23B4C0* s, __int128 t, V4_23B4C0* pd) { __int128 qa; __int128 qb; asm volatile { .set noreorder; sq t, 0x0(pd); lq qa, 0x0(s); .set reorder; lq qb, 0x10(s); sq qa, 0x0(d); lq qa, 0x20(s); sq qb, 0x10(d); lq qb, 0x30(s); sq qa, 0x20(d); sq qb, 0x30(d) } }
struct K64_23B4C0 { float t; char pad[0x3C]; };
struct K8_23B4C0 { float t; int v; };
struct K16_23B4C0 { float t; char pad[0xC]; };
struct Rot_23B4C0 { float val; int cap; int n; K16_23B4C0* data; int pad10; int state; float t; unsigned char flag; char pad1D[3]; };
extern "C" {
#if 0 /* merge_units */
float cVector_X_void(V4_23B4C0* v);
#endif /* merge_units */
float cVector_X_void(void*); /* merge_units */
namespace mu_func_0023B1C0 { extern "C" float cVector_X_void(V4_23B4C0* v); } /* merge_units */
#define cVector_X_void mu_func_0023B1C0::cVector_X_void /* merge_units */



#if 0 /* merge_units */
float cVector_Y_void(V4_23B4C0* v);
#endif /* merge_units */
float cVector_Y_void(void*); /* merge_units */
namespace mu_func_0023B1C0 { extern "C" float cVector_Y_void(V4_23B4C0* v); } /* merge_units */
#define cVector_Y_void mu_func_0023B1C0::cVector_Y_void /* merge_units */



#if 0 /* merge_units */
float cVector_Z_void(V4_23B4C0* v);
#endif /* merge_units */
float cVector_Z_void(void*); /* merge_units */
namespace mu_func_0023B1C0 { extern "C" float cVector_Z_void(V4_23B4C0* v); } /* merge_units */
#define cVector_Z_void mu_func_0023B1C0::cVector_Z_void /* merge_units */



#if 0 /* merge_units */
void cMatrix_SetWithAxisAngle(M4_23B4C0* m, float x, float y, float z, float a);
#endif /* merge_units */
void cMatrix_SetWithAxisAngle(void*, float, float, float, float); /* merge_units */
namespace mu_func_0023B1C0 { extern "C" void cMatrix_SetWithAxisAngle(M4_23B4C0* m, float x, float y, float z, float a); } /* merge_units */
#define cMatrix_SetWithAxisAngle mu_func_0023B1C0::cMatrix_SetWithAxisAngle /* merge_units */



#if 0 /* merge_units */
void cMatrix_ctor_void(M4_23B4C0* m);
#endif /* merge_units */
void cMatrix_ctor_void(void*); /* merge_units */
namespace mu_func_0023B1C0 { extern "C" void cMatrix_ctor_void(M4_23B4C0* m); } /* merge_units */
#define cMatrix_ctor_void mu_func_0023B1C0::cMatrix_ctor_void /* merge_units */



void cMatrix_Rotate(M4_23B4C0* a, M4_23B4C0* b);
#if 0 /* merge_units */
void cNIEventFXTrack_Update(void* l, float dt);
#endif /* merge_units */
namespace mu_func_0023B1C0 { extern "C" void cNIEventFXTrack_Update(void* l, float dt); } /* merge_units */
#define cNIEventFXTrack_Update mu_func_0023B1C0::cNIEventFXTrack_Update /* merge_units */




#if 0 /* merge_units */
bool cNIEventFloatTrack_Update(Rot_23B4C0* p, float dt);
#endif /* merge_units */
namespace mu_func_0023B1C0 { extern "C" bool cNIEventFloatTrack_Update(Rot_23B4C0* p, float dt); } /* merge_units */
#define cNIEventFloatTrack_Update mu_func_0023B1C0::cNIEventFloatTrack_Update /* merge_units */



}
static inline void MakeRot_23B4C0(M4_23B4C0* m, const V4_23B4C0& a, float ang) { cMatrix_SetWithAxisAngle(m, a.x, a.y, a.z, ang); }
class Elem_23B4C0 {
public:
    VPAD32(a) VPAD32(b) VPAD4(c) VPAD4(d)
    virtual void Reset();
};
class Self_23B4C0 {
public:
    VPAD32(a) VPAD32(b) VPAD4(c) VPAD2(d)
    virtual void Apply();
    VPAD2(e)
    virtual bool Step(float dt);
    virtual bool Step2(float dt);
    char pad4[0x60 - 0x4];
    int mode;
    char pad64[0x9C - 0x64];
    int acap; int an; Elem_23B4C0** adata;
    char padA8[0xB0 - 0xA8];
    int n1; K64_23B4C0* d1;
    char padB8[0xC0 - 0xB8];
    float t1;
    char padC4[0xC8 - 0xC4];
    int n2; K8_23B4C0* d2;
    char padD0[0xD8 - 0xD0];
    float t2;
    char padDC[0xE0 - 0xDC];
    V4_23B4C0 pos;
    M4_23B4C0 mtx;
    unsigned char b130;
    char pad131[0x144 - 0x131];
    Rot_23B4C0 rx;
    Rot_23B4C0 ry;
    Rot_23B4C0 rz;
    char list[4];
};

static inline unsigned char Rot3(Self_23B4C0* self, float dt) { unsigned char r1 = cNIEventFloatTrack_Update(&self->rx, dt); unsigned char r2 = cNIEventFloatTrack_Update(&self->ry, dt); unsigned char r3 = cNIEventFloatTrack_Update(&self->rz, dt); return r1 || r2 || r3; }
static inline unsigned char Moved(Self_23B4C0* self, float dt) { if (self->mode == 3) return 1; return Rot3(self, dt); }

extern "C" void cNIEventOBJ_UpdateAll(Self_23B4C0* self, float dt)
{
    unsigned char a = self->Step(dt);
    unsigned char rot = Moved(self, dt);
    unsigned char b = self->Step2(dt);
    cNIEventFXTrack_Update(self->list, dt);
    if (a || rot || b) {
        if (self->mode != 3) {
            M4_23B4C0 m0;
            V4_23B4C0 ax1;
            V4_23B4C0 ax2;
            V4_23B4C0 ax3;
            M4_23B4C0 m1;
            M4_23B4C0 m2;
            float ang;
            ang = Rad_23B4C0(self->rx.val);
            ax1.Set(1.0f, 0.0f, 0.0f, 0.0f);
            cMatrix_SetWithAxisAngle(&m0, cVector_X_void(&ax1), cVector_Y_void(&ax1), cVector_Z_void(&ax1), ang);
            float ang2 = Rad_23B4C0(self->ry.val);
            ax2.Set(0.0f, 1.0f, 0.0f, 0.0f);
            cMatrix_ctor_void(&m1);
            MakeRot_23B4C0(&m1, ax2, ang2);
            cMatrix_Rotate(&m0, &m1);
            float ang3 = Rad_23B4C0(self->rz.val);
            ax3.Set(0.0f, 0.0f, 1.0f, 0.0f);
            cMatrix_ctor_void(&m2);
            MakeRot_23B4C0(&m2, ax3, ang3);
            cMatrix_Rotate(&m0, &m2);
            StoreAll_23B4C0(&self->mtx, &m0, LoadQ_23B4C0(&self->pos), &m0.r[3]);
        }
        self->Apply();
    }
}
#undef cVector_X_void /* merge_units */
#undef cVector_Y_void /* merge_units */
#undef cVector_Z_void /* merge_units */
#undef cMatrix_SetWithAxisAngle /* merge_units */
#undef cMatrix_ctor_void /* merge_units */
#undef cNIEventFXTrack_Update /* merge_units */
#undef cNIEventFloatTrack_Update /* merge_units */
static inline void merge_flush_func_0023B1C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023B1C0 */

/* merge_units: begin func_0023B450 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0023B450 { extern "C" /* merge_units */
V4* cMatrix_Rotate(V4* a, V4* b) {
    asm {
        lqc2 vf4, 0x0(b)
        lqc2 vf5, 0x10(b)
        lqc2 vf6, 0x20(b)
        lqc2 vf8, 0x0(a)
        lqc2 vf9, 0x10(a)
        lqc2 vf10, 0x20(a)
        lqc2 vf11, 0x30(a)
        vmulax.xyz ACC, vf4, vf8x
        vmadday.xyz ACC, vf5, vf8y
        vmaddz.xyz vf8, vf6, vf8z
        vmulax.xyz ACC, vf4, vf9x
        vmadday.xyz ACC, vf5, vf9y
        vmaddz.xyz vf9, vf6, vf9z
        vmulax.xyz ACC, vf4, vf10x
        vmadday.xyz ACC, vf5, vf10y
        vmaddz.xyz vf10, vf6, vf10z
        vmulax.xyz ACC, vf4, vf11x
        vmadday.xyz ACC, vf5, vf11y
        vmaddz.xyz vf11, vf6, vf11z
        sqc2 vf8, 0x0(a)
        sqc2 vf9, 0x10(a)
        sqc2 vf10, 0x20(a)
        sqc2 vf11, 0x30(a)
    }
    return a;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cMatrix_Rotate mu_func_0023B450::cMatrix_Rotate /* merge_units */



/* merge_units: generate this block's code under its own pragmas */
#undef cMatrix_Rotate /* merge_units */
static inline void merge_flush_func_0023B450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023B450 */

/* merge_units: begin func_0023B4C0 */
#pragma push /* merge_units */
#pragma cplusplus on

static inline void StoreAll_23B4C0_0023B4C0(M4_23B4C0* d, const M4_23B4C0* s, __int128 t, V4_23B4C0* pd) { __int128 qa; __int128 qb; asm { .set noreorder; sq t, 0x0(pd); lq qa, 0x0(s); .set reorder; lq qb, 0x10(s); sq qa, 0x0(d); lq qa, 0x20(s); sq qb, 0x10(d); lq qb, 0x30(s); sq qa, 0x20(d); sq qb, 0x30(d) } }
extern "C" {
#if 0 /* merge_units */
float cVector_X_void(V4_23B4C0* v);
#endif /* merge_units */
namespace mu_func_0023B4C0 { extern "C" float cVector_X_void(V4_23B4C0* v); } /* merge_units */
#define cVector_X_void mu_func_0023B4C0::cVector_X_void /* merge_units */




#if 0 /* merge_units */
float cVector_Y_void(V4_23B4C0* v);
#endif /* merge_units */
namespace mu_func_0023B4C0 { extern "C" float cVector_Y_void(V4_23B4C0* v); } /* merge_units */
#define cVector_Y_void mu_func_0023B4C0::cVector_Y_void /* merge_units */




#if 0 /* merge_units */
float cVector_Z_void(V4_23B4C0* v);
#endif /* merge_units */
namespace mu_func_0023B4C0 { extern "C" float cVector_Z_void(V4_23B4C0* v); } /* merge_units */
#define cVector_Z_void mu_func_0023B4C0::cVector_Z_void /* merge_units */




#if 0 /* merge_units */
void cMatrix_SetWithAxisAngle(M4_23B4C0* m, float x, float y, float z, float a);
#endif /* merge_units */
namespace mu_func_0023B4C0 { extern "C" void cMatrix_SetWithAxisAngle(M4_23B4C0* m, float x, float y, float z, float a); } /* merge_units */
#define cMatrix_SetWithAxisAngle mu_func_0023B4C0::cMatrix_SetWithAxisAngle /* merge_units */




#if 0 /* merge_units */
void cMatrix_ctor_void(M4_23B4C0* m);
#endif /* merge_units */
namespace mu_func_0023B4C0 { extern "C" void cMatrix_ctor_void(M4_23B4C0* m); } /* merge_units */
#define cMatrix_ctor_void mu_func_0023B4C0::cMatrix_ctor_void /* merge_units */






#if 0 /* merge_units */
bool cNIEventFloatTrack_Update(Rot_23B4C0* p, float dt);
#endif /* merge_units */
namespace mu_func_0023B4C0 { extern "C" bool cNIEventFloatTrack_Update(Rot_23B4C0* p, float dt); } /* merge_units */
#define cNIEventFloatTrack_Update mu_func_0023B4C0::cNIEventFloatTrack_Update /* merge_units */



}
class Self_23B4C0_0023B4C0 {
public:
    VPAD32(a) VPAD32(b) VPAD4(c) VPAD2(d)
    virtual void Apply();
    VPAD2(e)
    virtual bool Step(float dt);
    virtual bool Step2(float dt);
    char pad4[0x60 - 0x4];
    int mode;
    char pad64[0x9C - 0x64];
    int acap; int an; Elem_23B4C0** adata;
    char padA8[0xB0 - 0xA8];
    int n1; K64_23B4C0* d1;
    char padB8[0xC0 - 0xB8];
    float t1;
    char padC4[0xC8 - 0xC4];
    int n2; K8_23B4C0* d2;
    char padD0[0xD8 - 0xD0];
    float t2;
    char padDC[0xE0 - 0xDC];
    V4_23B4C0 pos;
    M4_23B4C0 mtx;
    unsigned char b130;
    char pad131[0x144 - 0x131];
    Rot_23B4C0 rx;
    Rot_23B4C0 ry;
    Rot_23B4C0 rz;
};
static inline void Finish_23B4C0(Rot_23B4C0* r) {
    r->flag = 1;
    if (r->state == -1)
        cNIEventFloatTrack_Update(r, r->data[(unsigned)(r->n - 1)].t - r->t);
}
#pragma push
#pragma opt_strength_reduction off
#pragma opt_rotateloops off
extern "C" void cNIEventOBJ_SetEndState(Self_23B4C0_0023B4C0* self)
{
    int i;
    self->b130 = 1;
    self->Step(self->d1[(unsigned)(self->n1 - 1)].t - self->t1);
    self->Step2(self->d2[(unsigned)(self->n2 - 1)].t - self->t2);
    Finish_23B4C0(&self->rx);
    Finish_23B4C0(&self->ry);
    Finish_23B4C0(&self->rz);
    if (self->mode != 3) {
        M4_23B4C0 m0;
        V4_23B4C0 ax1;
        V4_23B4C0 ax2;
        V4_23B4C0 ax3;
        M4_23B4C0 m1;
        M4_23B4C0 m2;
        float ang;
        ang = Rad_23B4C0(self->rx.val);
        ax1.Set(1.0f, 0.0f, 0.0f, 0.0f);
        cMatrix_SetWithAxisAngle(&m0, cVector_X_void(&ax1), cVector_Y_void(&ax1), cVector_Z_void(&ax1), ang);
        ang = Rad_23B4C0(self->ry.val);
        ax2.Set(0.0f, 1.0f, 0.0f, 0.0f);
        cMatrix_ctor_void(&m1);
        MakeRot_23B4C0(&m1, ax2, ang);
        cMatrix_Rotate(&m0, &m1);
        ang = Rad_23B4C0(self->rz.val);
        ax3.Set(0.0f, 0.0f, 1.0f, 0.0f);
        cMatrix_ctor_void(&m2);
        MakeRot_23B4C0(&m2, ax3, ang);
        cMatrix_Rotate(&m0, &m2);
        StoreAll_23B4C0_0023B4C0(&self->mtx, &m0, LoadQ_23B4C0(&self->pos), &m0.r[3]);
    }
    self->Apply();
    for (i = 0; i < self->an; i++)
        self->adata[i]->Reset();
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cVector_X_void /* merge_units */
#undef cVector_Y_void /* merge_units */
#undef cVector_Z_void /* merge_units */
#undef cMatrix_SetWithAxisAngle /* merge_units */
#undef cMatrix_ctor_void /* merge_units */
#undef cNIEventFloatTrack_Update /* merge_units */
static inline void merge_flush_func_0023B4C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023B4C0 */

/* merge_units: begin func_0023B7D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_rotateloops off
#pragma opt_loop_invariants off
/* cNIEventOBJ_HandleMessage (message handler): for play messages, start (kind 0:
 * finish flags on the rotation/switch tracks, forward to the children),
 * stop (kind 1: forward) or reset (kind 2: rewind the tracks, rebuild the
 * node matrix from the first position key and the start rotations like
 * cNIEventOBJ_SetEndState (NIEvent_23B450.c), reset the attached object, forward and
 * return 1); everything else goes to cNIEventBase_HandleMessage. Message layout
 * as in cNIEventBase_Stop (cNIEventBase_Stop.c). */
struct V4_B7D0 { float x, y, z, w;
    void Set(float a, float b, float c, float d) { void* xx = this; x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
struct M4_B7D0 { V4_B7D0 r[4];
    M4_B7D0() {}
};
static inline float Rad_B7D0(float d) { return d * 0.017453292f; }
static inline __int128 LoadQ_B7D0(const V4_B7D0* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); return t; }
struct K64_B7D0 { float t; char pad4[0xC]; V4_B7D0 pos; char pad20[0x20]; };
struct Key_B7D0 { float t; float v; char pad8[8]; };
struct Rot_B7D0 { float val; int cap; int n; Key_B7D0* data; int pad10; int state; int t; unsigned char flag; char pad1D[3]; };
extern "C" { extern char cNIShuttle_vtable[]; }
struct Msg_B7D0;
extern "C" {
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg_B7D0* m, void* name);
#endif /* merge_units */
namespace mu_func_0023B7D0 { extern "C" void cMessage_ctor_cMessageNameR(Msg_B7D0* m, void* name); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0023B7D0::cMessage_ctor_cMessageNameR /* merge_units */



}
struct Msg_B7D0 { void* vtable; char pad04[0x1C]; unsigned char b20; char pad21[3]; int kind; char pad28[8];
};
class Obj_B7D0 {
public:
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void Enable(int on);
    virtual void Show(int on);
    char pad4[0x6C - 4];
    int f6C;
};
class Self_B7D0 {
public:
    VPAD32(a) VPAD32(b) VPAD4(c) VPAD4(d) VPAD2(e) VPAD1(f)
    virtual void Rewind(float t);
    char pad4[0x60 - 0x4];
    int mode;
    char pad64[0xA0 - 0x64];
    int an; void** adata;
    char padA8[0xB4 - 0xA8];
    K64_B7D0* d1;
    char padB8[0xC0 - 0xB8];
    int t1;
    char padC4[0xD8 - 0xC4];
    int t2;
    char padDC[0xE0 - 0xDC];
    V4_B7D0 pos;
    M4_B7D0 mtx;
    unsigned char b130;
    char pad131[0x140 - 0x131];
    Obj_B7D0* obj;
    Rot_B7D0 rx;
    Rot_B7D0 ry;
    Rot_B7D0 rz;
    char pad1A4[4];
    unsigned char b1A8;
    char pad1A9[3];
    int i1AC;
};
extern "C" {
int* cMessage_Name(void* ev);
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Msg_B7D0* m, void* target, int a);
#endif /* merge_units */
namespace mu_func_0023B7D0 { extern "C" void QueueMessage_cMessageR_cSystemP_int(Msg_B7D0* m, void* target, int a); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_0023B7D0::QueueMessage_cMessageR_cSystemP_int /* merge_units */



#if 0 /* merge_units */
float cVector_X_void(V4_B7D0* v);
#endif /* merge_units */
namespace mu_func_0023B7D0 { extern "C" float cVector_X_void(V4_B7D0* v); } /* merge_units */
#define cVector_X_void mu_func_0023B7D0::cVector_X_void /* merge_units */





#if 0 /* merge_units */
float cVector_Y_void(V4_B7D0* v);
#endif /* merge_units */
namespace mu_func_0023B7D0 { extern "C" float cVector_Y_void(V4_B7D0* v); } /* merge_units */
#define cVector_Y_void mu_func_0023B7D0::cVector_Y_void /* merge_units */





#if 0 /* merge_units */
float cVector_Z_void(V4_B7D0* v);
#endif /* merge_units */
namespace mu_func_0023B7D0 { extern "C" float cVector_Z_void(V4_B7D0* v); } /* merge_units */
#define cVector_Z_void mu_func_0023B7D0::cVector_Z_void /* merge_units */





#if 0 /* merge_units */
void cMatrix_SetWithAxisAngle(M4_B7D0* m, float x, float y, float z, float a);
#endif /* merge_units */
namespace mu_func_0023B7D0 { extern "C" void cMatrix_SetWithAxisAngle(M4_B7D0* m, float x, float y, float z, float a); } /* merge_units */
#define cMatrix_SetWithAxisAngle mu_func_0023B7D0::cMatrix_SetWithAxisAngle /* merge_units */





#if 0 /* merge_units */
void cMatrix_ctor_void(M4_B7D0* m);
#endif /* merge_units */
namespace mu_func_0023B7D0 { extern "C" void cMatrix_ctor_void(M4_B7D0* m); } /* merge_units */
#define cMatrix_ctor_void mu_func_0023B7D0::cMatrix_ctor_void /* merge_units */





#if 0 /* merge_units */
void cMatrix_Rotate(M4_B7D0* a, M4_B7D0* b);
#endif /* merge_units */
namespace mu_func_0023B7D0 { extern "C" void cMatrix_Rotate(M4_B7D0* a, M4_B7D0* b); } /* merge_units */
#define cMatrix_Rotate mu_func_0023B7D0::cMatrix_Rotate /* merge_units */





#if 0 /* merge_units */
int cNIEventBase_HandleMessage(Self_B7D0* self, Msg_B7D0* ev);
#endif /* merge_units */
namespace mu_func_0023B7D0 { extern "C" int cNIEventBase_HandleMessage(Self_B7D0* self, Msg_B7D0* ev); } /* merge_units */
#define cNIEventBase_HandleMessage mu_func_0023B7D0::cNIEventBase_HandleMessage /* merge_units */

int cNIEventOBJ_HandleMessage(Self_B7D0* self, Msg_B7D0* ev);
}
static inline void VCopy_B7D0(V4_B7D0* d, const V4_B7D0* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void Cp_B7D0(void* d, const void* s) { __int128 t; asm volatile { .set reorder; lq t, 0(s); sq t, 0(d) } }
static inline void MakeRot_B7D0(M4_B7D0* m, const V4_B7D0& a, float ang) { cMatrix_SetWithAxisAngle(m, a.x, a.y, a.z, ang); }
static inline void Rewind_B7D0(Rot_B7D0* r) {
    r->t = 0;
    if (r->n > 0)
        r->val = r->data[0].v;
}

static inline void BuildRot_B7D0(Self_B7D0* o, M4_B7D0* pm)
{
    V4_B7D0 ax1;
    V4_B7D0 ax2;
    V4_B7D0 ax3;
    M4_B7D0 m1;
    M4_B7D0 m2;
    float ang; float bng; float cng;
    ang = Rad_B7D0(o->rx.val);
    ax1.Set(1.0f, 0.0f, 0.0f, 0.0f);
    cMatrix_SetWithAxisAngle(pm, cVector_X_void(&ax1), cVector_Y_void(&ax1), cVector_Z_void(&ax1), ang);
    bng = Rad_B7D0(o->ry.val);
    ax2.Set(0.0f, 1.0f, 0.0f, 0.0f);
    cMatrix_ctor_void(&m1);
    MakeRot_B7D0(&m1, ax2, bng);
    cMatrix_Rotate(pm, &m1);
    cng = Rad_B7D0(o->rz.val);
    ax3.Set(0.0f, 0.0f, 1.0f, 0.0f);
    cMatrix_ctor_void(&m2);
    MakeRot_B7D0(&m2, ax3, cng);
    cMatrix_Rotate(pm, &m2);
}

// 4x128-bit lq/sq matrix copy, interleaved as in retail (no C equivalent for the quadword pairing)
static inline void CopyM_B7D0(M4_B7D0* d, const M4_B7D0* s) { __int128 qa; __int128 qb; asm { lq qa, 0x0(s); lq qb, 0x10(s); sq qa, 0x0(d); lq qa, 0x20(s); sq qb, 0x10(d); lq qb, 0x30(s); sq qa, 0x20(d); sq qb, 0x30(d) } }
extern "C" int cNIEventOBJ_HandleMessage(Self_B7D0* self, Msg_B7D0* ev)
{
    Msg_B7D0* e = ev;
    int i;
    Msg_B7D0* p;
    Msg_B7D0* q;
    int j;
    Self_B7D0* o = self;
    int t;
    t = *cMessage_Name(e);
    if (t == cNIShuttle_mName) {
        switch (e->kind) {
        case 0:
            o->rx.flag = 1;
            o->ry.flag = 1;
            o->rz.flag = 1;
            o->b1A8 = 1;
            for (i = 0; i < o->an; i++) {
                Msg_B7D0 m;
                p = &m;
                cMessage_ctor_cMessageNameR(p, &cNIShuttle_mName);
                p->vtable = cNIShuttle_vtable;
                p->kind = 0;
                m.b20 = 1;
                QueueMessage_cMessageR_cSystemP_int(p, o->adata[i], 0);
                m.vtable = cNIShuttle_vtable;
                cMessage_dtor(p, 0);
            }
            break;
        case 1:
            for (i = 0; i < o->an; i++) {
                Msg_B7D0 m;
                p = &m;
                cMessage_ctor_cMessageNameR(p, &cNIShuttle_mName);
                p->vtable = cNIShuttle_vtable;
                p->kind = 1;
                m.b20 = 1;
                QueueMessage_cMessageR_cSystemP_int(p, o->adata[i], 0);
                m.vtable = cNIShuttle_vtable;
                cMessage_dtor(p, 0);
            }
            break;
        case 2: {
            M4_B7D0 m0;
            Rewind_B7D0(&o->rx);
            Rewind_B7D0(&o->ry);
            Rewind_B7D0(&o->rz);
            o->i1AC = 0x80000000;
            o->b1A8 = 0;
            o->t1 = 0;
            o->t2 = 0;
            Cp_B7D0(&o->pos, &o->d1[0].pos);
            BuildRot_B7D0(o, &m0);
            { V4_B7D0* pd = &m0.r[3]; __int128 t = LoadQ_B7D0(&o->pos); *(__int128*)pd = t; CopyM_B7D0(&o->mtx, &m0); }
            if (o->mode == 2 && o->obj) {
                o->obj->f6C = 0;
                o->obj->Show(1);
                o->obj->Enable(1);
            }
            o->Rewind(0.0f);
            o->b130 = 0;
            for (j = 0; j < o->an; j++) {
                Msg_B7D0 m;
                q = &m;
                cMessage_ctor_cMessageNameR(q, &cNIShuttle_mName);
                q->vtable = cNIShuttle_vtable;
                q->kind = 2;
                m.b20 = 1;
                QueueMessage_cMessageR_cSystemP_int(q, o->adata[j], 0);
                m.vtable = cNIShuttle_vtable;
                cMessage_dtor(q, 0);
            }
            return 1;
        }
        }
    }
    return cNIEventBase_HandleMessage(o, e);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cVector_X_void /* merge_units */
#undef cVector_Y_void /* merge_units */
#undef cVector_Z_void /* merge_units */
#undef cMatrix_SetWithAxisAngle /* merge_units */
#undef cMatrix_ctor_void /* merge_units */
#undef cMatrix_Rotate /* merge_units */
#undef cNIEventBase_HandleMessage /* merge_units */
static inline void merge_flush_func_0023B7D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023B7D0 */

/* merge_units: begin func_0023BC60 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cNIShuttle_dtor, cNIShuttle_vtable, cMessage_dtor)
static inline void merge_flush_func_0023BC60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023BC60 */

/* merge_units: begin func_0023BCC0 */
#pragma push /* merge_units */
#pragma cplusplus on
class Item0023BCC0 {
public:
    VPAD8(a) VPAD1(b)
    virtual void reset(int how);
};
struct Ev0023BCC0 {
    char pad00[0x2C];
    char b2C;
    char pad2D[0xA0 - 0x2D];
    int count;
    Item0023BCC0** items;
};
#pragma opt_strength_reduction off
extern "C" void cNIEventOBJ_NetDisable(Ev0023BCC0* self)
{
    int i;
    self->b2C = 0;
#if REGION_KOR
    i = 0;
    if (0 < self->count) {
        Item0023BCC0*** pp = &self->items;
        do {
            (*pp)[i]->reset(-1);
            i++;
        } while (i < self->count);
    }
#else
    for (i = 0; i < self->count; i++)
        self->items[i]->reset(-1);
#endif
}
#pragma opt_strength_reduction reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0023BCC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023BCC0 */

/* merge_units: begin func_0023BD40 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma exceptions off
class G7V { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void fn(int x); };
struct G7Ev { char pad[0x2C]; unsigned char b2C; char pad2[0xA0 - 0x2D]; int count; G7V** arr; };
extern "C" void cNIEventOBJ_NetEnable(G7Ev* e)
{
    int i;
    e->b2C = 1;
#if REGION_KOR
    /* Korean: the item pointer is read through the address of the array member (as in cNIEventOBJ_NetDisable) */
    i = 0;
    if (0 < e->count) {
        G7V*** pp = &e->arr;
        do {
            (*pp)[i]->fn(-1);
            i++;
        } while (i < e->count);
    }
#else
    for (i = 0; i < e->count; i++) {
        e->arr[i]->fn(-1);
    }
#endif
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0023BD40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023BD40 */

/* merge_units: begin func_0023BDC0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Msg_23BDC0 { void* vtable; char pad04[0x18]; int size; int pad20; int target; char pad28[0x8]; };
struct Obj_23BDC0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void Toggle(int x);
    char pad[0xC];
    int id;
};
extern "C" {
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg_23BDC0* msg, void* type);
#endif /* merge_units */
namespace mu_func_0023BDC0 { extern "C" void cMessage_ctor_cMessageNameR(Msg_23BDC0* msg, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0023BDC0::cMessage_ctor_cMessageNameR /* merge_units */




void* cMessage_dtor(void* msg, short flags);

extern char nMSGLIB_cDisableMsg_mName[];
extern char nMSGLIB_cDisableMsg_vtable[];
void cDisableMsg_SendDisabled(Msg_23BDC0* msg, int id, int x);
}
extern "C" void cNIEventOBJ_Disable(Obj_23BDC0* self)
{
    self->Toggle(-1);
    if (cDME_m_bIsMultiplayer) {
        Msg_23BDC0 msg;
        cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cDisableMsg_mName);
        msg.vtable = nMSGLIB_cDisableMsg_vtable;
        msg.target = -1;
        msg.size = 0x40;
        cDisableMsg_SendDisabled(&msg, self->id, -1);
        msg.vtable = nMSGLIB_cDisableMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
static inline void merge_flush_func_0023BDC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023BDC0 */

/* merge_units: begin func_0023BE50 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Msg_23BE50 { void* vtable; char pad04[0x18]; int size; int pad20; int target; char pad28[0x8]; };
struct Obj_23BE50 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Toggle(int x);
    char pad[0xC];
    int id;
};
extern "C" {
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg_23BE50* msg, void* type);
#endif /* merge_units */
namespace mu_func_0023BE50 { extern "C" void cMessage_ctor_cMessageNameR(Msg_23BE50* msg, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0023BE50::cMessage_ctor_cMessageNameR /* merge_units */





extern char nMSGLIB_cEnableMsg_mName[];
extern char nMSGLIB_cEnableMsg_vtable[];
void cEnableMsg_SendEnabled(Msg_23BE50* msg, int id);
}
extern "C" void cNIEventOBJ_Enable(Obj_23BE50* self)
{
    self->Toggle(-1);
    if (cDME_m_bIsMultiplayer) {
        Msg_23BE50 msg;
        cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cEnableMsg_mName);
        msg.vtable = nMSGLIB_cEnableMsg_vtable;
        msg.target = -1;
        msg.size = 0x40;
        cEnableMsg_SendEnabled(&msg, self->id);
        msg.vtable = nMSGLIB_cEnableMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
static inline void merge_flush_func_0023BE50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023BE50 */

/* merge_units: begin func_0023BEE0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Child_23BEE0 { char pad[0x4C]; int kind; };
class Target_23BEE0 {
public:
    VPAD16(a) VPAD4(b) VPAD1(c) VPAD1(d)
    virtual void slot22(int arg);
};
struct Node_23BEE0 {
    void* vtable;
    char pad04[0x98];
    PtrVec children;
    char padA8[0x140 - 0xA8];
    Target_23BEE0* target;
};
extern "C" {
#if 0 /* merge_units */
extern int cNIEventOBJ_mSubclassId;
#endif /* merge_units */
#define cNIEventOBJ_mSubclassId (*(int*)&cNIEventOBJ_mSubclassId) /* merge_units */



void cNIEventOBJ_DeactivateChildren(Node_23BEE0* self, int arg);
#if 0 /* merge_units */
void cGOBJ_Deactivate(Node_23BEE0* self, int arg);
#endif /* merge_units */
namespace mu_func_0023BEE0 { extern "C" void cGOBJ_Deactivate(Node_23BEE0* self, int arg); } /* merge_units */
#define cGOBJ_Deactivate mu_func_0023BEE0::cGOBJ_Deactivate /* merge_units */

}
#pragma push
#pragma opt_strength_reduction off
extern "C" void cNIEventOBJ_DeactivateChildren(Node_23BEE0* self, int arg)
{
    int i;
    if (self->target)
        self->target->slot22(arg);
#if REGION_KOR
    i = 0;
    if (0 < self->children.count) {
        int** pp = &self->children.data;
        do {
            Child_23BEE0* c = (Child_23BEE0*)*std_vector_cNIEventBasePtr_opIndex(&self->children, i);
            if (c->kind == cNIEventOBJ_mSubclassId)
                cNIEventOBJ_DeactivateChildren((Node_23BEE0*)(*pp)[i], arg);
            else
                ((Target_23BEE0*)(*pp)[i])->slot22(arg);
            i++;
        } while (i < self->children.count);
    }
#else
    for (i = 0; i < self->children.count; i++) {
        Child_23BEE0* c = (Child_23BEE0*)*std_vector_cNIEventBasePtr_opIndex(&self->children, i);
        if (c->kind == cNIEventOBJ_mSubclassId)
            cNIEventOBJ_DeactivateChildren((Node_23BEE0*)self->children.data[i], arg);
        else
            ((Target_23BEE0*)self->children.data[i])->slot22(arg);
    }
#endif
    cGOBJ_Deactivate(self, arg);
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cNIEventOBJ_mSubclassId /* merge_units */
#undef cGOBJ_Deactivate /* merge_units */
static inline void merge_flush_func_0023BEE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023BEE0 */

/* merge_units: begin func_0023BFD0 */
#pragma push /* merge_units */
typedef struct B4Ev { char pad[0x94]; struct B4Ev* next; } B4Ev;
#if 0 /* merge_units */
extern void cNIEventOBJ_DeactivateChildren(B4Ev*);
#endif /* merge_units */



void cNIEventOBJ_Deactivate(B4Ev* p) { extern void cNIEventOBJ_DeactivateChildren(B4Ev*); /* merge_units */
    B4Ev* n;
    for (n = p->next; n != 0; n = n->next) p = n;
    cNIEventOBJ_DeactivateChildren(p);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0023BFD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023BFD0 */

/* merge_units: begin func_0023C010 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Child_23C010 { char pad[0x4C]; int kind; };
class Target_23C010 {
public:
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void slot21(int arg);
};
struct Node_23C010 {
    void* vtable;
    char pad04[0x98];
    PtrVec children;
    char padA8[0x140 - 0xA8];
    Target_23C010* target;
};
extern "C" {
#if 0 /* merge_units */
extern int cNIEventOBJ_mSubclassId;
#endif /* merge_units */
#define cNIEventOBJ_mSubclassId (*(int*)&cNIEventOBJ_mSubclassId) /* merge_units */



void cNIEventOBJ_ActivateChildren(Node_23C010* self, int arg);
#if 0 /* merge_units */
void cGOBJ_Activate(Node_23C010* self, int arg);
#endif /* merge_units */
namespace mu_func_0023C010 { extern "C" void cGOBJ_Activate(Node_23C010* self, int arg); } /* merge_units */
#define cGOBJ_Activate mu_func_0023C010::cGOBJ_Activate /* merge_units */

}
#pragma push
#pragma opt_strength_reduction off
extern "C" void cNIEventOBJ_ActivateChildren(Node_23C010* self, int arg)
{
    int i;
    if (self->target)
        self->target->slot21(arg);
#if REGION_KOR
    i = 0;
    if (0 < self->children.count) {
        int** pp = &self->children.data;
        do {
            Child_23C010* c = (Child_23C010*)*std_vector_cNIEventBasePtr_opIndex(&self->children, i);
            if (c->kind == cNIEventOBJ_mSubclassId)
                cNIEventOBJ_ActivateChildren((Node_23C010*)(*pp)[i], arg);
            else
                ((Target_23C010*)(*pp)[i])->slot21(arg);
            i++;
        } while (i < self->children.count);
    }
#else
    for (i = 0; i < self->children.count; i++) {
        Child_23C010* c = (Child_23C010*)*std_vector_cNIEventBasePtr_opIndex(&self->children, i);
        if (c->kind == cNIEventOBJ_mSubclassId)
            cNIEventOBJ_ActivateChildren((Node_23C010*)self->children.data[i], arg);
        else
            ((Target_23C010*)self->children.data[i])->slot21(arg);
    }
#endif
    cGOBJ_Activate(self, arg);
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cNIEventOBJ_mSubclassId /* merge_units */
#undef cGOBJ_Activate /* merge_units */
static inline void merge_flush_func_0023C010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023C010 */

/* merge_units: begin func_0023C100 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#include "v4_asm_copy.h"
#include "q4r.h"
int sprintf(void *, const void *, ...);

typedef struct B5hObj { char pad[0x94]; struct B5hObj* next; } B5hObj;
#if 0 /* merge_units */
extern void cNIEventOBJ_ActivateChildren(B5hObj* o);
#endif /* merge_units */


void cNIEventOBJ_Activate(B5hObj* o) { extern void cNIEventOBJ_ActivateChildren(B5hObj* o); /* merge_units */
    B5hObj* n = o->next;
    while (n) {
        o = n;
        n = n->next;
    }
    cNIEventOBJ_ActivateChildren(o);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0023C100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023C100 */

/* merge_units: begin func_0023C140 */
#pragma push /* merge_units */
int cNIEventOBJ_GetPAR(int a0) {
    int v0, v1;
    int cond;

    v1 = *(int*)((char*)a0 + 96);
    v0 = 0 + 2;
    cond = v1 != v0;
    if (cond) goto L0023C168;
    v0 = *(unsigned char*)((char*)a0 + 220);
    cond = v0 == 0;
    if (cond) goto L0023C168;
    v0 = *(int*)((char*)a0 + 320);
    goto L0023C170;
L0023C168:;
    v0 = 0;
L0023C170:;
    goto ret;
ret:
    return v0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0023C140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023C140 */

/* merge_units: begin func_0023C180 */
#pragma push /* merge_units */
int cNIEventOBJ_GetVUM(int a0) {
    int v0, v1;
    int cond;

    v1 = *(int*)((char*)a0 + 96);
    v0 = 0 + 1;
    cond = v1 == v0;
    v0 = 0 + 3;
    if (cond) goto L0023C1A8;
    cond = v1 == v0;
    if (cond) goto L0023C1A8;
    v0 = 0 + 6;
    cond = v1 != v0;
    if (cond) goto L0023C1B0;
L0023C1A8:;
    v0 = *(int*)((char*)a0 + 320);
    goto L0023C1B8;
L0023C1B0:;
    v0 = 0;
L0023C1B8:;
    goto ret;
ret:
    return v0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0023C180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023C180 */

/* merge_units: begin func_0023C1C0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V4_23C1C0 {
    float x, y, z, w;
    V4_23C1C0() {}
    V4_23C1C0(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
struct M4_23C1C0;
extern "C" M4_23C1C0* cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M4_23C1C0* o, const V4_23C1C0& a, const V4_23C1C0& b, const V4_23C1C0& c, const V4_23C1C0& d);
struct M4_23C1C0 { __int128 q[4];
    M4_23C1C0() {}
    M4_23C1C0(const V4_23C1C0& a, const V4_23C1C0& b, const V4_23C1C0& c, const V4_23C1C0& d) { const V4_23C1C0* pa = &a; cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(this, *pa, b, c, d); }
};
struct X_23C1C0 {
    V4_23C1C0 pos;
    M4_23C1C0 m;
    X_23C1C0(const V4_23C1C0& p, const M4_23C1C0& mm) {
        V4_23C1C0* pd = &pos;
        const V4_23C1C0* ps = &p;
        __int128 tt = V4Load(ps);
        M4_23C1C0* d = &m;
        __int128 qa;
        __int128 qb;
        const M4_23C1C0* s = &mm;
        V4Store(pd, tt);
        Q4COPY_N(d, s, qa, qb)
    }
};
typedef struct Pop_23C1C0 { int version; int size; unsigned int base; char* cur; } Pop_23C1C0;
struct Name_23C1C0 { char* p; Name_23C1C0(char* s) : p(s) {} };
static inline char* ReadStr_23C1C0(Pop_23C1C0* r)
{
    char* s = r->cur;
    int mis;
    while (*r->cur++)
        ;
    mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
    if (mis)
        r->cur += 4 - mis;
    return s;
}
class Tgt_23C1C0 {
public:
    VPAD8(a) VPAD4(b) VPAD2(c)
    virtual void SetXform(const X_23C1C0& x);
    virtual void SetName(const struct Name_23C1C0& n);
};
struct Self_23C1C0 {
    char pad0[0x2F];
    unsigned char b2F;
    char pad30[0x140 - 0x30];
    Tgt_23C1C0* tgt;
};
extern "C" {
Tgt_23C1C0* cGameParticle_ctor_cObjectIdR_int(void* p, int* desc, int v);
}
extern "C" void cNIEventOBJ_InitPAR(Self_23C1C0* self, Pop_23C1C0* r)
{
    int mis;
    X_23C1C0 x(V4_23C1C0(0.0f, 0.0f, 0.0f, 0.0f), M4_23C1C0(V4_23C1C0(1.0f, 0.0f, 0.0f, 1.0f), V4_23C1C0(0.0f, 1.0f, 0.0f, 1.0f),
                  V4_23C1C0(0.0f, 0.0f, 1.0f, 1.0f), V4_23C1C0(0.0f, 0.0f, 0.0f, 1.0f)));
    const Name_23C1C0& name = Name_23C1C0(ReadStr_23C1C0(r));
    Tgt_23C1C0* t;
    int zero;
    {
        AllocGuard g;
        t = (Tgt_23C1C0*)cMemMan_Allocate(0, 0x74, D_004A6FA8, 0x37B);
    }
    if (t) {
        zero = 0;
        t = cGameParticle_ctor_cObjectIdR_int(t, &zero, -1);
    }
    self->tgt = t;
    self->tgt->SetXform(x);
    self->tgt->SetName(name);
    self->b2F = 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0023C1C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023C1C0 */

/* merge_units: begin func_0023C3C0 */
#pragma push /* merge_units */
#pragma always_inline on
#pragma cplusplus on
typedef struct Pop_23C3C0 { int version; int size; unsigned int base; char* cur; } Pop_23C3C0;
struct Obj_23C3C0 { char pad[0xA0]; };
struct Self_23C3C0;
struct Info_23C3C0 {
    Obj_23C3C0* a;
    Obj_23C3C0* b;
    int c;
    int d;
    char* name;
    Info_23C3C0(Obj_23C3C0* o, int cc, int dd, char* n) : a(o), b(o), c(cc), d(dd), name(n) {}
};
struct D_23C3C0 { int v; D_23C3C0(int x) : v(x) {} };
extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line);
class Tgt_23C3C0 {
public:
    VPAD8(a) VPAD4(b) VPAD2(c)
    virtual void Set40(int v);
    virtual void Set44(const Info_23C3C0& i);
    static void* operator new(unsigned int sz, char* file, int line) { AllocGuard g; return cMemMan_Allocate(0, sz, file, line); }
    char pad4[0x68];
    Self_23C3C0* owner;
    char padE[0x1F4 - 0x70];
};
struct Self_23C3C0 {
    char pad0[0x2F];
    unsigned char b2F;
    char pad30[0x140 - 0x30];
    Tgt_23C3C0* tgt;
};
static inline char* ReadStr_23C3C0(Pop_23C3C0* r)
{
    char* s = r->cur;
    int mis;
    while (*r->cur++)
        ;
    mis = (int)((unsigned long long)(unsigned int)r->cur & 3);
    if (mis)
        r->cur += 4 - mis;
    return s;
}
extern "C" {
#if 0 /* merge_units */
void cFileMan_ctor_void(Obj_23C3C0* o);
#endif /* merge_units */
namespace mu_func_0023C3C0 { extern "C" void cFileMan_ctor_void(Obj_23C3C0* o); } /* merge_units */
#define cFileMan_ctor_void mu_func_0023C3C0::cFileMan_ctor_void /* merge_units */


void* cFileMan_dtor(void* o, short f);
void cFileMan_EncodeFilename_charP_cHogFileR_bool(Obj_23C3C0* o, char* path, int a, int b);
int cFileMan_Open(Obj_23C3C0* o);
void cFileMan_Close(Obj_23C3C0* o);
int cGameSystem_FindVUMGOBJ_charP_charP_cVUMGOBJPP(char* mgr, char* name, char* buf, int* out);
void cGameSystem_FindVUMGOBJ_charP_cVUMGOBJPP(char* mgr, char* buf, int* out);
void cGameSystem_AddVUMGOBJ(char* mgr, Tgt_23C3C0* t, char* name, char* buf);
void* cVUM_GOBJ_ctor_cObjectIdR(void* p, const D_23C3C0& d);
}
static inline Tgt_23C3C0* NewTgt_23C3C0() { void* m = Tgt_23C3C0::operator new(0x1F4, D_004A6FA8, 0x350); if (m) m = cVUM_GOBJ_ctor_cObjectIdR(m, D_23C3C0(0)); return (Tgt_23C3C0*)m; }
extern "C" void cNIEventOBJ_InitVUM(Self_23C3C0* self, int mode, Pop_23C3C0* r, int id)
{
    int a;
    int b;
    Obj_23C3C0 obj;
    char buf[0x40];
    char* name;
    cFileMan_ctor_void(&obj);
    name = ReadStr_23C3C0(r);
    sprintf(buf, "%s.HOG", id);
    cFileMan_EncodeFilename_charP_cHogFileR_bool(&obj, buf, mode, 1);
    if (!(unsigned char)cFileMan_Open(&obj)) {
        unsigned char found;
        a = 0;
        b = 0;
        found = cGameSystem_FindVUMGOBJ_charP_charP_cVUMGOBJPP(gGameSystem, name, buf, &a);
        cGameSystem_FindVUMGOBJ_charP_cVUMGOBJPP(gGameSystem, buf, &b);
        self->tgt = NewTgt_23C3C0();
        self->tgt->owner = self;
        if (!found) {
            cGameSystem_AddVUMGOBJ(gGameSystem, self->tgt, name, buf);
            a = 0;
        }
        self->tgt->Set40(0);
        self->tgt->Set44(Info_23C3C0(&obj, a, b, name));
        self->b2F = 1;
        cFileMan_Close(&obj);
    } else {
        self->tgt = 0;
    }
    cFileMan_dtor(&obj, -1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cFileMan_ctor_void /* merge_units */
static inline void merge_flush_func_0023C3C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023C3C0 */

/* merge_units: begin func_0023C610 */
#pragma push /* merge_units */
#pragma opt_rotateloops off
#pragma opt_dead_assignments off
#pragma opt_unroll_loops off
#pragma opt_strength_reduction off
#pragma cplusplus on
#pragma inline_depth(10)
extern "C" {}
struct V4_C610 { float x, y, z, w; V4_C610() {} V4_C610(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} } __attribute__((aligned(16)));
struct V4P_C610 { float x, y, z, w; } __attribute__((aligned(16)));
struct Mat_C610 { V4P_C610 r[4]; };
struct E64_C610 { float a; float pad4[3]; V4_C610 pos; float b[4]; float c[4]; };
struct E8_C610 { float t; unsigned char on; };
struct V64_C610 { int cap; int count; E64_C610* data; };
struct V8_C610 { int cap; int count; E8_C610* data; E8_C610& operator[](int i) { return data[i]; } };
struct OwnedVec_C610 { int w[4]; };
struct Track_C610 { float cur; OwnedVec_C610 vec; char pad14[0xC]; };
struct EvSub_C610 { int w[4]; };
struct Events_C610 { char pad0[0xC]; EvSub_C610 sub; };
struct Reader_C610 { int version; int a, b; char* cur; };
struct Self_C610;
struct Child_C610 { char pad0[0x4C]; int kind; char pad50[0x44]; Self_C610* parent; };
struct ChildVec_C610 { int cap; int count; Child_C610** data; };
struct Zero_C610 { int v; Zero_C610(int x) : v(x) {} };
class Cam_C610 {
public:
    VPAD32(a) VPAD2(b)
    virtual void SetFrame(Mat_C610* m, int f); /* +0x90 */
    static void* operator new(unsigned int sz, char* file, int line) { AllocGuard g; return cMemMan_Allocate(0, sz, file, line); }
    char pad4[0xCE0];
    unsigned char bCE4;
};
struct Self_C610 {
    VPAD16(a) VPAD4(b) VPAD2(c)
    virtual void v60(int on, V4_C610* pos);   /* +0x60 */
    VPAD8(d) VPAD2(e) VPAD1(f)
    virtual void SetFrame(Mat_C610* m, int f); /* +0x90 */
    VPAD32(g)
    virtual void v114();                      /* +0x114 */
    char pad4[8];
    int idC;
    int id10;
    char pad14[0x1C];
    int f30;
    char pad34[0x2C];
    int f60;
    char name[0x30];
    int f94;
    int pad98;
    ChildVec_C610 children;
    int padA8;
    V64_C610 keys;
    int fB8;
    int fBC;
    int fC0;
    V8_C610 flags;
    int fD0;
    int fD4;
    int fD8;
    unsigned char bDC;
    char padDD[3];
    V4_C610 posE0;
    Mat_C610 mF0;
    unsigned char b130;
    char pad131[0xF];
    Cam_C610* f140;
    Track_C610 t144;
    Track_C610 t164;
    Track_C610 t184;
    Events_C610 ev;
};
extern "C" {
#if 0 /* merge_units */
extern int cNIEventOBJ_mSubclassId;
#endif /* merge_units */
#define cNIEventOBJ_mSubclassId (*(int*)&cNIEventOBJ_mSubclassId) /* merge_units */


#if 0 /* merge_units */
extern int cNIEventLight_mSubclassId;
#endif /* merge_units */
#define cNIEventLight_mSubclassId (*(int*)&cNIEventLight_mSubclassId) /* merge_units */


extern char cNIEventOBJ_vtable[];
#if 0 /* merge_units */
void cNIEventBase_ctor(Self_C610* self, int kind, void* info);
#endif /* merge_units */
namespace mu_func_0023C610 { extern "C" void cNIEventBase_ctor(Self_C610* self, int kind, void* info); } /* merge_units */
#define cNIEventBase_ctor mu_func_0023C610::cNIEventBase_ctor /* merge_units */

#if 0 /* merge_units */
void cArray_FloatKey_ctor(OwnedVec_C610* v);
#endif /* merge_units */
namespace mu_func_0023C610 { extern "C" void cArray_FloatKey_ctor(OwnedVec_C610* v); } /* merge_units */
#define cArray_FloatKey_ctor mu_func_0023C610::cArray_FloatKey_ctor /* merge_units */


#if 0 /* merge_units */
void cArray_cFXKeyPtr_ctor(EvSub_C610* v);
#endif /* merge_units */
NIEventOwnedVec* cArray_cFXKeyPtr_ctor(NIEventOwnedVec* self); /* merge_units */
namespace mu_func_0023C610 { extern "C" void cArray_cFXKeyPtr_ctor(EvSub_C610* v); } /* merge_units */
#define cArray_cFXKeyPtr_ctor mu_func_0023C610::cArray_cFXKeyPtr_ctor /* merge_units */




#if 0 /* merge_units */
void cNetObj_AddSystem(int id, int owner, Self_C610* o);
#endif /* merge_units */
namespace mu_func_0023C610 { extern "C" void cNetObj_AddSystem(int id, int owner, Self_C610* o); } /* merge_units */
#define cNetObj_AddSystem mu_func_0023C610::cNetObj_AddSystem /* merge_units */

#if 0 /* merge_units */
void cNIEventOBJ_InitVUM(Self_C610* self, int mode, Reader_C610* r, char* name);
#endif /* merge_units */
namespace mu_func_0023C610 { extern "C" void cNIEventOBJ_InitVUM(Self_C610* self, int mode, Reader_C610* r, char* name); } /* merge_units */
#define cNIEventOBJ_InitVUM mu_func_0023C610::cNIEventOBJ_InitVUM /* merge_units */





#if 0 /* merge_units */
void cNIEventOBJ_InitPAR(Self_C610* self, Reader_C610* r);
#endif /* merge_units */
namespace mu_func_0023C610 { extern "C" void cNIEventOBJ_InitPAR(Self_C610* self, Reader_C610* r); } /* merge_units */
#define cNIEventOBJ_InitPAR mu_func_0023C610::cNIEventOBJ_InitPAR /* merge_units */





Cam_C610* Camera_ConstructFov(void* p, float fov, const Zero_C610& z, Self_C610* owner);
#if 0 /* merge_units */
void cNIEventFloatTrack_Init_cPopulationR(Track_C610* t, Reader_C610* r);
#endif /* merge_units */
namespace mu_func_0023C610 { extern "C" void cNIEventFloatTrack_Init_cPopulationR(Track_C610* t, Reader_C610* r); } /* merge_units */
#define cNIEventFloatTrack_Init_cPopulationR mu_func_0023C610::cNIEventFloatTrack_Init_cPopulationR /* merge_units */


#if 0 /* merge_units */
void std_vector_imp_VectorKey_resize(V64_C610* v, int n, const E64_C610& fill);
#endif /* merge_units */
namespace mu_func_0023C610 { extern "C" void std_vector_imp_VectorKey_resize(V64_C610* v, int n, const E64_C610& fill); } /* merge_units */
#define std_vector_imp_VectorKey_resize mu_func_0023C610::std_vector_imp_VectorKey_resize /* merge_units */

static inline void Assign64_C610(V64_C610* v, int n, const E64_C610& fill) { E64_C610 t; std_vector_imp_VectorKey_resize(v, 0, t); std_vector_imp_VectorKey_resize(v, n, fill); }
#if 0 /* merge_units */
void std_vector_imp_VisKey_resize(V8_C610* v, int n, const E8_C610& fill);
#endif /* merge_units */
namespace mu_func_0023C610 { extern "C" void std_vector_imp_VisKey_resize(V8_C610* v, int n, const E8_C610& fill); } /* merge_units */
#define std_vector_imp_VisKey_resize mu_func_0023C610::std_vector_imp_VisKey_resize /* merge_units */

static inline void Assign8_C610(V8_C610* v, int n, const E8_C610& fill) { std_vector_imp_VisKey_resize(v, 0, E8_C610()); std_vector_imp_VisKey_resize(v, n, fill); }
#if 0 /* merge_units */
void cNIEventFXTrack_Init(Events_C610* e, Self_C610* self, Reader_C610* r);
#endif /* merge_units */
namespace mu_func_0023C610 { extern "C" void cNIEventFXTrack_Init(Events_C610* e, Self_C610* self, Reader_C610* r); } /* merge_units */
#define cNIEventFXTrack_Init mu_func_0023C610::cNIEventFXTrack_Init /* merge_units */

#if 0 /* merge_units */
void cTerrain_AddActivation(int found, Self_C610* o, int a, int b);
#endif /* merge_units */
namespace mu_func_0023C610 { extern "C" void cTerrain_AddActivation(int found, Self_C610* o, int a, int b); } /* merge_units */
#define cTerrain_AddActivation mu_func_0023C610::cTerrain_AddActivation /* merge_units */

#if 0 /* merge_units */
void std_vector_pod_int_resize(ChildVec_C610* v, int n, Child_C610* const& value);
#endif /* merge_units */
namespace mu_func_0023C610 { extern "C" void std_vector_pod_int_resize(ChildVec_C610* v, int n, Child_C610* const& value); } /* merge_units */
#define std_vector_pod_int_resize mu_func_0023C610::std_vector_pod_int_resize /* merge_units */


static inline void AssignP_C610(ChildVec_C610* v, int n, Child_C610* const& fill) { Child_C610* z = 0; std_vector_pod_int_resize(v, 0, z); std_vector_pod_int_resize(v, n, fill); }
#if 0 /* merge_units */
void cGOBJ_DestroyXform(Self_C610* o);
#endif /* merge_units */
namespace mu_func_0023C610 { extern "C" void cGOBJ_DestroyXform(Self_C610* o); } /* merge_units */
#define cGOBJ_DestroyXform mu_func_0023C610::cGOBJ_DestroyXform /* merge_units */

void cGOBJ_CreateMovementInfo_void(Self_C610* o);
#if 0 /* merge_units */
void cNIEventOBJ_UpdateChildren(Self_C610* o);
#endif /* merge_units */
namespace mu_func_0023C610 { extern "C" void cNIEventOBJ_UpdateChildren(Self_C610* o); } /* merge_units */
#define cNIEventOBJ_UpdateChildren mu_func_0023C610::cNIEventOBJ_UpdateChildren /* merge_units */


#if 0 /* merge_units */
float cVector_X_void(V4_C610* v);
#endif /* merge_units */
namespace mu_func_0023C610 { extern "C" float cVector_X_void(V4_C610* v); } /* merge_units */
#define cVector_X_void mu_func_0023C610::cVector_X_void /* merge_units */


#if 0 /* merge_units */
float cVector_Y_void(V4_C610* v);
#endif /* merge_units */
namespace mu_func_0023C610 { extern "C" float cVector_Y_void(V4_C610* v); } /* merge_units */
#define cVector_Y_void mu_func_0023C610::cVector_Y_void /* merge_units */


#if 0 /* merge_units */
float cVector_Z_void(V4_C610* v);
#endif /* merge_units */
namespace mu_func_0023C610 { extern "C" float cVector_Z_void(V4_C610* v); } /* merge_units */
#define cVector_Z_void mu_func_0023C610::cVector_Z_void /* merge_units */


#if 0 /* merge_units */
void cMatrix_SetWithAxisAngle(Mat_C610* m, float x, float y, float z, float a);
#endif /* merge_units */
namespace mu_func_0023C610 { extern "C" void cMatrix_SetWithAxisAngle(Mat_C610* m, float x, float y, float z, float a); } /* merge_units */
#define cMatrix_SetWithAxisAngle mu_func_0023C610::cMatrix_SetWithAxisAngle /* merge_units */


#if 0 /* merge_units */
void cMatrix_ctor_void(Mat_C610* m);
#endif /* merge_units */
namespace mu_func_0023C610 { extern "C" void cMatrix_ctor_void(Mat_C610* m); } /* merge_units */
#define cMatrix_ctor_void mu_func_0023C610::cMatrix_ctor_void /* merge_units */



#if 0 /* merge_units */
void cMatrix_Rotate(Mat_C610* a, Mat_C610* b);
#endif /* merge_units */
namespace mu_func_0023C610 { extern "C" void cMatrix_Rotate(Mat_C610* a, Mat_C610* b); } /* merge_units */
#define cMatrix_Rotate mu_func_0023C610::cMatrix_Rotate /* merge_units */


}
static inline int RdI_C610(Reader_C610* r) { int t = *(int*)r->cur; r->cur += 4; return t; }
static inline float RdF_C610(Reader_C610* r) { float t = *(float*)r->cur; r->cur += 4; return t; }
static inline void ReadF_C610(Reader_C610* r, float* out) { *out = *(float*)r->cur; r->cur += 4; }
static inline void ReadI_C610(Reader_C610* r, int* out) { *out = *(int*)r->cur; r->cur += 4; }
static inline void ReadId_C610(Reader_C610* r, int* out)
{
    int hi = RdI_C610(r);
    int lo = RdI_C610(r);
    *out = lo | (hi << 16);
}
static inline void Align_C610(Reader_C610* r)
{
    int rem;
    char* ptr = r->cur;
    rem = (int)((unsigned long long)(unsigned int)ptr & 3);
    if (rem) r->cur = ptr + (4 - rem);
}
static inline char* ReadStr_C610(Reader_C610* r)
{
    char* s = r->cur;
    while (*r->cur++)
        ;
    Align_C610(r);
    return s;
}
static inline Cam_C610* NewCam_C610(Self_C610* self)
{
    void* m = Cam_C610::operator new(0xCF0, D_004A6FA8, 0x32D);
    if (m) m = Camera_ConstructFov(m, 1.134464f, Zero_C610(0), self);
    return (Cam_C610*)m;
}
static inline void MCopy_C610(void* d, const void* s) {
    __int128 qa, qb;
    __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory");
}
static inline void VCX_C610(void* d0, const void* s0) { const void* s = s0; void* d = d0; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
static inline E8_C610* Fl_C610(V8_C610* v) { E8_C610** pd = &v->data; return *pd; }
static inline float D2R_C610(float d) { return d * 0.017453292f; }
static inline void MakeRot_C610(Mat_C610* m, const V4_C610& ax, float ang)
{
    cMatrix_SetWithAxisAngle(m, cVector_X_void((V4_C610*)&ax), cVector_Y_void((V4_C610*)&ax), cVector_Z_void((V4_C610*)&ax), ang);
}
static inline void RotMul_C610(Mat_C610* a, const V4_C610& ax, float ang)
{
    Mat_C610 rot;
    cMatrix_ctor_void(&rot);
    cMatrix_SetWithAxisAngle(&rot, ax.x, ax.y, ax.z, ang);
    cMatrix_Rotate(a, &rot);
}
extern "C" Self_C610* cNIEventOBJ_ctor(Self_C610* self, int mode, Reader_C610* r)
{
    volatile int id;
    char* name;
    int n;
    int i;
    cNIEventBase_ctor(self, 0x10, &cNIEventOBJ_mSubclassId);
    *(void**)self = cNIEventOBJ_vtable;
    { Track_C610* t = &self->t144; cArray_FloatKey_ctor(&t->vec); }
    { Track_C610* t = &self->t164; cArray_FloatKey_ctor(&t->vec); }
    { Track_C610* t = &self->t184; cArray_FloatKey_ctor(&t->vec); }
    { Events_C610* t = &self->ev; cArray_cFXKeyPtr_ctor(&t->sub); }
    if (r->version >= 0x3F) {
        name = ReadStr_C610(r);
        Libc_Strcpy(self->name, name);
    } else {
        name = 0;
    }
    ReadId_C610(r, (int*)&id);
    self->idC = id;
    if (cDME_m_bIsMultiplayer) {
        self->id10 = self->idC;
        {
            int t = self->id10;
            int a = cDME_m_nConnectionIndex; int rr = 0;
            if (*(volatile unsigned char*)&cDME_m_bIsMultiplayer) { if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, a); rr = cDME_m_nClientIndex; } else { asm { .set reorder } }
            cNetObj_AddSystem(t, rr, self);
        }
    }
    ReadI_C610(r, &self->f60);
    switch (self->f60) {
    case 1:
        cNIEventOBJ_InitVUM(self, mode, r, name);
        break;
    case 3:
    case 6:
        cNIEventOBJ_InitVUM(self, mode, r, name);
        break;
    case 2:
        cNIEventOBJ_InitPAR(self, r);
        break;
    case 5: {
        Cam_C610* c;
        ReadStr_C610(r);
        c = NewCam_C610(self);
        c->bCE4 = 1;
        self->f140 = c;
        break;
    }
    case 4:
        self->f140 = 0;
        ReadStr_C610(r);
        break;
    }
    n = RdI_C610(r);
    if (n)
        self->fBC = (int)(RdF_C610(r) - 1.0f);
    Assign64_C610(&self->keys, n, E64_C610());
    for (i = 0; i < n; i++) {
        ReadF_C610(r, &self->keys.data[i].a);
        ReadF_C610(r, &self->keys.data[i].pos.x);
        ReadF_C610(r, &self->keys.data[i].pos.y);
        ReadF_C610(r, &self->keys.data[i].pos.z);
        *(int*)&self->keys.data[i].pos.w = 0x3F800000;
        ReadF_C610(r, &self->keys.data[i].b[0]);
        ReadF_C610(r, &self->keys.data[i].b[1]);
        ReadF_C610(r, &self->keys.data[i].b[2]);
        ReadF_C610(r, &self->keys.data[i].c[0]);
        ReadF_C610(r, &self->keys.data[i].c[1]);
        ReadF_C610(r, &self->keys.data[i].c[2]);
    }
    cNIEventFloatTrack_Init_cPopulationR(&self->t144, r);
    cNIEventFloatTrack_Init_cPopulationR(&self->t164, r);
    cNIEventFloatTrack_Init_cPopulationR(&self->t184, r);
    n = RdI_C610(r);
    if (n) {
        self->fD4 = (int)(RdF_C610(r) - 1.0f);
        {
            Assign8_C610(&self->flags, n, E8_C610());
        }
        int j;
        for (j = 0; j < n; j++) {
            ReadF_C610(r, &self->flags.data[j].t);
            self->flags[j].on = RdF_C610(r) != 0.0f;
        }
    } else {
        self->fD4 = -1;
        {
            Assign8_C610(&self->flags, 1, E8_C610());
        }
        self->flags[0].t = 0.0f;
        self->flags[0].on = 1;
    }
    if (r->version >= 0x38)
        cNIEventFXTrack_Init(&self->ev, self, r);
    {
    int k;
    int cnt = RdI_C610(r);
    for (k = 0; k < cnt; k++) {
        int a = RdI_C610(r);
        int b = RdI_C610(r);
        int found = nGobjManager_LookupGOBJ_int_int(a, b);
        if (found)
            cTerrain_AddActivation(found, self, 1, found);
    }
    }
    self->f94 = 0;
    {
    int j;
    int cn = RdI_C610(r);
    AssignP_C610(&self->children, cn, 0);
    for (j = 0; j < cn; j++) {
        int a = RdI_C610(r);
        int b = RdI_C610(r);
        Child_C610* c = (Child_C610*)nGobjManager_LookupGOBJ_int_int(a, b);
        if (c->kind == cNIEventOBJ_mSubclassId) {
            self->children.data[j] = c;
            c->parent = self;
        } else if (c->kind == cNIEventLight_mSubclassId) {
            self->children.data[j] = c;
            c->parent = self;
        }
    }
    }
    V4_C610* pp = &self->posE0;
    VCX_C610(pp, &self->keys.data[0].pos);
    self->bDC = Fl_C610(&self->flags)->on;
    self->v60(1, pp);
    cGOBJ_DestroyXform(self);
    {
        Mat_C610 m;
        MakeRot_C610(&m, V4_C610(1.0f, 0.0f, 0.0f, 0.0f), D2R_C610(self->t144.cur));
        RotMul_C610(&m, V4_C610(0.0f, 1.0f, 0.0f, 0.0f), D2R_C610(self->t164.cur));
        RotMul_C610(&m, V4_C610(0.0f, 0.0f, 1.0f, 0.0f), D2R_C610(self->t184.cur));
        VCX_C610(&m.r[3], &self->posE0);
        { Mat_C610* dst = &self->mF0; Mat_C610* src = &m; MCopy_C610(dst, src); }
        self->SetFrame(&m, 0);
        if (self->f60 == 1) {
            cGOBJ_CreateMovementInfo_void(self);
            self->f30 = 0;
        }
        if (*(Cam_C610* volatile*)&self->f140) {
            int k = self->f60;
            if (k == 1 || k == 3 || k == 6)
                self->f140->SetFrame(&m, 0);
        }
    }
    if (r->version >= 0x44) {
        self->b130 = *(unsigned char*)r->cur;
        r->cur++;
        Align_C610(r);
    } else {
        self->b130 = 0;
    }
    if (self->b130)
        self->v114();
    self->fC0 = 0;
    self->fD8 = 0;
    cNIEventOBJ_UpdateChildren(self);
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNIEventOBJ_mSubclassId /* merge_units */
#undef cNIEventLight_mSubclassId /* merge_units */
#undef cNIEventBase_ctor /* merge_units */
#undef cArray_FloatKey_ctor /* merge_units */
#undef cArray_cFXKeyPtr_ctor /* merge_units */
#undef cNetObj_AddSystem /* merge_units */
#undef cNIEventOBJ_InitVUM /* merge_units */
#undef cNIEventOBJ_InitPAR /* merge_units */
#undef cNIEventFloatTrack_Init_cPopulationR /* merge_units */
#undef std_vector_imp_VectorKey_resize /* merge_units */
#undef std_vector_imp_VisKey_resize /* merge_units */
#undef cNIEventFXTrack_Init /* merge_units */
#undef cTerrain_AddActivation /* merge_units */
#undef std_vector_pod_int_resize /* merge_units */
#undef cGOBJ_DestroyXform /* merge_units */
#undef cNIEventOBJ_UpdateChildren /* merge_units */
#undef cVector_X_void /* merge_units */
#undef cVector_Y_void /* merge_units */
#undef cVector_Z_void /* merge_units */
#undef cMatrix_SetWithAxisAngle /* merge_units */
#undef cMatrix_ctor_void /* merge_units */
#undef cMatrix_Rotate /* merge_units */
static inline void merge_flush_func_0023C610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023C610 */

/* merge_units: begin func_0023D180 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern NIEventVec3* std_vector_imp_cFXKeyPtr_1_ctor(NIEventVec3* vec);

/* Constructs an empty vector that owns its storage. */
NIEventOwnedVec* cArray_cFXKeyPtr_ctor(NIEventOwnedVec* self) {
    std_vector_imp_cFXKeyPtr_1_ctor(&self->vec);
    self->owned = 1;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0023D180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023D180 */

/* merge_units: begin func_0023D1B0 */
#pragma push /* merge_units */
/* Constructs an empty vector. */
NIEventVec3* std_vector_imp_cFXKeyPtr_1_ctor(NIEventVec3* vec) {
    vec->begin = 0;
    vec->end = 0;
    vec->cap = 0;
    return vec;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0023D1B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023D1B0 */

/* merge_units: begin func_0023D1D0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Rebuilds the cached transform: row 3 takes the position, rows 0-2 are left as they were on the stack. */

typedef struct Q16 { __int128 q; } Q16;
typedef struct M64 { __int128 r[3]; Q16 t; } M64;

class Obj_0023D1D0 {
public:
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
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void Update(); /* 0x120 */
    virtual void v47(); virtual void v48();
    virtual unsigned char TestA(float dt); /* 0x12C */
    virtual unsigned char TestB(float dt); /* 0x130 */

    char pad04[0x5C];
    int state;          /* 0x60 */
    char pad64[0x7C];
    Q16 pos;            /* 0xE0 */
    M64 mtx;            /* 0xF0 */
};

extern "C" void cNIEventBase_UpdateAll(Obj_0023D1D0* self, float dt)
{
    unsigned char a = self->TestA(dt);
    unsigned char b = self->TestB(dt);
    if (a || b) {
        if (self->state != 3) {
            M64 m; __int128 t; __int128 qa; M64* d; M64* s; __int128 qb; Q16* pt;
            pt = &m.t; t = VLoadF(&self->pos); s = &m; d = &self->mtx; VStoreN(pt, t);
            Q4COPY_N(d, s, qa, qb)
        }
        self->Update();
    }
}
static inline void merge_flush_func_0023D1D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023D1D0 */

/* merge_units: begin func_0023D290 */
#pragma push /* merge_units */
// cNIEventBase::UpdatePos(float) (NIEvent.cc). Inline nesting depth (Eval2->Eval1->Eval, At->At1->At0, Scl/Neg2 wrappers) controls MW's
// stack-temp order and register coloring; VP members (no ctor) + explicit do-while give the array-ctor loop on t=this.
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/*PRAGMAS*/
struct V_0023D290 {
    float x, y, z, w;
    V_0023D290() {}
    V_0023D290(const V_0023D290& o) { V_0023D290* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(&o) : "memory"); }
    V_0023D290& operator=(const V_0023D290& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); return *this; }
    void Set128(const V_0023D290& o) { V_0023D290* d = this; __int128 t; __asm__("lq %0, 0x0(%0)" : "=r"(t) : "0"(&o)); void* xx = (void*)&o; __asm__("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
    V_0023D290 operator-(const V_0023D290& b) const {
        V_0023D290 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory");
        return c;
    }
    V_0023D290 operator+(const V_0023D290& b) const {
        V_0023D290 c;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(this), "r"(&b) : "memory");
        return c;
    }
    V_0023D290 operator*(float s) const {
        V_0023D290 c; __int128 t = 0; V_0023D290* q = &c; const V_0023D290* v = this;
        __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(q), "r"(v), "f"(s) : "memory");
        return c;
    }
    float Dot(const V_0023D290& b) const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $0, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this), "r"(&b) : "memory");
        return r;
    }
    void Normalize() {
        __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(this) : "memory");
    }
    V_0023D290 Unit() const { V_0023D290 r = *this; r.Normalize(); return r; }
} __attribute__((aligned(16)));
static inline float Sqrt(float x) { float r = 0.0f; __asm__ volatile("sqrt.s %0, %1" : "+f"(r) : "f"(x)); return r; }
static inline float Max(float a, float b) { float r = 0.0f; __asm__ volatile("max.s %0, %1, %2" : "+f"(r) : "f"(a), "f"(b)); return r; }
struct cBox_0023D290 { V_0023D290 mn; V_0023D290 mx; };
extern "C" {
void cBox_Empty(cBox_0023D290* b);
void cBox_Include(cBox_0023D290* b, const V_0023D290* v);
void cBox_Grow(cBox_0023D290* b, float f);
V_0023D290 cVector_opAdd(const V_0023D290* a, const V_0023D290* b);
}
struct VectorKey { float time; char pad[12]; V_0023D290 value; V_0023D290 inTangent; V_0023D290 outTangent; };
struct VKArray { int cap; int count; VectorKey* data; int f; VectorKey& operator[](int i) { return data[i]; } VectorKey& At0(int i) { VectorKey*& d = data; return d[i]; } VectorKey& At1(int i) { return At0(i); } VectorKey& At(int i) { return At1(i); } };
struct VP { float x, y, z, w; VP& operator=(const V_0023D290& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); return *this; } } __attribute__((aligned(16))); struct CP_0023D290 { VP pos; VP tan; };
struct cHermiteSpline_0023D290 {
    CP_0023D290 mControlPoints[2];
    cHermiteSpline_0023D290(const V_0023D290& p0, const V_0023D290& t0, const V_0023D290& p1, const V_0023D290& t1) { cHermiteSpline_0023D290* t = this; CP_0023D290* p = t->mControlPoints; do { p++; } while (p != t->mControlPoints + 2);  t->mControlPoints[0].pos = p0; t->mControlPoints[0].tan = t0; CP_0023D290* b = &t->mControlPoints[1]; t->mControlPoints[1].pos = p1; b->tan = t1; }
};
extern "C" {
#if 0 /* merge_units */
VectorKey* std_vector_VectorKey_opIndex(VKArray* v, unsigned int i);
#endif /* merge_units */
char* std_vector_VectorKey_opIndex(char* self, int i); /* merge_units */
namespace mu_func_0023D290 { extern "C" VectorKey* std_vector_VectorKey_opIndex(VKArray* v, unsigned int i); } /* merge_units */
#define std_vector_VectorKey_opIndex mu_func_0023D290::std_vector_VectorKey_opIndex /* merge_units */





CP_0023D290* cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(const cHermiteSpline_0023D290* s, unsigned int i);
const V_0023D290* cHermiteSplineControlPoint_cVector_Position(const CP_0023D290* c);
const V_0023D290* cHermiteSplineControlPoint_cVector_Tangent(const CP_0023D290* c);
V_0023D290 opMul(float f, const V_0023D290* v);
}
static inline V_0023D290 operator*(float s, V_0023D290 v) { V_0023D290* p = &v; return *p * s; }
static inline V_0023D290 Neg(const V_0023D290& a) { V_0023D290 c; __asm__ volatile("lqc2 $vf1, 0x0(%1); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%0)" : : "r"(&c), "r"(&a) : "memory"); return c; }
static inline V_0023D290 Eval(const cHermiteSpline_0023D290* s, float t) {
    float t2 = t * t;
    float t3 = t2 * t;
    float h00 = 1.0f + (2.0f * t3 - 3.0f * t2);
    float h01 = -2.0f * t3 + 3.0f * t2;
    float h10 = t + (t3 - 2.0f * t2);
    float h11 = t3 - t2;
    return cVector_opAdd(&cVector_opAdd(&cVector_opAdd(&opMul(h00, cHermiteSplineControlPoint_cVector_Position(cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(s, 0))), &opMul(h01, cHermiteSplineControlPoint_cVector_Position(cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(s, 1)))), &opMul(h10, cHermiteSplineControlPoint_cVector_Tangent(cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(s, 0)))), &opMul(h11, cHermiteSplineControlPoint_cVector_Tangent(cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(s, 1))));
}
static inline V_0023D290 Scl(const V_0023D290& v, float s) { return v * s; } static inline V_0023D290 Neg2(const V_0023D290& a) { return Neg(a); } static inline V_0023D290 Eval1(const cHermiteSpline_0023D290* s, float t) { return Eval(s, t); } static inline V_0023D290 Eval2(const cHermiteSpline_0023D290* s, float t) { return Eval1(s, t); }
struct cNIEventBase {
    char gobj[0xAC];
    VKArray mPosKeys;
    int mPosORT;
    float mPosTime;
    char pad_c4[0x1C];
    V_0023D290 mPos;
};
extern "C" unsigned char cNIEventBase_UpdatePos(cNIEventBase* self, float timeStep) {
    int posKey = self->mPosKeys.count - 1;
    float posScalar;
    float timeSpan;
    int i;
    if (posKey == 0) return 0;
    posScalar = 0.0f;
    self->mPosTime += timeStep;
    for (i = 0; i < self->mPosKeys.count - 1; i++) {
        if (!(self->mPosTime < self->mPosKeys[i].time) && self->mPosTime < self->mPosKeys[i + 1].time) {
            timeSpan = self->mPosKeys[i + 1].time - self->mPosKeys[i].time;
            posKey = i;
            posScalar = (self->mPosTime - self->mPosKeys[i].time) / timeSpan;
            break;
        }
    }
    if (posKey == self->mPosKeys.count - 1) {
        if (self->mPosORT == -1) {
            self->mPosTime = self->mPosKeys[posKey].time;
            self->mPos = self->mPosKeys[posKey].value;
            return 1;
        }
        int ort = self->mPosORT;
        float leftOver = self->mPosTime - self->mPosKeys[posKey].time;
        self->mPosTime = leftOver + self->mPosKeys[ort].time;
        posKey = ort;
        self->mPosTime = self->mPosKeys[posKey].time;
        timeSpan = self->mPosKeys[posKey + 1].time - self->mPosKeys[posKey].time;
        posScalar = self->mPosTime / timeSpan;
    }
    cHermiteSpline_0023D290 PosSpline(self->mPosKeys.At(posKey).value, Scl(std_vector_VectorKey_opIndex(&self->mPosKeys, posKey)->outTangent, timeSpan), self->mPosKeys.At(posKey + 1).value, timeSpan * Neg2(std_vector_VectorKey_opIndex(&self->mPosKeys, posKey + 1)->inTangent));
    self->mPos.Set128(Eval2(&PosSpline, posScalar));
    self->mPos.w = 1.0f;
    bool ok = true;
    return ok;
}
#undef std_vector_VectorKey_opIndex /* merge_units */
static inline void merge_flush_func_0023D290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023D290 */

/* merge_units: begin func_0023D6C0 */
#pragma push /* merge_units */
/* Address of element i in an array of 0x40-byte records whose base pointer is at +8. */
char* std_vector_VectorKey_opIndex(char* self, int i) {
    return *(char**)(self + 8) + (i << 6);
}
static inline void merge_flush_func_0023D6C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023D6C0 */

/* merge_units: begin func_0023D6D0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cNIEventBase::UpdateVis: advances the visibility track time, finds the active key
 * (wrapping to the out-of-range-type key when the track has run past its last key)
 * and reports whether the visibility flag changed. */
struct VisKey { float time; unsigned char visible; };
template <class T> struct cArray {
    int x0;
    int size;
    T* data;
    int xC;
    int Size() const { return size; }
    T& operator[](unsigned int i) { return data[i]; } /* std::vector::operator[](unsigned int) */
};
class cNIEventBase_0023D6D0 {
public:
    char pad0[0xC4];
    cArray<VisKey> mVisKeys;
    int mVisORT;
    float mVisTime;
    unsigned char mVisible;
};
namespace mu_func_0023D6D0 { extern "C" /* merge_units */
bool cNIEventBase_UpdateVis(cNIEventBase_0023D6D0* self, float timeStep)
{
    int visKey = self->mVisKeys.Size() - 1;
    int i;
    float leftOver;
    unsigned char oldVis;
    if (visKey == 0) return false;
    self->mVisTime += timeStep;
    for (i = 0; i < self->mVisKeys.Size() - 1; i++) {
        if (self->mVisTime >= self->mVisKeys[i].time && self->mVisTime < self->mVisKeys[i + 1].time) {
            visKey = i;
            break;
        }
    }
    if (visKey == self->mVisKeys.Size() - 1) {
        if (self->mVisORT == -1) {
            self->mVisTime = self->mVisKeys[visKey].time;
            self->mVisible = self->mVisKeys[visKey].visible;
            return true;
        }
        leftOver = self->mVisTime - self->mVisKeys[visKey].time;
        visKey = self->mVisORT;
        self->mVisTime = leftOver + self->mVisKeys[visKey].time;
    }
    oldVis = self->mVisible;
    self->mVisible = self->mVisKeys[visKey].visible;
    return self->mVisible != oldVis;
}
} /* merge_units */
#define cNIEventBase_UpdateVis mu_func_0023D6D0::cNIEventBase_UpdateVis /* merge_units */
#undef cNIEventBase_UpdateVis /* merge_units */
static inline void merge_flush_func_0023D6D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023D6D0 */

/* merge_units: begin func_0023D810 */
#pragma push /* merge_units */
typedef struct Node Node_;
typedef struct NodeObj {
    char pad00[0x2C];
    unsigned char f2C;  /* 0x2C */
    unsigned char f2D;  /* 0x2D */
    unsigned char f2E;  /* 0x2E */
    char pad2F[0x60 - 0x2F];
    int state;          /* 0x60 */
    char pad64[0x9C - 0x64];
    PtrVec kids;        /* 0x9C */
} NodeObj;

#if 0 /* merge_units */
extern int std_vector_cNIEventBasePtr_size(PtrVec* v);
#endif /* merge_units */
int std_vector_cNIEventBasePtr_size(char* self); /* merge_units */



#if 0 /* merge_units */
extern int cArray_cNIEventBasePtr_Size(PtrVec* v);
#endif /* merge_units */
int cArray_cNIEventBasePtr_Size(char* self); /* merge_units */



extern int* cArray_cNIEventBasePtr_opIndex(PtrVec* v, int i);
extern int* std_vector_imp_cNIEventBasePtr_1_opIndex(PtrVec* v, int i);
#if 0 /* merge_units */
extern int cGOBJ_IsStreaming(NodeObj* o);
#endif /* merge_units */
int cGOBJ_IsStreaming(void*); /* merge_units */



#if 0 /* merge_units */
extern int cGOBJ_IsActive(NodeObj* o);
#endif /* merge_units */
int cGOBJ_IsActive(void*); /* merge_units */




#define COUNTS(o, flag) (!(flag) || (o)->state == 3 || (o)->state == 1 || (o)->state == 6)
#pragma push
#pragma opt_strength_reduction off

#if REGION_KOR
/* Korean: the element accessor reads the array's data pointer through its address; the address is hoisted out of the loop. */
static inline int** KidsP_3D810(PtrVec* v) { return (int**)&v->data; }
#define KIDS_3D810(v) (*KidsP_3D810(v))
#else
#undef KIDS_3D810 /* merge_units */
#define KIDS_3D810(v) ((v)->data)
#endif
int cNIEventBase_NumChildrenActive(NodeObj* self, int flag)
{ extern int std_vector_cNIEventBasePtr_size(PtrVec* v); extern int cArray_cNIEventBasePtr_Size(PtrVec* v); extern int cGOBJ_IsStreaming(NodeObj* o); extern int cGOBJ_IsActive(NodeObj* o); /* merge_units */
    int total = 0; int ok;
    int i;
    ok = self->f2D != 0 && self->f2C != 0 && !(self->f2E != 0); if (ok) {
        if (COUNTS(self, flag)) total++;
    }
    for (i = 0; i < self->kids.count; i++) {
        NodeObj* c = (NodeObj*)KIDS_3D810(&self->kids)[i];
        int n = 0;
        int j;
        ok = c->f2D != 0 && c->f2C != 0 && !(cGOBJ_IsStreaming(c) != 0); if (ok) {
            if (COUNTS(c, flag)) n++;
        }
        for (j = 0; j < std_vector_cNIEventBasePtr_size(&c->kids); j++) {
            NodeObj* g = *(NodeObj**)std_vector_imp_cNIEventBasePtr_1_opIndex(&c->kids, j);
            int m = 0;
            int k;
            if (cGOBJ_IsActive(g)) {
                if (COUNTS(g, flag)) m++;
            }
            for (k = 0; k < cArray_cNIEventBasePtr_Size(&g->kids); k++) {
                m += cNIEventBase_NumChildrenActive(*(NodeObj**)cArray_cNIEventBasePtr_opIndex(&g->kids, k), flag);
            }
            n += m;
        }
        total += n;
    }
    return total;
}
#pragma pop
static inline void merge_flush_func_0023D810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023D810 */

/*
 * SFOGame/Source/NIEvent: 6 files, 0023DA80-0023DE10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0023DA80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

int std_vector_cNIEventBasePtr_size(char* self) {
    return *(int*)(self + 4);
}

int cArray_cNIEventBasePtr_Size(char* self) {
    return *(int*)(self + 4);
}

int* cArray_cNIEventBasePtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}

int* std_vector_imp_cNIEventBasePtr_1_opIndex(PtrVec* v, int i) {
    return v->data + i;
}

#pragma push
#pragma cplusplus on
namespace StreamingExport {
extern "C" unsigned char cGOBJ_IsStreaming(unsigned char* self) {
    return self[46];
}
}
#pragma pop
static inline void merge_flush_func_0023DA80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023DA80 */

/* merge_units: begin func_0023DAD0 */
#pragma push /* merge_units */
typedef struct NodeObj_0023DAD0 {
    char pad00[0x2C];
    unsigned char f2C;  /* 0x2C */
    unsigned char f2D;  /* 0x2D */
    unsigned char f2E;  /* 0x2E */
    char pad2F[0x60 - 0x2F];
    int state;          /* 0x60 */
    char pad64[0x94 - 0x64];
    struct NodeObj_0023DAD0* parent; /* 0x94 */
    int pad98;
    PtrVec kids;        /* 0x9C */
} NodeObj_0023DAD0;

#if 0 /* merge_units */
extern int std_vector_cNIEventBasePtr_size(PtrVec* v);
#endif /* merge_units */




#if 0 /* merge_units */
extern int cArray_cNIEventBasePtr_Size(PtrVec* v);
#endif /* merge_units */



#if 0 /* merge_units */
extern int cGOBJ_IsStreaming(NodeObj_0023DAD0* o);
#endif /* merge_units */




#if 0 /* merge_units */
extern int cGOBJ_IsActive(NodeObj_0023DAD0* o);
#endif /* merge_units */




#if 0 /* merge_units */
extern int cNIEventBase_NumChildrenActive(NodeObj_0023DAD0* o, int flag);
#endif /* merge_units */



int cNIEventBase_NumActiveInTree(NodeObj_0023DAD0* self, int flag);

static inline int L1(NodeObj_0023DAD0* pp, int flag)
{ extern int cNIEventBase_NumChildrenActive(NodeObj_0023DAD0* o, int flag); /* merge_units */
    if (pp->parent) {
        return cNIEventBase_NumActiveInTree(pp->parent, flag);
    } else {
        return cNIEventBase_NumChildrenActive(pp, flag);
    }
}

static inline int L2(NodeObj_0023DAD0* p, int flag)
{ extern int cArray_cNIEventBasePtr_Size(PtrVec* v); extern int cGOBJ_IsActive(NodeObj_0023DAD0* o); extern int cNIEventBase_NumChildrenActive(NodeObj_0023DAD0* o, int flag); /* merge_units */
    if (p->parent) {
        return L1(p->parent, flag);
    } else {
        int m = 0;
        int k;
        if (cGOBJ_IsActive(p)) {
            if (COUNTS(p, flag)) m++;
        }
        for (k = 0; k < cArray_cNIEventBasePtr_Size(&p->kids); k++) {
            m += cNIEventBase_NumChildrenActive(*(NodeObj_0023DAD0**)cArray_cNIEventBasePtr_opIndex(&p->kids, k), flag);
        }
        return m;
    }
}

int cNIEventBase_NumActiveInTree(NodeObj_0023DAD0* self, int flag)
{ extern int std_vector_cNIEventBasePtr_size(PtrVec* v); extern int cArray_cNIEventBasePtr_Size(PtrVec* v); extern int cGOBJ_IsStreaming(NodeObj_0023DAD0* o); extern int cGOBJ_IsActive(NodeObj_0023DAD0* o); extern int cNIEventBase_NumChildrenActive(NodeObj_0023DAD0* o, int flag); /* merge_units */
    if (self->parent) {
        return L2(self->parent, flag);
    } else {
        int n = 0;
        int ok;
        int j;
        ok = self->f2D != 0 && self->f2C != 0 && !(cGOBJ_IsStreaming(self) != 0);
        if (ok) {
            if (COUNTS(self, flag)) n++;
        }
        for (j = 0; j < std_vector_cNIEventBasePtr_size(&self->kids); j++) {
            NodeObj_0023DAD0* g = *(NodeObj_0023DAD0**)std_vector_imp_cNIEventBasePtr_1_opIndex(&self->kids, j);
            int m = 0;
            int k;
            if (cGOBJ_IsActive(g)) {
                if (COUNTS(g, flag)) m++;
            }
            for (k = 0; k < cArray_cNIEventBasePtr_Size(&g->kids); k++) {
                m += cNIEventBase_NumChildrenActive(*(NodeObj_0023DAD0**)cArray_cNIEventBasePtr_opIndex(&g->kids, k), flag);
            }
            n += m;
        }
        return n;
    }
}
static inline void merge_flush_func_0023DAD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023DAD0 */

/* merge_units: begin func_0023DD70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern int cNIEventBase_NumActiveInTree(void* self, int flag);
#endif /* merge_units */






/* True when index is below the count returned by cNIEventBase_NumActiveInTree(self, 1). */
int cNIEventBase_AreVUMsActive(void* self, int index) { extern int cNIEventBase_NumActiveInTree(void* self, int flag); /* merge_units */
    int count = cNIEventBase_NumActiveInTree(self, 1);
    return index < count;
}
static inline void merge_flush_func_0023DD70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023DD70 */

/* merge_units: begin func_0023DDA0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Info0023DDA0 { int w[16]; };
class Obj0023DDA0 {
public:
    VPAD32(a) VPAD2(b) VPAD1(c)
    virtual void onA(Info0023DDA0* info);
    VPAD4(d) VPAD1(e)
    virtual void onB(Info0023DDA0* info);
    char pad[0x12C];
    unsigned char flag;
};
#if 0 /* merge_units */
extern "C" void cNIEventBase_ParentXform(Info0023DDA0* out, Obj0023DDA0* self);
#endif /* merge_units */
struct Mtx_0023DE10; /* merge_units */
struct NiEv; /* merge_units */
extern "C" Mtx_0023DE10 cNIEventBase_ParentXform(NiEv* ev); /* merge_units */
namespace mu_func_0023DDA0 { extern "C" void cNIEventBase_ParentXform(Info0023DDA0* out, Obj0023DDA0* self); } /* merge_units */
#define cNIEventBase_ParentXform mu_func_0023DDA0::cNIEventBase_ParentXform /* merge_units */




extern "C" void cNIEventBase_ForceMatUpdate(Obj0023DDA0* self)
{
    if (self->flag) {
        Info0023DDA0 a;
        cNIEventBase_ParentXform(&a, self);
        self->onA(&a);
    } else {
        Info0023DDA0 b;
        cNIEventBase_ParentXform(&b, self);
        self->onB(&b);
    }
}
#undef cNIEventBase_ParentXform /* merge_units */
static inline void merge_flush_func_0023DDA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023DDA0 */

/* merge_units: begin func_0023DE10 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cNIEventBase_ParentXform: world matrix of an event node: billboarded for
 * type-3 nodes, otherwise parent world (recursively, or the parent's
 * billboard) times the local matrix at +0xF0. Types follow
 * cNIEventBase_MakeFacingMat (cNIEventBase_MakeFacingMat.c) and cMatrix_opMul_cMatrixR. */
struct V_0023DE10 {
    float x, y, z, w;
    V_0023DE10() {}
} __attribute__((aligned(16)));
struct Mtx_0023DE10 {
    V_0023DE10 r0, r1, r2, t;
    Mtx_0023DE10() {}
    Mtx_0023DE10(const Mtx_0023DE10& o) { void* d = this; __int128 qa; __int128 qb; const void* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
    Mtx_0023DE10& operator=(const Mtx_0023DE10& o) { void* d = this; __int128 qa; __int128 qb; const void* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
};
struct NiEv {
    char pad0[0x2C];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    char pad2F[0x60 - 0x2F];
    int type;
    char pad64[0x94 - 0x64];
    NiEv* parent;
    char pad98[0xF0 - 0x98];
    Mtx_0023DE10 local;
};
extern "C" {
Mtx_0023DE10 cNIEventBase_MakeFacingMat(NiEv* ev);
Mtx_0023DE10 cNIEventBase_ParentXform(NiEv* ev);
#if 0 /* merge_units */
void cMatrix_opMul_cMatrixR(Mtx_0023DE10* out, Mtx_0023DE10* a, Mtx_0023DE10* b);
#endif /* merge_units */
union PPMtx; /* merge_units */
void cMatrix_opMul_cMatrixR(PPMtx* out, PPMtx* a, PPMtx* b); /* merge_units */
namespace mu_func_0023DE10 { extern "C" void cMatrix_opMul_cMatrixR(Mtx_0023DE10* out, Mtx_0023DE10* a, Mtx_0023DE10* b); } /* merge_units */
#define cMatrix_opMul_cMatrixR mu_func_0023DE10::cMatrix_opMul_cMatrixR /* merge_units */





#if 0 /* merge_units */
void cMatrix_ctor_void(Mtx_0023DE10* m);
#endif /* merge_units */
namespace mu_func_0023DE10 { extern "C" void cMatrix_ctor_void(Mtx_0023DE10* m); } /* merge_units */
#define cMatrix_ctor_void mu_func_0023DE10::cMatrix_ctor_void /* merge_units */



void cMatrix_opAssign(Mtx_0023DE10* d, Mtx_0023DE10* s);
void cMatrix_ctor_cMatrixR(Mtx_0023DE10* d, Mtx_0023DE10* s);
#if 0 /* merge_units */
int cGOBJ_IsActive(NiEv* ev);
#endif /* merge_units */
namespace mu_func_0023DE10 { extern "C" int cGOBJ_IsActive(NiEv* ev); } /* merge_units */
#define cGOBJ_IsActive mu_func_0023DE10::cGOBJ_IsActive /* merge_units */




}
static inline bool Ready_0023DE10(NiEv* t) { bool r = false; bool a = false; if (t->b2D && t->b2C) a = true; if (a && Not(t->b2E)) r = true; return r; }
/* matrix class whose copy constructor is the out-of-line cMatrix_ctor_cMatrixR (retail copies
 * the parent world into MulM's by-value parameter with it) */
struct MP : Mtx_0023DE10 { MP() {} MP(const MP& o) { cMatrix_ctor_cMatrixR(this, (Mtx_0023DE10*)&o); } };
static inline Mtx_0023DE10 MulM_0023DE10(MP a, const Mtx_0023DE10& b)
{
    const Mtx_0023DE10* pa = &a;
    Mtx_0023DE10 t;
    Mtx_0023DE10* p = &t;
    __asm__ volatile(
        "lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1);"
        "lqc2 $vf8, 0x0(%2); lqc2 $vf9, 0x10(%2); lqc2 $vf10, 0x20(%2); lqc2 $vf11, 0x30(%2);"
        "vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w;"
        "vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddaz.xyzw $ACC, $vf6, $vf9z; vmaddw.xyzw $vf13, $vf7, $vf9w;"
        "vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddaz.xyzw $ACC, $vf6, $vf10z; vmaddw.xyzw $vf14, $vf7, $vf10w;"
        "vmulax.xyzw $ACC, $vf4, $vf11x; vmadday.xyzw $ACC, $vf5, $vf11y; vmaddaz.xyzw $ACC, $vf6, $vf11z; vmaddw.xyzw $vf15, $vf7, $vf11w;"
        "sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)"
        : : "r"(p), "r"(pa), "r"(&b) : "memory");
    return t;
}

static inline MP ParentWorld(NiEv* p)
{
    MP m;
    cMatrix_ctor_void(&m);
    if (p->type == 3) {
        if (cGOBJ_IsActive(p)) {
            Mtx_0023DE10 t = cNIEventBase_MakeFacingMat(p);
            cMatrix_opAssign(&m, &t);
        }
    } else if (p->parent) {
        Mtx_0023DE10 t2;
        Mtx_0023DE10 w = cNIEventBase_ParentXform(p->parent);
        cMatrix_opMul_cMatrixR(&t2, &w, &p->local);
        cMatrix_opAssign(&m, &t2);
    } else {
        cMatrix_opAssign(&m, &p->local);
    }
    return m;
}

extern "C" Mtx_0023DE10 cNIEventBase_ParentXform(NiEv* ev)
{
    Mtx_0023DE10 r;
    if (ev->type == 3) {
        if (Ready_0023DE10(ev)) {
            Mtx_0023DE10 b = cNIEventBase_MakeFacingMat(ev);
            r = b;
        }
    } else {
        NiEv* p = ev->parent;
        if (p)
            r = MulM_0023DE10(ParentWorld(p), ev->local);
        else
            r = ev->local;
    }
    return r;
}
#undef cMatrix_opMul_cMatrixR /* merge_units */
#undef cMatrix_ctor_void /* merge_units */
#undef cGOBJ_IsActive /* merge_units */
static inline void merge_flush_func_0023DE10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023DE10 */

/* merge_units: begin func_0023E0A0 */
#pragma push /* merge_units */
#include "pp_quad_copy.h"
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
void cMatrix_opMul_cMatrixR(PPMtx* out, PPMtx* a, PPMtx* b) {
    PPMtx t;
    __int128 qa; __int128 qb; PPMtx* s; PPMtx* p; p = &t;
    asm {
        lqc2 vf4, 0x0(a)
        lqc2 vf5, 0x10(a)
        lqc2 vf6, 0x20(a)
        lqc2 vf7, 0x30(a)
        lqc2 vf8, 0x0(b)
        lqc2 vf9, 0x10(b)
        lqc2 vf10, 0x20(b)
        lqc2 vf11, 0x30(b)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        vmulax.xyzw ACC, vf4, vf9x
        vmadday.xyzw ACC, vf5, vf9y
        vmaddaz.xyzw ACC, vf6, vf9z
        vmaddw.xyzw vf13, vf7, vf9w
        vmulax.xyzw ACC, vf4, vf10x
        vmadday.xyzw ACC, vf5, vf10y
        vmaddaz.xyzw ACC, vf6, vf10z
        vmaddw.xyzw vf14, vf7, vf10w
        vmulax.xyzw ACC, vf4, vf11x
        vmadday.xyzw ACC, vf5, vf11y
        vmaddaz.xyzw ACC, vf6, vf11z
        vmaddw.xyzw vf15, vf7, vf11w
        sqc2 vf12, 0x0(p)
        sqc2 vf13, 0x10(p)
        sqc2 vf14, 0x20(p)
        sqc2 vf15, 0x30(p)
    }
    s = &t;
    asm {
 .set noreorder
 lq qa, 0x0(s)
 lq qb, 0x10(s)
 sq qa, 0x0(out)
 lq qa, 0x20(s)
 sq qb, 0x10(out)
 lq qb, 0x30(s)
 sq qa, 0x20(out)
 sq qb, 0x30(out)
 .set reorder
 }
}
#pragma pop
static inline void merge_flush_func_0023E0A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0023E0A0 */
