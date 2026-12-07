/*
 * Libs/SFOLib/Source/character: 8 files, 003E6770-003E67C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin character_3E6770 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "types.h"
#if 0 /* merge_units */
extern void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(int a0, int a1, int a2, int a3, int t0);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Pt2_Tgt; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Pt2_Hd; /* merge_units */
#pragma pop /* merge_units */
void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(struct Pt2_Tgt* t, char cat, struct Pt2_Hd* h, unsigned char flag, float val); /* merge_units */

#if 0 /* merge_units */
extern void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(int a0, int a1, int a2, signed char* a3, int t0);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Pt2_Tgt; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Pt2_Hd; /* merge_units */
#pragma pop /* merge_units */
void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(struct Pt2_Tgt* t, char cat, struct Pt2_Hd* h, const char* name, unsigned char flag, float val); /* merge_units */

void nCAS_PerformAction_cSystemP_eAction_charP_float_etc(int a0, int a1, signed char* flag, int obj) { extern void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(int a0, int a1, int a2, int a3, int t0); extern void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(int a0, int a1, int a2, signed char* a3, int t0); /* merge_units */
    int cond;
    cond = *flag != 0;
    if (cond) goto L1;
    nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(a0, a1, 0, obj, obj);
    goto L2;
L1:;
    nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(a0, 0x25, 0, flag, obj);
L2:;
}
static inline void merge_flush_character_3E6770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E6770 */

/* merge_units: begin func_003E67C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Msg_3E67C0 { void* vt; char pad04[0x18]; int x1C; char pad20[4]; int cat; signed char kind; char pad29[3]; int id; int x30; float val; unsigned char flag; char pad39[3]; } Msg_3E67C0;
typedef struct Pt2_Tgt { char pad0[0x30]; void* owner; } Pt2_Tgt;
typedef struct Pt2_Hd { char pad0[0xC]; int id; } Pt2_Hd;
extern int D_0055A840;
const float D_00493938[2] = { -1.0f, 0.0f };
const float D_00493940[2] = { -2.0f, 0.0f };
extern char g_ActorActionMsgClass[];
extern char D_004E0160[];
extern char D_004E0840[];
extern int* cSystem_GetName(void);
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_3E67C0* m, void* type);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */



#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_3E67C0* m, void* target, int x);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */



extern void* cMessage_dtor(void* m, short f);


void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(Pt2_Tgt* t, char cat, Pt2_Hd* h, unsigned char flag, float val) { extern void cMessage_ctor_cMessageNameR(Msg_3E67C0* m, void* type); extern void QueueMessage_cMessageR_cSystemP_int(Msg_3E67C0* m, void* target, int x); /* merge_units */
    int tmp[1];
    int* idp;
    Msg_3E67C0 m;
    { int k = *cSystem_GetName(); if (k == D_0055A840) t = (Pt2_Tgt*)t->owner; }
    if (val == (*(float*)D_00493938)) val = -1.0f;
    else if (val == (*(float*)D_00493940)) val = 3.4028235e38f;
    if (h) idp = &h->id;
    else { tmp[0] = -1; idp = tmp; }
    cMessage_ctor_cMessageNameR(&m, g_ActorActionMsgClass);
    m.cat = cat;
    m.kind = 7;
    m.vt = D_004E0160;
    m.id = *idp;
    m.val = val;
    m.x30 = -1;
    m.x1C = 0x40;
    m.flag = flag;
    QueueMessage_cMessageR_cSystemP_int(&m, t, 0);
    m.vt = D_004E0840;
    cMessage_dtor(&m, 0);
}
static inline void merge_flush_func_003E67C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E67C0 */

/* merge_units: begin func_003E6910 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "canonical_key_copy.h"
typedef struct Str_3E6910 { unsigned int w[3]; } Str_3E6910;
typedef struct It_3E6910 { char* p; } It_3E6910;
typedef struct { char c[0x30]; } __attribute__((aligned(16))) Key_3E6910;
typedef struct Msg_3E6910 { void* vt; char pad04[0x18]; int x1C; unsigned char x20; char pad21[3]; int cat; signed char kind; char pad29[3]; int id; Key_3E6910 key; float val; unsigned char flag; } Msg_3E6910;
extern const float D_00493938[2];
extern const float D_00493940[2];
extern char D_004DA910[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_3E6910* m, void* type);
#endif /* merge_units */




#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(Msg_3E6910* m, void* target, int x);
#endif /* merge_units */




extern void std_basic_string_char_char_traits_char_ctor_charP(Str_3E6910* s, const char* c);
extern void std_basic_string_char_char_traits_char_assign_basicstringR(Str_3E6910* d, Str_3E6910* s);
extern void* String_Dtor(void* s, short f);
extern void std_basic_string_char_char_traits_char_begin(It_3E6910* out, Str_3E6910* s);
extern void std_basic_string_char_char_traits_char_end(It_3E6910* out, Str_3E6910* s);
extern int std_opNe_wrapiteratorR_wrapiteratorR(It_3E6910* a, It_3E6910* b);
extern char* std_wrap_iterator_basic_string_char_charPtr_opMul(It_3E6910* a);
extern void std_wrap_iterator_basic_string_char_charPtr_opInc(It_3E6910* a);
extern char* std_basic_string_char_char_traits_char_c_str(Str_3E6910* s);

static inline void KQ_Copy(void* dd, void* ss, int nn)
{
    int n = nn; void* d = dd; void* s = ss; __int128 q;
    asm {
        .set noreorder
    lp:
        lq q, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq q, -0x10(d)
        .set reorder
    }
}
static inline Msg_3E6910* Msg_Init(Msg_3E6910* self, char cat, int* idp, Key_3E6910* key, float val, unsigned char flag)
{ extern void cMessage_ctor_cMessageNameR(Msg_3E6910* m, void* type); /* merge_units */
    cMessage_ctor_cMessageNameR(self, g_ActorActionMsgClass);
    self->vt = D_004E0840;
    self->cat = cat;
    self->kind = 10;
    self->vt = D_004DA910;
    self->id = *idp;
    {
        int n = 3; void* s = key; void* d = &self->key; __int128 q;
        asm {
            .set noreorder
        lp:
            lq q, 0(s)
            addiu d, d, 0x10
            addi n, n, -1
            addiu s, s, 0x10
            bgtz n, lp
            sq q, -0x10(d)
            .set reorder
        }
    }
    self->val = val;
    self->flag = flag;
    return self;
}
static inline void Str_Ctor(Str_3E6910* self) { unsigned int i; for (i = 0; i < 3; i++) self->w[i] = 0; }
#pragma push
#pragma opt_common_subs off
#pragma opt_rotateloops off
#pragma opt_unroll_loops off
#pragma opt_strength_reduction off
#pragma opt_propagation off
void nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_charP_etc(Pt2_Tgt* t, char cat, Pt2_Hd* h, const char* name, unsigned char flag, float val)
{ extern void QueueMessage_cMessageR_cSystemP_int(Msg_3E6910* m, void* target, int x); /* merge_units */
    Msg_3E6910* pm;
    int tmp[1];
    int* idp;
    Msg_3E6910 m;
    Key_3E6910 key;
    Str_3E6910 s;
    It_3E6910 it;
    It_3E6910 end;
    { int k = *cSystem_GetName(); if (k == D_0055A840) t = (Pt2_Tgt*)t->owner; }
    if (val == (*(float*)D_00493938)) val = -1.0f;
    else if (val == (*(float*)D_00493940)) val = 3.4028235e38f;
    { Str_3E6910* ps = &s; Str_Ctor(ps); }
    if (*name) {
        Str_3E6910 t1;
        cat = 0x25;
        std_basic_string_char_char_traits_char_ctor_charP(&t1, name);
        std_basic_string_char_char_traits_char_assign_basicstringR(&s, &t1);
        String_Dtor(&t1, 0);
        std_basic_string_char_char_traits_char_begin(&it, &s);
        std_basic_string_char_char_traits_char_end(&end, &s);
        while (std_opNe_wrapiteratorR_wrapiteratorR(&it, &end)) {
            if (*std_wrap_iterator_basic_string_char_charPtr_opMul(&it) >= 'A' && *std_wrap_iterator_basic_string_char_charPtr_opMul(&it) <= 'Z') *std_wrap_iterator_basic_string_char_charPtr_opMul(&it) += 0x20;
            std_wrap_iterator_basic_string_char_charPtr_opInc(&it);
        }
    } else {
        Str_3E6910 t2;
        std_basic_string_char_char_traits_char_ctor_charP(&t2, name);
        std_basic_string_char_char_traits_char_assign_basicstringR(&s, &t2);
        String_Dtor(&t2, 0);
    }
    {
        char* c = std_basic_string_char_char_traits_char_c_str(&s);
        CANONICAL_KEY_INIT(key.c, c)
    }
    if (h) idp = &h->id;
    else { tmp[0] = -1; idp = tmp; }
    pm = &m; Msg_Init(pm, cat, idp, &key, val, flag);
    m.x20 = 1;
    m.x1C = 0x40;
    QueueMessage_cMessageR_cSystemP_int(&m, t, 0);
    m.vt = D_004E0840;
    cMessage_dtor(&m, 0);
    String_Dtor(&s, 0);
}
#pragma pop
static inline void merge_flush_func_003E6910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E6910 */

/* merge_units: begin character_3E6C50 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
#include "vc_copy.h"
static inline void CpSD(const void* s, void* d) { VCopyF(d, s); }
extern "C" char D_004DFD80[];
#if 0 /* merge_units */
extern "C" char D_004E0840[];
#endif /* merge_units */
#define D_004E0840 ((char*)&D_004E0840) /* merge_units */



extern "C" char D_004E0120[];
MSG_CLONE_BEGIN(cCharActionMsg_MotionParams_Clone, 0x50, "character.hh", 0x3C8)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = D_004E0840;
    F(int, 0x24) = S(int, 0x24);
    F(char, 0x28) = S(char, 0x28);
    {
        char* d = (char*)p + 0x30;
        char* s = (char*)self + 0x30;
        CpSD(s, d);
    }
    F(float, 0x40) = S(float, 0x40);
    F(float, 0x44) = S(float, 0x44);
    F(char, 0x48) = S(char, 0x48);
    p->vt = D_004E0120;
MSG_CLONE_END
#undef D_004E0840 /* merge_units */
static inline void merge_flush_character_3E6C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E6C50 */

/* merge_units: begin character_3E6D90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "v4_asm_copy.h"
static inline void CpSD_cter_3E6D90(const void* s, void* d) { V4Copy(d, s); }
extern "C" char D_004E0140[];
#if 0 /* merge_units */
extern "C" char D_004E0840[];
#endif /* merge_units */
#define D_004E0840 ((char*)&D_004E0840) /* merge_units */


MSG_CLONE_BEGIN(cCharActionMsg_Vector_Clone, 0x40, "character.hh", 0x239)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = D_004E0840;
    F(int, 0x24) = S(int, 0x24);
    F(char, 0x28) = S(char, 0x28);
    p->vt = D_004E0140;
    {
        char* d = (char*)p + 0x30;
        char* s = (char*)self + 0x30;
        CpSD_cter_3E6D90(s, d);
    }
MSG_CLONE_END
#undef D_004E0840 /* merge_units */
static inline void merge_flush_character_3E6D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E6D90 */

/* merge_units: begin character_3E6EC0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

#if 0 /* merge_units */
extern "C" char D_004E0160[];
#endif /* merge_units */
#define D_004E0160 ((char*)&D_004E0160) /* merge_units */


#if 0 /* merge_units */
extern "C" char D_004E0840[];
#endif /* merge_units */
#define D_004E0840 ((char*)&D_004E0840) /* merge_units */


MSG_CLONE_BEGIN(cCharActionMsg_ObjectId_Int_Scalar_Bool_Clone, 0x3C, "character.hh", 0x2D8)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = D_004E0840;
    F(int, 0x24) = S(int, 0x24);
    F(char, 0x28) = S(char, 0x28);
    p->vt = D_004E0160;
    F(int, 0x2C) = S(int, 0x2C);
    F(int, 0x30) = S(int, 0x30);
    F(float, 0x34) = S(float, 0x34);
    F(unsigned char, 0x38) = S(unsigned char, 0x38);
MSG_CLONE_END
#undef D_004E0160 /* merge_units */
#undef D_004E0840 /* merge_units */
static inline void merge_flush_character_3E6EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E6EC0 */

/* merge_units: begin character_3E7000 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

extern "C" char D_004E0180[];
#if 0 /* merge_units */
extern "C" char D_004E0840[];
#endif /* merge_units */
#define D_004E0840 ((char*)&D_004E0840) /* merge_units */


MSG_CLONE_BEGIN(cCharActionMsg_ObjectId_Int_Clone, 0x34, "character.hh", 0x296)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = D_004E0840;
    F(int, 0x24) = S(int, 0x24);
    F(char, 0x28) = S(char, 0x28);
    p->vt = D_004E0180;
    F(int, 0x2C) = S(int, 0x2C);
    F(int, 0x30) = S(int, 0x30);
MSG_CLONE_END
#undef D_004E0840 /* merge_units */
static inline void merge_flush_character_3E7000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E7000 */

/* merge_units: begin character_3E7130 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
extern "C" char D_004E01A0[];
#if 0 /* merge_units */
extern "C" char D_004E0840[];
#endif /* merge_units */
#define D_004E0840 ((char*)&D_004E0840) /* merge_units */


MSG_CLONE_BEGIN(cCharActionMsg_ObjectId_Clone, 0x30, "character.hh", 0x267)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = D_004E0840;
    F(int, 0x24) = S(int, 0x24);
    F(char, 0x28) = S(char, 0x28);
    p->vt = D_004E01A0;
    F(int, 0x2C) = S(int, 0x2C);
MSG_CLONE_END
#undef D_004E0840 /* merge_units */
static inline void merge_flush_character_3E7130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E7130 */
