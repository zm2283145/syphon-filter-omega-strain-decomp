/* PPP: module "INET_PPP" version 2.1 (0x201), Sony's PPP layer as shipped with the game
 * ("Version 2.1.0" in its strings). Hand-written sources, matched against the game's PPP.IRX;
 * see iop_drivers/NETWORK_STATUS.md. Functions carry their retail address (@0x notes).
 * Toolchain (twenty-fourth network pass, settled by matching): IOP GCC 2.8.1 cc1 -O2 -G8
 * (gp 0x1ba40), iop-as without -g (the assembler fills jal delay slots with the %lo half of
 * a lui / addiu pair).
 * Retail was linked from about seventeen object files, each starting on a 16-byte boundary,
 * with its file name in its strings where it has one: chap.c 0x00000, chat.c 0x00f40,
 * then DES 0x01f00 (0x026a8 is the DES call chap.c's MS-CHAP code uses, so dll.c more likely
 * starts at 0x027e0, with no gap: twenty-fifth pass, a reading), ipcp.c 0x03bf0, lcp.c 0x04ee0,
 * two MD4 / MD5 files 0x06990 and 0x07460,
 * pap.c 0x08690, pppmain.c 0x08fd0, then 0x09b80, 0x0a1e0, 0x0b190, the timer list 0x0bfc0,
 * ser.c 0x0c580 (twenty-sixth pass, was 0x0c440: the timer list ends at 0x0c57c), the module
 * and modem layer 0x0d340, the debug printers 0x0ee20-0x11518 and the PPP-over-Ethernet glue
 * 0x11520 (twenty-sixth pass, was 0x11404, which is the printers' event printer); boundaries
 * after 0x08fd0 are read from the 16-byte gaps and the strings, not all confirmed. One source file per retail object file: the written ones
 * are listed below (ten by the twenty-sixth pass, dll.c only in part). The automaton tables (fsm_action
 * 0x121c0, fsm_next 0x12300) are defined in pppmain.c.
 */
/* @unit chap.c */
/* @unit dll.c */
/* @unit ipcp.c */
/* @unit lcp.c */
/* @unit pap.c */
/* @unit pppmain.c */
/* @unit ppp_module.c */
/* @unit pppoe_glue.c */
/* @unit ppp_timer.c */
/* @unit ser.c */
