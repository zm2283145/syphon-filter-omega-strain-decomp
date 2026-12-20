#include "types.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct Mesh5BD0 { char pad0[3]; unsigned char kind; char pad4[0x14]; int tris; char pad1C[4]; int verts; } Mesh5BD0;
typedef struct Out5BD0 { int vec; int x4; unsigned char mask; } Out5BD0;
typedef struct Node5BD0 { V4 box[2]; unsigned int count; int idx; } Node5BD0;
typedef struct Tri5BD0 { char pad[4]; unsigned short v[3]; char flags[2]; } Tri5BD0;
typedef struct Rec5BD0 { char pad[0x74]; } Rec5BD0;
extern int D_00542D20;
extern int D_00542D1C;
extern int* cCollisionModel_Data_GetFaceIndices(Mesh5BD0* m, int* p);
extern char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(Mesh5BD0* m, int* p);
extern char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4(Mesh5BD0* m, int* p);
extern int cCollisionModel_Face_GetPropertiesIndex(Tri5BD0* t);
extern int cCollisionModel_Data_GetFaceProperties(Mesh5BD0* m, int s);
extern int tFaceFlags_GetMaskedBits(void* f, unsigned char mask);
extern int cCollisionModel_FaceProperties_GetMaskedBits(int s, unsigned char mask);
extern int cArray_cCollisionFace_Size(int v);
extern int cArray_cCollisionFace_Capacity(int v);
extern void cArray_cCollisionFace_ReserveActual(int v, int n);
extern void cArray_cCollisionFace_ResizeActual(int v, int n, Rec5BD0* r);
extern int cArray_cCollisionFace_Back(int v);
extern void cCollisionFace_ctor_void(Rec5BD0* r);
extern void cCollisionFace_dtor(Rec5BD0* r, int f);
extern void cCollisionFace_SetWithoutCalculatingNormal(int p, Tri5BD0* t, int i, int s, int x);

static inline unsigned char BoxTest5BD0(void* unused, V4* a) {
    V4* b = a + 1;
    int r;
    asm {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vcallmsr vi27
        cfc2.i r, vi1
        .set reorder
    }
    return r;
}
static inline unsigned char TriTest5BD0(void* unused, V4* a, V4* b, V4* c) {
    int r;
    asm {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        lqc2 vf3, 0(c)
        vcallmsr vi27
        cfc2.i r, vi1
        .set reorder
    }
    return r;
}
static inline void SetMpg5BD0(int a) {
    asm {
        .set noreorder
        ctc2.ni a, vi27
        vnop
        vnop
        .set reorder
    }
}
static inline int* GetIdx5BD0(Mesh5BD0* m, int o) { return cCollisionModel_Data_GetFaceIndices(m, &o); }
static inline char* GetTris5BD0(Mesh5BD0* m) { int o = m->tris; return cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(m, &o); }
static inline V4* GetVert5BD0(Mesh5BD0* m, int i) { int o = m->verts; return (V4*)cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4(m, &o) + i; }

void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cRayMatrixR(Mesh5BD0* m, Out5BD0* out, Node5BD0* node)
{
    int* ip;
    unsigned int i;
    unsigned int n;
    int idx;
    Tri5BD0* t;
    V4* a;
    V4* b;
    V4* c;
    int surf;
    int sz;
    Rec5BD0 rec;

    if (BoxTest5BD0(0, node->box)) {
        SetMpg5BD0(D_00542D20);
        n = node->count;
        ip = GetIdx5BD0(m, node->idx);
        for (i = 0; i < n; i++, ip++) {
            idx = *ip;
            if (m->kind < 4) {
                t = (Tri5BD0*)(GetTris5BD0(m) + (idx << 6));
            } else if (m->kind < 5) {
                t = (Tri5BD0*)(GetTris5BD0(m) + (idx << 5));
            } else {
                t = (Tri5BD0*)(GetTris5BD0(m) + (idx << 4));
            }
            a = GetVert5BD0(m, t->v[0]);
            b = GetVert5BD0(m, t->v[1]);
            c = GetVert5BD0(m, t->v[2]);
            if (TriTest5BD0(0, a, b, c)) {
                surf = cCollisionModel_Data_GetFaceProperties(m, cCollisionModel_Face_GetPropertiesIndex(t));
                if (!(tFaceFlags_GetMaskedBits(t->flags, out->mask) & 0xFF) && !(cCollisionModel_FaceProperties_GetMaskedBits(surf, out->mask) & 0xFF)) {
                    sz = cArray_cCollisionFace_Size(out->vec);
                    if (sz >= cArray_cCollisionFace_Capacity(out->vec)) {
                        cArray_cCollisionFace_ReserveActual(out->vec, cArray_cCollisionFace_Capacity(out->vec) * 3 / 2);
                    }
                    cCollisionFace_ctor_void(&rec);
                    cArray_cCollisionFace_ResizeActual(out->vec, cArray_cCollisionFace_Size(out->vec) + 1, &rec);
                    cCollisionFace_dtor(&rec, -1);
                    cCollisionFace_SetWithoutCalculatingNormal(cArray_cCollisionFace_Back(out->vec), t, idx, surf, out->x4);
                }
            }
        }
        SetMpg5BD0(D_00542D1C);
    }
}
