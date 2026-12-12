/*
 * SFOGame/Source/GuiSubTitleDisplay: 31 files, 00457AA0-00459690
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00457AA0 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"

/* library prototypes shared by the blocks below (C linkage) */
int strcmp(const void *, const void *);

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiSubTitleDisplay.cc. Functions are named by address
 * until real names are known.
 */



int GuiSubTitleDisplay_GetClassName(void) {
    return (int)"GuiSubTitleDisplay";
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00457AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00457AA0 */

/* merge_units: begin func_00457AB0 */
#pragma push /* merge_units */
char D_004C1FB0[] = "GuiSubTitleDisplay"; /* "GuiSubTitleDisplay" */

/* GuiSubTitleDisplay type check: true when name equals the class name "GuiSubTitleDisplay". */
int GuiSubTitleDisplay_IsClass(void* self, const char* name) {
    return strcmp(D_004C1FB0, name) == 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00457AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00457AB0 */

/* merge_units: begin func_00457AE0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct V4S { float x, y, z, w; };
struct SLine {
    float dur;
    int pad4[3];
    V4S color;
    int x;
    int y;
    int textOff;
    int len;
};
struct SNode {
    SNode* prev;
    SNode* next;
    int pad8[2];
    SLine data;
};
struct SIt {
    SNode* p;
    SIt() {}
    SIt(SNode* n) { p = n; }
    SIt(const SIt& o) { p = o.p; }
    SLine* operator->() { return &p->data; }
    SIt& operator++() { p = p->next; return *this; }
    SIt Post() { SIt t = *this; ++*this; return t; }
    SIt operator++(int) { SIt r = Post2(); return r; }
    SIt Post2() { return Post(); }
};
struct SList { int pad0; SNode head; };
struct FVec { int n; float* d; float& operator[](int i) { return d[i]; } };
struct TextPos { int x, y; };
struct SubW {
    char pad0[0x34];
    float x;
    float y;
    float width, height;
    char pad44[4];
    TextPos* obj;
    int font;
    char* text;
    float t;
    char pad58[4];
    int count;
    SList** lists;
    char pad64[8];
    FVec times;
    char pad74[4];
    int maxLines;
};
typedef struct SMtx { __int128 r[4]; } SMtx;
typedef struct SRender {
    char pad0[0xA80];
    SMtx mtx[0x14];
} SRender;

extern "C" {
extern char g_Video[];
extern int D_00538C64;
extern char D_00538C68;
#if 0 /* merge_units */
SIt* std_list_deleter_TextAtom_generic_iterator_ctor(SIt* self, SNode* n);
#endif /* merge_units */
int* std_list_deleter_TextAtom_generic_iterator_ctor(int* self, int value); /* merge_units */
#define std_list_deleter_TextAtom_generic_iterator_ctor(a0, a1) ((SIt *)std_list_deleter_TextAtom_generic_iterator_ctor((int *)(a0), (int)(a1))) /* merge_units */



#if 0 /* merge_units */
SNode* std_list_deleter_TextAtom_tail(SList* l);
#endif /* merge_units */
void* std_list_deleter_TextAtom_tail(char* self); /* merge_units */
#define std_list_deleter_TextAtom_tail(a0) ((SNode *)std_list_deleter_TextAtom_tail((char *)(a0))) /* merge_units */



#if 0 /* merge_units */
SNode* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_12(SNode* h);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_12(void* self); /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_12(a0) ((SNode *)details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_12((void *)(a0))) /* merge_units */



char* strncpy(char* d, const char* s, unsigned int n);
int cFont_GetCharH(int font);
void TextObj_Draw(TextPos* o);
void cTextArea_SetColor(TextPos* o, V4S* c);
void cTextArea_SetText(TextPos* o, char* s);
void GuiWidget_onRender(SubW* w);
void GuiSubTitleDisplay_onRender(SubW* self);
}

static inline SMtx* MtxAt(int i) { return &((SRender*)g_Video)->mtx[i]; }
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UM(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }
static inline SIt Begin(SList* l) { SIt t(details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_12(&l->head)->next); return t; }
static inline SIt End(SList* l) { SIt t; std_list_deleter_TextAtom_generic_iterator_ctor(&t, std_list_deleter_TextAtom_tail(l)); return t; }
static inline const int& Min(const int& a, const int& b) { return a < b ? a : b; }
static inline void SetPos(TextPos* o, int x, int y) { o->x = x; o->y = y; }
static inline const int& Max(const int& a, const int& b) { return a < b ? b : a; }
static inline bool operator!=(const SIt& a, const SIt& b) { return a.p != b.p; }

#if REGION_KOR
extern "C" {
#include "korean_glyphs.h"
extern unsigned char KOR_0054FB90;
extern int KOR_0054FB98, KOR_0054FBA0, KOR_0054FBA8, KOR_0054FBB0;
extern int KOR_0054FE50, KOR_0054FE54, KOR_005508B0;
extern unsigned char KOR_0054FF10;
extern int g_DrawMode;
void cXViewport_Validate(void*);
void XLib_ApplyContext(void*, int);
}
static inline void ApplySubtitleViewport()
{
    char* vp = g_Video + 0x1F0 + KOR_005508B0 * 0x110;
    vp[0x106] = 1;
    cXViewport_Validate(vp);
    int mode = g_DrawMode;
    KOR_0054FF10 = 1;
    XLib_ApplyContext(g_Video, mode);
}
#endif

void GuiSubTitleDisplay_onRender(SubW* self)
{
    if (self->text && self->count) {
        int first;
        int last;
        int i;
        float alpha;
        float t;
#if REGION_KOR
        int vw = KOR_0054FE50;
        int vh = KOR_0054FE54;
        KOR_0054FB98 = (int)((320.0f + self->x) / 640.0f * vw);
        float right = (320.0f + (self->x + self->width)) / 640.0f;
        KOR_0054FBA0 = (int)(right * vw);
        KOR_0054FBA8 = (int)((240.0f - self->y) / 480.0f * vh);
        float bottom = (240.0f + (-self->y + self->height)) / 480.0f;
        KOR_0054FBB0 = (int)(bottom * vh);
        KOR_0054FB90 = 1;
        ApplySubtitleViewport();
#endif
        { int k = D_00538C64; GQR(MtxAt(k + 1), MtxAt(k)); }
        D_00538C64++;
        UM(MtxAt(D_00538C64));
        D_00538C68 = 1;
        first = 0;
        alpha = 1.0f;
        last = self->count - 1;
        if (self->maxLines) {
            int j;
            last = 0;
            for (j = self->times.n - 1; j > 0; j--) {
                if (self->times[j - 1] <= self->t) {
                    last = j;
                    first = j - (self->maxLines - 1);
                    first = first < 0 ? 0 : first;
                    break;
                }
            }
            if (j == self->times.n - 1)
                alpha = 1.0f;
            else if (j == 0)
                alpha = (self->times[j] - self->t) / self->times[j];
            else
                alpha = (self->times[j] - self->t) / (self->times[j] - self->times[j - 1]);
        }
        if (first == 0)
            t = 0.0f;
        else
            t = self->times[first - 1];
        for (i = first; i <= last; i++) {
            SList* l = self->lists[i];
            for (SIt it = Begin(l); it != End(l); it++) {
                char buf[0x100];
                V4S c;
                int nch;
                int y;
                t += it->dur;
                if (!(t <= self->t))
                    goto done;
                nch = (int)(20.0f * (self->t - t));
                if (nch <= 0)
                    goto done;
                nch = nch < it->len ? nch : it->len;
#if REGION_KOR
                char* src = self->text + it->textOff;
                int bytes = 0;
                for (int k = 0; k < nch && *src; k++) {
                    int len;
                    unsigned int ch;
                    Utf8DecodeNext(&ch, &len, (const unsigned char*)src);
                    if (len < 0) {
                        src -= len;
                    } else {
                        strncpy(buf + bytes, src, len);
                        bytes += len;
                        src += len;
                    }
                }
                buf[bytes] = 0;
#else
                strncpy(buf, self->text + it->textOff, nch);
                buf[nch] = 0;
#endif
                float fy = (float)it->y; y = (int)(self->y - fy);
                if (self->maxLines && !(last - first < self->maxLines - 1)) {
                    float h = (float)cFont_GetCharH(self->font);
                    y += (float)first * h + (1.0f - alpha) * h;
                }
                float fx = (float)it->x; SetPos(self->obj, (int)(self->x + fx), y);
                c = it->color;
                if (i == first && !(last - first < self->maxLines - 1))
                    c.w = alpha;
                cTextArea_SetColor(self->obj, &c);
                cTextArea_SetText(self->obj, buf);
                TextObj_Draw(self->obj);
                t += (float)nch / 20.0f;
            }
        }
    done:
        D_00538C64--;
        D_00538C68 = 1;
#if REGION_KOR
        KOR_0054FB90 = 0;
        ApplySubtitleViewport();
#endif
    }
    GuiWidget_onRender(self);
}
#undef std_list_deleter_TextAtom_generic_iterator_ctor /* merge_units */
#undef std_list_deleter_TextAtom_tail /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_12 /* merge_units */
static inline void merge_flush_func_00457AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00457AE0 */

/* merge_units: begin func_00457FB0 */
#pragma push /* merge_units */
extern int GuiWidget_onAdvanceTime(void* self, float dt);

int* std_list_deleter_TextAtom_generic_iterator_ctor(int* self, int value) {
    *self = value;
    return self;
}

void* std_list_deleter_TextAtom_tail(char* self) {
    return self + 4;
}

void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_12(void* self) {
    return self;
}

/* Update: calls the base update, then advances the timer at +0x54 by dt/30. */
int GuiSubTitleDisplay_onAdvanceTime(char* self, float dt) {
    int result = GuiWidget_onAdvanceTime(self, dt);

    *(float*)(self + 84) = *(float*)(self + 84) + dt / 30.0f;
    return result;
}
static inline void merge_flush_func_00457FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00457FB0 */

/* merge_units: begin func_00458030 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */



/* True when the queue at +0x6C/+0x70 is empty or its last entry is earlier than the time at +0x54. */
typedef struct S458030 {
    char pad[0x54];
    float t;
    char pad2[0x14];
    int n;
    float* arr;
} S458030;

#pragma opt_common_subs off

static inline float* End458030(S458030* s) { return s->arr + s->n; }

int GuiSubTitleDisplay_IsFinishedPlaying(S458030* s)
{
    return s->n == 0 || End458030(s)[-1] < s->t;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_00458030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00458030 */

/* merge_units: begin func_00458080 */
#pragma push /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */
#pragma cplusplus on

/* Release the owned record at +0xA0 (string member at +0x14) under the allocator guard, clear +0xA0/+0xA4. */
extern "C" {
void* String_Dtor(void* self, short flags);
void GuiWidget_onSleep(void* self);
}
struct O348AD0 { char pad[0x48]; char* aA0; int aA4; };
extern "C" void GuiSubTitleDisplay_onSleep(O348AD0* o)
{
    char* p;
    GuiWidget_onSleep(o);
    p = o->aA0;
    {
        AllocGuard guard;
        if (p) {
            char* s = p + 0x14;
            if (s)
                String_Dtor(s, 0);
        }
        cMemMan_Deallocate(0, p, "GuiSubTitleDisplay.cc", REGION_KSEL(0x15E, 0x17b));
    }
    o->aA0 = 0;

}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_00458080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00458080 */

/* merge_units: begin func_00458140 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct C458 { char pad[0x10]; unsigned char b10; char pad2[0x47]; unsigned char b58; } C458;
typedef struct W458 { char pad[0x3C]; float f3c; float f40; char pad2[4]; C458* f48; int f4c; char pad3[0x28]; int f78; } W458;
extern "C" {
extern void GuiWidget_onWake(W458*);
extern int Gui_Manager(void);
extern int GuiManager_GetFont(int, char*);
extern void* cMemMan_Allocate(int, int, char*, int);
extern char D_004C1EB0[];
extern char D_00587D70[];
extern C458* cTextArea_ctor(void*, int, int, int, int, int, char*);
#if 0 /* merge_units */
extern int cFont_GetCharH(int);
#endif /* merge_units */
#define cFont_GetCharH(a0) (cFont_GetCharH((a0))) /* merge_units */



}
extern "C" void GuiSubTitleDisplay_onWake(W458* w) {
    C458* obj;
    GuiWidget_onWake(w);
    w->f4c = GuiManager_GetFont(Gui_Manager(), "callout");
    {
        AllocGuard g;
        obj = (C458*)cMemMan_Allocate(0, 0x60, D_004C1EB0, REGION_KSEL(0x154, 0x171));
    }
    if (obj) obj = cTextArea_ctor(obj, 0, 0, (int)w->f3c, (int)w->f40, w->f4c, D_00587D70);
    w->f48 = obj;
    w->f48->b10 = 0;
    w->f48->b58 = 1;
    w->f78 = (int)(w->f40 / (float)cFont_GetCharH(w->f4c));
}
/* merge_units: generate this block's code under its own pragmas */
#undef cFont_GetCharH /* merge_units */
static inline void merge_flush_func_00458140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00458140 */

/* merge_units: begin func_00458280 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


extern "C" {
/*fc*/
#if 0 /* merge_units */
int cMemMan_Deallocate(...);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */


                         
int std_vector_float_dtor(...);                         
void* GuiWidget_dtor(void* self, short deleteFlag);                         
#if 0 /* merge_units */
int std_vector_imp_dtor_4583B0(...);
#endif /* merge_units */
void* std_vector_imp_dtor_4583B0(void* self, short deleteFlag); /* merge_units */

                         
void GuiSubTitleDisplay_DestroyTextLines(void*);
#if 0 /* merge_units */
int operator_delete(...);
#endif /* merge_units */
void operator_delete(void* allocation); /* merge_units */
#define operator_delete(a0) (operator_delete((void *)(a0))) /* merge_units */

                          
#if 0 /* merge_units */
extern char D_004C1EB0;
#endif /* merge_units */
extern char D_004C1EB0 []; /* merge_units */
#define D_004C1EB0 (*(char*)&D_004C1EB0) /* merge_units */



#if 0 /* merge_units */
extern "C" void GuiSubTitleDisplay_IsClass();
#endif /* merge_units */
#define GuiSubTitleDisplay_IsClass(a0, a1) ((void)GuiSubTitleDisplay_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */



extern "C" void GuiWidget_onInput();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onMessage();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_onAdd();
extern "C" void GuiWidget_Load();
#if 0 /* merge_units */
extern "C" void GuiSubTitleDisplay_GetClassName();
#endif /* merge_units */
#define GuiSubTitleDisplay_GetClassName() ((void)GuiSubTitleDisplay_GetClassName()) /* merge_units */



#if 0 /* merge_units */
extern "C" void GuiSubTitleDisplay_onRender();
#endif /* merge_units */
#define GuiSubTitleDisplay_onRender(a0) (GuiSubTitleDisplay_onRender((SubW *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern "C" void GuiSubTitleDisplay_onAdvanceTime();
#endif /* merge_units */



#if 0 /* merge_units */
extern "C" void GuiSubTitleDisplay_onSleep();
#endif /* merge_units */
#define GuiSubTitleDisplay_onSleep(a0) (GuiSubTitleDisplay_onSleep((O348AD0 *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern "C" void GuiSubTitleDisplay_onWake();
#endif /* merge_units */
#define GuiSubTitleDisplay_onWake(a0) (GuiSubTitleDisplay_onWake((W458 *)(a0))) /* merge_units */



extern void * const D_004E1560[];
extern unsigned char g_ProfileLockEnabled;
}
extern "C" char * GuiSubTitleDisplay_dtor(char * arg0, long long arg1) {
    int temp_s2;
    char * temp_a0;
    char * temp_a0_2;

    if (arg0 != NULL) {
        F_(arg0, 0x0, int) = (int)(&(*(char*)D_004E1560));
        temp_s2 = F_(arg0, 0x50, int);
        if (temp_s2 != 0) {
            {
                AllocGuard g;
            cMemMan_Deallocate(0, temp_s2, &D_004C1EB0, REGION_KSEL(0x14A, 0x167));
            }
        }
        GuiSubTitleDisplay_DestroyTextLines(arg0);
        temp_a0 = arg0 + 0x68;
        if (temp_a0 != NULL) {
            std_vector_float_dtor(temp_a0, -1);
        }
        temp_a0_2 = arg0 + 0x58;
        if (temp_a0_2 != NULL) {
            std_vector_imp_dtor_4583B0(temp_a0_2, -1);
        }
        GuiWidget_dtor(arg0, 0);
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
void * const D_004E1560[24] = { (void*)0x0, (void*)0x0, (void*)GuiSubTitleDisplay_dtor, (void*)GuiWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiSubTitleDisplay_onWake, (void*)GuiSubTitleDisplay_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiWidget_onInput, (void*)GuiSubTitleDisplay_onRender, (void*)GuiWidget_onAction, (void*)GuiSubTitleDisplay_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiSubTitleDisplay_GetClassName, (void*)GuiSubTitleDisplay_IsClass, (void*)0x0 };
#undef cMemMan_Deallocate /* merge_units */
#undef operator_delete /* merge_units */
#undef D_004C1EB0 /* merge_units */
#undef GuiSubTitleDisplay_IsClass /* merge_units */
#undef GuiSubTitleDisplay_GetClassName /* merge_units */
#undef GuiSubTitleDisplay_onRender /* merge_units */
#undef GuiSubTitleDisplay_onSleep /* merge_units */
#undef GuiSubTitleDisplay_onWake /* merge_units */
static inline void merge_flush_func_00458280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00458280 */

/* merge_units: begin std_vector_imp_dtor_4583B0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#define cMemMan_Deallocate cMemMan_Deallocate__mu_std_vector_imp_dtor_4583B0 /* merge_units */
#include "buf_holder_dtor.h"
#undef cMemMan_Deallocate /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) ((void)cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */
#pragma pop

#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_imp_dtor_4583B0)
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_std_vector_imp_dtor_4583B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_dtor_4583B0 */

/* merge_units: begin func_004584A0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cLList_TextAtomPtr_dtor)
static inline void merge_flush_func_004584A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004584A0 */

/* merge_units: begin func_00458590 */
#pragma push /* merge_units */
typedef struct Sub10 {
    char pad[0xC];
    unsigned char active;
} Sub10;

typedef struct Obj7C {
    void* vtable;
    char pad[0x10];
    unsigned short flags;
    char pad2[0x48 - 0x16];
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    Sub10 a;
    char pad3[0x68 - 0x65];
    Sub10 b;
    char pad4[0x78 - 0x75];
    int unk78;
} Obj7C;

#if 0 /* merge_units */
extern int D_004E1560;
#endif /* merge_units */
#define D_004E1560 (*(int*)&D_004E1560) /* merge_units */

extern void GuiWidget_ctor(Obj7C*);
#if 0 /* merge_units */
extern void std_vector_cLList_TextAtomPtr_ctor(Sub10*);
#endif /* merge_units */
Rel * std_vector_cLList_TextAtomPtr_ctor(); /* merge_units */


extern void std_vector_float_ctor(Sub10*);

/* Constructor: base init, vtable, two sub-objects, cleared fields and flag bit 7. */
Obj7C* GuiSubTitleDisplay_ctor(Obj7C* o) {
    Sub10* a;
    Sub10* b;
    GuiWidget_ctor(o);
    a = &o->a;
    o->vtable = &D_004E1560;
    std_vector_cLList_TextAtomPtr_ctor(a);
    a->active = 1;
    b = &o->b;
    std_vector_float_ctor(b);
    b->active = 1;
    o->unk48 = 0;
    o->unk50 = 0;
    o->unk54 = 0;
    o->unk78 = 0;
    o->flags &= ~0x80;
    return o;
}
#undef D_004E1560 /* merge_units */
static inline void merge_flush_func_00458590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00458590 */

/* merge_units: begin cArray_float_dtor */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "nested_null_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "base_dtor_chain.h"
#pragma pop

#pragma cplusplus on

DEFINE_NESTED_NULL_DTOR2(cArray_float_dtor, std_vector_imp_float_1_dtor)
static inline void merge_flush_cArray_float_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_float_dtor */

/* merge_units: begin std_vector_imp_float_1_dtor_458680 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_float_1_dtor_458680)
static inline void merge_flush_std_vector_imp_float_1_dtor_458680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_float_1_dtor_458680 */

/* merge_units: begin func_00458770 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_cLList_TextAtomPtr_dtor, std_vector_imp_cLList_TextAtomPtr_1_dtor)
static inline void merge_flush_func_00458770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00458770 */

/* merge_units: begin func_004587D0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cLList_TextAtomPtr_1_dtor)
static inline void merge_flush_func_004587D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004587D0 */

/* merge_units: begin std_vector_imp_cLList_TextAtomPtr_1_ctor */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiSubTitleDisplay.cc. Functions are named by address
 * until real names are known.
 */


Rel* std_vector_imp_cLList_TextAtomPtr_1_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

Rel* std_vector_cLList_TextAtomPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_std_vector_imp_cLList_TextAtomPtr_1_ctor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cLList_TextAtomPtr_1_ctor */

/* merge_units: begin func_00458900 */
#pragma push /* merge_units */
extern int *std_list_deleter_TextAtom_generic_iterator_ctor(int *self, int value);
#if 0 /* merge_units */
extern int std_list_deleter_TextAtom_tail(char *self);
#endif /* merge_units */
#define std_list_deleter_TextAtom_tail(a0) ((int)std_list_deleter_TextAtom_tail((a0))) /* merge_units */

#if 0 /* merge_units */
extern char *details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_12(char *self);
#endif /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_12(a0) ((char *)details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_12((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void std_vector_float_push_back(void *v, float *value);
#endif /* merge_units */
int std_vector_float_push_back(); /* merge_units */





static inline char *At(char *self, int i) { return (*(char ***)(self + 0x60))[i]; }
#pragma opt_strength_reduction off
void GuiSubTitleDisplay_CalcLineTimes(char *self)
{
    float sum;
    int end;
    int i;
    char *list;
    char *n;

    *(int *)(self + 0x6C) = 0;
    sum = 0.0f;
#if REGION_KOR
    i = 0;
    if (0 < *(int *)(self + 0x5C)) {
    char ***pp = (char ***)(self + 0x60);
    do {
        list = (*pp)[i];
#else
    for (i = 0; i < *(int *)(self + 0x5C); i++) {
        list = At(self, i);
#endif
        for (n = *(char **)(details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_12(list + 4) + 4); std_list_deleter_TextAtom_generic_iterator_ctor(&end, std_list_deleter_TextAtom_tail(list)), n != (char *)end; n = *(char **)(n + 4)) {
            sum += *(float *)(n + 0x10);
            sum += *(int *)(n + 0x3C) / 20.0f;
        }
        std_vector_float_push_back(self + 0x68, &sum);
#if REGION_KOR
        i++;
    } while (i < *(int *)(self + 0x5C));
    }
#else
    }
#endif
}
#pragma opt_strength_reduction reset
#undef std_list_deleter_TextAtom_tail /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_12 /* merge_units */
static inline void merge_flush_func_00458900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00458900 */

/* merge_units: begin func_00458A10 */
#pragma push /* merge_units */
extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* push_back on a pointer vector. */
int std_vector_float_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_00458A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00458A10 */

/* merge_units: begin func_00458A30 */
#pragma push /* merge_units */
#pragma cplusplus on

struct SubVal {
    float a;
    float b __attribute__((aligned(16)));
    float c;
    float d;
    float e;
    int f;
    int g;
    int h;
    int i;
};

struct SubNode;
struct SubList {
    int count;
    SubNode *first;
    SubNode *last;
};

struct SubDisp {
    char pad0[0x3C];
    float maxWidth;
    char pad40[0x4C - 0x40];
    int font;
    char *text;
    char pad54[0x58 - 0x54];
    int lines[2];
};

extern "C" {
#if 0 /* merge_units */
void *cMemMan_Allocate(int, unsigned int, char *, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (int)(a1), (a2), (a3))) /* merge_units */

#if 0 /* merge_units */
void cMemMan_Deallocate(int, void *, char *, int);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) ((void)cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */




int Libc_Sscanf(const char*, const char*, ...);
void cTimerDisable_ctor(int *);
void cTimerDisable_dtor(int *, int);
#if 0 /* merge_units */
int cFont_GetCharH(int);
#endif /* merge_units */
#define cFont_GetCharH(a0) (cFont_GetCharH((a0))) /* merge_units */

int cFont_GetStringWidth(int, char *, int);
#if 0 /* merge_units */
void GuiSubTitleDisplay_CalcLineTimes(SubDisp *);
#endif /* merge_units */
#define GuiSubTitleDisplay_CalcLineTimes(a0) (GuiSubTitleDisplay_CalcLineTimes((char *)(a0))) /* merge_units */




void* cLList_TextAtom_dtor(void*, short);
namespace TextAtomVector {
extern "C" int std_vector_cLList_TextAtomPtr_push_back(int*, SubList**);
}
#define std_vector_cLList_TextAtomPtr_push_back TextAtomVector::std_vector_cLList_TextAtomPtr_push_back
#if 0 /* merge_units */
void GuiSubTitleDisplay_DestroyTextLines(void*);
#endif /* merge_units */
#define GuiSubTitleDisplay_DestroyTextLines(a0) ((void)GuiSubTitleDisplay_DestroyTextLines((SubDisp *)(a0))) /* merge_units */

int std_list_deleter_TextAtom_insert(SubNode **, SubList *, SubNode **, SubVal *);
SubList *std_list_deleter_TextAtom_ctor(SubList *);
extern char D_004C1ED0[];
extern char D_004C1ED8[];
#if 0 /* merge_units */
extern float D_00587D70;
#endif /* merge_units */
extern char D_00587D70 []; /* merge_units */
#define D_00587D70 (*(float*)&D_00587D70) /* merge_units */

extern float D_00587D74;
extern float D_00587D78;
extern float D_00587D7C;
int GuiSubTitleDisplay_Atomize(SubDisp *self);
}

static inline void Push(SubList *l, SubVal *v)
{
    SubNode *res;
    SubNode *pos = (SubNode *)&l->first;
    std_list_deleter_TextAtom_insert(&res, l, &pos, v);
}

static inline void FreeList(SubList *l)
{
    int guard;
    cTimerDisable_ctor(&guard);
    cLList_TextAtom_dtor(l, -1);
    cMemMan_Deallocate(0, l, D_004C1EB0, REGION_KSEL(0x124, 0x141));
    cTimerDisable_dtor(&guard, -1);
}

int GuiSubTitleDisplay_Atomize(SubDisp *self)
{
    SubList *list;
    float pf;
    int r;
    int g;
    int b;
    float nf;
    char *p;
    int width;
    SubVal val;
    char buf[0x20];
    int maxw;

    GuiSubTitleDisplay_DestroyTextLines(self);
    p = self->text;
    if (p == 0)
        return 0;
    maxw = (int)self->maxWidth;
    val.a = 0;
    val.b = 1.0f;
    val.c = 1.0f;
    val.d = 1.0f;
    val.e = 1.0f;
    val.f = 0;
    val.g = 0;
    val.h = 0;
    val.i = 0;
    width = 0;
    {
        SubList *nl;
        {
            AllocGuard guard;
            nl = (SubList *)cMemMan_Allocate(0, 0xC, D_004C1EB0, REGION_KSEL(0x67, 0x69));
        }
        if (nl)
            std_list_deleter_TextAtom_ctor(nl);
        list = nl;
    }
    for (;;) {
        signed char c = *p;
        if (!c)
            break;
        if (c == '<' && p[1] != '<') {
            signed char t;
            char *d;
            p++;
            if (!*p)
                return 0;
            t = *p;
            p++;
            if (!*p || (*p != '>' && *p != ':'))
                return 0;
            d = buf;
            if (*p != '>')
                p++;
            while (*p != '>') {
                if (*p == 0)
                    return 0;
                *d++ = *p++;
            }
            *d = 0;
            p++;
            switch (t) {
            case 'p':
                if (Libc_Sscanf(buf, D_004C1ED0, &pf) != 1)
                    return 0;
                if (val.i != 0) {
                    Push(list, &val);
                    width += cFont_GetStringWidth(self->font, self->text + val.h, val.i);
                    val.f = width;
                    val.i = 0;
                }
                val.h = p - self->text;
                val.a = pf;
                break;
            case 'c': {
                float cr;
                float cg;
                float cb;
                float ca;
                if (Libc_Sscanf(buf, D_004C1ED8, &r, &g, &b) == 3) {
                    cr = r / 255.0f;
                    cg = g / 255.0f;
                    cb = b / 255.0f;
                    ca = 1.0f;
                } else {
                    cr = D_00587D70;
                    cg = D_00587D74;
                    cb = D_00587D78;
                    ca = D_00587D7C;
                }
                if (val.i != 0) {
                    Push(list, &val);
                    width += cFont_GetStringWidth(self->font, self->text + val.h, val.i);
                    val.f = width;
                    val.i = 0;
                    val.a = 0;
                }
                val.h = p - self->text;
                val.b = cr;
                val.c = cg;
                val.d = cb;
                val.e = ca;
                break;
            }
            case 'n':
                nf = 0;
                Libc_Sscanf(buf, D_004C1ED0, &nf);
                Push(list, &val);
                std_vector_cLList_TextAtomPtr_push_back(self->lines, &list);
                {
                    SubList *nl;
                    {
                        AllocGuard guard;
                        nl = (SubList *)cMemMan_Allocate(0, 0xC, D_004C1EB0, REGION_KSEL(0xD9, 0xDB));
                    }
                    if (nl)
                        std_list_deleter_TextAtom_ctor(nl);
                    list = nl;
                }
                val.f = 0;
                width = 0;
                val.g += cFont_GetCharH(self->font);
                val.a = nf;
                val.h = p - self->text;
                val.i = 0;
                break;
            }
        } else {
            char *s;
            val.i++;
            s = self->text + val.h;
            if (maxw < width + cFont_GetStringWidth(self->font, s, val.i)) {
#if REGION_KOR
                int split;
                char *space;
                int len;
                bool found;
                char *scan;
                int k;
                len = val.i;
                found = false;
                scan = s;
                split = 0;
                space = 0;
                for (k = 0; k < len && *scan; k++) {
                    if (*scan == ' ') {
                        space = scan;
                        split = k;
                        scan++;
                    } else {
                        unsigned int ch;
                        int bytes;
                        Utf8DecodeNext(&ch, &bytes, (const unsigned char*)scan);
                        if (bytes < 0)
                            scan -= bytes;
                        else
                            scan += bytes;
                    }
                }
                if (space) {
                    val.i = split;
                    Push(list, &val);
                    val.h += (space - s) + 1;
                    val.i = len - split - 1;
                    if (val.i < 0)
                        val.i = 0;
                    val.a = 0;
                    found = true;
                }
#else
                int len = val.i;
                int k;
                bool found = false;
                for (k = len - 1; k >= 0; k--) {
                    if (s[k] == ' ') {
                        val.i = k;
                        Push(list, &val);
                        val.h += k + 1;
                        val.i = len - k - 1;
                        if (val.i < 0)
                            val.i = 0;
                        val.a = 0;
                        found = true;
                        break;
                    }
                }
#endif
                if (found == false)
                    Push(list, &val);
                std_vector_cLList_TextAtomPtr_push_back(self->lines, &list);
                {
                    SubList *nl;
                    {
                        AllocGuard guard;
                        nl = (SubList *)cMemMan_Allocate(0, 0xC, D_004C1EB0, REGION_KSEL(0x111, 0x128));
                    }
                    if (nl)
                        std_list_deleter_TextAtom_ctor(nl);
                    list = nl;
                }
                val.f = 0;
                width = 0;
                val.g += cFont_GetCharH(self->font);
                val.a = 0;
            }
#if REGION_KOR
            unsigned int ch;
            int bytes;
            Utf8DecodeNext(&ch, &bytes, (const unsigned char*)p);
            if (bytes < 0)
                p -= bytes;
            else
                p += bytes;
#else
            p++;
#endif
        }
    }
    if (val.i != 0 || val.a != 0.0f)
        Push(list, &val);
    if (list->count != 0) {
        std_vector_cLList_TextAtomPtr_push_back(self->lines, &list);
    } else {
        FreeList(list);
    }
    GuiSubTitleDisplay_CalcLineTimes(self);
    return 1;
}
#undef cMemMan_Allocate /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
#undef cFont_GetCharH /* merge_units */
#undef GuiSubTitleDisplay_CalcLineTimes /* merge_units */
#undef GuiSubTitleDisplay_DestroyTextLines /* merge_units */
#undef std_vector_cLList_TextAtomPtr_push_back
#undef D_00587D70 /* merge_units */
static inline void merge_flush_func_00458A30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00458A30 */

/* merge_units: begin func_004591B0 */
#pragma push /* merge_units */
#pragma cplusplus on

#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter std_list_deleter_TextAtom_erase
#include "obj_list_dtor.h"

DEFINE_OBJ_LIST_DTOR(std_list_TextAtom_dtor)
static inline void merge_flush_func_004591B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004591B0 */

/* merge_units: begin func_00459230 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "obj_list_dtor_mid.h"

/* Destroy an object list, optionally delete. */
DEFINE_OBJ_LIST_DTOR_MID(std_list_imp_TextAtom_dtor)
static inline void merge_flush_func_00459230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00459230 */

/* merge_units: begin func_004592B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "obj_list_dtor_shallow.h"

/* Destroy an object list, optionally delete. */
DEFINE_OBJ_LIST_DTOR_SHALLOW(std_list_deleter_TextAtom_dtor)
static inline void merge_flush_func_004592B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004592B0 */

#include "region.h"
/* merge_units: begin func_00459320 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cLList_TextAtom_dtor, std_list_imp_TextAtom_dtor)
static inline void merge_flush_func_00459320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00459320 */

/* merge_units: begin func_00459380 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiSubTitleDisplay.cc. Functions are named by address
 * until real names are known.
 */


extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* push_back on a pointer vector. */
int std_vector_cLList_TextAtomPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_00459380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00459380 */

/* merge_units: begin func_004593A0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */

int strlen(const char *);

typedef struct Vec_4593A0 { void** data; int count; } Vec_4593A0;
typedef struct S_4593A0 { char pad[0x58]; Vec_4593A0 v; char pad60[0x6C - 0x60]; int f6C; } S_4593A0;
extern void*** std_vector_pod_int_data(Vec_4593A0*);
extern void cTimerDisable_ctor(int*);
#if 0 /* merge_units */
extern void* cLList_TextAtom_dtor(void*, short);
#endif /* merge_units */
#define cLList_TextAtom_dtor(a0, a1) ((void)cLList_TextAtom_dtor((a0), (short)(a1))) /* merge_units */

extern void cTimerDisable_dtor(int*, int);
extern char D_004C1EB0[];

#pragma push
#pragma opt_strength_reduction off
void GuiSubTitleDisplay_DestroyTextLines(void* self)
{
    S_4593A0* s = (S_4593A0*)self;
    int i;
    for (i = 0; i < s->v.count; i++) {
        void* e = (*std_vector_pod_int_data(&s->v))[i];
        int guard;
        cTimerDisable_ctor(&guard);
        cLList_TextAtom_dtor(e, -1);
        cMemMan_Deallocate(0, e, D_004C1EB0, REGION_KSEL(0x48, 0x4a));
        cTimerDisable_dtor(&guard, -1);
    }
    s->v.count = 0;
    s->f6C = 0;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef cLList_TextAtom_dtor /* merge_units */
static inline void merge_flush_func_004593A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004593A0 */

/* merge_units: begin func_00459450 */
#pragma push /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
extern char D_004C1EB0;
#endif /* merge_units */
#define D_004C1EB0 (*(char*)&D_004C1EB0) /* merge_units */


}
typedef struct S_459450 { char pad[0x50]; int buf; int n; } S_459450;
#pragma opt_common_subs off
extern "C" void GuiSubTitleDisplay_Clear(S_459450* s)
{
    int p = s->buf;
    if (p != 0) {
        {
            AllocGuard g;
            cMemMan_Deallocate(0, p, &D_004C1EB0, REGION_KSEL(0x3F, 0x41));
        }
        s->buf = 0;
    }
    s->n = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef D_004C1EB0 /* merge_units */
static inline void merge_flush_func_00459450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00459450 */

/* merge_units: begin func_00459500 */
#pragma push /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */
#pragma cplusplus on
extern "C" {
void* cMemMan_Allocate(int, int, char*, int);
#if 0 /* merge_units */
extern char D_004C1EB0;
#endif /* merge_units */
#define D_004C1EB0 (*(char*)&D_004C1EB0) /* merge_units */


}
typedef struct S_459500 { char pad[0x50]; int buf; int n; } S_459500;

static inline void Clear_459500(S_459500* s)
{
    int p = s->buf;
    if (p != 0) {
        {
            AllocGuard g;
            cMemMan_Deallocate(0, p, &D_004C1EB0, REGION_KSEL(0x3F, 0x41));
        }
        s->buf = 0;
    }
    s->n = 0;
}

extern "C" int GuiSubTitleDisplay_AddMessage(S_459500* s, char* text)
{
    int len;
    int p;
    if (!text || !*text)
        return 0;
    Clear_459500(s);
    len = strlen(text) + 1;
    {
        AllocGuard g;
        p = (int)cMemMan_Allocate(0, len, &D_004C1EB0, REGION_KSEL(0x2E, 0x30));
    }
    s->buf = p;
    Libc_Strcpy((char*)s->buf, text);
    s->n = 0;
    if (!GuiSubTitleDisplay_Atomize((SubDisp*)s))
        return 0;
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef D_004C1EB0 /* merge_units */
static inline void merge_flush_func_00459500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00459500 */

/* merge_units: begin func_00459690 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_459690)
static inline void merge_flush_func_00459690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00459690 */

/* merge_units: begin func_00459780 */
#pragma push /* merge_units */
#pragma cplusplus on
#define D_0049AE80 D_004C1F58
#include "object_list_erase_range.h"

namespace TextAtomErase {
DEFINE_OBJECT_LIST_ERASE_RANGE(std_list_deleter_TextAtom_erase)
}
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter
#undef D_0049AE80
static inline void merge_flush_func_00459780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00459780 */

/* merge_units: begin func_004598C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#ifndef LIB_004598C0
#define LIB_004598C0

/*
 * Doubly-linked list insert of one int value before *pos (identical
 * template clones, one per translation unit): allocate a 12-byte node
 * under the allocator guard, hold it in a node holder while the value is
 * copied, link it in, bump the count. C++ only (#pragma cplusplus on).
 */

extern "C" {
extern char D_004C1F58[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (int)(a1), (a2), (a3))) /* merge_units */

void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
}

struct I8_004598C0Val { float a; float b __attribute__((aligned(16))); float c; float d; float e; int f; int g; int h; int i; };
struct ListI8_004598C0Node {
    ListI8_004598C0Node* prev;
    ListI8_004598C0Node* next;
    I8_004598C0Val value;
};

struct ListI8_004598C0 {
    int count;
    int alloc;
};

struct ListI8_004598C0Flag {
    char c;
    ListI8_004598C0Flag() { c = 0; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~ListI8_004598C0Flag() {}
};

struct ListI8_004598C0Holder;
extern "C" void details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_11(ListI8_004598C0Holder* holder);

struct ListI8_004598C0Holder {
    int* alloc;
    ListI8_004598C0Node* node;
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~ListI8_004598C0Holder()
    {
        if (node) {
            details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_11(this);
            ListI8_004598C0Node* p = node;
            if (p) {
                AllocGuard guard;
                cMemMan_Deallocate(0, p, D_004C1F58, 0x64);
            }
        }
    }
};

#define DEFINE_LIST_INSERT_BEFORE8(name)                                       \
    extern "C" int name(ListI8_004598C0Node** result, ListI8_004598C0* list,                  \
                        ListI8_004598C0Node** pos, const I8_004598C0Val* value)                  \
    {                                                                         \
        ListI8_004598C0Node* n;                                                       \
        int* alloc = &list->alloc;                                            \
        ListI8_004598C0Flag flag;                                                  \
        {                                                                     \
            AllocGuard guard;                                                 \
            n = (ListI8_004598C0Node*)cMemMan_Allocate(0, 64, "allocator.hh", 0x5C);            \
        }                                                                     \
        ListI8_004598C0Holder h;                                                     \
        h.alloc = alloc;                                                      \
        h.node = n;                                                           \
        I8_004598C0Val* v = &h.node->value;                                              \
        if (v)                                                                \
            *v = *value;                                                      \
        ListI8_004598C0Node* p;                                                       \
        ListI8_004598C0Node* m = h.node;                                              \
        h.node = 0;                                                           \
        p = *pos;                                                             \
        p->prev->next = m;                                                    \
        m->prev = p->prev;                                                    \
        p->prev = m;                                                          \
        m->next = p;                                                          \
        list->count++;                                                        \
        *result = m;                                                          \
        return 0;                                                             \
    }

#endif /* LIB_004598C0 */
namespace TextAtomInsert {
DEFINE_LIST_INSERT_BEFORE8(std_list_deleter_TextAtom_insert)
}
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_004598C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004598C0 */

/* merge_units: begin func_00459AC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptr4_holder_dtor.h"

/* Destructor of a holder that frees its owned pointer. */
DEFINE_PTR4_HOLDER_DTOR(alloc_ptr_node_cAllocator_node_dtor_void_2, D_004C1F58)
static inline void merge_flush_func_00459AC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00459AC0 */
