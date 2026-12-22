/* PPP: the Challenge-Handshake Authentication Protocol (RFC 1994) with Microsoft's MS-CHAP
 * (algorithm 0x80) and MS-CHAP-V2 (0x81) responses, retail 0x00000-0x00f3c ("chap.c" in its
 * strings). Hand-written, matched against the game's PPP.IRX; see ppp.c. Names are readings.
 * The line numbers passed to the error print and the timer calls are retail's. The client side
 * answers a peer that asked for CHAP; the server side challenges a peer we asked to use CHAP
 * (MD5 only). */
#include "ppp.h"

unsigned int strlen(const char *s);
void *memcpy(void *d, const void *s, unsigned int n);
void *sceInetAllocMem(void *dev, int size);
void sceInetFreeMem(void *dev, void *p);
int ppp_bcmp(const void *a, const void *b, int len);            /* @0x0b6d0 ppp_bcmp */
char *ppp_strchr(const char *s, int c);                         /* @0x0ba18 ppp_strchr */
void des_ecb(const u8 *in, const u8 *key7, u8 *out);           /* @0x026a8 des_ecb */
void md4_init(void *ctx);                                       /* @0x06990 md4_init */
void md4_update(void *ctx, const void *data, int len);          /* @0x069cc md4_update */
void md4_final(u8 *digest, void *ctx);                          /* @0x06ac0 md4_final */
void md5_init(void *ctx);                                       /* @0x07460 md5_init */
void md5_update(void *ctx, const void *data, int len);          /* @0x0749c md5_update */
void md5_final(u8 *digest, void *ctx);                          /* @0x07590 md5_final */
void sha1(const void *data, int len, u8 *digest);               /* @0x09f80 sha1 */

void chap_client_timeout(void *arg);
void chap_server_timeout(void *arg);

/* NOT MATCHED: 2 words differ (19 before PUT16's parameter became a u16, twenty-seventh pass):
 * the two additions of the length: retail adds 5 to the name length (s3) and then the value
 * length (s4); here 5 goes to the value length's register. Nine spellings were tried (three in
 * the twenty-fifth pass, six in the twenty-seventh: the sum in other orders, an if / else, a
 * default then an if).
 * @0x00000 chap_snd: sends one CHAP packet: code, id, then (when value is given) a length byte
 * and the value, then the name (not counted by a length byte). -1 when no packet memory. */
int chap_snd(struct ppp *ppp, int code, int id, u8 *value, int vlen, char *name, int nlen)
{
    struct pkt *p;
    int len;

    len = value ? vlen + (nlen + 5) : nlen + 4;
    p = pkt_alloc(&ppp->dev, len);
    if (p == NULL)
        return -1;
    PUTC(p, code);
    PUTC(p, id);
    PUT16(p, len);
    if (value) {
        PUTC(p, vlen);
        ppp_bcopy(value, p->wp, vlen);
        p->wp += vlen;
    }
    if (name && nlen > 0) {
        ppp_bcopy(name, p->wp, nlen);
        p->wp += nlen;
    }
    dll_snd(ppp, 0xc223, p);
    return 0;
}

/* @0x00148 chap_client_result: the client side is done (state 2 failed, 9 done, 1 started) */
void chap_client_result(struct ppp *ppp, int state)
{
    ppp->chap.tid[0] = untimeout(ppp->chap.tid[0], "chap.c", 48);
    ppp->chap.state[0] = state;
    if (ppp->debug & 4) {
        sceInetPrintf("CHAP: << Client ");
        print_state(state);
        sceInetPrintf(" >>\n");
    }
    ppp_phase(ppp, 5, 0);
}

/* @0x001c8 chap_server_result: as chap_client_result, for the server side */
void chap_server_result(struct ppp *ppp, int state)
{
    ppp->chap.tid[1] = untimeout(ppp->chap.tid[1], "chap.c", 59);
    ppp->chap.state[1] = state;
    if (ppp->debug & 4) {
        sceInetPrintf("CHAP: << Server ");
        print_state(state);
        sceInetPrintf(" >>\n");
    }
    ppp_phase(ppp, 5, 0);
}

/* @0x00248 chap_server_timeout: (re)sends a Challenge every restart time-out until the budget is
 * used up (then the server side fails). Each Challenge has a new random value of 16-47 bytes. */
void chap_server_timeout(void *arg)
{
    struct ppp *ppp = arg;
    u8 *cp;
    int i;

    ppp->chap.tid[1] = 0;
    if (ppp->chap.left[1]-- > 0) {
        ppp->chap.tid[1] = timeout(chap_server_timeout, ppp, (ppp->cfg.auth_restart_ms + 99) / 100, "chap.c", 76);
        ppp->chap.challenge_len = (sceInetRand() & 0x1f) + 16;
        cp = ppp->chap.challenge;
        for (i = 0; i < ppp->chap.challenge_len; i++)
            *cp++ = sceInetRand();
        if (chap_snd(ppp, 1, ppp->chap.id++, ppp->chap.challenge, ppp->chap.challenge_len,
                     ppp->chap.sv_name, ppp->chap.sv_name_len) == 0)
            return;
    }
    chap_server_result(ppp, 2);
}

/* @0x0035c chap_client_timeout: the client waits for a Challenge for the restart time-out times
 * the budget, then fails */
void chap_client_timeout(void *arg)
{
    struct ppp *ppp = arg;

    ppp->chap.tid[0] = 0;
    if (ppp->chap.left[0]-- > 0)
        ppp->chap.tid[0] = timeout(chap_client_timeout, ppp, (ppp->cfg.auth_restart_ms + 99) / 100, "chap.c", 93);
    else
        chap_client_result(ppp, 2);
}

/* @0x003e4 mschap_response: the 49-byte MS-CHAP (v1) Response: 24 zero bytes (no LAN Manager
 * response), the 24-byte NT response (the challenge DES-encrypted with the three 7-byte parts of
 * the MD4 hash of the password in UCS-2, at most 256 characters, the hash padded with zeros to
 * 21 bytes) and the flag 1 (use the NT response). */
void mschap_response(u8 *out, u8 *challenge, int clen, char *secret, int slen)
{
    u8 uni[0x200];
    u8 hash[0x10];
    u8 key[0x18];
    u8 ctx[0x58];
    int i;

    ppp_bzero(out, 49);
    out[48] = 1;
    ppp_bzero(uni, sizeof(uni));
    if (slen > 256)
        slen = 256;
    for (i = 0; i < slen; i++)
        uni[i * 2] = secret[i];
    md4_init(ctx);
    md4_update(ctx, uni, slen * 2);
    md4_final(hash, ctx);
    ppp_bzero(key, 21);
    ppp_bcopy(hash, key, 16);
    des_ecb(challenge, key, out + 24);
    des_ecb(challenge, key + 7, out + 32);
    des_ecb(challenge, key + 14, out + 40);
}

/* @0x004f8 mschap2_response: the 49-byte MS-CHAP-V2 Response: a random 16-byte peer challenge,
 * 8 zero bytes, the 24-byte NT response (the first 8 bytes of SHA-1(peer challenge,
 * authenticator challenge, user name without a "DOMAIN\" prefix, at most 480 bytes) encrypted as
 * in mschap_response) and the flags 0. The authenticator's response in the Success message is
 * not checked (chap_rcv). */
void mschap2_response(u8 *out, u8 *challenge, int clen, char *secret, int slen, char *user, int ulen)
{
    u8 hash[0x10];
    u8 digest[0x18];
    u8 key[0x18];
    u8 uni[0x200];
    u8 ctx[0x58];
    u8 *buf;
    u8 *cp;
    char *s;
    int i;

    ppp_bzero(out, 49);
    ppp_bzero(uni, sizeof(uni));
    if (slen > 256)
        slen = 256;
    for (i = 0; i < slen; i++)
        uni[i * 2] = secret[i];
    md4_init(ctx);
    md4_update(ctx, uni, slen * 2);
    md4_final(hash, ctx);
    buf = cp = uni;
    for (i = 0; i < 16; i++)
        *cp++ = sceInetRand();
    ppp_bcopy(buf, out, 16);
    ppp_bcopy(challenge, cp, 16);
    cp += 16;
    s = ppp_strchr(user, '\\');
    if (s) {
        user = s + 1;
        ulen = strlen(user);
    }
    if (ulen > 480)
        ulen = 480;
    ppp_bcopy(user, cp, ulen);
    sha1(buf, ulen + 32, digest);
    ppp_bzero(key, 21);
    ppp_bcopy(hash, key, 16);
    des_ecb(digest, key, out + 24);
    des_ecb(digest, key + 7, out + 32);
    des_ecb(digest, key + 14, out + 40);
}

/* NOT MATCHED: 6 words differ: the operands of the two allocation sizes (retail adds 0x69 to the
 * value / challenge length, then the secret length; here 0x69 goes to the secret length); four
 * spellings and two declaration orders were tried. Everything else is exact.
 * @0x006c8 chap_rcv: one received CHAP packet (rp after the protocol field). The message of a
 * Success / Failure is kept (auth_msg, at most 255 bytes). A Challenge is answered whatever the
 * client state (MS-CHAP, MS-CHAP-V2 or MD5 by the algorithm LCP accepted); a Response is checked
 * (MD5 only) and answered Success "success" or Failure "failure"; a Success ends the client side;
 * a Failure is ignored. */
int chap_rcv(struct ppp *ppp, struct pkt *p)
{
    u8 *buf = NULL;
    struct chap *c = &ppp->chap;
    u8 code;
    u8 id;
    int len;
    int n;
    u8 *value;
    int vlen;
    u8 *name;
    int nlen;
    char *secret;
    int slen;
    u8 *q;
    u8 r1[49];
    u8 r2[49];

    if (ppp->chap.state[0] == 0 && ppp->chap.state[1] == 0)
        goto out;
    if (p->wp - p->rp < 4) {
        PPP_ERR("chap.c", 213, "chap_rcv - bad size");
        goto out;
    }
    code = *p->rp++;
    id = *p->rp++;
    len = GET16(p->rp);
    p->rp += 2;
    len -= 4;
    if (len < 0 || p->wp - p->rp < len) {
        PPP_ERR("chap.c", 216, "chap_rcv - bad len");
        goto out;
    }
    if ((code == 3 || code == 4) && len > 0) {
        n = len < sizeof(ppp->auth_msg) - 1 ? len : sizeof(ppp->auth_msg) - 1;
        memcpy(ppp->auth_msg, p->rp, n);
        ppp->auth_msg[n] = 0;
        ppp->auth_msg_len = n;
    }
    switch (code) {
    case 1:
    case 2:
        if (p->wp - p->rp <= 0)
            goto out;
        vlen = *p->rp++;
        if (p->wp - p->rp < vlen)
            goto out;
        value = p->rp;
        p->rp += vlen;
        name = p->rp;
        nlen = p->wp - p->rp;
        if (nlen < 0)
            goto out;
        if (code == 1) {
            if (!((nlen == c->peer_len && ppp_bcmp(name, c->peer, nlen) == 0)
                    || (c->peer_len == 1 && *c->peer == '*'))) {
                chap_client_result(ppp, 2);
                goto out;
            }
            secret = c->secret;
            slen = c->secret_len;
            if (ppp->lcp.his.chap_alg == 0x80) {
                mschap_response(r1, value, vlen, secret, slen);
                if (chap_snd(ppp, 2, id, r1, 49, c->name, c->name_len) != 0)
                    chap_client_result(ppp, 2);
            } else if (ppp->lcp.his.chap_alg == 0x81) {
                mschap2_response(r2, value, vlen, secret, slen, c->name, c->name_len);
                if (chap_snd(ppp, 2, id, r2, 49, c->name, c->name_len) != 0)
                    chap_client_result(ppp, 2);
            } else {
                buf = sceInetAllocMem(&ppp->dev, 0x69 + vlen + slen);
                if (buf == NULL)
                    goto nobuf;
                buf[0x68] = id;
                q = buf + 0x69;
                ppp_bcopy(secret, q, slen);
                q += slen;
                ppp_bcopy(value, q, vlen);
                q += vlen;
                md5_init(buf);
                md5_update(buf, buf + 0x68, q - (buf + 0x68));
                md5_final(buf + 0x58, buf);
                if (chap_snd(ppp, 2, id, buf + 0x58, 16, c->name, c->name_len) != 0)
                    chap_client_result(ppp, 2);
            }
        } else {
            if (nlen != c->sv_peer_len || ppp_bcmp(name, c->sv_peer, nlen)) {
                chap_server_result(ppp, 2);
                goto out;
            }
            secret = c->sv_secret;
            slen = c->sv_secret_len;
            buf = sceInetAllocMem(&ppp->dev, 0x69 + ppp->chap.challenge_len + slen);
            if (buf == NULL)
                goto nobuf;
            buf[0x68] = id;
            q = buf + 0x69;
            ppp_bcopy(secret, q, slen);
            q += slen;
            ppp_bcopy(ppp->chap.challenge, q, ppp->chap.challenge_len);
            q += ppp->chap.challenge_len;
            md5_init(buf);
            md5_update(buf, buf + 0x68, q - (buf + 0x68));
            md5_final(buf + 0x58, buf);
            if (vlen == 16 && ppp_bcmp(buf + 0x58, value, 16) == 0) {
                if (chap_snd(ppp, 3, id, NULL, 0, "success", 7) != 0)
                    chap_server_result(ppp, 2);
                else
                    chap_server_result(ppp, 9);
            } else {
                if (chap_snd(ppp, 4, id, NULL, 0, "failure", 7) != 0)
                    chap_server_result(ppp, 2);
            }
        }
        break;
    case 3:
        if (ppp->chap.state[0] == 1)
            chap_client_result(ppp, 9);
        break;
    case 4:                     /* Failure: ignored (the client side waits for its time-out) */
        break;
    }
out:
    if (buf)
        sceInetFreeMem(&ppp->dev, buf);
nobuf:
    pkt_free(&ppp->dev, p);
    return 0;
}

/* @0x00c34 chap_start: starts each side LCP negotiated CHAP for (as pap_start); the names,
 * secrets and their lengths come from the configuration where not set */
void chap_start(struct ppp *ppp)
{
    struct ppp_cfg *cfg = &ppp->cfg;
    struct lcp *l = &ppp->lcp;
    struct chap *c = &ppp->chap;

    if (ppp->chap.state[0] == 0) {
        switch (l->his.auth) {
        case 0xc023:            /* PAP: pap.c */
            break;
        case 0xc223:
            if (ppp->chap.name == NULL)
                c->name_len = strlen(ppp->chap.name = cfg->user);
            if (c->peer == NULL)
                c->peer_len = strlen(c->peer = cfg->peer_user);
            if (c->secret == NULL)
                c->secret_len = strlen(c->secret = cfg->passwd);
            ppp->chap.left[0] = cfg->auth_max;
            chap_client_result(ppp, 1);
            ppp->chap.tid[0] = untimeout(ppp->chap.tid[0], "chap.c", 341);
            chap_client_timeout(ppp);
            break;
        case 0:
            if ((l->allow.flags & LO_AUTH) && l->allow.auth == 0xc223)
                chap_client_result(ppp, 2);
            break;
        }
    }
    if (ppp->chap.state[1] == 0) {
        switch (l->req.auth) {
        case 0xc023:
            break;
        case 0xc223:
            if (c->sv_name == NULL)
                c->sv_name_len = strlen(c->sv_name = cfg->user);
            if (c->sv_peer == NULL)
                c->sv_peer_len = strlen(c->sv_peer = cfg->peer_user);
            if (c->sv_secret == NULL)
                c->sv_secret_len = strlen(c->sv_secret = cfg->peer_passwd);
            ppp->chap.left[1] = cfg->auth_max;
            chap_server_result(ppp, 1);
            ppp->chap.tid[1] = untimeout(ppp->chap.tid[1], "chap.c", 368);
            chap_server_timeout(ppp);
            break;
        case 0:
            if ((l->want.flags & LO_AUTH) && l->want.auth == 0xc223)
                chap_server_result(ppp, 2);
            break;
        }
    }
}

/* @0x00e80 chap_stop: a side still running fails; names and secrets are forgotten */
void chap_stop(struct ppp *ppp)
{
    struct chap *c = &ppp->chap;

    if (ppp->chap.state[0] == 1)
        chap_client_result(ppp, 2);
    if (ppp->chap.state[1] == 1)
        chap_server_result(ppp, 2);
    ppp_bzero(c, 0x30);
}

/* @0x00ef0 chap_reset: the client side back to not used (LCP switched to PAP) */
void chap_reset(struct ppp *ppp)
{
    ppp->chap.tid[0] = untimeout(ppp->chap.tid[0], "chap.c", 393);
    ppp->chap.state[0] = 0;
    if (ppp->debug & 4)
        sceInetPrintf("CHAP: << Client Reset >>\n");
}
