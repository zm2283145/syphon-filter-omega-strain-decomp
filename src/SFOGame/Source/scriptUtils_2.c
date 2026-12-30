/*
 * SFOGame/Source/scriptUtils: 25 files, 00267690-00267980
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00267690 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Str_7690 { int a[3]; } Str_7690;
typedef struct Mat_7690 { Str_7690 name; int fc; int f10; Str_7690 s14; Str_7690 s20; int f2c; float f30; unsigned char b34; } Mat_7690;
extern Mat_7690* cMaterialProperties_MatPropInfo_ctor_charP_int_charP_charP_etc(Mat_7690* o, char* a, int b, char* c, char* d, float f, unsigned char g);
extern unsigned char cMaterialPropertiesTable_AddPropertyInfo(void* reg, int a, int b, Mat_7690* m);
extern void* String_Dtor(void* s, short f);
extern char gMaterialPropertiesTable[];
static inline void Dt_7690(Str_7690* p) { if (p) String_Dtor(p, 0); }
unsigned char Global_AddMaterialProperties(int p0, int p1, char* a, signed char b, char* c, char* d, float f, unsigned char g)
{
    Mat_7690 m;
    unsigned char r;
    cMaterialProperties_MatPropInfo_ctor_charP_int_charP_charP_etc(&m, a, b, c, d, f, g);
    r = cMaterialPropertiesTable_AddPropertyInfo(gMaterialPropertiesTable, p0, p1, &m);
    Dt_7690(&m.s20);
    Dt_7690(&m.s14);
    String_Dtor(&m.name, 0);
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00267690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267690 */

/* merge_units: begin func_00267740 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#if 0 /* merge_units */
int String_Dtor(int, int);
#endif /* merge_units */


                            
#if 0 /* merge_units */
int operator_delete(int);
#endif /* merge_units */
void operator_delete(void* allocation); /* merge_units */
                             

int cMaterialProperties_MatPropInfo_dtor(int arg0, long long arg1) { extern int String_Dtor(int, int); extern int operator_delete(int); /* merge_units */
    int temp_a0;
    int temp_a0_2;

    if (arg0 != 0) {
        temp_a0 = arg0 + 0x20;
        if (temp_a0 != 0) {
            String_Dtor(temp_a0, 0);
        }
        temp_a0_2 = arg0 + 0x14;
        if (temp_a0_2 != 0) {
            String_Dtor(temp_a0_2, 0);
        }
        if (arg0 != 0) {
            String_Dtor(arg0, 0);
        }
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00267740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267740 */

/* merge_units: begin func_002677D0 */
#pragma push /* merge_units */
#include "scriptUtils_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern void* cGOBJ_SOBJ_convert(void* obj);
#if 0 /* merge_units */
extern int Global_SetPersonalTimer(void* obj, int a1, float time);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Obj_7860; /* merge_units */
#pragma pop /* merge_units */
int Global_SetPersonalTimer(struct Obj_7860* obj, char* text, float time); /* merge_units */



/* Script native: SetPersonalTimer(obj = args[0], time = args[1]).
 * volatile mirrors the original stack temporary. */
int Script_SetPersonalTimer_2(ScriptArg* args) { extern int Global_SetPersonalTimer(void* obj, int a1, float time); /* merge_units */
    volatile int bits = args[1].i;
    Global_SetPersonalTimer(cGOBJ_SOBJ_convert(args[0].p), 0, *(float*)&bits);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002677D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002677D0 */

/* merge_units: begin func_00267810 */
#pragma push /* merge_units */
extern void* cGOBJ_SOBJ_convert(void*);


#if 0 /* merge_units */
extern int Global_SetPersonalTimer(void*, int, float);
#endif /* merge_units */




/* Script: SetPersonalTimer(owner, time, id); arguments are staged through the stack. */
int Script_SetPersonalTimer(ScriptArg* args) { extern int Global_SetPersonalTimer(void*, int, float); /* merge_units */
    int time[1];
    int id[1];
    int idValue;
    void* owner;
    id[0] = args[2].i;
    time[0] = args[1].i;
    idValue = *(int*)id;
    owner = cGOBJ_SOBJ_convert(args[0].p);
    Global_SetPersonalTimer(owner, idValue, *(float*)time);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00267810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267810 */

/* merge_units: begin func_00267860 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "cmessage.h"
class Net_7860 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int IsActive();
};
struct Obj_7860 { char pad[0x14]; unsigned char local; char pad15[0x58 - 0x15]; Net_7860* net; };
struct TimerMsg_7860 { CMSG_HEADER; float secs; int key; };
extern "C" {
extern char D_004F8580[];
extern char D_004DCB90[];
extern char cNetMsg_vtable[];
extern char* g_Hud;
char* nGlobalization_GetString_charP(char* s);
int nGlobalization_GetStringIndex(const char* s);
void cHud_cHudTimer_ScheduleExpiration(char* t, char* text, float time);
}
#pragma opt_propagation off
extern "C" int Global_SetPersonalTimer(Obj_7860* obj, char* text, float time)
{
    unsigned char net = 0;
    if (obj->net && obj->net->IsActive()) net = 1;
    if (net) {
        if (obj->local) {
            cHud_cHudTimer_ScheduleExpiration(g_Hud + 0x6AC, text ? nGlobalization_GetString_charP(text) : 0, time + *(float*)(g_Hud + 0x6DC));
        } else {
            TimerMsg_7860 m;
            TimerMsg_7860* p = &m;
            cMessage_ctor_cMessageNameR(p, D_004F8580);
            m.vtable = D_004DCB90;
            m.secs = time;
            p->key = nGlobalization_GetStringIndex(text);
            m.kind = 8;
            m.flags = 0x40;
            QueueMessage_cMessageR_cSystemP_int(p, obj, 0);
            m.vtable = cNetMsg_vtable;
            cMessage_dtor(p, 0);
        }
    }
}
static inline void merge_flush_func_00267860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267860 */

/* merge_units: begin func_00267980 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

DEFINE_VTABLE2_BASE_DTOR(cNetLocalTimerMsg_dtor, D_004DCB90, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00267980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267980 */

/* merge_units: begin func_002679F0 */
#pragma push /* merge_units */
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
int cMessage_ctor_cMessageNameR(char **, char *);
#endif /* merge_units */
                       
#if 0 /* merge_units */
int Global_SetPersonalTimer(float, int, int);
#endif /* merge_units */
           
int nGlobalization_GetString_int(int);                           
int cNetMsg_GetFloat_floatR(float *);                             
int cNetMsg_GetInt(int *);                            
void* cMessage_dtor(void*, short);
                           
#if 0 /* merge_units */
extern char D_004DCB90;
#endif /* merge_units */
#define D_004DCB90 (*(char*)&D_004DCB90) /* merge_units */



#if 0 /* merge_units */
extern char cNetMsg_vtable;
#endif /* merge_units */
#define cNetMsg_vtable (*(char*)&cNetMsg_vtable) /* merge_units */



#if 0 /* merge_units */
extern char D_004F8580;
#endif /* merge_units */
extern char D_004F8580 []; /* merge_units */
#define D_004F8580 (*(char*)&D_004F8580) /* merge_units */


void cNetLocalTimerMsg_NetReceive(int arg0) { extern int cMessage_ctor_cMessageNameR(char **, char *); extern int Global_SetPersonalTimer(float, int, int); /* merge_units */
    struct { char * f40[9]; float f64; int f68[2]; } sl;

    cMessage_ctor_cMessageNameR(sl.f40, &D_004F8580);
    sl.f40[0] = &D_004DCB90;
    cNetMsg_GetFloat_floatR(&sl.f64);
    cNetMsg_GetInt(sl.f68);
    Global_SetPersonalTimer(sl.f64, arg0, nGlobalization_GetString_int(sl.f68[0]));
    sl.f40[0] = &cNetMsg_vtable;
    cMessage_dtor(sl.f40, 0);
}
#undef D_004DCB90 /* merge_units */
#undef cNetMsg_vtable /* merge_units */
#undef D_004F8580 /* merge_units */
static inline void merge_flush_func_002679F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002679F0 */

/* merge_units: begin func_00267A90 */
#pragma push /* merge_units */
#include "script_arg.h"

extern void* cNPC_SOBJ_convert(void* p);
#if 0 /* merge_units */
extern float nScriptUtils_Distance_cNPCP_cNPCP(void* a, void* b);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Holder; /* merge_units */
#pragma pop /* merge_units */
float nScriptUtils_Distance_cNPCP_cNPCP(struct Holder* h, struct Holder* o); /* merge_units */



/* Script native: returns the distance between two resolved objects, as raw float bits. */
int Script_Distance_5(ScriptArg* args)
{ extern float nScriptUtils_Distance_cNPCP_cNPCP(void* a, void* b); /* merge_units */
    ScriptArg result[1];
    void* a = cNPC_SOBJ_convert(args[0].p);
    void* b = cNPC_SOBJ_convert(args[1].p);
    result[0].f = nScriptUtils_Distance_cNPCP_cNPCP(a, b);
    return result[0].i;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00267A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267A90 */

/* merge_units: begin func_00267AE0 */
#pragma push /* merge_units */
typedef union ScriptArg_00267AE0 { int i; float f; void* p; } ScriptArg_00267AE0;
extern void* cNPC_SOBJ_convert(void*);
#if 0 /* merge_units */
extern float nScriptUtils_Distance_cNPCP_cGOBJP(void*, void*);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Holder; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct GObj; /* merge_units */
#pragma pop /* merge_units */
float nScriptUtils_Distance_cNPCP_cGOBJP(struct Holder* h, struct GObj* o); /* merge_units */


/* Script native: distance between two script objects. */
int Script_Distance_4(ScriptArg_00267AE0* args)
{ extern float nScriptUtils_Distance_cNPCP_cGOBJP(void*, void*); /* merge_units */
    volatile float result;
    void* a = cNPC_SOBJ_convert(args[0].p);
    result = nScriptUtils_Distance_cNPCP_cGOBJP(a, cGOBJ_SOBJ_convert(args[1].p));
    return *(int*)&result;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00267AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267AE0 */

/* merge_units: begin func_00267B30 */
#pragma push /* merge_units */
typedef union ScriptArg_00267B30 { int i; float f; void* p; } ScriptArg_00267B30;
extern void* cPlayer_SOBJ_convert(void* object);
#if 0 /* merge_units */
extern float nScriptUtils_Distance_cPlayerP_cNPCP(void* a, void* b);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Holder; /* merge_units */
#pragma pop /* merge_units */
float nScriptUtils_Distance_cPlayerP_cNPCP(struct Holder* h, struct Holder* o); /* merge_units */



/* Script native: distance between the objects of args[0] and args[1], returned as float bits. */
int Script_Distance_3(ScriptArg_00267B30* args)
{ extern float nScriptUtils_Distance_cPlayerP_cNPCP(void* a, void* b); /* merge_units */
    void* a = cPlayer_SOBJ_convert(args[0].p);
    void* b = cNPC_SOBJ_convert(args[1].p);
    float result = nScriptUtils_Distance_cPlayerP_cNPCP(a, b);
    return *(int*)&result;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00267B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267B30 */

/* merge_units: begin func_00267B80 */
#pragma push /* merge_units */
typedef union ScriptArg_00267B80 { int i; float f; void* p; } ScriptArg_00267B80;
extern void* cGOBJ_SOBJ_convert(void* object);




#if 0 /* merge_units */
extern float nScriptUtils_Distance_cPlayerP_cGOBJP(void* a, void* b);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Holder; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct GObj; /* merge_units */
#pragma pop /* merge_units */
float nScriptUtils_Distance_cPlayerP_cGOBJP(struct Holder* h, struct GObj* o); /* merge_units */



/* Script native: distance between the two objects, returned as float bits. */
int Script_Distance_2(ScriptArg_00267B80* args)
{ extern float nScriptUtils_Distance_cPlayerP_cGOBJP(void* a, void* b); /* merge_units */
    void* a = cPlayer_SOBJ_convert(args[0].p);
    float d[1];
    d[0] = nScriptUtils_Distance_cPlayerP_cGOBJP(a, cGOBJ_SOBJ_convert(args[1].p));
    return *(int*)d;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00267B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267B80 */

/* merge_units: begin func_00267BD0 */
#pragma push /* merge_units */
typedef struct ScriptArgs2 {
    int a;
    int b;
} ScriptArgs2;

#if 0 /* merge_units */
extern int cGOBJ_SOBJ_convert(int handle);
#endif /* merge_units */





#if 0 /* merge_units */
extern float nScriptUtils_Distance_cGOBJP_cGOBJP(int a, int b);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct GObj; /* merge_units */
#pragma pop /* merge_units */
float nScriptUtils_Distance_cGOBJP_cGOBJP(struct GObj* g, struct GObj* o); /* merge_units */



/* Script native: Distance(a, b) - returns the float distance as its raw bits. */
int Script_Distance(ScriptArgs2* args) { extern int cGOBJ_SOBJ_convert(int handle); extern float nScriptUtils_Distance_cGOBJP_cGOBJP(int a, int b); /* merge_units */
    int a = cGOBJ_SOBJ_convert(args->a);
    volatile float dist = nScriptUtils_Distance_cGOBJP_cGOBJP(a, cGOBJ_SOBJ_convert(args->b));
    return *(int*)&dist;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00267BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267BD0 */

/* merge_units: begin func_00267C20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vc_copy.h"
struct V4 {
    __int128 q;
    V4() {}
};
class GObj {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual V4 GetPos();
};
struct Holder {
    char pad[0x30];
    GObj* obj;
};
#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" float nScriptUtils_Distance_cNPCP_cNPCP(Holder* h, Holder* o) {
    GObj* g = h->obj; V4 a = g->GetPos();
    V4 b = o->obj->GetPos();
    V4 d;
    V4 r;
    float ret;
    {
        V4* pr = &r; V4* pa = &a; V4* pb = &b;
        asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pr) }
    }
    {
V4* dd; V4* ss; int t; __int128 x; V4* pv;
ss = &r; pv = &d; asm { mtc1 $zero, ret } dd = &d; x = *(__int128*)ss; *(__int128*)dd = x;
        asm {
            lqc2 vf1, 0(pv)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vsqrt Q, vf3w
            vwaitq
            vaddq.x vf4, vf0, Q
            qmfc2.ni t, vf4
            mtc1 t, ret
        }
    }
    return ret;
}
static inline void merge_flush_func_00267C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267C20 */

/* merge_units: begin func_00267CD0 */
#pragma push /* merge_units */
#pragma cplusplus on

#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" float nScriptUtils_Distance_cNPCP_cGOBJP(Holder* h, GObj* o) {
    GObj* g = h->obj; V4 a = g->GetPos();
    V4 b = o->GetPos();
    V4 d;
    V4 r;
    float ret;
    {
        V4* pr = &r; V4* pa = &a; V4* pb = &b;
        asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pr) }
    }
    {
V4* dd; V4* ss; int t; __int128 x; V4* pv;
ss = &r; pv = &d; asm { mtc1 $zero, ret } dd = &d; x = *(__int128*)ss; *(__int128*)dd = x;
        asm {
            lqc2 vf1, 0(pv)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vsqrt Q, vf3w
            vwaitq
            vaddq.x vf4, vf0, Q
            qmfc2.ni t, vf4
            mtc1 t, ret
        }
    }
    return ret;
}
static inline void merge_flush_func_00267CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267CD0 */

/* merge_units: begin func_00267D80 */
#pragma push /* merge_units */
#pragma cplusplus on

#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" float nScriptUtils_Distance_cPlayerP_cNPCP(Holder* h, Holder* o) {
    GObj* g = h->obj; V4 a = g->GetPos();
    V4 b = o->obj->GetPos();
    V4 d;
    V4 r;
    float ret;
    {
        V4* pr = &r; V4* pa = &a; V4* pb = &b;
        asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pr) }
    }
    {
V4* dd; V4* ss; int t; __int128 x; V4* pv;
ss = &r; pv = &d; asm { mtc1 $zero, ret } dd = &d; x = *(__int128*)ss; *(__int128*)dd = x;
        asm {
            lqc2 vf1, 0(pv)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vsqrt Q, vf3w
            vwaitq
            vaddq.x vf4, vf0, Q
            qmfc2.ni t, vf4
            mtc1 t, ret
        }
    }
    return ret;
}
static inline void merge_flush_func_00267D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267D80 */

/* merge_units: begin func_00267E30 */
#pragma push /* merge_units */
#pragma cplusplus on

#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" float nScriptUtils_Distance_cPlayerP_cGOBJP(Holder* h, GObj* o) {
    GObj* g = h->obj; V4 a = g->GetPos();
    V4 b = o->GetPos();
    V4 d;
    V4 r;
    float ret;
    {
        V4* pr = &r; V4* pa = &a; V4* pb = &b;
        asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pr) }
    }
    {
V4* dd; V4* ss; int t; __int128 x; V4* pv;
ss = &r; pv = &d; asm { mtc1 $zero, ret } dd = &d; x = *(__int128*)ss; *(__int128*)dd = x;
        asm {
            lqc2 vf1, 0(pv)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vsqrt Q, vf3w
            vwaitq
            vaddq.x vf4, vf0, Q
            qmfc2.ni t, vf4
            mtc1 t, ret
        }
    }
    return ret;
}
static inline void merge_flush_func_00267E30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267E30 */

/* merge_units: begin func_00267EE0 */
#pragma push /* merge_units */
#pragma cplusplus on

#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" float nScriptUtils_Distance_cGOBJP_cGOBJP(GObj* g, GObj* o) {
    V4 a = g->GetPos();
    V4 b = o->GetPos();
    V4 d;
    V4 r;
    float ret;
    {
        V4* pr = &r; V4* pa = &a; V4* pb = &b;
        asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pr) }
    }
    {
V4* dd; V4* ss; int t; __int128 x; V4* pv;
ss = &r; pv = &d; asm { mtc1 $zero, ret } dd = &d; x = *(__int128*)ss; *(__int128*)dd = x;
        asm {
            lqc2 vf1, 0(pv)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vsqrt Q, vf3w
            vwaitq
            vaddq.x vf4, vf0, Q
            qmfc2.ni t, vf4
            mtc1 t, ret
        }
    }
    return ret;
}
static inline void merge_flush_func_00267EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267EE0 */

/* merge_units: begin func_00267F90 */
#pragma push /* merge_units */
extern int nScriptUtils_ClearCallout_cGOBJP(char* obj);
extern int nScriptUtils_ClearCallout_cNPCP(CalloutOwner* obj);
#if 0 /* merge_units */
extern CalloutOwner* cNPC_SOBJ_convert(void* obj);
#endif /* merge_units */



extern int cHud_ClearCallout(char* a0, char* key, int a2, int a3, int a4);

int Script_ClearCallout_2(ScriptArg* args) { extern CalloutOwner* cNPC_SOBJ_convert(void* obj); /* merge_units */
    nScriptUtils_ClearCallout_cNPCP(cNPC_SOBJ_convert(args[0].p));
    return 0;
}

int nScriptUtils_ClearCallout_cNPCP(CalloutOwner* obj) {
    return cHud_ClearCallout(g_Hud, obj->callout + 12, 0, 0, 1);
}

int Script_ClearCallout(ScriptArg* args) {
    nScriptUtils_ClearCallout_cGOBJP(cGOBJ_SOBJ_convert(args[0].p));
    return 0;
}

int nScriptUtils_ClearCallout_cGOBJP(char* obj) {
    return cHud_ClearCallout(g_Hud, obj + 12, 0, 0, 1);
}
static inline void merge_flush_func_00267F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00267F90 */

/* merge_units: begin func_00268030 */
#pragma push /* merge_units */
typedef union ScriptArg_00268030 { int i; void* p; } ScriptArg_00268030;

#if 0 /* merge_units */
extern void nScriptUtils_SetCalloutLabel_cNPCP_charP_int_bool(void* obj, int label, int value, int flag);
#endif /* merge_units */
void nScriptUtils_SetCalloutLabel_cNPCP_charP_int_bool(); /* merge_units */
int Script_SetCalloutLabel_4(ScriptArg_00268030* args)
{
int labelArg[1]; int valueArg[1]; int flag; int value;
    void* obj;
    flag = args[3].i != 0;
    valueArg[0] = args[2].i;
    labelArg[0] = args[1].i;
    value = *(int*)valueArg;
    obj = cNPC_SOBJ_convert(args[0].p);
    nScriptUtils_SetCalloutLabel_cNPCP_charP_int_bool(obj, *(int*)labelArg, value, flag);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00268030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268030 */

/* merge_units: begin func_00268090 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void nScriptUtils_SetCalloutLabel_cNPCP_charP_int_bool(void* obj, int label, int text, int flag);
#endif /* merge_units */
void nScriptUtils_SetCalloutLabel_cNPCP_charP_int_bool(); /* merge_units */






/* Script native: sets the label of a callout on the resolved object. */
int Script_SetCalloutLabel_3(ScriptArg* args)
{
    int labelArg[1];
    int textArg[1];
    int text;
    void* obj;
    textArg[0] = args[2].i;
    labelArg[0] = args[1].i;
    text = *(int*)textArg;
    obj = cNPC_SOBJ_convert(args[0].p);
    nScriptUtils_SetCalloutLabel_cNPCP_charP_int_bool(obj, *(int*)labelArg, text, 0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00268090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268090 */

/* merge_units: begin func_002680E0 */
#pragma push /* merge_units */
extern void cHud_SetCalloutLabel(void*, char*, int, int, int, int, int, float, float);

/* Sets a callout label on the global HUD object. */
void nScriptUtils_SetCalloutLabel_cNPCP_charP_int_bool(void* obj, int a1, int value, int a3) {
    CalloutOwner* owner = (CalloutOwner*)obj;
    cHud_SetCalloutLabel(g_Hud, owner->callout + 0xC, a1, 0, 0, a3, 1, (float)value, 0.0f);
}
static inline void merge_flush_func_002680E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002680E0 */

/* merge_units: begin func_00268120 */
#pragma push /* merge_units */
#if 0 /* merge_units */
void nScriptUtils_SetCallout_cNPCP_charP_int_bool(CalloutOwner* owner, int a1, int value, int a3); /* gsynth: defined below */
#endif /* merge_units */
void nScriptUtils_SetCallout_cNPCP_charP_int_bool(); /* merge_units */

#if 0 /* merge_units */
extern void nScriptUtils_SetCallout_cNPCP_charP_int_bool(void* obj, int label, int value, int flag);
#endif /* merge_units */
void nScriptUtils_SetCallout_cNPCP_charP_int_bool(); /* merge_units */


int Script_SetCallout_4(ScriptArg* args)
{
int labelArg[1]; int valueArg[1]; int flag; int value;
    void* obj;
    flag = args[3].i != 0;
    valueArg[0] = args[2].i;
    labelArg[0] = args[1].i;
    value = *(int*)valueArg;
    obj = cNPC_SOBJ_convert(args[0].p);
    nScriptUtils_SetCallout_cNPCP_charP_int_bool(obj, *(int*)labelArg, value, flag);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00268120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268120 */

/* merge_units: begin func_00268180 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void nScriptUtils_SetCallout_cNPCP_charP_int_bool(void* obj, int label, int text, int flag);
#endif /* merge_units */
void nScriptUtils_SetCallout_cNPCP_charP_int_bool(); /* merge_units */




/* Script native: sets the label of a callout on the resolved object. */
int Script_SetCallout_3(ScriptArg* args)
{
    int labelArg[1];
    int textArg[1];
    int text;
    void* obj;
    textArg[0] = args[2].i;
    labelArg[0] = args[1].i;
    text = *(int*)textArg;
    obj = cNPC_SOBJ_convert(args[0].p);
    nScriptUtils_SetCallout_cNPCP_charP_int_bool(obj, *(int*)labelArg, text, 0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00268180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268180 */

/* merge_units: begin func_002681D0 */
#pragma push /* merge_units */
extern void cHud_SetCallout(void*, char*, int, int, int, int, float, float);

/* Sets a callout label on the global HUD object. */
void nScriptUtils_SetCallout_cNPCP_charP_int_bool(CalloutOwner* owner, int a1, int value, int a3) {
    cHud_SetCallout(g_Hud, owner->callout + 0xC, a1, 0, 0, a3, (float)value, 0.0f);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002681D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002681D0 */

/* merge_units: begin func_00268210 */
#pragma push /* merge_units */
extern void* cGOBJ_SOBJ_convert(void* p);
extern void nScriptUtils_SetCalloutLabel_cGOBJP_charP_int_bool(void* obj, int label, int value, int flag);int Script_SetCalloutLabel_2(ScriptArg* args)
{
int labelArg[1]; int valueArg[1]; int flag; int value;
    void* obj;
    flag = args[3].i != 0;
    valueArg[0] = args[2].i;
    labelArg[0] = args[1].i;
    value = *(int*)valueArg;
    obj = cGOBJ_SOBJ_convert(args[0].p);
    nScriptUtils_SetCalloutLabel_cGOBJP_charP_int_bool(obj, *(int*)labelArg, value, flag);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00268210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268210 */
