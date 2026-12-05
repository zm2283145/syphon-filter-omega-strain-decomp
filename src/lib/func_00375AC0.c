typedef unsigned long Word64;
typedef unsigned int Address;
typedef char word64_is_eight_bytes[sizeof(Word64)==8?1:-1];
typedef char address_is_four_bytes[sizeof(Address)==4?1:-1];
typedef struct DmaBuffer { char p0[8]; Word64* end; char pC[4]; Word64* cur; Word64* mark; int addr; unsigned char id; } DmaBuffer;
typedef struct DmaBase { char p0[0xC]; Word64* start; } DmaBase;
typedef struct DmaManager { DmaBuffer* current[0x33]; DmaBase* base[3]; int overrun; } DmaManager;
#define VIEW1(a) __asm__ volatile("" : "+r"(a))
#define VIEW2(a,b) __asm__ volatile("" : "+r"(a), "+r"(b))
#define COMMIT() __asm__ volatile("" : : : "memory")
void cDmaMan_EndChain_int_ulongP(DmaManager* self,int channel,const Word64* incomingEnd)
{
 register const Word64* end __asm__("$6")=incomingEnd;
 register Address index __asm__("$3")=(Address)channel<<2;
 register DmaBuffer** slot __asm__("$3");
 register DmaBuffer* buffer __asm__("$8");
 register Word64* current __asm__("$4");
 VIEW1(index);slot=(DmaBuffer**)((Address)self+index);VIEW1(slot);
 buffer=*slot;VIEW1(buffer);current=buffer->cur;VIEW1(current);
 if(end==current) {
  register Word64* mark __asm__("$3")=buffer->mark;
  VIEW1(mark);buffer->cur=mark;
 } else {
  register int active __asm__("$3");
  /* Sample the header only on the nonempty-chain path. */
  __asm__ volatile("" : "+r"(buffer), "+r"(end) : : "memory");
  active=buffer->id;VIEW1(active);
  if(active>0) {
   register int delta __asm__("$4");
   register int quotient __asm__("$3");
   register int count __asm__("$7");
   register unsigned int id __asm__("$4");
   register int address __asm__("$3");
   register Word64 tag __asm__("$5");
   register Word64 field __asm__("$3");
   register Word64 wideCount __asm__("$7");
   register Word64* mark __asm__("$3");
   /* The count is formed only for an active native tag. */
   __asm__ volatile("" : "+r"(end), "+r"(current) : : "memory");
   delta=(int)((Address)end-(Address)current);VIEW1(delta);
   quotient=delta>>3;
   if(delta<0) {quotient=delta+7;VIEW1(quotient);quotient>>=3;}
   VIEW1(quotient);count=quotient>>1;VIEW1(count);
   id=buffer->id;VIEW1(id);
   address=buffer->addr;VIEW1(address);
   tag=(Word64)(unsigned int)address<<32;VIEW1(tag);
   field=(Word64)(long)(int)(id<<28);VIEW2(field,tag);
   tag=tag|field;VIEW1(tag);
   mark=buffer->mark;VIEW1(mark);
   /* A signed word shift defines this canonical64-bit count image. */
   __asm__("" : "=r"(wideCount) : "0"(count));
   tag=tag|wideCount;VIEW1(tag);
   *mark=tag;COMMIT();
  }
  /* Commit the same initialized cursor/base at the active and inactive join. */
  __asm__ volatile("" : "+r"(buffer), "+r"(end) : : "memory");
  buffer->cur=(Word64*)end;COMMIT();
 }
 /* Both possible cursor stores precede the shared exit. */
 COMMIT();
}
