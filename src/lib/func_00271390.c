#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
int sceSifRemoveCmdHandler(int);                                 
int sceSifRemoveRebootNotifyHandler(int);                                 
extern int _sceSifMInitCheck;

void sceSifMExitRpc(void) {
    _sceSifMInitCheck = 0;
    sceSifRemoveCmdHandler(0x80000018);
    sceSifRemoveRebootNotifyHandler(0x80000014);
}
