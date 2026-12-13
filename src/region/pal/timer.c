typedef struct {
    unsigned char mode;
    int duration;
    int elapsed;
    char *text;
} Timer;

extern Timer *D_pal_004F1BFC;
extern void (*D_pal_00544440)(void);
typedef struct { char pad[0x280]; void *font; } Machine;
typedef struct { char pad[0x14]; char string[0x4C]; } TextArea;
typedef struct { float r, g, b, a; } Color;
extern char D_pal_004A1A10[];
extern char *nGlobalization_GetString_charP(char *);
extern Machine *GetMachine(void);
extern int cFont_GetStringWidth(void *, char *, int);
extern int cFont_GetCharH(void *);
extern void cTextArea_ctor(TextArea *, int, int, int, int, void *, Color *);
extern void cTextArea_SetText(TextArea *, char *);
extern void TextObj_Draw(TextArea *);
extern void String_Dtor(char *, int);

static inline void DestroyString(char *s)
{
    if (s)
        String_Dtor(s, 0);
}

void Timer_Draw(Timer *timer)
{
    if (!timer->text)
        timer->text = nGlobalization_GetString_charP(D_pal_004A1A10);
    if (timer->text) {
        float alpha = timer->elapsed < timer->duration ? (float)timer->elapsed / timer->duration : 1.0f;
        alpha = timer->mode ? alpha : 1.0f - alpha;
        if (alpha > 0.0f) {
            int width;
            void *font = GetMachine()->font;
            int height;
            Color color;
            TextArea area;
            width = cFont_GetStringWidth(font, timer->text, 512);
            height = cFont_GetCharH(font);
            color.r = 0.65f;
            color.g = 0.7f;
            color.b = 1.0f;
            color.a = alpha;
            cTextArea_ctor(&area, -(width / 2), height / 2, 1000, 20, font, &color);
            cTextArea_SetText(&area, timer->text);
            TextObj_Draw(&area);
            DestroyString(area.string);
        }
    }
}

void Timer_DrawCurrent(void)
{
    Timer_Draw(D_pal_004F1BFC);
}

void Timer_Update(Timer *timer, float seconds)
{
    timer->elapsed += (int)(1000.0f * seconds);
    D_pal_00544440 = Timer_DrawCurrent;
}

void Timer_Start(Timer *timer, char mode, int duration)
{
    timer->elapsed = 0;
    timer->duration = duration < 0 ? 0 : duration;
    timer->mode = mode;
}

Timer *Timer_Init(Timer *timer)
{
    timer->mode = 0;
    timer->duration = 0;
    timer->elapsed = 0;
    timer->text = 0;
    return timer;
}
