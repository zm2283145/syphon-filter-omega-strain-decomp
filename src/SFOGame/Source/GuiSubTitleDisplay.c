/*
 * SFOGame/Source/GuiSubTitleDisplay: 10 files, 00457AA0-004583B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00457AA0 */
#pragma push /* merge_units */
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
    char pad3C[0xC];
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

void GuiSubTitleDisplay_onRender(SubW* self)
{
    if (self->text && self->count) {
        int first;
        int last;
        int i;
        float alpha;
        float t;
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
                strncpy(buf, self->text + it->textOff, nch);
                buf[nch] = 0;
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
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (void *)(a2), (int)(a3))) /* merge_units */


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
                         
int GuiSubTitleDisplay_DestroyTextLines(...);                            
#if 0 /* merge_units */
int operator_delete(...);
#endif /* merge_units */
void operator_delete(void* allocation); /* merge_units */
#define operator_delete(a0) (operator_delete((void *)(a0))) /* merge_units */
                          
#if 0 /* merge_units */
extern char D_004C1EB0;
#endif /* merge_units */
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
#include "buf_holder_dtor.h"
#pragma pop

#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_imp_dtor_4583B0)
static inline void merge_flush_func_004583B0(void) {} /* merge_units */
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
