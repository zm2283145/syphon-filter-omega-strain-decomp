/*
 * Libs/SFOLib/Source/interface: 10 files, 003E7250-003E7560
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin character_3E7250 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
extern "C" char nMSGLIB_cCharActionMsg_Scalar_vtable[];
extern "C" char D_004DFD80[];
extern "C" char nMSGLIB_cCharActionMsg_vtable[];
MSG_CLONE_BEGIN(cCharActionMsg_Scalar_Clone, 0x30, "character.hh", 0x20D)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGLIB_cCharActionMsg_vtable;
    F(int, 0x24) = S(int, 0x24);
    F(char, 0x28) = S(char, 0x28);
    p->vt = nMSGLIB_cCharActionMsg_Scalar_vtable;
    F(float, 0x2C) = S(float, 0x2C);
MSG_CLONE_END
static inline void merge_flush_character_3E7250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E7250 */

/* merge_units: begin character_3E7370 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
extern "C" char D_004E01E0[];
MSG_CLONE_BEGIN(cCharActionMsg_Int_Clone, 0x30, "character.hh", 0x1DF)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGLIB_cCharActionMsg_vtable;
    F(int, 0x24) = S(int, 0x24);
    F(char, 0x28) = S(char, 0x28);
    p->vt = D_004E01E0;
    F(int, 0x2C) = S(int, 0x2C);
MSG_CLONE_END
static inline void merge_flush_character_3E7370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E7370 */

/* merge_units: begin character_3E7490 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define cMessage_ctor_cMessageR cCharActionMsg_ctor_cCharActionMsgR
#pragma cplusplus on
#include "types.h"
#define cMemMan_Allocate cMemMan_Allocate__mu_character_3E7490 /* merge_units */
#include "payload_message_clone.h"
#undef cMemMan_Allocate /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */

extern "C" { char D_004BDE08[] = "character.hh"; }
/* DEFINE_PAYLOAD_MESSAGE_CLONE written out: the payload copy returns its destination */
extern "C" {
extern char nMSGLIB_cCharActionMsg_TargetInfo_vtable[];
char* cTargetInfo_ctor_cTargetInfoR(char* dst, char* src);
}
extern "C" PayloadMessage* cCharActionMsg_TargetInfo_Clone(PayloadMessage* self)
{
    PayloadMessage* p;
    {
        AllocGuard guard;
        p = (PayloadMessage*)cMemMan_Allocate(0, (0x60), D_004BDE08, (0x392));
    }
    if (p) {
        cMessage_ctor_cMessageR(p, self);
        p->vtable = nMSGLIB_cCharActionMsg_TargetInfo_vtable;
        cTargetInfo_ctor_cTargetInfoR(p->payload, self->payload);
    }
    return p;
}
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_character_3E7490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E7490 */

/* merge_units: begin character_3E7560 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "vc_copy.h"
#include "v4_asm_copy.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
typedef __int128 Q128;
#pragma mpwc_relax on
char * cTargetInfo_ctor_cTargetInfoR(char * arg0, char * arg1) {
    F_(arg0, 0x0, int) = F_(arg1, 0x0, int);
    F_(arg0, 0x4, int) = F_(arg1, 0x4, int);
    F_(arg0, 0x8, unsigned char) = F_(arg1, 0x8, unsigned char);
    { typedef char uf_chk_[sizeof(F_(arg0, 0x10, Q128)) == 16 ? 1 : -1]; VCopyF(&(F_(arg0, 0x10, Q128)), &(F_(arg1, 0x10, Q128))); }
    F_(arg0, 0x20, float) = F_(arg1, 0x20, float);
    return arg0;
}
static inline void merge_flush_character_3E7560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E7560 */

/* merge_units: begin func_003E75A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma mpwc_relax on
int Libc_Strcpy(int, char *);
int String_CompareNoCase(char *, int);
char * GetTextSystem();
unsigned int lDisplayInterface[2] = { 0x1, 0x0 };
extern char D_004BDE78;
extern char D_004BDE80;
extern char D_004BDE90;
extern char D_004BDEB0;

#pragma push
#pragma opt_propagation off
int confunc_INTERFACE(int arg0, int *arg1, int arg2) {
    if (arg0 == 1) {
        if (String_CompareNoCase(&D_004BDE78, *arg1) == 0) {
            (*(signed char*)lDisplayInterface) = 1;
            { int r; char *o = GetTextSystem(); r = 1; F_(o, 0x1C, signed char) = r; return r; }
        }
        if (String_CompareNoCase(&D_004BDE80, *arg1) == 0) {
            (*(signed char*)lDisplayInterface) = 0;
            F_(GetTextSystem(), 0x1C, signed char) = 0;
            return 1;
        }
        Libc_Strcpy(arg2, &D_004BDE90);
        return 0;
    }
    Libc_Strcpy(arg2, &D_004BDEB0);
    return 0;
}

#pragma pop
static inline void merge_flush_func_003E75A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E75A0 */

/* merge_units: begin func_003E7670 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* cInterface_Render: draws the in-engine screen tree under an orthographic
 * scale (D_00493950/D_00493958) with the depth range forced to 0..1000,
 * restoring the slot state afterwards. Render-state helpers as in
 * GuiCanvas_Render (GuiCanvas_415B20.c). */
#pragma opt_rebuildconditionals off
#pragma cplusplus on

typedef struct Mtx { __int128 r[4]; } Mtx;
typedef struct M4 { float m[16]; } __attribute__((aligned(16))) M4;
typedef struct Slot { float color[4]; char pad10[0xF0 - 0x10]; float fF0; float fF4; float fF8; float fFC; char pad100[4]; unsigned char b104; unsigned char b105; unsigned char b106; char pad107[0x110 - 0x107]; } Slot;
typedef struct Render {
    char pad0[0xA80];
    Mtx mtx[0x14];
} Render;


extern "C" {
extern char gXLib[];
extern int D_00538318;
extern long long XLib_alphaBlendModes;
extern long long D_005392D8;
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
extern int g_DrawMode;
#if 0 /* merge_units */
extern unsigned char lDisplayInterface;
#endif /* merge_units */
#define lDisplayInterface (*(unsigned char*)&lDisplayInterface) /* merge_units */


extern float D_00493950;
extern float D_00493958;
extern float D_00539170[4];
void cInterfaceModel_Render(void* n);
}

#define SlotAt(i) ((Slot*)(gXLib + 0x1F0 + (i) * 0x110))
static inline Mtx* MtxAt(int i) { return &((Render*)gXLib)->mtx[i]; }
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UM(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }
static inline void MM(void* d, void* a, void* b)
{
    __asm__ volatile("lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); lqc2 vf8, 0x0(%2); lqc2 vf9, 0x10(%2); lqc2 vf10, 0x20(%2); lqc2 vf11, 0x30(%2); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; vmulax.xyzw ACC, vf4, vf9x; vmadday.xyzw ACC, vf5, vf9y; vmaddaz.xyzw ACC, vf6, vf9z; vmaddw.xyzw vf13, vf7, vf9w; vmulax.xyzw ACC, vf4, vf10x; vmadday.xyzw ACC, vf5, vf10y; vmaddaz.xyzw ACC, vf6, vf10z; vmaddw.xyzw vf14, vf7, vf10w; vmulax.xyzw ACC, vf4, vf11x; vmadday.xyzw ACC, vf5, vf11y; vmaddaz.xyzw ACC, vf6, vf11z; vmaddw.xyzw vf15, vf7, vf11w; sqc2 vf12, 0x0(%0); sqc2 vf13, 0x10(%0); sqc2 vf14, 0x20(%0); sqc2 vf15, 0x30(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

static inline void SetM(M4* d, float sx, float sy, float sz) { d->m[0] = sx; d->m[1] = 0.0f; d->m[2] = 0.0f; d->m[3] = 0.0f; d->m[4] = 0.0f; d->m[5] = 0.0f; d->m[6] = sy; d->m[7] = 0.0f; d->m[8] = 0.0f; d->m[9] = 1.0f; d->m[10] = 0.0f; d->m[11] = 0.0f; d->m[12] = 0.0f; d->m[13] = 0.0f; d->m[14] = sz; d->m[15] = 1.0f; }
struct IeScreen { void* root; };
extern "C" int cInterface_Render(IeScreen* self)
{
    if (lDisplayInterface) {
        M4 m;
        int save;
        float f0, f8;
        D_00538318 = 0;
        { long long t = XLib_alphaBlendModes; int i = D_00538C64; D_005392D8 = t; GQR(MtxAt(i + 1), MtxAt(i)); }
        D_00538C64++;
        UM(MtxAt(D_00538C64));
        D_00538C68 = 1;
        save = g_DrawMode;
        {
            Slot* s;
            float* v;
            int i;
            v = D_00539170;
            i = D_00538C60;
            s = SlotAt(i);
            s->color[0] = v[0];
            s->color[1] = v[1];
            s->color[2] = v[2];
            s->color[3] = v[3];
            s->b105 = 1;
            s->b106 = 1;
            f0 = s->b104 ? s->fF0 : s->fF4;
            f8 = s->b104 ? s->fF8 : s->fFC;
            s->fF0 = 0.0f;
            s->fF8 = 1000.0f;
            s->b106 = 1;
            s->b104 = 1;
            SetM(&m, D_00493950, D_00493950, D_00493958);
            { Mtx* c = MtxAt(D_00538C64); MM(c, c, &m); }
            D_00538C68 = 1;
            cInterfaceModel_Render(self->root);
            s->fF0 = f0;
            s->fF8 = f8;
            s->b106 = 1;
            s->b104 = 1;
        }
        g_DrawMode = save;
        D_00538C68 = 1;
        D_00538C64--;
    }
    return 1;
}
#undef lDisplayInterface /* merge_units */
static inline void merge_flush_func_003E7670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E7670 */

/* merge_units: begin func_003E79C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

extern int cInterfaceModel_NextFrame(int handle, float frames);

/* Forwards a time in seconds to cInterfaceModel_NextFrame as 30 Hz frames. */
int cInterface_NextFrame(Word* self, float seconds) {
    cInterfaceModel_NextFrame(self->value, 30.0f * seconds);
    return 1;
}
static inline void merge_flush_func_003E79C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E79C0 */

/* merge_units: begin func_003E79F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#include "interface_types.h"
extern "C" {
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
extern void* g_TextureMgr;                            /* texture manager */
void cInterfaceModel_dtor(InterfaceModel* p, int flags);   /* InterfaceModel dtor */
void cTexMan_Flush(void* p);
void operator_delete(void* p);
}
/* Destructor: delete the model, then let the texture manager release its textures. */
extern "C" Interface* cInterface_dtor(Interface* self, short flag)
{
    if (self) {
        InterfaceModel* b = self->model;
        {
            AllocGuard g;
            cInterfaceModel_dtor(b, -1);
            cMemMan_Deallocate(0, b, "interface.cc", 0x45);
        }
        cTexMan_Flush(g_TextureMgr);
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003E79F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E79F0 */

/* merge_units: begin func_003E7AD0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int cInterfaceModel_Refresh(InterfaceModel*, void*);   /* recursive over the model tree */

/* Forward arg to cInterfaceModel_Refresh on the model (if loaded). */
void cInterface_Refresh(Interface* self, void* arg) {
    if (self->model != 0) {
        cInterfaceModel_Refresh(self->model, arg);
    }
}
static inline void merge_flush_func_003E7AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E7AD0 */

/* merge_units: begin func_003E7B00 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
extern "C" {
extern void cFileMan_Open(void*);
extern unsigned char* cFileMan_Read_void(void*);
extern int D_0055C0B8;                              /* u16 read from the interface file header */
extern char D_004BDEC8[];                           /* "interface.cc" */
#if 0 /* merge_units */
extern void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */

extern InterfaceModel* cInterfaceModel_ctor(void*, unsigned char**, void*, int); /* InterfaceModel ctor from data */
extern void* cInterfaceModel_GetChild(InterfaceModel*, char*); /* find element by name */
extern void* cInterfaceModel_CreateInstance(void*);
extern float cInterfaceModel_NumFrames(void*);
extern void cAnimator_StartAnimation(void*, int, float, float);
}
#pragma opt_propagation off
/* Constructor: build the model from the interface file src and set up its "preview" element. */
extern "C" Interface* cInterface_ctor(Interface* o, void* src) {
    unsigned char* p;
    InterfaceModel* m;
    void* s;
    o->model = 0;
    o->preview = 0;
    cFileMan_Open(src);
    p = cFileMan_Read_void(src);
    p++;
    p++;
    D_0055C0B8 = *(unsigned short*)p;
    p += 2;
    {
        AllocGuard g;
        m = (InterfaceModel*)cMemMan_Allocate(0, INTERFACE_MODEL_SIZE, D_004BDEC8, 0x2F);
    }
    if (m) m = cInterfaceModel_ctor(m, &p, src, 0);
    o->model = m;
    o->model->unk60 = 1;
    s = cInterfaceModel_GetChild(o->model, "preview");
    if (s) {
        o->preview = cInterfaceModel_CreateInstance(s);
        cAnimator_StartAnimation(o->preview, 1, -20.0f, 20.0f + cInterfaceModel_NumFrames(s));
    }
    return o;
}
#pragma opt_propagation reset
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_003E7B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E7B00 */
