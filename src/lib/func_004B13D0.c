
/* SHA's scalar rounds and in-place ring expansion are C. Native quadword
 * register copies preserve the complete EE ABI state in real local storage. */
__asm__(".set nomove");
typedef unsigned int Word32;
typedef unsigned int Word128 __attribute__((mode(TI)));
typedef char word32_is_four_bytes[sizeof(Word32)==4?1:-1];
typedef char word128_is_sixteen_bytes[sizeof(Word128)==16?1:-1];
static __inline__ Word32 ReadWord(const Word32 *p) {
 Word32 w; __builtin_memcpy(&w,p,sizeof(w)); return w;
}
static __inline__ void WriteWord(Word32 *p,Word32 w) {
 __builtin_memcpy(p,&w,sizeof(w));
}
#define GET(k) ReadWord((const Word32 *)(block+4*(k)))
#define PUT(k,w) WriteWord((Word32 *)(block+4*(k)),w)
/* The empty initialized views delimit scratch lifetimes and memory sampling. */
#define VIEW1(x) __asm__ volatile("" : "+r"(x))
#define VIEW2(x,y) __asm__ volatile("" : "+r"(x), "+r"(y))
#define VIEW3(x,y,z) __asm__ volatile("" : "+r"(x), "+r"(y), "+r"(z))
#define VIEW4(x,y,z,w) __asm__ volatile("" : "+r"(x), "+r"(y), "+r"(z), "+r"(w))
#define PREP_CH(mixed,b,c,d) mixed=(c)^(d)
#define PREP_PARITY(mixed,b,c,d) mixed=(c)^(d)
#define PREP_MAJ(mixed,b,c,d) mixed=(b)|(c)
#define JOIN_CH(mixed,b,c,d) mixed&=(b)
#define JOIN_PARITY(mixed,b,c,d) mixed^=(b)
#define JOIN_MAJ(mixed,b,c,d) mixed&=(d)
#define MID_CH(a,b,c,d,e,input,mixed,scratch) do { \
 scratch=(b)<<30; VIEW3(scratch,b,mixed); \
 (b)>>=2; VIEW3(b,scratch,mixed); \
 mixed^=(d); VIEW3(mixed,b,scratch); \
 (b)|=scratch; VIEW2(b,mixed); \
 (e)+=mixed; VIEW2(e,b); \
} while(0)
#define MID_PARITY(a,b,c,d,e,input,mixed,scratch) do { \
 scratch=(b)<<30; VIEW3(scratch,b,mixed); \
 (b)>>=2; VIEW3(b,scratch,mixed); \
 (e)+=mixed; VIEW3(e,b,scratch); \
 (b)|=scratch; VIEW2(b,e); \
} while(0)
#define MID_MAJ(a,b,c,d,e,input,mixed,scratch) do { \
 scratch=(b)&(c); VIEW3(scratch,mixed,e); \
 (e)+=input; VIEW3(e,mixed,scratch); \
 mixed|=scratch; VIEW2(mixed,b); \
 rotateB=(b)<<30; VIEW3(rotateB,mixed,b); \
 (e)+=mixed; VIEW3(e,rotateB,b); \
} while(0)
#define ADD_CH(e,input) (e)+=(input)
#define ADD_PARITY(e,input) (e)+=(input)
#define ADD_MAJ(e,input) /* Input committed during majority join. */
#define BEFORE_CH(b,scratch,left) /* b rotation already complete. */
#define BEFORE_PARITY(b,scratch,left) /* b rotation already complete. */
#define BEFORE_MAJ(b,scratch,left) (b)>>=2; VIEW3(b,scratch,left)
#define AFTER_CH(b,rotateB,left) /* b rotation already complete. */
#define AFTER_PARITY(b,rotateB,left) /* b rotation already complete. */
#define AFTER_MAJ(b,rotateB,left) (b)|=(rotateB); VIEW2(b,left)
#define STEP(fn,a,b,c,d,e,k,constant) do { \
 register Word32 input __asm__("$3")=GET(k); \
 register Word32 mixed __asm__("$8"); \
 register Word32 scratch __asm__("$9"); \
 register Word32 left __asm__("$8"); \
 register Word32 rotateB __asm__("$10"); \
 __asm__ volatile("" : "+r"(block), "+r"(input) : : "$8", "$9", "memory"); \
 __asm__ volatile("" : "+r"(a), "+r"(b), "+r"(c), "+r"(d), "+r"(e)); \
 scratch=(constant)&0xFFFF0000U; VIEW1(scratch); \
 PREP_##fn(mixed,b,c,d); VIEW2(mixed,scratch); \
 scratch|=(constant)&0xFFFFU; VIEW2(scratch,mixed); \
 JOIN_##fn(mixed,b,c,d); VIEW3(mixed,scratch,e); \
 (e)+=scratch; VIEW3(e,mixed,b); \
 MID_##fn(a,b,c,d,e,input,mixed,scratch); \
 scratch=(a)>>27; VIEW2(scratch,a); \
 left=(a)<<5; VIEW3(left,scratch,e); \
 BEFORE_##fn(b,scratch,left); \
 ADD_##fn(e,input); VIEW3(e,left,scratch); \
 left|=scratch; VIEW2(left,e); \
 AFTER_##fn(b,rotateB,left); \
 (e)+=left; \
 __asm__ volatile("" : "+r"(block), "+r"(e) : : "memory"); \
} while(0)
#define EXPAND(k,p,q,r) do { \
 register Word32 x __asm__("$8")=GET(k); \
 register Word32 y __asm__("$9"); \
 register Word32 z __asm__("$10"); \
 register Word32 w __asm__("$11"); \
 __asm__ volatile("" : "+r"(x), "+r"(block) : : "memory"); \
 y=GET(p); __asm__ volatile("" : "+r"(x), "+r"(y) : : "memory"); \
 z=GET(q); VIEW3(x,y,z); \
 x^=y; __asm__ volatile("" : "+r"(x), "+r"(z) : : "memory"); \
 w=GET(r); VIEW3(x,z,w); \
 x^=z; VIEW2(x,w); x^=w; VIEW1(x); \
 y=x>>31; VIEW2(y,x); x<<=1; VIEW2(x,y); \
 x|=y; VIEW1(x); PUT(k,x); \
 __asm__ volatile("" : "+r"(block) : : "memory"); \
} while(0)
/* Same valid containing storage and 4-byte scalar alignment as retail. */
void SHSTransform(Word32 *context) {
 Word128 preserved[6] __attribute__((aligned(16)));
 register unsigned char *bytes __asm__("$4")=(unsigned char *)context;
 register unsigned char *block __asm__("$16");
 register Word32 a __asm__("$17"),b __asm__("$18"),c __asm__("$19");
 register Word32 d __asm__("$20"),e __asm__("$21");
 __asm__ volatile("sq $16,%0\n\tsq $17,%1\n\tsq $18,%2\n\tsq $19,%3\n\tsq $20,%4\n\tsq $21,%5"
 : "=m"(preserved[0]),"=m"(preserved[1]),"=m"(preserved[2]),"=m"(preserved[3]),"=m"(preserved[4]),"=m"(preserved[5])
 : : "$16","$17","$18","$19","$20","$21","memory");
 VIEW1(bytes);block=bytes;VIEW2(block,bytes);bytes+=64;VIEW1(bytes);
 a=ReadWord((const Word32 *)(bytes));VIEW1(a);
 b=ReadWord((const Word32 *)(bytes+4));VIEW1(b);
 c=ReadWord((const Word32 *)(bytes+8));VIEW1(c);
 d=ReadWord((const Word32 *)(bytes+12));VIEW1(d);
 e=ReadWord((const Word32 *)(bytes+16));VIEW1(e);
 STEP(CH,a,b,c,d,e,0,0x5A827999U);
 STEP(CH,e,a,b,c,d,1,0x5A827999U);
 STEP(CH,d,e,a,b,c,2,0x5A827999U);
 STEP(CH,c,d,e,a,b,3,0x5A827999U);
 STEP(CH,b,c,d,e,a,4,0x5A827999U);
 STEP(CH,a,b,c,d,e,5,0x5A827999U);
 STEP(CH,e,a,b,c,d,6,0x5A827999U);
 STEP(CH,d,e,a,b,c,7,0x5A827999U);
 STEP(CH,c,d,e,a,b,8,0x5A827999U);
 STEP(CH,b,c,d,e,a,9,0x5A827999U);
 STEP(CH,a,b,c,d,e,10,0x5A827999U);
 STEP(CH,e,a,b,c,d,11,0x5A827999U);
 STEP(CH,d,e,a,b,c,12,0x5A827999U);
 STEP(CH,c,d,e,a,b,13,0x5A827999U);
 STEP(CH,b,c,d,e,a,14,0x5A827999U);
 STEP(CH,a,b,c,d,e,15,0x5A827999U);
 /* Expand the complete message ring in place before the next batch. */
 EXPAND(0,2,8,13);
 EXPAND(1,3,9,14);
 EXPAND(2,4,10,15);
 EXPAND(3,5,11,0);
 EXPAND(4,6,12,1);
 EXPAND(5,7,13,2);
 EXPAND(6,8,14,3);
 EXPAND(7,9,15,4);
 EXPAND(8,10,0,5);
 EXPAND(9,11,1,6);
 EXPAND(10,12,2,7);
 EXPAND(11,13,3,8);
 EXPAND(12,14,4,9);
 EXPAND(13,15,5,10);
 EXPAND(14,0,6,11);
 EXPAND(15,1,7,12);
 STEP(CH,e,a,b,c,d,0,0x5A827999U);
 STEP(CH,d,e,a,b,c,1,0x5A827999U);
 STEP(CH,c,d,e,a,b,2,0x5A827999U);
 STEP(CH,b,c,d,e,a,3,0x5A827999U);
 STEP(PARITY,a,b,c,d,e,4,0x6ED9EBA1U);
 STEP(PARITY,e,a,b,c,d,5,0x6ED9EBA1U);
 STEP(PARITY,d,e,a,b,c,6,0x6ED9EBA1U);
 STEP(PARITY,c,d,e,a,b,7,0x6ED9EBA1U);
 STEP(PARITY,b,c,d,e,a,8,0x6ED9EBA1U);
 STEP(PARITY,a,b,c,d,e,9,0x6ED9EBA1U);
 STEP(PARITY,e,a,b,c,d,10,0x6ED9EBA1U);
 STEP(PARITY,d,e,a,b,c,11,0x6ED9EBA1U);
 STEP(PARITY,c,d,e,a,b,12,0x6ED9EBA1U);
 STEP(PARITY,b,c,d,e,a,13,0x6ED9EBA1U);
 STEP(PARITY,a,b,c,d,e,14,0x6ED9EBA1U);
 STEP(PARITY,e,a,b,c,d,15,0x6ED9EBA1U);
 /* Expand the complete message ring in place before the next batch. */
 EXPAND(0,2,8,13);
 EXPAND(1,3,9,14);
 EXPAND(2,4,10,15);
 EXPAND(3,5,11,0);
 EXPAND(4,6,12,1);
 EXPAND(5,7,13,2);
 EXPAND(6,8,14,3);
 EXPAND(7,9,15,4);
 EXPAND(8,10,0,5);
 EXPAND(9,11,1,6);
 EXPAND(10,12,2,7);
 EXPAND(11,13,3,8);
 EXPAND(12,14,4,9);
 EXPAND(13,15,5,10);
 EXPAND(14,0,6,11);
 EXPAND(15,1,7,12);
 STEP(PARITY,d,e,a,b,c,0,0x6ED9EBA1U);
 STEP(PARITY,c,d,e,a,b,1,0x6ED9EBA1U);
 STEP(PARITY,b,c,d,e,a,2,0x6ED9EBA1U);
 STEP(PARITY,a,b,c,d,e,3,0x6ED9EBA1U);
 STEP(PARITY,e,a,b,c,d,4,0x6ED9EBA1U);
 STEP(PARITY,d,e,a,b,c,5,0x6ED9EBA1U);
 STEP(PARITY,c,d,e,a,b,6,0x6ED9EBA1U);
 STEP(PARITY,b,c,d,e,a,7,0x6ED9EBA1U);
 STEP(MAJ,a,b,c,d,e,8,0x8F1BBCDCU);
 STEP(MAJ,e,a,b,c,d,9,0x8F1BBCDCU);
 STEP(MAJ,d,e,a,b,c,10,0x8F1BBCDCU);
 STEP(MAJ,c,d,e,a,b,11,0x8F1BBCDCU);
 STEP(MAJ,b,c,d,e,a,12,0x8F1BBCDCU);
 STEP(MAJ,a,b,c,d,e,13,0x8F1BBCDCU);
 STEP(MAJ,e,a,b,c,d,14,0x8F1BBCDCU);
 STEP(MAJ,d,e,a,b,c,15,0x8F1BBCDCU);
 /* Expand the complete message ring in place before the next batch. */
 EXPAND(0,2,8,13);
 EXPAND(1,3,9,14);
 EXPAND(2,4,10,15);
 EXPAND(3,5,11,0);
 EXPAND(4,6,12,1);
 EXPAND(5,7,13,2);
 EXPAND(6,8,14,3);
 EXPAND(7,9,15,4);
 EXPAND(8,10,0,5);
 EXPAND(9,11,1,6);
 EXPAND(10,12,2,7);
 EXPAND(11,13,3,8);
 EXPAND(12,14,4,9);
 EXPAND(13,15,5,10);
 EXPAND(14,0,6,11);
 EXPAND(15,1,7,12);
 STEP(MAJ,c,d,e,a,b,0,0x8F1BBCDCU);
 STEP(MAJ,b,c,d,e,a,1,0x8F1BBCDCU);
 STEP(MAJ,a,b,c,d,e,2,0x8F1BBCDCU);
 STEP(MAJ,e,a,b,c,d,3,0x8F1BBCDCU);
 STEP(MAJ,d,e,a,b,c,4,0x8F1BBCDCU);
 STEP(MAJ,c,d,e,a,b,5,0x8F1BBCDCU);
 STEP(MAJ,b,c,d,e,a,6,0x8F1BBCDCU);
 STEP(MAJ,a,b,c,d,e,7,0x8F1BBCDCU);
 STEP(MAJ,e,a,b,c,d,8,0x8F1BBCDCU);
 STEP(MAJ,d,e,a,b,c,9,0x8F1BBCDCU);
 STEP(MAJ,c,d,e,a,b,10,0x8F1BBCDCU);
 STEP(MAJ,b,c,d,e,a,11,0x8F1BBCDCU);
 STEP(PARITY,a,b,c,d,e,12,0xCA62C1D6U);
 STEP(PARITY,e,a,b,c,d,13,0xCA62C1D6U);
 STEP(PARITY,d,e,a,b,c,14,0xCA62C1D6U);
 STEP(PARITY,c,d,e,a,b,15,0xCA62C1D6U);
 /* Expand the complete message ring in place before the next batch. */
 EXPAND(0,2,8,13);
 EXPAND(1,3,9,14);
 EXPAND(2,4,10,15);
 EXPAND(3,5,11,0);
 EXPAND(4,6,12,1);
 EXPAND(5,7,13,2);
 EXPAND(6,8,14,3);
 EXPAND(7,9,15,4);
 EXPAND(8,10,0,5);
 EXPAND(9,11,1,6);
 EXPAND(10,12,2,7);
 EXPAND(11,13,3,8);
 EXPAND(12,14,4,9);
 EXPAND(13,15,5,10);
 EXPAND(14,0,6,11);
 EXPAND(15,1,7,12);
 STEP(PARITY,b,c,d,e,a,0,0xCA62C1D6U);
 STEP(PARITY,a,b,c,d,e,1,0xCA62C1D6U);
 STEP(PARITY,e,a,b,c,d,2,0xCA62C1D6U);
 STEP(PARITY,d,e,a,b,c,3,0xCA62C1D6U);
 STEP(PARITY,c,d,e,a,b,4,0xCA62C1D6U);
 STEP(PARITY,b,c,d,e,a,5,0xCA62C1D6U);
 STEP(PARITY,a,b,c,d,e,6,0xCA62C1D6U);
 STEP(PARITY,e,a,b,c,d,7,0xCA62C1D6U);
 STEP(PARITY,d,e,a,b,c,8,0xCA62C1D6U);
 STEP(PARITY,c,d,e,a,b,9,0xCA62C1D6U);
 STEP(PARITY,b,c,d,e,a,10,0xCA62C1D6U);
 STEP(PARITY,a,b,c,d,e,11,0xCA62C1D6U);
 STEP(PARITY,e,a,b,c,d,12,0xCA62C1D6U);
 STEP(PARITY,d,e,a,b,c,13,0xCA62C1D6U);
 STEP(PARITY,c,d,e,a,b,14,0xCA62C1D6U);
 STEP(PARITY,b,c,d,e,a,15,0xCA62C1D6U);
 { register Word32 old __asm__("$8")=ReadWord((const Word32 *)(bytes+0)); VIEW3(bytes,old,a); a+=old; VIEW2(bytes,a); WriteWord((Word32 *)(bytes+0),a); __asm__ volatile("" : : : "memory"); }
 { register Word32 old __asm__("$8")=ReadWord((const Word32 *)(bytes+4)); VIEW3(bytes,old,b); b+=old; VIEW2(bytes,b); WriteWord((Word32 *)(bytes+4),b); __asm__ volatile("" : : : "memory"); }
 { register Word32 old __asm__("$8")=ReadWord((const Word32 *)(bytes+8)); VIEW3(bytes,old,c); c+=old; VIEW2(bytes,c); WriteWord((Word32 *)(bytes+8),c); __asm__ volatile("" : : : "memory"); }
 { register Word32 old __asm__("$8")=ReadWord((const Word32 *)(bytes+12)); VIEW3(bytes,old,d); d+=old; VIEW2(bytes,d); WriteWord((Word32 *)(bytes+12),d); __asm__ volatile("" : : : "memory"); }
 { register Word32 old __asm__("$8")=ReadWord((const Word32 *)(bytes+16)); VIEW3(bytes,old,e); e+=old; VIEW2(bytes,e); WriteWord((Word32 *)(bytes+16),e); __asm__ volatile("" : : : "memory"); }

 __asm__ volatile("lq $21,%5\n\tlq $20,%4\n\tlq $19,%3\n\tlq $18,%2\n\tlq $17,%1\n\tlq $16,%0"
 : : "m"(preserved[0]),"m"(preserved[1]),"m"(preserved[2]),"m"(preserved[3]),"m"(preserved[4]),"m"(preserved[5])
 : "$16","$17","$18","$19","$20","$21","memory");
}
__asm__(".set move");
