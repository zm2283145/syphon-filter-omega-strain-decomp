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
Word64* cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(DmaManager* self,unsigned char incomingChannel,int mode,int count,int address,unsigned int incomingTte)
{
 register unsigned int channel __asm__("$12")=incomingChannel;
 register Address reserveBytes __asm__("$10");
 register Address index __asm__("$2");
 register DmaBuffer** slot __asm__("$11");
 register DmaBuffer* buffer __asm__("$3");
 register Address predicted __asm__("$5");
 register Address limit __asm__("$2");
 register int room __asm__("$2");
 register unsigned int tte __asm__("$9")=incomingTte;
 register Word64 tag __asm__("$8");
 register Word64 field __asm__("$2");
 register Word64 wideCount __asm__("$7");
 register Address doubled __asm__("$2");
 register Address payloadBytes __asm__("$5");
 register Word64* destination __asm__("$4");
 register Word64* next __asm__("$2");
 register Word64* result __asm__("$2");
 /* The target branches on the complete incoming TTE argument word. */
 VIEW1(channel);
 reserveBytes=(unsigned int)count<<4;VIEW1(reserveBytes);
 index=channel<<2;VIEW1(index);
 slot=(DmaBuffer**)((Address)self+index);VIEW1(slot);
 buffer=*slot;VIEW1(buffer);
 predicted=(Address)buffer->cur;VIEW1(predicted);
 limit=(Address)buffer->end;VIEW2(limit,predicted);
 predicted+=reserveBytes;VIEW2(predicted,limit);
 room=predicted<limit;VIEW1(room);
 if(!room) {
  register DmaBase* base __asm__("$2");
  register Word64* restart __asm__("$2");
  /* The overrun path samples its actual fallback buffer only after the check. */
  __asm__ volatile("" : "+r"(slot), "+r"(buffer) : : "memory");
  self->overrun=channel;COMMIT();
  base=*((DmaBase**)((Address)slot+0xCC));VIEW1(base);
  restart=base->start;VIEW1(restart);
  buffer->cur=restart;COMMIT();
 }
 /* Both valid and fallback paths commit the selected cursor before publication. */
 __asm__ volatile("" : "+r"(buffer) : : "memory");
 destination=buffer->cur;VIEW1(destination);
 tag=(Word64)(unsigned int)address<<32;VIEW1(tag);
 field=(Word64)(long)(int)((unsigned int)mode<<28);VIEW2(field,tag);
 tag=tag|field;VIEW1(tag);
 doubled=(unsigned int)count<<1;VIEW1(doubled);
 /* An incoming signed-word argument carries its canonical sign-extended GPR image. */
 __asm__("" : "=r"(wideCount) : "0"(count));
 tag=tag|wideCount;VIEW1(tag);
 payloadBytes=doubled<<3;VIEW1(payloadBytes);
 next=destination+1;VIEW2(next,destination);
 buffer->cur=next;COMMIT();
 *destination=tag;COMMIT();
 destination=buffer->cur;VIEW1(destination);
 next=destination+1;VIEW2(next,destination);
 buffer->cur=next;COMMIT();
 *destination=0;COMMIT();
 destination=buffer->cur;VIEW1(destination);COMMIT();
 result=buffer->cur;VIEW1(result);
 destination=(Word64*)((Address)destination+payloadBytes);VIEW1(destination);
 buffer->cur=destination;
 if(tte) {
  /* Sample the initialized return cursor only on its TTE-adjusted exit. */
  VIEW1(result);
  result=result-1;
 } else {
  /* Observe the published unadjusted return cursor on the non-TTE path. */
  __asm__ volatile("" : "+r"(result) : : "memory");
 }
 /* Finish packet publication before the shared adjusted/unadjusted exit. */
 COMMIT();
 return result;
}
