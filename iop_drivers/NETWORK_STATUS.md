# Network IOP modules: decompilation status

Local work only, like the rest of `iop_drivers/`: not for the GitHub repo, not committed.
This file covers the network stack only: DEV9, SMAP, INET, INETCTL, INETLOG, LIBNETB, NETCNF,
NETCNFIF, EZNETCNF, EZNETCTL, PPP, PPPOE. Everything else is in
`iop_audio/DRIVER_DECOMP_STATUS.md` (read that first for the general toolchain findings).

Counting rule: a function counts only when it is byte-identical to retail in the linked
whole-module check (`build/iop_drivers/net/verify_net.sh`). Functions marked
`NOT MATCHED` in a source are unverified readings. Machine drafts (`<MODULE>.m2c.c`) do not count.

## Counts (verify_net.sh, rerun 2026-12-20 at the end of the fifth network pass)

| Module | Name, version (game) | Functions | Matched linked | Written, not matched | Not written |
|---|---|---|---|---|---|
| INETLOG | INET_log 1.58 (0x13a) | 5 | 5 (2,164 bytes) | 0 | 0 |
| DEV9 | dev9 2.5 (0x205) | 48 | 33 (3,204 bytes) | 15 | 0 |
| SMAP | INET_SMAP_driver 0x201 | 27 | 22 (4,676 bytes) | 5 | 0 |
| NETCNFIF | Netcnf_Interface 0x115 | 31 | 10 (1,380 bytes) | 2 | 19 |
| LIBNETB | Libnet 0x114 | 46 | 0 | 0 | 46 |
| INETCTL | INET_control 0x201 | 53 | 0 | 0 | 53 |
| EZNETCTL | eznetctl_inet 0x110 | 25 | 0 | 0 | 25 |
| EZNETCNF | eznetcnf 0x110 | 21 | 0 | 0 | 21 |
| NETCNF | NET_configuration 0x114 | 131 | 0 | 0 | 131 |
| INET | INET_service 0x201 | 328 | 22 (8,252 bytes) | 12 (+1 assembler routine) | 293 |
| PPP | INET_PPP 0x201 | 171 | 0 | 0 | 171 |
| PPPOE | INET_PPPoE_driver 0x201 | 41 | 0 | 0 | 41 |
| **Total** | | **927** | **92** | **34** | **800** (+1 assembler routine) |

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
- `nt.sh MODULE SOURCE G CFLAGS ASFLAGS [-d NAME] [-D W=n] [-q]`: unlinked check (fast loop).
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
| DEV9 | `-O2` | 0 | `-g` | **settled** by matching (31 functions); `cc1 -g` gives the same 31 |
| SMAP | `-O2` (no `-g`) | 8 (gp 0xb1b0) | without `-g` | **settled** by matching (22 functions); `smap_pre_dma_cb` differs with `cc1 -g` and with `iop-as -g` |
| INET | `-O2` | 8 (gp 0x22cb0) | without `-g` | **settled** by matching (16 functions): `igmp_timeout` (0x6cd0) is exact only without `iop-as -g` (13 words differ with it: the assembler fills a `jal` delay slot with the `%lo` half of `la a0`) |
| INETCTL | ? | 8 (gp 0xc560) | without `-g`? | guess |
| LIBNETB | ? | 8 (gp 0xdc60) | without `-g`? | guess |
| PPP | ? | 8 (gp 0x1ba40) | without `-g`? | guess |
| PPPOE | ? | 8 (gp 0xb230) | without `-g`? | guess |
| NETCNF | ? | 0 (switches `$gp` to 0x12fd0 around call-backs) | `-g`? | guess |
| NETCNFIF | `-O2` (`-g` changes nothing so far) | 0 | without `-g` | **settled** by matching (9 functions); `usage` differs with `iop-as -g` |
| EZNETCNF | ? | 0 | without `-g`? | guess |
| EZNETCTL | ? | 0 | without `-g`? | guess |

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

`D:\usr\local\sce\iop\modules` (read-only) has Sony's 3.0.3 builds of dev9 (2.8), smap,
inet, inetctl, ppp, pppoe (2.19 each; the game's are 2.01), netcnf (2.30; game 1.14),
netcnfif (2.30; game 1.15) and libnet (2.30, 0xe10 bytes of code; the game's LIBNETB is
"Libnet" 1.14 with 0x3c80 bytes, a much larger module). None is the game's version. The
SDK source of libnet and netcnfif (`iop/src/module`) was not used for any C in this pass.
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
   semaphore is created with attribute 1 (the "-sa SA_THFIFO" option is not used) [the
   option parsing is unmatched; the default store `sema_attr = 1` is in the same unmatched
   function `_start`].
2. [matched] DEV9's "dev9x" device devctl: command 0x4401 returns the hardware type (0 =
   PCMCIA CXD9566, 1 = expansion bay CXD9611, as set at load), 0x4402 stops the card
   (`Dev9CardStop`); every other command returns 0. Whether the game's EE code issues these
   (e.g. in `SFOPreparePowerOff`) was not checked.
3. [matched] `Dev9CardStop` (export 6): calls the 16 power-off handlers that drivers
   registered with export 11 (slot 0-15; a slot outside that range is refused with -1), powers
   the card or bay down, then waits 1,000,000 us.
4. [matched] `SpdGetEthernetID` (export 9): -1 when the EEPROM has not been read, -2 when the
   read failed, else copies 4 halfwords (the 6-byte MAC address and one more word) to the
   caller and returns 0. The EEPROM read itself (`read_eeprom`, 0x8e8) is [unmatched]: a
   bit-banged serial read through SPEED's PIO pins (0xb000002c/0xb000002e) of 4 x 16 bits,
   most significant bit first.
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
   interrupts suspended.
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
   received anything. When INET has no packet memory the frame is dropped (rx_dropped).
10. [matched] SMAP thread (`smap_thread`, 0x1270) and timing: start (event 1) enables SPEED
   interrupts 0x68, negotiates the link, sets EMAC3 mode 0 to 0x18000000 (transmit and receive
   on), waits 10 ms, sets the device's StartDone bit (1) and starts a one-second alarm. Stop
   (event 2) disables the interrupts and clears EMAC3 mode 0. Each one-second tick without a
   frame received counts down from 3; at 0 (and every tick after, until a frame comes in)
   the PHY's link bit (BMSR bit 2) is read and, when the link is down, the link is negotiated
   again and every packet waiting to be sent is dropped (`smap_link_check`, matched). `xmit`
   with no link (`link == 0`) drops the whole send queue at once (`smap_xmit`, matched).
   Interrupt causes 2-6 go to `smap_intr` (matched), which masks them and wakes the thread.
11. [unmatched, disassembly checked] SMAP MAC address (`smap_init`, 0x20b4): the 4 halfwords
   from `SpdGetEthernetID` must have word 3 == (word 0 + word 1 + word 2) & 0xffff and not
   words 0-2 all zero, else the module does not load (-6). The address bytes are the EEPROM
   bytes in memory order; they go to EMAC3 ADDR_HI (0x1c) and ADDR_LO (0x20), and the netdev
   record's hw_addr is read back from those registers (`smap_attach`). Other EMAC3 values
   written: mode 1 0x81648000, transmit mode 1 0x380f0000, receive mode 0xc0580000, interrupt
   status/enable 0x1c0, pause timer 0xffff, group hash 0, inter-frame gap 4, transmit
   threshold 0x60000000, receive watermark 0x08004000. All 64 receive descriptors start empty
   (0x8000).
12. [unmatched] SMAP netdev record (`smap_attach`; only two registers differ from retail):
   module "smap", vendor "SCE", device "Ethernet (Network Adaptor)", bus type 5 (NIC),
   prot_ver 2, impl_ver 0, flags 0x490 (ARP, NIC, multicast), MTU 1500.
13. [unmatched; the switch tree matches] SMAP control codes (`smap_control`): interface type
   1 (Ethernet), thread priority get/set (9-123, else -403), the netdev.h statistics,
   negotiation mode get/set, negotiation status (0 while there is no link), link status
   (`link`: -1 before the first start, 0 down, 1 up), multicast list; any other code -512.
14. [unmatched] SMAP multicast filter (`smap_set_multicast`): 64-bit hash, bit = top 6 bits of
   the CRC-32 (polynomial 0x04c11db7, start 0xffffffff, data bits taken low bit first, no final
   inversion) of the 6-byte address. A list entry without the multicast bit is skipped without
   advancing to the next entry (retail), so the rest of that list has no effect. A negative
   length with no list accepts all multicast. The 4 hash words go to EMAC3 0x40 (bits 48-63)
   to 0x4c (bits 0-15).
15. [unmatched] SMAP link negotiation (`smap_phy_init`): defaults are auto-negotiation on,
   pin-strap off, advertised modes 0x5e0 (10/100 half/full and pause); after three failed
   restarts it tries 100 Mbit/s half duplex, then 10 Mbit/s half duplex; on a DP83846A, error
   counters (FCSCR > 16 or RECR != 0 after 0.5 s) switch to the fixed mode. Full duplex sets
   EMAC3 mode 1 bit 0x80000000, pause 0x18000000. The game loads SMAP without arguments, so
   the defaults apply; driver thread priority 40, stack 0x2000.
16. [unmatched, disassembly checked] DEV9's `smap_init` (0x1c5c, run before SMAP is loaded):
   resets the FIFOs and the EMAC3, clears the descriptors, writes the EMAC3 set-up (MAC address
   0, receive mode 0x3f000000), resets the PHY, then puts the PHY in loopback at 100 Mbit/s full
   duplex (BMCR 0x6100) and sends one 1514-byte frame of counting words through it, waiting for
   SPEED interrupt bits 0x34; then resets the EMAC3 again. With the PHY in loopback this frame
   should not reach the cable (not tested on hardware). Its two PHY helpers (0x1a70, 0x1b1c)
   are matched.

17. [disassembly only, numbering cross-checked with Sony's 3.0.3 `common/include/netcnfif.h`]
   NETCNFIF's RPC server 0x80001101 (`rpc_dispatch`, 0x3c0, not written): function 0 get
   count, 1 get list (entries of 0x208 bytes copied to a 0x240 stride and sent to the EE by SIF
   DMA), 2 load entry (converted to the 0x1340-byte sceNetcnfifData and DMAed to the EE), 3 add,
   4 edit, 5 delete, 6 set latest, 7 delete all, 8 check capacity, 9 additional AT command
   conversion, 10 check special provider, 11 install call-backs, 15 remove call-backs, 100
   address of the IOP data buffer, 101 allocate work area (size in word 0; -2 when the IOP has
   no memory), 102 free it, 103 set environment. The result goes back in word 0 of the buffer.
   [matched] With call-backs installed (11), NETCNF's file access goes back to the EE: the IOP
   binds the EE's server 0x80001101 (made by the EE's `sceNetcnfifCreateMc2Thread`) and calls
   12 open / 13 read / 14 close (`ee_callback_close`, matched; the reply word, or -1); the
   binding loop spins until the EE server exists (`bind_ee`, 1 word off).
   NETCNFIF's own start [matched]: thread priority 123, stack 0x2000 by default; options
   `thpri=` (9..123), `thstack=` (decimal, "KB" multiplies by 1024), `-help`; a bad option
   prints the usage and the module does not stay resident (returns 1).

INET (TCP/IP stack; third pass). Wire-relevant first.

18. [matched] Checksums (`cksum_pseudo` 0x6200, `cksum_chain` 0x9ef8): TCP/UDP checksum =
   one's complement sum of the pseudo header (source and destination address, which INET keeps
   in host order and converts to network order for the sum; protocol; then the length of every
   buffer of the packet chain, each byte-swapped separately) plus the data of every buffer.
   The sum is folded to 16 bits; the caller inverts it. The per-buffer summing
   (`in_cksum_part`, 0x60a8) is [unmatched, 8 words, return-value register only]: a buffer at
   an odd address contributes 0 (!), an odd trailing byte is added as the low byte; blocks of 32
   bytes or more go through a hand-written assembler routine (0x6040, 8 halfwords per step).
   Standard Internet checksum otherwise; a port using a normal RFC 1071 checksum gives the same
   wire bytes for halfword-aligned buffers.
19. [matched] Address classes: `is_multicast` (0x6e70): 224.0.0.0/4, -1 if the interface is
   not multicast capable (flag 0x400). `is_broadcast` (0x6ea8): 0.0.0.0 and 255.255.255.255
   always; on a broadcast-capable interface (flag 4) with an address: its broadcast address,
   its network address (ip & mask), and the all-ones/all-zeros host part of the address's
   class A/B/C network (old-style classful broadcast as well as the subnet one).
20. [matched] ARP cache timing (`arp_timeout` 0xc4, `arp_init` 0xcac, `arp_add` 0x160,
   `arp_lookup` 0x29c); [unmatched, register order only] `arp_delete` 0x0, `arp_to_front`
   0x238; [unmatched, 2 words: one load's position] `arp_update` 0x344: at most 256 entries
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
21. [unmatched; the C compiles to retail's instructions except that two variables swap
   registers (s6/s7), so the logic is checked a second way] Ethernet output (`arp_snd`,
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
   0x0800 (stored pre-swapped as 0x0008). No padding by INET (SMAP's hardware pads to 60 bytes
   and adds the FCS, fact 8). Frames-sent counter at 0x1b2a4.
22. [matched] ARP reply (`arp_snd_reply`, 0x57c): sent for every ARP packet with op 1 whose
   target IP equals the interface's (non-zero) address; the request's target MAC is not
   checked. 42-byte frame (60 on the wire) to the requester's MAC: htype 1, ptype 0x0800,
   hlen 6, plen 4, op 2, sha/spa = ours, tha = the requester's MAC, tpa = the requester's IP
   (copied byte for byte). [unmatched, one load placed differently; same packet] ARP request
   (`arp_snd_request`, 0x994): Ethernet destination ff:ff:ff:ff:ff:ff, op 1, sha = ours, spa =
   our address (0.0.0.0 while the interface has none), tha = 00:00:00:00:00:00, tpa = the
   address asked for. [unmatched, 43 words: register use for two field addresses; same packet]
   Gratuitous ARP (`arp_gratuitous`, 0x8d8, used by DHCP): a made-up request "from"
   ff:ff:ff:ff:ff:ff / 0.0.0.0 for our own address answered by `arp_snd_reply`: an op-2 frame
   to ff:ff:ff:ff:ff:ff with sha/spa = ours, tha = ff:ff:ff:ff:ff:ff, tpa = 0.0.0.0 (as the
   third pass read it; now also written as C).
23. [unmatched, 37 words: decision order of the type test] Ethernet input (`ether_rcv`,
   0x1004): frames shorter than 14 bytes are counted (0x1b134) and returned to the driver; the
   type is converted to host order in place; 0x0806 -> ARP input, 0x0800 -> IP input (0x7dec);
   anything else is dropped. Frames-received counter at 0x1b2a8. [unmatched, 1 word: slti
   against sltiu] ARP input (`arp_rcv`, 0xcc8): shorter than 28 bytes: counted (0x1b134) and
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
26. [disassembly only] IP to interface (`ip_output_if`, 0xdbf8): destination 0.0.0.0 becomes 127.0.0.1; a
   destination in 127/8 or equal to the interface's address is delivered locally (0xda2c:
   copied, TCP/UDP checksums recomputed, into `ip_rcv`) and not sent; a broadcast with a
   non-zero source is delivered locally too and also sent. Ethernet interfaces (flag 0x10) send
   through `arp_snd` (fact 21); others (PPP) get the packet copied into one buffer and queued
   on the device.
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
   Reassembly (`reasm_find` 0x7a50, `reasm_new` 0x79a0, `reasm_timeout` 0x7a30 [matched];
   `ip_reasm` 0x7ae0 and `reasm_free` 0x78f0 [unmatched, logic read from the disassembly and
   written as C]; `pkt_insert` 0xa2e8 [disassembly only]): records keyed by protocol, id, source
   and destination, newest first; fragments kept sorted by offset; an overlapping new fragment
   is trimmed at the front by the previous fragment and at the back by the next one (**data
   already held wins**). The total length is known when the fragment without MF arrives. Every
   fragment that does not complete the datagram restarts a **30 s timer** (30,000 ms); on
   expiry the record and its fragments are dropped (no ICMP time exceeded). Before adding, when
   reassembly memory (0x1aff0) is above half of 0x1b2bc, or free pool memory (0x1b2b4) is at or
   below a reserve of pool/8 (0x1b2c0), the oldest record is dropped. Complete: one buffer of the
   total length, fragments copied in offset order, delivered without its IP header (the header
   copy of the fragment that completed it is passed up).
28. [matched] UDP output (`udp_snd`, 0x17b90): header sport, dport, length = 8 + data, checksum
   over the pseudo header and the whole datagram, stored inverted as computed: **a sum that
   inverts to 0 is sent as 0x0000** (RFC 768 asks for 0xffff; a receiver then treats it as "no
   checksum"; about 1 datagram in 65536). DF never set; TTL as given by the caller (the socket
   layer, not read yet). The header goes in front of the data when there is room (flag
   0x2000), else into its own buffer; in that case retail stores `p->prev = p` (not the header
   buffer; no effect on the wire). Interface missing and destination 255.255.255.255: sent on
   every interface (0x17a6c). Counted at if_inet+0x40.
29. [disassembly only] UDP input (0x18054): counted at if_inet+0x3c; dropped when a receive
   limit is reached (0x1b2c0 against 0x1b2b4), shorter than 8 bytes, a non-zero checksum that
   does not verify (**checksum 0 is accepted**), a UDP length larger than the IP payload (a
   shorter one trims the payload), or **source port 0 or destination port 0**. Unicast: one
   socket by (address, port) lookup (0x17950); none -> port unreachable (fact 27); the DHCP
   client socket (type 2) goes to `dhcp_rcv` (0x4b68). Multicast: delivered to every matching
   socket that joined the group on this interface.
30. [unmatched, register allocation only] ICMP output (`icmp_snd`, 0x62e0): from the
   interface's address (nothing while it has none), type, code, two 16-bit words (id/seq, or
   the "unused" word of an error), data (a chained data packet is refused), checksum over all,
   DF clear, TTL as given (64 for port unreachable).
31. [matched] IGMP report timing (`igmp_timeout` 0x6cd0, `igmp_tick` 0x6c2c): a 100 ms timer;
   a group's report delay counts down in 100 ms steps and at 0 the report is sent: type 0x12
   (IGMPv1 report) when an IGMPv1 querier was heard on the interface, else 0x16 (IGMPv2).
32. [disassembly only] TCP output (0x13054): 20-byte header (24 with SYN); **MSS option (kind 2,
   length 4) only on SYN segments, value = interface MTU - 40 (1460 when the MTU is unknown)**,
   no other options (no window scale, no SACK, no timestamps). Window: 0 on RST; otherwise the
   free receive-buffer space, set to 0 in ESTABLISHED and later states when it is below a
   quarter of the buffer and below the MSS (silly-window avoidance), and never less than what
   was already advertised (BSD-style). PSH/URG come from the send buffer. Checksum with the
   pseudo header. **TTL 64**; DF when the connection's route entry (tcb+0xd4, field 0x18 > 0)
   says so. Sending clears the delayed-ACK flag (0x800) and stops the delayed-ACK timer.
33. [disassembly only] TCP connection defaults (0x128bc, 0xd8-byte control block): send and
   receive buffers 32,120 bytes (0x7d78; so the first advertised window is at most 32,120),
   MSS 536 until a SYN says otherwise, a 1,000 at +0x58 (probably the initial retransmission
   time in ms) and 0xffff at +0x4c (probably the congestion window); not checked further.
34. [disassembly only] TCP timers, ISN and ports: a 500 ms slow timer (0x156a8). The initial
   send sequence comes from a global (0x1b1c0) seeded from a clock value at start-up (0x1585c,
   via 0xb07c), **raised by 64,000 every 500 ms** and set to (a sequence field of the closing
   connection, tcb+0x38) + 64,000 when a connection enters TIME_WAIT (state 10), which lasts
   120,000 ms. Window probes (0x13d50): the interval doubles each time up to 64,000 ms; the
   probe is a 1-byte segment. **Ephemeral TCP ports** (0x15940): first 5000 + (seed % 240) *
   250 (seed 0x1b138, origin not read), advanced by 125 every 500 ms, the next free port is
   taken (ports in use skipped), never below 5000.
35. [matched] `netif_foreach` (0xd944) and `route_lookup` (0xe494) take INET's lock (0xd1c0 /
   0xd21c) around the walk.

DHCP (0x3780-0x5d28: DISCOVER, REQUEST, renewal at T1/T2, DECLINE, RELEASE, ARP check of the
offered address) and the DNS resolver (resolv.c, 0xc344-0xd1c0) are present; their strings
are listed in `build/iop_drivers/net/INET.s`; nothing of them was read for this pass.

INETCTL, LIBNETB, NETCNF and the EZ modules: nothing known from matched code yet. Their machine
drafts (`*.m2c.c`) are unverified.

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

## Next step

1. INET wire first: ICMP input (`icmp_rcv` 0x6478: echo reply and what else is answered) and
   IGMP input (0x67c4); then TCP: `tcp_rcv` (0x15120) and the state machine (0x135fc, 0x13928,
   0x13dac, 0x14204 and neighbours), output 0x13054 (MSS option, window, silly-window
   avoidance), retransmission/RTT (tcb+0xac), delayed ACK (tcb+0xc0), timers 0x156a8, ISN
   0x1b1c0 and ephemeral ports 0x15940 (seed 0x1b138); settle tcb+0x38 / +0x4c / +0x58.
2. The socket layer and RPC API from 0x11f9c (UDP's TTL), DHCP (0x3780-0x5d28), DNS.
3. Small INET leftovers: `ip_reasm` (39 words), `reasm_free`/`arp_delete`/`arp_to_front` (the
   same v0/v1 swap: one fix probably solves all three), `arp_rcv` (1), `arp_update` (2),
   `icmp_snd`, `arp_snd`, `arp_snd_request`, `arp_gratuitous`, `ether_rcv`. `icmp_snd`'s
   "# ERR #" format must become `icmp.c`'s own named copy (see the fifth pass) before it can
   match linked.
4. Bounded revisits: SMAP `smap_init`, INET `in_cksum_part`, NETCNFIF `send_to_ee`/`bind_ee`;
   then NETCNFIF `rpc_dispatch`, LIBNETB, INETCTL, EZNETCTL, EZNETCNF, NETCNF, DEV9's 15, PPP,
   PPPOE.

## Housekeeping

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
