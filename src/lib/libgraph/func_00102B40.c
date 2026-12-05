/* sceGsSetDefDispEnv: reconstructed from the retail libgraph routine.
 * Independent source-owner draft completed with a comparison against Lombyte's
 * GS reconstruction (commit1901ffd94eba6f53f2de2a7c6101bb44f2b5f25e).
 * No original Sony source or producer option is claimed.
 */
typedef unsigned long u_long;
typedef unsigned long s_long;

typedef struct sceGsGParam {
    short sceGsInterMode;
    short sceGsOutMode;
    short sceGsFFMode;
    short sceGsVersion;
    int (*sceGsVSCfunc)(int);
    int sceGsVSCid;
} sceGsGParam;

typedef struct tGS_PMODE {
    unsigned EN1     : 1;   /* */
    unsigned EN2     : 1;   /* */
    unsigned CRTMD   : 3;   /* CRT mode */
    unsigned MMOD    : 1;   /* */
    unsigned AMOD    : 1;   /* */
    unsigned SLBG    : 1;   /* */
    unsigned ALP     : 8;   /* */
    unsigned p0      :16;   /* */
    unsigned int p1;
} tGS_PMODE;

typedef struct tGS_SMODE2 {
    unsigned INT  : 1;  /* Interlace mode */
    unsigned FFMD : 1;  /* */
    unsigned DPMS : 2;  /* VESA DPMS mode */
    unsigned p0   :28;  /* */
    unsigned int p1;
} tGS_SMODE2;

typedef struct tGS_DISPFB2 {
    unsigned FBP: 9;    /* Base pointer */
    unsigned FBW: 6;    /* Buffer width */
    unsigned PSM: 5;    /* Pixel store mode */
    unsigned p0 :12;
    unsigned DBX:11;    /* */
    unsigned DBY:11;    /* */
    unsigned p1 :10;
} tGS_DISPFB2;

typedef struct tGS_DISPLAY2 {
    unsigned DX  :12;   /* */
    unsigned DY  :11;   /* */
    unsigned MAGH: 4;   /* */
    unsigned MAGV: 2;   /* */
    unsigned p0  : 3;
    unsigned DW  :12;   /* */
    unsigned DH  :11;   /* */
    unsigned p1  : 9;
} tGS_DISPLAY2;

typedef struct tGS_BGCOLOR {
    unsigned R : 8;     /* Background color Bulue */
    unsigned G : 8;     /* Background color Green */
    unsigned B : 8;     /* Background color Red */
    unsigned p0: 8;
    unsigned int p1;
} tGS_BGCOLOR;

typedef struct {
    tGS_PMODE pmode;
    tGS_SMODE2 smode2;
    tGS_DISPFB2 dispfb;
    tGS_DISPLAY2 display;
    tGS_BGCOLOR bgcolor;
} __attribute__((aligned(8))) sceGsDispEnv;


extern sceGsGParam *sceGsGetGParam(void);
extern int checkModelVersion(void);
extern int _GetGsDxDyOffset(int, int *, int *, int *, int *);
extern void scePrintf(const char *, ...);

extern int sceOpen(const char *, int);
extern int sceRead(int, void *, int);
extern int sceClose(int);
extern int atoi(const char *);

static const char D_00498110[] = "sceGsDefDispEnv:Not support displaymode for 0x%x!!\n";

/* Representation copies preserve the SDK bitfield owners and alignment. */
static __inline__ void WriteGsRegister(u_long *output, u_long value)
{
    __builtin_memcpy(output, &value, sizeof(value));
}

void sceGsSetDefDispEnv(sceGsDispEnv *disp, short psm, short w, short h, short dx, short dy)
{
    sceGsGParam *gp;
    int dinfo[4];
    int mode;
    unsigned short interlace;
    register u_long pmodeWord __asm__("$3");

    gp = sceGsGetGParam();
    if (!((unsigned int)((unsigned short)gp->sceGsOutMode - 2) < 2) && checkModelVersion()) {
        _GetGsDxDyOffset(gp->sceGsOutMode, &dinfo[0], &dinfo[1], &dinfo[2], &dinfo[3]);
    } else {
        dinfo[3] = 0;
        dinfo[2] = 0;
        dinfo[1] = 0;
        dinfo[0] = 0;
    }
    mode = (unsigned short)gp->sceGsOutMode;
    pmodeWord = 0x66;
    __asm__("" : "+r"(pmodeWord));
    interlace = gp->sceGsInterMode;
    WriteGsRegister((u_long *)&disp->pmode, pmodeWord);
    if (gp->sceGsInterMode != 0) {
        if (gp->sceGsFFMode != 0) {
            WriteGsRegister((u_long *)&disp->smode2, 3);
        } else {
            WriteGsRegister((u_long *)&disp->smode2, 1);
        }
    } else {
        WriteGsRegister((u_long *)&disp->smode2, 2);
    }
    WriteGsRegister((u_long *)&disp->dispfb, ((s_long)(psm & 0xF) << 15) | ((s_long)(((w + 0x3F) >> 6) & 0x3F) << 9));

    if ((short)mode == 2) {
        if ((short)interlace == 1) {
            u_long ddy, magh, dw, ddx, v;
            long ox;
            int q, hh;

            ox = (long)dinfo[0];
            q = (w + 0x9FF) / w;
            ddy = (u_long)(int)(((unsigned int)dy + (unsigned int)dinfo[1] + 0x32) & 0xFFF) << 12;
            dw = (u_long)(long)(q * w - 1) << 32;
            ox = ox + 0x27C;
            ddx = (ox + dx * q) & 0xFFF;
            magh = (u_long)(long)(q - 1) << 23;
            if (gp->sceGsFFMode) {
                { u_long t = (magh | dw) | (ddx | (u_long)(long)(h * 2 - 1) << 44); v = t | ddy; }
            } else {
                { u_long t = (magh | dw) | (ddx | (u_long)(long)(h - 1) << 44); v = t | ddy; }
            }
            WriteGsRegister((u_long *)&disp->display, v);
        } else {
            int q;
            u_long dw, v;
            long ox;
            q = (w + 0x9FF) / w;
            dw = (u_long)(long)(((w + 0x9FF) / w) * w - 1) << 32;
            v = ((long)(((w + 0x9FF) / w) - 1) * (1L << 23)) | dw;
            ox = (long)dinfo[0] + 0x27C;
            WriteGsRegister((u_long *)&disp->display, (v | (((ox + dx * q) & 0xFFF) |
                ((long)(h - 1) * (1L << 44)))) |
                ((long)(int)(((unsigned int)dy + (unsigned int)dinfo[1] + 0x19) & 0xFFF) << 12));
        }
    } else if ((short)mode == 3) {
        if ((short)interlace == 1) {
            u_long ddy, magh, dw, ddx, v;
            long ox;
            int q, hh;

            ox = (long)dinfo[0];
            q = (w + 0x9FF) / w;
            ddy = (u_long)(int)(((unsigned int)dy + (unsigned int)dinfo[1] + 0x48) & 0xFFF) << 12;
            dw = (u_long)(long)(q * w - 1) << 32;
            ox = ox + 0x290;
            ddx = (ox + dx * q) & 0xFFF;
            magh = (u_long)(long)(q - 1) << 23;
            if (gp->sceGsFFMode) {
                { u_long t = (magh | dw) | (ddx | (u_long)(long)(h * 2 - 1) << 44); v = t | ddy; }
            } else {
                { u_long t = (magh | dw) | (ddx | (u_long)(long)(h - 1) << 44); v = t | ddy; }
            }
            WriteGsRegister((u_long *)&disp->display, v);
        } else {
            int q;
            u_long dw, v;
            long ox;
            q = (w + 0x9FF) / w;
            dw = (u_long)(long)(((w + 0x9FF) / w) * w - 1) << 32;
            v = ((long)(((w + 0x9FF) / w) - 1) * (1L << 23)) | dw;
            ox = (long)dinfo[0] + 0x290;
            WriteGsRegister((u_long *)&disp->display, (v | (((ox + dx * q) & 0xFFF) |
                ((long)(h - 1) * (1L << 44)))) |
                ((long)(int)(((unsigned int)dy + (unsigned int)dinfo[1] + 0x24) & 0xFFF) << 12));
        }
    } else if ((short)mode == 0x50) {
        s_long ox = (s_long)(dx * 2) + 0xE8;

        s_long t = (s_long)(h - 1) << 44 | ((s_long)(w * 2 - 1) << 32 |
                        ((((s_long)((0x2D0 - w) / 2 * 2) + dinfo[0] + ox) & 0xFFF) | 0x800000));
        WriteGsRegister((u_long *)&disp->display, t | (s_long)(int)(((unsigned int)dy + (unsigned int)dinfo[1] + 0x23) & 0xFFF) << 12);
    } else {
        scePrintf(D_00498110, (unsigned int)(int)(short)mode);
    }
    WriteGsRegister((u_long *)&disp->bgcolor, 0);
}

typedef char check_sdk_disp_extent[(sizeof(sceGsDispEnv)==40)?1:-1];

typedef char gs_word_width[(sizeof(u_long) == 8 && sizeof(long) == 8)?1:-1];
typedef char gs_env_extent[(sizeof(sceGsDispEnv) == 40)?1:-1];
typedef char gs_env_alignment[(__alignof__(sceGsDispEnv) == 8)?1:-1];
typedef char gs_register_extents[(sizeof(tGS_PMODE) == 8 && sizeof(tGS_SMODE2) == 8 &&
    sizeof(tGS_DISPFB2) == 8 && sizeof(tGS_DISPLAY2) == 8 && sizeof(tGS_BGCOLOR) == 8)?1:-1];
#define GS_OFFSET(member) ((unsigned int)&((sceGsDispEnv *)0)->member)
typedef char gs_field_offsets[(GS_OFFSET(pmode) == 0 && GS_OFFSET(smode2) == 8 &&
    GS_OFFSET(dispfb) == 16 && GS_OFFSET(display) == 24 && GS_OFFSET(bgcolor) == 32)?1:-1];
#undef GS_OFFSET
