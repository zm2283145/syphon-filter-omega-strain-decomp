/*
 * lib/libmpeg: 7 files, 001080C8-00108130
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001080C8 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int _flushBuf(char * , int);                         
#if 0 /* merge_units */
int _nextBit();
#endif /* merge_units */
unsigned int _nextBit(void*, int); /* merge_units */
                       
#if 0 /* merge_units */
int _extrainfo(char * );
#endif /* merge_units */
void _extrainfo(); /* merge_units */
                            

int _sliceB(char * arg0) {
    F_(arg0, 0x1CC, int) = _nextBit(arg0, 5);
    if (_nextBit(arg0, 1) != 0) {
        _nextBit(arg0, 1);
        _flushBuf(arg0, 7);
        _extrainfo(arg0);
    }
    return 0;
}
/* merge_units: end func_001080C8 */

/* merge_units: begin func_00108130 */
typedef struct Pic8130 { int a; long b; long c; } Pic8130;
extern void _nextStartCode(void *);
extern unsigned int _nextBit(void *, int);
extern void _sequenceHeader(void *);
extern void _groupOfPicturesHeader(void *);
#if 0 /* merge_units */
extern void _pictureHeader(void *);
#endif /* merge_units */
void _pictureHeader(); /* merge_units */


extern void _dispatchMpegCallback(int, Pic8130 *);

int _nextHeader(char *m)
{
    Pic8130 s;
    for (;;) {
        if (*(int *)(m + 0x10A0)) return -1;
        _nextStartCode(m);
        switch (_nextBit(m, 32)) {
        case 0x1B3:
            _sequenceHeader(m);
            break;
        case 0x1B8:
            _groupOfPicturesHeader(m);
            break;
        case 0x100:
            _pictureHeader(m);
            s.a = 5;
            s.b = -1;
            s.c = -1;
            _dispatchMpegCallback(*(int *)(m + 0x870), &s);
            *(long *)(m + 0x848) = s.c;
            *(long *)(m + 0x840) = s.b;
            return *(int *)(m + 0x168);
        case 0x1B7:
            return 0;
        }
    }
}
/* merge_units: end func_00108130 */

/* merge_units: begin func_00108250 */
#pragma mpwc_relax on
#if 0 /* merge_units */
int _nextBit();
#endif /* merge_units */

                       
#if 0 /* merge_units */
int _extensionAndUserData(char * );
#endif /* merge_units */
void _extensionAndUserData(); /* merge_units */

                            
#if 0 /* merge_units */
int _extrainfo(char * );
#endif /* merge_units */
void _extrainfo(); /* merge_units */

                            
#if 0 /* merge_units */
int _updateTempTackData(char * , int);
#endif /* merge_units */
void _updateTempTackData(); /* merge_units */

                       

void _pictureHeader(char * arg0) {
    int temp_s1;

    temp_s1 = _nextBit(arg0, 0xA);
    F_(arg0, 0x168, int) = _nextBit(arg0, 3);
    _nextBit(arg0, 0x10);
    if ((unsigned int) (F_(arg0, 0x168, int) - 2) < 2U) {
        F_(arg0, 0x16C, int) = _nextBit(arg0, 1);
        F_(arg0, 0x170, int) = _nextBit(arg0, 3);
    }
    if (F_(arg0, 0x168, int) == 3) {
        F_(arg0, 0x174, int) = _nextBit(arg0, 1);
        F_(arg0, 0x178, int) = _nextBit(arg0, 3);
    }
    _extrainfo(arg0);
    _extensionAndUserData(arg0);
    _updateTempTackData(arg0, temp_s1);
}
/* merge_units: end func_00108250 */

/* merge_units: begin func_00108318 */
typedef void (*Handler)(void *);
extern void _unknown_extension(void *);
extern void _sequenceExtension(void *);
extern void _sequenceDisplayExtension(void *);
extern void _quantMatrixExtension(void *);
extern void _copyrightExtension(void *);
extern void _sequenceScalableExtension(void *);
extern void _pictureDisplayExtension(void *);
#if 0 /* merge_units */
extern void _pictureCodingExtension(void *);
#endif /* merge_units */
void _pictureCodingExtension(); /* merge_units */


extern void _pictureSpatialScalableExtension(void *);
extern void _pictureTemporalScalableExtension(void *);
extern unsigned _peepBit(void *,int),_nextBit(void *,int);
#if 0 /* merge_units */
extern void _flushBuf(void *,int);
#endif /* merge_units */
#define _flushBuf(a0, a1) ((void)_flushBuf((char *)(a0), (a1))) /* merge_units */

void _extensionAndUserData(void *ctx){
 Handler handlers[11]={_unknown_extension,_sequenceExtension,_sequenceDisplayExtension,_quantMatrixExtension,_copyrightExtension,_sequenceScalableExtension,_unknown_extension,_pictureDisplayExtension,_pictureCodingExtension,_pictureSpatialScalableExtension,_pictureTemporalScalableExtension};unsigned code;
 _nextStartCode(ctx);
 while((code=_peepBit(ctx,32))==0x1b5 || code==0x1b2){
  if(code==0x1b5){
   unsigned ext;
   _flushBuf(ctx,32);
   ext=_nextBit(ctx,4);
   ext=ext<=10?ext:0;
   handlers[ext](ctx);
   _nextStartCode(ctx);
  }else{
   _flushBuf(ctx,32);
   _nextStartCode(ctx);
  }
 }
}
#undef _flushBuf /* merge_units */
/* merge_units: end func_00108318 */

/* merge_units: begin func_00108440 */
/* 00108440 (libmpeg, gcc29): 8 diffs with stock gcc29 build; 0 diffs (MATCH) when the gcc29 991111 cc1 output is assembled with the ee-gcc2.96 gas (asx.py). See NOTES.md 'gas finding'. */
typedef struct MpegCtx {
    char pad0[0xEC];
    int picStructure;
    char pad1[0x17C - 0xF0];
    int f_code[2][2];
    int picture_structure;
    int top_field_first;
    int frame_pred_frame_dct;
    int concealment_motion_vectors;
    int repeat_first_field;
    int progressive_frame;
} MpegCtx;

#if 0 /* merge_units */
extern int _nextBit(void *, int);
#endif /* merge_units */
#define _nextBit(a0, a1) ((int)_nextBit((a0), (a1))) /* merge_units */



#define IPU_CTRL ((volatile unsigned int *)0x10002010)

void _pictureCodingExtension(MpegCtx *m)
{
    int x;

    m->f_code[0][0] = _nextBit(m, 4);
    m->f_code[0][1] = _nextBit(m, 4);
    m->f_code[1][0] = _nextBit(m, 4);
    m->f_code[1][1] = _nextBit(m, 4);
    x = _nextBit(m, 2);
    *IPU_CTRL = (*IPU_CTRL & 0xFFFCFFFF) | (x << 16);
    m->picture_structure = _nextBit(m, 2);
    if (m->picStructure == 0) {
        m->picStructure = m->picture_structure;
    }
    m->top_field_first = _nextBit(m, 1);
    m->frame_pred_frame_dct = _nextBit(m, 1);
    m->concealment_motion_vectors = _nextBit(m, 1);
    x = _nextBit(m, 1);
    *IPU_CTRL = (*IPU_CTRL & 0xFFBFFFFF) | (x << 22);
    x = _nextBit(m, 1);
    *IPU_CTRL = (*IPU_CTRL & 0xFFDFFFFF) | (x << 21);
    x = _nextBit(m, 1);
    *IPU_CTRL = (*IPU_CTRL & 0xFFEFFFFF) | (x << 20);
    m->repeat_first_field = _nextBit(m, 1);
    _nextBit(m, 1);
    m->progressive_frame = _nextBit(m, 1);
    if (_nextBit(m, 1) != 0) {
        _nextBit(m, 1);
        _nextBit(m, 3);
        _nextBit(m, 1);
        _nextBit(m, 7);
        _nextBit(m, 8);
    }
}
#undef _nextBit /* merge_units */
/* merge_units: end func_00108440 */

/* merge_units: begin func_00108630 */
#if 0 /* merge_units */
extern int _nextBit(void *, int);
#endif /* merge_units */
#define _nextBit(a0, a1) ((int)_nextBit((a0), (a1))) /* merge_units */



void _extrainfo(void *m)
{
    while (_nextBit(m, 1)) _flushBuf(m, 8);
}
#undef _nextBit /* merge_units */
/* merge_units: end func_00108630 */

/* merge_units: begin func_00108678 */
#include "types.h"

/* compiler: ee-gcc 2.95 -O2 (check.py --gcc) */

typedef struct Stream {
    char pad0[0x168];
    int state;
    char pad16C[0x1C4 - 0x16C];
    int pos;
    char pad1C8[0x864 - 0x1C8];
    int base;
    int max;
    int pending;
} Stream;

/* Advances the stream position by delta (handling a negative wrap) and tracks the maximum position. */
void _updateTempTackData(Stream* s, int delta)
{
    int wrap = 0;
    int applied = 0;
    int max;
    if (s->state != 3 && delta != 0) {
        if (delta < 0)
            wrap = s->pending == 0;
        s->pending = 0;
        applied = delta;
    }
    s->pos = s->base + delta;
    if (wrap && applied >= delta)
        s->pos += 0x400;
    max = s->max;
    if (max < s->pos)
        max = s->pos;
    s->max = max;
}
/* merge_units: end func_00108678 */
