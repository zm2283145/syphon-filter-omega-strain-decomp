/* netcnfif.h: types and externs shared by netcnfif.c and netcnfif_write.c (NETCNFIF's
 * two object files as written here; see netcnfif.c). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct ThreadParam { u32 attr; u32 option; void (*thread)(void *); int stacksize; int priority; };
typedef struct { void *src; void *dest; int size; int attr; } SifDmaTransfer_t;

extern int printf(const char *, ...);
extern int look_ctype_table(char);
extern int strcmp(const char *, const char *);
extern int strncmp(const char *, const char *, unsigned int);
extern char *strcpy(char *, const char *);
extern long strtol(const char *, char **, int);
extern void *memset(void *, int, unsigned int);
extern int CpuSuspendIntr(int *);
extern int CpuResumeIntr(int);
extern int RegisterLibraryEntries(void *);
extern int ReleaseLibraryEntries(void *);
extern int CreateThread(struct ThreadParam *);
extern int DeleteThread(int);
extern int StartThread(int, void *);
extern int TerminateThread(int);
extern int GetThreadId(void);
extern int FreeSysMemory(void *);
extern void sceSifInitRpc(int);
extern void sceSifSetRpcQueue(void *, int);
extern void sceSifRegisterRpc(void *, int, void *(*)(int, void *, int), void *, void *, void *, void *);
extern void sceSifRpcLoop(void *);
extern void *sceSifRemoveRpc(void *, void *);
extern void *sceSifRemoveRpcQueue(void *);
extern int sceSifBindRpc(void *, int, int);
extern int sceSifCheckStatRpc(void *);
extern int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
extern u32 sceSifSetDma(SifDmaTransfer_t *, int);
extern int sceSifDmaStat(u32);

#define isdigit(c) (look_ctype_table(c) & 4)

/* Data, placed at the retail addresses by the linked check. */
extern char netcnfif_library[];         /* @0x390 netcnfif_library */
extern void *heap_mem;                  /* @0x3430 heap_mem */
extern int heap_size;                   /* @0x3434 heap_size */
extern int rpc_tid;                     /* @0x3440 rpc_tid */
extern int intr_state;                  /* @0x3444 intr_state */
extern char rpc_buffer[0x1000];         /* @0x5100 rpc_buffer */
extern char rpc_server[0x48];           /* @0x6100 rpc_server */
extern char rpc_queue[0x18];            /* @0x6148 rpc_queue */
extern int dma_intr_state;              /* @0x6410 dma_intr_state */
extern char ee_client[0x24];            /* @0x6420 ee_client */
extern void *ee_client_server;          /* @0x6444 ee_client_server: the client's server field */
extern u32 ee_buffer[0x402];            /* @0x6448 ee_buffer */

void *rpc_dispatch(int fno, void *buf, int size);
void netcnfif_cleanup(void);

/* NETCNF's types: field names and offsets as the layouts in Sony's netcnf.h (used for layout
 * and names only); every offset was checked against the code below. */
typedef struct sceNetCnfList { int type; int stat; char sys_name[256]; char usr_name[256]; } sceNetCnfList_t;
typedef struct sceNetCnfAddress { int reserved; char data[16]; } sceNetCnfAddress_t;
typedef struct sceNetCnfCommand { struct sceNetCnfCommand *forw, *back; int code; } sceNetCnfCommand_t;
typedef struct sceNetCnfNameServer { sceNetCnfCommand_t cmd; sceNetCnfAddress_t address; } sceNetCnfNameServer_t;
typedef struct sceNetCnfRoutingEntry {
    sceNetCnfAddress_t dstaddr, gateway, genmask;
    int flags, mss, window;
    char interface[9];
} sceNetCnfRoutingEntry_t;
typedef struct sceNetCnfRoute { sceNetCnfCommand_t cmd; sceNetCnfRoutingEntry_t re; } sceNetCnfRoute_t;   /* 0x60 bytes */
struct ppp_options {                    /* 0x4c bytes: want at 0x90, allow at 0xdc */
    u8 mru_nego, accm_nego, magic_nego, prc_nego, acc_nego, address_nego, vjcomp_nego;
    u8 dns1_nego, dns2_nego, reserved_nego[7];
    u16 mru;
    u32 accm;
    u8 auth, f_mru, f_accm, f_auth;
    u8 *ip_address, *ip_mask, *dns1, *dns2;
    u32 reserved_value[8];
};
typedef struct sceNetCnfInterface {
    int type;                           /* 0x000 */
    u8 *vendor, *product, *location;
    u8 dhcp;                            /* 0x010 */
    u8 *dhcp_host_name;
    u8 dhcp_host_name_null_terminated, dhcp_release_on_stop;
    u8 *address, *netmask;              /* 0x01c */
    u8 *chat_additional;                /* 0x024 */
    int redial_count, redial_interval;
    u8 *outside_number, *outside_delay; /* 0x030 */
    u8 *phone_numbers[10];              /* 0x038 */
    u8 answer_mode;                     /* 0x060 */
    int answer_timeout;
    int dialing_type;                   /* 0x068 */
    u8 *chat_login, *auth_name, *auth_key, *peer_name, *peer_key;
    int lcp_timeout, ipcp_timeout, idle_timeout, connect_timeout;  /* 0x080 */
    struct ppp_options want, allow;     /* 0x090, 0x0dc */
    int log_flags;                      /* 0x128 */
    u8 force_chap_type, omit_empty_frame;
    u8 pppoe;                           /* 0x12e */
    u8 pppoe_host_uniq_auto, pppoe_reserved[2];
    u8 *pppoe_service_name, *pppoe_ac_name;
    int mtu;                            /* 0x13c */
    u8 lcp_max_configure, lcp_max_terminate, ipcp_max_configure, ipcp_max_terminate;
    u8 auth_timeout, auth_max_failure, reserved[6];
    int phy_config;                     /* 0x14c */
    sceNetCnfCommand_t *cmd_head, *cmd_tail;  /* 0x150 */
    int unknown158[2];                  /* 0x158: ifc_from_data allocates 0x160 bytes */
} sceNetCnfInterface_t;
typedef struct sceNetCnfPair {          /* 0x28 bytes */
    struct sceNetCnfPair *forw, *back;
    u8 *display_name, *attach_ifc, *attach_dev;
    sceNetCnfInterface_t *ifc, *dev;    /* 0x14, 0x18 */
    void *unknown_list[2];
    void *ctl;
} sceNetCnfPair_t;
typedef struct sceNetCnfRoot {          /* 0x2c bytes */
    sceNetCnfPair_t *pair_head, *pair_tail;
    int version;
    u8 *chat_additional;
    int redial_count, redial_interval;
    u8 *outside_number, *outside_delay;
    int dialing_type;                   /* 0x20 */
    void *unknown_list[2];
} sceNetCnfRoot_t;
typedef struct sceNetCnfEnv {           /* 0x870 bytes in this version (env_init clears that much) */
    char *dir_name, *arg_fname;
    void *mem_base, *mem_ptr, *mem_last;
    int req;
    sceNetCnfRoot_t *root;              /* 0x18 */
    sceNetCnfInterface_t *ifc;          /* 0x1c */
    int f_no_check_magic, f_no_decode;  /* 0x20, 0x24 */
} sceNetCnfEnv_t;
typedef struct sceNetCnfCallback {
    int type;
    int (*open)(const char *, const char *, int, int, int *);
    int (*read)(int, const char *, const char *, void *, int, int);
    int (*close)(int);
} sceNetCnfCallback_t;

/* The RPC argument block (Sony's sceNetcnfifArg). */
typedef struct sceNetcnfifArg {
    int data, f_no_decode, type, addr;
    char fname[256], usr_name[256], new_usr_name[256];
} sceNetcnfifArg_t;
typedef struct sceNetcnfifList { int type; int stat; char sys_name[256]; char usr_name[256]; int padding[14]; } sceNetcnfifList_t;

extern void *AllocSysMemory(int, int, void *);
extern int sceNetCnfGetCount(char *, int);
extern int sceNetCnfGetList(char *, int, sceNetCnfList_t *);
extern int sceNetCnfLoadEntry(char *, int, char *, sceNetCnfEnv_t *);
extern int sceNetCnfAddEntry(char *, int, char *, sceNetCnfEnv_t *);
extern int sceNetCnfEditEntry(char *, int, char *, char *, sceNetCnfEnv_t *);
extern int sceNetCnfDeleteEntry(char *, int, char *);
extern int sceNetCnfSetLatestEntry(char *, int, char *);
extern int sceNetCnfDeleteAll(char *);
extern int sceNetCnfCheckCapacity(char *);
extern int sceNetCnfConvA2S(char *, char *, int);
extern int sceNetCnfCheckSpecialProvider(char *, int, char *, sceNetCnfEnv_t *);
extern void sceNetCnfSetCallback(sceNetCnfCallback_t *);

extern sceNetCnfEnv_t env;              /* @0x3450 env */
extern char ifdata[0x1340];             /* @0x3cc0 ifdata: the sceNetcnfifData exchanged with the EE */
extern char at_buf[0x100];              /* @0x5000 at_buf */

void env_init(sceNetCnfEnv_t *e, void *mem, int size, int f_no_decode);  /* @0x00e60 env_init */
void data_init(void *data);             /* @0x00b70 data_init */
int env_to_data(void *data, sceNetCnfEnv_t *e, int type);   /* @0x016c8 env_to_data */
int data_to_env(sceNetCnfEnv_t *e, void *data, int type);   /* @0x02284 data_to_env */
int ee_callback_open(const char *, const char *, int, int, int *);      /* @0x02464 ee_callback_open */
int ee_callback_read(int, const char *, const char *, void *, int, int); /* @0x02558 ee_callback_read */
u32 send_to_ee(void *src, void *dest, int size);
int dma_busy(u32 id);
void bind_ee(void);
u32 ee_callback_close(u32 fd);

/* The sceNetcnfifData exchanged with the EE (0x1340 bytes; field names as Sony's netcnfif.h,
 * offsets checked against the code below). */
typedef struct sceNetcnfifData {
    char attach_ifc[256], attach_dev[256], dhcp_host_name[256], address[256], netmask[256];
    char gateway[256], dns1_address[256], dns2_address[256];
    char phone_numbers1[256], phone_numbers2[256], phone_numbers3[256];
    char auth_name[256], auth_key[256], peer_name[256], vendor[256], product[256];
    char chat_additional[256], outside_number[256], outside_delay[256];
    int ifc_type, mtu, ifc_idle_timeout, dev_type, phy_config, dialing_type, dev_idle_timeout; /* 0x1300 */
    int p0;
    u8 dhcp, dns1_nego, dns2_nego, f_auth, auth, pppoe, prc_nego, acc_nego, accm_nego;  /* 0x1320 */
    u8 p1, p2, p3;
    int p4[5];
} sceNetcnfifData_t;

extern int sceNetCnfAddress2String(char *, int, sceNetCnfAddress_t *);
extern int sceNetCnfName2Address(sceNetCnfAddress_t *, char *);
extern int sceNetCnfConvS2A(u8 *, char *, int);
extern void *sceNetCnfAllocMem(sceNetCnfEnv_t *, int, int);
extern void bzero(void *, unsigned int);
extern unsigned int strlen(const char *);
extern void *memcpy(void *, const void *, unsigned int);
extern char *strcat(char *, const char *);
extern void sceNetCnfInitIFC(sceNetCnfInterface_t *);

extern int ns_count;                    /* @0x6160 ns_count: name servers copied so far */
extern char chat_buf[0x100];            /* @0x6170 chat_buf: ifc_from_data's converted chat script */
extern char display_buf[0x100];         /* @0x6270 display_buf: root_from_data's pair name */
extern sceNetCnfRoute_t route_cmd;      /* @0x6370 route_cmd */
extern sceNetCnfNameServer_t ns1_cmd;   /* @0x63d0 ns1_cmd */
extern sceNetCnfNameServer_t ns2_cmd;   /* @0x63f0 ns2_cmd */

int ifc_to_data(sceNetcnfifData_t *d, sceNetCnfInterface_t *ifc, int type);    /* @0x01320 ifc_to_data */
int ifc_from_data(sceNetCnfEnv_t *e, sceNetcnfifData_t *d, int type);         /* @0x01c64 ifc_from_data */
int root_from_data(sceNetCnfEnv_t *e, sceNetcnfifData_t *d);                   /* @0x020bc root_from_data */
int is_nonzero_address(char *s);

