#pragma cplusplus on

struct Canvas {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void Show(void *, int);
    virtual void Hide(void *);
};
struct Connection {
    char pad[0x118];
    void *widget;
    char pad2[0x18];
    int message;
    char pad3[8];
    unsigned char waiting, retry;
};
struct String { int words[3]; };

extern "C" {
extern char KOR_004B7A38[], KOR_004B7A40[], KOR_004B7A50[], KOR_004B7A60[], KOR_004B7A68[];
extern void *KOR_004F7A7C;
extern char KOR_00571F80[];
Canvas *Gui_Canvas();
void GetDNASErrorStrings(int, char *, char *, char *);
void String_Init(String *, char *);
void String_Append(String *, String *);
void String_Dtor(String *, int);
char *String_Text(String *);
char *nGlobalization_GetString_charP(char *);
int PushMessage(void *, int, char *, char *, Connection *, int, int);
void PopMessage(void *, int);
void PollJoystick(void *);
void AdvanceFrontEnd(void *);
void RenderFrontEnd(void *);

static inline void WaitForMessage(Connection *self)
{
    while (self->waiting) {
        PollJoystick(KOR_00571F80);
        AdvanceFrontEnd(KOR_004F7A7C);
        RenderFrontEnd(KOR_004F7A7C);
    }
}

#pragma opt_propagation off
int GuiOnlineConnect_ShowError(Connection *self, int code)
{
    String msg, separator, detail;
    if (self->widget)
        Gui_Canvas()->Hide(self->widget);
    char title[512] = {0}, body[512] = {0}, extra[512] = {0};
    GetDNASErrorStrings(code, title, body, extra);
    String_Init(&msg, body);
    if (extra[0]) {
        String_Init(&separator, KOR_004B7A38);
        String_Append(&msg, &separator);
        String_Dtor(&separator, 0);
        String_Init(&detail, extra);
        String_Append(&msg, &detail);
        String_Dtor(&detail, 0);
    }
    self->waiting = 1;
    char *text = String_Text(&msg);
    PushMessage(KOR_004F7A7C, 2, title, text, self, 0x22, 0);
    WaitForMessage(self);
    String_Dtor(&msg, 0);
    self->waiting = 1;
    self->retry = 0;
    void *front = KOR_004F7A7C;
    PushMessage(front, 4, nGlobalization_GetString_charP(KOR_004B7A40),
                nGlobalization_GetString_charP(KOR_004B7A50), self, 0x22, 0);
    WaitForMessage(self);
    if (self->widget && self->retry)
        Gui_Canvas()->Show(self->widget, 2000);
    if (!self->retry) {
        PopMessage(KOR_004F7A7C, self->message);
        front = KOR_004F7A7C;
        self->message = PushMessage(front, 0, KOR_004B7A60,
                                    nGlobalization_GetString_charP(KOR_004B7A68), 0, 0, 0);
    }
    return self->retry;
}
}
