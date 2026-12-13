#pragma inline_depth(10)
#include "korean_glyphs.h"

extern void GuiWidget_onRemove(void *);
extern void GuiMessageBox_SetInfo(void *, void *, void *, void *, int, int);
extern void *Gui_Manager(void);
extern void *GuiManager_FindOpenGui(void *, char *);
extern char KOR_004B7A20[];
extern int GuiOnlineConnect_ShowError(void *, int);

int GuiOnlineConnect_ShowOpenError(int code)
{
    void *gui = GuiManager_FindOpenGui(Gui_Manager(), KOR_004B7A20);
    return gui ? GuiOnlineConnect_ShowError(gui, code) : 0;
}

void GuiKeyboard_onRemove(void *widget)
{
    GuiWidget_onRemove(widget);
}

typedef struct { char pad[0x54]; void (*callback)(int); } MessageBox;

void GuiMessageBox_SetCallback(MessageBox *box, void *a, void *b, void *c, void (*callback)(int))
{
    GuiMessageBox_SetInfo(box, a, b, c, 0, 0);
    box->callback = callback;
}

extern unsigned char KOR_0057AB30;
extern int KOR_00574728;
extern unsigned short *KOR_0057472C;

unsigned short CharMap_ReverseLookup(unsigned char ch)
{
    if (!KOR_0057AB30)
        return 0xFFFF;
    if (ch < 32)
        return 0xFFFF;
    ch -= 32;
    if (ch >= KOR_00574728)
        return 0xFFFF;
    return KOR_0057472C[ch];
}

extern char KOR_004EE770[];
extern int KOR_0058F850;

void **AbstractWidgetClassRep_ctor(void **rep)
{
    *rep = KOR_004EE770;
    KOR_0058F850++;
    return rep;
}

typedef struct { char pad[0x5A4]; unsigned char ready; } Card;
typedef struct { Card *card; unsigned char busy; void (*callback)(void); unsigned char error; } Pump;
extern int MemCard_MemCardMain(Card *);

static inline int CardStep(Pump *p)
{
    p->busy = MemCard_MemCardMain(p->card) != 0;
    if (!p->busy)
        p->error = 0;
    if (p->callback)
        p->callback();
    return !p->busy;
}

void MemCard_Wait(Pump *p)
{
    while (!CardStep(p) || !p->card->ready) {}
}

extern char KOR_00544880[], KOR_00545080[];
extern void CharMap_ctor(void *, void *, int);
extern void CharMap_dtor(void *, int);
extern void __register_global_object(void *, void (*)(void *, int), void *);

void InitKoreanCharMap(void)
{
    CharMap_ctor(&KOR_00545090, KOR_00544880, 1024);
    __register_global_object(&KOR_00545090, CharMap_dtor, KOR_00545080);
}

int Utf8_CharSize(const char *s)
{
    int len;
    unsigned int ch;
    if (!s)
        return 0;
    Utf8DecodeNext(&ch, &len, (const unsigned char *)s);
    return len < 0 ? -len : len;
}

typedef unsigned long long Word;
typedef struct { char pad[0x50]; Word tex0; } Texture;
typedef struct {
    char pad[8];
    Texture **textures;
    char padC[10];
    unsigned char flag;
    unsigned int count;
    short ids[512];
} TextureManager;
typedef struct { char pad[0x1C]; Word *pkt, *base; char pad24[0x30]; int *texture; } SubtitlePacket;
extern TextureManager *KOR_00550E98;
extern Word *cTexture_GetTEX1_1(Texture *);

void SubtitlePacket_Begin(SubtitlePacket *self, int texture)
{
    self->pkt++;
    self->pkt++;
    self->pkt++;
    self->pkt++;
    if (texture == -1)
        texture = *self->texture;
    *self->pkt++ = KOR_00550E98->textures[texture]->tex0;
    *self->pkt++ = 6;
    *self->pkt++ = *cTexture_GetTEX1_1(KOR_00550E98->textures[texture]);
    *self->pkt++ = 0x14;
    *self->pkt++ = 0x44;
    *self->pkt++ = 0x42;
    *self->pkt++ = 0x1D6;
    *self->pkt++ = 0;
}

void SubtitlePacket_End(SubtitlePacket *self)
{
    int qwc = ((self->pkt - self->base) >> 1) - 1;
    self->base[0] = (unsigned int)(qwc | 0x10000000);
    self->base[1] = 0;
    self->base[2] = (long long)(qwc - 1) | (0x8000 | (0x10000000ULL << 32));
    self->base[3] = 0xE;
}

typedef struct Entry { int pad; struct Entry *next; int unused; int active; } Entry;
extern Entry *EntryHead(void *);
extern Entry *EntryTail(void *);
extern void EntryIterator(Entry **, Entry *);

static inline Entry *MessageEnd(char *self)
{
    Entry *end;
    EntryIterator(&end, EntryTail(self + 0x2FC));
    return end;
}

int FrontEnd_HasActiveMessage(char *self)
{
    Entry *node = EntryHead(self + 0x300)->next;
    while (node != MessageEnd(self)) {
        if (node->active != 0)
            return 1;
        node = node->next;
    }
    return 0;
}

typedef struct { int data[3]; } String;
extern char *String_Text(String *);
extern void String_Init(String *, char *);
extern void String_Assign(String *, String *);
extern void String_Dtor(String *, int);
extern char *strstr(char *, char *);
extern char *strncpy(char *, char *, unsigned int);
extern char *Libc_Strcat(char *, char *);
extern int sprintf(char *, char *, ...);
extern void *cGameSystem_GetAgentData(void *, int);
extern int cAgentData_GetNumSavedBytes(void *);
extern int cMemCard_GetClustersNeeded(void *, int);
extern char KOR_004B8468[], KOR_004B8470[], KOR_004F79C0[], KOR_005724B0[];

void FormatCardSpace(String *message, int space)
{
    char *marker;
    char *text = String_Text(message);
    marker = strstr(text, KOR_004B8468);
    if (marker) {
        char number[8];
        String tmp;
        char buf[520];
        int n;
        if (space == -1)
            space = cMemCard_GetClustersNeeded(KOR_005724B0,
                cAgentData_GetNumSavedBytes(cGameSystem_GetAgentData(KOR_004F79C0, -1)));
        sprintf(number, KOR_004B8470, space);
        n = marker - text;
        strncpy(buf, text, n);
        buf[n] = 0;
        Libc_Strcat(buf, number);
        Libc_Strcat(buf, marker + 4);
        String_Init(&tmp, buf);
        String_Assign(message, &tmp);
        String_Dtor(&tmp, 0);
    }
}

typedef struct { char pad[0xCE4]; void *vtable; char padCE8[8]; void *owner; } SubtitleFont;
extern char KOR_004EE4C8[], KOR_004CE6C0[], KOR_004CE6F0[], KOR_0054FE40[];
extern unsigned char KOR_0058F4B0, KOR_00544870;
extern int KOR_004A1198, KOR_004A11B0;
extern void cFont_ctor(SubtitleFont *);
extern void File_Init(void *, char *, int, int);
extern void File_Destroy(void *, int);
extern int AddTexture(TextureManager *, void *);
extern void CharMap_Load(void *, char *);
extern void cTexMan_EndBatch(TextureManager *);
extern void XLib_NextFrame(void *);

static inline void QueueTexture(TextureManager *manager, int texture)
{
    if (manager->count < 512 && (!manager->count || manager->ids[manager->count - 1] != texture))
        manager->ids[manager->count++] = texture;
}

SubtitleFont *SubtitleFont_ctor(SubtitleFont *font, void *owner)
{
    cFont_ctor(font);
    font->vtable = KOR_004EE4C8;
    font->owner = owner;
    if (!KOR_0058F4B0) {
        char path[128];
        char file[160];
        KOR_004A1198 = -1;
        sprintf(path, KOR_004CE6C0, KOR_004A11B0);
        File_Init(file, path, 0, 0);
        KOR_004A1198 = AddTexture(KOR_00550E98, file);
        if (!KOR_00544870) {
            CharMap_Load(&KOR_00545090, KOR_004CE6F0);
            KOR_00544870 = 1;
        }
        {
            TextureManager *manager = KOR_00550E98;
            manager->count = 0;
            manager->flag = 0;
        }
        QueueTexture(KOR_00550E98, KOR_004A1198);
        cTexMan_EndBatch(KOR_00550E98);
        XLib_NextFrame(KOR_0054FE40);
        XLib_NextFrame(KOR_0054FE40);
        KOR_0058F4B0 = 1;
        File_Destroy(file, -1);
    }
    return font;
}
