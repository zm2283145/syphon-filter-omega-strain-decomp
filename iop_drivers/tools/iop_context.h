/* Prototypes of standard IOP kernel imports, given to m2c so calls are typed.
   Signatures as documented for the PS2 IOP kernel (ps2sdk headers). Only functions whose
   signature is certain are listed; everything else is inferred by m2c from register use. */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;

/* sysclib */
void *memcpy(void *dest, const void *src, u32 size);
void *memmove(void *dest, const void *src, u32 size);
void *memset(void *dest, s32 value, u32 size);
s32 memcmp(const void *a, const void *b, u32 size);
s32 bcmp(const void *a, const void *b, u32 size);
void bcopy(const void *src, void *dest, u32 size);
void bzero(void *dest, u32 size);
char *strcat(char *dest, const char *src);
char *strchr(const char *s, s32 c);
s32 strcmp(const char *a, const char *b);
char *strcpy(char *dest, const char *src);
u32 strlen(const char *s);
char *strncat(char *dest, const char *src, u32 n);
s32 strncmp(const char *a, const char *b, u32 n);
char *strncpy(char *dest, const char *src, u32 n);
char *strrchr(const char *s, s32 c);
char *strstr(const char *a, const char *b);
s32 strtol(const char *s, char **end, s32 base);
u32 strtoul(const char *s, char **end, s32 base);
s32 sprintf(char *out, const char *format, ...);
/* stdio */
s32 printf(const char *format, ...);
/* intrman */
s32 CpuSuspendIntr(s32 *state);
s32 CpuResumeIntr(s32 state);
s32 CpuDisableIntr(void);
s32 CpuEnableIntr(void);
s32 RegisterIntrHandler(s32 irq, s32 mode, s32 (*handler)(void *), void *arg);
s32 ReleaseIntrHandler(s32 irq);
s32 EnableIntr(s32 irq);
s32 DisableIntr(s32 irq, s32 *result);
s32 QueryIntrContext(void);
/* sysmem */
void *AllocSysMemory(s32 mode, s32 size, void *address);
s32 FreeSysMemory(void *memory);
u32 QueryMemSize(void);
u32 QueryMaxFreeMemSize(void);
u32 QueryTotalFreeMemSize(void);
/* loadcore */
s32 RegisterLibraryEntries(void *exports);
s32 ReleaseLibraryEntries(void *exports);
/* thbase */
s32 CreateThread(void *param);
s32 DeleteThread(s32 thread);
s32 StartThread(s32 thread, void *arg);
s32 ExitThread(void);
s32 ExitDeleteThread(void);
s32 TerminateThread(s32 thread);
s32 iTerminateThread(s32 thread);
s32 ChangeThreadPriority(s32 thread, s32 priority);
s32 GetThreadId(void);
s32 SleepThread(void);
s32 WakeupThread(s32 thread);
s32 iWakeupThread(s32 thread);
s32 DelayThread(s32 microseconds);
/* thsemap */
s32 CreateSema(void *param);
s32 DeleteSema(s32 sema);
s32 SignalSema(s32 sema);
s32 iSignalSema(s32 sema);
s32 WaitSema(s32 sema);
s32 PollSema(s32 sema);
/* thevent */
s32 CreateEventFlag(void *param);
s32 DeleteEventFlag(s32 flag);
s32 SetEventFlag(s32 flag, u32 bits);
s32 iSetEventFlag(s32 flag, u32 bits);
s32 ClearEventFlag(s32 flag, u32 bits);
s32 iClearEventFlag(s32 flag, u32 bits);
s32 WaitEventFlag(s32 flag, u32 bits, s32 mode, u32 *result);
s32 PollEventFlag(s32 flag, u32 bits, s32 mode, u32 *result);
/* sifcmd / sifman */
void sceSifInitRpc(s32 mode);
void sceSifSetRpcQueue(void *queue, s32 thread);
void sceSifRpcLoop(void *queue);
void sceSifRegisterRpc(void *server, s32 id, void *(*function)(s32, void *, s32), void *buffer, void *cancel, void *cancel_buffer, void *queue);
s32 sceSifCheckInit(void);
void sceSifInit(void);
s32 sceSifDmaStat(s32 id);
