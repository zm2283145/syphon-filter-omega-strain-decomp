# Network IOP modules: decompilation status

Tracked in git on the decomp repo's `main` with the rest of `iop_drivers/` since 21 December
(CORRECTED in the seventh pass from "local work only, not committed"); the orchestrating
session commits, this agent runs no git command that changes anything.
This file covers the network stack only: DEV9, SMAP, INET, INETCTL, INETLOG, LIBNETB, NETCNF,
NETCNFIF, EZNETCNF, EZNETCTL, PPP, PPPOE. Everything else is in
`iop_audio/DRIVER_DECOMP_STATUS.md` (read that first for the general toolchain findings).

Counting rule: a function counts only when it is byte-identical to retail in the linked
whole-module check (`build/iop_drivers/net/verify_net.sh`). Functions marked
`NOT MATCHED` in a source are unverified readings. Machine drafts (`<MODULE>.m2c.c`) do not count.

## Counts (verify_net.sh, rerun 2026-12-27 at the end of the sixty-second network pass, `v126.log`)

Versions in Sony's notation ((major << 8) | minor, minor in decimal; ninth pass: every row
rechecked from the `.iopmod` headers, see the corrections of the ninth pass).

| Module | Name, version (game) | Functions | Matched linked | Written, not matched | Not written |
|---|---|---|---|---|---|
| INETLOG | INET_log 1.58 (0x13a) | 5 | 5 (2,164 bytes) | 0 | 0 |
| DEV9 | dev9 2.05 (0x205) | 48 | 48 (8,408 bytes) | 0 | 0 |
| SMAP | INET_SMAP_driver 2.01 (0x201) | 27 | 26 (10,096 bytes) | 1 | 0 |
| NETCNFIF | Netcnf_Interface 1.21 (0x115) | 31 | 28 (7,852 bytes) | 3 | 0 |
| LIBNETB | Libnet 1.20 (0x114; libnetb 1.10) | 46 | 41 (12,288 bytes) | 5 | 0 |
| INETCTL | INET_control 2.01 (0x201) | 53 | 52 (14,864 bytes) | 1 | 0 |
| EZNETCTL | eznetctl_inet 1.16 (0x110) | 26 | 24 (6,296 bytes) | 2 | 0 |
| EZNETCNF | eznetcnf 1.16 (0x110) | 22 | 22 (4,268 bytes) | 0 | 0 |
| NETCNF | NET_configuration 1.20 (0x114) | 131 | 117 (26,960 bytes) | 13 | 1 (the 8-byte export stub 0xd08) |
| INET | INET_service 2.01 (0x201) | 329 | 292 (82,340 bytes) | 32 | 5 (the assembler routine and the 2 export-table stubs among them) |
| PPP | INET_PPP 2.01 (0x201) | 174 | 161 (51,192 bytes) | 11 | 2 (the modem-export stub 0x11988 and the assembler routine 0x0bcd8) |
| PPPOE | INET_PPPoE_driver 2.01 (0x201) | 41 | 39 (8,748 bytes) | 2 | 0 |
| **Total** | | **933** | **855** | **70** | **8** (INET's assembler routine and 2 stubs, NETCNF's stub, PPP's stub and assembler routine among them) |

Sixty-second pass: no count changed (**855 of 933**, `v125.log` at the start = `v124.log`'s
handed-over counts, final `v126.log` = `v125.log`). The sixty-first pass's statement-order search
is now a general tool, `build/iop_drivers/net/ordsearch.py` (how it works and how it decides
dependences: the pass section and the script's own header). Run on 39 unmatched functions under
about 60 differing words (smallest first): **one closer, LIBNETB `block_recv` 32 -> 30 words**
(installed after a linked check; data_off's sum before `s = hdr`, the ee_addr store before
ready2); every other function: no order better than the installed one, and for 16 of them the
conservative dependence rules allow no move at all. Check of the tool: on NETCNFIF `ifc_init`
(matched) it scores the installed order 0 and finds 37 orders with the same code.

Sixty-first pass: **one new match, NETCNFIF `ifc_init`** (5 words at the start of the pass):
**855 of 933** (`v123.log` at the start = `v122.log`'s handed-over counts, final `v124.log`).
Found by a scripted search of statement orders that moves blocks of up to four consecutive
statements (the sixtieth pass moved single statements only): the four clears auth_name,
auth_key, peer_name and allow.f_auth written between pppoe and allow.auth (five orders of the
same blocks give the same bytes; which one the source had cannot be told). The same kind of
search for SMAP `smap_attach` (1,520 orders, blocks of up to three of its 24 statements) found
nothing better than the installed order. Matched-sibling pairings (no gain): LIBNETB `ip_cksum`
with INET's / PPP's checksum fold, NETCNF `check_free` with the same file's `tmp[i] != ':'` scan,
NETCNFIF `add_ns` with `add_route`, PPPOE `start` with other argv-loop spellings.

Sixtieth pass: no count changed (**854 of 933**, `v121.log` at the start = `v120.log`'s
handed-over counts, final `v122.log` = `v121.log`). One closer: NETCNFIF `ifc_init` 7 -> 5
(`allow.auth = 4` written among the 0xff stores gives retail's registers; the store's place is
what is left). Readings of this pass, not confirmed causes: INET `tcp_open`'s goto form in a
`.jump2` dump (the cross-jump leaves the active branch jumping to the very next instruction and
the same pass deletes that jump; retail kept it); INET `res_getanswer`'s listing (retail keeps
ret in a stack slot and qname in its argument slot; this build keeps both in saved registers).

Fifty-ninth pass: **one new match, DEV9 `pcic_set_intr`** (3 words since the thirty-fifth
pass; DEV9 now 48 of 48): **854 of 933** (`v119.log` at the start = `v118.log`'s handed-over
counts, final `v120.log`). The form that matches: `u8 v; v = mask & 1; if (mask & 0x10) v |= 1;`
(bit 4 or-ed in like every other bit of the function; the or comes out as `li a1,1`, with m's
`andi` kept in v1 and copied in the delay slot, as retail); with an int v the same lines give
`ori` (34). Work order item 1 (matched siblings), pairings tried: NETCNF `delete_all` with
`save_conf` (matched, same file group: its `default: return -1` beside an end that finishes with
`v0 = -1`) and `file_size`; DEV9 `pcic_set_intr` with `pcic_set_power` (u16 v built up with
ifs: 34 / 3, no gain; the match came from the function's own `|=` lines); INET `netif_by_ipaddr`
with `igmp_rcv` (matched: the same `x == (ifp != 0 ? ifp->ip_addr : 0)` test gives the
in-place test, not retail's copy; no form); SMAP `smap_attach` with `smap_init`'s block-local
swap (6); LIBNETB `block_recv` with `block_send`'s `s = ...; hdr = s;` (43, 168); LIBNETB
`slot_init` with `free_run` / `block_send`'s separate checks (17) and as an inline helper (17 /
16); INET `arp_gratuitous` with `arp_snd_request`'s `ah->` pointer (49 / 47); PPP `print_pkt`'s
dump loop with `hex_dump`'s `for (..; i++)` (1,340, unchanged). **New reading (RTL dumps, not a
confirmed cause)**: in this build `save_conf`'s `return -1` is also cross-jumped by the second
jump pass and the delay-slot pass then fills that jump from its target, which gives retail's
`j end; li v0,-1`; so a kept-looking pair in retail's bytes does not show that the merge did not
happen. For `delete_all` the one difference is that this build's jump pass also sends the failed
open's branch to the merged label, where retail's goes to the card's jump. Not started: INET
`tcp_open` (listing only), `res_getanswer` (budget).

Fifty-eighth pass: no count changed (**853 of 933**, `v117.log` at the start = `v116.log`'s
handed-over counts, final `v118.log` = `v117.log`); no source changed. Work order item 1 read
again with this pass's RTL dumps and listings: **NETCNF `delete_all`**: retail's end is itself
the jump pass's store-flag form (`move v1,v0` copies ioman_27's result so that v0 can take -18
before the `beq`), so the end finished with `v0 = 0` before the return label in retail too; the
dumps (`-dg` against `-dJ`) show this build's second jump pass deleting the card's `v0 = 0` and
sending its jump to a new label before the end's; what kept retail's pair is still not found
(forms: a `goto` to one `return -18` after the end's `return 0` 3, the rmdir's -5 case through
the same label 5, the end as a ?: value 80 words / 840 bytes either spelling). **DEV9
`pcic_set_intr`** (3): six more forms (int m with the ?: either way round or as if / else: gcc
then loads the constant 1 first and computes m after the branch, 4; `v = m; if (..) v = 1` with
an int, u8 or u8-v: gcc folds m into v's own `andi`, 34; u8 v with the ?: worse). **LIBNETB
`slot_init`** (17): the parameter as `void *` with the slot pointer as a local, set before or
after the checks: 17 each. **NETCNFIF `ifc_init`**, **INET `netif_by_ipaddr`**: listings
reread (retail: 4 loaded first into v1 and auth stored before mtu; addr copied to v0 before its
test), no new form (budget). Not started: SMAP `smap_attach`, LIBNETB `block_recv`, INET
`tcp_open`, `arp_gratuitous` (listings taken, no form), PPP `print_pkt`, INET `res_getanswer`
(budget). No fact changed.

Fifty-seventh pass: no count changed (**853 of 933**, `v115.log` at the start = `v114.log`'s
handed-over counts, final `v116.log` = `v115.log`). **Closer, installed: LIBNETB `block_recv`
42 -> 32 words** (now retail's head): the argument checks written as three ifs, each with its
own `return 2` (joined by `||` they share one return block, which cc1's second jump pass
cross-jumps into the RAW arm's `return 2`, and the first branch's delay slot then takes got's
store), and need assigned inside ring_alloc's argument list (as its own statement gcc copies it
to a1 right after the load, with a load-delay nop retail does not have). **Item 1 (the
global-array pointer-local cause): no candidate found.** In every unmatched network function's
differing blocks retail and this build form the same number of `lui` addresses (a scan of the
unlinked listings), and the near misses that use a global array or buffer around a call (NETCNF
`add_entry`, `check_file`, `write_file`, `read_plain`, NETCNFIF `add_ns`, `send_to_ee`, INET
`timer_stop`, `arp_gratuitous`) differ in registers or in the explained assembler case, not in
where an address is formed; no form tried for it. **Item 2 (duplicate tails), observation only:**
RTL dumps of NETCNF `delete_all` show cc1's second jump pass deleting the card's `v0 = 0` and
sending its jump (and the failed open's branch) to a new label before the end's `v0 = 0`, also
when both card returns follow a conditional branch (early return for the failed open); with the
end written `!= -5 return 0; return -18` the card's tail is retail's and 3 words are left in the
end's order. Matched functions keep such pairs where the tail before the epilogue differs at that
point (e.g. NETCNF `netcnf_init`, `file_size`); the source shape retail had for `delete_all` and
INET `tcp_open` is still not found. Tried without a gain (forms in the pass section): PPPOE
`pppoeds_rcv` (declaration and initialisation orders, 334 each), LIBNETB `slot_init` (the checks
as three ifs, 17). Comment-only installs (linked checks unchanged): the notes of INET
`tcp_open`, PPP `lcp_rcv`, SMAP `smap_attach` brought up to the fifty-sixth pass's forms, NETCNF
`delete_all`'s with this pass's. Not started: PPP `print_pkt`, INET `res_getanswer` (budget). No
fact changed.

Fifty-sixth pass: NETCNFIF 25 -> 27 (**853 of 933**, `v113.log` at the start = `v112.log`'s
handed-over counts, final `v114.log`; every other module's line identical). **Two matches,
both about where an address lives: NETCNFIF `ee_callback_open`** (was 41 words: the path length
kept without its terminator, `+ 1` written at the header word and the copy, and the path's
destination through a pointer of its own, `p = (char *)ee_buffer + dlen; memcpy(p + 0x10, ...)`;
every one-expression spelling let gcc reuse the first copy's buffer + 0x10) and **NETCNFIF
`ee_callback_read`** (was 24: the same two shapes, and the buffer reached through a pointer
local `u32 *m = ee_buffer`: with the global array itself gcc keeps the header store's address
&ee_buffer[1] in a register from before the call and reuses it as the reply copy's source; seen
in the RTL dumps, where expand's address register for the store survives cse). **Hint for other
near misses: a global array's element address used after a call that retail forms late may need
the array reached through a pointer local.** The other driver agent's error-block-in-each-arm
hint was tried where an if/else or switch shares a tail: INET `tcp_open` (45), LIBNETB
`block_recv` (42), NETCNFIF `ee_callback_read`, PPP `ipcp_rcv` / `lcp_rcv`: no gain (forms in
the pass section). **Observation, not a confirmed cause:** in `tcp_open` (the error store),
`block_recv` (the first check's `return 2`) and NETCNF `delete_all` (the card's `return 0`)
retail keeps two identical tails that this cc1 merges in its second jump pass (seen in the RTL
dumps); cc1 `-g` and a `volatile` error field do not stop the merge; the source shape retail had
is not found. **Correction:** PPP `ipcp_rcv`'s Configure-Reject loop set `d = o + 2` without
reading it (a dead store; same assembler text without it): removed. Not started: PPP
`print_pkt`, PPPOE `pppoeds_rcv`, INET `res_getanswer`, NETCNF's other thirteen (budget). Fact
17 (NETCNFIF's RPC server and EE call-backs): open and read **unmatched -> matched**, message
layout added.

Fifty-fifth pass: no count changed (**851 of 933**, `v111.log` at the start = `v110.log`'s
handed-over counts, final `v112.log` = `v111.log`). The fifty-fourth pass's struct-field cause
and the other driver agent's index-first integer-sum hint (`(T *)(i * sizeof(T) + (u32)table)`)
were tried on every named near miss that stores through an indexed pointer or indexes a
table: SMAP `smap_attach`, DEV9 `pcic_set_intr`, INET `arp_gratuitous`, NETCNFIF `ifc_init`,
`ee_callback_open` / `ee_callback_read`, LIBNETB `block_recv`, PPPOE `pppoeds_rcv`, PPP
`vj_uncompress`, `ipcp_rcv`, INET `res_getanswer`: **no count and no word count changed** (forms
in the pass section). Comment-only installs (linked checks unchanged): NETCNFIF's stale
`ifc_init` / `ee_callback_open` notes updated, SMAP `smap_attach`'s and DEV9 `pcic_set_intr`'s
notes. Not started: PPP `lcp_rcv`, `print_pkt`; INET `netif_by_ipaddr` and LIBNETB's other
four not retried (no indexed store or table in them). No fact changed.

Fifty-fourth pass: DEV9 46 -> 47 (**851 of 933**, `v109.log` at the start = `v108.log`'s
handed-over counts, final `v110.log`; every other module's line identical). **One new cause:
DEV9 `smap_init` matched** (was 8) with the SMAP buffer descriptors reached through a struct of
four halfwords instead of a u16 pointer with indexes: gcc then moves emac3_set's stack store
of 0x80000000 above the descriptor stores and loads the counter after 0xea05, as retail. A
likely reason (not confirmed): gcc 2.8's alias rule that a scalar at a fixed stack address
cannot overlap a varying address inside a struct. Closer, installed: **PPP `ipcp_rcv` 421 ->
381 words** (2,132 -> 2,140 bytes, retail 2,148: the option's data through its own pointer
`d = o + 2`). Tried without a gain (forms in the pass section): DEV9 `pcic_set_intr`, SMAP
`smap_attach`, INET `arp_gratuitous`, `netif_by_ipaddr`, `res_getanswer`, PPP `lcp_rcv` (689
-> 685 words but 3,232 bytes against 3,216: not installed), `vj_uncompress`, PPPOE
`pppoeds_rcv`. **Correction:** the fifty-third pass's note on `arp_gratuitous` said its form
gives retail's address registers; it does not (pass section). Not started: PPP `print_pkt`.

Fifty-third pass: LIBNETB 40 -> 41, INET 288 -> 292 (**850 of 933**, `v107.log` at the start =
`v106.log`'s handed-over counts, final `v108.log`; every module's `.text` identical). **Two
causes, both about where an address lives**: (1) **the other driver agent's pointer-reuse
hint** (one pointer local given a second address later): **LIBNETB `ping_send` matched** (was
3: the two packet copies' destinations through one pointer `p = g_ps_pkt; ... p = g_ps_pkt +
20;`); (2) **a walking pointer whose length is passed as `p - opt`** (each option copy or field
followed by its own step, the type / length bytes as `*p++`): gcc then keeps the option
buffer's address and the length in s0 / s1 across the debug print, as retail does: **INET
`dhcp_snd_request` (was 67), `dhcp_snd_renew` (39), `dhcp_snd_decline` (75),
`dhcp_snd_release` (60) matched**. Closer, installed: **SMAP `smap_attach` 18 -> 6** (hw_addr[1]
stored before hw_addr[0]: every register of retail's EMAC3 reads; left: where hi >> 8 is
stored), **DEV9 `smap_init` 260 -> 8 words, now retail's size** (the EMAC3-reset wait's read
written out with the high half through a pointer local; left: two scheduling places), **INET
`arp_gratuitous` 43 -> 28** (target MAC before sender MAC, target address before sender
address). Tried without a change (forms in the pass section): DEV9 `pcic_set_intr`, NETCNFIF
`ifc_init`, `ee_callback_open` (one form 14 but it reads the stored length back from memory,
which retail does not: not installed), INET `tcp_open` (gcc cross-jumps the two error stores),
`netif_by_ipaddr` (not retried: its eight forms of the fifty-first pass stand). Not started:
PPP `vj_uncompress`, `print_pkt`, `ipcp_rcv`, INET `res_getanswer` (budget).

Fifty-second pass: INETCTL 50 -> 52 (**845 of 933**, `v105.log` at the start = `v104.log`'s
handed-over counts, final `v106.log`; every other module's `.text` identical, INETCTL's too).
**Two matches from one new cause: the end of the work memory written as the field just set
plus 0x400** (`env_ptr->mem_last = env_ptr->mem_base + 0x400`, not `m + 0x400`: gcc reuses the
register it stored and does not fold the sum into `d + 0x410`; the bytes cannot tell mem_base
from mem_ptr there). **INETCTL `ppp_setup`** (was 11: this alone), **INETCTL
`sceInetCtlSetDialingData`** (was 6: this plus the dial_pair->ctl store first and a block whose
initialised declarations save base, ptr, last in field order). Tried without a change (forms
in the pass section): INET `tcp_open` (7 forms; the inverted listen test gives retail's
active-branch tail but puts the listen block after it, 78), `res_getanswer` (rcode in a local:
305), PPP `ipcp_rcv` (code / id as int: 417 words but 2,064 bytes against 2,148), LIBNETB
`ping_send` (6 forms, all 3), NETCNFIF `ifc_init` (3 forms), `ee_callback_open` (9 forms),
SMAP `smap_attach` (2 forms), DEV9 `pcic_set_intr` (m as five other types: 3). The other
driver agent's division / remainder hint: no unmatched network function computes both `x / n`
and `x % n`. Not started: DEV9 `smap_init`, PPP `vj_uncompress`, `print_pkt` (budget).

Fifty-first pass: no count changed (**843 of 933**, `v103.log` at the start = `v102.log`'s
handed-over counts, final `v104.log` = `v103.log`; every module's `.text` identical). Closer,
installed: **INETCTL `sceInetCtlSetDialingData` 13 -> 6 words** (the saved env words as
block-locals of the load branch, mem_ptr and mem_base as initialised declarations: retail's
dial_ctl / env_ptr registers; left: the dial_pair->ctl store comes after the initialisers'
loads, and mem_last is built from d, not from m), **INET `log_vprintf` 328 -> 324 words, 1,716
-> 1,720 bytes (retail 1,728)** with the sign flag `neg` declared u8 (the other driver agent's
narrow-flag hint; `left` as u8 is worse). Tried without a change (forms in the pass section):
`netif_by_ipaddr` (8 forms incl. a flag variable as int / u8 and xor / subtraction tests; 2
stays best), `ppp_setup` (all 24 declaration orders of the four dial-load locals: 11 or 13),
`ser_flush` (5 declaration orders, the room before the clamp), `ser_fill` (u8 flags),
`tcp_seq_ok` (a result variable as int / u8 / u16: 25-27), `block_recv` (data_off and total
folded or reused: worse), `lcp_rcv` (code as int, the two bytes in the other order, both int),
`vj_uncompress` (DELTA32 as an inline helper, the field in a block-local), NETCNF `func_06960`
(left / neg / quote as u8: all worse), `print_pkt` (`all` as u8 or as 0/1). Not started:
`tcp_open`, `ipcp_rcv`, `ping_send`, `res_getanswer`. See the pass section.

Fiftieth pass: LIBNETB 39 -> 40, INET 287 -> 288, PPP 160 -> 161 (**843 of 933**, `v101.log` at
the start = `v100.log`'s handed-over counts, final `v102.log`; every module's `.text` identical).
**Three matches, each from where a value lives rather than from the control flow**: **INET
`tcp_ack`** (was 5 words: the RTT error held in `t`, the variable that later holds cwnd's
increment, not in the sample's `m`), **PPP `dll_input`** (was 83: after the 0x7e test the frame
is reached as `ppp->rxp->...` in each statement, not through the local `p`; the listing then
has retail's registers and its register copies of the frame pointer), **LIBNETB `block_send`**
(was 75: the slot's data pointer set once before the kind tests, which gives retail's
`move a0,a1` of kind at the start, and TRY for ping_send's and the first dma_to_ee's failures).
Closer: INET `netif_by_ipaddr` 13 -> 2 words (the walk as a do-while under an `if`, with a
redundant null test inside that retail has; left: retail tests a copy of addr). **CORRECTION:
the forty-ninth pass's report, its pass section and `ppp_setup`'s note said the `rec->dial_mem`
form (723 words) failed to compile "through a `void *` sum"; rebuilt this pass, it compiles
(cc1 exit 0): its listing reloads rec->dial_mem after the stores through env_ptr and keeps rec
in $fp, and nearly every register changes.** Tried without a count change (forms in the pass
section): PPP `ser_fill` (the block order is now retail's with the timer start behind a label,
166 -> 168 words; the missing copy of the room is not reproduced), `ser_flush`, `ipcp_rcv`,
INET `tcp_open`, `tcp_seq_ok`, INETCTL `ppp_setup`, LIBNETB `block_recv`. Not started:
`sceInetCtlSetDialingData`, `ping_send`, NETCNF `func_06960`, `log_vprintf`, `res_getanswer`,
`vj_uncompress`, `print_pkt`. See the pass section.

Forty-ninth pass: NETCNF 116 -> 117, INET 284 -> 287 (**840 of 933**, `v99.log` at the start =
`v98.log`'s handed-over counts, final `v100.log`; every module's `.text` identical). **The
forty-eighth pass's shared-exit cause found four more matches and three closer functions**:
**INET `sceInetCreate`** (was 78 words: the -504 exit sets ret inside its test and the two -512
failures go to one `bad: ret = -512;` placed after the success path's `goto out`), **INET
`inet_unload`** (2: the netdev release's failure to its own `busy1: busy = 1;` after the
`return 1`, falling into the shared refusal), **INET `tcp_route_get`** (3: a last `out: return
r;` label after the link step), **NETCNF `read_file`** (116 bytes against 108: success returns at
once, the failure counts the error before its own return). Closer: INETCTL `ppp_setup` 39 -> 11
words (the answer-mode path as `goto out` to the one `return r`; left: env_ptr / work memory
registers), LIBNETB `block_send` 113 -> 75 (each argument check with its own `return 2`), NETCNF
`func_06960` 1,448 -> 1,440 bytes, retail's size, 347 -> 331 words (PUTC's full exit as `goto
full` to one `full: return -2;` after `return 0`). No change: `load_conf`, `add_ns`,
`libnetb_ex_dispatch`, `sceInetRegisterNetDevice`, `inet_loop`, `ping_send` (3, item 2). Not
started: `log_vprintf`, `res_getanswer`, `vj_uncompress`, `print_pkt`. See the pass section.

Forty-eighth pass: NETCNF 115 -> 116, INET 283 -> 284, PPP 158 -> 160, PPPOE 38 -> 39 (**836 of
933**, `v97.log` at the start = `v96.log`'s handed-over counts, final `v98.log`; every module's
`.text` identical). **Two shared causes, both about the function's exits**: (1) **success paths
that leave through one shared exit** (a `break` to the switch's one `return r`, or a `goto` to
the function's last `return`) instead of a `return` in each case: the copies change gcc's
register allocation or keep blocks apart that retail shares. Matched with it: **PPPOE
`pppoe_control`** (was 173 words), **NETCNF `netcnf_load`** (30: the two -15 / -14 exits as
`goto out`), **INET `dhcp_control`** (17: a `goto ok` to one `return 0` placed after the final
`return -512`), **PPP `cfg_set`** (62); (2) the thirty-eighth pass's **record parameter as a
`void *` converted in a typed local** applied to control functions reached through INET's
interface control: `pppoe_control` (with (1)), **PPP `cfg_get`** (was 4) and `cfg_set` (with
(1)). **LIBNETB `ping_send` 74 -> 3 words: the ICMP id's double store explained**: with the
swaps on `g_ps_icmp`'s fields in place, cc1's flow dump shows the first id store deleted as a
dead store; written through an inline helper taking the header's pointer (`icmp_hton`) both
stores stay, as in retail (left: the argument set-up order after `ip_cksum`). Tried without a
count change (forms in the pass section): `vj_uncompress` (17 forms, 87 best), `res_getanswer`
(the TTL / rdata copies, worse), `print_pkt`'s two do-while macros in braces (worse or equal),
DEV9 `smap_init`'s EMAC3 read (a union local 260 -> 137 words but the value leaves its stack
slot: not retail's shape), `pppoeds_rcv` (72 declaration orders, three `void *` forms: no
change), `read_plain`, `timer_stop`, `netif_control`, `ser_flush` / `ser_fill` / `dll_input`.
Not started: `log_vprintf`, `func_06960`. See the pass section.

Forty-seventh pass: LIBNETB 38 -> 39, PPP 156 -> 158 (**831 of 933**, `v94.log` at the start =
`v93.log`'s handed-over counts; after the server restart `v95.log`, final `v96.log` = `v95.log`;
every module's `.text` identical). **New shared cause: a statement macro written as
`do { ... } while (0)` gives other code than the same macro in plain braces** (block layout:
gcc moves the then-branch of an if inside the "loop" out of line after an earlier jump; and
register allocation). Plain braces matched or brought closer every function that uses such a
macro: **PPP `dll_tx` matched** (PUT_ESC; was 52 words), **PPP `vj_compress` matched** (rewritten,
ENCODE; was 430 words), **LIBNETB `ping_recv` matched** (rewritten, SWAP32_AT; was 199 words),
`vj_uncompress` 332 -> 87 words (DELTA16 / DELTA32), `print_pkt` 766 -> 714 listing rows
(VJ_FIELD), NETCNF `func_06960` 1,468 -> 1,448 bytes (PUTC; retail 1,440), INET `log_vprintf`
385 -> 328 words (LOG_PUTC; the s8 contest of the forty-sixth pass is resolved by it), INET
`res_getanswer` 403 -> 301 words (GA_ERR); LIBNETB's TRY stays a do-while (braces: `block_recv`
42 -> 167). **Second shared cause: a byte swap as an inline function, not a macro, where retail
keeps a mask gcc would fold away** (a (u16) cast or a u16 field store lets gcc narrow the
macro's `& 0xff00` to -256 in a register or drop it; the function boundary keeps retail's andi;
the 16-bit swap with both halves masked gives retail's andi 0xff of a sum). Other structural
faults fixed (per function in the pass section): `vj_compress`'s two delta variables reused
through the function, the window delta without the zero test, the list unlink through a local,
the nested address test, case 0's fall-through; `ping_recv`'s packet as a byte buffer copied with
memcpy and its success path leaving the loop with `break`; `ping_send` 166 -> 74 words (the
same forms; left: the ICMP id's double store). Not started: DEV9 `smap_init`, PPPOE's misses,
the other PPP / INET near misses. See the pass section.

Forty-sixth pass: no count changed (**828 of 933**, `v92.log` at the start = `v91.log`'s
handed-over counts, final `v93.log` = `v91.log`; every module's `.text` identical). **INET's
formatter `log_vprintf` 0x9738 written from retail's bytes** (`inet_log.c`; NOT MATCHED, 1,712
bytes against 1,728; INET's "not written" 6 -> 5, the total 9 -> 8): the logic and the block
order are retail's; what is left is register allocation, chiefly **two hoisted constants competing
for s8** (retail gives it the va_arg mask -4 and rebuilds the line buffer's end at each byte
written; gcc here gives it the end). Shapes the bytes decided: the width digit through a
variable of its own (retail's test before the loop; other spellings let gcc share the loop's
test), `%S`'s loop as `while ((c = *p++) != 0)`, the byte-output macro with a local of its own.
**Object-file boundaries** (work order item 2): every module's function list was scanned for
alignment filler and each candidate part's data references and literals; boundaries with
filler and separate string pools exist in DEV9 (0x0e50, 0x1a70), NETCNFIF (0x0e60, 0x1280,
0x23e0), EZNETCNF (0x0220, 0x08a0) and EZNETCTL (0x0220), but **no literal is duplicated across
any of them, so a split changes no byte; none was split** (evidence in the pass section);
INET's other parts keep their named objects (every function that uses one is matched). DEV9
`smap_init` (installed, not matched): its two waits as `while (1)` loops with the exit at the
top and the descriptor loops' step at the end of the body (80 -> 53 differing listing rows; the
unlinked count stays 260 words, offsets after one 4-byte difference). LIBNETB `ping_recv` /
`ping_send`: **the packet as a byte buffer copied with memcpy gives retail's lwl / lwr / swl /
swr block moves** (gcc takes the smaller of the two pointers' alignments), but registers got
worse (191 / 194 listing rows against 181 / 200; not installed). Not started: PPP `print_pkt`,
`vj_compress` / `vj_uncompress`, NETCNF `func_06960`, the PPP and INET near misses. See the pass
section.

Forty-fifth pass: INET 278 -> 283 (**828 of 933**, `v90.log` at the start = `v89.log`'s
handed-over counts, final `v91.log`; every module's `.text` identical). **INET split along two
retail object-file boundaries that its bytes show** (the orchestrator's decision, evidence in the
pass section): the debug printers 0x01530-0x0377c are now `iop_drivers/INET/inet_debug.c` and the
log ring with its formatter and `%<TAG>` printers 0x090f0-0x09e28 `iop_drivers/INET/inet_log.c`
(`@unit` files of `inet.c`), with the shared types and byte-order helpers in the new
`iop_drivers/INET/inet.h`; each unit has its own filler-aligned start, its own `.rodata` and
small-data pools used by no other code, and its own copies of literals the rest of INET also has
(gcc shares identical literals inside one file, which is why the single file needed named objects).
The split itself was linked-checked at 278 (strings 267 -> 276 checked). **Matched after the
split**: `inet_print_dns` 0x32fc (was 150 words), `inet_print_dtype` 0x2e90 and
`inet_print_dclass` 0x3184 (3 each), `log_print_char` 0x9358 (18), and `%<DUMP>` 0x90f0, written
(`log_print_dump`, INET's "not written" 7 -> 6). Causes: the DNS printers read their 16-bit fields
through an inline `dbg_get16` (the expression in place gives other code; the dtype / dclass switch
is on the assignment `*out = dbg_get16(p)`); the DNS record's class tested once around the type
tests (two tests of the class: 97 words); the DNS message as a `u8 *` parameter with the header as
a typed local (register order); `log_print_char`'s last two prints in retail's test order (`>=
0x7f` first, "%c" last); `%<DUMP>`'s walk a local copy declared after the count (the
thirty-seventh pass's cause). Near misses improved (installed, not matched): LIBNETB `block_recv`
90 -> 42 (the slot's size read back into ret, the rest's sum as two statements). Tried without a
count change (not installed): LIBNETB `ping_recv` (memcpy copies 199, an inline u32 swap16 193),
NETCNF `func_06960`'s width digit (three statements give retail's sum order, still 347; a char
local 311 words but 1,476 bytes). Not started: `log_vprintf` 0x9738 (1,728 bytes; budget), PPP
`print_pkt`. See the pass section.

Forty-fourth pass: INET 264 -> 278 (**823 of 933**, `v88.log` at the start = `v87.log`'s
handed-over counts, final `v89.log`; every module's `.text` identical). **INET's debug printers'
object file written in full** (0x1a94-0x377c, thirteen functions): matched the ICMP, IGMP, TCP,
UDP, IP, ARP and frame printers, the error-name printer, the DNS name printer and the hex
printer (ten); written, NOT MATCHED: the DNS type and class printers (3 words each) and the DNS
message printer (150 words). **Four functions of the log ring's object file matched**
(`log_print_time` 0x9170, `log_print_iadr` 0x92c8, `log_print_eadr` 0x930c, `log_tag_find`
0x94a0; `log_print_char` 0x9358 written, NOT MATCHED, 18 words); not written: `%<DUMP>` 0x90f0
and `log_vprintf` 0x9738. **New shared cause: gcc does not hoist the address of a named object
defined in the same file out of a loop (it knows the object is small data, one instruction),
but does hoist a string literal's** (tested with cc1 on a five-function file; an `extern`
declaration without a definition is hoisted too). The named-object workaround for literals that
later parts of `inet.c` share therefore costs the matches where retail hoisted such a literal
(the DNS message printer's " ", `%<DUMP>`'s "%02x%s"); the fix is a source of their own for those
object files (see Next step). Other causes: **the second argument as a `void *` converted in a
typed local** (the thirty-eighth pass's cause: ICMP, IGMP, TCP, ARP printers, each exact with
it); **the IP printer's header pointer and payload pointer are one variable** (retail keeps both
in one register); `switch ((u16)type)` with a `u16 type` local (the frame printer); the hour and
minute prints as two ifs (`log_print_time`) and the count declared first. **CORRECTED: INET's
0x2428 takes the IP header, the packet, the buffer length and the frame's total length (read as
flags, packet, two unused before) and 0x32fc prints a DNS message (read as a hex dump,
`inet_hexdump`; renamed `inet_print_dns`).** Tried without a match (not installed): NETCNF's
formatter `func_06960` with the PUTC test inverted (348 words, 1,520 bytes; worse), INET
`netif_by_ipaddr` with the list-walk guard (13, unchanged), LIBNETB `ping_send` with the ICMP
header's memset before the IP header's swaps (166 -> 158, not kept: retail calls it after the
swaps). See the pass section.

Forty-third pass: INET 256 -> 264, PPP 146 -> 156 (**809 of 933**, `v86.log` at the start =
`v85.log`'s handed-over counts, final `v87.log`; every module's `.text` identical). **PPP's debug
printers written in full** (`ppp_debug.c`): ten matched as first written (the protocol, code,
state, event and action printers, the address and port printers, the automaton trace, the
result printer, the event-mask printer); `print_pkt` written, NOT MATCHED (6,216 bytes against
6,264: registers and the VJ fields' one-byte path, which gcc moves out of line in every form
tried). **CORRECTED: PPP's list had two entries that each held more than one function**:
0x0f8b8 (292 bytes) is the address printer 0x0f8b8 (68) and the port printer 0x0f8fc (224);
`print_pkt` (6,696) is `print_pkt` 0x0f9dc (6,264), the trace printer 0x11254 (192) and the
result printer 0x11314 (240). PPP's denominator 171 -> 174, the total 930 -> 933. **INET's debug
printers started** (0x01530-0x019f8, before the dhcp.c part of `inet.c`): eight matched (address,
MAC and port printers, the dump, an empty function, the character / string / protocol
printers). The dump is PPP's hex_dump with each line indented by two spaces; its object file's
own "%s: ", " " and "\n" are named small-data objects (later parts of `inet.c` use the same
literals). **CORRECTED: `inet_dump`'s first parameter is a title string (as PPP's), read as flags
before; every caller passes 0.** Work order items 2 and 3 (NETCNF's formatter, LIBNETB, PPPOE,
the list-walk guard): not started this pass. See the pass section.

Forty-second pass: NETCNF 114 -> 115, PPP 143 -> 146 (**791 of 930**, `v84.log` at the start =
`v83.log`'s handed-over counts, final `v85.log`; every module's `.text` identical). **NETCNF's
keyword writer 0x6f2c written from retail's bytes and matched** (1,836 bytes; NETCNF's "not
written" 2 -> 1, only the export stub is left): its table walk is a goto loop with the end test
at the top, and each want / allow flag test is one `?:` condition (two nested ifs let gcc share
one flag test). **PPP's debug-printer object file started** (`ppp_debug.c`, a new `@unit`): the
hex dump 0x0ee20, the character printer 0x0ef70 and the string printer 0x0f0d4 written and
matched (the dump walks a copy of its data pointer: with the parameter itself gcc saves len's
copy first). Tried without a match (not installed): NETCNF's formatter `func_06960` (335 words
at best, with the default case's byte through c; from 347), LIBNETB `libnetb_ex_dispatch` (150
at best, from 152, only with gotos into case 100's error blocks), PPPOE `pppoe_control` (three
forms: 173, 173, 184). See the pass section.

Forty-first pass: NETCNFIF 24 -> 25, PPPOE 37 -> 38 (**787 of 930**, `v82.log` at the start =
`v81.log`'s handed-over counts, final `v83.log`; every module's `.text` identical). Matched:
PPPOE `modem_recv` (was 12 words) with the other driver agent's hint, **the zero result set
after the packet test** (in an else branch) instead of before it; NETCNFIF `bind_ee` (was 1
word): **CORRECTED: its wait between bind attempts counts down from 0x10000, not 0xffff**
(retail loads 0xffff, gcc's i - 1 of the post-decrement test). Near misses improved (installed,
not matched): NETCNFIF `ee_callback_open` 46 -> 41 and `ee_callback_read` 30 -> 24 (the RPC
size sum with the path length first; the twenty-eighth pass's reassociation cause). The
fortieth pass's cause (a side effect split into its own statement) and the hints were tried
without gain on PPPOE `start`, `pppoeds_rcv`, `pppoe_control`, INETCTL's three, LIBNETB
`slot_init`, `async_send_block_thread`, `block_send`, INET `res_strcasecmp`, `tcp_recv`,
`tcp_usend`, PPP `ser_flush` (see the pass section). The session was cut off once by a server
restart; the state was checked and found clean before going on.

Fortieth pass: INET 255 -> 256, PPPOE 36 -> 37 (**785 of 930**, `v80.log` at the start = `v79.log`'s
handed-over counts, final `v81.log`; every module's `.text` identical). Matched: INET
`dhcp_retransmit` (was 17 words) and PPPOE `retry_cb` (was 52). **New shared cause: a timer's
delay computed into a local in its own statement, with the retry count's increment as the next
statement** (written as one argument expression with `r->count++`, gcc read the count through
the record instead of the retry pointer and swapped the two pointers' registers; both
functions). Near misses improved (installed, not matched): INET `tcp_usend` 38 -> 34 (the
single buffer's size through a block-local `need = k + 20`, which keeps gcc from moving the 20
outward), `tcp_recv` 20 -> 19 (`n = took = 0` as one statement). Tried without gain:
`sceInetControl` (two forms), the `tcp_usend` hiwat reload (five loop / helper forms), NETCNF
`check_free` with the path as a `void *` argument converted in a typed local (14 -> 12, three
forms, not kept: Sony's prototype is a `char *`), LIBNETB `slot_init` with the same cause (16-17,
three forms), DEV9 `smap_init`'s descriptor loops with the pointer step moved (264 each, worse).
See the pass section.

Thirty-ninth pass: no count changed (**783 of 930**, `v78.log` at the start = `v77.log`, final
`v79.log`; every module's `.text` identical). NETCNF's formatter 0x6960 (its own printf, 1,440
bytes) **written from retail's bytes** (not matched: 1,468 bytes; NETCNF's "not written" 3 -> 2).
**Two new shared causes**: **a statement written at the end of each branch instead of once after
the if / else** (gcc cross-jumps the copies, which keeps retail's loads in each branch: INET
`tcp_usend` 160 -> 38 words, with its urgent path's skip count as the same variable as len);
and, from the formatter, **a loop written with gotos where retail loads its constants inside
it** (a for / while loop has them hoisted and saved across calls; the thirty-fourth pass's
`ring_alloc` cause in a larger function). Near misses improved (installed, not matched): INET
`dhcp_retransmit` 23 -> 17 (the delay's -1000 written where retail adds it). Tried without
gain: `tcp_recv` (24 declaration orders, best 17 with a prologue order further from retail,
not kept), PPPOE `retry_cb` (the dhcp form 57, worse), PPP `vj_uncompress` (six forms),
NETCNFIF `ee_callback_open` (six forms), DEV9 `smap_init` (two loop forms). See the pass
section.

Thirty-eighth pass: INET 248 -> 255, NETCNF 113 -> 114, NETCNFIF 23 -> 24 (**783 of 930**,
`v76.log` at the start = `v75.log`, final `v77.log`; every module's `.text` identical). Matched:
INET `udp_control`, `raw_control`, `tcp_control`, `info_all`, `raw_recv`, `udp_recvfrom`,
`udp_sendto` (was 241 words); NETCNF `clean_dir` (was 40 bytes short); NETCNFIF `attach_pair`
(was 62 words). **Three new shared causes**: **a socket call's socket comes in as a `void *`
(the type of the ops table's slot) and is converted in a typed local** (the local's copy is
made after the other parameters', which is the prologue order retail has; the seven INET
functions and, partly, `tcp_recv` 31 -> 20, `tcp_usend` 228 -> 160, and a timer call-back
argument copied the same way in `dhcp_retransmit` 66 -> 23); **each failed step returning on
its own instead of a goto to the shared fail block** (`clean_dir`: all six removes; the
thirty-sixth pass's cause, which had not helped elsewhere); **an early exit written as a goto
to the function's last `return 0`** (`attach_pair`: both paths share one `move v0,zero`).
Smaller ones: a value computed before a test it does not depend on (`udp_sendto`'s n), the
order of three header-field updates, a block-local pointer to a sub-structure (`udp_sendto`'s
multicast options), a sum added before its error test (`info_all`). Near misses improved
(installed, not matched): INET `sceInetControl` 15 -> 7, NETCNF `unquote` (now retail's size,
169 words). The work order's `-Wimplicit-function-declaration` check found no undeclared call
in any network source except INETLOG's three file calls (all in matched functions). See the
pass section.

Thirty-seventh pass: no count changed (**774 of 930**, `v74.log` at the start and the final
`v75.log`; every module's `.text` identical). **New shared cause: a pointer parameter walked or
stepped through a local copy of its own (`p = ptr` in the declaration), made after the earlier
code has read the parameter**: the copy's move comes after the other parameters' in the
prologue, as in retail (INET `udp_control` 7 -> 5, `raw_control` 6 -> 4, `tcp_control` 7 -> 4,
`info_all` 15 -> 11 words; installed, not matched; the three control calls still copy the socket
pointer one place early). The thirty-sixth pass's early error path with its own return was tried
on every near miss with a goto to a shared label that the next step named (NETCNF `add_entry`,
PPPOE `pppoeds_rcv`, PPP `dll_tx` / `dll_input` / `cfg_get`, INETCTL `sceInetCtlSetDialingData`):
no gain anywhere. **CORRECTED: fact 51 listed `udp_control` as matched; it is not** (see the pass
section).

Thirty-sixth pass: INET 247 -> 248 (**774 of 930**, `v72.log` and the final `v73.log`; every
module's `.text` identical). Matched: INET `arp_snd`, **moved into the arp.c part of `inet.c`**
(CORRECTED: like `ether_rcv`, it belongs to retail's arp.c object file; it stood among the ip.c
code); a check of every INET function that passes a file name to an error message against the
part of `inet.c` it stands in found no other misplaced function. **New shared cause: an early
error path written with its own free and return instead of a goto to the shared drop label**
(`arp_snd`'s "no ops" case: with the goto gcc exchanged p's and bc's registers; gcc merges the
two frees, so the bytes cannot show which error paths had their own). Near misses improved
(installed, not matched): INET `timer_stop` 25 -> 23 words (t declared before m), PPP
`vj_uncompress` 338 -> 332 (the checksum stored through s->tcp, th set after it). The cause was
tried on every other near miss with a goto to a shared tail that was cheap to test (INET
`ip_loopback`, `tcp_rcv`; SMAP `smap_attach`; NETCNF `check_file`; PPP `ser_flush`): no gain.
The pass was interrupted by a server stop on 22 December and resumed on 27 December (the
installed files were checked against the linked-checked ones first). See the pass section.

Thirty-fifth pass: INET 246 -> 247 (**773 of 930**, `v70.log`; every module's `.text` identical).
Matched: INET `ether_rcv`, with the orchestrator's allowed empty third case (`case 0x8035:
break;`, RARP) and moved into the arp.c part of `inet.c`: **CORRECTED: `ether_rcv` belongs to
arp.c's object file** (its message passes retail's arp.c copies of the file name and format;
the source had it among the ip.c code passing "ip.c", which the linked check showed once the
function was exact). NETCNFIF `add_ns` with the allowed check idiom: 4 words, not a match, so
not installed. Near misses improved (installed, not matched): DEV9 `pcic_set_intr` 34 -> 3 words
(bit 0 in a variable of its own, the result chosen by a ternary), NETCNFIF `ifc_init` 13 -> 7
(allow.auth's store after mtu's), PPP `vj_uncompress` now retail's size (1,864 bytes, 338 words;
the checksum swap through a short local). See the pass section.

Thirty-fourth pass: INET 241 -> 246, LIBNETB 37 -> 38 (**772 of 930**, `v68.log`; every module's
`.text` identical). Matched: INET `res_mkquery`, `icmp_snd`, `inet_alloc`, `sb_copy`, `sb_drop`;
LIBNETB `ring_alloc` (was 136 words). PPP's `vj_uncompress` written from retail's bytes (not
matched: 1,868 bytes against 1,864). INET `ether_rcv` 37 -> 13 words (not matched). **Three new
shared causes** (see the pass section): **one variable per value, with a block-local variable for
a step's value** (`res_mkquery`'s label length, `inet_alloc`'s usable size); **the source order of
independent stores sets register priority** (`icmp_snd`: type and code before id and seq);
**a clamp done on the value in place, then copied** (`m = x; if (left < m) m = left; n = m;`:
`sb_copy`, `sb_drop`); and a counter's increment placed before a pointer field's read makes gcc
read the field again (`ether_rcv`). An earlier cause applied: a retry loop written as a backward
goto has no loop for gcc to hoist constants out of (`ring_alloc`). **CORRECTED: the totals row
said 113 written / 51 not written; the rows summed to 114 / 50** (now 109 / 49). Two forms that
match better but contain a statement that does nothing are left to the orchestrator (pass
section, "Decisions").

Thirty-third pass: INET 235 -> 241, PPPOE 35 -> 36 (**766 of 930**, `v66.log`; every module's
`.text` identical). Matched: INET `arp_rcv`, `arp_update`, `arp_snd_request` (was 167 words),
`inet_free`, `log_write`, `log_read`; PPPOE `session_down`. INET `res_mkquery` 8 -> 3 words (not
matched). **Four new shared causes** (see the pass section): **a halfword tested through an int
copy** (slti, not sltiu: `arp_rcv`); **the first element of a copy written or read through `*`
(or a const pointer) so that gcc's struct / scalar alias rule lets retail's one load move above a
store, or keeps it below** (`arp_update`, `session_down`, `arp_snd_request`); **a ring address as
(char *)base + offset + field offset** (the field's constant added last: `log_write`,
`log_read`); **an address compared without the variable that held the previous one**
(`inet_free`). `lkl.sh` now takes each module's flags from `verify_net.sh`'s table.

Thirty-second pass: EZNETCNF 21 -> 22 (complete), NETCNF 112 -> 113, INET 233 -> 235 (**759 of
930**, `v64.log`; every module's `.text` identical). Matched: EZNETCNF `ifc_kind`, NETCNF
`path_join`, INET `res_get16` and `tcp_hdr_init`. LIBNETB `ip_cksum` 11 -> 2 words (not matched).
**Three new shared causes** (see the pass section): **zeros set by assignment statements, in
retail's order, instead of initialisers** (`ifc_kind`), **a constant term written where retail
adds it in a sum of calls** (`path_join`: strlen(dir) + 1 + strlen(name); the twenty-eighth
pass's reassociation cause in another form), and **the order of two independent field updates
in a block** (`tcp_hdr_init`: the add before the or). `res_get16` is the thirty-first pass's
value built in two statements.

Thirty-first pass: DEV9 45 -> 46, SMAP 25 -> 26, NETCNFIF 21 -> 23, EZNETCNF 20 -> 21 (**755 of
930**, `v62.log`; every module's `.text` identical). Matched: DEV9 `read_cis`, SMAP `smap_init`
(the MAC address set-up, fact 11 now matched), NETCNFIF `print_env` and `cmd_to_data`, and
EZNETCNF's `get_cmd` (the same code as `cmd_to_data`). PPP's `vj_compress` written from retail's
bytes (not matched, 430 words: register allocation). **Three new shared causes** (see the pass
section): **a byte group read through a block-local non-volatile pointer** where the walk
pointer is volatile (`read_cis`), **a value split over two statements through a block-local
copy** (`smap_init`'s ADDR_LO), **a printed counter as "i + 1" with "i++" after the call**
(`print_env`); and **two goto-target blocks after a `break`** gave retail's branch polarity
(`cmd_to_data`, `get_cmd`).

Thirtieth pass: DEV9 38 -> 45, SMAP 22 -> 25, NETCNFIF 19 -> 21 (**750 of 930**, `v60.log`;
every module's `.text` identical). SMAP: `smap_set_multicast`, `smap_control` and `smap_phy_init`
matched (the link negotiation; facts 13-15 now matched). DEV9: `speed_init`, `_start`,
`read_eeprom` (the MAC address source, fact 4), `speed_device_init`, `pcmcia_init`,
`pcic_ssbus_mode`, `pcic_card_detect` matched; `read_cis` 66 -> 1 word. NETCNFIF: its last
three unwritten functions written (`print_env` 0x0ec4, 3 words; `ifc_from_data`,
`root_from_data` matched). **New shared cause: a loop that clears an array counting up is
reversed by gcc (it counts down and steps the byte offset); written counting down it keeps
the shift** (see the pass section). **CORRECTED: DEV9's `read_cis` skips a null tuple (code
0); the reading said it ended the walk.**

Twenty-ninth pass: DEV9 33 -> 38, NETCNFIF 10 -> 19, PPP 142 -> 143 (**738 of 930**, `v58.log`;
every module's `.text` identical). DEV9: `bay_power_off`, `bay_intr`, `expbay_init`,
`pcic_card_type`, `pcic_set_power` matched (`speed_init` 9 -> 2 words). NETCNFIF: fifteen of its
eighteen unwritten functions written from retail's bytes (the sceNetcnfifData <-> NETCNF
environment converters and the EE file call-backs), nine matched, and the module split into two
object files (`netcnfif_write.c`, shared `netcnfif.h`; retail has two copies of one message
string, so the write side is a separate object file). PPP: the VJ file `vj.c` started (`vj_init`
matched; `vj_compress` / `vj_uncompress` read for fact 70, not written). SMAP: `smap_set_multicast`
56 -> 2 and `smap_control` 156 -> 122 words (not matched). See the pass section.

Twenty-eighth pass: PPP 117 -> 142 and INET 232 -> 233 (**723 of 930**, `v56.log`). Five more PPP
object files written from retail's bytes: the Internet checksum `cksum.c` 0x0bd40-0x0bfb0 (3 of 3),
MD4 `md4.c` 0x06990-0x0745c (8 of 8), MD5 `md5.c` 0x07460-0x08684 (8 of 8), SHA-1 `sha1.c`
0x09b80-0x0a1d4 (2 of 3; `sha1_block` 77 words, registers) and DES `des.c` 0x01f00-0x027dc (1 of
2; `des_block` 486 words, registers). Near misses matched: `chap_snd`, `chap_rcv`, `pap_rcv` and
INET's `in_cksum_part` (with PPP's copy). Two new shared causes: **a sum whose terms gcc
reassociates is written in retail's order of additions (the constant split or placed where
retail adds it)** and **a fold's low half as a `(u16)` cast, not `& 0xffff`** (see the pass
section). **CORRECTED: `PPP.functions.txt`: 16 more names (readings; 12 `func_` left).**

Twenty-seventh pass: PPP 99 -> 117 of 171. `dll.c` completed (`dll_snd`, `dll_rcv` matched;
`dll_tx` written, not matched, 52 words, registers), `chat.c` 0x00f40-0x01efc written and matched
(9 of 9), the byte helpers `bytes.c` 0x0b190-0x0bcd4 written (`ppp_bzero`, `ppp_memchr`,
`ppp_strchr`, `fcs16` matched; `ppp_bcopy` 62 words and `ppp_bcmp` 191 words not matched).
**PUT16's parameter is a u16 (was u32): `lcp_snd`, `ipcp_snd`, `pap_snd` matched, `chap_snd` 19 -> 2
words** (a shared cause, see the pass section). No other count changed (`v54.log`).

Twenty-sixth pass: PPP 43 -> 99 of 171 (five more of its object files written as sources: the
module layer `ppp_module.c` 0x0d340-0x0ee1c, the PPPoE glue `pppoe_glue.c` 0x11520-0x11904, the
timer list `ppp_timer.c` 0x0bfc0-0x0c57c, `ser.c` 0x0c580-0x0d33c, and the last three functions
of `dll.c`). Six more written, not matched (`cfg_get` 4 words, `cfg_set` 62, `start` 1 (PPPOE's
cause), `ser_flush` 3, `ser_fill` 166, `dll_input` 83). **CORRECTED: `PPP.functions.txt`: 130
entries renamed from `func_XXXXX` to the sources' names (readings; 38 `func_` left).** No other
count changed (`v52.log`).

Twenty-fifth pass: PPP 17 -> 43 of 171 (three more of its object files written as sources:
`pppmain.c` 0x08fd0-0x09b74 with the two automaton tables defined, `pap.c` 0x08690-0x08fcc and
`chap.c` 0x00000-0x00f3c). Four more written, not matched (`pap_snd` 18 words, `pap_rcv` 1
instruction, `chap_snd` 19 words, `chap_rcv` 6 words). PUT16 / PUT32 became inline functions in
`ppp.h` (a shared cause, see the pass section): `lcp_snd` 242 -> 22 and `ipcp_snd` 177 -> 22
differing words, still not matched. No other count changed (`v50.log`).

Twenty-fourth pass: PPP 0 -> 17 of 171 (its toolchain settled; two of its about seventeen
object files written as sources, `ipcp.c` 0x03bf0-0x04ee0 and `lcp.c` 0x04ee0-0x06988, with the
shared `ppp.h`; `ppp.c` holds the `@unit` lines). Four written, not matched (`lcp_snd`, `lcp_rcv`,
`ipcp_snd`, `ipcp_rcv`; differences in the sources and the pass section). No other count changed.

Twenty-third pass: NETCNF 43 -> 112 of 131 (seven more of retail's ten object files written as
sources: the encoded-file reader / writer, the entry list and memory-card code, the dotted-address
parser and chat-script converters, the special-provider check, the path helper, the file layer, the
memory helpers, and the writer except its two largest functions; sceNetCnfEditEntry in `netcnf.c`).
Sixteen written, not matched (each with its difference in the source; see the pass section).
**CORRECTED: `NETCNF.functions.txt`: 73 more entries renamed from `func_XXXXX` to the sources'
names (readings); three `func_` entries are left (0x6960, 0x6f2c and the stub 0xd08).** (Forty-second
pass: 0x6f2c is written and matched; its list name `func_06F2C` is kept.)

Twenty-second pass: NETCNF 0 -> 43 of 131 (its first object file: module start / stop and 19 of
its 20 exports; its fourth: the configuration-file reader, keyword handler, record initialiser and
merge; see the pass section). Seven more written, not matched (`unquote` 0x41c8, `do_keyword`
0x4fb0, `ifc_line` 0x58d0, `split_line` 0x5c14, `read_file` 0x5e78, `merge_ifc` 0x6350,
`netcnf_load` 0x6740). **CORRECTED: `NETCNF.functions.txt` names: 50 entries renamed from
`func_XXXXX` to the source's names (readings, except the sceNetCnf* exports).**

Twenty-first pass: INET 211 -> 232 of 329 (ICMP unreachable, the multicast group code and
`mopt_control`, module start and the TCP dump, the packet-list helpers, the memory pool's
init / debug stubs, `inet_bzero`, `inet_bcopy`, the random generator, `log_printf`).
Eight more written, not matched (`inet_unload` 2 words, `inet_alloc` 8, `inet_free` 3,
`sb_copy` 5, `sb_drop` 8, `log_write` 4, `log_read` 4; and see the pass section).
**CORRECTED: INET's function list had 0x11f9c (module start) as 2,312 bytes; it is two
functions, start (1,652 bytes) and a TCP debug dump at 0x12610 (660 bytes); the list is split,
INET's denominator 328 -> 329, the total 929 -> 930.**

Twentieth pass: INET 191 -> 211 of 328 (INET's timer thread's alarm, the per-interface
thread `netif_thread`, 13 of the 14 netdev exports with their helpers, `ip_up` / `ip_down`,
`netif_by_addr`, `mopt_free`, `modload_present`). Two more written, not matched (`inet_loop`,
the timer thread itself, 13 words; sceInetRegisterNetDevice, 4 bytes). CORRECTED: the INET row
said 55 written / 82 not written with the assembler routine apart; the routine was counted in
the 82 (191 + 55 + 82 = 328); it is now noted inside the "not written" count.

Nineteenth pass: INET 150 -> 191 of 328 (exports 4 and 5 and the dotted-number helpers;
sysdep.c: INET's lock, the API lock, threads, wait channels, the send queue, local delivery,
`ip_output_if`, `netif_output`; routes, name servers, interface up / down; the timers;
`udp_snd_all`). Four more written, not matched (export 14, `wchan_wait`, `ip_loopback`,
`timer_stop`).

Eighteenth pass: INET 146 -> 150 of 328 (the DHCP sender and reply handler, the resolver's
transport and driver; two more resolver functions written, not matched).

Seventeenth pass: PPPOE written in full (`iop_drivers/PPPOE/pppoe.c` with the `@unit`
`pppoe_timer.c` and the shared `pppoe.h`), 0 -> 35 of 41.

Sixteenth pass: INETCTL written in full (`iop_drivers/INETCTL/inetctl.c`), 0 -> 50 of 53.

Fifteenth pass: EZNETCTL's and EZNETCNF's first list entry (0xc4, 280 bytes) held two
functions, `module_stop` (0xc4) and the RPC thread (0x164); both lists are split there
(denominators 25 -> 26 and 21 -> 22, total 927 -> 929).

Before any source was written, `verify_net.sh` reported 0 matched for all twelve modules with
`.text` identical (pure retail filler), which confirmed the pipeline (including the $gp
support below) on every module.

## The check: `build/iop_drivers/net/`

    wsl -e bash build/iop_drivers/net/verify_net.sh [MODULE ...]

- `verify_net.sh` runs `net_link_module.py` for each module with that module's options (the
  table below). Output: one `linked check MODULE: N of M functions ... matched linked` line
  per module (and `NOT identical after linking` lines if something matches unlinked only).
- `net_try_match.py` / `net_link_module.py` are COPIES of the shared
  `iop_drivers/tools/try_match.py` / `link_module.py` made by `mk_tools.py` (rerun it after
  the shared tools change; every replacement is asserted to occur once). The shared tools are
  untouched. What the copies add:
  - `NET_G` (environment): the `-G` value for `cc1` and `iop-as` (the shared tools force
    `-G0`). The module's `$gp` value is read from its `.iopmod` header.
  - unlinked check: a word the compiler emits with an `R_MIPS_GPREL16` relocation (retail has
    no relocation there) is compared as opcode bits plus `symbol + addend - gp` when the
    symbol's address is known (function list, `@0x` notes), else counted as unchecked.
  - linked check: `_gp` is defined in the link script; small-data strings (`$LC` in `.sdata`)
    are kept and placed like `.rdata` strings (address from `gp + retail offset`); named
    objects defined in `.sdata`/`.sbss` are declared `.extern name,4` (others `,1024`, so the
    assembler does not reach them through `$gp`); small `.comm`/`.lcomm` objects are declared
    with their size at the end of the file (as in the real build, where `iop-as` decides gp
    addressing at the end); `--no-check-sections`; a module with no relocations no longer
    crashes the tool.
  - Check of the check: INETLOG links with `.text` identical and 13 strings identical at the
    addresses retail's code reaches, 4 of them through `$gp`.
  - Ninth pass, two more replacements in `mk_tools.py` (both only matter for a module with
    several source files or with unmatched owners of small-data strings; every other module's
    count was proved unchanged, `v13.log` = `v12.log` except LIBNETB): the small `.comm`
    objects are collected from every `@unit` file, not only from the last one compiled (before,
    libnetb.c's `.sbss` words lost their `$gp` addressing once libnetb_ex.c was added); and a
    `$LC` string in `.sdata` whose owner (first user) is not matched is still declared
    (`.extern XLNK_Sn,4`) where that owner stands, as the real assembler knows it at later uses
    (before, a matched later user assembled it with lui/addiu and the rest of the module moved).
- Twelfth pass: the shared `link_module.py` changed (the other agent's thirty-sixth pass: a
  jump table whose address is loaded once into a register, hoisted out of a loop, is placed at
  retail's address); `net_link_module.py` was regenerated with `mk_tools.py` (both net fixes
  kept, every replacement asserted; `net_try_match.py` came out unchanged) and every count was
  proved unchanged (`v19.log` = `v18.log`, before any source change).
- Fifteenth pass: `mk_tools.py` got one more change (its own net fix, the shared tools are
  unchanged): the ninth pass's declaration of a string whose owner is not matched now covers
  `.rdata` strings too (`.extern XLNK_Sn,1024`), not only `.sdata` ones. Without it a later
  matched user of such a string (EZNETCTL's `rpc_dispatch` reuses `register_handler`'s "%s> " and
  "eznetctl.c") assembled `la` without filling the `jal` delay slot and the module grew by 16
  bytes. Regenerated with `mk_tools.py` (`net_try_match.py` came out identical) and every count
  proved unchanged before any source was installed (`v26.log` = `v25.log`).
- `nt.sh MODULE SOURCE G CFLAGS ASFLAGS [-d NAME] [-D W=n] [-q]`: unlinked check (fast loop).
- `lkl.sh MODULE SOURCE [G]`: linked check of a scratch source into `t/lk_MODULE.txt`.
  **Thirty-third pass fix:** G, the cc1 flags and the assembler flags now come from the module's
  row in `verify_net.sh` (before, it passed `--flags "-O2" --as-flags "-O2"` for every module,
  wrong for NETCNF, DEV9 (assembled with `-g`) and INETLOG (`-O0 -g`)); a given G that differs
  from the table's is refused.
- `cs.sh SOURCE FUNC G CFLAGS [-Ddefines]`: cc1's assembly of one function.
- `mark.py SOURCE` (stdin: an `nt.sh` result): rewrites the `NOT MATCHED` lines above the
  functions that differ.
- `ed.py` (copy of `scratch18/ed.py`): guarded edits. `hx.py MODULE FROM TO`: hex dump of a
  module's loaded image. `iopmod.py` / `iopmod_sdk.py`: name, version, gp and section sizes
  of the game's and the SDK's modules. `slots.py MODULE...`: delay-slot statistics (how the
  `iop-as -g` guess below was made). `cmpelf.py LINKED.elf MODULE`: first differing words.
- Writing big files: a PowerShell command line longer than about 32 KB fails ("filename or
  extension is too long"); large sources were written in the cloud workspace and copied with
  the device commit tool, LF line endings.

## Toolchain per module

All: Sony's IOP GCC 2.8.1 `cc1` (`build/iop_audio/iop281/`), no `-msoft-float`, `iop-as`.

| Module | cc1 | -G | iop-as | Status of the finding |
|---|---|---|---|---|
| INETLOG | `-O0 -g` | 8 (gp 0x8b10) | `-g` | **settled** by matching (5/5) |
| DEV9 | `-O2` | 0 | `-g` | **settled** by matching (46 functions by the thirty-first pass); `cc1 -g` gave the same 31 |
| SMAP | `-O2` (no `-g`) | 8 (gp 0xb1b0) | without `-g` | **settled** by matching (26 functions by the thirty-first pass); `smap_pre_dma_cb` differs with `cc1 -g` and with `iop-as -g` |
| INET | `-O2` | 8 (gp 0x22cb0) | without `-g` | **settled** by matching (16 functions): `igmp_timeout` (0x6cd0) is exact only without `iop-as -g` (13 words differ with it: the assembler fills a `jal` delay slot with the `%lo` half of `la a0`) |
| INETCTL | `-O2` | 8 (gp 0xc560) | without `-g` | **settled** by matching (50 functions, sixteenth pass) |
| LIBNETB | `-O2` (no `-g`) | 8 (gp 0xdc60) | without `-g` | **settled** by matching (39 functions in two files, libnetb.c and its `@unit` libnetb_ex.c): `CreateStartLibnetThread` differs with `iop-as -g` and with `cc1 -g` |
| PPP | `-O2` | 8 (gp 0x1ba40) | without `-g` | **settled** by matching (142 functions in seventeen files by the twenty-eighth pass; `lcp_timer_start` is exact only with its file-name string reached through `$gp`; jal delay slots hold the `%lo` half of `la`, so no `iop-as -g`) |
| PPPOE | `-O2` | 8 (gp 0xb230) | without `-g` | **settled** by matching (35 functions in two files, seventeenth pass; the assembler fills `jal` delay slots with the `%lo` half of `la` and the second half of the `$gp` switch, as in INET) |
| NETCNF | `-O2` | 0 (the exports switch `$gp` to 0x12fd0) | `-g` | **settled** by matching (113 functions in ten files by the thirty-second pass; the first guess was right) |
| NETCNFIF | `-O2` (`-g` changes nothing so far) | 0 | without `-g` | **settled** by matching (23 functions in two files by the thirty-first pass); `usage` differs with `iop-as -g`. Thirteenth pass: retail's assembler output differs from this `iop-as` at two kinds of places only (`rpc_dispatch`, `send_to_ee`): no load-delay `nop` before a `$at` store macro, and the `%lo` half of a macro moved into a `jal` delay slot; not reproduced with any flag tried (see `rpc_dispatch`) |
| EZNETCNF | `-O2` | 0 | without `-g` | **settled** by matching (22 of 22, thirty-second pass) |
| EZNETCTL | `-O2` | 0 | without `-g` | **settled** by matching (24 functions, fifteenth pass); its 2 misses are the NETCNFIF assembler difference (a `$at` store macro's second half in a branch / `j` delay slot) |

- **New finding: `cc1 -g` (debug information) changes the code at `-O0`.** INETLOG matched
  only with it. At `-O0` the parser emits a `nop` between a label and a following
  `while`/`for` unless a line-number note stands between them; with `-g` the note is there and
  the `nop` is not. Retail has no such `nop` after an `if (...) goto` that is followed by a
  loop, but does have one where a label statement follows an `if`'s end label. (Sony's own
  Makefiles for libnet and netcnfif use `-g -O2`.) At `-O2` it changed nothing in DEV9; try
  it on each module anyway.
- How the guesses were made: modules that read data through `$gp` (`lw rX,-0x7fxx($gp)`)
  were built with `-G8` (gp = start of `.sdata` + 0x7ff0 in every case). `iop-as -g` was
  guessed from delay slots: a module whose `jal` delay slots hold `addiu a0,%lo(...)` after a
  `lui a0` before the `jal` (the assembler filled them) was assembled without `-g`; DEV9 and
  NETCNF have none. The guess was right for DEV9 and for INETLOG (`-O0`, slots never filled).
- Only INETLOG has a frame pointer (all 5 functions): it is the `-O0` module.

### The Sony SDK 3.0.3 copies are newer builds

`D:\usr\local\sce\iop\modules` (read-only) has Sony's 3.0.3 builds of dev9 (2.08, 0x208),
smap, inet, inetctl, ppp, pppoe (2.25 each, 0x219; the game's are 2.01, 0x201), netcnf (2.30,
0x21e; game 1.20, 0x114), netcnfif (2.30; game 1.21, 0x115) and libnet (2.30, 0xe10 bytes of
code; the game's LIBNETB is "Libnet" 1.20, 0x114, with 0x3c80 bytes, a much larger module).
**CORRECTED (eighth pass): Sony writes module versions as (major << 8) | minor with the minor in
decimal (libnet.c: `(2 << 8) | 30` = "2.30"), so 0x114 is 1.20, not 1.14.** **CORRECTED (ninth
pass, every number rechecked from the `.iopmod` headers with `iopmod.py` / `iopmod_sdk.py`):
the SDK's smap/inet/inetctl/ppp/pppoe are 2.25 (was "2.19"), its dev9 2.08 (was "2.8"), the
game's dev9 2.05 (was "2.5"), netcnf 1.20 (was "1.14"), netcnfif 1.21 (was "1.15").** None is
the game's version. The
SDK source of netcnfif (`iop/src/module`) has not been used for C. **Its libnet.c is the
ancestor of the game's libnetb.c** (eighth pass): the dispatch, the event ring and the thread
start have the same shape, and its names and its way of writing each case (block-local
copies of the words, `sema_param` fields in the order attr, initCount, maxCount, option) are
what matched; the game's copy is older and differs in places (a mutex semaphore instead of
CpuSuspendIntr, no unload path, 8 KB stack, no SleepThread after the RPC loop).
`iop/lib/inet.ilb` gives the inet export names by number (used for INETLOG's two imports:
38 `sceInetGetLog`, 41 `sceInetAbortLog`); it lists exports 4-41 of inet 1.01 (3.0.3).

## What the game loads (EE source, `src/Libs/SFOLib/Source/libinit.c`)

`Iop_LoadNetModules(arg)`, once: INET.IRX ("mem=100KB"), NETCNF.IRX (`icon=` and `iconsys=`
pointing at `cdrom0:\GAMEDATA\NETWORK\SYS_NET.ICO;1` and `ICON.SYS;1`), NETCNFIF.IRX, then
`sceNetcnfifInit()` and `sceNetcnfifCreateMc2Thread(1)`; INETCTL.IRX with
`-no_decode cdrom0:\GAMEDATA\NETWORK\NET005.CNF;1` when the argument is non-zero, else
`-no_auto -verbose`; **PPP.IRX and PPPOE.IRX (always, no arguments)**; DEV9.IRX (no arguments;
failure stops the load); a search for a module by name (address 0x4bc670 in the EE, not
resolved here); `SFOPreparePowerOff()`; SMAP.IRX (no arguments); LGAUD.IRX, MSIFRPC.IRX,
LIBNETB.IRX. `SFOLibInit_RequestEzNetConfig(1)` loads EZNETCNF.IRX and EZNETCTL.IRX (no
arguments) and binds their RPC clients. **INETLOG.IRX is never loaded** by this code (it
ships on the disc but nothing here references it). So PPP and PPPOE are loaded but are only
used for PPPoE/modem connections; they stay last in the order of work.

## Facts for the port

Tags: **[matched]** byte-identical in the linked check; **[unmatched]** hand-written, not
matched; **[disassembly only]** read from the retail code without matching C; **[EE source]**
from the game's EE code in `src/`.

1. [EE source] The set and order of network modules the game loads, with their arguments,
   is in the section above. DEV9 and SMAP are loaded without arguments, so DEV9's DMA
   semaphore is created with attribute 1 (the "-sa SA_THFIFO" option is not used) [**matched
   since the thirtieth pass**: the option parsing and the default store `sema_attr = 1` in
   `_start`; was unmatched].
2. [matched] DEV9's "dev9x" device devctl: command 0x4401 returns the hardware type (0 =
   PCMCIA CXD9566, 1 = expansion bay CXD9611, as set at load), 0x4402 stops the card
   (`Dev9CardStop`); every other command returns 0. Whether the game's EE code issues these
   (e.g. in `SFOPreparePowerOff`) was not checked.
3. [matched] `Dev9CardStop` (export 6): calls the 16 power-off handlers that drivers
   registered with export 11 (slot 0-15; a slot outside that range is refused with -1), powers
   the card or bay down, then waits 1,000,000 us.
4. [matched] `SpdGetEthernetID` (export 9): -1 when the EEPROM has not been read, -2 when the
   read failed, else copies 4 halfwords (the 6-byte MAC address and one more word) to the
   caller and returns 0. **The MAC address source** (`read_eeprom`, 0x8e8, [**matched since the
   thirtieth pass**; was unmatched]): the adaptor's serial EEPROM, read once at DEV9 start
   (`speed_init`) by bit-banging SPEED's PIO pins (direction 0xb000002c, data 0xb000002e:
   direction 0xe1, a start / command sequence of 2 x (0xa0, 0xe0) and 7 x (0x80, 0xc0) clock
   steps, then 4 words of 16 bits, most significant bit first, data bit 0x10); 1 us delays.
   When the data pin reads 1 at the check after the command, the read fails: the "read"
   state stays 0 (so `SpdGetEthernetID` then says "not read", -1). If SMAP's set-up through
   DEV9 fails nine times, `speed_device_init` marks the EEPROM failed (-1, so -2 for
   `SpdGetEthernetID`). The four words are kept as read (memory order is the wire order of the
   address, fact 11).
5. [matched] `SpdDmaTransfer` (export 5): DMA channels 0 and 1 are always allowed; 2 and 3
   only when both a pre- and a post-DMA call-back are registered (exports 12/13), else -1.
   Serialised by the DMA semaphore. SPEED's DMA control (0xb0000024) gets `(ctrl & 3) | 4` on
   SPEED revisions below 0x11, else `(ctrl & 1) | 6`; the IOP's DEV9 DMA channel (0xbf801510
   address, 0x514 block count, 0x518 `dir | 0x41000200`) is started and polled until done
   (no interrupt). The call-backs get (block count word, direction).
6. [matched] SPEED interrupt dispatch (`dev9_intr_dispatch`, 0x5a8): when the card call-back
   is called with a non-zero flag (card removed/changed) every registered handler is called
   with it first; then, while `stat & mask` (0xb0000028 & 0xb000002a) is non-zero, the
   handler of each set bit (0-15) is called. Handlers are registered with export 4,
   `SpdIntrEnable`/`SpdIntrDisable` (exports 7/8, matched) set or clear mask bits with
   interrupts suspended. [**matched since the fifty-ninth pass**; was unmatched] On the PC-card
   (PCMCIA) path, `pcic_set_intr` (0xfc0) writes the mask to the PCIC's 16-bit register
   0xbf801476 as: bit 0 or bit 4 -> 0x01, bit 1 or bit 5 -> 0x02, bit 2 -> 0x08, bit 3 -> 0x10,
   bit 9 -> 0x20, bit 8 -> 0x40, bit 10 -> 0x80, bit 11 -> 0x04 (the expansion-bay path,
   `bay_set_intr`, writes `mask & 0x3f` to 0xbf801464). Hardware only; nothing on the wire.
7. [matched] INETLOG (not loaded by the game): argument `thpri=` 9..123 (default 123),
   `thstack=` (decimal, "KB" suffix multiplies by 1024; default 0x1000), a file name (default
   "tty0:"); a thread copies `sceInetGetLog` output (1 KB blocks, wait forever) into the file
   until the call fails; -501 is the normal stop (unload calls `sceInetAbortLog`).

8. [matched] SMAP transmit (`smap_tx`, 0x750): packets are taken from the INET device's send
   queue in order; a packet whose length (wp - rp) is 0 or less, or whose data does not start
   on a 4-byte boundary, is dropped with "smap: dropped" (tx_dropped). At most 64 frames are in
   the hardware at once, and a frame waits while the transmit FIFO (4096 bytes, each frame
   taking its length rounded up to 4) has no room. The bytes are copied unchanged: the 128-byte
   blocks by DMA (channel 1), the rest as 32-bit words. The descriptor gets the exact length
   and control 0x8300 (ready + the EMAC3 generates the FCS and pads short frames): the frame on
   the wire is INET's buffer (Ethernet header included) plus padding and FCS from the hardware.
9. [matched] SMAP receive (`smap_rx`, 0x254): a frame whose descriptor status has any of bits
   0x27f set is dropped (per-bit counters; 0x200 overrun, 0x67 length, 8 CRC, 0x10 frame). A
   good frame goes into a packet of its length rounded up to 4, with wp = rp + the
   descriptor's length (the Ethernet header included), and is queued on the device's receive
   queue; event bit 4 (sceInetDevEFP_Recv) is set on the device's event flag once per pass that
   received anything. When INET has no packet memory the frame is dropped (rx_dropped);
   [matched, twentieth pass] "no packet memory" is sceInetAllocPkt's refusal at reserve - 2 KB
   (fact 50).
10. [matched] SMAP thread (`smap_thread`, 0x1270) and timing: start (event 1) enables SPEED
   interrupts 0x68, negotiates the link, sets EMAC3 mode 0 to 0x18000000 (transmit and receive
   on), waits 10 ms, sets the device's StartDone bit (1) and starts a one-second alarm. Stop
   (event 2) disables the interrupts and clears EMAC3 mode 0. Each one-second tick without a
   frame received counts down from 3; at 0 (and every tick after, until a frame comes in)
   the PHY's link bit (BMSR bit 2) is read and, when the link is down, the link is negotiated
   again and every packet waiting to be sent is dropped (`smap_link_check`, matched). `xmit`
   with no link (`link == 0`) drops the whole send queue at once (`smap_xmit`, matched).
   Interrupt causes 2-6 go to `smap_intr` (matched), which masks them and wakes the thread.
11. [**matched since the thirty-first pass**; was unmatched, disassembly checked] SMAP MAC address (`smap_init`, 0x20b4): the 4 halfwords
   from `SpdGetEthernetID` must have word 3 == (word 0 + word 1 + word 2) & 0xffff and not
   words 0-2 all zero, else the module does not load (-6). The address bytes are the EEPROM
   bytes in memory order; they go to EMAC3 ADDR_HI (0x1c) and ADDR_LO (0x20), and the netdev
   record's hw_addr is read back from those registers (`smap_attach`). Other EMAC3 values
   written: mode 1 0x81648000, transmit mode 1 0x380f0000, receive mode 0xc0580000, interrupt
   status/enable 0x1c0, pause timer 0xffff, group hash 0, inter-frame gap 4, transmit
   threshold 0x60000000, receive watermark 0x08004000. All 64 receive descriptors start empty
   (0x8000).
12. [unmatched] SMAP netdev record (`smap_attach`; only the place of one byte store differs from
   retail, 6 words since the fifty-third pass, was 18; logic unchanged):
   module "smap", vendor "SCE", device "Ethernet (Network Adaptor)", bus type 5 (NIC),
   prot_ver 2, impl_ver 0, flags 0x490 (ARP, NIC, multicast), MTU 1500.
13. [**matched since the thirtieth pass**; was unmatched] SMAP control codes (`smap_control`): interface type
   1 (Ethernet), thread priority get/set (9-123, else -403), the netdev.h statistics,
   negotiation mode get/set, negotiation status (0 while there is no link), link status
   (`link`: -1 before the first start, 0 down, 1 up), multicast list; any other code -512.
14. [**matched since the thirtieth pass**; was unmatched] SMAP multicast filter (`smap_set_multicast`): 64-bit hash, bit = top 6 bits of
   the CRC-32 (polynomial 0x04c11db7, start 0xffffffff, data bits taken low bit first, no final
   inversion) of the 6-byte address. A list entry without the multicast bit is skipped without
   advancing to the next entry (retail), so the rest of that list has no effect. A negative
   length with no list accepts all multicast. The 4 hash words go to EMAC3 0x40 (bits 48-63)
   to 0x4c (bits 0-15).
15. [**matched since the thirtieth pass**; was unmatched; details added by the match] SMAP link
   negotiation (`smap_phy_init`): defaults are auto-negotiation on, pin-strap off, advertised
   modes 0x5e0 (10/100 half/full and pause); the game loads SMAP without arguments, so the
   defaults apply; driver thread priority 40, stack 0x2000. PHY reset (BMCR 0x8000, up to 10
   checks 1 ms apart, else -1). Auto mode: the advertised bits the BMSR does not offer are
   dropped from nego_conf, ANAR = (old ANAR & 0x1f) | (nego_conf & 0x5e0), BMCR 0x1200 (restart
   auto-negotiation); then, three seconds per try: when BMSR shows negotiation complete with
   no remote fault ((BMSR & 0x30) == 0x20) the link bit is polled 20 times 200 ms apart;
   otherwise the negotiation is restarted; after three tries, with no link bit, it starts over;
   with the link bit, it forces 100 Mbit/s half duplex (BMCR 0x2000) and waits 1 s, then 10
   Mbit/s half duplex (BMCR 0) and 1 s, and goes back to auto-negotiation when neither gives a
   link (auto mode is switched off once a forced mode gets a link). Fixed mode (auto off, or
   pin-strap with BMCR auto bit clear): BMCR = (100 Mbit/s: nego_conf & 0x180) << 13 | (full:
   nego_conf & 0x140 -> 0x100), the link bit polled every 200 ms until it comes up (link = 0
   after 1 s). On a DP83846A (PHY id 0x2000 / 0x5c2x) in auto mode, FCSCR > 16 or RECR != 0
   after 0.5 s switches to 10 Mbit/s half duplex fixed mode; it then writes PHY register 0x1a =
   0x104 in some cases and, on revision 0, a fixed set of vendor registers. **Result**: with
   auto-negotiation on (BMCR bit 0x1000) common = ANAR & ANLPAR: 100 Mbit/s when common has
   0x180, full duplex when it has 0x140 (the two are taken independently, so a partner with
   only 100 half and 10 full in common gives "100 Mbit/s full duplex"), pause only with full
   duplex and common bit 0x400; otherwise speed and duplex from BMCR bits 13 / 8 and pause from
   nego_conf bit 0x400. nego = 8 (100 full), 4 (100 half), 2 (10 full), 1 (10 half), | 0x40
   with pause. EMAC3 mode 1 = (old & 0x67ffffff) | 0x80000000 (full) | 0x18000000 (pause).
16. [**matched since the fifty-fourth pass**; was unmatched, disassembly checked] DEV9's
   `smap_init` (0x1c5c, run before SMAP is loaded):
   resets the FIFOs and the EMAC3, clears the descriptors, writes the EMAC3 set-up (MAC address
   0, receive mode 0x3f000000), resets the PHY, then puts the PHY in loopback at 100 Mbit/s full
   duplex (BMCR 0x6100) and sends one 1514-byte frame of counting words through it, waiting for
   SPEED interrupt bits 0x34; then resets the EMAC3 again. With the PHY in loopback this frame
   should not reach the cable (not tested on hardware). Its two PHY helpers (0x1a70, 0x1b1c)
   are matched. The transmit descriptor written is four halfwords at 0xb0003000: control
   0x8300 (stored byte-swapped as 0x83), a reserved word, length 0x5ea (stored as 0xea05) and
   the buffer pointer (SMAP's transmit pointer register 0xb0000f04 plus 0x1000, byte-swapped).

17. [unmatched, thirteenth pass, **was disassembly only**: `rpc_dispatch` 0x3c0 written as C, 2
   words differ (assembler output only, see the source); numbering as Sony's 3.0.3
   `common/include/netcnfif.h`] NETCNFIF's RPC server 0x80001101. The buffer is a
   sceNetcnfifArg (w0 data, w1 f_no_decode, w2 type, w3 addr, fname at 0x10, usr_name at
   0x110, new_usr_name at 0x210); the result goes back in w0 (an unknown function number: 0).
   0 get count; 1 get list: count first, then a list of count x 0x208 bytes and an EE copy of
   **w0** x 0x240 bytes (both under CpuSuspendIntr; -2 when either allocation fails), at most
   min(w0, count) entries copied (0x208 bytes each into a 0x240 stride), and the **whole w0 x
   0x240 bytes** DMAed to the EE address w3 (waits for the DMA); 2 load entry: NETCNF's work
   area set up from the work area of 101 (helper 0xe60) and f_no_decode, the entry loaded,
   converted into the 0x1340-byte sceNetcnfifData at 0x3cc0 (0xb70 clears it, 0x16c8
   converts) and DMAed to w3; 3 add (the EE first DMAs a sceNetcnfifData to the address that
   100 returns; 0x2284 converts it into NETCNF's form); 4 edit (load, the work pointer
   rounded up to 4 and made the new base, convert, edit); 5 delete; 6 set latest; 7 delete all
   (fname = device); 8 check capacity; 9 `sceNetCnfConvA2S(fname, buffer at 0x5000, 256)`
   (the converted string stays in the IOP); 10 check special provider; 11 install the EE
   call-backs (type = w2) after binding the EE's server; 15 remove them; 100 w3 = address of
   the IOP's sceNetcnfifData (0x3cc0); 101 allocate the work area of w0 bytes only when none is
   allocated yet (-2 when the IOP has no memory; a second 101 is a no-op returning 0); 102 free
   it; **103 set environment**: the EE's sceNetcnfifData converted into NETCNF's environment at
   0x3450, then, when it has a first pair with an interface: redial_count = (phone numbers set
   among the first three) - 1, and the interface's type is replaced by the device's type
   unless the interface is PPPoE (byte 0x12e == 1) or its type is 2 (PPP); w3 = the
   environment's address (0x3450); a reading, not checked in the EE code: the EE passes it on
   to sceInetCtlSetConfiguration (LIBNETB id 32 takes an environment address in w0). Nothing here reaches the wire directly; what INETCTL does with the
   environment is fact 45k. [EE source] The game's EE library has the sceNetcnfif* wrappers
   (`src/lib/func_0027C618.c` .. `func_0027CFE8.c`, `func_0027C7B8.c` loads an entry by
   searching the list). **[EE source, fourteenth pass] No game code calls them**: searched in
   `src/` and `asm/` by name, by `func_0027Cxxx` name and by address, the only callers of the
   NETCNFIF wrappers are `Iop_LoadNetModules` (`sceNetcnfifInit`, `sceNetcnfifCreateMc2Thread`)
   and `GuiEquipmentModify.c` (`sceNetcnfifDeleteMc2Thread`); the EE's `sceInetCtl*` /
   `sceLibnetSetConfiguration` wrappers in `src/lib/libnet/libnet.c` have no callers either.
   The game's own configuration path is EZNETCTL / EZNETCNF (fact 45m), so this RPC server's
   load / convert / set-environment functions are not used by the game.
   [matched] With call-backs installed (11), NETCNF's file access goes back to the EE: the IOP
   binds the EE's server 0x80001101 (made by the EE's `sceNetcnfifCreateMc2Thread`) and calls
   12 open / 13 read / 14 close (`ee_callback_close`, matched; the reply word, or -1). **[matched]
   since the fifty-sixth pass, tag changed from unmatched**: open (`ee_callback_open`) sends
   words flags, mode, dlen, plen (each string length with its terminator), the device string at
   byte 0x10 and the path right after it (0x10 + dlen), (0x10 + dlen + plen + 63) & ~63 bytes,
   and takes 0x40 bytes back (word 0 the result, word 1 the file size); read
   (`ee_callback_read`) sends fd, dlen, plen, offset, size and the strings from byte 0x14,
   (0x14 + dlen + plen + 63) & ~63 bytes, takes (size + 0x43) & ~63 bytes back and copies size
   bytes from word 1 to the caller (word 0 the result); -1 when the call fails. The
   binding loop spins until the EE server exists (`bind_ee`, **[matched] since the forty-first
   pass, tag changed from unmatched**; between bind attempts it counts down from 0x10000:
   CORRECTED from 0xffff, which was one count short; not wire-relevant).
   NETCNFIF's own start [matched]: thread priority 123, stack 0x2000 by default; options
   `thpri=` (9..123), `thstack=` (decimal, "KB" multiplies by 1024), `-help`; a bad option
   prints the usage and the module does not stay resident (returns 1).

INET (TCP/IP stack; third pass). Wire-relevant first.

18. [matched] Checksums (`cksum_pseudo` 0x6200, `cksum_chain` 0x9ef8): TCP/UDP checksum =
   one's complement sum of the pseudo header (source and destination address, which INET keeps
   in host order and converts to network order for the sum; protocol; then the length of every
   buffer of the packet chain, each byte-swapped separately) plus the data of every buffer.
   The sum is folded to 16 bits; the caller inverts it. The per-buffer summing
   (`in_cksum_part`, 0x60a8) is [**matched since the twenty-eighth pass**; was unmatched, 8
   words]: a buffer at
   an odd address contributes 0 (!), an odd trailing byte is added as the low byte; blocks of 32
   bytes or more go through a hand-written assembler routine (0x6040, 8 halfwords per step).
   Standard Internet checksum otherwise; a port using a normal RFC 1071 checksum gives the same
   wire bytes for halfword-aligned buffers. **PPP carries a byte-identical copy of the three
   functions** (0x0bd40 / 0x0be98 / 0x0bee0, `iop_drivers/PPP/cksum.c`, [matched, twenty-eighth
   pass]) for its VJ header compression (fact 69).
19. [matched] Address classes: `is_multicast` (0x6e70): 224.0.0.0/4, -1 if the interface is
   not multicast capable (flag 0x400). `is_broadcast` (0x6ea8): 0.0.0.0 and 255.255.255.255
   always; on a broadcast-capable interface (flag 4) with an address: its broadcast address,
   its network address (ip & mask), and the all-ones/all-zeros host part of the address's
   class A/B/C network (old-style classful broadcast as well as the subnet one).
20. [matched] ARP cache timing (`arp_timeout` 0xc4, `arp_init` 0xcac, `arp_add` 0x160,
   `arp_lookup` 0x29c; sixth pass: `arp_delete` 0x0, `arp_to_front` 0x238, tag changed from
   unmatched); [matched; thirty-third pass, tag changed from unmatched] `arp_update` 0x344: at most 256 entries
   (the least recently used is dropped; the count is raised even when the allocation then
   fails); entries are kept most recently used first. `arp_lookup` gives no entry for a
   broadcast address (is_broadcast) or without an interface, else the cached entry or a new
   unresolved one. An unresolved entry: first request at once, then one per second until 5
   have been sent, then 20 s more before the entry is deleted; packets for it wait in an
   unbounded queue and are sent (destination MAC filled in) when the reply comes. A resolved
   entry expires 1,200,000 ms (20 min) after it became resolved: the timer is set only on the
   unresolved-to-resolved change, later ARP packets refresh the MAC and move the entry to the
   front but do not extend the 20 minutes. Incoming ARP only updates addresses already in the
   cache (no entry is created by a received request or reply). Sender MACs 00:00:00:00:00:00,
   ff:ff:ff:ff:ff:ff or the interface's own are ignored.
21. [matched, thirty-sixth pass; **tag changed** from unmatched] Ethernet output (`arp_snd`,
   0x1108): the 14-byte header goes in front of the IP packet when it has room (flag 0x400),
   else into a buffer of its own chained in front. Destination by IP: multicast (only when the
   interface is multicast capable) -> 01:00:5e + low 23 bits of the group address; broadcast
   (fact 19) -> ff:ff:ff:ff:ff:ff; else, off the subnet ((dst & mask) != (own & mask)), the
   route lookup (`route_lookup`, 0xe494, matched: first route that is up (flag 1) with
   `dst & mask == dest`; its gateway when flag 4, else dst; 0 when none) replaces dst unless it
   gives 0 or -1, so with no matching route the off-subnet address is ARPed directly; then the
   ARP cache. Resolved: sent at once. Unresolved: the frame is queued; only when the entry has
   sent no request yet (`retries == 0`) is the first request sent and the 1 s timer started.
   No cache entry (no memory) and not broadcast: dropped. Source = the interface MAC; type
   0x0800 (stored pre-swapped as 0x0008). **CORRECTED (nineteenth pass, [matched]
   `netif_output` 0xde10): INET itself zero-pads every Ethernet frame shorter than 60 bytes to
   60** (the earlier "no padding by INET" was wrong; SMAP's hardware padding, fact 8, then has
   nothing left to do), drops a frame longer than 1514 bytes ("dropped" message), and copies a
   chained or unaligned frame into one buffer (2 bytes in, so the IP header is word aligned,
   unless the interface has flag 0x80 or the first buffer flag 0x800). The bytes on the wire are
   the same either way: header, data, zero padding to 60, FCS. Frames-sent counter at 0x1b2a4.
22. [matched] ARP reply (`arp_snd_reply`, 0x57c): sent for every ARP packet with op 1 whose
   target IP equals the interface's (non-zero) address; the request's target MAC is not
   checked. 42-byte frame (60 on the wire) to the requester's MAC: htype 1, ptype 0x0800,
   hlen 6, plen 4, op 2, sha/spa = ours, tha = the requester's MAC, tpa = the requester's IP
   (copied byte for byte). [matched; thirty-third pass, tag changed from unmatched] ARP request
   (`arp_snd_request`, 0x994): Ethernet destination ff:ff:ff:ff:ff:ff, op 1, sha = ours, spa =
   our address (0.0.0.0 while the interface has none), tha = 00:00:00:00:00:00, tpa = the
   address asked for. [unmatched, 28 words since the fifty-third pass (was 43): retail's address
   registers for the two address fields (the fifty-third pass's note that these matched was
   wrong, corrected in the fifty-fourth pass), register choice and load order; same packet]
   Gratuitous ARP (`arp_gratuitous`, 0x8d8, used by DHCP): a made-up request "from"
   ff:ff:ff:ff:ff:ff / 0.0.0.0 for our own address answered by `arp_snd_reply`: an op-2 frame
   to ff:ff:ff:ff:ff:ff with sha/spa = ours, tha = ff:ff:ff:ff:ff:ff, tpa = 0.0.0.0 (as the
   third pass read it; now also written as C).
23. [matched; thirty-fifth pass, tag changed from unmatched] Ethernet input (`ether_rcv`,
   0x1004, in retail's arp.c object file): frames shorter than 14 bytes are counted (0x1b134) and returned to the driver; the
   type is converted to host order in place; 0x0806 -> ARP input, 0x0800 -> IP input (0x7dec);
   anything else is dropped. Frames-received counter at 0x1b2a8. [matched; thirty-third pass,
   tag changed from unmatched] ARP input (`arp_rcv`, 0xcc8): shorter than 28 bytes: counted (0x1b134) and
   dropped; converted to host order in place; anything but hrd 1, pro 0x0800, hln 6, pln 4 is
   dropped; op 0 or > 2 is dropped; then the sender pair goes to `arp_update`; for op 2 the
   target pair (tha/tpa) goes to `arp_update` as well; op 1 is answered (fact 22); an op-2
   packet received while the interface has flag 0x20 (DHCP checking an address) and no address
   goes to DHCP (0x49e0, "arp reply").
24. [matched] Packet buffers (`pkt_alloc` 0x9e30, `pkt_free` 0x9ebc): a buffer is a 0x18-byte
   header (next, prev, two words, rp, wp) followed by the data; packets are chains of buffers.

25. [matched, fifth pass; was disassembly only] IP output (`ip_snd`, 0x709c; arguments:
   interface, source, destination, protocol, TTL, DF, packet, options): version 4, IHL from the header length (20 bytes unless
   the caller passes options: a single buffer whose length is a multiple of 4), **TOS always 0**,
   total length, **ID from one global 16-bit counter** (0x1aff4, initial value 1, incremented
   once per datagram whatever the protocol), flags: DF only when the caller asks, offset 0,
   **TTL as given by the caller**, the protocol, the standard header checksum. MTU = interface
   field 0x84, 1500 when 0 or less. A datagram larger than the MTU is fragmented: each fragment
   carries (MTU - header) & ~7 bytes, MF on all but the last, the same ID, and DF too when the
   caller asked for DF (retail does not refuse; it sets DF on the fragments). Larger-than-MTU
   broadcasts are dropped silently. A packet is refused (counted at if_inet+0x28) when IP is
   down (0x1b23c bit 0 clear) or when it has a non-zero source while the interface has no
   address (so DHCP sends from 0.0.0.0). With no interface and destination 255.255.255.255 the
   datagram goes out on every interface that is up (`ip_snd_all`, 0x6fa0, matched: interfaces
   with all of flags 0x16, a copy each, source = that interface's address, no options).
   Added by the match (all [matched]): the fragment size is (MTU - header length) & ~7 per
   fragment, the last one takes the rest; the fragment header is the first header copied, with
   its own total length, MF on all but the last, offset/8 and DF when asked; an option without
   the copy bit (0x80) is left out of the second and later fragments' header length but the
   IHL byte of the copied header is not changed (retail slip; options are never used by the
   callers read so far). IP counters: `ip_tx_count` (0x1b2ac) +1 per datagram or fragment
   handed down. Retail slips with no wire effect for normal use: when the header was put in
   front of the data in place (flag 0x200) and the datagram needs fragmenting, the fragment
   loop copies from the moved read pointer, so the first fragment's data would start with the
   IP header again and the last 20 data bytes would be lost; a larger-than-MTU broadcast frees
   the data but not a separately allocated header buffer. Whether any caller sends more than
   the MTU with flag 0x200 set was not checked (TCP stays within the MSS).
26. [**matched, nineteenth pass**; was disassembly only; local delivery `ip_loopback` 0xda2c
   unmatched C, 49 words of registers] IP to interface (`ip_output_if`, 0xdbf8): destination
   0.0.0.0 becomes 127.0.0.1; a destination in 127/8 or equal to the interface's address is
   delivered locally and not sent; a broadcast with a non-zero source is delivered locally too
   and also sent. Ethernet interfaces (flag 0x10) send through `arp_snd` (fact 21); others
   (PPP) get a copy queued on the device (`netif_enqueue` 0xd9a8, matched: interrupts off,
   appended to the send queue at netif 0x58, then the driver's send (xmit) call-back at netif 0x68
   (CORRECTED in the twentieth pass from "start call-back")
   with its private pointer). **Added by the match:** local delivery rewrites the copy's
   addresses: to 127/8 or our own address the copy goes up **from the original destination to
   our address** (so a socket sees 127.0.0.1 as the peer of a loop-back connection); a local
   copy of a broadcast goes up from our address to our address. The IP checksum and the TCP /
   UDP checksums are recomputed, ICMP goes up unchanged, **every other protocol (IGMP too) is
   not looped back**, a TCP or UDP datagram shorter than its header is dropped. Retail slip: on a
   non-Ethernet interface, when the copy cannot be made the datagram is not freed.
27. [matched, fifth pass; was disassembly only; two corrections flagged below] IP input
   (`ip_rcv`, 0x7dec): counted at if_inet+0x1c; IP down: dropped.
   The header (plus 8 bytes, kept for ICMP errors) is copied first; checksum must be right
   (bad: counted at 0x1b134, dropped); header length >= 20, buffer >= total length >= header
   length and version 4, else dropped; bytes after the total length (Ethernet padding) are cut
   off. From the wire: a source that is one of our addresses or a broadcast address of an
   interface, or a multicast source, is dropped. Destination: a multicast group the interface
   has joined; else, while the interface has no address, UDP to port 68 (DHCP client) is
   accepted; else only a broadcast address (fact 19) or the interface's own address: **no
   forwarding**. Datagrams with MF or an offset go to reassembly (0x7ae0). Protocol 1 ICMP
   (0x6478), 2 IGMP (0x67c4), 6 TCP (0x15120; dropped when the destination is multicast),
   17 UDP (0x18054). **UDP to a port with no socket gets ICMP type 3 code 3 (port
   unreachable)** from the interface address, TTL 64, quoting the IP header + 8 bytes, except
   when the destination is multicast or broadcast or the source is broadcast (now [matched],
   see the end of this fact). Other protocols
   are dropped without an ICMP protocol-unreachable.
   **CORRECTED:** other protocols are freed WITHOUT being counted; if_inet+0x24 (`ip_in_drop`)
   counts ip_rcv's drops (IP down, no memory for the header copy, bad checksum, bad lengths,
   bad source, multicast group not joined, destination not ours, reassembly errors).
   **Added / made precise by the match:** the header checks run on a copy of the header + 8
   bytes (the copy is what ICMP errors quote, converted back to network order); the checksum
   test is "one's complement sum == 0xffff"; the length test uses the first buffer only;
   bad-checksum and bad-length datagrams also count at 0x1b134. The bad-source test (from the
   wire only) covers every interface with flag 2: a source that `is_broadcast` on it (so
   **source 0.0.0.0 is dropped**, as is 255.255.255.255 and that interface's broadcast
   addresses) or equal to its address; then a multicast source. The DHCP exception needs: the
   receiving interface has no address, protocol 17, at least 8 bytes, destination port 68.
   Accepted datagrams count at 0x1b2b0. Datagrams with offset or MF ((off & 0x3fff) != 0; DF is
   ignored) go to reassembly; an unfragmented datagram drops any pending reassembly with the
   same protocol, id, source and destination. Open raw IP sockets (count at 0x1b0f0) see the
   datagram first (0xb1f0, not read; a non-zero return consumes it). TCP to a multicast
   destination is freed silently. Port unreachable: `icmp_snd` from the interface address to
   the source, TTL 64, type 3 code 3, quoting the header copy, only when the destination is not
   multicast and neither source nor destination is a broadcast address.
   Reassembly (`reasm_find` 0x7a50, `reasm_new` 0x79a0, `reasm_timeout` 0x7a30, and since the
   sixth pass `reasm_free` 0x78f0 [matched]; `ip_reasm` 0x7ae0 [unmatched, logic read from the
   disassembly and written as C]; `pkt_insert` 0xa2e8 [disassembly only]): records keyed by protocol, id, source
   and destination, newest first; fragments kept sorted by offset; an overlapping new fragment
   is trimmed at the front by the previous fragment and at the back by the next one (**data
   already held wins**). The total length is known when the fragment without MF arrives. Every
   fragment that does not complete the datagram restarts a **30 s timer** (30,000 ms); on
   expiry the record and its fragments are dropped (no ICMP time exceeded). Before adding, when
   reassembly memory (0x1aff0) is above half of 0x1b2bc (the pool size, 51,200 bytes for the game; twenty-first pass), or free pool memory (0x1b2b4) is at or
   below a reserve of pool/8 (0x1b2c0), the oldest record is dropped. Complete: one buffer of the
   total length, fragments copied in offset order, delivered without its IP header (the header
   copy of the fragment that completed it is passed up).
28. [matched] UDP output (`udp_snd`, 0x17b90): header sport, dport, length = 8 + data, checksum
   over the pseudo header and the whole datagram, stored inverted as computed: **a sum that
   inverts to 0 is sent as 0x0000** (RFC 768 asks for 0xffff; a receiver then treats it as "no
   checksum"; about 1 datagram in 65536). DF never set; TTL as given by the caller: **64 for
   unicast and broadcast, the socket's multicast TTL (1 unless set) for a multicast
   destination** (seventh pass, fact 43). The header goes in front of the data when there is room (flag
   0x2000), else into its own buffer; in that case retail stores `p->prev = p` (not the header
   buffer; no effect on the wire). Interface missing and destination 255.255.255.255: sent on
   every interface (`udp_snd_all` 0x17a6c, **[matched, nineteenth pass]**: only interfaces with
   flags 2, 4 and 0x10 (running, broadcast, Ethernet), each copy **from that interface's own
   address** (the caller's source is ignored); when a copy cannot be made, that interface's
   if_inet+0x48 counts it and **the later interfaces get nothing**; counted at if_inet+0x40 there
   and again in `udp_snd`). Counted at if_inet+0x40.
29. [matched, eighth pass; was disassembly only; **two details added, one corrected**] UDP input
   (`udp_rcv` 0x18054, `udp_lookup` 0x17950, `udp_recv_one` 0x17e10): counted at if_inet+0x3c;
   dropped (counted at if_inet+0x44, `udp_in_drop`) when INET's free memory (0x1b2b4) is at or
   below its reserve (0x1b2c0), shorter than 8 bytes, with a non-zero checksum that does not
   verify (**checksum 0 is accepted**), a UDP length larger than the IP payload (a shorter one
   trims the payload), or **source port 0 or destination port 0**. Unicast and broadcast:
   `udp_lookup` takes the first socket whose local address, local port, foreign address and
   foreign port each equal the datagram's or are 0; **a socket's foreign address that is a
   broadcast address of the receiving interface also matches**; with none it makes a new
   socket (state 0). An open socket (state 2) gets the datagram; otherwise a just-made socket
   is freed and the datagram goes to `dhcp_udp_input` (0x4b68, matched since the eighteenth pass: it keeps it
   only when a DHCP client runs on that interface, the destination port is 68 and the datagram
   has at least 244 bytes), else it comes back and ip_rcv sends ICMP port unreachable (fact
   27). **CORRECTED/added: a socket that exists but is not open (state 1, created) also gives
   port unreachable.** Multicast: every socket whose bound addresses and ports match (0 = any)
   and which joined the group on this interface (the membership's interface by its address,
   else by route to the group) gets the datagram: the datagram itself when exactly one socket
   matches, a copy each when more; none: dropped. Queueing (`udp_recv_one`): limit `rcv_hiwat`
   (0x800000 = 8 MB at creation, so the 100 KB pool runs out first); a datagram larger than the
   limit is dropped; **retail slip: when a datagram does not fit beside what is queued, every
   queued datagram is freed (rcv_cc is not lowered inside the loop) and rcv_cc set to 0**. Each
   queue entry keeps source and destination address and port.
30. [matched; thirty-fourth pass, tag changed from unmatched] ICMP output (`icmp_snd`, 0x62e0): from the
   interface's address (nothing while it has none), type, code, two 16-bit words (id/seq, or
   the "unused" word of an error), data (a chained data packet is refused), checksum over all,
   DF clear, TTL as given (64 for port unreachable). Sixth pass: its "# ERR #" format is now
   icmp.c's own named copy (`icmp_err_fmt`, 0x19e40); matched in the thirty-fourth pass (the type
   and code bytes stored before the id / seq words in the source; the bytes on the wire are the same).
30a. [matched, sixth pass] ICMP input (`icmp_rcv`, 0x6478): shorter than 8 bytes or a bad
   checksum: dropped. **Only two types are handled: 3 (destination unreachable) goes to
   0x868c (`ip_icmp_unreach`, **matched in the twenty-first pass**: it converts the quoted IP
   header to host order and, when its header length is at least 20 bytes, the data holds it
   and it is version 4, hands a quoted TCP datagram (protocol 6) to TCP's path-MTU code,
   fact 39, which acts on code 4 only; **every other code and every other quoted protocol
   (UDP included) is ignored**) and 8 (echo request).** An echo request whose source is not a
   broadcast address (`is_broadcast` on the receiving interface) is answered with type 0, the
   request's code, id, seq and data, from the interface's address to the source, **with the
   TTL the request arrived with** (the received IP header's TTL field, not 64), DF clear. An
   echo request sent to a broadcast address from a unicast source is answered too (only the
   source is tested). Every other type (echo reply, time exceeded, redirect, ...) is dropped
   silently.
31. [matched] IGMP report timing (`igmp_timeout` 0x6cd0, `igmp_tick` 0x6c2c): a 100 ms timer;
   a group's report delay counts down in 100 ms steps and at 0 the report is sent: type 0x12
   (IGMPv1 report) when an IGMPv1 querier was heard on the interface, else 0x16 (IGMPv2).
31a. [matched, sixth pass] IGMP output and membership (`igmp_snd` 0x6630, `igmp_join` 0x6b10,
   `igmp_leave` 0x6bd0, `igmp_init` 0x6d98, `igmp_slowtimo` 0x6d5c, `igmp_v1_age` 0x6d14): an
   IGMP message is 8 bytes (type, max response time 0, checksum, group), from the interface's
   address (nothing while it has none), **TTL 1, DF clear, with the IP Router Alert option
   (94 04 00 00, so the IP header is 24 bytes)**; reports go to the group, a leave (0x17) to
   224.0.0.2. Joining a group (not 224.0.0.1, which is never reported) sends a report at once
   and again after a random 1-100 ticks (0.1-10 s). Leaving sends a leave only when this host
   sent the last report, the group is not 224.0.0.1 and no IGMPv1 querier is present. An
   IGMPv1 querier mark expires 400 s after the last v1 query (1 s timer).
   **[matched, twenty-first pass] Group records and the device filter** (`ip_memb_join`
   0x8a50, `ip_memb_leave` 0x8b7c, `ip_mcast_filter` 0x88f4, `ip_mcast_ifup` 0x908c): each
   interface keeps one record per group (0x1c bytes, newest first) with a join count; the
   interface is the one the membership names (`netif_by_addr`), else the route's; -514 when
   there is none or it is not multicast capable (flag 0x400). Only the first join sends the
   report (igmp_join) and only the last leave the leave message; each change rewrites the
   device's multicast filter: device control **0x81040000** with 6 bytes per group
   (01:00:5e + the low 23 bits), **64 groups or more: the same code with no list and length
   -1 (receive all multicasts)**. RETAIL SLIP (latent): `ip_memb_leave` frees the group record
   before `igmp_leave` reads its group and "reported" words. INET's allocator keeps its
   header in front of the block (fact 52) and nothing between the two calls allocates, so the
   record is normally intact and the leave goes out as intended; only a thread switch at
   that instant to a thread that allocates from INET's pool could reuse the block (a reading
   of the code, not observed). A port need not copy this. An interface that comes up joins 224.0.0.1 on its own address (no report).
   [unmatched, scheduling of the first block only; the rest instruction for instruction]
   IGMP input (`igmp_rcv` 0x67c4): bad length or checksum dropped. A v1 query (max response
   0) marks the interface v1, limit 10 s, and counts only when sent to 224.0.0.1 with group 0;
   a v2 query uses its max response time (0 taken as 1) and, for one group, needs
   `is_multicast(group)`; every matching joined group (not 224.0.0.1) gets a random delay
   1..limit ticks unless its running one is already shorter or equal. A report from another
   host for a group stops our delay and marks the group "reported by someone else" (so no
   leave is sent for it).

TCP (sixth pass). Wire-relevant first. Function and field names are readings.

32. [matched, sixth pass; was disassembly only; **one correction**] TCP output (`tcp_output`,
   0x13054; arguments: control block, flags, seq, ack, data length): header 20 bytes, 24 with
   SYN; **the only option is MSS (kind 2, length 4), on SYN segments only, value = interface
   MTU - 40 (1460 when that is 0 or less)**; the value also becomes the connection's own MSS
   (tcb+0x74). No window scale, SACK or timestamps. Window: 0 on RST; otherwise the free
   receive space (never below 0); from state 4 (ESTABLISHED) on, **CORRECTED: it is 0 when
   below a quarter of the 32,120-byte buffer OR below our MSS** (the fourth pass read "and";
   the matched code has `||`), never less than what was already advertised (rcv_adv -
   rcv_nxt), and rcv_adv moves to rcv_nxt + window. In states below 4 the window is the free
   space without those rules and rcv_adv is not moved. PSH and URG come from the send buffer;
   urgent pointer = data length (minus one with flag 0x80000). Checksum with the pseudo
   header. **TTL 64. DF when the destination's path-MTU entry has an MTU > 0 (fact 39: on
   Ethernet that is the normal case, so TCP segments go out with DF set).** The segment is
   built in front of the send-buffer data when the buffer can lend it (`sb_get` 0x12f0c),
   else copied into a new packet with tcb+0xcc bytes reserved in front. Sending clears the
   delayed-ACK flag (0x800) and stops the delayed-ACK timer. Counters: if_inet+0x30 and the
   global "out" (0x1b2d0); no memory: if_inet+0x38, returns -1.
33. [matched, sixth pass; was disassembly only] TCP connection defaults (`tcb_new` 0x128bc,
   0xd8-byte control block, appended to the list 0x1b280/0x1b284): send and receive buffers
   32,120 bytes each, peer MSS (tcb+0x50) 536 until a segment's MSS option says otherwise,
   **tcb+0x58 = the retransmission time-out in ms, 1,000 at first** (settled: `tcp_rexmt`
   doubles it, `tcp_ack` recomputes it), **tcb+0x4c = ssthresh, 0xffff at first** (settled:
   CORRECTED from "probably the congestion window"; cwnd is tcb+0x48, which `tcb_new` leaves
   at 0. **CORRECTED (seventh pass, matched): no handler sets cwnd; it stays 0 until the first
   RTT-timed ACK (`tcp_ack` adds maxseg: the ACK of our SYN in SYN-SENT or SYN-RECEIVED) or a
   time-out (`tcp_rexmt` sets it to maxseg). So the first data window after the handshake is
   one segment, growing by one segment per timed ACK (slow start).**
   The first argument sets flag 0x10000 (then a closed connection sends no reset,
   `tcp_in_closed`); `tcb_attach` gives it when a listening socket (flag 1, state 1-9) has the
   same local port.
34. [matched, sixth pass; was disassembly only] TCP timers, ISN and ports: one 500 ms timer
   (`tcp_slowtimo` 0x156a8) counts each connection's four timers down by 500 ms: retransmission
   (tcb+0xac, `tcp_rexmt`), window probe (+0xb0, `tcp_persist`), time-wait end (+0xb4: the
   block is freed, `tcb_free`), user time-out (+0xb8: error -500 and the socket is woken).
   **ISN**: the global 0x1b1c0 starts from the random generator at TCP start (`tcp_init`
   0x1585c; the generator is seeded from the system time plus the clock seed below), moves on
   by 64,000 every 500 ms and every time it is taken: `tcp_iss_incr` (0x128a4) returns the
   current value and adds 64,000; a listening socket's new connection takes its ISS from it
   (`tcp_in_listen`, matched). Entering TIME-WAIT (state 10, 120,000 ms; `tcp_timewait`
   0x12ebc) sets the global to **that connection's snd_nxt (tcb+0x38) + 64,000**.
   **tcb+0x38 settled: it is snd_nxt, and there is no separate snd_max**: `tcp_send` sends new
   data from it and advances it; `tcp_rexmt` resends from snd_una up to it without moving it;
   a reset after 12 time-outs uses it as its sequence. Window probes (`tcp_persist` 0x13d50):
   the interval (tcb+0x68, started at the RTO) doubles each time up to 64,000 ms; the probe is
   one byte at snd_nxt. **Ephemeral TCP ports** (`tcp_newport` 0x15940): never below 5000;
   ports any connection uses as local port are skipped; after 65535 it wraps to 5000. The next
   port goes back to a base every 500 ms, and the base moves on by 125 each time (16-bit,
   wrapping). **Seed settled: the first base is 5000 + (clock_seed % 240) * 250, clock_seed
   (0x1b138, `clock_seed_init` 0x11d74) = minute * 60 + second of the CD/DVD real-time clock
   at INET start** (BCD converted, 0..3599).
35. [matched] `netif_foreach` (0xd944) and `route_lookup` (0xe494) take INET's lock (0xd1c0 /
   0xd21c) around the walk.
36. [matched, sixth pass] TCP send policy (`tcp_send` 0x13928): what can be sent goes out in
   segments of min(peer MSS, path MSS) bytes within min(cwnd, snd_wnd) - bytes in flight;
   **no new data while a retransmission is pending (rxtshift > 0)**. **Nagle: a segment
   smaller than a full one waits while sent data is unacknowledged, unless flag 0x40000 is
   set or the next byte is urgent.** **Settled (seventh pass): flag 0x40000 is
   sceINETC_FLAGS_NODELAY (sceInetControl code 3, bit 0; `tcp_control`, fact 44).** A
   pure window update is sent only when the window would open by at least half the receive
   buffer (16,060 bytes). SYN and FIN go out with the first segment that can carry them; ACK
   on every segment once flag 0x80 is set. The retransmission timer starts with the first
   segment in flight (RTO) and the RTT is timed from then. Data left with a zero window and no
   timer running starts the window probe (interval = RTO). Path MSS (inline in `tcp_send` and
   `tcp_rexmt`): path MTU - 40 when the destination entry has one, 536 when the entry's MTU
   was cleared, interface MTU - 40 without an entry; 1460 when 0 or less.
37. [matched, sixth pass] Delayed ACK (`tcp_delack` 0x14158, `tcp_delack_timeout` 0x14108):
   for received data, **every second segment is acknowledged at once**; otherwise the ACK
   waits the smoothed RTT (srtt / 8 in ms; 10 ms while there is no estimate), at most
   200 ms. Nothing is delayed when an immediate ACK is already requested (flag 0x1000).
   Window updates (`tcp_update_wnd` 0x140a0, matched): the peer's window is taken when the
   segment is newer by RFC 793's rule (seq after snd_wl1, or same seq and ack not before
   snd_wl2); 16-bit, no scaling.
38. [**matched in the fiftieth pass: tag change unmatched -> matched** (was 5 words, register
   allocation only)] ACK processing and RTT (`tcp_ack` 0x13dac):
   **duplicate ACKs (ack <= snd_una) are ignored: no fast retransmit or fast recovery.** An
   ACK beyond snd_nxt: a reset in SYN-RECEIVED (state 3), else a bare ACK unless a window probe
   is running. RTT only when nothing was retransmitted (Karn) and the timer runs: srtt
   (tcb+0x5c, ms x 8; the first sample sets it to m x 8), rttvar (tcb+0x60, x 4), Jacobson's
   updates; **RTO = (srtt x 8 / 2 + rttvar x 4) / 2 = 2 x (srtt + rttvar) ms, at most
   64,000, at least 1,000**. cwnd grows (only on such a timed ACK) by maxseg while cwnd <=
   ssthresh, else by maxseg^2 / cwnd + maxseg / 8; no upper limit in this code. SYN and FIN
   take one sequence number when acknowledged. All data acknowledged: timer off. After a
   retransmission, an ACK of at least maxseg bytes retransmits everything still outstanding at
   once (`tcp_rexmt`, which also doubles the RTO again).
   [unmatched, 47 words: one argument copy, logic as matched code] Retransmission time-out
   (`tcp_rexmt` 0x135fc): **after the 12th the buffers are flushed, a RST is sent (seq
   snd_nxt), the connection is dropped with -500**. Otherwise RTO x 2 (at most 64 s); on the
   first time-out ssthresh = min(snd_wnd, cwnd); **from the third the destination's path MTU
   is forgotten (no DF, MSS 536 from then on)**; ssthresh = max(ssthresh / 2, 2 x maxseg),
   cwnd = maxseg; then **everything from snd_una to snd_nxt is sent again at once (go-back-N)**
   in path-MSS segments within min(cwnd, snd_wnd), SYN/FIN again where they were.
39. [matched, sixth pass; `tcp_route_get` matched in the forty-ninth pass (tag CHANGED from
   unmatched, 3 words)] Path MTU discovery
   (RFC 1191): a per-destination entry (list 0x1b290; 0x24 bytes: laddr, faddr, tos (0 from
   TCP), MTU at creation, current path MTU, 10-minute timer, used flag) is made on first need
   with the interface MTU when that is > 0. ICMP "fragmentation needed" (type 3 code 4,
   `tcp_icmp_mtu` 0x12e5c) lowers it to the next-hop MTU from the message, or when that is 0
   to the next plateau below the old MTU (65535, 65280, 32000, 17914, 9180, 8166, 4352, 2002,
   1492, 1006, 508, 296, 128; `pmtu_table` 0x1ac28), never below 68 (`pmtu_next` 0x12de8).
   Every 10 minutes an entry still in use goes back to the interface MTU; an unused one is
   freed.
40. [matched, sixth pass] Resets and small input steps: a reset in answer to a segment
   (`tcp_respond_rst` 0x13534) is RST with seq = its ack when it had ACK, else RST+ACK with
   seq 0 and ack = its seq + its length (SYN/FIN counted); never to a reset. A bare ACK
   (`tcp_ack_now` 0x135b8) carries snd_nxt / rcv_nxt. LISTEN (`tcp_in_listen` 0x14724): a
   reset or anything but a SYN without ACK puts the block back to its bound addresses (the
   latter after a reset in answer); a SYN gives SYN-RECEIVED (state 3) with rcv_adv = its
   seq + 32,120 and the ISS of fact 34; state CLOSED (`tcp_in_closed` 0x146d8) answers with a
   reset unless flag 0x10000.
41. [unmatched, seventh pass; logic as retail, one statement differs (seglen); was disassembly
   only] TCP input (`tcp_rcv` 0x15120): counted at if_inet+0x2c; segments from or to a
   broadcast address are dropped; header length < 20 or longer than the data, or a bad
   checksum: dropped (counted at 0x1b134 too); every drop is counted at if_inet+0x34. The
   header is converted to host order; seglen = data + 1 for SYN + 1 for FIN. A segment with
   source or destination port 0 gets a temporary block (and, staying closed, a reset); otherwise
   `tcb_attach` [matched, 0x12ad8] takes the first block whose local address, local port,
   foreign address and foreign port each equal the segment's or are 0 (a listening block
   becomes the connection: its four fields are overwritten), else makes a new one. A segment
   that fails the acceptance test (fact 41b) is answered with a bare ACK. **The MSS option is
   read from any accepted segment that has options, not only from SYNs** (kind 2 length 4 sets
   maxseg; kind 0 ends; kind 1 skipped; others by their length; a bad length ends the list).
   Then the state's handler (table `tcp_input` 0x1ac60); then `tcp_send` when something is to
   be sent (flags 0xf000) and no window probe runs or the window is open. A block left in
   state 0 that no socket owns (flag 0x20000) is freed; else the socket is woken.
41a. [matched, seventh pass] State handlers (all take tp, header, seglen, packet):
   - SYN-SENT (`tcp_in_synsent` 0x14824): an ACK must satisfy iss < ack <= snd_nxt, else a
     reset in answer (the segment is otherwise ignored). **A reset is accepted without the
     ACK check**: state 0, error -510. A SYN: rcv_nxt = its seq, rcv_adv = rcv_nxt + 32,120,
     ACK on, `tcp_ack` (our SYN acknowledged: first RTT sample, cwnd = maxseg), data to
     `tcp_reass`; our SYN acknowledged: ESTABLISHED (CLOSE-WAIT at once if a FIN came), the
     peer's window taken; not acknowledged: SYN-RECEIVED (simultaneous open).
   - SYN-RECEIVED (`tcp_in_synrcvd` 0x149b4): a reset sends a block that came from a
     listening socket back to LISTEN (flags other than 0xa0001 cleared), else the connection is
     dropped with -511 (refused); a SYN: reset + drop (-510); an acceptable ACK: ESTABLISHED.
   - ESTABLISHED (`tcp_in_estab` 0x14b04): **a reset drops the connection (-510) with no
     sequence check (fact 41b: resets are always "acceptable")**; a SYN: reset + drop; else
     ACK, data, window; a FIN: CLOSE-WAIT.
   - FIN-WAIT-1 (0x14bc4) / FIN-WAIT-2 (0x14ce4): reset: drop; SYN: reset + drop; **data
     arriving after the user closed the socket (flag 0x200000) are answered with reset + drop**
     (RFC 1122 style); FIN-WAIT-1 goes to TIME-WAIT (FIN and our FIN acked), CLOSING (FIN
     only) or FIN-WAIT-2 (our FIN acked); FIN-WAIT-2 to TIME-WAIT on a FIN (no window
     update in FIN-WAIT-2).
   - CLOSE-WAIT (0x14dd4): reset: drop; SYN: reset + drop; else ACK and window, data ignored.
   - CLOSING (0x14e64): reset: state 0; SYN: a reset, state 0; else ACK, and **TIME-WAIT when
     the segment has no FIN** (retail tests the segment's FIN bit, not whether our FIN was
     acknowledged).
   - LAST-ACK (0x14ef8): reset: drop; SYN: reset + drop; our FIN acknowledged: state 0.
   - TIME-WAIT (0x14f80): reset: state 0; SYN: a reset, state 0; else ACK, data, and the 120 s
     timer restarts.
   [matched] `tcp_drop` (0x168c8): timers off, buffers emptied, state 0, socket woken; a user
   abort (-501, `tcp_abort` 0x169a4 = sceInetAbort) in states 3-7 sends a RST (seq snd_nxt)
   first; in states 1-7 any other error is reported as -510.
41b. [unmatched, 27 words: branch form only] Acceptance test (`tcp_seq_ok` 0x15014): a reset
   is always accepted, as is everything in states 0-2; URG: seq + urgent pointer >= rcv_nxt;
   otherwise RFC 793's table with window = rcv_adv - rcv_nxt (empty segment and zero window:
   seq == rcv_nxt; empty: rcv_nxt <= seq < rcv_adv; data and zero window: never; data: first or
   last byte in rcv_nxt .. rcv_adv - 1).
41c. [unmatched, register allocation; logic read instruction for instruction] Received data
   (`tcp_reass` 0x14204). **CORRECTED: out-of-order segments are not limited by the buffer
   space but only by the advertised window**: bytes beyond rcv_adv are cut off (and a FIN
   with them); the rest goes into the receive buffer sorted by sequence (`pkt_insert`: data
   already held wins, a full duplicate is freed). In-order data advance rcv_nxt over every
   buffer that is now contiguous; a FIN takes one sequence number and asks for an immediate
   ACK (0x1100); then the delayed-ACK rule of fact 37 (every second segment at once). The two
   newest buffers are merged when together smaller than our MSS. A SYN takes one sequence
   number. Urgent data (URG): the part after the urgent pointer is handled as a segment of its
   own; the urgent bytes are also copied to the urgent queue (tcb+0xa0, count tcb+0x9c, only
   while that count stays below the buffer size) and the urgent call-back (tcb+0xbc) runs from
   a 1 ms timer; urgent bytes are not counted as readable. Retail slip: when the urgent copy is
   a full duplicate, the segment itself is freed instead of the copy (then still used).
41d. [matched, seventh pass] Send-buffer lending (`sb_get` 0x12f0c): only a full-sized
   segment (len == maxseg) that is exactly one buffer of the send queue is sent without
   copying; PSH is set when it is the last buffer.

DHCP (0x3780-0x5d28: DISCOVER, REQUEST, renewal at T1/T2, DECLINE, RELEASE, ARP check of the
offered address) and the DNS resolver (resolv.c, 0xc344-0xd1c0) are present; their strings
are listed in `build/iop_drivers/net/INET.s`; nothing of them was read for this pass.

Socket layer (seventh pass). Names are readings; codes and error numbers as in Sony's 3.0.3
`iop/include/inet/inet.h` (`sceINETC_CODE_*`, `sceINETE_*`), which matches what the code does.

42. [matched / unmatched, as marked; eighth pass] TCP sockets (`tcp_ops` 0x1ac00: open 0x15b48,
   close 0x15e0c, recv 0x16598, send 0x15f50, abort 0x169a4, control 0x16b0c, poll 0x16d6c). The
   socket id (cid) the caller gets is the control block's address (checked by sceInetControl
   against the heap bounds 0x1abc0/0x1abc4 and the "Inet" word). Create (`tcp_create` 0x159b0,
   unmatched, 53 words: the port test): lport -1 = ephemeral (fact 34), else 1..65535 (-505);
   an active socket needs a foreign address and a port 1..65535 (-506), a listening one may
   leave both 0; in use: -507; no memory: -504. **Open (`tcp_open` 0x15b48, [unmatched, 45
   words, one duplicated store; logic as retail instruction for instruction], raised from
   disassembly only)**: only a block in state 0 or 1 (-507); listening: state 1; active: the
   interface by route to faddr (none: -514), a broadcast faddr is refused (-506), laddr = the
   interface's address, **ISS = snd_una = snd_nxt from the same global as passive opens
   (`tcp_iss_incr`, fact 34)**, ACK flag cleared, state 2 and the SYN sent at once
   (`tcp_send`), then the call waits (time-out ms) for ESTABLISHED or CLOSE-WAIT or an error;
   an abort (-501) seen in SYN-RECEIVED sends a RST (seq snd_nxt) and closes the block.
   **SEND_FIN (`tcp_sendfin` 0x15ccc) and Close (`tcp_close` 0x15e0c) [matched, eighth pass;
   were disassembly only]**: SEND_FIN on a closed block or none: -508; in LISTEN or SYN-SENT the
   block is just closed (-509, no segment); in SYN-RECEIVED, ESTABLISHED or CLOSE-WAIT it waits
   (time-out) until everything queued has been sent **and acknowledged** (the send queue is
   empty), then sends FIN (FIN-WAIT-1, or LAST-ACK from CLOSE-WAIT) and sets 0x400000; other
   states: -509. Close: SEND_FIN, then the unread receive data are thrown away and 0x200000 set
   (later data get a reset, fact 41a), then waits for TIME-WAIT or closed or an error; **on a
   time-out (-500) the connection is aborted with a RST (`tcp_drop` -501)**; except after an
   abort (-501) a closed block is freed and an open one has its buffers emptied. [unmatched, 4
   words; `tcp_hdr_init` matched in the thirty-second pass, tag changed] Per-interface segment room (`tcp_hdr_init` 0x15ae0): 40 bytes + 14 on Ethernet (+2
   alignment). Receive, info, poll and interface down: fact 45f (tenth pass).
43. [**matched, thirty-eighth pass** (sendto `udp_sendto` was unmatched, 241 words of register
   allocation, read instruction for instruction in the eighth pass); helpers matched] UDP sockets (`udp_ops` 0x1ac90). **TTL: 64 for unicast and
   broadcast datagrams; a multicast destination uses the socket's multicast TTL, default 1,
   and its loop-back flag, default on** (`mopt_init` 0x8ca8 [matched]; `udp_sendto` 0x187cc).
   DF never set. sendto errors: socket not open -508, no local port -505, foreign address or
   port 0 -506, no route -514 (multicast: the interface with the socket's multicast interface
   address, else the route; it must be multicast capable), INET's memory at its reserve or no
   buffer -504. **Each call sends the whole count as one datagram** (no size limit in the
   socket layer; above MTU - 28 the data go into a buffer of their own and IP fragments them,
   fact 25; the 16-bit UDP length would wrap above 65,527 bytes, not tested). 255.255.255.255
   goes out on every interface (no interface chosen). **Multicast loop-back: only when the
   sending socket itself joined the destination group** is a complete copy (checksum included)
   handed to `udp_rcv` as if received on that interface (so every local member, the sender
   included, gets it). **Ephemeral UDP ports (`udp_newport` 0x18648 [matched]) are
   sequential: 5000 for the first automatic port after INET starts, then 5001, ... (ports in
   use skipped; no randomisation, unlike TCP).** Create (`udp_create` 0x186b8 [matched]): lport
   -1 = ephemeral, else 1..65535 (-505), fport <= 65535 (-506), one socket per (lport, faddr,
   fport) (-507 when it exists); states 0 new, 1 created, 2 open (`udp_open`/`udp_close`
   [matched]); a socket is 0x58 bytes (`udp_new` [matched]). Input: fact 29 [matched]; receive,
   info, control and poll: fact 45f (tenth pass).
44. [**matched, thirty-eighth pass**; was unmatched, 4 words: prologue order] sceInetControl for TCP (`tcp_control` 0x16b0c):
   **SET_FLAGS (3): bit 0 sceINETC_FLAGS_NODELAY = flag 0x40000 (Nagle off, fact 36); bit 1
   URPRFC = flag 0x80000 (the urgent pointer points at the last urgent byte, facts 32 and
   41c)**; GET_FLAGS (2) reports only the NODELAY bit (slip); 12-15 get/set the send/receive
   buffer sizes (set only before the connection exists, state 0, else -513; at most 65535,
   else -512; default 32,120); 16 SEND_FIN; 1 GET_INFO (0x4c-byte sceInetInfo; cid 0 lists
   every block); other codes and word arguments not 4 bytes long: -512. The caller
   (sceInetControl 0xfdb4) runs it with INET's lock and $gp.
45. [matched, eighth pass; was disassembly only] LIBNETB ("libnetb version: 1.10.0000", module
   "Libnet" 0x114, SCEA's scert_150 build of 8 Sep 2003; a fork of Sony's libnet, not Sony's
   module) is the EE's socket path: an MSIFRPC server (`sceSifMInitRpc`/`sceSifMEntryLoop`, needs
   MSIFRPC.IRX) with id **0x80001201** (`LibnetDispatch` 0x3f8). Buffer = words w[]; the result
   goes back in w[0]; data are carried inside the RPC buffer:
   - 1 Create: sceInetParam at &w[1]. 2 Open / 3 Close: cid w0, ms w1. 15 Abort: cid w0, flags w1.
   - 4 Recv: cid w0, flags in/out w1, count w2, ms w3; data come back at &w[2].
   - 5 Send: cid w0, flags w1, count w2, ms w3, data at &w[4].
   - 13 RecvFrom: cid w0, flags w1, count w2, ms w3; address out at &w[2] (16 bytes), port out
     w6, data at &w[7]. 14 SendTo: cid w0, flags w1, count w2, ms w3, port w4, address &w[5],
     data at &w[9].
   - 6 Name2Address: flags w0, ms w1, nretry w2, abort id w3, name length w4 (<= 0: no name),
     name at &w[5]; address out at &w[1]. 7 Address2String: len w0, address &w[1], string out at
     &w[5]. 18 Address2Name: flags w0, len w1, ms w2, nretry w3, address &w[4], abort id w8, name
     out at &w[8].
   - 19 Control: cid w0, code w1, len w2, data &w[3] (len 0: NULL, 0). 20 Poll: nfds w0, ms w1,
     fds at &w[2]. 8 GetInterfaceList / 10 GetRoutingTable / 11 GetNameServers: n w0, out &w[1].
     9 InterfaceControl: id w0, code w1, len w2, data &w[3]. 12 ChangeThreadPriority: w0. 16
     AbortLog. 17 GetLog: len w0, ms w1, out at &w[1].
   - 30-35 interface events (inetctl exports 4-10): 30 register the event handler (a mutex and a
     16-count event semaphore; -540 when one cannot be made), 31 unregister (-540 when a
     semaphore delete fails), 32 SetConfiguration (env address w0), 33 / 34 wait until the
     interface is attached / started: w0 = 1 / 4 and w1, w2 = interface ids (slot 0 the normal
     interface, slot 1 a PPPoE one); a down event: w0 = -544, w1 = event type, w2 = id; an error:
     w0 = error, w1 = id. 35 get the next event: w0 = result, w1 = id, w2 = type (the first event
     is awaited 5 x 300 ms). 50 UpInterface, 51 DownInterface, 52 SetAutoMode, 53 GetState (w0;
     state out at &w[1]). Event ring: 16 entries; types 1 Attach .. 9 Down as Sony's inetctl.h.
   - 100 and up: libnetb_ex.c (below); unknown ids print "UNHANDLED CASE" and give w0 = -541.
   [EE source] The game's EE library (`src/lib/libnet`, `sceBInet*`) calls 0x64, 0x65 and 0x66
   with 0x50/0x10-byte buffers: the game's own traffic goes through the asynchronous threads.
45a. [matched unless marked; ninth pass, **raised from disassembly only**] LIBNETB's asynchronous
   calls (`libnetb_ex.c`, retail's second source file; the record is retail's
   `sceaInetSimpleAsyncInfo`, field names from retail's own debug dump; other names are readings).
   Wire-relevant first.
   - **What reaches the wire**: TCP: exactly the bytes the EE put in the buffer, in one
     `sceInetSend` call per block (500 ms per call, the rest sent again until all is gone; a
     negative return stops and the rest of that block is not sent). UDP: **each ready EE slot is
     one `sceInetSendTo` of exactly `length` bytes to the slot's address and port** (fact 45b).
     RAW: an ICMP echo request per slot (fact 45c). Nothing is padded, merged or split by LIBNETB;
     it only sets the pacing.
   - **Pacing [matched]**: `g_send_delay` = send_delay x 1000 us, send_delay from
     "-send_delay=N" kept within 1..10 (`libnetb_ex_init`; the game passes no arguments, so 10 ms).
     The TCP send thread looks at its buffer every send_delay; the UDP/RAW send thread looks at the
     current slot every send_delay and then sends all ready slots one after another with
     DelayThread(1000) (1 ms) between them.
   - **Record** (100 receive, 101 send; AllocSysMemory(64 + word 6); [unmatched: the dispatch
     `libnetb_ex_dispatch`, 152 words, logic read instruction for instruction]): the EE's 64-byte
     request copied; words 0 data_waiting_size, 1 last_returned_flag, 2 largest datagram (UDP/RAW),
     3 open state (2: the send thread connects first, 3: that failed), 4 cid, 5 inet_flag, 6
     buffer_size, 7 buffer_start (in the request: the EE's data buffer), 8 the EE's 16-byte status
     block (other_processors_info), 9 next, 10 thid, 11 other_write_loc (receive: the EE's buffer),
     12 close, 13 type (sceINETT_DGRAM 0, CONNECT 1, LISTEN 2, RAW 3), 14 remote_port, 15 ring
     offset. The status block sent to the EE is words 0-3 (16 bytes; 8 on a TCP receive error).
     Reply to 100: w8 = record address (0 on failure); 101: also w11 = IOP buffer address, w10 =
     thread id. **Retail slip: 101 does not clear `close` (word 12 is whatever the EE sent).**
     Threads (`create_recv_thread` / `create_send_thread`, matched): "libnet_asyncread" priority
     66 and "libnet_asyncsend" 65, stack 0x800 (2 KB), TH_C; UDP/RAW records need buffer_size >=
     word 2 + 64 and a buffer of at least 128 bytes, else 100/101 fail.
   - **102 close** [unmatched dispatch, read]: cid w0, ms w1; with both records: waits while a
     send is pending (TCP: word 0 > 0; UDP/RAW: any ready slot, `ring_next_ready`) for at most ms
     x 1000 us (negative: forever), polled every 100 us; sets close on both, w0 = sceInetClose(cid,
     ms), then terminates and deletes both threads (`destroy_recv_thread` / `destroy_send_thread`,
     matched) and frees the records. No receive record: a plain sceInetClose. **Retail slip: a
     receive record without a send record returns at once with nothing closed and w0 unchanged.**
   - **TCP receive thread** [matched]: waits (0.5 ms polls) while the open state is not 0 (the
     send thread still connects), then sceInetRecv(cid, buffer, buffer_size, inet_flag, wait
     forever) in a loop. n > 0: waits until the EE has cleared word 0, DMAs the n bytes to the
     **start** of the EE's buffer, then words 0-1 = n and the flags and DMAs the 16-byte status
     (one block at a time). 0: waits 2 ms. Flag 4 (FIN) or an error (8-byte status) ends the
     thread.
   - **TCP send thread** [matched]: open state 2: sceInetOpen(cid, 10,000 ms) (the **asynchronous
     connect**): success: open 0 and word 0 = 0; failure: open 3 and word 0 = the error; the
     status is DMAed. Then every send_delay: word 0 > 0 = bytes to send from the IOP buffer's
     start; after sending, word 0 = 0 (or the error) and the status is DMAed. **Retail slip: once
     anything was sent, the status (word 0 = 0) is DMAed to the EE again every send_delay while
     nothing is queued** (the last send's result is never reset). A close makes the send threads
     sleep until they are terminated.
   [EE source] The game's EE library (`src/lib/libnet`, `sceBInet*`) calls 0x64, 0x65 and 0x66
     with 0x50/0x10-byte buffers.
45b. [`block_send` **matched in the fiftieth pass: tag change unmatched -> matched** (113 words,
   75 after the forty-ninth pass); unmatched: `block_recv` 30 (sixty-second pass; 32 after the fifty-seventh, 42 after the
   forty-fifth, 90 before; CORRECTED in the sixty-second pass from a stale 42), `slot_init` 17, all
   register allocation or branch layout, logic read instruction for instruction; matched:
   `free_run`, `ring_next_ready`, `check_pending`, the threads, and `ring_alloc` (thirty-fourth
   pass, tag changed from unmatched: the receive-side cut below is now byte-verified)] The UDP/RAW slot ring, the same
   layout in the IOP buffer and in the EE's copy. A slot is a 64-byte header and its data; header
   words: 0 ready, 1 skip (unused space at the end of the ring), 2 capacity (a multiple of 64), 3
   length, 4-7 the sceInetAddress, 8 port, 9 flags, 10 result, 11 completion address (send
   slots: written by the EE; receive slots: the IOP's own slot address), 15 ready2. A slot is
   ready when words 0 and 15 are both 1.
   - Send: a skip slot is cleared and passed. UDP: `sceInetSendTo(cid, data, length, &flags (0),
     &addr, port, 500 ms)`; -504 (no memory) leaves the slot ready for the next check, another
     error is printed and stored. RAW: fact 45c, the slot's first 2 data bytes are the sequence
     number (length < 2: refused); result 2 when sent, else the slot stays. After a send:
     ready/ready2/skip cleared, result and flags in the header; the record's status takes the first
     error and the first non-zero flags (DMAed when there is one); the offset moves by 64 +
     capacity (0 at the end); the header is DMAed to the slot's completion address.
   - Receive: `ring_alloc` cuts the current free slot to exactly word 2 + 64 bytes rounded up to 64
     (the rest of the free run becomes an empty slot); when the free run up to the end of the ring
     is too short and the slot is not at the start, the rest is marked skip and the ring starts
     again at 0; a full ring waits 0.5 ms. UDP: sceInetRecvFrom(cid, data, word 2, wait forever);
     RAW: the next echo reply, data and port = its 2-byte sequence number. Then length = n,
     capacity = n rounded up to 64 (an error gives 0/0 and the slot is still marked ready), the
     address, port and flags, ready = ready2 = 1; the unused rest becomes an empty slot; data (with
     the new empty header) and then the header are DMAed to the EE's copy at the same offset.
45c. [**INET side raised to matched in the tenth pass** (`raw_send` 0xb594, `raw_rcv` 0xb1f0 and
   the rest of the raw socket matched; `raw_recv` 0xb7d0 **matched in the thirty-eighth pass**);
   LIBNETB side: **`ping_recv` matched in the forty-seventh pass (tag change: unmatched ->
   matched)**; **`ping_send` matched in the fifty-third pass (tag change: unmatched -> matched;
   logic unchanged; the ICMP id's double store is reproduced)**,
   `ip_cksum` 11, logic read instruction for instruction] **RAW records (type 3) are an ICMP echo ("ping") facility.**
   - Request (`ping_send`): a 28-byte packet (IP header + 8-byte ICMP header, **no payload**) sent
     with sceInetSend on the RAW socket (500 ms): IP header TTL 64, protocol 1, source 0, the rest
     0; ICMP type 8, code 0, **identifier 0xa5a5 (the same for every PS2), sequence number = the
     slot's 16-bit value in network order**, the standard Internet checksum of the 8 bytes.
   - INET's raw send (`raw_send` 0xb594, **matched**): the socket must be open (-508), count >= 20
     (-512); the given 20-byte header is converted from network order and **only its protocol,
     TTL and destination are used**: the interface by route to the destination (255.255.255.255:
     none, so every interface, fact 25; no route: -514), no memory -504, then `ip_snd` with
     **source = the interface address, DF clear, no options, ID from INET's counter, TOS 0**;
     returns count. On the wire: a standard echo request, TTL 64, 28 bytes of IP.
   - INET's raw delivery (`raw_rcv` 0xb1f0, **matched**): every IP datagram INET accepts (after
     reassembly, before the protocol handlers, which still get it: ICMP still answers echo
     requests itself, fact 30a) is copied to every open raw socket whose protocol is 0 or the
     datagram's and whose queue has room (limit 32 KB by default; a datagram counts 20 + its
     data): one buffer = **the 20-byte IP header converted back to network order (as on the
     wire, except that IP options are not copied; the header-length nibble still says what the
     sender sent) followed by the IP payload**. The first failed allocation stops the copying.
   - INET's raw receive (`raw_recv` 0xb7d0, **matched, thirty-eighth pass**; was unmatched): one datagram per call,
     at most count bytes, **the rest of that datagram is dropped**; count <= 0 returns 0 at once.
     So **the 28 bytes a ping reply delivers are the reply's IP header (20 bytes, network order)
     and its 8-byte ICMP header** (type, code, checksum, identifier, sequence; options never
     shift them); any ICMP payload is dropped.
   - Reply (`ping_recv`): sceInetRecv of 28 bytes (wait forever; 2 ms pause after an empty
     read); accepted when protocol 1, ICMP type 0 and identifier 0xa5a5 (sequence and source are
     not checked); anything else is read and dropped.
   - Address byte order: fact 45d (**resolved against the EE code in the tenth pass**).
45d. [EE source; INET side disassembly only (SendTo / RecvFrom unmatched; sceInetCreate matched
   in the forty-ninth pass, tag CHANGED), logic
   read instruction for instruction) and matched (`raw_send`, `tcp_info`, `udp_info`); tenth pass,
   **new**] **IPv4 addresses in sceInetAddress are a host-order (little-endian) 32-bit word, not
   network-order bytes.** INET's sceInetAddress is 16 bytes: a reserved word (must be 0), then
   data[0..11]; data[0..3] is read as one 32-bit word and handed to the protocols unchanged
   (sceInetCreate's remote address, sceInetSendTo's destination); data[4..11] must be 0 (-512).
   A received sender comes back the same way (sceInetRecvFrom clears all 16 bytes, then stores
   the word); sceInetInfo copies the local and remote words the same way. So for a.b.c.d,
   **data[0..3] = d, c, b, a**. [EE source] The game's `sceBInetIP2Address`
   (`src/lib/func_0034C7A8.c`) parses "a.b.c.d" and stores d, c, b, a in data[0..3]
   (sscanf "%u.%u.%u.%u"); `sceBInetAddress2IP` (`src/lib/func_0034C840.c`) prints data[3],
   data[2], data[1], data[0]; the Medius layer (`src/lib/medius/medius_48.c`) builds every
   send, sendto and echo address with `sceBInetIP2Address`. With LIBNETB passing UDP/TCP
   addresses unchanged (fact 45b) and byte-swapping the RAW word into the IP header (which
   `raw_send` converts back), **the game's a.b.c.d reaches the wire as a.b.c.d on all three
   paths**. Ports are plain integers. **For the port: keep the sceInetAddress word in host
   order (d, c, b, a in memory) wherever EE code builds or reads one.**
45e. [**eleventh pass: sceInetOpen, Close, RecvFrom and Abort matched, with the connection-id
   check**; Create, Recv, Send, SendTo unmatched (block order / registers only), logic read
   instruction for instruction] INET's socket calls (exports 6-13: sceInetCreate 0xf30c, Open
   0xf478, Close 0xf560, Recv 0xf648, Send 0xf8fc, Abort 0xfbe0, RecvFrom 0xf774, SendTo
   0xfa40). Every export switches `$gp` to INET's own on entry and back on exit, and runs the
   protocol call under INET's API lock (0xd2d4 / 0xd31c; a non-zero result of the lock is
   returned). A connection id is valid when word aligned, inside the socket memory (bounds at
   0x1abc0 / 0x1abc4) and its first word points at an ops table that starts with the word
   0x496e6574 ("Inet"; tables: `udp_ops` 0x1ac90, `tcp_ops` 0x1ac00, `raw_ops` 0x1ab80), else
   -512; a missing entry in the table: -513. Create: -504 while INET's free memory is at a
   quarter of the word at 0x1b2bc (**the pool size, mem=; twenty-first pass**: 25,600 bytes
   with the game's 100 KB) or below; remote address checked (fact 45d) and the nine
   reserved words must be 0 (-512); type 0 UDP (`udp_create`), 1 CONNECT / 2 LISTEN
   (`tcp_create`, listen = type 2), 3 RAW (`raw_create`: the local port is the IP protocol,
   below 256; remote address and port must be 0; every call a new socket); other types -512.
   Recv and RecvFrom: ptr 0 or count < 0: -512. Send and SendTo: the same, and -504 while
   free memory is at its reserve (pool / 8) or below. SendTo: the destination is checked as in
   Create; **RETAIL SLIP: a port above 65535 returns -506 without releasing INET's lock and
   without restoring the caller's `$gp`**. **Settled in the eleventh pass [disassembly only]:**
   the API lock is a binary semaphore (CreateSema attr 1, initCount 1, maxCount 1, at
   0x1abc8, made at INET start) taken by every export that locks and by **INET's own thread**
   (entry 0xd91c: takes the lock, then runs the event loop 0x16fec, which gives the lock up
   only inside `wchan_wait`, SignalSema before WaitEventFlag and WaitSema after). After the
   slip the lock stays taken: the caller continues (with INET's `$gp`, so a -G module like
   LIBNETB reads its small data at wrong addresses), but INET's thread blocks at its next
   wake-up and every later sceInet* call blocks in WaitSema: **the whole stack stops (no
   timers, no input, no output) until reboot**. Only a destination port above 65535 triggers
   it; LIBNETB passes the EE slot's port unchanged (fact 45b), so **the PC port must never
   make a PS2 peer's EE code do that, and should not copy the hang itself**. Abort: flags 0x52534c56 ("RSLV") aborts a name lookup of that id (0xd114) instead.
45f. [matched unless marked, tenth pass, **new**] Receiving, polling and socket information.
   - UDP (`udp_ops`): Send on a connected socket = `udp_sendto` to its foreign address and port
     (`udp_send` 0x18bb8). Receive (`udp_recvfrom` 0x18bec, **matched, thirty-eighth pass**; `udp_recv`
     0x18d88 matched): **one datagram per call, at most count bytes, the rest of the datagram is
     dropped**; waits (ms) while the queue is empty; count <= 0 returns 0; flags out 0; the
     sender's address word and port are stored when asked. RETAIL SLIP: the queued-bytes count
     goes down by the bytes copied, not by the datagram's length (fact 29's overflow reset
     clears the drift when the queue is empty). Abort (`udp_abort` 0x18db4): a waiting receive
     returns the abort's error (-501 through sceInetAbort). Info (`udp_info` 0x18e2c): proto 2,
     queued bytes, local and foreign address and port, state 1 (closed) when new, 2 created, 3
     opened. Control
     (`udp_control` 0x18f08, **matched, thirty-eighth pass**; was 5 words): GET/SET_RCVBUF (14/15; set only
     while created and not yet open, -513; negative -512), the send-buffer codes 12/13 -512,
     GET_INFO (1; with no socket every UDP socket, but **only len > 0 is checked before each
     0x4c-byte record: retail slip, a short buffer is overrun**), every other code to the
     multicast options (0x8d28). Poll (`udp_poll` 0x1904c): POLLIN while anything is queued.
   - RAW (`raw_ops`, fact 45c): the same shapes; control: only GET/SET_RCVBUF (set before the
     open; `raw_control` 0xba50 **matched, thirty-eighth pass**), GET_INFO with len checked
     against 0x4c; info proto 3, local port = the IP protocol, state 1 before the open, 3 after.
   - TCP: Info (`tcp_info` 0x169c4): proto 1; receive queue = bytes held; send queue = bytes not
     sent + not acknowledged; **INET's TCP states map to Sony's sceINETI_STATE numbers: 0 closed
     -> 1, 1 LISTEN -> 4, 2 SYN-SENT -> 5, 3 SYN-RECEIVED -> 6, 4 ESTABLISHED -> 7, 5 FIN-WAIT-1
     -> 8, 6 FIN-WAIT-2 -> 9, 7 CLOSE-WAIT -> 10, 8 CLOSING -> 11, 9 LAST-ACK -> 12, 10
     TIME-WAIT -> 13** (this settles INET's own state numbering). Poll (`tcp_poll` 0x16d6c):
     POLLIN when data are held, or flag 0x100000 is set (reported once, then cleared), or in
     state 0 or a state from CLOSE-WAIT on. **Settled in the eleventh pass [matched]: flag
     0x100000 means "connection established"; `tcp_in_synsent` and `tcp_in_synrcvd` set it
     on entering ESTABLISHED, so a connecting or listening socket polls POLLIN once when the
     connection is made (the accept/connect-done signal);** POLLPRI when urgent data are held; POLLOUT in
     ESTABLISHED or CLOSE-WAIT with room in the send buffer (unsent + unacknowledged < size);
     POLLFIN when nothing is queued to send or the state is not SYN-RECEIVED, ESTABLISHED or
     CLOSE-WAIT; POLLCLS in states closed, LISTEN, SYN-SENT and TIME-WAIT. Interface down
     (`tcp_ifdown` 0x16eb4): every connection on that interface loses its route and interface
     and gets error -503 (sceINETE_LINK_DOWN); one in TIME-WAIT is freed, the others go to state
     0 and their callers are woken.
   - TCP receive (`tcp_recv` 0x16598, unmatched, 19 words (fortieth pass; was 20, before that 31), registers only): states SYN-SENT and
     SYN-RECEIVED (and LISTEN) wait for the connection; ESTABLISHED to CLOSE-WAIT deliver;
     CLOSING, LAST-ACK and TIME-WAIT: -509; closed: the connection's error, else -508. Copies up
     to count bytes; **returns as soon as something was copied and the buffer is empty** (no
     waiting for the full count); waits (ms) only while nothing was copied. Urgent data come
     first: bytes already copied in this call are put back at the front of the buffer and the
     urgent bytes are copied to the start of the caller's buffer (flag URG). Taking data sends a
     window update (`tcp_send` with flag 0x8000) unless a FIN arrived (flag 0x100). Flags out:
     URG 2, FIN 4 (FIN arrived and nothing left), TIM 8 (time-out); returns the bytes copied for
     success or a time-out (-500), else the error; an abort (-501) returns at once, flags unset.

45g. [matched unless marked, eleventh pass, **new**] sceInetControl, sceInetPoll and the small
   exports (names from Sony's inet.ilb).
   - **sceInetPoll (export 16, 0x1004c)**: fds NULL or nfds <= 0: -512. Each entry is 8 bytes
     (cid, events halfword, revents halfword); the scan (`poll_scan` 0xff14, unmatched, 22
     words of registers) sets revents: cid -1 = unused (0, not counted), not a socket = 0x20
     (POLLNVAL, counted), else the socket's poll call (facts 45f) with the events; it returns
     the number of entries with revents set. Nothing ready: the call sleeps (ms) on one wait
     channel (0x1b278) that every socket event wakes (`sock_poll` 0xfef0, matched); **a
     time-out returns 0, not -500**.
   - [unmatched, 7 words (was 15): two registers] **sceInetControl (export 15,
     0xfdb4)**: cid 0 is allowed only for GET_INFO (code 1, else -512): one 0x4c-byte record
     for every TCP, then every UDP, then every raw socket (`info_all` 0xfcdc, **matched, thirty-eighth
     pass**; len < 0 or ptr NULL: -512; the first error stops it); otherwise **ptr NULL is
     refused with -512 before the socket's control call** (ops 0x20; none: -513). So
     LIBNETB's Control (id 19) with len 0, which passes NULL (fact 45), always fails with
     -512: a control code without data does nothing through that path. **[EE source, twelfth
     pass] The game never sends one**: every sceInetControl in `src/` (libinsck_5.c,
     medius_48.c, func_002F6CC8.c) passes a buffer and a non-zero length (codes 1-11 and 16);
     SEND_FIN (16) is sent only by `sceInsockSendFin` with a 4-byte value, and nothing in
     `src/` calls that function; the game's shutdown (`sceNetGlueShutdown` ->
     `sceInsockShutdown`) closes with sceInetClose instead. CANTRCVMORE (21, no data) is not
     used.
   - **sceInetGetInterfaceList (export 24, 0x10170)**: ids NULL returns the number of
     interfaces (0x1b144) without taking the lock; else up to n interface ids (if_inet word
     1) in list order, returns how many.
   - [unmatched, 2-3 words each, registers or lwl/lwr order] exports 17/18 (one function:
     16-bit byte swap, sceInetHtons/Ntohs), 19/20 (32-bit swap, Htonl/Ntohl), 21 (an
     unaligned 32-bit load in host order) and 22 (an unaligned 32-bit store, returns p + 4).
45h. [unmatched, eleventh pass, **new**: `tcp_usend` 0x15f50, 34 words (fortieth pass; 38 in the thirty-ninth, 160 in the thirty-eighth, 228
   before; every register now retail's, left: a reload of hiwat and the order of two header-room sums), logic read
   instruction for instruction, block order retail's; was not written]
   TCP Send (tcp_ops[4], sceInetSend). Wire-relevant first.
   - **How written bytes become segments**: the data are queued in pieces of at most the
     peer's MSS (tcb+0x50); **a piece that fits beside the last queued (unsent) buffer within
     one MSS is merged with it** into a new buffer (small writes coalesce), else it gets a
     buffer of its own; after each pass `tcp_send` (fact 36: Nagle unless NODELAY) decides
     what goes out. So the segment boundaries depend on write sizes, MSS and Nagle, not on one
     segment per call.
   - **Room**: the call waits (ms) only while unsent + unacknowledged >= the buffer size
     (32,120 by default); it then takes up to size - unsent bytes (the unacknowledged bytes
     are not subtracted here, so unsent + unacknowledged can exceed the size by up to the
     unacknowledged amount). It loops until the whole count is queued or an error, re-checking
     the state after every wait: **the call returns only when everything is queued** (or on
     an error or time-out; -500 returns the bytes queued, flag TIM 8).
   - **Urgent (URG, *pflags & 2)**: the whole count goes into one buffer marked urgent,
     queued behind the data already sent and behind urgent data already queued; returns at
     once with the count.
   - States: none or closed -508; **LISTEN becomes an active open** as in `tcp_open`
     (fact 42; local port 0 -505, no foreign address or port -506, no route -514 and a
     broadcast foreign address -506 returned at once), then waits like SYN-SENT;
     SYN-SENT / SYN-RECEIVED wait for the connection; ESTABLISHED (which first refreshes the
     segment room, `tcp_hdr_init`) and CLOSE-WAIT send; FIN-WAIT and later -509, as is data
     after the user's FIN (flag 0x400000) when count > 0; count <= 0 returns 0 at once. No
     memory -504; an abort (-501) returns at once, flags unset.

45i. [**twelfth pass, new**; matched where marked, else disassembly only; **eighteenth pass: `dhcp_snd` and
   `dhcp_udp_input` matched, so every line below is from matched code except `dhcp_retransmit`
   (unmatched C, registers only); `dhcp_control` matched in the forty-eighth pass; **the four
   option senders matched in the fifty-third pass (tag change: unmatched -> matched; the
   messages unchanged)**] **The DHCP client**
   (dhcp.c, 0x3780-0x6040; names are readings). Wire-relevant first.
   - **Every message** (`dhcp_snd` 0x38a4, **matched, eighteenth pass**; was disassembly only): UDP from
     port 68 to port 67, IP TTL 64, DF off (TOS 0 and the ID counter as fact 25). BOOTP header:
     op 1, htype 1, hlen 6, hops 0, xid in network order, **secs 0, flags 0 (the broadcast bit is
     never set)**, ciaddr = the IP source address used (0.0.0.0 or ours), yiaddr / siaddr / giaddr
     0, chaddr = the interface's MAC (rest 0), sname and file 0. Options at offset 236: the
     caller's options (magic cookie 99.130.83.99 first, then option 53), then **option 61
     (client id: type 1 + MAC, length 7)**, then **option 12 (host name) when the interface has
     one** (netif 0x98, length at 0x198, set through interface control), then 255. The option
     area is zero-padded to 64 bytes (a 300-byte BOOTP message, 308 bytes of UDP), a longer one
     to a multiple of 4. UDP checksum always computed.
   - **The messages** (option strings in `.data` at 0x1aa00-0x1aa44):
     DISCOVER: 53 = 1 only (**no parameter request list, no requested address**), from 0.0.0.0
     to 255.255.255.255, a new xid (`inet_rand`, 0xb07c) each time [matched:
     `dhcp_snd_discover` 0x3e54]. REQUEST while selecting: 53 = 3, 50 (address offered), 54
     (server), **55 = 1, 3, 15, 6** (mask, router, domain name, DNS), from 0.0.0.0 to
     255.255.255.255, the DISCOVER's xid [matched `dhcp_snd_request` 0x3f0c, fifty-third pass].
     REQUEST when renewing / rebinding: 53 = 3 only, ciaddr = our address, to the server
     (renewing) or 255.255.255.255 (rebinding), a new xid [matched `dhcp_snd_renew` 0x4078, fifty-third pass].
     DECLINE: 53 = 4, 50, 54, from 0.0.0.0; **the only caller passes 255.255.255.255 as the
     server, so it goes to 255.255.255.255 with option 54 = 255.255.255.255** [matched
     `dhcp_snd_decline` 0x4130, fifty-third pass; caller `dhcp_arp_reply` 0x49e0 matched]. RELEASE: 53 = 7, 54,
     from our address to the server, the last xid [matched `dhcp_snd_release` 0x4290, fifty-third
     pass]; sent only by a bound client
     (`dhcp_release` 0x5da4, matched; a client in any other state is set to state 3 instead).
   - **Timing** [matched unless marked]: an interface with DHCP (flag 0x20) coming up
     (`dhcp_start` 0x5d28) clears its addresses; `dhcp_init` (0x43a8) waits **600-1499 ms at
     random**, then a DISCOVER. After a DISCOVER the client waits **5 s for the first
     discover_ms / 5000 = 6 DISCOVERs, then discover_ms (30 s) each**, and starts over (new
     random wait, new xid). The **first OFFER is taken** (later ones ignored) and the REQUEST is
     sent at once; [**matched** `dhcp_retransmit` 0x3780 (fortieth pass; tag changed from unmatched)] it is **sent 4 times in
     all, 4, 8, 16 and 32 s apart (each +-1 s at random)**, and when the last wait ends the
     client starts over. After the ACK an **ARP request for the offered address from 0.0.0.0**
     (fact 22) and a wait of arp_ms (**500 ms**): an ARP reply from that address while the
     interface has no address means DECLINE and start over; otherwise the client is bound
     (`dhcp_arp_timeout` 0x4754): the interface gets address, mask, gateway and two DNS
     servers, a **gratuitous ARP** (fact 22) goes out, the lease timers start.
     Interface control codes **0x10f / 0x110** (4-byte value >= 0, else -512; reached from the
     interface control worker at 0x10918) set discover_ms and arp_ms [`dhcp_control` 0x5f48
     **matched in the forty-eighth pass (tag change: unmatched -> matched)**]. **Settled in the thirteenth pass
     [disassembly only + EE source]: nothing the game loads sets them**: INETCTL and EZNETCTL
     never pass 0x10f / 0x110 to sceInetInterfaceControl (every call site read, fact 45k), and
     the game's EE code only uses the get codes 2, 3, 8 and 0xb (`GuiOnlineConnect.c`,
     `medius_48.c`, `libnet.c`), so the defaults above (30 s, 500 ms) apply. The DHCP host name
     (option 12) is set by INETCTL only when the configuration has one (code 0x10e,
     fact 45k); **[disc, fourteenth pass] the game's NET005.CNF has none** (fact 45m), so on that
     path no option 12 is sent; on the EZNETCTL path it depends on the memory-card file.
   - **Lease** [matched]: `dhcp_lease_check` (0x48fc): T1 as given when 0 < T1 < lease or
     infinite (0xffffffff), else lease / 2; T2 as given when T1 < T2 < lease or infinite, else
     3/4 lease + T1/4 (7/8 with the default T1); a lease, T1 or T2 of 0 refuses the ACK.
     T1 (`dhcp_t1_expire` 0x44dc): renewing, one REQUEST to the server, **once more half-way to
     T2**; T2 (`dhcp_t2_expire` 0x45a4): rebinding, one broadcast REQUEST, **once more half-way
     to the end of the lease**; the end of the lease (`dhcp_set_timers` 0x4670, 64-bit ms;
     infinite values set no timer) starts over, and the interface's event flag gets bit
     0x20000 when a bound, renewing or rebinding client starts over (address lost).
   - **Which replies count** (`dhcp_udp_input` 0x4b68, **matched, eighteenth pass**; was disassembly
     only; `dhcp_reply_bad` 0x4a94 matched): only datagrams to port 68 of at least 244 bytes; xid,
     htype 1, hlen 6 and chaddr must match (**op is not checked**). Options are read only
     after the magic cookie: 1 (length 4), 3 (first router, length >= 4), 6 (first two
     servers), 51, 53 (length 1), 54, 58, 59 (length 4); **all others are skipped, option 15
     too although it is requested**; no option overload. Selecting: OFFER only. Requesting:
     an ACK needs option 54 and a good lease; **the OFFER's values win** (the ACK only fills
     gaps; the ACK's yiaddr is not used), the mask defaults to the class mask (A/B/C) when
     neither gave one, the server becomes the ACK's option 54; a NAK counts when its option
     54 (or, without one, siaddr) is the server, and the client starts over. Renewing /
     rebinding: an ACK gives a new lease (rebinding: it must carry option 54, which becomes
     the server); a NAK as above. A reply without option 53 is a BOOTP reply, taken while
     selecting or bound: it fills the interface's addresses not yet set; no lease timers.
     **Added by the match (eighteenth pass, [matched]):** the option walk stops at option 255, at
     an option whose length byte or data would pass the end of the datagram (the values read so far
     still count), and pad bytes (0) are skipped; the first OFFER sets yiaddr, mask, router, the
     two DNS servers, server and lease (not T1 / T2: those come from the ACK through
     `dhcp_lease_check`) and stops the DISCOVER timer; **an ACK that arrives while the ARP check of
     an earlier ACK runs is ignored**; a NAK while renewing or rebinding starts over without first
     setting the state to 0, so `dhcp_init` reports the lost lease (event flag bit 0x20000); a
     BOOTP reply also stops the client's main timer, sets the state to bound (3) and calls
     `netif_addr_changed`; the class-mask default applies to a BOOTP reply only when the interface
     has an address and no mask. In the requesting state retail's switch on the message type has
     a third case below 5 that does nothing (an OFFER is the likely one; the bytes cannot say).
   - Quirk read from the disassembly (not run): `dhcp_init` forgets the main timer without
     stopping it, so after a NAK the REQUEST retransmission timer still runs and can send the
     old REQUEST once more and later start the client over again.
45j. [**twelfth pass, new**; disassembly only unless marked; **eighteenth pass: the transport
   `res_udp` 0xca4c and the driver `res_lookup` 0xccd4 matched; the query builder `res_mkquery`
   0xbee0 (8 words) and the reply parser `res_getanswer` 0xc344 (registers and block placement)
   written as C, unmatched; two corrections flagged below**] **The DNS resolver** (resolv.c,
   0xc0dc-0xd1c0; helpers matched: `res_tolower` 0xc1e8, `res_unlabel` 0xc2d8,
   `resolver_abort` 0xd114, `res_get16` 0xc1b8 (matched in the thirty-second pass, tag changed);
   unmatched `res_expand` 0xc0dc,
   `res_strcasecmp` 0xc23c). Wire-relevant first.
   - **Query** (`res_mkquery` 0xbee0, [matched; thirty-fourth pass, tag changed from unmatched]): id = **one global counter starting at 1, +1 per lookup** (0x1b100; the
     same id for every retry and every server), **flags 0x0100 (RD only)**, QDCOUNT 1, the other
     counts 0; the name as labels split at dots (a backslash takes the next character
     literally; labels 1-63 bytes; at most 512 bytes in all), **QTYPE A (1)**, or PTR (12) for
     sceInetAddress2Name with the name "d.c.b.a.in-addr.arpa"; QCLASS IN. No EDNS, no TCP.
   - **Transport** (`res_udp` 0xca4c, [matched], one try; a new UDP socket per try): a UDP socket from an ephemeral port (fact 43) to port 53
     of one server, the query sent, **one datagram of up to 512 bytes received** with a time-out
     of ms, the socket closed.
   - **Servers, retries, time-outs** (`res_lookup` 0xccd4, [matched]; a receive aborted with
     sceInetAbort gives -501, which ends the lookup and is not turned into -500; a PTR answer
     longer than the caller's buffer gives -512): the name-server list (0x1b154, count 0x1b15c)
     copied at the start, in its order (none: -517 NO_RECOVERY); **ms 6000 and nretry 4 when the caller gives
     0 or less**. For each of nretry rounds every server is tried in turn; only TRY_AGAIN (-516)
     moves on to the next server, any other result ends the lookup. Worst case nretry x
     servers x ms (48 s with two servers and the defaults).
   - **Reply checks** (`res_getanswer` 0xc344, retail's own name; [unmatched C, logic read
     instruction for instruction]): shorter than 12 bytes -517; **an id that does not match gives
     -516, so the resolver moves on rather than waiting for another datagram**; **CORRECTED
     (eighteenth pass): QR clear, an opcode other than 0, or TC set give -517 (NO_RECOVERY), which
     ends the lookup** (the twelfth pass read a truncated reply as -516; it is not retried over
     TCP and not sent to the next server); rcode 0 goes on, **3 (NXDOMAIN) -515 HOST_NOT_FOUND and
     the lookup stops; CORRECTED: only rcode 2 (SERVFAIL) gives -516 (next server), every other
     rcode (1 FORMERR, 4 NOTIMP, 5 REFUSED, ...) gives -517 and ends the lookup** (was "any other
     rcode -516"); QDCOUNT must be 1 and the question must name what was asked (case ignored) with
     the right type and class IN; then the answers in order: names compared case-insensitively,
     class IN, a CNAME replaces the name looked for, an A record with 4 bytes of data (or a PTR,
     for Address2Name) answers; none -518 NO_DATA. Compression pointers are followed.
   - **sceInetName2Address** (export 4, 0xf030): flags as Sony's inet.h: dotted numbers first
     unless NoDot (1), "localhost" = 127.0.0.1 unless NoHosts (2), NoDNS (4) gives -512 when
     the name was neither; Detailed (0x40): without it **every failure except an abort becomes
     -500 (TIMEOUT)**; Abort (0x80): an abort id follows the arguments, for sceInetAbort with
     "RSLV" (`resolver_abort` 0xd114 [matched]: the socket of every lookup with that id is
     aborted). sceInetAddress2String (export 5, 0xf180) only formats; sceInetAddress2Name
     (export 14, 0xf204) is the PTR lookup above (NoDNS gives -512).
   - **Nineteenth pass: sceInetName2Address and sceInetAddress2String [matched],
     sceInetAddress2Name [unmatched C, 11 words of registers]**, with the dotted-number helpers
     `inet_aton` 0xbcb0, `inet_ntoa_buf` 0xbc30 and `put_decimal` 0xbba0 [matched] (names are
     readings). Added by the match: **the dotted parser is BSD's inet_aton**: 1 to 4 parts, each
     decimal, octal with a leading 0 or hexadecimal with 0x / 0X; a, a.b (b 24 bits), a.b.c (c 16
     bits), a.b.c.d; every part but the last at most 255; the text must end with a NUL or a
     **space** (other trailing characters fail and the name goes on to the hosts and DNS steps).
     "localhost" is compared case-sensitively (`strcmp`). On success the whole 16-byte
     sceInetAddress is cleared and the host-order word stored (fact 45d); on failure it is left
     as it was. **RETAIL SLIPS**: a NULL name returns 0 with the address set to 0.0.0.0; when the
     API lock cannot be taken the result is -512, not the lock's error. sceInetAddress2String
     writes "a.b.c.d" and its NUL only when the buffer holds them and **returns 0 either way**
     (a short buffer gets nothing). sceInetAddress2Name: -512 for a bad address (fact 45e's
     check), a NULL name, len <= 0 or NoDNS; then the PTR lookup with len as the buffer size.

45k. [**matched since the sixteenth pass** (was disassembly only; nothing in it changed);
   `iop_drivers/INETCTL/inetctl.c`: `configure` 0x1688, `eth_setup` 0x15c0, `ifctl` 0x18c and
   its helpers matched; the PPP part `ppp_setup` 0xa4c **matched since the fifty-second pass**
   (was unmatched C, registers only; nothing in its logic changed)]
   **How INETCTL configures an interface** (INET_control 2.01; "Version 2.1.0" in its
   strings). Options (usage text): `-no_check_magic`, `-no_decode`, `-no_auto` (no automatic
   configuration), `-verbose`, `thpri=`, `thstack=`, `pool=`, `-help`, then a file name; the
   game passes `-no_decode cdrom0:\GAMEDATA\NETWORK\NET005.CNF;1` or `-no_auto -verbose`
   (section "What the game loads"). Every interface control call goes through one wrapper
   (0x18c: a -502 result is retried every 100 ms without limit; any other error prints the
   call and its result and gives -1).
   Configuring one interface (0x1688; the pair's ctl gives the interface record and the
   interface id), in this order, wire-relevant:
   - **DHCP on/off**: code 0x10004 when the configuration's `dhcp` byte is 1, else 0x10005;
     in INET (worker 0x10244, `netif_control`, [unmatched C since the fourteenth pass, fact
     45n]) 0x10004 sets netif flag 0x20 (fact 45i's "an interface with DHCP") and 0x10005
     clears it.
   - **Static address and mask**: codes 0x109 / 0x10a with a 16-byte sceInetAddress made by
     `sceInetName2Address(4 = NoDNS, ...)` from the `address` / `netmask` strings; a NULL
     string sets nothing (INET: 0x109 -> netif 0x70, 0x10a -> 0x74, 0x10b -> 0x78).
   - **DHCP host name** (only when dhcp == 1 and `dhcp_host_name` is set): code 0x10e with the
     string and length strlen(name), **plus 1 (the terminating NUL) when
     `dhcp_host_name_null_terminated` is set**. INET copies it to netif 0x98 and the length to
     0x198 (length above 256: -512; on an interface whose netdev protocol version, the
     halfword at 0x40, is 0: -513; made precise in the fourteenth pass), so DHCP
     option 12 carries exactly those bytes (fact 45i). Then code 0x11000 when
     `dhcp_release_on_stop` is 1, else 0x11001 (INET: bit 0 of netif 0x19c set / cleared; what
     reads that bit in INET was not found by a plain search).
   - **Routes and name servers**: the interface's command list (0x150) and the device's, in
     order: 1 sceInetAddNameServer, 2 sceInetDelNameServer, 3 sceInetAddRouting, 4
     sceInetDelRouting (with the interface name).
   - Then code 8 (get the interface flags): flag 0x40 -> the PPP settings (0xa4c, codes
     0x9000xxxx / 0xc0000200 to the PPP device), flag 0x10 (Ethernet) -> 0x15c0: **MTU (code
     0x10c, the configuration's `mtu`, INET netif 0x84; [disassembly only, fifteenth pass] not
     sent at all when `mtu` is -1: the helper 0x2f0 skips the call for -1)** and **link mode from `phy_config`**
     to the device (code 0x81020000, 4 bytes): 1 auto -> 0xcf, 2 10 half -> 1, 3 10 full -> 2,
     4 10 full + pause -> 0x42, 5 100 half -> 4, 6 100 full -> 8, 7 100 full + pause -> 0x48;
     any other value sends nothing (the driver's defaults, fact 15). Then code 0x10000 (INET:
     flag 1 set and the interface's event flag signalled: interface up).
   - The same 0x10e / 0x109 / 0x10a codes are the only DHCP-related ones INETCTL uses; **no
     0x10f / 0x110** (fact 45i).
   What INETCTL exports (Sony's inetctl.ilb names): 4 SetConfiguration, 5 UpInterface, 6
   DownInterface, 7 SetAutoMode, 8 / 9 Register / UnregisterEventHandler, 10 GetState, 11
   GetConfiguration, 12 SetDialingData, 13 ClearDialingData; the EE reaches them through
   LIBNETB ids 30-35 and 50-53 (fact 45). **Settled in the fourteenth pass [disc]: the game's
   NET005.CNF sets DHCP, no host name and `phy_config auto`** (fact 45m).
45l. [disassembly only + EE source, thirteenth pass; **both modules matched in the fifteenth pass,
   details in facts 45o and 45p**] **EZNETCTL and EZNETCNF** (loaded
   by `SFOLibInit_RequestEzNetConfig`; the EE side is `src/lib/libezctl/libezctl.c` and
   `src/lib/libezcnf/libezcnf.c`). EZNETCTL ("eznetctl_inet" 1.16) serves RPC id
   **0x75488909**: 0 address of its properties buffer (0x3290), 1 build a configuration from
   that buffer and apply it (sceInetCtlSetConfiguration, then waits on an alarm and an event
   flag), 2 load a combination by the two names at 0x10 / 0x110 (sceNetCnfLoadEntry) and apply
   it, 3 status, 5 sceInetCtlUpInterface(0), 6 sceInetCtlDownInterface(0) and of a second id,
   7 SetDialingData for a modem file name; other numbers print an error. Its own interface
   control calls: 8 (flags), 0x80030000, and the device codes 0x90008038 / 0x90008042 /
   0x90008043 (256-byte modem strings); no DHCP codes. EZNETCNF ("eznetcnf" 1.16) serves RPC id
   **0x75499128** (list combinations / properties of the network configuration on the memory
   card through NETCNF, results sent to the EE by SIF DMA); nothing of it reaches the wire.
   NETCNF (NET_configuration 1.20, 131 functions): not read this pass beyond its imports
   (file I/O, `sceCdRI`).


45m. [disc + EE source, fourteenth pass, **new**] **The game's network configuration file
   and which configuration path the game takes.** Read from the retail disc image
   (`GAMEDATA/NETWORK/`, files copied to `build/iop_drivers/net/disc/`, scratch only):
   - **NET005.CNF** (the file INETCTL is given) names one pair, "IFC005.CNF + DEV002.CNF".
     **IFC005.CNF**: `type nic`, `dhcp`, `-address`, `-netmask` (address and mask not set). No
     `dhcp_host_name`, no `mtu`, no routes, no name servers. **DEV002.CNF**: `type nic`,
     vendor "SCE", product "Ethernet (Network Adaptor)", `phy_config auto`. Plain text (the game
     passes `-no_decode`).
   - So on that path (facts 45i, 45k): DHCP on (code 0x10004); no static address; **no code
     0x10e, so DHCP option 12 (host name) is never sent**; no `dhcp_release_on_stop`, so 0x11001
     (by fact 45k's rule); link mode code 0x81020000 with 0xcf (auto-negotiation, the SMAP
     default). **[matched, twenty-second pass; was disassembly only] No code 0x10c either**: NETCNF's
     `sceNetCnfInitIFC` (export 11, 0x7d4, through 0x4dd0) clears the record and sets every
     integer keyword of its keyword table (`mtu` is one, type '4', offset 0x13c) to -1 and every
     boolean one to 0xff; a file without an `mtu` line leaves -1, and INETCTL's helper sends
     nothing for -1 (fact 45k). So INET keeps its MTU field at 0, which INET reads as 1500
     (fact 25) and TCP as MSS 1460 (facts 32, 36).
   - Also on the disc, referenced by nothing in `src/`: NET003.CNF ("IFC003.CNF + DEV003.CNF",
     `type eth`, i.e. a USB Ethernet adaptor) with a `dhcp` line and static address, route and
     name-server lines that start with `-`. **[disassembly only, fifteenth pass; was a reading]
     A leading `-` means "not set"** ([unmatched, twenty-second pass: `do_keyword` written, logic
     read instruction for instruction; was disassembly only]): NETCNF's keyword handler (0x4fb0) skips the `-`, finds the
     keyword and, instead of parsing a value, stores the keyword's unset value; read for three
     kinds: NULL for a string keyword (type 'p': `-address`, `-netmask`), -1 for type '4'
     (`mtu`) and type 'L', 0xff for type '1'; how `-` works on the route and name-server
     commands (handled outside this table) was not read,
     and ICON.SYS / SYS_NET.ICO (NETCNF's icon arguments).
   - [EE source] **Which path runs**: `Iop_LoadNetModules(arg)` loads INETCTL only the first
     time (flag 0x004934B0). `cMachine_InitDME` (`machine.c`; called from the mission lobby and
     mission set-up screens, `cMachine_ChooseNetworkServer`, and `main.c`'s multiplayer host
     start) passes 1: INETCTL configures the interface from NET005.CNF by itself. The front end's
     online path (`gameFrontEnd.c`, before `cDME_CreateLobby`) passes 0: INETCTL starts with
     `-no_auto -verbose` and the lobby applies a memory-card configuration through EZNETCTL
     (`SFOLobby_Config.c`: `ezNetCnfGetProperties`, then `SFOLobby_NetUp`: `ezNetCtlSetProperties`,
     at least 2.5 s after the last shutdown, `ezNetCtlUpInterface`, then up to 60 s waiting for
     state 3 = up, 5 = failed). What EZNETCTL puts in the configuration: fact 45o (matched,
     fifteenth pass); what it can contain is whatever the player's memory-card file sets.
45n. [matched unless marked, fourteenth pass, **new**] **INET's interface control and exports
   25-41** (names: Sony's inet.ilb; helpers are readings).
   - **sceInetInterfaceControl (export 25, 0x10aec)**: the interface by id (`netif_by_id`
     0x109fc, matched); code < 0 goes to the device driver's control call-back (netdev record
     0x6c, with its private pointer 0x44), code >= 0 to INET's `netif_control` (0x10244,
     [unmatched, logic read instruction for instruction]); no interface: 0x280 gives INET's free
     memory, 0x281 **the lowest free memory since start** (4-byte buffer; CORRECTED in the
     twenty-first pass from "its pool size": the word is the allocator's low-water mark, fact
     52), else -512.
   - `netif_control` codes: 0x10000-0x2ffff take no data (ptr and len must be 0), the rest a
     buffer (-512 without). Gets of the netdev record: 0 name (9 bytes), 1-3 module / vendor /
     device names (with the NUL; buffer too small -512), 4 bus type (1), 5 bus location (31), 6
     / 7 protocol / implementation version (2), 8 flags (4), 13 hardware address (16 bytes), 15
     the DHCP flags word (4). Addresses (16-byte sceInetAddress): 9 / 10 / 11 get address /
     mask / broadcast, 0x109 / 0x10a / 0x10b set them (checked: -512). MTU: 12 get, 0x10c set
     (4 bytes, no range check). DHCP host name: 14 get (returns its length), 0x10e set (at most
     256 bytes, -513 when the protocol version is 0). 0x10f / 0x110 DHCP times (fact 45i). Flag
     codes: 0x10000 up (flag 1, event flag bit 0x10000), 0x10001 down (flag 1 cleared, event
     bit 0x20000), 0x10002 / 0x10003 flag 4 (broadcast) on / off, 0x10004 / 0x10005 DHCP flag
     0x20 on / off, 0x11000 / 0x11001 DHCP flags bit 0, 0x20000 / 0x20001 PPPoE on / off (flag
     0x200; through the hooks PPPOE registers with netdev export 14, `pppoe_hooks` 0x1b160; when
     none are registered 0x20000 only counts at netif 0x1b4). Counters 0x200-0x20b: the if_inet
     IP / TCP / UDP counters 0x1c-0x48. Any other code -512.
   - **Routes and name servers** (all matched): sceInetGetRoutingTable (27; NULL gives the
     count; 0x48-byte entries: destination, gateway, mask, flags, mss, window, interface name 9
     bytes), sceInetAddRouting (28; destination and mask checked, the gateway only with flag 4;
     **flags 0x19 refused**, -512), sceInetDelRouting (29, by destination), sceInetGetNameServers
     (30; NULL gives the count; 16-byte addresses), sceInetAddNameServer / DelNameServer (31 /
     32). The list code itself (0xe0c8, 0xe328, 0xe5ac, 0xe670): **matched in the nineteenth
     pass**, fact 49.
   - sceInetChangeThreadPriority (36, matched): 9..123 else -403; sets INET's thread and every
     interface's thread (if_inet word 0), running at priority 1 meanwhile. sceInetWait /
     SignalInterfaceEvent (39 / 40, matched): one wait channel (0x1abe0). sceInetGetLog /
     AbortLog (38 / 41, matched): waits on the log channel (0x1abe8) while the log is empty.
   - Interface ids (`id_alloc` 0x11294, matched; used by sceInetRegisterNetDevice): **the
     lowest free id 0..99 from a bitmap**, so the first registered interface gets id 0.
   Nothing here reaches the wire except through the settings above (DHCP flag, host name,
   addresses, MTU).


45o. [matched unless marked, fifteenth pass, **new**; `iop_drivers/EZNETCTL/eznetctl.c`] **What
   EZNETCTL hands INETCTL** (the lobby's path, fact 45m). Wire-relevant first. Names are readings.
   - Functions 1 and 2 build a NETCNF configuration (a 0x870-byte env with a 2 KB work area) and
     give it to sceInetCtlSetConfiguration; INETCTL then configures the interface as fact 45k
     says. Function 1 converts the sceNetcnfifData record (netcnfif.h layout, 0x1340 bytes) that
     the EE wrote at the address function 0 returns (0x3290); function 2 lets NETCNF load the
     combination named at 0x110 from the file or device at 0x10 (NETCNF decodes it when the name
     starts with `mc` or `pfs`, else reads it as plain text).
   - **Function 1, field by field** (`sceNetcnfifWriteEnv` type 0, the module's own name for
     it): attach_ifc and attach_dev must both be non-empty (else -100); one pair, display name
     "attach_ifc + attach_dev". Interface: type unless -1; **dhcp unless 0xff**; **dhcp_host_name,
     address, netmask when non-empty**; phone numbers 1-3, auth name and key, peer name when
     non-empty; dns1_nego / dns2_nego / pppoe / prc / acc / accm nego unless 0xff; f_auth when
     non-zero; auth always; **mtu unless -1**; idle timeout unless -1. Device: type, vendor,
     product, **phy_config unless -1**, chat_additional (through sceNetCnfConvA2S into a static
     256-byte buffer), outside number and delay, dialing type, idle timeout. A part that sets
     nothing is dropped (-100, not an error for the combination). Strings are not copied: the
     configuration points into the record. `dhcp_host_name_null_terminated` and
     `dhcp_release_on_stop` are not in the record: they keep what NETCNF's `sceNetCnfInitIFC`
     gives them. **Settled in the sixteenth pass [NETCNF side: initialiser and merge_conf matched,
     the field merge 0x6350 unmatched (7 words, registers), twenty-second pass; INETCTL side
     matched]: both are 0xff.** NETCNF's keyword table (0xabd4: type, offset, name) gives `dhcp`
     (0x10), `dhcp_host_name_null_terminated` (0x18) and `dhcp_release_on_stop` (0x19) type 'b';
     the IFC initialiser 0x4dd0 (called by sceNetCnfInitIFC and by sceNetCnfMergeConf for the
     merged record, 0x65bc) stores 0xff for types '1', 'b' and 'c' and -1 for '4', 'D', 'L', 'P',
     'T'; the merge (0x6350) copies a 'b' field only when it is not 0xff. EZNETCTL never sets the
     two, so the merged record INETCTL uses has 0xff in both. INETCTL's `configure` [matched]
     adds 1 to the host name length when the byte is non-zero and sends 0x11000 only when the
     other byte is 1: **on the lobby path a DHCP host name from the memory card goes out in
     option 12 with a trailing NUL (strlen + 1 bytes), and the release-on-stop bit is cleared
     (0x11001)**. On the NET005.CNF path no host name is set (fact 45m), so no option 12.
   - **Routes and name servers from the record**: a route only when dhcp == 0: 0.0.0.0 / 0
     through the gateway when the gateway string has a digit other than 0 (flag 4), else the
     same route with gateway 0 and flags 0; name server 1 when dns1_address has such a digit, name
     server 2 only then and when dns2_address has one. With DHCP on, no route is added by
     EZNETCTL (DHCP supplies the router, fact 45i) but the DNS addresses still are.
   - **Before applying** (both functions; 0x168c): for an interface of type 2 (PPP) that is not
     PPPoE, each phone number gets the device's outside_number and outside_delay in front (then
     both are cleared) and redial_count = phone numbers - 1; for any other interface that is not
     PPPoE (pppoe != 1) **the interface's type is replaced by the device's type** (as NETCNFIF's
     103, fact 17).
   - Then the call waits for INETCTL's "configuration found" event (6) on an interface without
     flag 0x200 (PPPoE), at most 2 s (an alarm releases the wait). Result in w0: INETCTL's error,
     -1 after 2 s, else 0 (CancelAlarm's result). [unmatched, 1 word, assembler only] The event
     handler records the interface id: flag 0x40 (PPP) in one slot, else the Ethernet slot.
   - Function 5: sceInetCtlUpInterface(0); 6: sceInetCtlDownInterface(0), then of the Ethernet
     id; 7: sceInetCtlSetDialingData(name at 0x10, 0). Unknown numbers (and 4): -1 and a print.
   - **Function 3, status** (reply in the RPC buffer): w0 sceInetCtlGetState's result, w1 the
     interface id, w2 the Ethernet link status (device code 0x80030000, sceInetNDCC_GET_LINK_STATUS;
     -1 without an Ethernet interface), w3 the INETCTL state 0-5, a message at 0x10. A PPP
     interface, when there is one, overrides w0, w1, w3 and gives the message: starting (1): the
     PPP phase string (device code 0x90008038), "PHASE Dialing" becomes "Dialing " + the number
     (0x90008003); started (3), only without Ethernet: 0x90008042; stopped (5): the phase string,
     and after "AUTH Failed" / "DISCONNECT Auth" the authentication message (0x90008043, or
     "Authentication failed" when empty). Trailing white space is cut; an empty message becomes the
     state's name (Detached, Connecting, Retrying, Connected, Disconnecting, Disconnected).
   - Start-up: RPC thread priority 121, stack 2 KB; the server id is read from a data word
     (0x75488909); unload with argv[0] "other" also ends the thread. Retail slip (no effect: never
     called so): the name-server helper with a number other than 1 or 2 stores through a null
     pointer.
45p. [matched unless marked, fifteenth pass, **new**; `iop_drivers/EZNETCNF/eznetcnf.c`] **What
   EZNETCNF reads from the memory card** (nothing here reaches the wire; it feeds fact 45o).
   - Function 2 (properties): the combination named at 0x110 of the file or device at 0x10 is
     loaded by NETCNF (decoded on `mc` / `pfs`) and converted (`sceNetcnfifReadEnv`) into a
     sceNetcnfifData that is DMAed (0x1340 bytes) to the EE address in w0. The conversion is the
     inverse of fact 45o's: strings copied, numbers and flags copied as they are (so "not set"
     stays -1 / 0xff), the first two name-server commands become dns1 / dns2 and a route's
     gateway the gateway string ([**`get_cmd` matched since the thirty-first pass**; was unmatched]), only phone
     numbers 1-3, chat_additional through sceNetCnfConvS2A; with several pairs the last one wins.
     The conversion's result is not checked; w0 = the load's result (or -2 without memory).
   - Function 1 (list): the device or file at 0x10; w1 bit 0 asks for
     sceNetCnfCheckSpecialProvider. Reply (0x440 bytes, DMAed to w0): max entries (**6 on `mc`,
     else 10**; also the call's result), the first entry's number, the numbers found, and 10
     entries of 0x68 bytes (status: -8 unused, 0 loaded, -1 NETCNF reported a file error, or the
     special-provider result; kind 0 none, 2 Ethernet (types 1 and 3), 3 PPP, 4 PPPoE
     ([matched `ifc_kind`, thirty-second pass; tag changed from unmatched]); the combination's user name and those of its
     interface and device files, 31 characters each). **An entry's slot is the first decimal
     number in its user name** (1-10; a name without one is skipped); only the first 10
     combinations are looked at. Errors: no combination: GetCount's result; no memory -2; a load
     error ends the list with that error (nothing DMAed).
   - SIF DMA sizes are rounded up to 16 bytes (a warning is printed when that pads); the call
     waits for the transfer.
   [EE source, sixteenth pass; was not checked] **The lobby hands EZNETCNF's record to EZNETCTL
   unchanged**: `SFOLobby_ConfigGetList` (`SFOLobby_Config.c`) has ezNetCnfGetProperties DMA
   the record into the work buffer D_005849C0 and copies its 0x1340 bytes into the list entry
   (`info.prop`); `SFOLobby_StartNetwork` copies the chosen entry's 0x1340 bytes back
   (`QuadCopy`, 16 bytes at a time) and `SFOLobby_NetUp` passes that buffer to
   ezNetCtlSetProperties, which DMAs EZNET_RPC_BUF_SIZE = 0x1340 bytes (`include/ezNet.h`) to
   the address EZNETCTL's function 0 gives. No code in `src/` writes the entry or the buffer in
   between (searched for D_005849C0 and the entry's `cfg` / `prop` fields; a reading of the
   recovered EE source, NTSC build; PAL and Korean use the same calls).

45q. [matched unless marked, sixteenth pass, **new**; `iop_drivers/INETCTL/inetctl.c`] **INETCTL's
   interface manager** (the parts fact 45k does not cover). Names are readings except the
   exports. Wire-relevant first.
   - **sceInetCtlSetConfiguration** (export 4): merges the configuration (sceNetCnfMergeConf),
     unbinds every pair, then **deletes every name server and every route INET has** (it loops
     sceInetGetNameServers / sceInetGetRoutingTable with 1 entry and deletes each), turns PPPoE
     off (code 0x20001, then a 1 s wait) on interfaces with flag 0x200 whose device no PPPoE pair
     of the new configuration names, forgets every interface record, wakes the thread
     (sceInetSignalInterfaceEvent) and waits until it has gone through the interface list once
     (event flag bit 1). Result: -1 when the signal call fails or the merge fails, else 0; NULL
     means "no configuration" (0). Retail slip: those two early returns leave the caller's
     `$gp` switched (and the merge error leaves the mutex taken).
   - **Which pair an interface gets** (`try_pair` 0x1c6c, `find_pair` 0x1da4): the first pair in
     file order whose merged record fits: type 0 fits anything, else Ethernet interfaces (flag
     0x10) need `nic` (3) with flag 0x80 and `eth` (1) without it, PPP interfaces (flag 0x40)
     need `ppp` (2); vendor and product, when set, must equal the interface's strings (codes 2,
     3); a location, when set, must equal the bus location written out (`location_differs`
     0x59c: "Unknown", "USB-" with up to 7 numbers joined by ",", "1394", "PCMCIA", "PSEUDO",
     "NIC", else "0x%02x"). Then a second pair made by `make_auto_pair` (0x2428) when the
     configuration is exactly one PPPoE pair (type 2, `pppoe` set) over an `eth` / `nic` device:
     it binds the device itself ("<auto-eth>" / "<auto-nic>"). Binding an Ethernet interface
     turns PPPoE on (code 0x20000) when a PPPoE pair names the same device (`pppoe_on` 0x1b80).
   - **States and events** (`if_event` 0x203c; numbers as Sony's inetctl.h): a new interface
     (attach) is bound; no pair: event 7, state stopped (5); pair found: event 6, and unless
     `-no_auto` / sceInetCtlSetAutoMode(0) it is configured (fact 45k) and goes to starting (1),
     else stopped. INET flag 2 set: started (3), the address printed; flag 2 cleared: stopped.
     Error (flag 0x100 newly set) while starting: **a redial only for PPP** when the modem's
     abort string ("ABORT " + text, device code 0x90008038) equals the dial file's
     `redial_string` and `redial_count` is not used up: next phone number, the interface downed
     (0x10001), state retrying (2) for `redial_interval` s (default 10, at least 3); then up
     again (0x10000); no redial: stopped, without a down call. Any other event while
     starting downs the interface (0x10001) and gives stopped. User up (8,
     sceInetCtlUpInterface) in stopped: configured again; user down (9) in started: 0x10001,
     stopping (4); in retrying: stopped. Detach: unbound, detached (0). Every event goes to the
     registered handlers (export 8), each called with the `$gp` it registered with.
   - The thread (`ctl_thread` 0x271c, priority `thpri=` default 48, stack `thstack=` default
     4 KB) waits on INET's interface event with the nearest redial time-out; up to 256
     interfaces; Up / DownInterface (id 0 = all, 100 ms apart, down in reverse order) run at
     priority thpri. `pool=` (default 4 KB) is the memory for the file given at start.
   - PPP / PPPoE settings [**matched since the fifty-second pass**, `ppp_setup` 0xa4c; was
     unmatched, registers only]: for flag 0x40
     interfaces, the record's PPP fields go to the PPP device as codes 0x9000xxxx (timeouts in
     s sent as ms; "not set" values -1 / 0xff are skipped); the MTU also as 0x9000403a and as
     the 2-byte MRU of both directions (0x90004012, 0x9000401e); for a PPPoE pair (`pppoe` 1) the
     service name (0xd0000001) and AC name (0xd0000002) **without their NUL** and the host-uniq
     flag (0xd0000004), and nothing else; modem pairs get a chat script and dial strings built
     from a dial file (sceInetCtlSetDialingData, export 12, or loaded from the name the device
     reports with 0xc0000200).


46. [matched unless marked, seventeenth pass, **new**; `iop_drivers/PPPOE/pppoe.c`,
    `pppoe_timer.c`] **PPPOE: the frames it puts on the link** (RFC 2516; names are readings,
    `pppoeds_rcv` is retail's own). **For cross-play:** PPPoE is spoken only between the PS2
    and the ISP's access concentrator on the local link; no PPPoE frame reaches another player,
    so the PC port needs nothing from this module to talk to PS2 players. What does reach them:
    an IP datagram from a PS2 on PPPoE is at most **1492 bytes** (the PPPoE payload limit below
    minus PPP's 2-byte protocol field), and its TTL / IDs are INET's (facts 25, 28).
   - **Every frame** (`pppoe_output` 0x880): Ethernet destination as given, source = the
     interface's MAC (netif 0x88), type = the record's discovery type (default 0x8863) or, for
     session frames, its session type (default 0x8864); PPPoE header ver/type 0x11, code,
     session id and length (both big-endian), then the payload. **A payload over 1494 bytes is
     not sent** (`len + 6 > 1500`). The frame goes out through INET's output hook (word 5 of the
     hook table, which INET's sceInetRegisterPPPoE fills with its 0x11c58), or is freed if INET
     has not set it.
   - **PADI** (code 0x09, `send_padi` 0xa44): to ff:ff:ff:ff:ff:ff, session id 0. Tags:
     **Service-Name (0x0101) always**, empty unless control 0xd0000001 set one; **Host-Uniq
     (0x0103) when set**. At attach the Host-Uniq is set to **4 bytes, big-endian, of word 8 of
     the PPP layer's interface record** (`pppoe_attach` 0x1dd0); INETCTL's PPPoE setup sends
     0xd0000004 (fact 45q), which sets the same 4 bytes again or removes the tag. No AC-Name in
     a PADI. Not sent if the tags + 10 bytes exceed 1484.
   - **PADR** (0x19, `send_padr` 0xbc4): to the MAC of the accepted PADO, session id 0. Tags:
     Service-Name (always), Host-Uniq when set, **AC-Cookie (0x0104) when the PADO had one**;
     **no AC-Name and no Relay-Session-Id**. Not sent if the tags + 10 exceed 1492.
   - **Retries** [**matched** `retry_cb` 0x78c (fortieth pass; tag changed from unmatched); the timer list is matched]: a PADI
     (then a PADR) is sent at most **4 times**; the wait after send n (n = 0..3) is
     `(4 << n) * 1000 - 1000 + sceInetRand() % 2000` ms, i.e. **3, 7, 15, 31 s plus 0-1.999 s**.
     The timer list (`pppoe_timer.c`) ticks once per ms (a 1 ms alarm, USec2SysClock(1000), wakes
     the manager thread; delays are in ticks). After the fourth wait the attempt ends through
     `session_down(rec, 1)` [matched; thirty-third pass, tag changed from unmatched]: **a PADT is sent to the
     record's peer with its session id; when the PADIs went unanswered that is
     00:00:00:00:00:00 with session id 0** (the peer is only set by a PADO); state idle; the
     modem event flag gets 0x20 (sceModemEFP_Disconnect) and 0x20000.
   - **PADT** (0xa7, no tags, to the peer, with the session id) is also sent by the PPP layer's
     stop (`modem_stop` 0x187c, when the record is not idle) and by INET's "down all" hook
     (`pppoe_down_all` 0x2164). A received PADT is accepted only with the record's session id
     and from the peer's MAC; it ends the session without an answer.
   - **Receiving** (`pppoe_input` 0x1740, INET's hook 4 for every received Ethernet frame):
     frames under 14 bytes and frames whose type is not **0x8863 / 0x8864 (fixed values; the
     configurable types are used for sending only)** go back to INET. Discovery frames
     [`pppoeds_rcv` 0xe70, unmatched, registers only] are dropped unless the interface has a
     record that is not idle, or when ver/type is not 0x11. Tags until End-Of-List (0) or the
     length: AC-Name, Host-Uniq, AC-Cookie are noted (the last of each wins); Service-Name,
     Vendor-Specific (0x0105), Relay-Session-Id (0x0110) skipped; Service-Name-Error, AC-System-
     Error, Generic-Error (0x0201-0x0203) printed and otherwise ignored (the frame is still
     processed); other tags printed. **PADO** (code 7) only after a PADI (state 2): the source
     must not be 00:00:00:00:00:00, ff:ff:ff:ff:ff:ff or the interface's own MAC; a set Host-Uniq
     must come back with the same length and bytes; a set AC-Name (control 0xd0000002) must
     match the PADO's; **the first PADO that passes wins** (its cookie is kept, the PADR retries
     start). **PADS** (0x65) only after a PADR (state 3), from the peer, Host-Uniq checked; **its
     session id is taken as it is (0 is not treated as an error)**; state session (4); the modem
     event flag gets 0x10000. Error tags in a PADS do not stop it.
   - **Session frames** (`pppoe_sess_rcv` 0x154c): the record is found by session id among
     those in session and the source must be its peer; the length field must fit in the frame
     (Ethernet padding after it is cut off). PPP protocol 0x0021 (IP) goes **straight to the PPP
     interface's input queue** when the PPP layer's phase (word 0x1e8) is 7, nothing is queued
     for the modem path and the PPP record's word 0x1c is 0; everything else is queued for the
     PPP layer's receive call (`modem_recv` 0x18d8 [**matched since the forty-first pass, tag
     changed from unmatched**]: one frame per
     call, cut to the caller's buffer, **the rest of a longer frame is lost**). Sending
     (`modem_send` 0x1990): each frame from the PPP layer becomes one session frame (code 0,
     the session id); **outside the session nothing is sent but the length is still
     returned**.
   - **The modem device** (one per interface, sceModemRegisterDevice; Sony's sceModemOps_t
     layout): module name "pppoe", vendor / device / bus from the INET interface, protocol
     version 0x100 (PPP over Ethernet), implementation 0. Start (`modem_start` 0x17dc) returns 0
     only in session (and sets 0x01 StartDone, 0x10 Connect); else it starts discovery (or finds
     another record of the interface in discovery) and returns -1. Control (`pppoe_control`
     0x1a30 [**matched in the forty-eighth pass (tag change: unmatched -> matched)**]): 0xc0000100 interface type 0 (generic), 0xc0010000 /
     0xc0010001 received / sent byte counts, 0xc0000200 dial file "" (none); PPPoE's own codes,
     **only while idle** (else -502): 0xd0000001 Service-Name, 0xd0000002 AC-Name, 0xd0000003
     Host-Uniq (bytes as given), 0xd0000004 Host-Uniq on (the 4 bytes above) / off (a 1-byte
     argument; **the buffer allocated is the argument's length, 1 byte, and 4 bytes are written
     into it**), 0xd0000005 both Ethernet types (4 bytes), 0xd0000006 the session type and the
     two bytes after it (the session id field). Wrong length -512, unknown code -513, no memory
     -504.
   - **Hooks and start-up** [matched; `start` 0x2388 unmatched by 1 word]: the hook table INET
     gets (export 14) is 8 words: attach (interface control 0x20000), detach (0x20001), busy
     (-502 while a record is not idle), down all, input, INET's output (filled by INET), 2 unused.
     **[twenty-fourth pass, settled against INET's matched `netif_up` / `netif_down`, fact 49]
     INET calls word 2 (`pppoe_busy`) when a PPPoE interface comes up (also when it has no
     address yet) and ignores the result, so nothing happens in PPPOE then; it calls word 3
     (`pppoe_down_all`) when the interface goes down: every record of the interface goes back to
     idle with a PADT to its peer.** (INET's source names the two words `up` / `down`; the names
     on both sides are readings, the bytes do not decide them.) The PPP record word PPPOE's
     session path tests (0x1e8) is the PPP phase, 7 = network (fact 60's record).
     **INET's netif word 0x1b4 is PPPOE's list of records** (INET counts PPPoE starts in it
     while no PPPoE layer is registered, fact 45n; at registration INET calls attach that many
     times for each interface with flag 0x200: sceInetRegisterPPPoE 0x11c88, disassembly only).
     Options
     `debug=<hex>` (bit 0 discovery messages, bit 1 frame dumps), `thpri=` 9-123 (default 68),
     `thstack=<n>[KB]` (default 16 KB); the game passes none (fact 1). Start returns 2
     (removable) when modload can list modules, else 0. **Unload** (`module_stop` 0x21d4)
     unregisters from INET and ends the thread before it checks for busy records; a busy unload
     returns 2 and leaves the module without its hooks and thread (not reached by the game).

47. [disc + EE source, eighteenth pass, **new**; inventory only, nothing decompiled] **The disc's
    `NETGUI/` folder** (read with `iso_get.py`, read only). It holds Sony's network configuration
    program: `NTGUI2CN.ELF`, `NTGUI2CP.ELF`, `NTGUI2HN.ELF`, `NTGUI2HP.ELF` (about 4.2 MB each),
    fonts, `JIS2UCS.BIN` / `UCS2JIS.BIN`, `CNF/`, `RESOURCE/`, `INET.LOG` and `NETGUI/MODULES/`
    with 22 files: DEV9 13,197, EZMIDI 60,804, INET 141,181, INETCTL 24,781, IOPRP280.IMG
    269,889, LIBSD 28,605, MCMAN 95,877, MCSERV 7,417, MODHSYN 59,669, MODMIDI 21,965, NETCNF
    65,805, NTGUI2 31,029, PADMAN 43,813, PPP 102,285, PPPOE 17,121, SDRDRV 8,065, SIO2MAN 6,641,
    SMAP 16,977, SPDUART 18,105, USBD 34,969, USBINIT 3,123, USBKB 12,853 bytes. **Against the
    game's `IRX/` copies (SHA-256): only IOPRP280.IMG is identical; DEV9, INET, INETCTL, LIBSD,
    NETCNF, PPP, PPPOE, SDRDRV, SIO2MAN, SMAP, USBD and USBKB are different builds** (NETCNF,
    PPPOE, LIBSD, SIO2MAN, USBD, USBKB and IOPRP280 have the same size but not the same bytes,
    except IOPRP280); EZMIDI, MCMAN, MCSERV, MODHSYN, MODMIDI, NTGUI2, PADMAN, SPDUART and USBINIT
    are only in NETGUI. **Used by retail**: all three executables (`orig/SCUS_972.64`,
    `SCES_520.33`, `SCKA_200.32`) contain `cdrom0:\NETGUI\NTGUI2CN.ELF;1` (Korean: `NTGUI2CK`),
    `cdrom0:\NETGUI\NTGUI2CP.ELF;1` and the `host0:NETGUI/NTGUI2H?.ELF` development paths;
    [EE source] `SFOLobby_ConfigLaunchNetGui` (`src/Libs/SFOLobby/SFOLobby/SFOLobby_Config.c`,
    called from `GuiOnlineConnect.c`, label `label_launch_netgui_`) starts it with LoadExecPS2
    (CN when the machine is idle or done, else CP). The game itself never loads anything from
    `NETGUI/MODULES/`; `NTGUI2CN.ELF` names those 21 module paths itself (plus `AN986.IRX`, which
    is not on this disc). So these modules belong to Sony's separate configuration program, which
    replaces the game while it runs; the game's own network stack is the `IRX/` set this file
    covers. For the port: the configuration program only writes the memory-card configuration
    that EZNETCNF later reads (fact 45p); nothing of it reaches another player.

48. [matched unless marked, nineteenth pass, **new**; `iop_drivers/INET/inet.c`, sysdep.c
    0x0d1c0-0x0e044 and the timers 0x173ec-0x177b4; names are readings, messages retail's]
    **INET's locking, threads, wait channels and timers.** Not on the wire, but they set how
    INET's timing behaves for a port that keeps Sony's library calls.
    - **INET's "lock" (`lock` 0xd1c0 / `unlock` 0xd21c) is a priority raise, not a semaphore**:
      the calling thread is set to priority 1 and gets its old priority back (only 1..126 is
      restored). The **API lock** (`api_enter` / `api_leave`, fact 45e) is the binary semaphore
      at 0x1abc8; INET's thread (`inet_thread_main` 0xd91c) takes it and runs its loop (0x16fec,
      not written). Interrupts: CpuSuspendIntr / CpuResumeIntr wrappers.
    - **Threads** (`thread_start` 0xd364): attribute TH_C, **priority 48 and an 8 KB stack by
      default** (small data 0x1b128 / 0x1b12c, defined in the source; INET's module-start option
      parsing is not written, so whether arguments change them was not read here).
    - **Wait channels** (`wchan_wait` 0xd558 [unmatched C, registers and one block], wake-ups
      0xd7cc / 0xd83c / 0xd8ac and close 0xd408 [matched]): every blocking socket call sleeps on
      one with the API lock released. The time-out argument: **NULL or 0 returns -500 at once;
      negative waits with no time-out**; positive arms a timer. Woken: the time slept is taken
      off the caller's remaining time (rounded to ms), and **-500 when nothing is left** even if
      the wake-up came in time; time-out -500; an abort (event bit 4) -501; closing a channel
      wakes its sleepers with -501. When a channel has no free waiter record one is made and the
      call returns 0 without sleeping (the callers loop and test again).
    - **Timers** (`timer_start64` / `timer_start` / `timer_stop` / `timer_init` / `timer_exit`,
      matched except `timer_stop`, 23 words of two temporaries): a new timer goes on a list of
      new timers and INET's thread is woken; the thread keeps active timers in a time-ordered
      delta list (each holds its time after the previous one) and runs them from an alarm.
      Stopping an active timer gives its remaining time to the next one. A negative time is
      refused ("timeout: delta=%d", id 0); the id is the record's address, `timer_stop` returns 0.
    - **[twentieth pass, new; `timer_alarm` 0x16fcc matched, `inet_loop` 0x16fec unmatched C,
      13 words of block placement, logic instruction for instruction] How the timers are
      driven, the real resolution.** INET's own thread (`inet_thread_main` -> `inet_loop`) does
      nothing but drive the timers (all packet input runs on the interfaces' threads, fact 50).
      It sleeps on the timer channel with no time-out; timer_start / timer_stop wake it, the
      alarm handler (`timer_alarm`) wakes it. On each wake-up it cancels a pending alarm,
      measures the time since it last set the alarm with GetSystemTime / SysClock2USec **in
      milliseconds, rounded** ((usec + 500) / 1000), takes it off the active list, runs every
      timer whose time is <= 0 (in list order, each call-back run on INET's thread with the API
      lock held), moves the new timers into the delta list, and sets one alarm for the first
      timer's time **capped at 1,000 ms** (a longer timer is re-armed each second). So timers
      have 1 ms resolution, no periodic tick: the 100 ms IGMP timer, the 500 ms TCP timer
      (fact 34) and the others are all one-shot timers re-armed by their own
      call-backs. **RETAIL SLIP (timing, not wire format): the elapsed time is taken off every
      active timer up to the first one not yet due, not only off that one, although the list
      holds deltas; so every wake-up (every timer_start / timer_stop anywhere in INET) makes
      the later timers fire early by the time since the last alarm was set.** With TCP, ARP
      and DHCP timers being started and stopped all the time, later timers (TCP retransmission,
      delayed ACK, ARP retries) can fire noticeably sooner than their nominal times. A port
      that runs INET's own timer code inherits this; one that uses its own timers will be
      "more correct" than the PS2 (only timing differs; packet contents do not).
      A SetAlarm failure prints "inet: SetAlarm (%d)" and ends the thread (all timers stop).
    - **[matched since the twenty-first pass; was disassembly only] Module start options
      (`start` 0x11f9c) and the thread defaults, settled**: `mem=<n>[KB|MB]` (pool size, default 0x20000 = 128 KB),
      `thpri=<n>` (9..123, else the module does not load), `thstack=<n>[KB]`, `debug=<hex>`
      (inet_debug); anything else prints "inet: invalid option (%s)" and returns 1 (not
      loaded). **The game passes only "mem=100KB" (fact 1's section), so INET's pool is 102,400
      bytes (reserve 12,800, fact 50) and every INET thread (its own and each interface's)
      runs at priority 48 with an 8 KB stack.** Start order: the banner ("INET (%s)", " DEBUG",
      " REMOVABLE" when modload answers), the CD/DVD clock seed, the random generator seeded
      with the start time (both clock words) + the clock seed (`inet_srand` 0xaf70), INET's
      thread, the API and log semaphores, the pool (AllocSysMemory), the "inet" and "netdev"
      export tables, then timer / ARP / IP / UDP / TCP / raw / IGMP initialisation; returns 2
      (removable) when modload answers, else 0. [matched, forty-ninth pass; tag CHANGED from
      unmatched C, 2 words of one delay slot] Unload (`inet_unload` 0x11de4, start with argc < 0) releases the "inet" table, then the
      "netdev" table, and refuses (2, "inet: can't unload (busy0/1)") when either is still in
      use; else it ends INET's thread, both semaphores and wait channels, every interface's
      event flag and thread, wakes the sockets, stops the timers and frees the pool (1).
      **RETAIL SLIP: when only the netdev table is busy the inet table stays released while
      INET keeps running.** Not reached by the game (it never unloads INET). Failures during
      start undo the steps in reverse order and return 1.
49. [matched unless marked, nineteenth pass, **new**; 0x0e048-0x0eb60] **Routes, name servers
    and an interface coming up or going down.** Wire-relevant first.
    - **Interface up** (`netif_up` 0xe770): without an address only a PPPoE interface (flag
      0x200) goes on (PPPoE hook word 2), else "running without ip_addr" and nothing happens. No
      mask: **the classful mask of the address** (A 255.0.0.0, B 255.255.0.0, C and D/E
      255.255.255.0). **An address in 224.0.0.0/3 (class D or E) is refused** ("running with
      invalid ip_addr"). An Ethernet interface (flag 0x10) without the broadcast flag gets
      **broadcast = address | ~mask** and flag 4. Then flag 2 (running), **the subnet route
      (address & mask, no gateway), a default route (0/0) through the gateway when there is one
      (flag 4)**, every configured route naming the interface goes up, **DNS server 1 and, only
      when the device's protocol version (netdev halfword 0x40) is 2 or more, DNS server 2**
      are added, **a multicast-capable interface (0x400) joins 224.0.0.1** (`ip_mcast_ifup`
      0x908c, matched since the twenty-first pass; no IGMP report for that group, fact 31a),
      the interface event is
      signalled, a PPPoE interface's hook word 2 runs.
    - **Interface down** (`netif_down` 0xe9b8): flags 1, 2 and 4 cleared; its routes lose the
      interface and flag 1 (they stay in the table); its DNS servers are removed; **TCP
      connections on it get -503** (`tcp_ifdown`, fact 45f); UDP and raw sockets are not told
      (empty calls); its ARP entries (`arp_ifdown` 0x14dc, not written) and DHCP client are
      removed; event signalled; PPPoE hook word 3. `netif_flush` 0xeae0 frees the send (0x58)
      and receive (0x50) queues.
    - **Routes** (`route_add` 0xe0c8 = sceInetAddRouting's worker, `route_del` 0xe328,
      `route_ifp` 0xe3e8, `route_lookup` fact 21): mask 0 means all ones with flag 2 (host
      route) or the class mask of the destination (destination 0: mask 0, the default route);
      the destination is masked; **a route with the same destination (whatever its mask)
      is updated in place** (flag 0x10), else a new one is appended, **kept in front of a last
      default route**; flags 2 and 4 are replaced by the caller's; it is up (flag 1) only when
      the named interface exists with flags 1 and 2. Lookups take the first route that is up with
      addr & mask == destination (list order, not longest prefix: the default route is last).
      `route_del` removes by masked destination and returns 0 even when none matched; `route_ifp`
      gives no interface for 255.255.255.255. -504 without memory.
    - **Name servers** (`ns_add` 0xe5ac, `ns_del` 0xe670, `ns_copy` 0xe52c): kept in the order
      added, no duplicates (0 is ignored); deleting one not listed gives -512; the resolver takes
      a copy of the list at the start of each lookup (fact 45j).
    - Small helpers: `addr_check` 0xe080 (fact 45e's sceInetAddress check), `netif_first`,
      `if_event_signal` 0xe748 (sceInetWaitInterfaceEvent's channel), `netif_addr_changed` 0xe048
      (a DHCP interface gets event bit 0x40000), 0xeb40 (event bit 0x80000).
    - [matched] The PPPoE hook table (`pppoe_hooks` 0x1b160): INET calls word 0 / 1 on
      interface control 0x20000 / 0x20001 (fact 45n), **word 2 when a PPPoE interface comes up
      and word 3 when it goes down**. **Settled in the twenty-fourth pass (was "not
      cross-checked"): these are PPPOE's `pppoe_busy` (result ignored, so a no-op here) and
      `pppoe_down_all` (PADT to every peer of the interface), fact 46.**

50. [matched unless marked, twentieth pass, **new**; `iop_drivers/INET/inet.c`, retail
    0x0eb64 and 0x11308-0x11f9c] **The netdev library (what SMAP and PPPOE call) and each
    interface's thread.** Wire-relevant first. Export names are Sony's netdev.ilb; the others
    readings.
    - **Received frames** (`netif_thread` 0xeb64, the interface's own thread, priority 48): the
      driver queues frames on the interface's receive queue (netif 0x50) and sets event bit 4;
      the thread takes them one at a time (interrupts off only for the unlink), clears the
      buffer's link words and hands each to **`ether_rcv` on an Ethernet interface (flag 0x10),
      first to the PPPoE layer's input hook (word 4) when the interface has flag 0x200 (a
      non-zero result goes on to ether_rcv), and straight to `ip_rcv` (as from the wire) on a
      PPP interface**. Debug bit 0x10 / 0x80 print or dump them.
    - **Driver memory** (`sceInetAllocMem` netdev 6, `sceInetAllocPkt` 12): both wait (100 ms
      steps) until INET's pool exists. AllocMem refuses (0) while free memory is at or below
      the reserve (pool / 8); **AllocPkt only when free memory is at or below the reserve minus
      2 KB**, so a driver's receive buffers may take 2 KB of the reserve that INET's own socket
      calls (-504 at the reserve, fact 45e) do not get. With the game's 100 KB pool: frames are
      dropped by SMAP (fact 9, "no packet memory") once fewer than 10,752 bytes are free.
      FreeMem / FreePkt (7 / 13) do nothing before INET is up.
    - **Interface events** handled by the thread, in this order per wake-up (event flag bits,
      cleared on wake-up): 0x10000 up: the driver's start call-back (netif 0x60) unless already
      started (an error prints "%s_start -> %d" and the rest of that wake-up is skipped);
      0x80000 / 0x20000 down and 0x10 / 0x20 driver errors (these two also set flag 0x100):
      **a started interface whose DHCP client is bound first sends the RELEASE (fact 45i) and
      waits up to 2 s** (a timer sets 0x80000), then goes down (`netif_down`, the driver's stop
      call-back 0x64, both queues freed); 0x40000 address changed: `netif_up`; 1 StartDone:
      **an Ethernet interface whose MAC is 00:00:00:00:00:00 or ff:ff:ff:ff:ff:ff is refused**
      ("invalid hw_addr", it never comes up), else DHCP starts (flag 0x20) or the interface
      comes up; 2 detach: down and the thread exits; 4 frames, as above.
    - **Registration** (`sceInetRegisterNetDevice` netdev 4, [unmatched, 4 bytes: one
      redundant `ret = -512` retail keeps]): -502 before INET is up; -512 without module /
      vendor / device names, without any of the start, stop, xmit (0x68) and control (0x6c)
      call-backs, with a protocol version other than 2, or when neither Ethernet (flag 0x10)
      nor PPP (flag 0x40); the name is "eth<n>" / "ppp<n>" with the lowest free n (0..99); the
      record is appended to the interface list, gets an event flag, its thread and the next
      interface id (1, 2, ...; this is the id sceInetGetInterfaceList reports); **it returns
      the event flag id** (the driver sets its event bits there). RETAIL SLIPS: a failed event
      flag or thread leaves the record in the list; a failed thread start returns the positive
      event flag id. Unregister (5): thread ended, event flag deleted, queues freed, unlinked
      (-512 when not listed), number freed, interface event, PPPoE detach (hook word 1).
    - **Queues and the rest**: sceInetPktEnQ / DeQ (8 / 9) append / take with interrupts off
      (DeQ clears the links); sceInetRand (10) is INET's generator under the lock (the same
      sequence TCP's ISN and ports and DHCP's xids use, facts 34, 45i: **a driver's call moves
      that sequence on**, e.g. PPPOE's retry jitter, fact 46); sceInetPrintf (11) writes INET's
      log (what INETLOG reads, fact 7) and returns the formatter's result.
    - **PPPoE hooks** (sceInetRegisterPPPoE 14 / Unregister 15): -502 when a layer is already
      registered; INET sets **hook word 5 to its output entry (`pppoe_output` 0x11c58: the frame
      straight to `netif_output`, fact 21, so PPPoE frames get INET's 60-byte padding too)**;
      for every interface with flag 0x200 the attach hook (word 0) is called once per PPPoE
      start counted while no layer was registered (netif 0x1b4, then cleared). **Cross-check
      with fact 46 (PPPOE's reading): words 0 attach, 1 detach, 4 input and 5 output agree;
      words 2 / 3 are called by INET when a PPPoE interface comes up / goes down (fact 49),
      which PPPOE's reading names "busy" and "down all": **settled in the twenty-fourth pass,
      both readings describe the same words (fact 46).**
    - Unused export slots (inet 23, 26, 33-35, 37, 42-46; netdev 16-23) share one entry that
      returns -513 (`inet_nosys` 0x11d6c).
51. [**matched, twenty-first pass**; was disassembly only; `mopt_control` 0x8d28, `mopt_init`,
    `mopt_free`, `udp_free`, `udp_new` all matched; **CORRECTED (thirty-seventh pass): the caller
    `udp_control` was not matched** (5 words, prologue order; this list had it as matched); **it is
    matched since the thirty-eighth pass**; what it passes to `mopt_control` reads the same either way] **Multicast socket options
    (UDP sockets; sceInetControl codes as Sony's inet.h).** NULL or a non-word-aligned buffer
    -512 for every code. 4 / 5 SET / GET_MULTICAST_IF (16-byte sceInetAddress, checked as fact
    45e; the stored word picks the interface by `netif_by_addr`: **a value below 2^24 is taken
    as an interface id, anything else as an address**); 6 / 7 SET / GET_MULTICAST_TTL (4 bytes,
    **no range check**; default 1, fact 43); 8 / 9 SET / GET_MULTICAST_LOOP (4 bytes, default
    1); 10 ADD_MEMBERSHIP (32 bytes: group and interface addresses, both checked; the group must
    be multicast, else -512; the same group and interface already joined -513; -504 without
    memory; the join's error (-514 no usable interface) is returned and the record freed; the
    join sends the IGMP report of fact 31a); 11 DROP_MEMBERSHIP (224.0.0.1 refused with -512;
    not a member -513). Wrong lengths -512; other codes -512.
    **Settled in matched code: a UDP socket closed while still a member does not leave the
    group.** `udp_control` gives `mopt_control` the list at udp_sock 0x50 (struct ip_mopt +0x14,
    head and tail), which `udp_rcv` reads; `mopt_init` clears only the list at 0x48 (+0x0c) and
    `udp_free` -> `mopt_free` leaves and frees only that list, which nothing ever fills. So
    each membership of a closed socket stays: its 28-byte record is never freed (pool leak),
    the interface's group keeps its join count, so **no IGMP leave is sent and general queries
    for the group are still answered** (fact 31a) until INET stops; a later socket joining the
    same group only raises the count. (The 0x50 list starts empty only because `udp_new` zeroes
    the socket.) [EE source] The insock layer (`src/lib/libinsck/libinsck_5.c`,
    `sceInsockSetsockopt`) maps IP-level options 9 / 10 / 11 / 12 / 13 to codes 4 / 6 / 8 / 10
    / 11; `sceNetGlueSetsockopt` (`src/lib/func_0045ADD8.c`) widens one-byte values of options
    10 / 11. **No caller of either was found in `src/` by name** (the game's own code and the
    Medius library sources searched; a call through a pointer would not show), so as far as
    the EE source shows, the game sets no multicast option and joins no group (only INET's own
    224.0.0.1 join on interface up).
52. [matched unless marked, twenty-first pass, **new**; `iop_drivers/INET/inet.c`, retail
    0x0a26c-0x0aef0] **INET's memory pool** (not on the wire; it sets when INET runs out).
    - One block from AllocSysMemory at start (`mem=`, the game 100 KB), cleared, then
      `mem_init` 0xa598 [matched]: one free block; free memory and the low-water mark start at
      the pool size, **the reserve is the pool size / 8** (12,800 bytes for the game).
    - `inet_alloc` 0xa5dc [matched; thirty-fourth pass, tag changed from unmatched]: sizes rounded up to 4, **a 12-byte header per block**, first fit on a
      free list kept in address order; a block with more than 12 bytes left over is split (the
      rest stays free in its place, so allocations come from the front of a block); used
      blocks go on a second list in address order. Free memory drops by size + 12 and the
      low-water mark (`mem_free_min` 0x1b2b8, what sceInetInterfaceControl 0x281 reports)
      follows it. No reserve test here: the callers test the reserve (facts 45e, 50).
    - `inet_free` 0xa7b0 [matched; thirty-third pass, tag changed from unmatched]: back on the free list in address
      order, merged with a free neighbour before and after. NULL ignored; returns 0.
    - `inet_bzero` 0xadf4 and `inet_bcopy` 0xa990 [matched]: INET's own; bcopy copies
      backwards when the destination lies inside the source, uses words when both ends are
      word aligned (16-byte steps through SYSCLIB's `_wmemcopy` forwards), halfwords when the
      destination is only halfword aligned, else bytes.
    - `pkt_insert` 0xa2e8 [matched]: the ordered insert behind TCP reassembly and IP fragment
      reassembly (facts 27, 41c): ordered by sequence / offset (signed difference), the new
      buffer's front is cut where it overlaps the one before and its end where it overlaps
      the one after (**the data already held wins**); a buffer left with nothing is taken out
      again (1). `pkt_append` 0xa26c and the three "MEM_DEBUG is undefined" stubs are not
      called.
53. [matched, twenty-first pass, **new**; retail 0x0aef0-0x0b0c8] **INET's random generator**
    (TCP ISN and first ephemeral port, DHCP xids and retry jitter, sceInetRand; facts 34, 45i,
    46, 50): a 521-word lagged XOR generator (x[n] = x[n-32] XOR x[n-521], refreshed 521 words
    at a time; Matsumoto's "random 521"). `inet_srand` 0xaf70: words 0..16 from 32 steps each of
    seed = seed * 1566083941 + 1 (the top bit of each step), words 17..520 from
    x[i] = (x[i-17] << 23) ^ (x[i-16] >> 9) ^ x[i-1], then three refreshes; `inet_rand` 0xb07c
    returns the next word (the first call after seeding refreshes again and returns x[0]).
    The seed (module start, fact 48) is GetSystemTime's two words added + the RTC minute * 60
    + second. A port that wants PS2-like ISNs and xids can run this exactly; nothing on the
    wire depends on the values matching.
54. [twenty-first pass, **new**] **INET's log ring and socket-buffer copies.**
    - [matched; thirty-third pass, tag changed from unmatched] The log (what sceInetGetLog and INETLOG read,
      fact 7) is **an 8 KB ring at 0x1b2e0; when full the oldest text is overwritten**
      (`log_write` 0x953c, the formatter's output call); `log_read` 0x964c takes the oldest
      bytes. [matched] `log_printf` 0x9df8. [matched; forty-fourth pass, **changed**] the
      `%<TIME>` (time since boot as [days+][hh:]mm:ss.uuuuuu), `%<IADR>` and `%<EADR>` printers
      and the table lookup 0x94a0 (table 0x1aac0: PROTO, PORT, DUMP, TIME, IADR, EADR);
      [matched; forty-fifth pass, **tag changed from unmatched**] the character printer 0x9358;
      [matched; forty-fifth pass, **new**] `%<DUMP>` 0x90f0 (bytes as hex separated by spaces).
      [unmatched; forty-sixth pass, **tag changed from disassembly only**] the formatter
      `log_vprintf` 0x9738, written (1,712 bytes against 1,728; registers): a printf into a static
      256-byte line buffer 0x1d2f0-0x1d3ef (write pointer at 0x1b0dc), handed to `log_write` when
      255 bytes are held or a newline is written; flags '-', '0', a decimal width, 'l' (ignored);
      %c %s %d %u %o %x %X, %p (hex, at least 8 digits, zero-padded), %C and %S (C-escaped through
      the character printer), %<TAG> through the table above (an unknown tag prints "(???" and the
      rest of the format through `sceInetPrintf`); a negative %d's width is one larger than given,
      as in NETCNF's formatter; any other character after '%' is written as it is. Returns the
      characters written. Forty-fifth pass: this code is its own source file, `inet_log.c`. The game
      does not load INETLOG and sets no debug bits (fact 48).
    - [matched; forty-third pass, **new**] INET's debug printers 0x1530-0x19f8 (address,
      MAC, port, dump, character, string, protocol): debug output only. PPP's printers
      (`ppp_debug.c`, all written; `print_pkt` [unmatched]) likewise; nothing on the wire.
      [matched; forty-fourth pass, **changed**] the rest of INET's printers 0x1a94-0x3284 (ICMP,
      IGMP, TCP, UDP, IP datagram, ARP, frame, error names, DNS names, hex); [matched;
      forty-fifth pass, **tag changed from unmatched**] the DNS type, class and message printers
      0x2e90 / 0x3184 / 0x32fc (all of 0x1530-0x377c now matched, in `inet_debug.c`; the message
      printer prints an A record's address and an NS or CNAME record's name only for class IN,
      anything else as hex). They print what a frame
      carries (the IP printer shows "[RA]" for a router-alert option alone); debug output only,
      nothing on the wire.
    - [matched; thirty-fourth pass, tag changed from unmatched] `sb_copy` 0x9f40 (what `tcp_output` sends
      from) and `sb_drop` 0xa0d4 (acknowledged data, receive copies), logic instruction for
      instruction: **`sb_copy` reports 0x20 (URG) when a copied buffer is urgent and 8 (PSH)
      when the copy reaches the end of the send buffer or stops before a buffer whose urgent
      bit differs**; that is where TCP's PSH comes from (fact 32). `sb_drop` drops an urgent
      buffer whole without copying unless asked to keep it.

55. [matched unless marked, twenty-second pass, **new**; `iop_drivers/NETCNF/netcnf_load.c`,
   `netcnf.c`] **How NETCNF reads a configuration** (what sceNetCnfLoadEntry / LoadConf /
   MergeConf hand INETCTL and EZNETCNF; wire-relevant only through the values, facts 45k / 45o).
   Names other than the sceNetCnf* exports are readings.
   - Files: **a NET_CNF file is always read as plain text; an ATTACH_CNF (interface or device)
     file is decoded unless `f_no_decode`** (`load_file` matched; `read_file` [matched, forty-ninth pass;
     tag CHANGED from unmatched, 2
     registers] calls the decoding reader 0xda8 only when the handler is the ATTACH one). Unless
     `f_no_check_magic`, a file must start with "# <Sony Computer Entertainment Inc.>" (36 bytes),
     else -15 after printing the first 36 bytes. '\n' ends a line, a line ending in a backslash goes
     on, '\r' is dropped, at most 1023 characters are kept; a missing final '\n' still ends the
     last line. Lines are split into at most 10 words, '#' starts a comment, quotes and a backslash keep
     spaces in a word ([unmatched `split_line`, registers]); the result of a load is the sum of
     the line handlers' results.
   - Values: numbers are decimal, octal with a leading 0, or hexadecimal with 0x and **lower-case
     digits only** (a bad digit is a syntax error, -1). Quoted words take C escapes, octal (3),
     \x (2 hex digits) and Shift-JIS pairs ([unmatched `unquote`, its loop entry; retail's size since the
     thirty-eighth pass]).
     sceNetCnfName2Address(NULL) gives 0.0.0.0 (reserved word 0); sceNetCnfAddress2String refuses a
     non-zero reserved word (-1). **[matched, twenty-third pass; was not read] The dotted-string
     parser** (`parse_address` 0x7e20, `netcnf_conv.c`): 1 to 4 parts separated by '.', each decimal,
     octal (leading 0) or hexadecimal (0x / 0X, upper- and lower-case digits here, unlike the
     keyword numbers); the text must end there (NUL or a space); a part over 255 is refused only when
     another part follows it; the last part fills the low bytes the others leave (so "10.1" is
     10.0.0.1). **The 20-byte address holds the 32-bit value a<<24 | b<<16 | c<<8 | d copied as a
     little-endian word**: data[0] = d ... data[3] = a ("192.168.0.1" -> 01 00 a8 c0), and
     Address2String prints it back from the same word (`addr_to_string` 0x7da0, matched). Not on the
     wire: INETCTL / EZNETCTL pass addresses as strings (facts 45k, 45o).
   - Interface files: `nameserver add|del ADDR`; `route add|del [-net|-host] DEST|default [gw G]
     [netmask M]` (flags: host 2, gateway 4; destination, gateway and mask start as 0.0.0.0);
     **a route line without a destination is dropped silently** (0 returned, nothing added);
     `phone_number` / `phone_number0`-`9` ([unmatched `ifc_line`, registers]); `zero_prefix` and
     `dial_cnf` are obsolete (a warning, counted as a syntax error, the load goes on); every
     other word goes through the keyword table (0xabd4) and an unknown keyword is kept as text
     (`add_unknown`). `log_flags` words: phase 1, cp 2, auth 4, chat 8, private 0x10, dll 0x20,
     dump 0x40, timer 0x10000, event 0x20000; **a number there is parsed but not added** (retail).
   - Keyword types (from the handler, [unmatched `do_keyword`, logic read]): `type` any / eth /
     ppp / nic = 0-3; `auth` any / pap / chap / pap/chap / chap/pap = 0-4; `force_chap_type` no 0,
     md5 5, ms and ms-v1 0x80, ms-v2 0x81; `phy_config` auto 1, 10 2, 10_fd 3, 10_fd_pause 4, tx 5,
     tx_fd 6, tx_fd_pause 7; `dialing_type` tone / pulse / any = 0-2; anything else must be a
     number. **Retail slip**: for want.mru / want.accm / want.auth the "want or allow" test compares
     the keyword with its leading `-`, so `-want.mru` clears `allow.f_mru` and leaves
     `want.f_mru` set. The game's own files (fact 45m) use none of these.
   - **sceNetCnfMergeConf** (`merge_conf` matched): for each pair a working record starts from
     sceNetCnfInitIFC's defaults, gets the NET_CNF file's chat_additional, redial count / interval,
     outside number / delay and dialing type, then the interface file, then the device file
     **with the device file's `type` ignored** (set to -1 for the merge and put back), so the
     interface's type comes from the interface file. A field is copied when it is set: numbers
     unless -1, strings unless NULL, flags unless 0xff, want / allow mru, accm and auth only with
     their f_ flag, each phone number that is set ([unmatched `merge_ifc`, 7 words, registers]).
   - sceNetCnfLoadConf (`netcnf_load` [**matched in the forty-eighth pass (tag change: unmatched
     -> matched)**]): req 1 loads
     the NET_CNF file and each pair's interface and device files (a NET_CNF path with ':' becomes
     the directory for the others); -15 or -14 from a part stops at once; another error of a part
     is reported as -21, **but a later successful part sets the result back to 0** (retail slip);
     no pair -14. req 2 loads one ATTACH_CNF file; other req -1.
   - Module (`netcnf.c`, matched): `icon=` and `iconsys=` are required (else the usage text and
     start fails); `-no_check_capacity`, `-no_check_provider`; every export but ConvA2S / ConvS2A
     switches `$gp`, and the file exports run under one semaphore.

56. [matched unless marked, twenty-third pass, **new**; `iop_drivers/NETCNF/netcnf_db.c`, retail
   0x13a0-0x414c] **Where NETCNF keeps the player's configurations (what EZNETCNF's GetList /
   LoadEntry read for the lobby, fact 45p).** Nothing here reaches the wire. Names are readings.
   - The list file: **"mcN:/BWNETCNF/BWNETCNF"** on a memory card (a file named BWNETCNF in the
     directory BWNETCNF), **"pfsN:/etc/network/net.db"** on the hard disk, the path as given on any
     other device (`make_db_path`; no ':' -9). Plain text, read whole (a missing file is an empty
     list); one line per entry, **"type,stat,file,user name\n"** (type 0 combination, 1 interface,
     2 device; Add and Edit write stat 1; fields end at ',', '\n' or '\r'). GetList's entries are
     0x208 bytes: type, stat (the number in field 1), file [256], user name [256]; the count
     counts every line of the type even when a later field is missing.
   - Look-up name (`entry_name`): an interface or device entry by its user name as given (copied,
     at most 255 characters); **a combination by "Combination" and the first number in its user
     name** (at most 3 digits; 1-6 on a memory card, 1-10 on the hard disk, else 1-999; otherwise
     -11, and -11 for a NULL name). So on a memory card the combination names the lobby can load are
     "Combination1".."Combination6".
   - The entries' files sit in the list's directory: **"net%03d.cnf"** for a combination (always
     plain text), **"ifc%03d" / "dev%03d" with ".dat" (encoded, fact 57) or ".cnf" when the env's
     f_no_decode is set**; Add takes the lowest number 0-999 that no stat-1 entry of the type and
     no combination's interface / device line uses and that does not exist (-12 when none is free).
   - **Limits (AddEntry, -12): on a memory card 6 combinations and 4 entries of each of the
     interface and device kinds; on the hard disk 10 and 30.** A user name already in use -11.
     Free space (unless `-no_check_capacity`, which the game does not pass): **94 KB on a memory
     card, 244 KB on the hard disk** (devctl 0x5001 zone size x 0x5002 free zones / 1024; -16).
   - Add puts the new line first and writes the list through "<list>.tmp" renamed over it (the
     rename is done even after a failed write, retail); SetLatestEntry moves an entry's lines to the
     front (written only when they were not first; the result is their count); Delete drops the line
     and removes the file; Edit writes the record over the file through "<file>.tmp", makes it the
     latest and renames it when a new name is given; on the hard disk every change ends with a sync.
   - Every Add / Edit / Delete first cleans the directory ([**matched, thirty-eighth pass**: `clean_dir`;
     was unmatched, layout of the removes]): a 10-character ".cnf" / ".dat" name the list does not name is removed, so is any
     other 10-character name; on a memory card every other file except **SYS_NET.ICO (33,688 bytes)**,
     **icon.sys (964 bytes)** and BWNETCNF is removed (a wrong-sized icon file too) and missing icon
     files are copied again from the module's icon= / iconsys= files (the game: the disc's
     SYS_NET.ICO and ICON.SYS, fact 1); a directory Add creates on a memory card gets mode bit 8 and
     the icons. On the hard disk everything but net.db is removed. DeleteAll removes every file of
     "mcN:/BWNETCNF" or "pfsN:/etc/network" and the directory (other devices -17).
   - LoadEntry loads the entry's file with dir_name = the list's path and arg_fname = its file
     (req 1 for a combination, else 2), so the NET_CNF file's pairs name files in the same directory.
57. [matched, twenty-third pass, **new**; `iop_drivers/NETCNF/netcnf_crypt.c`, retail 0x0d10-0x139c]
   **The ATTACH_CNF encoding (".dat" interface and device files) is bound to the console.** The key
   comes from sceCdRI's 8-byte i.LINK id (tried 21 times, 0.1 s apart; -13 when it fails): each id
   byte b gives the rotation counts (b >> 5) + 1, ((b >> 2) & 7) + 1, (b & 3) + 1, 24 in all, used in
   turn and repeated. **Encoding: each 16-bit little-endian word of the text rotated left by the next
   count, then inverted (NOT); an odd last byte the same in 8 bits. Decoding: invert, then rotate
   right.** The decoded text is NUL-terminated. Errors: open -3 (-18 for -5), read -4, write -5,
   no memory -2 (a failed read of the odd last byte is -4 even for -5). So a memory-card file
   written on one console decodes only with that console's id; a port that reads PS2 cards needs the
   id of the console that wrote them, and one that writes them must use the same scheme. NET_CNF
   files and net.db are never encoded (fact 55).
58. [matched, twenty-third pass, **new**; `iop_drivers/NETCNF/netcnf_file.c`, retail 0x8af0-0x9464]
   **NETCNF's file layer and sceNetCnfSetCallback.** Without a call-back every file call is IOMAN's
   (the size by seeking to the end and back, -6 on a failed seek). sceNetCnfSetCallback(record of a
   type word and open / read / close functions) routes opens through the call-back (with type 1 only
   for "mc..." paths), at most 4 files at once; the first read fetches the whole file with one
   call-back read (offset 0, the size open reported) and later reads copy from memory. **While a
   call-back is set, write, remove, dopen, dread, dclose, getstat and chstat are refused (-1, with
   "[err] netcnf ...")**, so Add / Edit / Delete cannot work then; NULL goes back to IOMAN.
   **[twenty-fourth pass; disassembly only + EE source] The only caller is NETCNFIF's RPC server
   (`rpc_dispatch`, NETCNFIF.s 0x80c-0x854, unmatched): function 11 sets a record {type from the
   request, NETCNFIF's EE-forwarding open / read / close 0x2464 / 0x2558 / 0x2684}, function 15
   sets NULL (fact 17). No game code calls those RPC functions (fact 17, searched in `src/` by name
   again this pass: no `sceNetCnfSetCallback` or wrapper caller), so in the game NETCNF always
   uses IOMAN and Add / Edit / Delete are not refused for this reason.**
59. [matched unless marked, twenty-third pass, **new**; `netcnf_special.c`, `netcnf_conv.c`,
   `netcnf_save.c`] **The other NETCNF parts** (none reaches the wire):
   - Special provider (unless `-no_check_provider`): an interface whose auth_name starts with
     "aolnet/" and holds exactly five dots is refused (-20), on Add / Edit from the record and in
     CheckSpecialProvider from the file ([unmatched `check_file`, registers]; it checks the file's
     magic line only when the env's f_no_check_magic is set, the other way round from load_file,
     retail).
   - sceNetCnfConvA2S / ConvS2A (modem chat scripts): `ATxxx ATyyy` <-> `"" ATxxx OK ATyyy OK \c`
     (each command must start with AT, - \ " ^ escaped with a backslash; 0 when the text is not such
     a list, -19 when the buffer is too small, 1 when converted).
   - **The writer's formatter** [unmatched C, thirty-ninth pass, **tag changed** from not written;
     `func_06960` in `netcnf_save.c`]: every line of a saved file goes through NETCNF's own printf
     into the env's work area (-2 when the area is full): `%S` writes a string **quoted**, with '"'
     and backslash escaped by a backslash, a byte outside 0x20-0x7e as `\xNN` (lower-case hex),
     and a Shift-JIS pair (lead 0x81-0x9f / 0xe0-0xfc, second 0x40-0xfc but not 0x7f) copied as
     it is; `%s` unquoted (a null pointer prints nothing); `%d %u %o %x %X`, `%p` (at least 8
     zero-padded hex digits), `%c`; flags '-' and '0', a decimal width, 'l' ignored; a negative
     `%d`'s width is one larger than given. What reads such a file back is `unquote` (above).
   - The writer: a record is saved as the magic line and a blank line, then its keywords (the
     keyword writer 0x6f2c, **[matched] since the forty-second pass, tag changed from not written**:
     one line per keyword of the table, in table order; nothing for an unset value (a 0xff byte, a
     -1 word, a negative int, a null string); the want.* / allow.* mru, accm and auth keywords only
     when that side's f_mru / f_accm / f_auth flag is set; numbers as `%s %d`, accm as `%s
     0x%08x`, strings quoted (`%s "%S"`), a flag as `KEYWORD` or `-KEYWORD`, and the named values:
     auth any / pap / chap / pap/chap / chap/pap, chap type no / md5 / ms-v1 / ms-v2, dialing type
     tone / pulse / any, interface type any / eth / ppp / nic, phy mode auto / 10 / 10_fd /
     10_fd_pause / tx / tx_fd / tx_fd_pause, log flags as names (phase cp auth chat private dll
     dump timer event) with the other bits as one 0x%x; any other value as 0x%x), phone_number0-9 "...", "nameserver add|del ADDR",
     "route add -host|-net DEST [gw G] netmask M", "route del DEST" and the lines kept from loading;
     a NET_CNF file as its `interface "display" "ifc" "dev"` lines, keywords and kept lines;
     an ATTACH_CNF file is encoded unless f_no_decode ([unmatched `write_file`, registers]).

60. [matched unless marked, twenty-fourth pass, **new**; `iop_drivers/PPP/lcp.c`] **PPP's Link
   Control Protocol** (RFC 1661; names are readings). **For cross-play:** LCP is spoken only
   between the PS2 and the ISP (over PPPoE, fact 46); nothing of it reaches another player. What
   it decides for them is the IP MTU (fact 62).
   - **Our Configure-Request** (`lcp_snd` [**matched since the twenty-seventh pass**; was unmatched]),
     options in this order when set: MRU (1, 4 bytes), ACCM (2, 6), Authentication-Protocol (3:
     PAP 0xc023 in 4 bytes, or CHAP 0xc223 + algorithm 5 = MD5 in 5 bytes), Magic-Number (5, 6),
     PFC (7, 2), ACFC (8, 2); nothing else is ever asked. Which ones come from INETCTL's PPP
     settings (`lcp_load`: want.mru / accm / auth / magic / pfc / acfc; auth 0 none, 1 PAP, 2 CHAP,
     3 PAP preferred but either accepted, 4 CHAP preferred but either accepted). **The magic
     number is a new `sceInetRand()` value each time LCP starts** (it moves INET's random sequence,
     fact 53). The identifier counts up per request / Echo-Request / Terminate-Request /
     Code-Reject.
   - **The peer's Configure-Request** [`lcp_rcv` unmatched, logic read]: a request carrying our own
     magic number (when a magic number is allowed) is dropped without an answer. Otherwise the
     options are checked in order and **only the first unacceptable option is answered** (Nak'ed
     with our value, or rejected); the rest of that request is not looked at (RFC 1661 wants every
     bad option in one Nak / Reject), so a peer may need several rounds. MRU (4 bytes): below 128
     Nak'ed with the allowed MRU (or the default MTU, fact 62), above a configured allowed MRU
     Nak'ed with it, else taken. ACCM: any value taken. Authentication: what is not allowed is
     Nak'ed with our protocol (a CHAP Nak carries MD5); CHAP algorithm MD5 (5) or MS-CHAP (0x80 /
     0x81) taken, a different configured algorithm is Nak'ed; a 5-byte CHAP option with another
     algorithm is Nak'ed with 5; **RETAIL SLIP: a 6-byte CHAP option with any other algorithm is
     accepted and recorded as MD5**. Switching from CHAP to PAP during the authentication phase
     resets CHAP and starts PAP. Magic-Number: equal to ours -> Nak'ed with a new random number,
     else taken. PFC / ACFC (2 bytes) when allowed. Quality-Protocol (8 bytes) only LQR 0xc025
     (nothing recorded; another protocol is Nak'ed unchanged). Option 6, options above 8 and an
     option running past the packet are rejected.
   - **The peer's Nak / Reject of ours**: Nak'ed MRU / ACCM / magic values are taken (lengths
     checked); for authentication, **if the peer names the protocol we asked for, or we do not
     accept "either", we stop asking for authentication**, else we switch to the protocol it
     names. A Reject drops the option from our next request (authentication only when it names our
     protocol).
   - **Echo** [`lcp_echo_*` matched]: while Opened an Echo-Request (code 9, new id, our magic or
     0, no data) is sent every echo interval (configuration, in ms, rounded up to 100 ms ticks);
     each Echo-Reply restarts the timer with a full budget (the configured count - 1); when the
     budget is used up LCP gets Close (the link goes down). The peer's Echo-Request is answered
     with our magic and its data after its magic. **RETAIL SLIPS [unmatched code, read]: the
     Echo-Reply frame carries 4 bytes more than its Length field (padding the peer ignores, RFC
     1661); the "looped back" test of a received Echo-Reply compares the 4 bytes after its magic
     number with ours.** Discard-Request ignored; Code-Reject and Protocol-Reject are always
     treated as acceptable (RXJ+, never fatal); an unknown code gets a Code-Reject.
   - **Timers and retries** [`lcp_event`, `lcp_timer_start`, `lcp_timeout` matched]: the restart
     timer is the configured time rounded up to 100 ms ticks; the counter starts at Max-Terminate
     in Closing / Stopping, else Max-Configure (both from the configuration). Configure-Requests
     and our Ack / Nak / Rejects have budgets of their own (both start at the counter's value): a
     send whose budget is used up is skipped together with every later action of that event, and
     in Closing, Stopping, Req-Sent or Ack-Sent a used-up budget gives TO- (failure; budgets back
     to Max-Configure). **In Ack-Rcvd the restart timer is stopped** (RFC 1661 keeps it running),
     so a peer that acks our request and never sends its own leaves LCP waiting there (no echo
     outside Opened). The event / state tables (16 x 10, RFC 1661's automaton) are shared with
     IPCP (`fsm_action` 0x121c0, `fsm_next` 0x12300, **defined in pppmain.c since the twenty-fifth
     pass**, values retail's bytes; the linked check places them at retail's address). Up: authentication fields of a direction without authentication are cleared, the
     echo starts, the PPP layer gets event 4 (result 0); down: event 4 with -6; finished: event 8
     (twenty-fifth pass: these are `ppp_phase` calls, "phase 4 Establish / phase 8 Terminate has
     finished", fact 63).
61. [matched unless marked, twenty-fourth pass, **new**; `iop_drivers/PPP/ipcp.c`] **IPCP**
   (RFC 1332, DNS options of RFC 1877). Wire-relevant for cross-play only through the addresses it
   gives the PS2's PPP interface (its own IP address is what other players see).
   - **Our request** [`ipcp_snd` **matched since the twenty-seventh pass**; was unmatched]: IP-Address (3, 6 bytes) when configured
     (0.0.0.0 asks the peer for one), VJ TCP/IP header compression (2: 6 bytes, protocol 0x2d, max
     slot 15, slot-id compression 1; the old 4-byte form after the peer rejected the 6-byte one),
     Primary DNS (0x81) and Secondary DNS (0x83) when configured.
   - **The peer's request** [`ipcp_rcv` unmatched, logic read]: only IP-Address and VJ are
     accepted, anything else is rejected (first bad option only, as LCP). The peer's address must
     equal the allowed address under the allowed mask (else Nak'ed with the allowed address; a mask
     of 0 accepts any address). VJ: the 4-byte form must name the allowed protocol; the 6-byte form
     needs 3-15 slots and slot-id compression 0 / 1, else Nak'ed with 15 / 0.
   - **Nak / Reject of ours**: a Nak'ed address is taken when it agrees with the configured address
     under the configured mask (mask 0: any); Nak'ed DNS addresses are taken; an unacceptable VJ
     Nak drops VJ. A Reject removes the option (address / DNS set to 0).
   - [matched] Packets are ignored in the Initial state. **The network comes up (PPP event 6
     with 0) only when both our address and the peer's are non-zero; a peer that never sends an
     IP-Address option in its own request fails it (event 6 with -6).** A used-up budget in a
     negotiating state closes LCP. Own restart timer (configuration word 0x78, 100 ms ticks),
     Max-Terminate / Max-Configure of its own; in Ack-Rcvd the timer is stopped as in LCP.
   - [matched, twenty-fifth pass, **was disassembly only**; `ppp_phase` in `pppmain.c`] At network
     up (phase Network finished) the PPP interface gets our address (IPCP's request word, record
     0x4e4), the netmask IPCP keeps (record 0x51c; **CORRECTED**: the earlier note named
     configuration word 0x44, which is the configured IPCP mask that word comes from, not read
     again in this pass), the MTU of fact 62, and DNS 1 / 2 (IPCP's request words) only where the
     interface has none; then event flag bit 0. At Dead all four interface words are cleared.
62. [**matched since the twenty-sixth pass** (`ppp_mtu` 0xd954 in `ppp_module.c`, the PPPoE output
   `dll_output_over_ether` 0x11520 and `ether_input` 0x117ac in `pppoe_glue.c`; was disassembly
   only); the lowering at network up matched since the twenty-fifth pass (`ppp_phase`); the PPPoE
   branch of `dll_snd` 0x2e7c **matched since the twenty-seventh pass** (was disassembly only)] **The PPP
   interface's MTU, and PPP frames over PPPoE.** The MTU (`ppp_mtu` 0xd954, kept in the record's
   settings word 0x88) defaults to **1492 when the modem device is PPPoE** (protocol version's high
   byte 1, fact 46) **and 1500 otherwise**; at network up it is lowered to the peer's MRU when the
   peer sent an MRU of at least 128 that is smaller. Over PPPoE (`dll_output_over_ether` 0x11520)
   each queued frame (the 2-byte PPP protocol and the payload) is copied into one buffer and given
   to the modem device's send call; a frame longer than the MTU + 2 is dropped ("drop big packet")
   and a short write is reported. **CORRECTED (twenty-sixth pass, matched code): the limit is the
   device's default MTU (1492 over PPPoE, else 1500) + 2, computed from the protocol version, not
   the configured MTU word 0x88; a frame over it is taken off the queue and NOT freed (retail
   slip, a leak).** Received frames: one modem read of up to that size per packet, handed to
   `dll_rcv` 0x32d0, repeated while reads return data. **For cross-play: an IP datagram from a PS2 on PPPoE is at most
   1492 bytes (or the ISP's smaller MRU), which agrees with fact 46.** Twenty-fifth pass, `dll_snd`
   [**matched, twenty-seventh pass**]: when the modem device is PPPoE (protocol version bit 0x100) a frame is only
   the 2-byte protocol and the payload: no address / control bytes, no protocol-field compression,
   no VJ header compression and no FCS (those are the serial framing of fact 66).
63. [matched, twenty-fifth pass, **new**; `iop_drivers/PPP/pppmain.c`; names are readings] **PPP
   phases and the connection calls.** Phase numbers (record word 0x1e8): 0 not started, 1 Dead,
   2 Dial, 3 Login, 4 Establish (LCP), 5 Auth, 6 Network (IPCP), 7 Ready, 8 Terminate.
   `ppp_phase(ppp, n, err)` means "phase n has finished with err" (0 success) and starts the next
   one; a call for a phase that is not current returns -2, except Terminate with 0 (LCP finished),
   which closes LCP and goes to Dead from any phase (**retail calls `lcp_close` there without an
   argument; it works because $a0 still holds the record**). Dial: the device is opened (a
   non-zero result means "pending": the phase stays Dead and the call returns 0), then the dial
   chat script (configuration word 4) when there is one. Login: the login chat script (word 8),
   then a wait of configuration word 0x80 ms (100 ms ticks) unless `ppp_go_on` was called (byte
   0x2a7). Establish: the serial layer started, LCP opened and up. Auth: PAP and CHAP each start
   the sides LCP negotiated; any side Closed (2) gives the status "AUTH Failed" and Terminate; the
   phase waits while any side is Starting (1). Network: IPCP opened and up. Ready: the connect
   time-out stopped, the idle time-out (word 0x7c ms) started, the interface set up (fact 61).
   A failure in Dial or Login goes straight to Dead; from Auth on to Terminate (PAP / CHAP
   stopped; IPCP and LCP down and closed, "down" skipped after `ppp_go_on`). Dead: every timer
   stopped, the serial layer stopped, the interface's address / mask / DNS cleared, the device
   closed; **when the modem device is not PPPoE the module waits 2 seconds (20 x 100 ms) before
   the link counts as dead**; unless the close was requested, the status "PHASE TIMEOUT" and event
   bit 5 tell the caller. `ppp_connect(secs)` starts dialling from Dead with an optional connect
   time-out of secs x 10 ticks; `ppp_disconnect` ends the current phase with -6; the idle
   time-out does the same from Ready. [**matched, twenty-seventh pass** (was disassembly only), `dll_snd` 0x3228] **A frame queued while
   Dead starts dialling** (dial on demand); in Dial / Login frames stay queued; from Establish
   on they go out. **For cross-play:** nothing here reaches another player; what they see is the
   address and MTU (facts 61 / 62).
64. [matched unless marked, twenty-fifth pass, **new**; `iop_drivers/PPP/pap.c`] **PAP** (RFC
   1334), between the PS2 and the ISP only. Client (the peer asked for PAP): an
   Authenticate-Request (code 1, id counting up) with Peer-ID length + name and Password length +
   password (the PAP record's strings, else configuration words 0x20 / 0x24), sent at once and
   every restart time-out (configuration word 0x8c ms, 100 ms ticks) until word 0xa4 requests
   have gone out, then the client side fails. **RETAIL SLIP [`pap_snd` **matched since the twenty-seventh pass**; was unmatched]: an
   empty name or password is left out together with its length byte** (RFC 1334 wants a zero
   length byte). An Ack ends the client side; **a Nak sends the request again at once** (the
   budget keeps counting). The message of an Ack / Nak is kept with its length byte as the bound
   [`pap_rcv` **matched since the twenty-eighth pass**; was unmatched by one instruction]. Server (we asked for PAP): waits restart time-out x
   budget for a request; a name and password equal to configuration words 0x28 / 0x2c (length and
   bytes) get an Ack "Welcome!!" (done), anything else a Nak "Login incorrect" (the server side
   fails at once). The client side fails at once when the peer asked for no authentication
   although we allowed only PAP; the server side when we wanted PAP and our request went without
   it.
65. [matched unless marked, twenty-fifth pass, **new**; `iop_drivers/PPP/chap.c`] **CHAP, MS-CHAP
   and MS-CHAP-V2**, between the PS2 and the ISP only. Server (we asked for CHAP, MD5 only): a
   Challenge (code 1, id counting up) with a **new random value of 16-47 bytes** (`sceInetRand`,
   which moves INET's random sequence, fact 53) and our name (word 0x20), resent every restart
   time-out until the budget (word 0xa4) is used up, then fails. A Response whose name is not
   word 0x28 fails the server side at once; a 16-byte value equal to MD5(id, secret word 0x2c,
   challenge) gets Success "success" (done); anything else Failure "failure" with no state change
   (the next Challenge follows at the time-out). Client (the peer asked for CHAP): **every
   Challenge is answered** (no state test) when its name equals word 0x28 or word 0x28 is "*",
   else the client side fails; the Response carries our name (word 0x20) and, by the algorithm
   LCP accepted: 0x80 MS-CHAP: 49 bytes (24 zero bytes, the NT response: the challenge
   DES-encrypted with the three 7-byte parts of MD4(password as UCS-2) padded to 21 bytes, flag 1);
   0x81 MS-CHAP-V2: 49 bytes (a random 16-byte peer challenge, 8 zero bytes, the NT response over
   the first 8 bytes of SHA-1(peer challenge, challenge, user name after any "DOMAIN\"), flags 0);
   otherwise MD5(id, secret word 0x24, challenge), 16 bytes [`chap_rcv` and `chap_snd` **matched
   since the twenty-eighth pass**; were unmatched by 6 and 2 words; the hashes and DES: fact 69]. The password is made UCS-2 by zero-extending each
   byte (ASCII only, at most 256 characters). A Success ends the client side (**the MS-CHAP-V2
   authenticator response in it is not checked**); **a Failure is ignored** (the client fails when
   its wait, restart time-out x budget, runs out). Success / Failure messages are kept up to 255
   bytes.
66. [**twenty-seventh pass: `dll_snd` 0x02e7c and `dll_rcv` 0x032d0 matched (were disassembly only;
   tag change), the transmitter `dll_tx` 0x027e0 written (unmatched by 52 words until the
   forty-seventh pass, **matched in the forty-seventh pass: tag change unmatched -> matched**)**; the byte receiver `dll_input` 0x037c8 **matched in the fiftieth pass: tag change unmatched -> matched** (was 83 words, logic read);
   `dll_start` / `dll_stop` matched; `fcs16` 0x0ba50 and its table matched]
   **The serial (modem) framing** (RFC 1662), not used over PPPoE (fact 62). `dll_snd`: VJ header
   compression of TCP (IP protocol 6, at least 40 bytes) when the peer accepted VJ; address /
   control 0xff 0x03 unless ACFC was accepted (LCP frames always carry them); the protocol in one
   byte when PFC was accepted and its high byte is 0; FCS-16 (initial 0xffff, sent complemented,
   low byte first). The transmitter (0x027e0) writes an opening flag 0x7e (left out in one case,
   a byte flag and a counter, not read further), escapes 0x7d and 0x7e always and bytes below 0x20
   whose ACCM bit is set (0x7d, then the byte XOR 0x20), and a closing flag, into an 8 KB ring.
   The receiver checks the FCS against 0xf0b8 and the address / control and protocol bytes
   ("dll_rcv - bad fcs / bad adr/ctl / no proto ..."), and hands 0xc021 to LCP, 0xc023 PAP, 0xc223
   CHAP, 0x8021 IPCP, 0x21 / 0x2d / 0x2f to IP / VJ; another protocol gets a Protocol-Reject.
   Twenty-sixth pass (`dll_input` [unmatched, logic read]): bytes before the first flag are
   skipped; a frame is cut at each 0x7e and passed on when non-empty; 0x7d escapes the next byte
   (XOR 0x20); a frame longer than its 1506-byte buffer is dropped and the receiver hunts for a
   flag again; without address / control (ACFC) the frame is placed 2 or 3 bytes into the buffer.
   Over PPPoE no serial call-backs are set (`dll_start`, matched).
   Twenty-seventh pass, from matched code unless marked: **sending** (`dll_snd`): the VJ step
   moves the IP header (its IHL x 4 bytes) into a packet of its own first and compresses with the
   peer's slot-id-compression byte; counters of VJ-compressed (0x2d) / uncompressed (0x2f) frames
   sent (record 0x182c / 0x1830) and received (0x1834 / 0x1838); the FCS covers the address /
   control, protocol and payload bytes; the frame (record of 16 bytes: next, prev, protocol,
   packet chain) is queued at the tail; in phase Dead the queue starts dialling, in phases 4-8 it
   goes out at once (PPPoE: `dll_output_over_ether`; serial: the transmitter), in Dial / Login it
   waits. A failed allocation prints "dll_snd - no space for header / tailer / buf" and drops the
   packet. **Transmitter** [`dll_tx` matched, forty-seventh pass]: only while the send ring has room
   for 3012 bytes (two 1506-byte frames); LCP frames are escaped with an ACCM of all ones, others
   with the peer's ACCM (LCP's `his.accm`); the opening flag is left out when configuration byte
   0x1d is set and a frame went out before (word 0x67c counts frames); event flag bit 19 is set
   per frame; the sent-frames counter (0x1dc) counts up. **Receiving** (`dll_rcv`): a frame of
   fewer than 2 bytes is an error ("bad len"); over PPPoE the protocol is the first two bytes;
   over serial the FCS must give 0xf0b8 ("bad fcs"), then the two FCS bytes are dropped, 0xff
   0x03 is skipped when present ("bad adr/ctl" when nothing follows), the protocol is one byte
   when its low bit is set, else two ("no proto high / low"); every error counts in record word
   0x1e4 and frees the frame; a frame of 64 bytes or less is copied into a packet of its own
   size; the idle time-out restarts with every frame; 0x2d / 0x2f are taken only when **we asked
   for VJ** (our request's flag), else they get a Protocol-Reject; **the Protocol-Reject** (LCP
   code 8) has its own identifier counter (record byte 0x670, not LCP's), the rejected protocol
   and the whole frame after the protocol field ("no space for PROTREJ" when the packet cannot be
   allocated). The FCS-16 table (0x13270, 256 halfwords) equals RFC 1662's (compared from the IRX:
   the source's table was generated from retail's bytes and checked against them).
67. [matched unless marked, twenty-sixth pass, **new**; `ppp_module.c`, `ppp_timer.c`, `ser.c`;
   names are readings] **PPP's module layer, timers and serial rings** (nothing here reaches the
   wire except through the defaults below, which the game's INETCTL configuration overrides).
   - Module start: options `debug=<hex>` (default 15, copied into each new record), `thpri=` 9-123
     (default 68), `thstack=<n>[KB]` (default 16 KB) [`start` unmatched by 1 word, PPPOE's
     cause]; a 100 ms alarm drives the timer list; the modem export table is registered (exports
     4 / 5 register / unregister a device, 6-23 return -513).
   - `sceModemRegisterDevice`: one record per modem device (0x1a34 bytes + its module name), an
     INET network device "pppX" with module name "ppp,<device's module name>", type 2, flags
     0x40, MTU from `ppp_mtu`, and a thread of its own; the record starts in phase Dead.
     **RETAIL SLIP: when the event flag cannot be made the result is the device record's own
     `evfid` field.** Unregister moves the record to a dead list (the manager thread frees it);
     a record still opening its device has its thread killed.
   - Defaults (`ppp_defaults`): ours and allowed MRU = the MTU, ACCM 0 (allowed any), magic number,
     PFC, ACFC, no authentication; IPCP address 0.0.0.0 with mask 0; VJ compression except over
     PPPoE; LCP / IPCP restart 1000 ms, PAP / CHAP restart 3000 ms; Max-Terminate 2, Max-Configure
     10, 5 echo failures, 5 authentication requests; idle time-out 90 s; wait after login 10 s;
     no LCP echo.
   - INET's interface control: codes 0x8xxxxxxx read the thread priority (as the result; set
     within 9-123, else -403), the interface type 2 and five counters (three more always 0); bit
     30 goes to the modem device's control; bit 14 / 15 write / read the configuration through a
     table of 122 items (code, type, record offset; codes 0x9000400x and 0x9000800x name the same
     items) [`cfg_get` and `cfg_set` **matched in the forty-eighth pass (tag change: unmatched ->
     matched)**]. Writes are refused
     (-502) once dialling has started; strings are copied.
   - Timers (`ppp_timer.c`, the same list as PPPOE's): 100 ms ticks, records of 32 bytes in
     blocks of 16.
   - `ser.c`: two 8 KB rings (receive, send) between `dll.c` and the modem device's recv / send
     calls; the send ring is written out while the device takes data and retried by a 100 ms
     timer [`ser_flush` unmatched by 3 words]; received data wakes the frame code at once when a
     flag byte came in, else after 100 ms [`ser_fill` unmatched by 166 words, registers; logic
     read]; a read or write of 0 bytes flushes the device's buffer (control 0xc0000110 /
     0xc0000111). Opening the device waits for its answer (event bits 0 / 1) and fails when it is
     unplugged or asked to stop.

68. [matched, twenty-seventh pass, **new**; `iop_drivers/PPP/chat.c`, retail 0x00f40-0x01efc; names
   are readings] **What a dial-up chat script can send** (only for a serial modem; the game's
   PPPoE path never runs a script; nothing here reaches another player). The dial script
   (configuration word 4) runs in phase Dial, the login script (word 8) in phase Login. Tokens
   alternate expect, send, expect, ...; blanks separate them outside double quotes. **A send token
   goes to the modem byte for byte, followed by a carriage return (0x0d)** unless it contains `\c`,
   `\d` or `\p`. Escapes: `\s` space, `\t` tab, `\r` 0x0d, `\n` 0x0a, **`\P` the PAP / CHAP
   password (configuration word 0x24) and `\U` the user name (word 0x20)** (both marked secret:
   the debug print shows "********" unless debug bit 4 is set), `\T` word 0x0c, `\D` the phone
   number chosen by byte 0x1c among words 0x10-0x18, `\Z` nothing; while sending `\c` (no carriage
   return), `\d` (wait 2 s) and `\p` (wait 0.2 s), which end the token and are waited out only
   once the send ring is empty; `^X` sends the control character X & 0x1f; any other escaped
   character stands for itself. A token is at most 255 bytes. An expect token is searched in the
   bytes received since the last send (a 255-byte buffer that starts again at its front when
   full); `expect-send-expect` alternatives are tried when the expect times out. Unquoted
   `TIMEOUT n` sets the expect time-out to n seconds (300 s when n is not a positive number;
   **the default is 30 s**); unquoted `ABORT string` adds a string whose arrival ends the script
   (status "ABORT string", the phase fails with -5). An expect time-out sets the status "TIMEOUT
   Chat" (phase result -4); a serial read or write error "ERROR Serial" / "ERROR SerialWrite"
   (-5). **In the Dial phase the up to 31 bytes received after the matched expect token (the
   modem's CONNECT message) become the connection info** (control type 's', fact 67). A script
   already running is left alone by a second start.
69. [twenty-eighth pass, **new**; `iop_drivers/PPP/md4.c`, `md5.c`, `sha1.c`, `des.c`, `cksum.c`;
   names are readings] **The hashes and the cipher behind CHAP / MS-CHAP (fact 65) are the
   standard algorithms**, so a port can use any correct implementation and send the same bytes
   to the ISP: MD4 (RFC 1320) and MD5 (RFC 1321) [matched, 8 of 8 each: init / update / final,
   the block transform, little-endian word load / store, byte copy / fill; the context is 0x58
   bytes (state, 64-bit bit count low word first, 64-byte buffer) and is cleared by final],
   SHA-1 [`sha1_init` and the one-call `sha1(data, len, digest)` matched; the block function
   `sha1_block` unmatched by 77 words, registers only, logic read: the standard 80 steps with a
   16-word rolling schedule; the digest is big-endian]. DES [`des_ecb` 0x026a8 matched;
   `des_block` 0x01f00 unmatched by 486 words, registers only, logic read]: one block, big-endian
   in and out, the standard tables (in `.data` 0x12ea0-0x131e7, defined in `des.c` from retail's
   bytes). **The 7-byte MS-CHAP key is spread to 8 bytes, 7 bits each, without setting parity
   bits** (the low bit of each byte is whatever the shift leaves there; DES ignores it, so any
   standard key expansion gives the same cipher text). The Internet checksum copy (fact 18) is
   used by the VJ code (fact 70).

70. [twenty-ninth pass, **new**; `iop_drivers/PPP/vj.c`; `vj_init` 0x0b05c matched, `vj_compress`
   0x0a1e0 **matched in the forty-seventh pass (tag change: unmatched -> matched;** rewritten from
   retail's listing; written in the thirty-first pass), `vj_uncompress` 0x0a914 **unmatched since the
   thirty-fourth pass** (forty-seventh pass: same size as retail, 87 words, one register exchange;
   was disassembly only); names are readings] **PPP's VJ
   TCP/IP header compression (RFC 1144)**, used only when IPCP negotiates it (fact 61). State in
   the PPP record: 16 send and 16 receive slots of 0x8c bytes (next, prev, slot id, the saved IP
   header at +0xc and TCP header at +0x4c, 64 bytes each), each side a list kept most recently
   used first; `vj_init` clamps the send slots to 2..15 (slots 0..n used), the receive side always
   has 16, and both "last slot" values start at 0xff. Compression (read from the bytes): only a
   packet whose first buffer is exactly the IP header, with no fragment bits other than DF,
   protocol 6, the TCP header in the next buffer and the flags SYN / FIN / RST / ACK equal to ACK
   alone; anything else goes out as plain IP (0x21). A connection is found by source and
   destination address and the ports word; if none, the least recently used slot is taken and the
   packet goes out as 0x2f (uncompressed TCP, the slot id in the IP protocol byte). Compressed
   packets (0x2d): change mask bits U 1, W 2, A 4, S 8, P 0x10, I 0x20, C 0x40 (slot id byte
   follows when the slot differs from the last one sent, or when the "compress slot id" argument
   is 0); the TCP checksum as 2 bytes; deltas of 1..255 as one byte, others as 0 then the 16-bit
   value high byte first (urgent pointer, window, ack, sequence; an ack or sequence change above
   0xffff, or a changed IP header word, TTL / protocol, header length or options, sends 0x2f);
   an IP id step of 1 is not sent; the two special masks 0xb and 0xf of RFC 1144 are used.
   Decompression: 0x2f needs a slot id below 16 (else the packet is refused), clears the
   "toss" state and saves the headers; 0x2d with C reads the slot id (below 16), without C a set
   toss state drops the packet. Details from writing `vj_compress` (thirty-first pass,
   unmatched): the connection key is compared as three 32-bit words (source address,
   destination address, the two ports) in that order; a found slot moves to the front of the
   list, but when none is found the last slot is reused without being moved; the slot id byte
   goes into the IP protocol byte of an 0x2f packet and becomes the "last slot sent"; the
   compressed packet is the change byte (0x40 added with the slot id byte), the TCP checksum high
   byte first, then the deltas in the order urgent, window, ack, sequence, IP id; the TCP
   buffer's read pointer moves past the TCP header and the first buffer is rewritten from its
   start. With no change bits and the IP length equal to the previous one (a retransmission)
   the packet goes out as 0x2f; S alone equal to the previous data length becomes 0xf, S and A
   equal and equal to it 0xb (the header bytes then dropped); a natural 0xb or 0xf goes as 0x2f.
   Details from writing `vj_uncompress` (thirty-fourth pass, unmatched): 0x2f sets the IP
   protocol byte back to 6 and saves the IP and TCP headers (by their own length fields) and
   their total length in the slot (halfword 0x0a); 0x2d takes the TCP checksum as received, sets
   or clears PSH from P, clears URG and sets it with U; mask 0xb adds the last data length (the
   saved IP length minus the saved header length) to ack and sequence, 0xf to the sequence only;
   **without I the IP id becomes the byte-swapped (slot word 0x08 + 1), i.e. it is taken from
   the slot's id field at +0x08 and not from the saved IP header's id** (retail reads `lhu
   0x8(slot)`, the saved header's id is at +0x10; a quirk of the IOP's own decompressed copy, it
   does not go on the wire); the IP total length is rewritten and the IP header checksum
   recomputed over the header; the remaining bytes of the packet are appended after the two
   headers; a negative remaining length or no memory sets the toss state and drops the packet.
   **A port must keep this byte-compatible only if it lets IPCP
   negotiate VJ** (the game's PPPoE path; fact 62); declining VJ in IPCP avoids it entirely.
71. [twenty-ninth pass, **new**; `iop_drivers/NETCNFIF/netcnfif.c`, `netcnfif_write.c`; matched
   unless marked; names are readings; not used by the game (fact 17)] **NETCNFIF's converters
   and EE call-backs.** `data_init` (0xb70): an empty sceNetcnfifData has every int -1, dhcp /
   dns1_nego / dns2_nego / pppoe / prc_nego / acc_nego / accm_nego 0xff, f_auth 0, auth 4.
   Read side (`env_to_data` 0x16c8): type 0 walks every pair (the
   last pair's values stay), types 1 / 2 one interface / device record; the first two name
   server commands become dns1 / dns2, a route command's gateway the gateway (`cmd_to_data`
   [**matched since the thirty-first pass**; was unmatched]); phone numbers 1-3 only; the chat script through sceNetCnfConvS2A.
   Write side: without DHCP one route command is added (default route through the gateway
   when it is set and not all '0' / '.', else an empty one; `add_route`), name servers 1 and 2
   (`add_ns` [unmatched, 10 words]; retail has no check of the server number), the record
   hung on the first pair (`attach_pair` [**matched, thirty-eighth pass**; was 62 words]); the work pointer is rounded
   up to 4 afterwards. [**matched, thirtieth pass, new**] `ifc_from_data` 0x1c64: the record
   (allocated as 0x160 bytes, NETCNF's `sceNetCnfInitIFC`, then the "not set" values of
   `ifc_init` 0x1740 [**matched, sixty-first pass**; was unmatched, not tagged before]: type,
   mtu, phy_config, dialing_type and idle_timeout -1; dhcp, want.dns1/dns2/prc/acc/accm_nego and
   pppoe 0xff; allow.auth 4; vendor, product, dhcp_host_name, address, netmask, chat_additional,
   outside_number / delay, auth_name / key, peer_name, the command list, phone numbers 1-3 and
   allow.f_auth 0) takes
   only the fields that are set (int not -1, byte not 0xff, string not empty; f_auth when not
   0; allow.auth always); a record with nothing set is dropped (-100). `root_from_data`
   0x20bc (type 0): both attach_ifc and attach_dev must be set (else -100); the root gets
   version 3 and redial count / interval / dialing type -1; the first pair (made when there is
   none) is named "<attach_ifc> + <attach_dev>"; the interface (1) and the device (2) records
   are built and attached, a -100 record is skipped. `print_env` 0x0ec4 [**matched since the thirty-first pass**; was unmatched]:
   a debug dump of an environment, no caller. EE call-backs: RPC 12 open [unmatched, 46 words] sends flags, mode, the
   two string lengths (with their 0 bytes) and the device and path strings, size rounded up to
   64; the reply is the result and the file size; RPC 13 read [unmatched, 30 words] sends fd,
   the two lengths, offset, size and the strings and takes the data back from word 1.

## First network pass (2026-12-20, evening)

- Snapshot before the first edit: `build/driver_snapshots/net-20261220-1744.zip`.
- Read `iop_audio/DRIVER_DECOMP_STATUS.md` in full (read-only).
- Tools: net copies of `try_match.py` / `link_module.py` with `$gp` support (above), and
  `verify_net.sh`; confirmed 0 matched / `.text` identical for all twelve modules first.
- **INETLOG: 5 of 5 matched linked** (`iop_drivers/INETLOG/inetlog.c`). Toolchain `-O0 -g`,
  `-G8`, `iop-as -g` (the `-g` to `cc1` is what decided it, see above). Two shapes were
  decided by the bytes: the read loop in `log_thread` is a `goto` loop (`for (;;)` and the
  same loop with `break` give other code; noted in the source); in `start_log` the digit scan
  can be written with `while` or `for` (same bytes).
- **DEV9: 31 of 48 matched linked** (`iop_drivers/DEV9/dev9.c`, 45 functions written).
  Toolchain `-O2 -G0`, `iop-as -g` (without `-g` 21 match; `cc1 -g` changes nothing). One
  shape settled: `Dev9RegisterPowerOffHandler` returns -1 first (`if (index >= 16) return
  -1;`), the if-block form differs by 7 words.
  - Written, NOT MATCHED (14, each marked in the source with its word count):
    `pcic_set_intr` 34, `pcic_ssbus_mode` 43, `pcic_card_detect` 39, `bay_power_off` 4 (the
    order in which the two register addresses are formed), `read_cis` 66, `_start` 57,
    `pcmcia_init` 28, `expbay_init` 3 (register reuse for 0xbf801464), `read_eeprom` 153,
    `speed_init` 9 (retail steps a byte offset in the clear loop and stores the semaphore
    record in another order), `speed_device_init` 98, `pcic_card_type` 8 (the if form gave 6),
    `pcic_set_power` 7 (prologue order), `bay_intr` 8 (retail returns a value; what it returns
    was not read).
  - Not written (3): `smap_init` (0x1c5c, 1,260 bytes: the SMAP/EMAC3 and PHY set-up DEV9
    runs before SMAP is loaded) and its two PHY helpers 0x1a70 (write) and 0x1b1c (read);
    in retail they write the 32-bit EMAC3 registers as two halfwords, high half first.
- Names: export slots use the ps2sdk names from `imports.json`; data and other functions are
  descriptive (`dev9_type`, `poweroff_handlers`, `intr_handlers`, `eeprom_data`, ...), placed
  with `@0x` notes. `speed_names_init` (0x23ec) is the 4-entry table of SPEED chip names that
  `speed_device_init` copies to its stack.

### Corrections to earlier notes or drafts

- `DRIVER_DECOMP_STATUS.md` says "only SIO2D (and five functions of INETLOG) use a frame
  pointer": INETLOG has exactly five functions, so the whole module is a `-O0` build.
- The status file's note that INET "is the one module that reads data through `$gp`" is
  incomplete: SMAP, INETCTL, INETLOG, LIBNETB, PPP and PPPOE do too (all `-G8`); NETCNF only
  switches `$gp` around call-backs.
- The machine-draft pass compiled everything with `-G0` and (INETLOG) `-O2`, so its results
  for the eight `$gp` modules and for INETLOG say nothing about those modules.
- DEV9's draft declares `post_dma_cbs` with 6 entries; the code clears and uses 4 (`D_02718`).

## Second network pass (2026-12-20, evening)

- Snapshot before the first edit: `build/driver_snapshots/net-20261220-1821.zip`; the rerun of
  `verify_net.sh` first gave the handed-over counts (INETLOG 5/5, DEV9 31/48, others 0).
- **SMAP: 22 of 27 matched linked** (`iop_drivers/SMAP/smap.c`, all 27 written). Toolchain
  settled: `cc1 -O2` without `-g`, `-G8`, `iop-as` without `-g`. Matched: the PHY access
  (`smap_write_phy`/`smap_read_phy`), the DMA call-backs and transfer, receive, transmit,
  transmit completion and flush, the thread, alarm, interrupt handler, link check, the netdev
  start/stop/xmit entry points, `_start`, usage, version print, `scan_number` and two small
  helpers. Shapes the bytes decided (each noted in the source):
  - the EMAC3 register accesses are inline functions (`emac3_write`/`emac3_read`): the
    retail stack frames have the 8 unused bytes an inlined function leaves;
  - the PHY command word is `(data << 16) | 0x2000 | 0x20 | (reg & 0x1f)` (other spellings
    give other instruction orders);
  - the post-DMA wait loops have one `nop` instruction as their body: written as
    `__asm__ volatile ("nop")` (C has no statement for it);
  - the receive loop declares its locals inside the loop body (without that the exit test
    is copied to the bottom); the transmit loop is a goto loop (as a `for` the constant -4
    is kept in a register); the receive error path shares the FIFO read-pointer update with
    the allocation-failure path through a `goto`;
  - netdev entry points switch `$gp` with asm statements, as in USBD (`GP_ENTER`/`GP_LEAVE`).
- Not matched (5, marked in the source): `smap_phy_init` (463 words), `smap_init` (212),
  `smap_control` (156: the nego-mode cases keep the value in a register and store it after
  every step, not reproduced), `smap_set_multicast` (56), `smap_attach` (18, registers only).
- **DEV9: 33 of 48 matched linked**: `smap_write_phy` (0x1a70) and `smap_read_phy` (0x1b1c)
  matched (inline halfword access helpers again); `smap_init` (0x1c5c) written, not matched
  (cause noted in the source). The other 14 unmatched DEV9 functions were not revisited.
- **NETCNFIF: 9 of 31 matched linked** (`iop_drivers/NETCNFIF/netcnfif.c`, 12 written):
  usage, the RPC thread, stop, `_start`, the export stub, clean-up, `is_nonzero_address`,
  `dma_busy`, `ee_callback_close`. Toolchain `-O2 -G0`, `iop-as` without `-g`. Not matched
  (3): `module_start` (66 words: block order of the option parsing; SMAP's `smap_init` has
  the same option loop and the same problem, so solving one should solve both), `send_to_ee`
  (16: the assembler fills one delay slot in retail, not here), `bind_ee` (1 word).
  Referenced but unwritten functions need an `@0x` note on their prototype for the linked
  check (`rpc_dispatch` has one).
- Tool note: the linked check (`net_link_module.py`) declares small data `.extern name,4`
  only for objects the source defines; cc1's own `.extern` list at the end of its output is
  not kept, so an `extern int x;` small variable is assembled as a 2-instruction absolute
  access in the linked build (the module then grows and nothing after it matches). Small
  data must therefore be defined in the source (as SMAP now does), not declared extern.

## Third network pass (2026-12-20, night)

- Snapshot before the first edit: `build/driver_snapshots/net-20261220-1857.zip`; the rerun of
  `verify_net.sh` first gave the handed-over counts (SMAP 22/27, DEV9 33/48, NETCNFIF 9/31,
  INETLOG 5/5, others 0). The session was restarted once before any edit; files were checked.
- **Option-parsing loop (`thpri=`/`thstack=`)**: solved for NETCNFIF. The usage call sits inside
  the loop as the last `else` with the `bad_usage:` label on it (every bad option jumps there);
  with the label after the function's return, gcc puts the block at the end (66 words). Also the
  thread start is the if-branch (`if (rpc_tid > 0) { StartThread; return 2; }`).
  **NETCNFIF `module_start` matched: 10 of 31.** SMAP's loop already matched (it returns
  `usage()` directly); its `smap_init` differences were elsewhere: 212 -> 9 words (goto loops for
  the two FIFO-reset waits, a stepped descriptor pointer, ADDR_LO built in a variable from
  id[1]); the last 9 words are one register choice (cause in the source). Not matched.
- **INET started** (`iop_drivers/INET/inet.c`): 8 of 328 matched linked (`arp_timeout`,
  `arp_init`, `is_multicast`, `is_broadcast`, `cksum_pseudo`, `cksum_chain`, `pkt_alloc`,
  `pkt_free`); 5 written, not matched (`arp_delete` 5 words, `arp_to_front` 5,
  `in_cksum_part` 8, `ether_rcv` 34; causes in the source); 0x6040 is a hand-written assembler
  routine (documented, not counted). Toolchain: `cc1 -O2`, `-G8`; `iop-as -g` and without give
  the same bytes for these 8, so the assembler flag is still open (`verify_net.sh` now uses
  `-g`, which the first machine-draft pass also matched with).
- Small data defined in the source as the rule says (`arp_zero_addr`, `arp_bcast_addr` in
  .sdata; list head/tail, counters in .sbss with `@0x` notes).
- New tool: `build/iop_drivers/net/mk_inet_asm.py` writes `inet_irx2asm.py`, an INET-only copy
  of `irx2asm.py` that prints `%gp_rel(symbol)($gp)` (gp given as the third argument) and emits
  .sdata/.sbss. It needs `capstone`, which is not installed on the PC (nothing was installed);
  it was run in the cloud workspace, where capstone already exists, on a staged copy of
  INET.IRX. Its output (`INET.s`, 30,401 lines, 783 gp-relative accesses) was not copied to D:.
- Names: INET functions in this file are descriptive (`arp_*`, `cksum_*`, `pkt_*`), from the
  error strings ("arp_add - no space", ...) and what the code does; callees not written yet
  have prototypes with `@0x` notes (`arp_snd_request` 0x994, `inet_alloc` 0xa5dc, `inet_free`
  0xa7b0, `timer_start` 0x174f8, `timer_stop` 0x17614, `netif_output` 0xde10, `ip_rcv`
  0x7dec, ...): readings, not verified by matching.
- Not done this pass: INET IP/UDP/TCP output and input, retransmission timers, DHCP, DNS;
  NETCNFIF `rpc_dispatch`; LIBNETB, INETCTL, EZNETCTL, EZNETCNF, NETCNF; DEV9's 15 unmatched;
  SMAP's other 4; PPP, PPPOE.

## Fourth network pass (2026-12-20, night)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (DEV9 33/48, SMAP 22/27,
  INETLOG 5/5, NETCNFIF 10/31, INET 8/328, all others 0). Snapshot before the first edit:
  `build/driver_snapshots/net-20261220-1921.zip`; another at 19:38.
- `INET.s` regenerated with `inet_irx2asm.py` (gp 0x22cb0) in the cloud workspace, on a staged
  copy of INET.IRX only (capstone is not on the PC; nothing installed), and copied to
  `build/iop_drivers/net/INET.s` (30,401 lines, 1 MB) so later passes need not regenerate it.
- **Toolchain: INET is assembled without `iop-as -g`** (settled; see the table). The third
  pass's `verify_net.sh` line used `-g`; it now passes `-O2` (no `-g`) for INET. New helper
  `build/iop_drivers/net/ni.sh [-d NAME]...`: unlinked check of INET with those options,
  printing only the functions that are not exact.
- **INET: 8 -> 16 of 328 matched linked** (3,340 bytes): `arp_add` (0x160), `arp_lookup`
  (0x29c), `arp_snd_reply` (0x57c), `igmp_tick` (0x6c2c), `igmp_timeout` (0x6cd0),
  `netif_foreach` (0xd944), `route_lookup` (0xe494), `udp_snd` (0x17b90). Shapes the bytes
  decided (noted in the source):
  - byte-order and unaligned-access helpers are `static inline` functions (`swap16`,
    `swap32`, `get32`, `put32`, `arp_hton`): retail keeps the field pointer they receive in a
    register; `swap16` must take and return `u32` (with `u16` the 0xff00 mask became a
    `-256` constant kept in a register);
  - single `return` at the end with if/else blocks around error paths (`arp_add`, `arp_rcv`,
    `ether_rcv`): with early `return`s gcc cross-jumps the error tails;
  - `result = 0` after `lock()` in `route_lookup`; two separate `ip_snd` calls in `udp_snd`;
    `arp_rcv`'s op test as two nested `if`s (with `&&` gcc makes one range test);
  - `udp_snd` stores `p->prev = p` in its second branch (a retail slip, matched as is).
- Written, not matched (6 new, each marked in the source): `arp_snd_request` (167 words, one
  load placed differently), `arp_update` (2), `arp_gratuitous` (43), `arp_rcv` (1),
  `arp_snd` (63, register allocation only), `icmp_snd` (10, register allocation only);
  `ether_rcv` was rewritten (34 -> 37 words; return shape now as retail, its switch order and
  a reloaded `p->rp` remain).
- Read from the disassembly for facts 25-34 (not written as C): `ip_snd`, the IP-to-interface
  step 0xdbf8 and local delivery 0xda2c, `ip_rcv`, UDP input, TCP output, TCP defaults, timers,
  ISN and ephemeral ports.
- Names given this pass are readings from strings and behaviour (`arp_lookup`, `arp_update`,
  `arp_gratuitous`, `route_lookup`, `netif_foreach`, `lock`/`unlock`, `if_inet`,
  `igmp_tick`, `ip_snd`, `udp_snd`, `udp_snd_all`, `icmp_snd`, `dhcp_arp_reply`, ...).
- Not done this pass: the bounded revisits (SMAP `smap_init`, INET `arp_delete`/
  `arp_to_front`/`in_cksum_part`, NETCNFIF `send_to_ee`/`bind_ee`); the option-loop check in
  other modules; NETCNFIF `rpc_dispatch`; LIBNETB, INETCTL, EZNETCTL, EZNETCNF, NETCNF; DEV9's
  15; PPP, PPPOE; INET's TCP input, reassembly, ICMP/IGMP input, DHCP, DNS and the RPC/socket
  API (0x11f9c onwards).

### Corrections to earlier notes

- INET's assembler flag: without `-g` (the third pass left it open and ran the check with `-g`).
- The third pass's INET row said "5 written, not matched" but listed four functions; it was 4.
- Counter 0x1b134 (`ether_rx_bad`) is a general "bad packet" counter: Ethernet and ARP frames
  that are too short, and IP datagrams with a bad checksum or bad lengths, all count there.
- Fact 20 said "every ARP packet from a known address refreshes the MAC"; it does, but the
  20-minute lifetime is not extended by it (the timer is set only on resolution). Fact 21 said
  route lookup results 0 or -1 "keep the destination"; with no matching route the result is 0,
  so off-subnet addresses without a route are ARPed directly.
- The netif field 0x1a0 is not IGMP-only: it is a per-interface block with the joined
  multicast groups and the IP/UDP counters (`struct if_inet` in the source).

## Fifth network pass (2026-12-20, night; stopped early on the owner's request)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (DEV9 33/48, SMAP
  22/27, INETLOG 5/5, NETCNFIF 10/31, INET 16/328, all others 0). Snapshot before the first
  edit: `build/driver_snapshots/net-20261220-1948.zip`.
- **INET: 16 -> 22 of 328 matched linked** (8,252 bytes): `ip_snd_all` (0x6fa0), `ip_snd`
  (0x709c, 2,132 bytes), `ip_rcv` (0x7dec), `reasm_new` (0x79a0), `reasm_timeout` (0x7a30),
  `reasm_find` (0x7a50). Facts 25 and 27 are now [matched]; fact 27 corrected (see it).
- Written, not matched (2 new, marked in the source): `reasm_free` (5 words: the same v0/v1
  swap as `arp_delete`), `ip_reasm` (39 words; causes in the source).
- Shapes the bytes decided (noted in the source):
  - `ip_snd`'s prototype is `(..., u16 proto, int ttl, ...)` and `ip_snd_all`'s
    `(u16 proto, int ttl, int df, struct pkt *p)`: with `u8 ttl` the caller `udp_snd` gets an
    `andi` and stops matching; K&R definitions give a stack copy of the TTL;
  - the fragment size goes through the variable that holds the option length (`olen`): a new
    variable or a MIN macro gives other registers; `dlen -= n` after the header copy;
  - the IP header's addresses are reached as two halfwords (`put_addr`/`get_addr` inline
    helpers) and converted in place by an inline `ip_hton` (same shape as `arp_hton`);
  - **one "# ERR #" format per source file**: retail has a copy of the format string per
    source file, gcc shares one literal in this single file, so later files' copies are named
    arrays with `@0x` notes (`ip_err_fmt` at 0x19f30), selected with the `ERR_FMT` macro;
  - `ip_reasm`: the wait-and-restart-timer block is written once under `total == 0` and
    reached again with `goto wait` (98 -> 39 words).
- Struct changes (readings): `struct netif` field 0x84 `mtu`; `struct pkt` field 0x08 is now
  `u32 field08` (fragment offset in bytes; unsigned compares in `ip_reasm` decided it);
  `struct igmp_group` field 0x08 `addr`; `if_inet` 0x24 renamed `ip_in_drop`. New data with
  `@0x` notes: `ip_reasm_mem` 0x1aff0, `ip_id` 0x1aff4 (u16, initial 1), `ip_state` 0x1b23c,
  `reasm_head`/`reasm_tail` 0x1b240/0x1b244, `ip_rx_count` 0x1b2b0, `ip_tx_count` 0x1b2ac,
  `mem_free` 0x1b2b4, `reasm_limit` 0x1b2bc, `mem_reserve` 0x1b2c0, `raw_count` 0x1b0f0.
  Function names given this pass are readings (`ip_snd_all`, `ip_output_if`, `netif_first`,
  `pkt_copy`, `pkt_insert`, `raw_rcv`, `icmp_rcv`, `igmp_rcv`, `tcp_rcv`, `udp_rcv`,
  `reasm_*`, `ip_reasm`).
- Not reached this pass (the owner asked all agents to stop): ICMP and IGMP input as C, all of
  TCP (facts 32-35 stay disassembly only; tcb+0x38, +0x4c, +0x58 and the ephemeral-port seed
  0x1b138 still open), the socket/RPC layer (UDP's TTL source), DHCP, DNS, the bounded
  revisits, NETCNFIF `rpc_dispatch`, LIBNETB, INETCTL, EZNETCTL, EZNETCNF, NETCNF, DEV9's 15,
  PPP, PPPOE.
- New scratch helpers (in `build/iop_drivers/net/t/`, removed at the end; recreate if wanted):
  a go/vv/lk trio (unlinked check with listings, variants of a scratch copy, linked check of a
  scratch copy). The linked tool needs the module's `.functions.txt` next to the source it
  checks.

## Sixth network pass (2026-12-21, afternoon)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (DEV9 33/48, SMAP
  22/27, INETLOG 5/5, NETCNFIF 10/31, INET 22/328, all others 0; `v4.log`). The shared
  `try_match.py` / `link_module.py` had changed since the net copies were made (the other
  agent's twenty-ninth pass: `@unit` files, `.extern` emission). The copies were regenerated
  with `mk_tools.py` (every replacement still applies once; the old copies were kept in `t/`
  during the check) and the rerun (`v5.log`) is byte-for-byte the same output as `v4.log`.
  Snapshot before the first edit: `build/driver_snapshots/net-20261221-1535.zip`; another at
  16:16 and a final one.
- **INET: 22 -> 58 of 328 matched linked** (whole `.text` identical; bytes in the counts
  table). Newly matched (36): `arp_delete`, `arp_to_front`, `reasm_free` (the conditional
  lvalue below fixed the old v0/v1 swap in all three), and `icmp_rcv`, `igmp_snd`, `igmp_join`, `igmp_leave`,
  `igmp_v1_age`, `igmp_slowtimo`, `igmp_init`, `clock_seed_init`, `tcp_iss_incr`, `tcb_new`,
  `tcp_canceltimers`, `tcp_flush`, `tcb_free`, `tcp_route_free`, `pmtu_next`, `tcp_icmp_mtu`,
  `tcp_timewait`, `tcp_output`, `tcp_respond_rst`, `tcp_ack_now`, `tcp_send`, `tcp_persist`,
  `tcp_update_wnd`, `tcp_delack_timeout`, `tcp_delack`, `tcp_rst_drop`, `tcp_in_closed`,
  `tcp_in_listen`, `tcp_slowtimo`, `tcp_init`, `tcp_wakeup_all`, `tcp_newport`, `inet_time`.
  Facts 30a, 31a, 32-34, 36, 37, 39, 40 are new or raised to [matched]; 38 is [unmatched]
  (two functions within a few words), 41 [disassembly only]; the ARP-cache and reassembly
  helpers in facts 20 and 27 changed from [unmatched] to [matched].
- Written, NOT matched (4 new, causes in the source): `igmp_rcv` (206 words: only the first
  block's scheduling; the rest is retail's instruction for instruction), `tcp_route_get`
  (3, registers at the end), `tcp_rexmt` (47: one argument copy, everything after is one word
  earlier), `tcp_ack` (5, registers).
- **Shapes the bytes decided** (each noted in the source):
  - **min/max are inline functions** (`imin`, `imax`, `umin`, as in BSD's libkern): the
    arguments are copied into registers and the copies compared, so a limit like 64,000 ends
    up in a register and "x < limit" is tested; a macro gives other code. `imax` must be
    written `a < b ? b : a` (`a > b ? a : b` folds into a MAX_EXPR and branches on the sign).
    In `tcp_ack` the lower RTO bound is `rto > 1000 ? rto : 1000` (slti), not `imax`.
  - list removal is a GNU C conditional lvalue, `(e->next ? e->next->prev : tail) = e->prev`
    (macro `UNLINK`): retail loads both links before the test; the if/else form loads them in
    each branch (`tcb_free`, `tcp_route_free`). The same form fixed the old v0/v1 swap in
    `arp_delete`, `arp_to_front` and `reasm_free` (all three now matched; `reasm_free`
    unlinks prev first, as retail).
  - the path MSS computation is an inline function with the 40 as a variable (kept in a
    saved register across the call in `tcp_rexmt` and `tcp_send`; `tcp_output` uses a
    literal and folds it).
  - the MSS option bytes come from an inline `put16_be(p, u16)` (one halfword load).
  - chained stores are stored last to first: `snd.cc = snd.extra = rcv.cc = rcv.extra = 0`,
    `snd_una = snd_nxt = iss = tcp_iss_incr()`, `t_persist = persist = rto`.
  - `tcp_iss_incr` returns the value before the increment (the listen step uses it).
  - `tcp_send`'s loop keeps the flags in a register that the loop resets at its end
    (`n = flags` at the top; the assembler's delay-slot filling moves the reset into the
    back-branch's slot).
  - statement order decided `tcp_update_wnd` (window first) and `tcp_in_listen` (if/else
    with one `return p`, the two "back to listening" copies not merged).
- **Linked-check finding (tools): a string literal belongs to the chunk of the first function
  that uses it.** When that function is not matched, its chunk is filler and the literal gets
  no `.extern ...,4` declaration, so a later matched function reaching it through `$gp` is
  assembled as a 2-word absolute load and every function after it moves. This happened with
  "icmp.c" (first used by the unmatched `icmp_snd`): `icmp_rcv` is now placed before
  `icmp_snd` in the source (noted there). Unlinked "exact" counts can therefore hide a linked
  failure; always run the linked check.
- Function and field names given this pass are readings (`tcb` fields from use: snd_una
  0x34, snd_nxt 0x38, snd_wnd 0x3c, snd_wl1/wl2 0x40/0x44, cwnd 0x48, ssthresh 0x4c, maxseg
  0x50, iss 0x54, rto 0x58, srtt 0x5c, rttvar 0x60, rxtshift 0x64, persist 0x68, rcv_nxt
  0x6c, rcv_adv 0x70, mss 0x74, buffers 0x78/0x8c, timers 0xac-0xb8, delack 0xc0, route
  0xd4; flags bits as in the source). Data with `@0x` notes: `tcp_iss` 0x1b1c0, `clock_seed`
  0x1b138, `tcb_head`/`tcb_tail`, `tcp_timer_id`, `tcp_next_port`/`tcp_port_base`
  (0x1b28c/0x1b28e), route list 0x1b290/0x1b294, counters 0x1b2c8-0x1b2d0, `pmtu_table`
  0x1ac28, `tcp_ops` 0x1ac00 (extern), IGMP data 0x1afd0-0x1afdc, `icmp_err_fmt` 0x19e40,
  `igmp_err_fmt` 0x19ea0.
- Not reached this pass: the TCP state handlers other than CLOSED/LISTEN (table 0x1ac60),
  `tcp_rcv`, `tcp_reass`, `tcb_attach` 0x12ad8, the socket/RPC layer (0x11f9c on, so UDP's
  TTL source is still open), DHCP, DNS, the small INET leftovers, NETCNFIF `rpc_dispatch`,
  LIBNETB, INETCTL, EZNETCTL, EZNETCNF, NETCNF, DEV9's 15, SMAP `smap_init`, PPP, PPPOE.

### Corrections to earlier notes

- Fact 32: the window is set to 0 when below a quarter of the buffer **or** below our MSS
  (fourth pass: "and").
- Fact 33: tcb+0x4c is ssthresh, not the congestion window (that is +0x48); +0x58 is the RTO
  in ms (was "probably").
- Fact 34: the ephemeral-port base is reset to and advanced from a base every 500 ms (the
  fourth pass said "advanced by 125 every 500 ms"; precisely: the next port goes back to the
  base, the base advances by 125). The ISS is also taken (and advanced) per new connection.

## Seventh network pass (2026-12-21, evening)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (DEV9 33/48, SMAP
  22/27, INETLOG 5/5, NETCNFIF 10/31, INET 58/328, all others 0; `v8.log`). The shared
  `try_match.py` / `link_module.py` had not changed since the sixth pass regenerated the net
  copies (only `variant_check.py` changed, which the net tools do not use), so the copies were
  kept. Snapshots: `net-20261221-1700.zip` (before the first edit), `-1727` (before
  installing the new `inet.c`) and a final one.
- **INET: 58 -> 80 of 328 matched linked** (whole `.text` identical, the new
  jump table of `tcp_drop` ok). Newly matched: `tcb_attach`, `sb_get`, the state handlers
  `tcp_in_synsent`, `tcp_in_synrcvd`, `tcp_in_estab`, `tcp_in_finwait1`, `tcp_in_finwait2`,
  `tcp_in_closewait`, `tcp_in_closing`, `tcp_in_lastack`, `tcp_in_timewait` (the table
  `tcp_input` 0x1ac60 is defined in the source), `tcp_drop`, `tcp_abort`, and on the UDP
  socket side `mopt_init`, `udp_new`, `udp_free`, `udp_init`, `udp_wakeup_all`,
  `udp_newport`, `udp_create`, `udp_open`, `udp_close`.
- Written, NOT MATCHED (6 new, causes in the source): `tcp_reass` (155 words: tp/th registers
  swapped, two seq copies), `tcp_seq_ok` (27: branch form of the "&&" halves), `tcp_rcv`
  (126, all from the seglen statement shifting the rest), `tcp_create` (53: the port test
  folded into a range check), `tcp_hdr_init` (4), `tcp_control` (7). Bounded tries on
  `tcp_rexmt` (two more spellings of the last min(): 47-48 words, unchanged) gave nothing;
  `tcp_ack`, `tcp_route_get` and `igmp_rcv` were not retried.
- **Facts for the port changed** (tags flagged): 33 CORRECTED (where cwnd is first set: no
  handler sets it, the first timed ACK does), 36 (flag 0x40000 settled = NODELAY), 28 (UDP TTL
  source settled), 41 raised from disassembly only to unmatched with new 41a-41d (41a and 41d
  matched), 41c CORRECTED (out-of-order data limited by the window, not the buffer space);
  new 42-45 (TCP/UDP sockets, sceInetControl, LIBNETB's RPC server).
- Shapes the bytes decided (noted in the source):
  - the state handlers: an else-if chain with one `return p` at the end where retail has one
    shared exit (`tcp_in_closewait` with `return tcp_rst_drop(...)` inside the chain,
    `tcp_in_timewait`, `tcp_in_finwait1` with the drop written twice and merged by gcc);
    statement order decided `tcp_in_synsent` (window first) and `tcp_in_synrcvd` (wl2 before
    the state);
  - `tcp_drop`: the whole body in `if (tp != 0) { ... } else ret = -508;` (an early return
    gives other registers); its switch falls through 3-7 -> 1-2 -> 8-10;
  - `sb_get` stores the flags as a word (the caller's variable is a byte; `int *` here);
  - `udp_open`: the error test first; `udp_newport`: a `goto again` loop and `return
    udp_next_port++`; `tcp_control` GET_FLAGS shifts an unsigned value.
- Struct changes (readings): `tcb` 0xa0/0xa4 `urgq` (urgent-data copies; was `reasq`), 0xbc
  `urg_fn`, `rcv.extra` = urgent bytes held; `if_inet` 0x2c `tcp_in`, 0x34 `tcp_in_err`. New:
  `struct udp_sock` (0x58 bytes), `struct ip_mopt`, data `udp_head`/`udp_tail`/`udp_next_port`
  (0x1b298-0x1b2a0), `udp_ops` 0x1ac90 (extern), `tcp_err_fmt` 0x1a7e4 (tcp.c's own "# ERR #"
  format), "tcp.c" in .sdata (first used by `tcp_rcv`, unmatched: no matched function after it
  uses it, so the linked check is not affected).
- Read for facts, not written: the TCP socket calls (open 0x15b48, send-FIN 0x15ccc, close
  0x15e0c), UDP sendto 0x187cc, UDP input's use of the lookup, sceInetControl 0xfdb4, and
  LIBNETB's RPC dispatch (listing made in the cloud workspace from LIBNETB.IRX, not copied to
  D:). DHCP and DNS were not read.
- Not reached: NETCNFIF `rpc_dispatch`, INETCTL, EZNETCTL, EZNETCNF, NETCNF, DEV9's 15, SMAP
  `smap_init`, PPP, PPPOE; the small INET leftovers of the sixth pass's step 3.

### Corrections to earlier notes

- Fact 33: "cwnd probably first set by the SYN-SENT/SYN-RECEIVED handlers": neither sets it;
  the first RTT-timed ACK (`tcp_ack`) or a time-out (`tcp_rexmt`) does.
- Fact 41: "out-of-order segments are queued only while they fit the receive buffer": they are
  limited by the advertised window (rcv_adv), not by the free buffer space; the buffer-space
  test applies to the urgent-data copies.
- File header: the folders are tracked in git (was "local work only, not committed").
- Fact 29: the UDP lookup (0x17950) makes a socket when none matches; a datagram for a port
  without an open socket frees that new socket and goes to 0x4b68.
- The tcb fields 0xa0/0xa4 are the urgent-data queue, not an out-of-order queue (out-of-order
  data wait in the receive buffer itself).

## Eighth network pass (2026-12-21, evening)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (DEV9 33/48, SMAP
  22/27, INETLOG 5/5, NETCNFIF 10/31, INET 80/328, all others 0; `v10.log`). The shared
  `try_match.py` / `link_module.py` had not changed since the net copies were made (dated 20
  December; the other agent's thirty-first pass changed only `variant_check.py`, which the net
  tools do not use), so the copies were kept. Snapshots: `net-20261221-1755.zip` (before the
  first edit), `-1814` (before installing the new `inet.c`) and a final one.
- **INET: 80 -> 85 of 328 matched linked** (whole `.text` identical): `tcp_sendfin` (0x15ccc),
  `tcp_close` (0x15e0c), `udp_lookup` (0x17950), `udp_rcv` (0x18054), `udp_recv_one`
  (0x17e10). Written, NOT MATCHED (2 new, causes in the source): `tcp_open` (45 words: retail
  keeps a duplicated `tp->error = 0` in both branches of the listen test; three spellings
  tried), `udp_sendto` (242 words: register allocation, socket and ptr swap s8/spill; two
  spellings tried). Facts 29 and 42 raised (tags flagged there), 43 rewritten from the read
  sendto.
- **LIBNETB started: 10 of 46 matched linked** (`iop_drivers/LIBNETB/libnetb.c`, all ten
  functions of retail's first source file libnetb.c, 0x0000-0x0b3c): the event handler, event
  ring and checks, the RPC dispatch (`LibnetDispatch` 0x3f8, 1,404 bytes), the RPC thread, thread
  start, option parsing and `start`. Toolchain settled (table). Fact 45 raised to matched with
  every call's buffer layout; new fact 45a (ids 100-103 and the asynchronous threads,
  disassembly only).
- Shapes the bytes decided (noted in the sources):
  - `tcp_open` / `tcp_close`: the socket parameter copied to a local (`tp = cid`): gives
    retail's register choice in `tcp_open`; in `tcp_close` retail really has both (tcp_drop gets
    the parameter). `tcp_open`'s state test is a switch (slti + bltz).
  - wait loops written "while (ret == 0) { if (done) break; ... }" / "while (tp->error == 0) {
    if (queue empty) break; ... }": gcc then neither copies the test to the bottom nor threads
    the break (the obvious "while (!done) { ...; if (error) break; }" gives both); `tcp_close`'s
    loop is "while (state != 10) { if (state == 0) break; ... }".
  - `tcp_sendfin`'s new state is an if/else (a `?:` gives another register).
  - `udp_rcv`: `mem_free <= mem_reserve` (not `!(reserve < free)`), `ifp == i` operand order,
    the one-socket delivery after the copy branch (`if (!one) { copy; break; } return ...`);
    `udp_recv_one`: assignments inside the tests (`if ((u->queue = q->next) != 0)`,
    `if ((q->prev = u->queue_tail) != 0)`), as retail tests the loaded value.
  - LIBNETB: Sony's libnet.c way of writing each dispatch case (block-local `const int` copies
    of the words before the call) decided 314 of 320 differing words; the semaphore parameter
    order the last 6. The source file path in the "# ERR #" messages is retail's (a literal, as
    `__FILE__` would give this PC's path).
- New names and data (readings): INET `route_ifp` (0xe3e8), `wchan_wait` (0xd558),
  `netif_by_addr` (0x88ac), `dhcp_udp_input` (0x4b68), `udp_err_fmt` (0x1a950, udp.c's own
  "# ERR #" format); `struct udphdr`, `struct ip_memb`, `struct udpq` (0x18 bytes, all fields),
  `udp_sock` fields 0x20-0x2c (`rcv_hiwat`, `rcv_cc`, queue tail), `ip_mopt` +0x14 `memb`,
  `if_inet` 0x44 `udp_in_drop`. LIBNETB: Sony's names where the code is Sony's
  (`LibnetInterfaceEventHandler`, `CheckInterface`, `SetLibnetEvent`, `GetEvent`,
  `CheckEvent`, `LibnetDispatch`, `LibnetThread`, `CreateStartLibnetThread`, `CheckOptions`,
  `start`, `g_*`); `g_mutex`, `g_opts`, `libnetb_ex_*` are readings.
- Small data not defined in `libnetb.c`: three zero words at 0x5c84-0x5c8c after
  `g_fverbose` (no code references them; left out, the linked check does not need them).
- Not reached: libnetb_ex.c as C (its 36 functions; facts read from 0xd08, 0x1220-0x1b8c, 0x2804,
  0x34b0, 0x357c only), the near misses of work item 3 (none retried), DHCP and DNS, NETCNFIF
  `rpc_dispatch`, INETCTL, EZNETCTL, EZNETCNF, NETCNF, DEV9's 15, SMAP `smap_init`, PPP, PPPOE.

### Corrections to earlier notes

- Fact 29: a UDP datagram for a socket that is created but not opened (state 1) also gets
  port unreachable (the seventh pass said only "state 0: just made"); a socket's foreign
  address that is a broadcast address of the receiving interface matches too.
- LIBNETB's version 0x114 is 1.20 in Sony's notation (the SDK paragraph said 1.14).
- if_inet 0x44 is the UDP input drop counter (was `pad44`); the UDP socket's 0x20 is its
  receive limit and is read (was "not read").

## Ninth network pass (2026-12-21, evening)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (DEV9 33/48, SMAP
  22/27, INETLOG 5/5, NETCNFIF 10/31, INET 85/328, LIBNETB 10/46, all others 0; `v12.log`). The
  shared `try_match.py` / `link_module.py` had not changed since the net copies were made (their
  dates are older than the copies; the copies already had the `@unit` support of the
  twenty-ninth pass). Snapshots: `net-20261221-1836.zip` (before the first edit), `-1905` (before
  installing libnetb_ex.c) and a final one.
- **LIBNETB: 10 -> 37 of 46 matched linked** (whole `.text` identical, 130 strings and 6 jump
  tables at retail's addresses). New file `iop_drivers/LIBNETB/libnetb_ex.c` (all 36 functions of
  retail's second source file, 0x0b40-0x396c), an `@unit` of `libnetb.c`. Newly matched (27):
  `libnetb_ex_get_version`, `libnetb_ex_build_date`, `libnetb_ex_init`,
  `libnetb_ex_default_options`, `libnetb_ex_print_delay`, `dma_to_ee`, the TCP receive and send
  threads, the UDP/RAW receive thread, `create_recv_thread`, `create_send_thread`,
  `destroy_recv_thread`, `destroy_send_thread`, the six list functions, `dump_list`,
  `dump_connections`, `create_start_thread`, `print_inet_error`, `check_pending`, `free_run`,
  `ring_next_ready`, `libnetb_ex_nop` (exports 1-3). Written, NOT MATCHED (9, causes in the
  source): `libnetb_ex_dispatch` 152 words, `async_send_block_thread` 13, `block_send` 113,
  `block_recv` 90, `ring_alloc` 136, `slot_init` 17, `ip_cksum` 11, `ping_send` 166, `ping_recv` 199.
- Two tool fixes in the net copies (made by `mk_tools.py`, see "The check"); the other modules'
  counts are unchanged (`v13.log`).
- Facts for the port changed (tags flagged): 45a rewritten and raised from disassembly only to
  matched (threads, pacing, the asynchronous connect, close; the dispatch itself unmatched),
  new 45b (the slot ring, unmatched) and **new 45c (RAW records are ICMP echo requests with
  identifier 0xa5a5; INET's raw send read from the disassembly)**.
- Shapes the bytes decided (noted in the source where they look odd):
  - `ring_next_ready` matched only with `off += sizeof(struct slot) + s->capacity` (an unsigned
    constant: `off + 64 + capacity` gives another operand order); slot capacity is an `int`.
  - `libnetb_ex_build_date`'s month table is a 38-byte array: retail copies 38 bytes, so the
    literal ends in an explicit `\0`.
  - `create_start_thread`: the success path first (`if (thid > 0) { ...; return thid; }`).
  - the list removal reads the global again (`if (gASyncReadList == a) gASyncReadList =
    gASyncReadList->next;`).
  - `destroy_recv_thread` is written with one `goto` (a dormant thread is deleted without
    TerminateThread) and matched as written, no other shape tried; `destroy_send_thread` is a
    do-while whose last test branches back to the top, as retail's does.
  - retail's helper results returned as they are (`TRY`, a block-local variable) in `block_recv`.
- Not reached: work items 2-4 (INET's TCP recv/send/poll, UDP recv/control, the sceInet* exports,
  the older near misses, DHCP/DNS, NETCNFIF `rpc_dispatch`, INETCTL, EZNETCTL, EZNETCNF, NETCNF,
  DEV9's 15, SMAP `smap_init`, PPP, PPPOE). Read for a fact only: INET's raw send (0xb594).

### Corrections to earlier notes

- Module versions (SDK paragraph and the counts table): SDK smap/inet/inetctl/ppp/pppoe 2.25
  (was "2.19"), SDK dev9 2.08 (was "2.8"), game dev9 2.05 (was "2.5"), netcnf 1.20 (was "1.14"),
  netcnfif 1.21 (was "1.15").
- Fact 45a: the send delay is stored in microseconds (send_delay x 1000; "every send_delay ms"
  stays right); the close wait counts ms x 1000 us in 100 us steps; record word 2 is the largest
  datagram (its "+ 64 must not exceed the buffer" rule stays) and word 3 the open state; the
  UDP/RAW "flags +0x24 / result +0x28" are header words 9 and 10 of a slot; a ready slot needs
  header words 0 and 15 both 1 (as read before).

## Tenth network pass (2026-12-21, evening)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (DEV9 33/48, SMAP
  22/27, INETLOG 5/5, NETCNFIF 10/31, INET 85/328, LIBNETB 37/46, all others 0; `v14.log`). The
  shared `try_match.py` / `link_module.py` are older than the net copies (20 December), so the
  copies were not regenerated. Snapshots: `net-20261221-1917.zip` (before the first edit),
  `net-20261221-1937.zip` (before installing the exports) and a final one.
- **INET: 85 -> 109 of 328 matched linked** (whole `.text` identical, 31 strings and 3 jump
  tables at retail's addresses; `v15.log`). Newly matched (24):
  - the raw socket (retail 0x0b0d0-0x0bb98, a source file of its own in retail): `raw_new`,
    `raw_free`, `raw_rcv`, `raw_init`, `raw_wakeup_all`, `raw_create`, `raw_open`, `raw_close`,
    `raw_send`, `raw_abort`, `raw_cancel`, `raw_info`, `raw_poll`, `raw_nop` (14);
  - UDP: `udp_send`, `udp_recv`, `udp_abort`, `udp_cancel`, `udp_info`, `udp_poll`, `udp_nop` (7);
  - TCP: `tcp_info` (with its jump table), `tcp_poll`, `tcp_ifdown` (3).
- Written, NOT MATCHED (13, causes in the source): `raw_recv` 21 words and `udp_recvfrom` 35
  (register allocation), `raw_control` 6 and `udp_control` 7 (only the order of two prologue
  instructions, the same kind as `tcp_control`'s), `tcp_recv` 31 (register allocation; block
  order is retail's), and the exports sceInetCreate 78 (block order), sceInetOpen, Close, Abort
  11 each, RecvFrom 10, Recv and Send 21 each, SendTo 18 (registers in the connection-id check).
- Shapes the bytes decided (noted in the source): `UNLINK` (moved above the raw section, same
  text) for `raw_free`; `raw_send` reads the header through a pointer (retail reads the
  destination back after converting it); `raw_rcv` has no variable for the data length
  (`size - 20`, computed once before the loop); `raw_abort` / `udp_abort` keep the result in a
  variable with the error set in an else; `raw_info` sets its zero word before the bzero;
  `tcp_poll` works on a copy of its argument; `tcp_ifdown` compares `ifp != tp->ifp`; the
  control functions test 12 and 13 separately (`||` becomes a range test, a switch a jump
  table). The exports use one asm statement each way for `$gp` (`GP_ENTER` / `GP_LEAVE`: C
  cannot name the register); the socket-memory bounds are declared without a size so that the
  compiler reaches them with lui, as retail does.
- Readings corrected in `inet.c`: `sb_drop`'s arguments are (chain, destination, length, flags
  out, keep-urgent) and it returns the bytes taken (was "(q, off, len, dst, x)", read from the
  code at 0x0a0d4); `udp_sendto` takes a seventh argument (ms, unused; `udp_send` passes it);
  the UDP socket's word at 0x10 is the abort error (was padding); `tcp_info` takes the
  sceInetInfo record. None of these changes the code of a matched function (linked check).
- EE source read for fact 45d: `src/lib/func_0034C7A8.c` (`sceBInetIP2Address`),
  `src/lib/func_0034C840.c` (`sceBInetAddress2IP`), `src/lib/medius/medius_48.c` (the Medius
  send/echo paths), `src/lib/libnet/*.c` (`sceBInet*`, `libnetb_send_echo`).
- LIBNETB near misses: one bounded try each on `slot_init` and `ip_cksum` (the argument through
  an untyped pointer): unchanged (17 and 11 words, register allocation). The other seven were
  not retried.
- Facts for the port changed (tags flagged): **45c raised** (INET side matched; the 28 bytes a
  ping reply delivers are now known); **new 45d** (address byte order, EE source: resolves the
  open point of 45c); **new 45e** (the socket calls, unmatched, one retail slip); **new 45f**
  (receive, poll, info; TCP state numbering; two retail slips).
- Not reached: TCP send (0x15f50, 1608 bytes), sceInetControl / Poll (0xfdb4, 0x1004c) and the
  other exports (4, 5, 14-24), the older INET near misses, `tcp_open` and `udp_sendto`, DHCP and
  DNS, NETCNFIF `rpc_dispatch`, INETCTL, EZNETCTL, EZNETCNF, NETCNF, DEV9's 15, SMAP
  `smap_init`, PPP, PPPOE.

### Corrections to earlier notes

- The ninth pass's next step paired "TCP recv/send" with 0x15f50, 0x16598 in that order: the code
  at 0x16598 is the receive (it drains the receive buffer), 0x15f50 the send (fact 42's
  `tcp_ops` list was right).
- `sb_drop`'s argument names in `inet.c` (see above); `tcp_ack`'s call (destination 0, flags 0,
  keep-urgent 1) frees acknowledged data without copying.

## Eleventh network pass (2026-12-21, evening)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (DEV9 33/48, SMAP
  22/27, INETLOG 5/5, NETCNFIF 10/31, LIBNETB 37/46, INET 109/328, all others 0; `v16.log`).
  The shared `try_match.py` / `link_module.py` (20 December) are older than the net copies, so
  the copies were not regenerated. Snapshots: `net-20261221-1959.zip` (before the first edit),
  `net-20261221-2023.zip` (before installing `inet.c`) and a final one.
- **INET: 109 -> 116 of 328 matched linked** (whole `.text` identical, 31 strings and 3 jump
  tables at retail's addresses; `v17.log`). Newly matched (7): `sceInetOpen`, `sceInetClose`,
  `sceInetRecvFrom`, `sceInetAbort` (written in the tenth pass), and new `sock_poll` (0xfef0),
  `sceInetPoll` (0x1004c), `sceInetGetInterfaceList` (0x10170).
- **What decided them: the connection-id check written with early returns** (`cid_ops`:
  `if (bad) return 0; if (magic wrong) return 0; return ops;`). With one result variable
  (the tenth pass's form) gcc put the ops pointer in a0, retail v1. The same change took
  sceInetRecv and Send from 21 to 11 words, SendTo from 18 to 7, sceInetControl from 26 to 15.
  `poll_scan` is the exception (retail's registers there come from the one-variable form, so
  it keeps a copy of that form, `cid_ops_poll`, commented as such).
- Written, NOT MATCHED (8 new, causes in the source): `tcp_usend` (0x15f50, TCP Send, 228
  words, register allocation: n spilled where retail keeps it in fp, two reloads, the order of
  two size sums), `sceInetControl` 15 (len / `$gp` registers, one block's place), `info_all`
  15 (prologue order, one scheduled add), `poll_scan` 22 (registers), `sceInetHtons` 3,
  `sceInetHtonl` 2 (a0 reused where retail uses v1), `inet_get32` / `inet_put32` 2 each (gcc's
  ulw / usw give lwl before lwr, retail lwr first; `__builtin_memcpy` further off). All names
  are readings except the sceInet* ones (inet.ilb).
- Link-tool lesson: a small object only declared `extern` in the source is reached with
  lui/lw in the linked build (the tool drops cc1's trailing `.extern` lines), which moved
  every later function by 16 bytes; the object must be defined in the source (`netif_count`
  at 0x1b144, in `.sdata` with `netif_list`). The unlinked check does not show this.
- Recurring patterns, one focused try each (work order item 2): the connection-id register
  swap is solved (above). The `$gp`-versus-argument swap in Recv / Send / SendTo / Control
  stays (gcc gives the saved `$gp` a higher allocation priority than ptr / count, retail a
  lower one; not settled). The prologue-order group (`raw_control`, `udp_control`,
  `tcp_control`, now also `info_all`: retail copies the fourth argument first) was looked at
  but no new form was tried beyond what the tenth pass lists (K&R definitions not tried).
  `tcp_usend`: four variant batches (an inline `sb_space` helper kept: 231 -> 228; a separate
  urgent skip counter kept; `20u` sums and an `sb_full` helper rejected).
- Facts for the port changed (tags flagged): **45e** (four exports raised to matched; the
  sceInetSendTo slip's effect settled from the disassembly: the API lock is INET's own
  thread's lock too, so the whole stack stops); **45f** (flag 0x100000 settled: "connection
  established", matched); **new 45g** (sceInetPoll, Control, GetInterfaceList, byte-order
  exports; the NULL-ptr refusal of sceInetControl, which LIBNETB's len-0 path hits); **new
  45h** (TCP Send: coalescing of small writes, room rule, blocking until all is queued).
- Not reached this pass: exports 4, 5, 14 and 23, 25-41; DHCP and DNS (only the DNS reply
  parser at 0xc344 was located); `tcp_open`, `udp_sendto`; LIBNETB's 7 near misses; NETCNFIF
  `rpc_dispatch`, INETCTL, EZNETCTL, EZNETCNF, NETCNF, DEV9's 15, SMAP `smap_init`, PPP, PPPOE.

### Corrections to earlier notes

- Fact 45e's open point ("what the held lock does to later calls was not read") is answered
  above; no earlier statement was wrong.
- The tenth pass's cause for Open / Close / RecvFrom / Abort ("register allocation in the
  connection-id check", four shapes tried) is replaced: the early-return shape matches.

## Twelfth network pass (2026-12-21, night)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (DEV9 33/48, SMAP
  22/27, INETLOG 5/5, NETCNFIF 10/31, LIBNETB 37/46, INET 116/328, all others 0; `v18.log`).
  The orchestrator reported a change to the shared `link_module.py`; the net copies were
  regenerated and the counts proved unchanged (`v19.log`, see "The check").
- **INET: 116 -> 132 of 328 matched linked** (whole `.text` identical, 46 strings and 3 jump
  tables at retail's addresses; `v20.log`). Newly matched (16):
  - DHCP (13): `dhcp_snd_discover` 0x3e54, `dhcp_init` 0x43a8, `dhcp_t1_expire` 0x44dc,
    `dhcp_t2_expire` 0x45a4, `dhcp_set_timers` 0x4670, `dhcp_arp_timeout` 0x4754,
    `dhcp_lease_check` 0x48fc, `dhcp_arp_reply` 0x49e0, `dhcp_reply_bad` 0x4a94, `dhcp_get`
    0x5c7c, `dhcp_start` 0x5d28, `dhcp_release` 0x5da4, `dhcp_stop` 0x5e44.
  - DNS helpers (3): `res_tolower` 0xc1e8, `res_unlabel` 0xc2d8, `resolver_abort` 0xd114.
  All names are readings (the DHCP strings name only the messages).
- Written, NOT MATCHED (9, causes in the source): `dhcp_retransmit` 66 words (retail keeps the
  client pointer twice), the four option senders `dhcp_snd_request` 67, `dhcp_snd_renew` 39,
  `dhcp_snd_decline` 75, `dhcp_snd_release` 60 (retail keeps the buffer address and the
  constant length in s0/s1 across the debug print; three forms tried), `dhcp_control` 17
  (branch layout), `res_expand` 18, `res_get16` 2, `res_strcasecmp` 11 (registers).
- Shapes the bytes decided (noted in the source): `d->xid = xid = inet_rand()` (other orders
  swap s0/s1); `if (x < 6) if (x >= 3)` as two tests with an unsigned state (one `&&` becomes
  a range test); a comparison is written with the operand retail loads first on the left
  (`d->t2 > d->t1`, `in->lease > in->t1`); "infinite" tested as `~x != 0` (retail's nor);
  `dhcp_init`'s body inside `if (ifp != 0 && ...)`, which keeps retail's second `ifp != 0`
  test; `dhcp_release` nested; the GNU conditional lvalue unlink (as `reasm_free`);
  `res_expand` as `for (;;)` (retail's loop is not rotated).
- Source changes outside the new code: `struct netif` gained the fields DHCP uses (name 0x08,
  event flag 0x4c, gateway 0x7c, dns1 0x80, DHCP host name 0x98 / 0x198, dns2 0x1b0; offsets of
  the existing fields unchanged); `struct sock_ops` moved up to before the resolver (no code
  change); the duplicate `@0x0d114` prototype note removed (the definition carries it).
- Read from the disassembly for the facts (not written as C): `dhcp_snd` 0x38a4,
  `dhcp_udp_input` 0x4b68, the query builder 0xbee0, the one-try transport 0xca4c, the
  resolver driver 0xccd4, the reply parser 0xc344, exports 4, 5 and 14.
- Facts for the port changed (tags flagged): **new 45i** (DHCP client: messages, options,
  timers, which replies count), **new 45j** (DNS resolver: query format, id, servers,
  retries, time-outs, reply checks, Name2Address flags), **45g** (the EE check is done: the
  game never issues a data-less control code; tag [EE source] for that part).
- Not reached this pass: exports 23, 25-41 and the interface control worker 0x10244;
  `dhcp_snd`, `dhcp_udp_input` and the resolver's big functions as C; work order items 2-4
  (NETCNFIF `rpc_dispatch`, INETCTL, EZNETCTL, EZNETCNF, NETCNF; the bounded register tries;
  DEV9, SMAP, PPP, PPPOE).

### Corrections to earlier notes

- None of the earlier facts was found wrong. Fact 45g's open point is closed (above).

## Thirteenth network pass (2026-12-21, night)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (DEV9 33/48, SMAP
  22/27, INETLOG 5/5, NETCNFIF 10/31, LIBNETB 37/46, INET 132/328, all others 0; `v21.log`).
  The shared `try_match.py` / `link_module.py` are unchanged since the twelfth pass's
  regeneration (no new note in DRIVER_DECOMP_STATUS.md), so the copies were not regenerated.
  Final rerun `v22.log`: the same counts.
- **No new matches.** NETCNFIF `rpc_dispatch` (0x3c0, 431 words) written as C, NOT MATCHED:
  2 words, both assembler output in case 101 (a load-delay `nop` our `iop-as` inserts before
  the `heap_size` store macro, and the store half of the `heap_mem` macro that retail's
  assembler moved into CpuResumeIntr's delay slot). Everything else lines up once those two
  words are removed (jump table of 0x68 entries, registers, block order). Shapes the bytes
  decided (noted in the source): `a` kept as a second copy of `buf` (s2 / s6); in case 1 the
  clean-up written out twice (the `r < 0` copy is what keeps `&s` in s5 and gives retail's
  `bgez` + `j`; the single clean-up with a label moved the code); `i < a->data` loop with a
  `break` on `i >= r`; the `i < 3 && i >= 0` test of case 103. Tried for the two assembler
  words: `iop-as` with -G0 / -G8 and -O0..-O2, with the data defined and extern (small
  assembler tests in `t/`, deleted): this `iop-as` never fills a delay slot with half of a
  `$at` macro and always puts the `nop` there, so retail's NETCNFIF was assembled differently
  at these places (also the cause of `send_to_ee`'s 16 words); not settled.
- Work order item 1 read from the disassembly (listings made in the cloud workspace with the
  existing capstone and `inet_irx2asm.py`, copied to `build/iop_drivers/net/`: `INETCTL.s`,
  `EZNETCTL.s`, `EZNETCNF.s`, `NETCNF.s`): INETCTL's interface configuration and every
  interface control call site in INETCTL and EZNETCTL; INET's interface control worker 0x10244
  (codes 0..0x10, 0x109-0x10e, 0x10f / 0x110 to DHCP, 0x200-0x20b statistics, 0x10000-0x11001
  flags). Not written as C (time).
- Facts for the port changed (tags flagged): **17** (rpc_dispatch: disassembly only ->
  unmatched, details added: get list sends the whole w0 x 0x240 bytes, 101 is a no-op when a
  work area exists, 103's redial count and type rules, 9 keeps its result in the IOP);
  **45i** (open question closed: 0x10f / 0x110 are set by nothing the game loads, defaults
  apply; the DHCP host name is set by INETCTL); **new 45k** (INETCTL: DHCP on/off, static
  address, host name with or without its NUL, release-on-stop flag, routes and name servers,
  MTU, link mode from phy_config); **new 45l** (EZNETCTL / EZNETCNF RPC ids and functions).
- Not reached this pass: work order items 2-4 (INET exports 23, 25-41 as C, the worker 0x10244
  as C, `dhcp_snd` / `dhcp_udp_input` / the resolver as C; the bounded register attempts;
  LIBNETB's near misses; DEV9, SMAP `smap_init`, PPP, PPPOE); NETCNF's 131 functions and the
  NETCNFIF data converters (0xb70, 0xe60, 0x16c8, 0x2284) not read.

### Corrections to earlier notes

- None of the earlier facts was found wrong. Fact 17 is made precise (not corrected): get list
  sends w0 x 0x240 bytes (the size the EE asked for), whatever the number of entries found.

## Fourteenth network pass (2026-12-21, night)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (DEV9 33/48, SMAP
  22/27, INETLOG 5/5, NETCNFIF 10/31, LIBNETB 37/46, INET 132/328, all others 0; `v23.log`).
  The shared `link_module.py` (20:45) is older than the net copy regenerated in the twelfth pass
  (20:52) and DRIVER_DECOMP_STATUS.md notes no later tool change, so the copies were kept.
  Final rerun `v24.log`: INET 146/328 (whole `.text` identical, 46 strings and 3 jump tables at
  retail's addresses), every other module unchanged.
- **Work order item 1 (disc file, game-side callers)**: the retail ISO was read with a small
  read-only ISO 9660 reader (`build/iop_drivers/net/iso_get.py`); the six `.CNF` files of
  `GAMEDATA/NETWORK/` were copied to `build/iop_drivers/net/disc/`. New fact 45m (what NET005.CNF
  sets, which load path uses it, the lobby's EZNETCTL path); facts 17, 45i, 45k updated. No game
  code calls the EE sceNetcnfif* configuration wrappers or sceInetCtl* (searched by name,
  `func_` name and address in `src/` and `asm/`).
- **Item 2, bounded attempts (no new match; budgets spent):**
  - DHCP option senders' s0/s1 shape (`dhcp_snd_renew` as the test case, 9 forms in all with
    the earlier passes' 3): a pointer variable and a length variable set before the debug test
    (both orders), declared before or after the buffer, a running length from 0, the length set
    twice, `register`. The pointer then sits in s0 as in retail, but gcc always reloads the
    constant 7 (`li`) after the print instead of keeping it in s1: cse carries the constant
    across the skipped debug block. Unchanged at 39 words; the other three senders not retried.
  - Prologue-order group (`raw_control` as the test case): K&R definitions (three parameter
    declaration orders), a local copy of len (two forms), `cc1 -g`: the order of the
    parameter-copy pairs never changes (gcc copies a0, a2, a3 in that order, retail a3 first).
  - Not reached (time): the `$gp`-versus-argument swap, `tcp_usend`, `tcp_open`, `udp_sendto`,
    LIBNETB's 7 near misses.
- **Item 3: INET 132 -> 146 of 328 matched linked.** Newly matched (14): `netif_by_id`
  (0x109fc), sceInetInterfaceControl (export 25), sceInetGetRoutingTable (27),
  sceInetAddRouting (28), sceInetDelRouting (29), sceInetGetNameServers (30),
  sceInetAddNameServer (31), sceInetDelNameServer (32), sceInetChangeThreadPriority (36),
  sceInetGetLog (38), sceInetWaitInterfaceEvent (39), sceInetSignalInterfaceEvent (40),
  sceInetAbortLog (41), `id_alloc` (0x11294). Written, NOT MATCHED (2): the interface control
  worker `netif_control` (0x10244, 409 words: only the copy-length register, see the source and
  fact 45n; three forms tried), `netif_by_ipaddr` (0x10a6c, 13 words: retail's extra pointer test
  on loop entry; three forms tried). Export 23 is the shared 8-byte stub at 0x11d6c (exports 23,
  26, 33-35, 37, 42-46 and netdev 16-23), not written. `dhcp_snd` / `dhcp_udp_input` as C: not
  reached.
- Shapes the bytes decided (noted in the source): error returns written as `if (bad) ret =
  -512; else { ... }` (a `ret = -512` before the call keeps it in a saved register);
  `id == ifp->inet->id` operand order; the name-server loop's steps in the `for` statement;
  `id_alloc`'s found block after the loop's `return -1` (`goto found`); the two wait channels
  (0x1abe0 / 0x1abe8) DEFINED in the source as one 16-byte object: retail's assembler filled
  the `jal` delay slot with the `%lo` half of their address, which this `iop-as` does only for
  an object whose size it knows at that point and that is too big for `$gp` (an extern of
  unknown size gave 13 different words in exports 40 and 41).
- Source changes outside the new code (readings; no matched function changed, linked check):
  `struct netif` gained the netdev record fields module / vendor / device (0x14-0x1c), bus type
  and location (0x20 / 0x21), protocol / implementation version (0x40 / 0x42), priv (0x44),
  control (0x6c), dhcp_flags (0x19c, was padding), pppoe_count (0x1b4); its name field is now
  0x08-0x13 (was declared up to 0x48, overlapping these fields). `struct route` gained mss,
  window and the interface name (0x18-0x20). `if_inet` word 0 is the interface's thread
  (`thid`, was padding). New data with `@0x` notes: `route_count` 0x1b150, `ns_list` 0x1b154,
  `ns_count` 0x1b15c, `mem_total` 0x1b2b8, `pppoe_hooks` 0x1b160, `inet_thread` 0x1abd0
  (extern), `inet_wchans` 0x1abe0 (defined). `wchan_wakeup` returns int (export 40 returns its
  value; both prototypes changed).
- Items 4 and 5 (INETCTL / EZNETCTL / EZNETCNF as C; DEV9, SMAP `smap_init`, NETCNF, PPP,
  PPPOE): not started.

### Corrections to earlier notes

- Fact 45k: "an interface whose word 0x40 is 0" is the netdev record's protocol version
  halfword at 0x40 (read from `netif_control`). Fact 45k's open point (NET005.CNF's contents) is
  settled (fact 45m); fact 17's open point (game-side callers) is closed: there are none.
- `inet.c`'s `struct netif` declared `name` as 0x40 bytes; the interface name is 9 bytes at
  0x08 and the netdev fields follow from 0x14 (no matched code used the old size).

## Fifteenth network pass (2026-12-21, night)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (DEV9 33/48, SMAP
  22/27, INETLOG 5/5, NETCNFIF 10/31, LIBNETB 37/46, INET 146/328, all others 0; `v25.log`). The
  shared tools are unchanged since the twelfth pass's regeneration (DRIVER_DECOMP_STATUS.md notes
  no newer change). The session's server restarted once in the middle of the pass; the files were
  checked against the last steps before going on (installed EZNETCTL source = the linked-checked
  file, no temporary link folder left, nothing running). Final rerun `v27.log`: EZNETCTL 24/26,
  EZNETCNF 20/22 (both whole `.text` identical), every other count unchanged.
- **Tool fix** (own copy only, see "The check"): `.rdata` strings of an unmatched owner are now
  declared like `.sdata` ones; proved with no count change (`v26.log` = `v25.log`) before any
  install.
- **EZNETCTL: 0 -> 24 of 26 matched linked** (`iop_drivers/EZNETCTL/eznetctl.c`, all 26 written,
  6,296 bytes). Function list split at 0x164 (the RPC thread inside the old 0xc4 entry; 25 -> 26).
  Matched: `_start`, `module_start`, `module_stop`, `rpc_thread`, `remove_rpc`, `load_entry`,
  `device_choice`, `init_env`, `init_data`, `init_ifc`, `has_address`, `put_gw`, `put_ns`,
  `put_cmd`, `root_link`, `put_attach`, `put_net`, `sceNetcnfifWriteEnv`, `unregister_handler`,
  `set_config`, `get_status`, `rpc_dispatch`, `alarm_cb`, `fix_env`. NOT MATCHED (1 word each,
  assembler output only): `register_handler`, `event_handler` (retail's assembler put the second
  half of a `$at` store macro into a branch / `j` delay slot, as in NETCNFIF; not tried again).
- **EZNETCNF: 0 -> 20 of 22 matched linked** (`iop_drivers/EZNETCNF/eznetcnf.c`, all 22 written,
  3,960 bytes; list split the same way, 21 -> 22). Its first nine functions are EZNETCTL's code
  (same source text). Also matched: `get_attach`, `get_net`, `sceNetcnfifReadEnv`, the two
  `return 0` handler stubs, `send_ee`, `find_usr_name`, `first_number`, `get_list`, `get_props`,
  `rpc_dispatch`. NOT MATCHED: `get_cmd` 3 words (branch polarity; 6 forms), `ifc_kind` 2 words
  (registers; 4 forms).
- Shapes the bytes decided (noted in the sources where not obvious): `_start` tests `argc >= 0`
  first; the stop path's `TerminateThread(...) == 0 && DeleteThread(...) == 0`; `load_entry` and
  `put_ns` return through `if (r < 0) return r;` with `int r = 1` declared before the pointer in
  `put_ns`; `root_link` nested if / else with a `goto make_pair` into the else and one `return r`;
  `put_net` tests `pair_head` and takes it in an `else`; `set_config` as `if (r == 0) { ... }`;
  `register_handler` with the failure block first; `get_status`'s cases in the order 5, 1, 3;
  `rpc_dispatch` cases in the order 0, 1, 2, 7, 3, 5, 6 with a local env pointer; `fix_env`'s
  length as one sum; in EZNETCNF a local phone-number pointer, `list + nnet` written out at each
  use, `int r` declared first in `get_list`, an explicit `case 0` in `ifc_kind`.
- **Work order item 1, questions settled [disassembly only]**: a leading `-` in a NETCNF file
  means "not set" (fact 45m); with no `mtu` line INETCTL sends no code 0x10c (facts 45k, 45m).
- Facts for the port changed (tags flagged): **new 45o** (EZNETCTL, matched: what the lobby's
  configuration path sets, the 2 s wait, the status reply), **new 45p** (EZNETCNF, matched: list
  and properties replies), **45l** (both modules now matched, details moved to 45o / 45p),
  **45m** (two open points closed: leading `-`, no MTU code), **45k** (the MTU code is skipped
  for -1). No earlier fact was found wrong.
- Not reached this pass (time): INETCTL as C; work order items 2-4 (the `$gp`-versus-argument
  swap, `tcp_usend`, `tcp_open`, `udp_sendto`, LIBNETB's 7, `netif_control`; `dhcp_snd`,
  `dhcp_udp_input`, the resolver; DEV9's 15, SMAP `smap_init`, PPP, PPPOE).

### Corrections to earlier notes

- The function lists of EZNETCTL and EZNETCNF had one entry (0xc4, 280 bytes) covering two
  functions; split (counts above). The earlier "25" / "21" were list sizes, not function counts.
- `sceNetCnfInterface` in this NETCNF build has 10 phone-number slots (EZNETCNF reads all 10);
  EZNETCTL's source declared 3 (no code change; corrected, relinked: still 24 of 26).

## Sixteenth network pass (2026-12-21, night)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (`v28.log` = `v27.log`:
  DEV9 33/48, SMAP 22/27, INETLOG 5/5, NETCNFIF 10/31, LIBNETB 37/46, INET 146/328, EZNETCTL
  24/26, EZNETCNF 20/22, the rest 0; 297 of 929). The shared tools are unchanged since the
  twelfth pass's regeneration (`link_module.py` last written before this agent's 22:37 copy,
  `try_match.py` 20 December; DRIVER_DECOMP_STATUS.md notes no newer change), so no
  regeneration. Final rerun `v29.log`: INETCTL 50/53 (whole `.text` identical, 70 strings and 5
  jump tables at retail's addresses), every other count unchanged.
- **INETCTL: 0 -> 50 of 53 matched linked** (`iop_drivers/INETCTL/inetctl.c`, all 53 written,
  11,424 bytes; toolchain `-O2 -G8`, `iop-as` without `-g`, as `verify_net.sh` already had it).
  NOT MATCHED, register allocation only (causes in the source): `ppp_setup` 0xa4c (39 words:
  env pointer / work memory swap v0 <-> v1, and the shared `r += ...; return r` tail),
  `load_conf` 0x2540 (24 words: retail keeps the call results in a1, the printf argument; a
  `register asm("a1")` test came within 2 words, which confirms the cause, not used),
  `sceInetCtlSetDialingData` 0x3318 (13 words: dial_ctl / env_ptr swap v0 <-> v1).
- Shapes the bytes decided (noted in the sources where not obvious): the interface control
  wrapper's busy retry is a `goto` loop (a `while` hoists the -502); the one-call helpers are
  `return x == unset ? 0 : ifctl(...)` (an `if` gives the other branch order), the two with a
  multiplication `if (v != unset) { v *= 1000; return ...; } return 0;`; the list unlinks are
  GNU C conditional lvalues `(p->back ? p->back->forw : head) = p->forw;` (the value is loaded
  before the test, as retail has it; if / else and temporaries were tried); `ifctl_addr`'s
  error print first; `location_differs`' loop as `for (i = 0; i < 7 && loc[i] != 0; i++)`;
  `release_pair` with one `ctl` variable; the release-on-stop call as if / else of two calls;
  `start`'s bad options as separate `return usage()` (one label inside the loop stops gcc
  hoisting the constant 1), and the file / no-auto test as two branches each with its own load
  call; the thread's outer loop a `goto` loop with the wait error after it; the "no free
  record" print as the else; `*d++ = ' '; *left -= n + 1;` in the chat builder; `work_buf` and
  the chat pointer `unsigned char`; the dial strings through one `s` variable.
- Small data defined in the source in retail's order (Module, thpri 48, thstack 4 KB, the four
  option flags, env_ptr, pool, pool_size 4 KB, auto_pair; the ten `.sbss` words; the two dial
  pointers between `if_event`'s and `start`'s strings, as retail's `.sdata` has them). Not
  rebuilt (unreferenced, filler): the `.data` tag at 0x4560, the "Version 2.1.0" pointer at
  0x4680 and its string at 0x4550 (padding before both suggests a second object file).
- **Work order item 2 [settled]**: the two DHCP bytes are 0xff on the lobby path, so option 12
  carries a trailing NUL there and release-on-stop is off (fact 45o); the EE passes EZNETCNF's
  record to EZNETCTL unchanged (fact 45p, [EE source]).
- **Work order item 3, the assembler question (bounded check, no new try)**: the repository's
  `iop-as` is GNU assembler 2.9.1 and byte-identical (SHA-256) to the SDK 3.0.3's `iop-as` and
  `iop-elf-as`, so no other assembler build is at hand. Its MIPS options are `-g`, `-O0`, `-O`
  (delay-slot swapping on / off), `-G`, ISA / CPU, `--trap` / `--break`, PIC and ABI options;
  none of them changes how a macro's expansion is placed, and 2.9.1 does not move part of a
  macro (the `sw` of a `$at` store) into a delay slot. The thirteenth pass's flag tries stand;
  the retail difference (NETCNFIF 2, EZNETCTL 2) most likely comes from another assembler
  build, which cannot be checked here (not verified).
- Facts for the port changed (tags flagged): **45k** [disassembly only -> matched; content
  unchanged], **45o** (open point closed: both bytes 0xff, trailing NUL on the lobby path),
  **45p** (EE check done, [EE source]), **new 45q** (INETCTL's interface manager: what a new
  configuration deletes, pair matching, PPPoE on / off, states, redial).
- Not reached this pass: the `$gp`-versus-argument swap, `tcp_usend`, `tcp_open`,
  `udp_sendto`, LIBNETB's 7, `netif_control`'s tails (item 3's register tries); `dhcp_snd`,
  `dhcp_udp_input`, the resolver (item 4); DEV9's 15, SMAP `smap_init`, NETCNF, PPP, PPPOE
  (item 5).

### Corrections to earlier notes

- None found wrong. Precision added to fact 45m: the DHCP booleans are keyword type 'b' (also
  0xff when unset), besides type '1'.

## Seventeenth network pass (2026-12-22, night)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (`v30.log` = `v29.log`,
  347 of 929). The shared `link_module.py` (21 December, 20:45) and `try_match.py` (20 December)
  are older than this agent's copies (22:37) and DRIVER_DECOMP_STATUS.md notes no newer tool
  change, so no regeneration. Final rerun `v32.log`: PPPOE 35/41, every other count unchanged.
- **PPPOE: 0 -> 35 of 41 matched linked** (whole `.text` identical, 33 strings at retail's
  addresses). Retail was two object files: `pppoe.c` (0x0000-0x2780) and the timer list
  (0x2780-0x2d00, written as `pppoe_timer.c`, an `@unit`; the file name is a reading): the timer
  file has its own "\n" in `.sdata` (0x32ec, besides pppoe.c's 0x3264), and both `.rodata`
  (0x31a4 -> 0x31b0) and `.sdata` (0x32d7 -> 0x32e0) are padded to 16 bytes between the two
  files (the two zero words at 0x32d8 are that padding, not variables). Shared declarations in
  `pppoe.h`. Toolchain `-O2 -G8`, `iop-as` without `-g` (the guess, now settled).
- NOT MATCHED (causes in the source): `session_down` 0x6a8 (4 words, two loads scheduled before
  two stores in retail), `retry_cb` 0x78c (52, retail keeps `&rec->retry` in s0 across a call),
  `pppoeds_rcv` 0xe70 (334, register allocation of the tag variables), `modem_recv` 0x18d8 (12,
  s0/s1 swap), `pppoe_control` 0x1a30 (173, register allocation and with it where the three
  allocate-and-copy tails are merged), `start` 0x2388 (1 word, an undo of the argv increment at
  the loop exit). Each was tried with 2-6 spellings; recorded in the source comments.
- Shapes the bytes decided (noted in the sources): `htons` and the 16-bit tag writer are
  **inline functions** (`static __inline__`): a macro on the u16 value loses the mask before a
  halfword store, and an `int` argument with `(u32)v >> 8` and `v & 0xff` is what folds the tag
  constants into one register; `pppoe_output`'s code argument is `u8`; the modem entry points
  and the timer call-back take `void *` and copy it (`hexdump` likewise takes `void *`); the
  interface list is a struct (`if_list`, two words at 0x3248: as two plain words the compiler
  moves the list loads above the record stores, as retail does not); the timer list's
  pointer-to-pointer unlinks; the three error tags of a discovery frame share one print through a
  label inside the first case; `start`'s option loop is a goto into a do-while (every other loop
  shape tried has its test duplicated at the top); `pppoe_attach`'s failure label sits inside the
  out-of-memory block; `ifp == e->ifp` operand order.
- Facts for the port: **new fact 46** (PPPOE's frames, tags, retries and timers, receive rules,
  modem device and control codes). No earlier fact changed tag.
- Not reached this pass: INET `dhcp_snd` / `dhcp_udp_input` and the resolver (item 2), NETCNF
  (item 3), the bounded register tries of item 4, DEV9's 15, SMAP `smap_init`, PPP (item 5).

### Corrections to earlier notes

- INET's `struct pppoe_hooks` in `inet.c` lists only the first two words (start / stop); PPPOE
  shows the table is 8 words (attach, detach, busy, down all, input, INET's output, 2 unused) and
  that INET writes word 5. Not wrong, incomplete; `inet.c` is unchanged (no INET edit this pass).
- The toolchain row for PPPOE was a guess ("without `-g`?"); now settled, same values.

## Eighteenth network pass (2026-12-22, night)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (`v33.log` = `v32.log`,
  382 of 929). The shared `link_module.py` (21 December, 20:45) and `try_match.py` (20 December)
  are older than this agent's copies (21 December, 22:37) and DRIVER_DECOMP_STATUS.md notes no newer
  tool change, so no regeneration. Final rerun `v34.log`: INET 150/328 (whole `.text` identical, 84
  strings and 5 jump tables at retail's addresses), every other count unchanged (386 of 929).
- **INET: 146 -> 150 of 328 matched linked.** Newly matched: `dhcp_snd` (0x38a4, 1,456 bytes),
  `dhcp_udp_input` (0x4b68, 4,372 bytes, with its option jump table 0x19d18 and state table
  0x19e08), `res_udp` (0xca4c) and `res_lookup` (0xccd4). Written, NOT MATCHED (causes in the
  source): `res_mkquery` (0xbee0, 8 words: which register holds the buffer for the header stores
  and the question type), `res_getanswer` (0xc344, about 400 words in the unlinked count: register
  allocation, retail keeps `ret` in a stack slot, and the placement of the A-record block). All
  names are readings except `res_getanswer`, which retail's own error messages give.
- Shapes the bytes decided (noted in the source where not obvious):
  - `dhcp_snd`: the caller's length kept in its own variable (`n = len`) while `len` grows into the
    option total; the message size as an `if / else` (with `size = 308; if (len >= 64) ...` gcc
    keeps the `len < 64` result in `$fp` across the calls and reuses it for the padding test).
  - `dhcp_udp_input`: the state switch has an explicit empty `case 3` (retail's 5-entry jump
    table); the requesting state's type switch has a third, empty case below 5 (gives retail's
    `slti 6` test; written as `case 2`, the value cannot be told); the option-length test as
    `o + (o[1] + 2)`; the length handed to the debug dump in two steps (as one expression gcc
    reuses the options address); `(u32)` on the length test (retail's `sltiu`).
  - `res_lookup`: the PTR name's address word copied to a local before the `sprintf` (else gcc
    loads its top byte with `lbu`); `strlen` is declared `u32` (retail's unsigned compare; the
    one earlier user, `netif_control`, compiles the same).
  - `res_udp`: `ret` declared before `ops`; `r->query_len != ops->send(...)` operand order.
  - `res_getanswer`: the id argument is an `int` compared as `(u16)` (retail reads it with `lhu`).
  - resolv.c gets its own "# ERR #" format (`res_err_fmt`, 0x1a230) like the other files; the
    ip.c definitions of `ERR` / `ERR_FMT` are restored after the resolver for the code below it
    that still uses them (`ether_rcv`). New small data `res_id` (0x1b100, initial 1) defined in
    the source; new prototypes with `@0x` notes: `inet_print_mac` 0x1574, `inet_dump` 0x16ec,
    `inet_print_err` 0x2b88, `inet_hexdump` 0x32fc, `ns_copy` 0xe52c (readings).
- Facts for the port changed (tags flagged): **45i** (both remaining DHCP lines raised from
  disassembly only to matched, details added), **45j** (transport and driver raised to matched,
  query and reply checks to unmatched C; **two corrections**: truncated / non-reply / non-query
  replies and rcodes other than 2 and 3 give -517 and end the lookup), **29** (tag of the DHCP
  hand-over), **new 47** (the disc's `NETGUI/` folder, the orchestrator's request).
- Not reached this pass: INET exports 4, 5, 14 (Name2Address, Address2String, Address2Name, read
  for their callees only), the rest of INET in address order, NETCNF (item 2), PPP (item 3), the
  bounded register tries of item 4 (none tried), DEV9's 15 and SMAP `smap_init` (item 5).

### Corrections to earlier notes

- Fact 45j: a truncated reply (TC) is -517, not -516 (it ends the lookup instead of trying the next
  server); QR clear and a non-zero opcode are -517 too; only rcode 2 gives -516, other non-zero
  rcodes give -517 (the twelfth pass said "any other rcode -516").
- Not a correction, an open point: `inet.c`'s resolver section header says resolv.c covers
  0xc0dc-0xd1c0; `res_mkquery` (0xbee0), used only by the resolver, now sits at the top of that
  section, so the file probably starts at or before 0xbee0 (not settled; header left as it was).

## Sixty-second network pass (2026-12-27, evening)

- Start: the sixty-first pass's status-file edit and clean-up job ids (10348, 37668) added to its
  Housekeeping entry. The shared `try_match.py` (20 Dec) / `link_module.py` (21 Dec) are older
  than this agent's copies (21 Dec, 22:37) and `DRIVER_DECOMP_STATUS.md` notes no newer change:
  no regeneration. Snapshot `net-20261227-2107.zip` before the first edit. Rerun of
  `verify_net.sh` before any change: `v125.log`, the handed-over counts (855 of 933, identical to
  `v124.log`). Every WSL job started hidden, one at a time, through `t/p62/job.sh NAME`.
- **The order-search tool, `build/iop_drivers/net/ordsearch.py`** (usage and rules in its
  header). Given a module, the source file that holds the function, the function's name and
  retail's range (or `+ +`: the address from the source's `@0x` note, the size from
  `*.functions.txt`), it:
  1. parses the function body in the original source (comments and macros kept) into statement
     lists: the body and every nested block (if / else / for / while / do / switch bodies);
     each statement keeps its leading comments and a comment on its own line's end;
  2. decides for each pair of statements of a list whether they may be exchanged (below);
  3. tries every move of a run of 1-4 consecutive statements to any other place of its list that
     crosses only statements independent of every moved one; round 2 applies more moves to the
     six best orders of round 1 (options for more rounds, a wider beam, a compile budget);
  4. compiles each order with cc1 alone (cpp and cc1 options as `net_try_match.py`) with the
     unit's other non-inline function bodies replaced by prototypes (the original order is also
     compiled from the whole unit and the tool falls back to it if the function's code differs;
     it never did this pass), assembles with iop-as and scores the function's words against
     retail's with relocated fields masked: score = instructions not in common in a difflib
     alignment, ties broken by the positional differing-word count (the unlinked check's
     count); 0 = the same masked instruction sequence, still to be proved by `lkl.sh`;
  5. writes a report (each list's statements with the ones each may cross, the scores, the
     moves of the best orders) and the best orders as whole source files and diffs.
  **How it decides dependences (conservative; when in doubt, dependent):** declarations,
  labels, case / default and any statement holding return, goto, break, continue, asm,
  volatile or a preprocessor line are barriers (never moved, nothing crosses them). Scalars:
  every identifier counts as read, a whole-variable lvalue of =, op=, ++ or -- as written; a
  write of a name the other statement reads or writes makes the pair dependent. Memory: each
  access is keyed by its base and member path (`p->a.b` = p, a.b; `p[i]`, `*p` = p, any); a
  step through a loaded pointer (`e->ifc->tail`) starts a new base named by its text and counts
  as a read of the pointer; two accesses, one a write, conflict unless they are two different
  named members of the same base (a member name declared in any union body counts as overlapping
  everything), two different named globals, or one is a local array / struct of the function
  that never escapes (no `&`, not passed to a call outside the string functions, not assigned
  to a pointer). Calls (also through pointers, function-like macros, and `)(` which may be a
  cast) read and write all memory and every address-taken local, and two calls are always
  dependent; memset / bzero / strcpy / strncpy / memcpy / bcopy / strcat / strncat write only
  their destination's key (an array member keeps its member; a pointer member or `&x` means
  anything through it) and read their source's; strlen / strcmp / strncmp / memcmp only read.
  Constants (enum names, object-like macros that expand to numbers) are not globals.
- **Check of the tool on a matched function:** NETCNFIF `ifc_init` (matched in the sixty-first
  pass): 1,100 legal single moves (the sixty-first pass's ad hoc script made 1,300, with no
  dependence check) and 398 more in round 2; the installed order scores 0 and 37 orders score 0
  (orders whose statements give the same code).
- **Runs (work order item 2), 39 functions, smallest first** (score = the tool's alignment
  score of the installed order; words = the unlinked check's differing words; moves = legal
  orders tried in rounds 1 / 2):
  - **LIBNETB `block_recv` (32 -> 30 words, installed)**: 69 / 361 orders, 44 better than the
    installed order; the best two moves together: data_off's sum (`data_off = off + 64`) written
    before `s = hdr` (31 alone) and the `s->ee_addr = hdr` store before `s->ready2 = 1` (tried
    only on top of the first): 30 words in the unlinked check. Three more rounds from that order
    (959 orders): nothing better. Linked check of the exact files (`lkl.sh`, `t/p62/v_br0`):
    LIBNETB 41 of 46, `.text` identical; installed atomically with the note brought up to date
    (left: &size before need's load; the order of hdr's copy, data_off and total + 64 at
    0x2ae8; the header stores' schedule from 0x2c14 and the rest's register). Orders that
    differ only in statements that give the same code score the same; the source's exact order
    is a reading.
  - No order better than the installed one (moves tried in brackets): PPPOE `start` (1 word;
    16), PPP `start` (1; 16), PPP `ser_flush` (3; 5 / 4), SMAP `smap_attach` (6; 40: the
    sixty-first pass's result again), LIBNETB `ip_cksum` (2; 1), INET `sceInetSendTo` (7; 1),
    `sceInetControl` (7; 1), `sceInetAddress2Name` (11; 5), `sceInetRecv` (11; 2), `sceInetSend`
    (11; 2), LIBNETB `async_send_block_thread` (13; 2 / 1), INET `inet_loop` (13; 12), LIBNETB
    `slot_init` (17; 20 / 51), INET `tcp_recv` (19; 40 / 176), INETCTL `load_conf` (24; 4 / 1),
    INET `arp_gratuitous` (28; 20), INET `tcp_usend` (34; 105 / 502), `tcp_open` (45; 2 / 1),
    NETCNF `mark_number` (46; 2 / 1), INET `tcp_rexmt` (47; 6 / 5), `ip_loopback` (49; 1),
    `tcp_create` (53; 10 / 9).
  - No legal move at all under the rules above (every statement a barrier, a call, or
    dependent on its neighbours): NETCNF `delete_all` (1), `merge_ifc` (7), `add_entry` (11),
    `check_free` (14), `read_plain` (30), `write_file` (30); INET `netif_by_ipaddr` (2),
    `res_strcasecmp` (11), `res_expand` (18), `poll_scan` (22), `timer_stop` (23), `tcp_seq_ok`
    (27), `ip_reasm` (39); NETCNFIF `add_ns` (10); EZNETCTL `event_handler` (20),
    `register_handler` (29). For these statement order is not tested by this pass (the rules
    would have to be loosened, which the owner's rule on dependences does not allow without
    proof).
  - Not run: the explained `$at` / merged-return cases (INET `sceInetHtons`, `sceInetHtonl`,
    `inet_get32`, `inet_put32`; NETCNFIF `send_to_ee`), and every function over about 60 words.
- **Matched-sibling pairings (work order item 3): not started (budget)**; NETCNF `merge_ifc`'s
  phone-number loop was compared with the matched loops of the same shape (NETCNFIF's
  redial count, NETCNF `netcnf_save.c`'s phone-number writer): the spellings they suggest (one
  test with the assignment in it, a local for the value) are among the forms earlier passes
  already tried; no variant compiled.
- Final rerun `v126.log`: every module as `v125.log` (855 of 933).
- Facts for the port: fact 45b's word count of `block_recv` corrected (it still said 42, the
  forty-fifth pass's figure; now 30); no tag changed.

### Corrections to earlier notes

- Fact 45b gave LIBNETB `block_recv` as 42 words; it was 32 after the fifty-seventh pass and is
  30 now (stale count, not a change of reading).

## Sixty-first network pass (2026-12-27, evening)

- Start: the sixtieth pass's clean-up job id (20256) added to its Housekeeping entry. The
  shared `try_match.py` (20 Dec) / `link_module.py` (21 Dec) are older than this agent's copies
  (21 Dec, 22:37) and `DRIVER_DECOMP_STATUS.md` notes no newer change: no regeneration.
  Snapshot `net-20261227-2042.zip` before the first edit. Rerun of `verify_net.sh` before any
  source change: `v123.log`, the handed-over counts (854 of 933, identical to `v122.log`). Every
  WSL job was started hidden, one at a time, through `t/p61/job.sh NAME` (runs `NAME.cmd`, output
  `NAME.out` ending in DONE). Variants: copies of a module folder made by `t/p61/mkv.py` (each
  replaced text asserted to occur once, LF, written through a temporary name), checked unlinked
  with `nt.sh` (counts below are its differing words unless noted).
- **NETCNFIF `ifc_init` (5 -> matched, installed)**. `t/p61/srch.py`: cc1 only, the function
  compiled alone after the preprocessed `netcnfif.h`, each order scored by a diff of normalised
  instructions against retail's 0x1740-0x17d8 (0 = the same instruction sequence). Moving every
  block of 1-4 consecutive statements of the part after the phone-number loop to every other
  place (1,300 orders): five orders scored 0, all with the four clears auth_name, auth_key,
  peer_name, allow.f_auth placed between pppoe and allow.auth (or, in four of them, the same
  block or part of the 0xff group moved before them); 62 orders scored 2 (the sixtieth pass's
  5 words). Installed the first (dns1, dns2, pppoe, the four clears, allow.auth, prc, acc, accm,
  then the rest as before): linked check of the exact files (`lkl.sh`, `t/p61/v1`) NETCNFIF 28
  of 31, `.text` identical; installed atomically. Reading, not a confirmed cause: with allow.auth
  right after allow.f_auth in the source, gcc's scheduler keeps its store after f_auth's while
  its constant still shares the 0xff stores' stretch (v1). The source's exact line order is a
  reading (bytes cannot choose among the five).
- **SMAP `smap_attach` (6, unchanged)**. Retail listing made in the cloud workspace with
  capstone from a staged copy of `SMAP.IRX` only (`t/p61/SMAP.lst`). `t/p61/srch_sa.py`: cc1 on
  the preprocessed `smap.c` with every other function body removed (`t/p61/trim.py`, the inline
  `emac3_read` / `emac3_write` kept), scored against retail 0x1d44-0x1e30 the same way. All 1,520
  moves of blocks of 1-3 of the 24 statements from `ops->module_name` to `hw_addr[5]`: the best
  score is the installed order's (4; 51 orders reach it, all moving only ops field stores that
  give the same code); none puts hw_addr[0]'s shift and store before the low word's swap as
  retail does. Statement order is ruled out for this difference.
- **Matched-sibling pairings** (work order item 2; each sibling matched in the linked check):
  - LIBNETB `ip_cksum` (2) with INET `in_cksum` / PPP `cksum.c`'s fold (`while (sum >> 16) sum =
    (u16)sum + (sum >> 16);`) 11; the first fold with that cast `(u16)sum + (sum >> 16)` 4; PPP
    `vj.c`'s two identical folds 14; both folds with the cast 14; `return ~sum` after the folds 11.
  - NETCNF `check_free` (14) with the same file's matched `tmp[i] != ':'` scans (indexing instead
    of a walking pointer): `path[i]` throughout 42 words (236 bytes, retail 232); the same ending
    `dev[i] = ':'` 54 (228 bytes); `path++` in the for statement 14.
  - NETCNFIF `add_ns` (10) with `add_route` (matched; same file): its check idiom with the cases
    in the other order 39; two ifs 52; `if / else if` with `bzero(ns = ..)` and the idiom 41; the
    cases exchanged without the idiom 38; the idiom alone 4 (as the thirty-fifth pass; not used,
    see its note).
  - PPPOE `start` (1; PPP `start` has the same cause): `*++argv` in the first strncmp 1,
    `++argv; .. argv[0]` 1, `argv += 1` with `argc--` as the last statement of the loop body 1.
    No matched sibling has this do-while loop (DEV9, SMAP and INET use `for (argc--, argv++; ..)`,
    which the earlier passes found duplicates the test).
  - Not paired this pass (budget): NETCNF's other near misses (`delete_all`, the
    `netcnf_load.c` / `netcnf_save.c` / `netcnf_special.c` / `netcnf_crypt.c` ones, `merge_ifc`),
    LIBNETB's other four, NETCNFIF `rpc_dispatch` / `send_to_ee` (the explained assembler cases),
    PPPOE `pppoeds_rcv`, INET and PPP.
- Not started (budget): INET `tcp_open`, `res_getanswer`; PPP `print_pkt`.
- Final rerun `v124.log`: NETCNFIF 28 of 31, every other module as `v123.log` (855 of 933).
- Facts for the port: `ifc_init`'s "not set" values listed and tagged matched (they were
  described without a tag; the values did not change).

### Corrections to earlier notes

- None.

## Sixtieth network pass (2026-12-27, evening)

- Start: the fifty-ninth pass's clean-up job id (32204) added to its Housekeeping entry. The
  shared `try_match.py` (20 Dec) / `link_module.py` (21 Dec) are older than this agent's
  copies (21 Dec, 22:37): no regeneration. Snapshot `net-20261227-2010.zip` before the first
  edit. Rerun of `verify_net.sh` before any change: `v121.log`, the handed-over counts (854 of
  933, identical to `v120.log`). Every WSL job was started hidden, one at a time, through
  `t/p60/job.sh NAME` (runs `NAME.cmd`, output `NAME.out` ending in DONE); variants were copies
  of a module folder under `t/p60/` made by `t/p60/mkv.py` (each replaced text asserted to
  occur once, LF, written through a temporary name) and checked unlinked with `nt.sh` (the
  flags of `verify_net.sh`'s row). Counts are differing words in the unlinked check.
- **NETCNFIF `ifc_init` (7 -> 5, installed; not matched)**. The folded-constant lesson does not
  fit here (no value is computed); what decides the registers is which constant shares a life
  with the second 0xff constant. With `ifc->allow.auth = 4;` written among the 0xff stores
  (anywhere from after `dns2_nego` to before `accm_nego`, all 5; installed after `pppoe`) the
  4 lives across the 0xff stores and takes v1, the -1 takes v0 and is loaded after the 0xff
  stores, as in retail. Left: retail stores allow.auth after f_auth (0x17b0); here its store
  comes right after the 0xff group, before auth_name. A scripted search (`t/p60/srch.py`:
  cc1 only, each order compared with retail by its sequence of stores and constant loads, then
  the best checked with `nt.sh`) of every single move of one statement of the tail (182 orders)
  and every second move after three placements of allow.auth (546 orders) found nothing better.
  Other orders of this pass (`nt.sh`): auth after phy_config 7, the -1 stores grouped (12, 12,
  20), auth first of the tail 13, auth last 22, dialing_type / idle_timeout exchanged 7, auth
  before f_auth 13, before mtu 13, as the first 0xff store 14, after accm_nego or later 13.
  Linked check of the exact files (`lkl.sh`): NETCNFIF 27 of 31 (unchanged); installed.
- **INET `netif_by_ipaddr` (2)**, no constant involved (retail copies addr into v0 and tests the
  copy in the "no interface" arm). Forms: the test as an inline `ip_match(addr, ifp)` (its
  parameter a copy of addr) 9, the same with the operands the other way round 9, `u32 a = addr;
  if (ifp) a ^= ifp->ip_addr; if (a == 0)` 19, `u32 a = 0; if (ifp) a = ifp->ip_addr; if (addr
  == a)` 16.
- **SMAP `smap_attach` (6)**: no constant is loaded or computed differently (the difference is
  where hi >> 8 is computed and stored); not tried again.
- **LIBNETB `slot_init` (17)**: no constant involved; one more parameter form, the slot given as
  `void *buf` and assigned to a `struct slot *` local, 17.
- **INET `tcp_open` (45)**: `.jump2` / `.dbr` dumps (cc1 `-dJ -dd`, the check's flags) of the
  fifty-third pass's goto form (the active branch ending `tp->error = 0; goto wait;`, the store
  before `wait:`): the second jump pass cross-jumps the active branch's store into the join's
  store, so the active branch's jump goes to the instruction right after it, and the same pass
  then deletes that jump. Retail's bytes (`j 0x15c28` with the store in its delay slot, beside a
  store at 0x15c24 that the listening branch jumps to) are what the delay-slot pass makes of
  such a jump if it survives. So in retail something stood between the active branch's jump and
  the join when the jump pass ran, or the merge came at another point; which one is not found.
  The same may hold for NETCNF `delete_all`'s failed-open branch (not checked this pass).
- **INET `res_getanswer` (301)**: listing read. Retail: msg in s7, name in fp (both copied at
  entry), ret (-517) in t0 and kept in a stack slot (0x14(sp)), paddr stored to its argument
  slot, qname and the id left in their argument slots (the id read with `lhu 0x54(sp)`), the
  error messages sharing one call tail at 0xc968. This build: msg in s5, name in s6, ret in s8,
  qname loaded into s7 at entry. So retail has one more value that needs a saved register for
  the whole function (or one fewer free); which one is not found. No form tried (budget).
- PPP `print_pkt`: not started (budget).
- Final rerun `v122.log`: identical to `v121.log` (854 of 933).
- Facts for the port: no change (the `ifc_init` reordering stores the same values).

### Corrections to earlier notes

- None.

## Fifty-ninth network pass (2026-12-27, evening)

- Start: the fifty-eighth pass's clean-up job id (33716) added to its Housekeeping entry. The
  shared `try_match.py` / `link_module.py` are older than this agent's `mk_tools.py`: no
  regeneration. Snapshot `net-20261227-1932.zip` before the first edit. Rerun of
  `verify_net.sh` before any change: `v119.log`, the handed-over counts (853 of 933, identical
  to `v118.log`). Every WSL job was started hidden, one at a time, through `t/p59/job.sh NAME`
  (runs `NAME.cmd`, output `NAME.out` ending in DONE); variants were copies of a module folder
  under `t/p59/` made by `t/p59/mkv.py` (each replaced text asserted to occur once, LF, written
  through a temporary name) and checked unlinked (`t/p59/tryv.sh`, flags from `verify_net.sh`'s
  row); RTL dumps by `t/p59/rtl.sh` (cc1 `-dr -dj -dJ -dg -dd`, the check's flags). A scan
  (`t/p59/xj.py`) listed every `j L` in the retail listings whose delay slot equals the
  instruction just before L, to find matched functions with the same tail shape. Counts are
  differing words in the unlinked check.
- **Matched: DEV9 `pcic_set_intr`** (3 -> 0). `u8 v; v = mask & 1; if (mask & 0x10) v |= 1;`
  then the other bits as before, stored as `DEV9_1476 = v;` (with `v & 0xff` the bytes are the
  same; the bytes cannot tell which was written). Forms of this pass: `v = mask & 1; v |= 1`
  with an int v 34 (`ori a1,a1,1` after the branch), `v = 0; if (mask & 1) v |= 1; if (mask &
  0x10) v |= 1;` with an int v 34, an int v copied from a u8 m 34, a u16 v with `v = m; if (..) v
  = 1` (int m) 34, a u16 v with the ?: 3, a u16 v with `v = mask & 1; if (..) v = 1` 34. Linked
  check of the exact file (`lkl.sh`): DEV9 48 of 48; installed.
- **NETCNF `delete_all` (1)**, sibling `save_conf` (0x7c9c, matched; `switch` with `default:
  return -1`, then `if (r == 0) return 0; return -1;`): retail's bytes show `j end; li v0,-1`
  beside an end that finishes with `li v0,-1`. In this build's dumps the second jump pass
  cross-jumps that `return -1` too (its jump goes to a new label before the end's `v0 = -1`) and
  the delay-slot pass then fills the jump from its target and moves it to the end, which gives
  retail's bytes. CORRECTION to the reading of the fifty-seventh / fifty-eighth passes (that
  retail kept the card's own `v0 = 0`): retail's `j end; move v0,zero` at 0x3db4 fits the merge
  as well. What differs in `delete_all` is the failed open's branch: here the jump pass also
  redirects it to the new label (it pointed at the card's `v0 = 0`, which the merge removed),
  while retail's branch goes to the card's jump (0x3db4). Why retail's was not redirected is not
  found. Form: the end with `r = ioman_27(..)` as a statement, then `if (r == -5)` 3.
  `file_size` (matched) shows the same pair in its bytes (`j end; li v0,-6` beside a
  fall-through `li v0,-6`).
- **INET `netif_by_ipaddr` (2)**, sibling `igmp_rcv` (matched, the same test `src == (ifp != 0
  ? ifp->ip_addr : 0)`): retail's `igmp_rcv` tests src in place (`bnez s5`), as this build does
  in `netif_by_ipaddr`; retail's `netif_by_ipaddr` copies addr first (`move v0,s1; beqz v0`).
  So the sibling's idiom does not give the copy; no form.
- **SMAP `smap_attach` (6)**, sibling `smap_init` (the address swap in a block-local `u32 t`):
  the high word read raw into a block-local and swapped into hi 6.
- **LIBNETB `block_recv` (32)**, sibling `block_send` (`s = (struct slot *)(...); hdr = s;`):
  that order 43; the same with need set by its own statement 168. **`slot_init` (17)**, siblings
  `free_run` / `block_send` (each check with its own `return 2`): the three checks separate 17,
  `size < 128 || s == NULL` 17; the last check and the stores as an inline helper 17, the whole
  body as one 16. Retail copies s to v1 and tests the copy (the same copy-then-test shape as
  `netif_by_ipaddr`'s).
- **INET `arp_gratuitous` (28)**, sibling `arp_snd_request` / `arp_snd_reply` (fields through
  `ah`): every field through `struct arphdr *ah = &req` 49, with ah set after the ifp test 47.
- **PPP `print_pkt` (1,340)**: the dump macro as `hex_dump`'s loop (`for (i = 0; i < max;
  i++)`, `rp[i]`) 1,340 (no change).
- INET `tcp_open` (45): listing taken; its two `tp->error = 0` stores are the same tail shape
  as `delete_all`'s (one copy in a jump's delay slot); no form (budget). Not started: INET
  `res_getanswer` (budget).
- Final rerun `v120.log`: DEV9 48 of 48, the rest unchanged (854 of 933).
- Facts: fact 6 gains the PCIC interrupt mask translation (`pcic_set_intr`, newly matched).

### Corrections to earlier notes

- Fifty-seventh / fifty-eighth passes: "retail kept the card's own `v0 = 0`" (NETCNF
  `delete_all`) is not shown by the bytes: `save_conf` shows that a merged jump comes out with
  the same `j end; move v0,zero` shape after the delay-slot pass. The difference left is where
  the failed open's branch points.

## Fifty-eighth network pass (2026-12-27, evening; resumed once after a server restart)

- Start: the fifty-seventh pass's clean-up job id (18332) added to its Housekeeping entry. The
  shared `try_match.py` (20 December) / `link_module.py` (21 December) are older than this
  agent's `mk_tools.py` (21 December, 22:37): no regeneration. Snapshot `net-20261227-1830.zip`
  before the first edit. Rerun of `verify_net.sh` before any change: `v117.log`, the
  handed-over counts (853 of 933, identical to `v116.log`). Every WSL job was started hidden,
  one at a time, through `t/p58/job.sh NAME` (runs `NAME.cmd`, output `NAME.out` ending in
  DONE); variants were copies of a module folder under `t/p58/` made by `t/p58/mkv.py` (each
  replaced text asserted to occur once, LF, written through a temporary name) and checked
  unlinked (`t/p58/tryv.sh`, flags from `verify_net.sh`'s row); RTL dumps by `t/p58/rtl.sh`
  (cc1 `-dj -dJ -dg -dd`, the check's flags). Counts are differing words in the unlinked check.
  Around 18:41 the desktop app restarted (one call was lost); on resuming, the module folders
  were compared with `net-20261227-1830.zip` (identical; this file differed only by the
  housekeeping id) and none of this agent's jobs was running.
- **NETCNF `delete_all` (1)**: RTL dumps of the current source. Before the second jump pass
  (`.greg`) the card's tail is `v0 = 0; jump end` (label 514, the failed open's target) and the
  end is `v1 = v0; v0 = -18; if (v1 == s2) jump end; v0 = 0; end:`, the jump pass's
  store-flag form. Retail's bytes have the same end (`move v1,v0` exists only because v0 takes
  -18 before the test), so retail's end also finished with `v0 = 0` before the return label
  when its second jump pass ran. In `.jump2` this build deletes the card's `v0 = 0` (insn 240),
  sends its jump to a new label (654) before the end's `v0 = 0`, and the failed open's branch
  follows it there; retail kept the card's own `v0 = 0`. Forms: `if (ioman_27(..) == -5) goto
  busy; return 0; busy: return -18;` 3 (gcc makes the same store-flag form with 0 first: `bne`,
  `move v0,zero` in the slot, `li v0,-18` last); the same label used by the rmdir's -5 case
  too 5; `r = ioman_27(..); return r == -5 ? -18 : 0;` and the ?: of the call directly 80 each
  (840 bytes against 844). What stopped retail's merge is not found; not a confirmed cause.
- **DEV9 `pcic_set_intr` (3)**: retail is `andi v1,a0,1; andi v0,a0,0x10; beqz v0` with
  `move a1,v1` in the delay slot, then `li a1,1`. Forms (m is `mask & 1`): an int m with
  `(mask & 0x10) ? 1 : m`, with `!(mask & 0x10) ? m : 1`, as `if (!(..)) v = m; else v = 1;`:
  4 each, all the same code (gcc loads 1 into a1 first, tests with `bnez` and computes m after
  the branch as `and v1,a0,a1`, sharing the constant); `if (mask & 0x10) v = 1; else v = m;`
  with an int m, `v = m; if (mask & 0x10) v = 1;` with an int or a u8 m, and `u8 v = mask & 1;
  if (..) v = 1;`: 34 each (m folded into v's own `andi a1,a0,1`, placed in the delay slot);
  u8 v and u8 m with the ?: worse (1 loaded first). Not changed.
- **LIBNETB `slot_init` (17)**: retail copies the slot pointer to v1 at entry and puts size - 64
  in a0. The parameter as `void *buf` with `struct slot *s = buf;` before the checks, and with
  the checks on buf and `s = buf;` after them: 17 each. Not changed.
- **NETCNFIF `ifc_init` (7)**: listing reread (retail loads 4 into v1 before the 0xff stores
  and -1 into v0 after them, and stores auth before mtu; here -1 is loaded first); no new form.
  **INET `netif_by_ipaddr` (2)**: listing reread (retail `move v0,s1; beqz v0` where this build
  tests s1 in place); no new form. **INET `tcp_open` (45), `arp_gratuitous` (28)**: listings
  taken with the same job, no form (budget).
- Not started: SMAP `smap_attach`, LIBNETB `block_recv`, PPP `print_pkt`, INET
  `res_getanswer` (budget).
- No source installed. Final rerun `v118.log` = `v117.log`.
- Facts: none changed.

### Corrections to earlier notes

- None.

## Fifty-seventh network pass (2026-12-27, evening)

- Start: the fifty-sixth pass's clean-up job id (1836) added to its Housekeeping entry. The
  shared `try_match.py` (20 December) / `link_module.py` (21 December) are older than this
  agent's `mk_tools.py`: no regeneration. Snapshot `net-20261227-1734.zip` before the first
  edit. Rerun of `verify_net.sh` before any source change: `v115.log`, the handed-over counts
  (853 of 933, every line as `v114.log`). Every WSL job was started hidden, one at a time,
  through `t/p57/job.sh NAME` (runs `NAME.cmd`, output in `NAME.out` ending in DONE; started by
  `t/p57/go.ps1`, which prints the id); variants were copies of a module folder under `t/p57/`
  made by `t/p57/mkv.py` (each replaced text asserted to occur once, LF, written through a
  temporary name) and checked unlinked (`t/p57/tryv.sh`, `nt.sh`); RTL dumps by `t/p57/rtl.sh`
  (cc1 `-dj -dJ -dg -dd`, the check's flags). Counts below are differing words in the unlinked
  check. Between about 17:40 and 17:57 WSL was not usable: an outside `wsl --shutdown` ended
  one job of this agent's without output and an outside process then held the WSL disk (jobs
  printed "Failed to attach disk ... ERROR_SHARING_VIOLATION"); the jobs were rerun after.
- **Item 1 (global array reached through a pointer local):** a scan of the unlinked listings of
  every unmatched network function (`t/p57/scan.py`: `lui` instructions in the differing lines,
  retail against this build) found the same count on both sides in every function: no near miss
  shows retail forming an address late that this build keeps in a register. The candidates that
  use a global array or buffer around a call were read: NETCNF `add_entry` (11: n and the last
  loop's index exchange s0 / s2; db_path is in s0 on both sides), `check_file` (67; special_file
  is a pointer, not an array), `write_file` (30: e / flag registers), `read_plain` (30: fd /
  size), `check_free` (14), `merge_ifc` (7); NETCNFIF `add_ns` (10: the constant 1 in v1),
  `send_to_ee` (16: the explained assembler case, the `%lo` half in the `jal` delay slot),
  `ifc_init` (7: no global); INET `timer_stop` (23; already through a pointer local m),
  `arp_gratuitous` (28; no call between the table and its use); LIBNETB's five and PPPOE's two
  use no global array around a call. No form written for this cause.
- **Item 2 (duplicate tails):**
  - LIBNETB `block_recv` **42 -> 32, installed.** Forms: the checks as three ifs with got's
    store first 164 (retail's head exactly, but 4 bytes longer: with need set by its own
    statement gcc puts `move a1,s0` right after the load, a load-delay nop), the same with
    got's store after the checks 42, the `||` checks with got's store after them 162, ring_alloc
    through ret instead of TRY 179; **three ifs and `TRY(ring_alloc(a, need = a->max_size,
    &size, &got))` 32** (retail's size; left: &size set before need's load, total / data_off
    in s8 / the stack exchanged, the RAW copy's t0 / t1 for t1 / t2); with it five declaration
    orders (data_off before total, total first, data_off first, total last, size after got) 32
    each.
  - NETCNF `delete_all` (1): RTL dumps (`-dg` against `-dJ`): the card's `v0 = 0` (insn after
    the open's target label) is deleted by the second jump pass and its jump goes to a new
    label before the end's `v0 = 0`. With the failed open as an early `return 0` (both card
    returns after a conditional branch) both are merged the same way (1). The end as `!= -5
    return 0; return -18` keeps the card's tail exactly as retail; 3 words left (`bne` with
    `move v0,zero` in the slot and `li v0,-18` last, retail `beq` with `li v0,-18` in the slot
    and `move v0,zero` last). The card part as an inline helper 197 (856 bytes), the hard-disk
    part as one 199 (832 bytes). Not changed (note updated).
  - Matched functions with such pairs, for comparison (`t/p57/dup.py` over the listings):
    NETCNF `netcnf_init` keeps three `li v0,1; j epilogue` copies beside the `li v0,1` before
    the epilogue, each after a call (DeleteSema against printf); `file_size` keeps two
    `li v0,-6`. Not studied further.
  - INET `tcp_open` (45): retail's listing reread (the active arm `j` past the shared store with
    `error = 0` in the delay slot; the listen arm's `j` to that store with `state = 1` in its
    slot); no new form (budget); note brought up to the fifty-sixth pass's forms.
- **Item 3:** PPPOE `pppoeds_rcv` (334): the tag variables declared in retail's register order,
  initialised in that order, and both: 334 each (retail also reloads ifp from its argument slot
  before find_active, which this build does not: ifp gets no register in retail). PPP
  `print_pkt`, INET `res_getanswer` not started (budget).
- Also tried: LIBNETB `slot_init` with the checks as three ifs 17 (unchanged).
- Installs, each linked-checked as the same files in `t/p57/<name>/` and installed through a
  temporary name, SHA-256 compared: LIBNETB (`libnetb_ex.c`, `block_recv`; 41), and
  comment-only: PPP (`lcp.c`; 161), SMAP (`smap.c`; 26), INET (`inet.c`; 292), NETCNF
  (`netcnf_db.c`; 117).
- Facts: none changed.

### Corrections to earlier notes

- PPP `lcp_rcv`'s note said 692 words; the unlinked check gives 689 (3,228 bytes against
  3,216), as the fifty-sixth pass section says: corrected in the note.

## Fifty-sixth network pass (2026-12-27, evening)

- Start: the fifty-fifth pass's clean-up job id (34596) added to its Housekeeping entry. The
  shared `try_match.py` (20 December) / `link_module.py` (21 December) are older than this
  agent's `mk_tools.py`: no regeneration. Snapshot `net-20261227-1645.zip` before the first
  edit. Rerun of `verify_net.sh` before any source change: `v113.log`, the handed-over counts
  (851 of 933, every line as `v112.log`). Every WSL job was started hidden, one at a time,
  through `t/p56/job.sh NAME` (runs `NAME.cmd`, output in `NAME.out` ending in DONE; started by
  `t/p56/go.ps1`, which prints the id); variants were copies under `t/p56/` made from the device
  Linux VM by guarded replacements (`t/p56/mkv.py`: each replaced text asserted to occur once,
  LF, written through a temporary name), checked unlinked (`nt.sh`). RTL dumps (`t/p56/rtl.sh`:
  cc1 `-dj -dJ -dd -dc`, the check's flags) were read for `block_recv` and `ee_callback_read`.
  Counts below are differing words in the unlinked check.
- **Item 1 (error-block-in-each-arm hint, and the functions' own differences):**
  - **NETCNFIF `ee_callback_open` 41 -> matched, installed.** Retail keeps strlen(path) in s0
    and plen = s0 + 1 in s2 (the size folds to s0 + dlen + 0x50), and forms the path's address
    as dlen + buffer, then + 0x10. Forms: the raw path length with the address in one
    expression (four spellings of the size) 61; the address as buffer + (dlen + 0x10) 41;
    through an int offset `off = dlen + 0x10` 11 (gcc folds dlen's + 1 into it: off = raw + 17),
    the same with the size as dlen + plen + 0x4f 9, with `off` in the size 55-57; `p =
    (char *)ee_buffer + dlen; memcpy(p + 0x10, ...)` 55 alone, **exact with the raw path length**
    and the size as (plen + dlen + 0x50) or (0x10 + dlen + plen + 1 + 0x3f) (the bytes cannot
    tell the two apart; the second, header plus strings rounded to 64, is used), 13 with (dlen +
    plen + 0x50), 62 with (plen + 1 + dlen + 0x4f). No if/else here; the hint did not apply.
  - **NETCNFIF `ee_callback_read` 24 -> matched, installed.** The open form gives retail's head
    (28 with the old tail, the function one word long); left was s0 = buffer + 4 set before
    sceSifCallRpc. RTL dumps: the header store `ee_buffer[1] = dlen` gets an address register
    from expand (ee_buffer + 4) that cse keeps and reuses for the reply copy's source. The hint's
    shape (`if (... >= 0) { copy; return word 0; } return -1;`) and a result variable in each arm
    16 each (retail's branch order is the early return's), the source as (char *)ee_buffer + 4,
    as ee_buffer + 1 with *ee_buffer, or through p 16 / 28; **the whole buffer through `u32 *m =
    ee_buffer` exact** with the early return (18 with the if / else).
  - INET `tcp_open` (45): retail's listen arm jumps to an `error = 0` placed after the active
    arm, which has its own `error = 0` and jumps past it (reorg's steal from the target): two
    identical stores that this cc1 cross-jumps into one. Forms: the active arm ending `error =
    0; goto wait;` with `wait:` before or after `ret = 0` 45 each (merged), `ret = 0` in both
    62, the arms inverted (`if (!(flags & 1))`, with goto or if / else) 78, an extra test 52
    (a probe only), the error field declared `volatile` 45 (and 35 other INET functions worse),
    the listen store through a volatile cast 45 (probe only), cc1 `-g` 45 (and 17 matched INET
    functions broken). Not changed.
  - LIBNETB `block_recv` (42): RTL dumps show the first check's `v0 = 2; j epilogue` merged
    into the RAW arm's identical block by the second jump pass (retail keeps both: each check
    branches to the epilogue with `li v0,2` in its delay slot); left besides: total / data_off
    swapped between s8 and the stack slot. Declarations in four orders (data_off before total,
    total last, total first, total as int) 42 each; cc1 `-g` 42 (8 matched LIBNETB functions
    broken). Not changed.
  - NETCNF `delete_all` (1, the same kind of merge, its note): cc1 `-g` 1. Not changed. NETCNF's
    other thirteen not retried (budget).
  - NETCNFIF `add_ns` (10): retail's listing read (the code store after the switch, reached from
    the default by the delay slots); no new form tried.
  - PPP `ipcp_rcv` (381): retail forms o + 2 in each option case after its first tests (a1 at
    0x473c / 0x47d8), here at the loop top. d set in each case of the Configure-Request loop
    right before its GET 381 (same), also in the Configure-Nak loop 401. **Correction**: the
    Configure-Reject loop's `d = o + 2` is never read (dead store; the assembler text without
    it is identical): removed, linked check PPP 161, installed.
- **Item 2:**
  - PPP `lcp_rcv` (689 words, 3,228 bytes against 3,216): retail keeps code in t0 saved around
    the calls (frame 80 against 72). d = o + 2 in the Configure-Request loop with every option
    byte through d, set at the loop top 699 (3,232 bytes), after the length test 710 (3,236).
    Not changed.
  - SMAP `smap_attach` (6): hi through a block-local u16 85, hi >> 8 into a u8 before the low
    read 18, `(hi & 0xffff) >> 8` stored first 18. Not changed.
  - INET `arp_gratuitous` (28): retail's listing reread (first byte through sp, three through
    a register for both addresses: what an inline helper with a pointer parameter would give
    when combine folds the address into the first store only); the fifty-fifth pass's helper
    forms stand; no new form.
  - Not started: PPP `print_pkt`, PPPOE `pppoeds_rcv`, INET `res_getanswer` (budget).
- Installs, each linked-checked as the same files in `t/p56/<MODULE>_inst/` and installed
  through a temporary name, SHA-256 compared: NETCNFIF (`netcnfif.c`; 27), PPP (`ipcp.c`; 161).
- Facts: fact 17's EE call-backs open / read **unmatched -> matched**, their message layout added.

### Corrections to earlier notes

- PPP `ipcp_rcv` (fifty-fourth pass's install): the Configure-Reject loop set d without reading
  it; removed (bytes unchanged).

## Fifty-fifth network pass (2026-12-27, late afternoon)

- Start: rerun of `verify_net.sh` before any source change gave the handed-over counts
  (`v111.log`: 851 of 933, the same lines as `v110.log`). The shared `try_match.py` (20
  December) / `link_module.py` (21 December) are older than this agent's `mk_tools.py`: no
  regeneration. The fifty-fourth pass's clean-up job id (35384) added to its Housekeeping
  entry. Snapshot `net-20261227-1611.zip` before the first edit. Every WSL job was started
  hidden, one at a time (one short overlap at the start, see Housekeeping), through
  `t/p55/job.sh NAME` (runs `NAME.cmd`, output in `NAME.out` ending in DONE); variants were
  copies under `t/p55/` made from the device Linux VM by guarded replacements (`t/p55/mkv.py`,
  `mki.py`: each replaced text asserted to occur once, LF, written through a temporary name),
  checked unlinked (`t/p55/vt.sh`, `nt.sh`). Counts below are differing words in the unlinked
  check; no form below was installed.
- **Item 1 (struct-field cause and the index-first integer-sum hint):**
  - SMAP `smap_attach` (6; retail: high swap into v0, hi >> 8 into v1 stored as hw_addr[0],
    then the low swap, then hw_addr[1] from v0): hw_addr[0] then [1] 18, the same with (u8)
    casts 18, hi >> 8 in a block-local stored first 18 (in all three gcc does both swaps before
    any store), hw_addr[1] through a pointer built index first 6. Not changed.
  - DEV9 `pcic_set_intr` (3): `v = m` and the 0x10 test as a goto past `v = 1` (u8 or int m)
    34, `if (!(mask & 0x10)) v = m; else v = 1;` (u8 m) 3. No table or indexed store here; not
    changed.
  - INET `arp_gratuitous` (28; retail keeps &req.tpa / &req.spa in v1 / v0, first byte through
    sp): a local four-byte store helper taking `void *` 28, taking the address as a u32 31,
    with index-first sums `*(u8 *)(i + (u32)p)` 31, as a loop 31. Not changed.
  - INET `netif_by_ipaddr` (2): not retried (no indexed store or table; its forms stand).
  - NETCNFIF `ifc_init` (7): the phone-number loop's store as an index-first integer sum, or as
    `((char **)((u32)ifc->phone_numbers + i * 4))[0]`, 7; auth after f_auth and before mtu 13
    (with or without the index-first loop). Not changed.
  - NETCNFIF `ee_callback_open` (41) / `ee_callback_read` (24): retail builds the second copy's
    address as (dlen + buffer) + 0x10, the hint's shape; written `(char *)(dlen + (u32)ee_buffer)
    + 0x10` (and + 0x14), `(char *)(dlen + 0x10 + (u32)ee_buffer)`, `(dlen + (char *)ee_buffer)
    + 0x10`, through a message struct's `data` / `&data[dlen]` (the struct-field form, one or
    both copies): 41 / 24 each (gcc keeps buffer + 0x10 in s2 for both copies, as before); the
    index-first address with the size as `dlen + plen + 0x4f` 46. Not changed; the stale notes of
    both functions and of `ifc_init` now list the fifty-second, fifty-third and this pass's forms
    (comment-only install, linked check NETCNFIF 25).
  - LIBNETB `block_recv` (42): the slot header as `(struct slot *)(a->write_loc + (u32)
    a->buffer_start)` 45, the rest slot as `(struct slot *)(ret + (u32)data)` 42, the EE
    addresses with the offset first 42, all three 45. Not changed. LIBNETB's other four
    (`ip_cksum`, `slot_init`, `async_send_block_thread`, the dispatch) have no indexed store or
    table: not retried.
  - PPPOE `pppoeds_rcv` (334): the three tag steps as `(u8 *)(len + (u32)tag)`, the end
    pointer index first, both: 334 each. Not changed.
- **Item 2:**
  - PPP `vj_uncompress` (87): the two DELTA32 fields as fields of a small TCP-header struct
    (`seq`, `ack`) in the default case 87, also in cases 0xb / 0xf 87; both slot lookups
    `&ppp->vj_rx[...]` as index-first sums 89. Not changed.
  - PPP `ipcp_rcv` (381): code / id / len declared in four other orders: 381 each (2,140 bytes).
    Not changed.
  - INET `res_getanswer` (301): `cp = rdata + rdlen` and `end = msg + len` as index-first sums
    (each, both) 301. Not changed.
  - Not started: PPP `lcp_rcv`, `print_pkt` (budget).
- Comment-only installs, each linked-checked as the same files in `t/p55/<MODULE>_inst/` and
  installed through a temporary name, SHA-256 compared: NETCNFIF (`netcnfif.c`,
  `netcnfif_write.c`; 25), SMAP (`smap.c`; 26), DEV9 (`dev9.c`; 47). No logic changed.
- Facts: none changed.

### Corrections to earlier notes

- None found this pass.

## Fifty-fourth network pass (2026-12-27, afternoon)

- Start: rerun of `verify_net.sh` before any source change gave the handed-over counts
  (`v109.log`: 850 of 933, the same lines as `v108.log`). The shared `try_match.py` /
  `link_module.py` are older than this agent's `mk_tools.py` (as in the fifty-third pass): no
  regeneration. Snapshots `net-20261227-1529.zip` before the first edit and
  `net-20261227-1607.zip` before this file's scripted edit. Every WSL job was started hidden,
  one at a time, through `t/p54/job.sh NAME` (runs `NAME.cmd`, output in `NAME.out` ending in
  DONE); variants were copies under `t/p54/` made from the device Linux VM by guarded
  replacements (`t/p54/mkv.py`: each replaced text asserted to occur once, LF, written through
  a temporary name), checked unlinked (`nt.sh`). Counts below are differing words in the
  unlinked check.
- **Item 1:**
  - **DEV9 `smap_init` 8 -> matched, installed.** Retail's two scheduling places (the counter 9
    loaded after 0xea05 and after the hoisted 0xb0000028; emac3_set's 0x80000000 stored to its
    stack word before the base[0xf10] / descriptor stores) both come out right when the buffer
    descriptors are reached through `volatile struct smap_bd *` (four u16 fields; names are
    readings) instead of a `volatile u16 *` with indexes 0..3. Only the last block (the
    transmit descriptor) through the struct also matches; the bytes cannot tell the two apart,
    the struct is used throughout. Worse: base[0xf10] through a constant address 83, that and
    bd[0] through constants 86, the data loop with a counter of its own 13, SPD_INTR_STAT read
    through base 59. Why it works is not confirmed; a likely reason is gcc 2.8's alias rule
    that a scalar at a fixed (stack) address cannot overlap a varying address inside a struct,
    which frees the scheduler to move the stack store. **Hint for other near misses: a stack
    word (an inline helper's copy) whose store retail schedules across pointer stores may need
    those stores to be struct fields.** Linked check: DEV9 47, `.text` identical.
  - DEV9 `pcic_set_intr` (3; retail: `and` into v1, `beqz` with the copy to the result in the
    delay slot, then `li 1`): `v = 0; if (mask & 1) v = 1; if (mask & 0x10) v = 1;` with an int
    or a u8 v, `(mask & 1) ? 1 : 0`, `(mask & 1) != 0`, an int m copied to v before the test:
    34 each. Not changed; the source note now lists the fifty-third and fifty-fourth passes'
    forms (installed with `smap_init`).
  - SMAP `smap_attach` (6): retail's byte stores are in address order (hw_addr[0] right after
    the high swap, the low swap scheduled between hw_addr[0] and hw_addr[1]). hw_addr[0], then
    the low read, then hw_addr[1] 15; raw reads first with each swap as its own statement and
    hw_addr[0] between the swaps 18; the low read raw, swapped after hw_addr[0] 18; [1], [0],
    then the low read 14. Not changed; the source note lists these (comment-only install,
    linked check SMAP 26).
  - INET `arp_gratuitous` (28): **correction** of the fifty-third pass's note: retail keeps
    &req.tpa / &req.spa in registers (v1 = sp + 40, v0 = sp + 30; first byte through sp, the
    other three through the register); the installed form stores all eight bytes through sp,
    so that part is not reproduced. Tried: both addresses through a walking pointer (one
    pointer or one each) 31, the zero address as a four-byte loop 34, `put32` itself (inet.h)
    with a walking pointer 31 (and 44 matched functions broken). Not changed; source note
    corrected.
  - INET `netif_by_ipaddr` (2): the test as `addr - (...) == 0` or `(addr ^ (...)) == 0` 7,
    the ?: value in a block-local first 16. Not changed; source note updated.
- **Item 2:**
  - **PPP `ipcp_rcv` 421 -> 381 words, installed** (2,132 -> 2,140 bytes, retail 2,148): the
    option's data through a pointer of its own, `d = o + 2;` at the top of each option loop's
    body, every GET and data byte through d (retail keeps o + 2 in a1). Only the GETs through d
    422; d set after the length test 450; d block-local in each loop 381. Linked check PPP 161.
  - PPP `lcp_rcv`: the same `d = o + 2` form 685 words (was 689) but 3,232 bytes (was 3,228,
    retail 3,216): further from retail's size, not installed.
  - PPPOE `pppoeds_rcv` (334): the AC-Name / Host-Uniq / AC-Cookie tags with a walking pointer
    (`len = GET16(p); p += 2; ac = p; p += len;`) 334. Not changed.
  - PPP `vj_uncompress` (87): the two DELTA32 fields through a block-local `u32 *` or as
    `*(u32 *)&th[n]` 87. Not changed.
  - INET `res_getanswer` (301): cp stepped past the record-data length (rdlen from cp[-2] /
    cp[-1]) 301; `cp = rdata; cp += rdlen;` 301. Not changed; source note updated.
  - INET `tcp_open`: comment-only update with the fifty-third pass's forms (installed with
    the notes above; linked check INET 292). NETCNFIF `ifc_init` / `ee_callback_open` were not
    installed this pass, so their stale notes are still to be updated.
  - Not started: PPP `print_pkt` (budget).
- Facts: fact 16 (`smap_init`) **unmatched -> matched** (and the transmit descriptor's four
  halfwords added); the gratuitous ARP line's bracket corrected (see above). No logic changed.

### Corrections to earlier notes

- Fifty-third pass, `arp_gratuitous`: "give retail's &req.tpa / &req.spa kept in registers" was
  wrong; the installed form keeps neither address in a register (listing of this pass:
  retail `addiu v1,sp,40` / `sb v0,2(v1)`, here `sb v0,42(sp)`). The word count (28) stands.

## Fifty-third network pass (2026-12-27, afternoon; resumed once after a server restart)

- Start: rerun of `verify_net.sh` before any source change gave the handed-over counts
  (`v107.log`: 845 of 933, the same lines as `v106.log`, every `.text` identical). The shared
  `try_match.py` (21 December 00:26 UTC) and `link_module.py` (22 December 01:45 UTC) are older
  than this agent's `mk_tools.py` (22 December 03:37 UTC): no regeneration. Snapshots
  `net-20261227-1448.zip` before the first edit, `net-20261227-1510.zip` (after the restart
  check), `net-20261227-1525.zip` before this file's scripted edit. Every WSL job was started
  hidden, one at a time, through `t/p53/job.sh NAME` (runs `NAME.cmd`, output in `NAME.out`
  ending in DONE); variants were copies of a module's files under `t/p53/<MODULE>/` with `#if`
  define sets made from the device Linux VM by guarded replacements (`t/p53/mkv.py`: every
  replaced text asserted to occur once, LF, written through a temporary name), checked unlinked
  (`nt.sh ... -D`). Counts below are differing words in the unlinked check.
- **Server restart** in the middle of the pass (during the SMAP store-order sweep): on resuming,
  every network file was compared with `net-20261227-1448.zip` (only `LIBNETB/libnetb_ex.c`
  differed, the `ping_send` install, SHA-256 equal to its linked-checked copy); this file was
  untouched. The sweep's job (30212, this agent's) was still running and was stopped; a smaller
  sweep (30 orders) replaced it.
- **Item 1 (pointer-reuse hint and the just-stored-field cause):**
  - **LIBNETB `ping_send` 3 -> matched, installed.** `u8 *p; p = g_ps_pkt; memcpy(p, ...); p =
    g_ps_pkt + 20; memcpy(p, ...);` puts the packet's address into a1 before cid's move into a0,
    as retail. (Earlier: the calls with `g_ps_pkt` / `g_ps_pkt + 20`, or a pointer set once: 3.)
    The variant had p block-local; the installed form declares it with the function's locals
    (linked check: LIBNETB 41, `.text` identical).
  - SMAP `smap_attach` 18 -> **6, installed**: `hw_addr[1] = hi;` before `hw_addr[0] = hi >> 8;`
    gives every register of retail (base a0, raw high word v1, swapped v0, raw low word a1,
    swapped v1); left: retail stores hw_addr[0] right after the high swap (hi >> 8 through v1),
    here it is computed last in hi's register. Also 6: the event-flag stores after those two
    bytes, `(u8)(hi >> 8)`, hi as a block-local int, the two bytes through one pointer given [1]
    then [0]. Worse: hw_addr[0] first through the pointer (16), `(u8)hi` (18), the low bytes
    last-first (19, with either high order), a u16 high word (86), the event-flag stores before
    the reads with the new order (25); all 30 orders of the six byte stores with the low bytes
    in order: 6 (the installed one) or 17-19.
  - NETCNFIF `ifc_init` (7): auth before mtu 13 (the scheduler then moves the auth store up
    past f_auth), mtu and phy_config through one pointer given each in turn 7, `phy_config =
    ifc->mtu` 41. Not changed.
  - NETCNFIF `ee_callback_open` (41): one pointer for both destinations, the second as
    `(char *)ee_buffer + dlen + 0x10` 43, as `p += dlen` 43, `(char *)ee_buffer + 0x10 + dlen`
    43, `&((char *)&ee_buffer[4])[dlen]` 43; the second as `(char *)&ee_buffer[4] +
    ee_buffer[2]` 14, but that reads the stored length back from memory (an `lw` retail does
    not have) and gcc still keeps buffer + 0x10 in a register: not retail's shape, **not
    installed**; both copies' lengths read back from ee_buffer[2] 43.
  - DEV9 `pcic_set_intr` (3): `v = mask & 1; if (mask & 0x10) v = 1;` 34; the same through a u8
    or u32 m 34; the parameter as u32 3. Not changed (nothing here stores several fields).
  - INET `tcp_open` (45): the active branch ending with its own `tp->error = 0; goto wait;` and
    the store before `wait:` after the if 45 (gcc cross-jumps the two stores into one); with
    `ret = 0` in both too 62. Not changed. INET `netif_by_ipaddr` (2): not retried (no field
    stores; the fifty-first pass's eight forms stand).
  - **The rest, the same causes:** **INET `dhcp_snd_renew` 39 -> matched**: the walking
    pointer (`p = opt; inet_bcopy(dhcp_cookie, p, 4); p += 4; inet_bcopy(dhcp_opt_request, p,
    3); p += 3; len = p - opt;`) and `dhcp_snd(..., opt, len)` keep the buffer's address and the
    length in s0 / s1 across the debug print, as retail (the earlier notes said "a running
    length and a walking pointer were tried": not this combination). The same pointer given
    opt, opt + 4, opt again (with the constant 7 or a len of 7): 39. Then, with the option
    fields as `*p++ = code; *p++ = 4; put32(p, swap32(x)); p += 4;`, **`dhcp_snd_request` (67),
    `dhcp_snd_decline` (75), `dhcp_snd_release` (60) matched**; with `p[0] = code; p[1] = 4;
    put32(p + 2, ...); p += 6;` 40, 33, 6. Linked check of the four: INET 292, `.text` identical.
  - INET `arp_gratuitous` 43 -> **28, installed**: the target MAC copied before the sender MAC
    and put32 of the target address before the (zero) sender address give retail's addresses
    of the two address fields in registers (first byte through sp, the rest through the
    register) and retail's frame; also 28: the two addresses through one pointer given tpa then
    spa or spa then tpa, the first halfword through a const u16 pointer. Worse: the pointer form
    with the sender MAC first 40 (tpa then spa, or written out byte by byte), the pointer set to
    tpa before the MAC copies 40, ip read again from ifp 42, the original order with the target
    put32 first 43, the pointer form in the original order 44, the target put32 between the two
    MAC copies 40. Left: register choice (retail ifp in a3, 1 in v1, ip in a1) and
    arp_bcast_addr's load order ([0], [2], [1]).
  - Listings read, not changed: NETCNFIF `send_to_ee` (16: the explained assembler `jal` delay
    slot case), `add_ns` (10: the constant 1 in v1 / v0), LIBNETB `slot_init` (17: retail copies
    the slot pointer to v1), NETCNF `check_free` (14: t0 / t1 exchanged), `merge_ifc` (7), INET
    `tcp_create` (53).
- **Item 2:**
  - **DEV9 `smap_init` 260 -> 8 words, now retail's size, installed.** The EMAC3-reset wait's
    read written out in the loop with the high half stored through a pointer local (`p =
    &((u16 *)&val)[1]; *p = ...; ((u16 *)&val)[0] = ...;`) gives retail's s3 = sp + 20 and
    each store before the next read. The helper `emac3_get` itself in the pointer form (both
    halves): smap_init 31 but `smap_write_phy` / `smap_read_phy` 12 each (so not changed); a
    separate pointer-form helper or the block with both halves through the pointer 31; `p[1]`
    through a pointer set to the word 260; the pointer stepped down 31; a volatile stack word
    302. Left (8): after the data loop retail loads the counter 9 before 0xea05, and stores
    emac3_set's 0x80000000 to its stack word before the base[0xf10] / descriptor stores; `i = 9`
    moved before the bd[2] store or before base[0xf10]: 8. Linked check: DEV9 46.
  - PPP `vj_uncompress`, `print_pkt`, `ipcp_rcv`, INET `res_getanswer`: not started (budget).
- Facts: fact 45c `ping_send` **unmatched -> matched**; fact 45i the four DHCP option senders
  **unmatched -> matched** (messages unchanged); fact 12 (`smap_attach`) and the gratuitous ARP
  line: word counts updated, still unmatched. No logic changed.

### Corrections to earlier notes

- The DHCP option senders' notes said "a running length and a walking pointer were tried";
  the walking pointer with the length passed as `p - opt` is what matches (the earlier forms
  are not recorded in detail, so which combination was tried cannot be told).

## Fifty-second network pass (2026-12-27, afternoon)

- Start: rerun of `verify_net.sh` before any source change gave the handed-over counts
  (`v105.log`: 843 of 933, the same lines as `v104.log`, every `.text` identical). The shared
  `try_match.py` (21 December 00:26 UTC) and `link_module.py` (22 December 01:45 UTC) are older
  than this agent's `mk_tools.py` (22 December 03:37 UTC): no regeneration. Snapshot
  `net-20261227-1413.zip` before the first edit, `net-20261227-1445.zip` before this file's
  scripted edit. Every WSL job was started hidden (`Start-Process -WindowStyle Hidden`), one
  at a time, through `t/p52/job.sh NAME` (runs `NAME.cmd`, output in `NAME.out` ending in
  DONE); variants were copies of a module's files under `t/p52/<MODULE>/` with `#if` define
  sets made from the device Linux VM by guarded replacements (`t/p52/mkv.py`: every replaced
  text asserted to occur once, LF, written through a temporary name) and checked unlinked
  (`nt.sh ... -D`), listings with `cs.sh`. Counts below are differing words in the unlinked
  check.
- **Item 1 (not reached last pass):**
  - INET `tcp_open` (45): retail's listing has the listen branch first ending in `j` to a lone
    `sw zero,error` placed after the active branch, and the active branch ending in `j` past
    it with its own copy in the delay slot. Forms: the test inverted (`!(flags & 1)`, active
    first) with one store after the if 78 (gives retail's active tail, but the listen block
    comes after the active one); the same with the store in each branch 78; the listen branch
    with its store and a `goto` to the wait (normal or inverted test) no change in shape; the
    store and `ret = 0` in each branch of the inverted form (the loop's entry test comes back);
    the listen branch leaving the switch with `break` and the wait after the switch (same
    layout as the installed form). Not changed.
  - INET `res_getanswer` (301): rcode read once into a block-local (int or u8) 305. Not changed.
  - PPP `ipcp_rcv` (421 words, 2,132 bytes against 2,148): code and id as int 417 words but
    2,064 bytes; the length read as `GET16(p->rp); p->rp += 2` 421; both 417 (2,064). Not
    changed.
  - LIBNETB `ping_send` (3: retail loads the packet's address into a1 before cid's move into
    a0): flags / ret declared in the other order, the packet as `(char *)g_ps_pkt`, as
    `g_ps_pkt`, the length as `sizeof(g_ps_ip) + sizeof(g_ps_icmp)`, the checksum through a u16
    local, `&g_ps_pkt[0]` / `[sizeof(g_ps_ip)]` for the copies: all 3. Not changed.
- **Item 2:**
  - **INETCTL `sceInetCtlSetDialingData` 6 -> matched, installed.** The listing's rest was
    `mem_last` built from m's register (retail: `addiu v0,v0,0x400` after the two stores of m)
    and the three env loads after the dial_pair->ctl store in field order. `mem_last =
    env_ptr->mem_base + 0x400` (or `mem_ptr`, the same bytes) 5 with the fifty-first pass's
    form; with the store first and a block whose initialised declarations save the three
    words: ptr, base, last 2; ptr, base initialised and last assigned 2; **base, ptr, last
    exact**; base before ptr as initialisers of the else block with the store after them 67.
  - **INETCTL `ppp_setup` 11 -> matched, installed:** `mem_last = env_ptr->mem_base + 0x400`
    alone (mem_ptr the same; the saves as block-local initialised declarations, with m
    assigned or initialised, also exact; the installed form keeps the function's statements).
    Linked check of the file: INETCTL 52, `.text` identical, then installed through a
    temporary name and SHA-256 compared.
  - Other functions where v0 / v1 hold globals in swapped order: the notes of the remaining
    network near misses were searched; none builds a value from a field it has just stored
    (no other `mem_last`-style sum among them). INET `timer_stop` (23, a3 / t0) read, not
    retried (its notes already cover reloading the fields).
- **Item 3 (fixed budget each):**
  - NETCNFIF `ifc_init` (7: retail has 4 in v1 and -1 in v0 and loads 4 with 0xff, -1 after the
    byte stores; here -1 comes early): auth before mtu 13; `phy_config = mtu = -1` 13;
    `phy_config = ifc->mtu` 41. Not changed.
  - NETCNFIF `ee_callback_open` (41: retail keeps the raw path length in s0 and builds the
    second copy's address as (dlen + buffer) + 0x10): the address as
    `&((char *)ee_buffer)[0x10 + dlen]`, `(char *)(ee_buffer + 4) + dlen`,
    `dlen + (char *)ee_buffer + 0x10`, the copy's length read back as `ee_buffer[3]`: all 41
    (gcc canonicalises every spelling of the address the same way); with the raw path length
    (plen without +1, size `plen + dlen + 0x50`) 61 with each address form. Not changed.
  - SMAP `smap_attach` (18): the mtu store after both EMAC3 reads 54, between them 25. Not
    changed.
  - DEV9 `pcic_set_intr` (3: retail tests with beqz and copies m in the delay slot): m as
    char, short, u16, signed char (and u8): 3 each. Not changed.
  - EZNETCTL: both misses are the explained `$at` case (skipped). DEV9 `smap_init`, PPP
    `vj_uncompress`, `print_pkt`: not started (budget).
- The other driver agent's hint (the order of `x / n` and `x % n`): no unmatched network
  function computes both of the same value (`inet.c`'s `% 2000`, `% 900`, `% limit`, `% 240`
  and the `/ 1000` sums are in matched functions or use one of the two only). Not applied.
- Facts: fact 45k and its PPP-settings bullet: `ppp_setup` **unmatched -> matched** (logic
  unchanged). No other fact changed.

### Corrections to earlier notes

- None found this pass.

## Fifty-first network pass (2026-12-27, early afternoon)

- Start: the fiftieth pass's clean-up job id 27820 added to its
  Housekeeping list first. Rerun of `verify_net.sh` before any source change gave the
  handed-over counts (`v103.log`: 843 of 933, the same lines as `v102.log`, every `.text`
  identical). The shared `try_match.py` (20 December) and `link_module.py` (21 December,
  20:45) are older than this agent's copies (`mk_tools.py`, 21 December, 22:37): no
  regeneration. Snapshot `net-20261227-1334.zip` before the first edit, `net-20261227-1410.zip`
  before this file's scripted edit. Every WSL job was started hidden (`Start-Process
  -WindowStyle Hidden`), one at a time, through `t/p51/job.sh NAME` (runs `NAME.cmd`, output
  in `NAME.out` ending in DONE); variants were copies of a module folder under
  `t/p51/<MODULE>/<variant>/` made from the device Linux VM with guarded replacements
  (`t/p51/mkv.py` + `ed.py`: every replaced text asserted to occur once, LF) and checked
  unlinked (`nt.sh`). All counts below are differing words in the unlinked check.
- **Work order item 1 (where a value is held; the narrow-flag hint):**
  - INET `netif_by_ipaddr` (2): retail's null arm copies addr into v0 and tests the copy, as
    a store-flag (xor / sltiu) would leave it, so the compare result was tried in a variable:
    `hit = addr == (...)` as int 9, as u8 21; `(addr == (...)) != 0` 2; `!(addr ^ (...))` 2;
    `addr - (...) == 0` 7; `(...) - addr == 0` 7; `!(ifp ? ifp->ip_addr ^ addr : addr)` 3;
    `!(ifp ? addr - ifp->ip_addr : addr)` 2. Not changed (the installed form stays).
  - **INETCTL `sceInetCtlSetDialingData` 13 -> 6, installed.** Function-level locals: m
    without a variable 13, m as `(char *)d + 0x10` 13, the store after the saves 16, m first
    or after the store 13, the saves in other orders 13, last before the store (with
    initialisers) 10. Block-locals of the load branch: without initialisers 13 (either
    declaration order of m), all three saves as initialised declarations 11 (also with m
    initialised), base only 9, base and ptr 7, **ptr then base 6** (also with last and m as
    function locals, or m as `(char *)d + sizeof(*d)`), the store moved into an initialiser
    with a comma 13. With the initialisers gcc gives retail's v0 / v1 (dial_ctl / env_ptr);
    left: retail stores dial_pair->ctl before it loads the saved words, and builds mem_last as
    m + 0x400 from m's register (here d + 0x410). Installed after a linked check of the file
    (INETCTL 50, `.text` identical).
  - INETCTL `ppp_setup` (11): all 24 orders of `base, ptr, last, m` in the declaration: 11
    (base before ptr) or 13 (ptr before base). There is no block for the
    SetDialingData form (the load is in the function body). Not changed.
  - LIBNETB `block_recv` (42): data_off removed (`off + 64` at the call) 157; total held in
    `rest` from the start (the variable reused) 70; both 165. Not changed. `ping_send`: not
    tried (budget).
  - PPP `ser_flush` (3): the five other declaration orders of `n, room, w` 3; the room
    computed before the clamp 11. `ser_fill` (166): `flags` as u8 169 (692 bytes). Not
    changed. `lcp_rcv` (692): code as int 666 words but 3,068 bytes against 3,216; id before
    code in the declaration 689 (3,228 bytes); both int 692 (3,056 bytes). Not changed.
    `ipcp_rcv`: not tried.
  - INET `tcp_seq_ok` (27): a result variable for both `&&` returns as int 27, u16 27, u8 27;
    u8 for the first only 25, for the second only 27. Not changed (2 words for an extra
    variable). `tcp_open`: not tried.
- **Item 2:**
  - NETCNF `func_06960` (331 words, 1,440 bytes): left as u8 344 (1,452 bytes), neg as u8 342
    (1,444), quote as u8 343 (1,444), all three 345 (1,460). Not changed.
  - **INET `log_vprintf` 328 -> 324 words, 1,716 -> 1,720 bytes (retail 1,728), installed:**
    `neg` as u8; left as u8 389 (1,768), both 383 (1,772). Linked check of the file: INET 288,
    `.text` identical. The bytes cannot confirm the type beyond this count.
  - PPP `vj_uncompress` (87): DELTA32 as an inline helper taking the field's address 306
    (1,912 bytes); the field in a block-local first 249 (1,848). Not changed.
  - PPP `print_pkt` (1,340 words in this check, 6,240 bytes against 6,264): `all` as u8
    1,341; as `(debug & 0x40) != 0` 1,480. Not changed.
  - INET `res_getanswer`: not tried (no flag variable for the hint; budget).
- Facts: none changed (no function newly matched; the two closer forms change no behaviour).

### Corrections to earlier notes

- None found this pass.

## Fiftieth network pass (2026-12-27, early afternoon)

- Start: rerun of `verify_net.sh` before any change gave the handed-over counts (`v101.log`: 840
  of 933, every `.text` identical, the same lines as `v100.log`). The shared `try_match.py` (20
  December) and `link_module.py` (21 December, 20:45) are older than this agent's copies
  (`mk_tools.py`, 21 December, 22:37): no regeneration. Snapshot `net-20261227-1253.zip` before
  the first edit, `net-20261227-1326.zip` (hourly), `net-20261227-1330.zip` before this file's
  scripted edit. Every WSL job was started hidden (`Start-Process -WindowStyle Hidden`), one at a
  time, through `t/p50/job.sh NAME` (runs `NAME.cmd`, output in `NAME.out` ending in DONE);
  variants were made on the PC from the device Linux VM as copies under
  `t/p50/<MODULE>/<variant>/` with guarded replacements (`t/p50/ed.py`: every replaced text
  asserted to occur once, LF) and checked unlinked (`nt.sh`) or read as cc1 output (`cs.sh`).
- **Correction first (work order).** INETCTL `ppp_setup` with `rec->dial_mem` in place of m
  (mem_base, mem_ptr and mem_last + 0x400 all from rec->dial_mem) was rebuilt: cpp and cc1 both
  exit 0, so it is not a compile failure; the unlinked check gives 723 words. Its listing reloads
  rec->dial_mem after the stores through env_ptr and keeps rec in a saved register ($fp; the
  installed form keeps the pair there) up to the load, so the registers of nearly the whole
  function change. The forty-ninth pass's section, its report and `ppp_setup`'s note had a
  compile failure "through a `void *` sum" as the cause (the note in `inetctl.c` even said 11
  words); both places are corrected.
- **Work order item 1, the shared-exit cause and several-exit functions:**
  - **INET `tcp_ack` 0x13dac: matched** (was 5 words). Not an exit question: the RTT error is
    held in `t` (`t = m - (tp->srtt >> 3); tp->srtt += t; ...`), the variable that later holds
    cwnd's increment; retail then has the sample in a0 and the error in a1. Every `return 0`
    through one `out:` label: 5 (no change); a variable of its own for the error, either
    declaration order, with or without the shared exit: 17; the sample in t and the error in m:
    27.
  - **PPP `dll_input` 0x037c8: matched** (was 83 words). After the 0x7e test the frame is
    reached as `ppp->rxp->...` in each statement (the length test, the no-address arm as
    `ppp->rxp->wp = ppp->rxp->rp = ppp->rxp->start + ((c & 1) ? 3 : 2)`, the PFC arm, the drop
    block); the local `p` stays only in the 0x7e path, which passes the frame to dll_rcv. The
    listing then has retail's registers and its register copies of the frame pointer. Steps
    (words): the no-address arm through ppp->rxp as two statements 85, as a chained assignment
    of p's fields 83, ppp->rxp only in the no-address arm 20, also in the drop block 15,
    everywhere but the drop block 4, everywhere 0.
  - INET `netif_by_ipaddr` 0x10a6c: **13 -> 2 words, installed.** Retail tests the pointer once
    more inside the loop body (where "no interface" compares addr with 0); gcc keeps that test
    only with the walk as a do-while under `if (ifp != 0)` and the test as `addr == (ifp != 0 ?
    ifp->ip_addr : 0)` (for and while loops, the earlier inline helper, an `&&` loop condition
    or the arms written out: gcc drops the test, 13; the do-while with the inline helper keeps
    it but computes values, not branches). The null test inside is redundant; the bytes show it.
    Left: retail copies addr into v0 and tests the copy. Tried for it: the ?: operands the
    other way round, a ?: of two comparisons, of `!addr`, of `(u32)ifp`, the address in a local
    first, an inline helper returning the address (2 or worse).
  - PPP `ser_fill` 0x0cacc (166): retail's block order (the flush and unlock blocks between
    the frame-flag path and the timer start) comes with `if (flags == 0) goto start_timer;`
    and the timer start after `out:`, but the count goes to 168 (692 bytes against 704): what
    is left is retail's extra register, a copy of the room (s2 next to s5, with fp holding the
    ring size). Not reproduced, with the new order: a `len = room` variable used for the
    receive, the clamp and the flush test (168), `len` only in the last test, or in the first
    two uses (168), as a block-local (168), `len = RING_SIZE - r->wr` (168), the room assigned
    inside the call (168), the receive and its clamp as an inline helper (169, 716 bytes); the
    modem ops through `ppp->modem` instead of the local m: 143 words but 720 bytes (retail does
    keep m in s4). Not installed.
  - PPP `ser_flush` (3): through `ppp->modem` 130 words, 592 bytes; the room assigned inside
    the call 3. Not changed.
  - PPP `ipcp_rcv` (421): through `ppp->ipcp.` instead of the local l 510; code and id as
    int 417 words but 2,064 bytes against 2,148. Not changed. `lcp_rcv`: not tried.
  - INET `tcp_open` (45): the active branch's own `tp->error = 0` and a `goto wait` past the
    listening branch's copy (45), with `ret = 0` in each too (62). Not changed.
  - INET `tcp_seq_ok` (27): a result variable set in the two `&&` places with one `return ok`
    at the end, as `if (...) ok = 1;` (31) or `ok = ... && ...;` (29). Not changed.
- **Item 2, the register-only leftovers:**
  - **LIBNETB `block_send` 0x02804: matched** (was 75 words). The slot's data pointer is set
    once, before the kind tests (`data = (char *)s + 64;`, used by both the UDP send and the
    RAW echo's sequence copy): gcc then copies kind from a1 to a0 at the start as retail does
    (why is not proved; a reading is that the pointer's a1 is set while kind is still live).
    With that alone: 82 words (the results of ping_send and the first dma_to_ee went through
    v1). With TRY for those two failures (as `block_recv`'s ring_alloc) and `err` kept for the
    last dma_to_ee (retail copies that result to v1): exact. TRY for ping_send only 35; ret for
    both results 82.
  - LIBNETB `block_recv` (42): the `||` argument check as three `return 2` checks: 164. Not
    changed.
  - INETCTL `ppp_setup` (11): the mem_base / mem_ptr stores as one chained assignment 11, the
    three saves in the reverse order 11. Not changed. `sceInetCtlSetDialingData` (13), LIBNETB
    `ping_send` (3), NETCNF `func_06960`: not started (budget).
- **Item 3:** INET `log_vprintf`, `res_getanswer`, PPP `vj_uncompress`, `print_pkt`: not
  started (budget).
- Every install was linked-checked as the same files first in `build/iop_drivers/net/t/p50/
  <MODULE>/inst1/` (`lkl.sh`: INET 288, PPP 161, LIBNETB 40, INETCTL 50 for its comment, each
  `.text` identical) and copied through a temporary name, SHA-256 compared. Final rerun
  `v102.log`: 843 of 933, every module's `.text` identical.
- Facts: 38 (`tcp_ack` unmatched -> matched), 45b (`block_send` unmatched -> matched), 66
  (`dll_input` unmatched -> matched). No fact's content changed: the matched code confirms what
  the facts said (no duplicate-ACK counting, Jacobson's RTT updates and the RTO bounds; the slot
  send and its header write-back; HDLC unescaping and the ACFC / PFC placement).

### Corrections to earlier notes

- The forty-ninth pass's notes (its section, its report and `ppp_setup`'s source note) gave a
  compile failure through a `void *` sum as the result of the `rec->dial_mem` form of
  `ppp_setup`; it compiles and gives 723 words (see above). The source note had said 11.
- `tcp_ack`'s note read its last 5 words as register allocation that no spelling reached; the
  error's variable (the one reused for cwnd) decides it.
- `dll_input`'s note read the packet pointer's registers as allocation only; they follow from
  reaching the frame through `ppp->rxp` instead of a local.
- `block_send`'s note read kind's copy to a0 and the v0 / v1 results as allocation; they follow
  from where the data pointer is set and from TRY.
- `netif_by_ipaddr`'s note said retail tests the pointer once more "on loop entry"; the test is
  inside the loop body (the back edge jumps past it, the entry does not).

## Forty-ninth network pass (2026-12-27, midday)

- Start: rerun of `verify_net.sh` before any change gave the handed-over counts (`v99.log`: 836
  of 933, every `.text` identical, the same as `v98.log`). The shared `try_match.py` (20
  December) and `link_module.py` (21 December, 20:45) are older than this agent's copies
  (`mk_tools.py`, 21 December, 22:37): no regeneration. Snapshot `net-20261227-1228.zip` before
  the first edit, `net-20261227-1242.zip` before the installs, `net-20261227-1248.zip` before
  this file's scripted edit. Every WSL job was started hidden (`Start-Process -WindowStyle
  Hidden`), one at a time, through `t/p49/job.sh NAME` (runs `NAME.cmd`, output in `NAME.out`
  ending in DONE); variants were made on the PC from the device Linux VM as copies under
  `t/p49/<MODULE>/<variant>/` with guarded replacements (`t/p49/ed.py`: every replaced text
  asserted to occur once, LF) and checked unlinked (`nt.sh`, `-d` for side-by-side listings).
- **Work order item 1, the shared-exit cause and the `void *` record parameter:**
  - **INETCTL `ppp_setup` 0xa4c: 39 -> 11 words, installed.** The listing shows retail ends
    with `addu s1,s1,v0; move v0,s1` falling into the epilogue, and the answer-mode path jumps
    there; with `goto out` from the answer-mode path to an `out:` label on the function's one
    `return r` gcc gives that tail (a `return r` in the answer-mode path: 39). CORRECTION: the
    old note read retail's tail as shared by "the two final `r += ifctl(...)`"; it is the
    single return reached by a jump. Left (11 words): the dial-file load gives env_ptr v1 and
    the work memory v0 in retail, here the other way round. Tried for it (all 11): the work
    memory read before the env loads, `rec->dial_mem` used in place of m (723 words;
    CORRECTED in the fiftieth pass: this note said the form failed to compile through a
    `void *` sum, which was never checked; rebuilt, it compiles), dial_mem as a `char *` field, m declared first, a
    block-local env pointer. Worse: the `fail:` label moved to the end with the allocation
    failure as a goto (312), the last `add_str` failure as `goto fail` (60, gcc then moves the
    "phone number not found" block to the end), every `return -1` as `goto fail` (60), the last
    block as `if (p != 0) { ...; return r; } return -1;` (36), `return r + ifctl(...)` (39).
  - INETCTL `load_conf` (24): the two error returns as `goto fail` with `fail: return -1;` after
    `return 0` (69); nested if / else with one `return -1` at the end (45). Not changed.
    `sceInetCtlSetDialingData` (13): the same env_ptr / dial_ctl register exchange as
    `ppp_setup`'s rest; not retried.
  - EZNETCTL: both unmatched functions are assembler output (`$at` family); skipped as
    instructed.
  - NETCNFIF `add_ns` (10): the environment as a `void *` converted in a typed local, with and
    without the file's check idiom: the prologue gets worse (retail saves s2 / copies a1 and
    loads the 1 before s0's save; here an extra copy first). Not changed. The other five
    (`rpc_dispatch` assembler output, `send_to_ee` assembler output, the two EE call-backs'
    size sums, `ifc_init`'s constant registers) have no several-exit shape; not retried.
  - **LIBNETB `block_send` 0x2804: 113 -> 75 words, installed.** Each argument check with its
    own `return 2` (one `||` test: 113): retail's first test then branches straight to the
    epilogue with 2 in its delay slot. Left: retail copies kind from a1 to a0 at the start (gcc
    here keeps it in a1 and puts the RAW test's 1 in a delay slot) and returns ping_send's and
    the first dma_to_ee's results straight from v0 (here through v1). Tried: a switch on kind
    with each case ending in break (125), ret reused for ping_send's result (113), TRY for
    ping_send and the first or every dma_to_ee (117), TRY for ping_send only (92), the record as
    a `void *` in a typed local (77).
  - LIBNETB `libnetb_ex_dispatch` (152): cases 100 / 101 with the allocation failure as an
    early `break` in one, the other or both (152 each) or as `return w` (151). Not changed.
    The other LIBNETB misses (`async_send_block_thread`, `slot_init`, `ip_cksum`, `block_recv`)
    have no several-exit shape left untried; not retried.
  - **NETCNF `read_file` 0x5e78: matched** (was 116 bytes against 108): `if ((r = ...) >= 0)
    return r; e->file_err++; return r;`. The decode choice as two calls with returns of their
    own: 11 words; if / else with a goto past the count to one return: 12.
  - NETCNF `delete_all` (1 word) is the explained gcc-merged return; `read_plain` was tried in
    the forty-eighth pass; skipped.
  - SMAP `smap_attach` (18), DEV9 `pcic_set_intr` (3) / `smap_init`, PPPOE `start` (1, the
    explained argv undo) / `pppoeds_rcv` (forty-eighth pass): no several-exit shape that the
    cause fits; not retried.
  - **INET `sceInetCreate` 0xf30c: matched** (was 78 words): the -504 exit sets ret inside its
    test (`{ ret = -504; goto out; }`, as before) and the two -512 failures go to one `bad: ret =
    -512;` placed after the success path's `goto out`; retail fills each failure branch's delay
    slot with that block's li. ret = -512 set before each test: 78; set inside each test: 75.
  - **INET `inet_unload` 0x11de4: matched** (was 2 words): the netdev release's failure goes to
    `busy1: busy = 1;` placed after `return 1` and falling into the shared `refused:` block.
  - **INET `tcp_route_get` 0x12ca0: matched** (was 3 words): an `out: return r;` label after the
    link step, reached by the early exits that return r. Either early exit through the label,
    or both, gives the same bytes; written for both (the bytes cannot tell).
  - INET `sceInetRegisterNetDevice` (4 bytes short): the -512 failures to one shared `bad:`
    after the success's `goto out` (704 bytes against 696, 64 words) or only the "neither
    Ethernet nor PPP" one (692 bytes, 63 words). Not changed. `inet_loop` (13): the SetAlarm
    test inverted with the print and a return or a goto after it (13). Not changed.
  - PPP: `ser_flush`, `ser_fill`, `dll_input` were tried with the cause in the forty-eighth pass;
    the others are register allocation in single-exit code; not retried this pass.
- **Item 2, LIBNETB `ping_send` (3 words):** the send's tail as `if (ret >= 0) { ...; return 0;
  }` before the error (15), the two `return 2` checks through one `bad: return 2;` at the end
  (162). Not changed.
- **Item 3:** **NETCNF `func_06960`: 1,448 -> 1,440 bytes (retail's size), 347 -> 331 words,
  installed**: PUTC's full exit as `goto full` to one `full: return -2;` after the final
  `return 0` (the shared-exit cause; before, each PUTC had a return of its own and gcc kept the
  last copy). INET `log_vprintf` (LOG_PUTC has no exit), `res_getanswer` (GA_ERR already goes
  to one `out`), PPP `vj_uncompress`, `print_pkt`: not started.
- Every install was linked-checked as the same files first in `build/iop_drivers/net/t/p49/
  <MODULE>/inst*/` (`lkl.sh`: INETCTL 50, INET 285 / 286 / 287, LIBNETB 39, NETCNF 117 twice,
  each `.text` identical) and copied through a temporary name, SHA-256 compared. Final rerun
  `v100.log`: 840 of 933, every module's `.text` identical.
- Facts: 39 (`tcp_route_get` unmatched -> matched), 45d (`sceInetCreate` unmatched -> matched),
  INET unload (`inet_unload` unmatched -> matched), NETCNF's file reading (`read_file` unmatched
  -> matched). No fact's content changed: the matched code confirms what the facts said (the
  -504 / -512 checks of sceInetCreate, the busy0 / busy1 refusal, the route entry's
  move-to-front, the error count on a failed read).

### Corrections to earlier notes

- `ppp_setup`'s note said the two final `r += ifctl(...); return r;` share retail's tail; the
  listing shows one return block that the answer-mode path jumps to (`goto out`).
- `sceInetCreate`'s note read the difference as block order of the -504 and "found" exits; the
  cause was where ret = -512 is set (one shared block after the success path, not before each
  test).
- `inet_unload`'s note read `busy = 1` as something gcc emitted after the call; it is the first
  statement of a block of its own that the branch reaches.

## Forty-eighth network pass (2026-12-27, midday)

- Start: rerun of `verify_net.sh` before any change gave the handed-over counts (`v97.log`: 831
  of 933, every `.text` identical, identical to `v96.log`). The shared `try_match.py` (20
  December) and `link_module.py` (21 December, 20:45) are older than
  this agent's copies (`mk_tools.py`, 21 December, 22:37): no regeneration. Snapshot
  `net-20261227-1127.zip` before the first edit, `net-20261227-1203.zip` hourly. Every WSL job
  was started hidden (`Start-Process -WindowStyle Hidden`), one at a time, through a job file
  (`t/p48/job.sh NAME` runs `NAME.cmd`); variants were written on the PC from the device Linux VM
  (guarded replacements, every replaced text asserted to occur once, LF) as `-D` define sets in
  copies under `t/p48/<MODULE>/`, checked unlinked with a stub main file naming one unit.
- **PPP `vj_uncompress` (87 words, work order item 1): not matched, no gain.** The left
  difference is local register allocation inside each DELTA32 arm: retail gives the loaded field
  a0 and the inner swap's result v1 (the outer swap then into a0), here the other way round;
  because of it gcc's cross-jumping joins case 0xf with the sequence delta's tail in retail and
  case 0xb here. Forms tried (words): outer swap as the macro with the inner as the inline
  function (152), both as the function with a (u32) cast of the byte (87), the sum in a
  block-local before the outer swap (87), the swap and add through one inline helper (232,
  1,784 bytes), the 3-byte delta read as cp[1] / cp[2] before `cp += 3` (RFC 1144's order; 243,
  1,856 bytes), the operands of the 3-byte sum exchanged (97), the byte read into a local first
  (87), the fully masked swap ((x & 0xff) << 24 ...) as macro (87) or function (303, 1,908 bytes),
  a reversed-order macro (95) or function (294), the field through a pointer (87), a delta
  helper taking the field's pointer and returning cp (306) or taking &cp (446).
- **LIBNETB `ping_send` (74 words, item 1): 3 words, installed.** Retail's two id stores are
  0xa5a5 and the swap of 0xa5a5 (which is 0xa5a5 again), each with its own `li`. cc1's RTL dumps
  of the old form (`-ds -df`) show why only one was left here: cse folds the swap to the
  constant, then flow deletes the first store as dead (the same address stored again with no read
  between); the sequence number's first store survives because its swap still reads the field
  (cse does not tie the zero-extending read to the stored subreg). **With the two swaps in an
  inline helper that takes the header's pointer (`icmp_hton(&g_ps_icmp)`), called after the code
  is set, both id stores stay and the whole ICMP block is retail's** (the swaps in the caller 74;
  the code store inside the helper or after the call 74; the code stored in both places 66; the
  struct reached through a pointer local 73-80; the second store written through a byte-offset
  cast 74). Left (3 words): after `ip_cksum`, retail loads the packet's address into a1 (lui /
  addiu) before cid's `move a0,s4`; here the move comes first (no change: the packet through a
  pointer local, `&g_ps_pkt[0]` / `[20]` with a plain 28, the length in a block-local; the two
  copies in an inline helper 64).
- **Work order item 2.** INET `res_getanswer` (301): retail keeps ret on the stack because nine
  saved registers are taken, among them a copy of cp after the TTL (s6) and a second copy of
  rdata (s2; the A record's first byte is read through the TTL copy + 2). Both copies written
  as locals: 340 words (worse; not kept). `log_vprintf`, NETCNF `func_06960`: not started.
- **Work order item 3, statement macros.** Every multi-statement macro of the network sources was
  listed (ERR_F, UNLINK, TCP_RELISTEN, LOG_PUTC, GA_ERR, CHECK, SWAP32_AT, SEND_TO_EE,
  SYNTAX_ERROR, PUTC, PUT_ESC, STEP / STEP1-3, VJ_FIELD, CHAIN_LEN, DUMP_BYTES, ROUND, ENCODE /
  ENCODEZ, DELTA16 / DELTA32, TRY). Only PPP's CHAIN_LEN and DUMP_BYTES (both in `print_pkt`)
  and LIBNETB's TRY (kept on the forty-seventh pass's evidence) are still do-while: CHAIN_LEN in
  braces 1,340 -> 1,359 words, DUMP_BYTES in braces 1,340 (no change); both kept as do-while.
  The swaps: LIBNETB's and vj.c's are inline functions already; no other macro swap is used by
  an unmatched function where retail keeps a mask.
- **Work order item 4.**
  - **PPPOE `pppoe_control` 0x1a30: matched** (was 173 words). Each case that succeeds ends with
    `break` to the switch's one `return r` (with `return r` in each case: 173; the -504 / -512
    blocks written once with a goto or in each case: the same 8 words), and the record comes in
    as a `void *` (the type of the modem ops table's control slot) converted in a typed local:
    its copy into s0 then comes last in the prologue, as retail (8 -> exact).
  - DEV9 `smap_init` (260): the EMAC3-reset wait's read is scheduled differently because the
    value's two halves are stored through a pointer (gcc's struct / scalar alias rule lets the
    first store move after the word's load here). A union for the value: 137 words in
    `smap_init` but the value then lives in a register (retail keeps it in a stack slot reached
    through a hoisted pointer), and the same union in the shared `emac3_get` breaks
    `smap_read_phy` / `smap_write_phy`; pointer-arithmetic spellings and an out-pointer helper
    260-269. Not changed.
  - PPPOE `pppoeds_rcv` (334): all 72 declaration orders of the three tag pointers and lengths
    give 334 (declaration order plays no part here); ifp or pkt as a `void *` in a typed local
    345-346, src that way 324. Retail reloads ifp from its stack home for the first call
    (`lw a0,80(sp)`); not reproduced. Not changed.
- **The causes applied to other near misses:**
  - **PPP `cfg_get` 0x0dbc8 (was 4 words) and `cfg_set` 0x0dda8 (was 62): matched.** `cfg_set`'s
    '2', '4' and 'i' cases end with the loop's `break` to the one `return 0` (gcc then merges
    the '2' / '4' length tests as retail: 62 -> 3); both take the interface record as a `void *`
    converted in a typed local (the code's copy into t1 first in the prologue; 3 -> exact, and
    `cfg_get` 4 -> exact). `cfg_get`'s -512 returns as `r = -512; break;`: 76 (not kept).
  - **NETCNF `netcnf_load` 0x6740 (was 30): matched** with the two "stop at once" exits (-15 /
    -14 from an attach) as `goto out` to the function's one `return r` (the first error as a
    break: 1 word; both: 1 word; the declaration order: 30).
  - **INET `dhcp_control` 0x5f48 (was 17): matched**: retail's two success paths share one
    `return 0` block placed after the final `return -512`; written as `goto ok` with `ok: return
    0;` after it (a result variable: 57).
  - Tried without gain: PPP `dll_input` (83 -> 111), `ser_flush` (3 -> 7) and `ser_fill` (166 ->
    167) with the record as a `void *`; INET `netif_control` (409 -> 415) and `dhcp_control`
    (17) the same way; INET `timer_stop` with the in-loop return as a goto to the last return
    (26), the null test too (67), the id as a `void *` (23); NETCNF `read_plain` (the read
    failure behind a goto after the return 19 as before; with the declarations exchanged, the
    size and read results assigned outside their tests 19; ?: returns 31-50).
- Every install was linked-checked as the same files first in `build/iop_drivers/net/t/p48/
  <MODULE>/inst/` (`lkl.sh`: LIBNETB 39, PPPOE 39, PPP 160, NETCNF 116, INET 284, each `.text`
  identical) and copied through a temporary name, SHA-256 compared (one copy was refused by its
  own size guard, written too high for `inet.c`; nothing was written, the guard was corrected and
  the copy repeated). Final rerun `v98.log`: 836 of 933, every module's `.text` identical.
- Facts: 45c (`ping_send` 74 -> 3 words, the double id store reproduced), 45i (`dhcp_control`
  unmatched -> matched), 46 (`pppoe_control` unmatched -> matched), 55 (`netcnf_load` unmatched
  -> matched), 67 (`cfg_get` / `cfg_set` unmatched -> matched). No fact's content changed: the
  matched code confirms what the facts already said (PPPoE control codes, NETCNF's load order and
  its result slip, the PPP configuration table, the DHCP time controls).

### Corrections to earlier notes

- `ping_send`'s note said "here gcc folds the swapped constant early and drops the second
  store"; cc1's dumps show flow deleting the **first** id store as dead once cse has folded the
  swap (the stored value is the same either way; the kept store is the second).
- `pppoe_control`'s note read its difference as register allocation alone; the cause was the
  function's exits (a return in each case) and the record parameter's type.
- `cfg_set`'s note read the merged '2' / '4' tails as something the source could not show; they
  follow from the cases ending in `break` rather than `return 0`.

## Forty-seventh network pass (2026-12-27, morning; resumed once after a server restart)

- Start: rerun of `verify_net.sh` before any change gave the handed-over counts (`v94.log`: 828
  of 933, every `.text` identical, the same lines as `v93.log`). The shared `try_match.py` and
  `link_module.py` are older than this agent's copies: no regeneration. Snapshot
  `net-20261227-0839.zip` before the first edit. Every WSL job was started hidden, one at a time.
  Each function was rewritten from a fresh side-by-side listing (`net_try_match.py -d`, retail
  left, the draft right) with the structural faults fixed first; unlinked checks with a stub main
  file naming one unit, variants as `-D` define sets.
- **PPP `vj_compress` 0x0a1e0: matched** (430 words -> exact; wire-relevant: VJ header
  compression). Structural faults, each confirmed by the bytes: (1) two delta variables reused
  through the function (one for the urgent / window / sequence / IP-id deltas and finally the
  length of the change bytes, one for the ack delta and finally the TCP checksum: retail keeps
  them in s0 / s3 across the copies, and then p stays in its argument slot; 435 -> 104 listing
  rows); (2) the move to the front reading each link once into a local (94); (3) the window delta
  sent without the zero test (it is known not to be 0); (4) ENCODE in plain braces, not do-while
  (the one-byte branch in line, 64); (5) the window's swap through an inline function (the (u16)
  cast of the macro form lets gcc drop one andi 0xff00; 26); (6) case 0 written as "both tests
  pass: break" falling into the uncompressed cases, and (7) the saved TCP header pointer set
  inside a nested test after the address compare (retail fills the found branch's delay slot
  with it): exact. Not kept: the inverted ENCODE test (117 rows), the header pointer set before
  the compares (64).
- **PPP `vj_uncompress` 0x0a914: 332 -> 87 words, same size** (not matched): the 16-bit swap as
  an inline u32 function with both halves masked (retail's andi 0xff of the checksum and of each
  delta's sum: the thirty-fifth pass's open checksum question), the DELTA macros in braces, the
  slot id stored as the index before the toss state is cleared, both header lengths read before
  the checksum is stored. Left: in the two DELTA32 paths retail loads the field into a0 and builds
  the swap in v1, here the other way round, so gcc's cross-jumping of case 0xf / 0xb with the
  sequence delta's tail differs. Tried (no gain): the inner swap through the function (87), the
  sum's operands exchanged (1,936 bytes), the swap's terms reversed (95), both swaps as macros
  with the byte step after (87), the field swapped into a local first (87), one sum local and one
  swap after the if (74 rows but 1,900 bytes). Installed with the notes.
- **PPP `print_pkt`**: VJ_FIELD in braces (the one-byte path now in line as retail), the swap as
  vj.c's inline function, the field values in `code` (retail's shared s0): 766 -> 714 rows, 6,216
  -> 6,240 bytes (retail 6,264); left: whole-function register allocation. Installed.
- **PPP `dll_tx` 0x027e0: matched** (52 words, registers only) by PUT_ESC in plain braces.
- **LIBNETB `ping_recv` 0x02d20: matched** (199 words): the packet as `u8 g_pr_pkt[28]` with
  both headers copied by memcpy (the forty-sixth pass's starting point), the 16-bit swaps through
  an inline u32 function (retail's andi 0xff00), the address words through SWAP32_AT in braces
  with the word swap as an inline function (scheduling; the macro swap or do-while 116-211 rows,
  an inline function taking the pointer 193), and the success path leaving the loop with
  `break` (retail shares the final `return 0`). `ping_send` with the same forms and the address
  word read before the TTL and protocol stores: 166 -> 74 words; left: retail stores the ICMP id
  twice (0xa5a5 and its swap, each with its own li); here gcc folds the swap early and drops the
  second store (SW16(PING_ID) the same). `block_recv` (42): TRY in braces 167 words (kept as
  do-while), data_off / total declaration and statement orders unchanged (42).
- NETCNF `func_06960`: PUTC in braces (one call site gets braces before its else): 1,468 ->
  1,448 bytes, 329 -> 263 rows; left: registers (fmt / width exchanged), the top character's
  sign extension, the first PUTC's shared exit. Installed (NETCNF linked 115).
- INET `log_vprintf`: LOG_PUTC in braces: 385 -> 328 words, 198 -> 152 rows; s8 now holds -4 and
  the line buffer's end is rebuilt at each byte, as retail. Left: the width loop's registers, the
  switch character (lbu + sign extension here, lb in retail), the %c case, the negative width.
  Installed (INET linked 283).
- INET `res_getanswer` 0xc344: GA_ERR in braces: 403 -> 301 words. Installed (INET linked 283).
- Not started: DEV9 `smap_init`, PPPOE `pppoeds_rcv` / `pppoe_control`, the other PPP and INET
  near misses of the list (the do-while search found no other macro of that form in the
  network sources).
- Interrupted once (server restart, about two hours): on resuming, every installed file was
  compared with its linked-checked scratch copy (SHA-256, all equal), no temporary file was left
  in a module folder, this file was untouched, and none of the process ids this agent had noted
  was still its own (two ids had been reused by unrelated processes; nothing was stopped).
- Every install was linked-checked as the same files first in `build/iop_drivers/net/t/p47/`
  and copied through a temporary name, SHA-256 compared. Final rerun `v96.log`: 831 of 933, every
  module's `.text` identical.
- Facts: 45c (`ping_recv` unmatched -> matched), 66 (`dll_tx` unmatched -> matched), 70
  (`vj_compress` unmatched -> matched; `vj_uncompress`'s state). No fact's content changed; the
  matched code confirms the wire behaviour already described (VJ compression, ping reply, the
  serial transmitter).

### Corrections to earlier notes

- The thirty-fifth / thirty-sixth passes' reading of `vj_uncompress`'s checksum ("gcc here knows
  the value fits a byte and drops the andi") was a macro / function question: the swap with both
  halves masked as an inline function keeps it.
- The forty-sixth pass's `log_vprintf` cause "two hoisted constants competing for s8" came from
  LOG_PUTC's do-while form, not from priorities of the source's expressions.
- `vj_compress`'s note said the draft's register difference was "what differs first"; the real
  cause was the variable structure (two reused delta variables, see the pass section).

## Forty-sixth network pass (2026-12-27, morning)

- Start: rerun of `verify_net.sh` before any change gave the handed-over counts (`v92.log`: 828
  of 933, every `.text` identical, the same lines as `v91.log`). The shared `try_match.py` (20
  December) and `link_module.py` (21 December) are older than this agent's copies (`mk_tools.py`,
  21 December): no regeneration. Snapshot `net-20261227-0803.zip` before the first edit. Every WSL
  job was started hidden (`Start-Process -WindowStyle Hidden`), one at a time.
- **Work order item 1, `log_vprintf` 0x9738** (`inet_log.c`, written from retail's bytes; NOT
  MATCHED). First form (for loop, case blocks in retail's order c, s, p, X / x, d / u, o, C, S,
  <, default; the base built by the fall-through cases; the byte-output macro writing into the
  256-byte line buffer and calling `log_write` when full or at a newline): 1,652 bytes, 384 words.
  Forms tried (unlinked, a stub main file naming only `inet_log.c`; differing listing rows):
  - the width loop: written `width = width * 10 - '0' + *fmt++` (and five other one- or
    three-statement spellings, `*fmt >= '0' && *fmt <= '9'` or a `(u8)` range test) gcc shares
    the loop's test with its copy before the loop and enters the loop by a jump (retail has the
    copy: the loop's test uses a0, the copy v0, so they are not cross-jumped); **with the digit
    read into a variable of its own (`c = *fmt++; width = width * 10 - '0' + c;`) the copy
    stays** (248 -> 216 rows). The digit and sum registers still differ (retail: digit v0,
    width * 10 - '0' v1, test a0; here a0, v0, v1; eight spellings tried).
  - the byte-output macro with a local of its own (`int c_ = (ch)`): the %c case passes the
    va_arg directly (retail does not cross-jump that case's tail with the default's; still
    cross-jumped here: registers).
  - `%S` as `while ((c = *p++) != 0) total += log_print_char(c);` (one lb for test and argument,
    as retail; `*p++` as the argument gave a lb / lbu pair); the top's byte as `LOG_PUTC(*fmt)`.
    Best: 1,712 bytes, 202 rows (385 words, offsets).
  - **The remaining weight is register allocation of two hoisted constants**: retail keeps the
    va_arg mask -4 in s8 and rebuilds the line buffer's end (lui / addiu into t1) at each byte
    written; gcc here gives s8 to the end and rebuilds -4 at each va_arg. A diagnostic form
    (the full test written as a subtraction, so no end constant) gave -4 the register, so both
    are hoisted here and the end wins on priority. Goto forms of the three inner byte loops
    (pad, string, trailing spaces; to lower the end's loop-weighted use count) did not change
    it. The negative width: retail computes (width + 1) - n in one branch and width - n in the
    other; the two-branch spellings here give width - (n - 1) (fold) or a single add.
  - Linked check of the installed files: INET 283, `.text` identical, strings 333 ok. The
    prototype in `inet.c` and the source take `char *ap` (was `void *ap`; the bytes cannot
    tell); `INET.functions.txt` names 0x9738 `log_vprintf` (was `func_09738`).
- **Work order item 2, object-file boundaries.** Every network module's function list was
  scanned for alignment filler between functions (gcc 2.8 aligns functions to 4, the linker
  each object's `.text` to 16, so a gap is an object boundary), and the data each candidate part
  references and the literals duplicated across parts were listed from the retail listings
  (`build/iop_drivers/asm/*.s`, `build/iop_drivers/net/*.s`; the check found INET's known
  duplicates, e.g. "%02x%s", "%c", " " and "\n", at the forty-fifth pass's boundaries):
  - DEV9: filler before 0x0e50 and 0x1a70; the part 0x0000-0x0e50 uses 0x22d0-0x2414 and
    0x25c8-0x2718, 0x0e50-0x1a70 uses 0x2430-0x25cc (separate pools); no duplicated literal.
  - NETCNFIF: besides the existing `netcnfif_write.c` boundary (0x1740), filler before 0x0e60,
    0x1280 and 0x23e0; each part has its own `.rodata` range (0x2994-0x2f88, 0x2fa0-0x3390,
    0x33b0-0x33c8, 0x33e0-0x33fc, then 0x6420-0x6448); no duplicated literal.
  - EZNETCNF: filler before 0x0220 and 0x08a0, pools 0x12a0-0x12b4, 0x12c0-0x12e8, 0x130c-...;
    EZNETCTL: filler before 0x0220, pools 0x1bf0-0x1c04 and 0x1c10-...; no duplicated literal.
  - SMAP, INETCTL, LIBNETB: the only filler is before code that uses no data (export stubs /
    tables); PPPOE's and PPP's boundaries are already their source files.
  - INET: the remaining gaps (0x6040, 0x62e0, 0x6e70, 0xa520, 0xaef0, 0xb0d0, 0xd1c0, 0x177c0) are
    the parts `inet.c` already marks; their duplicated literals (eight "# ERR #" formats, two
    "\n") are named objects, and every function that uses one is matched.
  - Result: **no split.** The boundaries are real (filler and separate pools), but with no
    literal duplicated across them a split cannot change a byte (gcc's only cross-function
    effect found so far is literal sharing). Left to the orchestrator whether to split them for
    readability.
- Work order item 3 (fixed budget each):
  - DEV9 `smap_init` (260 words; 80 differing listing rows): retail's EMAC3-reset wait and
    loopback wait have their invariants hoisted (a real loop) but the test at the top: **`while
    (1)` with the exit as the first statement and `i--` last** gives that (the test in a for /
    while head is copied to the bottom; `do ... while (i--, 1)` and `for (;;)` forms also
    rotate); the descriptor loops' pointer step at the end of the body gives retail's increment
    order. 53 rows; the unlinked count stays 260 (one 4-byte difference shifts the rest). Left:
    the EMAC3 wait reads both register halves before storing them (v0 / v1; retail reuses v0, so
    each store comes before the next read), two scheduling differences after the data loop.
    Installed (DEV9 linked 46, `.text` identical).
  - LIBNETB `ping_recv` / `ping_send`: retail's lwl / lwr / swl / swr header copies are gcc's
    block move for unknown alignment; **with the packet as a byte buffer (`u8 g_pr_pkt[28]`,
    `u8 g_ps_pkt[28]`) and the headers copied by memcpy, gcc emits exactly those** (it uses the
    smaller of the two pointers' alignments; a struct assignment or memcpy of `&pkt.ip` keeps
    lw / sw). Registers got worse (ping_recv 181 -> 191 rows, 199 -> 207 words; ping_send 200 ->
    194 rows, 166 -> 176 words); not installed. A starting point for the next pass.
  - LIBNETB `block_recv` (42): looked at, no new form (retail's argument checks put the return
    value in every delay slot; here got's store fills the first).
  - PPP `print_pkt`, `vj_compress`, `vj_uncompress`, NETCNF `func_06960`: not started.
- Work order item 4 (the other PPP and INET near misses): not started.
- Every install was linked-checked as the same files first in `build/iop_drivers/net/t/p46/`
  and copied through a temporary name, SHA-256 compared. Final rerun `v93.log`: 828 of 933, every
  module's `.text` identical (= `v91.log`).
- Facts: fact 54's formatter bullet (disassembly only -> unmatched, with the conversions and the
  unknown-tag output). Debug output only; no wire fact changed.

### Corrections to earlier notes

- The forty-fifth pass's shape of `log_vprintf` said "flushed ... when full"; the buffer is
  handed to `log_write` when 255 of its 256 bytes are held (the test is against 0x1d3ef).
- `log_vprintf`'s second parameter is read as `char *ap` (was `void *ap` in `inet.c`'s
  prototype; the bytes cannot tell).

## Forty-fifth network pass (2026-12-27, morning)

- Start: rerun of `verify_net.sh` before any change gave the handed-over counts (`v90.log`: 823
  of 933, every `.text` identical, the same lines as `v89.log`). The shared `try_match.py` (20
  December) and `link_module.py` (21 December) are older than this agent's copies (`mk_tools.py`,
  21 December): no regeneration. Snapshot `net-20261227-0707.zip` before the first edit,
  `net-20261227-0716.zip` before the split was installed. Every WSL job was started hidden
  (`Start-Process -WindowStyle Hidden`), one at a time.
- **Work order item 1, the object-file boundaries of INET's debug printers and log ring, read from
  the retail module's bytes** (relocations of `.text` and every `$gp`-relative load or address,
  mapped to the functions of `INET.functions.txt`; INET.IRX itself, no SDK text):
  - `.text`: the debug printers are 0x01530-0x0377c, followed by 4 bytes of filler before dhcp.c
    at 0x03780 (a 16-byte boundary); the function before them, `arp_ifdown` 0x014dc, uses arp.c's
    list head and ends exactly at 0x01530, itself a 16-byte boundary. The log ring's code is
    0x090f0-0x09e28, with 12 bytes of filler before it (after ip.c's multicast code at 0x090e4)
    and 8 after it (the packet-list code starts at 0x09e30).
  - `.rodata`: the printers' strings and the DNS printer's jump table are one block,
    0x19520-0x199f8, between arp.c's (0x19440-0x1951b, its "# ERR #" format first) and dhcp.c's
    (from 0x199fc); the log ring's are 0x1a0dc-0x1a20f ("%02d.%06d", "%d.%d.%d.%d", the MAC
    format and `log_vprintf`'s jump table 0x1a118), between ip.c's jump table and the memory
    pool's "MEM_DEBUG" message. Small data: the printers' 0x1ace0-0x1af58 (after arp.c's file name
    "arp.c" at 0x1acd8, before dhcp.c's data at 0x1af60), the log ring's 0x1b058-0x1b0e8. No code
    outside each block uses its strings (the one shared word is `inet_debug`, arp.c's small bss).
  - Literals duplicated across the boundaries (gcc 2.8 shares identical literals within one
    compilation; the single-file `inet.c` needed named objects at retail's addresses for exactly
    these): "%d.%d.%d.%d" at 0x19520 (printers) and 0x1a0e8 (log), the MAC format at 0x1952c and
    0x1a0f4, "%02x%s" 0x1ad34 / 0x1b058, " " 0x1ad3c / 0x1b060, "" 0x1ae30 / 0x1b064, "%s" 0x1af40
    / 0x1b0e8, "%c", "\\b", "\\t", "\\n", "\\r" and "\\x%02x" in both small-data pools, and "\n" at
    0x1ad40 (printers) and 0x1afb0 (dhcp.c). Neither block prints a "# ERR #" message, so there
    is no file-name string to name them; the names `inet_debug.c` and `inet_log.c` are readings.
  - Result: **split** (the decision's standard is met: alignment filler, own string pools,
    duplicated literals). New files `iop_drivers/INET/inet.h` (the typedefs, `sceInetPrintf`,
    `inet_debug`, the byte-order helpers, `struct pkt` and the ARP, Ethernet, IP, TCP, UDP and DNS
    headers, moved out of `inet.c` unchanged), `inet_debug.c` (0x01530-0x0377c) and `inet_log.c`
    (0x090f0-0x09e28); `inet.c` includes the header and names both as `@unit`s. The fourteen named
    objects that stood for the units' literals are plain literals again. Linked check of the split
    before any other change: INET 278, `.text` identical, strings 276 ok (267 before: the units'
    literals are now compared at their own addresses), jump tables 10.
- Work order item 1, after the split (unlinked forms; names are readings):
  - `inet_print_dns` 0x32fc: 150 -> 124 words with " " a literal (kept in a saved register through
    both record loops, as retail); 97 with the class tested once around the type tests (`if
    (class == 1) { if (type == 1 && rdlen == 4) ... else if (type == 2 || type == 5) ... else
    hex } else hex`; retail's second test reuses the class's register; also tried: `class == 1
    && type == 2 || class == 1 && type == 5` 124, a switch on the type 95); 37 (retail's size)
    with the data length read by an inline `dbg_get16` (u32 or int: the same; the read and the
    `p += 2` as one expression or `p = p + 2`: 97); **exact** with the message as a `u8 *`
    parameter and the header as a typed local (a `void *` parameter with both as locals in four
    declaration orders: 37; the header as the parameter: 4). **Matched.** `inet.c`'s prototype
    follows (`u8 *msg`; both callers pass `u8` arrays).
  - `inet_print_dtype` / `inet_print_dclass`: **exact** with `switch (*out = dbg_get16(p))` (with
    the expression written out it was 3 words; `*out = dbg_get16(p); switch (*out)` 2; a u16
    `dbg_get16` 3, and it costs `inet_print_dns` 63; an int or u16 local 56). **Matched.**
  - `log_print_char` 0x9358: **exact** with `if ((u8)c >= 0x7f) return log_printf("\\x%02x",
    (u8)c); return log_printf("%c", c);` after the control-character test (the `< 0x7f` form with
    "%c" first: 18; an else chain 18; `c & 0xff` 22; one result variable 37). **Matched.**
  - `%<DUMP>` 0x90f0, written as `log_print_dump(u8 *data, int len)`: the parameter walked itself 6
    words (prologue order); **exact** with a local copy `p = data` declared after the count (the
    copy declared first: 4). **Matched**; `INET.functions.txt` names it (was `func_090F0`).
  - `log_vprintf` 0x9738 (1,728 bytes): **not written** (budget). Its shape for the next pass: a
    printf into a static 256-byte buffer that ends at 0x1d3ef (the write pointer is a small-data
    word at gp-0x7bd4), every output byte through an in-line PUTC that calls `log_write(buf, n,
    &total)` when the buffer is full or the byte is a newline; flags '-', '0', a decimal width
    ((w * 10 - '0') + c, as NETCNF's formatter), 'l'; the conversion switch is a jump table at
    0x1a118 from '<' to 'x'; `%<TAG>` looks the name up with `log_tag_find` and calls the
    entry's printer or prints from its value table; unknown tags print "(???%s)".
- Work order item 2:
  - LIBNETB `block_recv`: 90 -> 52 words with the slot's rounded size read back into `ret`
    (retail keeps it in ret's register s0; as a variable of its own gcc shared its `+ 64` with the
    rest's sum); 42 with the rest computed in two statements, total - 64 first (as one expression
    gcc reassociates it to total - (size + 64); `(total - 64) - ret` in one expression: 52).
    Left: total in s8 / data_off spilled in retail, the other way round here (the definitions
    swapped: 42; total built in two statements: 59; data_off in two statements: 59), and the first
    argument check's delay slot (retail: the return value; here got's store). Installed, not
    matched (LIBNETB linked 38, `.text` identical).
  - LIBNETB `ping_recv` (199): retail copies both headers with lwl / lwr / swl / swr, a block move
    of unknown alignment; `memcpy` for the two copies: 199 (gcc knows the alignment of the
    globals); an inline u32 `swap16` (INET's) for the 16-bit swaps: 193 (retail's andi 0xff00;
    the macro on a u16 gives -256 in a saved register). Not installed.
  - NETCNF `func_06960` (347): the width digit as `width *= 10; width -= '0'; width += *fmt++;`
    gives retail's sum order ((w * 10 - '0') + c) but the count stays 347; `c = *fmt++` first
    then the sum: 311 words but 1,476 bytes (lbu and a sign extension); a block-local for w * 10 -
    '0', or `n` as the temporary, or the constant last: 347. Not installed.
  - PPP `print_pkt`: not started.
- Work order item 3 (the other PPP and INET near misses): not started.
- Every install was linked-checked as the same files first (INET 278 for the split, then 281, then
  283; LIBNETB 38) in `build/iop_drivers/net/t/p45/<MODULE>/s<n>/` and copied through a temporary
  name, SHA-256 compared. Final rerun `v91.log`: 828 of 933, every module's `.text` identical.
- Facts: fact 54's bullets changed (tags: the DNS printers and the character printer unmatched ->
  matched; `%<DUMP>` new; `log_vprintf`'s shape, disassembly only); fact 45b's `block_recv`
  count. Debug output only; no wire fact changed.

### Corrections to earlier notes

- INET's single-file note ("this file keeps them in one") no longer holds for the debug printers
  and the log ring: they are retail object files of their own (evidence above).
- `inet_print_dns`'s first parameter is the message as a `u8 *` (was `void *data` with two typed
  locals); 0x090f0 is `log_print_dump(data, len)` (was not written, `func_090F0`).
- The forty-fourth pass's cause (named objects are not hoisted) is confirmed as what blocked
  `inet_print_dns` and `%<DUMP>`: both match with literals once their object files are sources of
  their own.

## Forty-fourth network pass (2026-12-27, morning)

- Start (06:19): rerun of `verify_net.sh` before any change gave the handed-over counts (`v88.log`:
  809 of 933, every `.text` identical, = `v87.log`). The shared `try_match.py` (20 December) and
  `link_module.py` (21 December) are older than this agent's copies (`mk_tools.py`, 21 December):
  no regeneration. Snapshot `net-20261227-0621.zip` before the first edit. Every WSL job was
  started hidden (`Start-Process -WindowStyle Hidden`), one at a time.
- Work order item 1, INET's debug printers 0x1a94-0x377c (`inet.c`, the debug printers' part):
  each function checked against `INET.functions.txt` (every entry is one function: each ends in
  `jr ra` at the next entry; no split needed). Written from retail's bytes (names are readings):
  - **Matched**: `inet_print_icmp` 0x1a94, `inet_print_igmp` 0x1da8, `inet_print_tcp` 0x1f88 (the
    first form 17 / 18 / 27 words: register order; **exact with the header as a `void *`
    parameter converted in a typed local**, the thirty-eighth pass's cause), `inet_print_udp`
    0x22f4 (exact as first written), `inet_print_pkt` 0x2428 (220 words; **the header pointer and
    the payload pointer one variable**, `p = p->next` when the first buffer holds only the
    header, the datagram length read before the header length: exact), `inet_print_arp` 0x27d8
    (5 words; exact with the `void *` cause), `inet_print_chain` 0x29f8 (19 words; exact with a
    `u16 type` local), `inet_print_err` 0x2b88, `inet_print_dname` 0x2dbc, `inet_print_hex`
    0x3284 (exact as first written).
  - Written, NOT MATCHED: `inet_print_dtype` 0x2e90 and `inet_print_dclass` 0x3184, 3 words
    each (retail copies the built value for the switch and stores the original; `switch (*out)`
    reloads it with an `andi`; int or u16 locals before or after the store and `switch (*out =
    ...)` give 181 / 56); `inet_print_dns` 0x32fc, 150 words (registers, and retail keeps " " in
    a saved register through both record loops: see the new cause below; a literal " " gives
    127, not kept; the message as a `void *` with typed locals, h set after the length test, a
    local pointer to the string (268), a non-const array: no gain).
  - Three named small-data objects added (`dbg_comma` ",", `dbg_empty` "", `dbg_rarp` "R"):
    without them gcc shared the literals with `dhcp_snd_request` and `tcp_dump` (the first
    linked check: `tcp_dump` not identical after linking, one string at two addresses).
  - The IP, TCP, UDP and DNS header types moved up in `inet.c` to before the printers (no
    change in any other function's bytes; checked by the linked check).
- Work order item 1, the `%<TAG>` printers 0x90f0-0x94a0 (`inet.c`, the log ring's part): the
  list entries are one function each. **Matched**: `log_print_time` 0x9170 (the first form 88
  words: the minutes printed in two copies; the hours and minutes as two ifs, 10; the count
  declared first, exact), `log_print_iadr` 0x92c8, `log_print_eadr` 0x930c, `log_tag_find`
  0x94a0 (exact as first written). Written, NOT MATCHED: `log_print_char` 0x9358, 18 words (the
  default case's three cross-jumped calls; gcc loads the "\\x%02x" format before the `< 0x7f`
  test, retail in the block that falls into the call; the same with a literal). Eight named
  objects for this object file's literals that the debug printers also use (`log_iadr_fmt`,
  `log_eadr_fmt`, `log_esc_b` / `t` / `n` / `r`, `log_esc_x`, `log_chr_fmt`). Not written:
  `%<DUMP>` 0x90f0 (its loop keeps the "%02x%s" format in a saved register: with a named object
  gcc does not, see below) and `log_vprintf` 0x9738 (1,728 bytes, one function; budget).
- **New shared cause (tested with cc1 on a small file)**: in a loop, gcc 2.8 hoists the address of
  a string literal and of an `extern` array declared without a definition into a saved
  register, but not the address of a static or global array defined in the same file (it knows
  the object is small data, reached in one instruction). The named objects this single-file
  `inet.c` uses for a later object file's copies of a literal therefore cannot give retail's
  hoisted loads. Affected: `inet_print_dns` (" "), `%<DUMP>` ("%02x%s"). A source of its own per
  retail object file (as PPP's `ppp_debug.c`) would let these be literals.
- **CORRECTED**: INET 0x2428 is `inet_print_pkt(header, packet, buffer length, total length)`
  (the prototype said flags, packet and two unused ints); 0x32fc prints a DNS message (was
  `inet_hexdump`, renamed `inet_print_dns`, both callers in the resolver's part changed).
  `INET.functions.txt`: the eighteen new functions renamed from `func_` (readings).
- Work order item 2, NETCNF `func_06960`: PUTC with the store in the then-arm and `return -2` in
  the else-arm: 348 words, 1,520 bytes (worse; not installed).
- Work order item 3: the list-walk guard (`if (p != 0) { do ... while (p != 0); }`) on INET
  `netif_by_ipaddr`: 13 words, unchanged (not installed); NETCNF's near misses walk lines, not
  pointer lists (not tried). LIBNETB `ping_send` with the ICMP header's memset before the IP
  header's swaps: 166 -> 158 (retail keeps 8, the memset's size, in a2 for the swaps' shifts),
  not kept since retail calls that memset after the swaps. `block_recv`, `ping_recv`, PPPOE
  `start` (the explained delay-slot case), `pppoeds_rcv`, PPP `print_pkt` and PPP's / INET's other
  near misses: not tried.
- Every install was linked-checked as the same file first (INET 274, then 278 twice, `.text`
  identical, strings 264 / 267 ok, jump tables 10 ok) and copied through a temporary name,
  SHA-256 compared. Final rerun `v89.log`: 823 of 933, every module's `.text` identical.
- Facts: fact 54's two bullets changed (the printers and the `%<TAG>` printers). Debug output
  only; no wire fact changed.

### Corrections to earlier notes

- INET 0x2428's parameters (header, packet, buffer length, total length) and 0x32fc's reading
  (a DNS message printer, not a hex dump; renamed).

## Forty-third network pass (2026-12-27, morning)

- Start (05:40): rerun of `verify_net.sh` before any change gave the handed-over counts (`v86.log`:
  791 of 930, every `.text` identical, = `v85.log`). The shared `try_match.py` and `link_module.py`
  were not changed after this agent's copies (no newer tool change noted): no regeneration.
  Snapshot `net-20261227-0541.zip` before the first edit. Every WSL job was started hidden
  (`Start-Process -WindowStyle Hidden`), one at a time.
- Work order item 1, PPP (`ppp_debug.c`, retail 0x0f118-0x11518):
  - Ten printers written from retail's bytes and **exact as first written**: `print_proto`
    0x0f118 (IP protocol numbers and PPP protocol fields in one switch; default "0x%x "),
    `print_code` 0x0f2ec (1-11, 14, 15), `print_state` 0x0f440 (the 0xff case first in the
    source: gcc's tree falls into it; "Inital" is retail's spelling), `print_event` 0x0f5d8,
    `print_actions` 0x0f764, `print_ipaddr` 0x0f8b8, `print_port` 0x0f8fc (switch on the
    port's low 16 bits; 5000 and up as "user+n"), `print_trace` 0x11254, `print_result`
    0x11314 (0 to -7), `print_events` 0x11404. Names are readings. `print_port` and
    `print_result` have no caller in PPP's code.
  - **CORRECTED: the list entries 0x0f8b8 and `print_pkt` held more than one function** (each
    ends in `jr ra` and the next starts with a frame): split into 0x0f8b8 / 0x0f8fc and
    0x0f9dc / 0x11254 / 0x11314; PPP's denominator 171 -> 174. The printers' list entries
    renamed from `func_` to the source's names (readings).
  - `print_pkt` 0x0f9dc (6,264 bytes) written, NOT MATCHED, installed. Forms: GET32 as the ppp.h
    macro, the chain length as an inline function, the dump as a while loop: 6,316-6,320 bytes,
    1,404 words; **GET32 as an inline function of a pointer** (retail keeps the field's address
    in a register), the dump as a for loop to max with the end-of-data test at the top and
    " ..." after the loop, the chain walked with a local `q`: 6,268 bytes, 1,194 words;
    **a block-local per option case** (retail keeps accm in a1, auth in s0): 6,284, 1,310 (fewer
    instruction-kind differences, more register numbers); the VJ field's swap as a macro or
    as an inline function of a u16, the test either way round, the increment apart, the
    one-byte value as `*cp++ << 8` (six forms): 6,216 bytes, 1,322-1,331 words. Left: registers
    (p s3 and debug s5 in retail), the VJ fields' one-byte path (retail keeps it in line, gcc
    moves it out of line in every form), retail's three-byte swap keeps a `srl` / `andi 0xff`
    that gcc folds here. The installed form is the last (closest by instruction kinds).
- Work order item 1, INET (`inet.c`, before the dhcp.c part): the debug printers' object file
  0x01530-0x0377c (arp.c ends with `arp_ifdown` 0x14dc). Written and **matched**:
  `inet_print_addr` 0x1530, `inet_print_mac` 0x1574, `inet_print_port` 0x15c0 (names to 69,
  "tftp"; no "user+" case), `inet_dump` 0x16ec (first form 47 words: **INET's dump prints two
  spaces at the start of each line**; with that, exact), `inet_debug_nop` 0x1848 (an empty
  function; no caller found), `inet_print_char` 0x1850, `inet_print_string` 0x19b4,
  `inet_print_proto` 0x19f8. "%s: ", " " and "\n" are named objects `dbg_title_fmt`,
  `dbg_space`, `dbg_nl` at retail's small-data addresses (sysdep.c's `sysdep_nl` precedent).
  **CORRECTED: `inet_dump`'s first parameter is the title (`char *`), not flags.** Not written:
  0x1a94 (the ICMP printer, 788 bytes) to 0x3284, `inet_hexdump` 0x32fc, and the `%<TAG>`
  printers 0x90f0-0x94a0 with `log_vprintf` 0x9738.
- Work order items 2 and 3 (NETCNF `func_06960`; LIBNETB `block_recv`, `ping_recv`, `ping_send`;
  PPPOE `start`, `pppoeds_rcv`; the list-walk guard over INET's / NETCNF's lists; PPP's and
  INET's near misses): not started (the pass was stopped at this clean point).
- Every install was linked-checked as the same files first (PPP 156 of 174 twice, `.text`
  identical, strings 251 / 250 ok, jump tables 14 ok; INET 261 then 264 of 329, `.text` identical,
  strings 179 / 191 ok, jump tables 9 ok) and copied through a temporary name, SHA-256 compared.
  Final rerun `v87.log`: 809 of 933, every module's `.text` identical.
- Facts: fact 54 gets a bullet for the debug printers (debug output only, [matched] /
  `print_pkt` [unmatched]). No wire fact changed.

### Corrections to earlier notes

- PPP's function list: 0x0f8b8 (292 bytes) is two functions and `print_pkt` (6,696 bytes) three;
  split (PPP 171 -> 174, total 930 -> 933).
- INET `inet_dump` (0x16ec): the first parameter is a title string, not flags (prototype
  corrected; callers unchanged).

## Forty-second network pass (2026-12-27, morning; resumed once after a server restart)

- Start (05:08): rerun of `verify_net.sh` before any change gave the handed-over counts (`v84.log`:
  787 of 930, every `.text` identical). The shared `try_match.py` (20 December) and
  `link_module.py` (21 December, 20:45) are older than this agent's copies (`mk_tools.py`, 21
  December, 22:37): no regeneration. Snapshot `net-20261227-0510.zip` before the first edit.
  Every WSL job was started hidden (`Start-Process -WindowStyle Hidden`), one at a time. The
  session was cut off once by a server restart (after the NETCNF install); on resuming, the module
  folders were checked (only `netcnf_save.c` had changed, with the installed file's SHA-256) before
  going on.
- Work order item 1:
  - **NETCNF `func_06F2C` (the keyword writer, 0x6f2c) written and matched** (first form 1,812
    bytes and 421 words against 1,836). Forms: a for loop over the table 421 words (gcc inverts
    it); `for (;; k++)` with the end test inside 425; **a goto loop with the end test at the
    top** 406; then **the want / allow flag test as one condition**, `strcmp("want.mru",
    k->name) == 0 ? ifc->want.f_mru == 0 : ifc->allow.f_mru == 0` (for mru, accm and auth):
    exact (as two nested ifs gcc shares one flag test; `!(... ? want.f : allow.f)` matches too,
    the bytes cannot tell them apart). The unknown-type case returns printf's result (retail
    returns the value printf left in v0); `return printf(...)` is the spelling that matches,
    with the line number 302 as retail passes it. Every case's value-name sub-switch has its own
    `default: sprintf(str = e->lbuf, "0x%x", v)`; gcc cross-jumps them as retail does. The
    record pointer is the `void *` parameter, the flags are read through a typed local copy
    (retail's prologue copies it last).
  - NETCNF `func_06960` (the formatter; 347 words, 1,468 bytes against 1,440): the full test of
    PUTC written `mem_last <= mem_ptr` (retail loads mem_last first; this changes the load order
    only, still 347), the top's character through `*(u8 *)fmt` (347; gcc folds it into one lb,
    retail has lb for the loop test and lbu + sll / sra for c), **the default case's byte through
    c** (`c = *fmt; PUTC(c);`) 335 words but 1,404 bytes (gcc then cross-jumps the whole top
    PUTC into the default's copy; retail shares only the store). Not installed.
  - INETCTL `load_conf` (24, register allocation: retail keeps each result in a1): no form left
    beyond the earlier passes' that is not register pinning; not tried.
  - LIBNETB `libnetb_ex_dispatch` (152): retail keeps case 100's allocation-failure and
    thread-failure blocks in line and case 101 branches into them; gcc does the reverse. Case
    101's allocation failure as a goto to a label in case 100's block 151; with the thread
    failure as well 150; the thread failure alone 154. Not kept (gotos into another case for a
    two-word gain). `block_recv` (90), `ping_recv` (199), `ping_send` (166): not tried (the
    budget went to the dispatch).
- Work order item 2 (the other agent's hints: a field read again in each branch of its test;
  `while (i-- != 0)` for retail's `li N-1`):
  - PPPOE `pppoe_control` (173): the three tag cases with the length field read again after its
    store (`rec->svc_len = len; if (rec->svc_len != 0)`, the alloc and copy through the field)
    184; r declared last 173; r set by a statement 173.
  - DEV9 `smap_init` (260): retail's two descriptor loops count up (`slti s0,0x40`); the countdown
    hint does not apply. NETCNFIF `ee_callback_open` / `read`, SMAP `smap_attach`, INETCTL
    `ppp_setup` / `sceInetCtlSetDialingData`: read; no field is tested and then used, no countdown
    loop; not tried. PPP's and INET's other near misses: not reached.
- Work order item 3 (debug printers): **PPP's printers' object file (0x0ee20-0x11518) started as
  `iop_drivers/PPP/ppp_debug.c`** (a new `@unit` in `ppp.c`; its small-data strings read from the
  module image with `hx.py`, 0x13ba0-0x13bf0): `hex_dump` 0x0ee20 (4 words with the parameter
  walked; **exact with the walk through a local copy `p = data`**: with the parameter gcc copies
  len to its saved register first, retail data), `print_char` 0x0ef70 and `print_string` 0x0f0d4
  exact as first written (names are readings). The other eight printers (0x0f118-0x11518,
  print_pkt alone 6,696 bytes) and INET's are not written.
- Every install was linked-checked as the same files first (NETCNF 115 of 131, `.text` identical,
  strings 133 ok, jump tables 5 ok; PPP 146 of 171, `.text` identical, strings 154 ok, jump tables
  10 ok) and copied through a temporary name, SHA-256 compared. Final rerun `v85.log`: 791 of
  930, every module's `.text` identical.
- Facts: the NETCNF writer's keyword lines (in the writer bullet) changed from not written to
  matched. Not wire-relevant (configuration files on the memory card); a PC port that writes
  these files for a PS2 to read should write them this way. The PPP printers are debug output
  only. No wire fact's content changed.

### Corrections to earlier notes

- None.

## Forty-first network pass (2026-12-27, early morning; resumed once after a server restart)

- Start (04:30): rerun of `verify_net.sh` before any change gave the handed-over counts
  (`v82.log`: 785 of 930, every `.text` identical). The shared `try_match.py` (20 December) and
  `link_module.py` (21 December, 20:45) are older than this agent's copies (`mk_tools.py`, 21
  December, 22:37); `iop_audio/DRIVER_DECOMP_STATUS.md` notes no newer tool change: no
  regeneration. Snapshot `net-20261227-0432.zip` before the first edit. Every WSL job started
  hidden (`Start-Process -WindowStyle Hidden`), one at a time.
- Work order item 1 (side effects split into statements; the other agent's hints):
  - **PPPOE `modem_recv` matched** (was 12): `if (p != NULL) { ... } else n = 0;` (retail sets
    n's zero in the delay slot of the packet test). `if (p == NULL) n = 0; else ...` matches too
    (the bytes cannot tell them apart). Also tried: `n = p != NULL ? (min) : 0` with a second
    test 37, `n = 0; if ((p = sceInetPktDeQ(...)) != NULL)` 33, a block-local length and a
    ternary min 12, the min as the bcopy argument with the assignment inside it 12.
  - **NETCNFIF `bind_ee` matched** (was 1): the delay counter starts at 0x10000 (the reading
    had 0xffff; retail's `li v0,0xffff` is gcc's i - 1 for `while (i-- != 0)`). Also tried
    with 0xffff: `while (i != 0) i--;` 10, a for loop 10, a do-while 31.
  - PPPOE `start` (1): the argv increment inside the first strncmp (`*++argv`), the argc
    decrement as its own statement before `while (argc > 0)`, both together: 1 each (the
    undo `addiu s2,s2,-4` after the loop stays).
  - PPPOE `pppoeds_rcv` (334): the six zero initialisations as two chained assignments, after
    the `end` computation, in reverse order: 334 each.
  - PPPOE `pppoe_control` (173): the three tag cases (Service-Name, AC-Name, Host-Uniq) through
    an inline helper, `r = set_tag(...); break;` 196, `return set_tag(...)` 209.
  - INETCTL `ppp_setup` (39): `m = rec->dial_mem` before the env reads, the two env stores as
    one chained assignment, `env->mem_base = m = rec->dial_mem`, the allocation inside the
    test: 39 each. `sceInetCtlSetDialingData` (13): the same three forms 13; `m` first 13;
    the `dial_pair->ctl` store after the env reads 11 (not kept: retail stores it first, so
    the form is further from retail's order); four declaration orders of base / ptr / last /
    m 13 each (retail: last s2, base s3, ptr s4). `load_conf`: not tried (the note's forms).
  - EZNETCTL: both misses are the `$at` assembler case; skipped as the work order says.
  - LIBNETB `slot_init` (17): an inline helper for the stores with `return slot_set(s, size -
    64)`, the size test inside the helper, the helper's result through a local: 17 each.
    `async_send_block_thread` (13): kind set in the error branch only (three placements) 96.
    `block_send` (113): both `if ((err = ...) != 0)` tests split into statements 113, flags
    set after the argument test 131 (also with the splits). The other four (152, 90, 199,
    166): no side effect inside an expression; not tried.
  - NETCNFIF `ee_callback_open` 46 -> 41 (installed): the RPC size as `(plen + dlen + 0x4f)`.
    Also: the lengths as chained assignments into the buffer words 47 (44 with plen first),
    the path length without + 1 and `+ 0x50` 61, `plen + 1 + dlen + 0x4f` 66, the second
    copy's address as `&ee_buffer[4] + dlen` 41, a block-local pointer 55, the size as
    `0x10 + dlen + plen + 0x3f` 61. Left: retail keeps strlen(path) without the + 1 and builds
    the second address as (dlen + buffer) + 0x10; here buffer + 0x10 is shared with the first
    copy. `ee_callback_read` 30 -> 24 (installed) with the same sum order.
  - INET `res_strcasecmp` (11): the increments as statements of their own, three forms: 35,
    23, 25.
  - PPP `ser_flush` (3): `n = m->snd_len` as its own statement 3; the clamp written in place
    (`if (r->count < n) n = r->count;`) 119 (8 bytes short), with both 119.
- Work order item 2: INET `tcp_recv` (19): the min as a ternary 108; the three counter updates
  after sb_drop in two other orders 20 and 19. `tcp_usend` (34): the room through a block-local
  after the error test 34; the error test with ret set inside the if 198.
  `sceInetControl` (7): nothing new (the fortieth pass found no form left that is not dead
  code); not tried.
- Work order item 3 (NETCNF's formatter and keyword writer 0x6f2c, INET's and PPP's debug
  printers): not started.
- Every install was linked-checked as the same file first (PPPOE 38 of 41, `.text` identical,
  strings 35 ok; NETCNFIF 25 of 31 twice, `.text` identical, strings 88 ok) and copied through a
  temporary name, SHA-256 compared. Final rerun `v83.log`: 787 of 930, every module's `.text`
  identical.
- Facts: `modem_recv` (fact on the PPPoE modem path: one frame per call, the rest lost) and
  `bind_ee` changed from unmatched to matched; `bind_ee`'s delay count corrected (not
  wire-relevant). No wire fact's content changed.

### Corrections to earlier notes

- NETCNFIF `bind_ee`: the delay between bind attempts counts 0x10000, not 0xffff (the source,
  the function's note and the fact are corrected).

## Fortieth network pass (2026-12-27, night)

- Start (03:55): rerun of `verify_net.sh` before any change gave the handed-over counts
  (`v80.log`: 783 of 930, every `.text` identical; the thirty-ninth pass's `v79.log` was found
  empty on the PC, the counts in this file were confirmed by `v80.log`). The module folders
  matched the newest snapshot (`net-20261227-0353.zip`) file for file (sizes). The shared
  `try_match.py` (20 December) and `link_module.py` (21 December) are older than this agent's
  copies (`mk_tools.py` 21 December): no regeneration. Snapshot before the first edit. Every WSL
  job was started hidden (`Start-Process -WindowStyle Hidden`).
- Work order item 1:
  - **INET `dhcp_retransmit` matched** (was 17): the delay computed into a local `delay` in its
    own statement, then `r->count++;`, then `d->timer = timer_start(..., delay)`. Retail reads
    the count through r (s0) and keeps the argument in s1; with `r->count++` inside the
    argument expression gcc read it through d + 0x5c and swapped the two. Also tried: r set
    from the argument with the first tests through the argument (66 each, two forms), d set
    after the tests (66), r from the argument with d as the copy (17).
  - **PPPOE `retry_cb` matched** (was 52) the same way, with the delay ordered as INET's
    (`rand % 2000 - 1000 + (4 << count) * 1000`); the thirty-ninth pass's order `rand % 2000 +
    ((4 << count) * 1000 - 1000)` gives 6 words, `rand % 2000 + (4 << count) * 1000 - 1000` 7.
  - INET `tcp_usend` 38 -> 34 (installed, not matched): the single buffer's pkt_alloc size
    through a block-local `int need = k + 20;` (retail adds the 20 to k before the reserve; in
    the sum gcc moves the constant outward). The same for the merge's size: a block-local for
    the queued length + 20 197, with the reserve in it 34, `20 + len` 34. The hiwat reload after
    the room test (retail reloads hiwat and cc; gcc keeps hiwat in a0 from the full test): the
    full wait as a while loop 209, a while around the goto loop 170, a for (;;) inside the if
    170, an inline `sb_full` for the test 220, the clamp in place 196, imin over the fields
    written out 197. Left: the reload (one word, the rest are branch offsets) and the merge sum.
  - INET `tcp_recv` 20 -> 19 (installed, not matched): `n = took = 0;` as one statement (retail
    copies took's zero from n's register: `move s4, s3`); `took = n = 0` and `took = n` 20, left
    set first with the chained form 19.
  - INET `sceInetControl` (7, len and the caller's $gp swap s4 / s5): gp as `void *` 7; nothing
    else that is not dead code was left to try (a copy of len made and put back is padding, not
    tried).
- Work order item 2 (the other agent's one-walk-variable hint, the void * argument converted in
  a typed local, the per-branch update):
  - NETCNF `check_free` (14; walking pointer and index in each other's registers): the path as
    a `void *` argument converted in a typed local, declared first, last or set as a statement:
    12 each (as the separate pointer of an earlier pass). Not kept: Sony's prototype is a
    `char *` and the gain is two words.
  - LIBNETB `slot_init` (17; retail copies s to v1 and builds size - 64 in a0): the buffer as a
    `void *` argument converted in a typed local 17 (declared or set as a statement), with
    `size -= 64` 16. Not kept.
  - DEV9 `smap_init` (260): the descriptor loops with the pointer step as the body's last
    statement, as a while loop with both steps at the end, and with the for's steps swapped:
    264 each (worse).
  - NETCNF `unquote` (169): read again. Retail's loop entry reads s[1] and compares it with the
    register holding *s (known to be '"'), while the loop's bottom test compares with the
    constant; no form that is not dead code was found that gives both. Not tried.
  - NETCNFIF `ee_callback_open` / `read`, PPP `vj_uncompress` / `vj_compress`, LIBNETB's other
    near misses: read, no new form beyond the earlier passes' (each source's note lists them);
    not tried. The only other unmatched functions with an increment inside a call argument
    are `vj_uncompress` (`*cp++`, a local pointer) and the formatter's PUTC(*p++) (a macro);
    the delay cause does not apply.
- Work order item 3 (the keyword writer 0x6f2c, INET's and PPP's debug printers): not started.
- Every install was linked-checked as the same file first (INET 256 of 329; PPPOE 37 of 41;
  `.text` identical; strings INET 160 ok, PPPOE 35 ok; jump tables INET 8 ok). The first INET
  check failed (254 and `.text` not identical): the replaced note had dropped
  `dhcp_retransmit`'s `@0x03780` line, so the function had no address; the line was put back
  and the check passed. Final rerun `v81.log`: 785 of 930, every module's `.text` identical.
- Facts: **45i's `dhcp_retransmit` and the PPPoE retries' `retry_cb` changed from unmatched to
  matched** (the DHCP REQUEST resend schedule and the PADI / PADR retry schedule are now
  byte-confirmed); 45h (`tcp_usend` 34) and 45f (`tcp_recv` 19): word counts only. No wire
  fact's content changed.

### Corrections to earlier notes

- The thirty-ninth pass's notes said its final rerun was `v79.log`; that file is empty on the PC
  (0 bytes). The counts it recorded were confirmed by this pass's first rerun (`v80.log`).
- `tcp_usend`'s note said retail adds the 20 bytes "in another order in the two pkt_alloc sizes
  (hdr + (k + 20))"; retail's merge size is hdr + (queued length + 20) + k and its single
  buffer's hdr + (k + 20); the second now matches.

## Thirty-ninth network pass (2026-12-27, night)

- Start (03:06): rerun of `verify_net.sh` before any change gave the handed-over counts
  (`v78.log` = `v77.log`, 783 of 930, every `.text` identical); the module folders matched the
  newest snapshot (`net-20261227-0303.zip`) file for file. The shared `try_match.py` (20
  December) and `link_module.py` (21 December) are older than this agent's copies;
  DRIVER_DECOMP_STATUS.md notes no shared tool change: no regeneration. Snapshot before the
  first edit. Every WSL job was started hidden (`Start-Process -WindowStyle Hidden`).
- Work order item 1, the call-backs and ops-table functions:
  - **INET `tcp_usend` 160 -> 38 words** (installed, not matched). The urgent path's skip count
    written as len (the same variable; retail keeps it in len's s4): 146; then **`tp->snd.cc +=
    k` at the end of each branch of the merge test instead of once after the if / else**: 38
    (retail loads cc in each branch and gcc cross-jumps the add and the store; written once,
    gcc keeps one load and the registers of ptr / count / len / done move). Every register is
    now retail's. Left: retail loads hiwat and cc again after the "room" error test (here hiwat
    stays in a0 from the test before; imin written out 196, the space as `hiwat - cc` 197), and
    forms the header room as hdr + (k + 20) (here (hdr + 20) + k): the operand orders,
    `sizeof(struct tcphdr)` and a `(u32)` cast give the same 38; the order of the tail store
    and pkt_free 141.
  - **INET `dhcp_retransmit` 23 -> 17** (installed, not matched): the delay written
    `inet_rand() % 2000 - 1000 + (4 << r->count++) * 1000` puts the -1000 where retail adds it
    (the four other orders 24-32). Left: the argument and r swap s0 / s1, and gcc reads the
    count for the delay through d + 0x5c, retail through r. Tried for that: the count as
    d->rex.count, the call through r->fn, the first tests through r, r set from the argument:
    17 each.
  - INET `tcp_recv` (20): all 24 orders of n / took / p / left as initialised declarations
    after tp: 17-26; the best (left, n, p, took: 17) still has n / left in each other's
    registers and puts the prologue's copies further from retail's order (retail: n, took, p,
    left, which gives 26). Not kept.
  - INET `sceInetControl` (7), `sceInetRecv` / `sceInetSend` (11), `tcp_open` (45): read
    again, nothing new to try (the thirty-eighth pass's forms stand).
  - PPPOE `retry_cb` (52, the same shape as `dhcp_retransmit`): the delay's three other orders
    57 each (worse). Retail keeps &rec->retry in s0 across the call and reads the count through
    it, the same question as `dhcp_retransmit`'s. Not kept.
  - The other modules' call-backs: EZNETCTL `event_handler` / `register_handler` are the `$at`
    cases (skipped); LIBNETB `async_send_block_thread` and PPPOE `pppoe_control` were tried
    with the cause in the thirty-eighth pass; no other function reached through a table in
    NETCNFIF / LIBNETB / PPP has a parameter-copy difference in its prologue.
  - NETCNF `unquote`: not retried (no new form).
  - PPP `ser_flush` (3) and `cfg_get` (4) read: register choice of one temporary; not tried.
- Work order item 2, PPP `vj_uncompress` (332): case 0xb's tail is the cross-jump question:
  here gcc merges case 0xb's last swap and store with the default case's DELTA32 tail, in
  retail case 0xf's (retail's DELTA32 for H32(th, 4) works in v1, here in a0). Tried: case
  0xf's sum as A + (B - C) 378 (more merging), th / ip set before the checksum and the
  checksum stored through th 338, both 384, case 0xb's two values in locals (three forms) 332
  each. Not kept. `vj_compress`: not started.
- Work order item 3: DEV9 `smap_init` (260): the EMAC3-reset wait as `for (;;) { if (!...)
  break; ... }` and as a while with i-- in the body: 260 each. NETCNFIF `ee_callback_open`
  (46): the path length kept without its +1 (size `dlen + plen + 0x50`, three spellings)
  61-63, a `u32 *` local for the buffer 57 (both worse); retail keeps strlen(path) in s0 and
  forms the second copy's address as (dlen + buffer) + 0x10, which a symbol address here folds
  into buffer + 0x10 (shared with the first copy's). Not kept. `ee_callback_read`: same
  question, not tried separately.
- Work order item 4: **NETCNF's formatter 0x6960 written** from retail's bytes
  (`func_06960` in `netcnf_save.c`; the m2c draft's name kept): its own printf into the env's
  work area (see the facts, the NETCNF writer). First form (for / while loops, mem_ptr
  advanced in its own statement) 1,624 bytes against 1,440; with the stores as one
  post-increment through a cast, the outer loop as a goto loop 1,480; the switch index as
  `ch = *fmt` 1,472; the %c value through c (306 words against 342) and `width -= n; if (neg)
  width++` 1,476 each; all three and the quoted loop as a goto loop 1,468 (installed, not
  matched). **New cause, from the constants**: retail loads '-', backslash, '"', 0x7f and 'x'
  inside its loops, so they are goto loops (a for / while loop has them hoisted into registers
  and saved across the calls); the width loop as a goto loop changed nothing. Left: registers
  (e / fmt / width / p), the first PUTC's full exit, the top character's sign extension, the
  width digit's sum order and the switch index. The keyword writer 0x6f2c and the debug
  printers: not started.
- Every install was linked-checked as the same file first (INET 255; NETCNF 114; `.text`
  identical; strings: INET 159 ok, NETCNF 89 ok; jump tables: INET 8 ok, NETCNF 1 ok). Final
  rerun `v79.log`: 783 of 930, every module's `.text` identical.
- Facts: 45h (`tcp_usend` 38) and 45i (`dhcp_retransmit` 17): word counts only. **The NETCNF
  writer fact gains the formatter (tag changed from not written to unmatched C)**: how a saved
  configuration file quotes strings (%S), the conversions and the width rule. No wire fact's
  content changed.

### Corrections to earlier notes

- The thirty-eighth pass's notes said `tcp_usend` was one word longer in retail "from the first
  state test on"; with every register now retail's the remaining differences sit between the
  room test and the merge code (the earlier branches differ only because their targets lie
  beyond it).
- `netcnf_save.c`'s header and the counts table listed the formatter 0x6960 as not written; it is
  written (not matched). NETCNF: written, not matched 14 -> 15, not written 3 -> 2; totals 98 -> 99
  and 49 -> 48.

## Thirty-eighth network pass (2026-12-27, night)

- Start (02:05): rerun of `verify_net.sh` before any change gave the handed-over counts
  (`v76.log` = `v75.log`, 774 of 930, every `.text` identical). The shared `try_match.py` (20
  December) and `link_module.py` (21 December, 20:45) are older than this agent's copies (21
  December, 22:37); DRIVER_DECOMP_STATUS.md (through the other agent's fifty-seventh pass)
  notes no shared tool change: no regeneration. Snapshot `net-20261227-0205.zip` before any
  edit. Every WSL job was started hidden (`Start-Process -WindowStyle Hidden`).
- Work order item 1 (`t/p38/impl.sh`: cpp and IOP GCC 2.8.1 with
  `-Wimplicit-function-declaration` and each module's -G over all 42 network source files):
  the only implicit declarations are INETLOG's `io_write` / `io_close` / `io_open` (in
  `log_thread` / `start_log`, both matched). Two other warnings: NETCNF `do_keyword` passes
  `&e->av[1]` to `get_flags` as an incompatible pointer type (no effect on code), INET declares
  `memcpy` with an int length (log_write / log_read, matched). Declared return types of the
  imports checked against the SDK's thread.h names: INET / PPP / PPPOE declare `ExitThread` and
  INET `DelayThread` void, INETCTL `GetSystemTime` void (the SDK: int); none of their callers is
  an unmatched function except LIBNETB's `async_send_block_thread`, whose `ExitThread` is
  already int. No prototype to fix; the cause explains no network near miss.
- Work order item 2, the socket pointer: **new shared cause**. The ops table's slots take the
  socket as `void *` (struct sock_ops); written as `int udp_control(void *so, ...)` with
  `struct udp_sock *u = so;` declared first (before `p = ptr`), the socket's copy comes after
  len's, as in retail: **`udp_control` (5 -> 0), `raw_control` (4 -> 0), `tcp_control` (4 -> 0)
  matched**. With the typed local declared after p: 4 each. Then **`info_all` (11 -> 0)**: the
  UDP count added into total before the error test (`n = udp_control(...); total += n; if (n <
  0) return n;`); tried: void * ptr, int total / n orders, total = 0 with += for TCP, the add
  in an if / else: 11 each. The same cause on the other socket calls: **`raw_recv` (21 -> 0),
  `udp_recvfrom` (35 -> 0)**, `tcp_recv` 31 -> 26 (then p initialised from ptr in its
  declaration 20; n / left orders, initialisers, void * ptr: 20), `tcp_usend` 228 -> 160 (ptr
  and count one register off, the function one word longer in retail from the first state
  test), `udp_sendto` 241 -> 198, then a block-local `struct ip_mopt *mo = &u->mopt;` in the
  multicast branch 15 (function-wide and used for the loop-back list 254), the header updates
  as wp, rp, flags 8 (other orders 8-149), n set before the memory test and that test written
  `mem_free <= mem_reserve` **0: matched** (the other spellings 2). `tcp_open` with a void *
  socket 45 (unchanged, not kept). The timer call-back `dhcp_retransmit`'s argument as void *
  with the copy d: 66 -> 23 (a typed parameter with the copy also 23: the copy counts, not the
  type; r declared first from the argument 66, both set by statements 23). Installed, linked
  check 252, then 255, then 255 (with `dhcp_retransmit`).
- `sceInetControl` (15 -> 7, installed): `if (cid != 0 && ptr != 0) {...} else if (cid == 0)
  {...} else ret = -512;` gives retail's block order (gcc threads the jumps); left: len and the
  caller's $gp in s5 / s4 (retail s4 / s5). cid == 0 first 48-49, the nested ptr test inverted
  50, the ptr == 0 block as the else-if 15; gp declared first / between / `register` / ops
  first 7. `sceInetRecv` / `sceInetSend` (11): the same four declaration orders 11.
- Other near misses (fixed budget each):
  - LIBNETB `async_send_block_thread` (13) with a void * thread argument and a typed local:
    13 (local first), 15 (last). Not kept. `block_send`'s `move a0,a1` (kind in a0) is register
    choice; not tried further.
  - PPPOE `pppoe_control` (173) with a void * record and a typed local first / last / second:
    171 each (registers r / len / ptr). Not kept.
  - NETCNF `merge_ifc` (7): nothing new to try (the retail loop: walk pointers a0 / a1,
    counter a2, value v1; the earlier forms are in the source). Not retried.
  - NETCNF `unquote` (about 210 words, 908 bytes): the thirty-sixth pass's cause on its four
    errors: "invalid extra chars" with its own printf / return gives retail's 912 bytes (173
    words); the others alone or all four 908 bytes; then d declared before p 169 (installed,
    not matched); left: the loop entry (retail reads s[1] and compares with the register that
    holds *s). The loop test through c 173, the quote test inside the loop 169, p set after
    the first test 908 bytes, `*p++ != '"'` 169.
  - NETCNF `do_keyword` (413 words, 1,936 bytes): every `goto bad` with its own syntax error
    and return, or the first one or two: 401, size unchanged. Not kept.
  - **NETCNF `clean_dir` (844 bytes, retail 884) matched**: every failed remove (-5) with its
    own `file_dclose(dd); return -18;` (the read error after the loop keeps the fail block).
    The two 10-character removes only 56 words, the hard-disk one 70, the three memory-card
    ones 868 bytes, the first or second alone 95-132.
  - INETCTL `ppp_setup` (39): the no-dial-file and no-memory exits with their own return 312.
    Not kept.
  - INET `dhcp_control` (17): gotos to a shared final `return -512` (from the ifp, client and
    value tests, as the note describes), with the switch kept or as an if chain: 17, 17, 35.
    `wchan_wait` (105): the r < 0 test with a goto to a shared `return r` placed after it or at
    the end: 105. `netif_by_ipaddr` (13): while, do-while, goto loop, goto out: 13-18.
- Work order item 4: **NETCNFIF `attach_pair` matched** (62 -> 0): the existing-pair case
  leaves through `goto done;` to the function's last statement (`done: return 0;`). e->ifc in
  a local 43; the pair head read twice without p 61. DEV9 `smap_init` and the EE call-backs:
  not started.
- Work order items 3 (PPP `vj_uncompress` / `vj_compress`) and 5 (NETCNF 0x6960 / 0x6f2c, the
  debug printers): not started.
- Every install was linked-checked as the same file first (INET 252, 255, 255; NETCNF 114;
  NETCNFIF 24; `.text` identical; strings: INET 159 ok, NETCNF 89 ok (was 85: the matched
  functions now reach more of retail's strings), NETCNFIF 88 ok). Final rerun `v77.log`.
- Facts: **43 (UDP sockets, sendto; wire-relevant: TTL, multicast loop-back, errors) tag
  changed to matched**; **44 (`tcp_control`) matched**; 45c's `raw_recv`, 45f's `udp_recvfrom`,
  `udp_control`, `raw_control`, 45g's `info_all`, 51's caller `udp_control`, the NETCNF
  directory cleaning (`clean_dir`) and NETCNFIF's `attach_pair`: tags changed to matched;
  word counts updated in 45f (`tcp_recv` 20), 45g (`sceInetControl` 7), 45h (`tcp_usend` 160),
  45i (`dhcp_retransmit` 23). No fact's content changed.

### Corrections to earlier notes

- Facts 44 / 45f / 51 and the sources' notes called what was left in the three control calls
  "the prologue order only", as if register allocation; it came from how the socket parameter
  was written (a `void *` converted in a typed local), which the bytes now confirm by matching.
- `do_keyword`'s note gives 1,940 bytes; the unlinked check gives 1,936 (retail 1,948) with the
  installed source (the note was not changed this pass; the size is recorded here).
- The fact for `unquote` called its difference "1 word of entry test"; the source's note said
  908 bytes (retail 912); the unlinked check gave about 210 differing words. Now 912 bytes,
  169 words (the fact and the note rewritten).
- The thirty-seventh pass found that an error path with its own return did not help on six near
  misses; it does on `clean_dir` (all six removes), so the cause is not limited to `arp_snd`.

## Thirty-seventh network pass (2026-12-27, night)

- Start (01:16): rerun of `verify_net.sh` before any change gave the handed-over counts
  (`v74.log` = `v73.log`, 774 of 930, every `.text` identical). The shared `try_match.py` (20
  December) and `link_module.py` (21 December, 20:45) are older than this agent's copies (21
  December, 22:37); DRIVER_DECOMP_STATUS.md (through the other agent's fifty-sixth pass) notes no
  shared tool change: no regeneration. Snapshot `net-20261227-0116.zip` before any edit. The PC
  restarted at about 01:30 (the device was unreachable for a few minutes); nothing had been
  installed before it, and no tracked file was newer than the snapshot afterwards. From then on
  every WSL job was started hidden (`Start-Process -WindowStyle Hidden`), on the owner's request.
- Work order item 1, the thirty-sixth pass's early error path with its own free / return
  instead of a goto to the shared label (unlinked check, words of the one function):
  - NETCNF `add_entry` (11): the clean_dir failure 465 words, the 1000-number limit 213, the
    memory-card count limit 435, the -18 of the directory loop 60; every one 2196-2204 bytes
    (retail 2172): gcc does not merge the copies with the done tail here.
  - PPPOE `pppoeds_rcv` (334): rec NULL 402, the version test 414, the PADT case 419, the first
    two together 418.
  - PPP `dll_tx` (52): either of the two room / queue exits with its own `r->f10 = 0; return;`
    52 (unchanged), both 390 (4 bytes long). `dll_input` (83): the drop body written at the
    length test 80, at the control-byte test 80, both 79, each 732 bytes (retail 760; the drop
    block is retail's own, not a copy). `cfg_get` (4): the four length tests as `r = -512;
    break;` 76, the 'p' case's test as its own return 92.
  - INETCTL `sceInetCtlSetDialingData` (13): the no-path, no-memory and load-error exits with
    their own unlock / return 113, 74, 49; two or three together 117-124.
  - The cause applies to none of them.
- Other near misses (fixed budget each):
  - **INET `udp_control` 7 -> 5, `raw_control` 6 -> 4, `tcp_control` 7 -> 4, `info_all` 15 -> 11
    words (installed, not matched): a new shared cause.** Retail's prologue copies len before ptr
    (and, in `tcp_control`, reads *ptr for SET_FLAGS through the incoming a2): the record pointer
    is a local copy of its own, initialised in its declaration from the parameter and used for
    GET_INFO's records (`struct inet_info *p = ptr; ... p++` in the UDP / raw calls, `int *p =
    ptr` in `tcp_control` where the earlier codes keep using ptr, `char *p = ptr` in `info_all`
    after the argument test on ptr). Its move then comes after the other parameters' copies. Left
    in the three control calls: retail copies the socket pointer (a0) after len, here first. Tried
    (`udp_control`): p declared before n / v or assigned as a statement 5; a copy of len too 7;
    a copy of the socket pointer (with the walk through it) 81; a separate walk variable 18; a
    switch on code 79. `tcp_control`: the copy for the walk only 5, a u8 copy stepped by 0x4c 4.
    `info_all`: p tested too 11, p assigned after the test 28; left: retail adds the UDP count
    into total in place (s2, in the delay slot after the UDP test), here into s0 in the last
    call's delay slot (total += n after the raw call 18, the UDP call and test as two statements
    11). All four checked linked (248, `.text` identical, strings 159 ok, no new warning: a u8
    copy passed to `udp_info` / `raw_info` warned, so the record pointer has the record's type).
  - LIBNETB `slot_init` (17, the copy of s into v1 and size - 64 into a0): an inline helper for
    the stores, an int size, a void * buffer with a slot pointer from it, a ret variable with an
    else, a value variable, separate tests on s and size, size decreased in place (with and
    without a slot copy), a copy of size decreased in place, the stores in an if block, a chained
    store: all keep s in a0 (cc1 output read; the in-place forms give the 16-word form noted
    before). Not installed.
  - INET `sceInetRecv` (11): `int ret = -512` as an initialiser 16, ret set before GP_ENTER 16,
    the test as `0 <= count` or with the count test first 11. `raw_recv` (21): the receive
    count's subtraction moved before the copy 74, the clamp written `n > len` 21.
  - Not reached: LIBNETB's other near misses, NETCNF `merge_ifc` (its retail loop read: walk
    pointers a0 / a1, counter a2, value v1; nothing new tried), INET's others.
- Work order items 2 (PPP `vj_uncompress` / `vj_compress`), 3 (DEV9 `smap_init`, NETCNFIF
  `attach_pair`, the EE call-backs) and 4 (NETCNF 0x6960 / 0x6f2c, the debug printers): not
  started; stopped at this clean point.
- Facts: 44 (`tcp_control` 4 words), 45f's `udp_control` (5 words) and the sceInetControl entry
  (`info_all` 11 words): still unmatched, word counts only; **51: CORRECTED** (`udp_control`
  was listed as matched; tag of the multicast code itself unchanged). No wire fact's content
  changed.

### Corrections to earlier notes

- Fact 51 listed `udp_control` among the matched functions; the linked check has never
  matched it (7 words before this pass, 5 now).
- The NOT MATCHED notes of `udp_control`, `raw_control`, `tcp_control` and `info_all` rewritten
  (`info_all`'s note called its name and reading "this pass's"; they are the twenty-first pass's).

## Thirty-sixth network pass (2026-12-22 evening, resumed 2026-12-27)

- Start (22 December, 17:04): rerun of `verify_net.sh` before any change gave the handed-over
  counts (`v71.log` = `v70.log`, 773 of 930). The shared `try_match.py` (20 December) and
  `link_module.py` (21 December, 20:45) are older than this agent's copies (21 December, 22:37);
  DRIVER_DECOMP_STATUS.md (through the other agent's fifty-fifth pass) notes no shared tool
  change: no regeneration. At about 17:43 the session's server stopped mid-pass. **Resumed 27
  December**: the installed `inet.c` was regenerated from the scratch base and the install spec
  and compared by SHA-256 (identical to the file the linked check had passed, 248); the last
  command before the stop had finished its linked checks (INET 248, PPP 143) without installing.
  WSL started; `v72.log` (all twelve, before any further install) gave 774 of 930, every `.text`
  identical. Final rerun `v73.log`.
- Work order item 1:
  - **INET `arp_snd` moved** from among the ip.c code to the arp.c part of `inet.c` (after
    `ether_rcv`, with a prototype of `is_multicast`): linked check 247, `.text` identical,
    strings 157 ok. Then **matched** (63 -> 16 -> 0 words): the queued packet stored as
    `q->pkt = hdr; if (hdr == 0) q->pkt = p;` (the if / else added a jump: 63 -> 16), and the
    "no ops" error written with its own `pkt_free(p); return;` (16 -> 0; the same on the
    inet_alloc "no space" error is exact too, on the pkt_alloc one 127). Linked check 248,
    strings 159 ok (its three messages now pass arp.c's strings, as retail). Not exact: the
    declaration and initialisation orders (16-122), the header link stores reordered (19-98), the
    send test's order (18), the send with two calls or through p (33-87), an unsigned bc, ip not
    kept (16).
  - **Misplacement check** (`t/p36/fnames.py`): for every retail INET function, the file-name
    strings it references (arp.c, icmp.c, igmp.c, ip.c, resolv.c, sysdep.c, tcp.c, udp.c),
    against the `ERR` file name in effect where the source stands. 20 functions pass a file name;
    all stand in their file's part. The one flag, `netif_output` (sysdep.c), stands in the
    sysdep.c part and passes "sysdep.c" explicitly (the ip.c macro in effect is unused there).
    Every retail function that passes a file name has a source.
- Work order item 2 (fixed budget each; forms in each source's note where installed):
  - DEV9 `pcic_set_intr` (3, unchanged): ten forms with the bit set by if statements: v = 0 and
    the 0x10 test before the bit 0 test 6, an if / else on both bits 24, the others 34.
  - NETCNFIF `ifc_init` (7, unchanged): auth after f_auth and before mtu 13, mtu first 8, auth
    first 13, auth after phy_config 7, auth before auth_name 13, before the nego bytes 14, before
    the loop 23. `add_ns`: not tried again (no new cause applies).
  - SMAP `smap_attach` (18, unchanged): one variable for both reads with the event-flag stores
    before, between or after (19-88), block-local values per read (19-88), the bytes interleaved
    (22-88); the delete_ef error path with its own return 23.
  - INET `tcp_route_get` (3, unchanged): the link written in both paths with its own return 56,
    the search with a break and one link after it 62. `tcp_ack` (5, unchanged): the clamp on a
    temporary then copied 27, the time and the subtraction split 5, the clamp in the test 5, a
    block-local sample 7, `<= 0` 5, a cast 5. `timer_stop` 25 -> **23** (installed): t declared
    before m (retail copies the argument before m's address); assigned by statements 23, the
    null test on id 66, m assigned after the test 69. `ip_loopback` (49) and `tcp_rcv` (126):
    each goto to the drop label replaced by its body, singly and all: 48-91 / 126-337.
  - Not reached: LIBNETB's, PPPOE's, NETCNF `add_entry` / `merge_ifc` and the others (NETCNF
    `check_file` with the done label inlined: sizes wrong, 88-159).
- Work order item 3: **PPP `vj_uncompress` 338 -> 332** (installed): the checksum stored
  through s->tcp and th set from s->tcp after `cp += 2`; the s0 / s1 exchange (th / cp) and case
  0xb's shared tail remain. The 0x2f path's header from ip + hlen and cp declared first: 1,860
  bytes. PPP `ser_flush` with the out label inlined: 39-112 (sizes wrong). `vj_compress` not
  started.
- Work order items 4 (DEV9 `smap_init`, NETCNFIF `attach_pair`, the call-backs) and 5 (NETCNF
  0x6960 / 0x6f2c, the debug printers): not started; stopped at this clean point.
- Facts: **21** (`arp_snd`: matched, **tag changed** from unmatched; content unchanged); the
  timers entry (`timer_stop` 23 words, still unmatched). No wire fact's content changed.

### Corrections to earlier notes

- `arp_snd` stood among the ip.c code of `inet.c` and passed "ip.c" to its three error messages;
  retail passes arp.c's strings: it belongs to arp.c's object file and now stands in that part.
- The NOT MATCHED notes of `arp_snd` (replaced by a note of the matching shape), `timer_stop`
  and `vj_uncompress` rewritten.

## Thirty-fifth network pass (2026-12-22, late afternoon)

- Start: the coordinator's pause / continue messages had been settled before this agent started;
  nothing was paused during the pass. Rerun of `verify_net.sh` before any change gave the
  handed-over counts (`v69.log` = `v68.log`, 772 of 930). The shared `try_match.py` (20 December)
  and `link_module.py` (21 December, 20:45) are older than this agent's copies (21 December,
  22:37); DRIVER_DECOMP_STATUS.md (through the other agent's fifty-fifth pass) notes no shared
  tool change: no regeneration. Final rerun `v70.log` (all twelve): INET 246 -> 247, every other
  count unchanged (**773 of 930**), every module's `.text` identical.
- Work order item 1 (the orchestrator's decisions on the thirty-fourth pass's two questions):
  - **INET `ether_rcv` matched** with an empty third case, `case 0x8035: break;` after the two
    real cases. 0x8035 is RARP, chosen as the Ethernet type an IP stack with ARP most plausibly
    listed and ignored; any value above 0x806 gives the same code, and the bytes cannot show
    whether Sony's source had such a case or which type it named (the source comment says so).
    The first linked check of that form was **not** clean (244 linked, `.text` not identical, one
    string bad): with the function exact, its ERR message's file name was checked for the first
    time, and retail's `ether_rcv` passes **"arp.c"** (0x1acd8, through `$gp`) and arp.c's copy of
    the format (0x19440), not ip.c's. **CORRECTED: `ether_rcv` belongs to retail's arp.c object
    file** (0x1004 lies between `arp_rcv` 0xcc8 and `arp_snd` 0x1108); the source had it among the
    ip.c code. It is now in the arp.c part of `inet.c` (after `arp_init`), its ERR there arp.c's;
    linked check 247, `.text` identical, strings 157 ok / 0 bad. (`arp_snd` also stands among the
    ip.c code; it is not matched, so its strings are not checked yet; see "Next step".)
  - **NETCNFIF `add_ns`**: the allowed check idiom (`if ((r = sceNetCnfName2Address(...)) < 0)
    return r; return r;`) gives retail's `move v1,v0` after the call, 10 -> 4 words, but not a
    match: the constant 1 of the first case test is in v1 in retail, v0 here. With the idiom:
    r declared first, `ns = 0` as a statement, a default case that breaks, `int r = 0`, an
    unsigned `which` (4 each), if / else-if (41), two ifs (53), the code store in each case and a
    default (37). The decision allowed the idiom only if it matched, so it is **not installed**;
    the forms are in the source's note.
- Work order item 2: **PPP `vj_uncompress`** (installed, not matched): now retail's size (1,864
  bytes; was 1,868) and 338 words. The TCP checksum's swap: `short x = cp[0] << 8 | cp[1];` and
  `(x & 0xff) << 8 | (x >> 8 & 0xff)` gives retail's (cp[1] << 8) | ((cp[1] >> 8 | cp[0]) & 0xff)
  except the final `andi 0xff` (gcc here knows the value fits a byte). Other forms: a u16 local
  339 words; int / u32 locals, (u8) casts, unmasked or SWAP16 forms, the expression without a
  local 1,856-1,872 bytes. The s0 / s1 exchange (TCP header pointer / cp) is unchanged:
  block-local header variables in the 0x2f path 343 words, all four block-local 1,860 bytes.
  `vj_compress`'s register residue not started.
- Work order item 3:
  - **DEV9 `pcic_set_intr`** 34 -> 3 words (installed, not matched): bit 0 in a variable of its
    own and the result chosen by a ternary (`u8 m = mask & 1; v = (mask & 0x10) ? 1 : m;`). This
    is the thirty-fourth pass's "value in its own variable, then copied" cause in another form:
    retail computes mask & 1 before the first test and copies it to the result register. Left:
    retail tests with beqz (the copy in the delay slot, then `li 1`), here bnez; the u8 adds an
    `andi 0xff` (an int m: 4 words, gcc then shares the constant 1 with the and). The clamp in
    place copied after the test 9, the copy before the test 34, if / else 34 (int) or 3 (u8),
    the negated and compared ternaries 3-4, u32 m 4, u8 v 4.
  - **NETCNFIF `ifc_init`** 13 -> 7 words (installed, not matched): allow.auth's store written
    between mtu's and phy_config's gives retail's early load of the constant 4 and its store after
    f_auth's (the order of independent stores cause); left: 4 in v1 and -1 in v0 in retail, here
    exchanged. Other places for the store: 7-25 words (in the source's note).
  - **SMAP `smap_attach`** (18, unchanged): event-flag stores first with each read before its own
    bytes 88, the low read after the high bytes 88, a block-local emac3 pointer 18 (note only).
  - DEV9's `smap_init`, NETCNFIF `attach_pair`, the EE call-backs: not started.
- Work order items 4 and 5 (the other near misses; NETCNF 0x6960 / 0x6f2c; the debug printers):
  not started; the pass was stopped at this clean point for its length.
- Facts: **23** (`ether_rcv`: matched, **tag changed** from unmatched; it is in retail's arp.c
  object file). No wire fact's content changed; fact 70 (`vj_uncompress`) stays unmatched C.

### Corrections to earlier notes

- `ether_rcv` stood among the ip.c code of `inet.c` and passed "ip.c" to its error message; retail
  passes arp.c's strings: it belongs to arp.c's object file and now stands in that part.
- The NOT MATCHED notes of `pcic_set_intr`, `ifc_init`, `vj_uncompress` rewritten (new counts and
  forms); `add_ns`'s and `smap_attach`'s extended with this pass's forms.
## Thirty-fourth network pass (2026-12-22, afternoon)

- The coordinator's earlier pause / continue messages had been settled before this agent
  started; nothing was paused during the pass. Rerun of `verify_net.sh` before any change gave
  the handed-over counts (`v67.log` = `v66.log`, 766 of 930). The shared `try_match.py` (20
  December) and `link_module.py` (21 December, 20:45) are older than this agent's copies (21
  December, 22:37); DRIVER_DECOMP_STATUS.md (through the other agent's fifty-fourth pass) notes
  no shared tool change: no regeneration. Final rerun `v68.log` (all twelve): INET 246/329,
  LIBNETB 38/46, every other count unchanged (**772 of 930**), every module's `.text` identical.
- Work order item 1 (fixed budget each, newest causes first):
  - **INET `res_mkquery`** (3 words) **matched. New shared cause: one variable per value, with a
    block-local variable for one step's value.** The label length as a block-local `len` in the
    loop; with one `n` for the label length, the question type and the result, n lived across
    the loop and the type was built in a1 (retail v0). Also exact: the type in a block-local and
    `return cp - buf` as well (six of the eight forms tried exact; the simplest installed).
  - **INET `icmp_snd`** (10) **matched. New shared cause: the source order of independent stores
    sets register priority**: the type and code bytes stored before the id and seq words (s3 /
    s4 / s5 as retail); the stores' order in the object code is the same either way. `*ih = type`
    also exact; the swaps from the parameters 68-74, the type stores after `h->wp += 8` 30.
  - **INET `inet_alloc`** (8) **matched**: the block's usable size (size - 12) in a block-local
    variable and rest computed from it (the first cause). Loop test spellings 8, rest = rest - n 8,
    three steps 9.
  - **INET `sb_drop`** (8) and **`sb_copy`** (5) **matched. New shared cause: a clamp done on the
    value in place and then copied** (`m = p->wp - p->rp; if (left < m) m = left; n = m;`):
    retail chooses the length in a scratch register and copies it to n's saved register; with
    `if (left < m) n = left; else n = m;` gcc wrote n directly. In `sb_copy` the unclamped length
    is kept in a block-local `whole` for the PSH test. Not exact: n = min as a conditional 59, n
    clamped in place without m 59, block-local clamped values 61-62, the PSH test recomputing the
    length 56.
  - **INET `ether_rcv`** 37 -> 13 words (installed, not matched): `ether_rx_count++` before eh is
    read (gcc then reads p->rp again after the length test and copies ifp to a2, as retail), the
    swap stored first and the switch on eh->type (retail's andi), case 0x800 written first
    (retail's block order). Left: retail's decision tree (beq 0x806, slti 0x807, bne 0x800), which
    gcc builds for three case values. **A third case above 0x806 that only breaks makes the
    function exact unlinked** (`case 0x8035: break;`; not linked-checked); it is not installed
    (see "Decisions"). Other forms: the early-return form 15-35, the count after the update 23-38.
  - **LIBNETB `ring_alloc`** (136) **matched**: the retry as a backward goto (`again:` ...
    `goto again;`) instead of `for (;;)` with `continue`; with a for / while loop gcc's loop
    optimizer hoisted the constant 1 of the skip-slot stores into s4 and grew the frame (the
    cause of INET's `inet_loop` note, an earlier pass). `while (1)` 136. The same idea on
    `async_send_block_thread` (13): retail does keep 1 in a register in each of its loops; while
    (1) 13, the inner loop as for 13, the inner as a goto 73.
  - Tried, not installed (forms in each source's note): INET `tcp_route_get` (3; six forms: 3-21),
    `tcp_ack` (5; block-local sample / error 17), `timer_stop` (25; three forms 25-69); PPPOE
    `modem_recv` (12; the clamp forms 12-36); PPP `ser_flush` (3; three forms 3-20); NETCNF
    `add_entry` (11; the counts in i 14, other variable splits 225-239); NETCNFIF `add_ns` (10;
    see "Decisions": 4 words with a redundant check; returning the call directly 10, `r = which`
    10, declaration order 10, if / else-if 41, case 2 first 39, a default case 4 (with the
    check), two ifs 53).
  - Looked at, not tried: INET `netif_by_ipaddr` (13: retail keeps the inline helper's
    null-pointer test inside the loop; not a scheduling case), NETCNF `merge_ifc` (7; thirteen
    forms in earlier passes), LIBNETB `slot_init` (17) and `ip_cksum` (2) (many forms in earlier
    passes), PPPOE's other three (register allocation).
- Work order item 2: **PPP `vj_uncompress` 0x0a914 written** in `iop_drivers/PPP/vj.c` from
  retail's bytes (not matched: 1,868 bytes against retail's 1,864, 441 words). Shapes the bytes
  decided: the swaps of sums as inline functions of a u16 / u32 (an argument such as `*cp++`
  evaluated once; the sum truncated, retail's srl / andi 0xff), field reads with the SWAP16 /
  SWAP32 macros, the headers reached through s->ip / s->tcp after the allocation, each delta's
  update written in both branches (gcc shares the tails), `len -= cp - p->rp`. Left: the TCP
  header pointer and cp exchange s0 / s1; the TCP checksum's swap (retail (cp[1] << 8) |
  ((cp[1] >> 8 | cp[0]) & 0xff); ten spellings tried combine the bytes first); in the 0x2f path
  retail reads the slot id again before clearing the toss state (six orders tried).
  `struct vj_slot`'s halfword 0x0a is named `hlen` in `ppp.h` (was `pad0a`). `vj_compress`'s
  register residue not started.
- Work order items 3 (SMAP `smap_attach`, DEV9 `pcic_set_intr` / `smap_init`, NETCNFIF
  `ifc_init`, `attach_pair`, the call-backs; `add_ns` tried, above) and 4 (NETCNF 0x6960 /
  0x6f2c, the debug printers): not started; the pass was stopped at this clean point for its
  length.
- **Decisions for the orchestrator / Zach** (nothing installed; both are statements that do
  nothing at run time, which the rules exclude unless allowed):
  - INET `ether_rcv`: exact unlinked with a third case label that only breaks, e.g.
    `case 0x8035: break;` after the two real cases (any value above 0x806 gives the same tree;
    Sony's source may have had a case whose body compiled to nothing; the bytes cannot show it).
  - NETCNFIF `add_ns`: `if ((r = sceNetCnfName2Address(&ns->address, addr)) < 0) return r;
    return r;` (the file's check idiom, as in `add_route`) gives retail's dead `move v1,v0` after
    the call, 10 -> 4 words; the 4 left are the constant 1 of the first test (v1 in retail).
- Facts: **23** (`ether_rcv`: 37 -> 13 words, still unmatched), **30** (`icmp_snd`: matched, tag
  changed), **45b** (`ring_alloc`: matched, tag changed), the DNS query (`res_mkquery`: matched,
  tag changed), the memory pool (`inet_alloc`: matched, tag changed), the socket buffers
  (`sb_copy` / `sb_drop`: matched, tag changed; the PSH / URG reporting of fact 32 now
  byte-verified), **70** (`vj_uncompress`: disassembly only -> unmatched C; new detail: without I
  the decompressed IP id comes from the slot's id field, not from the saved header; it stays on
  the IOP). No wire fact's content changed.

### Corrections to earlier notes

- The counts table's totals row said 113 written, not matched / 51 not written; the rows sum to
  114 / 50 (since at least the thirty-third pass); now 109 / 49.
- `vj.c`'s header said `vj_uncompress` was not written; it is written (not matched).
- `ppp.h`: `struct vj_slot` halfword 0x0a renamed `hlen` (was `pad0a`): `vj_uncompress` stores
  and reads the saved header length there.
- The NOT MATCHED notes of `res_mkquery`, `icmp_snd`, `inet_alloc`, `sb_copy`, `sb_drop`,
  `ring_alloc` replaced by notes of the matching shape; `ether_rcv`'s rewritten (13 words); the
  notes of `tcp_route_get`, `tcp_ack`, `timer_stop`, `async_send_block_thread`, `modem_recv`,
  `ser_flush` and `add_entry` extended with this pass's forms.
## Thirty-third network pass (2026-12-22, afternoon)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (`v65.log` = `v64.log`,
  759 of 930). The shared `try_match.py` (20 December) and `link_module.py` (21 December, 20:45)
  are older than this agent's copies (21 December, 22:37); DRIVER_DECOMP_STATUS.md (through the
  other agent's fifty-third pass) notes no shared tool change: no regeneration. Final rerun
  `v66.log` (all twelve): INET 241/329, PPPOE 36/41, every other count unchanged (**766 of
  930**), every module's `.text` identical.
- Tooling: `lkl.sh` fixed (see "The check": the flags come from `verify_net.sh`'s table). Every
  linked check of this pass printed its flags (NETCNF: G=0, cc1 -O2, as -g).
- Work order item 1 (fixed budget each, newest causes first):
  - **INET `arp_rcv`** (1 word) **matched. New shared cause: a halfword tested through an int
    copy.** `int op = ah->op; if (op != 0) if (op < 3)` gives retail's slti; read straight from
    the u16 field gcc uses sltiu (it knows the value is not negative). `(short)ah->op < 3` also
    gives slt but 78 words; `op == 0 || op >= 3` 1, `(int)ah->op <= 2` 1, a goto past the block 1.
  - **INET `arp_update`** (2) **matched. New shared cause: the first element of a copy written
    through `*`** (`*e->hw_addr = *hw;`, the other two as `[1]`, `[2]` or `*(p + n)`): as
    `e->hw_addr[0]` gcc 2.8 takes the store as a struct member that cannot alias the scalar
    `arp_head` and reads arp_head above all three stores; through `*` the first store is not
    marked as a struct member, so the read stays below it, as in retail. `arp_head != e` 3.
  - **PPPOE `session_down`** (4) **matched**, the same cause from the load side:
    `rec->peer.w[0] = *zero_mac.w;` lets the read of zero_mac's first halfword move above the
    state and sid stores (as `zero_mac.w[0]` it stays below them).
  - **INET `arp_snd_request`** (167, first tried in an earlier pass) **matched**, the same cause:
    retail reads only arp_bcast_addr[0] above the Ethernet type's store. `*arp_bcast_addr`,
    `*(u16 *)arp_bcast_addr` and `*(arp_bcast_addr + 0)` did not move it (167 each; gcc treats
    them as the array element); `*(const u16 *)arp_bcast_addr` does (0 words). Whether Sony's
    source had such a cast the bytes cannot show.
  - **INET `log_write`, `log_read`** (4 each) **matched. New shared cause: a ring address as
    `(char *)l + offset + 12`** (12 = the buffer's offset in the record, added last, as retail's
    add in memcpy's delay slot); `&l->buf[off]` gives (off + 12) + l. `&((char *)l + off)[12]`
    and a cast of l + off to the record with `->buf` are also exact.
  - **INET `inet_free`** (3) **matched**: the second merge step compares
    `(struct mem_blk *)((char *)b + n) == b->next` without the variable p (through p gcc reused
    p's register; retail has a scratch one); `b->next->size` and the size read through the
    computed address are both exact.
  - **INET `res_mkquery`** 8 -> 3 words (installed, not matched): the header written through
    casts of buf, then cp, then hp set (the copy kept for the final swaps) gives retail's s2 / a2
    use. Left: the question type in a1 where retail has v0 (if / else, a conditional, the u8
    variable, two store orders: 3-26).
  - Tried, not installed (forms in each source's note): NETCNF `delete_all` (1; four forms on
    the hard disk's tail, which the dopen-failure branch reaches; cc1's jump pass finds the two
    "return 0" blocks identical), `merge_ifc` (7; walking pointers 10, i set early 150),
    `add_entry` (11; block-local length 225, block-local index 13, declaration order 11); LIBNETB
    `ip_cksum` (2; eight more forms, `return ~sum` gives retail's tail but sum in a2, 11); INET
    `sceInetHtons` (3; u16 / int / old-style parameters, masks first: gcc always shifts a0 in
    place, retail never writes a0), `tcp_route_get` (3; three forms), `ether_rcv` (37; a third
    case above 0x806 that only breaks gives retail's decision tree beq 0x806 / slti 0x807 / 0x800,
    the swap stored first gives its andi, but 37-38 words with either case order: retail reloads
    p->rp after the length test and places ip_rcv's call first); PPP `ser_flush` (3; three forms).
  - Read, not tried: PPPOE `start` (1): cc1's own delay-slot pass emits the argv undo in
    timer_init's jal slot, so it takes argv as live after the loop (PPP's `start` the same);
    INET `inet_unload` (2; cc1 puts busy = 1 in the jal's slot), `inet_alloc`, `sb_copy` /
    `sb_drop`, `tcp_ack` (register allocation), PPP `cfg_get` (4).
  - Not reached in item 1: LIBNETB's ring functions, PPPOE's other four (register allocation),
    PPP's larger near misses.
- Work order items 2 (PPP `vj_uncompress`, `vj_compress`), 3 (SMAP `smap_attach`, DEV9
  `pcic_set_intr` / `smap_init`, NETCNFIF) and 4 (NETCNF 0x6960 / 0x6f2c, the debug printers):
  not started; the pass was stopped at this clean point for its length.
- Facts: **20** (`arp_update`: matched, tag changed), **22** (`arp_snd_request`: matched, tag
  changed), **23** (`arp_rcv`: matched, tag changed; `ether_rcv` unchanged, unmatched), the DNS
  query (`res_mkquery`: 8 -> 3 words, still unmatched), the PPPoE retry fact (`session_down`:
  matched, tag changed), the memory pool (`inet_free`: matched, tag changed), the log
  (`log_write` / `log_read`: matched, tag changed). No wire fact's content changed.

### Corrections to earlier notes

- The thirty-second pass's note that `lkl.sh` is only right for modules assembled without `-g`
  is superseded: it now reads each module's flags from `verify_net.sh`.
- `arp_snd_request`'s note said const tables move all three loads; a const cast on the first
  read alone moves only that one (the match).
- The NOT MATCHED notes of `arp_rcv`, `arp_update`, `arp_snd_request`, `inet_free`, `log_write`,
  `log_read`, `session_down` replaced by notes of the matching shape; `res_mkquery`'s rewritten
  (3 words); the notes of `delete_all`, `add_entry`, `merge_ifc`, `ip_cksum`, `sceInetHtons`,
  `tcp_route_get`, `ether_rcv`, `ser_flush` and PPPOE `start` extended with this pass's forms.
## Thirty-second network pass (2026-12-22, afternoon; paused 12:56-13:56 on the owner's request)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (`v63.log` = `v62.log`,
  755 of 930). The shared `try_match.py` (20 December) and `link_module.py` (21 December, 20:45)
  are older than this agent's copies; DRIVER_DECOMP_STATUS.md (through the other agent's
  fifty-second pass) notes no shared tool change: no regeneration. Final rerun `v64.log` (all
  twelve): EZNETCNF 22/22, NETCNF 113/131, INET 235/329, every other count unchanged (**759 of
  930**), every module's `.text` identical.
- The pause: the orchestrator's pause message came after a check had finished; nothing was
  running. The status file and a snapshot (`net-20261222-1256.zip`) were written then, and the
  work so far was committed by the orchestrator. On resuming, the scratch copies and the
  installed files were compared (SHA-256 of the installed sources equal to the checked copies).
- Work order item 1 (fixed budget each, newest causes first):
  - **EZNETCNF `ifc_kind`** (2 words) **matched. New shared cause: zeros set by assignment
    statements in retail's order instead of initialisers.** `kind = 0; ifc = 0;` gives retail's
    kind in a2 with ifc copied from it; with initialisers, in either declaration order, the two
    registers were swapped. `ifc = (sceNetCnfInterface_t *)kind` is also exact (not used). Also
    tried: root / pair locals in nested ifs (2), kind = 0 after the ifc block (36), the ifc
    choice as if / else (38), a block-local copy of the type (2).
  - **NETCNF `path_join`** (8) **matched. New shared cause: the constant term written where
    retail adds it in a sum of call results**: `strlen(dir) + 1 + strlen(name) < size`
    (strlen(name) + 1 in brackets 31; the 1 last 8; `size >` on the left 8; a copy of size 8;
    `len +=` forms 31; two length variables a + (strlen(name) + 1) also exact).
  - **INET `res_get16`** (2) **matched**: the value built in two statements (`v = p[0] << 8;
    v |= p[1]; *out = v;`), the thirty-first pass's cause; in one expression the or's operands
    swapped. A block-local u16 for the high byte is also exact; a block-local pointer copy 2.
  - **INET `tcp_hdr_init`** (4) **matched. New shared cause: the order of two independent field
    updates in a block**: in the inner block `hdr_reserve += 2` before `pkt_flags |= 0x800`; in
    the other order gcc combined the two ors into 0xc00 (4). Also 4: a local copy of the flags,
    "x = x | 0x800", an early return.
  - **LIBNETB `ip_cksum`** 11 -> 2 words (installed, not matched): the inversion as a statement
    of its own (`sum = ~sum; return sum;`). Left: retail inverts into v0 and masks v0, here into
    v1. Seventeen forms in the source's note.
  - Tried, not installed (forms in each source's note): LIBNETB `slot_init` (17; ten forms, 15
    with the stores in an `if (size >= 64)` block, a different block order) and
    `async_send_block_thread` (13; six forms); NETCNF `delete_all` (1; eight forms, none moves
    retail's dopen-failure branch to the card block's own return 0), `check_free` (14; five
    forms), `merge_ifc` (7; five forms); INET `res_mkquery` (8; six forms: the header through
    casts of buf with a block-local or late hp 113, the type as a conditional 76, if / else 8),
    `sceInetHtons` (3; five forms: two-statement builds 3, the halves swapped 5). INET `arp_rcv`
    (1, slti) looked at only: retail swaps `op` in place before the test; not tried.
  - Not reached in item 1: NETCNF's other near misses (`add_entry`, the crypt, save and special
    files, the large load functions), the other INET near misses, PPPOE's six, PPP's others.
- Work order items 2 (PPP `vj_uncompress`, `vj_compress`), 3 (SMAP `smap_attach`, DEV9
  `pcic_set_intr` / `smap_init`, NETCNFIF) and 4 (NETCNF 0x6960 / 0x6f2c, the debug printers):
  not started; the pass was stopped at this clean point for its length.
- Tooling note: `lkl.sh` passes `--as-flags "-O2"`, so it is only right for modules assembled
  without `-g`; a NETCNF linked check with it gave 87 of 131 (the wrong assembler flags, not a
  regression). This pass's `t/p32/jk.sh` takes the flags; the NETCNF checks were rerun with `-g`.
  (FIXED in the thirty-third pass: `lkl.sh` itself now reads G, the cc1 flags and the assembler
  flags from `verify_net.sh`'s row for the module and prints them first in `t/lk_MODULE.txt`.)
- Facts: **42** (`tcp_hdr_init`: matched, tag changed), **45j** (`res_get16`: matched, tag
  changed), **45p** (`ifc_kind`: matched, tag changed). No wire fact changed.

### Corrections to earlier notes

- EZNETCNF `ifc_kind`'s note said separate assignments had been tried; the order kind then ifc
  is what matches (the earlier attempt's order is not recorded).
- INET `res_get16`'s note ("the operands of the final or swap") and `tcp_hdr_init`'s, NETCNF
  `path_join`'s and `ifc_kind`'s NOT MATCHED notes replaced by notes of the matching shape.
## Thirty-first network pass (2026-12-22, midday; started after the owner's WSL pause)

- The pause arrived before any command of this pass had run; nothing was in progress. Rerun of
  `verify_net.sh` before any change gave the handed-over counts (`v61.log` = `v60.log`, 750 of
  930). The shared `link_module.py` (21 December, 20:45) and `try_match.py` (20 December) are
  older than this agent's copies (21 December, 22:37), and DRIVER_DECOMP_STATUS.md (the other
  agent's fifty-second pass) notes no shared tool change: no regeneration. Final rerun `v62.log`
  (all twelve): DEV9 46/48, SMAP 26/27, NETCNFIF 23/31, EZNETCNF 21/22, every other count
  unchanged (**755 of 930**), every module's `.text` identical.
- Work order item 1 (the smallest near misses):
  - **DEV9 `read_cis`** (1 word) matched. **New shared cause: bytes read through a block-local
    pointer without the volatile qualifier.** The walk pointer is volatile; through it gcc put
    the last byte first in the MANFID's last OR ("or a1,v1,v0" against retail's "or a1,v0,v1").
    Read through `u8 *m = (u8 *)p` the operands come out in retail's order. Kept the same 1 word
    (eighteen forms): temporaries for the four bytes (int, u8), the high bytes in their own
    variable, "manfid = manfid | p[4]" (10), "id == manfid", the assignment in the test, u32
    manfid / casts, "*(p + 4)", "p[4] & 0xff", other groupings (7) and orders (7, 31), code or
    len as the target (10, 28), the whole walk without volatile (58), q / end non-volatile.
    Whether Sony's code had such a pointer the bytes cannot show.
  - **DEV9 `pcic_set_intr`** (34): twelve more forms (a copy of the parameter, a separate
    temporary for "mask & 1", an else arm, "v = 0" then ORs, a comma expression, the 0x10 test
    in a variable, u32 parameter and value, "!= 0", "|= 1", a conditional): all 34. The
    thirtieth pass's 3-word form (a copy of the parameter) was not reproduced; the spelling it
    used is not recorded.
  - **NETCNFIF `print_env`** (3) matched: the name server's number printed as "i + 1" with
    "i++" after the call (retail loads the format's address before the increment). "++i",
    "i++" before the call or between the two calls, a block-local copy, "i++ + 1", "&buf[0]",
    another declaration order: all 3 (6 with i++ before the address conversion).
  - **NETCNFIF `cmd_to_data`** (3) and **EZNETCNF `get_cmd`** (3, the same code) matched: the
    two name-server slots as goto targets after the break, in the order dns1 then dns2:
    "if (*count == 0) goto first; if (*count == 1) goto second; break; first: p = dns1; goto
    conv; second: p = dns2; conv: ...". Retail's beq to the call with dns2's offset in its delay
    slot is the assembler pass taking dns2's block into that slot. dns2's block first: 3; a
    switch on *count with case 0 or 1 first and a return default: 17-27; else-if chains with a
    return or a goto: 19-24; the dns1 block inline with a goto into the dns2 arm: 24.
  - **SMAP `smap_init`** (9) matched. **New shared cause: a value built in two statements from a
    block-local copy**: ADDR_LO as "{ u32 t = id[1]; lo = (t >> 8 | t << 8) << 16; lo |= (u16)(...
    id[2] ...); }". With id[1] copied into lo itself gcc gave the load another register and
    scheduled it above the store to EMAC3 0x18 (9). t in one expression with the low half (u32 or
    int t, an h variable): 25; lo reused in two statements: 10; "lo = swap(id[1]); lo = lo << 16 |
    ...": 87.
  - **SMAP `smap_attach`** (18, first tried here): eleven forms (the event-flag stores before
    the reads 25, after the address bytes 18; the bytes through a block-local u8 pointer 85; a
    block-local emac3; hi / lo int; lo declared first; (u8) casts; the low bytes in reverse
    order 19; raw reads with the swaps as separate statements, before or between the byte
    stores): never below 18 (retail's base register a0 and the second swap after the first byte
    store).
  - **NETCNFIF `ifc_init`** (13): six forms (allow.auth before f_auth, both at the end or the
    start, auth alone moved, the phone loop counting up, the three name pointers reversed):
    13-17. Retail loads the 4 early into its own register; here gcc loads it just before its
    store.
  - **DEV9's `smap_init`** (260): the EMAC3 reset wait as a goto loop (308: retail's loop shape
    is right but its loop invariants, the stack copy's address in s3 and 0x20000000 in s4, are
    then not hoisted), with the descriptor steps in the bodies (308), "for (;;)" with a break,
    a while (1) with a break, a continue form, "(v = get()) & bit", v read in the body (all
    260: gcc still copies the test to the bottom), and "while (get() & bit) { if (i-- <= 0)
    return 3; ... }" (112, the test still copied; the count drops because the code after it
    is closer in size). Not installed. Retail has a loop the loop optimizer ran on whose exit
    test was not copied; no C form found that does that.
- Work order item 2: **PPP `vj_compress`** (0x0a1e0) written in `vj.c` from retail's bytes
  (1,820 bytes against retail's 1,844, 430 words differ; register allocation first: retail
  keeps p in its argument slot and the lengths and the TCP buffer in the frame; here p gets s8).
  Installed as an unverified reading (PPP stays 143 in the linked check). `vj_uncompress` not
  written. Fact 70 has the details read while writing it.
- Work order items 3 (EZNETCNF `ifc_kind`, LIBNETB's, NETCNF's 16, `res_mkquery`, INET's,
  PPPOE's, PPP's others) and 4 (NETCNF 0x6960 / 0x6f2c, the debug printers) not started; the
  session was stopped at this clean point for its length.
- Facts: **11** (SMAP MAC address set-up: matched), **12** (difference restated), **45** (the
  EE read side's `get_cmd`: matched), **70** (`vj_compress` written; details added), **71**
  (`cmd_to_data`, `print_env`: matched).

### Corrections to earlier notes

- Fact 12 said only two registers of `smap_attach` differ; the check shows 18 words of register
  allocation around the two EMAC3 address reads (the source note says the same).
- The thirtieth pass recorded `pcic_set_intr`'s best form (a copy of the parameter) as 3 words;
  the copy written as "int m = mask;" gives 34 here, so that figure is not confirmed.
- The NOT MATCHED notes of `read_cis`, `print_env`, `cmd_to_data`, `get_cmd`, `smap_init`
  (SMAP) replaced by notes of the matching shape; `smap_attach`'s note rewritten (date,
  difference, forms); `vj.c`'s header updated.

## Thirtieth network pass (2026-12-22, late morning)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (`v59.log` = `v58.log`,
  738 of 930). The shared `link_module.py` (21 December, 20:45) and `try_match.py` (20 December)
  are older than this agent's copies (21 December, 22:37), and DRIVER_DECOMP_STATUS.md (the other
  agent's fifty-first pass) notes no shared tool change: no regeneration. Final rerun `v60.log`
  (all twelve): DEV9 45/48, SMAP 25/27, NETCNFIF 21/31, every other count unchanged (**750 of
  930**), every module's `.text` identical.
- Work order item 1, **SMAP** 22 -> 25:
  - `smap_set_multicast` (2 words): the fill value in a block-local `u16 all = 0xffff` declared
    before the list test (retail loads the constant before the loop counter).
  - `smap_control` (122): "v = t; if (...) t |= bit;" (the value stored unchanged before each
    test; the set case stores nego_conf after each test) and the first value through the stored
    variable with a chained assignment "t = v = ..." / "t = nego_conf = ..." (retail's copy from
    v0); "v = ...; t = v;" gives the same bytes.
  - `smap_phy_init` (463 -> 0 in ten steps, see its comment): the retry loops as a do / while
    inside goto loops (376), "v = read(); v &= 0xffff;" in two statements (gcc otherwise tests
    the unmasked copy; 283), one counter for the reset / fixed / retry / register loops (230),
    the goto structure of the 100 / 10 Mbit/s fallbacks (130), one variable for BMCR / BMSR /
    ANAR / the EMAC3 mode (96), no variable for the common bits (11), "pause = 0" first (4),
    "(nego_conf & 0x400) != 0" (2) and the auto pause bit as "(... & 0x400) / 0x400" (every
    "!= 0" form gives shift-and-mask, retail compares with sltu; the bytes do not show Sony's
    spelling).
  - `smap_init` (9): six more forms of the ADDR_HI / ADDR_LO values (a hi variable before or
    after lo, block-local u16 / u32 copies, i reused): unchanged. `smap_attach` (18) not tried.
- Work order item 2, **DEV9** 38 -> 45:
  - **New shared cause: a clearing loop written counting up.** gcc's loop optimizer reverses
    "for (i = 0; i < 16; i++) a[i] = 0;" (it counts down to 0 and steps the byte offset from 60
    by -4: retail's `speed_init` and `_start`); written counting down (every form tried in the
    twenty-ninth and this pass) the shift stays. `speed_init` (2) and `_start` (57) matched with
    it; `_start` also needed "goto bad_option" to a "bad_option: return usage();" placed between
    the last case and the default of the hardware switch (retail's block order).
  - `read_eeprom` (153): the two PIO registers through pointer locals (retail keeps both in
    saved registers). `pcmcia_init` (28): the chained assignment "DEV9_147A = DEV9_147C = 1"
    (the twenty-ninth pass's cause). `pcic_ssbus_mode` (43): the 0xBF801418 store written in
    each case. `pcic_card_detect` (39): the card kind and voltage as nested conditional
    expressions in the printf call. `speed_device_init` (98): the chip-name table a block-local
    array with a string initializer after the SMAP set-up (gcc copies it from its .rodata
    template), and the revision a switch whose variable becomes the index.
  - `read_cis` 66 -> 1 word (a do / while on p < end, start / end pointer locals, the next-tuple
    pointer computed once, the invalid block inside the first bound test; left: the operand
    order of the MANFID's last OR, 12 forms). `pcic_set_intr` (34): ten forms; the best, a copy
    of the parameter in a local, 3 words (not installed). DEV9's `smap_init` (260): the
    descriptor loops with the step in the body and the EMAC3 wait as a goto loop: 264-308, not
    installed.
- Work order item 3, **NETCNFIF** 19 -> 21: the three unwritten functions written from retail's
  bytes: `ifc_from_data` 0x1c64 matched (the "empty" flag set after `ifc_init`, which gives
  retail's reuse of it for the case-1 test), `root_from_data` 0x20bc matched (the existing first
  pair taken in the else arm), `print_env` 0x0ec4 (a debug dump; 3 words: the place of one
  increment; with one counter for the name servers and the phone loop, 40 words with two).
  **Where `netcnfif_write.c` starts: 0x1740** (with `ifc_init` its first function): every object
  file start recorded for PPP in this file (sixteen of its eighteen files, from chap.c 0x00000
  to pppoe_glue.c 0x11520, vj.c 0x0a1e0 among them) is on a 16-byte boundary, and 0x17dc is
  not (a reading from that regularity, not a proof). `cmd_to_data` (3): four more forms (a goto into the
  dns1 arm, an early `return r`, a goto to a shared return): 3-19. `ifc_init` (13): the phone
  loop counting up: unchanged.
- Work order item 4 (PPP `vj_compress` / `vj_uncompress`) not started; items 5 and 6 not
  started except the forms above.
- Facts: **1** (the DEV9 option parsing matched), **4** (the MAC address source, `read_eeprom`
  matched), **13**, **14**, **15** (SMAP control, multicast filter, link negotiation: matched;
  15 rewritten with the negotiation details), **71** (`ifc_from_data`, `root_from_data`,
  `print_env`).

### Corrections to earlier notes

- DEV9 `read_cis`: a null tuple (code 0) is skipped (the walk goes on while p < 0xB0001000); the
  reading had it end the walk. Its "MANFID not found" path is only for code 0xff, a link byte
  0xff or the end of the area.
- DEV9's `speed_names_init` (0x23ec) is not a named table but gcc's initializer template of
  `speed_device_init`'s local name array; the extern is removed.
- NETCNFIF: `sceNetCnfInterface_t` is 0x160 bytes (two words after cmd_tail added to
  `netcnfif.h`); the earlier layout stopped at 0x158.
- The NOT MATCHED notes of `speed_init`, `read_cis`, `pcic_set_intr`, `cmd_to_data`,
  `smap_init` (SMAP) and the matched functions above rewritten.

## Twenty-ninth network pass (2026-12-22, morning)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (`v57.log` = `v56.log`,
  723 of 930). The shared `link_module.py` (21 December, 20:45) and `try_match.py` (20 December)
  are older than this agent's copies (21 December, 22:37), and DRIVER_DECOMP_STATUS.md (the other
  agent's forty-ninth pass, 08:45) notes no shared tool change: no regeneration. Final rerun
  `v58.log` (all twelve): DEV9 38/48, NETCNFIF 19/31, PPP 143/171, every other count unchanged
  (**738 of 930**), every module's `.text` identical.
- Work order item 1 (the modules not touched for many passes):
  - **SMAP** (no new match; 22 of 27). `smap_set_multicast` 56 -> 2 words: the crc step through
    t ("t = crc << 1; if (bit) t ^= poly; crc = t"; the if / else form 61), the outer loop as
    "i = n; while (i-- > 0)" (the for loop 16, "while (n-- > 0)" 10, "while (--n >= 0)" 20), the
    fill loop on j (on i / k 4, n 5); left: the order of two constants (0xffff before the
    counter 3; -1, ~0, (u16)-1, do / while, "hash[j--]", other declaration orders tried).
    `smap_control` 156 -> 122 (most of the 122 are branch targets after the nego cases; the
    function is now 6 words short): the nego value kept in a u32 local and stored with every
    step ("v = t |= ..."), v unsigned, "(u32)nego_conf >> 5", and the link-status case body
    before the nego-status one; left: retail builds the first value in v0 and copies it, and two
    delay slots retail leaves empty ("v = t" after each if 137-139, t as int 123, a ternary 137).
    `smap_init` (9, registers of the ADDR_LO value: eight forms of the byte swaps and their
    temporaries, 9-87) and `smap_attach` (18, the address read-back registers: a local emac3,
    the reads raw with the swaps split, the stores moved, int / u32 types; all 18) unchanged.
    `smap_phy_init` (463) not tried.
  - **DEV9** 33 -> 38: `bay_power_off` and `expbay_init` (the chained assignment "DEV9_1460 =
    DEV9_1464 = 0" gives retail's order of the three addresses; gcc reads the volatile register
    back for the value, as retail does), `bay_intr` (returns 1), `pcic_card_type` (the case 1 / 2
    label first: with case 0 first gcc folds the switch into arithmetic), `pcic_set_power` (the
    register cleared before v is computed). `speed_init` 9 -> 2 (the semaphore's attr stored
    first; left: retail strength-reduces the handler-clearing loop, five loop shapes tried).
    `pcic_set_intr` (34: one move short, ten forms of the first term tried) unchanged;
    `read_cis` (66), `pcic_ssbus_mode`, `pcic_card_detect`, `_start`, `pcmcia_init`,
    `read_eeprom`, `speed_device_init`, DEV9's `smap_init` not tried.
  - **NETCNFIF** 10 -> 19: fifteen of the eighteen unwritten functions written from retail's
    bytes, with the full NETCNF interface / root / pair / command layouts (from the code's
    offsets; names as Sony's headers, layouts only) and the sceNetcnfifData type. Matched:
    `data_init` 0xb70, `print_data` 0xbe8 (a debug dump, no caller), `env_init` 0xe60,
    `ifc_to_data` 0x1320 (the phone number read into a local before the switch: 185 -> 0),
    `root_to_data` 0x161c, `env_to_data` 0x16c8 (a switch with case 1 / 2: the if / else form
    gives sltiu), `add_route` 0x182c (a pointer to the routing entry: 47 -> 0), `dns_from_data`
    0x1a20, `data_to_env` 0x2284 (a switch, and "if (r >= 0) r = attach_pair(...)", not a
    return). Not matched: `cmd_to_data` 3 (the same polarity difference as EZNETCNF's `get_cmd`,
    which is a copy of this function; five more forms tried), `ifc_init` 13 (scheduling of
    allow.auth), `add_ns` 10, `attach_pair` 62, `ee_callback_open` 46 and `ee_callback_read` 30
    (registers; six size and address forms tried). **New: NETCNFIF is two object files**: the
    linked check found `data_to_env` exact unlinked but different after linking, because retail
    has two copies of "[%s] unknown type (%d)\n" (0x33b0 for the read side, 0x33e4 for the write
    side) and gcc shares one literal within a file; the write side (0x1740 or 0x17dc to 0x233c;
    the bytes do not show which) is now `netcnfif_write.c` (`@unit`), with the shared
    `netcnfif.h`. `is_nonzero_address` and `ifc_init` moved there (unchanged code). Not written:
    0x0ec4 (948 bytes, a debug dump of an environment), 0x1c64 `ifc_from_data` (1,112) and
    0x20bc `root_from_data` (456).
- Work order item 2: only the forms above. EZNETCNF's `get_cmd` is the same function as
  NETCNFIF's `cmd_to_data` (same 3-word difference). Not tried this pass: INET's near misses,
  INETCTL's three, EZNETCTL's two (both the `$at` assembler question), EZNETCNF's `ifc_kind`,
  LIBNETB's, NETCNF's 16, `res_mkquery`, the swap group, PPPOE's four (their notes already list
  several forms each).
- Work order item 3: **PPP's VJ file started** (`vj.c`, `@unit` in `ppp.c`; the record's VJ
  fields 0x690-0x182c and `struct vj_slot` in `ppp.h`): `vj_init` matched (53 words at first:
  the upper clamp written ">= 15 ? 15 : n", a slot pointer stepped with the counter and set
  after "i = n", the link through s->prev, the two "last slot" values chained). `vj_compress`
  (1,844 bytes, a 0x58-byte frame with spilled temporaries) and `vj_uncompress` (1,864) read for
  fact 70, not written. PPP's other near misses and the debug printers not tried.
- Work order items 4 (NETCNF's formatter 0x6960, keyword writer 0x6f2c) and 5 (INET's debug
  printers) not started.
- Facts: **new 70** (VJ), **new 71** (NETCNFIF's converters and EE call-backs); **13** and **14**
  (SMAP, tags unchanged: unmatched, with the new differences); 69's pointer to the VJ fact.

### Corrections to earlier notes

- NETCNFIF was described as one source; retail has (at least) two object files (above).
- The NETCNFIF types in `netcnfif.c` stopped at the fields `rpc_dispatch` used; the full layouts
  are in `netcnfif.h` (same offsets for every field `rpc_dispatch` uses; it still differs by its
  141 words, assembler output only, as before).
- `ppp.c`'s header: the VJ file `vj.c` added to the `@unit` list (eighteen files written).
- The NOT MATCHED notes of the DEV9 and SMAP functions above rewritten (dates and differences).

## Twenty-eighth network pass (2026-12-22, morning)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (`v55.log`, 697 of 930).
  The shared `link_module.py` (21 December, 20:45) and `try_match.py` (20 December) are older
  than this agent's copies (21 December, 22:37); DRIVER_DECOMP_STATUS.md (the other agent's
  forty-ninth pass) notes no shared tool change: no regeneration. Final rerun `v56.log` (all
  twelve): PPP 142/171 (whole `.text` identical, 138 strings and 10 jump tables at retail's
  addresses), INET 233/329 (8 jump tables), every other count unchanged (**723 of 930**).
- **New shared cause: a sum the compiler reassociates.** gcc folds `a + (b + c)` and moves the
  constant to the first operand's register; the bytes show which register retail adds the
  constant to, and the source is the order that gives it. `chap_snd`: `vlen + 1 + (nlen + 4)`
  (the value field and the header + name; written `vlen + (nlen + 5)` gcc adds 5 to vlen; 2
  words -> exact). `chap_rcv`: `0x69 + slen + vlen` for both allocation sizes (the order of the
  copies; `0x69 + vlen + slen` adds 0x69 to the secret length; 6 words -> exact; forms
  `V + slen + 0x69`, `slen + V + 0x69` 36 words, `V + 0x68 + (slen + 1)` and `V + 1 + (slen +
  0x68)` 6, `slen + 1 + (V + 0x68)` and `slen + 0x68 + (V + 1)` exact too: the bytes do not
  decide among these three; the simplest was kept). Tried without gain on LIBNETB's `slot_init`.
- **New shared cause: a fold written with a `(u16)` cast.** `while (sum >> 16) sum = (u16)sum +
  (sum >> 16); return sum;` (u16 return): the fold's low half and the return value are then one
  value, and the delay-slot `andi` is retail's return (with `& 0xffff` a second `andi` followed
  the loop). INET's `in_cksum_part` (8 words -> exact) and PPP's copy. Tried without gain on
  LIBNETB's `ip_cksum` (11 words, unchanged; a u32 sum too).
- **The int-local cause again** (the twenty-seventh pass's): `pap_rcv` reads the message length
  byte into an int block local and copies it to n (retail's `lbu v0` + `move s0,v0`; through a u8
  or u16 local it is masked, 1 word; `if ((n = *p->rp++) > len)` or `--len` in the test, 135
  words; a ternary, 145) -> exact. On `dll_input` the byte as an int made it worse (83 -> 123).
- **PPP 117 -> 142**, five new object files written from retail's bytes (each linked-checked as
  the exact file set before it was installed: 120, 123, 139, 141, 142 of 171):
  - `cksum.c` 0x0bd40-0x0bfb0 (3 of 3): `in_cksum_part`, `cksum_chain`, `cksum_pseudo`, the same
    bytes as INET's (INET's source was the model). 0x0bcd8 is named `cksum_add16` in the list (the
    assembler routine, still not written; its name is needed to link the call).
  - `md4.c` 0x06990-0x0745c and `md5.c` 0x07460-0x08684 (8 of 8 each, first try): init, update,
    final, transform, store / load (words <-> little-endian bytes), copy, fill; the padding blocks
    `md4_pad` 0x131f0 / `md5_pad` 0x13230 defined (0x80 then zeros, compared with retail's bytes).
    The transforms' constants, rotations and word order were checked against the bytes (all 64
    MD5 constants occur in retail's transform). Each file has its own copy of the helpers.
  - `sha1.c` 0x09b80-0x0a1d4: `sha1_init`, `sha1` matched (moving pointers for the word loads
    and the digest store: index forms gave 107 words); `sha1_block` not matched (77 words: a, b, c
    in other registers; forms: the constant in a variable 211, the macro's parentheses / a
    statement-split sum 81-142, the schedule through a temporary 77, declaration orders and the
    loads of h reversed 77-79).
  - `des.c` 0x01f00-0x027dc: `des_ecb` matched (the data loop's shift and or as two statements; 66
    words as one expression); `des_block` not matched (486 words, registers; its frame needed five
    18-word arrays with the subkeys from k[1]: 489 words and a 712-byte frame with 17 words). The
    seven tables and the S-boxes (0x12ea0-0x131e7) defined from retail's bytes.
  - `PPP.functions.txt`: 16 names copied from the sources (readings): `des_block`,
    `md4_transform` / `_store` / `_load` / `_copy` / `_fill`, the same five for MD5, `sha1_init`,
    `sha1_block`, `cksum_add16`, `in_cksum_part`, `cksum_chain`, `cksum_pseudo` (12 `func_` left).
- Work order item 1, each with its forms (fixed budget; no match unless said):
  - PPPOE: **PUT16 with a u16 parameter does not fit PPPOE** (`send_padi` 3 and `send_padr` 4
    words then differ; the other near misses unchanged): PPPOE's PUT16 keeps its int. `start`
    (1 word; PPP's `start` the same cause): argv's increment at the loop's end or in the `while`
    test (111 words each). `modem_recv` (12): the result in len (45), the dequeue inside the
    test with n declared first (33), the clamp as `n > len` (12). `session_down`, `retry_cb`,
    `pppoeds_rcv`, `pppoe_control` not tried.
  - PPP: `chap_snd`, `chap_rcv`, `pap_rcv` matched (above). `cfg_get` (4): the buffer untyped (27),
    declarations reordered, type read before the offset, `e->off + ppp` (4 each). `ser_flush` (3):
    the room in the test, computed in the branch, `&r->buf[r->rd]`, the compare reversed with
    declarations reordered (3 each). `cfg_set` (62): a switch (76), the copies with `len` (62), one
    branch for '2' and '4' with `type - '0'` (84). `dll_input` (83): `ppp->rxp->wp = p->rp` in the
    ACFC branch (77; not installed), three other spellings of that branch (83-85), the byte as an
    int (123). `ser_fill` (166): the test as `n > room`, the clamp as an if (166 each). `dll_tx`,
    `ppp_bcopy`, `ppp_bcmp` not tried.
  - LIBNETB: `slot_init` and `ip_cksum` with an untyped pointer argument copied to a typed local
    (17 and 11, unchanged); `ip_cksum` with the cast fold or a u32 sum (11).
  - **Not tried this pass**: INET's other near misses, INETCTL's three, EZNETCTL's two, EZNETCNF's
    two, LIBNETB's other five, NETCNF's 16, `res_mkquery`, the `$gp`-versus-argument swap group.
- Work order item 2: checksum functions, MD4, MD5, SHA-1, DES done as above; **the VJ file
  (`vj_compress` 0x0a1e0, `vj_uncompress` 0x0a914, `vj_init` 0x0b05c; its state lives in the PPP
  record at 0x690-0x182c, two 16-slot tables of 0x8c bytes at 0x698 / 0xf60) and the debug
  printers 0x0ee20-0x11518 not written.** SHA-1's end (0x0a1d4) settles the VJ file's start at
  0x0a1e0. **Items 3 (NETCNF's formatter 0x6960 and keyword writer 0x6f2c) and 4 (DEV9, SMAP
  `smap_init`, NETCNFIF, INET's debug printers) not started.**
- Facts changed (tags flagged): **18** (`in_cksum_part` [unmatched -> matched]; PPP's copy
  added), **64** (`pap_rcv` [unmatched -> matched]), **65** (`chap_rcv` [unmatched -> matched]),
  **new 69** (the hashes and DES).

### Corrections to earlier notes

- `PPP.functions.txt`: 16 entries renamed from `func_XXXXX` (above).
- `ppp.c`'s header: DES, MD4 / MD5, SHA-1 and the checksum files named with their ranges; the
  VJ file starts at 0x0a1e0 (SHA-1 ends at 0x0a1d4); the count of written files (17).
- The NOT MATCHED notes of `chap_snd`, `chap_rcv`, `pap_rcv` (and INET's `in_cksum_part`) are
  replaced by notes on the shape that matched.

## Twenty-seventh network pass (2026-12-22, morning)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (`v53.log` = `v52.log`,
  679 of 930). The shared `link_module.py` (21 December, 20:45) and `try_match.py` (20 December)
  are older than this agent's copies (21 December, 22:37); DRIVER_DECOMP_STATUS.md (the other
  agent's forty-eighth pass) notes no shared tool change: no regeneration. Final rerun `v54.log`
  (all twelve): PPP 117/171 (whole `.text` identical, 128 strings and 9 jump tables at retail's
  addresses), every other count unchanged (**697 of 930**).
- **New shared cause (PPP): PUT16's parameter is a u16, not a u32.** With u32 the compiler
  merged the copy of the value into the caller's register and scheduled the shift early; with
  u16 the parameter is a register of its own (retail's `move v0,s3` before the stores), and a
  length expression handed to it is computed in 16 bits (retail's `lhu` of the two pointers in
  `dll_rcv`'s Protocol-Reject). This alone matched `lcp_snd`, `ipcp_snd` and `pap_snd` (22, 22 and
  18 words before; the "len + 4 scheduling" and "register choice" readings of the twenty-fifth
  pass were this) and took `chap_snd` from 19 to 2 words. PUT32 is unchanged (u32).
- **Second cause seen three times: an int local for a byte that is switched on or compared**
  (`chat_token`'s escape character, `ppp_strchr`'s character): with `*s` or a char the compiler
  works in char arithmetic (`lbu` + shifts); retail sign-extends once (`lb`). The same family as
  the other agent's "field read into its own local".
- **PPP 99 -> 117**, three files completed or new (each linked-checked as the exact file set
  before it was installed; 104, 113, 117 of 171):
  - `dll.c` completed: `dll_snd` 0x02e7c and `dll_rcv` 0x032d0 matched; `dll_tx` 0x027e0 written,
    not matched (52 words: the ring index and the escape test's two constants rotate through a2 /
    t0 / a3; 13 forms tried, listed in the source). **dll.c's start at 0x027e0 is settled**: its
    first function is the transmitter, its strings and `.sdata` ("dll.c", "Snd", "Rcv") follow
    chat.c's with no gap. Shapes the bytes decided: the transmitter's outer loop as a goto loop
    (a `for (;;)` moves the escape constants into saved registers, 403 words); `dll_snd`'s
    protocol as a u16 parameter (`ppp.h`'s prototype changed; every caller passes a constant) and
    its phase test as a GNU case range `case 4 ... 8` (retail's compare tree x < 1, x > 8, x < 4;
    an `if` folds into one range test); the queue tail read into a local; `print_pkt` takes the
    debug word as a fourth argument (retail's `a3`); `fcs16` declared `int` in dll.c (retail
    does not mask its result when it is kept, masks it when it is compared with 0xf0b8: `(u16)`).
    **`dll_rcv` has a check gone from retail's code**: its strings have "no proto low" right after
    "bad len" (before "bad fcs"), and this compiler writes literals in the order it reads them; a
    second `len < 2` test in the PPPoE branch, which the optimiser removes as already known, puts
    the string there (all 128 strings then sit at retail's addresses). Its line number is not in
    the bytes (251 is a reading).
  - `chat.c` 0x00f40-0x01efc, 9 of 9 matched (fact 68): `chat_token`, `chat_tx`, `chat_send`,
    `chat_match`, `chat_rx`, `chat_expect`, `chat_timeout`, `chat_next`, `chat_start` (names
    readings except chat_start's). `ppp.h` gained the chat fields 0x2a8-0x4c8 (`f4b4` -> `chat_state`,
    `tid4c4` -> `chat_tid`, renamed in pppmain.c too; its bytes unchanged). Shapes: direct calls
    rather than shared gotos (the compiler cross-jumps them into retail's single call),
    `chat_token`'s escape in an int (above), `ser_write` declared with a u8 byte in chat.c (retail
    passes the token byte zero-extended; ser.c's own definition keeps `char`), `strlen` unsigned
    (retail's unsigned room test), `sizeof (ppp->info)` as the bound (retail's `sltiu`).
  - `bytes.c` 0x0b190-0x0bcd4 (new; the file's start is a reading): `ppp_bzero`, `ppp_memchr`,
    `ppp_strchr`, `fcs16` matched (with `fcstab` 0x13270 defined from retail's 512 bytes and
    compared with them); `ppp_bcopy` (62 words, two registers and the backward loops' pointer
    base) and `ppp_bcmp` (191 words, how the comparisons are summed) not matched, one try each.
    **CORRECTED readings: `ppp_strchr` returns the LAST match (an strrchr); `ppp_memchr` tests len
    + 1 bytes; `ppp_bcmp` returns a count of differing units, not a sign.** 0x0bcd8 (104 bytes) is
    a hand-written assembler routine (a 16-byte-block halfword sum: `beq $zero,$a2` operand
    order, `t0`-`t7` without a frame) and stays unwritten (documented, not counted); 0x0bd40,
    0x0be98, 0x0bee0 (the Internet checksum over a buffer, a packet chain and with a TCP pseudo
    header) were read, not written.
- Function list: twelve more names copied into `PPP.functions.txt` (the eight chat functions,
  `fcs16`, `vj_compress`, `vj_uncompress`, `print_pkt`; readings; 26 `func_` left); linked-checked.
- Work order: item 1 done for dll.c, chat.c and the byte helpers' C functions; **the VJ file
  (0x09b80?-0x0b188), DES 0x01f00, MD4 0x06990, MD5 0x07460, SHA-1 (0x09bc0 / 0x09f80), the three
  checksum functions after 0x0bd40 and the debug printers not written**. Item 2: the PUT16 cause
  settled `lcp_snd`, `ipcp_snd`, `pap_snd`; `chap_snd` 2 words (six more spellings tried); the
  other near misses (`pap_rcv`, `chap_rcv`, `cfg_get`, `cfg_set`, `start`, `ser_flush`, `ser_fill`,
  `dll_input`) **not tried this pass**. **Items 3-5 (NETCNF's formatter / keyword writer and near
  misses, the bounded register tries, DEV9 / SMAP / NETCNFIF, INET's debug printers) not started.**
- Facts changed (tags flagged): **62** (`dll_snd`'s PPPoE branch [disassembly only -> matched]),
  **63** (dial on demand [disassembly only -> matched]), **66** (`dll_snd` / `dll_rcv`
  [disassembly only -> matched]; transmitter written, unmatched; details added), **60 / 61 / 64**
  (`lcp_snd`, `ipcp_snd`, `pap_snd` [unmatched -> matched]), **new 68** (chat scripts).

### Corrections to earlier notes

- `ppp.h`'s PUT16 note (twenty-fifth pass) said the parameter is a u32 copy; it is a u16. The
  NOT MATCHED notes of `lcp_snd`, `ipcp_snd` (len + 4 scheduling) and `pap_snd` (register choice)
  read the cause wrongly; replaced. `chap_snd`'s note updated (2 words).
- `ppp.h`: `dll_snd`'s protocol parameter is a u16 (was int); record 0x670 is the
  Protocol-Reject identifier byte; 0x182c-0x1838 are the VJ frame counters; 0x2a8-0x4c8 the chat
  fields (`f4b4` and `tid4c4` renamed).
- `ppp.c`'s header: dll.c's start 0x027e0 is no longer a reading.
- `ppp_strchr`, `ppp_memchr`, `ppp_bcmp`: see above (their names, kept, came from earlier passes).

## Twenty-sixth network pass (2026-12-22, morning)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (`v51.log` = `v50.log`,
  623 of 930). The shared `link_module.py` (21 December, 20:45) and `try_match.py` (20 December)
  are older than this agent's copies (21 December, 22:37); DRIVER_DECOMP_STATUS.md changed (the
  other agent's forty-seventh pass) but notes no shared tool change: no regeneration. Final rerun
  `v52.log` (all twelve): PPP 99/171 (whole `.text` identical, 81 strings and 4 jump tables at
  retail's addresses), every other count unchanged (**679 of 930**).
- **PPP 43 -> 99**, five more retail object files as sources (each linked-checked as the exact
  file before it was installed):
  - `ppp_module.c` 0x0d340-0x0ee1c (28 functions, 25 matched): module start / stop, the alarm and
    manager thread, packet helpers, INET's netdev calls (start / stop / xmit / control), the status
    text, `ppp_mtu`, the device control codes, the configuration table `cfg_table` (0x13480, 122
    entries, defined from retail's bytes), `ppp_defaults`, the record thread, the modem exports
    (`sceModemRegisterDevice` / `sceModemUnregisterDevice`, the 6-23 stub returning -513, written
    as C and matched). Not matched: `cfg_get` (4 words), `cfg_set` (62), `start` (1, PPPOE's
    cause). The start of this file at 0x0d340 is a reading (no gap; its strings and `.sdata`
    begin there).
  - `pppoe_glue.c` 0x11520-0x11904 (4 of 4): `dll_output_over_ether`, `ether_input` (retail's
    names), `pppoe_send` (empty), `pppoe_recv`. **CORRECTED: the glue starts at 0x11520, not
    0x11404**: 0x11404 (the event printer) ends the debug printers' file (no gap before it; its
    strings and `.sdata` are those of the printers).
  - `ppp_timer.c` 0x0bfc0-0x0c57c (7 of 7, the same list as PPPOE's; its `.sdata` from 0x13b30).
    `timer_left`, `timer_init`, `timer_free` (0x0c440-0x0c534) belong here, not to ser.c.
  - `ser.c` 0x0c580-0x0d33c (20 functions, 18 matched; `ppp_lock` / `ppp_unlock` 0x0d300 / 0x0d320
    included). Not matched: `ser_flush` (3 words), `ser_fill` (166). **CORRECTED: ser.c starts at
    0x0c580** (was 0x0c440 in `ppp.c`'s header).
  - `dll.c`: its last three functions (`dll_input` 0x037c8 not matched, 83 words; `dll_start`,
    `dll_stop` matched); 0x027e0 / 0x02e7c / 0x032d0 not written. Its strings end at 0x11f30
    ("dll_input - no space"), the last string before ipcp.c's.
- `ppp.h` grew the record's fields these files use (list links, thread, event flag, flags,
  counters, the frame queue 0x674, the receive state 0x680-0x68c, the rings 0x183c / 0x1858, the
  ring timers, the info string 0x190c), INET's netdev record fields, the full modem-device layout,
  `GP_ENTER` / `GP_LEAVE`; `struct ppp` is 0x1a34 bytes (the module name follows it, retail's
  allocation size). The other PPP files compile to the same bytes (43 still matched).
- Shapes the bytes decided (noted in the sources): three separate `case`s returning the zero
  counter (one shared label gives a different compare tree); `ppp_control`'s cases in retail's
  order of bodies; the record pointer through `ppp->cfg` directly in `ppp_defaults` and
  `prot_ver & ~0xff` there (retail's `and` with -256; elsewhere `& 0xff00`); the record thread's
  end request as a `break` to the free / stop code after the loop and the wait failure as a
  `goto out`; a moving pointer in `set_status2` (`q += m`, so `q - buf` is not folded); `dev_start`
  testing for failure first; the field order f42, priv, control in the registration; the default
  MTU in a variable before `+ 2` in `ether_input` (else the compiler folds 1502 / 1494); a failed
  read's block written first in `ether_input`; `dev = &ppp->dev` assigned after the allocation in
  `dll_output_over_ether`; `ser_flush`'s flush / unlock blocks inside the loop (labels in the if
  block, retail's block order); `ser_write`'s byte as `char`; `dialing` (0x1888) as `char` (retail's
  `lb`).
- Work order item 1 (PPP): module / modem layer, `ppp_mtu` (fact 62's disassembly-only lines now
  matched code), the PPPoE glue, the timer list and ser.c done as above; dll.c only in part
  (`dll_tx` 0x027e0, `dll_snd` 0x02e7c, `dll_rcv` 0x032d0 not written, so fact 66's framing stays
  disassembly only and dll.c's start address 0x027e0 is still a reading); **chat.c, the DES / MD4 /
  MD5 / SHA-1 / VJ files and the debug printers not written**. `fsm_action` / `fsm_next`
  confirmed byte for byte against retail (all 160 halfwords at 0x121c0 and 160 bytes at 0x12300
  equal pppmain.c's tables; compared from the IRX, the linked check does not compare `.data`).
  Configuration word 0x44 feeds IPCP's mask word 0x51c: confirmed in matched code (`ipcp_event`,
  "this layer started": `l->mask = cfg->want.ipcp.mask`, cfg 0x1ec + 0x44 = ipcp 0x4cc + 0x50).
  The sources' names copied into `PPP.functions.txt` (names only; the list linked-checked).
  **Items 2-5 (the PPP near misses with the local-before-call cause, NETCNF's formatter /
  keyword writer and near misses, the bounded register tries, DEV9 / SMAP / NETCNFIF, INET's
  debug printers) not started.**
- Facts changed (tags flagged): **62** ([disassembly only -> matched]; the drop limit CORRECTED;
  the leak noted), **66** (the receiver written, unmatched; start / stop matched), **new 67**
  (module layer, defaults, control codes, timers, serial rings).

### Corrections to earlier notes

- `ppp.c`'s header: ser.c 0x0c440 -> 0x0c580 (the timer list runs to 0x0c57c); the PPPoE glue
  0x11404 -> 0x11520 (0x11404 is the debug printers' event printer); the header now lists the
  files written.
- `ppp.h`: the packet field at 0x08 was named `ifp` (an interface pointer); it is the packet's
  start, set to the write pointer at allocation (`pkt_alloc`): `start`. `status` was a 0xa7-byte
  array; it is 0x51 bytes (80 characters), followed by other fields (0x190c-0x1930).
- `PPP.functions.txt`: 130 entries renamed from `func_XXXXX` (the twenty-fifth pass said none were).
- Fact 62 said the PPPoE output drops frames over "the MTU + 2"; the limit is the device's
  default MTU + 2 (above).

## Twenty-fifth network pass (2026-12-22, morning)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (`v49.log` = `v48.log`,
  597 of 930). The shared `link_module.py` (21 December, 20:45) and `try_match.py` (20 December)
  are older than this agent's copies (21 December, 22:37): no regeneration. Final rerun `v50.log`
  (all twelve): PPP 43/171 (whole `.text` identical, 35 strings and 4 jump tables at retail's
  addresses), every other count unchanged (**623 of 930**). `ppp.c`'s header comment changed after
  `v50.log`; the linked check of that exact file gave 43 again before it was installed.
- **PPP 17 -> 43**, three more retail object files as sources: `pppmain.c` (all 11 functions
  matched: `ppp_start`, `ppp_stop`, `idle_timeout`, `idle_restart`, `wait_done`, `ppp_phase`
  0x09204 (467 words), `conn_timeout`, `idle_left`, `ppp_connect`, `ppp_disconnect`, `ppp_go_on`;
  the two automaton tables `fsm_action` / `fsm_next` defined there from retail's bytes; the phase
  numbers in fact 63), `pap.c` (8 functions, 6 matched) and `chap.c` (11 functions, 9 matched,
  among them both MS-CHAP response builders). `ppp.h` gained the interface record (`struct
  ppp_netif`, was an opaque `pool`), the modem pointer, the PAP and CHAP records and the fields
  `pppmain.c` uses; `lcp.c` / `ipcp.c` changed only in the record name (`&ppp->dev`) and one
  declaration (`u32 n`).
- **New shared cause (PPP): a multi-byte put must be an inline function, not a macro.** With
  PUT16 / PUT32 as `static __inline__` functions taking the value as a parameter, retail's copy of
  the value into a fresh register and its early shifts appear: `lcp_snd` 242 -> 22, `ipcp_snd` 177
  -> 22, `pap_snd` 67 -> 18 differing words. PUTC as an inline function is worse (295 / 224): it
  stays a macro. (PPPOE's PUT16 was already an inline function for the same reason.) The rest of
  `lcp_snd` / `ipcp_snd` (22 words each) is where `len + 4` / `len + 8` are computed in codes 2-4
  and 7; not solved (one try: the parameter as `int` with casts, no change).
- Shapes the bytes decided (noted in the sources): `err = 0` after the dial chat-script test (before
  it, the compiler drops it); the call to `lcp_close` through an unprototyped pointer with no
  argument (retail passes none); in callbacks a `void *` parameter passed on directly to `pap_snd`
  (retail sets up that argument first) with the copy kept for the last call; a `case 0xc223:
  break;` in `pap_start` and `case 0xc023: break;` in `chap_start` and `case 4: break;` in
  `chap_rcv` (each gives retail's compare tree); the PAP length as `4 + (n1 > 0 ? n1 + 1 : 0) +
  (n2 > 0 ? n2 + 1 : 0)` and CHAP's as `vlen + (nlen + 5)`; `out[48] = 1` before the second clear
  in `mschap_response`; `chap_reset` clears the state before the debug print; `chap_rcv`'s
  failures after a send as `if (chap_snd(...) != 0) chap_client_result(ppp, 2);` (the jumps to one
  shared call are the compiler's); the CHAP message clamp against `sizeof(ppp->auth_msg) - 1`
  (retail's unsigned compare; `auth_msg` is therefore 256 bytes); a 16-bit test of the two flag
  bytes 0x2a4 / 0x2a5 as one halfword (`ppp_go_on`, retail's `lhu`).
- Written, NOT MATCHED (budgets used, each difference in the source): `pap_snd` 18 words and
  `chap_snd` 19 (register choice of the string and packet lengths and the PUT16 copy; three length
  spellings and three declaration orders tried); `pap_rcv` one instruction (a byte loaded into v0
  then copied; three clamp spellings tried); `chap_rcv` 6 words (operand order of two allocation
  sizes; four spellings, two declaration orders tried).
- Work order item 1: pppmain.c, PAP, CHAP / MS-CHAP done as far as above (facts 63-65); dll.c's
  framing read from the disassembly only (fact 66); **the chat scripts (chat.c), dll.c as C, the
  timer list, ser.c, the module / modem layer and the debug printers are not written**. Fact 62's
  disassembly-only lines: the network-up part is now matched code; `ppp_mtu` and the PPPoE output
  stay disassembly only. **Items 2-5 (NETCNF's formatter / keyword writer and near misses, the
  bounded register tries, DEV9 / SMAP / NETCNFIF, INET's debug printers) not started.**
- Facts changed (tags flagged): **60** (tables now defined; the events are `ppp_phase` calls),
  **61** (network-up line: [disassembly only -> matched], netmask source CORRECTED), **62** (tags
  split; PPPoE frames have no address / control / FCS, disassembly only), **new 63** (phases,
  matched), **new 64** (PAP), **new 65** (CHAP / MS-CHAP), **new 66** (serial framing,
  disassembly only).

### Corrections to earlier notes

- `ppp.c`'s header put dll.c at 0x01f00; 0x026a8 is the DES routine CHAP's MS-CHAP code calls,
  so DES code sits at 0x01f00 and dll.c more likely starts at 0x027e0 (no 16-byte gap there; a
  reading, header updated).
- `ppp.h`: the record's field at 0x20 was an opaque `struct pktpool pool`; it is INET's interface
  record of the PPP interface (packets are allocated through it): `struct ppp_netif dev`.
  `ppp_phase` returns int (was declared void). The debug word's bit 0 prints the phases.
- Fact 60 said the automaton tables were declared, not defined; fact 61 named configuration word
  0x44 as the netmask's source (see fact 61).
- The `lcp_snd` / `ipcp_snd` NOT MATCHED notes (242 / 177 words, "no form of the macros gives
  it") are replaced: the inline PUT16 / PUT32 were that form; 22 words each remain.
- `PPP.functions.txt` still names every entry `func_XXXXX`; the sources' names are readings and
  were not copied into the list in this pass.

## Twenty-fourth network pass (2026-12-22, morning)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (`v47.log` = `v46.log`,
  580 of 930). The shared `link_module.py` (21 December, 20:45) and `try_match.py` (20 December)
  are older than this agent's copies (21 December, 22:37), so no regeneration. Final rerun:
  `v48.log` (all twelve): PPP 17/171 (whole `.text` identical, 4 strings and 3 jump tables at
  retail's addresses), every other count unchanged (**597 of 930**).
- **PPP toolchain settled**: IOP GCC 2.8.1 `cc1 -O2 -G8` (gp 0x1ba40), `iop-as` without `-g`
  (verify_net.sh's line was already that; the machine-draft log of 20 December had found one
  function exact only without `-g`). **Object-file layout** (from the 16-byte `.text` gaps after
  0x1ef8, 0x3bec, 0x6988, 0x745c, 0x8684, 0x8fcc, 0x9b74, 0xa1d4, 0xb188, 0xbfb4, the file names
  in `.sdata` ("chap.c", "chat.c", "dll.c", "ipcp.c", "lcp.c", "pap.c", "pppmain.c", "ser.c")
  and which strings each function uses): chap.c 0x0000, chat.c 0x0f40, dll.c 0x1f00, ipcp.c
  0x3bf0, lcp.c 0x4ee0, two MD4 / MD5 files 0x6990 / 0x7460 (both start with the MD-family
  initial words; the larger transform reads as MD5), pap.c 0x8690, pppmain.c 0x8fd0, then
  0x9b80, 0xa1e0, 0xb190, the timer list 0xbfc0, ser.c, the module / modem layer 0xd340, the
  debug printers 0xee20 and the PPPoE glue 0x11404. The boundaries without a gap are readings.
  `PPP.functions.txt` was checked against the listing's labels (171 entries; the three named
  modem exports are entries too): no split or merge was needed.
- **PPP: 0 -> 17 of 171 matched linked**, in two new source files, one per retail object file:
  `lcp.c` (12 functions, 10 matched: `lcp_load` 0x5428, `lcp_event` 0x5530, `lcp_timeout`,
  `lcp_timer_start`, `lcp_echo_timeout`, `lcp_echo_start`, `lcp_up` / `down` / `open` / `close`)
  and `ipcp.c` (9 functions, 7 matched: `ipcp_event` 0x4024, `ipcp_timeout`, `ipcp_timer_start`,
  `ipcp_up` / `down` / `open` / `close`), with `ppp.h` (the record layout as far as these files use
  it, offsets noted; names are readings) and `ppp.c` (the module's header comment and the `@unit`
  lines). The calls to the error print and to the timer functions pass retail's line numbers as
  literals (the check's preprocessor sees the full path, so `__FILE__` / `__LINE__` cannot be
  used; the file name is a literal, which lands in `.sdata` as retail's does).
- Written, NOT MATCHED (each with its difference in the source): `lcp_snd` (242 words) and
  `ipcp_snd` (177): the order and registers of the packet-pointer updates; nine macro forms of
  PUTC / PUT16 / PUT32 were tried (the kept one, a cursor per multi-byte value, is the closest;
  comma-expression and post-increment-per-byte forms are 326-413 words). `lcp_rcv` (692) and
  `ipcp_rcv` (421): register allocation (retail keeps the code byte in t0 with a save around calls
  and the option's data pointer in a register of its own); a cursor form of the GET macros was
  tried on `ipcp_rcv` (449, not kept). Budget for these four used; not tried further.
- Shapes the bytes decided (noted in the sources where not obvious): **option bits set as
  `flags |= cond ? BIT : 0`** (the plain `if` form reloads the word; retail's mix of stores inside
  and after the test is what this one form gives); the automaton's action word read before its
  next state and the record pointers declared after both; the event parameters code / id as
  `int` (the caller masks them, the callee does not), `lcp_snd`'s code as `int` with a `(u8)`
  switch; the timer call-backs take `void *` and copy it (retail's extra register move); the
  restart time-out as `if (counter-- <= 0) TO- else TO+`; the final state switch lists every
  state (retail has a ten-entry jump table); the three budget stores as one chained assignment
  in `lcp_event` (the store to the counter is duplicated into both branches by the delay-slot
  filler).
- Work order item 1 (PPP): wire behaviour recorded as facts 60-62 (LCP, IPCP, MTU / PPPoE
  framing); **PAP, CHAP (and MS-CHAP's MD4 / DES use), the HDLC framing of dll.c and the chat
  scripts are not read**. PPPoE hook words 2 / 3 settled against INET's matched code (facts 46, 49,
  50). Item 2 (NETCNF): fact 58's open question answered (only NETCNFIF's RPC 11 / 15, never called
  by the game); **the formatter 0x6960, the keyword writer 0x6f2c and the 16 near misses not
  started**. **Items 3-5 (the bounded register tries, DEV9 / SMAP / NETCNFIF, INET's debug
  printers) not started.**
- Facts for the port changed (tags flagged): **46** (hook words 2 / 3: [reading -> matched on both
  sides]), **49** and **50** (the same cross-check, "still open" -> settled), **58** (the
  call-back's caller: [not checked -> disassembly only + EE source]), **new 60** (LCP), **new 61**
  (IPCP), **new 62** (PPP MTU and PPPoE framing, disassembly only).

### Corrections to earlier notes

- The toolchain table had PPP as a guess (`?`, "without `-g`?"); settled (`-O2`, `-G8`, without
  `-g`).
- Fact 49 said PPPOE's reading of hook words 2 / 3 was not cross-checked, fact 50 said it was
  still open, fact 58 said the call-back's caller was not checked: all three answered (above).
- INET's `inet.c` names hook words 2 / 3 `up` / `down` and PPPOE's `pppoe.h` names them `busy` /
  `down_all`; both are readings of the same words (no source changed; the bytes do not decide
  names).

## Twenty-third network pass (2026-12-22, morning)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (`v45.log` = `v44.log`,
  511 of 930). The shared `link_module.py` (21 December, 20:45) and `try_match.py` (20 December)
  are older than this agent's copies (21 December, 22:37); DRIVER_DECOMP_STATUS.md changed during
  the pass (the other agent) but no shared tool did, so no regeneration. Final rerun: `v46.log`
  (all twelve): NETCNF 112/131 (whole `.text` identical, 83 strings and 1 jump table at retail's
  addresses), every other count unchanged (**580 of 930**).
- **NETCNF: 43 -> 112 of 131 matched linked**, in eight new source files, one per retail object
  file (each named in its header with its address range): `netcnf_crypt.c` (0x0d10-0x139c, 8 of 9:
  the console-id key, the encoded reader / writer, the rotations; `read_plain` not matched),
  `netcnf_db.c` (0x13a0-0x414c, 23 of 29: net.db, the entry files, Add / Edit / Delete / SetLatest
  / DeleteAll / CheckSpecialProvider bodies, GetList / LoadEntry), `netcnf_save.c` (0x6960-0x7d04, 6
  of 9: written 7, `write_file` not matched, the formatter 0x6960 and keyword writer 0x6f2c not
  written), `netcnf_conv.c` (0x7d10-0x8468, 5 of 5), `netcnf_special.c` (0x8470-0x8934, 3 of 4),
  `netcnf_path.c` (0x8940, 1 of 1), `netcnf_file.c` (0x8af0-0x9464, 20 of 20), `netcnf_mem.c`
  (0x9470-0x94f8, 2 of 2); and sceNetCnfEditEntry (0x5b0) in `netcnf.c` (now 25 of 25). The
  `@unit` lines in `netcnf.c` list the files.
- Written, NOT MATCHED (each with its difference in the source): `read_plain` (fd / size registers;
  a goto form puts the failure block where retail has it, 19 words, not kept), `path_join` (8 words,
  registers), `check_free` (14, two registers), `mark_number` (4 bytes: the jump out of the '.' scan),
  `clean_dir` (40 bytes: which remove block the others are merged into), `add_entry` (11 words,
  registers), `delete_all` (1 word: one branch target), `check_file` (67 words), `write_file`
  (30 words, registers); the seven of `netcnf_load.c` were not tried again this pass.
- Shapes the bytes decided (noted in the sources where not obvious): **a then-block that ends in a
  return is laid out after the code that follows the if**, so where retail's fall-through is the
  second of two returns the source tests the other way round (the `copy_checked` / `cat_checked`
  family, `file_write` and the other refused calls, `file_length`, `copy_file` as a while loop);
  **switches for type tests that retail compiles as a compare tree** (`add_entry`'s limits; with an
  if on 0 <= type < 3 the compiler folds the range into one unsigned compare; `check_file` /
  `check_record` with case 1's code inside the switch); loop conditions with every test in the
  `while` (retail's rotated loops in `get_field`, the directory strip of `add_entry`); a key-index
  wrap as `k = (k == 24) ? 0 : k`; `parts[n++]` (an index, not a store pointer) in `parse_address`;
  the retry limit of `get_ilink_id` in a variable (retail compares with slt against s2); a result
  reused as the count where retail keeps both in one register (`edit_entry`, `check_special`,
  `entry_name`); two separate ifs for the AT test of `conv_a2s` (one || test reloads the character);
  `if ((r = f()) >= 0) r = 0; return r;` in `check_record`; `set_latest`'s `bcopy(bbuf, a, b - bbuf)`.
- Work order: item 1 done for the entry-list and memory-card code, the two readers, the parser, the
  decoder / encoder, EditEntry, the special providers and memory helpers; the writer's formatter and
  keyword writer (0x6960, 0x6f2c, 3,276 bytes with two jump tables) are left; NETCNF's seven earlier
  near misses were not tried again. **Items 2-5 (PPP, the PPPoE hook words, the bounded register
  tries, DEV9 / SMAP, INET's debug printers) not started.**
- Facts for the port changed (tags flagged): **55** (the dotted-address parser [not read ->
  matched], the address byte order added), **new 56** (net.db and the entry files: names, layout,
  limits, capacity), **new 57** (the ATTACH_CNF encoding), **new 58** (the file layer and
  sceNetCnfSetCallback), **new 59** (special provider, chat-script converters, what the writer
  writes).

### Corrections to earlier notes

- `iop_drivers/NETCNF/NETCNF.functions.txt`: 73 entries renamed from `func_XXXXX` to the sources'
  names (addresses and sizes unchanged): 0x0d10-0x1374 (7), 0x13a0-0x3f98 (29), 0x6f00-0x7c9c (7),
  0x7d10-0x81fc (5), 0x8470-0x88ac (4), 0x8af0-0x93e4 (20), 0x9470 (`alloc_mem`). `netcnf.c`'s
  externs follow the new names. The other sources' references to the file helpers now use the
  helpers' names.
- The NETCNF row counted 81 "not written", the export stub 0xd08 (`jr ra; nop`, exports 0-3) among
  them; it stays in the list and is now named as the third "not written" entry (a stub, documented,
  not counted).
- Fact 55 said the dotted-string parser was not read; it is written and matched (above).

## Twenty-second network pass (2026-12-22, early morning)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (`v42.log` = `v40.log`,
  468 of 930). The shared `link_module.py` (21 December, 20:45) and `try_match.py` (20 December)
  are older than this agent's copies (21 December, 22:37); DRIVER_DECOMP_STATUS.md's
  forty-third pass changed no shared tool, so no regeneration. The session's server restarted
  once before the first edit; the files were checked (no change since the snapshot) and work went
  on. Final rerun: `v44.log` (all twelve): NETCNF 43/131 (whole `.text` identical, 46 strings and
  1 jump table at retail's addresses), every other count unchanged (511 of 930).
- **NETCNF toolchain settled**: IOP GCC 2.8.1 `cc1 -O2 -G0`, `iop-as -g` (verify_net.sh's line was
  already that; the guess was right). **Retail was linked from about ten object files**: 16-byte
  `.text` gaps at 0x0c90 (the export table follows), 0x139c, 0x414c, 0x695c, 0x7d04, 0x8468,
  0x8934, 0x8ae4, 0x9464, and several literals exist twice in `.rodata` ("\n" 0x9a7c / 0xa700,
  "want.mru" 0x9e70 / 0xa60c, "NULL", "mc", the magic line three times). Each object file is one
  source file: `netcnf.c` (0x0000-0x0c90, with the `@unit` line) and `netcnf_load.c`
  (0x4150-0x695c) are written, with the shared `netcnf.h` (Sony's public netcnf.h layout, which
  this build uses: interface record 0x160 bytes; names and layout only, nothing copied).
- **NETCNF: 0 -> 43 of 131 matched linked.** `netcnf.c` (24 written, all matched): `provider_check` 0x0,
  `usage`, `netcnf_init` 0x68 (module start), `netcnf_stop` 0x29c, `start` 0x334, and the
  exports GetCount, GetList, LoadEntry, AddEntry, DeleteEntry, SetLatestEntry, AllocMem,
  InitIFC, LoadConf, LoadDial, MergeConf, Name2Address, Address2String, DeleteAll,
  CheckCapacity, ConvA2S, ConvS2A, CheckSpecialProvider, SetCallback; **sceNetCnfEditEntry
  (0x5b0) not written**. `netcnf_load.c` (19 of 26 written): `netcnf_alloc` (AllocMem's body),
  `dup_string`, `get_string`, `get_number`, `get_address`, `get_flags`, `add_pair`,
  `add_nameserver`, `add_route`, `init_ifc` 0x4dd0 (InitIFC's body), `add_unknown`, `root_line`,
  `dial_line`, `make_path`, `load_file`, `load_net`, `load_attach`, `merge_conf` 0x65bc,
  `load_dial`. Written, NOT MATCHED (each with its difference in the source): `unquote` (908 of
  912 bytes: the loop entry), `do_keyword` (1940 of 1948: retail computes `!neg` into two
  registers before the want / allow test; four forms tried, see below), `ifc_line` (registers),
  `split_line` (retail holds the constant 10 in s7 and the handler on the stack), `read_file`
  (2 registers), `merge_ifc` (7 words, the phone-number loop's registers), `netcnf_load` (30
  words, r and p exchanged).
- Shapes the bytes decided (noted in the source where not obvious): `add_unknown` / `add_pair` /
  the command lists append with `if ((x->back = list->tail) != 0) x->back->forw = x;` (reading the
  tail twice is 3 words off); `get_number` with the error block inside the empty-string test and
  the octal default set before the `x` test; `unquote` with the Shift-JIS case first (`c !=
  '\\'`) and both digit loops as `for (;;)` with breaks (retail's loops are not rotated);
  `split_line` reuses its end-pointer parameter as the scan pointer; `load_file` prints the file
  kind with one printf per branch (cross-jumped into one call; a conditional expression or a kind
  variable is 150 words off) and the magic dump through `p[i]`; `root_line` / `dial_line` /
  ConvA2S / ConvS2A with one common `return` at the end; `start` with the result in a variable.
  `do_keyword` forms tried: plain if / else (kept, the readable one), a flag variable, two flag
  variables, a pointer to the flag, GNU's conditional lvalue (closest, 410 words, not kept).
- **Check note (no tool change)**: the linked check's link script defines `_gp` only for `-G`
  modules; NETCNF's exports load `_gp` with `la`, so `netcnf.c` names it with an `@0x12fd0 _gp`
  note (the `.iopmod` header's value); without it 17 exports linked 2 words off.
- Work order item 1: NETCNF's parser, keyword handler, record initialiser and merge used on the
  lobby path are written (initialiser and merge_conf matched, the keyword handler and field
  merge not: facts 45m / 45o updated). The rest of NETCNF (81 functions: the entry list and
  memory-card file code 0xd10-0x414c that EZNETCNF's loads go through, the writer 0x6960-0x7d04,
  the decoder / encoder 0x7d10-0x8468, the special-provider check, the path helper, the
  call-back code) is not written. Items 2-5 (PPP, PPPoE hook words, the bounded register tries,
  DEV9, SMAP) not started.
- Facts for the port changed (tags flagged): **45m** (no code 0x10c: [disassembly only ->
  matched]; the leading `-`: [disassembly only -> unmatched, written]), **45o** (the initialiser
  and merge: NETCNF side [disassembly only -> matched, field merge unmatched]), **new 55** (how
  NETCNF reads a configuration).

### Corrections to earlier notes

- `iop_drivers/NETCNF/NETCNF.functions.txt`: 50 entries renamed from `func_XXXXX` to the
  sources' names (addresses and sizes unchanged); `netcnf_matched_draft.c` (machine draft, 9
  functions) is superseded by the hand-written sources and left as it was.
- The toolchain table had NETCNF as a guess; settled (same values).

## Twenty-first network pass (2026-12-22, night)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (`v39.log` = `v38.log`,
  447 of 929). The shared `link_module.py` (21 December, 20:45) and `try_match.py` (20 December)
  are older than this agent's copies (21 December, 22:37) and DRIVER_DECOMP_STATUS.md notes no
  newer tool change (its forty-second pass: "no shared tool changed"), so no regeneration.
  Final reruns: `v40.log` (all twelve) and `v41.log` (INET after a last comment / rename
  install): INET 232/329 (whole `.text` identical, 152 strings and 7 jump tables at retail's
  addresses), every other count unchanged (468 of 930).
- **INET: 211 -> 232 of 329 matched linked** (31 functions written, 23 matched; the split of the
  list entry added one function). In address order:
  - ICMP and multicast (ip.c): `ip_icmp_unreach` 0x868c, `ip_mcast_filter` 0x88f4,
    `ip_memb_join` 0x8a50, `ip_memb_leave` 0x8b7c, `mopt_control` 0x8d28, `ip_mcast_ifup`
    0x908c (facts 30a, 31a, 51).
  - Pool, packet lists, generator: `pkt_append` 0xa26c, `pkt_insert` 0xa2e8, `mem_debug1-3`
    0xa520 / 0xa548 / 0xa570, `mem_init` 0xa598, `inet_bcopy` 0xa990, `inet_bzero` 0xadf4,
    `rnd_refresh` 0xaef0, `inet_srand` 0xaf70, `inet_rand` 0xb07c (facts 52, 53).
  - `log_printf` 0x9df8; `inet_export2` 0x11ddc (inet export 2, empty), `start` 0x11f9c
    (module start, fact 48), `tcp_dump` 0x12610 (tcp.c's first function, a debug dump).
  - Written, NOT MATCHED (causes and forms tried in the source): `inet_unload` 0x11de4 (2
    words: busy = 1 lands in the jal's delay slot instead of the branch's; 8 forms),
    `inet_alloc` 0xa5dc (8 words, two registers; 7 forms), `inet_free` 0xa7b0 (3 words, one
    register; 3 forms), `sb_copy` 0x9f40 (5) and `sb_drop` 0xa0d4 (8 words: a scratch register
    for the chosen length; 6 forms), `log_write` 0x953c and `log_read` 0x964c (4 words each:
    address association; 2 forms). Names other than start and the sceInet* exports are
    readings.
- Shapes the bytes decided (noted in the source where not obvious): `ip_icmp_unreach` with the
  data length in a variable after the conversion and the header length compared with
  `sizeof` (retail's unsigned compare); `mopt_control` with two copies of the buffer pointer
  (codes 4 / 5 and 10 / 11; retail keeps both in saved registers), one test for NULL or
  unaligned, GET_IF and codes 6-10 leaving through `break` to one `return 0`; the group list
  heads read once through the stored link (`if ((g->next = l->head) != 0) g->next->prev = g`);
  `start` with the invalid-option block inside the first option's digit test (retail places it
  first) and the semaphore fields in the order attr, init, max, option; `tcp_dump`'s state
  names as a switch of calls (cross-jumped into one call); the pool's header size as a plain
  int with (size + 12) added to pointers, "mem_free -= 12 + size" and the rest in two steps
  (gcc's folding otherwise reorders the constant), the merge sizes kept in a variable;
  `inet_bcopy` with byte-pointer parameters used directly (a void * copied to locals gives
  another prologue; the declaration is therefore unprototyped) and the forward case first;
  `rnd_refresh`'s second loop restarting at 32; `inet_bzero` with the 1-3 odd words as a
  fall-through switch.
- **Source changes outside the new code** (readings; every matched function unchanged, linked
  check): `struct igmp_group` 0x04 `prev`, 0x0c `ifaddr`, 0x10 `refs`; `struct if_inet` 0x0c is
  a list `struct igmp_list` (head, tail; the three users now read `.head`); `struct ip_memb` is
  0x1c bytes with 0x04 `prev`; `struct ip_mopt` holds two lists `struct memb_list` (0x0c `x0c`,
  0x14 `memb`), `udp_sock`'s pad at 0x54 is gone (the tail of `memb`); `ip_memb_leave` and
  `inet_free` return int; `tcp_icmp_mtu` takes the packet as a seventh (unused) argument (what
  retail passes); `sb_copy`'s offset is int; `reasm_limit` renamed `inet_mem_size` and
  `mem_total` renamed `mem_free_min` (see the corrections); `struct sema_param`, `struct mem_blk`,
  `struct inet_log` new; new data with `@0x` notes: `inet_exports` 0x19080, `netdev_exports`
  0x19160 (externs), `inet_pool` 0x1b2c4, `inet_version` 0x1b220, `tcp_nl` 0x1b1fc, the pool
  lists 0x1b248-0x1b25c, `rnd_j` 0x1b260 (defined), `rnd_x` 0x1d3f0 and `inet_log` 0x1b2e0 (bss
  externs). `iop_drivers/INET/INET.functions.txt`: the 0x11f9c entry split (see the
  corrections).
- Work order item 1 [mostly done]: ICMP unreachable, the join / leave code and `mopt_control`
  (fact 51 settled in matched code; `src/` searched: no caller of the insock / netglue
  setsockopt calls found by name), module start (matched) and unload (2 words), `pkt_insert`,
  the allocator 0xa26c-0xaf70 (all written; `inet_alloc` / `inet_free` unmatched), the
  generator. Not reached: `log_vprintf` 0x9738 (1,728 bytes) and its `%<TAG>` printers
  0x90f0-0x94a0 (debug only; their small strings duplicate arp.c's, so they need named objects),
  the ARP / ether debug printers 0x14dc-0x3780. The stubs 0x19154 / 0x191d8 are the
  export-table files' own `jr ra` entries (inet exports 1 and 3, netdev 1-3) and `cksum_add16`
  0x6040 is hand-written assembler: documented, not counted.
- Items 2-5 (NETCNF, PPP and PPPoE hook words 2 / 3, the bounded register tries, DEV9's 15,
  SMAP `smap_init`): not started.
- Facts for the port changed (tags flagged): **30a** (ICMP unreachable: [matched]; only TCP
  code 4 acted on), **31a** (group records, device filter code 0x81040000, the all-multicast
  fallback at 64 groups, a latent leave slip [matched]), **45n** (0x281 CORRECTED: the lowest
  free memory, not the pool size), **45e** (the create test's word is the pool size), **48**
  (module start [disassembly only -> matched]; unload [unmatched], one retail slip), **49**
  (`ip_mcast_ifup` matched), **51** ([disassembly only -> matched]; the membership leak on close
  settled; EE side searched), **new 52** (memory pool), **new 53** (random generator), **new
  54** (log ring, TCP PSH / URG flags from `sb_copy`).

### Corrections to earlier notes

- `iop_drivers/INET/INET.functions.txt` had 0x11f9c (module start) as 2,312 bytes: it returns
  at 0x1260c and 0x12610 is another function (a TCP debug dump, 660 bytes, the first function
  of tcp.c's code). Split; INET 328 -> 329 functions, total 929 -> 930.
- The word at 0x1b2bc (`reasm_limit` in `inet.c`) is the pool size asked for with `mem=`
  (written by module start, read by mem_init's caller); reassembly's limit is half of it and
  sceInetCreate's -504 test a quarter of it. Renamed `inet_mem_size`; facts 45e and 27's
  wording now say "pool size".
- The word at 0x1b2b8 (`mem_total`, "the pool's size (sceInetInterfaceControl 0x281)") is the
  allocator's low-water mark of free memory (start prints it as "free_min"); renamed
  `mem_free_min`, fact 45n corrected.
- Fact 51 was a reading from the disassembly ("not checked further"); it now stands on matched
  code. Its "the join (0x8a50, not read)" is read: -514 (not -510) when no usable interface.
- `inet.c` declared `inet_free` and `ip_memb_leave` void; both return int. `struct ip_mopt`
  called 0x0c / 0x10 one pointer plus "its tail"; they are one list (head, tail) like 0x14 /
  0x18.
- Fact 48 said module start was not written as C and unload not written; start is matched,
  unload written (2 words).

## Twentieth network pass (2026-12-22, night)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (`v37.log` = `v36.log`,
  427 of 929). The shared `link_module.py` (21 December, 20:45) and `try_match.py` (20 December)
  are older than this agent's copies (21 December, 22:37) and DRIVER_DECOMP_STATUS.md notes no
  newer tool change, so no regeneration. The session's server restarted once early in the pass
  (before any tracked file was changed); the files were checked against the 02:20 snapshot, no
  process of this agent was left running and the interrupted variant run had written nothing.
  Final rerun `v38.log`: INET 211/328 (whole `.text` identical, 109 strings and 5 jump tables at
  retail's addresses), every other count unchanged (447 of 929).
- **INET: 191 -> 211 of 328 matched linked** (22 functions written, 20 matched). In address order:
  `ip_up` 0x8860, `ip_down` 0x8888, `netif_by_addr` 0x88ac, `mopt_free` 0x8cc0, `netif_thread`
  0xeb64 (the per-interface thread, 1,228 bytes), the netdev exports sceInetUnregisterNetDevice,
  sceInetAllocMem, sceInetFreeMem, sceInetAllocPkt, sceInetFreePkt, sceInetPktEnQ,
  sceInetPktDeQ, sceInetRand, sceInetPrintf, sceInetRegisterPPPoE, sceInetUnregisterPPPoE,
  `pppoe_output` 0x11c58, `inet_nosys` 0x11d6c, `modload_present` 0x11f64, `timer_alarm`
  0x16fcc. Written, NOT MATCHED (causes and forms tried in the source): `inet_loop` 0x16fec (the
  timer thread, 13 words of block placement; 12 forms), sceInetRegisterNetDevice 0x11308 (4
  bytes: a redundant `ret = -512` retail keeps; 3 forms). Names other than the sceInet* exports
  are readings.
- Shapes the bytes decided (noted in the source where not obvious): `inet_loop` as a goto loop
  (as `for (;;)` gcc keeps &now in a saved register for the whole loop: 247 words instead of 13),
  the elapsed-time pass and the due-timer pass inside one `if (head)`, the alarm time in the same
  variable as the elapsed time; `netif_thread` with its argument copied to a local (`ifp = arg`:
  with a `struct netif *` parameter ifp and the PPPoE hook's result swap s1 / s2), the MAC test
  through a local pointer, `pkt_free()` around each path's call; the netdev queue unlinks as
  `if ((q->head = p->next) != 0) p->next->prev = 0;` (where retail reloads p->next) or through
  the stored value (where it does not); sceInetPrintf returns the formatter's result, not
  SignalSema's; sceInetPktDeQ takes `struct sndq *` directly (a `void *` parameter copied to a
  local gave a second copy of the pointer); `netif_by_addr` with a result variable preset to 0
  (the early-return form inverts its branch); `modload_present` declares the id before the count.
- **Source changes outside the new code** (readings; every matched function unchanged, linked
  check): sysdep.c's data 0x1abc0-0x1abf8 is now ONE defined object `inet_sys` (pool bounds, API
  and log semaphores, INET's thread, the "up" and "pool ready" flags, the next interface id, the
  two wait channels, the start time): module start and stop reach these from one base register,
  which only one object gives; the old declarations `sock_mem`, `api_sema`, `inet_thread`
  (externs) and `inet_wchans` (defined) are replaced by its members. `netif_tail` (0x1b140)
  defined between `netif_list` and `netif_count`. `struct netif`: 0x04 `prev`, 0x50 receive queue,
  0x60 / 0x64 the driver's start / stop call-backs, **0x68 renamed `xmit`** (was `start`, see the
  corrections). `struct if_inet` 0x08 `unit`; `struct pppoe_hooks` words 4 (input) and 5
  (output); `struct ip_mopt` 0x0c typed as the list `mopt_free` walks. New externs with `@0x`
  notes: `eth_ids` 0x1dc20, `ppp_ids` 0x1dc88; new prototypes: `log_vprintf` 0x9738,
  `ip_memb_leave` 0x8b7c (readings).
- Work order item 1 [partly done]: the thread loop and alarm (fact 48: resolution and how timers
  are driven, one retail slip), the event dispatcher 0xeb64 (fact 50), the netdev exports
  0x11308-0x11f64 (fact 50) and module start read from the disassembly (fact 48: arguments
  settled, the game's "mem=100KB" changes only the pool), the multicast options read from the
  disassembly (fact 51). Not reached: module start / stop as C (they need `inet_sys`, now in
  place), the rest of 0x868c-0x9358 (ICMP unreachable 0x868c, the join / leave 0x88f4-0x8b7c,
  `mopt_control`, `ip_mcast_ifup` and its neighbours), `pkt_insert` 0xa2e8, the allocator
  0xa26c-0xaf70, the ARP / ether debug code 0x14dc-0x3780, the stubs 0x19154 / 0x191d8 / 0x11ddc.
- Items 2-5 (NETCNF, PPP, the bounded register tries, DEV9, SMAP `smap_init`): not started.
- Facts for the port changed (tags flagged): **48** (timer driving and resolution
  [matched / unmatched C], one retail slip with a timing effect; module start options and thread
  defaults [disassembly only], open point closed), **9** (what "no packet memory" is [matched]),
  **new 50** (netdev library and per-interface thread [matched]; the PPPoE hook words cross-checked
  with fact 46 except words 2 / 3), **new 51** (multicast options [disassembly only], one reading
  of a membership leak on close).

### Corrections to earlier notes

- `inet.c`'s `struct netif` called the word at 0x68 the driver's "start" call-back; it is the
  send (xmit) call-back that `netif_enqueue` calls after queueing; start and stop are 0x60 / 0x64
  (fact 26 corrected in place).
- The counts table had INET's assembler routine beside the "written, not matched" count; it was
  counted among the "not written" (191 + 55 + 82 = 328).
- Fact 48 said the timers' actual resolution was not read and that INET's module-start option
  parsing was not read; both are now read (fact 48).
- The nineteenth pass's open point on PPPoE hook words: words 0, 1, 4, 5 now agree with PPPOE's
  reading; 2 / 3 still open (fact 50).

## Nineteenth network pass (2026-12-22, night)

- Rerun of `verify_net.sh` before any change gave the handed-over counts (`v35.log` = `v34.log`,
  386 of 929). The shared `link_module.py` (21 December, 20:45) and `try_match.py` (20 December)
  are older than this agent's copies (21 December, 22:37) and DRIVER_DECOMP_STATUS.md notes no
  newer tool change, so no regeneration. Final rerun `v36.log`: INET 191/328 (whole `.text`
  identical, 103 strings and 5 jump tables at retail's addresses), every other count unchanged
  (427 of 929).
- **INET: 150 -> 191 of 328 matched linked** (45 functions written, 41 matched). In address order:
  - Dotted numbers (0xbba0-0xbedc): `put_decimal`, `inet_ntoa_buf`, `inet_aton` (BSD's parser).
  - sysdep.c (0xd1c0-0xe044; its "# ERR #" format, "sysdep.c" and its own small-data "\n" are
    named objects, as for the other files): `lock`, `unlock`, `intr_disable`, `intr_restore`,
    `api_enter`, `api_leave`, `thread_start`, `wchan_signal`, `evf_create`, `wchan_timeout`,
    `wchan_wakeup`, `wchan_iwakeup`, `wchan_abort`, `inet_thread_main`, `netif_enqueue`,
    `ip_output_if`, `netif_output`. The module record `Module` (0x1b120), `inet_thpri` /
    `inet_thstack` (0x1b128 / 0x1b12c) are defined in the source.
  - Interfaces and lists (0xe048-0xeb60): `netif_addr_changed`, `addr_check`, `route_add`,
    `route_del`, `route_ifp`, `netif_first`, `ns_copy`, `ns_add`, `ns_del`, `if_event_signal`,
    `netif_up`, `netif_down`, `netif_flush`, `netif_signal_80000`; new small data `route_tail`
    (0x1b14c) and `ns_tail` (0x1b158) defined in retail's place.
  - Exports 4 and 5: `sceInetName2Address`, `sceInetAddress2String`.
  - Timers: `timer_start64`, `timer_start`, `timer_init`, `timer_exit`; `udp_snd_all`.
  - Written, NOT MATCHED (causes and forms tried in the source): `sceInetAddress2Name` 0xf204
    (11 words, a three-register rotation; 12 forms), `wchan_wait` 0xd558 (105 words: two
    registers swapped and one shared return block; 8 forms), `ip_loopback` 0xda2c (49 words,
    registers and delay slots; 5 forms), `timer_stop` 0x17614 (25 words, two temporaries; 5
    forms). All function names except the sceInet* exports are readings.
- Shapes the bytes decided (noted in the sources where not obvious): `lock` as if / else with
  one return; the list unlinks as GNU C conditional lvalues (as INETCTL); `route_add` with the
  new-route block first and the old tail's back link read once; `netif_enqueue`'s tail read
  once into a local; `ip_output_if` reads the source address before the destination;
  `netif_output` uses one variable for the length walk and the copy loop's next pointer;
  `netif_up`'s no-address case as if / else; `wchan_wait`'s new-waiter block last;
  `sceInetName2Address` sets its result before the `$gp` switch and shifts the flags unsigned;
  **`timer_start64` and `timer_start` are one `static __inline__` body (`timer_add`) expanded in
  both** (retail's `timer_start` converts its 32-bit time into v0/v1 and copies it, which is an
  inlined call; a non-static inline `timer_start64` matched unlinked but gcc 2.8 emitted it at
  the end of the file and the link moved every later function, so the helper is static).
  `sceInetAddress2String`'s buffer is 17-24 bytes in retail's frame (24 written; the bytes cannot
  tell). `struct netif` got the send queue (0x58), the driver start call-back (0x68); `struct
  route` its back link (0x04) and interface (0x2c); `struct pppoe_hooks` words 2 and 3;
  `struct inet_address`, `struct nameserver`, `struct thread_info`, `struct pppoe_hooks` and
  `inet_wchans` were moved up to their first user (no code change: all counts above).
  `unlock`, `api_leave` and `wchan_signal` return int (their results; no caller uses them).
- Work order item 1 [done for the parts read]: exports 4, 5, 14 and everything from 0xbba0 to
  0xf030 except 0xeb64 (the interface event dispatcher, 1,228 bytes, not written), plus the timers
  and `udp_snd_all`. Not reached: 0xeb64, the netdev exports 0x11308-0x11f9c, INET's start
  0x11f9c, the thread loop 0x16fec / alarm 0x16fcc, ARP / ICMP / IGMP debug printers
  (0x14dc-0x3780), the multicast option code 0x868c-0x9358, the allocator 0xa26c-0xaf70.
  Items 2-5 (NETCNF, PPP, the bounded register tries, DEV9, SMAP) not started.
- Facts for the port changed (tags flagged): **21** (CORRECTED: INET pads short Ethernet frames
  to 60 bytes itself; [matched]), **26** (disassembly only -> matched; the local-delivery address
  rewrite, IGMP not looped back, a leak slip), **28** (`udp_snd_all` matched: per-interface
  source, stops at the first copy failure), **45j** (Name2Address / Address2String matched: BSD
  inet_aton, case-sensitive "localhost", two slips), **45n** (list code matched), **new 48**
  (lock, threads, wait channels, timers), **new 49** (interface up / down, routes, name servers,
  PPPoE hook words 2 / 3).

### Corrections to earlier notes

- Fact 21 said "No padding by INET (SMAP's hardware pads to 60 bytes)". Wrong: every Ethernet
  frame goes through `netif_output` (0xde10, now matched), which zero-pads it to 60 bytes, drops
  frames above 1514 and merges chains into one buffer. The wire bytes do not change (zero padding
  either way).
- Fact 45n said the route / name-server list code was not written; it is now matched (fact 49).
- `inet.c`'s declarations of `unlock`, `api_leave` and `wchan_signal` said `void`; retail returns
  values from all three (int now; no caller code changes).
- The PPPOE pass's names for hook words 2 and 3 ("busy", "down all", fact 46) do not obviously fit
  INET's use (called on interface up and down); not re-read this pass (open point, PPPOE unchanged).

## Next step

Sixty-second pass: the statement-order search is a general tool (`ordsearch.py`); one closer
(LIBNETB `block_recv` 32 -> 30). Next:
- run `ordsearch.py` on the larger near misses (60-400 words: INET `wchan_wait`, `tcp_rcv`,
  `tcp_reass`, PPP `ppp_bcopy`, `sha1_block`, `vj_uncompress`, LIBNETB `libnetb_ex_dispatch`,
  NETCNF `ifc_line`, `check_file`, PPPOE `pppoeds_rcv`) with a compile budget;
- the functions where the rules allow no move (list in the pass section) need another kind of
  search (expression forms, declaration orders); a declaration-order mode for the tool is
  untried;
- `block_recv` (30): the head's order of hdr's copy, data_off and total + 64 is still not
  retail's; try expression forms of those three with the tool's scoring;
- the matched-sibling pairings of the sixty-first pass's list (not started this pass);
- the sixty-first pass's list below otherwise stands.
Sixty-first pass: NETCNFIF `ifc_init` matched by a scripted block-move search of its statement
orders. Next:
- use the same block-move search (`srch.py` / `srch_sa.py` shape: cc1 only, a normalised
  instruction diff) on the other near misses whose difference is where a store or a computation
  is scheduled (INET `arp_gratuitous`, LIBNETB `slot_init` / `block_recv`, NETCNF `merge_ifc`);
- SMAP `smap_attach`: statement order is ruled out; look at expression forms of the swap and the
  shift (e.g. the high byte taken from the raw read) with the same search;
- pair the near misses not paired this pass (list in the pass section); INET `tcp_open`,
  `res_getanswer`, PPP `print_pkt` not started;
- the sixtieth pass's list below otherwise stands.
Sixtieth pass: NETCNFIF `ifc_init` 7 -> 5 (allow.auth's constant placed among the 0xff stores).
Next:
- `ifc_init`: find what puts allow.auth's store after f_auth while its constant keeps the life
  it has now (e.g. the constant in a local set early, or the 0xff group written another way);
- `tcp_open` / `delete_all`: find what keeps an instruction between the cross-jumped branch's
  jump and the join until after the second jump pass (look at the `.jump2` dump of a matched
  function whose retail bytes show a `j` with its delay slot filled from the target right
  before that target);
- `res_getanswer`: find the extra long-lived value (count retail's saved-register users
  against this build's: a pointer such as `end` or `hp` kept apart from msg is a candidate);
- not started: PPP `print_pkt`; the fifty-ninth pass's list below otherwise stands.
Fifty-ninth pass: DEV9 matched (`pcic_set_intr`: bit 4 or-ed in with `|=`). Next:
- look in the other near misses for a constant store or load where the source may have been an
  `|=` / `+=` on a known value (the `pcic_set_intr` lesson), e.g. NETCNFIF `ifc_init`'s 4 / -1
  registers;
- `delete_all`: find why retail's failed-open branch was not redirected to the merged label
  after the cross-jump (compare the `.jump2` order of another matched function with a branch to
  a merged tail); the same question for INET `tcp_open`;
- the copy-then-test shape (`slot_init`, `netif_by_ipaddr`): find a matched function whose
  retail bytes test a copy of a parameter and compare its source;
- not started: INET `res_getanswer`; `tcp_open` forms;
- the fifty-eighth pass's list below otherwise stands.

Fifty-eighth pass: nothing new matched; the dumps place `delete_all`'s merge in the card's tail
(retail's end has the same store-flag shape as this build's). Next:
- `delete_all`: look for what can keep the card's `v0 = 0; jump end` from being cross-jumped
  into the end's `v0 = 0` while the end keeps that shape (e.g. compare with a matched function
  whose `.jump2` keeps such a jump beside a fall-through copy; the card part's block layout);
- `pcic_set_intr`: retail keeps m in its own register and copies it; every C form so far either
  folds m into v or loads 1 first; a form where m is used again (or not single-use) is untried;
- `slot_init`: the parameter-copy forms are exhausted; look at what else could make the
  incoming a0 free for size - 64;
- not started: SMAP `smap_attach`, LIBNETB `block_recv`, INET `tcp_open`, `arp_gratuitous`,
  PPP `print_pkt`, INET `res_getanswer`;
- the fifty-seventh pass's list below otherwise stands.

Fifty-seventh pass: one closer (LIBNETB `block_recv` 42 -> 32: separate checks each with its own
return, need set inside the call); the global-array cause had no candidate. Next:
- `block_recv` (32): &size before need's load, total / data_off (s8 / stack), the RAW copy's
  temporaries;
- the duplicate tails: NETCNF `delete_all` needs the end not to finish with `v0 = 0` when the
  second jump pass runs while its final bytes do; compare the RTL of `netcnf_init` (matched,
  three kept copies) with `delete_all`'s to see what stops the merge there; then INET
  `tcp_open` the same way;
- look for other `a || b || c` checks with a shared `return` among the near misses (the
  block_recv shape; `slot_init` was not one);
- not started: PPP `print_pkt`, INET `res_getanswer`;
- the fifty-sixth pass's list below otherwise stands.

Fifty-sixth pass: two NETCNFIF matches from where an address is formed (a pointer of its own
for buffer + dlen; a pointer local for a global array whose element address gcc otherwise keeps
across a call). Next:
- look for the same global-array cause in other near misses (an element's address used after a
  call while retail forms it late);
- the cross-jump observation: find the source shape that keeps retail's two identical tails
  (`tcp_open`, `block_recv`'s `return 2`, NETCNF `delete_all`); perhaps compare the RTL of a
  matched function where retail has two identical tails, if one exists;
- not started: PPP `print_pkt`, PPPOE `pppoeds_rcv`, INET `res_getanswer`, NETCNF's other
  thirteen; source notes of `tcp_open`, `block_recv`, `lcp_rcv`, `smap_attach` not updated with
  this pass's forms (they are in the pass section);
- the fifty-fifth pass's list below otherwise stands.

Fifty-fifth pass: the struct-field cause and the index-first integer-sum hint changed nothing
in the network near misses (gcc gives the same code for every spelling of these addresses
tried). Next:
- PPP `lcp_rcv`, `print_pkt` (not started this pass);
- NETCNFIF `ee_callback_open` / `_read`: the shape that stops gcc keeping buffer + 0x10 in a
  register for both copies is still not found (the address spellings are exhausted; look at
  how the first copy's address is formed instead);
- SMAP `smap_attach` (6): find what makes gcc store hw_addr[0] between the two swaps; INET
  `arp_gratuitous` (28) the same kind of question (an address kept in a register for three
  of four byte stores);
- the fifty-fourth pass's list below otherwise stands.

Fifty-fourth pass: one new cause matched DEV9 `smap_init` (pointer stores written as struct
fields let gcc move an inline helper's stack store, as retail) and a data pointer of its own
brought PPP `ipcp_rcv` closer. Next:
- check near misses where retail schedules a stack store (an inline helper's copy, a local
  whose address is taken) across stores through a pointer: write those stores as struct fields;
- INET `arp_gratuitous` (28: retail keeps &req.tpa / &req.spa in registers; the source shape is
  not found), SMAP `smap_attach` (6), DEV9 `pcic_set_intr` (3), INET `netif_by_ipaddr` (2);
- PPP `ipcp_rcv` (381) from the `d = o + 2` form; `lcp_rcv` with that form and another change
  that brings the size back to 3,216;
- NETCNFIF `ifc_init` / `ee_callback_open`: update their notes with the fifty-third pass's
  forms when next installed;
- not started: PPP `print_pkt`; the fifty-third pass's list below otherwise stands.

Fifty-third pass: two address causes matched five functions (one pointer local given a second
address later; a walking pointer whose length is passed as `p - opt`) and brought three closer.
Next:
- look for more option / packet builders that pass a constant length or keep a buffer address
  across a call (PPP's LCP / IPCP / PAP / CHAP senders are matched; check NETCNF and the PPP
  unmatched list for the same shape), and for two-halfword reads into a stack word (DEV9
  `smap_init`'s pattern) in other near misses;
- SMAP `smap_attach` (6: retail stores hw_addr[0] right after the high swap), DEV9 `smap_init`
  (8: the counter / 0xea05 order and the 0x80000000 stack store), INET `arp_gratuitous` (28:
  register choice, arp_bcast_addr's load order);
- not started: PPP `vj_uncompress`, `print_pkt`, `ipcp_rcv`, INET `res_getanswer`; the
  fifty-second pass's list below otherwise stands (without the functions matched here).

Fifty-second pass: a value written as the field just set (`env_ptr->mem_base + 0x400`) rather
than the local stored there matched both INETCTL near misses; INETCTL's last miss is the
explained `$at` case. Next:
- check the remaining near misses for sums built from a value that was just stored to a field
  (the read-back spelling), then for block-local initialised saves after a store;
- INET `tcp_open` (45: retail lays the listen branch first, jumping to a lone store after the
  active branch; the source shape that gives this is not found, forms in the pass section);
- not started: DEV9 `smap_init`, PPP `vj_uncompress`, `print_pkt`; the fifty-first pass's list
  below otherwise stands (without the two INETCTL functions).

Fifty-first pass: initialised block-local declarations moved registers in
`sceInetCtlSetDialingData` (13 -> 6) and a u8 flag helped `log_vprintf` a little; elsewhere the
narrow-flag hint and variable reuse did not help. Next:
- `sceInetCtlSetDialingData` (6: the dial_pair->ctl store before the saved words' loads with
  the same registers; mem_last from m's register);
- not reached: INET `tcp_open`, `res_getanswer`, PPP `ipcp_rcv`, LIBNETB `ping_send`;
- the list below (the fiftieth pass's) otherwise stands.

Fiftieth pass: three matches came from where a value lives (an error kept in the variable a
later statement reuses; a record field reached through the record in each statement instead of
a local copy; a pointer set once before the branches that use it). Check the other near misses
for these first, then:
- INET `netif_by_ipaddr` (2: retail tests a copy of addr, `move v0,s1; beqz v0`);
- PPP `ser_fill` (the copy of the room in s2 next to s5; the block order is solved by the
  timer label, see the pass section), `ser_flush` (3, the same room copy), `ipcp_rcv` /
  `lcp_rcv`;
- INETCTL `ppp_setup` / `sceInetCtlSetDialingData` (11 / 13), LIBNETB `ping_send` (3);
- NETCNF `func_06960`, INET `log_vprintf`, `res_getanswer`, PPP `vj_uncompress`, `print_pkt`
  (not started this pass).

Forty-ninth pass: the shared-exit cause found four more (an error value set in one block placed
after the success path, a flag set in a block that falls into a shared exit, a last `out:`
label on the return, a failure counted before its own return). Next:
- the same cause in the remaining PPP near misses (`ser_fill`'s flush block placement,
  `dll_input`, `ipcp_rcv` / `lcp_rcv`'s exits) and INET's (`tcp_ack`'s early returns,
  `sceInetRegisterNetDevice`'s repeated -512, `netif_by_ipaddr`'s loop-entry test);
- INETCTL `ppp_setup` / `sceInetCtlSetDialingData` (11 / 13: env_ptr and the work memory or
  dial_ctl in v0 / v1 exchanged), `load_conf` (24);
- LIBNETB `block_send` (75: kind copied to a0, ping_send's result straight from v0),
  `ping_send` (3);
- NETCNF `func_06960` (now retail's size, 331 words: registers), INET `log_vprintf`,
  `res_getanswer`, PPP `vj_uncompress`, `print_pkt`.

Forty-eighth pass: the exits cause (one shared exit instead of a return in each case or branch;
a shared success label) and the `void *` record parameter found four matches among control
functions; check every remaining near miss with several returns or with a parameter copied in
another prologue order for both, then:
- LIBNETB `ping_send` (3: the argument set-up order after `ip_cksum`), PPP `vj_uncompress` (87:
  the DELTA32 field / swap register exchange; seventeen forms in the pass section),
  `res_getanswer` (301: the TTL / rdata copies that fill all nine saved registers),
  `log_vprintf` (328), `func_06960` (1,448 bytes), `print_pkt`.
- DEV9 `smap_init` (the EMAC3 read's value in a stack slot with the stores kept in order),
  PPPOE `pppoeds_rcv` (ifp reloaded from its stack home for the first call).
- The forty-seventh pass's list below.

Forty-seventh pass: check every remaining near miss for the two new shared causes first
(statement macros in plain braces rather than do-while; swaps as inline functions where retail
keeps a mask), then:
- PPP `vj_uncompress` (87: the DELTA32 field / swap register exchange), `ping_send` (74: the ICMP
  id's double store), `print_pkt` (714 rows: p in s3, debug in s5), `res_getanswer` (301),
  `log_vprintf` (328: width loop, switch character), `func_06960` (1,448 bytes: fmt / width
  registers, the first PUTC's exit), `block_recv` (42).
- Not reached: DEV9 `smap_init` (EMAC3 wait), PPPOE `pppoeds_rcv` / `pppoe_control`, the list
  below.

Forty-sixth pass: every INET function except the assembler routine and the two stubs is now
written; `log_vprintf` 0x9738 is written, not matched (registers: the va_arg mask -4 against the
line buffer's end for s8, the width loop's and the %c case's registers; see the pass section).

0. LIBNETB `ping_recv` / `ping_send` from the byte-buffer form (retail's lwl / swl block moves;
   tune the registers from there); `log_vprintf`'s s8 contest; DEV9 `smap_init`'s EMAC3 wait.
1. Object-file boundaries without duplicated literals (DEV9, NETCNFIF, EZNETCNF, EZNETCTL; pass
   section): split only if the orchestrator wants the files to follow retail's objects.
2. Not reached this pass: LIBNETB `block_recv` (42: total / data_off allocation, the first
   argument check's delay slot), `ping_recv` (199: the headers' block move of unknown alignment,
   the hoisted pointers), `ping_send` (166); PPPOE `pppoeds_rcv`, `pppoe_control`; PPP
   `print_pkt` (registers and the VJ one-byte path); NETCNF `func_06960` (347); the list-walk
   guard where a near miss walks a pointer list.
3. Retail object files inside other single-file sources: the same evidence (filler, own string
   pools, literals duplicated across a boundary) may show more boundaries in `inet.c` (each part
   with a "# ERR #" format of its own already is one); split only where the bytes show it, as this
   pass did.

4. The forty-first pass's cause where it fits: a result or variable set after the test that
   guards it (in an else branch) rather than before (`modem_recv`); and check each countdown
   constant against retail's load (`bind_ee`'s 0x10000). Then the fortieth pass's cause where it fits: a value passed to a call computed into a local in
   its own statement, with a counter's increment (`x->count++`) as a statement of its own,
   where retail reads a field through a different pointer than gcc does here; and the earlier
   passes' (a statement at the end of each branch, goto loops where retail loads constants
   inside a loop, a `void *` argument converted in a typed local, each failed step with its own
   return, an early exit through a goto to the last return, a block-local for a sum that gcc
   reassociates).
5. NETCNF's formatter `func_06960` (1,468 bytes against 1,440: registers, the first PUTC's exit
   (retail shares only the store with the default case's PUTC), the top character's lb / lbu
   pair, the width digit's sum order; the forty-second pass's forms in the pass section); `unquote` (169: the loop entry reads s[1] and compares with
   *s's register), `merge_ifc` (7), `check_free` (14; 12 with a `void *` argument), `add_entry`
   (11), `do_keyword`.
6. INET: `tcp_usend` (34: the hiwat reload after the room test, the merge's header-room sum),
   `tcp_recv` (19: n / left registers), `sceInetControl` / `sceInetRecv` / `sceInetSend` (the
   caller's $gp register), `tcp_open` (45), `timer_stop` (23), `netif_by_ipaddr` (13),
   `tcp_ack` (5), `tcp_route_get` (3), `sceInetHtons` / `sceInetHtonl` (3 / 2).
7. PPP: `vj_uncompress` (332: which case's tail gcc cross-jumps with DELTA32's), `vj_compress`
   (430), `dll_input`, `cfg_get`, `ser_flush`, `cfg_set`, `ser_fill`, `dll_tx`, `ppp_bcopy`,
   `ppp_bcmp`, `lcp_rcv`, `ipcp_rcv`, `sha1_block` / `des_block`.
8. DEV9 `smap_init` (260) and `pcic_set_intr` (3); NETCNFIF the two EE call-backs (41 / 24),
   `ifc_init` (7), `add_ns` (10); LIBNETB `ip_cksum` (2), `slot_init` (17),
   `async_send_block_thread` (13); SMAP `smap_attach` (18); PPPOE's other three (334, 173
   and 1 words; the notes in `pppoe.c`).
9. PPP `print_pkt` (the VJ fields' one-byte path and registers; forty-third pass forms). INETCTL's and EZNETCTL's `$at` cases and the
   gcc-merged returns (NETCNF `delete_all`, PPPOE / PPP `start`, `sceInetHtons`) stay last.

## Housekeeping

Sixty-second pass: snapshots `net-20261227-2107.zip` (before the first edit),
`net-20261227-2143.zip` (before installing `libnetb_ex.c`), `net-20261227-2147.zip` (before
this file's scripted edit) and a final one (the newest `net-*.zip` by time); the oldest removed to keep five (2038, 2042 so far). Files changed:
`iop_drivers/LIBNETB/libnetb_ex.c` (`block_recv`: two statement moves and its note), this file
(also the sixty-first pass's job ids 10348, 37668). Created: `build/iop_drivers/net/ordsearch.py`
(the order-search tool, kept). Scratch: logs `v125.log` (first rerun) and `v126.log` (final);
`lkl.sh` rewrote `t/lk_LIBNETB.txt`; `verify_net.sh` rewrote the `link_result.txt` of the
network modules (tool output). The working folder `t/p62/` (job script, command files, job
outputs, the tool's reports and best orders under `os/`, variant folders, this edit script)
removed at the end by a hidden WSL job. Nothing staged to the cloud workspace (the tool was
written there and copied over); Sony's SDK not opened. Nothing downloaded or installed; no git
command. WSL processes started by this agent, one at a time: 14812 (first rerun), 36796, 15020,
39816, 15196, 16932, 39272, 39952, 3984, 37668 (final rerun; the number was reused by Windows,
the sixty-first pass's clean-up job of the same id had ended long before), the status-file edit
job and the final clean-up job (their ids are in the pass report; to be added next pass); all
finished; none other stopped.
Sixty-first pass: snapshots `net-20261227-2042.zip` (before the first edit),
`net-20261227-2102.zip` (before this file's scripted edit) and a final one (the newest
`net-*.zip` by time); the oldest removed to keep five. Files changed:
`iop_drivers/NETCNFIF/netcnfif_write.c` (`ifc_init` matched: statement order and its note),
this file (also the sixtieth pass's clean-up id 20256); none created. Scratch: logs `v123.log`
(first rerun) and `v124.log` (final); `lkl.sh` rewrote `t/lk_NETCNFIF.txt`; `verify_net.sh`
rewrote the `link_result.txt` of the network modules (tool output). The working folder `t/p61/`
(variants, search scripts, `SMAP.lst`, job outputs) removed at the end by a hidden WSL job.
Staged to the cloud workspace: `build/iop_drivers/irx/SMAP.IRX` only (for the capstone listing);
Sony's SDK not opened. Nothing downloaded or installed; no git command. WSL processes started
by this agent, one at a time: 22836 (first rerun), 29360, 3864, 40064, 5144, 38580, 23408,
30000, 20336, 21180, 20240, 33880, 38192, 18620 (final rerun), 10348 (the status-file edit job)
and 37668 (the final clean-up job; both ids added in the sixty-second pass); all finished; none
other stopped.
Sixtieth pass: snapshots `net-20261227-2010.zip` (before the first edit),
`net-20261227-2036.zip` (before this file's scripted edit) and a final one (the newest
`net-*.zip` by time); the oldest removed to keep five. Files changed:
`iop_drivers/NETCNFIF/netcnfif_write.c` (`ifc_init`: statement order and its note), this file
(also the fifty-ninth pass's clean-up id 32204); none created. Scratch: logs `v121.log` (first
rerun) and `v122.log` (final); `lkl.sh` rewrote `t/lk_NETCNFIF.txt`; `verify_net.sh` rewrote
the `link_result.txt` of the network modules (tool output). The working folder `t/p60/`
(variants, RTL dumps, job outputs, scripts) removed at the end by a hidden WSL job. Nothing
staged to the cloud workspace; Sony's SDK not opened. Nothing downloaded or installed; no git
command. WSL processes started by this agent, one at a time: 40484 (first rerun), 34620, 39856,
39168, 33076, 28524, 9256, 39904, 29452, 39316, 39876, 36744, 3544, 12144, 39960, 31044, 5640,
17908 (final rerun) and the final clean-up job 20256 (added at the start of the sixty-first
pass); all finished; none other stopped.
Fifty-ninth pass: snapshots `net-20261227-1932.zip` (before the first edit),
`net-20261227-2003.zip` (before this file's scripted edit) and a final one (the newest
`net-*.zip` by time); the oldest removed to keep five. Files changed:
`iop_drivers/DEV9/dev9.c` (`pcic_set_intr` matched and its note), this file (also the
fifty-eighth pass's clean-up id 33716); none created. Scratch: logs `v119.log` (first rerun)
and `v120.log` (final); `lkl.sh` rewrote `t/lk_DEV9.txt`; `verify_net.sh` rewrote the
`link_result.txt` of the network modules (tool output). The working folder `t/p59/` (variants,
RTL dumps, job outputs, scripts) removed at the end by a hidden WSL job. Nothing staged to the
cloud workspace; Sony's SDK not opened. Nothing downloaded or installed; no git command. WSL
processes started by this agent, one at a time: 22336 (first rerun), 33592, 38032, 36704, 13444,
23004, 22540, 36264, 40108, 22684, 32912, 33760, 15132 (final rerun) and the final clean-up job
32204 (id added in the sixtieth pass); all finished; none other stopped.

Fifty-eighth pass: snapshots `net-20261227-1830.zip` (before the first edit),
`net-20261227-1901.zip` (before this file's scripted edit) and a final one (the newest
`net-*.zip` by time); the oldest removed to keep five. Files changed: this file only (also the
fifty-seventh pass's clean-up id 18332); no source changed; none created. Scratch: logs
`v117.log` (first rerun) and `v118.log` (final); `verify_net.sh` rewrote the
`link_result.txt` of the network modules (tool output). The working folder `t/p58/` (variants,
RTL dumps, job outputs) removed at the end by a hidden WSL job. Nothing staged to the cloud
workspace; Sony's SDK not opened. Nothing downloaded or installed; no git command. WSL
processes started by this agent, one at a time: 24556 (first rerun), 14252, 33036, 30420,
35452, 35224, 37656, 34764, 9384, 39452, 18152, 8680, 22540, 39244, 34412 (final rerun) and the
final clean-up job 33716 (its id added in the fifty-ninth pass); all finished; none
other stopped.

Fifty-seventh pass: snapshots `net-20261227-1734.zip` (before the first edit),
`net-20261227-1821.zip` (hourly, before the installs), one before this file's scripted edit and
a final one (the newest `net-*.zip` by time); the oldest removed to keep five. Files changed:
`iop_drivers/LIBNETB/libnetb_ex.c` (`block_recv` closer; 41), `iop_drivers/PPP/lcp.c`,
`iop_drivers/SMAP/smap.c`, `iop_drivers/INET/inet.c`, `iop_drivers/NETCNF/netcnf_db.c` (notes
only; 161 / 26 / 292 / 117), this file (also the fifty-sixth pass's clean-up id 1836); none
created. Scratch: logs `v115.log` (first rerun) and `v116.log` (final); `lkl.sh` rewrote
`t/lk_LIBNETB.txt`, `t/lk_PPP.txt`, `t/lk_SMAP.txt`, `t/lk_INET.txt`, `t/lk_NETCNF.txt`;
`verify_net.sh` and `lkl.sh` rewrote the `link_result.txt` of the network modules (tool output).
The working folder `t/p57/` removed at the end by a hidden WSL job. Nothing staged to the cloud
workspace; Sony's SDK not opened. Nothing downloaded or installed; no git command. WSL processes
started by this agent, one at a time: 22732 (first rerun), 37404, 9812, 32836, 13352 (ended
without output by an outside `wsl --shutdown` at 17:40), 5176 (its rerun), 34724, 12004, 30464,
2432, 34828, 12068 (none ran: WSL could not attach its disk, held by an outside process), 29512,
37564, 6384, 38008, 18128, 35176, 28884, 26348, 20368, 28328, 25744, 37000, 33584, 36240, 36728
(final rerun) and the final clean-up job 18332 (its id added in the fifty-eighth pass);
all finished; none other stopped.

Fifty-sixth pass: snapshots `net-20261227-1645.zip` (before the first edit),
`net-20261227-1718.zip` (hourly), `net-20261227-1730.zip` (before this file's scripted edit) and
a final one (the newest `net-*.zip` by time); the oldest ones removed to keep five. Files
changed: `iop_drivers/NETCNFIF/netcnfif.c` (`ee_callback_open`, `ee_callback_read` matched;
27), `iop_drivers/PPP/ipcp.c` (dead store removed, note; 161), this file (also the fifty-fifth
pass's clean-up id 34596); none created. Scratch: logs `v113.log` (first rerun) and `v114.log`
(final); `lkl.sh` rewrote `t/lk_NETCNFIF.txt` and `t/lk_PPP.txt`; `verify_net.sh` and `lkl.sh`
rewrote the `link_result.txt` of the network modules (tool output). The working folder
`t/p56/` (variants, RTL dumps, job outputs) removed at the end by a hidden WSL job. Nothing
staged to the cloud workspace; Sony's SDK not opened. Nothing downloaded or installed; no git
command. WSL processes started by this agent, one at a time: 33044 (first rerun), 26820, 29448,
8116, 4160, 34504, 35164, 33080, 33108, 3092, 16368, 22200, 3204, 36908, 7160, 36276, 26600,
5300, 21668, 1216, 17372, 38436, 31276, 37676, 33640, 36612, 15272, 34392, 37864, 3036, 17464,
35352, 33620, 33564, 38004 (final rerun) and the final clean-up job 1836 (its id added in the
fifty-seventh pass); all finished; none other stopped.

Fifty-fifth pass: snapshots `net-20261227-1611.zip` (before the first edit), one before this
file's scripted edit and a final one (the newest `net-*.zip` by time); the oldest removed to
keep five. Files changed: `iop_drivers/NETCNFIF/netcnfif.c`, `iop_drivers/NETCNFIF/
netcnfif_write.c` (notes only; 25), `iop_drivers/SMAP/smap.c` (note only; 26),
`iop_drivers/DEV9/dev9.c` (note only; 47), this file (also the fifty-fourth pass's clean-up
id 35384); none created. Scratch: logs `v111.log` (first rerun) and `v112.log` (final);
`lkl.sh` rewrote `t/lk_NETCNFIF.txt`, `t/lk_SMAP.txt`, `t/lk_DEV9.txt`; `verify_net.sh` and
`lkl.sh` rewrote the `link_result.txt` of the network modules (tool output). The working folder
`t/p55/` removed at the end by a hidden WSL job. Nothing staged to the cloud workspace; Sony's
SDK not opened. Nothing downloaded or installed; no git command. WSL processes started by this
agent: 35548 (first rerun), 36500 (a one-function listing started while the first rerun was
still running: the only overlap), 23808, 38548, 9884, one job whose id was not captured (the
PowerShell call that started it timed out before printing it; the `pcic_set_intr` forms,
`a4`; it finished), 37480, 25824, 34068, 16728, 29200, 7976, 31820, 26752, 17796, 35232,
31428, 7656, 11628, 35096 (final rerun) and the final clean-up job 34596 (its id added in the
fifty-sixth pass); all finished; none other stopped.

Fifty-fourth pass: snapshots `net-20261227-1529.zip` (before the first edit),
`net-20261227-1607.zip` (before this file's scripted edit) and a final one (the newest
`net-*.zip` by time); the oldest ones removed to keep five. Files changed:
`iop_drivers/DEV9/dev9.c` (`smap_init` matched, `pcic_set_intr`'s note; 47),
`iop_drivers/PPP/ipcp.c` (`ipcp_rcv` 421 -> 381; 161), `iop_drivers/INET/inet.c` (notes only:
`arp_gratuitous` corrected, `tcp_open`, `netif_by_ipaddr`, `res_getanswer`; 292),
`iop_drivers/SMAP/smap.c` (`smap_attach`'s note; 26), this file; none created. Each source was
linked-checked as the same file in `t/p54/<MODULE>_inst/` and installed through a temporary
name, SHA-256 compared. Variants were made from the device Linux VM and checked by hidden WSL
jobs (`t/p54/job.sh`, one `.cmd` per job, one at a time); the working folder `t/p54/` removed
at the end by a hidden WSL job. Scratch: logs `v109.log` (first rerun) and `v110.log` (final).
`verify_net.sh` and `lkl.sh` rewrote the `link_result.txt` of the network modules and
`t/lk_*.txt` (tool output). Nothing staged to the cloud workspace; Sony's SDK not opened.
Nothing downloaded or installed; no git command. WSL processes started by this agent: 37228,
36808, 34720, 31848, 19596, 14608, 35028, 1224, 21648, 31088, 9732, 27556, 14708, 27500,
35632, 32892, 36168, 29184, 36048, 36372, 25372, 22128, 18392, 6704, 16492, 37252, 9884 and
the final clean-up job 35384 (its id added in the fifty-fifth pass); all others
finished; none other stopped.

Fifty-third pass: snapshots `net-20261227-1448.zip` (before the first edit),
`net-20261227-1510.zip` (after the restart check), `net-20261227-1525.zip` (before this file's
scripted edit) and a final one (the newest `net-*.zip` by time); the oldest removed to keep
five. Files changed: `iop_drivers/LIBNETB/libnetb_ex.c` (`ping_send` matched; 41),
`iop_drivers/SMAP/smap.c` (`smap_attach` 18 -> 6; 26), `iop_drivers/INET/inet.c` (the four DHCP
option senders matched, `arp_gratuitous` 43 -> 28; 292), `iop_drivers/DEV9/dev9.c` (`smap_init`
260 -> 8; 46), this file; none created. Each source was linked-checked as the same file in
`t/p53/<MODULE>_inst/` and installed through a temporary name, SHA-256 compared. Variants were
made from the device Linux VM and checked by hidden WSL jobs (`t/p53/job.sh`, one `.cmd` per
job, one at a time); the working folder `t/p53/` removed at the end by a hidden WSL job.
Scratch: logs `v107.log` (first rerun) and `v108.log` (final). `verify_net.sh` and `lkl.sh`
rewrote the `link_result.txt` of the network modules and `t/lk_*.txt` (tool output). Nothing
staged to the cloud workspace; Sony's SDK not opened. Nothing downloaded or installed; no git
command. WSL processes started by this agent: 35232, 34296, 16428, 11552, 2944, 944, 30908,
37200, 33720, 30212 (stopped by this agent after the server restart: its own sweep, replaced
by a smaller one), 36876, 32552, 19668, 30484, 30608, 32900, 35944, 26696, 27980, 30604, 35588,
37688, 33104, 14744, 37528, 33736, 28032, 34412 and the final clean-up job 35240 (its id
added in the fifty-fourth pass); all others finished; none other stopped. (After the
restart the id 35232 belonged to another program's conhost; it was not touched.)

Fifty-second pass: snapshots `net-20261227-1413.zip` (before the first edit),
`net-20261227-1445.zip` (before this file's scripted edit) and a final one (the newest
`net-*.zip` by time); the oldest removed to keep five. Files changed:
`iop_drivers/INETCTL/inetctl.c` (installed twice: `sceInetCtlSetDialingData` matched, 51;
`ppp_setup` matched, 52; both linked-checked as the same file in `t/p52/INETCTL_inst/`),
this file; none created. Variants were made from the device Linux VM and checked by hidden WSL
jobs (`t/p52/job.sh`, one `.cmd` per job, one at a time); the working folder `t/p52/` removed
at the end by a hidden WSL job. Scratch: logs `v105.log` (first rerun) and `v106.log` (final).
`verify_net.sh` and `lkl.sh` rewrote the `link_result.txt` of the network modules and
`t/lk_*.txt` (tool output). Nothing staged to the cloud workspace; Sony's SDK not opened.
Nothing downloaded or installed; no git command. WSL processes started by this agent: 9396,
23608, 480, 3132, 36744, 28032, 20112, 3876, 34900, 17788, 37752, 17296, 37380, 11996, 28692,
7196, 11396, 33160, 35724, 31924, 28244, 4448, 35284, 31680 and the final clean-up job 35424
(`t/cl52.sh`, which also removed itself; all finished); none other stopped.

Fifty-first pass: snapshots `net-20261227-1334.zip` (before the first edit),
`net-20261227-1410.zip` (before this file's scripted edit) and a final one (the newest
`net-*.zip` by time); the oldest ones removed to keep five. Files changed:
`iop_drivers/INETCTL/inetctl.c` (`sceInetCtlSetDialingData` 13 -> 6; 50),
`iop_drivers/INET/inet_log.c` (`log_vprintf` 328 -> 324; 288), this file (also the fiftieth
pass's clean-up id 27820); none created. Variants were made from the device Linux VM and
checked by hidden WSL jobs (`t/p51/job.sh`, one `.cmd` per job, one at a time); the working
folder `t/p51/` removed at the end by a hidden WSL job. Scratch: logs `v103.log` (first rerun)
and `v104.log` (final). `verify_net.sh` and `lkl.sh` rewrote the `link_result.txt` of the
network modules and `t/lk_*.txt` (tool output). Nothing staged to the cloud workspace; Sony's
SDK not opened. Nothing downloaded or installed; no git command. WSL processes started by this
agent: 35184, 1328, 34192, 5392, 29188, 20112, 35956, 22744, 15180, 19628, 18976, 29480, 27920,
32752, 35136, 11340, 6620, 7860, 21648, 6464, 28572, 480, 37772, 21076 and the final clean-up
job 35456 (all finished); none other stopped.

Fiftieth pass: snapshots `net-20261227-1253.zip` (before the first edit),
`net-20261227-1326.zip` (hourly), `net-20261227-1330.zip` (before this file's scripted edit) and
a final one (the newest `net-*.zip` by time); the oldest removed to keep five. Files changed:
`iop_drivers/INET/inet.c` (`tcp_ack` matched, `netif_by_ipaddr` 13 -> 2; 288),
`iop_drivers/PPP/dll.c` (`dll_input` matched; 161), `iop_drivers/LIBNETB/libnetb_ex.c`
(`block_send` matched; 40), `iop_drivers/INETCTL/inetctl.c` (`ppp_setup`'s note corrected; 50),
this file; none created. Variants were made on the PC with the device Linux VM and checked by
hidden WSL jobs (`t/p50/job.sh`, one `.cmd` per job, one at a time); the working folder `t/p50/`
removed at the end by a hidden WSL job. Scratch: logs `v101.log` (first rerun) and `v102.log`
(final). `verify_net.sh` and `lkl.sh` rewrote the `link_result.txt` of the network modules and
`t/lk_*.txt` (tool output). Nothing staged to the cloud workspace; Sony's SDK not opened.
Nothing downloaded or installed; no git command. WSL processes started by this agent: 9576,
6968, 26356, 9044, 31688 (twice, the id reused), 27204, 10692, 37280, 35604, 26024, 28548, 8416,
31392, 7440, 31888, 33940, 37252, 29128, 11268, 36660, 27872, 35368, 37224, 12804, 27520, 34176,
5576, 31004, 22244, 34696, 37004, 35040, 2424, 37080 and the final clean-up job 27820 (its id added in the fifty-first pass; all finished);
none other stopped.

Forty-ninth pass: snapshots `net-20261227-1228.zip` (before the first edit),
`net-20261227-1242.zip` (before the installs), `net-20261227-1248.zip` (before this file's
scripted edit) and a final one (the newest `net-*.zip` by time); the oldest removed to keep
five. Files changed: `iop_drivers/INETCTL/inetctl.c` (`ppp_setup` 39 -> 11), `iop_drivers/INET/
inet.c` (installed three times: `sceInetCreate`, `inet_unload`, `tcp_route_get` matched; 285,
286, 287), `iop_drivers/LIBNETB/libnetb_ex.c` (`block_send` 113 -> 75),
`iop_drivers/NETCNF/netcnf_load.c` (`read_file` matched; 117), `iop_drivers/NETCNF/
netcnf_save.c` (`func_06960`'s PUTC exit; 117), this file; none created. Variants were made on
the PC with the device Linux VM and checked by hidden WSL jobs (`t/p49/job.sh`, one `.cmd` per
job, one at a time); the working folder `t/p49/` removed at the end by a hidden WSL job. Scratch:
logs `v99.log` (first rerun) and `v100.log` (final). `verify_net.sh` and `lkl.sh` rewrote the
`link_result.txt` of the network modules and `t/lk_*.txt` (tool output). Nothing staged to the
cloud workspace; Sony's SDK not opened. Nothing downloaded or installed; no git command. WSL
processes started by this agent: 27696, 24752, 7824, 27708, 7452, 34036, 29464, 31556, 37632,
31568, 33248, 35588, 20204, 24952, 36956, 27836, 22880, 33204, 24960, 36348, 36228, 33468,
27820, 30444, 14724, 956, 34924, 35604, 18108, 37488, 36920, 5576, 20420, 36244, 12528, 14812
and the final clean-up job 18836 (its id added in the fiftieth pass; all finished); none other
stopped.

Forty-eighth pass: snapshots `net-20261227-1127.zip` (before the first edit),
`net-20261227-1203.zip` (hourly), one before this file's scripted edit and a final one (the
newest `net-*.zip` by time); the oldest removed to keep five. Files changed:
`iop_drivers/LIBNETB/libnetb_ex.c` (`ping_send`, `icmp_hton`; 39), `iop_drivers/PPPOE/pppoe.c`
(`pppoe_control` matched; 39), `iop_drivers/PPP/ppp_module.c` (`cfg_get`, `cfg_set` matched;
160), `iop_drivers/NETCNF/netcnf_load.c` (`netcnf_load` matched; 116), `iop_drivers/INET/inet.c`
(`dhcp_control` matched; 284), this file; none created. Each install was linked-checked as the
same files in `build/iop_drivers/net/t/p48/<MODULE>/inst/` and copied through a temporary name,
SHA-256 compared. Variants were made on the PC with the device Linux VM (guarded replacements,
every replaced text asserted to occur once, LF) and checked by hidden WSL jobs (`t/p48/job.sh`
with one `.cmd` file per job, one at a time); the working folder `t/p48/` removed at the end.
Scratch: logs `v97.log` (first rerun) and `v98.log` (final). `verify_net.sh` and `lkl.sh`
rewrote the `link_result.txt` of the network modules and `t/lk_*.txt` (tool output). Staged to
the cloud workspace (read only): this file, `verify_net.sh`, `run_v.sh`, `vd.sh`, `lkl.sh`,
`v96.log`; this file's edit was written there and copied back with the device commit tool.
Sony's SDK not opened. Nothing downloaded or installed; no git command. WSL processes started by
this agent: 26204, 13856 and 32848 (both started a job file that was not there yet; they ended
at once), 9576, 36660, 17948, 636, 37460, 30792, 35164, 34784, 13200, 30752, 29272, 3792, 12876,
36292, 37676, 19636, 17200, 5488, 11584, 29164, 4664, 4268, 36040, 35936, 14648, 33300, 37832,
24244, 30388, 14936, 36732, 27756, 27268, 21924, 18128, 35804 (twice, the id reused), 23996,
2236, 17784 and the final clean-up job (all finished); none other stopped.

Forty-seventh pass: snapshots `net-20261227-0839.zip` (before the first edit),
`net-20261227-0919.zip` (hourly, before the NETCNF / INET installs), `net-20261227-1121.zip`
(before this file's scripted edit) and a final one (the newest `net-*.zip` by time); the oldest
removed to keep five. Files changed: `iop_drivers/PPP/vj.c` (`vj_compress` matched,
`vj_uncompress` rewritten; PPP 157), `iop_drivers/PPP/ppp_debug.c` (`print_pkt`'s forms and
note), `iop_drivers/PPP/dll.c` (PUT_ESC; PPP 158), `iop_drivers/LIBNETB/libnetb_ex.c`
(`ping_recv` matched, `ping_send` rewritten; LIBNETB 39), `iop_drivers/NETCNF/netcnf_save.c`
(PUTC), `iop_drivers/INET/inet_log.c` (LOG_PUTC), `iop_drivers/INET/inet.c` (GA_ERR and
`res_getanswer`'s note), this file; none created. Each install was linked-checked as the same
files in `build/iop_drivers/net/t/p47/<MODULE>/` and copied through a temporary name, SHA-256
compared. Variants were made on the PC (the device Linux VM, guarded replacements, every replaced
text asserted to occur once, LF; `unif.py` resolved the chosen define set into the installed
text) and checked with `job.sh`, `multi.sh`, `vkc.sh`, `dm.sh`, `lm.sh`, `nm.sh`, `im.sh`,
`dlm.sh`, `inm.sh`, `lk.sh`, `lk2.sh` (one hidden WSL job at a time) in `t/p47/`; the working
folder `t/p47/` removed at the end. Scratch: logs `v94.log` (first rerun), `v95.log` (after the
restart) and `v96.log` (final). `verify_net.sh` and `lkl.sh` rewrote the `link_result.txt` of the
network modules and `t/lk_*.txt` (tool output). Nothing staged to the cloud workspace; Sony's SDK
not opened. Nothing downloaded or installed; no git command. WSL processes started by this agent:
27476, 8508, 24188, 31932, 34660, 5364, 10012, 31740, 28064, 34484, 34216, 19848, 35008, 27908,
34820, 36248, 34688, 28548, 5512, 27120, 29380, 25068, 35804, 5172, 27348, 31768, 14812, 17400,
35960, 30928, 36048 (before the restart), 18220, 34028, 28500, 31304 and the final clean-up job
(all finished); none other stopped.

Forty-sixth pass: snapshots `net-20261227-0803.zip` (before the first edit),
`net-20261227-0833.zip` (before this file's scripted edit) and a final one (the newest
`net-*.zip` by time); the oldest removed to keep five. Files changed: `iop_drivers/INET/inet_log.c`
(installed twice: `log_vprintf` written, then its comment; both linked-checked, INET 283),
`iop_drivers/INET/inet.c` (`log_vprintf`'s prototype), `iop_drivers/INET/INET.functions.txt`
(`log_vprintf`), `iop_drivers/DEV9/dev9.c` (`smap_init`'s loop forms and notes), this file; none
created. Variants were made on the PC (the device Linux VM, guarded replacements, every replaced
text asserted to occur once, LF) and checked with `job.sh`, `vrun.sh` / `vr2.sh` (define sets
through `nt.sh -d`), `lkl.sh` (one hidden WSL job at a time) in `t/p46/`; the working folder
`t/p46/` removed at the end. Scratch: logs `v92.log` (first rerun) and `v93.log` (final).
`verify_net.sh` and `lkl.sh` rewrote the `link_result.txt` of the network modules and
`t/lk_*.txt` (tool output). Nothing staged to the cloud workspace; Sony's SDK not opened. Nothing
downloaded or installed; no git command. WSL processes started by this agent: 25640, 31516, 34296,
32600, 29016, 36364, 11144, 7948, 35108, 33756, 29128, 17656, 30240, 13348, 20336, 30744 (a
`bash -c` job whose quoting failed; it wrote nothing), 36756, 14256, 32896, 27876, 32584, and the
final clean-up job (all finished); none other stopped.

Forty-fifth pass: snapshots `net-20261227-0707.zip` (before the first edit),
`net-20261227-0716.zip` (before the split's install), `net-20261227-0749.zip` (hourly),
`net-20261227-0755.zip` (before this file's scripted edit) and a final one (the newest
`net-*.zip` by time); the oldest removed to keep five. Files changed: `iop_drivers/INET/inet.c`
(installed twice: the split, 278; `inet_print_dns`'s prototype, 281), `iop_drivers/INET/
INET.functions.txt` (`log_print_dump`), `iop_drivers/LIBNETB/libnetb_ex.c` (`block_recv`'s form
and notes, `ping_recv`'s note), this file; created: `iop_drivers/INET/inet.h`,
`iop_drivers/INET/inet_debug.c` (installed twice: 278, 281), `iop_drivers/INET/inet_log.c`
(installed twice: 278, 283). Each install was linked-checked as the same files in
`build/iop_drivers/net/t/p45/<MODULE>/s<n>/` and copied through a temporary name, SHA-256
compared. Variants were made on the PC (the device Linux VM, guarded replacements, every replaced
text asserted to occur once, LF) and checked with `job.sh`, `lk.sh`, `lkm.sh`, `nts.sh`,
`ntm.sh`, `cs.sh`, `csg.sh` (one hidden WSL job at a time) in `t/p45/`, the unlinked forms with a
stub main file naming one unit (`mk.py`, `mkm.py`). Scratch: logs `v90.log` (first rerun) and
`v91.log` (final); the working folder `t/p45/` removed at the end. `verify_net.sh` rewrote the
`link_result.txt` of every network module (tool output). Nothing staged to the cloud workspace;
the boundary evidence was read from `build/iop_drivers/irx/INET.IRX` (relocations and `$gp`
loads) on the PC. Sony's SDK not opened. Nothing downloaded or installed on the PC; no git
command. WSL processes started by this agent: 27856, 26260, 27188, 9148, 2020, 27556, 30628,
11584, 32424, 33372, 10764, 34132, 17772, 35940, 35540, 29844, 560, 32000, 35112, 34280, 9856,
17344, 1228, 28868, 36176, 612, 19520, 8116, 20500, 24336, 32704, 17748, and the final
clean-up job (all finished); none other stopped.

Forty-fourth pass: snapshots `net-20261227-0621.zip` (before the first edit),
`net-20261227-0643.zip` (before the first INET install), one before this file's scripted edit and
a final one (the newest `net-*.zip` by time); the oldest removed to keep five. Files changed:
`iop_drivers/INET/inet.c` (installed three times: 274, 278, 278 with the section comments),
`iop_drivers/INET/INET.functions.txt` (eighteen names), this file; none created. Each install was
linked-checked as the same file in `build/iop_drivers/net/t/p44/INET/<variant>/` and copied
through a temporary name, SHA-256 compared. Variants were written in the cloud workspace
(guarded replacements, every replaced text asserted to occur once, LF) and copied with the device
commit tool; checked with `job.sh`, `dj.sh`, `multi.sh`, `prep.sh` (one hidden WSL job at a time)
in `t/p44/`, and the hoisting test `t/p44/ht/`. Scratch: logs `v88.log` (first rerun) and
`v89.log` (final), `run_v.sh` (the hidden rerun's wrapper); the working folder `t/p44/` removed
at the end. `verify_net.sh` rewrote the `link_result.txt` of every network module (tool output).
Staged to the cloud workspace (read only): this file, `INET.IRX` (the game's network module, for
strings and jump tables), `build/iop_drivers/asm/INET.s`, `build/iop_drivers/net/NETCNF.s`,
`LIBNETB.s`, INET's `inet.c` and `INET.functions.txt`, NETCNF's `netcnf_save.c`, `netcnf.h`,
`netcnf_db.c`, `netcnf_load.c`, `NETCNF.functions.txt`, LIBNETB's `libnetb_ex.c`, the scratch
`hx.py`, `lkl.sh`, `cs.sh`, and the checks' output. Sony's SDK not opened. Nothing downloaded or
installed on the PC; no git command. WSL processes started by this agent: 29084, 22260, 33328,
10696, 27332, 1860, 32956, 23524, 4280, 8524, 33500, 32940, 10740, 532, 28140, 8616, 28732,
32984, 33664, 5916, 33724, 28424, 17264, 10460 (all finished); none other stopped.

Forty-third pass: snapshots `net-20261227-0541.zip` (before the first edit),
`net-20261227-0546.zip` (before the first PPP install), `net-20261227-0612.zip` (before the first
INET install), one before this file's scripted edit and a final one (the newest `net-*.zip` by
time); the oldest removed to keep five. Files changed: `iop_drivers/PPP/ppp_debug.c` (installed
twice: the ten printers; then `print_pkt` and the header), `iop_drivers/PPP/PPP.functions.txt`
(the splits and names), `iop_drivers/INET/inet.c` (installed twice: 261, 264), this file; none
created. Each install was linked-checked as the same files in
`build/iop_drivers/net/t/p43/<MODULE>/<variant>/` and copied through a temporary name, SHA-256
compared. Variants were written in the cloud workspace (guarded replacements, every replaced
text asserted to occur once, LF) and copied with the device commit tool; checked with `mkv.sh`,
`job.sh`, `jd.sh`, `jb.sh`, `lk.sh`, `cs1.sh`, `ji.sh`, `lki.sh`, `jil.sh` (one hidden WSL job at
a time) in `t/p43/`. Scratch: logs `v86.log` (first rerun) and `v87.log` (final); the working
folder `t/p43/` removed at the end; `lkl.sh` runs rewrote `t/lk_PPP.txt` and `t/lk_INET.txt`
(scratch). `verify_net.sh` rewrote the `link_result.txt` of every network module (tool output).
Staged to the cloud workspace (read only): this file, `PPP.IRX` and `INET.IRX` (the game's network
modules, for string and jump-table reads), `build/iop_drivers/asm/PPP.s`, `INET.s`, PPP's
`ppp_debug.c`, `ppp.c`, `ppp.h`, `PPP.functions.txt`, `PPP.m2c.c`, INET's `inet.c` and
`INET.functions.txt`, and the checks' output. Sony's SDK not opened. Nothing downloaded or
installed on the PC; no git command.

Forty-second pass: snapshots `net-20261227-0510.zip` (before the first edit),
`net-20261227-0535.zip` (before the PPP install), one before this file's scripted edit and a final
one (the newest `net-*.zip` by time); the oldest removed to keep five. Files changed:
`iop_drivers/NETCNF/netcnf_save.c` (installed once: the keyword writer and the file's header; 115),
`iop_drivers/PPP/ppp.c` (the `@unit ppp_debug.c` line and a header note; 146), this file; created:
`iop_drivers/PPP/ppp_debug.c`. Each install was linked-checked as the same file in
`build/iop_drivers/net/t/p42/<MODULE>/<variant>/` and copied through a temporary name, SHA-256
compared. Variants were written in the cloud workspace and copied with the device commit tool, made
on the PC with `mkv.py` (guarded replacements, every replaced text asserted to occur once, LF) and
checked with `run*.sh` / `job.sh` (one hidden WSL job per batch) in `t/p42/`. Scratch: logs
`v84.log` (first rerun) and `v85.log` (final); the working folder `t/p42/` removed at the end;
`lkl.sh` runs rewrote `t/lk_NETCNF.txt` and `t/lk_PPP.txt` (scratch); no temporary link folder was
made. `verify_net.sh` rewrote the `link_result.txt` of every network module (tool output). Read on
the PC: the network sources, listings, `hx.py` output of PPP's small data, this file, the dates of
the shared tools and of `iop_audio/DRIVER_DECOMP_STATUS.md`. Nothing staged to the cloud workspace;
Sony's SDK not opened. Nothing downloaded or installed on the PC; no git command.

Forty-first pass: snapshots `net-20261227-0432.zip` (before the first edit),
`net-20261227-0504.zip` (before this file's scripted edit) and a final one (the newest
`net-*.zip` by time); the oldest (`net-20261227-0350.zip`, `-0353`) removed to keep five. Files
changed: `iop_drivers/PPPOE/pppoe.c` (installed once: `modem_recv` matched and its note; 38),
`iop_drivers/NETCNFIF/netcnfif.c` (installed twice: `bind_ee` matched, then the two EE
call-backs and their notes; 25), this file; none created. Each install was linked-checked as
the same file in `build/iop_drivers/net/t/p41/<MODULE>/i<n>/` and copied through a temporary
name, SHA-256 compared (`inst.ps1`). Variants were made on the PC with `mkvar.py` (guarded
replacements, every replaced text asserted to occur once, LF) and checked with `vt.sh` /
`jobs.sh` (one hidden WSL job per batch, `go.ps1`) in `t/p41/`. Scratch: logs `v82.log` (first
rerun) and `v83.log` (final); the working folder `t/p41/` removed at the end; `lkl.sh` runs
rewrote `t/lk_PPPOE.txt` and `t/lk_NETCNFIF.txt` (scratch); no temporary link folder was made.
`verify_net.sh` rewrote the `link_result.txt` of every network module (tool output). Read on
the PC: the network sources, listings and this file; `iop_audio/DRIVER_DECOMP_STATUS.md` (tool
notes only). Nothing staged to the cloud workspace; Sony's SDK not opened. Nothing downloaded
or installed on the PC; no git command.

Fortieth pass: snapshots `net-20261227-0356.zip` (before the first edit), `net-20261227-0426.zip`
(before this file's scripted edit) and a final one (the newest `net-*.zip` by time); the oldest
(`net-20261227-0303.zip`, `-0306`) removed to keep five. Files changed: `iop_drivers/INET/inet.c`
(installed once: `dhcp_retransmit` matched, `tcp_usend`, `tcp_recv` and their notes; 256),
`iop_drivers/PPPOE/pppoe.c` (installed once: `retry_cb` matched and its note; 37), this file;
none created. Each install was linked-checked as the same file in
`build/iop_drivers/net/t/p40/<MODULE>/i1/` and copied through a temporary name, SHA-256
compared. The variants were made in the cloud workspace with a guarded-replacement script
(every replaced text asserted to occur once, LF) and copied with the device commit tool;
`vt.sh` (unlinked check of every variant folder, the module's other sources copied in),
`cs1.sh` (cc1's listing and the per-word check of one variant), `lk.sh` (`lkl.sh` on a variant
folder) and the one-off `j.sh` in `t/p40/`. Scratch: logs `v80.log` (first rerun) and `v81.log`
(final); the working folder `t/p40/` removed at the end; `lkl.sh` runs rewrote `t/lk_INET.txt`
and `t/lk_PPPOE.txt` (scratch); no temporary link folder was made. `verify_net.sh` rewrote the
`link_result.txt` of every network module (tool output). Staged to the cloud workspace (read
only): this file, `verify_net.sh` and its helpers, `net_try_match.py`, the network sources (not
the drafts), the listings `INET.s`, `NETCNF.s`, `NETCNFIF.s`, `LIBNETB.s` and
`build/iop_drivers/asm/PPPOE.s`, `PPP.s`, `DEV9.s`, cc1 output of the tried functions. Read on
the PC: the dates of the shared tools and of `iop_audio/DRIVER_DECOMP_STATUS.md` only. Sony's
SDK not opened. Nothing downloaded or installed on the PC; no git command.

Thirty-ninth pass: snapshots `net-20261227-0306.zip` (before the first edit),
`net-20261227-0348.zip` (before the NETCNF install), `net-20261227-0350.zip` (before this file's
scripted edit) and a final one (the newest `net-*.zip` by time); the oldest removed to keep
five. Files changed: `iop_drivers/INET/inet.c` (installed once: `tcp_usend`, `dhcp_retransmit`
and their notes; 255), `iop_drivers/NETCNF/netcnf_save.c` (the formatter written, the header;
114), this file; none created. Each install was linked-checked as the same file in
`build/iop_drivers/net/t/p39/<MODULE>/<variant>/` and copied through a temporary name, SHA-256
compared (`inst.ps1`). The variants were made in the cloud workspace with a guarded-replacement
script (every replaced text asserted to occur once, LF) and copied with the device commit tool;
`vt.sh` (unlinked check of variant folders, the module's other sources copied in), `dv.sh` (the
same with per-function listings), `ls.sh` (the unmatched functions of each module) and the hidden
launcher `hj.ps1` (one job file per run) in `t/p39/`. Scratch: logs `v78.log` (first rerun) and
`v79.log` (final); the working folder `t/p39/` removed at the end; `lkl.sh` runs rewrote
`t/lk_INET.txt` and `t/lk_NETCNF.txt` (scratch); no temporary link folder was made.
`verify_net.sh` rewrote the `link_result.txt` of every network module (tool output). Staged to
the cloud workspace (read only): this file, the sources of INET, PPPOE, EZNETCTL, LIBNETB,
NETCNFIF, NETCNF (`netcnf_load.c`, `netcnf_save.c`, `netcnf.h`, the function list), PPP
(`vj.c`, `ppp.h`, `ppp_module.c`, `ser.c`), DEV9 `dev9.c`, and extracts of the listings
(NETCNF 0x6960-0x6f00) and of the checks' output. Read on the PC: `iop_audio/DRIVER_DECOMP_STATUS.md`
(dates only), `build/iop_drivers/asm/PPP.s` (read only). Sony's SDK not opened. Nothing
downloaded or installed on the PC; no git command.

Thirty-eighth pass: snapshots `net-20261227-0205.zip` (before the first edit),
`net-20261227-0253.zip` (hourly) and a final one (the newest `net-*.zip` by time); the oldest
removed to keep five. Files changed: `iop_drivers/INET/inet.c` (installed three times: 252,
255, 255), `iop_drivers/NETCNF/netcnf_db.c` and `iop_drivers/NETCNF/netcnf_load.c` (114),
`iop_drivers/NETCNFIF/netcnfif_write.c` (24), this file; none created. Each install was
linked-checked as the same file in `build/iop_drivers/net/t/p38/<MODULE>/c<n>/` and copied
through a temporary name, SHA-256 compared (`inst.ps1`). The variants were made in the cloud
workspace with a guarded-replacement script (every replaced text asserted to occur once, LF)
and copied to `t/p38/<MODULE>/<variant>/` with the device commit tool; `vt.sh` (unlinked check
of each variant folder, the module's other files copied in), `impl.sh`, `v.sh`, and the hidden
launchers `hj.ps1` / `rj.ps1` (one new job file per run) in `t/p38/`. Scratch: logs `v76.log`
(first rerun) and `v77.log` (final); the working folder `t/p38/` removed at the end; `lkl.sh`
runs rewrote `t/lk_INET.txt`, `t/lk_NETCNF.txt`, `t/lk_NETCNFIF.txt` (scratch); no temporary
link folder was made. `verify_net.sh` rewrote the `link_result.txt` of every network module
(tool output). Staged to the cloud workspace (read only): this file and the network sources
(`.c` / `.h` of the eleven compiled modules, not the drafts). Read on the PC:
`iop_audio/DRIVER_DECOMP_STATUS.md` (read only), `build/iop_drivers/scratch57/impl.sh` (the
other agent's, read only, as the model for `impl.sh`), the return types of eight thread
functions in Sony's `iop/include/thread.h` (read only; names and types only). Nothing
downloaded or installed on the PC; no git command.

Thirty-seventh pass: snapshots `net-20261227-0116.zip` (before the first edit),
`net-20261227-0201.zip` (before this file's scripted edit) and a final one (the newest `net-*.zip`
by time); the oldest removed to keep five. Files changed: `iop_drivers/INET/inet.c` (installed
twice: `udp_control` / `raw_control` / `tcp_control`, then `info_all`; 248 each time) and this
file; none created. Each install was linked-checked as the same file in
`build/iop_drivers/net/t/p37/INET/` and copied through a temporary name, SHA-256 compared. The
variants were made by `vr.sh` / `loop.sh` / `vt.sh` / `ed2.py` (guarded replacements, LF; `ed2.py`
adds an anchor so a replacement can be limited to one function) and the run helpers
`hj.ps1` / `hw.ps1` in that folder. Scratch: logs `v74.log` (first rerun) and `v75.log` (final); the
working folder `t/p37/` removed at the end; `lkl.sh` runs rewrote `t/lk_INET.txt` (scratch); no
temporary link folder was made. `verify_net.sh` rewrote the `link_result.txt` of every network
module (tool output). The PC restarted at about 01:30 during the pass; after it every WSL job was
started hidden. Nothing staged to the cloud workspace. Read on the PC:
`iop_audio/DRIVER_DECOMP_STATUS.md` (read only). Sony's SDK not opened. Nothing downloaded or
installed on the PC; no git command.

Thirty-sixth pass: snapshots `net-20261222-1705.zip` (before the first edit) and
`net-20261227-0106.zip` (after the resume, before the second install) and a final one (the newest
`net-*.zip` by time); the oldest removed to keep five. Files changed: `iop_drivers/INET/inet.c`
(installed three times: the move, 247; `arp_snd` matched, 248; `timer_stop`, 248),
`iop_drivers/PPP/vj.c` (143), this file; none created. Every source was linked-checked as the same
file in `build/iop_drivers/net/t/p36/` and installed through a temporary name, SHA-256 compared;
the variants were made by `vg.py` / `gv.py` (guarded replacements, LF) with `vv.sh` / `vg2.sh` /
`vgm.sh` / `go.sh` in that folder. Scratch: logs `v71.log` (first rerun), `v72.log` (after the
resume) and `v73.log` (final); the working folder `t/p36/` removed at the end; `lkl.sh` runs
rewrote `t/lk_INET.txt` and `t/lk_PPP.txt` (scratch); no temporary link folder was made.
`verify_net.sh` rewrote the `link_result.txt` of every network module (tool output). Two `wsl`
host processes this agent had started with a broken (CRLF) script hung and were stopped by this
agent (nothing of theirs was running inside WSL). Nothing staged to the cloud workspace; listings
read on the PC. Read on the PC: `iop_audio/DRIVER_DECOMP_STATUS.md` (read only). Sony's SDK not
opened. Nothing downloaded or installed on the PC; no git command.

Thirty-fifth pass: snapshots `net-20261222-1632.zip` (before the first edit),
`net-20261222-1700.zip` (before this file's scripted edit) and a final one (the newest `net-*.zip`
by time); the oldest removed to keep five. Files changed: `iop_drivers/INET/inet.c`,
`iop_drivers/PPP/vj.c`, `iop_drivers/DEV9/dev9.c`, `iop_drivers/NETCNFIF/netcnfif_write.c`,
`iop_drivers/SMAP/smap.c` (a note only), this file; none created. Every source was
linked-checked as the same file in `build/iop_drivers/net/t/p35/` (INET 244 before the move, then
247 twice; NETCNFIF 23 twice; PPP 143; DEV9 46; SMAP 26) and installed through a temporary name,
SHA-256 compared; the variants were made by `j.sh` / `mv.py` / `st.py` (guarded replacements
with `ed.py`, LF) in that folder. Scratch: logs `v69.log` (first rerun) and `v70.log` (final); the
working folder `t/p35/` removed at the end; `lkl.sh` runs rewrote `t/lk_INET.txt`,
`t/lk_NETCNFIF.txt`, `t/lk_PPP.txt`, `t/lk_DEV9.txt`, `t/lk_SMAP.txt` (scratch); no temporary link
folder was made. `verify_net.sh` rewrote the `link_result.txt` of every network module (tool
output). Nothing staged to the cloud workspace; listings read on the PC. Read on the PC:
`iop_audio/DRIVER_DECOMP_STATUS.md` (read only). Sony's SDK not opened. Nothing downloaded or
installed on the PC; no git command.

Thirty-fourth pass: snapshots `net-20261222-1523.zip` (before the first edit),
`net-20261222-1604.zip` (hourly) and a final one (the newest `net-*.zip` by time); the oldest
removed to keep five. Files changed: `iop_drivers/INET/inet.c` (installed twice),
`iop_drivers/LIBNETB/libnetb_ex.c`, `iop_drivers/PPP/vj.c`, `iop_drivers/PPP/ppp.h`,
`iop_drivers/PPP/ser.c` (a note only), `iop_drivers/PPPOE/pppoe.c` (a note only),
`iop_drivers/NETCNF/netcnf_db.c` (a note only), this file; none created. Every source was
linked-checked as the same file in `build/iop_drivers/net/t/p34/` (INET 242 and 246; LIBNETB 38;
PPP 143 twice; PPPOE 36; NETCNF 113) and installed through a temporary name, SHA-256 compared;
the variants were made by `rep.py` / `j.sh` / `j2.sh` / `j3.sh` / `ck.sh` (guarded replacements,
LF) in that folder. Scratch: logs `v67.log` (first rerun) and `v68.log` (final); the working
folder `t/p34/` removed at the end; `lkl.sh` runs rewrote `t/lk_INET.txt`, `t/lk_LIBNETB.txt`,
`t/lk_PPP.txt`, `t/lk_PPPOE.txt`, `t/lk_NETCNF.txt` (scratch); no temporary link folder was made.
`verify_net.sh` rewrote the `link_result.txt` of every network module (tool output). Staged to
the cloud workspace (read only): this file, `iop_audio/DRIVER_DECOMP_STATUS.md`, `libnetb_ex.c`,
`libnetb.c`, `netcnf_db.c`, `vj.c`, `ppp.h`, a 0x0a914-0x0b05c extract of
`build/iop_drivers/asm/PPP.s` and cc1's listing of the new function. Sony's SDK not opened.
Nothing downloaded or installed on the PC; no git command.

Thirty-third pass: snapshots `net-20261222-1440.zip` (before the first edit),
`net-20261222-1510.zip` (before the scripted note edits), `net-20261222-1518.zip` (before this
file's edit) and a final one (the newest `net-*.zip` by time); the oldest removed to keep five.
Files changed: `iop_drivers/INET/inet.c`, `iop_drivers/PPPOE/pppoe.c`,
`iop_drivers/NETCNF/netcnf_db.c`, `iop_drivers/NETCNF/netcnf_load.c`,
`iop_drivers/LIBNETB/libnetb_ex.c`, `iop_drivers/PPP/ser.c` (the last four: notes only), this
file; none created. Every source was linked-checked as the same file in
`build/iop_drivers/net/t/p33/` (INET 236, 236, 237, 238, 240, 240, 241, 241; PPPOE 36, 36; NETCNF
113; LIBNETB 37; PPP 143) and installed through a temporary name, SHA-256 compared; the variants
were made by `rep.py` (guarded replacements, LF) in that folder. Scratch: `lkl.sh` rewritten (see
"The check"); logs `v65.log` (first rerun) and `v66.log` (final); the working folder `t/p33/`
removed at the end; `lkl.sh` runs rewrote `t/lk_INET.txt`, `t/lk_NETCNF.txt`, `t/lk_LIBNETB.txt`,
`t/lk_PPP.txt`, `t/lk_PPPOE.txt` (scratch); no temporary link folder was made. `verify_net.sh`
rewrote the `link_result.txt` of every network module (tool output). Staged to the cloud
workspace (read only): this file. Read on the PC: `iop_audio/DRIVER_DECOMP_STATUS.md` (read only).
Sony's SDK not opened. Nothing downloaded or installed on the PC; no git command.

Thirty-second pass: snapshots `net-20261222-1236.zip` (before the first edit),
`net-20261222-1256.zip` (at the owner's pause), `net-20261222-1415.zip` (hourly) and a final one
(the newest `net-*.zip` by time); the oldest (`net-20261222-1117.zip`, `-1124`, `-1154`, `-1229`)
removed to keep five. Files changed: `iop_drivers/EZNETCNF/eznetcnf.c`,
`iop_drivers/LIBNETB/libnetb_ex.c`, `iop_drivers/NETCNF/netcnf_db.c`,
`iop_drivers/NETCNF/netcnf_load.c` (a note only), `iop_drivers/INET/inet.c`, this file; none
created. Every source was linked-checked as the same file in `build/iop_drivers/net/t/p32/`
(EZNETCNF 22, LIBNETB 37 twice, NETCNF 113 twice, INET 234 and 235) and installed through a
temporary name, SHA-256 compared; the variants were made by scripts in that folder (guarded
replacements, LF). `verify_net.sh` rewrote the `link_result.txt` of every network module (tool
output); one `lkl.sh` run rewrote `build/iop_drivers/net/t/lk_NETCNF.txt` and
`t/lk_EZNETCNF.txt` / `t/lk_LIBNETB.txt` (scratch). Scratch in `build/iop_drivers/net/`: logs
`v63.log` (first rerun) and `v64.log` (final); the working folder `t/p32/` removed at the end;
no temporary link folder was made. Nothing was staged to the cloud workspace; the listings were
read on the PC. Read on the PC: `iop_audio/DRIVER_DECOMP_STATUS.md` (read only). Sony's SDK not
opened. Nothing downloaded or installed on the PC; no git command.
Thirty-first pass: snapshots `net-20261222-1154.zip` (before the first edit), `net-20261222-1229.zip`
(before the `vj.c` install) and a final one (the newest `net-*.zip` by time); the oldest
(`net-20261222-1006.zip`, `-1016`, then the next oldest) removed to keep five. Files changed:
`iop_drivers/DEV9/dev9.c`, `iop_drivers/SMAP/smap.c`, `iop_drivers/NETCNFIF/netcnfif.c`,
`iop_drivers/EZNETCNF/eznetcnf.c`, `iop_drivers/PPP/vj.c`, this file; none created. Every source
was linked-checked as the same file in `build/iop_drivers/net/t/p31/` (DEV9 46, NETCNFIF 23,
EZNETCNF 21, SMAP 26, PPP 143) and installed through a temporary name, SHA-256 compared; the
variants were made by scripts in that folder (guarded replacements, LF). `verify_net.sh` rewrote
the `link_result.txt` of every network module (tool output). Scratch in `build/iop_drivers/net/`:
logs `v61.log` (first rerun) and `v62.log` (final); the working folder `t/p31/` removed at the end;
no temporary link folder was made. Staged to the cloud workspace (read only): this file and
`iop_audio/DRIVER_DECOMP_STATUS.md`; the module listings were read on the PC. Sony's SDK not
opened. Nothing downloaded or installed on the PC; no git command.

Thirtieth pass: snapshots `net-20261222-1021.zip` (before the first edit), `net-20261222-1117.zip`
(hourly) and a final one (the newest `net-*.zip` by time); the oldest removed to keep five.
Files changed: `iop_drivers/SMAP/smap.c`, `iop_drivers/DEV9/dev9.c`,
`iop_drivers/NETCNFIF/netcnfif.c`, `iop_drivers/NETCNFIF/netcnfif_write.c`,
`iop_drivers/NETCNFIF/netcnfif.h`, this file; none created. Every source was linked-checked as
the same file in `build/iop_drivers/net/t/p30/` (SMAP 25, DEV9 40, 43, 45, NETCNFIF 21) and
installed through a temporary name, SHA-256 compared; the variants were made by scripts in that
folder (guarded replacements, LF). `verify_net.sh` rewrote the `link_result.txt` of every network
module (tool output). Scratch in `build/iop_drivers/net/`: logs `v59.log` (first rerun) and
`v60.log` (final); the working folder `t/p30/` removed at the end; no temporary link folder was
made. Staged to the cloud workspace (read only): SMAP.IRX, DEV9.IRX, NETCNFIF.IRX, PPP.IRX (for
capstone listings, not written back), the SMAP / DEV9 / NETCNFIF / PPP sources and function
lists, `net_try_match.py`, this file. Read on the PC: `iop_audio/DRIVER_DECOMP_STATUS.md` (read
only). Sony's SDK not opened. Nothing downloaded or installed on the PC; no git command.

Twenty-ninth pass: snapshots `net-20261222-0932.zip` (before the first edit),
`net-20261222-1006.zip` (before the NETCNFIF split) and a final one (the newest `net-*.zip` by
time); the oldest removed to keep five. Files created: `iop_drivers/NETCNFIF/netcnfif.h`,
`iop_drivers/NETCNFIF/netcnfif_write.c`, `iop_drivers/PPP/vj.c`; changed:
`iop_drivers/SMAP/smap.c`, `iop_drivers/DEV9/dev9.c`, `iop_drivers/NETCNFIF/netcnfif.c`,
`iop_drivers/PPP/ppp.h` (the VJ fields, `struct vj_slot`), `iop_drivers/PPP/ppp.c` (the `@unit`
line), this file. Every source was linked-checked as the same files in
`build/iop_drivers/net/t/p29/` (SMAP 22, DEV9 38, NETCNFIF 19, PPP 143) and installed through a
temporary name, SHA-256 compared; the new and rewritten sources were written in the cloud
workspace and copied with the device commit tool (LF), or edited in scratch with guarded
replacement scripts. `verify_net.sh` rewrote the `link_result.txt` of every network module
(tool output). Scratch in `build/iop_drivers/net/`: logs `v57.log` (first rerun) and `v58.log`
(final); the working folder `t/p29/` (copies, variant specs, `var.py` / `rv.sh` / `apply.py` /
`lk.sh` / `d.sh`, check results) and `t/lk_SMAP.txt` removed at the end; no temporary link
folder was made. Staged to the cloud workspace (read only): `NETCNFIF.s`, `PPP.s`, `netcnfif.c`,
the PPP sources and function list, this file. Read on the PC: Sony's SDK `netcnf.h` and
`common/include/netcnfif.h` (structure layouts and names only, nothing copied),
`iop_audio/DRIVER_DECOMP_STATUS.md` (read only). Nothing downloaded or installed on the PC; no
git command.

Twenty-eighth pass: snapshots `net-20261222-0843.zip` (before the first edit),
`net-20261222-0909.zip` (before the first new PPP file was installed) and a final one (the newest
`net-*.zip` by time); the oldest removed to keep five. Files created: `iop_drivers/PPP/cksum.c`,
`md4.c`, `md5.c`, `sha1.c`, `des.c`; changed: `iop_drivers/PPP/chap.c`, `pap.c`, `ppp.c` (the
`@unit` lines, header), `PPP.functions.txt` (names), `iop_drivers/INET/inet.c` (`in_cksum_part`
only), this file. Every source was written in the cloud workspace (or edited in scratch with a
guarded replacement script), copied with the device commit tool (LF), linked-checked as the same
files in `build/iop_drivers/net/t/p28/` (PPP 120, 123, 139, 141, 142 of 171; INET 233 of 329) and
installed through a temporary name, SHA-256 compared. `verify_net.sh` rewrote the
`link_result.txt` of every network module (tool output). Scratch in `build/iop_drivers/net/`:
logs `v55.log` (first rerun) and `v56.log` (final); the working folder `t/p28/` (copies, variant
sources and specs, `r.sh` / `d.sh` / `vv.sh` / `rep.py`, diffs) and `t/lk_PPP.txt` removed at the
end; no temporary link folder was made. Staged to the cloud workspace (read only): `PPP.s`,
`PPPOE.s`, the PPP, PPPOE, LIBNETB, INETCTL, EZNETCTL, EZNETCNF, NETCNF, INET, NETCNFIF, DEV9 and
SMAP sources, `PPP.functions.txt`, `PPPOE.functions.txt`, this file,
`iop_audio/DRIVER_DECOMP_STATUS.md` (read only), check diffs; the `PPP.IRX` already in the cloud
workspace was read for `.data` (the padding blocks and the DES tables). Sony's SDK was not opened.
Nothing downloaded or installed on the PC; no git command.

Twenty-seventh pass: snapshots `net-20261222-0759.zip` (before the first edit),
`net-20261222-0817.zip` (before the first PPP install), `net-20261222-0829.zip` (before the chat.c
install) and a final one (the newest `net-*.zip` by time); the oldest removed to keep five. Files
created: `iop_drivers/PPP/chat.c`, `iop_drivers/PPP/bytes.c`; changed: `iop_drivers/PPP/dll.c`,
`ppp.h`, `ppp.c` (the `@unit` lines, header), `lcp.c`, `ipcp.c`, `pap.c`, `chap.c` (NOT MATCHED notes
only), `pppmain.c` (two field names), `PPP.functions.txt` (names), this file. Every source was
written in the cloud workspace, copied with the device commit tool (LF), linked-checked as the same
files in `build/iop_drivers/net/t/p27/` (104, 113, 117 of 171; the list 117) and installed through
a temporary name, SHA-256 compared. The checks rewrote `iop_drivers/PPP/link_result.txt` (tool
output). Scratch in `build/iop_drivers/net/`: logs `v53.log` (first rerun) and `v54.log` (final);
the working folder `t/p27/` (copies, `rd.sh` / `lk.sh` / `vv.sh`, variants, diffs) removed at the
end; no temporary link folder was made. Staged to the cloud workspace (read only): `PPP.s`,
`PPP.IRX` (strings, jump tables, `fcstab` read with a small reader), the PPP sources,
`PPP.functions.txt`, `PPP.m2c.c`, `net_link_module.py`, `net_try_match.py`, this file. Read on the
PC: `iop_audio/DRIVER_DECOMP_STATUS.md` (read only). Sony's SDK was not opened. Nothing downloaded
or installed on the PC; no git command.

Twenty-sixth pass: snapshots `net-20261222-0716.zip` (before the first edit),
`net-20261222-0736.zip` (before the first PPP install), `net-20261222-0750.zip` (before the dll.c
install) and a final one (the newest `net-*.zip` by time); the oldest removed to keep five. Files
created: `iop_drivers/PPP/ppp_module.c`, `pppoe_glue.c`, `ppp_timer.c`, `ser.c`, `dll.c`;
changed: `iop_drivers/PPP/ppp.h`, `ppp.c` (the `@unit` lines), `PPP.functions.txt` (names), this
file. Every source was written in the cloud workspace, copied with the device commit tool (LF),
linked-checked as the same files in `build/iop_drivers/net/t/p26/` (70, 74, 81, 97, 99 of 171;
the list 99) and installed through a temporary name, SHA-256 compared. The checks rewrote
`iop_drivers/PPP/link_result.txt` (tool output). Scratch in `build/iop_drivers/net/`: logs `v51.log`
(first rerun) and `v52.log` (final); the working folder `t/p26/` (copies, `rd.sh`, per-function
diffs) and `t/lk_PPP.txt`, `t/nt.txt`, `t/d_*.txt` removed at the end; no temporary link folder
was made. Staged to the cloud workspace (read only): `PPP.s`, `PPP.IRX` (strings, `.sdata`, the
configuration table and the automaton tables read with a small reader), the PPP sources,
`PPP.functions.txt`, `PPP.m2c.c`, PPPOE's sources (the timer list and module code were adapted
from them), `net_link_module.py`, the net scripts, this file. Read on the PC:
`iop_audio/DRIVER_DECOMP_STATUS.md` (read only), `inet.c` (its export-table declaration). Sony's
SDK was not opened. Nothing downloaded or installed on the PC; no git command.

Twenty-fifth pass: snapshots `net-20261222-0628.zip` (before the first edit),
`net-20261222-0639.zip` (before the first PPP install), `net-20261222-0655.zip` (before the second)
and a final one (the newest `net-*.zip` by time); the oldest removed to keep five. Files created:
`iop_drivers/PPP/pppmain.c`, `iop_drivers/PPP/pap.c`, `iop_drivers/PPP/chap.c`; changed:
`iop_drivers/PPP/ppp.h`, `ppp.c`, `lcp.c`, `ipcp.c`, this file. Every source was written in the
cloud workspace, copied with the device commit tool (LF), linked-checked as the same files in
`build/iop_drivers/net/t/p25/` (28, 34, 43, 43 of 171) and installed through a temporary name,
SHA-256 compared. The check rewrote `iop_drivers/PPP/link_result.txt` (tool output). Scratch in
`build/iop_drivers/net/`: logs `v49.log` (first rerun) and `v50.log` (final); the working folder
`t/p25/` (variant sources, `r.sh` / `rv.sh` / `lk.sh`, results) and `t/lk_PPP.txt` removed at the
end; no temporary link folder was made. Staged to the cloud workspace (read only): `PPP.s`,
`PPP.IRX` (strings and the automaton tables read with a small reader), the PPP sources,
`PPP.functions.txt`, `PPP.m2c.c`, this file. Read on the PC: `iop_drivers/INET/inet.c` and
`iop_drivers/PPPOE/pppoe.h` (the interface record's offsets), the net tool copies,
`iop_audio/DRIVER_DECOMP_STATUS.md` (read only, for the shared tool dates). Sony's SDK was not
opened. Nothing downloaded or installed on the PC; no git command.

Twenty-fourth pass: snapshots `net-20261222-0553.zip` (before the first edit),
`net-20261222-0620.zip` (before installing the PPP sources) and a final one (the newest `net-*.zip`
by time); the oldest removed to keep five. Files created: `iop_drivers/PPP/ppp.h`,
`iop_drivers/PPP/lcp.c`, `iop_drivers/PPP/ipcp.c`; changed: `iop_drivers/PPP/ppp.c` (was a header
comment), this file. The sources were written in the cloud workspace, copied with the device commit
tool (LF), linked-checked as the same files in `build/iop_drivers/net/t/pp/` (10, then 17 of 171)
and installed through a temporary name, SHA-256 compared. The check rewrote
`iop_drivers/PPP/link_result.txt` (tool output). Scratch in `build/iop_drivers/net/`: logs
`v47.log` (first rerun) and `v48.log` (final); the working folder `t/pp/` (variant sources, `r.sh` /
`rr.sh`, results) and `t/lk_PPP.txt` removed at the end; no temporary link folder was made.
Staged to the cloud workspace (read only): `build/iop_drivers/asm/PPP.s`, `PPP.functions.txt`,
`PPP.m2c.c`, `ppp_matched_draft.c`, `PPP.IRX` (strings and jump tables read with a small reader),
`pppoe.c`, `pppoe.h`, `pppoe_timer.c`, `netcnf.c`, the net tool copies and scripts, this file. Read
on the PC: `iop_drivers/INET/inet.c` (the PPPoE hook calls), `NETCNFIF.s` (the call-back's
caller), a name search of `src/`, `iop_audio/DRIVER_DECOMP_STATUS.md` (read only). Sony's SDK was
not opened. Nothing downloaded or installed on the PC; no git command.

Twenty-third pass: snapshots `net-20261222-0439.zip` (before the first edit), `net-20261222-0516.zip`
(after the first NETCNF installs), `net-20261222-0543.zip` (before this file's edit) and a final one
(the newest `net-*.zip` by time); the oldest removed to keep five. Files created:
`iop_drivers/NETCNF/netcnf_crypt.c`, `netcnf_db.c`, `netcnf_save.c`, `netcnf_conv.c`,
`netcnf_special.c`, `netcnf_path.c`, `netcnf_file.c`, `netcnf_mem.c`; changed:
`iop_drivers/NETCNF/netcnf.c` (the `@unit` lines, sceNetCnfEditEntry, the externs' names),
`iop_drivers/NETCNF/NETCNF.functions.txt` (names), this file. `netcnf.h` and `netcnf_load.c` are
unchanged. Every source was written in the cloud workspace, copied with the device commit tool
(LF), linked-checked as the same files in `build/iop_drivers/net/t/nc/inst/` (51, 69, 74, 75, 80,
100, 102, 105, 106, 112 of 131) and installed through a temporary name, SHA-256 compared. The check
writes `link_result.txt` beside each source (also in the module folders; tool output). Scratch in
`build/iop_drivers/net/`: logs `v45.log` (first rerun) and `v46.log` (final); the working folder
`t/nc/` (the install copies, variant sources `v1`-`v3`, `r.sh` / `u.sh` / `vr.sh` / `dd.sh` /
`ren*.sh`, diffs) removed at the end; no temporary link folder was made. Staged to the cloud
workspace (read only): `NETCNF.s`, `NETCNF.functions.txt`, the NETCNF sources, `NETCNF.m2c.c`,
`netcnf_matched_draft.c`, `verify_net.sh`, `nt.sh`, `lkl.sh`, this file and the check's diffs. Read
on the PC: `iop_audio/DRIVER_DECOMP_STATUS.md` (read only), `iop_drivers/INET/inet.c` (its varargs
idiom). Sony's SDK was not opened. Nothing downloaded or installed on the PC; no git command.

Twenty-second pass: snapshots `net-20261222-0359.zip` (before the first edit),
`net-20261222-0424.zip` (before installing the first NETCNF sources), `net-20261222-0430.zip`
(before the second install) and a final one (the newest `net-*.zip` by time); the oldest removed
to keep five. Files created: `iop_drivers/NETCNF/netcnf.h`, `iop_drivers/NETCNF/netcnf_load.c`;
changed: `iop_drivers/NETCNF/netcnf.c` (was a header comment), `iop_drivers/NETCNF/NETCNF.functions.txt`
(names), this file. Every source was written in the cloud workspace, copied with the device
commit tool (LF), linked-checked as the same files in `build/iop_drivers/net/t/nc/inst/`
(19, then 43 of 131) and installed through a temporary name, size and SHA-256 compared. Scratch in
`build/iop_drivers/net/`: logs `v42.log` (first rerun), `v43.log` (NETCNF after the first install),
`v44.log` (final); the working folder `t/nc/` (variant sources, `r.sh` / `rv.sh` / `d.sh` /
`r2.sh` / `d2.sh` / `lk.sh`, results) removed at the end; no temporary link folder was made.
Staged to the cloud workspace (read only): `NETCNF.s`, `NETCNF.functions.txt`, `NETCNF.m2c.c`,
`netcnf_matched_draft.c`, `NETCNF.IRX` (strings, jump tables and `.data` read with a small
reader), `eznetctl.c`, `netcnfif.c`, `inetctl.c`, this file. Read on the PC: Sony's SDK `netcnf.h`
(layout and names only, nothing copied), `iop_audio/DRIVER_DECOMP_STATUS.md` (read only), INET's
`GP_ENTER` idiom. One read-only `git status` was run by mistake early in the pass (it changes no
tracked file). Nothing downloaded or installed on the PC.

Twenty-first pass: snapshots `net-20261222-0303.zip` (before the first edit),
`net-20261222-0340.zip` (about an hour in) and a final one (the newest `net-*.zip` by time); the
oldest removed to keep five. Files changed: `iop_drivers/INET/inet.c` (installed seven times,
each time the file the linked check had just passed: 217, 220, 220, 230, 231, 231, 232 of 329;
size and SHA-256 compared, copied in place through a temporary name),
`iop_drivers/INET/INET.functions.txt` (the 0x11f9c entry split, LF kept) and this file (written
in the cloud workspace, copied with the device commit tool, LF). Scratch in
`build/iop_drivers/net/`: logs `v39.log` (first rerun), `v40.log` (final, all twelve),
`v41.log` (INET after the last install); the working folder `t/` (`w.c`, variant sources,
`run.sh` / `rv.sh` / `dd.sh` / `lk.sh`, spec and result files) emptied at the end; no temporary
link folder was made. Staged to the cloud workspace (read only): `inet.c`, `INET.functions.txt`,
`INET.s`, `INET.m2c.c`, this file, `vr7.sh`, `var.py`. Read on the PC: the export tables of
`INET.IRX` (`hx.py`), the EE sources `src/lib/libinsck/libinsck_5.c` and
`src/lib/func_0045ADD8.c` and a name search of `src/` (read only), `iop_audio/DRIVER_DECOMP_STATUS.md`
(read only), PPPOE's and INETCTL's sources (read only, for the option-parsing shape). Nothing
downloaded or installed on the PC; no git command.

Twentieth pass: snapshots `net-20261222-0220.zip` (before the first edit), `net-20261222-0246.zip`
(before the first `inet.c` install) and a final one (the newest `net-*.zip` by time); the oldest
removed to keep five. Files changed: `iop_drivers/INET/inet.c` (installed three times, each the
file the linked check had just passed: 193, 207 and 211 of 328; size and SHA-256 compared, copied
in place through a temporary name) and this file (written in the cloud workspace, copied with the
device commit tool, LF). Scratch in `build/iop_drivers/net/`: logs `v37.log` (first rerun) and
`v38.log` (final); the working folder `t/` (variant sources, listings, check results) emptied at
the end; no temporary link folder was made. The `cc1_in_*.i` files in `build/iop_drivers/tmp/` are
the other agent's (its ProDG compiler wrapper), left alone. Staged to the cloud workspace (read
only): `inet.c`, `INET.functions.txt`, `INET.s`, `INET.IRX` (export tables read with a small ELF
reader), this file and the net scripts. Read on the PC: Sony's SDK `netdev.ilb` and `inet.h`
(names and codes only, nothing copied), the EE source `src/lib/libinsck/libinsck_5.c` (search
only). Nothing downloaded or installed on the PC; no git command.

Nineteenth pass: snapshots `net-20261222-0129.zip` (before the first edit), `net-20261222-0212.zip`
(before installing `inet.c`) and a final one (the newest `net-*.zip` by time); the oldest removed
to keep five. Files changed: `iop_drivers/INET/inet.c` (installed once, the linked-checked file:
size 311,962 bytes and SHA-256 compared, copied in place through a temporary name) and this file
(both written in the cloud workspace, copied with the device commit tool, LF). Scratch in
`build/iop_drivers/net/`: logs `v35.log` (first rerun) and `v36.log` (final); the working folder
`t/` (variant sources, spec files, `n1.sh` / `n2.sh` / `vrun.sh` / `both.sh` / `lk.sh`, results)
emptied at the end; `lk7.sh` was used for the linked check of the scratch copy (it copies
`INET.functions.txt` into `t/`); no temporary link folder was made. Staged to the cloud workspace
(read only): `inet.c`, `INET.functions.txt`, `INET.s`, this file, DRIVER_DECOMP_STATUS.md (read
only) and the check results; nothing installed. Read on the PC: `iop_drivers/STDIO/stdio.c` and
`SYSCLIB/sysclib.c` (their varargs macros, read only). Nothing downloaded or installed on the PC;
no git command.

Eighteenth pass: snapshots `net-20261222-0046.zip` (before the first edit), `net-20261222-0108.zip`
(before the first `inet.c` install), `net-20261222-0123.zip` (before the second) and a final one
(the newest `net-*.zip` by time); the oldest (`net-20261221-2338.zip`, `-2345`, `-2349`, then the
next oldest) removed to keep five. Files changed: `iop_drivers/INET/inet.c` and this file (written
in the cloud workspace, copied with the device commit tool, LF; each `inet.c` install was the
linked-checked file, size and SHA-256 compared). Scratch in `build/iop_drivers/net/`: logs
`v33.log` (first rerun) and `v34.log` (final); the working folder `t/` (variant sources, object
files, `ob.sh` / `obs.sh` (build one source to an object file for a side-by-side disassembly in the
cloud workspace), `nghash.py` / `ng2.sh` / `ng3.py` (the NETGUI inventory, read only), their
outputs, `lk.txt`) emptied at the end; no temporary link folder was made. Read on the PC: the ISO
(directory listing and hashes of `NETGUI/MODULES` and `IRX` files, strings of `NTGUI2CN.ELF`, all
read only, nothing extracted), `orig/SCUS_972.64`, `SCES_520.33`, `SCKA_200.32` (strings) and the
EE sources named in fact 47. Staged to the cloud workspace (read only): `inet.c`,
`INET.functions.txt`, `INET.s`, this file, the net scripts and the compiled object files of the
variants (capstone used there; nothing installed). Nothing downloaded or installed on the PC; no
git command.

Seventeenth pass: snapshots `net-20261221-2349.zip` (before the first edit),
`net-20261222-0037.zip` (before installing PPPOE) and a final one (the newest `net-*.zip` by
time); the oldest (`net-20261221-2335.zip`, `net-20261221-2350.zip`, then the next oldest)
removed to keep five. Files created: `iop_drivers/PPPOE/pppoe.h`, `iop_drivers/PPPOE/pppoe_timer.c`;
changed: `iop_drivers/PPPOE/pppoe.c` (was a header comment) and this file. The sources were
written in the cloud workspace and copied with the device commit tool (LF), size and SHA-256
checked, and installed only after a linked check of the same files (35 of 41). Scratch in
`build/iop_drivers/net/`: logs `v30.log` (first rerun), `v31.log` (PPPOE after the install),
`v32.log` (final); the working folder `t/po/` (variant sources, `po.sh` / `pv.sh` / `cx.sh`,
small compiler tests, edit scripts for this file) and `t/lk_PPPOE.txt` removed at the end; no
temporary link folder was made. Read on the PC: `build/iop_drivers/asm/PPPOE.s` and the
`.sdata` / `.data` bytes of `PPPOE.IRX` (with a small ELF reader in the Linux shell), INET's
`sceInetRegisterPPPoE` in `INET.s`; Sony's SDK `inet/modem.h` for the sceModemOps_t layout and
names only (nothing copied). Nothing staged to the cloud workspace from the PC; nothing
downloaded or installed on the PC; no git command.

Sixteenth pass: snapshots `net-20261221-2303.zip` (before the first edit), `net-20261221-2338.zip`
(before installing `inetctl.c`) and a final one (the newest `net-*.zip` by time; the names come
from the PC's clock, so they do not sort with the fifteenth pass's); the oldest
(`net-20261221-2214.zip`, `net-20261221-2222.zip`, then the next oldest) removed to keep five.
Files changed: `iop_drivers/INETCTL/inetctl.c` (was a header comment; written in the cloud
workspace, copied with the device commit tool, LF, size and SHA-256 checked, installed only
after a linked check of the same file: 50 of 53) and this file (same way). Scratch in
`build/iop_drivers/net/`: logs `v28.log` (first rerun) and `v29.log` (final); the working
folder `t/ic/` (variant sources, scripts `d.sh` / `vv.sh`, diffs, a copy of the function list)
removed at the end; no temporary link folder was made. Staged to the cloud workspace (read
only): this file, `iop_audio/DRIVER_DECOMP_STATUS.md`, `INETCTL.s`, `INETCTL.m2c.c`,
`INETCTL.functions.txt`, the old `inetctl.c`, `NETCNF.s`, `NETCNF.functions.txt`, `eznetctl.c`,
`inet.c`, `smap.c` and the net scripts. EE sources read on the PC (`SFOLobby_Config.c`,
`libezctl.c`, `include/ezNet.h`). Sony's SDK `inetctl.h` / `netcnf.h` read on the PC for layouts
and names only (nothing copied); the SDK's assemblers only hashed. Nothing downloaded or
installed on the PC; no git command.

Fifteenth pass: snapshots `net-20261221-2222.zip` (before the first edit), `net-20261221-2250.zip`
(before installing `eznetctl.c`), `net-20261221-2335.zip` (before installing `eznetcnf.c`) and a
final one (the newest `net-*.zip`); the oldest (`net-20261221-2116.zip`, `-2136`, `-2140`, then
the next oldest) removed to keep five. Files changed: `iop_drivers/EZNETCTL/eznetctl.c` and
`iop_drivers/EZNETCNF/eznetcnf.c` (were a header comment; written in the cloud workspace, copied
with the device commit tool, LF, size and hash checked, installed only after a linked check of
the same file), `iop_drivers/EZNETCTL/EZNETCTL.functions.txt` and
`iop_drivers/EZNETCNF/EZNETCNF.functions.txt` (the 0xc4 entry split) and this file (same way).
Scratch in `build/iop_drivers/net/`: `mk_tools.py` (one replacement changed, see "The check"),
`net_link_module.py` regenerated from it (`net_try_match.py` regenerated, identical), logs
`v25.log` (first rerun), `v26.log` (after the tool change), `v27.log` (final); the working files
in `t/` (`t/ez/`, `t/ec/`, the tool backups, `lk_EZNETCTL.txt`) removed at the end. One temporary
link folder made with `--keep` in `build/iop_drivers/tmp/` (to read the linked assembly) was
removed right after. Staged to the cloud workspace (read only): the listings `EZNETCTL.s`,
`EZNETCNF.s`, `INETCTL.s`, `NETCNF.s`, the m2c drafts and function lists of EZNETCTL / EZNETCNF /
NETCNF, `netcnfif.c`, `libnetb.c`, the net scripts, `mk_tools.py`, `net_link_module.py`, this file.
Sony's SDK headers and netcnfif sources were read on the PC for layouts and names only (nothing
copied). Nothing downloaded or installed on the PC; no git command.

Fourteenth pass: snapshots `net-20261221-2140.zip` (before the first edit), `net-20261221-2205.zip`
(before installing `inet.c`) and a final one (the newest `net-*.zip`); the oldest
(`net-20261221-2032.zip`, `net-20261221-2102.zip`, then the next oldest) removed to keep five.
Files changed: `iop_drivers/INET/inet.c` (written in the cloud workspace, copied with the device
commit tool, LF, size and hash checked; installed only after a linked check of the same file:
146 of 328, whole `.text` identical) and this file (same way). Scratch added in
`build/iop_drivers/net/`: `iso_get.py` (read-only ISO 9660 lister / extractor), `disc/` (the
six `.CNF` files of `GAMEDATA/NETWORK/`, 103 bytes and less each), variant specs `s14a.py`-
`s14e.py`, logs `v23.log` (first rerun) and `v24.log` (final); `t/` emptied at the end. The ISO
was only read. Staged to the cloud workspace (read only): `inet.c`, `INET.s`,
`INET.functions.txt`, `INETCTL.s`, `inetctl.c`, `INETCTL.functions.txt`, this file. Nothing
downloaded or installed on the PC; no git command.

Thirteenth pass: snapshots `net-20261221-2116.zip` (before the first edit) and a final one (the
newest `net-*.zip`); the oldest (`net-20261221-2023.zip`, then the next oldest) removed to keep
five. Files changed: `iop_drivers/NETCNFIF/netcnfif.c` (`rpc_dispatch` and its types added;
written in the cloud workspace, copied with the device commit tool, LF, size checked, installed
after a linked check of the same file: 10 of 31, whole `.text` identical) and this file (same
way). Scratch added in `build/iop_drivers/net/`: listings `INETCTL.s`, `EZNETCTL.s`,
`EZNETCNF.s`, `NETCNF.s` (kept on purpose), logs `v21.log` (first rerun) and `v22.log`
(final); `t/` emptied at the end. Staged to the cloud workspace (read only): `netcnfif.c`,
`NETCNFIF.s`, the function lists of NETCNFIF / INETCTL / EZNETCTL / EZNETCNF / NETCNF / INET,
`INETCTL.m2c.c`, the IRX files of INETCTL, EZNETCTL, EZNETCNF, NETCNF and INET, `irx.py`,
`inet_irx2asm.py`, this file. Nothing downloaded or installed on the PC; no git.

Twelfth pass: snapshots `net-20261221-2032.zip` (before the first edit), `net-20261221-2102.zip`
(before installing `inet.c`) and a final one (the newest `net-*.zip`); the oldest were removed
to keep five. Files changed: `iop_drivers/INET/inet.c` (written in the cloud workspace and
copied with the device commit tool, LF; every install followed a linked check of the same
file) and this file (same way). Scratch in `build/iop_drivers/net/`: `net_link_module.py`
regenerated with `mk_tools.py` (`net_try_match.py` regenerated, identical); `vd.sh` added
(unlinked check of `t/v1.c`.. for names matching a pattern, into `t/vr.txt`); logs `v18.log`
(first rerun), `v19.log` (after the tool change), `v20.log` (final); `t/` emptied at the end.
Staged to the cloud workspace: `inet.c`, `INET.s`, `INET.functions.txt`, this file (read only);
the INET.IRX already there was read with the repository's `irx.py` for strings and data.
Nothing downloaded or installed on the PC; no git command that changes anything (read-only
`git log` / `git status` only).

Eleventh pass: snapshots `net-20261221-1959.zip` (before the first edit), `net-20261221-2023.zip`
(before installing `inet.c`) and a final one (the newest `net-*.zip`); the oldest were removed
to keep five. Files changed: `iop_drivers/INET/inet.c` (written in the cloud workspace and
copied with the device commit tool, LF, size checked; installed after a linked check of the
same file) and this file (same way). Scratch added in `build/iop_drivers/net/`: `tw.sh`
(unlinked check of `t/w.c` into `t/nt.txt`, extra arguments to `net_try_match.py`), `tv.sh` /
`tu.sh` (`vr7.sh` over `t/v1.c`.. for the export or `tcp_usend` names, into `t/vr.txt`), logs
`v16.log` (first rerun) and `v17.log` (final); `t/` emptied at the end. Staged to the cloud
workspace: `inet.c`, `INET.s`, `INET.functions.txt`, this file and five of the net scripts
(read only). Nothing downloaded or installed on the PC; no git.

Tenth pass: snapshots `net-20261221-1917.zip` (before the first edit), `net-20261221-1937.zip`
(before installing the exports) and a final one (the newest `net-*.zip`); the oldest were
removed to keep five. Files changed: `iop_drivers/INET/inet.c` (written in the cloud workspace
and copied with the device commit tool, LF; every install followed a linked check of the same
file) and this file (same way). Scratch added in `build/iop_drivers/net/`: `bg.sh` (runs
`verify_net.sh` in the background into a log: `wsl -e bash .../bg.sh LOG [MODULE...]`), logs
`v14.log` (first rerun) and `v15.log` (final); `t/` emptied at the end (variant sources, diffs,
copies of the function lists). Staged to the cloud workspace: `INET.s`, `inet.c`,
`INET.functions.txt`, `LIBNETB.s`, `libnetb_ex.c`, `nl.sh`, this file and the EE sources named
above (read only). Nothing downloaded or installed on the PC; no git.

Ninth pass: snapshots `net-20261221-1836.zip` (before the first edit), `net-20261221-1905.zip`
(before installing libnetb_ex.c) and a final one (the newest `net-*.zip`); the oldest were
removed to keep five. Files changed: `iop_drivers/LIBNETB/libnetb.c` (the `@unit` line and two
comments), this file; created: `iop_drivers/LIBNETB/libnetb_ex.c` (LF; written in the cloud
workspace, its strings generated from the retail listing so that every literal is retail's, and
copied with the device commit tool). Scratch in `build/iop_drivers/net/`: `mk_tools.py` (two
replacements added, see "The check"), `net_link_module.py` regenerated from it
(`net_try_match.py` regenerated too, unchanged), logs `v12.log` (first rerun) and `v13.log`
(final); `t/` emptied at the end (it held the variant sources, a copy of
`LIBNETB.functions.txt`, small compiler tests and backups of the tools). Two temporary link
folders that `--keep` left in `build/iop_drivers/tmp/` were removed. Staged to the cloud
workspace: `LIBNETB.s`, `libnetb.c`, this file (the existing `INET.s` listing in the cloud
workspace was read for INET's raw send). Nothing downloaded or installed on the PC; no git.

Eighth pass: snapshots `net-20261221-1755.zip` (before the first edit), `net-20261221-1814.zip`
(before installing the new `inet.c`) and a final one (the newest `net-*.zip`); the oldest were
removed to keep five. Files changed: `iop_drivers/INET/inet.c`, `iop_drivers/LIBNETB/libnetb.c`
(was a header comment only) and this file (all LF; the sources were assembled in the Linux
shell on D:, this file in the cloud workspace and copied with the device commit tool). Scratch
added in `build/iop_drivers/net/`: `nl.sh` (unlinked check of a LIBNETB source), `lkl.sh`
(linked check of a scratch source of any module), edit specs `sp8a.py`-`sp8f.py`, logs
`v10.log` (first rerun) and `v11.log` (final); `LIBNETB.s` and `NETCNFIF.s` listings (made in
the cloud workspace with the existing capstone from staged LIBNETB.IRX / NETCNFIF.IRX, copied
back so later passes need not regenerate them); `t/` emptied at the end (it held copies of
Sony's 3.0.3 `libnet.c`, `inet.h`, `inetctl.h`, `inet.ilb`, `inetctl.ilb` and libnet's
Makefile, read for names only). Staged to the cloud workspace: `inet.c`, `INET.functions.txt`,
`INET.s`, `LIBNETB.functions.txt`, `libnetb.c`, LIBNETB.IRX, NETCNFIF.IRX, `irx.py`,
`imports.json`, `inet_irx2asm.py`, the net tool copies, this file and
`iop_audio/DRIVER_DECOMP_STATUS.md` (read only). Nothing downloaded or installed on the PC; no
git.

Seventh pass: snapshots `net-20261221-1700.zip` (before the first edit), `net-20261221-1727.zip`
(before installing the new `inet.c`) and a final one (the newest `net-*.zip`); the oldest
were removed to keep five. Files changed: `iop_drivers/INET/inet.c` and this file (written in
the cloud workspace and copied with the device commit tool, LF). Scratch added in
`build/iop_drivers/net/`: `t7.sh` (unlinked check of `t/w.c`), `t7d.sh` (the same with
listings into `t/`), `vr7.sh` (unlinked check of `t/v1.c`..), `lk7.sh` (linked check of
`t/w.c`), log `v8.log` (first rerun) and the final run's log; `t/` emptied at the end. Staged to
the cloud workspace: `inet.c`, `INET.functions.txt`, the existing `INET.s`, this file,
LIBNETB.IRX and NETCNFIF.IRX (for listings made there with the existing capstone; nothing
installed), `inet_irx2asm.py`, `irx.py`, `LIBNETB.functions.txt`. Nothing downloaded or
installed on the PC; no git.

Sixth pass: snapshots `net-20261221-1535.zip` (before the first edit), `net-20261221-1616.zip`
and a final one (the newest `net-*.zip`); the oldest were removed to keep five. Files changed:
`iop_drivers/INET/inet.c` and this file (written in the cloud workspace and copied with the
device commit tool, LF). Scratch in `build/iop_drivers/net/`: `net_try_match.py` and
`net_link_module.py` regenerated with `mk_tools.py` (from the shared tools of the twenty-ninth
pass; output proved unchanged, `v4.log` = `v5.log`; regenerated again at the end after the
other agent's thirty-first pass, see the final run); logs `v4.log`-`v7.log` kept; `t/`
emptied at the end. One temporary link folder that `--keep` left in `build/iop_drivers/tmp/`
was removed. The `auto_match_2026-12-20.log` files in the network folders predate this
agent's work (machine-draft pass, 20 December morning) and were left alone. Only `inet.c`,
`INET.functions.txt`, the existing `INET.s` listing, this file and INET.IRX were staged to the
cloud workspace; no capstone run, nothing downloaded or installed, no git.

Fifth pass: snapshots `net-20261220-1948.zip` (before the first edit) and a final one (the
newest `net-*.zip`); the oldest were removed to keep five. Files changed:
`iop_drivers/INET/inet.c` and this file (both written in the cloud workspace and copied with
the device commit tool, LF). Scratch: `build/iop_drivers/net/v2.log` and `v3.log` (the two
`verify_net.sh` runs) kept; `t/` emptied at the end. Only files of this tree were staged to
the cloud workspace (`inet.c`, the existing `INET.s` listing, compiler output); no capstone
run, nothing downloaded or installed, no git.


Fourth pass: snapshots `net-20261220-1921.zip` (before the first edit), `net-20261220-1938.zip`
and a final one (the newest `net-*.zip`); the oldest were removed to keep five. Files changed:
`iop_drivers/INET/inet.c` (written in the cloud workspace and copied with the device commit
tool, LF), this file (same way), and in scratch the INET line of
`build/iop_drivers/net/verify_net.sh` (assembler flag `-O2`, no `-g`). Scratch added in
`build/iop_drivers/net/`: `INET.s` (kept on purpose), `ni.sh`, variant specs `sw.py`, `er.py`,
`as.py`, `ic.py`, `ar.py`, logs `v0.log`/`v1.log`; `t/` emptied at the end. Only INET.IRX (and
the repository's own irx tools) went to the cloud workspace. Nothing downloaded or installed;
no git.

Third pass: snapshots `net-20261220-1857.zip` (before the first edit), `net-20261220-1905.zip`
(before the SMAP edit) and a final one (newest `net-*.zip`); the oldest were removed to keep
five. Files changed: `iop_drivers/NETCNFIF/netcnfif.c` (`module_start`),
`iop_drivers/SMAP/smap.c` (`smap_init`), `iop_drivers/INET/inet.c` (new content), this file,
and the INET line of `build/iop_drivers/net/verify_net.sh` (assembler flag `-g`). Scratch added
in `build/iop_drivers/net/`: `mk_inet_asm.py`, `inet_irx2asm.py`, variant specs (`ms*.py`,
`si*.py`, `ib*.py`, `pa.py`, `ck.py`, `e_ms.txt`, `e_si.txt`); `t/` and `inet/` were emptied at
the end. Nothing downloaded or installed; no git.


Second pass: snapshots `build/driver_snapshots/net-20261220-1821.zip` (before the first edit),
`net-20261220-1843.zip` and a final one (the newest `net-*.zip`). Scratch added in
`build/iop_drivers/net/`: `var.py` (writes source variants `t/v<n>.c` from a replacement spec)
and `vr.sh` (unlinked check of each variant); the `t/` folder was emptied at the end.
Files changed: `iop_drivers/SMAP/smap.c`, `iop_drivers/DEV9/dev9.c` (3 functions added at the
end), `iop_drivers/NETCNFIF/netcnfif.c`, this file. Nothing downloaded or installed; no git.

First pass:

- Snapshots: `build/driver_snapshots/net-20261220-1744.zip` (before the first edit) and a
  final one at the end of the pass (`net-*.zip`).
- Source files created: `iop_drivers/<MODULE>/<module>.c` for all twelve modules (ten hold
  only a header comment so that `verify_net.sh` can run).
- Scratch: `build/iop_drivers/net/` (tools above, edit specs `e*.txt`).
- Nothing was downloaded or installed; no git command was run.
