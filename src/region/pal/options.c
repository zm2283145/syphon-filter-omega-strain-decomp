typedef struct {
    int version;
    unsigned char b0, b1, b2, b3;
    float x, y, z;
    int d;
    unsigned char e0, e1;
    float f;
    int transient;
} Options;

extern Options *cGameOptions_ctor(Options *);
extern char D_pal_0053C090;
extern Options D_pal_0053C0A0;

Options *cGameOptions_PrepareSave(Options *src)
{
    if (!D_pal_0053C090) {
        cGameOptions_ctor(&D_pal_0053C0A0);
        D_pal_0053C090 = 1;
    }
    D_pal_0053C0A0.version = src->version;
    D_pal_0053C0A0.b0 = src->b0;
    D_pal_0053C0A0.b1 = src->b1;
    D_pal_0053C0A0.b2 = src->b2;
    D_pal_0053C0A0.b3 = src->b3;
    D_pal_0053C0A0.x = src->x;
    D_pal_0053C0A0.y = src->y;
    D_pal_0053C0A0.z = src->z;
    D_pal_0053C0A0.d = src->d;
    D_pal_0053C0A0.e0 = src->e0;
    D_pal_0053C0A0.e1 = src->e1;
    D_pal_0053C0A0.f = src->f;
    D_pal_0053C0A0.transient = 0;
    return &D_pal_0053C0A0;
}
