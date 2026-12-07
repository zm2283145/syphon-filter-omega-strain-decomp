/*
 * Libs/SFOLib/Source/guiManager: 8 files, 00418980-00419110
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00418980 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "vslot_pad.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
struct Obj_8980 { VPAD16(a) VPAD2(b) VPAD1(c) virtual char* GetName(); };
struct Raw_8980 { int p; };
extern "C" {
Raw_8980 std_list_deleter_voidPtr_begin_void(void*);
Raw_8980 std_list_GuiWidgetPtr_end(void*);
void std_list_GuiWidgetPtr_generic_iterator_ctor(char**, const Raw_8980&);
void cLListIterator_GuiWidgetPtr_ctor_listR(char**, const Raw_8980&);
int String_CompareNoCase(const char*, const char*);
}
#pragma opt_common_subs off
extern "C" Obj_8980* GuiManager_FindOpenGui(char* self, char* name) {
    char* end;
    char* n;
    char* it;
    if (!name || !*name) return 0;
    std_list_GuiWidgetPtr_generic_iterator_ctor(&it, std_list_deleter_voidPtr_begin_void(self + 0x14));
    n = it;
    while ((cLListIterator_GuiWidgetPtr_ctor_listR(&end, std_list_GuiWidgetPtr_end(self + 0x14)), n != end)) {
        if (String_CompareNoCase(F_(n, 0x8, Obj_8980*)->GetName(), name) == 0) return F_(n, 0x8, Obj_8980*);
        n = F_(n, 0x4, char*);
    }
    return 0;
}
static inline void merge_flush_func_00418980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00418980 */

/* merge_units: begin func_00418A70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */



int GuiWidget_GetClassName(void) {
    return (int)"GuiWidget";
}
static inline void merge_flush_func_00418A70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00418A70 */

/* merge_units: begin guiManager_418A80 */
#pragma push /* merge_units */
typedef struct E418A80 { char pad[0x18]; unsigned short count; } E418A80;
#if 0 /* merge_units */
extern E418A80* GuiManager_FindOpenGui(void* a, void* b, void* c);
#endif /* merge_units */


extern E418A80* GuiManager_ConstructGui(void* a, void* b, void* c);
E418A80* GuiManager_OpenGui(void* a, void* b, void* c) { extern E418A80* GuiManager_FindOpenGui(void* a, void* b, void* c); /* merge_units */
    E418A80* e = GuiManager_FindOpenGui(a, b, c);
    if (e) {
        if (e->count) e->count++;
    } else {
        e = GuiManager_ConstructGui(a, b, c);
        if (e) e->count++;
    }
    return e;
}
static inline void merge_flush_guiManager_418A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiManager_418A80 */

/* merge_units: begin func_00418B10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

struct PStr_418B10 {
    signed char len;
    char text[0x80];
};
static inline void Set_418B10(PStr_418B10* p, const char* s)
{
    char* d = (char*)p + 1;
    int n = 0;
    while ((*d++ = *s++) != 0) {
        if (++n < 0x7E) continue;
        n++;
        d[0] = '\n';
        d[1] = 0;
        break;
    }
    p->len = n;
}
static inline const char* ReadStr_418B10(char** cur)
{
    const char* s = *cur;
    while (*(*cur)++) {
    }
    return s;
}
struct W_418B10 {
    VPAD8(p) VPAD4(q) VPAD2(r)
    virtual void Load(char** cur);
    char pad4[0x20];
    W_418B10* f24;
};
extern "C" {
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
int strcmp(const char* a, const char* b);
W_418B10* AbstractWidgetClassRep_Create(char* name);
W_418B10* GuiInterfaceDecorator_ctor(void* p);
void GuiDecorator_Decorate(W_418B10* x, W_418B10* w);
void GuiWidget_AddChild(W_418B10* w, W_418B10* c);
extern char D_004BF110[];
extern char D_004BF120[];
extern char D_004BF138[];
}

extern "C" W_418B10* GuiManager_LoadWidget(void* ctx, char** cur, W_418B10* parent)
{
    PStr_418B10 type;
    PStr_418B10 extra;
    W_418B10* w;
    W_418B10* x;
    int i;
    int n;
    Set_418B10(&type, ReadStr_418B10(cur));
    Set_418B10(&extra, ReadStr_418B10(cur));
    w = 0;
    if (parent) {
        if (strcmp(type.text, D_004BF110) == 0) w = parent;
    } else {
        w = AbstractWidgetClassRep_Create(type.text);
    }
    if (!w) return 0;
    w->f24 = w;
    w->Load(cur);
    if (strcmp(extra.text, D_004BF120) == 0) {
        void* p;
        {
            AllocGuard g;
            p = cMemMan_Allocate(0, 0x90, D_004BF138, 0x100);
        }
        if (p) p = GuiInterfaceDecorator_ctor(p);
        x = (W_418B10*)p;
    } else {
        x = 0;
    }
    if (x) {
        GuiDecorator_Decorate(x, w);
        x->Load(cur);
    }
    n = *(unsigned short*)*cur;
    *cur += 2;
    for (i = 0; i < n; i++) {
        W_418B10* c = GuiManager_LoadWidget(ctx, cur, 0);
        if (c) {
            c->f24 = w;
            GuiWidget_AddChild(w, c);
        }
    }
    return w;
}
static inline void merge_flush_func_00418B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00418B10 */

/* merge_units: begin func_00418E00 */
#pragma push /* merge_units */
#pragma cplusplus on

struct W_418E00 {
    virtual ~W_418E00();
    char pad4[0x10];
    unsigned short f14;
};
struct M_418E00 {
    char pad0[0x14];
    char list[0xC];
    char pending[0xC];
};
struct NI_418 { void* n; };
extern "C" {
int opNe_cLListIteratorR_cLListIteratorR_6(void* a, void* b);
void cLList_GuiWidgetPtr_End(void* out, void* list);
void cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR(void* dst, void* src);
void cLListIterator_GuiWidgetPtr_opInc(void* it);
int* cLListIterator_GuiWidgetPtr_opMul(void* it);
void cLListIterator_GuiWidgetPtr_opAssign(void* dst, void* src);
void cLList_GuiWidgetPtr_Begin(void* out, void* list);
void cLListIterator_GuiWidgetPtr_ctor_void(void* it);
void std_list_GuiWidgetPtr_push_back_GuiWidgetPR(void* list, W_418E00** v);
#if 0 /* merge_units */
NI_418 std_list_GuiWidgetPtr_end(void* list);
#endif /* merge_units */
namespace mu_func_00418E00 { extern "C" NI_418 std_list_GuiWidgetPtr_end(void* list); } /* merge_units */
#define std_list_GuiWidgetPtr_end mu_func_00418E00::std_list_GuiWidgetPtr_end /* merge_units */


#if 0 /* merge_units */
void cLListIterator_GuiWidgetPtr_ctor_listR(void* dst, const NI_418& src);
#endif /* merge_units */
namespace mu_func_00418E00 { extern "C" void cLListIterator_GuiWidgetPtr_ctor_listR(void* dst, const NI_418& src); } /* merge_units */
#define cLListIterator_GuiWidgetPtr_ctor_listR mu_func_00418E00::cLListIterator_GuiWidgetPtr_ctor_listR /* merge_units */


void GuiManager_Remove(M_418E00* m, W_418E00* w);
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
}

/* list.end() converted to the const iterator (by-value temporary). */
static inline void End_418(char** out, M_418E00* m) { cLListIterator_GuiWidgetPtr_ctor_listR(out, std_list_GuiWidgetPtr_end(m->list)); }
/* Linear search for w; locals live at inline depth (stack slot order). */
static inline void Find_418(char** out, M_418E00* m, W_418E00*& w)
{
    int it;
    int b;
    int e;
    cLListIterator_GuiWidgetPtr_ctor_void(&it);
    cLList_GuiWidgetPtr_Begin(&b, m->list);
    cLListIterator_GuiWidgetPtr_opAssign(&it, &b);
    cLList_GuiWidgetPtr_End(&e, m->list);
    if (opNe_cLListIteratorR_cLListIteratorR_6(&it, &e) != 0) {
loopf:
        if ((W_418E00*)*cLListIterator_GuiWidgetPtr_opMul(&it) != w) {
            cLListIterator_GuiWidgetPtr_opInc(&it);
            cLList_GuiWidgetPtr_End(&e, m->list);
            if (opNe_cLListIteratorR_cLListIteratorR_6(&it, &e) != 0) goto loopf;
        }
    }
    cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR(out, &it);
}

extern "C" void GuiManager_DestroyWidget(M_418E00* m, W_418E00* w, int del)
{
    char* pos;
    char* end;

    Find_418(&pos, m, w);
    End_418(&end, m);
    if (pos != end) {
        if (!(w->f14 & 0x40) || del) {
            w->f14 |= 0x40;
            if (del) {
                GuiManager_Remove(m, w);
                {
                    W_418E00* p = w;
                    AllocGuard g;
                    p->~W_418E00();
                    cMemMan_Deallocate(0, p, D_004BF138, 0xDB);
                }
            } else {
                std_list_GuiWidgetPtr_push_back_GuiWidgetPR(m->pending, &w);
            }
        }
    }
}
#undef std_list_GuiWidgetPtr_end /* merge_units */
#undef cLListIterator_GuiWidgetPtr_ctor_listR /* merge_units */
static inline void merge_flush_func_00418E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00418E00 */

/* merge_units: begin func_00418FD0 */
#pragma push /* merge_units */
#include "loose04_types.h"
#include "guiManager.h"

#if 0 /* merge_units */
extern GuiWidget* GuiManager_LoadWidget(GuiScreenList* self, char** cursor, GuiWidget* existing);
#endif /* merge_units */



extern void GuiManager_Add(GuiScreenList* self, GuiWidget* widget);

/* Read a widget tree at *cursor and add the root when creation succeeds. */
GuiWidget* GuiManager_ConstructWidget_cStreamingBufferR_GuiWidgetP(GuiScreenList* self, char** cursor, GuiWidget* existing) { extern GuiWidget* GuiManager_LoadWidget(GuiScreenList* self, char** cursor, GuiWidget* existing); /* merge_units */
    GuiWidget* widget = GuiManager_LoadWidget(self, cursor, existing);
    if (widget != 0) {
        GuiManager_Add(self, widget);
    }
    return widget;
}
static inline void merge_flush_func_00418FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00418FD0 */

/* merge_units: begin func_00419020 */
#pragma push /* merge_units */
extern void cFileMan_Open(void* f);             /* file: begin access */
extern char* cFileMan_Read_void(void* f);
extern void cFileMan_Close(void* f);             /* file: end access */

static inline char Rd8_419020(char* volatile* c) { char* t = *c; char v = *t; *c = t + 1; return v; }

/* Check the "GUI" magic of an opened .GUI file and load its widget tree. */
GuiWidget* GuiManager_ConstructWidgetFromFile(GuiScreenList* self, void* file, GuiWidget* existing)
{
    char* volatile p;
    char m0;
    char m1;
    char m2;
    GuiWidget* root;
    cFileMan_Open(file);
    p = cFileMan_Read_void(file);
    m0 = Rd8_419020(&p);
    m1 = Rd8_419020(&p);
    m2 = Rd8_419020(&p);
    if (m0 != 'G' || m1 != 'U' || m2 != 'I') return 0;
    p = (char*)(((int)p + 3) & ~3);
    p += GUI_FILE_HEADER_SKIP;
    root = GuiManager_ConstructWidget_cStreamingBufferR_GuiWidgetP(self, (char**)&p, existing);
    cFileMan_Close(file);
    return root;
}
static inline void merge_flush_func_00419020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419020 */

/* merge_units: begin func_00419110 */
#pragma push /* merge_units */
typedef struct String { char* begin; char* end; char* cap; } String;
typedef struct HogFile { char data[0xA0]; } HogFile;     /* file object read from a HOG archive */

extern void std_basic_string_char_char_traits_char_ctor_charP(String* s, const char* text);
extern void std_basic_string_char_char_traits_char_assign_basicstringR(void* list, String* s);  /* list<String>::push_back */
extern void* String_Dtor(void* s, short flags);   /* String dtor */
extern int sprintf(char* buf, const char* fmt, ...);
extern void cFileMan_ctor_void(HogFile* file);           /* ctor */
extern void cFileMan_EncodeFilename_charP_cHogFileR_bool(HogFile* file, char* name, int hog, int b);
#if 0 /* merge_units */
extern int GuiManager_ConstructWidgetFromFile(GuiScreenList* self, HogFile* file, int existing);
#endif /* merge_units */

extern void* cFileMan_dtor(void* file, short flags); /* dtor */

/* Remember name as loaded, open "<name>.GUI" from the given HOG and load its widget tree. */
int GuiManager_ConstructWidget_cHogFileR_charP_GuiWidgetP(GuiScreenList* self, int hog, const char* name, int existing)
{ extern int GuiManager_ConstructWidgetFromFile(GuiScreenList* self, HogFile* file, int existing); /* merge_units */
    char path[0x20];
    HogFile file;
    String str;
    int root;
    std_basic_string_char_char_traits_char_ctor_charP(&str, name);
    std_basic_string_char_char_traits_char_assign_basicstringR(self->loadedNames, &str);
    String_Dtor(&str, 0);
    sprintf(path, "%s.GUI", name);
    cFileMan_ctor_void(&file);
    cFileMan_EncodeFilename_charP_cHogFileR_bool(&file, path, hog, 0);
    root = GuiManager_ConstructWidgetFromFile(self, &file, existing);
    cFileMan_dtor(&file, -1);
    return root;
}
static inline void merge_flush_func_00419110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419110 */
