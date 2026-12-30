/* MW C++ runtime NMWException.cp: __unexpected */
#pragma cplusplus on
#pragma exceptions on

typedef struct CatchInfo {
    void *location;
    void *typeinfo;
    void *dtor;
    void *sublocation;
    int pointercopy;
    void *stacktop;
} CatchInfo;

typedef struct ex_specification {
    unsigned int nspecs;
    unsigned int pcoffset;
    int cinfo_ref;
    char *specs;
} ex_specification;

extern "C" char *__DecodeUnsignedNumber(char *p, unsigned int *pnum);
extern "C" char *__DecodeSignedNumber(char *p, int *pnum);
extern "C" char __throw_catch_compare(const char *throwtype, const char *catchtype, long *offset_result);
extern "C" void std_unexpected(void);
extern "C" void std_terminate(void);
extern "C" void std_bad_exception_dtor(void);
extern void *std_bad_exception_vtable[];
extern char D_00497FB0[];

static inline char *__DecodeAddress(char *p, void **paddr)
{
    unsigned int addr;
    addr = ((unsigned char *)p)[0] | (((unsigned char *)p)[1] << 8) |
           (((unsigned char *)p)[2] << 16) | (((unsigned char *)p)[3] << 24);
    *paddr = (void *)addr;
    return p + 4;
}

static inline void DecodeSpecification(char *ap, ex_specification *sp)
{
    ap += 1;
    ap = __DecodeUnsignedNumber(ap, &sp->nspecs);
    ap = __DecodeUnsignedNumber(ap, &sp->pcoffset);
    ap = __DecodeSignedNumber(ap, &sp->cinfo_ref);
    sp->specs = ap;
}

static inline int IsInSpecification(char *extype, ex_specification *spec)
{
    char *specptr = spec->specs;
    char *spectype;
    long dummy;
    int i;

    for (i = 0; i < spec->nspecs; i++) {
        __DecodeAddress(specptr, (void **)&spectype);
        if (__throw_catch_compare(extype, spectype, &dummy))
            return 1;
        specptr += 4;
    }

    return 0;
}

extern "C" void __throw(char *throwtype, void *location, void *dtor); /* __throw */
extern char D_00497FD0[];

extern "C" void __unexpected(CatchInfo *catchinfo)
{
    char *unexp = (char *)catchinfo->stacktop;
    ex_specification spec;

#pragma exception_magic
    try {
        std_unexpected();
    }
    catch (...) {
        DecodeSpecification(unexp, &spec);
        if (IsInSpecification((char *)((CatchInfo *)&__exception_magic)->typeinfo, &spec))
            __throw(0, 0, 0);
        if (IsInSpecification(D_00497FB0, &spec)) {
            void *e = std_bad_exception_vtable;
            __throw(D_00497FD0, &e, (void *)std_bad_exception_dtor);
        }
    }
    std_terminate();
}
