typedef struct {
    char pad[40];
    int mode, error, state;
} NetStatus;

typedef struct {
    union { int modem, network; } code;
    int detail;
    char text[4], phase[256], reason[80], line[32], extra[128];
} NetInfo;

extern void *memset(void *, int, unsigned int);
extern int strncmp(const char *, const char *, unsigned int);
extern unsigned int strlen(const char *);
