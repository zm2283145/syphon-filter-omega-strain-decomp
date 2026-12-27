/* PPP: module "INET_PPP" version 2.1 (0x201), Sony's PPP layer as shipped with the game
 * ("Version 2.1.0" in its strings). Hand-written sources, matched against the game's PPP.IRX;
 * see iop_drivers/NETWORK_STATUS.md. Functions carry their retail address (@0x notes).
 * Toolchain (twenty-fourth network pass, settled by matching): IOP GCC 2.8.1 cc1 -O2 -G8
 * (gp 0x1ba40), iop-as without -g (the assembler fills jal delay slots with the %lo half of
 * a lui / addiu pair).
 * Retail was linked from about seventeen object files, each starting on a 16-byte boundary,
 * with its file name in its strings where it has one: chap.c 0x00000, chat.c 0x00f40,
 * then DES 0x01f00 (des.c, twenty-eighth pass; 0x026a8 is the DES call chap.c's MS-CHAP code
 * uses), dll.c 0x027e0 (settled
 * in the twenty-seventh pass: its first function is the transmitter and its strings follow
 * chat.c's), ipcp.c 0x03bf0, lcp.c 0x04ee0,
 * the MD4 and MD5 files 0x06990 and 0x07460 (md4.c, md5.c, twenty-eighth pass),
 * pap.c 0x08690, pppmain.c 0x08fd0, SHA-1 0x09b80 (sha1.c, twenty-eighth pass), 0x0a1e0,
 * the byte helpers 0x0b190 (bytes.c,
 * twenty-seventh pass, to 0x0bcd4; 0x0bcd8 is an assembler routine), the Internet checksum
 * 0x0bd40-0x0bfb0 (cksum.c, twenty-eighth pass), the timer list 0x0bfc0,
 * ser.c 0x0c580 (twenty-sixth pass, was 0x0c440: the timer list ends at 0x0c57c), the module
 * and modem layer 0x0d340, the debug printers 0x0ee20-0x11518 and the PPP-over-Ethernet glue
 * 0x11520 (twenty-sixth pass, was 0x11404, which is the printers' event printer; ppp_debug.c,
 * forty-second pass: its first three functions written); boundaries
 * after 0x08fd0 are read from the 16-byte gaps and the strings, not all confirmed. One source file per retail object file: the written ones
 * are listed below (seventeen by the twenty-eighth pass). The automaton tables (fsm_action
 * 0x121c0, fsm_next 0x12300) are defined in pppmain.c.
 */
/* @unit chap.c */
/* @unit chat.c */
/* @unit des.c */
/* @unit bytes.c */
/* @unit cksum.c */
/* @unit dll.c */
/* @unit ipcp.c */
/* @unit lcp.c */
/* @unit md4.c */
/* @unit md5.c */
/* @unit pap.c */
/* @unit pppmain.c */
/* @unit ppp_module.c */
/* @unit ppp_debug.c */
/* @unit pppoe_glue.c */
/* @unit ppp_timer.c */
/* @unit ser.c */
/* @unit sha1.c */
/* @unit vj.c */
