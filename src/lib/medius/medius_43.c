/*
 * lib/medius: 29 files, 002F4A10-002F4A38
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2F4A10 */
#include "types.h"

static const unsigned int dat_00490808[16] = { 0x11, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
#define RSADecryptBlock RSADecryptBlock__mu_medius_2F4A10 /* merge_units */
extern int RSADecryptBlock(int, int, int, int) __asm__("RSADecryptBlock");

int RSAEncryptBlock(int a0, int a1, int a2) {
    return RSADecryptBlock(a0, (int)((char*)dat_00490808), a1, a2);
}
#undef RSADecryptBlock /* merge_units */
/* merge_units: end medius_2F4A10 */

/* merge_units: begin medius_2F4A38 */
typedef struct B_002F4A38 { int w[32]; } B_002F4A38;
extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);
extern void EMODM(B_002F4A38 *, B_002F4A38 *, B_002F4A38 *, B_002F4A38 *);
void RSADecryptBlock(void *m, void *x, void *y, void *out)
{
    B_002F4A38 a;
    B_002F4A38 b;
    B_002F4A38 c;
    B_002F4A38 r;
    memcpy(&a, x, 0x40);
    memset(&a.w[16], 0, 0x40);
    memcpy(&b, m, 0x40);
    memset(&b.w[16], 0, 0x40);
    memcpy(&c, y, 0x40);
    memset(&c.w[16], 0, 0x40);
    EMODM(&r, &c, &a, &b);
    memcpy(out, &r, 0x40);
}
/* merge_units: end medius_2F4A38 */

/* merge_units: begin medius_2F4CD0 */
static const unsigned int dat_00490848[16] = { 0x11, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
#define RSADecrypt RSADecrypt__mu_medius_2F4CD0 /* merge_units */
extern int RSADecrypt(int, int, int, int, int) __asm__("RSADecrypt");


int RSAEncrypt(int a0, int a1, int a2, int a3) {
    return RSADecrypt(a0, (int)((char*)dat_00490848), a1, a2, a3);
}
#undef RSADecrypt /* merge_units */
/* merge_units: end medius_2F4CD0 */

/* merge_units: begin medius_2F4D00 */
#define RSADecryptBlock RSADecryptBlock__mu_medius_2F4D00 /* merge_units */
extern void RSADecryptBlock(int, int, char *, char *) __asm__("RSADecryptBlock");

int RSADecrypt(int a, int b, char *src, char *dst, unsigned int len)
{
    int done = 0;
    while (len >= 0x40) {
        RSADecryptBlock(a, b, src, dst);
        src += 0x40;
        dst += 0x40;
        len -= 0x40;
        done += 0x40;
    }
    return done;
}
#undef RSADecryptBlock /* merge_units */
/* merge_units: end medius_2F4D00 */

/* merge_units: begin medius_2F4D98 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern char D_004AF128[];
static void * const dat_00490888[2] = { (void*)D_004AF128, (void*)0x0 };

int rt_audio_get_version_string_ptr(void) {
    int tmp0;

    tmp0 = *(int*)((char*)dat_00490888);
    return tmp0;
}
/* merge_units: end medius_2F4D98 */

/* merge_units: begin medius_2F4DA8 */
unsigned int rt_audio_stringtoip(char* s)
{
    unsigned int r = 0;
    unsigned int n = 0;
    char c;
    if (s != 0) {
        while ((c = *s++) != 0) {
            if (c == '.') {
                r = (r << 8) + n;
                n = 0;
            } else if ((unsigned char)(c - '0') < 10) {
                n = n * 10 + (c - '0');
            }
        }
        r = (r << 8) + n;
    }
    return r;
}
/* merge_units: end medius_2F4DA8 */

/* merge_units: begin medius_2F4E20 */
void rt_audio_iptostring(unsigned int ip, char *out)
{
    unsigned int i, v;
    if (out == 0) return;
    for (i = 0; i < 4; i++) {
        if (i) *out++ = '.';
        v = (ip & 0xFF000000) >> 24;
        ip <<= 8;
        if (v >= 100) {
            *out++ = v / 100 + '0';
            v = v % 100;
            goto tens;
        }
        if (v >= 10) {
tens:
            *out++ = v / 10 + '0';
            v = v % 10;
        }
        *out++ = v + '0';
    }
    *out = 0;
}
/* merge_units: end medius_2F4E20 */

/* merge_units: begin func_002F4EE0 */
extern int CreateAudio(void);
extern int InitializeAudio(int, int);

int rt_audio_initialize(int a0, int a1) {
    int tmp0;
    int tmp2;

    tmp0 = CreateAudio();
    tmp2 = InitializeAudio(tmp0, a1);
    *(int*)((char*)a0) = tmp0;
    return tmp2;
}
/* merge_units: end func_002F4EE0 */

/* merge_units: begin func_002F4F30 */
extern int ResolveAddress(int, int, int, int);

int rt_audio_resolve_address(int a0, int a1, int a2, int a3) {
    return ResolveAddress(a0, a1, a2, a3);
}
/* merge_units: end func_002F4F30 */

/* merge_units: begin func_002F4F48 */
extern int CreateChannel(int, int, int, int);

int rt_audio_create_channel(int a0, int a1, int a2, int a3) {
    return CreateChannel(a0, a1, a2, a3);
}
/* merge_units: end func_002F4F48 */

/* merge_units: begin func_002F4F60 */
extern int Quit(int);

int rt_audio_quit(int a0) {
    return Quit(a0);
}
/* merge_units: end func_002F4F60 */

/* merge_units: begin func_002F4F78 */
extern int SetLocalID(int, int);

int rt_audio_set_local_id(int a0, int a1) {
    return SetLocalID(a0, a1);
}
/* merge_units: end func_002F4F78 */

/* merge_units: begin func_002F4F90 */
extern int GetLocalID(int, int);

int rt_audio_get_local_id(int a0, int a1) {
    *(int*)((char*)a1) = (0 | 65535);
    return GetLocalID(a0, a1);
}
/* merge_units: end func_002F4F90 */

/* merge_units: begin func_002F4FB0 */
extern int GetClientInfo(int, int, int);

int rt_audio_get_client_info(int a0, int a1, int a2) {
    return GetClientInfo(a0, a1, a2);
}
/* merge_units: end func_002F4FB0 */

/* merge_units: begin medius_2F4FC8 */
extern int AddPlayer(int, int);

int rt_audio_add_player(void) {
    int a0, a1, v0, v1;

    v0 = AddPlayer(a0, a1);
    v1 = 0 + -1;
    if (v0 != 0) v1 = 0;
    v0 = v1;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_2F4FC8 */

/* merge_units: begin func_002F4FF0 */
extern int RemovePlayer(int);

int rt_audio_remove_player(int a0) {
    return RemovePlayer(a0);
}
/* merge_units: end func_002F4FF0 */

/* merge_units: begin func_002F5008 */
extern int SetIgnoreFlag(int, int, int);

int rt_audio_set_ignore(int a0, int a1, int a2) {
    return SetIgnoreFlag(a0, a1, a2);
}
/* merge_units: end func_002F5008 */

/* merge_units: begin func_002F5020 */
extern int JoinChannel(int, int);

int rt_audio_join_channel(int a0, int a1) {
    return JoinChannel(a0, a1);
}
/* merge_units: end func_002F5020 */

/* merge_units: begin func_002F5038 */
extern int QuitChannel(int, int);

int rt_audio_quit_channel(int a0, int a1) {
    return QuitChannel(a0, a1);
}
/* merge_units: end func_002F5038 */

/* merge_units: begin func_002F5050 */
extern int GetState(int);

int rt_audio_get_state(int a0) {
    return GetState(a0);
}
/* merge_units: end func_002F5050 */

/* merge_units: begin func_002F5068 */
extern int UpdateAudio(int);

int rt_audio_update(int a0) {
    return UpdateAudio(a0);
}
/* merge_units: end func_002F5068 */

/* merge_units: begin func_002F5080 */
extern int StreamInput(int, int, int, int);

int rt_audio_write(int a0, int a1, int a2, int a3) {
    return StreamInput(a0, a1, a2, a3);
}
/* merge_units: end func_002F5080 */

/* merge_units: begin func_002F5098 */
extern int DestroyAudio(int);

void rt_audio_destroy(int a0) {
    int v0;
    int cond;

    cond = a0 == 0;
    if (cond) goto L002F50B0;
    v0 = DestroyAudio(a0);
    goto ret;
L002F50B0:;
    goto ret;
ret:;
}
/* merge_units: end func_002F5098 */

/* merge_units: begin func_002F50C0 */
extern int EnumChannel(int, int, int);

int rt_audio_enum_channel(int a0, int a1, int a2) {
    return EnumChannel(a0, a1, a2);
}
/* merge_units: end func_002F50C0 */

/* merge_units: begin func_002F50D8 */
extern int EnumPlayer(int, int, int);

int rt_audio_enum_players(int a0, int a1, int a2) {
    return EnumPlayer(a0, a1, a2);
}
/* merge_units: end func_002F50D8 */

/* merge_units: begin func_002F50F0 */
extern int EnumChannelPlayer(int, int, int, int);

int rt_audio_enum_channel_players(int a0, int a1, int a2, int a3) {
    return EnumChannelPlayer(a0, a1, a2, a3);
}
/* merge_units: end func_002F50F0 */

/* merge_units: begin func_002F5108 */
extern int EnumConnectedPlayer(int, int, int, int);

int rt_audio_enum_connected_players(int a0, int a1, int a2, int a3) {
    return EnumConnectedPlayer(a0, a1, a2, a3);
}
/* merge_units: end func_002F5108 */

/* merge_units: begin func_002F5120 */
extern int SetRedundancyOff(int, int);

int rt_audio_set_redundancy_off(int a0, int a1) {
    return SetRedundancyOff(a0, a1);
}
/* merge_units: end func_002F5120 */

/* merge_units: begin func_002F5138 */
extern int GetCPULoad(int, int, int, int, int);

int rt_audio_get_cpu_load(int a0, int a1, int a2, int a3, int t0) {
    return GetCPULoad(a0, a1, a2, a3, t0);
}
/* merge_units: end func_002F5138 */
