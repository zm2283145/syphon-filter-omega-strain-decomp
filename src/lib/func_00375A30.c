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
void cDmaMan_InsertChain(DmaManager* self,unsigned char incomingChannel,const Word64* start,const Word64* end)
{
 register unsigned int channel __asm__("$8")=incomingChannel;
 register Address index __asm__("$3");
 register DmaBuffer* buffer __asm__("$9");
 register DmaBuffer** slot __asm__("$3");
 register Word64* current __asm__("$5");
 register Word64* limit __asm__("$3");
 register int room __asm__("$3");
 VIEW1(channel);
 index=channel<<2; VIEW1(index);
 slot=(DmaBuffer**)((Address)self+index);VIEW1(slot);
 buffer=*slot;VIEW1(buffer);
 current=buffer->cur;VIEW1(current);
 limit=buffer->end;VIEW2(limit,current);
 room=current<limit;VIEW1(room);
 if(!room) {
  self->overrun=channel;
 } else {
  register const Word64* packetStart __asm__("$6")=start;
  register const Word64* packetEnd __asm__("$7")=end;
  register int delta __asm__("$4");
  register int quotient __asm__("$3");
  register int count __asm__("$7");
  register unsigned int id __asm__("$3");
  register Word64 tag __asm__("$5");
  register Word64 field __asm__("$3");
  register Word64 wideCount __asm__("$7");
  register Word64* destination __asm__("$4");
  register Word64* next __asm__("$3");
  /* Sample the packet endpoints only on the valid-space path. */
  __asm__ volatile("" : "+r"(packetStart), "+r"(packetEnd) : : "memory");
  buffer->mark=current;COMMIT();
  id=3;VIEW1(id);
  delta=(int)((Address)packetEnd-(Address)packetStart);VIEW2(delta,id);
  buffer->id=id;COMMIT();
  quotient=delta>>3;
  if(delta<0) {
   quotient=delta+7;
   /* The initialized rounding path remains conditional before shifting. */
   VIEW1(quotient);
   quotient>>=3;
  }
  VIEW1(quotient);
  count=quotient>>1;VIEW1(count);
  id=3;VIEW1(id);
  destination=buffer->cur;VIEW2(destination,id);
  tag=(Word64)(unsigned int)packetStart<<32;VIEW2(tag,id);
  field=(Word64)(long)(int)(id<<28);VIEW2(field,tag);
  tag=tag|field;VIEW1(tag);
  /* The preceding signed word shift supplies a canonical sign-extended GPR image. */
  __asm__("" : "=r"(wideCount) : "0"(count));
  tag=tag|wideCount;VIEW1(tag);
  next=destination+1;VIEW2(next,destination);
  buffer->cur=next;COMMIT();
  *destination=tag;COMMIT();
  destination=buffer->cur;VIEW1(destination);
  next=destination+1;VIEW2(next,destination);
  buffer->cur=next;COMMIT();
  *destination=0;
 }
 /* Packet publication and overrun stores precede the shared exit. */
 COMMIT();
}
