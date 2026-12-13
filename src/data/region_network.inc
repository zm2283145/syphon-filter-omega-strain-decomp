typedef struct {
    int first, last;
    char *message;
} NetRange;

/* ezNetCtl status text, in linker order. */
char REGION_KSEL(D_pal_004C2B30, D_kor_004C8750)[32] = "PPPoE session error with ISP";
char REGION_KSEL(D_pal_004C2B50, D_kor_004C8770)[32] = "PPPoE session terminated by ISP";
char REGION_KSEL(D_pal_004C2B70, D_kor_004C8790)[16] = "Modem error: ";
char REGION_KSEL(D_pal_004C2B80, D_kor_004C87A0)[24] = "Modem cannot connect: ";
char REGION_KSEL(D_pal_004C2B98, D_kor_004C87B8)[32] __attribute__((aligned(8))) = "The dialed number is busy";
char REGION_KSEL(D_pal_004C2BB8, D_kor_004C87D8)[32] __attribute__((aligned(8))) = "Connection error with ISP";
char REGION_KSEL(D_pal_004C2BD8, D_kor_004C87F8)[40] __attribute__((aligned(8))) = "User authentication error with ISP \n";
char REGION_KSEL(D_pal_004C2C00, D_kor_004C8820)[32] = "DHCP configuration error";
char REGION_KSEL(D_pal_004C2C20, D_kor_004C8840)[32] = "Establishing PPPoE session";
char REGION_KSEL(D_pal_004C2C40, D_kor_004C8860)[32] = "PPPoE session established";
char REGION_KSEL(D_pal_004C2C60, D_kor_004C8880)[24] = "Initializing modem";
char REGION_KSEL(D_pal_004C2C78, D_kor_004C8898)[24] __attribute__((aligned(8))) = "Disconnecting line: ";
char REGION_KSEL(D_pal_004C2C90, D_kor_004C88B0)[16] = "Line speed: ";
char REGION_KSEL(D_pal_004C2CA0, D_kor_004C88C0)[16] = "Dialing: ";
char REGION_KSEL(D_pal_004C2CB0, D_kor_004C88D0)[24] = "Line disconnected: ";
char REGION_KSEL(D_pal_004C2CC8, D_kor_004C88E8)[32] __attribute__((aligned(8))) = "Establishing connection to ISP";
char REGION_KSEL(D_pal_004C2CE8, D_kor_004C8908)[40] __attribute__((aligned(8))) = "Connection established with ISP \n";
char REGION_KSEL(D_pal_004C2D10, D_kor_004C8930)[16] = "Connection dead";
char REGION_KSEL(D_pal_004C2D20, D_kor_004C8940)[32] = "Requesting DHCP configuration";
char REGION_KSEL(D_pal_004C2D40, D_kor_004C8960)[32] = "DHCP configuration successful";
char REGION_KSEL(D_pal_004C2D60, D_kor_004C8980)[32] = "Network hardware is detaching";
char REGION_KSEL(D_pal_004C2D80, D_kor_004C89A0)[32] = "Disconnected from network";
char REGION_KSEL(D_pal_004C2DA0, D_kor_004C89C0)[32] = "Disconnecting from network";
char REGION_KSEL(D_pal_004C2DC0, D_kor_004C89E0)[24] = "Connected to network";
char REGION_KSEL(D_pal_004C2DD8, D_kor_004C89F8)[24] __attribute__((aligned(8))) = "Waiting to retry";
char REGION_KSEL(D_pal_004C2DF0, D_kor_004C8A10)[24] = "Connecting to network";
char REGION_KSEL(D_pal_004C2E08, D_kor_004C8A28)[32] __attribute__((aligned(8))) = "Network hardware is detached";
char REGION_KSEL(D_pal_004C2E28, D_kor_004C8A48)[8] = "ABORT";
char REGION_KSEL(D_pal_004C2E30, D_kor_004C8A50)[8] = "Dead";
char REGION_KSEL(D_pal_004C2E38, D_kor_004C8A58)[16] __attribute__((aligned(8))) = "Terminate";
char REGION_KSEL(D_pal_004C2E48, D_kor_004C8A68)[8] = "Idle";
char REGION_KSEL(D_pal_004C2E50, D_kor_004C8A70)[8] = "IPCP";
char REGION_KSEL(D_pal_004C2E58, D_kor_004C8A78)[8] = "Auth";
char REGION_KSEL(D_pal_004C2E60, D_kor_004C8A80)[8] = "LCP";
char REGION_KSEL(D_pal_004C2E68, D_kor_004C8A88)[8] = "Login";
char REGION_KSEL(D_pal_004C2E70, D_kor_004C8A90)[8] = "Dialing";
char REGION_KSEL(D_pal_004C2E78, D_kor_004C8A98)[16] __attribute__((aligned(8))) = "Starting";
char REGION_KSEL(D_pal_004C2E88, D_kor_004C8AA8)[8] = "ABORT";
char REGION_KSEL(D_pal_004C2E90, D_kor_004C8AB0)[8] = "BUSY";
char REGION_KSEL(D_pal_004C2E98, D_kor_004C8AB8)[16] __attribute__((aligned(8))) = "LINE IN USE";
char REGION_KSEL(D_pal_004C2EA8, D_kor_004C8AC8)[16] __attribute__((aligned(8))) = "NO DIALTONE";
char REGION_KSEL(D_pal_004C2EB8, D_kor_004C8AD8)[16] __attribute__((aligned(8))) = "NO ANSWER";
char REGION_KSEL(D_pal_004C2EC8, D_kor_004C8AE8)[16] __attribute__((aligned(8))) = "NO CARRIER";
char REGION_KSEL(D_pal_004C2ED8, D_kor_004C8AF8)[16] __attribute__((aligned(8))) = "AUTH Failed";
char REGION_KSEL(D_pal_004C2EE8, D_kor_004C8B08)[8] = "PHASE";
char REGION_KSEL(D_pal_004C2EF0, D_kor_004C8B10)[16] = "DISCONNECT";
char REGION_KSEL(D_pal_004C2F00, D_kor_004C8B20)[8] = "TIMEOUT";

NetRange REGION_KSEL(D_pal_00499CC0, D_kor_0049F7C0)[] = {
    {-206, -201, REGION_KSEL(D_pal_004C2C00, D_kor_004C8820)}, {-302, -302, REGION_KSEL(D_pal_004C2BD8, D_kor_004C87F8)},
    {-304, -301, REGION_KSEL(D_pal_004C2BB8, D_kor_004C87D8)}, {-404, -404, REGION_KSEL(D_pal_004C2B98, D_kor_004C87B8)},
    {-402, -401, REGION_KSEL(D_pal_004C2B80, D_kor_004C87A0)}, {-499, -403, REGION_KSEL(D_pal_004C2B70, D_kor_004C8790)},
    {-506, -506, REGION_KSEL(D_pal_004C2B50, D_kor_004C8770)}, {-599, -501, REGION_KSEL(D_pal_004C2B30, D_kor_004C8750)}, {0}
};
NetRange REGION_KSEL(D_pal_00499D30, D_kor_0049F830)[] = {
    {204, 204, REGION_KSEL(D_pal_004C2D40, D_kor_004C8960)}, {201, 206, REGION_KSEL(D_pal_004C2D20, D_kor_004C8940)},
    {301, 301, REGION_KSEL(D_pal_004C2D10, D_kor_004C8930)}, {305, 305, REGION_KSEL(D_pal_004C2CE8, D_kor_004C8908)},
    {302, 304, REGION_KSEL(D_pal_004C2CC8, D_kor_004C88E8)}, {401, 401, REGION_KSEL(D_pal_004C2CB0, D_kor_004C88D0)},
    {402, 402, REGION_KSEL(D_pal_004C2CA0, D_kor_004C88C0)}, {403, 403, REGION_KSEL(D_pal_004C2C90, D_kor_004C88B0)},
    {404, 404, REGION_KSEL(D_pal_004C2C78, D_kor_004C8898)}, {405, 405, REGION_KSEL(D_pal_004C2C60, D_kor_004C8880)},
    {504, 504, REGION_KSEL(D_pal_004C2C40, D_kor_004C8860)}, {501, 505, REGION_KSEL(D_pal_004C2C20, D_kor_004C8840)}, {0}
};
NetRange REGION_KSEL(D_pal_00499DD0, D_kor_0049F8D0)[] = {
    {0, 0, REGION_KSEL(D_pal_004C2E08, D_kor_004C8A28)}, {1, 1, REGION_KSEL(D_pal_004C2DF0, D_kor_004C8A10)}, {2, 2, REGION_KSEL(D_pal_004C2DD8, D_kor_004C89F8)},
    {3, 3, REGION_KSEL(D_pal_004C2DC0, D_kor_004C89E0)}, {4, 4, REGION_KSEL(D_pal_004C2DA0, D_kor_004C89C0)}, {5, 5, REGION_KSEL(D_pal_004C2D80, D_kor_004C89A0)},
    {6, 6, REGION_KSEL(D_pal_004C2D60, D_kor_004C8980)}, {0}
};
NetRange *REGION_KSEL(D_pal_00499E30, D_kor_0049F930)[] = {REGION_KSEL(D_pal_00499CC0, D_kor_0049F7C0), REGION_KSEL(D_pal_00499D30, D_kor_0049F830), REGION_KSEL(D_pal_00499DD0, D_kor_0049F8D0), 0};

typedef struct {
    int progress, error;
    char *phase;
} ModemPhase;

ModemPhase REGION_KSEL(D_pal_00499E40, D_kor_0049F940)[] = {
    {302, -301, REGION_KSEL(D_pal_004C2E78, D_kor_004C8A98)}, {402, -499, REGION_KSEL(D_pal_004C2E70, D_kor_004C8A90)},
    {302, -301, REGION_KSEL(D_pal_004C2E68, D_kor_004C8A88)}, {302, -301, REGION_KSEL(D_pal_004C2E60, D_kor_004C8A80)},
    {304, -302, REGION_KSEL(D_pal_004C2E58, D_kor_004C8A78)}, {302, -303, REGION_KSEL(D_pal_004C2E50, D_kor_004C8A70)},
    {305, -303, REGION_KSEL(D_pal_004C2E48, D_kor_004C8A68)}, {303, -304, REGION_KSEL(D_pal_004C2E38, D_kor_004C8A58)},
    {301, -304, REGION_KSEL(D_pal_004C2E30, D_kor_004C8A50)}, {0}
};

/* The lobby translates a subset of the SDK ranges into localization keys. */
char REGION_KSEL(D_pal_004C4AD0, D_kor_004CA720)[24] = "NE_DHCPMALFORM$$";
char REGION_KSEL(D_pal_004C4AE8, D_kor_004CA738)[24] __attribute__((aligned(8))) = "NE_PPPAUTH$$";
char REGION_KSEL(D_pal_004C4B00, D_kor_004CA750)[32] = "NE_PPPTERMINATE$$";
char REGION_KSEL(D_pal_004C4B20, D_kor_004CA770)[32] = "NE_PPPOEGETPADT$$";
char REGION_KSEL(D_pal_004C4B40, D_kor_004CA790)[24] = "NE_PPPOEUNKNOWN$$";
char REGION_KSEL(D_pal_004C4B58, D_kor_004CA7A8)[16] __attribute__((aligned(8))) = "NP_DHCPBOUND$$";
char REGION_KSEL(D_pal_004C4B68, D_kor_004CA7B8)[16] __attribute__((aligned(8))) = "NP_DHCPINIT$$";
char REGION_KSEL(D_pal_004C4B78, D_kor_004CA7C8)[24] __attribute__((aligned(8))) = "NP_PPPDEAD$$";
char REGION_KSEL(D_pal_004C4B90, D_kor_004CA7E0)[16] = "NP_PPPNETWORK$$";
char REGION_KSEL(D_pal_004C4BA0, D_kor_004CA7F0)[24] = "NP_PPPESTABLISH$$";
char REGION_KSEL(D_pal_004C4BB8, D_kor_004CA808)[24] __attribute__((aligned(8))) = "NP_PPPAUTH$$";
char REGION_KSEL(D_pal_004C4BD0, D_kor_004CA820)[24] = "NP_PPPOESESSION$$";
char REGION_KSEL(D_pal_004C4BE8, D_kor_004CA838)[16] __attribute__((aligned(8))) = "NP_PPPOEINIT$$";
char REGION_KSEL(D_pal_004C4BF8, D_kor_004CA848)[16] __attribute__((aligned(8))) = "NS_DETACHED$$";
char REGION_KSEL(D_pal_004C4C08, D_kor_004CA858)[16] __attribute__((aligned(8))) = "NS_STARTING$$";
char REGION_KSEL(D_pal_004C4C18, D_kor_004CA868)[16] __attribute__((aligned(8))) = "NS_RETRYING$$";
char REGION_KSEL(D_pal_004C4C28, D_kor_004CA878)[16] __attribute__((aligned(8))) = "NS_STARTED$$";
char REGION_KSEL(D_pal_004C4C38, D_kor_004CA888)[16] __attribute__((aligned(8))) = "NS_STOPPING$$";
char REGION_KSEL(D_pal_004C4C48, D_kor_004CA898)[16] __attribute__((aligned(8))) = "NS_STOPPED$$";
char REGION_KSEL(D_pal_004C4C58, D_kor_004CA8A8)[16] __attribute__((aligned(8))) = "NS_DETACHING$$";

NetRange REGION_KSEL(D_pal_0049A200, D_kor_0049FD00)[] = {
    {-206, -201, REGION_KSEL(D_pal_004C4AD0, D_kor_004CA720)}, {-302, -302, REGION_KSEL(D_pal_004C4AE8, D_kor_004CA738)},
    {-304, -301, REGION_KSEL(D_pal_004C4B00, D_kor_004CA750)}, {-506, -506, REGION_KSEL(D_pal_004C4B20, D_kor_004CA770)},
    {-599, -501, REGION_KSEL(D_pal_004C4B40, D_kor_004CA790)}, {0}
};
NetRange REGION_KSEL(D_pal_0049A250, D_kor_0049FD50)[] = {
    {204, 204, REGION_KSEL(D_pal_004C4B58, D_kor_004CA7A8)}, {201, 206, REGION_KSEL(D_pal_004C4B68, D_kor_004CA7B8)},
    {301, 301, REGION_KSEL(D_pal_004C4B78, D_kor_004CA7C8)}, {305, 305, REGION_KSEL(D_pal_004C4B90, D_kor_004CA7E0)},
    {302, 303, REGION_KSEL(D_pal_004C4BA0, D_kor_004CA7F0)}, {304, 304, REGION_KSEL(D_pal_004C4BB8, D_kor_004CA808)},
    {504, 504, REGION_KSEL(D_pal_004C4BD0, D_kor_004CA820)}, {501, 505, REGION_KSEL(D_pal_004C4BE8, D_kor_004CA838)}, {0}
};
NetRange REGION_KSEL(D_pal_0049A2C0, D_kor_0049FDC0)[] = {
    {0, 0, REGION_KSEL(D_pal_004C4BF8, D_kor_004CA848)}, {1, 1, REGION_KSEL(D_pal_004C4C08, D_kor_004CA858)}, {2, 2, REGION_KSEL(D_pal_004C4C18, D_kor_004CA868)},
    {3, 3, REGION_KSEL(D_pal_004C4C28, D_kor_004CA878)}, {4, 4, REGION_KSEL(D_pal_004C4C38, D_kor_004CA888)}, {5, 5, REGION_KSEL(D_pal_004C4C48, D_kor_004CA898)},
    {6, 6, REGION_KSEL(D_pal_004C4C58, D_kor_004CA8A8)}, {0}
};

typedef struct {
    unsigned short id;
    unsigned char index, parent;
} MenuEntry;

MenuEntry REGION_KSEL(D_pal_004927B0, D_kor_00498050)[] = {
    {101, 1, 255}, {102, 2, 1}, {103, 2, 1}, {104, 3, 2}, {105, 4, 3},
    {106, 5, 3}, {107, 5, 3}, {108, 5, 3}, {401, 6, 0}, {402, 7, 0},
    {403, 7, 4}, {404, 6, 0}, {601, 8, 255}, {602, 9, 255}, {603, 10, 255},
    {610, 11, 255}, {611, 12, 255}, {612, 13, 255}, {613, 12, 255},
    {614, 12, 255}, {615, 14, 255}, {616, 11, 255}, {617, 10, 255},
    {618, 11, 255}, {619, 11, 255}, {620, 11, 255}, {621, 15, 255},
    {622, 15, 255}, {623, 15, 255}, {624, 15, 255}, {625, 15, 255},
    {626, 11, 255}, {701, 16, 255}, {703, 17, 255}, {0}, {0}
};
