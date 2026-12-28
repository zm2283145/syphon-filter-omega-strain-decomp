# IOP driver decompilation status

Last updated: 2026-12-27, seventy-eighth pass (989NOMID 505 -> 508 of 521, SIFMAN 37 -> 38 of 38 and TIMEMANI 29 -> 30 of 31 matched linked: 989NOMID `func_16068`, `func_10D7C` and `cmd077` from a value reached as a record member or a typed-array element instead of through a cast pointer (as the matched `func_15B98` does), SIFMAN `sceSifDmaStat` from an early `return -1` and a volatile first read of the queue id (form flagged for review), TIMEMANI `AllocHardTimer` from the handle written in full as the matched `ReferHardTimer` writes it; the other twenty-six counts unchanged; no gain on 989NOMID `func_0254C`, CDVDMAN `sceCdDiskReady`, MC2_S1 `func_00764`, SYSMEM `func_00060`, THREADMAN `GetThreadStackFreeSize`; no shared tool changed; see "Seventy-eighth pass").
Seventy-seventh pass (989NOMID 503 -> 505 of 521 matched linked: `snd_PlayVAGStreamByLocEx` and `grain40_ADD_REGISTER`, both by copying the source shape that matched functions of the same file use for the same idiom; the other twenty-eight counts unchanged; CDVDMAN `func_01254`: delayed-branch dump read, a reading of the cause recorded as not confirmed; no gain on CDVDFSV `func_02568`, USBD `func_018C8`, 989NOMID `func_0EE48`, `snd989_export58`; read-only data-side check (new `scratch77/dchk.py`): every named initialised data object agrees with retail; what no check covers is listed; no shared tool changed; see "Seventy-seventh pass").
Seventy-sixth pass (no count changed: all twenty-nine handed-over counts confirmed at the start and unchanged at the end; no source changed; LOADCORE `func_00030`: CONFIRMED that the reboot_notify store gets the lc + 16 register only through cse's skip-blocks path (with `-fno-cse-skip-blocks`, a diagnostic, the store takes retail's absolute form and the function drops to 61 words; the flag loses matches in SYSMEM, MODLOAD, THREADMAN and SIFMAN, so the cause is a source shape, not found); RTL dumps read for SIFCMD `func_00D18` (global allocation's a1 preference and priority), CDVDFSV `func_02568` (retail's constant in reload's first spill register), USBD `func_018C8` (the tree folder distributes the OR over the `?:`) and `func_04A34` (one pseudo for both calls); no gain from 40-odd forms; WSL stopped twice from outside the pass; no shared tool changed; see "Seventy-sixth pass").
Seventy-fifth pass (no count changed: all twenty-nine handed-over counts confirmed at the start and unchanged at the end; no source changed; the error-block-in-each-arm cause tried on CDVDMAN `func_01254`, `func_0287C`, `sceCdDiskReady` and THREADMAN `GetThreadStackFreeSize`, the struct-field cause on 989NOMID `func_13F2C`, and new forms on SIFMAN `sceSifDmaStat` (14 forms, best still 112 bytes / 14 words), SYSMEM `func_00060` and USBD `func_00814`: no gain; read from retail's bytes: sceCdDiskReady's two ready tests are not register-identical, sceSifDmaStat's block order is -1, 1, end; LOADCORE `func_00030`'s RTL dumps show cse rewriting the reboot_notify store through the lc + 16 pseudo across three skipped if blocks (what broke retail's path is not found); no shared tool changed; see "Seventy-fifth pass").
Seventy-fourth pass (CDVDMAN 134 -> 135 of 142 and DNAS280 CDVDMAN 141 -> 142 of 150 matched linked: `func_076A8`, from the failure handling written in each arm after that arm's read call (the jump pass merges the two copies into retail's one block, and each copy addresses the state from the register the chunk store set up; with one block after the join the compiler forms the state's address again), found from the RTL dumps; SIFCMD `func_006E8`'s register-preference reading CONFIRMED in the RTL dumps (the two sums differ only in operand order, and global allocation's preference follows the first operand), comment updated; the integer-sum and walking-pointer causes tried on SYSCLIB `prnt`, MSIFRPC, TIMEMANI, SYSMEM, MC2_S1's two, USBD `func_03678`, THREADMAN `GetThreadStackFreeSize`, CDVDFSV `func_02A10` and SIFMAN `sceSifDmaStat` (a volatile view of sif.id gives retail's reload but not yet its layout, 112 bytes / 14 words, not installed): no other gain; the integer-sum decision recorded; the other twenty-seven counts unchanged; no shared tool changed; see "Seventy-fourth pass").
Seventy-third pass (SIFCMD 46 -> 47 of 48 matched linked: the receive interrupt `func_006E8`, from a new cause: the handler's address written as an integer sum with the scaled index first and the table's address (as a u32) second, which puts the address in the index's register as in retail; CDVDMAN `func_076A8` installed closer, NOT MATCHED, 88 -> 76 words (the chunk set in an else arm, so it gets a register of its own); SIFCMD `func_00D18` (6 forms), DBCMAN `func_0153C` (3), MC2_S1 `func_00764` (4), USBD `func_03678` (3), CDVDMAN `func_076A8` declaration orders (3) and 989NOMID `snd_PlayVAGStreamByLocEx` (6) tried, nothing else installed; the other twenty-eight counts unchanged; no shared tool changed; see "Seventy-third pass").
Seventy-second pass (no count changed: all twenty-nine handed-over counts confirmed at the start and unchanged at the end; SIFCMD `func_006E8` installed closer, NOT MATCHED, 13 -> 5 words (the copy's destination indexed, `buf[i] = *src++`, so the buffer address is a walking pointer set after the loop's entry test as in retail); CDVDMAN `func_076A8` installed closer, NOT MATCHED, 202 -> 88 words (860 bytes against 852; the alarm's two words written by name, then its address and handler taken into locals, which gives retail's read_alarm + 4 base in s0, the 0x48 frame and the state + 0x24 base); SIFCMD `func_00D18`'s rec_id cast recorded as ACCEPTED (orchestrator decision), still 3 words; FILEIO `func_00744`, LOADCORE `func_00030`, CDVDMAN state-pointer forms and DBCMAN `func_0153C` tried, nothing else installed; interrupted once by a server restart, resumed with files equal to the last install; no shared tool changed; see "Seventy-second pass").
Seventy-first pass (CDVDMAN 133 -> 134 of 142 and DNAS280 CDVDMAN 140 -> 141 of 150 matched linked: `sceCdInit`, from the network agent's where-a-value-is-held cause in a new form: end_result and +0x80 written through one pointer variable set first to one field and then to the other, which gives retail's +0x80 address in the pointer's register and cdvd_ef loaded after the stores; SIFCMD `func_00D18` installed closer, NOT MATCHED, 53 -> 3 words (rec_id read first into `rend` itself, with a cast: flagged for a ruling) and `func_006E8` 17 -> 13 (`cid` also holds the packet size and the word count); the cause tried on every other unmatched function under ~15 words (USBD `func_018C8`, `func_04A34`, `func_00814`, CDVDFSV `func_02568`, DBCMAN `func_013EC`, TIMEMANI `AllocHardTimer`, MC2_S1 `func_02AB0`, `func_00764`, SYSMEM `func_00060`, THREADMAN `GetThreadStackFreeSize`, SIFMAN `sceSifDmaStat`, MSIFRPC `sceSifMEntryLoop`, 989NOMID `func_16068`, `snd_PlayVAGStreamByLocEx`): no other gain; CDVDMAN `func_0609C`, `func_0287C`, `func_076A8` (202 -> 193, not installed) and 989NOMID `func_16460` tried, nothing else installed; the other twenty-seven counts unchanged; no shared tool changed; see "Seventy-first pass").
Seventieth pass (no count changed: all twenty-nine handed-over counts confirmed at the start and unchanged at the end; 989NOMID `snd_PlayVAGStreamByLocEx` installed closer, NOT MATCHED, 229 -> 23 words and now retail's size, from a new ProDG cause (each voice's `% 24` written before its `/ 24`, which gives retail's quotient copy); the same order tried on `func_16460` (371, frame grows, not installed) and `func_16068` (worse); the narrow-flag and scalar-pair causes checked over every remaining unmatched function (two flag locals tried, no gain; no other pair); an idiom audit of retail's bytes over 1,153 matched and 58 unmatched functions found no hand-written routine beyond those already documented, nothing reclassified; LOADCORE `ApplyElfRelSection` as a bit-field store, no gain; no shared tool changed; see "Seventieth pass").
Sixty-ninth pass (USBD 114 -> 115 of 120 matched linked: `func_02258`, from two causes (a 0/1 flag declared 16-bit, so the compare result goes straight into the flag's register; the control word's OR chain with the constant in the middle, stored before `next`); THREADMAN `func_064D8` and `func_06514` RECLASSIFIED as hand-written assembler (documented, not counted: THREADMAN's C functions not matched 4 -> 2, assembler routines 3 -> 5; the tool's line stays 132 of 139), evidence from every multiply and divide in the retail modules and from IOP GCC's own output; 989NOMID `snd_PlayVAGStreamByLocEx` installed closer, NOT MATCHED, 1924 -> 1892 bytes of 1904, 466 -> 229 words (a backward-goto retry, two channel locals of their own, the group passed uncast, a shared success exit); the other twenty-seven counts unchanged; no shared tool changed; see "Sixty-ninth pass").
Sixty-eighth pass (no count changed: all twenty-nine handed-over counts confirmed at the start and unchanged at the end; FILEIO `func_00328` installed closer, NOT MATCHED, 260 -> 264 bytes of 268, 36 -> 29 words (FreeSysMemory's result variable reused as the loop index, which gives retail's entry test on the result); the rewrite approach tried on TIMEMANI `AllocHardTimer`, USBD `func_04A34` / `func_018C8` / `func_00814`, SIFCMD `func_00D18`, MC2_S1 `func_02AB0`, CDVDFSV `func_02A10`, THREADMAN `func_064D8` / `func_06514`, nothing else installed; 989NOMID and LOADCORE not reached; no shared tool changed; see "Sixty-eighth pass").
Sixty-seventh pass (no count changed: all twenty-nine handed-over counts confirmed at the start and unchanged at the end; 989NOMID `func_11EFC` installed closer, NOT MATCHED, 205 -> 37 words (the voice index stepped by its own statement in each loop body; the release loop walks with a variable of its own), `func_13964` installed closer, NOT MATCHED, 279 -> 215 (the data word reached through a pointer to the channel's first buffer's data word); `func_1ABD4`, `func_15D3C`, `func_14440` (the network agent's swap hint), LOADCORE `func_00030` tried, nothing installed; func_13F2C's identical-arms form recorded as rejected (orchestrator decision); no shared tool changed; see "Sixty-seventh pass").
Sixty-sixth pass (989NOMID 502 -> 503 of 521 matched linked: `func_084F0`, the piece count and sent total cleared after the seek; `func_16068` installed closer, NOT MATCHED, 8 -> 4 words (the SPU address word reached from a pointer to the first buffer's word); func_122C4's inner test accepted as plausible source (orchestrator decision recorded); `func_0254C`, `func_10D7C`, `func_13F2C`, `func_1A560`, `func_1A884` tried, nothing installed; interrupted once by a server stop, resumed with files equal to the last install; the other twenty-eight counts unchanged; no shared tool changed; see "Sixty-sixth pass").
Sixty-fifth pass (989NOMID 500 -> 502 of 521 matched linked: `func_03FA8` and `func_122C4`, both rewritten from retail's listing; three more installed closer, NOT MATCHED: `func_084F0` 304 -> 2 words, `func_16068` 218 -> 8, `func_0254C` 110 -> 16 (func_02B24 now declared `inline`, so its body is expanded in each case as in retail); readings: BlockSoundHandler holds its four LFOs as an array at +0x5c, EdgeBuffer's +8 is the SPU address, func_03FA8's index is a whole word; `func_15D3C`, `func_13964`, `snd_InitVAGStreamingEx` and the pan-law cause tried, nothing installed; LOADCORE's "other ten" are the hand-written assembler entries; the other twenty-eight counts unchanged; no shared tool changed; see "Sixty-fifth pass").
Sixty-fourth pass (989NOMID 499 -> 500 of 521 matched linked: `func_093AC`, rewritten from retail's listing; six more 989NOMID functions rewritten and installed closer, NOT MATCHED: `func_1ABD4` 111 -> 44 words, `func_10D7C` 132 -> 15, `func_1A560` 188 -> 52, `func_1A884` 209 -> 52, `func_13F2C` 198 -> 54 (now retail's size), `func_11EFC` 225 -> 205; CORRECTED: `func_11B54` takes a second (unused) argument, func_11EFC passes 1; LOADCORE `ApplyElfRelSection` three loop forms tried, no gain; the other twenty-eight counts unchanged; no shared tool changed; see "Sixty-fourth pass").
Sixty-third pass (no count changed: all twenty-nine handed-over counts confirmed at the start and unchanged at the end; the sixty-second pass's cause (a re-test of the field a walk stopped on) tried on every near miss that ends a walk and then uses or unlinks the node: MSIFRPC `sceSifMEntryLoop`, THREADMAN `SetEventFlag`, DBCMAN `func_0153C`, USBD `func_04A34`; no match; THREADMAN `SetEventFlag` installed closer, NOT MATCHED (480 -> 476 of 472 bytes, retail's block layout from a `goto wake`; left: t's register); the orchestrator's decision on plausible redundant checks recorded under "Decisions taken"; no shared tool changed; see "Sixty-third pass").
Sixty-second pass (989NOMID 498 -> 499 of 521 matched linked: `func_0A0C0`, from a new cause: after a walk loop that ends when `walk->next == block`, the unlink written under a test of that same field (`if (walk->next == block) walk->next = block->next;`); ProDG drops the always-true test but, having read the field again in it, takes the next pointer from the block's own register and keeps the load after the loop; the sixtieth and sixty-first passes' causes tried on THREADMAN's four C near misses, DBCMAN's two, FILEIO `func_00744`, LOADCORE `func_00030`, CDVDMAN `func_076A8` / `func_0287C`, 989NOMID `grain40_ADD_REGISTER` / `snd989_export58` / `func_0EE48`, CDVDFSV `func_02568`, SYSMEM `func_00060`: no other match; the other twenty-eight counts unchanged; THREADMAN's header comment corrected; no shared tool changed; see "Sixty-second pass").
Sixty-first pass (SIFCMD 45 -> 46 of 48 matched linked: `func_00A74`, from a new cause: the id taken from the counter in each arm of the test on it (`rpc->pid++; if (rpc->pid == 1) pid = rpc->pid++; else pid = rpc->pid;`), so that in the wrap arm the compiler knows the counter is 1 and loads the constant (retail's `li v1,1`); the shared causes through the sixtieth pass tried on CDVDFSV, USBD, MC2_S1, SYSMEM, SYSCLIB, CDVDMAN `sceCdInit`, SIFCMD `func_006E8` / `func_00D18`, LOADCORE `ApplyElfRelSection` and FILEIO `func_00328`: no other match; the other twenty-eight counts unchanged; no shared tool changed; see "Sixty-first pass").
Sixtieth pass (CDVDMAN 131 -> 133 of 142 and DNAS280 CDVDMAN 138 -> 140 of 150 matched linked: the cdrom0: devctl `func_02A54` (case 0x4327's value from an inline helper, so it reaches the result through the `move s1,v0` shared with func_0AF84's calls; case 0x4395's p set from arg after the -16 test) and `sceCdRV` (the chunk as one conditional expression assigned to dma.chunk and cdvd.unk54 together, inner test `chunk > nsec`); SIFCMD `func_006E8` installed closer, NOT MATCHED (27 -> 17 words); the one-walk-variable cause tried on TIMEMANI, SIFCMD, FILEIO, THREADMAN and CDVDMAN near misses: no other match; the other twenty-seven counts unchanged; no shared tool changed; see "Sixtieth pass").
Fifty-ninth pass (MODLOAD 65 -> 68 of 69 matched linked: `func_02CDC` installed with the `nop` in its `mfc0` asm statement (the orchestrator's decision), `func_01188` and `func_01444` from a new shared cause (one variable, buf, walks the argument strings to count them and later the copy; with a pointer of its own the compiler forms the loop end from the parameter's register); CDVDMAN `func_02A54` installed closer, NOT MATCHED (retail's size, 54 words, was 202), with `dev_trycount` now defined in `cdrom_dev.c`; the pointer-parameter copy cause tried on LOADCORE `func_00030` / `ApplyElfRelSection`, CDVDMAN `func_076A8` / `sceCdRV`, SIFCMD's three and 989NOMID `func_0A0C0`: no change; the other twenty-eight counts unchanged; no shared tool changed; see "Fifty-ninth pass").
Fifty-eighth pass (LOADCORE 40 -> 42 of 54 matched linked: `ProbeExecutableObject`, `UnLinkLibraryEntries`; MODLOAD 64 -> 65 of 69: `func_025E8`; from one shared cause, the use of a pointer parameter itself against a local copy of it: a copy such as `u8 *h = image` or `u32 *start = addr` gets its own register and moves the others, and the reverse in MODLOAD, where retail's code needs a typed local made from a `void *` parameter in its declaration; no wrong prototype found in any other unmatched function (callees checked against Sony's headers with `-aux-info`); MODLOAD `func_02CDC` matches with a `nop` in its `mfc0` asm statement, not installed (a decision); the other twenty-six counts unchanged; no shared tool changed; see "Fifty-eighth pass").
Fifty-seventh pass (989NOMID 497 -> 498 of 521 matched linked: `snd989_export5`, from a new shared cause (a call to a function with no declaration in scope is an implicit `int` call; declared `void`, the return value's set stays after the last stores); the cause does not reach DBCMAN's two "return set last" near misses, whose callees are all declared; TIMEMANI `AllocHardTimer` unchanged; the other twenty-eight counts unchanged; no shared tool changed; see "Fifty-seventh pass").
Fifty-sixth pass (USBD 113 -> 114 of 120 matched linked: `func_05070`, from three shared causes (a copy of the length decreased in place by the size tests, AllocSysMemory's calls written out instead of an inline helper, the spilled value stored first); `func_03CD0`'s `inline` withdrawn; no other function closer enough to install; the other twenty-eight counts unchanged; no shared tool changed; see "Fifty-sixth pass").
Fifty-fifth pass (MODLOAD 63 -> 64 of 69 matched linked: `func_0173C`, from a new shared cause (a u16 local copy of a u16 field, which gives retail's copy and lets the compiler fold the 6 / 7 pair into one range test); USBD `func_05728` recorded as matching unlinked only with a dead loop, not counted; no other function closer enough to install; the other twenty-eight counts unchanged; no shared tool changed; see "Fifty-fifth pass").
Fifty-fourth pass (CDVDMAN 129 -> 131 of 142, DNAS280 CDVDMAN 136 -> 138 of 150 and MODLOAD 62 -> 63 of 69 matched linked: `sceCdStandby`, `sceCdGetReadPos`, `func_026F0`, from three shared causes (a range test written as two nested ifs; a guard written as the positive condition around the body with one return after it; a failure written as one block with if / else for the error code and one return, success leaving for the shared return); USBD `func_05728` matches in scratch only with a dead loop after the walk (not installed: a decision); MODLOAD `func_0173C` 58 -> 6, CDVDMAN `func_0287C` 33 -> 31, FILEIO `func_00328` to retail's size (22 words) in scratch, not installed; the other twenty-six counts unchanged; no shared tool changed; see "Fifty-fourth pass").
Fifty-third pass (989NOMID 496 -> 497 of 521 matched linked: `snd_StartMovieSoundEx`, from a goto to the shared tail, a variable of its own for the second voice's id and core / number set again for the last call; 989NOMID `grain40_ADD_REGISTER` 15 -> 13 and `func_0EE48` 28 -> 27 words in scratch, not installed; the other twenty-eight counts unchanged; no shared tool changed; see "Fifty-third pass").
Fifty-second pass (989NOMID 495 -> 496 of 521 matched linked: `snd_InitMovieSoundEx`; USBD `func_03678` (17 words), SYSMEM `func_00580` (retail's size and layout), LOADCORE `func_00030` (90 words) and 989NOMID `snd_StartMovieSoundEx` installed closer, NOT MATCHED; the other twenty-eight counts unchanged; no shared tool changed; see "Fifty-second pass").
Fifty-first pass (THREADMAN 131 -> 132 of 139 matched linked: the
system timer's interrupt handler `func_05A8C`, from four new causes found together (two
neighbouring field writes both volatile; a block-local copy of a pointer passed to a call;
the loop step as the `for` statement's third part; a clamp inside the add); THREADMAN
`SetEventFlag` now has retail's whole tail (one register left) and SIFMAN `sceSifDmaStat`
retail's block layout, neither installed; the other twenty-eight counts unchanged; no shared
tool changed; see "Fifty-first pass").
Fiftieth pass (989NOMID 494 -> 495 of 521, IOMAN 43 -> 45 of 45,
MSIFRPC 19 -> 20 of 21 and THREADMAN 130 -> 131 of 139 matched linked:
`snd_PlaySoundByNameVolPanPMPB`, `io_lseek`, `io_lseek64`, MSIFRPC's unbind handler and
`ipAllocateVpl`, from two new shared causes (a result path that jumps to one shared
`return r` placed after an error return; the order of a test's two arms) and the
forty-ninth pass's untyped handler argument; THREADMAN `SetEventFlag` (retail's size, 43
words), SIFMAN `sceSifDmaStat` and FILEIO `func_00328` closer, not installed; the other
twenty-five counts unchanged; no shared tool changed; see "Fiftieth pass").
Forty-ninth pass (SIFCMD 43 -> 45 of 48 and IOMAN 42 -> 43 of 45
matched linked: SIFCMD's module start and answer handler `func_00BF0`, IOMAN's module start,
from two new shared causes (an upward loop that the compiler reverses itself, where the
sources counted down; a handler's packet argument received untyped and copied to a typed
local); 989NOMID's `snd_PlaySoundByNameVolPanPMPB` (60 -> 6 words) and `func_0A0C0` (16 ->
6) closer, still not matched; the other twenty-seven counts unchanged; no shared tool
changed; see "Forty-ninth pass").
Forty-eighth pass (MC2_S1 73 -> 74 of 76, USBD 112 -> 113 of 120,
CDVDMAN 128 -> 129 of 142 and DNAS280 CDVDMAN 135 -> 136 of 150 matched linked: MC2_S1
`func_02B4C`, USBD `func_01180` and CDVDMAN `sceCdRM`, from three new shared causes (a
value tested after a loop where both outcomes return the same, which keeps its
computation alive past the liveness pass; one pair of variables reused in swapped roles,
so the first value read keeps its register; an 8-byte copy written with memcpy rather
than a struct copy, so a later global load is not scheduled above it); the other
twenty-five counts unchanged; no shared tool changed; see "Forty-eighth pass").
Forty-seventh pass (CDVDFSV 41 -> 43 of 47, DNAS280 CDVDFSV
44 -> 46 of 50 and USBD 111 -> 112 of 120 matched linked: `func_03938`, `func_02760` and
`func_05ED4`, from one new shared cause (a field read into a variable of its own before
the call that uses it); CDVDMAN `sceCdRM` closer (18 -> 10 words), not matched; the other
twenty-six counts unchanged; no shared tool changed; see "Forty-seventh pass").
Forty-sixth pass (STDIO 14 -> 15 of 15, CDVDMAN 127 -> 128 of 142
and DNAS280 CDVDMAN 134 -> 135 of 150 matched linked: `fdgets` (its switched value
declared char) and `func_00C10` (a loop's entry test written `> 0`, which keeps retail's
`blez`); the other twenty-six counts unchanged; no shared tool changed; see "Forty-sixth
pass"). Forty-fifth pass (CDVDMAN 125 -> 127 of 142 and DNAS280 CDVDMAN
132 -> 134 of 150 matched linked: `func_01E98` and `func_000B0`, from three new shared causes (an
error block written at each use, which the jump optimiser moves out of line; `cache_lsn`
defined in the file, which removes `iop-as`'s load-delay nop; the state written through the
non-volatile `cdvd_plain`); the other twenty-seven counts unchanged; no shared tool changed;
see "Forty-fifth pass"). Forty-fourth pass (SYSMEM 17 -> 18 of 20 matched linked:
`func_00AF8`, from the forty-third pass's second cause (the table pointer set in the taken
arm of its test, `else return`); no other count changed; closer but not matched: SIFCMD
`func_006E8` (58 -> 27 words: the packet is read through a volatile pointer, a reading
CORRECTED) and `func_00BF0` (33 -> 14: a client pointer of its own in each case), 989NOMID
`func_16460` (424 -> 382 words: the voice setup written out twice, no cached handler or
record, `extra = -1` in an else arm) and `func_14440` (1029 -> 964: the header read written
back in place); no shared tool changed; see "Forty-fourth pass"). Forty-third pass (SIFMAN 32 -> 37 of 38 matched linked: the three
channel transfers, `func_00544` and `sceSifSetOneDma`, from two new shared causes (a
part-word test in its own variable; a value stored in each branch of its test); 989NOMID
unchanged at 494 (`snd_InitVAGStreamingEx` 382 -> 214 words; `D_1E2F8` CORRECTED to a
word); SIO2D's stub decided (25 of 25 C functions + 1 stub, as LIBSD's and SDRDRV's); fact
81 now from matched code; the other twenty-seven counts unchanged; no shared tool changed;
see "Forty-third pass"). Forty-second pass (CDVDMAN `func_0AA38` matched: IOPRP280
CDVDMAN 124 -> 125 of 142, DNAS280 CDVDMAN 131 -> 132 of 150; LGAUD CORRECTED: 59
byte-identical in its check but only 17 plain C, so 17 of 129 counted; LGAUD's check
(`iop_audio/run_match.sh`) added to `verify_all.sh`; RPC fact 91 new (LGAUD's RPC
server 0x50494c42, function numbers, packets, formats, PS-ADPCM playback); the
twenty-six other counts unchanged; no shared tool changed; see "Forty-second pass").
Forty-first pass (three near misses matched: MODLOAD
`func_02BE0` (61 -> 62 of 69) and THREADMAN `iSetEventFlag` (129 -> 130 of 139); two new
shared causes (a test on a parameter written at each use instead of a variable, and a
two-way value written as one conditional expression); SYSMEM `func_00AF8` (16 -> 3
words), MODLOAD `func_01444` (14 -> 12) and THREADMAN SetEventFlag (87 -> 56) closer but
not matched; DONGLE CORRECTED: on the disc but not loaded by the retail game, a
copy-protection leftover of the prototypes; fact 90 corrected; LGAUD.IRX confirmed on
the retail disc (already in "Audio modules"); the twenty-six other counts unchanged; no
shared tool changed; see "Forty-first pass"). Fortieth pass (MODLOAD `func_01A14` written and matched; six
more near misses matched: THREADMAN `func_0583C` and `func_058A0`, MODLOAD `func_01904`,
LOADCORE `func_011D8`; MODLOAD 59 -> 61 of 69, THREADMAN 127 -> 129 of 139, LOADCORE 39
-> 40 of 54; DONGLE's compiler identified from its `.comment` section (Metrowerks, "MW
MIPS C Compiler (2.4.1.01)"), not runnable from the command line here, so DONGLE is not in
the linked check; RPC fact 88 extended, fact 90 new (DONGLE); the twenty-five other counts
unchanged; no shared tool changed; see "Fortieth pass"). Thirty-ninth pass (THREADMAN
written in full: 127 of 139
matched linked (was 26), 9 written NOT MATCHED, 3 hand-written assembler; RPC fact 89
new (scheduling, waits, alarms); the twenty-seven other counts unchanged; no shared tool
changed; see "Thirty-ninth pass"). Thirty-eighth pass (MODLOAD 18 -> 59 of 69; fact 88).
Thirty-seventh pass (LOADCORE written in full, MODLOAD and
THREADMAN begun; all three checked linked and added to `verify_all.sh`: LOADCORE 39 of
54, MODLOAD 18 of 69, THREADMAN 26 of 139; LOADCORE's first list entry split into the
assembler entry and the C start (denominator 54); RPC fact 87 new; "Kernel modules
summary" added; the twenty-five earlier counts unchanged; no shared tool changed; see
"Thirty-seventh pass"). Thirty-sixth pass (FILEIO hand-written, checked linked and added
to `verify_all.sh`: FILEIO 50 of 52; RPC fact 86 new (FILEIO's services, function numbers
and packet layouts); `link_module.py` changed once (jump-table address loaded with `la`),
the twenty-four earlier counts unchanged; LOADCORE, MODLOAD, THREADMAN not started; see
"Thirty-sixth pass"). Thirty-fifth pass (SYSCLIB and SIFCMD hand-written, both
checked linked and added to `verify_all.sh`: SYSCLIB 41 of 47, SIFCMD 43 of 48; RPC facts
83-85 new (SIFCMD's command layer and packets, SIFCMD's RPC layer, SYSCLIB); the
twenty-two earlier counts unchanged; FILEIO, LOADCORE, MODLOAD, THREADMAN not started
(listings made); see "Thirty-fifth pass"). Thirty-fourth pass (SIFMAN and IOMAN hand-written, both
checked linked and added to `verify_all.sh`: SIFMAN 32 of 38, IOMAN 42 of 45; RPC fact 80
rewritten from the matched code, facts 81 (SIFMAN's DMA transfer calls) and 82 (IOMAN)
new; the twenty earlier counts unchanged; see "Thirty-fourth pass"). Thirty-third pass (two more kernel modules hand-written and
matched linked, both in `verify_all.sh`: TIMEMANI 29/31 and LOADFILE 32/32; RPC facts
78-80 new: LOADFILE's RPC server 0x80000006 and its ELF loader, TIMEMANI, and SIFMAN's DMA
queue and flags from the disassembly; the eighteen earlier counts unchanged; see
"Thirty-third pass"). Thirty-second pass (five modules nobody had hand-written, all
matched linked and in `verify_all.sh`: EESYNC 4/4 and its DNAS280 copy 4/4, ROMDRV
15/15, STDIO 14/15, MSIFRPC 19/21, SYSMEM 17/20; RPC facts 70-77 new (MSIFRPC's
handshake, bind / call / unbind, EESYNC's reboot handlers, SYSMEM, ROMDRV, STDIO); the
twelve earlier counts unchanged; see "Thirty-second pass"). Thirty-first pass (`variant_check.py` fixed for names only
the variant has, and given "name" lines and defines for every source file; DNAS280
CDVDMAN 122 -> 131 of 150 and DNAS280 CDVDFSV 40 -> 44 of 50 matched linked: the GUID /
model id / key functions and the three new RPC handlers; CDVDMAN 123 -> 124 of 142
(`func_07360`); the devctl's second difference (the `result = 0` before a call) found and
removed, in both builds; RPC fact 69 now mostly from matched code; all other counts
unchanged; see "Thirty-first pass"). Thirtieth pass (cut short by the owner's stop: no new matches,
all twelve counts unchanged; DNAS280 CDVDMAN's own functions written under `#ifdef
DNAS280` in `cdvdman.c`, NOT MATCHED; RPC fact 69 extended from the disassembly; see
"Thirtieth pass"). Twenty-ninth pass (CDVDMAN 119 -> 123 of 142 matched linked:
`func_0AF84`, `func_06E6C`, `func_07B48`, `func_07FEC`; `sceCdReadDvdDualInfo` (2 words) and
`func_07360` (3 words) written, not matched; the module is now two source files,
`cdrom_dev.c` (the cdrom0: device, 0x00000-0x0326c) and `cdvdman.c`, with `cdvdman.h`, so the
device's duplicate strings are real literals again (102 -> 108 strings compared); the DNAS280
copies are checked from the IOPRP280 source through an address table
(`iop_drivers/tools/variant_check.py`): DNAS280 CDVDMAN 122 of 150 and CDVDFSV 40 of 50 matched
linked, and that build's link order shows retail's object-file boundaries; RPC facts 65-69
new; all other counts unchanged; see "Twenty-ninth pass"). Twenty-eighth pass (CDVDMAN 91 -> 119 of 142 matched linked: the
cdrom0: device (open, close, read through the cache file and through cdrom_stm0:, dopen,
dread, getstat, lseek, ioctl), module start and stop, the mechanism-version flags, the
alarm wrappers, func_05BF8, func_07AF4; 6 new written CDVDMAN functions not matched
(func_000B0, func_00C10, func_01254, func_01E98, func_0287C, the devctl func_02A54); RPC
facts 61-64 new; all other counts unchanged; see "Twenty-eighth pass"). Twenty-seventh pass (CDVDMAN 51 -> 91 of 142 matched linked: the
S-command path, sceCdRead, sceCdStatus, sceCdTrayReq, sceCdRI, the clock, power-off, the
stream wrappers and start-up; 10 written CDVDMAN functions not matched, among them
sceCdInit, func_076A8 and sceCdRV; RPC facts 54-60 new, fact 50's sceCdInit and
func_076A8 lines moved from disassembly only to unmatched C, content unchanged; all other
counts unchanged; see "Twenty-seventh pass"). Twenty-sixth pass (CDVDMAN 19 -> 51 of 142 matched linked; the
error byte after `sceCdBreak` answered in RPC fact 50, CORRECTED within the pass: the next
accepted N command clears it (`func_061DC`, matched); new RPC facts 51-53; all other counts
unchanged; see "Twenty-sixth pass"). Twenty-fifth pass (no new matches; all counts unchanged; new RPC facts 40-49 for LIBSD, SDRDRV and 989NOMID's start-up, all from matched code; the causes of DBCMAN `func_013EC`/`func_0153C` and MC2_S1 `func_02AB0` found in the compiler's RTL dumps but not overcome; see "Twenty-fifth pass"). Twenty-fourth pass (CDVDFSV 41 of 47 matched linked: `func_00D54`, the middle part of a read, now matched, which byte-verifies RPC fact 8 and CORRECTS two details of it (progress word, recovery); `func_02A10` (N 2, CD-DA) written, not matched; CDVDMAN 19 of 142: `func_0420C` matched; new RPC facts 34-39 for N 2, DBCMAN and DS2U_S1; see "Twenty-fourth pass"). Twenty-third pass (CDVDMAN 21 of 142 written, 18 matched linked: the interrupt handler `func_04034`, the command end `func_038C0`, `sceCdBreak`, `sceCdSync`, `sceCdRead0`, `func_04238`; the event-flag masks of RPC facts 24-26 are now byte-verified; CORRECTION: the driver state object is declared volatile, not some of its members; see "Twenty-third pass"). Twenty-second pass (CDVDMAN 15 of 142 written, 12 matched linked: the directory cache `func_0A61C`, `sceCdSC`, the file-search entry points, `sceCdGetError`, the call-back setters; CORRECTION: CDVDFSV's EE call-back 0x80000012 is sent on the power-off interrupt, not at every command end; see "Twenty-second pass"). Twenty-first pass (CDVDFSV 43 of 47 written, 40 matched linked; CDVDMAN begun, 3 written, 2 matched linked; see "Twenty-first pass"). Twentieth pass: CDVDFSV 34 of 47 written, 23 matched linked; RPC facts for the port in "RPC facts for the port"; see "Twentieth pass" below). State after the nineteenth pass: 989NOMID 494 of 521; CDVDFSV begun: 21 of 47 written, 14 matched linked. State after the eighteenth pass: USBD all 120 functions written, 111 matched linked; 989NOMID 492 of 521. State after the seventeenth pass: 989NOMID 492 of 521, USBD 36 of 120. State after the fifteenth pass: USBD just begun (9 of 120), MC2_S1 all 76 hand-written and 73 matched linked, USBKB 24 of 24, DBCMAN 74 of 76, DS2U_S1 47 of 47, SIO2MAN 49/49, SIO2D 25/26; Sony's modules are compiled without `-msoft-float`.
Since 21 December `iop_audio/` and `iop_drivers/` are tracked in git on the decomp repo's
`main` (commit 987745b85, at Zach's request; CORRECTED from "untracked, local only"). The
orchestrating session commits; the driver agents do not run git commands that change
anything.

Two levels of result are used below:

- **Matched**: the function's bytes are identical to retail in `match.py`'s check.
- **Matched linked** (989NOMID): the function is exact in the unlinked check below and, in
  `iop_audio/nomid989/link989.py`, still equal to retail word for word after the module is linked
  at its addresses with every symbol resolved (see "989NOMID linked check").
- **Matched unlinked**: used for `iop_drivers/`, and the first stage of the 989NOMID check. The function compiles to retail's bytes in
  `iop_drivers/tools/try_match.py`: same size, same instruction words once relocated fields are
  masked, same relocation types at the same offsets, and the same target for every relocation
  whose target can be resolved. The object is not linked, and tables and strings are not rebuilt.
- **Hand-written**: readable C written from the disassembly and checked against it by reading,
  not byte-matched.
- **Machine draft**: C produced by the m2c decompiler from the retail disassembly, with the
  original address and size on every function. It is not byte-matched, not compiled, and has
  not been read through by hand except where a module section below says so.

## Audio modules

A machine draft is not counted as decompiled anywhere in this file.

> **Warning.** Functions marked [not matched] are unverified readings of the disassembly. Only byte-matched functions are checked. Do not rely on unmatched functions for behaviour.

> **Toolchain finding (20 December): 989NOMID.IRX was built with SN Systems ProDG for PS2 2.0.**
> Compiler `cc12952.exe` (IOP GCC 2.95.2) with `-O2 -G0 -msplit-addresses`; assembler SN's own
> `Ps2IopAs.exe` (1.8.19.139). Both are kept in `.tools/iopgcc-prodg/2.0/`. Sony's own modules
> (LIBSD, SDRDRV, SIO2MAN, ...) use Sony's IOP GCC 2.8.1 and `iop-as` instead.

> **Toolchain finding (20 December, fourteenth stretch): Sony's modules were compiled WITHOUT
> `-msoft-float`.** No driver uses floating point, so the option changes no instruction by
> itself. But it changes how many registers the compiler counts as free, and two thresholds of
> its loop optimiser depend on that count: which constants are loaded once in front of a loop,
> and which addresses become pointers that are stepped through the loop. With `-msoft-float`
> (what every check here passed until now) a loop that takes the address of a table entry
> (`f(i, &table[i].member)`) forms the address at the call; without it the compiler steps a
> pointer, as retail does. Found on DBCMAN `func_00F38` and MC2_S1 `func_001E0`, which match
> only without the option; nothing that matched before was lost in DBCMAN, SIO2MAN, SIO2D,
> DS2U_S1 or MC2_S1. `iop_drivers/tools/try_match.py` and `link_module.py` now pass no
> floating-point option to the IOP GCC 2.8.1 `cc1` (`float_flags()` in `try_match.py`; the
> ProDG compiler for 989NOMID keeps `-msoft-float`; the environment variable
> `TRY_MATCH_FLOAT` overrides both). Tested the same day: 989NOMID gives the same 457
> matches with and without the option (`TRY_MATCH_FLOAT= bash cmp.sh`), and LGAUD the same
> 30 of 94 in `lg_try.py` (`--flags "-mhard-float"`), so LGAUD's problem is something else.
> NOT yet applied or tested: `iop_audio/match.py` (LIBSD, SDRDRV; some of Copilot's
> workarounds there may come from this) and the machine-draft pass (`auto_match.py`,
> `auto_errors.py`), which still pass `-msoft-float` and should gain matches in functions
> with loops when rerun without it.

| Module | Functions | Byte-matched | Hand-written, not matched | Machine draft only |
|---|---|---|---|---|
| LIBSD.IRX | 59 (+1 empty stub at 0xa0) | 59, whole file rebuilds byte-identical | 0 | 0 |
| SDRDRV.IRX | 12 (+1 empty stub at 0x10b0) | 12, whole file rebuilds byte-identical | 0 | 0 |
| LGAUD.IRX (Logitech USB headset) | 129 | 17 counted (plain C); 59 byte-identical in `run_match.sh`'s linked check, 42 of them only with register pinning or empty asm statements (not counted; forty-second pass) | 70 (`lg_device.c`) | 0 |
| 989NOMID.IRX (989snd sound engine) | 521 | 508 (95,988 of 111,708 code bytes), all from hand-written source in `snd989.c`, matched linked (`nomid989/link989.py`) | 13 (written from the disassembly, each marked `[not matched: ...]` in `snd989.c`; unverified, see the warning above) | 0 (0 bytes) |

Check result of `run_match.sh`, rerun at the end of the twelfth pass (20 December): 146 exact functions, 29,492 bytes, no lost matches; unchanged from the eleventh pass. Output kept in `build/iop_audio/scratch/run_match_last.txt` (`rm.sh` reruns it).

- `shared_get` (989NOMID) is verified again. It matches with EE-GCC 2.9-991111, unpacked from the
  local archive `D:\Claude\compiler_downloads\ee-gcc2.9-991111.tar.xz` into
  `.tools/eegcc/ee-gcc2.9-991111` (13 MB). The 990721, 991111a and 991111-01 builds match it too.
- `lg_scale` (LGAUD) is still not reproduced: one word differs (retail `j`, built `b`). Copilot matched
  it earlier with a compiler that is no longer on the PC and that I could not identify. Its source
  is a register-pinning workaround, not natural C, so the match was never a clean one.
- EE-GCC 2.96 was downloaded with Zach's approval from
  `https://github.com/decompme/compilers/releases/download/compilers/ee-gcc2.96.tar.xz`
  (2.75 MB download, 17.9 MB installed at `.tools/eegcc/ee-gcc2.96`, the place
  `tools/setup_tools.py` uses). It turned out not to be the missing compiler: its `cc1` rejects the
  flags `match.py` passes (`-G0`, and `-mips1` with its default FPU setting). It is not used by the
  audio check; it can stay for the main decomp or be deleted.

### LGAUD

- Forty-second pass: checked by `iop_audio/run_match.sh` (line "LGAUD linked functions and
  relocations exact: 59"), now also run by `verify_all.sh` with
  `build/iop_audio/scratch/lg_pinned.py`, which shows that only 17 of the 59 are plain C
  (the rest pin registers; not counted). Plain C does not reproduce retail with IOP GCC
  2.8.1 or ProDG 2.95.2 (epilogue order, argument registers; see "Forty-second pass"), so
  the toolchain is still the blocker. EE-side facts: RPC fact 91.
- `match.py` now declares every LGAUD symbol a leaf mentions with `.extern name,4` before assembling
  it. Reason: retail has the last instruction of stores to globals in `jal` delay slots, and `iop-as`
  only does that when it already knows the symbol's size. Tested with small assembler inputs and with
  the full check: no existing match was lost.
- Short list tried on 20 December, none matched, all left as decompiled-not-matched:
  - `lg_remove_device`: 3 words off (was 7). Retail keeps `ori` where this compiler reuses the
    flag register, and saves ra before copying the argument. 14 source shapes tried.
  - `lg_export11` to `lg_export15`, and `lg_alloc`: 2 words off each. Retail restores ra before
    copying the result to v0. 7 source shapes and 25 compiler flag sets tried; none changes the order.
  - `lg_command_one`/`two`, `lg_rpc_thread`: not worked beyond the flag sweep (3 words off each).
- Reading of the evidence: natural C gives the wrong instruction order in a consistent way, and
  Copilot needed register pinning for several "matches". LGAUD was probably built with a slightly
  different compiler build than the IOP GCC 2.8.1 in `build/iop_audio/iop281` (which reproduces
  Sony's LIBSD and SDRDRV exactly). The ProDG 2.0 installer was later unpacked: its IOP GCC 2.95.2 is
  989NOMID's compiler but does not reproduce LGAUD either (see the 989NOMID notes).

### 989NOMID

**989NOMID linked check** (`iop_audio/nomid989/link989.py`, new on 20 December; `todo.sh` runs it):

    wsl -e bash -c 'cd /mnt/d/Claude/syphon-filter-omega-strain-decomp && PYTHONPATH=build/iop_audio/pydeps python3 -B iop_audio/nomid989/link989.py'

- It compiles `snd989.c`, takes the functions the unlinked check finds exact, and writes one
  assembly file that follows retail's `.text` from 0 to its end (0x1bb54): each exact function is
  the compiler's output at its retail address; everything else (functions not matched yet, the
  module header, import and export tables, padding) is retail's own words as filler.
- The file is assembled with SN's `Ps2IopAs.exe` and linked at address 0 with `mips-linux-gnu-ld`
  (the linker the LIBSD/SDRDRV check uses; SN's own linker is not on this PC). Data symbols get
  the address in their name or `@0x` note, import stubs their stub address, and each string or
  jump table the address retail's code uses at the same place.
- Then the linked `.text` is compared with retail's word for word, with no masking. The result of
  the last run is in `nomid989/link989_result.txt`. A function is "matched linked" only when all
  its words are equal; filler is identical by construction and is reported separately, never as
  rebuilt code. The strings that exact functions use are compared with retail's bytes too.
- What it does not cover: `.data` (tables and variables are only declared in `snd989.c`), the
  strings and the one jump table used only by unmatched functions, and the module's relocation
  and header sections. So this is a check of the code, not a rebuild of the IRX file.
- First result: all 413 functions that were exact unlinked are also exact linked (44,536 bytes),
  the whole `.text` equals retail with 68,956 bytes of filler, and 38 strings are equal.

Current counts (rewritten by `nomid989/update_status.py`): <!-- 989counts -->521 functions written, 508 matched linked (`nomid989/link989.py`) (95,988 bytes), 13 not matched, 0 still machine draft only (0 bytes)<!-- /989counts -->.
- **Every one of the 521 functions is now written by hand** in `iop_audio/nomid989/snd989.c`
  (about 13,000 lines): the RPC side, the tick, block sounds and their grains, LFOs, glides, the
  loader and bank handling, the SPU memory allocator, voices, duckers, reverb, movie audio and the
  whole streaming system (reader, transfer and completion threads). Parts 1-4 are in the order
  they were written; Part 5 is the rest, smallest function first. Every function carries its
  retail address.
- The functions that do not match carry a `[not matched: ...]` line with the size or
  word difference (`nomid989/mark_unmatched.py` keeps those lines current; `todo.sh` runs it).
  They are unverified: see the warning at the top of this file. The matching pass over them,
  smallest first, is the next step.
- Where retail repeats a block of code several times in one function (stream voice setup, the
  edge-byte save and restore, the two-core transfer start, the header parsers inside the
  completion thread), the hand-written source uses a `static` helper and says so in the
  comment. Those functions cannot match until the helper is written back in place.
- Things learned from the code itself: SPU switch 0x1500 is key-on and 0x1600 key-off, so the
  pending masks are `keyon_pending` (0x1e554) and `keyoff_pending` (0x1e55c); 0x1800/0x1a00 are
  the dry-mix switches and 0x1900/0x1b00 (driven by D_1E54C) the effect sends; 0x1400 is noise.
  Stream files are "VAGp" (mono, or a stereo pair of files) or "VPK " (interleaved).
- Unmatched functions are not machine-checked: while writing `grain34_TEST_REGISTER` two
  comparisons were the wrong way round and only the match check showed it.
- What helps matching (ProDG 2.95.2): early return on the failure case; plain counting-up
  loops; `if (p->x != 0) { v = p->x; do { ... } while (v != 0); }` for list walks; a callee's
  declared return type changes the caller's registers even when the result is unused; narrow
  parameters that the caller does not narrow must be `s32` in the prototype and narrowed in a
  local (see `snd989_export122`).
- **Matching pass, twelfth stretch (20 December, later).** Working loop: put one or more whole
  functions in `build/iop_audio/scratch/new.c`, then
  `wsl -e bash build/iop_audio/scratch/pv.sh "NAME|NAME" 0 3` (replaces them in `snd989.c` with
  `fn.py put`, compiles with `-D V=0..3` and prints each one's result; write alternatives as
  `#if V == 1 ... #elif V == 2 ... #else ... #endif` inside the function body and keep one with
  `python3 build/iop_audio/scratch/pick.py N NAME`). `pd.sh NAME...` lists the differing words
  (`SIDE=1` for the side-by-side lines), `left.sh [N]` lists what is unmatched, smallest first.
  What turned out to decide a match, in the order found:
  - A function called before its definition is implicitly `int`; if it is really `void` the
    caller's register choice changes. Twenty such functions now have an early `extern void`.
    The opposite also occurs: `func_0D4EC` must stay undeclared (implicit int) for
    `snd989_export101` and `snd_SetReverbDepth` to match.
  - libsd is now declared as Sony's `libsd.h` declares it (void returns, `u16`/`s16` parameters).
    With the prototypes the explicit `& 0xFFFF` on arguments is no longer needed.
  - Volatile accesses keep delay slots empty and force reloads: `tick_timer` is volatile;
    `func_07738` and `func_0786C` need volatile accesses that other functions must not have
    (qualifier put on the access there).
  - "Address taken before the call" (`lui s0` before `jal`, store after) means the right side
    is a converted call result: `D_1D968 = (u32)io_lseek(...)`.
  - A divide by a constant done with a real `div` and the constant in a register means the
    constant was a variable or an inlined function's parameter (`func_06C28`, `pan_scale`).
  - `(mask & (1 << n))` tested directly is compiled as `(mask >> n) & 1`; retail's `sllv`/`and`
    form needs the bit or the result in a variable first (`bit = 1 << n; if (mask & bit)`).
  - A list walk that starts by testing the head: `if (head == x) {...} else { walk = head; ...}`.
  - `while (a || b || c)` gives the jump-to-the-test loop layout; a one-condition loop is
    rotated instead.
  - `p[i]` and `(T *)(i * size + (u32)p)` give the two operand orders of the final `addu`.
  - A value used twice in a row in one register is one variable reused
    (`value = f() % value + x`, `scaled = scaled * scaled / n`, `root` in `func_0ED70`).
  - Expression temporaries that retail does not fold (`last = grain[0] - 1`) need a variable.
  - Counting-up loops again: `for (i = 0; i < n; i++)` gives retail's count-down `bnez` loop.
- `iop_drivers/tools/try_match.py` now follows a `move` of a register that holds a HI16 when it
  pairs LO16 relocations (retail `func_09B8C` keeps the high half in `s3`); before that the
  function was reported as one word different although it was identical.
- **Readings corrected by the twelfth pass** (each was wrong or incomplete in the hand-written
  source and only showed when the function was made to match):
  - `snd989_export26`: the field at +0x12 of a MIDI sound is a signed byte, not a 16-bit word.
  - `func_0DF4C` takes four arguments and passes the last three on to `snd_StopHandler`.
  - `func_0D750` / `func_17538`: the old generation count is read as the low 16 bits of the handle.
  - `SoundHandler.handle` is unsigned and the group byte at +0x17 is signed.
  - `func_06214` and the grain handlers: `cycle_on` (+0x50) is one byte.
  - `func_09FA4`: the block version at +4 is 16 bits wide.
  - `func_1377C`: the size is compared with what is left as unsigned numbers.
  - `snd_LockMasterTick`: the trap is `break 0,1`.
  - `tick_timer` is volatile; `func_07738` and `func_0786C` read and write their globals as volatile.
  - `D_1E35C` is an array of two pointers; `func_11AC4` compares them with the ADDRESSES of the
    two parts of each buffer (+0x10 and +0x3c), not with values stored there.
  - `func_06C28`, `func_1AE88`, `func_06CBC`, `func_181C4`, `func_1A070`: the narrow parameters
    are plain `s32` (callers do not narrow); `func_1A070` writes two `s32` results.
  - `func_02B24`: the wave function gets two arguments (LFO, old phase >> 16), not three.
  - `func_00250`, `func_0018C`, `snd_UnloadBank`, `snd_FindHandler` and eight more calls:
    `func_020E8` always gets five arguments.
  - `snd_loader_rpc_dispatch`: command 0x59 loads three arguments for `snd989_export113`.
  - `snd989_export109`: for each LFO in use with target 1 retail calls `func_02A48` with the
    address of the handler's FIRST LFO, not of the LFO just tested.
  - `func_19FD0` returns an int already cut to 16 bits; its callers cut it again.
  - `snd_StopHandler` was briefly wrong during the pass (its two sign tests on the handle became
    always-true when the handle turned unsigned); fixed with `(s32)` casts. It is unmatched.
- **Matching pass, thirteenth stretch (20 December, evening).** <!-- pass13 -->
  New helper scripts in `build/iop_audio/scratch/`: `x.sh "NAME|NAME" FIRST LAST` (put `new.c`,
  try `-D V=FIRST..LAST`; `D=n` prints n side-by-side differing lines), `cmp.sh` (one check run,
  lists functions gained or lost against the last `todo.sh` run), `ra.sh NAME...` (source and
  retail disassembly of a function; run in the Linux VM or WSL), `rtl.sh NAME LETTER [V]`
  (compiler RTL dump of one function, e.g. `L` for the loop pass, `r` for the first RTL).
  What decided matches in this stretch, in the order found:
  - **Core and voice number are variables**: `core = voice / 24; number = voice % 24;` and then
    `x[core] |= 1 << number`, `sceSdSetParam(core | (number << 1) | 0x100, ...)`. Writing the
    divisions inside the expression gives other registers. This one idiom matched about ten
    functions.
  - **No `& 0xFFFF` on arguments of prototyped libsd calls.** The mask becomes an `and` with
    the constant -1 in 16-bit mode; the compiler then shares that -1 with a later `!= -1` test
    and hoists it out of the loop or in front of a call (seen with `rtl.sh ... L`). Without the
    mask the `-1` stays next to its branch as in retail.
  - **The programmers re-read fields instead of keeping locals**: `D_2535C[voice].x` written
    out at every use (no record pointer), `handler->x38` read again for every use,
    `channel->voice / 24` repeated for every call. Where retail reloads a field after a call,
    the source has the field expression again, not a variable.
  - A mask test whose result is needed as `sllv`/`and`: put the AND result in a variable
    (`hit = word & (1 << number); if (hit != 0)`), or the word's address in a pointer
    (`word = &pending[core]; bit = 1 << number; if (*word & bit)`), or the inverted mask in a
    variable (`mask = ~(1 << number)`).
  - `voice = -1; while ((voice = func_0E6A8(handler, voice + 1)) != -1)` is the voice walk
    (not a separate `next` variable).
  - Two volumes sent to the SPU are a `u16 vol[2]` array on the stack where retail stores and
    reloads them through sp.
  - An array element that is a record (`table[i].field`) or a volatile element shifts the index
    before the table's address is formed; a plain pointer array forms the address first.
  - `if (a[i].handle == handle) return &a[i];` (no pointer variable) for table lookups.
  - Retail's `move v0,zero` in front of the epilogue's register loads means two `return 0;`
    statements, one in each branch.
  - `x - x / 4 * 4` and `x % 4` are different code; so are `(u32)f() % 360` and `f() % 360`.
  - A value read through a pointer set after a call (`words = (s32 *)header;`) gives the
    `addiu v0,sp,N; lw a0,8(v0)` form.
  - Declaration order decides the order of spill slots on the stack (`locked` before `sound`
    in `func_06358`).
  - Where retail keeps a value in a saved register although no call follows its last use in
    the source, the source has a second use that the compiler merged (`volume / 1024` written
    twice in `snd_SetMasterVolume`).
  - A guarded `do { } while` (`if (a) { do { if (f()) break; } while (a); }`) gives the
    pre-test plus bottom-test loop; `while (a) { if (f()) break; }` does not.
  - `irx2asm.py` prints a LO16 that it could not pair as `%lo(SYMBOL + addend)` with a wrong
    symbol. When an operand in `build/iop_drivers/asm/*.s` reads like `D_1D988 + 0xda4`, work
    the address out from the instruction (it was `D_1E71C + 0x10` in `func_0A330`).
- **Readings corrected by the thirteenth stretch** (each showed only when the function matched):
  - `func_06C28` is called with THREE arguments in `func_06358` and `grain01_TONE` (the third
    is the sound header); its definition uses two.
  - `VoiceRecord` has a signed byte at +0x2c (tone volume) and a 16-bit word at +0x2e (tone
    pan); they were an anonymous byte array.
  - `func_0F884` (the master tick) returns 0, it is not void; its owner-list loop counter is
    16 bits; it tests `sceSdGetParam` as a signed 16-bit value of an int result.
  - `func_0685C`, `func_18D60`: note and fine tune from `func_1A070` are 32-bit locals. In
    `func_0685C` the result of `func_19FD0` is used as an unsigned 16-bit value without a mask
    (elsewhere callers mask it), so that part of the source declared it differently.
  - `snd989_export54`: the pan argument is passed on as a whole word, not narrowed to 16 bits;
    every use re-reads `channel->voice` and `handler->x38`.
  - `grain05_STARTCHILDSOUND`: the child index is passed to `func_03FA8` unnarrowed; the
    random pan is an unsigned remainder.
  - `grain01_TONE`: volume, pan, level and angle are written straight into the handler and the
    voice record and read back (no locals); the priority is passed unnarrowed to
    `func_1886C` / `func_18A58`; fine tune is stored before the priority.
  - `func_0B3D4`, `snd989_export112`: `func_1AE88` gets `D_1D9D0` as a whole word (no 8-bit cast).
  - `func_17DB0`: the walk that marks the channels uses the same stack variable that
    `func_17EDC` writes (`last`), not a second pointer.
  - `func_0786C`: `spu_dma_in_use` is a volatile array there (and must not be in
    `snd989_export88/89`); `func_15B98`: the transfer table matches as an array of one-member
    records. Both are written with a second name for the same address (`..._v`), which is a
    device of this one-file source.
  - `snd_FindHandler`: the block-sound handlers at 0x1ef6c are an array of 64 records of
    0x124 bytes, indexed directly.
  - `snd_SetMasterVolume`: `volume / 1024` is written twice (once per call).
  - `grain04_LFO_SETTINGS`: the tests read back what was just stored (`lfo->target`,
    `lfo->type`), not the settings record.
  - `func_0A330`: the second block sent to the EE is the 16 bytes at `D_1E71C + 0x10` (the
    second status word), not the address word `D_1D988` itself. The earlier reading was wrong.
  - `func_13DF8`: the receive record for `sceSifGetOtherData` is 8 words, and the call is
    written twice (once per branch of the interleave test).
  - `func_0D82C`: the volume argument is a whole word, not 16 bits.
  - `snd_SetMasterVolumeDucker`: the duckers at 0x25ddc are an array of 4 records indexed
    directly; the settings are copied with one structure assignment.
  - `func_0D0E4`: the effect work area's end address is start + (size - 1).
  - `func_03E1C`: the glide step is read from the record at every use.
  - `func_09180`: the header words are read through a pointer set after the read.
  - `snd989_export87` (still unmatched): the grain number is a whole word, and the sound's
    volume byte is read unsigned and sign-extended.
  - `func_15D3C` (still unmatched): for an interleaved stream the end offset of the tail copy
    comes from the matching buffer of the FIRST channel in the chain, and the line count from
    the buffer passed in; the old helper took both from elsewhere.
  - `func_0CB0C` (still unmatched): the bank checks come before the walk over all banks.
- **Functions written back in place this stretch** (they had a `static` helper): `func_0A330`
  (matched) and `func_15D3C` (not matched, 32 bytes short). Still with a helper:
  `func_14440` (its data read, `stream_data_read`; the header read was written back in
  place in the forty-fourth pass), `func_13964`, `func_15838`, `func_11B54`, `func_10D7C`,
  `func_0254C`, `snd_StartMovieSoundEx`, `snd_InitMovieSoundEx` and others that call
  `restore_edges`, `save_edges`, `start_core_transfer`, `release_stream_voice`,
  `align_loop_point`, `stream_data_read`, `free_movie_voices` (`setup_stream_voice` and
  `stream_header_read` are gone since the forty-fourth pass: `func_16460` writes the
  voice setup out twice, as retail). The block copies in them are `memcpy` with a constant size, which
  the compiler expands in line as `lwl`/`lwr` moves.
- **Tried and left this stretch** (notes in the source): `grain40_ADD_REGISTER`,
  `snd989_export58`, `snd989_export5` (matched in the fifty-seventh pass), `cmd077`, `func_0A0C0` (matched in the sixty-second pass), `func_0EE48`, `func_182CC`,
  `func_142D0` (the last two not worked beyond reading the difference).
- `snd989_matched_draft.c` is gone: every function it held has been rewritten by hand into `snd989.c`.
- Copilot's 13 small 989NOMID matches (`leaves.c` / `iop281.c`, linked check) are all functions that
  `snd989.c` now also contains, so they are not counted a second time. `shared_get` (0x45c0), which
  Copilot could only match with an EE compiler, matches with the ProDG IOP compiler as
  `snd_GetSharedRegister`: the "mix of compilers" was one compiler all along.
- What helped while matching (worth knowing before writing more):
  - This programmer returns early on the failure case (`if (x == 0) return 0;`), then does the work.
  - Loops were written as plain counting-up index loops; the compiler turns them into the
    counting-down pointer loops seen in retail. Writing the pointer loop by hand does not match.
  - A callee's declared return type changes register choice in the caller even when the result is
    unused (`snd989_export54` must be `void`).
  - Small integer parameters that retail does not sign-extend are `s32` in the source.
- **Machine-draft match pass** (`auto_match_2026-12-20.log`, one line per function in address order):
  each m2c function was compiled on its own and compared. 197 of 521 are exact as m2c wrote them,
  35 do not compile, 289 differ (34 of those by 3 words or fewer at the same size). The per-function
  compile units were scratch and have been deleted; `iop_drivers/tools/make_auto.py` regenerates them
  (it needs m2c, which is not installed on this PC).
- **Compiler: found on 20 December.** 989NOMID was built with the IOP GCC 2.95.2 that ships in
  SN Systems ProDG for PS2 2.0 (`cc12952.exe`), with `-O2 -G0 -msplit-addresses`. With it 105 of the
  106 command wrappers match (5,376 bytes); the same source gives 48 of 95 with Sony's
  IOP GCC 2.8.1 and 0 with the EE compilers.
  - Where it came from: `D:\Claude\ps2_compilers\SN Systems ProDG_for_PS2_2.0.zip`, unpacked with
    `unshield` 1.5.1 (from the Ubuntu repository, kept unpacked in WSL at `~/sfos-iop/unshield`,
    180 KB, not installed system-wide). Kept: `.tools/iopgcc-prodg/2.0/` (`cc12952.exe`, `cc1.exe`
    (their 2.8.1), `Ps2IopAs.exe`, `iop-as.exe`, `specs`; 4 MB). The rest of the unpacked tree was
    deleted. ProDG 3.01 contains no IOP tools.
  - It is a Windows program; `iop_drivers/tools/prodg_cc1.sh` runs it from WSL.
  - Check: `wsl -e bash build/iop_audio/scratch/ns.sh` (wraps
    `try_match.py 989NOMID iop_audio/nomid989/snd989.c --cc1 iop_drivers/tools/prodg_cc1.sh --flags "-msplit-addresses"`).
  - **Assembler: SN Systems' own `Ps2IopAs.exe`** (version 1.8.19.139, also in ProDG 2.0), not a GNU
    assembler. Evidence: retail writes every divide-by-zero trap as `break 0,7` (word 0x000001cd, 43
    places). Sony's `iop-as` and ProDG's GNU `iop-as.exe` both write 0x0007000d; `Ps2IopAs.exe`
    writes 0x000001cd. `iop_drivers/tools/prodg_as.sh` runs it (`SN_AS=1`), and `try_match.py` has a
    new `--as PATH` option. `ns.sh` uses both.
  - LGAUD was tested with this compiler too: no better (23 of 94 against 30 with 2.8.1, and
    `lg_export11` is still 2 words off), but `lg_device.c` is full of workarounds written for 2.8.1,
    so that test is not conclusive.
- `iop_audio/nomid989/989NOMID.m2c.c`: machine draft of all 521 functions (about 19,700 lines).
- `iop_audio/nomid989/TABLES.md`: the 106-entry RPC command table, the 45-entry grain handler table and
  the export table, read from the module. 34 commands carry their real name, taken from the EE-side
  library in `src/Libs/989snd/ee` (which sends those command numbers); the rest are unnamed.
- `iop_audio/nomid989/names.json`: the 182 names applied to the draft so far.
- `iop_audio/nomid989/989NOMID.functions.txt`: address, size and name of every function.
- Copilot's small matched functions are in `leaves.c` / `iop281.c`; behavioural models of some grain
  handlers are in `recovered.c` (Copilot's work, unchanged).

## Other drivers (`iop_drivers/<MODULE>/`)

Files per module: `<MODULE>.m2c.c` (machine draft), `<MODULE>.functions.txt` (function list),
`auto_match_2026-12-20.log` (result of the machine-draft match pass, one line per function),
`<module>_matched_draft.c` (the machine text of the functions that matched in that pass) and,
where it exists, the hand-written source in lower case (`sio2man.c`, `sio2d.c`, `dbcman.c`, `dongle.c`).

Matches in this table are **matched unlinked** (see the definitions at the top) unless the
cell says "matched linked": DBCMAN, SIO2MAN and SIO2D also pass the linked whole-module check
`iop_drivers/tools/link_module.py` (see "Linked check for the Sony-built drivers" below). The
four result columns never overlap and add up to the function count; only the first two are
hand-written source.

| Module | Internal name | Functions | Hand-written, byte-matched | Hand-written, not matched | Machine text only, byte-matched | Machine draft only, not matched |
|---|---|---|---|---|---|---|
| DBCMAN | Dbc_Manager | 76 | 74 (matched linked) | 2 | 0 | 0 |
| DS2U_S1 | ds2u_s1 | 47 | 47 (matched linked) | 0 | 0 | 0 |
| MC2_S1 | mc2_s1 | 76 | 74 (matched linked) | 2 | 0 | 0 |
| SIO2D | sio2d | 26 | 25 (matched linked) | 1 | 0 | 0 |
| SIO2MAN | sio2man | 49 | 49 (matched linked) | 0 | 0 | 0 |
| DONGLE | (no name) | 9 | 0 | 9 | 0 | 0 |
| CDVDMAN | cdvd_driver | 142 | 135 (matched linked) | 5 | see note | see note |
| CDVDFSV | cdvd_ee_driver | 47 | 43 (matched linked) | 2 | see note | see note |
| USBD | USB_driver | 120 | 115 (matched linked) | 5 | 0 | 0 |
| USBKB | USB_Keyboard_Driver | 24 | 24 (matched linked) | 0 | 0 | 0 |
| DEV9 | dev9 | 48 | 0 | 0 | 14 | 34 |
| MSIFRPC | IOP_MSIF_rpc_interface | 21 | 20 (matched linked) | 1 | see note | see note |
| SYSMEM | System_Memory_Manager (IOPRP280 = DNAS280) | 20 | 18 (matched linked) | 2 | see note | see note |
| LOADCORE | Module_Manager (IOPRP280 = DNAS280) | 54 | 42 (matched linked) | 2 | see note | see note |
| SIFCMD | IOP_SIF_rpc_interface (IOPRP280 = DNAS280) | 48 | 47 (matched linked) | 1 | see note | see note |
| SIFMAN | IOP_SIF_manager (IOPRP280 = DNAS280) | 38 | 38 (matched linked) | 0 | see note | see note |
| THREADMAN | Multi_Thread_Manager (IOPRP280 = DNAS280) | 139 | 132 (matched linked) | 2 (and 5 hand-written assembler) | see note | see note |
| IOMAN | IO/File_Manager (IOPRP280 = DNAS280) | 45 | 45 (matched linked) | 0 | see note | see note |
| MODLOAD | Moldule_File_loader (IOPRP280 = DNAS280) | 69 | 68 (matched linked) | 0 | see note | see note |
| FILEIO | FILEIO_service (IOPRP280 = DNAS280) | 52 | 50 (matched linked) | 2 | see note | see note |
| LOADFILE | LoadModuleByEE (IOPRP280 = DNAS280) | 32 | 32 (matched linked) | 0 | see note | see note |
| TIMEMANI | Timer_Manager (IOPRP280 = DNAS280) | 31 | 30 (matched linked) | 1 | see note | see note |
| ROMDRV | ROM_file_driver (IOPRP280 = DNAS280) | 15 | 15 (matched linked) | 0 | see note | see note |
| EESYNC | SyncEE (IOPRP280) | 4 | 4 (matched linked) | 0 | see note | see note |
| SYSCLIB | System_C_lib (IOPRP280 = DNAS280) | 47 | 41 (matched linked) | 1 | see note | see note |
| STDIO | Stdio (IOPRP280 = DNAS280) | 15 | 15 (matched linked) | 0 | see note | see note |
| DNAS_CDVDMAN | cdvd_driver (DNAS image) | 150 | 142 (matched linked, IOPRP280 source; see note) | 8 | see note | see note |
| DNAS_CDVDFSV | cdvd_ee_driver (DNAS image) | 50 | 46 (matched linked, IOPRP280 source; see note) | 2 | see note | see note |
| DNAS_EESYNC | SyncEE (DNAS image) | 4 | 4 (matched linked, EESYNC source; see note) | 0 | see note | see note |
| SMAP | INET_SMAP_driver | 27 | 0 | 0 | 5 | 22 |
| INET | INET_service | 328 | 0 | 0 | 40 | 288 |
| INETCTL | INET_control | 53 | 0 | 0 | 5 | 48 |
| INETLOG | INET_log | 5 | 0 | 0 | 0 | 5 |
| LIBNETB | Libnet | 46 | 0 | 0 | 3 | 43 |
| NETCNF | NET_configuration | 131 | 0 | 0 | 9 | 122 |
| NETCNFIF | Netcnf_Interface | 31 | 0 | 0 | 9 | 22 |
| EZNETCNF | eznetcnf | 21 | 0 | 0 | 5 | 16 |
| EZNETCTL | eznetctl_inet | 25 | 0 | 0 | 3 | 22 |
| PPP | INET_PPP | 171 | 0 | 0 | 26 | 145 |
| PPPOE | INET_PPPoE_driver | 41 | 0 | 0 | 2 | 39 |
| **Total** | | **2376** | **1348** | **75** | **324** | **1604** |

- Note (thirty-seventh pass): rows LOADCORE, MODLOAD and THREADMAN are now hand-written
  (`loadcore.c` in full; `modload.c` and `threadman.c` begun). LOADCORE's list has 54
  entries since its first entry was split (assembler entry at 0, C start at 0x30); 10
  of them are hand-written assembler, documented and not counted. THREADMAN: 3
  assembler, 109 not written; MODLOAD: 51 not written. The machine-text columns and
  the Total row were not recomputed.
- Note (thirty-fifth pass): rows SYSCLIB and SIFCMD are now hand-written (`sysclib.c`,
  `sifcmd.c`). SYSCLIB's 47: 41 matched, `prnt` written and not matched, and five
  hand-written assembler routines documented in the source and not counted (the -1 stub
  0x160, `setjmp`, `longjmp`, `_wmemcopy`, `_wmemset`). SIFCMD's 5 not matched are written.
  The machine-text columns and the Total row were not recomputed.
- Note (thirty-second pass): rows MSIFRPC, SYSMEM, ROMDRV, EESYNC, STDIO and DNAS_EESYNC
  are now hand-written (`msifrpc.c`, `sysmem.c`, `romdrv.c`, `eesync.c`, `stdio.c`);
  their machine-text columns and the Total row were not recomputed. DNAS_EESYNC is
  checked from `EESYNC/eesync.c` with `DNAS280` defined (`DNAS_EESYNC/variant.txt`,
  `addresses.txt`). Of the kernel modules only CDVDMAN, CDVDFSV and EESYNC differ
  between IOPRP280.IMG and DNAS280.IMG (file hashes compared this pass), so one check
  covers both images for the others.
- Note (thirty-first pass): rows CDVDMAN, CDVDFSV and the two DNAS_ rows updated. The
  CDVDFSV row had stayed at the twenty-first pass's 40 / 3 (CORRECTED: 41 matched since the
  twenty-fourth pass; 4 written and not matched, `func_04270` hand-written assembler and one
  more not written). DNAS_CDVDMAN's 19 not matched: the 16 of IOPRP280 (the devctl
  `func_02A54` written with DNAS280's three extra numbers), `sceCdReadDiskID`,
  `func_0B270` (assembler) and `cdvdman_export18` (stub). DNAS_CDVDFSV's 6: the same 6 as
  IOPRP280; its 9 + 3 DNAS280-only functions are all written now (`#ifdef DNAS280`).
- Note (twenty-ninth pass): the DNAS_ rows are checked with `iop_drivers/tools/variant_check.py`
  from the IOPRP280 source (no source of their own yet). DNAS_CDVDMAN's 28 not matched are
  the 17 functions not matched in IOPRP280 either (its devctl `func_02A54` also differs
  between the builds), `func_0B270` (assembler) and `cdvdman_export18` (stub), and 9
  functions only DNAS280 has (not written). DNAS_CDVDFSV's 10: the 6 not matched in
  IOPRP280, `func_03D14` (matched in IOPRP280; DNAS280's differs) and 3 DNAS280-only
  functions (not written). The machine-text columns of these rows were not recounted.
- Note (twenty-second pass): the CDVDMAN and CDVDFSV rows give the hand-written counts of
  the twentieth to twenty-second passes; the machine-text columns for them (before: CDVDMAN
  29 / 113, CDVDFSV 3 / 23) were not recounted after functions were hand-written, and the
  Total row was not recomputed. CDVDMAN: 121 not hand-written (twenty-third pass; was
  127); CDVDFSV: 4 not hand-written.
- The machine-draft match pass compiled every m2c function on its own (IOP GCC 2.8.1 `-O2 -G0`,
  SIO2D `-O0`; `iop-as -g` first, then without). 401 of 2,367 functions matched as m2c wrote them
  (24,800 bytes); 758 did not compile (all 139 of THREADMAN and 172 of INET among them, which
  points at a fault in the generated declarations rather than in the functions) and the rest differ.
  A function matched this way is proven equivalent to retail, but it is still unnamed machine text.
- **Why THREADMAN and INET did not compile, and what is fixed (20 December, later):**
  - THREADMAN: one prototype in the declarations every unit gets returns `u64`, and the header
    `make_auto.py` writes had no `u64`. So all 139 units failed. `make_auto.py` now defines
    `u64`, `s64` and `f64`.
  - INET: 83 units use `saved_reg_gp`. INET is the one module that reads data through `$gp`;
    `irx2asm.py` prints those accesses as plain offsets from `$gp`, so m2c cannot name the data.
    That needs a change in `irx2asm.py` (print `%gp_rel(symbol)($gp)` with the module's gp value)
    and a compile with the matching `-G` value. Not done: it needs m2c to regenerate.
  - m2c is not on this PC and was not downloaded. `make_auto.py` therefore has a second mode
    that builds the units from the stored draft: `python iop_drivers/tools/make_auto.py
    iop_drivers/MODULE/MODULE.m2c.c OUT_DIR` (the unknown type `?` is read as `M2C_UNK`). The
    stored drafts were made without `--valid-syntax`, so a function that reaches into an
    unknown structure (`x->unk8` on a `?` pointer) still does not compile in this mode:
    24 of THREADMAN's 139 and 56 of INET's 328 units compile.
    `python3 iop_drivers/tools/auto_errors.py DIR` counts the compile errors of a unit folder.
  - Rerun for the two modules (`build/iop_audio/scratch/auto2.sh`, then
    `python3 iop_drivers/tools/auto_merge.py MODULE`): THREADMAN gains 16 functions matched as
    machine text (`threadman_matched_draft.c`); INET gains none (its 56 compiling units are ones
    that compiled before).
  - Still open: a full rerun of the 758 failures needs m2c (PyPI package `m2c`, pure Python,
    about 1 MB with its dependency pycparser) in a workspace that has it, run with
    `--valid-syntax` on `build/iop_drivers/asm/MODULE.s`. Nothing was downloaded for this.
- **Linked check for the Sony-built drivers** (`iop_drivers/tools/link_module.py`, new in the
  fourteenth stretch; `build/iop_audio/scratch/lk.sh` wraps it):

      wsl -e bash build/iop_audio/scratch/lk.sh DBCMAN iop_drivers/DBCMAN/dbcman.c --as-flags "-O2"
      wsl -e bash build/iop_audio/scratch/lk.sh SIO2MAN iop_drivers/SIO2MAN/sio2man.c
      wsl -e bash build/iop_audio/scratch/lk.sh SIO2D iop_drivers/SIO2D/sio2d.c --flags "-O0" --as-flags "-O2"

  It is `link989.py` made general for IOP GCC 2.8.1 and `iop-as`: the functions that are exact
  unlinked are put at their retail addresses in one assembly file, everything else in `.text`
  is retail's words as filler, the file is linked at address 0 with every symbol at its retail
  address, and the linked `.text` is compared with retail's word for word without masking. The
  strings and jump tables the exact functions use are compared with retail's bytes too. Not
  covered: `.data`, `.bss`, relocation and header sections. Each run writes its last line to
  `link_result.txt` beside the source. Results on 20 December:
  - DBCMAN: 74 of 76 functions (7,812 bytes) matched linked; `.text` identical with 908 bytes
    of filler (412 bytes are the 2 unmatched functions); 19 strings and 1 jump table identical.
  - DS2U_S1: 47 of 47 (7,404 bytes) matched linked; 1 jump table identical.
  - MC2_S1: 72 of 76 (9,108 bytes) matched linked; `.text` identical with 4,268 bytes of
    filler (3,740 bytes are 4 functions: 3 written but unmatched and `func_01F30`, which is not
    written); 2 strings identical. The check caught a wrong string in the first version of the
    source: retail prints "mc2man: Invald Port No.[%d]" (sic).
  - SIO2MAN: 49 of 49 (3,176 bytes) matched linked; 3 strings identical.
  - SIO2D: 25 of 26 (6,304 bytes) matched linked; 3 strings identical.
  - One thing the tool has to reproduce: `iop-as` expands a load or store of a symbol in a
    different way when it already knows the symbol (then the last instruction can move into a
    delay slot). The tool therefore declares each named object and string with `.extern name,4`
    at the place where the compiler's output defined it, and leaves `.comm` objects undeclared.
- DBCMAN (`dbcman.c`): all 76 functions are written by hand; 74 match, unlinked
  (`build/iop_audio/scratch/dm.sh`; expected last line
  `74/76 functions exact, 7812 bytes; 66 relocation targets unchecked`) and linked (above).
  - Not matched (2): `func_013EC` and `func_0153C` (8 words each, same size: retail loads the
    returned 1 after the two stores, this compiler copies the compared 1 before them). The
    shapes tried are listed in the source. `func_00F38` matched once `-msoft-float` was
    dropped (see the toolchain finding at the top).
  - Matched in the fourteenth stretch: the 22 functions from 0x17c8 to 0x1f44 (21 at the first
    attempt; `func_01F44` needed its last test written as `if (id != 0) { start; return 1; }
    return 0;`), and `func_000A4`, `dbcman_export8`, `dbcman_export9`, `func_008F4`.
  - **What decided those four (IOP GCC 2.8.1): how an object is declared decides how its
    address is formed.** A member of a structure at a fixed address has its address put in a
    register first (and kept there if it is used twice); a plain variable is reached through
    the assembler's absolute form (`lui at` / `sw x,%lo(sym)(at)`) every time.
    - `func_008F4` reads the version twice through one register: the version is a member of
      the module's name and version record at 0x2660 (`module_info.version`), not a variable
      of its own at 0x2664.
    - `dbcman_export8/9` store the four words of a SIF DMA record through four absolute
      addresses and then form the record's address again. That only comes out when the four
      words are separate variables. They are declared that way and the source says that this
      declaration was chosen because it matches.
    - `func_000A4` fills its record on the stack through a pointer (or `dma[n]` with n = 0 in a
      variable; both match, `dma[0].x` does not).
  - **Names.** The module's own print (`func_01330`) labels the pair table "dep_num"
    (table at 0x2990) and "socket_num" (table at 0x2710). The source now uses those words
    everywhere: `sockets[]` / `DbcSocket` (0x2710, what a driver registers through exports
    4 to 7), `deps[]` / `DbcDep` (0x2990, what the EE opens), `dep_status[]` (0x26c8), and
    `link_table[]` with members `dep` and `socket`. Before this stretch the export wrappers
    had the two words the other way round.
  - What the module is: a driver registers a socket (three words, the third a table of
    functions), then connects it to a port, slot and 16-byte name. The EE opens a dep with a
    request (mask bits 1, 2, 4, 8 choose which of id, port and slot, second id and name must
    agree) and two buffer words. Whenever one side appears the other side is searched and the
    pair recorded. Three SIF RPC servers, each on its own thread (priority 0x14, stack 0x1000):
    0x80001300 (a switch over twelve function numbers 0x80001301-04, 0x80001315-1a, 0x8000131d
    and 0x80001363), 0x8000131b and 0x8000131c (both call `func_007CC` with a larger data
    area: 0x1080 and 0x2080 bytes).
  - **Readings corrected in DBCMAN** (each showed when the function matched or was written):
    - The third and fifth arguments of the transfer functions (`func_0073C`, `func_007CC`,
      `func_0084C`, `func_017C8`, `func_01838`, `func_018BC`) are ADDRESSES of words in the RPC
      buffer, not values; the prototypes said `s32`.
    - `func_00714` (status, "not support") is called with one argument.
    - The version is read from the module record (see above); `module_version` as a separate
      variable was wrong.
    - `dbcman_export8/9` return 1 at once when the socket has no dep (early return), they do
      not wrap the rest in an if block.
    - Observation, not a correction: the request buffer of server 0x80001300 is 0x280 bytes up
      to the next buffer, yet `func_01A9C` (function 0x80001318) writes its result at +0x410.
  - Idioms that matched here (IOP GCC 2.8.1): `if (bad) return 0; store; return 1;` rather
    than an if block; one `return result;` at the end when retail has a jump to the common
    exit; a structure member array (`info->name[i]`) for base-plus-index order.
- DS2U_S1 (`iop_drivers/DS2U_S1/ds2u_s1.c`, new in the fourteenth stretch): the controller
  driver. All 47 functions are written by hand and all 47 match, unlinked
  (`wsl -e bash build/iop_audio/scratch/m.sh DS2U_S1 iop_drivers/DS2U_S1/ds2u_s1.c`, expected
  `47/47 functions exact, 7404 bytes; 40 relocation targets unchecked`) and linked
  (`lk.sh DS2U_S1 iop_drivers/DS2U_S1/ds2u_s1.c`: `.text` identical, 436 bytes of filler that
  is the header, the import tables and padding; 1 jump table identical).
  - Toolchain: `cc1 -O2 -G0` and `iop-as -g` (the defaults of `try_match.py`), as SIO2MAN.
  - What it is: one pad. SIO2D calls back when a device with id 0x41, 0x73 or 0x79 appears
    (`func_018F4`, `func_01980`); a thread then runs once per vertical blank: a setup of 14
    steps (`func_0027C`, commands 0x43, 0x45, 0x44, 0x46, 0x47, 0x4c, 0x4d, 0x41, 0x4f, 0x40,
    0x42), then one poll per frame (`func_01018`, command 0x42), and after each poll an
    0x80-byte report goes to the EE through DBCMAN export 8 (`func_01170`), to offset 0 or 1
    by turns. DBCMAN calls six functions of the driver; three of them carry out command words
    (`func_01BFC`). The module has no symbols, so every name in the source is descriptive.
  - What decided matches: one `Pad` structure at 0x1f70 with every member read as
    `pad.x` / `pad->x` (the compiler then picks its odd base addresses by itself); the SIO2
    command word written with bit fields; the port control word filled through a pointer;
    `s32 old` (not `u8`) in `func_0064C`; `if (ok == 0) return 0; ...; return 1;` against a
    `result` variable where retail jumps to a common exit with the value in a delay slot;
    the order of independent statements (the compiler's scheduler keeps ties in source
    order, so two functions were settled by trying the orders: `func_0138C` b0, b1, b2, b3
    and `func_01170` size, transfer_ok, x03, length, data_length).
  - Readings that the match settled (each was first written differently):
    - The "value" answered by `func_0166C` is read from memory: the three objects at 0x1eac,
      0x1eb4 and 0x1ebc are 4-byte arrays, not single constants.
    - `func_01A90` returns DBCMAN's own negative result on failure and 1 otherwise.
    - `func_01BFC`: the group number is an 8-bit value compared as signed int.
    - `func_0027C` case 0 passes two null pointers to `func_01894`, which stores through
      them. That is what the code does; noted in the source.
- MC2_S1 (`iop_drivers/MC2_S1/mc2_s1.c`, new in the fourteenth stretch): the memory card
  driver. 75 of 76 functions are written by hand; 72 match, unlinked
  (`wsl -e bash build/iop_audio/scratch/m.sh MC2_S1 iop_drivers/MC2_S1/mc2_s1.c --as-flags "-O2"`,
  expected `72/75 functions exact, 9108 bytes; 36 relocation targets unchecked`) and linked
  (`lk.sh MC2_S1 iop_drivers/MC2_S1/mc2_s1.c --as-flags "-O2"`).
  - Toolchain: `cc1 -O2 -G0` and `iop-as` WITHOUT `-g` (as DBCMAN; DS2U_S1 is with `-g`). The
    sign: retail has `lui a0` / `jal Kprintf` / `addiu a0` (the assembler moved the last
    instruction of the address load into the delay slot).
  - **Not written: `func_01F30`** (0x1f30, 2,944 bytes, the command switch with its jump
    table at 0x34a0). It is still machine draft only and is the one function of MC2_S1 that
    nobody has read. It calls most of the others, so their argument meanings in the source
    come from their own code only.
  - Not matched (2), notes in the source: `func_00764` (13 words: two registers exchanged
    throughout), `func_02AB0` (4 words: the registers of the two line accumulators exchanged).
    `func_02B4C` matched in the forty-eighth pass (CORRECTED: the older note's 91 words
    were 88 from the fifteenth pass's reading).
  - What it is: one card port (the loops run over a count of 1). SIO2D calls back when a
    device appears on port 2 (`func_01A28`, `func_01AC4`); the card is set up
    (`func_006A0`), DBCMAN is told, and a thread asks the card every 30 vertical blanks
    whether it is still there (`func_00408`). Every card command is a two-byte code after
    0x81, put into a slot of 0x90 bytes of a DMA buffer (`func_00764`); several commands go
    out in one SIO2 transfer and the answers are checked for 0x55 and exclusive-or bytes.
    `func_00D0C` reads a page, `func_0105C` writes one, `func_00AF8` is the 0x21/0x82/0x12
    sequence on a page (an erase, by its use in the block copy), `func_02AB0` / `func_02B4C`
    compute and check three parity bytes per 0x80 data bytes with the 256-byte table at
    0x3524, and `func_02CE4` to `func_02FFC` replace a block through a spare block. SECRMAN
    is given two call-backs (`func_01888`, `func_018C0`).
  - What decided matches: `n++` written inside the call (`func_00F88(port, slot, length,
    n++)`); `i < n - 1` in the loop test instead of a variable for n - 1 (retail spills the
    hoisted value); `u32 size` with `while (size-- != 0)` in the checksum; the first port
    control word as a 32-bit bit-field record (word copies instead of unaligned ones); a
    `result` variable where retail jumps to the common exit; a table that the code indexes
    must be DEFINED in the file before its use (with `extern` the assembler adds a `nop`
    before the indexed load), so the parity table is in the source with retail's bytes.
  - Readings the match settled: `func_01980` reads the attached flag back from what it just
    stored; `func_018D0` clears the device record through a pointer; `func_01A90`-style
    returns (`if (result < 0) return result; return 1;`) in `func_01CDC`.
- LOADCORE: `FlushIcache`, `FlushDcache` and `SetCacheCtrl` are hand-written assembly that jumps
  into KSEG1; m2c cannot express them. They are documented in `loadcore.c` and not counted
  (thirty-seventh pass), as is the entry stub at 0.
- IOPRP280.IMG and DNAS280.IMG hold the same kernel modules; only CDVDMAN, CDVDFSV and EESYNC
  differ, so those three have a second `DNAS_` copy.
- DONGLE.IRX is a USB copy-protection key reader (vendor 0x064F, product 0x0BD8, SIF RPC id 0xF111)
  that is on the retail disc (`IRX/DONGLE.IRX`, 4752 bytes) but NOT loaded by the retail game
  (CORRECTED in the forty-first pass from "the game's own ... key reader"): none of the three
  retail executables (`orig/SCUS_972.64`, `SCES_520.33`, `SCKA_200.32`) contains the text
  "dongle" in any case, while both prototypes (`orig/prototypes/SCUS_972.64_earlier_proto.elf`,
  `SCUS_973.97_early_proto.elf`) name DONGLE.IRX and the earlier one has a `cDongle` class
  (`Dongle.cc`, `DongleCallback`, "DONGLE INVALID ..."). It is a prototype leftover and is left
  out of the work (no IDE set-up, no further effort; Zach's decision via the orchestrator). Its section and symbol names are blanked. `dongle.c` is a complete hand-written version.
  CORRECTED in the fortieth pass: the code is optimised (registers, filled call slots) and its
  compiler is named in its `.comment` section: "MW MIPS C Compiler (2.4.1.01)", Metrowerks
  CodeWarrior's IOP compiler; see "Fortieth pass".
- SIO2MAN.IRX: all 49 functions matched on 20 December (3,176 bytes of code).
- SIO2D.IRX: 25 of 26 functions matched on 20 December (6,304 bytes of code). It is the only module
  compiled without optimisation, and it was assembled without `-g`:
  `m.sh SIO2D iop_drivers/SIO2D/sio2d.c --flags "-O0" --as-flags "-O2"`. The one function left is the
  empty stub at 0x18fc, which is two instructions in retail (so built differently) and written as
  an empty function. (Forty-third pass: not C of this `-O0` build, where an empty function has a
  frame; treated as the LIBSD and SDRDRV stubs: not counted and not in the denominator, so
  SIO2D is 25 of 25 C functions + 1 stub.)
- Matched so far in `iop_drivers/`: 417 functions (SIO2MAN 49, SIO2D 25, DBCMAN 74, DS2U_S1 47, MC2_S1 73, USBKB 24, USBD 111, CDVDFSV 14), 65,580 bytes, all eight modules matched linked.
- Function boundaries were checked against the two fully matched modules: the tool finds exactly
  Copilot's 59 LIBSD and 12 SDRDRV functions, plus one empty stub in each.

## Fifteenth pass (20 December, night)

State found at the start (all checks rerun before any change): the counts of the fourteenth
pass, exactly. `build/iop_audio/scratch/verify_all.sh` reruns every linked check in turn.
The session was interrupted once by a server restart; the state was re-established from disk
(same counts, no half-applied edit, nothing left running) before work went on.

### MC2_S1: `func_01F30` written and matched (73 of 76 matched linked, 12,052 bytes)

- `func_01F30` (0x1f30, 2,944 bytes) is written by hand and matches unlinked and linked; its
  jump table at 0x34a0 is identical too. All 76 functions of MC2_S1 are now hand-written.
  Check: `lk.sh MC2_S1 iop_drivers/MC2_S1/mc2_s1.c --as-flags "-O2"` ->
  `73 of 76 functions (12052 bytes) matched linked`, 1,324 bytes of filler.
- What it does (all from matched code): it is what DBCMAN functions 4 and 5 run for an EE
  request. Arguments: the DBCMAN socket, a command 1 to 12, a word that receives 0x2080, and
  the request (a `McCardInfo` followed by page data at +0x28). The answer is an 0x80-byte
  record at 0x43f8 (`reply`: a counter, the socket, the result at 0x4400, 0x74 data bytes)
  sent through DBCMAN export 8. Commands: 1 read pages with check and repair; 8 read one page
  raw with its check bytes; 2 write pages, saving each touched block to the spare block and
  recording it in the info block first; 11 write pages without that protection; 3
  `func_01398`; 4 finish an interrupted replacement and clear the "changed" flag; 6 the same
  without the flag; 5 `func_02CE4`; 7 block copy; 9 `func_00A88` on a block; 10 the CD/DVD
  drive's clock (`sceCdReadClock`); 12 `func_00640`. The source comment lists them.
- Shapes chosen only because they match (said in the source): a pointer `r = &reply` for two
  stores, the `fail:` label inside the switch between cases 10 and 12, the clock copied as
  two words.
- **Readings corrected by matching `func_01F30`:**
  - Its third argument is a pointer that receives 0x2080; the fourth is the request
    (`McCardInfo *`). The prototype had four anonymous pointers.
  - The word at 0x43f8 that `func_01BA0` clears is not a variable of its own: it is the first
    word (a request counter) of the 0x80-byte reply record.
  - `func_00534` is called with port and slot (two arguments).
  - `McCardInfo` is followed by the page data at +0x28 (`data[]`); +0x1c and +0x20 are block
    numbers used by commands 7 and 9.
  - Observations, not corrections: command 11 writes every page from the same data (no
    offset is added); command 1 stores a failed page's result but goes on with the next
    page; a card that reports "changed" makes every command except 4 answer 2.
- Not matched (3): `func_00764` (13 words, two registers exchanged; nothing new tried),
  `func_02AB0` (4 words; chained assignments and a do-while tried this pass: 8 words, so the
  source is unchanged), `func_02B4C` (404 bytes against 408, 88 words: retail keeps the two
  shifts of its closing loops, this compiler removes them as dead code; the exact remaining
  differences are in the source note). One reading was settled there: the saved check bytes
  are copied with `memcpy(saved, data + size, check_size)` before the two byte pointers are set.

### USBKB: 24 of 24 hand-written and matched linked (`iop_drivers/USBKB/usbkb.c`)

- Check: `wsl -e bash build/iop_audio/scratch/m.sh USBKB iop_drivers/USBKB/usbkb.c --as-flags "-O2"`
  -> `24/24 functions exact, 6824 bytes; 150 relocation targets unchecked`, and
  `lk.sh USBKB iop_drivers/USBKB/usbkb.c --as-flags "-O2"` -> `24 of 24 functions (6824 bytes)
  matched linked`, `.text` identical with 424 bytes of filler (header, import tables,
  padding), 41 strings and 1 jump table identical.
- Toolchain: `cc1 -O2 -G0`, no `-msoft-float`, `iop-as` WITHOUT `-g` (as DBCMAN and MC2_S1).
- Reference used: Sony's own sample keyboard driver in the SDK on this PC
  (`D:\usr\local\sce\iop\sample\usb\usbkeybd\usbkeybd.c`, 3.0.3, read-only). The retail
  module is a relative of that sample, not a build of it: it has RPC functions 4, 5 and 6,
  the `keybd=` and `debug=` arguments, port locations, a larger report size and a different
  full-buffer rule. Names of functions (in comments), structure members and the `err` macro
  follow the sample where retail does the same thing; the header of `usbkb.c` says so. All 24
  functions were read from the retail disassembly; 22 matched at the first compile.
- Two shapes needed a second try: `func_00CF4` returns the mode through a local
  (`mode = p[1]; unit->led_mode = mode; p[1] = mode;`), and `func_00000` matches only when
  the stop function `func_00690` is called WITH argc (argv too or not: both match).
- One reading the match corrected against the sample: retail's attach returns 0 (not -1)
  when the interface descriptor is missing or is not a boot keyboard.

#### USBKB findings for the port (all from matched code)

1. **Depth of the key-report queue: 3 reports per keyboard, not 32.** Each keyboard record
   has a ring buffer of 3 entries of 0x42 bytes (LED pattern, report length, up to 0x40
   report bytes) at +0x30, with read index +0x24, write index +0x28 and count +0x2c.
   - Writer: `func_016AC` (0x16ac, data_transfer_done; ring code at 0x1900-0x19b8). Every
     report that arrives without a transfer error is stored. When 3 are already waiting the
     OLDEST is dropped: the write goes ahead and the read index is moved on instead of the
     count being raised. (Sony's sample drops the new report instead; retail does not.)
   - Reader: `func_008C4` (0x8c4, RPC function 2) takes one entry per call.
   - Number of keyboards: 2 unless the module is loaded with `keybd=N` (1 to 127)
     (`func_00000`, 0x60-0x190).
2. **LED mode 1 and the lock keys.** The mode is one byte per keyboard at +0x22: 1 after
   attach (`func_01244`, 0x1400), set by RPC function 5 (`func_00CF4`, 0xcf4). In
   `func_016AC` (0x1788-0x18f8), for every report:
   - the key codes (bytes 2 and up) give a set of bits: 0x53 Num Lock -> bit 0, 0x39 Caps
     Lock -> bit 1, 0x47 Scroll Lock -> bit 2, 0xe3 -> bit 3, 0x90 -> bit 4. Caps Lock counts
     always in mode 1; in mode 2 only while a Shift key is down (report byte 0 & 0x22); in
     any other mode never;
   - if that set differs from the previous report's set (+0x21) AND the mode is not 0: the
     set is remembered, the LED pattern (+0x20) is exclusive-ored with it, and the pattern
     is sent to the keyboard (SET_REPORT, 1 byte);
   - so in mode 1 (and 2) a lock key's bit toggles when the key goes down, yes. Precisely,
     the toggle happens whenever the set of held lock keys changes, with the NEW set: a
     release toggles nothing unless another lock key is still held (then that one toggles
     again), and pressing a second lock key while the first is held toggles both;
   - in mode 0 nothing toggles and the remembered set is not updated; the LED pattern then
     changes only through RPC function 4;
   - the LED pattern stored with a report in the queue is the pattern AFTER this update.
3. **RPC service 0x80000211** (`func_0076C`, 0x76c; one 0x90-byte buffer at 0x20f8, answered
   in place; `func_006F8` registers it on a thread of priority 50):
   - **1** (`func_00844`): takes nothing. Returns byte 0 = number of keyboard slots, byte 1 =
     keyboards connected, then one byte per slot (1 connected, 0 not).
   - **2** (`func_008C4`): takes byte 0 = keyboard number. Returns byte 0 = LED pattern, byte
     1 = report length, then `payload` (the endpoint's packet size, usually 8) report bytes:
     the oldest waiting report, removed from the queue. Nothing waiting: byte 0 = current LED
     pattern, byte 1 = 0, `payload` zero bytes. Bad number or no keyboard: only byte 1 is
     written, 0xff. (The range test is `number > slots`, so number == slots is not caught.)
   - **3** (`func_00A50`): takes byte 0 = keyboard number; returns 7 port-location bytes, or
     8 zero bytes on failure. (Not asked for; listed for completeness.)
   - **4** (`func_00B8C`): takes byte 0 = keyboard number, byte 1 = LED pattern. Stores it as
     the keyboard's pattern and sends it (SET_REPORT). Returns byte 1 = the pattern; on a bad
     number, no keyboard or a transfer that cannot start, byte 1 = the complement of the
     byte sent in.
   - **5** (`func_00CF4`): takes byte 0 = keyboard number, byte 1 = LED mode. Stores the
     mode. Returns the block unchanged; byte 1 complemented on a bad number or no keyboard.
   - **6** (`func_00D88`): takes byte 0 = keyboard number. Empties that keyboard's queue.
     Returns the block unchanged (errors are only printed).
   - Any other number prints "usbkeybd.irx : Illegal function No.%d from EE".
   What the EE library sends in the remaining bytes, and how it names these calls, is not in
   this module.

### USBD: begun, 9 of 120 hand-written and matched linked (`iop_drivers/USBD/usbd.c`)

- Check: `m.sh USBD iop_drivers/USBD/usbd.c` -> `9/9 functions exact, 908 bytes` and
  `lk.sh USBD iop_drivers/USBD/usbd.c` -> `9 of 120 functions (908 bytes) matched linked`
  (24,388 bytes of filler: the 111 functions not written, tables and padding).
- Toolchain: `cc1 -O2 -G0`, no `-msoft-float`, `iop-as -g` (the defaults; retail has
  `lui a0 / addiu a0 / jal printf / nop`).
- Written: 0x64 to 0x3c4, the first functions of the built-in hub driver (hub record pool,
  `hub_control_transfer`, the status-change request, the `clear_port_feature` completion).
  The structures `Hub`, `IoReq`, `Device` and `Pipe` in the source hold only the members
  these functions use; the rest is `xNN` and will change as the module is read.
- The other 111 functions are NOT written (22 of them match as machine text, 89 are machine
  draft only). There is no Sony source for USBD on this PC (only `usbd.h`), so names will be
  descriptive, with the module's own strings ("hub_port_reset", "scan_change_bitmap",
  "set_port_power", "get_hub_status", "set_configuration_done", "hub_attach") for the hub part.
- What decided these matches: a local for the first argument loaded before the test
  (`Pipe *pipe = hub->d_pipe; if (busy == 0) f(pipe, ...)`); a `switch` on the device state
  where retail has two `beq` in a row; `func_000D4` matches only with a loop entered by a
  `goto` to its test (said in the source: shape chosen because it matches).
- `build/iop_audio/scratch/p15/cz.sh MODULE FROM TO` prints a compact retail listing
  between two addresses (run in the Linux VM or WSL).

### Where the fifteenth pass stopped

Done in order: step 1 (MC2_S1 `func_01F30`, and an attempt at its three unmatched
functions), the USBKB half of step 2, and a start on USBD. NOT started: the 64 unmatched
989NOMID functions (nothing in `snd989.c` was changed in this pass), the reruns without
`-msoft-float` (`match.py`, machine-draft pass), DBCMAN's two functions, CDVDMAN, CDVDFSV and
the INET `irx2asm.py` fixes. m2c was not installed anywhere.

## Sixteenth pass (20 December, later): 989NOMID matching, 457 -> 488 of 521

State found at the start: all counts of the fifteenth pass confirmed with `verify_all.sh`
and `todo.sh` before any change (989NOMID 457 of 521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1
73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB 24/24; USBD rerun at the end of the pass: 9/9
exact unlinked, 9 of 120 matched linked, unchanged).

Result (`todo.sh`, unlinked and linked): **488 of 521 functions matched linked (80,852 of
111,708 code bytes), 33 not matched**; the whole `.text` equals retail with the rest as
filler; the strings the matched functions use are identical (exact figures in
`nomid989/link989_result.txt`). Only `iop_audio/nomid989/snd989.c`, this file and scratch
scripts were changed. Nothing in `iop_drivers/` was touched in this pass.

Newly matched (31): `func_07D60`, `func_0EF68`, `snd_GetSoundUserData`, `func_0CB0C`,
`func_02EF0`, `func_03970`, `func_0376C`, `func_0A510`, `func_0EB3C`, `func_10350`,
`func_1886C`, `func_18A58`, `snd_StopHandler`, `func_1106C`, `grain08_BRANCH`, `func_155AC`,
`snd_StopAllStreams`, `func_082A4`, `func_080FC`, `snd989_export42`, `snd989_export43`,
`snd989_export41`, `func_1B148`, `func_097E0`, `func_0DA80`, `func_134AC`, `snd_AutoVol`,
`snd989_export98`, `func_12B18`, `snd989_export87`, `func_142D0`.

Tried and left, each with a precise `NOT MATCHED:` note in the source (6):
`snd_PlaySoundByNameVolPanPMPB` (20 bytes short), `snd989_export122` (8 short), `func_0F0D8`
(8 long), `_start` (12 long), `func_1ABD4` (same size), `func_0EE48` (28 words, registers
only, as before). Not looked at in this pass (27): six small ones the thirteenth stretch
already tried (`grain40_ADD_REGISTER`, `snd989_export58`, `snd989_export5`, `cmd077`,
`func_0A0C0`, `func_182CC`) and everything from 752 bytes up except those matched above
(`bash build/iop_audio/scratch/left.sh 70`).

### What decided matches in this pass (ProDG 2.95.2), in the order found

- **Re-read, do not keep.** The largest single gain again. `owner->pan` written out at every
  use instead of a local (`func_02EF0`); `D_1E68C[core][which].x`, `D_2535C[voice].x`,
  `D_25DDC_d[i].x`, `raw->table20[i].x` at every use with no record pointer (`func_03970`,
  `func_0376C`, `func_18A58`, `func_1B148`, `func_097E0`). `func_097E0` matched at the first
  compile once every local pointer was removed.
- **`EARLY(f)` / `EARLY_VOID(f)`** (new macros at the top of `snd989.c`). This source is not
  in address order. Where retail's caller stands in front of the callee, the call has no
  prototype (implicit int, arguments not narrowed); where the definition stands above the
  caller in this file the caller must cast the prototype away to get the same call.
  `EARLY_VOID` is for a caller that saw a `void f();` declaration (different register
  choice after the call). Used for `func_0D4EC` and `func_18A58`. Parameters that retail
  does not narrow at entry are `s32` in the definition (`func_1886C`, `func_18A58`).
- **A receive record for `sceSifGetOtherData` is 8 words** (frame size shows it):
  `func_07D60`, `func_1106C`.
- **Declaration order is stack order** (`record[16]` before `receive[8]` in `func_1106C`).
- **One variable, two jobs.** Where retail keeps two values in one register that never
  overlap, the source has one variable: `available -= header->offset` (`func_080FC`),
  `i` for both the recursive result and the entry index (`func_0CB0C`), `offset` reused as
  the sector count (`snd989_export98`), `channel` reused after the loop (`func_155AC`),
  `bank = 0` at the top with one `return bank` at the end (`func_082A4`).
- **A value read into a local before a run of stores** when retail loads early and stores
  last (`delay = grains->delay; ...; handler->delay = delay` in `grain08_BRANCH`;
  `data = READING->data; sector = READING->stream->sector;` in `func_142D0`).
- **`x = (a / b < 0) ? -(a / b) : a / b;`** is the absolute value where retail has
  `bgez v0 / move s0,v0 / negu s0,s0`; `x = a / b; if (x < 0) x = -x;` is other code. This
  one line (three times per function) matched `snd989_export41/42/43`, `snd_AutoVol`,
  `func_0376C`.
- **`is_new = 1;` after the null test**, not before it, in the glide starters.
- **`up = size + 0x40; size = up - (size & 0x3F);`** for a round-up where retail adds
  first; `D_1E308 = D_1E304 - 1; D_1E308 += D_1E318;` where retail subtracts 1 first.
- **`switch` with the cases in retail's test order and an explicit `case 8:` beside
  `default:`** (`func_0A510`).
- **A member that is an array** changes how its address is formed: the "protected" word of
  a voice record matches as `unk28.w[0]`, not as a plain `s32` member (`func_18A58`).
- **Bit fields**: `func_0EB3C` reads the handle's type and index as bytes (`lbu 3 & 0x1f`,
  `lbu 2`): `HandleBits` / `HANDLE_BITS(h)`. Other functions shift the whole word.
- **Mask tests** again: `bit = 1 << g; if (targets & bit)` for one site and
  `hit = playing & (1 << n); if (hit != 0)` for the other in the same function
  (`func_1B148`); `bit = playing & bit` gives the operands the other way round.
- **Volatile**: a store that retail leaves outside a delay slot, or reaches through its own
  `lui`, is a volatile access. `*(volatile s32 *)&D_1E314 = 0` in `func_134AC`; in
  `func_12B18` every access to the busy flag at 0x1e358 is volatile and needs the second
  name `D_1E358_v` (a plain cast gives 2 words difference: the store then shares the
  hoisted address).
- **`while`, not `do ... while`**, for a loop whose first test the compiler can prove:
  `while (D_1E354 == 0 && D_1E344 != 0)` inside `if (D_1E344 != 0)` gives retail's
  body-first loop; so does `while (clear == 0 && waits < 480)`. A jump from the end of an
  outer loop into the middle of an inner wait loop is the compiler threading the jump, not a
  `goto` (`func_12B18`).
- **The order of independent statements** still has to be found by trying where the
  scheduler moves loads (`func_1106C`: `0xAC = 0x800` before `0x10 = 0x10`; `waits++`
  after `WaitSema` in `snd_StopAllStreams`; `distance = target - current` after the
  `time == 0` block in `snd_AutoVol`).
- **Exit blocks.** The compiler merges identical "clean up and return" code, and which copy
  survives decides the layout. What worked: the failure code written out at the FIRST and
  the LAST site and `goto failed;` from the middle one (`snd989_export98`); `goto out;` to
  the final `return 0;` (`func_080FC`); a missing second null test that makes two error
  blocks identical (`func_0DA80`). Each such `goto` is marked in its comment as a shape
  chosen because it matches. What did NOT work is written in the notes of `_start`,
  `snd989_export122` and `func_0F0D8`: retail keeps the shared block at a later site than
  this compiler does. In `_start` the `-dJ` dump showed why this source differs: this
  compiler moves the last `return 1` block to the end of the function and joins the others
  to it; retail's stays after the second error call. One finding there settles all three.
  Tested and ruled out: `-g`, `-O3`, `-Os`, `-fno-gcse`, `-fno-schedule-insns` (the last
  three lose 70 to 270 matches, so the flags in use are right).

### Readings corrected by this pass (each showed only when the function matched)

- `snd_StopHandler` returns nothing (no value is loaded on any path); it was written as
  returning 0. Its callers were already matched with an implicit int.
- `func_18A58` and `func_1886C` take whole words for group and priority (no narrowing);
  `func_10350` passes its group unnarrowed. `func_18A58` is one `if` with four conditions
  around the take-over and a single `return -1` at the end, not four early returns.
- `func_0CB0C`: the sound index in a name entry is a signed 16-bit value (`lh`), not a word.
- `snd_GetSoundUserData`: the user data is an array of four-word records (`UserData`), read
  through the bank pointer again for every word; the bank is copied to a local first.
- `func_0EB3C`: "Num Streams" prints the whole word at +0x34 and "Queued Stream" the word
  at +0x4c; the sound index is an UNSIGNED division by 12; the block id is unsigned
  (`Bank.unk0c` is now `u32`).
- `func_155AC`: the stream count at +0x34 of a stream handler is a whole word there (the
  earlier source read one signed byte).
- `func_134AC`: the second error report (error 0x3d, when D_1E330 is set) passes `D_1E300`
  as its fourth argument, not `D_1E318`. `D_1E314` is cleared with a volatile store.
- `func_0DA80`: the walk to the end of the parent's child list also stops on a null
  pointer and reports error 0x74, exactly like the first walk; the source had no check.
- `func_07D60`: after the unaligned head the remaining count is `size - head`, taken from
  the argument, and the head length has its own variable.
- `func_1106C`: with flag 0x10000 the three words are copied 0x98, 0x9c, 0xa0 and +0xa4 is
  cleared last; the start sector is taken from the record's second word before the copy.
- `snd989_export98`: a three-byte CD mode record (100, 0, 0) is filled on the stack and
  never used; the first test is on the remaining count (`left < 0x800`).
- `snd_StopAllStreams`: the wait loop is `while (clear == 0 && waits < 480)`; the round
  counter is raised after the wait loop, the wait counter after `WaitSema`.
- `func_080FC`: the allocator's result is tested before it is offset; the buffer keeps the
  unshifted pointer only in the test.
- `func_082A4`: an unknown file type falls to the end and returns 0 through the bank
  variable; it is not an early return.
- `func_0376C` / `func_03970`: the reverb glides at 0x1e68c are `ListRecord D_1E68C[2][2]`
  (core, side), not a 0x48-byte record per core. `Record48` is gone.
- `func_03970` calls `func_0D4EC` after a `void` declaration, `func_0376C` without one.
- `snd989_export87`: the current volume (+0x10) is stored before the 0x400 at +0x3a, and
  the group byte right after the pan at +0x12; the handle is returned through a variable.
- `func_142D0`: the buffer address and the start sector are read once, before the globals
  are written, and those values go to the stores and to `sceCdRead`.
- `snd989_export122`, `snd_PlaySoundByNameVolPanPMPB`, `func_1ABD4`,
  `_start`, `func_0F0D8` (all still unmatched): the points settled are in their notes
  (whole-word volume and pan in export 122; 16-bit sound index with flag 2 in
  PlaySoundByName; `char *` fill pointer and local thread id in `_start`).

### Helper scripts added (`build/iop_audio/scratch/`)

- `y.sh NAME V [W]`: full side-by-side listing of one function for one variant
  (`| ` marks differing lines); the raw output stays in `last_y.txt`.
- `ra2.sh HEXADDR...`: retail listing by address. `ra.sh NAME` finds a function only under
  the name the disassembly file uses (`snd_StopHandler` is `func_0E3E4` there).
- `note.py NAME FILE`: replace the `/* @0x... */` comment above a function (`fn.py put`
  keeps the old comment when declarations stand between comment and function).
- Reminders: `fn.py put` replaces only the function text, so variant macros must stand
  INSIDE the body; `pick.py` resolves only lines of the exact form `#if V == n`.

### Where the sixteenth pass stopped

Only step 1 of the order of work was done, and not to the end: 33 functions of 989NOMID
are still unmatched. NOT started: USBD (still 9 of 120; `verify_all.sh` now runs its
linked check too),
the `match.py` and machine-draft reruns without `-msoft-float`, CDVDMAN, CDVDFSV, DBCMAN's
two functions, MC2_S1's three, and the INET `irx2asm.py` fixes. m2c was not installed.

## Seventeenth pass (20 December, late morning): review of a cut-off pass, then 989NOMID

**This pass began by reviewing the edits of an agent that was cut off by a usage limit
without a report.** That agent (also called the seventeenth pass in its own comments) last
wrote `snd989.c` at 11:47 and recorded nothing here. What it left, as found on disk:

- Its last check run (`todo.sh`, 11:47, kept in `scratch/todo17.log` and `last_run.txt`)
  had finished: `491/521 functions exact, 82380 bytes`, and `link989.py` reported 491
  functions (82,380 bytes) matched linked, `.text` identical, 69 strings identical. The
  counts line in this file had been updated by `update_status.py` (491), the prose had not.
- The three functions it matched are exactly the three of the open exit-block question:
  `_start`, `snd989_export122` and `func_0F0D8`. No function that matched before was lost:
  the 30 still unmatched are a subset of the sixteenth pass's 33.
- `snd989.c` compiles; no function was half-edited. Its "rewrite the two comments" had
  been done: the comments above all three functions describe what decided the match. One
  leftover was removed in this review: a stray bare `[not matched]` line above
  `func_1ABD4` (next to the correct `[not matched: 111 words differ]` marker).
- `verify_all.sh` rerun by this review (`scratch/verify18.log`), all from the current
  sources: 989NOMID 491 of 521 matched linked (82,380 bytes); DBCMAN 74/76; DS2U_S1 47/47;
  MC2_S1 73/76; SIO2MAN 49/49; SIO2D 25/26; USBKB 24/24; USBD 9 of 120. Every function of
  the expected baseline matches; the cut-off agent's three new matches are kept.
- Scratch it created and left: `x17.sh` (x.sh with differing lines that differ only in an
  unresolved relocation hidden), `pick2.py`, `sk.py`, `verify17.log`, `todo17.log`.

What decided the three matches (from its comments, checked against the code):

- **The exit-block question is answered by block structure, not by `goto`.** The compiler
  joins identical "clean up and return" blocks to the copy that survives last in its own
  layout. In `_start` the RPC set-up is the body of `if (do_rpc != 0) { ... }` with one
  `return 0;` after it; the early `if (do_rpc == 0) return 0;` made the compiler move the
  final `return 1` to the end and join the others there. In `snd989_export122` the first
  three reasons to give up are ONE `||` condition with one unlock-and-return, and the
  multi-track and normal paths are the two branches of an if/else that both run on to the
  unlock at the end. In `func_0F0D8` the error 0x22 and the new-record code are
  `if (after < 0) ... else if (after > 0) ...` with a single `return address` behind them.
- `sceSifInitRpc` is declared `void` (as in Sony's header): after an ignored int result
  the compiler still treats v0 as taken.
- `func_0F0D8`: the old size is re-read from the record (`record->size -= size`) and
  `after = record->size` stands after the back-end test.

Readings corrected by these matches:

- `func_0F0D8`: an earlier version used the macros `F380`/`F2C8` after their definitions
  had been lost in an edit, so it called two functions that do not exist. The unlinked
  check cannot see that (it does not resolve unknown call targets); the matched version
  calls `func_0F380` and `func_0F2C8` as the void functions they are.
- `_start`: the two thread ids are two variables, the stack buffer is assigned in one
  statement (`D_1C634 = stack = AllocSysMemory(...)`), and the RPC set-up is conditional
  on `do_rpc` rather than skipped by an early return (same behaviour, different reading).
- `snd989_export122`: the give-up tests are one condition; the multi-track test on stream
  flag 0x100 and the per-channel updates are alternatives of one if/else.

### Work after the review (second agent of the seventeenth pass)

989NOMID: **492 of 521 matched linked (82,744 bytes)**, 29 not matched (`todo.sh`,
`scratch/todo18.log`). Newly matched: `func_182CC`.

- `func_182CC` (voice system reset): each pair of per-core masks is cleared with ONE chained
  assignment, `a[0] = a[1] = 0`. GCC forms the address of [0] first, stores [1], then [0],
  which is retail's order; separate statements in either order give other code. New idiom
  for this compiler; worth trying wherever retail forms an array's base address and then
  stores [1] before [0].
- Tried and left with a sharper note (bounded effort): `cmd077` (58 -> 35 words: the
  rounding is `up = size + 4; size = up - size % 4;` in two statements, which stops the
  compiler folding it, and the entry pointer is moved on after the call); `snd989_export58`
  (25 -> 19 words: the length is read once into a local before the -1 test, the remainder
  is `samples -= whole * length`); `func_0A0C0` (3 more loop shapes, unchanged);
  `snd989_export5` (5 more endings, unchanged; `func_07998` is void, so a result variable
  from it does not compile); `grain40_ADD_REGISTER` looked at, not changed.
- Readings corrected: none in behaviour. `cmd077` and `snd989_export58` were rewritten into
  equivalent shapes (same behaviour, closer to retail's code).

USBD (`iop_drivers/USBD/usbd.c`): **36 of 120 matched linked (4,844 bytes)**, 38 written
(0x64 to 0x14ec), 2 written but not matched (`func_00814` 9 words, `func_01180` 5 words,
notes in the source). Check: `m.sh USBD iop_drivers/USBD/usbd.c` ->
`36/38 functions exact, 4844 bytes`; `lk.sh USBD iop_drivers/USBD/usbd.c` -> `36 of 120
functions (4844 bytes) matched linked`, `.text` identical with 20,452 bytes of filler, 9
strings identical.

- Written this pass: the rest of the hub driver (`func_003F4` hub_port_reset, `func_00458`,
  `func_00510` clear_hub_feature, `func_005F0` scan_change_bitmap, `func_00760`
  set_port_power, `func_00814`, `func_008F0` get_hub_status, `func_00948`, `func_00978`
  set_configuration_done, `func_009FC` hub_attach, `func_00BC8` detach, `func_00C08` probe,
  `func_00C60` set-up and registration, `func_00D58`), the record lookups and pools
  (`func_00D90` device by id, `func_00DF4` pipe by id, `func_00E50`, `func_00E68` /
  `func_00F28` device records, `func_00FA8` / `func_01010` transfer requests, `func_010D8` /
  `func_01180` pipes, `func_012B8` / `func_012EC` / `func_0134C` / `func_01380` the two
  simple pools) and the timer queue (`func_013E0` add, `func_014EC` remove).
- Structures learned (all from matched code): device record 0xc4 bytes (free-list links,
  first/last pipe, parent, port, driver data, a timer at +0x34); pipe record 0x50 bytes
  (device list links at +8/+0xc, an "active" list at +0x10/+0x14 with its flag at +4);
  transfer request 0x5c bytes; hub record 0x134 bytes with the hub descriptor at +0xd8;
  the controller state `hc` (0x64e0) with the record tables, free lists, the active pipe
  list (+0x50/+0x54) and the timer queue (+0x100/+0x104); the module options: dev= 0x65b0,
  ed= 0x65b4, gtd= 0x65b8, itd= 0x65bc, ioreq= 0x65c0, conf= 0x65c4, hub= 0x65c8,
  port= 0x65cc, thpri= 0x65d4/0x65d8, reportd= 0x65dc (table at 0x6524).
- What decided matches (IOP GCC 2.8.1): unlinking from a doubly linked list reads both
  links into locals, twice (once per half), and the order of the declarations decides the
  registers; in `func_00FA8` and `func_014EC` only block-scoped locals give retail's
  registers (`prev` before `next` in `func_00FA8`); the controller pointer `hc` is a global
  read at every use (retail reloads it after stores). `func_00978`: the test is `!= 0x29`
  with the request first. `func_009FC`: each failure test is its own `if`, and the copy
  length is a variable clamped with an `if`. `func_00D90` / `func_00DF4`: early returns.
  `func_013E0`: the OHCI interrupt-enable register is `volatile`.
- One shape that needs explaining: `func_00C60` reads `$gp` with
  `asm volatile("move %0,$gp" ...)` to pass the module's own gp to the registration
  function. C cannot name the register; a register variable bound to `$28` gives the same
  instruction but the compiler moves it into the call's delay slot, retail does not. This
  is the operation the code performs, not padding; the source says so.
- Observation, not a correction: `func_014EC` takes a timer out of the queue without adding
  its relative delay to the next entry, so that entry fires earlier.
- Housekeeping incident: a faulty scripted edit of mine emptied `usbd.c` once in this pass.
  It was rebuilt in full from the session record (the original nine functions and every
  change since) and re-checked: the same 36 of 38 exact before and after, and the linked
  check above was run on the rebuilt file.

### Where the seventeenth pass stopped

Done: the review; a bounded attempt at the small 989NOMID functions with notes (one new
match); USBD from 9 to 36 matched linked. NOT started: the larger 989NOMID functions (those
with `static` helpers and the not-yet-looked-at ones listed under "Next step"), USBD from
0x1568 on (82 functions), the `match.py` / machine-draft reruns without `-msoft-float`,
CDVDMAN, CDVDFSV, DBCMAN's two, MC2_S1's three, the INET `irx2asm.py` fixes.

## Eighteenth pass (20 December, afternoon): USBD written in full, 36 -> 111 of 120

State found at the start (`verify_all.sh`, `scratch/verify19.log`, before any change):
989NOMID 492/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26,
USBKB 24/24, USBD 36 of 120: exactly the handed-over counts.

### USBD (`iop_drivers/USBD/usbd.c`)

- **All 120 functions are now written by hand.** `m.sh USBD iop_drivers/USBD/usbd.c` ->
  `111/120 functions exact, 20124 bytes`; `lk.sh USBD iop_drivers/USBD/usbd.c` -> `111 of
  120 functions (20124 bytes) matched linked`, `.text` identical with 5,172 bytes of retail
  filler (the 9 unmatched functions plus header, tables, padding), 11 strings identical.
- Not matched (9), each with a `NOT MATCHED:` note giving the difference: `func_00814`
  (9 words) and `func_01180` (5) from the last pass; new: `func_018C8` (3 words: the
  order in which the endpoint number and direction are ORed into the descriptor word),
  `func_02258` (11, scheduling and registers), `func_04A34` (2, the done function copied
  to a3), `func_05070` (56, registers around the descriptor switch), `func_05728` (14,
  registers only), `func_05ED4` (5, registers only), `func_03678` (the controller set-up,
  1,508 bytes against 1,464: a first reading, not worked on).
- Source order: address order up to 0x14ec as before; the rest in the order written (each
  comment gives the address). Data placed with `@0x` notes: `ids` (0x6508, the module's
  semaphore, two threads and two event flags), `done_list` (0x651c), `ldd_list` (0x65e4,
  with the autoloader at +8), `usbd_options` (0x65b0, all options as one record),
  `conf_options` (0x65c4), `usbd_memory` (0x6600), `usbd_version` (0x65f0), `options`
  (0x6524, the option name table), `usbd_exports` (0x0, the export table) and `_gp`
  (0xe5e0). `usbd_options` and `conf_options` are second views of `max_devices`,
  `hub_config` and `thread_priority`; the source says so where they are declared.
- What the module does (from matched code): an OHCI host driver. Requests are queued per
  pipe (`func_05860`) and turned into transfer descriptors by kind (`func_0294C`:
  control `func_01E50` SETUP/DATA/STATUS, bulk and interrupt `func_0265C`, isochronous
  `func_02258`); pipes that find no free descriptor wait in an "active" list (value 1
  general, 2 isochronous) and are restarted when descriptors come back
  (`func_02CC0`/`func_02FB8`). The interrupt handler only wakes a thread (`func_049C0`
  -> `func_049E4`), which handles the done queue (`func_032CC` -> `func_02D34` /
  `func_0302C`, reversing the controller's list), start of frame (the timer queue,
  `func_01568`) and root hub changes (`func_02B64`). Drivers' done functions run on a
  second thread with the driver's own `$gp` (`func_0433C` -> `func_04A34`). Interrupt
  transfers book bandwidth in 32 frame slots (`func_016CC`/`func_01858`); the 63 static
  endpoint descriptors form the interrupt tree (`func_03678`). Enumeration: port reset
  (`func_029D0`, one at a time), SET_ADDRESS with doubling retry delay up to 0x500
  (`func_05ED4`, `func_05E88`, `func_05DDC`), device descriptor 8 then 18 bytes
  (`func_05D38`, `func_05C9C`), configuration descriptors 4 then wTotalLength bytes each
  (`func_05B08`), HID report descriptors when "reportd=" is set (`func_05070`,
  `func_05A64`, `func_05A08`), then drivers are offered the device (`func_05950`).
  The exported functions (`sceUsbd*`) take the module semaphore; errors 0x101 unknown
  device, 0x102 unknown pipe, 0x103 bad length/buffer, 0x104 bad driver record, 0x105
  semaphore, 0x106 alignment, 0x107 too deep, 0x112 no request record, 0x113 no SETUP
  packet, 0x121 busy/already registered, 0x132 no report descriptor.
- Observations (what the code does; not corrections): `func_04BAC` accepts the digits
  0 to 8 only (`c - '0' < 9`), so an option value containing '9' is ignored from there;
  `func_05378` refuses a driver only when it is the FIRST in the list (no walk);
  `func_05070` does not check its allocation; `func_0550C` closes a driver's pipes but
  does not call its detach function; `func_03678` writes `&usbd_options` into the word
  before the first isochronous descriptor; `func_014EC` (seventeenth pass) does not hand
  a removed timer's delay to the next entry.

What decided matches in USBD (IOP GCC 2.8.1, `iop-as -g`), in the order found:

- **Inline functions.** `func_03CD0` (alloc with interrupts off) and `func_03D18` (free)
  are `inline`: callers before them in the file call them, `func_05070` and
  `func_05F10` after them have the code in line. (Corrected in the fifty-sixth pass:
  `func_05070` matches with the alloc's three calls written out, not through the inline,
  and `func_03CD0` is no longer declared `inline`; `func_03D18` still is.) The two descriptor-table lookups in the
  completion functions are a `static inline` helper (`gtd_take_req`, `itd_take_req`):
  retail copies the helper's result into the caller's variable (`move s1,v0`), which
  only an inlined return value gives.
- **The exported functions' `$gp` switch** is `GP_ENTER`/`GP_LEAVE` (asm `move %0,$gp;
  la $gp,_gp` and `move $gp,%0`), and the driver call-backs switch `$gp` the same way
  (`func_05248`, `func_04A34`). C cannot name the register; the instructions are
  retail's. Assignments retail makes after the switch (`result = 0x101`) must stand after
  `GP_ENTER` (the asm is a barrier).
- **A bus wait** `lw $0,0xbfc00000` (`ROM_WAIT()`, asm): the compiler never loads into
  `$zero`, so this was an asm statement in the original too.
- **List macros as code.** Unlinking from a doubly linked list matches with block-scoped
  `p`/`n` locals; which is declared first decides the registers, and it differs per
  site (`p, n` then `n, p` where retail loads next before prev in the first half).
  Appending reads the old tail once into a local (`last = list.last`).
- **Variable reuse is register sharing.** Where retail keeps two values in one saved
  register, the source reuses one variable: the parameter `td`/`itd` as the walker
  over a halted queue, one `following` for two loops, `req` for every request
  (`func_02D34`, `func_0302C`), the parameter `type` as the result
  (`sceUsbdScanStaticDescriptor`), two separate `start` pointers where retail has two
  registers (`func_04BAC`).
- **Hardware registers are volatile** where retail reloads or keeps order: OHCI
  `control`, `command_status`, `interrupt_status`, `port_status[]` (a plain store to
  `port_status` also changes `func_029A4`'s reloads).
- **Objects at fixed addresses**: a struct member's address is formed once and kept;
  `ids` (0x6508) is a struct (`func_04CC4`, `func_04FBC` use one base register), but
  `done_list` must stay a separate object or `func_0433C` changes.
- **Branch orientation**: `if (lock() == 0) {work} else result = 0x105;`; `!(x & 0x80) ?
  OUT : IN` for the direction words in `func_01E50`; `if (packets != 0) {copy} else
  {frame}`; `ops == device->driver` operand order (`func_0550C`).
- **Jump tables need five cases**: `func_05070`'s switch over descriptor types is a
  table in retail; with three cases the compiler compares, with empty `case 1:` and
  `case 5:` it builds the table (types 1, 2, 4, 5, 0x21).
- **`goto` where retail jumps out of a loop or past a test** (`func_05950`,
  `sceUsbdChangeThreadPriority`), and failure sites written in place (`result = X; goto
  out;`) so the compiler keeps retail's copies of the shared blocks (`func_043B0`).
- **Post-increment in a test**: `if (start < arg++)` gives retail's copy of the old
  pointer (`func_04BAC`).
- Readings corrected while matching: `func_029D0` returns a value (was `void`);
  `func_03D18`, `func_05378`, `func_055B4`, `func_05860`, `func_058E4`, `func_05ED4`,
  `func_05F10` return `s32`; `func_05670`'s type is a `u8` parameter; `func_018C8`
  returns the pipe and takes the endpoint descriptor and the "aligned" flag (was
  `(Device *, s32, s32)` returning `s32`); `Hc.x108` is the root hub's device record
  (`func_00E50` returns it); IoReq +0x30 is a whole word (start frame); IoReq +0x24 is the
  done function, +0x2c the bytes moved (unsigned), +0x38/+0x3c the driver's call-back and
  `$gp`; Device +0x4c is a request record, +0xac/+0xb0 the descriptor buffer, +0xb8/+0xbc
  /+0xc0 the report descriptor records.

### 989NOMID

- 492 of 521, unchanged. One change kept: the nine `static` helpers that hold repeated
  code (`restore_edges`, `save_edges`, `start_core_transfer`, `release_stream_voice`,
  `setup_stream_voice`, `align_loop_point`, `stream_header_read`, `stream_data_read`,
  `free_movie_voices`) are now `static __inline__`. No match was gained or lost
  (`scratch/cmp18a.log`), but the functions that use them come out much closer to
  retail's size: `func_14440` 4,320 bytes (retail 4,460; was 1,136), `func_16460`
  1,728 (1,848; was 1,040), `func_13964` 1,000 (1,172; was 428), `func_11B54` 920 (936;
  was 416), `func_15838` 872 (864; was 400), `snd_InitMovieSoundEx` 808 (828; was 676).
  Retail probably had these as inline functions or macros, so writing them back by hand
  may not be needed. `func_10D7C` and `func_0254C` did not change size (their repeated
  code is not one of these helpers). The copy before the change is
  `build/iop_audio/scratch/snd989_before18.c`.
- Nothing else in 989NOMID was attempted in this pass.

### `match.py` without `-msoft-float` (step 3, tested, not adopted)

- `match.py` has a new opt-in switch: `MATCH_FLOAT=none` drops `-msoft-float` for every
  compile; the default is unchanged. Run with it (`scratch/rm18_nofloat.log`), the
  whole-file rebuild of LIBSD no longer matches (`LIBSD: linked .text content mismatch`)
  and the run stops there; with the default it gives the known 146 exact functions
  (`scratch/rm18_soft.log`). So LIBSD as written needs `-msoft-float` (or Copilot's
  source compensates for it); which functions change was not narrowed down. The
  machine-draft pass was not rerun.

### Helper scripts added (`build/iop_drivers/scratch18/`)

(This section was cut short by an earlier edit; the text that follows it, from "Byte-match
check for the audio modules", is the general check reference.) `ed.py FILE EDITS` is the
guarded edit helper: EDITS holds blocks of OLD text, NEW text and an end marker; each OLD
must occur exactly once, nothing is written unless every block applies, and the written size
is checked. `ud.sh NAME...` prints USBD's differing lines. The other files there are
scratch of the eighteenth pass and are not documented.


Byte-match check for the audio modules, inside WSL (about 90 seconds):

    wsl -e bash /mnt/d/Claude/syphon-filter-omega-strain-decomp/iop_audio/run_match.sh

It needs `build/iop_audio/iop281/` (IOP GCC 2.8.1 `cc1` and `iop-as`), `.tools/eegcc/ee-gcc2.9-991111`,
`cpp` / `mips-linux-gnu-ld` / `mips-linux-gnu-objdump` from the WSL distro, and pyelftools in
`build/iop_audio/pydeps`. `iop_ld.sh` and `fix_symtab.py` repair the symbol table that `iop-as`
writes so the WSL linker accepts it. The run ends with `Lost exact matches` only if something
required stopped matching; `lg_scale` is reported as `different` but is not in the required list.

989NOMID hand-written source (needs `.tools/iopgcc-prodg/2.0/cc12952.exe`):

    wsl -e bash build/iop_audio/scratch/ns.sh [-d NAME]
    wsl -e bash build/iop_audio/scratch/nq.sh            (the same, printing only what is not exact)
    wsl -e bash build/iop_audio/scratch/todo.sh          (full refresh: check, [not matched] markers, linked check, counts in this file)
    wsl -e bash build/iop_audio/scratch/pv.sh "NAME|NAME" 0 3   (put scratch/new.c into snd989.c, try -D V=0..3)
    wsl -e bash build/iop_audio/scratch/pd.sh NAME...    (differing words of the named functions; SIDE=1 for side by side)
    bash build/iop_audio/scratch/left.sh 40              (what is unmatched, smallest first, from the last todo.sh run)
    wsl -e bash build/iop_audio/scratch/nv.sh FILE 0 5   (tries -D V=0..5 variants of a one-function test file)

Expected last line of `ns.sh` after the seventeenth pass: `492/521 functions exact, 82744 bytes` (then the count of unchecked relocation targets). After adding functions run `python3 fix_externs.py snd989.c` in `nomid989/` first.

With `-d NAME`, `try_match.py` also lists each differing word and why (opcode, relocation type or
target address).

Fast loop for single LGAUD functions (about 8 seconds):

    wsl -e bash build/iop_audio/scratch/t.sh --known -d NAME     (wraps iop_audio/lg_try.py)
    wsl -e bash build/iop_audio/scratch/d.sh NAME                (wraps iop_audio/lg_diff.py)

Match check for a hand-written driver source, inside WSL (a few seconds):

    wsl -e bash build/iop_audio/scratch/m.sh SIO2MAN iop_drivers/SIO2MAN/sio2man.c [-d NAME]
    wsl -e bash build/iop_audio/scratch/m.sh SIO2D iop_drivers/SIO2D/sio2d.c --flags "-O0" --as-flags "-O2"
    wsl -e bash build/iop_audio/scratch/m.sh DBCMAN iop_drivers/DBCMAN/dbcman.c --as-flags "-O2"
    wsl -e bash build/iop_audio/scratch/m.sh DS2U_S1 iop_drivers/DS2U_S1/ds2u_s1.c
    wsl -e bash build/iop_audio/scratch/m.sh MC2_S1 iop_drivers/MC2_S1/mc2_s1.c --as-flags "-O2"
    wsl -e bash build/iop_audio/scratch/m.sh USBKB iop_drivers/USBKB/usbkb.c --as-flags "-O2"
    wsl -e bash build/iop_audio/scratch/lk.sh MODULE SOURCE [same options]     (linked whole-module check)

Helper scripts for these modules, all in `build/iop_audio/scratch/` (run with `wsl -e bash`):
`dm.sh` (DBCMAN, only what is not exact), `dd.sh NAME` / `ds.sh NAME...` / `mc.sh NAME...`
(side-by-side differing lines of a function in DBCMAN / DS2U_S1 / MC2_S1; `N=` lines, `X=`
extra options), `sv.sh MODULE "NAME|NAME" FIRST LAST [MACRO]` (compile with `-D W=FIRST..LAST`
and print each function's result: write alternatives as `#if W == 1 ... #else ... #endif` and
remove them afterwards), `da.sh MODULE NAME...` (retail disassembly of a function), and
`bgrun.sh LOG CMD...` for jobs longer than a tool call (start it hidden with
`Start-Process -WindowStyle Hidden wsl -ArgumentList '-e bash .../bgrun.sh LOG CMD'`).

which runs `iop_drivers/tools/try_match.py`. The function addresses come from
`<MODULE>.functions.txt`; `/* @0xADDR name */` notes in the source place data objects.

Machine drafts:

    python iop_drivers/extract_irx.py          extract the modules to build/iop_drivers/irx
    python iop_drivers/tools/run_all.py [MODULE ...]

`run_all.py` needs capstone, pyelftools and m2c; they are not installed on this PC (the drafts
were generated in the agent's cloud workspace with the same scripts). A `names.json` beside a
module's `.c` file renames functions and data on the next run. The annotated disassembly goes to
`build/iop_drivers/asm/<MODULE>.s` (ignored by git). `tools/imports.json` holds the import names by
library and ordinal, taken from the open-source ps2sdk headers.

`check.ps1` is Copilot's older behavioural check (MSVC build of `recovered.c` plus `verify.py`).
It was not rerun on 20 December.

## Nineteenth pass (20 December, afternoon)

State found at the start (`verify_all.sh`, `scratch/verify21.log`, before any change):
989NOMID 492/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26,
USBKB 24/24, USBD 111/120: exactly the handed-over counts. Final rerun:
`scratch/verify22.log` (same eight counts except 989NOMID 494 of 521, plus CDVDFSV 14 of 47).
`verify_all.sh` now also runs the CDVDFSV linked check.

### 989NOMID: 492 -> 494 of 521 matched linked (84,544 bytes)

- **`func_15838` matched** (the SPU transfer thread). The per-core block is written out twice
  with the core number as a constant; the `start_core_transfer` inline helper is gone. An
  inline function gives other code: retail addresses `TRANSFERS[1]` and
  `spu_dma_in_use[1]` as fixed addresses (`%lo(D_1E360)`), and both blocks share one
  `state` on the stack.
- **`func_11B54` matched** (stream tear-down). The voice release is written out at its three
  sites (the `release_stream_voice` helper is gone). What decided it: the SPU voice number
  `sd = core | (number << 1)` is a block-local variable at each site while `voice`, `core`
  and `number` are the function's own; the second channel walk is
  `if (HANDLER_NEXT_UP(h) != 0) { channel = HANDLER_NEXT_UP(h); do { ... } while (channel); }`
  (the two loads merge; retail's `lw a1 / move s2,a1` comes from that).
- **Corrections found by these matches:**
  - `func_15838`: when a core's queue yields nothing, retail only clears that core's busy
    flag; it does NOT install the transfer-done handler or call `func_15B98`. The old helper
    did both unconditionally.
  - `func_17170` is called with two arguments: the list and bit 12 of the stream's flags
    (read unsigned). The second is unused; the definition now takes it.
  - `func_11B54`: the voice word is tested against -1 once and the SPU switches get the
    value computed from it; the earlier reading recomputed `*voice / 24` from memory.
- Tried and left with notes:
  - `snd_InitMovieSoundEx` (836 against 828 bytes, 100 words): the busy wait now matches
    retail (it counts in `movie_dma_channel` itself, from the -1 it holds, compared signed;
    a `waited` flag is set on the first wait); `func_18A58` gets the group unnarrowed.
    Left: retail forms the address of `D_1D9C0` once before the `spu_size` test. Readings
    corrected: the wait loop leaves 1000 (not 999) in `movie_dma_channel`; the group is
    not cast to a byte.
  - `func_13964` (1136 against 1172 bytes): rewritten with the edge save in place (the
    `save_edges` helper is gone), the stream's 0x400 test before the buffer's 0x100 test,
    and the buffer number as an index 0/1. Left: register choice and how `channel + 0x14`
    is formed (note in the source).
- Helpers left in `snd989.c`: `restore_edges`, `setup_stream_voice`, `align_loop_point`,
  `stream_header_read`, `stream_data_read`, `free_movie_voices` (all `static __inline__`).
  The lesson of this pass: where retail repeats code, write it out in place; an inline
  function keeps its locals separate and keeps array indices as register arithmetic.

### USBD

- No change (111 of 120). `func_04A34`: two more spellings of the done-function call tried
  (the field read at the call in either branch); still 2 words. Reverted.

### CDVDFSV begun (`iop_drivers/CDVDFSV/cdvdfsv.c`): 14 of 47 matched linked

- Module name for the tools is `IOPRP280/CDVDFSV` (the IRX is
  `build/iop_drivers/irx/IOPRP280/CDVDFSV`):
  `m.sh IOPRP280/CDVDFSV iop_drivers/CDVDFSV/cdvdfsv.c` -> `14/21 functions exact, 1884
  bytes`; `lk.sh IOPRP280/CDVDFSV iop_drivers/CDVDFSV/cdvdfsv.c` -> `14 of 47 functions
  (1884 bytes) matched linked`, `.text` identical with 17,140 bytes of filler, 1 jump table
  identical. `sv.sh` cannot be used for it (it builds the IRX path from the folder name):
  run `MOD=IOPRP280/CDVDFSV SRC=iop_drivers/CDVDFSV/cdvdfsv.c AF=-g bash build/iop_audio/scratch/dv.sh "NAME" FIRST LAST`.
- Toolchain: `cc1 -O2 -G0`, no `-msoft-float`, `iop-as -g` (the defaults).
- Matched: the S-command handlers `func_03408`, `func_03430`, `func_03528`, `func_03570`,
  `func_036D8`, `func_03790`, `func_0382C`, `func_03860`, `func_03750` (an N handler), the S
  dispatcher `func_03D14`, the call-back thread `func_03FA0` and the three RPC threads
  `func_04070`, `func_04148`, `func_041C0`. `func_036D8` matched once its result and reply
  were byte arrays (retail copies them with unaligned moves).
- Not matched (7), notes in the source: the six retry handlers `func_03458`, `func_034C0`
  (7 words, the two saved registers exchanged), `func_0359C`, `func_03600`, `func_03674`,
  `func_037B8` (4 words, prologue order only), and the N dispatcher `func_03938` (7 words,
  all in case 19: how the constant 1 is compared).
- Not written: 26 functions, among them the read paths `func_01BE8`, `func_02760`,
  `func_02A10`, `func_032A8`, `func_00D54`, `func_018FC`, the init function and the
  servers `func_0063C`, `func_00754`, `func_030D8`. CDVDMAN not started.

#### CDVDFSV RPC facts for the port

From matched code (`func_04070`, `func_04148`, `func_041C0`, `func_03D14`, the handlers):

- Servers and their functions: thread A: **0x80000592** (`func_0063C`, buffer 0x6278),
  **0x8000059A** (`func_030D8`, buffer 0x63b8), **0x80000593** (S commands, `func_03D14`,
  buffer 0x5a68); thread B: **0x8000059C** (also `func_030D8`, same buffer 0x63b8);
  thread C: **0x80000597** (`func_00754`, buffer 0x6288), **0x80000595** (N commands,
  `func_03938`, buffer 0x5e78). No cancel functions. (Buffer sizes are not known from
  this; the gaps between the buffers are 0x410, 0x400, 0x10, 0x130.)
- **S commands (0x80000593)**: the reply is always the 0x40-byte record at 0x5660; word 0 is
  the result. Every handler gets (request data, request size, reply). By number:
  1 `sceCdReadClock` (clock at reply +4), 3 `sceCdGetDiskType`, 4 `sceCdGetError`,
  5 `sceCdTrayReq(request word 0)` (status word at +4), 6 `sceCdRI` (+4 status word, +8 the
  8 id bytes), 11 `sceCdApplySCmd(byte 0 = command, request +4 = input, halfword 2 =
  input length)` (the reply is the 16 output bytes, no result word), 12 `sceCdStatus`,
  21 `sceCdCtrlADout(word 0)` (+4 status), 22 `func_00708` (not written), 26 `sceCdRM`
  (as 6), 33 `sceCdPowerOff` (+4 status), 34 `sceCdMmode(word 0)` - only when the request
  is exactly 4 bytes or its byte 4 is 0, otherwise the reply is left as it was, 35
  `sceCdChangeThreadPriority(word 0)`, 37 `sceCdSetTimeout(word 0, word 1)`, 39
  `sceCdReadDvdDualInfo` (+4 on-dual flag, +8 layer-1 start). Any other number: result 0.
  Handlers 1, 5, 6, 21, 26, 33 first wait on CDVDMAN's event flag (bit 1) and retry while
  the result is 0, at most four calls in all. A flag at 0x5150 is 1 while an S command runs.
- **N commands (0x80000595)**, from `func_03938` (read, NOT MATCHED by 7 words in case 19
  only, so the rest is as good as matched but not counted): reply at 0x5620, word 0 the
  result. The function number is passed to CDVDMAN with `sceCdSC(-10, &fno)` for the
  duration and set back to 0 after. 1 and 19 read (`func_01BE8`), 2 `func_02A10`, 4
  `func_032A8`, 5 seek to request word 0 then `sceCdSync(6)`, 6 standby and 7 stop (each
  then `sceCdSync(4)`), 8 pause then `sceCdSync(6)`, 9 / 10 devctl 0x4396 / 0x4398 on
  "cdrom_stm0:" with the request as argument (4-byte reply; 0 on error), 12
  `sceCdApplyNCmd` then `sceCdSync(2)`, 13 `func_0091C`, 14 drive-ready test `func_03890`,
  15 `func_02760`; others: result 0.
- **Call-back to the EE** (`func_03FA0`): [CORRECTED in the twenty-second pass: the
  mask 4 it waits for is set by CDVDMAN only on the power-off interrupt, not at command
  end; see RPC fact 26] after every CDVDMAN command end (event bit 4)
  the module sends SIF command **0x80000012** with a 16-byte packet (contents not filled
  in by this function) unless call-backs are disabled (flag 0x5144); it retries every 500
  us while the SIF command queue is full and waits for the DMA to finish.

### Housekeeping

- Snapshots taken: `drivers-20261220-1345.zip` (before the first edit) and
  `drivers-20261220-1410.zip`, plus a final one at the end of the pass.
- Scratch of this pass: `build/iop_drivers/scratch19/` (edit specs and `cut.py FILE START
  END`, a guarded cut: both markers must occur once; deletes from START up to END).

## Twentieth pass (20 December, afternoon): CDVDFSV read paths and servers, CDVDMAN directory cache read

State found at the start (`verify_all.sh`, `scratch/verify23.log`, before any change):
989NOMID 494/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26,
USBKB 24/24, USBD 111/120, CDVDFSV 14 of 47: exactly the handed-over counts. Final rerun:
`scratch/verify24.log` (see "Where the twentieth pass stopped").

### CDVDFSV (`iop_drivers/CDVDFSV/cdvdfsv.c`): 14 -> 23 of 47 matched linked (4208 bytes)

- Newly written and matched (linked check, `lk.sh IOPRP280/CDVDFSV ...`):
  `func_0063C` (server 0x80000592, sceCdInit), `func_00708` (S command 22, sceCdBreak),
  `func_00754` (server 0x80000597, file search), `func_008C8` (read time-out alarm),
  `func_00AB4` (byte unscrambler), `func_00B00` (interrupt handler), `func_00B28` (sector-ID
  check), `func_018FC` (short read into the IOP buffer), `func_03890` (N command 14, drive
  ready test).
- Newly written, NOT MATCHED (each carries a `NOT MATCHED:` note with the exact difference):
  - `func_01BE8` (N commands 1 and 19, the read to EE memory): 5 words, prologue order only
    (retail stores the two zero-initialised locals before the two raw-sector-size words).
  - `func_030D8` (servers 0x8000059A/0x8000059C, drive ready): 460 bytes against 464; one
    lui: retail's case 8 loads the status-register address itself instead of sharing the
    lui held in the branch delay slot.
  - `func_0091C` (N command 13, sceCdRE): 404 against 408; retail keeps a second copy of
    the request pointer (`move s0,s1`) that this compiler folds away.
  - `func_032A8` (N command 4, sceCdGetToc): 340 against 352; only the order of the
    compare tree of the disc-type switch.
- Total now: 34 of 47 written, 23 matched, 11 not matched (the 7 from the nineteenth pass
  are unchanged). Not written: `func_00000`, `func_00100` (export 0), `func_00268`,
  `func_0033C`, `cdvdfsv_export4`, `func_004D0`, `sceCdChangeThreadPriority`,
  `func_00D54` (the streamed middle part of a read; read in full, see the RPC facts, not
  written), `func_02568`, `func_02760` (N 15), `func_02A10` (N 2), `func_04270`,
  `func_046A0`.
- What decided matches (IOP GCC 2.8.1, `iop-as -g`):
  - A value read from a byte register and kept in a variable: retail's `lbu` + `andi`
    comes from an `int` variable (`s32 type = *(volatile u8 *)...`); a `u8` variable loads
    straight into the saved register. The opposite in `func_030D8`'s case 8: there the
    result must be a `u8` (an `int` adds an `andi`).
  - The unscrambler's right shift is unsigned in retail: `(u32)value >> (8 - shift)`.
  - A module variable that the code stores into at an offset (`read_mode+1`) must be
    DEFINED with an initialiser in this file (`CdRMode read_mode = { 0 };`). Declared
    `extern`, `static` or as a plain (common) definition, `iop-as -g` puts a `nop` after a
    load whose register the store uses; with a defined symbol it does not (checked with a
    three-line assembler test).
  - Stack slots of spilled variables follow their declaration order; addressable locals
    come first in declaration order.
  - Loop pointers and counters that retail steps in their own registers come from writing
    the sector as `lsn + i` and the bytes as `buffer[i * size + n]` (the compiler makes the
    stepped copies).
  - Fields of the CDVDMAN record at `D_05358` that retail reads twice, or keeps out of a
    delay slot, need volatile accesses (`func_00B28`, `func_018FC`).
  - Identical failure exits written out at each site (the compiler shares them by
    cross-jumping), not one `goto fail` label.
- `build/iop_drivers/scratch20/`: edit specs (`eN.txt`, for `scratch18/ed.py`),
  `pickw.py FILE N` (keeps the `W == N` branch of each `#if W == k` block; only plain
  `#if W == k` / `#elif W == k` / `#else` forms), `cs.sh SOURCE FUNC [-D...]` (cc1's
  assembly of one function), disassembly dumps `d1be8.s`, `d0d54.s`, `d9a90.s`.

### Corrections to earlier readings

- The nineteenth pass declared the CDVDFSV debug print as `printf` only; the module calls
  both `printf` (stdio) and `Kprintf` (sysmem): `func_030D8`, `func_008C8`, `func_018FC`
  and the first two prints of `func_01BE8` use `Kprintf`.
- The extern prototypes the nineteenth pass gave `func_01BE8`, `func_0091C`, `func_032A8`,
  `func_0063C`, `func_00754` and `func_030D8` were guesses; they are replaced by the
  definitions (`func_01BE8` takes request, size, reply, is_dvd, arg4, arg5, as the N
  dispatcher passes them; `func_0091C` and `func_032A8` take request, size, reply).
- 0x5340 (`callback_event`) is CDVDMAN's event flag; `func_030D8` also fetches it with
  `sceCdSC(-11)` and waits on its bit 0.
## RPC facts for the port

Each fact says where it comes from: **[matched]** = code that is byte-identical in the linked
check; **[unmatched]** = hand-written code that does not match yet (the difference is small and
noted in the source, but it is still an unverified reading); **[disassembly]** = read from the
retail disassembly only, no C written. The nineteenth pass's list ("CDVDFSV RPC facts for the
port", above) stays valid; these add to it.

CDVDFSV:

1. **0x80000592, sceCdInit** [matched, `func_0063C`]: `sceCdInit(request word 0)`, the
   spindle override (0x5140) set to -1; reply 12 bytes at 0x5360: word 0 = 1, word 1 =
   0x223 (module version halfword), word 2 = what `sceCdSC(-9)` returns.
2. **0x80000597, file search** [matched, `func_00754`]: the request starts with the 0x24-byte
   file record (sceCdlFILE: lsn, size, name[16], date[8], flag word), then the path. By
   request size:
   - 0x12c: path at +0x24, EE address of the caller's record at +0x124, layer at +0x128;
     `sceCdLayerSearchFile(record, path, layer)`.
   - 0x128: path at +0x24, EE address at +0x124; prints a warning (always) and calls
     `sceCdSearchFile(record, path)`.
   - other sizes: path at +0x20, EE address at +0x120; another warning; `sceCdSearchFile`;
     only 0x20 bytes go back.
   - Then the first 0x24 (or 0x20) bytes **of the request buffer itself** go to the EE
     address by one SIF DMA (retried every 500 us until queued; not waited for). So the EE
     gets whatever CDVDMAN wrote into the record; when nothing is found the record is not
     written and the EE gets back the bytes it sent. Reply 4 bytes at 0x55f8: word 0 = the
     search result (1 found, 0 not). Function number 0xff is passed to CDVDMAN with
     `sceCdSC(-10)` for the duration, then 0.
3. **0x8000059A / 0x8000059C, drive ready** [matched, `func_030D8`, twenty-first pass;
   unchanged]: request word 0 the mode; reply 4 bytes at 0x5610:
   - mode 0: blocks until ready, then 2. Ready = status register 0xBF402005 & 0xC0 == 0x40,
     `sceCdSC(-3)` returns 0 and the disc-type register 0xBF40200F is not 1..4. Between
     tries `DelayThread(2000)` and a wait on bit 0 of CDVDMAN's event flag.
   - mode 8: the raw status byte 0xBF402005.
   - other modes: 2 if ready by the first two tests (no disc-type test), else 6.
4. **N 14** [matched, `func_03890`]: as "other modes" plus `sceCdSC(-12)` non-zero and the
   disc type not 1..4: 2 ready, else 6.
5. **S 22** [matched, `func_00708`]: `sceCdBreak()`; reply word 0 = 1 always.
6. **N 1 and N 19, read to EE memory** [matched, `func_01BE8`, twenty-first pass;
   unchanged]. Request words: 0 lsn, 1 sector count, 2 EE buffer, 3 the mode
   (try count, spindle, data pattern, pad), 4 EE address of a 0x90-byte status block,
   5 EE address of a 4-byte progress word, 6 passed down when the dispatcher's last
   argument is set (N 19).
   - CD: the drive always reads 2340-byte raw sectors (the mode's pattern byte is set to
     2); bytes delivered per sector: 2048 (pattern 0 or above 2), 2328 (1) or 2340 (2); for
     2048 and 2328 the 12 header bytes of each raw sector are skipped.
   - DVD: `sceCdSC(-0x16)` must be non-zero, else error 0xfe (`sceCdSC(-2)`) and nothing
     is read; the lsn becomes `sceCdSC(-0x17, &lsn)` and is **written back to request
     word 0**; pattern 0, 2048 bytes per sector.
   - The spindle override (0x5140), when not -1, replaces the mode's spindle byte (again
     before each middle chunk); set back to -1 at the end.
   - The EE buffer is split into head (bytes up to the first 64-byte boundary), an aligned
     middle, and tail. Head and tail are read into the IOP buffer (at most 2 sectors each)
     and copied into the status block; **the module never writes head or tail bytes into
     EE memory itself**.
   - The middle goes straight to the EE buffer by SIF DMA in chunks (see 8): at most 64
     sectors; a chunk that would exceed 64 sectors is cut at the next 16-sector boundary
     when the start is not 16-aligned (and the sector size is a multiple of 16); one more
     sector is read when the chunk starts inside a sector; never past lsn + count.
   - After each middle chunk the bytes done so far go to the progress word (SIF DMA, 4
     bytes from 0x5608).
   - At the end: the status block (0x90 bytes from 0x5370) to request word 4's address and
     the progress word again; the module waits for the transfer. Block: word 0 head bytes,
     word 1 tail bytes, word 2 EE address of the head (the buffer), word 3 EE address of
     the tail (buffer + head + middle), 0x10..0x4f head data, 0x50..0x8f tail data. The
     EE library copies these into place.
   - Reply: word 0 = bytes done.
   - Failures: a failed head read zeroes the head, tail and middle sizes; a failed middle
     or tail read zeroes only the middle size (head and tail sizes still reported). In the
     DVD error case the bytes-done variable is never set: the progress word and the reply
     carry stale stack contents (retail behaviour).
7. **Short reads into the IOP buffer** [matched, `func_018FC`, `func_00B28`, `func_008C8`]:
   `sceCdRead0` (CD) or `sceCdRV` (DVD), a time-out alarm of (ms from `sceCdSC(-15)`) ×
   36864 ticks (on expiry: print, ms to `sceCdSC(-0x12)`, `sceCdBreak`), `sceCdSync(5)`.
   Sector IDs are checked (CD: header position bytes via `sceCdPosToInt`; DVD: ID bytes
   1..3 minus 0x30000, layer-1 sectors offset by the layer-1 start). On a mismatch, when
   checking was asked for, re-reads at lsn moved 48, 32, 16 sectors (forward below lsn
   0x30, else back), at most five rounds. Drive error or refused command: returns 0 (error
   0xfd set when the drive reported none).
8. **Middle part of a read** [CHANGED to matched in the twenty-fourth pass, `func_00D54`;
   was disassembly only; two details CORRECTED, marked below]: the read is started once
   for the whole chunk (`sceCdRead0` / `sceCdRV` with a block size of min(16, count)
   sectors and `func_00B00` as the per-block interrupt handler); CDVDMAN's state +0xc0 is
   1 for the duration. 16-sector blocks land by DMA on IOP channel 3 in the IOP buffer at
   +0x1248 (MADR there, also stored at state +0xa8; BCR = (count × the halfword at
   +0xa6) << 16 | the halfword at +0xa4; CHCR 0x41000200); `func_00B00` sets event bit
   0x20 for each block. Each block is checked (sector IDs, `func_00B28`) and sent on,
   then waited for: CD 2340-byte reads as one SIF DMA (with an offset, first compacted in
   the IOP buffer at +0x924, the block's last raw sector kept at +0 for the next block);
   cut-out sectors (2048/2328) from a sector boundary as a chain of one SIF DMA descriptor
   per sector (source = raw sector + 12, destination = EE address + sector × size;
   descriptors at 0x51d0, up to 16); cut-out sectors from inside a sector compacted with
   `func_04270` and sent as one transfer. Then, for every block but the last, the DMA for
   the next block is set up and **(CORRECTED) the progress word gets sector size × the
   NEXT block's sector count** and is sent (not waited for); on the last block interrupt
   line 0x23 is disabled instead. So the progress word runs one block ahead of the data.
   **(CORRECTED) Recovery**: a failed ID check (when checking is asked for) or CDVDMAN's
   abort halfword (+0xc2; it also sets the mode's spindle byte to 0x10 and treats the
   drive error as 0 for this round: CDVDFSV's local copy, NOT CDVDMAN's error byte, see
   fact 50) restarts the whole chunk after three 16-sector reads at lsn + 0x60 + 48,
   32, 16 (below lsn 0x60) or lsn - 48, 32, 16; a counter of rounds stops at 5: the
   pass after the fifth round start returns 0 (error 0xfd) even when it succeeded. A
   drive error or a refused command returns 0. `func_04270` is a hand-written assembler
   copy routine (memcpy that returns the size; see the twenty-fourth pass).
9. **N 13, sceCdRE** [matched, `func_0091C`, twenty-first pass; unchanged]: request words 0 lsn, 1 count,
   2 buffer address, mode at +0xc, word 5 EE address of the progress word. While
   `sceCdSync(1)` says busy, `sceCdGetReadPos()` is sent to the progress word every 8 ms.
   **The reply is not written** (the N reply buffer keeps its earlier contents).
10. **N 4, TOC** [matched, `func_032A8`, twenty-first pass; unchanged]: `sceCdGetToc`
    into the IOP buffer, then **0x810 bytes** of it to the EE address in request word 0
    (waited for). Reply word 0 = sceCdGetToc's result, word 1 = 1 when the disc-type
    register is 0x14, 0xfc or 0xfe, else 0.

More CDVDFSV facts (twenty-first pass):

16. **N 15, chain read** [unmatched, `func_02760`; `func_02568` unmatched by 2 words]: up to
    0x40 entries of 12 bytes (lsn, count, buffer) from the request start, ended by any word
    -1; mode at +0x30c, EE address of a progress word at +0x310. Buffer bit 0 set = IOP
    memory (`sceCdRE` into buffer & ~1, then `sceCdSync(0)`, success when `sceCdGetError()`
    is 0); else EE memory, read by `func_02568` straight to the buffer in chunks of at most
    16 sectors with no head/tail split (so no alignment fix-up). After each entry the progress
    word (from 0) gets count x sector size (by the mode's pattern: 2048/2328/2340) and is
    sent and waited for. The first failure stops the chain. No reply is written.
17. **Module start, threads** [matched, `func_00100`, `func_00268`, `func_0033C`,
    `func_004D0`, `sceCdChangeThreadPriority`]: priority from the "thpri=N" argument
    (default 0x51; outside 9..0x7b -> 0x51 with a warning; 9 -> 10). The start thread runs
    at priority - 1 with 0x800 bytes of stack and becomes the call-back thread; RPC thread
    A (0x80000592/59A/593) and C (0x80000597/595) have 0x1900 bytes of stack, B (0x8000059C)
    0x800, all at the priority. With boot mode 3 bit 1 set the module prints "No cdvd
    driver" and does not start. Export 5 (`sceCdChangeThreadPriority`, also S command 35):
    -403 outside 9..0x7b, else the caller to 8, call-back thread to p - 1, RPC threads to p,
    result 0. Export 4 returns the address of the debug level when called with 0x80.
    Unload is refused while an N or S command runs.

CDVDMAN, how a file-search record is built [all of 11-15 matched since the twenty-second
pass: `sceCdLayerSearchFile`, `sceCdSearchFile`, `func_0A578`, `func_0A61C`, `func_0A05C`;
the path walk `func_09A90` and the path-table load `func_0A07C` matched in the
twenty-sixth pass (fact 12 extended, fact 51 new)]:

11. [matched] `sceCdSearchFile(file, path)` is `sceCdLayerSearchFile(file, path, 0)`. It
    returns 0 at once when another search runs (bit 0 of event flag 0xd27c is taken with
    PollEventFlag in clear mode; -421 = not set; set again at the end); the path is copied
    (at most 0x3ff characters) to a module buffer; **spindle_mode (0xd12c) is set to 1 for
    the search's reads** (new); the search is `func_09A90(file, copy, layer)`.
12. The path must start with `\`; each directory component is looked up in the path table
    (at most 0x80 entries of 0x2c bytes; parent number and exact `strcmp` of the name), at
    most 8 levels. [lookup matched, `func_0A578`: an entry with parent 0 ends the table;
    the result is the ISO directory number, index + 1, or -1; record: +0 parent, +4 lsn,
    +8 name]
    [path walk matched, `func_09A90`, twenty-sixth pass; adds:] the walk starts at
    directory 1 and the leading backslash yields an empty first component, which is looked
    up under directory 1 (the root's own path-table record, whose name is empty); so the
    root counts as one of the 8 levels: a file can be at most 6 directories below the root (\A\B\C\D\E\F\FILE; one more level gives the level error).
    Everything after the last backslash is the file name (any characters, ";1" kept). A
    directory not found prints "dir was not found" and returns 0; 7 directories (8 look-ups) print
    "path level (8) error" and return 0. The path table is reloaded (`func_0A07C`) when
    the layer differs from the loaded table's (0xd260), when none is loaded (0xd264 0) or
    when `func_06654(0)` reports a tray/media change; otherwise the loaded table is used
    ("cache dir data used"). Then the directory is put in the cache (fact 13) and its
    entries compared (fact 15); the first match is copied whole into the record, and for
    a non-zero layer the layer-1 start is added to its lsn.
13. [matched, `func_0A61C`, twenty-second pass; was unmatched C] **The directory cache
    reads exactly one 0x800-byte sector**: the directory's first
    sector (the path-table lsn, plus the layer-1 start when layer is non-zero), read by one
    1-sector call (`func_0AA38(1, lsn, buffer, layer)`: the layer is passed on as a fourth
    argument, which the earlier reading missed). Later sectors of a directory larger than
    one sector are not followed. At most 0x40 records are cached; parsing stops at a
    record-length byte of 0 or the end of the sector. The cache is reused when the same
    directory number is asked for again (the layer is not part of the cache key).
14. [matched, `func_0A61C`] Each cached entry is 0x24 bytes (sceCdlFILE layout):
    - +0x00 lsn: the record's little-endian extent (record +2); +0x04 size: its
      little-endian data length (record +0xa);
    - +0x08 name: entry 0 is ".", entry 1 "..", others the identifier copied with its full
      length (record +0x20), **including the ";1" version**, then a 0 byte. The length is not
      limited to the 16-byte field (a longer identifier runs into the date and flag
      fields). Bytes after the 0 keep what the entry held before.
    - +0x18: **never written** (stays as before; 0 in a fresh cache).
    - +0x19 second, +0x1a minute, +0x1b hour, +0x1c day, +0x1d month (record bytes 0x17,
      0x16, 0x15, 0x14, 0x13); +0x1e/+0x1f the year (record byte 0x12 + 1900) as a
      little-endian halfword.
    - +0x20 flag: the record's file-flags byte (record +0x19) as a 32-bit word.
    - After the last entry (when fewer than 0x40) the next entry's first name byte is 0.
15. [compare matched, `func_0A05C`] The file is found by comparing **only the first 12 characters** (`strncmp(..., 12)`) of
    the cached name with the wanted name (which keeps any ";1" the caller wrote). The
    whole 0x24-byte entry is copied into the caller's record; when layer is non-zero the
    layer-1 start is added to the record's lsn. Result 1; 0 when not found.

CDVDMAN, more facts (twenty-second pass; numbering continues after CDVDFSV's 16-17):

18. **`sceCdSC` (export 50)** [matched], by code:
    - -9: returns 0x223 (the halfword at 0xd024). So the third word of CDVDFSV's init reply
      (fact 1) is **0x223**.
    - -10: `*param` non-zero: **waits for bit 0 of event flag 0xd284 and clears it** (only
      one EE N command at a time: a second caller blocks until the first passes 0);
      `*param` 0: sets the bit again. The value is stored (0xd1d8) and returned; printed
      as "EE_ncmd_working code=" at debug level 2.
    - -0x16: returns `func_04238()` (DVD dual-layer information read; disassembly only:
      it returns 1 at once in interrupt context, and stores the layer-1 start). CDVDFSV
      refuses DVD reads when this is 0 (fact 6).
    - -0x17: returns `func_04398(*param)` (the lsn moved for layer 1; not written).
    - -3: returns the driver state's word at +0x10 (0x1a5b0) - the "not ready" word that
      `sceCdDiskReady` tests.
    - -2: sets the error byte (0x1a5a1) to `*param`'s low byte and returns it.
    - -15: returns the read time-out in ms (default 15000); -0x12: stores `*param` in the
      state's word at +0x80 (CDVDFSV writes the time-out there on expiry); -17 returns
      another value (default 5000).
    - -12: disc type 0x14 counts as media 2, 0x10..0x13 and 0xfd as media 1, any other
      type returns 0; returns 1 when the media the boot mode allows (0xd1dc) is that one or
      0xff, else 0. -13 sets that word from boot mode 4's first byte (0..2 -> 0xff, 3 ->
      0) and returns 1. (CDVDFSV's N 14 uses -12, fact 4.)
    - -11: returns CDVDMAN's event flag (0xd288). -14 / -16: `*param` = address of the
      driver state (0x1a5a0) / of the debug level, return 0xff. -8: stores `*param` at
      0xd130, returns 1. -4, -25, -26: return words 0xd1d4, 0xd274, 0xd294 (-26 also
      writes 0xd2a8, the power-off call-back, to `*param`).
    - any other code: `*param` = the error byte; unless the code is -1 it is stored at
      state +0x0c; returns state +0x0c.
19. **`sceCdGetError`** [matched]: returns the error byte at 0x1a5a1 (`sceCdSC(-2)` sets
    it). **`sceCdGetDiskType`** [matched]: returns the byte register 0xbf40200f.
20. **`sceCdDiskReady`** [unmatched, 16 bytes longer than retail, behaviour read line by
    line]: as CDVDFSV's drive-ready (fact 3), which it is: ready = 0xbf402005 & 0xc0 ==
    0x40 and state +0x10 == 0 (+0x10 is `read2_flg`, named so by sceCdBreak's own print,
    twenty-third pass: non-zero while a Read2/stream read runs; was called "not ready"); mode 0 also waits for the disc type not 1..4 (2000 us
    delay and a wait on mask 1 of 0xd288 between tries), returns 2; mode 8 returns the raw
    status byte; other modes 2 or 6.
21. **`sceCdCallback(func)`** [matched]: returns 0 and changes nothing while an N command
    runs (`sceCdSync(1)` non-zero) or an S command holds bit 0 of 0xd280; else stores the
    function (0xd290) and returns the previous one. **`sceCdPOffCallback(func, arg)`**
    [matched]: stores function and argument (0xd2a8, 0xd294) with interrupts off, returns
    the previous function.
22. **`func_0AA38(nsec, lsn, buffer, layer)`**, the search's sector read [unmatched, same
    size, 30 words]: read mode 16 tries, data pattern 0, spindle from 0xd12c (0, 2, 3, 4
    as they are, else 1; forced to 0 when `func_004A4(layer)` is non-zero); `sceCdRE` +
    `sceCdSync(3)`; returns nsec, or 0 on refusal or `sceCdGetError()` non-zero. An
    optional cache of these sectors in a host/pfs file ("Path table Cache", on when 0xf8f0
    is set) is consulted first (key lsn, nsec, layer); the port does not need it.
23. **Layer-1 start for DVDs** [CHANGED to matched in the twenty-fourth pass,
    `func_0420C` and its caller `func_04238`; the content is unchanged]: the 24-bit
    big-endian number at bytes 0x15..0x17 of the dual-layer information, minus 0x30000,
    plus 1.
24. **Event flag 0xd288 (`sceCdSC(-11)`), who sets which mask** [CHANGED to matched in
    the twenty-third pass: `func_04034`, `func_038C0`, `sceCdBreak`, `sceCdSync`; the
    content is unchanged from the disassembly reading]:
    - command end (`func_038C0`, and `sceCdBreak`): **0x29** (masks 1, 8, 0x20);
    - the CDVD interrupt handler `func_04034`, on bit 2 of the interrupt register
      0xbf402008 (written back as 4 to acknowledge): **mask 4 and then 0x10**, then the
      `sceCdPOffCallback` function is called with its argument;
    - 0x20 also at 0x5fcc (not read further) and 0x9058 (`sceCdSync(32)`, matched: set
      when the error byte is non-zero, see fact 30).
    No other code sets mask 4 on this flag (every SetEventFlag / iSetEventFlag call and
    every call of the wrapper `func_0361C` was checked; the wrapper's variable-mask calls
    are on other flags, 0xd274 and 0xd280).
25. `func_038C0` (command end, [matched] since the twenty-third pass) calls the
    `sceCdCallback` function with the function number (0xd2b0; 0xe and 9 are passed as
    1) when one is set, a command was running, `read2_flg` is 0 and the dual-layer
    information is not being read (`dl_reading`, fact 32); the number is cleared before
    the call, and also when no call-back is set.
26. **CHANGED: CDVDFSV's call-back thread (`func_03FA0`, matched) waits for mask 4 of
    0xd288, so SIF command 0x80000012 goes to the EE on the power-off interrupt only**
    (fact 24), not after every command end as the nineteenth to twenty-first passes said.
    The port's reading of "bit 4" (mask 4) as power-off is right. [both sides matched
    since the twenty-third pass; before, the meaning of mask 4 was disassembly only]

CDVDMAN, more facts (twenty-third pass; all [matched] unless marked):

27. **Interrupt handler `func_04034`**: on each CDVD interrupt the error register
    0xbf402006 is copied to the error byte unless that byte is 1. Interrupt register
    0xbf402008 bit 0 (command end): result = -1 when bit 0 of status 0xbf402005 is set,
    else 1. Bit 2 (power-off): masks 4 then 0x10, then the power-off call-back; when bit
    0 was not also set the handler stops there (no command end). Bit 2 clear: result 1,
    and the byte +0x03 goes up by 2 (retail adds 1 twice). Then the command end
    (`func_038C0`) runs unless mask 0x20 is clear and the error byte is 0, in which case
    only +0xbc = 1 is set.
28. **Command end `func_038C0`**: +0x04 = the result; masks 0x29; interrupt line 0x23 is
    disabled (not re-enabled there); error 0x32 becomes 0. Read recovery (error 0x30, or
    1 after a time-out): "dec mode 0x00" plans 0x20 / nsec + 1 reads starting 0x30
    sectors after the end (lsn < 0x61) or 0x50 before the start, at spindle 0x10; "dec
    mode 0x01" retries the read at spindle (bits 0-3 of 0xbf402013) + 0xd; step 2
    re-issues the original `sceCdRead0`. While recovery reads run the call-back is not
    called (the function returns early). Not needed by the port beyond "a read can be
    retried inside the driver before it reports the end".
29. **`sceCdBreak`**: refused (0) while an S command holds bit 0 of 0xd280; else error
    byte = 1, masks 0x29 set (waiters wake as at a command end), the read time-out alarm
    is cancelled, and, when the command has not ended, 1 is written to the break register
    0xbf402007 (if the drive is ready the command counts as ended at once). Returns 1. So
    after a break **`sceCdGetError()` is 1**; CDVDFSV's S 22 returns 1 regardless (fact 5).
30. **`sceCdSync(mode)`**: done = `sceCdCheckCmd()` non-zero and `read2_flg` 0. Mode 1 is
    the non-blocking test (0 done, 1 busy); mode 17 the same with "no EE N command" and
    +0x0c 0 added; modes 3 and 6 wait with a time-out alarm of read_timeout ms (default
    15000, `sceCdSC(-15)`), mode 4 with a fixed 0x41eb0000 ticks; mode 5 waits for
    `sceCdCheckCmd()` only; mode 16 also waits for the EE N command to finish; mode 32
    waits for mask 0x21 (OR); every other mode (0, 2, 7-15, 18-31, above 32) waits like 0.
    The waiting modes return 0.
31. **`sceCdRead0(lsn, nsec, buf, mode, chunk, arg5)`**: starts the read and returns 1
    without waiting (0 when an S command runs, the disc type is not 0x10-0x14, or the
    boot mode does not allow that media). Bytes per sector by the mode's pattern: 1 ->
    2328, 2 -> 2340, others 2048. The spindle byte sent is `func_06C8C(spindle, dvd, lsn
    + nsec)` (not read). Drive command 6, parameters lsn, nsec, try count, spindle,
    pattern. The request is kept in the state (+0x34 DVD flag, +0x38 lsn, +0x3c buffer,
    +0x40 count, +0x44 mode, +0x50 arg5, +0x54 chunk) for recovery (fact 28).
32. **`func_04238` (behind `sceCdSC(-0x16)`)**: returns 1 at once in an interrupt
    handler, or when `func_06654(4)` is 0 and the information was read before (+0x8d not
    0xff); else reads the dual-layer information (`func_06B9C`) with `dl_reading` (+0x8c)
    set, returns 0 on failure (+0x8d = 0xff). On success: layer-1 start (+0x88) from
    `func_0420C` (fact 23), +0x8d = 0 one layer (byte 0xe & 0x60 clear), 2 when byte 0xe
    bit 0x10 is set (opposite track path), else 1; returns 1. A forced mode (+0x8f, start
    at +0x90, "DualEmuON") replaces the start and sets +0x8d to 0.
33. **`func_04398` (behind `sceCdSC(-0x17)`, the lsn CDVDFSV uses for DVD reads)**
    [CHANGED to matched in the twenty-sixth pass; the reading below was right; the match
    adds: the disc exchange is skipped (lsn returned unchanged) in an interrupt handler,
    and a disc is accepted only when byte 0x83 is 2 and bit 1 of byte 0x84 is set besides
    the id; the id is a 20-byte string the pointer at 0xd204 points to; the emulated
    disc's layer number is kept at state +0x8e]: returns the lsn unchanged when `func_06DE4()` is 0
    (disc type not 0x14, 0xfc or 0xfe; disassembly only) or `func_04238()` fails. Without
    the forced mode (+0x8f 0): **lsn - 0x10 when +0x8d is non-zero and lsn >= the layer-1
    start, else lsn**. With the forced mode it emulates a dual-layer disc with two discs:
    it may ask for the tray (`sceCdTrayReq`) and re-read sector 0xe until the disc with the
    wanted number (byte 0x85, after a 20-byte id compare at 0x68) is in, then returns lsn
    minus the start at +0x90 for the second disc. The port only needs the first case.

More CDVDFSV facts (twenty-fourth pass):

34. **N 2, CD-DA read to EE memory** [unmatched, `func_02A10`: same size, 47 words, only
    register choice and the order of the first loads]: request as N 1 (words 0 lsn, 1
    count, 2 EE buffer, 3 mode, 4 EE address of the 0x90-byte status block); no progress
    word. `sceCdReadCDDA`; 2368 bytes per sector when the mode's pattern is 1, else 2352.
    Head / aligned middle / tail split as N 1; head and tail (at most 2 sectors) go into
    the status block; the middle in chunks of at most 8 sectors (one more when it starts
    inside a sector) through the IOP buffer, moved down by the in-sector offset, one SIF
    DMA per chunk. Drive errors 0x32 and 0x38 do not stop the read; the last such error
    is set with `sceCdSC(-2)` after the status block is sent. Other errors (or a refused
    command, which also sets 0xfe) stop it: head -> head size 0, end; middle -> end
    with the sizes as they are; tail -> tail size 0. Reply word 0 = bytes done.

DBCMAN and DS2U_S1, for libpad2 over DBCMAN (twenty-fourth pass; all from code matched
since the fourteenth/fifteenth passes unless marked):

35. **DBCMAN's servers** [matched, `func_01F44`, `func_01D7C`, `func_01E14`, `func_01EAC`]:
    three threads (attr 0x02000000, priority 0x14, stack 0x1000), one server each, no
    cancel functions: **0x80001300** (buffer 0x2df8; 0x280 bytes up to the next buffer),
    **0x8000131B** (buffer 0x3078, 0x1100 bytes), **0x8000131C** (buffer 0x4178, 0x2108
    bytes). Every handler works on the request buffer in place and returns it as the
    reply. An unknown function number on 0x80001300 returns the buffer unchanged.
36. **0x80001300 by function number** [matched, `func_01C70` and the handlers]:
    - **0x80001301 open**: +0x00 the request (mask, id1, port, slot, id2, name[16]; mask
      bits 1 id1, 2 port and slot, 4 id2, 8 name must agree), +0x28 / +0x2c the two EE
      buffer addresses; result at +0x24 = the dep number (0..15) or -21 (no free entry).
      If a fitting connected socket exists it is linked at once [the link step,
      `func_0153C`, is unmatched by 8 words at its end], dep_status[dep] = 1 and the
      status table is sent.
    - **0x80001302 close** (word 0 the dep): result (+4) 1, or -22.
    - 0x80001303 (word 0): the dep's socket number, or -12.
    - 0x80001315 / 0x80001316 (word 0): calls the socket's function 0 / 1; result 1, -22
      (dep not linked) or -23 (no socket).
    - 0x80001317: "status function is not support", result 0.
    - **0x80001318**: word 0 dep, word 1 command, then the socket's function 4 gets
      (command, &word +8, +0x10 (0x200 bytes), &word +0xc, +0x210 (0x200 bytes));
      result at **+0x410** (past the 0x280-byte buffer; retail behaviour).
    - **0x80001319**: socket function 5 with (command, &word +8, +0xc data); result at
      +0x20c. **0x8000131A**: socket function 3, same layout. Servers **0x8000131B /
      0x8000131C** do what 0x80001319 does with data areas of 0x1080 / 0x2080 bytes
      (result at +0x108c / +0x208c), refused with a print when the request is longer
      than 0x1090 / 0x2090 bytes (buffer then returned unchanged).
    - 0x8000131D search: +8 the request; result (+4) the dep linked to the first
      connected socket that fits, -12 (no socket) or -22 (socket not linked).
    - **0x80001304**: +4 the EE address of the dep status table (16 words, 0x80 bytes);
      stored and the table sent at once (waited for); result (+0) 1. The table is sent
      again after every change: dep_status[dep] = 1 when an open links at once, the
      connect result (1) on export 6, 0 on close and on export 7.
    - **0x80001363**: result (+0) = the module version **0x0301**.
37. **The pad-data path** [matched in both modules]: DS2U_S1 registers one socket at load
    (export 4: id1 = 1, id2 = 0, a table of six functions). When its setup of the pad is
    complete it reports a connection (export 6) at **port 0, slot 0, empty name**; DBCMAN
    links it to a waiting dep whose request fits [link step unmatched by 8 words, see 36].
    Then once per vertical blank, while polling, DS2U_S1 sends its 0x80-byte report with
    export 8 at offset frame % 2: DBCMAN sends it by SIF DMA (interrupt completion, a
    semaphore serialises; not waited for by the caller) to **the dep's buffer word
    [offset]**, so the two EE buffers given at open are written alternately. Sizes must
    be multiples of 0x80 (else 0, nothing sent). With no dep linked nothing is sent and
    export 8 returns 1. When the pad goes away DS2U_S1 calls export 7 (DBCMAN sets
    dep_status to 0 and sends the table).
38. **DS2U_S1's report** [matched, `func_01170`]: +0x00 state (1 while polling), +0x01
    data length + 4, +0x02 data length ((mode & 15) × 2), +0x03 4, +0x04 transfer_ok
    (word), +0x1c the data: the pad's answer bytes from byte 3 (mode 0x41: its two button
    bytes repacked into two bytes), then the 4 mask bytes of the mode; +0x7c a frame
    counter (word). Sent only in the polling phase; the frame counter goes up by one per
    report.
39. **DS2U_S1's socket functions** [matched, `func_01B30`-`func_01BFC`]: 0 and 1 empty
    (so 0x80001315 / 0x80001316 do nothing for this pad), 2 shuts the pad thread down;
    3, 4 and 5 run a command word (top byte 1, then group, then number in the low 14
    bits; -1 bad top byte, -2 bad group, -3 bad number). Answers take (size word, value
    bytes), which are the third and fourth socket-call arguments: so **through 0x8000131A
    and 0x80001318** the size goes to +8 / +0xc and the value to +0xc / +0x210. Group 1
    number 2: size 4, the mode word found by the setup; group 1 number 12: size 1, the
    state byte; group 2 number 2: size 4, the mode's 4 mask bytes; group 3 number 2: size
    1, one byte by mode. Group 3 number 11 sets the actuator bytes from (first, second)
    socket-call arguments: through **0x80001319 / 0x8000131B / 0x8000131C** that is the
    data at +0xc, whose word +4 is the index of a kind byte (1: actuator 0 = data byte 0
    bit 0; 2: actuator 1 = data byte 0; 3: both from data bytes 0 and 1); -1 when the pad
    has no actuators. Function 5 with an answer command would write through null
    pointers (retail; not used by a correct caller).

LIBSD, SDRDRV and 989NOMID, for the sound start-up (twenty-fifth pass). Tags: **[matched,
whole file]** = LIBSD.IRX / SDRDRV.IRX, which `iop_audio/run_match.sh` rebuilds byte-identical
as whole files (rerun this pass: `build/iop_audio/scratch/rm25.log`, LIBSD.IRX 28,605 bytes and
SDRDRV.IRX 9,161 bytes exact); **[matched]** for 989NOMID = matched linked in `link989.py`;
**[EE source]** = read from the game's EE source in `src/` (not part of this check). Source
names in LIBSD/SDRDRV are Copilot's descriptive names; the Sony names given by export number
follow the usual libsd ordinals and were not checked against Sony's headers.

The game's start-up [EE source, `src/Libs/SFOLib/Source/libinit.c`,
`Iop_LoadPadSoundModules`]: DS2U_S1 (no arguments), `sceDbcInit()`, LIBSD and SDRDRV (no
arguments), 989NOMID with 0x23 bytes of arguments, "stream_priority=19", "rpc_priority=17"
(two strings, each ended by 0), then `snd_StartSoundSystemEx(1)`. The EE side of that call
(`src/Libs/989snd/ee/989snd_7.c`) binds 0x123456 and 0x123457 (retrying until bound), clears
its 32-byte status area and sends command 0 with 8 bytes: (EE address of the status area,
flags). It is the only 989snd command sent from this function; bank loads and the rest come
later from game code.

40. **LIBSD module entry** [matched, whole file; `sd_entry`, `sd_setup_bus`,
    `sd_reset_state`]: registers the export library "libsd" version 0x105 with interrupts
    suspended; returns 1 (not resident) if that fails. Then sets the sound bus up: 0xbf801404 =
    0xbf900000, 0xbf80140c = 0xbf900800, 0xbf8010f0 |= 0x80000, 0xbf801570 |= 8 (interrupts
    off), 0xbf801014 and 0xbf801414 = 0x200b31e1; clears the init flag and the two event-flag
    ids; returns 0 (resident). No thread, no SIF service: nothing the EE sees directly.
    Exports by number: 4 init, 5/6 set/get param, 7/8 switch, 9/10 address, 11/12 core
    attribute, 13/14 note/pitch, 15/16 batch, 17/18 voice/block transfer, 19/20 their status,
    21/22 the two call-back setters, 23/24 effect attribute, 25 clear effect area, 26 transfer
    handler, 27 SPU interrupt handler, 28/29 their arguments, 30 stop transfer, 31 clean
    effect area, 32/33 effect mode and parameters (1 and 3 are an empty stub, 2 quit).
41. **`sceSdInit(mode)`** [matched, whole file; `sd_init` and its callees]: output setup
    (SPU 0xbf9007c6 = 0x900, 0x7c8 = 0x200, 0x7ca = 8); with `mode & 15` = 0 a hardware reset
    (core control off and on, volumes 0, all voices keyed off, at most 0xf00 status polls);
    transfer state and all handlers cleared (with mode 0 also the effect state, effect area
    ends 0x1dfff0 / 0x1ffff0); one event flag per DMA channel created (set again if it
    exists); 16 bytes of silence written by PIO to SPU address 0x2800 (halfword units, byte
    0x5000) and every voice set to volume 0, pitch 0x3fff, envelope 0, start and loop address
    0x2800; the cores' attributes (0xc000/0xc001, or 0xc080/0xc081 for a non-zero mode), all
    voices routed to the dry and wet mixes, the mix words 0xff0/0xffc, master volumes 0 (mode 0
    only); interrupts 36 and 40 (SPU DMA end, core 0 and 1) and 9 (SPU interrupt) enabled and
    their handlers registered. Returns 0, or -301 when an event flag cannot be made.
    989NOMID's SPU heap starts just after the silent block (fact 49).
42. **SDRDRV module entry** [matched, whole file; `sdr_entry`, `sdr_start`, `sdr_stop`]:
    a negative argc unloads. Start: registers the export library "sdrdrv" version 0x101
    (export 4 = change the two thread priorities, 9..123 else -403; export 5 = install a
    handler for function numbers 0x9000-0x90f0, -1 outside, returns the previous one);
    returns 1 when it is registered already; prints "SDR driver version 4.0.1"; argument
    "thpri=M[,C]" (main and call-back thread priority, default 24 and 24; a value outside
    9..123 becomes 24 with a message; C is raised to M when M is the larger number); makes and
    starts the main thread (attr 0x02000000, 0x800 bytes of stack, priority M); returns 2
    (removable resident), 1 if the thread cannot be made. The game passes no arguments
    [EE source], so both priorities are 24.
43. **SDRDRV's SIF service 0x80000701** [matched, whole file; `sdr_rpc_start`, `dispatch`]:
    registered by the main thread (own queue, no cancel function); the 16 user handlers are
    cleared first. The handler switches on `function & 0xfff0`; request words p[1].. are the
    arguments; the reply is the word `reply` (set to 0 first) except 0x8140 (effect attribute
    block) and 0x81c0/0x81d0 (batch block: word 0 the result, results from word 1).
    0x8000 init(p1); 0x8010/30/50/70 set param/switch/address/core attribute (p1, p2), no
    result; 0x8020/40/60/80 the four getters (p1); 0x8090 note to pitch (p1-p4); 0x80a0 pitch
    to note (p1-p3); 0x80b0/0x80c0 batch with EE-given pointers (p1, p2, p3[, p4]); 0x81c0/0x81d0
    batch with the items in the request from word 2 (count = p0 >> 16, 0x81d0 mask p1);
    0x80d0/0x80e0 voice/block transfer (p1-p5); 0x80f0/0x8100 their status (p1, p2); 0x8180
    stop transfer (p1); 0x8160 transfer-end notification on/off (p1 the channel, p2 non-zero =
    on); 0x8170 SPU interrupt notification on/off (p1); 0x8130/0x8140/0x81a0/0x81b0 effect
    attribute set/get, mode, parameters (core = function & 15, data = the request); 0x8150 /
    0x8190 clear / clean effect area (p1-p3); 0x8f10 thread priorities (p1, p2); 0x9000-0x90f0
    the user handler for (function >> 4) & 15 if installed (gets function and request);
    0xe620 / 0xe630 make / delete the call-back thread (fact 44); anything else prints an
    error and returns 0. Whether the game's EE code uses this service was not checked.
44. **SDRDRV's call-back to the EE** [matched, whole file; `callback_start`,
    `callback_loop`, `sdr_notify*`]: the call-back thread (attr 0x02000000, 0x800 bytes of
    stack, the call-back priority) binds **EE server 0x80000704** (a busy-wait between tries;
    on a bind error it prints "error" and hangs). Notifications set bits in a 64-byte block
    and wake it: 0x100 core 0 transfer end, 0x200 core 1 transfer end, 0x400 SPU interrupt
    with word 1 = the cores that raised it (bit 0 core 0, bit 1 core 1). The thread copies the
    block with interrupts off and calls EE function 0 of 0x80000704, blocking, 64 bytes sent
    (flags, argument, 14 words that nothing writes, so 0), no reply; it repeats while new bits
    arrived meanwhile, then clears the flags and sleeps.
45. **989NOMID module entry** [matched; `_start`, `func_06E9C`, `snd_print_banner`]:
    reads the arguments (fact 46), registers the export library once (a failure is
    ignored), prints the banner, calls `sceSifInit()` if SIF is not up, `sceSifInitRpc(0)`.
    Unless do_rpc is 0: with interrupts suspended, a 4 KB command buffer (filled with 0xab)
    and a 0x420-byte result buffer from AllocSysMemory (on failure error 5 or 6 and return 1,
    **leaving interrupts suspended**: retail behaviour), two semaphores, the command thread
    (attr 0x02000000, 0x1000 bytes of stack, priority rpc_priority) and the loader thread
    (0x800 bytes, rpc_priority + 1). Returns 0 (resident), 1 when a thread cannot be made.
46. **989NOMID arguments** [matched; `snd_parse_argument`, `func_01EB4`]: each argument
    from argv[1] is matched by prefix: "tick_priority" (default 9), "rpc_priority" (58),
    "stream_priority" (60), "do_rpc" (1; set to 1 only when the value is exactly 1, else 0),
    "limit_2meg" (a flag, no value). The value is the first decimal number after the name
    (skips to the first digit or '-', then `strtol(.., 10)`; 0 when there is none). Anything
    else is error 7. With the game's block: command thread 17, loader thread 18, tick thread
    9, stream threads 19-22 (made later by `snd_InitVAGStreamingEx`, which is unmatched; its
    order stream, +2, +1, +3 is an unverified reading).
47. **SIF service 0x123456** [matched; `func_01974`, `snd_rpc_dispatch`]: the command
    thread sets result word 0 to -1, registers 0x123456 with the 4 KB command buffer as
    receive buffer (own queue, no cancel function) and loops. The function number indexes
    the 106-entry command table directly (no range check); before the call the result
    pointer is set to word 1 of the 0x420-byte result buffer, the command writes its result
    there (if it has one), then the word after the pointer is set to -1, and the result
    buffer is the reply. So the reply is word 0 = -1 (no matched code writes it again),
    word 1 = the result, word 2 = -1. The EE asks for 12 bytes and reads word 1 [EE source,
    `snd_SendIOPCommandAndWait`]. Command 77 (`cmd077`, the batch, unmatched) writes one
    result per entry from word 1 and the -1 after the last. The loader thread registers
    0x123457 the same way with its own buffer (0x1e57c).
48. **Command 0, start** [matched; `cmd000_StartSoundSystemEx`]: request word 0 = the EE
    address of a 32-byte status area (kept at 0x1d988; `func_0A330`, matched, later sends
    two 16-byte blocks there by SIF DMA, the second to +0x10, and sends nothing while it is
    0), word 1 = the flags for `snd_StartSoundSystemEx`. **The command writes no result**:
    reply word 1 keeps what was there before (on the first command, whatever AllocSysMemory
    returned), and the function's -1 for "already started" does not reach the EE. The EE
    function returns nothing [EE source].
49. **`snd_StartSoundSystemEx(flags)`** [matched, with every function it calls]: -1 at once
    if already started. Flag 1 turns the "not found" messages off, flag 2 sets quiet. Then:
    the SPU heap from 0x5040 (`func_0EF68(0x5040, 0x1fafbf)`; the second number's meaning
    was not read), the loader semaphore, 48 voices reset, 64 block-sound handlers, the
    duckers. Unless flag 4: `sceSdInit(0)` (fact 41), then set-param codes 0x800 = 0xf00,
    0x801 = 0xf0c, 0x980 and 0xa80 = 0x3fff, 0xb80, 0xc80, 0xb81, 0xc81 = 0, 0xd81 and 0xe81 =
    0x7fff (codes are register << 8 | core; by the usual libsd numbering 8 = mix switches, 9/10
    master volume L/R, 11/12 effect volume L/R, 13/14 input volume L/R: an unchecked naming),
    core attribute 10 (digital output, `sd_set_digital`) = 0x80 | (flag 8 ? 0x800 : 0), the
    0x80 left out when flag 0x10 is set, core attributes 2 and 3 = 0. Then the tick
    (`snd989_export7`): 240 ticks a second (`func_076FC` returns 0xf0), a tick thread (attr
    0x02000000, 0x1000 bytes, priority tick_priority) and hardware timer
    (`AllocHardTimer(1, 32, 1)`, period = `USec2SysClock(1 s)` / 240) whose handler wakes it;
    0x1d8fc = 100000000 / (240 × 999 / 10) = 4170. Playback mode 0; volume groups 0-14 and 16
    set to 0x400 (group 16 is the output: core 1 master volume parameters 0x981/0xa81 =
    0x3fff). Returns 0. For the game's flags 1: messages off, not quiet, SPU set up, digital
    output attribute 0x80. **Nothing is sent to the EE during start-up.**

CDVDMAN, the error byte after a break (twenty-sixth pass, asked for by the port):

50. **What clears the error byte (0x1a5a1, `sceCdGetError`) after `sceCdBreak`: the next N
    command, at its start.** (CORRECTED later in the twenty-sixth pass: the first version
    of this fact said "nothing on the path of the next drive command"; the store trace
    that gave it lost register values at branch targets and missed the two stores below
    in `func_061DC` and `func_076A8`. The trace was redone without that fault.)
    Every store to the byte in CDVDMAN, and every store through CDVDMAN's state pointer in
    CDVDFSV, is in this list:
    - **`func_061DC`, the N-command sender** [matched, twenty-sixth pass]: `cdvd.error = 0`. Every N command goes through it:
      `sceCdRead0` (CD reads, so also `sceCdRE`/`sceCdRead` and the file search's
      `func_0AA38`), `sceCdRV` (DVD reads), `sceCdSeek`, `sceCdApplyNCmd`, `sceCdNop`,
      `sceCdStandby`, `sceCdStop`, `sceCdPause`, the TOC read (`func_06A54`), the CD-DA
      read (`func_07FEC`), `func_06870`, `func_06A10` and the read recovery
      (`func_06E6C`). Order inside it: (1) with its last argument 1, bit 0 of 0xd280 is
      taken (refused: -1); (2) **refused (-1, "set_cd_commnad Error") unless the drive is
      ready (0xbf402005 & 0xc0 == 0x40) AND the previous command has ended (state +0x04
      non-zero)**, and not while a Read2/stream read (+0x10 = 1 or 2) runs, except
      commands 8 resp. 6; (3) 0xd13c = 0, an optional hook, the command number to
      0xd2b0; (4) for some commands after command 6 a wait of up to about 0x6978000
      ticks for register 0xbf40200a to read 0xa; (5) last command byte (0xd208), a pending
      +0x9c job, then **+0x80 = 0, +0x00 = command, +0x01 (the error byte) = 0, +0x04 = 0,
      +0x08 = thread id**, mask 1 of 0xd288 cleared; (6) the parameter bytes to 0xbf402005
      and the command byte to 0xbf402004; (7) 0xd280 given back; returns 0. So the byte
      is cleared after the readiness test and before the command reaches the drive.
    - `sceCdBreak` [matched]: 1, unconditionally once 0xd280's bit is taken (also when no
      command is running).
    - Interrupt handler `func_04034` [matched]: copies the drive's error register
      0xbf402006 into the byte **only when the byte is not 1** (fact 27).
    - Command end `func_038C0` [matched]: 0x32 becomes 0; the read-recovery forms write 0
      (success) or 0x30 (failure).
    - `sceCdSC(-2, &v)` [matched]: v's low byte. CDVDFSV calls it only with non-zero codes
      (0xfe, 0xfd, or a drive error it kept).
    - `func_076A8` (behind `sceCdRE`/`sceCdRead`, DVD and Read2 path) [CHANGED in the
      twenty-seventh pass from disassembly only to unmatched C (848 of 852 bytes, the
      difference is registers); content UNCHANGED]: 0xfe when `sceCdRead0`/`sceCdRV`
      refuse the stream read (fact 57 has the whole function).
    - `sceCdInit(mode)` [CHANGED in the twenty-seventh pass from disassembly only to
      unmatched C (584 of 588 bytes; one address form and the order of two loads); the
      store is in both; content UNCHANGED]: 0, for every mode (fact 54). Module start
      `func_000B0` [matched in the forty-fifth pass; was disassembly only]: 0. Stream
      interrupt `func_07B48` [disassembly
      only]: 0x13 on two stream failures, 0xfd when the byte was 0.
    CDVDFSV never writes the byte itself (its abort handling clears only a local
    variable; fact 8 now says so).
    **Consequence on the console:** after a break `sceCdGetError()` is 1 until the next N
    command is accepted. A file search right after a break that needs a sector read
    issues it through `func_0AA38` -> `sceCdRE` -> `sceCdRead0` -> `func_061DC`, which
    clears the byte before the read, so **the search succeeds if the drive is ready and
    the broken command has ended when the read is issued**. If the drive is still busy
    (status not 0x40, or +0x04 still 0 because the aborted command's end interrupt has not
    come), `func_061DC` refuses, `sceCdRead0` returns 0, `func_0AA38` returns 0 at once
    without waiting or retrying, and the search returns 0. `sceCdBreak` itself sets +0x04
    = 1 at once when it finds the drive ready ("NonInter END"); otherwise the end comes
    with the drive's interrupt. A search that needs no sector read (path table loaded for
    that layer, no tray/media change, the file's directory already in the directory
    cache; `func_09A90` and `func_0A61C` [matched]) does not touch the drive and succeeds
    whatever the error byte holds. For the port: model the error byte as cleared at the
    start of each accepted N command; a search issued right after a break may fail only
    if the drive has not yet finished the aborted command.
    **EE side, for the port's reading of the game:** the EE `sceCdBreak` is S 22. The
    game's `FileHalPS2.c` calls `snd_StreamSafeCdBreak`, which (EE source) uses S 22 only
    when the sound IOP is not up and otherwise sends 989NOMID command 0x37; on the IOP
    `cmd055_StreamSafeCdBreak` -> `snd_StreamSafeCdBreak` [both matched in `snd989.c`]
    calls CDVDMAN's `sceCdBreak` only when 989NOMID's stream flag D_1E340 is 0; while it is
    set the break is queued for the stream thread (D_1E320 -> `func_157C0`, a stream stop,
    not a CDVDMAN break) or ignored (D_1E314 0). Which branch the game takes at
    LoadStrings is not traced here.
51. **Path-table load `func_0A07C(layer)`** [matched, twenty-sixth pass]: accepted disc
    types 0x10-0x14, 0xfc, 0xfe, 0xff (others: 0). For a DVD (0x14) the dual-layer
    information is read first (failure: 0); the layer-1 start (0xd268) is set for layer 1
    only, 0 otherwise. The volume descriptor is sector layer-1 start + 0x10 and must hold
    "CD001" at byte 1. The path table's sector is **0x101 for DVD types (0x14, 0xfc, 0xfe),
    not read from the descriptor**, and the type-L table location (descriptor bytes
    0x8c-0x8f) for CD types; type 0xff uses an uninitialised value (retail). **Only one
    sector (0x800 bytes) of the path table is read**, at most 0x80 records; each record
    keeps number index + 1, the extent, the name with a 0 after it and **only the LOW BYTE
    of the parent number** (record byte 6). A disc with more than 255 directories, or a
    path table longer than one sector, is not fully searchable by this driver. Loading
    invalidates the directory cache (0xd25c = 0) and the path-table cache file's entries,
    and records the layer (0xd260). Every read goes through `func_0AA38` (`sceCdRE`, so
    the N command clears the error byte first; fact 50).
52. **Small exports** [matched, twenty-sixth pass]: `sceCdCheckCmd` returns state +0x04
    (0 while a command runs, 1 or -1 once it has ended); `sceCdGetToc(buf)` is
    `func_06A54(buf, 0, 3)` (through `func_06B9C`, which `func_04238` also uses for the
    DVD dual-layer information); `sceCdRE(lsn, nsec, buf, mode)` is
    `func_076A8(lsn, nsec, buf, mode, 0, 0)`; `sceCdReadCDDA(...)` is
    `func_07FEC(lsn, nsec, buf, mode, 0)`; **`sceCdReadChain` always returns 0** (not
    supported in this build); `sceCdstm0Cb` / `sceCdstm1Cb` set the two call-backs the
    command end calls for +0x0c = 1 / 2 (fact 25) and return 0; `sceGetFsvRbuf` returns
    0x10110 (CDVDFSV's read buffer). Export 18 and ninety other unused export slots are a
    hand-written stub returning 0 (`addi v0, zero, 0`; not counted).
53. **N-command wrappers and the spindle byte** [matched, twenty-sixth pass, unless
    marked]: each returns 1 when `func_061DC` accepts the command, 0 when it refuses (no
    retry): `sceCdNop` N 0; `func_06870` N 1; `sceCdStop` N 3 (command number 6);
    `sceCdPause` N 4 (7); `func_06A10` N 0xb with parameter 1; `sceCdSeek(lsn)` N 5 (4)
    with the 4-byte lsn, translated by `func_04398` on a DVD (0 when the dual-layer
    information cannot be read). `sceCdApplyNCmd(cmd, param, size)` retries every 2 ms
    until accepted, waits with `sceCdSync(4)`, returns 1. `sceCdMmode(media)` sets the
    media the driver accepts (0xd1dc) and returns 1. `func_06DE4` (is it a DVD): 1 for disc
    types 0x14, 0xfc, 0xfe. TOC read `func_06A54`: N 9, one parameter byte, DMA 0x20 x 8
    words (CD types and 0xfd) or 4 x 0x81 (DVD types), other types 0; then sync, and a
    pause when 0xd1e4 is set. Spindle byte `func_06C8C(spindle, dvd, end lsn)`: 0 -> 4 /
    2 (CD / DVD), 1 -> 0x85 / 0x83 (DVD: 0x82 when 0xd1e4 is 0 and the end lsn, made
    layer-relative on a two-layer disc, is at or past 0x197000 (two layers) or 0x1c9000
    (one)), 2 and 14 -> 1, 3 -> 2, 4 -> 0x83 / 2, 5 -> 4 / 3, 10 -> 0x40, 12 -> 2 / 4, 15 ->
    0x82, 16 -> 0x83 / 0x82, 17 -> 0x84 / 0x82, 20 -> 5 / 3, others 0x85 / 0x83. [matched in
    the fifty-fourth pass: `sceCdStandby`: on a CD a one-sector read of sector 16 (N 6), else N 2;
    `sceCdGetReadPos`: 0 during recovery steps 1-2, Read2 sectors done x 2048/2328/2340,
    or the DMA channel 3 address minus the sceCdRead0 buffer, else 0.]

CDVDMAN, more facts (twenty-seventh pass). Every fact says matched / unmatched /
disassembly only. Matched means the C is byte-identical in the linked check, which is a
second, independent reading of the same disassembly; where a fact rests on unmatched C it
was read from the disassembly and then written as C, and the two agree on the statements
and constants named.

54. **`sceCdInit(mode)`** [unmatched, see fact 50's line]: mode 5 waits for the command
    (`sceCdSync(0)`) and releases interrupt lines 2 and 0x23 ("Cdvdman Exit"). Every
    other mode: read2_flg = 0, the +0x9c job cleared, then `func_04DA0` [matched], which
    clears the user and power-off call-backs, installs the CDVD interrupt (line 2) and
    the DMA channel 3 handler `func_05F30` (line 0x23), sets boot_media from boot mode 4,
    acknowledges pending interrupt bits 4 and 1, reads the clock once (fact 58), sets up
    the cdrom0: device (`func_03314`, disassembly only) and tries S command 0x1b up to
    61 times 16 ms apart. Mode 0 then waits (10 ms polls) until status & 0xc0 == 0x40.
    For EVERY mode at the end: end_result = 1 (so `sceCdCheckCmd` and `func_061DC` see
    "no command running"), +0x58 = 1, error byte 0, +0x80 = 0, spindle override -1,
    cdvd_ef masks 0x29, and bit 0 of the S-command, unk_d274 and search flags set.
    Returns 1. CDVDFSV's N 0x80000592 (fact 1) passes the EE's mode straight here.
55. **S commands** [matched: `func_05190`, `func_0541C`, `func_05740`,
    `sceCdApplySCmd`, `sceCdApplySCmd2`]: `func_05190(cmd, param, n, result, m, lock)`
    takes bit 0 of unk_d274 when lock is 1 (taken: returns 0), stores the command in the
    state (+0x59 command, +0x5a/+0x5b sizes, +0x5c parameters) and carries it out at
    once when no N command runs; while an N command runs, a thread leaves it for the
    command end (`func_038C0` runs `func_0541C` when +0x58 is 0) and an interrupt handler
    waits for DMA channel 3. It then waits for +0x58 in steps of 1, 2, 4, 8, 16 ms, at
    most 500 ms (time-out: 0). `func_0541C`: fails when S status bit 0x80 (busy) is set;
    drains the result FIFO (0xbf402018 until status bit 0x40), writes the parameters
    (0xbf402017) and the command (0xbf402016), waits for bit 0x80 to clear (thread: 100
    us steps, at most 50,000; interrupt: 12,500,000 polls), reads result bytes while bit
    0x40 is clear; too many or too few bytes (unless 16 are expected) is a failure; on
    success the 16 result bytes are cleared and the bytes read stored; +0x59 becomes 1
    (success) or 0, which `func_05190` returns. `sceCdApplySCmd` (export 29) tries
    `func_05190(cmd, ..., 16, 1)` every 2 ms up to 2502 times, "CDVD: set_prev_command
    TIMEOUT 5(SEC)" and 0 on failure, 1 (after 2 ms more) on success. `sceCdApplySCmd2`
    (export 112) does the same with `func_05740`, which sends directly (no state, no
    deferral to the command end, NO time-out on the busy bit) and on a size error reads
    the FIFO until status bit 0x20 and 16 - m more bytes.
56. **S-command exports** [matched]: `sceCdRI(id, result)` S 0x12, 9 bytes: *result =
    byte 0, id = bytes 1-8. `sceCdTrayReq(mode, traycnt)`: mode 2 returns 1 with
    *traycnt = the media-change flag `func_06654(1)`; other modes S 6 with the mode, 1
    result byte; 0 on failure or a non-zero result, else 1 after 11 ms. `sceCdStatus()`:
    register 0xbf40200a; when the disc-type register is 0 and S 3 (0x30, 2) succeeds
    with result 0, bit 0 is replaced by bit 3 of its value; bit 0 cleared while the
    dual-layer information is read; -1 while +0x84 is set (after a power-off).
    `sceCdReadClock(clock)` S 8, 8 bytes; byte 4 cleared, bit 7 of byte 6 masked; on
    failure or a non-zero status byte the last good reading is returned, else a fixed
    date (second 7, minute 6, hour 5, day 4, month 3, year 0); returns `func_05190`'s
    value. `sceCdRC` the raw S 8. `sceCdCtrlADout(arg, status)` S 0x14 with arg's low
    byte after 2 ms. `sceCdPowerOff(status)` closes an open tray first (tray-close and
    250 ms, repeated), then S 0xf; accepted: +0x84 = 1 for about 5 s (alarm of
    0xafc8000 ticks). `sceCdSetTimeout(param, ms)` 0 while a command or a Read2 read
    runs; param 1 the read time-out (sceCdSC(-15)), 2 the other; else 0.
    `func_090F4` ("sceCdSpinCtrlIOP") sets the spindle override, returns 1.
    `func_06654(id)` (media change, id 0..3; the file search uses 0) [matched]: when bit 0
    of 0xbf40200b changed, every OTHER id's flag is set and 1 returned; else id's own flag
    is returned and cleared; S 5 is repeated every 4 ms until it succeeds with 0 when bit
    0 of 0xbf40200a differs. `func_04238` calls it with id 4, which indexes the word after
    the four flags (retail; not a port concern).
    [matched in the forty-eighth pass] `sceCdRM(name, status)`: the mechanism
    version from S 3 (0); below 0x10500 or on failure name = "M_NAME_UNKNOWN", *status
    |= 0x40, returns 1; else two S 0x17 (0 and 8) give the 16-byte name.
57. **`sceCdRead` and the Read2 path** [`sceCdRead` and `sceCdRV` matched (`sceCdRV` in the
    sixtieth pass); `func_076A8` unmatched, registers only]: `sceCdRead` (export 6) returns 0 at once while bit 0 of
    ncmd_ef is clear, i.e. while CDVDFSV runs an EE N command (`sceCdSC(-10)`); else it
    takes that bit for the call of `func_076A8(lsn, nsec, buf, mode, 0, 0)` (what
    `sceCdRE` calls without the test). `func_076A8`: DVD lsn translated (`func_04398`; 0
    when the dual-layer information cannot be read). A plain `sceCdRead0` read is used
    on a CD with pattern 1, and for every disc when unk_d1d4 is set and no +0x9c job is
    pending (spindle 1 in the CALLER'S mode is then changed to 0). Otherwise the Read2
    read, interrupts off: refused (0, "Double Booking") unless the drive is ready and no
    Read2 read runs; it keeps lsn, nsec, buffer, the try count and spindle in the state,
    reads in chunks of at most 0x40 sectors (the first up to a 16-sector boundary) into
    the dual_info buffer, sets the read time-out alarm and starts: CD read2_flg 3,
    2340-byte raw sectors, `sceCdRead0` with the state's mode copy; DVD read2_flg 1,
    `sceCdRV` with the caller's mode; refused: error byte 0xfe, state reset, alarm
    cancelled, 0. `sceCdRV` (export 63): DVD only (disc type 0x14, boot media 2 or 0xff,
    no S command), drive command 8 (number 0xe), pattern byte 0, spindle
    `func_06C8C(spindle, 1, lsn + nsec)`, 2064-byte DMA sectors (12 words x 43), no lsn
    translation of its own; 1 started, 0 refused.
58. **Read time-out alarms** [matched]: `func_03768` (the read alarm, sceCdSC(-15) ms x
    36864 ticks) prints "Read Time Out", passes the ms to `sceCdSC(-0x12)` (+0x80, which
    the command end treats as a time-out) and calls `sceCdBreak`; `func_08BF0` the same
    without +0x80; `func_05EE4` (func_061DC's wait) clears the clock's low word.
59. **DMA channel 3** [`func_05F30` matched; `func_0609C` unmatched, 15 words of
    scheduling]: `func_0609C` stops a running transfer through the break register,
    keeps the DmaParams at +0xa4 (+0xb8 = 0), writes the mode byte to 0xbf402006, MADR =
    buffer, BCR = blocks (x chunk) << 16 | block words, CHCR 0x41000200; chunked
    transfers clear mask 0x20 and enable line 0x23. `func_05F30` (line 0x23): per chunk
    the sectors left go down, the chunk handler (sceCdRead0's sixth argument; CDVDFSV's
    `func_00B00`, fact 8) is called with the state, the next chunk (min(left, +0x54)) is
    started at the same buffer, mask 0x20 is cleared; after the last, line 0x23 is
    disabled and mask 0x20 set; a command end that came first (+0xbc) runs now.
60. **Stream and CD-DA** [stream wrappers matched; `func_07FEC` unmatched, 9 words at
    the call]: `sceCdStInit`, `sceCdStStart`, `sceCdStSeekF`, `sceCdStSeek`,
    `sceCdStStop`, `sceCdStRead`, `sceCdStPause`, `sceCdStResume`, `sceCdStStat` only
    fill a 0x18-byte request (lsn, nsec, buffer, command 5 init / 1 start or read / 9
    seekF / 4 seek / 3 stop / 7 pause / 8 resume / 6 stat, mode bytes, error word) and
    call devctl("cdrom_stm0:", 0x4393, or 0x4394 for read); the stream logic is in the
    cdrom_stm0: device (not written). `sceCdStRead` copies the request's error word to
    *error. CD-DA (`sceCdReadCDDA` -> `func_07FEC(..., 0)`): disc types 0x11, 0x13, 0xfd
    only, boot media 1 or 0xff; N command 7 (number 2); 2352 bytes a sector (patterns 0
    and above 2), 2368 (pattern 1), 2448 (pattern 2); one DMA transfer; 1 accepted, 0
    refused; it does not wait. (CDVDFSV's N 2, fact 34, uses this.)
    Also [matched]: `sceCdIntToPos`/`sceCdPosToInt` are the BCD minute:second:frame
    conversions with the 150-frame offset; `func_09E78` (directory search, returns the
    cached directory number or -2) and `func_09EE4` (entry n of a directory, 1 / 0 past
    the end / -2) use the same path table and cache as the file search (facts 12-15).

61. **cdrom0: device open and files** [matched: `func_01968`, `func_0061C`,
    `func_01D38`, `func_00928`, `func_00AEC`, `func_003F0`, `func_004EC`]: 16 open files
    (-24 EMFILE beyond, and while a stream file is open); unit = layer (0, 1; else -2);
    names get ";1" when they have no version; open flag bit 30 opens a stream on
    cdrom_stm0: (devctl 0x4393, command 1 at the file's lsn), bit 28 without bit 30 asks
    for a cache file (-19 when the path-table cache file is not open). Every operation
    first waits up to 100 x 10 ms for the drive, no Read2 read and no EE N command (-16),
    and -5 at once when bit 0 of 0xbf40200a is set. getstat returns 1, the mode 0x2124
    (file) or 0x116d (directory) and the entry's date in all three times.
62. **cdrom0: read** [matched: `func_0261C`, `func_02534`, `func_01800`, `func_018F8`,
    `func_01514`, `func_010D0`, `func_01E98` (forty-fifth pass; was 380 words, a reading
    only); unmatched: `func_01254` (2 words)]: a stream file reads whole sectors (size / 2048) through
    cdrom_stm0: and returns sectors * 2048; a cached file reads through its cache file
    (clusters of 16 sectors filled on demand, map bit per cluster); everything else (and
    a cached read that fails) reads from the disc in steps of up to 0x4000 bytes, word-
    aligned whole steps straight into the buffer, others through unk_d278 (at least 8
    sectors, kept for the next step). A media change clears every cache map first.
    Negative sizes give -22.
63. **cdrom0: lseek, ioctl, ioctl2** [lseek and ioctl matched; ioctl2 unmatched, 33
    words]: lseek whence 2 is size - offset (not size + offset), other whence values
    leave the position and return -1, and the position is clamped to the size. ioctl
    0x10000 sets the spindle (func_090F4), anything else -5. ioctl2 0x630d/0x630e/0x630f
    send stream commands 7/8/6.
64. **cdrom0: devctl** [matched, `func_02A54` (sixtieth pass; IOPRP280 and DNAS280 linked
    checks, so the DNAS280 numbers 0x431d, 0x431e and 0x4326 too); the case list and
    results checked against the jump table at 0xc0a8]: the
    codes and what they call are listed in the function's comment; 0x4328 (break) does
    not take ncmd_ef; 0x430c and 0x4323 retry up to 4 times; unsupported codes print
    "Un-support devctl" and return -5.
65. **Read2 reads, per chunk** (twenty-ninth pass) [`func_07B48` matched; `func_07360`
    unmatched, 3 words of scheduling]: after each chunk the handler `func_07360` checks
    every sector's id (decoded with the stream key +0x9c/+0x94/+0x98 through
    `func_07AF4`): CD raw sectors (0x924 apart) by their minute:second:sector bytes, DVD
    sectors (0x810 apart) by bytes 3..1 minus 0x30000, plus the layer-1 start on a
    dl_type 1 disc once past it. A wrong id stops the check, the chunk is not copied and
    +0x7c counts it; else the chunk goes to the caller's buffer (kind 2: 2340 bytes a
    sector as one block; kinds 1 and 0: 2328 / 2048 bytes from 12 bytes into each
    sector) and `unk_d5c0` = sectors delivered. At the command end `func_07B48`: an error
    byte, or 5 chunks re-read, ends the read with error 0xfd (if none was set); a chunk
    with bad ids is read again at 16 * (phase - 1) sectors after (lsn < 0x30) or before
    its start, phases 3, 2, 1; a refused re-read or next chunk ends the read with error
    0x13; a good chunk moves buffer and read2_csec on, the next chunk is at most 0x40
    sectors, and the read ends (read2_flg 0, the +0x9c key cleared) when all are in. The
    read time-out alarm is set again for every chunk started.
66. **Recovery read** [matched, `func_06E6C`]: what func_038C0 (fact 50) re-sends: drive
    command 6 with the sector size of the mode's pattern, or command 8 (DVD, 2064-byte
    DMA sectors, function number 0xe); no boot-media or S-command checks; 1 accepted.
67. **sceCdReadDvdDualInfo** (export 83) [unmatched, 2 words at one branch; the rest
    agrees]: both results 0 first and DualEmu off; drives without mechanism-version bit
    (`mv_bit` 0) use the dual-layer information (fact 33's `func_04238`): on_dual =
    two layers, layer1_start = its start. Otherwise on a DVD (boot media 2 or 0xff, else
    0) sector 0xe is read: a "PlayStation Master Disc" with byte 0x83 = 2 and bit 1 of
    0x84 switches DualEmu on (disc number byte 0x85, layer-1 start = word at 0x86 + 1),
    other discs fall back to the dual-layer information. Returns 1 (0 on a read error or
    when the information cannot be read).
68. **Path-table cache file** [matched, `func_0AF84`]: "<path>Cache_Path" made with
    nsec 2048-byte sectors of dir_sector (pfs: size given by ioctl2 0x7001 first) and a
    table of nsec entries; the cache is on only after every write succeeded. Closing
    (open 0) removes the file; retail then tests and removes a name it never filled in
    (uninitialised stack buffer), kept as it is.
69. **DNAS280 against IOPRP280** (byte comparison of the two builds; DNAS280-only code is
    disassembly only): CDVDMAN's code is the same in both except the devctl `func_02A54`
    (1704 bytes in DNAS280, it also reaches `sceCdReadDiskID`) and the function behind
    the +0x9c key (`func_08BE4(on, key, shift)`): in IOPRP280 it is `return 1` and does
    nothing; in DNAS280 (`func_0BEB4`) it stores key | shift at 0xd834 and writes
    (shift & 7) << 4 | (on ? 2 : 0) | (key ? 1 : 0) to register 0xbf40203a, so the drive
    itself is told the key. DNAS280 adds `sceCdReadDiskID` (calls `func_0BE30`, an N
    command 0xc with 7 parameter bytes), `sceCdReadGUID` and `sceCdReadModelID` (both
    `func_03EC4`, which tests boot mode 6 through `func_03E64`/`func_03EA4` and uses
    `func_03D60` or `sceCdRI`). CDVDFSV: the same except `func_03938` and `func_03D14`
    (40 and 43 words differ) and three DNAS280-only functions (0x3528, 0x358c, 0x37a0),
    not read yet. Since the game runs the DNAS280 copies after its IOP reboot, a port
    that copies CDVDMAN's behaviour should take the DNAS280 key handling into account.
    Thirtieth pass (still disassembly only; C written under `#ifdef DNAS280`, NOT
    MATCHED): the key function's stored word is the one `sceCdSC(-4)` returns
    (`unk_d1d4`). `sceCdReadDiskID(id)`: id[0..4] = 0; only disc types 0x12-0x14 (else
    0); reads sector 0x4b (spindle 0x10), sends N 0xc with (0, 0, 0x4b); 0 if refused or
    the error byte is set; then, holding the N-command lock (unk_d274 bit 0), if bit 2
    of 0xbf402038 is set, id[i] = register 0xbf402030+i XOR register 0xbf402039 and the
    result is 1, else 0. N 0xc's 7 parameter bytes: arg1, arg2 != 0, (arg2 >> 8) != 0,
    the 4 bytes of the third argument (0 when arg1 is non-zero). `sceCdReadGUID` and
    `sceCdReadModelID` (`func_03EC4(0 / 1, out)`): with boot mode 6 whose first
    halfword & 0xfffc is 0x60, a checksum-verified 64 KB block at 0xbfbf0000 gives the
    values (GUID: its words 2, 3; model id: word 11, -1 replaced by 0x1a0002; a bad
    checksum returns 0); with no boot mode 6, sceCdRI's 8 bytes (0 on failure); else a
    GetSystemTime value saved the first time. GUID out[0] = byte 0 | 0x08004600, out[1]
    = second word; model id = first word >> 8. For the PC port: a fixed GUID/model id
    is enough.
    Thirty-first pass: now **[matched]** in the DNAS280 linked checks, unless said:
    the key function (DNAS280 `func_08BE4` at 0x0beb4), N 0xc (`func_0BE30`), the
    checksum block (`func_03D60`), the boot-mode tests (`func_03E64`, `func_03EA4`),
    `func_03EC4`, `sceCdReadGUID`, `sceCdReadModelID`: everything above about them is
    byte-verified. `sceCdReadDiskID` stays **[unmatched]** (same size, register choice
    in the five key-byte reads only; its disc-type test is a switch on 0x12-0x14). The
    DNAS280 devctl (`func_02A54`) has three more numbers **[unmatched, like the rest of
    that function: one difference left, 0x4327]**: 0x431d `sceCdReadGUID` and 0x4326
    `sceCdReadModelID` (each up to 4 tries with the N-command lock waited for first, as
    0x430c; 0 or -5), 0x431e `sceCdReadDiskID` (0, or -5 when it does not return 1).
    DNAS280 CDVDFSV **[matched]**: S command 36 (0x3528) = `sceCdReadGUID`, reply word 0
    the result, words 1-2 the GUID; S command 38 (0x358c) = `sceCdReadModelID`, reply word
    1 the id (both up to 4 tries, as S 33); N command 17 (0x37a0) = `sceCdReadDiskID`,
    reply word 0 the result, bytes 4-9 six bytes of its buffer (the 5 id bytes and one
    unwritten stack byte); the S server's switch (`func_03D14`, 0x3e34) matched with
    cases 36 and 38 after 26; the N server's (`func_03938`, 0x3a3c) gains case 17 after
    14 and has only the IOPRP280 build's case-19 difference left (7 words).

Kernel modules and MSIFRPC (thirty-second pass; all IOPRP280, the same bytes in DNAS280
except EESYNC):

70. **MSIFRPC, start-up** [matched, `sceSifMInitRpc`]: installs three SIF command
    handlers with its state (0x25b0) as their data: 0x80000019 bind (`func_002E0`),
    0x8000001a call (`func_005F8`), 0x8000001d unbind (`func_0047C`); then sends
    0x80000001 (set SIF software register) with a 0x18-byte packet whose words 4 and 5
    are 1 (register 1 = 1), and polls `sceSifGetSreg(1)` every 10 ms (`DelayThread(10000)`)
    until the EE has set register 1 on the IOP. A second call only waits. Replies to
    the EE are SIF command 0x80000018 with a 64-byte packet from a ring of 32 (or packet
    number rid >> 16 of a second table of 32, when bit 2 of the request id is set).
    Exports: only `sceSifMInitRpc` (4), `sceSifMTermRpc` (16), `sceSifMEntryLoop` (17);
    the other 19 entries are one empty stub. The structures are those of Sony's
    `msifrpc.h` (3.0.3), offsets byte-verified.
71. **MSIFRPC, bind** [matched: `func_002E0`, `func_00C10`, `func_006D0`; the loop that
    starts the thread, `sceSifMEntryLoop`, is unmatched by 9 register words]: bind packet
    +0x14 packet address, +0x1c client, +0x20 command, +0x24 buffer size, +0x28 stack
    size, +0x2c priority. No entry registered for the command: answered at once with
    server 0 (if the SIF is busy, retried from an alarm every 0xf000 ticks). Else a
    0x2c-byte message (`sceSifMServeMsg`) goes to the entry's message box; the entry's
    loop creates a thread (attr 0x2000000, entry `func_00C10`, the EE's stack size and
    priority), which allocates its server data (0x3c), queue (0x1c) and buffer (buffer
    size), and answers: cid 0x80000019, +0x24 server data address, +0x28 buffer, +0x2c 0.
72. **MSIFRPC, call** [matched: `func_005F8`, `func_009B4`, `func_00A1C`, `func_00BC8`]:
    call packet +0x10 request id, +0x14 packet address, +0x1c client, +0x20 function
    number, +0x24 size, +0x28 EE receive address, +0x2c receive size, +0x30 rmode, +0x34
    server. The call is queued on the server's thread (woken if idle), which runs the
    entry's function (number, buffer, size); if it returns non-null, receive-size bytes
    from the returned address go to the EE: with rmode set through sceSifSendCmd(0x80000018,
    reply, 0x40, data, receive, size), retried until accepted; else by one SIF DMA of
    the data and the reply packet (to the packet address; rpc_id and rec_id 0), retried
    after a busy loop. Reply cid 0x8000001a. The thread sleeps when its queue is empty.
73. **MSIFRPC, unbind and end** [handler `func_0047C` matched in the fiftieth pass; the
    loop part unmatched as in 71; `sceSifMTermRpc` matched]: unbind packet +0x20 command,
    +0x24 server. Results (reply +0x24, cid 0x8000001d): 3 when the server is not the
    command's, 4 when its thread is not asleep, else the loop ends and deletes the thread:
    1 when done (queue, buffer and server data freed), 2 when DeleteThread says the
    thread is not dormant (-414), any other DeleteThread error as is. `sceSifMTermRpc`
    takes the entry out of the list, deletes its message box (the loop then prints
    "msifrpc: quit", restores its priority and returns) and waits 100 ms; returns 0.
74. **EESYNC** [matched, both images]: at start (unless boot mode 3 bits 0-1 say not to
    stay) registers its exports and installs a reboot handler at priority 2. IOPRP280's
    handler only sets SIF status flag 0x40000; DNAS280's (the copy the game runs) first
    clears EE memory 0x84000-0xfffff with one SIF DMA of 0x7c000 zero bytes. Both reserve
    0x1900 bytes of IOP memory if rom0:SECRMAN is 0x2731 bytes long, else 0x100 (never
    used). For the PC port: the EE sees flag 0x40000 when the IOP reboots.
75. **SYSMEM** [matched except the allocator core `func_00580` and the start
    `func_00060` (registers only); `func_00AF8`, the table chain, matched in the
    forty-fourth pass]: memory in 256-byte units; at most
    0x7fff00 bytes; AllocSysMemory mode 0 lowest fit, 1 highest fit, 2 at an address
    (256-aligned), other modes 0; FreeSysMemory -1 for a descriptor table or no block;
    QueryBlockTopAddress / QueryBlockSize add 0x80000000 for a free block, -1 for none;
    Kprintf goes through the function given to KprintfSet (0 without one).
76. **ROMDRV** [matched]: device "rom" (type 0x10), units 0-3 (unit 0 = boot ROM, its
    directory searched in the first 256 KB); open only read-only (mode 1, else -13), at
    most 8 files (-12), -2 name not found, -6 bad unit; write -5; lseek clamps to the
    file end; `romAddDevice` -160 bad or busy unit, -162 no directory in the first
    32 KB; `romDelDevice` -161.
77. **STDIO** [matched except `fdgets`, 1 word]: printf/fdprintf buffer 64 bytes per
    write, "\n" goes out as "\r\n"; fdputc expands tabs to the next multiple of 8;
    fdputs writes "<NULL>" for a null string; gets reads from fd 0 and echoes to fd 1.
78. **LOADFILE, RPC server 0x80000006** [matched, all 32 functions; the same module in
    IOPRP280 and DNAS280]: not started when boot mode 3 has bit 0 or 1 set (prints "No SIF
    service" / "No LoadFile service"). Server thread: priority 0x58, stack 0x1000;
    `sceSifInitRpc(0)`, one server, receive buffer 0x200 bytes, no call-back. Request
    layout for the module calls: word 0 (argument length, module id or buffer address),
    word 1 (argument length for calls 6 and 7), path at +8 (252 bytes), arguments or
    section name at +0x104 (252 bytes). Reply: one static 16-byte block (IOP 0x1f80).
    - 0: `LoadStartModule(path, word0, args)` -> {id, module result}; -201 for an illegal
      boot device (`IsIllegalBootDevice`). It prints "loadmodule: fname ..." and "id ...".
    - 1: load an EE ELF file, or one section by name ("all" = the whole file) -> {entry,
      gp, 0}. On any error word 0 is 0 (the error code is written first and then
      overwritten with 0), so the EE only sees entry 0; an illegal boot device also gives 0.
    - 2: poke {address, type 0 byte / 1 half / 2 word, value} -> word 0 = 0.
    - 3: peek {address, type} -> the value in word 0; for a byte or half word only the low
      byte or half of word 0 is written, the rest keeps what the last call left there.
    - 4: `LoadStartKelfModule`; 5: as 1 through hooks MODLOAD installs
      (`GetLoadfileCallbacks`), section must be "all" (else -405), with no hooks set -201;
      6: `LoadModuleBuffer(word0)` then `StartModule(id, "LBbyEE", word1, args)`;
      7: `StopModule(word0, word1, args)`; 8: `UnloadModule(word0)`;
      9: `SearchModuleByName(path)`; 10: `SearchModuleByAddress(word0)`.
    - 0xff: word 0 = 0x30303832 ("2800", the module's version text); any other number:
      no reply data.
    - ELF loading: opens the file read-only (-203 if not), a 64 KB heap (-400), a read
      buffer of 128 KB halved up to seven times until IOP memory allows (-400), used as two
      halves in turn. Header must be ELF, class 1, data 1, type 2 (executable), machine 8,
      header size 0x34, program header size 0x20 and, if there are sections, section
      header size 0x28 (else -201). Every PT_LOAD segment with a file size is sent to its
      p_vaddr by SIF DMA, in file-offset order; the part of memsz beyond filesz is not
      cleared; a segment below EE 0x80000 refuses the whole file (-201). Entry = e_entry,
      gp is always 0. A single section needs a string table section (type 3, flags, link
      and info 0), size not 0 and an address of at least 0x80000 (else -201). Read errors
      -204. The loader waits for each buffer's previous DMA (`sceSifDmaStat` >= 0) before
      refilling it, and returns without waiting for the last DMA.
79. **TIMEMANI** [matched except `AllocHardTimer` (one register) and the -1 stub]:
    IOP-side only (no SIF use), for the modules that take a hardware counter. Six counters:
    0-2 at 0xbf801100/1110/1120 (16-bit), 3-5 at 0xbf801480/1490/14a0 (32-bit); interrupts
    4, 5, 6, 14, 15, 16; accepted sources (1 system clock, 2 pixel, 4 h-blank, 8 hold)
    0x0b, 0x0d, 1, 5, 1, 1; largest prescale 1, 1, 8, 1, 256, 256. Timer id =
    (index + 1) << 28 | register address >> 4. `AllocHardTimer(source, size, prescale)`
    tries counters 2, 5, 4, 3, 0, 1 in that order (-150 none). `SetTimerHandler` sets mode
    bits 0x58 (interrupt on target, repeat, reset on target), `SetOverflowHandler` 0x60;
    the handler's return value is the next target, 0 stops the counter. `SetupHardTimer`
    mode bits: 0x80000000 | gate mode (0, 1, 3, 5, 7 allowed, else -405), source 2 or 4 ->
    0x100, prescale 8 -> 0x200 (counters 0-2) or 0x2000 (3-5), 16 -> 0x4000, 256 ->
    0x6000. Errors: -100 interrupt context, -151 bad id, -152 source, -153 prescale,
    -154 running, -155 not set up, -156 not running.
80. **SIFMAN** [matched, except where marked; thirty-fourth pass, was "disassembly
    only"]: SIF registers 0xbd000000 (EE address
    of the EE's receive area, read by `sceSifGetMainAddr`), 0xbd000010 (IOP sub address),
    0xbd000020 (main-to-sub flag; reads repeat until two agree), 0xbd000030 (sub-to-main
    flag), 0xbd000040 (control). `sceSifInit` waits until the EE has set bit 0x10000 of
    the main-to-sub flag, sets up the SIF1 chain (`sceSifSetDChain`), sub address 0, then
    writes 0x10000 to the sub-to-main flag. `sceSifSetDma(list, count)` queues up to 32
    transfers per batch and returns 0 when there is no room, else an id =
    batch counter << 16 | queue slot << 8 | count (the counter as it was before this call;
    it goes up by one each time a batch starts). `sceSifDmaStat(id)`: 1 while the batch is
    queued behind the one being sent, 0 while it is being sent, -1 once it has gone (or
    whenever SIF0 is idle). Sizes are rounded up to words, the EE address masked to
    0x1fffffff, the IOP address to 0xffffff; attribute 0x2 sets bit 30 of the tag's first
    word, attribute 0x4 bit 31 of its third.
    From the matched code (thirty-fourth pass): module start (`func_00000`) refuses (no
    resident) unless the CPU revision is at least 0x10, bit 3 of 0xbf801450 is clear and
    the SBUS id word 0xbd000060 is 0x1d000060 or has its top 20 bits clear.
    `sceSifInit` runs once (`sceSifCheckInit` returns the flag): DMA DPCR2 |= 0x8800,
    channels 9 and 10 stopped, `sceSifDma2Init`, bit 0 of 0xbf801450 set, the queue
    emptied and its handler registered on interrupt 42 (channel 9), then the wait for the
    EE described above (with interrupts suspended around each read). The queue
    (`func_004C0`, `func_00544`, `func_00610`, `func_00348`): two buffers of 32 tags and
    two lists of 32 call-backs; the batch is sent at once if channel 9 is idle, else when
    the channel 9 interrupt ends the transfer before it; the last tag of a batch gets
    bit 31 of its first word (end), and a batch appended to a waiting one clears that bit
    on the previous last tag, so waiting calls go out as one transfer; each start bumps
    the 16-bit counter. `sceSifSetDmaIntr(list, count, func, arg)` adds `func(arg)` to
    the call-backs of the batch it joined; at the interrupt the function set by
    `sceSifSetDmaIntrHandler` runs first, then those call-backs, in order. The tag's third
    word is quadwords | 0x10000000 (EE "cnt" tag). `sceSifDmaStat` itself is NOT
    MATCHED (one load more in retail; the reading above stands; forty-third pass: retail
    reads the counter twice, as a volatile read does, and only the block order is left). `sceSifSetMSFlag` /
    `sceSifSetSMFlag` write the value given and return the register read back (twice
    until stable); `sceSifSetSubAddr` returns the register read back;
    `sceSifIntrMain` sets then clears bit 1 of 0xbf801450. Module stop (export 2)
    releases interrupt 42 and stops channels 9 and 10.
81. **SIFMAN transfer calls** [matched; `sceSifSetOneDma` and the three
    `sceSifDmaNTransfer` since the forty-third pass, content unchanged]: `sceSifSetOneDma(src, dest,
    size, attr)` sends one block on channel 9 outside the queue from its own tag
    (first word | 0x80000000, EE address masked to 0x0fffffff, not 0x1fffffff), without
    waiting and without touching the queue. `sceSifDma0Transfer(addr, size, mode)`
    (channel 9), `sceSifDma1Transfer` (channel 10), `sceSifDma2Transfer` (channel 2):
    normal mode, block size 32 words (channel 2: the smaller of 32 and the length),
    block count rounded up; CHCR 0x01000201 for channel 9, 0x01000200 for channel 10
    (0x41000200 with mode bit 0x10), channel 2 0x01000201 with mode bit 1, else as
    channel 10; `mode` is ignored on channel 9. Each `Sync` busy-waits on CHCR bit 24,
    each `Sending` returns that bit. Exports 1, 3, 33, 34, 35 return at once.
82. **IOMAN** [matched in full: module start in the forty-ninth pass, `lseek` and
    `lseek64` in the fiftieth; thirty-fourth pass]: the IOP file layer behind FILEIO and every IOP module's file calls. 32 file
    slots (fd = slot number, 0-31; a slot is free while its device word is 0, and -20
    while an open is under way); up to 16 devices, found by the name before the ':' of
    a path after leading spaces are skipped, with trailing decimal digits of that name
    taken as the unit ("mc0:" -> device "mc", unit 0; names up to 31 characters); an
    unknown device prints "Unknown device '...'" and, once after each AddDrv, the list of
    known devices. Errors are returned negated and also stored in IOMAN's own errno word:
    EMFILE 24 (no free slot; also prints "ioabort exit:out of file descriptors [too many
    open]"), ENODEV 19 (no ':' or no device), EBADF 9 (bad fd; read needs open flag 1,
    write flag 2, dread a directory slot), EINVAL 22 (lseek whence not 0-2, with
    "invalid lseek arg" written to fd 1), EUNSUP 48 (an extended call on a device whose
    type lacks 0x10000000), EXDEV 18 (rename / symlink across devices or units). open
    passes flags and the third argument (mode) to the device and returns the slot;
    close returns the fd; the path calls (remove, mkdir, rmdir, getstat, chstat, format,
    rename, chdir, sync, mount, umount) return 0 or the error; devctl and readlink
    return the device's result; an unknown op inside the dispatchers returns 0. close
    and dclose are one function (it calls dclose for a slot opened by dopen). Export 22
    returns the device type of an open fd. AddDrv fails (-1) on a duplicate name, a
    full list, a failing init, or a call during another AddDrv / DelDrv (with
    "AddDrv()/DelDrv() recursive/mutithread call error !!"). Start-up registers tty:
    and opens fd 0 (flags 3) and fd 1 (flags 2) on it, at thread priority 4 (export 23,
    mode 1: dummytty:); tty: and dummytty: are "CONSOLE" devices whose 17 calls all
    return 0. Nothing is skipped when boot mode 3 has bit 2 set except that stdio set-up.
83. **SIFCMD, the command layer** [thirty-fifth pass; from matched code since the
    seventy-third pass (module start matched in the forty-ninth pass, the receive
    interrupt `func_006E8` in the seventy-third; until then this tag said both were
    unmatched, the module start part already out of date)]. The same module in IOPRP280
    and DNAS280.
    - Every command packet starts with a 16-byte header: word 0 = psize (bits 0-7, packet
      size) | dsize << 8 (size of extra data sent with it), +4 dest (where the extra data
      went), +8 cid, +0xc opt. psize must be 16-112, else the send returns 0 and sends
      nothing.
    - IOP to EE (`func_00420` behind `sceSifSendCmd` / `isceSifSendCmd` / the two
      `...Intr` calls): one `sceSifSetDma` batch: first the extra data (only when size >
      0: src to dest, attribute 0; then dsize and dest are set in the header, else both 0),
      then the packet itself to the EE's command buffer address with attribute 4 (fact
      80). Returns the DMA id, 0 when SIFMAN refused. The plain calls suspend interrupts
      around the queueing; the i... calls are for interrupt handlers; the ...Intr calls
      pass a completion function and argument to `sceSifSetDmaIntr`.
    - The EE's command buffer address is set by EE command 0x80000000 (word +0x10) or by
      the init command 0x80000002 with opt 0 (word +0x10); until then it is 0.
    - EE to IOP: the EE sends by SIF DMA into IOP 0x1d10 (128 bytes; `sceSifSetSubAddr` is
      given that address at start) and the IOP takes interrupt 43. The handler calls the
      function set by `sceSifSetSif1CB` first (if any); a packet size byte of 0 means
      nothing arrived and only the receive is re-armed (`sceSifSetDChain`); else the
      packet is copied to the stack, its size byte in the buffer cleared, the receive
      re-armed, and the handler for cid called with (copy, data). cid with bit 31 set:
      system table (32 entries, index cid & 0x7fffffff), else the user table given by
      `sceSifSetCmdBuffer` (none at start); an id beyond its table is ignored.
    - System commands handled by SIFCMD itself: 0x80000000 (new EE buffer address);
      0x80000001 set software register: +0x10 index, +0x14 value (32 registers, no range
      check; `sceSifGetSreg` reads them, `sceSifSetSreg` writes and returns the value);
      0x80000002 init: opt 0 sets event bit 0x100 on the system status event flag, SIF
      flag 0x20000 (`sceSifSetMSFlag`) and the EE buffer address; opt not 0 sets bit 0x800
      (the RPC init).
    - `sceSifInitCmd` sets SIF flag 0x20000 with `sceSifSetSMFlag` and waits for bit
      0x100. Module start refuses (1) with " No SIF service(sifcmd)" when boot mode 3 has
      bit 0 set, " No SIFCMD/RPC service" for bit 1; else `sceSifInit` if SIFMAN is not
      yet set up, the exports, the three system handlers, interrupt 43 (EnableIntr 0x22b).
      Export 2 (module stop) releases interrupt 43 and calls SIFMAN's export 2.
    - `sceSifAddCmdHandler(cid, func, data)` / `sceSifRemoveCmdHandler` have no range
      check; `sceSifSetCmdBuffer` / `sceSifSetSysCmdBuffer(table, count)` (12 bytes an
      entry: func, data, unused) return the previous table.
    - Exports (library "sifcmd" 1.1): 0 start, 2 stop, 4 sceSifInitCmd, 5 sceSifExitCmd,
      6 sceSifGetSreg, 7 sceSifSetSreg, 8 sceSifSetCmdBuffer, 9 sceSifSetSysCmdBuffer,
      10 sceSifAddCmdHandler, 11 sceSifRemoveCmdHandler, 12 sceSifSendCmd, 13
      isceSifSendCmd, 14 sceSifInitRpc, 15 sceSifBindRpc, 16 sceSifCallRpc, 17
      sceSifRegisterRpc, 18 sceSifCheckStatRpc, 19 sceSifSetRpcQueue, 20
      sceSifGetNextRequest, 21 sceSifExecRequest, 22 sceSifRpcLoop, 23 sceSifGetOtherData,
      24 sceSifRemoveRpc, 25 sceSifRemoveRpcQueue, 26 sceSifSetSif1CB, 27
      sceSifClearSif1CB, 28 sceSifSendCmdIntr, 29 isceSifSendCmdIntr; 1, 3, 30, 31 return
      at once. (Names: ps2sdk's, readings by position; the offsets agree with the code.)
84. **SIFCMD, the RPC layer** [thirty-fifth pass; matched except `func_00D18` (the
    other-data request handler), which is unmatched C; its lines below are readings; the
    answer handler `func_00BF0` matched in the forty-ninth pass, the packet allocation
    `func_00A74` in the sixty-first].
    - `sceSifInitRpc` (once): three tables of 32 packets of 64 bytes (requests 0x2000,
      answers 0x2800, answers into a client slot 0x3000), handlers 0x80000008 (answer),
      0x80000009 (bind), 0x8000000a (call), 0x8000000c (get other data), an event flag
      (attr 2) whose bits (up to 32) are given to waiting callers; then it sends
      0x80000001 (24 bytes: index 0, value 1), which sets the EE's software register 0 to
      1. Every call, first or not, then waits for system status bit 0x800 (the EE's init
      0x80000002 with opt not 0).
    - RPC packet header after the command header: +0x10 rec_id (bit 1: packet in use;
      bit 2: answer into client-table slot rec_id >> 16), +0x14 pkt_addr (the sender's own
      address of the packet: answers go back to it), +0x18 rpc_id. An IOP request gets
      rec_id = slot << 16 | 6 and the next rpc_id (when the counter wraps to 1 it moves
      on to 2, the packet still getting 1) [unmatched].
    - Bind request 0x80000009: +0x1c client, +0x20 server id. Call request 0x8000000a:
      +0x1c client, +0x20 function number, +0x24 send size, +0x28 receive address, +0x2c
      receive size, +0x30 rmode, +0x34 server (the send data travel as the command's
      extra data into the server's buffer). Get-other-data request 0x8000000c: +0x1c the
      requester's receive record, +0x20 src, +0x24 dest, +0x28 size. Answer 0x80000008:
      +0x1c client, +0x20 the cid it answers, +0x24 server (bind) / src, +0x28 server
      buffer (bind) / dest, +0x2c size.
    - The IOP as server: a bind is answered with the server's address and buffer (0 and 0
      when no server has that id); a get-other-data request is answered with the IOP
      memory as extra data (src to dest, size) [unmatched]; both answers go by
      `isceSifSendCmd` and, while the SIF refuses, again from an alarm every 0xf000 ticks.
      A call is queued on the server's queue and the queue's thread woken when its id is
      not negative and it is idle. `sceSifExecRequest` runs func(fno, buffer, send size);
      a non-null result is answered with receive-size bytes: rmode set: one
      `sceSifSendCmd(0x80000008)` with the data as extra data to the receive address,
      repeated at once until accepted; rmode 0: one SIF DMA batch of the data (to the
      receive address) and the answer packet (rpc_id and rec_id 0) straight to the
      requester's packet address, no command, repeated after a busy wait of 0x10000 loops.
      Answer cid 0x8000000a. `sceSifRpcLoop` sleeps (SleepThread) when the queue is empty.
    - The IOP as client (`sceSifBindRpc`, `sceSifCallRpc`, `sceSifGetOtherData`): 0, -1
      (no free request packet), -2 (SIF refused; packet freed), -4 (no free event bit).
      Mode bit 0: do not wait (sema -1); then a call asks for an answer (rmode 1) only when
      an end function is given. Waiting callers sleep on their event bit, set by the
      answer handler, which first calls the end function (call) or stores server and
      buffer in the client record (bind), then frees the request packet [unmatched].
      `sceSifCheckStatRpc`: 1 while the request packet is in use with the same rpc_id.
    - `sceSifRemoveRpc` returns sd when it was first in the queue's list, else its
      predecessor, 0 when absent; `sceSifRemoveRpcQueue` the same for queues.
85. **SYSCLIB** [thirty-fifth pass; matched except `prnt` (registers only) and the five
    assembler routines]: IOP-side only. Exports "sysclib" 1.4 and a stand-in "stdio" table
    whose version is lowered to 1.2 at start, so that STDIO (1.3) replaces it; its calls
    return at once. ctype bits: 1 upper, 2 lower, 4 digit, 8 space, 0x10 punctuation (and
    ' '), 0x20 control, 0x40 hex letter (`look_ctype_table` covers -1 to 255). NULL
    arguments: most string calls return 0; `strcmp` / `strncmp` order NULL first;
    `memset` returns its NULL argument. `memcpy` uses word copies when dest, src and size
    are all multiples of 4, `memset` word stores only for value 0. `strcat` returns 0 when
    both strings end at the same address; `strncat` copies n + 1 characters and replaces
    the last by the terminator. `strtol`: leading space, any number of '-' (each one flips
    the sign, no '+'), base 2-36 or 0 = 10, and a "0x"/"0X" (16), "0b"/"0B" (2) or "o"/"O"
    (8) prefix wins over the base given; no overflow check; `strtoul` the same without
    sign. `prnt` (printf, sprintf, vsprintf): c d i D o O u U x X p s n %; flags # - + ' '
    0, width, precision, '*'; h l L accepted (h only matters for %n); no floating point;
    %p is plain lower-case hex without "0x"; "(null)" for a NULL %s [unmatched C, a
    reading]. `sprintf` stores the terminator on prnt's end call.
86. **FILEIO** [thirty-sixth pass; matched linked except `func_00328` (buffer release) and
    `func_00744` (read), which are unmatched C: their lines are marked; the same module in
    IOPRP280 and DNAS280; field names are ours, offsets from the code].
    - Module start: not started when boot mode 3 has bit 0 (" No SIF service(fileio)") or
      bit 1 (" No FILEIO service"). Starts two threads (attr 0x2000000, priority 0x60):
      the file service (stack 0x1000) and the IOP heap service (stack 0x800). The IOP
      information service (server 0x80000007; function 1 = boot mode 6's first half word
      with bits 0-1 cleared, 0x800 without one) is in the module, but nothing starts its
      thread, so that server is never registered [disassembly: nothing refers to 0x25f0].
    - **File service, server 0x80000001**, receive buffer 0xc40 bytes; every call gets a
      16-byte RPC answer: word 0 = 1 when the request was taken, 0 when not (no free
      thread slot of 32, no 0xc40-byte message, no mailbox or thread). The real result
      comes later, asynchronously, as SIF command **0x80000011**, whose extra data (the
      reply) is DMAed into one of two EE reply buffers used in turn; the 16-byte command
      packet's opt word (+0xc) is the index (0 or 1) of the buffer used. Sends are
      serialised by a semaphore and retried every 2 ms while the SIF refuses; the sender
      waits for the DMA.
    - Function **0xff**: a request of 8 bytes gives the two EE reply buffer addresses, any
      other size its first word for both. Answer {0x30303832 ("2800"), 2}. Until it is
      called both addresses are 0.
    - Every request starts with three words that the reply carries back as words 0, 2 and
      3; reply word 1 = the function number, word 4 = the result, then function-specific
      words (what the EE keeps in the three words is not visible from the IOP).
    - Function numbers and request layouts (offsets in the request): 0 open (+0xc flags,
      +0x10 mode, +0x14 name 0x400 bytes, +0x414 the EE's descriptor number); 1 close (+0xc
      fd, +0x10 EE descriptor); 2 read (+0xc fd, +0x10 EE buffer, +0x14 size, +0x1c EE
      descriptor); 3 write (+0xc fd, +0x10 EE buffer, +0x14 size, +0x18 head bytes, +0x1c
      head data, at most 16 bytes, +0x2c EE descriptor); 4 lseek (+0xc fd, +0x10 offset,
      +0x14 whence, +0x18 EE descriptor); 5 ioctl (+0xc fd, +0x10 cmd, +0x14 argument 0x400
      bytes, +0x414 and +0x418 copied to reply words 5 and 6, +0x41c argument length, 0 =
      none); 6 remove (+0xc name); 7 mkdir (+0xc mode, +0x10 name); 8 rmdir; 9 dopen; 10
      dclose (+0xc fd); 11 dread (+0xc fd, +0x10 EE address, copied to reply word 5); 12
      getstat (+0xc EE address to reply word 5, +0x10 name); 13 chstat (+0xc mask, +0x10
      stat 0x40 bytes, +0x50 name); 14 format (+0xc device, +0x40c block device, +0x80c
      argument, +0xc0c argument length); 15 AddDrv (the word at +0xc is passed as the
      device pointer); 16 DelDrv (+0xc name); 17 rename (+0xc, +0x40c); 18 chdir; 19 sync
      (+0x10 flag, +0x14 name); 20 mount (+0xc fs name, +0x40c device, +0x80c argument,
      +0xc0c flag, +0xc10 argument length); 21 umount; 22 lseek64 (+0xc fd, +0x10 64-bit
      offset, +0x18 whence, +0x1c EE descriptor); 23 devctl (+0xc name, +0x40c argument,
      +0x80c cmd, +0x810 argument length, +0x814 / +0x818 to reply words 5 / 6, +0x818 =
      output size); 24 symlink (+0xc, +0x40c); 25 readlink (+0xc size, +0x10 EE address,
      +0x14 name); 26 ioctl2 (as ioctl; +0x418 = output size). Other numbers: answer 0 and
      "sce_fileio: unrecognized code %x".
    - Threads: open (0) creates a mailbox and a thread (stack 0x1800, priority 0x60 from
      the data word at 0x2d88) that opens the file, replies, and then serves that file's
      close / read / write / lseek / lseek64 messages in order until close; the mailbox is
      found through the EE descriptor number the request carries (a 32-entry table, no
      range check), so the calls on one file are serialised. A failed open ends that
      thread (the reply has the error). Every other function (5-26 except 22) runs in a
      thread of its own, so these can complete in any order. Finished threads are deleted
      when a later request looks for a free slot.
    - Replies: 32 bytes for most (words 5-7 zero); 0x15c for dread / getstat (word 5 = the
      EE address from the request, the io_dirent / io_stat at +0x18); 0x41c for ioctl,
      ioctl2, devctl, readlink (words 5-6 from the request, data at +0x1c; for ioctl the
      data area is NOT filled: ioctl's output does not reach the EE); lseek64: the 64-bit
      result in words 4-5; read: 0xa4 bytes (below).
    - Read [unmatched C]: below 64 bytes everything is read into the reply (head). Else the
      bytes before the EE buffer's first 64-byte boundary (head) and after its last one
      (tail) travel in the reply (+0x14 head size, +0x18 tail size, +0x1c head EE address
      = the buffer, +0x20 tail EE address, +0x24 head 64 bytes, +0x64 tail 64 bytes); the
      middle goes by SIF DMA in pieces of the r/w buffer's size (16 KB, halved up to seven
      times if memory is short), each piece waiting for the previous DMA. A short read ends
      the transfer: of a middle piece its 64-byte multiple is DMAed and the rest becomes
      the tail. Result = bytes read, or the error if the last read failed; -12 when no
      buffer could be had ("Error:Cannot alloc r/w buffer"). The EE copies head and tail
      itself; the DMA of the middle is queued before the reply is sent.
    - Write [matched]: the request's head bytes are written first, then the rest is pulled
      from the EE with `sceSifGetOtherData` (retried every 2 ms) and written in buffer-sized
      pieces; a short write stops; result = bytes written, or the error.
    - Buffers [`func_00100` matched, `func_00328` unmatched]: at most 4 at once (callers
      wait on event flag bit 1); the first one allocated is kept for good and reused.
    - Power-off [matched]: a thread asks CDVDMAN for its power-off event flag (devctl
      0x4391 on "cdrom0:", retried every 128 ms) and for every event bit 0x10 sends SIF
      command **0x80000013** (16-byte packet, no data) to the EE.
    - **IOP heap service, server 0x80000003** [matched], receive buffer 0x100 bytes,
      answer word 0: 1 AllocSysMemory(0, size, 0); 2 FreeSysMemory(addr) -> its result;
      3 load a whole file (+0 IOP address, +4 path) -> 0, -1 (open failed), -2 (short
      read); 4 AllocSysMemory(+4 mode, +0 size, +8 address); 5 QueryMemSize; 6
      QueryMaxFreeMemSize; 7 QueryTotalFreeMemSize; 8 QueryBlockTopAddress(+0); 9
      QueryBlockSize(+0); others print "sce_iopmem: unrecognized code %x" and answer what
      the last call left there.

87. **LOADCORE, MODLOAD, THREADMAN** [thirty-seventh pass; each line tagged; the same
    modules in IOPRP280 and DNAS280; field names ours or ps2sdk's, offsets from the code].
    - LOADCORE export tables [matched]: word 0 is 0x41c00000 until registered;
      RegisterLibraryEntries -214 for a null or unmarked table; a table with the same name
      and major version already there: -212 unless the new minor version is higher, then
      the old table's unlocked import tables move to the new one; every waiting import
      table of that name and major version is linked; the table goes to the head of the
      list. RegisterNonAutoLinkEntries: never linked by LinkLibraryEntries.
      ReleaseLibraryEntries: -213 not registered, -215 while import tables are linked.
      SetRebootTimeLibraryHandlingMode: bits 1-2 of the table's flags; -213 for a table
      that is neither registered nor marked, -214 for null. QueryLibraryEntryTable returns
      the export function array of the table an import table would link to.
    - LOADCORE import tables [matched: validation `func_010A0`, `func_01138`, unlink
      `func_01050`, the stub writer `func_011D8`, `UnLinkLibraryEntries` (fifty-eighth
      pass)]: magic 0x41e00000; stubs are "jr ra / addiu zero, zero, n";
      linking writes "j export[n]" (or "jr ra" when the library has fewer exports);
      flags bit 1 linked, bit 0 locked (LockLibraryClient). LinkLibraryEntries over a
      memory range: if one table has no library, everything is unlinked again and the
      result is -1. UnLinkLibraryEntries finds only the first client of each library in
      the range (the walk ends at the unlinked one) - a retail quirk.
    - LOADCORE modules [matched: RegisterModule, ReleaseModule, SearchModuleCBByAddr,
      CopyModInfo, LoadExecutableObject, ProbeExecutableObject (fifty-eighth pass);
      unmatched C: the boot `func_00030`]: the module record lies 0x30 bytes before its text; the list is sorted
      by address; ids count from 3 (SYSMEM is 1, LOADCORE 2); an image is COFF (type 1),
      ELF executable (3) or IRX (4, ELF type 0xff80/0xff81 with the IOPMOD program header
      first); IRX relocations R_MIPS_16/32/26/HI16/LO16 and Sony's 250 (MHI16) are applied
      [ApplyElfRelSection unmatched C].
    - LOADCORE boot [unmatched C]: boot mode 4 = the low half of boot word 1; boot mode 5 =
      the command line; the boot-mode list is at the words *(0x3f0) .. *(0x3f4) in low IOP
      memory, at most 16 words (QueryBootMode / RegisterBootMode matched). Free memory is
      filled with "break" words; the stack below 0xe00 under the boot's frame is kept. A
      module whose start returns 1 is unlinked and freed; 2 makes it removable; the upper
      bits of the result name a reboot-notify handler (phase 2). Any load failure writes
      2 to the byte at 0x80000000 for ever (no return).
    - LOADCORE AddRebootNotifyHandler [matched]: while booting the handler goes on the list
      (result 1); afterwards it is called at once with (&1, 0) and its result stored
      through the third argument (result 0).
    - LOADCORE's interrupt hooks [matched in MODLOAD `func_00000`]: LOADCORE calls its
      suspend / resume through a table at internals +0x20; MODLOAD's start installs its
      own (MODLOAD 0x36f8) there for LOADCORE 2.5 and later, and into SYSMEM's internal data
      (word 2) for SYSMEM 2.1 and later.
    - MODLOAD [matched: start, exports 5-10, 19, 28-30; the worker `func_00E54` and the
      load thread are NOT written]: every load / start builds a 0x38-byte request (command
      0 load file, 1 start, 2 load from a buffer, 3 load and start; position 0 / 2 = at
      the given address; access 1 for files, 0 for buffers; the default file-function table
      at 0x3718) and passes it to `func_00E54`. LoadModuleWithOption: -218 for position
      above 2, -219 for an access other than 1, 2 or 4. SetModuleFlags: -100 in an
      interrupt, -220 for any flag but 0x40, -202 unknown id. FreeLoadMemory: -1 not a
      block from AllocLoadMemory, -205 while modules are in it. The start creates the
      load thread (priority 8, stack 0x1000), a semaphore and an event flag, and adds a
      reboot-notify handler (phase 1) when boot mode 4's value is 2.
    - THREADMAN [matched]: a thread id is (thread address << 5) | ((tag & 0x3f) << 1) | 1;
      GetThreadId / GetThreadCurrentPriority -100 in an interrupt; DisableDispatchThread,
      EnableDispatchThread, SuspendThread, iSuspendThread, ResumeThread, iResumeThread
      always return -1 (not supported); CheckThreadStack returns 0 in an interrupt;
      GetSystemTimeLow reads the system-time hardware timer; the ready queues are 128, one
      per priority, with a 4-word bitmap.
88. **MODLOAD requests, load, start, stop, unload, reboot** [thirty-eighth pass; each line
    tagged; IOPRP280 and DNAS280 carry the same MODLOAD; error values from the code].
    - Request hand-off [matched: `func_00E54`, `func_00B94`]: every load, start, stop and
      unload is a 0x38-byte request run by the load thread: -100 in an interrupt,
      GetThreadId's error, WaitSema's error; one request at a time behind the semaphore
      (1 of 1); the caller waits for event flag bit 1 (mode 0x11: OR, clear); a request
      made from the load thread itself runs directly. The result is the module id or a
      negative error; -202 for an unknown module id.
    - Loading a file [matched: `func_020D4`, `func_0224C`, `func_022D4`, `func_023EC`,
      `func_028C8`, `IsIllegalBootDevice`, `func_01904` and `func_01A14` (fortieth
      pass); `func_026F0` (fifty-fourth pass); `func_025E8` (fifty-eighth pass)]: -201
      for no path, for a path that
      IsIllegalBootDevice refuses, and for an image that is not COFF (1), ELF executable
      (3) or IRX (4); -203 when the file cannot be opened (read only), -204 when its size
      is not above 0 or a seek or read fails; -400 no memory; -205 when a fixed-address
      image's memory is in use or a placement overlaps; -217 for a load-memory offset below
      32 or not a multiple of 16; -200 when the imports cannot be linked (the memory is
      freed). Access mode 1 reads the whole file into a temporary buffer at the other end
      of memory; modes 2 and 4 go to `func_01A14`.
    - **Access modes 2 and 4** [matched: `func_01A14`, fortieth pass]: the first 0x90
      bytes of the file are read (ELF header and the first two program headers) and the
      module placed by them; a COFF file (type 1) is refused with -201 after the
      placement; the load thread needs `CheckThreadStack()` of at least the section
      headers' size + 0x300 bytes (else -400), because the section headers are read onto
      its stack; the loaded segment (program header 1) is read straight to the module's
      address, so no second copy of the file is held in memory. An ELF executable (type 3)
      stops there. An IRX then has its entry, gp and module-info address moved by the text
      address and every SHT_REL (9) section applied (the largest REL or RELA section
      sizes the buffer): mode 2 reads each section whole into the module's bss, or into a
      new block (AllocSysMemory mode 1, freed afterwards) when the bss is smaller; mode 4
      reads one relocation (8 bytes) at a time, two for types 5 and 250 (HI16 and its
      pair), and first calls the request's file functions 0x0c (with the largest section
      size) and 0x10 (with each section's size; a seek with length 0 comes first): either
      returning non-zero ends the load with that value as the error. The bss is cleared
      and the module information copied at the end; on an error the block and the
      module's memory are freed.
    - **Boot devices** [matched]: a module path (after leading blanks) must start with
      `rom`, `host`, `cdrom` or `atfile` followed by a digit or `:`; anything else (for
      example `mc0:`) fails with -201 before any file access.
    - Start [matched (fifty-ninth pass): `func_01188`]: -206 unless the module is loaded and not
      started; argv is { the name given, the argument strings, 0 }, argc counted from the
      NUL-separated arguments; *result gets the entry's return value; the load thread is
      back at priority 8 after it; the low two bits of that value: 0 resident, 2 removable
      resident, 1 or 3 the module is unloaded again at once.
    - Stop [matched: `func_01444` (fifty-ninth pass), StopModule, SelfStopModule]: -100 in an
      interrupt; StopModule -209 (SelfStopModule -100) after a printed panic when the
      caller is not inside a module; -207 for a module loaded or starting, -216 while
      stopping, -208 when already stopped, -211 unless it was started as removable, -209
      for StopModule on the calling module itself; the entry is called with argc negative
      and argv[0] "other" (StopModule) or "self"; only a result with low bits 1 stops it
      (result 0), everything else leaves it running (-209).
    - Unload [matched (fifty-fifth pass): `func_0173C`, UnloadModule, SelfUnloadModule]: -211
      unless removable or never started, -210 unless never started or stopped; flag 0x40
      (SetModuleFlags) fills the text with 'M' and data and bss with 0xff; the memory is
      freed. SelfUnloadModule stops and unloads the caller and deletes the calling thread;
      it never returns (a failure prints and the thread sleeps).
    - Queries [matched]: SearchModuleByName gives the highest id with that name;
      GetModuleIdListByName (name 0: all modules) stores at most max ids and the total
      count; ReferModuleStatus fills ps2sdk's ModuleStatus (name copied to 56 bytes,
      version, flags, id, entry, gp, text address and size, data and bss size);
      LoadStartKelfModule returns -1.
    - Reboot [ReBootStart, `func_02F70`, `func_02BE0` and `func_02CDC` (fifty-ninth pass)
      matched; syscall 12 `func_02E60` is assembler]: ReBootStart sets priority 7, calls export 2 of
      every library with exports 0-2 in two rounds (first those whose reboot bits are not 0,
      then, through syscall 12, those whose bits are not 2), applies the ROM's register list and cache
      setting unless flags bits 0 / 1 say not, finds IOPBOOT in the ROM directory and calls
      it with the memory size in MB, (flags & 0xff00) | 2 and the command line copied to
      0x480 (or 1 and 0 without a command line). Bit 31 of flags prints each library.
    - The updater [matched: `func_01014`]: when boot mode 4's first byte is 2, MODLOAD
      adds a reboot-notify handler that loads the file named in boot mode 5's command line
      at 0x100000, calls it and then halts the IOP (break 2; break 1 if it cannot load).
    - Default file functions [matched]: open, read, lseek and close are IOMAN's io_*
      calls; the size is found by seeking to the end and back to 0.

89. **THREADMAN scheduling, waits and alarms** [thirty-ninth pass; from the C in
    `iop_drivers/THREADMAN/threadman.c`; every line is matched code unless tagged
    otherwise]. Only what the EE or the IOP drivers the game loads can observe:
    - Scheduling [matched]: priorities 1-126 for threads (127 is the idle thread; a lower
      number runs first); one FIFO ready queue per priority. A thread made ready
      (StartThread, a wake-up, a signal) goes to the end of its queue and runs at once
      only if its priority number is lower than the running thread's (equal priority does
      not preempt); the preempted thread goes to the FRONT of its queue (func_00500), so
      it runs again before the other threads of its priority. A thread that yields
      (ChangeThreadPriority of itself to a number not below the best ready one,
      RotateThreadReadyQueue of its own priority) goes to the END. ChangeThreadPriority of
      a waiting thread re-sorts it only in priority-ordered wait queues.
    - Start-up [matched]: the module start makes the idle thread (priority 127, 512-byte
      stack, an empty loop) and a record for the running boot code (priority 1, initial
      priority 8, its stack the current memory block); GetSystemStatusFlag returns the id
      of an event flag (attribute 2) made at start with bit 1 << (boot mode 4's value & 3)
      set; the default debug flags are 8: a wait call made with interrupts already off
      (CpuSuspendIntr gives -102) prints "WARNING: <call> KE_CAN_NOT_WAIT" and still waits.
    - Thread calls [matched]: CreateThread: -401 attr bits outside 0xe3300008, -403
      priority outside 1-126, -402 entry not word-aligned, -404 stack below 0x130 bytes;
      the stack is rounded up to 256 bytes and filled with 0xff (unless attr 0x100000)
      except its top 0x30 bytes; -400 out of memory. Delete: -407 for the idle thread,
      -414 if not dormant, attr 0x200000 clears the stack first. StartThreadArgs copies the
      arguments to the top of the stack (a0 = size, a1 = the copy). Terminate / Wakeup /
      ReleaseWait refuse the calling thread (-406); a released thread's wait returns -418;
      WakeupThread of a thread not sleeping counts up its wake-up count (CancelWakeupThread
      returns and clears it). ExitDeleteThread's thread is freed at the next switch.
      ReferThreadRunStatus needs a 0x2c-byte record (-432). ReferSystemStatus needs 0x1c
      bytes but writes the word at 0x1c (thread switch count) too.
    - Semaphores [matched]: SignalSema wakes the first waiter if any (the count is not
      changed), else counts up; -420 at the maximum. Waiters queue in arrival order, or
      with attribute 1 by priority (a new waiter goes after the waiters of equal or better
      priority). PollSema -419 at zero. DeleteSema wakes every waiter with -425.
    - Event flags [matched, except SetEventFlag and iSetEventFlag: written, NOT MATCHED,
      registers only]: Wait / Poll: -405 for mode bits outside 0x11, -423 for no bits,
      -422 if another thread waits and the flag lacks attribute 2; mode 1 = any bit,
      else all; mode 0x10 clears the flag when satisfied; Poll gives -421. SetEventFlag
      ORs the bits in, then wakes, in queue order, every waiter whose condition holds,
      stopping when the flag becomes 0 (a clearing waiter hides the bits from the later
      ones); one woken thread may run at once, more ask for a new choice. ClearEventFlag
      ANDs with its argument.
    - Message boxes [matched]: a waiting receiver gets a sent message at once (first
      waiter); otherwise messages queue in arrival order, or with attribute 4 by the
      message's priority byte (lower first, equal in arrival order). ReceiveMbx takes the
      oldest; PollMbx -424 when empty. ReferMbxStatus reads the first message through the
      box's last-message pointer even when the box is empty (from address 0).
    - Pools [matched; ipAllocateVpl in the fiftieth pass]: VPL: -427 for size 0
      or above the pool's size (not checked by ipAllocateVpl); FreeVpl gives -412 (the FPL
      id error) for a bad id, -1 if the heap refuses the block, and then tries only the
      FIRST waiter. FPL: blocks of the size rounded up to words, attribute 0x200 takes the
      memory from the top; free blocks are reused oldest first (`func_0583C`, matched in
      the fortieth pass; this line was written from it while it was unmatched); FreeFpl -426 for an address
      outside the pool and gives the block straight to the first waiter.
    - Alarms and time [matched, except the clock divide func_06514 and multiply
      func_064D8: written, NOT MATCHED; the timer interrupt handler func_05A8C matched in
      the fifty-first pass]: 36.864 clocks
      per microsecond (4608 / 125; 25 / 1 when boot mode 7 has the value 200); a 32-bit
      hardware timer with an overflow count gives the 64-bit system time. SetAlarm: one
      alarm per (handler, argument) pair (-104 if it exists), a time below 100 us is
      raised to 100 us IN THE CALLER'S RECORD; CancelAlarm / iCancelAlarm -105 if none.
      Due alarms run in time order from the timer interrupt; a handler's return value is
      the next interval (at least 100 us), 0 ends the alarm; alarms due within 200 us of
      the first are taken in the same interrupt. The timer set-up `func_058A0` (clock
      rates, the 30 spare alarm blocks) is matched since the fortieth pass.

90. **DONGLE, a USB key reader the retail game does not load** [CORRECTED in the
    forty-first pass: on the disc, but only the prototypes load it (see the DONGLE note
    under "Other drivers"); the PC port needs nothing of it. Fortieth pass; from the hand-written
    `iop_drivers/DONGLE/dongle.c`, NOT MATCHED (its compiler, Metrowerks CodeWarrior's IOP
    C compiler 2.4.1.01, cannot be run here), read against the disassembly
    `build/iop_drivers/scratch40/dongle.d`; nothing here is byte-verified]:
    - It registers one USB driver (usbd 1.1 sceUsbdRegisterLdd) that takes exactly one
      device: device descriptor bcdUSB 1.10, class 0xff, subclass 0, vendor 0x064f,
      product 0x0bd8, bcdDevice 1.05, string indexes 1 / 2 / 0, one configuration;
      configuration attributes 0x80; interface class 0xff, subclass 0, protocol 0xff.
      One dongle at a time.
    - SIF RPC server id 0xf111 on its own thread (priority 0x20, stack 0x800), receive
      buffer 0x200 bytes. Every call (any function number) returns the EE's own buffer:
      with no dongle attached it is returned unchanged; when a read has finished, its
      first 8 bytes are overwritten with the dongle's 8-byte reply (and the pipe is
      closed); otherwise the call closes any open pipe and starts a new read (a vendor
      control request: bmRequestType 0xc0, bRequest 4, value 0, index 0, length 16), whose
      answer the NEXT call collects. So the EE must call at least twice. The ready flag is
      never cleared, so after the first read every call returns the same 8 bytes.
    - Module start: always stays resident (returns 0), whether or not the driver
      registered.
    - For the PC port: nothing; the retail executables never load DONGLE.IRX or call RPC
      0xf111 (forty-first pass). What follows the first line above describes the module
      only as an archive of the prototype copy protection.

91. **LGAUD, the Logitech USB headset driver: what crosses to the EE** [forty-second pass.
    Tags per line: **[disassembly]** read from the retail code this pass (constants,
    jump table, import numbers); **[byte-identical, pinned]** from a function whose bytes
    the LGAUD check proves but whose source uses register pinning (behaviour verified,
    source form not accepted); **[unmatched]** from `lg_device.c` / `lg_decode.h` /
    `lg_startup.h` C that is not matched (an unverified reading). Names are earlier
    readings (lg_*), not Logitech's; ps2sdk names for the Sony calls.]
    - **Server** [disassembly, `0x1e20`]: a thread runs `sceSifInitRpc(0)`,
      `sceSifSetRpcQueue(&queue 0x9170, GetThreadId())`, `sceSifRegisterRpc(&server
      0x9188, 0x50494c42, dispatch 0x1e94, buffer, 0, 0, &queue)`, `sceSifRpcLoop`
      (sifcmd imports 14, 19, 17, 22; 24 and 25 remove them at unload). Server id
      **0x50494c42** (bytes "BLIP"). The buffer is allocated at start (below); no RPC
      server exists when the module is loaded with `rpc=0`.
    - **Dispatch** [disassembly: `addiu a0,a0,-1; sltiu 23` and the 23-entry table at
      0x8f78; the C in `lg_rpc.c` is unmatched]: function numbers 1-23; 10, 15 and any
      other number answer result 0x80000000. Packet (offsets in the receive buffer, the
      same buffer is returned): +0 result (written by every call), +8 device ordinal,
      +12 handle, +16 byte "first", +17 byte "second", +18 byte "selector", +32 payload
      (words), +48 stream data.
      1 device info (ordinal +8, out at +32); 2 open (ordinal +8, request at +32, handle
      written to +12, counted as an RPC user); 3 close (+12, rpc=1); 4 / 5 / 6 / 7 / 17
      locked calls on the handle (`lg_export11`..`15`: operation A with 0/1, operation B
      with 0/1/2); 8 **capture read** (handle, selector = "immediate", data at +48,
      in/out length word at +32); 9 **playback write, PCM** (same layout); 21
      **playback write, PS-ADPCM** (same layout); 11 / 12 control queries (+32); 13 / 14
      `lg_command(handle, 1 or 2, first, second)`; 16 **version**: +8 = 0x01090400
      (1.09.004), +32 = the maximum stream size, result 0; 18 / 19 feature reads (+32); 20
      and 22 no arguments (22 closes every device); 23 sets the notification word (+32).
    - **Buffer and limits** [disassembly for the constants 9, 123, 0x100000, 368, 2048,
      0x02000000, the default priority 48 (`.data` 0x90cc) and the USBD check; the rest
      unmatched]: options `thpri=` (9-123, default 48), `rpc=` (0 or 1, default 1),
      `maxstream=` (0-0x100000, default 65536); RPC buffer = max(maxstream + 48, 368)
      bytes, so one call carries at most `maxstream` bytes of samples after the 48-byte
      header; RPC thread attribute 0x02000000, stack 2048. Refuses to stay (prints "USBD
      Version insufficient") when USBD's version string is below 2.4.3.0.
    - **Open request** (payload at +32) [unmatched]: byte flags (bit 0 playback, bit 1
      capture), a pad byte, then two 6-byte formats, capture first, playback second; a
      format is u8 channels, u8 bits, u16 rate (Hz, so at most 65535), u16 milliseconds
      (the buffer length). Up to 8 devices; the handle is a running number << 4 | slot.
      The IOP picks the closest endpoint (`lg_select_endpoint`) and then uses **the
      endpoint's** channels and bits, not the request's; re-opening with another format
      fails (0x80000004). Errors: 0x80000002 bad ordinal, 0x80000004 not possible,
      0x80000006 no such device.
    - **Stream buffer** [byte-identical, pinned: `lg_init_stream`]: frame size =
      bits / 8 x channels (byte +0x2e of the stream), ring = frame x round(ms x rate /
      1000) plus frame x round(64 x rate / 1000) (64 ms more), plus the endpoint's packet
      size for playback; samples per 1 ms USB frame = rate / 1000 with the remainder kept
      apart (`p[14]`, `p[13]`). Three semaphores per stream.
    - **Sample format** [unmatched]: capture (8) and PCM playback (9) copy raw bytes in the
      endpoint's format: no conversion, no resampling; a non-immediate call rounds the
      length down to whole frames and waits until all of it is moved; an immediate call
      moves what fits and returns the count in the length word.
    - **PS-ADPCM playback (21)** [unmatched; predictor table at 0x9130 read from `.data`:
      {0,0}, {60,0}, {115,-52}, {98,-55}, {122,-60}]: the length is rounded down to 16-byte
      blocks; each block (shift / filter byte, flag byte, 14 data bytes) gives 28 samples
      written in the endpoint's width (8 or 16 bit) and copied to both channels for stereo;
      flag byte 7 clears the predictor history (silence). This is the PS2's own VAG
      format, so a port that sends voice as VAG blocks must decode them the same way.
    - For the port: nothing in LGAUD changes voice data beyond the ADPCM decode for
      playback; what a PS2 player sends over the network is decided by the EE side, not by
      this module. Not verified here: the USB transfer timing (`lg_prepare_packets`,
      `lg_start_first` / `_second`, all unmatched) beyond 1 ms frames and 8 transfers per
      queue (structure sizes checked by the source's size asserts only).
### Where the twentieth pass stopped

Final `verify_all.sh` rerun: `build/iop_audio/scratch/verify24.log` (counts in the "Next
step" section). Not started this pass: CDVDMAN C (only read: the search path and the
directory cache), 989NOMID's 27, USBD's 9, DBCMAN's 2, MC2_S1's 3, LIBSD without
`-msoft-float`, INET `irx2asm.py` fixes.
## Twenty-first pass (20 December, afternoon): CDVDFSV 23 -> 40 of 47, CDVDMAN begun

State found at the start (`verify_all.sh`, `scratch/verify25.log`, before any change):
989NOMID 494/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26,
USBKB 24/24, USBD 111/120, CDVDFSV 23/47: exactly the handed-over counts. Final rerun:
`scratch/verify26.log`: the same eight counts, CDVDFSV **40 of 47** (10,100 bytes), and the
new line CDVDMAN **2 of 142** (196 bytes). `verify_all.sh` now also runs the CDVDMAN linked
check (`lk.sh IOPRP280/CDVDMAN iop_drivers/CDVDMAN/cdvdman.c`).

### CDVDFSV (`iop_drivers/CDVDFSV/cdvdfsv.c`): 23 -> 40 of 47 matched linked

- The four nearly-matched functions now match:
  - `func_01BE8` (N 1/19 read): `dma_id` and `extra` declared without initialisers and
    cleared by statements, and `raw_size` (with its initialiser) declared in an inner block
    after those statements. The array is still the first stack object (lowest slot) and the
    spill slots of dma_id/extra do not move. (The array filled by statements is hoisted into
    the register saves by the scheduler.)
  - `func_030D8` (drive ready): case 8 writes `drive_reply[0]` and returns by itself.
  - `func_0091C` (N 13): `u32 *req = data;` initialised at its declaration (assigned later by
    a statement, the copy is folded away).
  - `func_032A8` (TOC): the disc-type switch needs case labels below 0x14 whose code equals
    the default's (written as cases 0x10-0x13, the CD types); their tests are deleted as
    useless and the compare tree then starts at 0x14 as in retail. The bytes do not say which
    values the source listed (0x12-0x13 alone, or 0x10 and 0x12, give the same code).
- The six retry handlers (`func_03458`, `func_034C0`, `func_0359C`, `func_03600`,
  `func_03674`, `func_037B8`) match with a local copy of the reply pointer declared after
  the try counter (`s32 *reply = out;`).
- Newly written and matched: `func_00000` (module stop: RPC servers, queues, threads),
  `func_00100` (export 0, module entry, load and unload), `func_00268` (start-up: boot mode,
  CDVDMAN record and event flag, start thread), `func_0033C` (start thread: SIF, three RPC
  threads, then the call-back loop), `cdvdfsv_export4`, `func_004D0` ("thpri=" argument),
  `sceCdChangeThreadPriority` (export 5), `func_046A0` (exports 1-3, empty).
  What decided them: the thread parameter record filled attr, thread, stacksize, option,
  priority; `if (id > 0) { start; return 0; } return 1;`; one variable per created thread in
  `func_0033C` (one shared variable gives other registers); `if (key == 0x80) return &x;
  return 0;`; the read buffer through a local (`buf = sceGetFsvRbuf(); rbuf_info[0] = buf;
  ...`).
- Newly written, NOT MATCHED: `func_02568` (EE read without head/tail split, used by N 15):
  2 words, the switch's constant 1 is in t0 in retail; `func_02760` (N 15, chain read):
  692 against 688 bytes, 66 words, a second loop pointer this compiler makes (notes in the
  source).
- Still not written: `func_00D54` (middle of a read, 2984 bytes), `func_02A10` (N 2,
  1736 bytes), `func_04270` (copy routine, 1024 bytes). Still not matched: `func_03938` (the
  N dispatcher, 7 words in case 19; tried this pass: `1 > x`, `x ? 0 : 1`, volatile and
  signed reads of the field).

### CDVDMAN begun (`iop_drivers/CDVDMAN/cdvdman.c`): 2 of 142 matched linked

- Module name `IOPRP280/CDVDMAN`; same toolchain as CDVDFSV (`cc1 -O2 -G0`, `iop-as -g`).
  `m.sh IOPRP280/CDVDMAN iop_drivers/CDVDMAN/cdvdman.c` -> `2/3 functions exact`.
- Matched: `func_0A05C` (the 12-character name compare: `strncmp(a, b, 12) == 0`) and
  `func_0A578` (path-table lookup by parent number and name).
- Written, NOT MATCHED: `func_0A61C` (the directory cache), 1080 against 1052 bytes; the
  path-table indexing form differs (retail indexes `table[dir]` with the lsn at the
  element's start; the source uses `path_table[dir - 1].lsn`, same address) and the
  i == 0 / i == 1 branch order. Its behaviour was checked against the disassembly line by
  line (see RPC facts 13-14).
- Not started: `func_0AA38` (sector read the cache uses), `func_0A07C` (path table load),
  `func_09A90` / `sceCdLayerSearchFile`, read completion and call-back, `sceCdSC`,
  `sceCdDiskReady`, disc type.

### Corrections to earlier readings

- `func_02760` and `func_02A10` were declared with `void *data`; `func_02760` now takes
  `u32 *data` (its definition).
- The path table record (CDVDMAN) is: +0 parent number, +4 directory lsn, +8 name (0x2c
  bytes), and directory numbers count from 1 (directory n is entry n - 1;
  `func_0A578` returns index + 1). The twentieth pass described the lookup but not the
  layout or the numbering. (The original source may have used a base 0x2c lower with the
  fields in another order; the addresses are the same.)
- None of the RPC facts read from CDVDFSV changed when their functions matched.

### Housekeeping

- Snapshots: `drivers-20261220-1446.zip` (before the first edit), `-1459`, `-1503`, and a
  final one; kept the 1230 snapshot and the newest five of the rest.
- Scratch: `build/iop_drivers/scratch21/` (edit specs `eN.txt` for `scratch18/ed.py`;
  `resolve.py FILE "FUNCTION HEADER" N` keeps the branches of `#if <expr in W>` blocks true
  for W = N inside one function; the other `.py` files are one-off guarded edits).

## Twenty-second pass (20 December, afternoon): CDVDMAN 2 -> 12 of 142, call-back corrected

State found at the start (`verify_all.sh`, `scratch/verify27.log`, before any change):
exactly the handed-over counts (989NOMID 494/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1
73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB 24/24, USBD 111/120, CDVDFSV 40/47, CDVDMAN
2/142). Final rerun: `scratch/verify28.log` (counts in "Next step").

### CDVDMAN (`iop_drivers/CDVDMAN/cdvdman.c`): 2 -> 12 of 142 matched linked

- Newly matched (10): `func_0A61C` (directory cache; it byte-verifies RPC facts 13-14),
  `sceCdSC`, `sceCdLayerSearchFile`, `sceCdSearchFile`, `sceCdGetError`,
  `sceCdGetDiskType`, `sceCdCallback`, `sceCdPOffCallback`, `func_0361C` (set event flag
  from thread or interrupt), `func_0370C` (DelayThread only from a thread with interrupts
  on). Linked check: 12 of 142 (2,880 bytes), 8 strings identical.
- Written, NOT MATCHED (3): `func_0AA38` (search sector read, same size, 30 words:
  registers kept across the replacement search), `sceCdDiskReady` (436 vs 420 bytes: retail's
  loop test is duplicated without hoisting), `func_0420C` (3 words: two constant adds that
  the compiler folds). Each has the difference and the shapes tried in its comment.
- What decided the matches (IOP GCC 2.8.1, `iop-as -g`):
  - `func_0A61C`: the layer is a fourth argument of `func_0AA38` (it stays in a3 from
    entry); the path-table entry is addressed as `path_table + dir - 1` (the compiler does
    not fold `path_table[dir - 1]` into the base); `layer1_start` is the left operand of
    the add; the sector buffer is passed directly and the walk pointer set after the read;
    the name is chosen by a `switch` with constant indices for "." and "..".
  - A volatile structure member gets its address formed in a register (`lui`/`addiu`,
    then offset 0): `cdvd.error`. `sceCdSC` additionally reads `not_ready` through a
    volatile cast (while `sceCdDiskReady` reads it plainly), goes through a pointer to
    state +0x0c in its last part, and stores the code there twice (retail does).
  - Separate `case` bodies with constants instead of one body for several labels: the
    compiler then reuses the constant's register and does not build a range test
    (`func_0AA38`'s spindle switch); tests repeated inside each case get their tails
    merged (`sceCdSC(-12)`).
- Path-table record corrected (see below). New data names: `spindle_mode` (0xd12c),
  `ptbl_cache*` (0xd244-0xd258, 0xf8f0), `search_ef` (0xd27c), `scmd_ef` (0xd280),
  `ncmd_ef` (0xd284), `cdvd_ef` (0xd288), `user_callback` (0xd290), `poff_callback` /
  `poff_arg` (0xd2a8 / 0xd294), `boot_media` (0xd1dc), `cdvd` (driver state, 0x1a5a0).

### CDVDFSV

- `func_02568` (2 words): tried four more spellings of the pattern switch (no case 0, the
  default first, an if chain, a preset value): all worse; left as it was. No other
  CDVDFSV function was attempted; `func_00D54`, `func_02A10`, `func_04270` are still not
  written. Only a comment changed in `cdvdfsv.c` (`func_03FA0`, see below).

### Corrections to earlier readings

- **Call-back (changes an RPC fact):** CDVDFSV's call-back thread waits for mask 4 of
  CDVDMAN's event flag; that mask is set only on the power-off interrupt (RPC facts
  24-26). The nineteenth pass's "after every CDVDMAN command end (event bit 4)" and the
  matching comment in `cdvdfsv.c` were wrong; the comment is corrected, the nineteenth
  pass's bullet is marked.
- Path table (CDVDMAN): the record is +0 the directory's own number (index + 1), +4
  parent, +8 lsn, +0xc name (0x20 bytes); the table starts at 0xe2f0, not 0xe2f4. The
  twenty-first pass had it as +0 parent, +4 lsn, +8 name from 0xe2f4 (same addresses for
  the fields it used).
- `func_0AA38` takes four arguments (nsec, lsn, buffer, layer), not three.
- Fact 11: the search flag's bit is taken and given back (a mutex), and spindle_mode is
  set to 1 for the search.

### Housekeeping

- Snapshots: `drivers-20261220-1516.zip` (before the first edit), `-1532`, `-1534`, and
  a final one; kept the 1230 snapshot and the newest five of the rest.
- Scratch: `build/iop_drivers/scratch22/` (`eN.txt` source edit specs and `sN.txt` status
  edit specs for `scratch18/ed.py`). `scratch21/resolve.py` cannot evaluate `!` in an
  `#if`; write `(W & 4) == 0`.
- The CDVDMAN loop: `MOD=IOPRP280/CDVDMAN SRC=iop_drivers/CDVDMAN/cdvdman.c AF=-g bash
  build/iop_audio/scratch/dv.sh "NAME|NAME" FIRST LAST` (variants as `#if W == n`), and
  `bash build/iop_audio/scratch/m.sh IOPRP280/CDVDMAN iop_drivers/CDVDMAN/cdvdman.c
  --as-flags -g -d NAME` for the differing lines.

## Twenty-third pass (20 December, afternoon): CDVDMAN 12 -> 18 of 142

State found at the start (`verify_all.sh`, `scratch/verify29.log`, before any change):
exactly the handed-over counts (989NOMID 494/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1
73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB 24/24, USBD 111/120, CDVDFSV 40/47, CDVDMAN
12/142). Final rerun: `scratch/verify30.log`: the same nine counts and CDVDMAN **18 of
142** (8,016 bytes, 23 strings and 1 jump table identical).

### CDVDMAN (`iop_drivers/CDVDMAN/cdvdman.c`): 12 -> 18 of 142 matched linked

- Newly written and matched (6): `func_04034` (CDVD interrupt handler), `func_038C0`
  (command end, 1908 bytes), `sceCdBreak`, `sceCdSync` (jump table identical),
  `sceCdRead0`, `func_04238` (DVD dual-layer information). They byte-verify RPC facts
  24-26 and add facts 27-32. `func_04398` was read (fact 33) but not written.
- Still written but NOT MATCHED (3, unchanged in substance): `func_0AA38` (30 words),
  `sceCdDiskReady` (436 vs 420), `func_0420C` (9 words; see the correction below). Not
  attempted this pass.
- **How the driver state is declared (CORRECTION to the twenty-second pass's model).**
  The twenty-second pass made some members of `CdvdState` volatile (error, +0x0c, +0x80).
  The new functions show three access forms of the same object at 0x1a5a0:
  1. through a pointer (the interrupt handler's argument): plain, no rereads;
  2. by name with the member's address formed in a register first (lui/addiu, then
     offset 0; volatile chains like `a = b = 0` reread): what a volatile OBJECT gives;
  3. by name in the plain absolute form (lui / lw %lo(sym+off)), even in the same
     function as form 2 (`sceCdSync`).
  The source now has plain members, `extern volatile CdvdState cdvd;` for form 2, and a
  second name for the same address, `extern CdvdState cdvd_plain; /* @0x1a5a0 */`, for
  form 3 (a cast of `&cdvd` keeps the address in a register and does not give form 3).
  The bytes cannot show how Sony spelled this. Everything that matched before still
  matches. Two spots need a qualifier cast: `func_04034` writes the error byte once
  plain and once volatile (`*(volatile u8 *)&s->error = err`), and `sceCdRead0` copies
  the read mode through `*(CdRMode *)&cdvd.read_mode` (lwl/lwr from the formed address).
- What decided matches (IOP GCC 2.8.1, `iop-as -g`):
  - `func_04034`: the state reached as the argument, a copy, and pointers to two members
    taken at the start; retail writes +0xc4 twice and adds to +0x03 twice through those
    names (so the counter goes up by 2); the bit-0 result as an if/else; the handler
    returns `func_038C0(arg)`'s value.
  - `func_038C0`: a volatile local that retail stores values into and never reads; the
    error byte read once into a `u8` local; the divisor as a conditional expression;
    `lsn >= 0x61 ? lsn - 0x50 : ...` (the `<` form and an if give other code); the
    call-back in a local; two `goto`s where retail jumps into shared code; a failing
    case written fail-first (the compiler's tail merging then gives retail's layout).
  - `sceCdBreak`: `unk_d1e0` (0xd1e0) is volatile (store order).
  - `sceCdSync`: `for (;;) { if (done) break; wait; }` loops, identical code for cases
    0, 3/6 and default kept separate (retail does not merge them).
  - `sceCdRead0`: a `case 0:` label beside `default:` gives retail's `< 2` compare; the
    chunk test as nested if/else with `nsec >= chunk`.
- New names (from the module's own prints where quoted): `read2_flg` (+0x10, was
  `not_ready`), `read2_lsn`/`read2_nsec`/`read2_csec` (+0x14/+0x1c/+0x20), `thread_id`
  (+0x08), `recover` (+0x30, "Recover_Stat"), `read_lsn`/`read_buf`/`read_nsec`/
  `read_mode` (+0x38..+0x44), `retry_left`/`retry_lsn` (+0x48/+0x4c), `dl_layer1_start`
  (+0x88), `dl_reading` (+0x8c), `dl_type` (+0x8d, "opo_or_para"), `dl_fixed`/
  `dl_fixed_start` (+0x8f/+0x90, "DualEmu"), `intr_count` (+0x03), `end_result` (+0x04),
  `drive_request` (+0xbc), `intr_result` (+0xc4); globals `cur_func` (0xd2b0, volatile),
  `func0_callback`/`func1_callback` (0xd298/0xd2ac), `read0_buf` (0xd5d8), `read_alarm`
  (0xd5c8), `dual_info` (0xd270).

### Corrections to earlier readings

- The CdvdState volatile model (above).
- State +0x10 is `read2_flg`, not a "not ready" word; `sceCdSC(-3)` returns it (fact 20).
- `func_0420C` differs by 9 words, not 3 (the 1540 snapshot's source gives 9 too).
- `func_038C0` returns a value (`func_04034` returns it); it was declared void.
- `sceCdRead0`'s fifth argument is the chunk size (u32), its sixth is passed through.

### CDVDFSV, 989NOMID, USBD, DBCMAN, MC2_S1, LIBSD, INET

Not started this pass.

### Housekeeping

- Snapshots: `drivers-20261220-1540.zip` (before the first edit), `-1554`, `-1604`, and a
  final one; kept the 1230 snapshot and the newest five of the rest.
- Scratch: `build/iop_drivers/scratch23/` (`eN.txt` / `sN.txt` edit specs for
  `scratch18/ed.py`; `cc.sh FILE [defines]` prints the compiler's assembly for a small
  test file with the CDVDMAN flags; `str.py ADDR...` prints CDVDMAN's strings; `rNNN.s`
  retail disassembly extracts; `old/` is an unpacked copy of the 1540 snapshot, used once
  to recheck `func_0420C`, and can be deleted).

## Twenty-fourth pass (20 December, afternoon): CDVDFSV 40 -> 41, CDVDMAN 18 -> 19

State found at the start (`verify_all.sh`, `scratch/verify31.log`, before any change):
exactly the handed-over counts. Final rerun: `scratch/verify32.log`: 989NOMID 494/521,
DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB 24/24, USBD
111/120 (all unchanged), CDVDFSV **41 of 47** (13,084 bytes), CDVDMAN **19 of 142**
(8,060 bytes).

### CDVDFSV (`iop_drivers/CDVDFSV/cdvdfsv.c`)

- **`func_00D54` matched** (2984 bytes; the middle part of an N 1/19 read). It
  byte-verifies RPC fact 8 and corrects it (see below). What decided it (IOP GCC 2.8.1,
  `iop-as -g`):
  - CDVDMAN's state reached as a structure (`CdvdmanState`, through the macro
    `CDVDMAN` = `((CdvdmanState *)D_05358)`): after `error = sceCdGetError()` retail
    tests the abort halfword before storing `error` (which lives on the stack because its
    address is taken). The compiler only moves that load above the store when the load
    is a structure member: a scalar at a fixed frame address and a structure member
    reached through a pointer are assumed not to overlap (GCC 2.8's MEM_IN_STRUCT_P
    rule). With `*(u16 *)(D_05358 + 0xC2)` the store stays first. The older functions
    still use byte offsets from `D_05358` and still match; the bytes cannot show which
    spelling Sony used there.
  - Volatile stores where retail leaves a delay slot empty (the two clears before
    `sceCdSC(-2)`, the clears before `sceCdGetError`, the DMA address at +0xa8).
  - `block_dma` (0x51c0) defined with an initialiser (as `read_mode` in the twentieth
    pass: otherwise `iop-as -g` puts a nop between a load and the store to the symbol).
  - Each descriptor's `data` assigned before its `addr`; `&buf[x + 12]` forms.
  - Two variables that serve two uses each: `j` is the length of the first piece and
    then the counter of the copy loops; `k` is the counter of the descriptor loop and,
    in the other branch, the length of the last piece. One variable per use gives other
    saved registers (most of 93 words). This is noted in the source.
- **`func_04270` is a hand-written assembler routine** (explicit `$at` with
  assembler-expanded `div` by 12, 12-register unrolled moves, four alignment paths, no
  frame; returns the size, like memcpy). C cannot give these bytes, so it is left
  unwritten and not counted; its behaviour is documented in RPC fact 8.
- **`func_02A10` written, NOT MATCHED** (N 2, CD-DA read; RPC fact 34): same size, 47
  words, in two places (the order of the first loads, and two saved registers exchanged);
  what was tried is in the source. Computing the offset before the sector in the middle
  loop brought it to the right size.
- Not attempted this pass: `func_02568`, `func_02760`, `func_03938` (unchanged).

### CDVDMAN (`iop_drivers/CDVDMAN/cdvdman.c`)

- **`func_0420C` matched**: the subtraction of 0x30000 and the increment are two
  statements on a variable; as one expression the compiler folds them into one constant.
  RPC fact 23 is now byte-verified.
- `sceCdDiskReady`: `while (type = ..., not ready)` and `for (;;) { if (ready) break; }`
  give 384 bytes; `-msoft-float` gives 428 for the do-while (and keeps every other
  CDVDMAN match), against retail's 420. Not matched; noted in the source.
- Not attempted this pass: `func_04398`, `func_09A90`, `func_0A07C`, `func_0AA38`,
  `func_061DC`, `func_06C8C`, `sceCdCheckCmd`.

### RPC facts established or changed (see "RPC facts for the port")

- Fact 8 (CDVDFSV middle read) CHANGED from disassembly only to matched, with two
  CORRECTIONS: the progress word grows by sector size times the NEXT block's sector
  count after each block but the last (it runs one block ahead; the old text said "the
  block's"), and recovery restarts the whole chunk after three reads at 48/32/16 sectors
  from the start, with the round counter making the pass after the fifth round return 0
  even on success; an abort also clears the drive error and counts as a recovery round.
- Fact 23 (layer-1 start) CHANGED from unmatched to matched; content unchanged.
- New: 34 (N 2, unmatched), 35-39 (DBCMAN servers and functions, the pad-data path,
  DS2U_S1's report and socket functions; matched, except the dep/socket link step of
  DBCMAN, `func_013EC`/`func_0153C`, which is unmatched by 8 words at its end).

### Corrections to earlier readings

- RPC fact 8, as above.
- `func_0420C`'s note said 3 words in the twenty-second pass and 9 in the twenty-third;
  it is matched now.
- `func_02A10`'s prototype takes `u8 *reply` (the reply is copied with unaligned moves),
  not `s32 *reply`.

### 989NOMID, USBD, DBCMAN's 2, MC2_S1's 3, LIBSD, INET

Not started this pass (only DBCMAN's and DS2U_S1's matched code was read for facts 35-39).

### Housekeeping

- Snapshots: `drivers-20261220-1612.zip` (before the first edit), `-1629`, and a final
  one; kept the 1230 snapshot and the newest five of the rest.
- Scratch: `build/iop_drivers/scratch24/`: `eN.txt` / `sN.txt` edit specs for
  `scratch18/ed.py`; `rep.py FILE START END NEWFILE` (guarded replace of a block between
  two unique markers); `fv.sh NAME [options]` (CDVDFSV side-by-side diff to `sd.txt`;
  `MOD=`/`SRC=` for another module); `da.sh ASMNAME NAME...` (retail disassembly from
  `build/iop_drivers/asm/ASMNAME.s`, which has CRLF lines; the older `da.sh` finds
  nothing in it); `str.py MODULE ADDR...` (strings of any IRX); `nw.py` (functions
  without a definition; its pattern misses one-line definitions); `cdvdfsv_w46.c`
  (copy taken before the clean rewrite of `func_00D54`; can be deleted).
- The Windows file tool writes CRLF: edit specs and scripts written with it need
  `sed -i "s/\r$//"` before use (`ed.py` itself keeps the source LF).

## Twenty-fifth pass (20 December, late afternoon): RPC facts for the sound start-up

State found at the start (`verify_all.sh`, `scratch/verify33.log`, before any change):
exactly the handed-over counts. Final rerun `scratch/verify34.log`: 989NOMID 494/521,
DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB 24/24, USBD
111/120, CDVDFSV 41/47, CDVDMAN 19/142 (all unchanged). `run_match.sh` rerun
(`scratch/rm25.log`): 146 exact functions, LIBSD.IRX and SDRDRV.IRX whole files exact.
**Nothing new was matched this pass.**

### RPC facts (see "RPC facts for the port", facts 40-49)

- New: 40-41 LIBSD (module entry, export numbers, `sceSdInit`), 42-44 SDRDRV (module entry
  and "thpri=" argument, SIF service 0x80000701 by function number, the call-back thread
  that calls EE server 0x80000704), 45-49 989NOMID (module entry, argument parsing with
  the game's block, SIF service 0x123456 and its 12-byte reply, command 0, everything
  `snd_StartSoundSystemEx(1)` does). All [matched]; the game's side of the start-up is
  from the EE source in `src/` and is marked so.
- Worth knowing for the port: command 0 writes no result (reply word 1 is stale, and
  `snd_StartSoundSystemEx`'s -1 for "already started" never reaches the EE); start-up
  sends nothing to the EE; reply word 0 is -1 and word 2 is -1; a failed allocation in
  989NOMID's entry returns with interrupts still suspended (retail).
- No earlier fact changed.

### DBCMAN `func_013EC` / `func_0153C` (not matched, cause found)

The RTL dumps (`build/iop_drivers/scratch25/rtl.sh SOURCE -DW=n`, all of IOP GCC 2.8.1's
dumps into `scratch25/rtl/`; `fx.py DUMP NAME` prints one function) show the return value
is still the constant 1 after both cse passes. The first scheduling pass (bottom-up) puts
the two `sh` stores below the `v0 = 1` set, because stores win its "potential hazard"
tie-break; then v1 still holds the compared 1 and reload's cse turns `li v0,1` into `move
v0,v1`. Retail keeps the set below the stores. Eighteen more source shapes tried (listed
in the source); none changes the scheduler's choice. In `func_01260` of the same module a
single `sw` store does NOT win that tie-break, so the difference may lie in the HImode
stores; not followed further.

### MC2_S1 `func_02AB0` (not matched, cause found)

Global allocation gives t0 to the accumulator with the higher priority (references / live
length); the ~i accumulator dies one store earlier and wins. Retail gives t0 to the i
accumulator. Six more shapes tried (listed in the source), none changes it.

### CDVDFSV `func_02568`

Three more switch shapes tried (listed in the source); still 2 words (the constant 1 in
v0, retail t0).

### Not started this pass

MC2_S1 `func_00764` and `func_02B4C`; 989NOMID's 27 (none of them is on the start-up path:
every function `_start`, command 0 and `snd_StartSoundSystemEx` reach is matched;
`snd_InitVAGStreamingEx` and `cmd077`, the batch, are the nearest unmatched ones); USBD's 9;
CDVDFSV `func_02A10`, `func_02760`, `func_03938`; all CDVDMAN leftovers; LIBSD without
`-msoft-float`; the INET `irx2asm.py` fixes.

### Corrections to earlier readings

None.

### Housekeeping

- Snapshots: `drivers-20261220-1638.zip` (before the first edit), `-1653`, `-1700` and a
  final one; kept the 1230 snapshot and the newest five of the rest.
- Removed `scratch24/cdvdfsv_w46.c`.
- Scratch `build/iop_drivers/scratch25/`: `rtl.sh`, `fx.py` (above), `um.py` (989NOMID's
  `[not matched]` list), edit specs `eN.txt` / `sN.txt`, the variant files `f13ec.c` /
  `f2ab0.c`. The RTL dumps (`rtl/`, 8.6 MB) and the two copies taken before the variant
  edits were deleted at the end of the pass; `rtl.sh` makes the dumps again.

## Twenty-sixth pass (20 December, evening)

State found at the start (`verify_all.sh`, `scratch/verify35.log`, before any change):
exactly the handed-over counts (989NOMID 494/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1
73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB 24/24, USBD 111/120, CDVDFSV 41/47, CDVDMAN
19/142). Snapshot before the first edit: `drivers-20261220-1705.zip`.

### Answer for the port: what clears CDVDMAN's error byte after a break (CORRECTED)

(Asked by the coordinator; full text in RPC fact 50.) **The next accepted N command clears
it, at its start.** `func_061DC`, the N-command sender that `sceCdRead0`, `sceCdRV`,
`sceCdSeek` and the other N commands use, sets the error byte to 0 after its readiness
test (drive status & 0xc0 == 0x40 and the previous command ended, state +0x04 non-zero)
and before the parameters and command byte go to the drive. The file search's sector read
(`func_0AA38` -> `sceCdRE` -> `sceCdRead0` -> `func_061DC`) therefore clears the 1 that
`sceCdBreak` left, and **a search right after a break succeeds on the console when the
drive has finished the aborted command by then**; if it has not, `func_061DC` refuses,
the read is not retried and the search returns 0. A search that needs no sector read
(path table loaded, directory cached) succeeds regardless. Tags: `sceCdBreak`, the
interrupt handler, the command end, `sceCdSC`, `sceCdRead0`, `func_09A90`, `func_0A61C`
matched; `func_061DC` (the clear) matched later in this pass, so the whole answer rests
on matched code except the EE-side notes and the 989NOMID branch choice.

**CORRECTION within this pass:** the first version of this answer (written earlier in the
pass) said nothing on the next command's path clears the byte, so a search after a break
would fail whenever it reads. That was wrong: the store trace (`scratch26/st.py`) forgot
register values at every branch target and so missed the clear in `func_061DC` (and the
0xfe store in `func_076A8`). Found while writing `func_061DC`; the trace was rerun with
the fault fixed (`NORESET` mode now works) and gives the list in fact 50. Also recorded:
RPC fact 8's "an abort ... clears the drive error" meant CDVDFSV's local error value,
not the byte.

### CDVDMAN (`iop_drivers/CDVDMAN/cdvdman.c`): 19 -> 51 of 142 matched linked

Final rerun (`verify_all.sh`, `scratch/verify36.log`): 989NOMID 494/521, DBCMAN 74/76,
DS2U_S1 47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB 24/24, USBD 111/120,
CDVDFSV 41/47 (all unchanged), CDVDMAN **51 of 142** (14,112 bytes; 57 strings and 2 jump
tables identical). 55 CDVDMAN functions are written; 4 of them are not matched.

- Matched in the second half of the pass (12 more, after the 20 listed below):
  `func_061DC` (the N-command sender; it byte-verifies RPC fact 50), `func_06C8C`
  (spindle byte; RPC fact 31's spindle part now matched, table in RPC fact 53),
  `func_06DE4` (DVD disc types), `func_06A54` (TOC read), `sceCdApplyNCmd`, `sceCdNop`,
  `func_06870`, `sceCdStop`, `sceCdPause`, `func_06A10`, `sceCdSeek`, `sceCdMmode`.
- Written, NOT MATCHED (2 new, labelled in the source): `sceCdStandby` (224 vs 236
  bytes: retail sets up ONE call of `func_061DC` from both branches), `sceCdGetReadPos`
  (same size, 45 words: where the state address and the size table's address are
  formed). Three shapes tried for each.
- What decided the second half: `func_061DC` takes the command as `u8` (masked at each
  compare; the callers still match with the prototype changed); `func_06C8C` needs its
  cases in retail's layout order and one result variable; `func_06A10` a 16-byte
  parameter array (retail's frame); the "accepted" result of the wrappers is
  `func_061DC(...) >= 0`.
- Renamed: state +0x24..+0x2f split, +0x28 is `read2_kind`. New: `last_ncmd` (0xd208),
  `ncmd_clock` (0xd5d0), `unk_d13c`, `unk_d1e4`.

- Newly written and matched (20): `func_04398` (lsn translation, fact 33 now matched),
  `func_09A90` (path walk, fact 12), `func_0A07C` (path-table load, fact 51),
  `sceCdCheckCmd`, `sceGetFsvRbuf`, `func_03218` / `func_03240` (the cdrom0: device's
  "nulldev0" operations; the second returns the 64-bit -5), `sceCdstm0Cb`, `sceCdstm1Cb`,
  `func_04D98` (empty), `func_06820` (state byte +0), `func_06B9C`, `sceCdRE`,
  `func_07B40`, `sceCdReadChain`, `sceCdReadCDDA`, `func_08858`, `func_08BE4`,
  `sceCdGetToc`, `func_0B8F0` (empty, exports 1 and 3).
- `cdvdman_export18` (export 18 and ninety other slots) is `jr ra; addi v0, zero, 0`:
  IOP GCC 2.8.1 never emits `addi` for `return 0`, so it is a hand-written stub; documented
  in the source, not written in C and not counted.
- What decided matches (IOP GCC 2.8.1, `iop-as -g`):
  - `func_09A90`: one counter (`level`) for both the path loop and the entry loop, and
    the entry copied through a pointer (`CdlFILE *f = &dir_files[level]; *file = *f;`).
  - `func_0A07C`: `layer1_start` DEFINED in the file with an initialiser (declared
    extern, `iop-as -g` puts a nop between a load and the store to it; the same finding
    as CDVDFSV's `block_dma`); the 0x80-record limit as a `break` at the loop's bottom;
    the disc type unsigned; the parent stored before the number.
  - `func_04398`: results written from `lsn` (`lsn - start`), the disc loop a do-while
    with the not-ready wait in an `else`; `?:` and if/else give the same bytes.
- Renamed: state +0x8e `unk8e` -> `dl_emu_disc`. New data names: `fsv_rbuf` (0x10110),
  `ptbl_layer` (0xd260), `ptbl_loaded` (0xd264), `dual_emu_id` (0xd204).
- Not matched and not attempted this pass: `func_0AA38`, `sceCdDiskReady`.

### Not started this pass

CDVDMAN's other 87 unwritten functions (the cdrom0: device functions, `sceCdRead`,
`sceCdRV`, `sceCdRM`, `sceCdRI`, `sceCdStatus`, `sceCdTrayReq`, the stream `sceCdSt*`
functions, `sceCdInit`, the S-command path, `func_0AF84`/`func_0B270` (path-table cache
file) and the rest; `cdvdman_export18` is a hand-written stub and stays unwritten);
989NOMID's 27; USBD's 9; CDVDFSV `func_02A10`, `func_02760`, `func_03938`; MC2_S1
`func_00764`, `func_02B4C`; DBCMAN's 2 and MC2_S1 `func_02AB0` (no attempt this pass);
LIBSD without `-msoft-float`; INET `irx2asm.py` fixes.

### Housekeeping

- Snapshots: `drivers-20261220-1705.zip` (before the first edit), `-1712`, `-1732` and a
  final one; kept the 1230 snapshot and the newest five of the rest.
- Scratch `build/iop_drivers/scratch26/`: `st.py ASM ADDR [NORESET]` lists every store
  that may write the byte at ADDR (register tracking per function; used for fact 50);
  `sN.txt` / `eN.txt` edit specs for `scratch18/ed.py`.

## Twenty-seventh pass (20 December, evening): CDVDMAN 51 -> 91 of 142

State found at the start (`verify_all.sh`, `scratch/verify37.log`, before any change):
exactly the handed-over counts (989NOMID 494/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1
73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB 24/24, USBD 111/120, CDVDFSV 41/47, CDVDMAN
51/142). Snapshot before the first edit: `drivers-20261220-1743.zip`. Final rerun
(`scratch/verify38.log`): the same nine counts and CDVDMAN **91 of 142** (22,336 bytes;
73 strings and 2 jump tables identical; 25,776 bytes of retail filler).

### CDVDMAN (`iop_drivers/CDVDMAN/cdvdman.c`)

- Newly written and matched (40): `sceCdRead`; the S-command path `func_05190`,
  `func_0541C`, `func_05740`, `sceCdApplySCmd`, `sceCdApplySCmd2`; `sceCdRI`,
  `sceCdTrayReq`, `sceCdStatus`, `sceCdReadClock`, `sceCdRC`, `sceCdCtrlADout`,
  `sceCdPowerOff`, `sceCdSetTimeout`, `func_086C8` (mechanism version), `func_08784`,
  `func_0880C`, `func_090F4`; the nine stream wrappers `sceCdStInit` ... `sceCdStStat`;
  `sceCdIntToPos`, `sceCdPosToInt`; start-up `func_04DA0`; DMA `func_05F30`; media
  change `func_06654`; alarms `func_03768`, `func_08BF0`, `func_05EE4`; event wrappers
  `func_035D8`, `func_0366C`, `func_036BC`; directory reads `func_09E78`, `func_09EE4`.
- Written, NOT MATCHED (6 new, each with the difference and what was tried in its
  comment): `sceCdInit` (584/588 bytes: one address form, two loads' order),
  `func_076A8` (848/852: registers), `sceCdRV` (548/564: one more saved register in
  retail), `sceCdRM` (18 words, two registers exchanged), `func_0609C` (15 words,
  scheduling), `func_07FEC` (9 words at the call). Not attempted again: `sceCdStandby`,
  `sceCdGetReadPos`, `sceCdDiskReady`, `func_0AA38`.
- What decided matches (IOP GCC 2.8.1, `iop-as -g`):
  - Locals whose address is taken are laid out in declaration order, packed by
    alignment: `sceCdRM` needs an 8-byte parameter buffer before the flag word.
  - Loop shapes: a drain loop that reads first is a do-while (`func_0541C`); a retry
    count compared before its increment comes from `for (i = 0;; i++) { ...; if (i >=
    2501) break; }` with the success path after the loop (`sceCdApplySCmd`); separate
    counters where retail uses a short-lived register (`func_05740`).
  - `func_04DA0`: one variable for the clock's validity and the retry counter (both
    s0 in retail; noted in the source).
  - `sceCdIntToPos`: remainders written as subtractions; `sceCdStStart`: statement
    order pattern, spindle, try count, command, lsn.
  - `func_0609C`: a structure copy into the volatile state becomes a `memcpy` call;
    retail copies inline, so it goes through `cdvd_plain`.
  - `func_07FEC`: the boot-mode test inside the disc-type case (47 -> 9 words).
- State members named: +0x18 `read2_buf`, +0x24 `read2_chunk`, +0x2c `read2_mode`,
  +0x58..+0x7b S command (`unk58`, `scmd`, sizes, `scmd_param`, `scmd_result`), +0x84
  `unk84` (power-off), +0xa0 `unka0`, +0xa4 `dma` (DmaParams, moved in front of the
  state) and +0xb8 `dma_done`. New data names: `media_flag` (0xd20c), `media_changed`
  (0xd210), `clock_valid` (0xd1d0), `last_clock` (0xd2a0), `poff_clock` (0xd5e0),
  `rm_unknown` (0xc9f0), `unk_d1ec`. `func_0541C` and `func_04DA0` are void.

### RPC facts established or changed

- Fact 50: the `sceCdInit` and `func_076A8` lines CHANGED from disassembly only to
  unmatched C; what they say did not change (sceCdInit writes 0 for every mode;
  func_076A8 writes 0xfe when the Read2 read is refused). Checked a second way: the
  stores are in the written C and the compiled bytes around them agree with retail.
- Facts 54-60 new (sceCdInit, S commands, the S-command exports, sceCdRead / Read2 /
  sceCdRV, alarms, DMA channel 3, stream and CD-DA). Fact "3." under the twenty-sixth
  pass's heading renumbered 53 (a typo; its content is unchanged).

### Corrections to earlier readings

- `func_0541C` and `func_04DA0` were declared returning s32; they return nothing.
- The state's bytes +0x18, +0x24, +0x2c, +0x59..+0x7b, +0x84, +0xa0..+0xbb had no
  members; named above. No earlier fact changed in substance.

### Not started this pass

CDVDMAN's other 41 unwritten functions (the cdrom0: device functions 0x0b0-0x3218,
`func_03314`, `func_03524`/`func_03588` (alarm set/cancel), `func_05BF8`,
`func_06E6C` (recovery read), `func_07360`, `func_07AF4`, `func_07B48` (stream
interrupt), `sceCdReadDvdDualInfo`, `func_0AF84`/`func_0B270`, `func_00000`); 989NOMID's
27; USBD's 9; CDVDFSV `func_02A10`, `func_02760`, `func_03938`; MC2_S1 `func_00764`,
`func_02B4C`; DBCMAN's 2 and MC2_S1 `func_02AB0`; LIBSD without `-msoft-float`. INET is
no longer this file's work (the network agent has it; `iop_drivers/NETWORK_STATUS.md`).

### Housekeeping

- Snapshots: `drivers-20261220-1743.zip` (before the first edit), `-1754`, `-1813` and
  a final one; kept the 1230 snapshot and the newest five of the rest.
- Scratch `build/iop_drivers/scratch27/`: `eN.txt` / `sN.txt` edit specs for
  `scratch18/ed.py`; `mm.sh [NAME]` (CDVDMAN unlinked check to `mm.txt`, with `-d NAME`);
  `dvm.sh NAMES FIRST LAST` (dv.sh for CDVDMAN; run it through `bgrun.sh`, a
  four-variant run takes longer than one tool call); `r*.s` retail extracts.

## Twenty-eighth pass (20 December, evening): CDVDMAN 91 -> 119 of 142

Context: the owner decided this evening that the PC port replaces PS2 hardware at the Sony
library call level, so this decomp is a reference and archive, not on the port's path.

State found at the start (`verify_all.sh`, `scratch/verify39.log`, before any change):
exactly the handed-over counts (989NOMID 494/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1
73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB 24/24, USBD 111/120, CDVDFSV 41/47, CDVDMAN
91/142). Snapshot before the first edit: `drivers-20261220-1823.zip`. Final rerun
(`scratch/verify40.log`): the same nine counts and CDVDMAN **119 of 142** (30,244 bytes;
100 strings and 3 jump tables identical; whole `.text` identical with 17,868 bytes of
retail filler).

### CDVDMAN (`iop_drivers/CDVDMAN/cdvdman.c`)

- Newly written and matched (28): module start `func_00000`, stop `func_0024C` (export
  2), the cdrom0: device's deinit `func_00368`, `func_003F0` (drive-ready wait), `func_004A4`,
  `func_004EC` (the device's read mode), dopen `func_0061C`, `func_0083C` (stat from an
  entry), `func_008B8` (";1"), getstat `func_00928`, dread `func_00AEC`, `func_010D0`
  (cache map clear), `func_011DC`, `func_01514` (cache fill), `func_01800` (read from
  the cache file), `func_018F8`, open `func_01968`, close `func_01D38`, `func_02534`
  (stream read), read `func_0261C`, ioctl `func_02820`, lseek `func_03060`,
  `func_03270` (hex dump), `func_03314` (mechanism-version flags), the alarm wrappers
  `func_03524`/`func_03588`, `func_05BF8` (S command with retries), `func_07AF4`.
- Written, NOT MATCHED (6, each with the difference and what was tried in its comment):
  `func_000B0` (device init; 17 words, the state's base address: retail forms cdvd+0x10,
  the same problem as sceCdInit), `func_00C10` (cache file make/remove; 1 word, blez/beqz),
  `func_01254` (cluster check; 2 words, one delay slot), `func_01E98` (direct read;
  1664/1692 bytes, retail's stack-slot allocation; first attempt only), `func_0287C`
  (ioctl2; 33 words, which copy of a shared tail is kept), `func_02A54` (devctl;
  1552/1548 bytes: a result computed through v0, and a delay slot).
- Not written: `sceCdReadDvdDualInfo`, `func_06E6C`, `func_07360`, `func_07B48`,
  `func_0AF84`. `func_0B270` (0xb270, 1024 bytes) is a hand-written assembler block copy
  (word, unaligned lwl/lwr and byte paths, 12-word unrolled loops, `div` by 12 through
  `$at`): IOP GCC 2.8.1 does not produce it, so it is documented here, not written in C
  and not counted. `cdvdman_export18` stays a hand-written stub.
- **Two copies of two strings.** Retail has "." at 0xbcb4 and 0xcee8 and "cdrom_stm0:"
  at 0xbf00 and 0xcbb8: the cdrom0: device was a source file of its own. In the one-file
  source a literal was merged with the other copy and 10 matched functions (the sceCdSt*
  wrappers, `func_0A61C`) went wrong after linking. The device's copies are now extern
  names with their addresses (`dev_dot`, `dev_stm0`); the code bytes are the same.
- What decided matches (IOP GCC 2.8.1, `iop-as -g`):
  - `while (1)` and `for (;;)` are not the same loop to this compiler: in `func_003F0`
    only `while (1)` keeps the loop invariants in saved registers as retail does.
  - Struct stores: where retail stores a member early, the source stores it early and
    the scheduler moves it (`func_0061C` layer, `func_01968` size, `func_02534` error).
  - A result used across returns as a separate variable (`func_0061C` `dir`), a byte-
    shifted value built with `|=` statements (`func_03314`), a result variable set in
    both branches instead of two returns (`func_03524`).
  - A three-value result test written as a `switch` (`func_0261C`): the compiler's
    decision tree is what retail has.
  - The devctl's cases follow the order of their code in retail.
  - Plain state reads (`cdvd_plain`) where retail loads a member once (`func_004A4`).
- New names: `CdFile` (16 entries at 0xd2c0, with the cache-file fields; `flags` bit 0
  open, bit 2 cache file, bit 3 stream), `IopFile`, `IoxStat`, `IoxDirent`, `StmDevctl`,
  `EventFlagParam`; data `cd_files`, `dev_spindle` (0xd134), `dev_trycount` (0xd138),
  `cache_path` (0xd028, "host0:"), `cache_nsec` (0xd128), `cache_lsn`/`cache_count`
  (0xd140/0xd144), `unk_d148`, `unk_d278`, `mv_*` (0xd1f0-0xd200), `cdvdman_exports`
  (0xb670), `cdrom_dev` (0xd1b8). CdFile's `used` became `flags`; `func_0083C`'s first
  parameter is the name, not the file.

### RPC facts established or changed

- Facts 61-64 new (the cdrom0: device; see "RPC facts for the port"). No earlier fact
  changed.

### Corrections to earlier readings

- `func_03314` was declared `void`; it returns 1 (0 when the version read fails). The
  caller `func_04DA0` is unchanged byte for byte.
- `CdFile.used` (written this pass) is a flag word, not a boolean.

### Not started this pass

CDVDMAN's 5 unwritten functions (above) and a bounded attempt on the 16 unmatched;
989NOMID's 27; USBD's 9; CDVDFSV `func_02A10`, `func_02760`, `func_03938`; MC2_S1
`func_00764`, `func_02B4C`; the DNAS280 variants (`DNAS_CDVDMAN`, `DNAS_CDVDFSV`); LIBSD
without `-msoft-float`; DBCMAN's 2 and MC2_S1 `func_02AB0`.

### Housekeeping

- Snapshots: `drivers-20261220-1823.zip` (before the first edit), `-1845`, `-1856`,
  `-1911`, `-1916` and a final one (`-1917`); kept the 1230 snapshot and the newest five of
  the rest, so `-1823` itself was removed (corrected in the twenty-ninth pass: this line
  listed it as kept).
- Scratch `build/iop_drivers/scratch28/`: `ex.ps1 NAME...` (retail disassembly of a
  function), `str.py IRX ADDR...` (string or words at a module address), `jt.py` (a jump
  table grouped by target), `md.sh NAME [W]` (CDVDMAN unlinked check with -D W, prints the
  function's differing lines), `fput.py SRC FILE` (replace whole functions by name),
  `rb.py` (replace between two lines), `reord.py` (reorder a switch's cases), `eN.txt`
  edit specs for `scratch18/ed.py`.
- The session's server restarted once in the middle; the source was checked (no `W`
  variants left, LF, the unlinked check as before) before going on.

## Twenty-ninth pass (20 December, evening): CDVDMAN 119 -> 123 of 142, DNAS280 checked

State found at the start (`verify_all.sh`, `scratch/verify41.log`, before any change):
exactly the handed-over counts (989NOMID 494/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1
73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB 24/24, USBD 111/120, CDVDFSV 41/47, CDVDMAN
119/142). Snapshot before the first edit: `drivers-20261220-1922.zip`. Final rerun
(`scratch/verify44.log`): the same nine counts, CDVDMAN **123 of 142** (33,100 bytes; 108
strings and 3 jump tables identical; whole `.text` identical with 15,012 bytes of retail
filler), and the two new lines DNAS280 CDVDMAN **122 of 150** (33,092 bytes, whole `.text`
identical) and DNAS280 CDVDFSV **40 of 50** (12,432 bytes, whole `.text` identical).

### More than one source file per module (tools)

- `try_match.py` and `link_module.py` now take a module made of several files: a line
  `/* @unit other.c */` in the main source names a further file in the same folder. Each
  file is compiled and assembled on its own, so its string literals are its own as in a
  real build; `link_module.py` renumbers each file's `$LC`/`$L` labels so they stay apart
  in its one assembly file. "@0x" notes are read from every file and from the headers
  they include (`note_files()`).
- `link_module.py` now emits, in front of each function, every `.extern` declaration of
  its own file that comes before it in that file (once), not only the ones directly in
  front of it. Needed when the function list is not in source order (DNAS280); for every
  module checked so far the output is unchanged (all ten counts identical before and
  after, `verify43.log`).

### CDVDMAN (`iop_drivers/CDVDMAN/`): now `cdrom_dev.c`, `cdvdman.c`, `cdvdman.h`

- **The duplicate-string workaround is gone.** The cdrom0: device is its own file,
  `cdrom_dev.c` (module start and stop, the device's operations, the nulldev functions;
  retail 0x00000-0x0326c), compiled on its own; `cdvdman.c` names it with `@unit`, and the
  declarations both need moved to `cdvdman.h`. The device's "." and "cdrom_stm0:" are
  literals again (`dev_dot`/`dev_stm0` removed) and are compared: 102 strings at first,
  108 with this pass's new functions. "pfs" and "host" also have two copies in retail
  (0xbd70/0xbda0 for the device, 0xcfe8/0xcfec for `func_0AF84`), which the split makes
  possible to write without a workaround.
- **Where the files end** (CORRECTED within the pass): the split first put the hex dump
  `func_03270` and `func_03314` in the device file, because the strings cannot tell. The
  DNAS280 build settles it: it links the same objects in another order, and there the
  code from `func_03270` on comes after other code, so the device file ends with
  `func_03240`; both functions are back in `cdvdman.c`. The same comparison shows two
  more objects in `cdvdman.c`: 0x03270-0x08bec and 0x08bf0 to the end (DNAS280: device,
  then 0x08bf0.., then 0x03270..). No string occurs in both of those, so one file gives
  the same bytes; splitting them is optional.
- Newly written and matched (4): `func_0AF84` (path-table cache file; the clearing loop
  runs to `ptbl_cache_size`, just stored), `func_06E6C` (recovery read; if / else if /
  else with one `return 1`), `func_07B48` (Read2 chunk end; the mode pointer in a local
  before the +0x7c test, sizes as conditional expressions, declared void, its caller
  still matches), and `func_07FEC` (was 9 words: the command number as a variable set
  just before the call).
- Written, NOT MATCHED (2 new): `sceCdReadDvdDualInfo` (640 against 648 bytes: one
  branch of the boot_media test; seven spellings tried, listed in its comment),
  `func_07360` (3 words: where one loop variable is set; 102 words at first, see its
  comment for what closed the gap).
- Bounded tries without a change: `func_00C10` (three more spellings of the count),
  `func_01254` (retail's empty delay slot; not a source difference found),
  `func_0609C` (scheduling of `a1 = 0`; looked at only).
- Not written: `func_0B270` (assembler) and `cdvdman_export18` (stub), as before. So
  CDVDMAN is 140 written, 123 matched, 17 not matched.

### DNAS280 variants (`iop_drivers/DNAS_CDVDMAN`, `iop_drivers/DNAS_CDVDFSV`)

- Compared function by function with the IOPRP280 builds (`variant_addresses.py` pairs
  functions whose instructions are the same once addresses are masked): CDVDMAN 140 of
  DNAS280's 150 functions have the same code as an IOPRP280 function, the devctl
  `func_02A54` differs (1704 against 1548 bytes) and 9 are DNAS280's own; CDVDFSV 45 of
  50 the same, `func_03938` and `func_03D14` differ, 3 are its own. Details and what
  the differing code does: RPC fact 69.
- `iop_drivers/tools/variant_check.py VARIANT_DIR` checks such a build from the first
  build's source: `VARIANT_DIR/variant.txt` names the module and the source,
  `addresses.txt` (made by `variant_addresses.py`) gives every address the two builds
  use at the same place; the tool copies the source with the notes moved to the
  variant's addresses into `build/iop_drivers/tmp/variant_<dir>/` and runs
  `link_module.py`. Result: DNAS280 CDVDMAN 122 of 150 and CDVDFSV 40 of 50 matched
  linked, whole `.text` identical. Every IOPRP280 match carries over except
  `func_08BE4` (a different function in DNAS280) and CDVDFSV `func_03D14`.
- The shared source gets `DNAS280` defined for the variant (`#ifdef DNAS280` is
  available for the differing functions); nothing uses it yet. The 9 + 3 DNAS280-only
  functions and the two differing ones are not written.

### RPC facts established or changed

- Facts 65-69 new (Read2 per-chunk handling, recovery read, `sceCdReadDvdDualInfo`,
  path-table cache file, DNAS280 differences). Fact 69 adds to facts 50 and 57: the
  +0x9c key's function is `return 1` in IOPRP280 but programs the drive (register
  0xbf40203a) in DNAS280, the copy the game runs.

### Corrections to earlier readings

- `func_07B48` was declared returning s32; it returns nothing (retail leaves v0 unset).
- `func_07360` was declared `u32 func_07360(void *arg)` as an extern; it returns 1 and
  its argument is the driver state.
- The twenty-eighth pass's housekeeping line listed `drivers-20261220-1823.zip` as kept;
  it had been removed when only the newest five were kept (line corrected).
- Within this pass: the device file's end (see above).

### Not started this pass

989NOMID's 27; USBD's 9; CDVDFSV `func_02A10`, `func_02760`, `func_03938` case 19;
MC2_S1 `func_00764`, `func_02B4C`; LIBSD without `-msoft-float`; DBCMAN
`func_013EC`/`func_0153C` and MC2_S1 `func_02AB0`; the DNAS280-only functions; CDVDMAN's
larger unmatched (`sceCdRM`, `func_0AA38`, `func_000B0`/`sceCdInit`, `func_0287C`,
`func_02A54`, `func_01E98`, `sceCdRV`, `func_076A8`, `sceCdStandby`, `sceCdGetReadPos`,
`sceCdDiskReady`).

### Housekeeping

- Snapshots: `drivers-20261220-1922.zip` (before the first edit), `-1926` (before the
  split), `-1939`, `-1949`, `-1953` and a final one; kept the 1230 snapshot, `-1922` and
  the newest five.
- `verify_all.sh` runs the two variant checks too.
- Scratch `build/iop_drivers/scratch29/`: `md.sh NAME [W]` (CDVDMAN unlinked check with
  -D W; `MOD=`/`SRC=` for another module or source), `refs.py` (data addresses per
  function), `dups.py` (strings that occur twice), `split.py`/`move2.py` (the split, kept
  for the record), `cmpmod.py`/`cmpmap.py` (pair the functions of two builds),
  `wcmp.py`/`symshift.py` (find where a linked module shifts), `eN.txt`/`sN.txt` edit
  specs for `scratch18/ed.py`; `split/` is the first split's output.

## Thirtieth pass (20 December, evening; stopped early at the owner's request)

State found at the start (`verify_all.sh`, `scratch/verify45.log`, before any change):
exactly the handed-over counts (989NOMID 494/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1
73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB 24/24, USBD 111/120, CDVDFSV 41/47, CDVDMAN
123/142, DNAS280 CDVDMAN 122/150, DNAS280 CDVDFSV 40/50). Snapshot before the first
edit: `drivers-20261220-1959.zip`. Final rerun (`scratch/verify46.log`): the same twelve
counts. No function was newly matched.

### DNAS280 CDVDMAN's own functions (written, NOT MATCHED)

- In `iop_drivers/CDVDMAN/cdvdman.c` under `#ifdef DNAS280` (the IOPRP280 build does not
  see them, so its count is unchanged):
  - in place of `func_08BE4` (where DNAS280 links three functions after `sceCdTrayReq`):
    `sceCdReadDiskID`, `func_0BE30` (N command 0xc, the key command) and the DNAS280
    `func_08BE4` (DNAS280 0x0beb4); the IOPRP280 `return 1` version is the `#else`.
  - after `sceCdPosToInt` (where DNAS280 has them, 0x03d60-0x0405c): `func_03D60`,
    `func_03E64`, `func_03EA4`, `func_03EC4`, `sceCdReadGUID`, `sceCdReadModelID`, and
    `guid_clock` (`@0xd238`, which the address table moves to DNAS280's 0xd7f8).
- `iop_drivers/DNAS_CDVDMAN/addresses.txt` has one hand-added line at the end,
  `F 08be4 0beb4 func_08BE4 func_0BEB4`, so the variant check names DNAS280 0x0beb4
  `func_08BE4` (without it the tool moved the name to 0x0bc84, `sceCdReadDiskID`).
- Results (`build/iop_drivers/scratch30/vd.sh NAME`, the unlinked check of the variant
  copy): `func_08BE4` 60 bytes against 64, 11 words (retail keeps the plain shifted value
  in its own register; one more spelling was written but its result was not read before
  the stop); `sceCdReadDiskID` 416 against 428 bytes, 93 words.
- **Tool problem found, not fixed**: `variant_check.py` reads every `func_XXXXX` name in
  the shared source as an IOPRP280 address and adds a note moving it ("names added").
  The functions named by their DNAS280 address (`func_03D60`, `func_03E64`,
  `func_03EA4`, `func_03EC4`, `func_0BE30`) are therefore placed at the wrong addresses
  (`func_03D60` at 0x06e00) and compared against other code; `sceCdReadGUID` and
  `sceCdReadModelID` differ by one word each (their call). The fix: skip names that the
  variant's own function list has and the first build's list does not, or rename the
  functions. Until then their differences say nothing.

### RPC facts established or changed

- Fact 69 extended (disassembly only): what `sceCdReadDiskID`, `sceCdReadGUID` and
  `sceCdReadModelID` do, and that the DNAS280 key function stores into the same word
  that IOPRP280 calls `unk_d1d4` (`sceCdSC(-4)`; the address table pairs 0xd1d4 with
  DNAS280's 0xd834).

### Corrections to earlier readings

- None.

### Not started this pass

The DNAS280 devctl `func_02A54`; DNAS280 CDVDFSV (0x3528, 0x358c, 0x37a0, `func_03938`,
`func_03D14`); 989NOMID's 27; USBD's 9; CDVDFSV `func_02A10`, `func_02760`, `func_03938`
case 19; MC2_S1 `func_00764`, `func_02B4C`; CDVDMAN's unmatched; LIBSD without
`-msoft-float`; DBCMAN `func_013EC`/`func_0153C`; MC2_S1 `func_02AB0`.

### Housekeeping

- Shared tools: not changed.
- Snapshots: `drivers-20261220-1959.zip` (before the first edit) and a final one; kept the
  1230 snapshot, `-1922`, `-1959` and the newest five.
- Scratch `build/iop_drivers/scratch30/`: `vd.sh NAME...` (unlinked check of the DNAS280
  variant copy; run `variant_check.py` first), `e1.txt`-`e3.txt` (edit specs), `v1.txt`
  and `vd.txt` (last outputs). `build/iop_drivers/tmp/variant_*` removed at the end
  (each run of `variant_check.py` makes it again).

## Thirty-first pass (21 December)

State found at the start (`verify_all.sh`, `scratch/verify47.log`, before any change):
exactly the handed-over counts (989NOMID 494/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1
73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB 24/24, USBD 111/120, CDVDFSV 41/47, CDVDMAN
123/142, DNAS280 CDVDMAN 122/150, DNAS280 CDVDFSV 40/50). Snapshot before the first
edit: `drivers-20261221-1535.zip`. Final rerun (`scratch/verify50.log`): CDVDMAN **124 of
142**, DNAS280 CDVDMAN **131 of 150**, DNAS280 CDVDFSV **44 of 50**; the other nine counts
unchanged.

### `variant_check.py` (shared tool, changed three times; network agent: regenerate copies)

1. **Names only the variant has** are no longer read as first-build addresses: a
   `func_XXXXX` name that the variant's function list has and the first build's list
   does not is left at its own (variant) address; before, it got a "names added" note
   that moved it (DNAS280 `func_03D60` was compared at 0x06e00). Proof that nothing
   else changed: `verify48.log` (after this fix alone) against `verify47.log` (before):
   every count identical except DNAS280 CDVDMAN 122 -> 127, and the unlinked list shows
   all 122 earlier matches still exact; the 5 new ones are DNAS280-only functions
   written in the thirtieth pass (`func_03E64`, `func_03EA4`, `func_0BE30`,
   `sceCdReadGUID`, `sceCdReadModelID`), which had never been compared at their place.
2. **"define" lines reach every source file**: they were put in front of the main source
   only, so an `@unit` file (`cdrom_dev.c`) could not test `DNAS280`; now each further
   `.c` file gets them too.
3. **"name ADDR NAME" lines in `variant.txt`**: the variant's own function at ADDR is
   called NAME in the shared source. Needed because DNAS280 CDVDFSV 0x3528 has the
   machine name of IOPRP280's `func_03528` (another function); `DNAS_CDVDFSV/variant.txt`
   now names 0x3528, 0x358c and 0x37a0.
   After 2 and 3 the IOPRP280 counts and every other count are unchanged (`verify49.log`).

### DNAS280 CDVDMAN (`cdvdman.c`, `cdrom_dev.c`, under `#ifdef DNAS280`): 122 -> 131 of 150

- Matched as written in the thirtieth pass, once compared at their place (see 1 above):
  `func_03E64`, `func_03EA4`, `func_0BE30`, `sceCdReadGUID`, `sceCdReadModelID`.
- Newly matched by source changes:
  - `func_08BE4` (DNAS280 0x0beb4, the key function): the register value is a `u8`
    (with a u32 the compiler builds it in `shift`'s register, 60 bytes against 64).
  - `func_03D60` (checksum block): the head byte is stored before the word byte
    (`*w++ = *h++ = *rom++`), and the byte count is raised at the top of each inner loop
    (`for (j = 0; j < 4;) { j++; ... }`; odd, but it is what places retail's `addiu`).
  - `func_03EC4`: `guid_clock` copied word by word both ways (a structure assignment is
    an 8-byte register-pair move with %lo loads).
  - `func_07360` (shared with IOPRP280, see below) carries over.
- Written, NOT MATCHED: `sceCdReadDiskID` (now the same size, 428 bytes: the disc-type
  test is a switch; about 20 words of register choice in the key-byte reads remain;
  three more spellings tried, listed in its comment); the devctl `func_02A54` gains the
  three DNAS280 numbers 0x431d, 0x4326, 0x431e (1708 bytes against 1704: only the
  0x4327 difference that the IOPRP280 build has too).

### DNAS280 CDVDFSV (`cdvdfsv.c`, under `#ifdef DNAS280`): 40 -> 44 of 50

- Written and matched: `scmd_read_guid` (0x3528, S 36), `scmd_read_model_id` (0x358c,
  S 38), `ncmd_read_disk_id` (0x37a0, N 17: a 6-byte `memcpy` from a 16-byte buffer; the
  bytes show only that the buffer is 9 to 16 bytes); the S server `func_03D14` (DNAS280
  0x3e34) matched with the two new cases. The N server `func_03938` (0x3a3c) with case 17
  is down to the 7 words of case 19 that IOPRP280 has too.

### CDVDMAN (IOPRP280): 123 -> 124 of 142

- `func_07360` matched: the copy's source address is written per sector
  (`&dual_info[i * step + 0xc]`); the compiler then makes the running offset after the
  loop's entry test as retail does. `dual_info + (i * step + 0xc)` and a guarded
  do-while give the same bytes; `dual_info + i * step + 0xc` without the brackets does
  not (the twenty-ninth pass tried that one, 48-53 words).
- The devctl `func_02A54` (`cdrom_dev.c`): the second difference noted in the
  twenty-eighth pass is gone. For sceCdTrayReq, sceCdSetTimeout and sceCdApplySCmd the
  result is `if (call != 1) result = -5; else result = 0;` (with `result = 0` first it
  was scheduled before the argument loads). Still 1552 against 1548 bytes: the 0x4327
  result (retail computes it in v0 and shares the tail with func_0AF84's result); a
  local for it (new or the existing `type`, set before or after the call) goes to s0 or
  v1 and is 12 or 36 bytes longer.
- Bounded tries without a change: `sceCdReadDvdDualInfo` (a local for boot_media,
  `return ok`, nested ifs: still 640 against 648), `sceCdRM` (the version expression in
  the condition, in two statements, regrouped: 18-23 words), `func_00C10` and
  `func_0609C` (read again; nothing new to try that earlier passes had not).

### 989NOMID, USBD, CDVDFSV, MC2_S1 (bounded, no change)

- `cmd077`: the data pointer copied before the call and moved on (three spellings, one
  with a char pointer), and the pointer moved before the call with `entry - size` as
  the argument: 53-60 words, all worse than the 35 words of the current source, which
  is unchanged (`snd989.c` checked byte-identical with the snapshot afterwards).
- `snd_InitVAGStreamingEx` (382 words, 1724 against 1696 bytes): read, not worked on.
- USBD's 9, CDVDFSV `func_02568`/`func_02760`/`func_02A10`, MC2_S1 `func_00764`/
  `func_02B4C`: the notes in the sources read again; nothing new tried.

### RPC facts established or changed

- Fact 69: the DNAS280 key function, N 0xc, GUID / model id and their helpers are now
  **matched**; `sceCdReadDiskID` unmatched (registers only); new from this pass: the
  DNAS280 devctl numbers 0x431d / 0x4326 / 0x431e (unmatched function) and DNAS280
  CDVDFSV's S 36, S 38 and N 17 (matched).

### Corrections to earlier readings

- `func_08BE4` (DNAS280): its register value is a byte (u8), not a u32 (behaviour the same).
- `func_03EC4`: `guid_clock` is copied word by word, not as one structure (same behaviour).
- `func_07360`: the twenty-ninth pass's `offset` variable is gone (same behaviour).
- `sceCdReadDiskID`: the disc-type test is a switch (same behaviour).
- The status file's line "`iop_audio/` and `iop_drivers/` are untracked ... local only"
  and the matching "Decisions taken" line: no longer true (tracked on `main` since 21
  December).

### Not started this pass

LIBSD without `-msoft-float`; DBCMAN `func_013EC`/`func_0153C`; MC2_S1 `func_02AB0`;
989NOMID's other 25 beyond reading; CDVDFSV `func_03938` case 19 (the DNAS280 copy has
the same 7 words); CDVDMAN `func_0AA38`, `func_000B0`/`sceCdInit` and the larger
unmatched.

### Housekeeping

- Shared tools changed: `iop_drivers/tools/variant_check.py` (three changes above).
  Nothing else under `iop_drivers/tools/` or `iop_audio/` changed.
- Snapshots: `drivers-20261221-1535.zip` (before the first edit), `-1543` (before the
  first scripted source edit), `-1614`, and a final one; kept the 1230 snapshot, `-1535`
  and the newest five (`drivers-20261220-1922/-1949/-1953/-1955/-1959` removed).
- Final rerun `verify50.log`: the twelve counts in "Next step".
- Not mine, seen in `git status` (left alone): `iop_drivers/INET/inet.c` and
  `INET/link_result.txt` modified (network agent), and untracked
  `*/auto_match_2026-12-20.log` files from 20 December.
- Scratch `build/iop_drivers/scratch31/`: `vd.sh` (as scratch30's), `t.sh SPEC NAME`
  (DNAS280 CDVDMAN: restore the variant copy, apply an edit spec, unlinked diff),
  `td.sh` (the same for its `cdrom_dev.c`), `tf.sh` (the same for DNAS280 CDVDFSV),
  `x*.txt`/`y*.txt`/`g*.txt`/`w*.txt` (tried spellings), `s*.txt`/`f*.txt`/`t*.txt`/
  `st*.txt` (the edits applied), `v_orig.c`/`d_orig.c`/`f_orig.c` (variant copies the
  scripts restore). The scratch copy `scratch31/c/` was removed at the end.

## Thirty-second pass (21 December, evening)

State found at the start (`verify_all.sh`, `scratch/verify51.log`, before any change):
exactly the handed-over twelve counts. Snapshot before the first edit:
`drivers-20261221-1635.zip`. Work order item 1 (the kernel modules nobody had
hand-written, smallest first, and MSIFRPC): five modules written, all checked linked and
added to `verify_all.sh`. Final rerun: `scratch/verify52.log` (counts in "Next step").

| Module (folder) | Source | Matched linked | Not matched |
|---|---|---|---|
| EESYNC, IOPRP280 (`EESYNC`) | `eesync.c` | 4 of 4 | - |
| EESYNC, DNAS280 (`DNAS_EESYNC`, from `eesync.c` with `DNAS280`) | `variant.txt`, `addresses.txt` | 4 of 4 | - |
| ROMDRV (`ROMDRV`) | `romdrv.c` | 15 of 15 | - |
| STDIO (`STDIO`) | `stdio.c` | 14 of 15 | `fdgets` (1 word) |
| MSIFRPC (`MSIFRPC`, the game's own copy, not in the IOPRP images) | `msifrpc.c` | 19 of 21 | `func_0047C` (3 words, prologue), `sceSifMEntryLoop` (9 words, registers) |
| SYSMEM (`SYSMEM`) | `sysmem.c` | 17 of 20 | `func_00060` (10 words, v0/v1), `func_00580` (1088 against 1020 bytes), `func_00AF8` (16 words) |

- **Toolchain**: all six as the other Sony drivers: IOP GCC 2.8.1 `cc1 -O2 -G0`, no
  `-msoft-float`, `iop-as -g` (the defaults of `try_match.py` / `link_module.py`). No
  module needed other flags; `TRY_MATCH_FLOAT=-msoft-float` / `-mhard-float` changed
  nothing on ROMDRV.
- **Sony's 3.0.3 builds** were not used as code. Only the 3.0.3 `msifrpc.h` header was
  read, for the structure names; its offsets agree with the matched code.
- **What decided matches** (IOP GCC 2.8.1), in the order found:
  - EESYNC: one variable as loop counter and file handle, one as file size and block
    size (retail keeps each pair in one saved register).
  - ROMDRV: the name key as `u32 key[3]` with the last two bytes read through a cast
    pointer (`*(s16 *)&key[2]`): then that half word is loaded once in front of the loop
    and the words in every pass, as retail does (as a structure, or `(s16)key[2]`, all
    three are loaded in every pass); a step written as one value
    (`(u8 *)field + (length + 4)`); lseek's `position = offset + base` after a switch
    that sets `base`; for romAddDevice and read the test that leads to the early return
    written as the if.
  - STDIO: `va_start` through `__builtin_next_arg` (taking `&format + 1` stores the
    argument once more); one `return c` after a switch with breaks (with a return in
    each case the tab case uses other registers); `n = ++b->count` into a local;
    `while ((c = *s++) != 0)` with a `char c`; `buffer == p` rather than `p == buffer`.
  - MSIFRPC: in every reply, the two fields copied from the request first, then the
    constants (the scheduler keeps that order), and the alarm time's high word before
    its low word; `prev = 0` before `CpuSuspendIntr` (retail keeps it in a saved
    register); a `u32` counter for `while (i-- != 0)` (with `s32` the loop copies and
    tests the old value; with `u32` it compares the new value with -1, as retail), the
    busy wait counting from 0x10000; the walk to the end of the entry list as a goto
    loop (for, while and for(;;) loops get their test copied to the bottom); store order
    `sentry->func`, `func_buff`, `sentry->cfunc`; `server->sentry` set first in
    `func_00C10`; nested ifs for the unbind tests.
  - SYSMEM: a descriptor cleared field by field (`addr`, `size`, `used`, `spare` = 0):
    the compiler folds the four bit-field stores into one `sw zero` but keeps the four
    masks it had hoisted in front of the loop, which is the sign retail shows; `MemTable`
    is 0xfc bytes (`sizeof`); in the free routine the address parameter itself shifted to
    units, `if (n == 0) return 0;` before `while (n-- != 0)` with `u32 n`, and the
    block and previous-block variables reused for the closing walk (retail keeps them
    in the same registers); `if (sysmem.table == 0) return 0; return sysmem.size;`;
    AllocSysMemory's body inside `if (table != 0 && mode < 3)`; Kprintf's `va_start`
    inside the if.
- **SYSMEM `func_00580`** (the allocator core, NOT MATCHED): the retail layout has one
  copy of the descriptor-moving loop for modes 0 and 1 and a second for mode 2, and
  mode 0's own whole-block test; written with labels for those shared tails it is 1024
  bytes in another block order (tried, not kept: no goto without a match). Details in
  its comment.

### Facts established (see "RPC facts for the port", 70-77)

MSIFRPC's start-up handshake, its three SIF commands and reply packets, bind / call /
unbind flows and results; EESYNC's reboot handlers (DNAS280 clears EE memory
0x84000-0xfffff); SYSMEM, ROMDRV and STDIO behaviour visible to callers. Each tagged
matched / unmatched there.

### Corrections

- Within the pass: SYSMEM `func_00AF8` frees the last descriptor table when the 28th
  descriptor of the table *before* it is unused (first reading: of the last table).
- The table's note "IOPRP280.IMG and DNAS280.IMG hold the same kernel modules; only
  CDVDMAN, CDVDFSV and EESYNC differ": confirmed by comparing file hashes (no change).

### Not started this pass

LOADCORE, THREADMAN, SIFMAN, SIFCMD, IOMAN, MODLOAD, FILEIO, LOADFILE, TIMEMANI, SYSCLIB
(work order item 1, larger modules); items 2 and 3 (CDVDMAN `func_0AA38`, `sceCdInit`,
`func_01E98`, DNAS280 `sceCdReadDiskID`; 989NOMID's 27, USBD's 9, LIBSD without
`-msoft-float`).

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed (the five
  modules use `try_match.py`, `link_module.py` and `variant_check.py` as they were).
  `build/iop_audio/scratch/verify_all.sh` gained six lines (EESYNC, DNAS280 EESYNC,
  ROMDRV, STDIO, MSIFRPC, SYSMEM) after the DNAS280 CDVDFSV line; the twelve earlier
  counts are unchanged in `verify52.log`.
- Snapshots: `drivers-20261221-1635.zip` (before the first edit), `-1737`, `-1814`
  and a final one.
- Scratch `build/iop_drivers/scratch32/`: `t.sh MODULE SOURCE SPEC [-d NAME]` (copy
  the source to `tmp/t32/`, apply an `ed.py` spec, unlinked check with the module's
  function list), `bg.sh NAME CMD` (run a command detached, output in `NAME.log`;
  this PC was heavily loaded, so every check ran this way), the specs tried (`r*`,
  `s*`, `m*`, `a*`, `b*`, `c*`, `e*`, `g*`, `x*`, `y*`, `z*`, `n*`, `st*`), the job logs
  `j*.log`, and the listings `msif.txt`, `sysmem.txt`, `d580.txt`.
- Load: other projects ran heavy jobs on this PC all evening (load average 10-19); a
  module's unlinked check took 40-90 s.

## Thirty-third pass (21 December, evening)

State found at the start (`verify_all.sh`, `scratch33/v0.log`, before any change):
exactly the eighteen handed-over counts. Snapshot before the first edit:
`drivers-20261221-1830.zip` (taken at 18:23; the name is only a label). Work order item 1,
smallest first: TIMEMANI and LOADFILE written, both checked linked and added to
`verify_all.sh`. Final rerun: `scratch/verify53.log` (counts in "Next step").

| Module (folder) | Source | Matched linked | Not matched |
|---|---|---|---|
| TIMEMANI (`TIMEMANI`) | `timemani.c` | 30 of 31 (`AllocHardTimer` matched in the seventy-eighth pass) | `timrman_export19` (the -1 stub: retail uses `addi`, which IOP GCC never emits; hand-written assembler, documented, not expected from C) |
| LOADFILE (`LOADFILE`) | `loadfile.c` | 32 of 32 | - |

- **Toolchain**: both as the other Sony kernel modules: IOP GCC 2.8.1 `cc1 -O2 -G0`, no
  `-msoft-float`, `iop-as -g` (the defaults). IOPRP280 and DNAS280 carry the same
  TIMEMANI and LOADFILE (same sizes; the thirty-second pass compared the hashes), so the
  IOPRP280 checks cover both.
- **asm statement**: TIMEMANI's start reads the CPU revision with `mfc0 $15` (PRId);
  C cannot express that, so it is one asm statement with a comment.
- **LOADFILE was linked from two object files**: the heap functions (0x1590 on) start a
  new .rodata block at a 16-byte boundary. One source file here; strings are checked at
  retail's addresses, so this does not affect the count.
- **What decided matches** (IOP GCC 2.8.1), in the order found:
  - TIMEMANI: the range test on a timer id as `(u32)i >= 6` with a signed `i` where retail
    later compares `i < 3` with `slti` (SetupHardTimer, StartHardTimer), unsigned `i`
    elsewhere; `if (i >= 6) return -151;` before the access in the getters (the other
    order puts the error return first); `if (addr & 0x400)` for the 32-bit case first in
    GetTimerCounter / GetTimerCompare; the interrupt handler's stop path as an if block
    that returns 0, then `return 1`; `t->sources & source` (not `& 1`) in the source-1
    case (the compiler then keeps the signed byte load); ReferHardTimer's loop stepping a
    pointer in the for statement.
  - LOADFILE: `if (thid > 0) { StartThread; return 0; } return 1;` (with the error
    return first, the compiler no longer shares the two printf calls of the boot-mode
    tests); the ELF magic test as one `&&` chain that returns 0; volatile stores in the
    poke call; the string-table test reads `flags` (offset 8), not `addr`; in the sort the
    comparison written `list[j].offset > entry.offset`; in both DMA loops `remain -= n`
    after `CpuSuspendIntr`; in the section loader `done = 0` after `io_lseek`; in the main
    loader the loop counter shared by both loops, the second bound unsigned (`sizeof`),
    `i` declared before `size`, `r.cur = 0` before `r.chunk`; in the heap set-up a local
    copy of `heap` (retail does not reload it after the stores) and the failure return
    first.

### Facts established (see "RPC facts for the port", 78-80)

LOADFILE's RPC server 0x80000006: every call number, request and reply layout, the error
values and how the EE sees them (entry 0 on any ELF error), and what its ELF loader
accepts. TIMEMANI's counters, ids and mode bits. SIFMAN's flags, `sceSifInit` handshake and
`sceSifSetDma` / `sceSifDmaStat` results, from the disassembly only.

### Corrections

- Within the pass: LOADFILE's string-table check reads the section's `flags`, not its
  `addr` (first reading, found when the function did not match).
- No correction to an earlier pass's reading.

### Not started this pass

SIFMAN (listing read, facts 80 taken from it; no C yet), IOMAN, SYSCLIB, SIFCMD, FILEIO,
LOADCORE, MODLOAD, THREADMAN; work order items 2 and 3 (STDIO `fdgets`, MSIFRPC
`func_0047C` / `sceSifMEntryLoop`, SYSMEM `func_00060` / `func_00AF8` / `func_00580`;
CDVDMAN `func_0AA38`, `sceCdInit`, `func_01E98`, DNAS280 `sceCdReadDiskID`; 989NOMID's 27,
USBD's 9, LIBSD without `-msoft-float`).

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed.
  `build/iop_audio/scratch/verify_all.sh` gained two lines (TIMEMANI, LOADFILE) after the
  SYSMEM line; the eighteen earlier counts are unchanged in `verify53.log`.
- Snapshots: `drivers-20261221-1830.zip` (before the first edit), `-1855`, and a final
  one; `-1630`, `-1635` and `-1737` removed (rule: the 1230 one, this pass's first, the
  newest five).
- Scratch `build/iop_drivers/scratch33/`: `t.sh` and `bg.sh` (the thirty-second pass's,
  pointed at scratch33 / `tmp/t33`), `runs.sh` (batches of specs), the specs tried
  (`e*`, `r*`, `rp*`, `rr1`, `a*`, `ap*`, `L*`, `R*`, `D1`, `F1`, `Z*`, `X*`, `C*`, `v`,
  `st*`) and the job logs (`*.log`).

## Thirty-fourth pass (21 December, evening)

State found at the start (`verify_all.sh`, `build/iop_drivers/scratch34/v0.log`, before any
change): exactly the twenty handed-over counts. Snapshot before the first edit:
`drivers-20261221-1906.zip`. The session's server restarted about 11 minutes in; on
resuming, the files were checked: `sifman.c` was the complete first draft, the variant
blocks were only in the scratch copy `build/iop_drivers/tmp/t34/w.c`, no job was running;
nothing needed restoring. Work order item 1, smallest first: SIFMAN and IOMAN written,
both checked linked and added to `verify_all.sh`. Final rerun: `scratch34/verify2.log`
(counts in "Next step"; `verify.log` is the rerun after SIFMAN alone, same counts).

| Module (folder) | Source | Matched linked | Not matched |
|---|---|---|---|
| IOMAN (`IOMAN`) | `ioman.c` | 42 of 45 | `func_00000` (module start: a branch shape and the loop's induction registers), `io_lseek` (1 word: a delay slot), `io_lseek64` (block order of its 64-bit return) |
| SIFMAN (`SIFMAN`) | `sifman.c` | 32 of 38 | `func_00544` (tag builder: retail reads the tag's third word back and rebuilds an address), `sceSifDmaStat` (retail loads the queue id twice), `sceSifSetOneDma` (as `func_00544`), `sceSifDma0Transfer` / `sceSifDma1Transfer` (5 words each: registers of the word count), `sceSifDma2Transfer` (the same, plus registers) |

- **Toolchain**: as the other Sony kernel modules: IOP GCC 2.8.1 `cc1 -O2 -G0`, no
  `-msoft-float`, `iop-as -g` (the defaults). IOPRP280 and DNAS280 carry the same SIFMAN
  (the thirty-second pass compared the hashes), so the IOPRP280 check covers both.
- **IOMAN's `.sbss`** (16 bytes: the AddDrv lock, the free device-list nodes, the
  errno word and the device list): cc1 `-G0` writes uninitialised globals as `.comm`,
  and `iop-as` (its own `-G` default is 8) puts ones that small in `.sbss`; the code
  reaches them with `lui` / `%lo` as everywhere. So IOMAN is the same toolchain; the
  check needed no tool change (the four words are placed by `@0x` notes like other data).
- **IOMAN names**: `IOMAN.functions.txt` had `ioman_exportNN` for twelve exports; they
  are renamed there to the ps2sdk names used in `ioman.c` (`StdioInit` 23, `io_lseek64`
  30, `io_ioctl2` 34, `io_rename` 25, `io_symlink` 32, `io_chdir` 26, `io_sync` 27,
  `io_mount` 28, `io_umount` 29, `io_devctl` 31, `io_readlink` 33) and, for export 22,
  `io_GetDevType` (our name: it returns the device type of an fd). The old list is kept
  as `build/iop_drivers/scratch34/IOMAN.functions.orig.txt`. No address or size changed.
- **What decided IOMAN's matches**: every error exit written in full where it happens,
  the compiler then merging the identical tails (a shared `goto fail` label gives other
  code); "if (r >= 0) return ...;" before the error exit after a device call; the
  chdir / mkdir / rmdir / sync dispatch as an if chain in that order (a switch is laid out
  differently); the whence test as two nested ifs (with `&&` the compiler merges the two
  tests into one unsigned compare); in DelDrv and AddDrv the list words read into
  locals before the stores; AddDrv's result set in each branch, with the list link
  stored once after them; `func_001F4` opens fd 0 with flags 3, not 1 (a first reading
  from the draft).
- **asm statement**: SIFMAN's module start reads the CPU revision with `mfc0 $15` (PRId), as in
  TIMEMANI; one asm statement with a comment.
- **volatile locals**: every "read the register back" retail does (DPCR, CHCR, SMFLAG,
  0xbf801450) is stored to a stack slot that nothing reads; that is a `volatile u32
  dummy` local, commented in each function.
- **What decided SIFMAN's matches** (IOP GCC 2.8.1), in the order found:
  - the flag readers (`func_0008C`, `func_000C0`): `for (;;)` with the `return` inside
    the loop (with `break`, or a `while`, the compiler copies the test above the loop;
    a goto loop is not treated as a loop and the register address is not hoisted);
  - `func_004C0`: `sif.count = 0` as the first statement (the compiler then bases every
    store on `&sif.count`, as retail, which passes `&sif` to `RegisterIntrHandler` as
    that base - 4);
  - the queue (`func_00610`, `func_00348`): plain, non-volatile tag stores; the swap of
    buffers and call-back lists written the same way in both;
  - `sceSifDma1Transfer` / `sceSifDma2Transfer`: one CHCR store of a whole constant in
    each branch (`0x41000200` / `0x01000200`): the compiler merges the stores' tails,
    which is the retail layout; `(?:) | 0x200` is 12 bytes shorter.
- **Variants tried and not kept** (in `tmp/t34/w.c`, removed at the end): a volatile tag
  type (gives retail's read-back of the tag's third word in `func_00544` but breaks
  `func_00610`), a volatile queue id (breaks `sceSifDmaStat` further), eight shapes of
  `sceSifDmaStat`, and seven spellings of the word count (`?:`, `!!`, `/ 4`, `% 4`,
  swapped operands, an incrementing if, the size parameter reused). Details are in
  each function's NOT MATCHED comment.

### Facts established (see "RPC facts for the port", 80-82)

Fact 80 (SIFMAN's start-up, queue, flags) is now from matched code except
`sceSifDmaStat`, whose reading is unchanged but stays unmatched C. Fact 81 new: the
one-shot and per-channel transfer calls (unmatched, registers only). Fact 82 new:
IOMAN's file table, device lookup, error numbers and results (matched, except module
start and the two lseeks).

### Corrections

- No correction to an earlier pass's reading: fact 80 as written from the disassembly
  agrees with the matched code.
- Within the pass: IOMAN's stdio set-up opens fd 0 with flags 3 (read-write), not 1 (the
  machine draft printed the argument as a pointer); its name buffer for the device is
  32 bytes, not 16 (first reading).

### Not started this pass

SYSCLIB, SIFCMD, FILEIO, LOADCORE, MODLOAD, THREADMAN (work order item 1, rest);
work order items 2 and 3 (no bounded tries this pass).

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed.
  `build/iop_audio/scratch/verify_all.sh` gained two lines (SIFMAN, IOMAN) after the
  LOADFILE line; the twenty earlier counts are unchanged in the final rerun.
  `iop_drivers/IOMAN/IOMAN.functions.txt` (module-owned, not shared) renamed as above.
- The module table ("Other drivers") rows for SIFMAN and IOMAN updated; the TIMEMANI and
  LOADFILE rows still showed the machine-draft numbers after the thirty-third pass and
  are CORRECTED to 29 / 2 and 32 / 0 (matched linked / not matched).
- The network agent's two fixes to the link tools (small `.comm` objects collected from
  every `@unit` file; a small-data string whose first user is unmatched still declared
  at that point) were not taken into these modules' checks; neither SIFMAN nor IOMAN
  needs them (one source file each; IOMAN's small words are placed by `@0x` notes).
- Snapshots: `drivers-20261221-1906.zip` (before the first edit) and later ones.
- Scratch `build/iop_drivers/scratch34/`: `bg.sh`, `t.sh` (the thirty-third pass's,
  pointed at scratch34), `r.sh` (unlinked check of a file in `tmp/t34/` with
  `-D V=n`; needs `MAP=` set to the module's function list), `sifman.d` / `ioman.d`
  (objdump listings: `irx2asm.py` needs capstone, which is not installed in WSL's
  Python), `IOMAN.functions.orig.txt`, `v0.log`, `verify.log` and the final
  `verify2.log`. The variant copies in `build/iop_drivers/tmp/t34/` were deleted.


## Thirty-fifth pass (21 December, evening)

State found at the start (`verify_all.sh`, `build/iop_drivers/scratch35/v0.log`, before any
change): exactly the twenty-two handed-over counts. Snapshot before the first edit:
`drivers-20261221-1934.zip`. Work order item 1, smallest first: SYSCLIB and SIFCMD written,
both checked linked and added to `verify_all.sh`. Final rerun:
`build/iop_drivers/scratch35/verify.log` (counts in "Next step"). The pass stopped there
because the session had grown long; FILEIO, LOADCORE, MODLOAD and THREADMAN were not
started beyond their listings.

| Module (folder) | Source | Matched linked | Not matched |
|---|---|---|---|
| SYSCLIB (`SYSCLIB`) | `sysclib.c` | 41 of 47 | `prnt` (78 words: two pairs of saved registers exchanged, nothing else); hand-written assembler, documented and not counted: the -1 stub at 0x160 (`addi`), `setjmp`, `longjmp`, `_wmemcopy`, `_wmemset` |
| SIFCMD (`SIFCMD`) | `sifcmd.c` | 43 of 48 | `func_000D0` (module start, 2 words: the sregs loop), `func_006E8` (receive interrupt, 58 words), `func_00A74` (packet allocation, 27), `func_00BF0` (answer handler, 33), `func_00D18` (other-data request handler, 53) |

- **Toolchain**: both as the other Sony kernel modules: IOP GCC 2.8.1 `cc1 -O2 -G0`, no
  `-msoft-float`, `iop-as -g` (the defaults). IOPRP280 and DNAS280 carry the same SYSCLIB
  and SIFCMD (the thirty-second pass compared the hashes), so the IOPRP280 checks cover
  both.
- **SYSCLIB's word routines are assembler**: `_wmemcopy` / `_wmemset` run size / 4 mod 4
  single words, then groups of four with four loads into t1-t4 before four stores, and
  leave branch delay slots empty where IOP GCC fills them. Neither a plain loop nor
  `-funroll-loops` (tried on the unlinked check only) gives that layout.
- **What decided SYSCLIB's matches** (IOP GCC 2.8.1), in the order found:
  - `char _toupper(char c)` / `_tolower` (no sign extension at entry), but
    `func_00BD0(char c)` with a result variable and `else if` chain;
  - the string calls that return their first argument move that argument and keep a
    copy (`ret = dest; ... *dest++ ...; return ret;`), and `rindex` / `strrchr` walk `s`
    itself with a saved `start`;
  - in `strcspn`, `strspn`, `strpbrk` the inner loop tests `*r != 0` and copies `*r` into
    a `char c` before the compare (retail loads the byte twice, signed and unsigned);
  - `memchr`: `if (p != 0 && n > 0) do ... while (--n > 0)`; `memcmp`: `u32` copies of
    both bytes; `memset`: everything inside `if (s != 0)`, returning s; `strcat`: the copy
    inside `if (end1 != end2)`; `strncpy`: `i = 0` after the NULL tests;
  - `strtol` / `strtoul`: `value *= base; value += d;` as two statements;
  - module start: `if (Reg(a) == 0 && Reg(b) == 0) return 0; return 1;`;
  - `prnt` (not matched, but every instruction except registers equal): the output part
    inside the switch, reached by goto from 'c' and 's', so that `case '\0'` and
    `default` follow it (4.4BSD vfprintf's layout); fmt a local copy of the parameter
    made after the NULL test; digits summed as `n * 10 + (c - '0')`.
- **What decided SIFCMD's matches**:
  - in `func_00420` the packet as a second variable assigned after the size test (the
    header stores of the extra-data block through the parameter);
  - in `sceSifBindRpc` and `sceSifGetOtherData` the waiting path written first
    (`if (!(mode & 1)) { ... }`, then the no-wait path); in `sceSifCallRpc` the other way
    round, with its waiting path as `if (send != 0) { wait; return 0; } free; return -2;`;
  - `sceSifInitRpc`: `pid = 1` stored last, after the tables;
  - store order: `rend->client` before `rend->cid` (bind answer, other-data answer,
    `sceSifExecRequest`), `rid` unsigned (the `>> 16` is `srl`), the DMA record filled as
    `dma[n]` with n still 0 and `n++` after, the busy wait counting from 0x10000 (as
    MSIFRPC);
  - `func_00B54`: `rpc->idx %= len; return table + rpc->idx++ * 64;` (retail keeps both
    stores); `sceSifCheckStatRpc` as one `||` test returning 0, then `return 1`.
- **Readings that are choices**: SIFCMD's structure and field names are ps2sdk's
  (`sifcmd.h` / `sifrpc.h`, from memory of that public header; nothing was downloaded),
  the offsets are checked by the matched code. The empty `case 0x8000000c` in
  `func_00BF0` is inferred from retail's branch shape (matched in the forty-ninth pass). SYSCLIB export names
  are ps2sdk's.

### Facts established (see "RPC facts for the port", 83-85)

Fact 83: SIFCMD's command packet header, how the IOP sends (one DMA batch: extra data,
then the packet), how it receives (0x1d10, interrupt 43, system and user tables), the three
built-in system commands, the init handshake (flags 0x20000, event bits 0x100 / 0x800), the
export list. Fact 84: the RPC packets (bind, call, get-other-data, answer) with every field
offset, how the IOP serves and how it calls, results. Fact 85: SYSCLIB behaviour visible to
callers. Each tagged matched / unmatched there.

### Corrections

- No correction to an earlier pass's reading. Fact 70's note that MSIFRPC's start "sends
  0x80000001 (set SIF software register) ... words 4 and 5 are 1 (register 1 = 1)" agrees
  with SIFCMD's handler (index at +0x10, value at +0x14); SIFCMD's own RPC start sets
  register 0.
- Within the pass: SYSCLIB `_wmemcopy` / `_wmemset` were first written as C loops; they
  are assembler (see above), and the C was replaced by a comment.

### Not started this pass

FILEIO, LOADCORE, MODLOAD, THREADMAN (listings `scratch35/fileio.d`, `loadcore.d`,
`modload.d`, `threadman.d` made; FILEIO's first 0x744 bytes read: module start creates two
threads, entry 0x1f1c (priority 0x60, stack 0x1000) and 0x24ac (stack 0x800), attr
0x2000000; its strings show three services in one module: the file service, "iop heap
service (99/11/03)" and "iop infomation service (00/02/29)" (sic), and it has an 8-byte
`.sbss`). Work order items 2 and 3 (no bounded tries this pass).

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed.
  `build/iop_audio/scratch/verify_all.sh` gained two lines (SYSCLIB, SIFCMD) after the
  IOMAN line; the twenty-two earlier counts are unchanged in the final rerun.
- Snapshots: `drivers-20261221-1934.zip` (before the first edit), `-2009`, and a final
  one.
- Scratch `build/iop_drivers/scratch35/`: `bg.sh`, `t.sh`, `r.sh` (the thirty-fourth
  pass's, pointed at scratch35 / `tmp/t35`), `v.sh MODULE FILE "V values"` (unlinked
  check of a file in `tmp/t35/` for each `-D V=n`, summary lines only), the edit specs
  (`e1`-`e3` SYSCLIB, `s1`-`s7` SIFCMD, `st1` this status update), the listings
  (`*.d`, `sc.txt`, `fc.txt` with relocation lines removed), `prnt.diff`, `v0.log` and
  the final `verify.log`. The variant copies in `build/iop_drivers/tmp/t35/` were deleted.

## Thirty-sixth pass (21 December, evening)

State found at the start (`verify_all.sh`, `build/iop_drivers/scratch36/v0.log`, before any
change): exactly the twenty-four handed-over counts. Snapshot before the first edit:
`drivers-20261221-2019.zip`. The session's server restarted once during FILEIO; on resuming,
`fileio.c` was checked (complete, the first round of edits in it, no job running) and work
went on. Work order item 1: FILEIO written, checked linked and added to `verify_all.sh`.
The pass stopped there because the session had grown long; LOADCORE, MODLOAD and
THREADMAN were not started. Final rerun: `build/iop_drivers/scratch36/verify.log`.

| Module (folder) | Source | Matched linked | Not matched |
|---|---|---|---|
| FILEIO (`FILEIO`) | `fileio.c` | 50 of 52 | `func_00328` (buffer release, 260 against 268 bytes: retail tests the loop entry with FreeSysMemory's result register), `func_00744` (read, 856 against 852 bytes: register and stack-slot use) |

- **Toolchain**: as the other Sony kernel modules: IOP GCC 2.8.1 `cc1 -O2 -G0`, no
  `-msoft-float`, `iop-as -g` (the defaults). IOPRP280 and DNAS280 carry the same FILEIO
  (the thirty-second pass compared the hashes).
- **Retail was linked from three object files** (code gaps at 0x2054 and 0x254c, .rodata
  restarting at 16-byte boundaries 0x2c90 and 0x2d10): the file service, the IOP heap
  service, the IOP information service. One source file here (strings are checked at
  retail's addresses, as for LOADFILE).
- **The 8-byte `.sbss`** is `ee_buffers` (the EE's two reply buffers), an uninitialised
  global (`.comm`) as in IOMAN; `fd_mbx` (128 bytes) is the other common symbol and lies
  after `.bss` (0x3d40). Placed by `@0x` notes; no tool change needed for them.
- **ioman exports 25-34** have no names in `iop_drivers/tools/imports.json`, so their stub
  names are `ioman_25` ... `ioman_34`; `fileio.c` keeps the ps2sdk names through
  `#define io_rename ioman_25` and so on, placed before the prototypes (placed after
  them, the calls lost their prototypes and lseek64 stopped matching).
- **What decided matches** (IOP GCC 2.8.1), in the order found:
  - module start: one `fail: return 1;` label after the second printf that every failure
    jumps to (with separate returns the compiler keeps three return-1 blocks);
  - every 32-byte reply: the three zero words stored last to first (`unused[2]`, `[1]`,
    `[0]`); lseek64's two the same way;
  - `cb_index` volatile (retail reads it twice, for the packet's opt word and the buffer
    index); `ee_buffers` volatile with `ee_buffers[0] = ee_buffers[1] = data[0]` (retail
    reads [1] back after storing it); the 0xff answer's result word written before the
    extra word;
  - ioctl, ioctl2, devctl: two calls in an if / else (argument present or not), which the
    compiler merges into one call with the argument loads in each branch;
  - open, close, write: the parameter copied into a local first (`req = arg`; retail
    moves a0 twice and prints from the first copy);
  - the open file's thread: `ReceiveMbx(&p, mbx); m = p;` (m in a register, as retail;
    receiving into `&m` keeps it in memory);
  - the RPC function: `for (i = 0, slot = -1; ...)`; one `ret: return &file_result;`
    after the SendMbx test, which the thread-start success and the thread-table failure
    jump to; in the mailbox path `m->mbx = fd_mbx[fds]` before the priority and fno
    stores; the routing as a switch with cases 0, 1-4 and 22 and a default (the
    compiler's decision tree is retail's), the EE descriptor offset as an if chain;
  - heap load: `r = fsize != io_read(...) ? -2 : 0;` (r set after the read; an if / else
    after a separate read result gives the same bytes).
- **Readings that are choices**: all structure, field and data names are ours; only the
  import names are ps2sdk's. The request words 0-2 are called ee0-ee2 because the IOP only
  echoes them. `rw_buffers[10]` is the size of the gap before `file_result` (only
  `buffer_max` = 4 entries are used).

### Facts established (see "RPC facts for the port", 86)

Fact 86 new: FILEIO's file service (server 0x80000001: every function number and request
layout, the 16-byte answer, the asynchronous reply by SIF command 0x80000011 into two EE
buffers, the read and write transfer rules, the per-file thread and mailbox, ioctl's output
not returned), the power-off notice (SIF command 0x80000013), the IOP heap service (server
0x80000003), and that the IOP information service (0x80000007) is never started.

### Corrections

- No correction to an earlier pass's reading. The thirty-fifth pass's note that FILEIO has
  three services stands, with the addition that the third (information) is never started.

### Not started this pass

LOADCORE, MODLOAD, THREADMAN (work order item 1; listings `scratch35/loadcore.d`,
`modload.d`, `threadman.d`); work order items 2 and 3 (no bounded tries this pass); the
"Kernel modules summary" (the boot kernel set is not complete yet).

### Housekeeping

- **Shared tool changed**: `iop_drivers/tools/link_module.py`: a jump table whose address
  the code loads once into a register (`la $18,$L28`, hoisted out of FILEIO `func_017D8`'s
  loop) is now placed at retail's address (before: "jump table ... not placed", one word
  different). Before the change `scratch36/v0.log`, after it `scratch36/v1.log` and the
  final `verify.log`: the twenty-four earlier counts are unchanged. The old file is kept as
  `scratch36/link_module.orig.py`. Network agent: copies of the link tool you use may want
  the same lines.
- `build/iop_audio/scratch/verify_all.sh` gained one line (FILEIO) after the SIFCMD line.
- Snapshots: `drivers-20261221-2019.zip` (before the first edit), `-2045`, and a final one.
- Scratch `build/iop_drivers/scratch36/`: `bg.sh`, `t.sh`, `r.sh`, `v.sh` (the
  thirty-fifth pass's, pointed at scratch36 / `tmp/t36`), `cmp.py` (compacts an
  `iop-objdump -dr` listing: relocations folded in, calls to import stubs named
  `library_N`), `fileio.txt` (FILEIO's compacted listing), the edit specs (`a*`, `b*`
  variants tried; `m*` applied to `fileio.c`; `t1` the tool change; `st1` this status
  update), `f1.log`, `lk1.log`, `v0.log`, `v1.log`, `verify.log`. The variant copies in
  `build/iop_drivers/tmp/t36/` were deleted.

## Thirty-seventh pass (21 December, evening)

State found at the start (`verify_all.sh`, `build/iop_drivers/scratch37/v0.log`, before any
change): exactly the twenty-five handed-over counts. Snapshot before the first edit:
`drivers-20261221-2053.zip`. Work order item 1: LOADCORE, MODLOAD and THREADMAN begun, each
checked linked and added to `verify_all.sh`, so all thirteen boot kernel modules are now in
the check; LOADCORE is written in full, MODLOAD and THREADMAN only in part (see the table).
The pass stopped there because the session had grown long. Final rerun:
`build/iop_drivers/scratch37/verify.log`.

| Module (folder) | Source | Matched linked | Not matched / not written |
|---|---|---|---|
| LOADCORE (`LOADCORE`) | `loadcore.c` | 39 of 54 | 5 written, NOT MATCHED: `func_00030` (the boot, 224 words: saved-register allocation), `ProbeExecutableObject` (registers, a duplicated failure block), `UnLinkLibraryEntries` (15 words, registers only), `func_011D8` (9 words, registers only), `ApplyElfRelSection` (loop invariants hoisted into more registers); 10 entries are hand-written assembler (the entry stub at 0, FlushIcache / FlushDcache / SetCacheCtrl and their KSEG1 parts) |
| MODLOAD (`MODLOAD`) | `modload.c` | 18 of 69 | 51 not written (the load thread and loader `func_00B94` - `func_02F70`, Stop / Unload / Search / Refer / ReBootStart ...) |
| THREADMAN (`THREADMAN`) | `threadman.c` | 26 of 139 | `func_0668C` written, NOT MATCHED (a 64-bit return); 3 hand-written assembler (`func_00474` syscall, `func_06A30`, `thbase_export48`); 109 not written |

- **Toolchain**: all three as the other Sony kernel modules: IOP GCC 2.8.1 `cc1 -O2 -G0`,
  no `-msoft-float`, `iop-as -g` (the defaults of `try_match.py` / `link_module.py`).
  IOPRP280 and DNAS280 carry the same three (the thirty-second pass compared the hashes).
- **LOADCORE's function list changed** (`LOADCORE.functions.txt`, module-owned; the old one
  is `build/iop_drivers/scratch37/LOADCORE.functions.orig.txt`): the first entry
  `0x00000 1660 func_00000` was two things: a 36-byte hand-written assembler entry (sets sp
  from the boot record, gp, jumps to 0x30), three padding words, and the C start at 0x30.
  It is now `0x00000 36 func_00000` (assembler, not counted) and `0x00030 1612 func_00030`.
  LOADCORE's denominator is therefore 54, not 53 (no address or size of any other entry
  changed).
- **asm statements** (each commented): LOADCORE's AddRebootNotifyHandler reads `$gp`
  (`move %0, $gp`, volatile: retail copies it first); the boot sets `$gp` before calling a
  module entry and each reboot-notify handler (`move $gp, %0` with a "memory" clobber:
  retail reloads memory after it).
- **What decided matches** (IOP GCC 2.8.1), in the order found:
  - LOADCORE: list walks over "the node whose next field is the head" written as
    `for (p = (Library *)&lc.let_next; p->next != 0; p = p->next)` with the test on
    `p->next` after the loop (Release / SetRebootTimeLibraryHandlingMode); in
    RegisterLibraryEntries one variable `c` for the client walk and the waiting-list walk
    (retail keeps it in s0 across both) and the unlocked case first; `if (id == p[2])`
    operand order (QueryBootMode); `if (lib->clients == imp)` before `p = lib->clients`
    (func_012A0); in ReleaseLibraryEntries the success path inside `if (lib->clients == 0)`
    with `lib->clients = 0` first and the magic stored as a `u32` (a pointer store lets the
    scheduler fill the call's delay slot); `if ((s32)fi->mod_info + 1 != 0)` (retail adds
    1 and tests for 0; `!= -1` gives li / beq) in CopyModInfo and func_018A8;
    `ph[1].memsz > ph[1].filesz` (load order); the relocation address
    `s->offset + (u32)image` with `image` and `eh` as two variables (func_018A8); the
    module start's boot record copied word by word, one halt loop reached by goto.
  - MODLOAD: the thread parameter's `option` stored last; `if (m == 0) return 0;` early;
    FreeLoadMemory with the "in use" test written as the early return (the compiler puts
    the then-part of the other spelling last); `modid == m->id`; LoadModuleWithOption's
    range tests on int copies of the two char fields (on the fields the compiler narrows
    the first test to an unsigned byte load).
  - THREADMAN: one state structure from 0x7080 to past 0x7538 (the ready queues, the
    system-time timer at +0x41c, the heap at +0x4b4, the status flag at +0x4b8): as
    separate variables the heap load moves above a store through a pointer in
    func_06780, which the compiler only blocks between structure members.
- **Readings that are choices**: LOADCORE's structure and field names follow ps2sdk's
  `loadcore.h` from memory (lc_internals, FileInfo, ModuleInfo, iop_library_t, import
  table); MODLOAD's LMWOoption is ps2sdk's; the request record, `ml`, `LoadMem`, THREADMAN's
  state and thread fields are ours. Offsets are the matched code's.

### Facts established (see "RPC facts for the port", 87)

Fact 87 new: LOADCORE's library and import-table rules and error values, module ids, boot
modes, reboot-notify handlers, the boot halt; MODLOAD's request entry points, their
checks and error values, the interrupt hooks it gives LOADCORE; THREADMAN's thread id
format and its unsupported calls. Each tagged matched / unmatched / disassembly only.

### Corrections

- LOADCORE `func_00000` in the function list was the entry stub and the C start together
  (above).
- Within the pass: LOADCORE's COFF check compares the first section header's physical
  address (offset 8), not its virtual address; the COFF a.out header holds the module-info
  address at +0x30 (the last cprmask word), not +0x38; the interrupt-hook table that
  LOADCORE calls through is installed by MODLOAD (first reading: by nobody).
- No correction to an earlier pass's reading.

### Not started this pass

MODLOAD's 51 and THREADMAN's 109 unwritten functions (work order item 1, rest); work order
items 3 and 4 (no bounded tries on FILEIO, STDIO, MSIFRPC, SYSMEM, TIMEMANI, SIFMAN, IOMAN,
SYSCLIB, SIFCMD near misses; CDVDMAN, DNAS280, 989NOMID, USBD, LIBSD).

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed.
  `build/iop_audio/scratch/verify_all.sh` gained three lines (LOADCORE, MODLOAD,
  THREADMAN) after the FILEIO line (old copy `scratch37/verify_all.orig.sh`); the
  twenty-five earlier counts are unchanged in `scratch37/verify.log`.
- Module-owned list changed: `iop_drivers/LOADCORE/LOADCORE.functions.txt` (above).
- Snapshots: `drivers-20261221-2053.zip` (before the first edit), `-2134`, `-2153` (before the
  status update) and the final `-2154`; `-2013a`, `-2013f`, `-2019` and `-2045` removed (rule: the
  1230 one, this pass's first, the newest five).
- Scratch `build/iop_drivers/scratch37/`: `bg.sh`, `t.sh`, `r.sh`, `v.sh`, `cmp.py` (the
  thirty-sixth pass's, pointed at scratch37 / `tmp/t37`), `ed.py` (guarded replacement
  blocks), the compacted listings `loadcore.txt`, `modload.txt`, `threadman.txt`, the edit
  specs (`e*` applied to `loadcore.c`, `a*` LOADCORE variants, `m*` MODLOAD, `t*`
  THREADMAN, `fix1.py` / `tail1.c` the first LOADCORE rewrite, `st_*` this status update),
  the job logs (`j*.log`, `m*.log`, `t*.log`), `v0.log` and the final `verify.log`. The
  variant copies in `build/iop_drivers/tmp/t37/` were deleted.
- Load: the PowerShell tool dropped twice on calls near 80-100 s; every check after that
  ran detached (`bg.sh`) and was polled.

## Thirty-eighth pass (21 December, late evening; interrupted once by a server restart)

State found at the start (`verify_all.sh`, `build/iop_drivers/scratch38/v0.log`, before any
change): exactly the twenty-eight handed-over counts. Snapshot before the first edit:
`drivers-20261221-2158.zip`. Work order item 1 (MODLOAD) done except one function; the
session's server restarted mid-pass (the files were checked against the snapshot: the
installed `modload.c` was the linked-checked 31 / 69 version, nothing else had changed),
and the pass stopped after MODLOAD. Final rerun: `build/iop_drivers/scratch38/verify.log`.

| Module (folder) | Source | Matched linked | Not matched / not written |
|---|---|---|---|
| MODLOAD (`MODLOAD`) | `modload.c` | **59 of 69** (was 18) | 8 written, NOT MATCHED (below); `func_01A14` (the loader for access modes 2 and 4, 1728 bytes) not written; `func_02E60` hand-written assembler (`li v0, 12 / syscall / jr ra`) |

- **Newly matched (41)**: StopModule, UnloadModule, SelfStopModule, SelfUnloadModule,
  SearchModuleByName, SearchModuleByAddress, LoadStartKelfModule, GetModuleIdListByName,
  GetModuleIdList, ReferModuleStatus, `func_00B94` (the load thread's body),
  `func_00E54` (the request hand-off), `func_00F20`, `func_01014` (the updater reboot
  handler), IsIllegalBootDevice, `func_020D4`, `func_0224C`, `func_022D4`, `func_023EC`,
  `func_024A8`, `func_02598`, `func_0288C`, `func_028C8`, the eight default file functions
  `func_0294C` - `func_029DC`, `func_02A30`, `func_02A68`, `func_02ACC`,
  SetSecrmanCallbacks, SetCheckKelfPathCallback, GetLoadfileCallbacks, `func_02BC0`,
  ReBootStart, `func_02F68` (the empty export), `func_02F70` (the ROM directory search).
- **Written, NOT MATCHED** (each with its difference in `modload.c`): `func_01188` (start;
  2 words: the loop end from p, not args), `func_01444` (stop; 14 words: two saved
  registers swapped), `func_0173C` (unload; the state test's decision tree),
  `func_01904` (one word short: argument set-up order), `func_025E8` (two words short:
  register copies), `func_026F0` (11 words: saved-register allocation), `func_02BE0`
  (four words longer: registers), `func_02CDC` (one word: retail has a nop after mfc0).
- **asm statements** (each commented): `$ra` read with `move %0, $31` in StopModule,
  SelfStopModule, SelfUnloadModule (`__builtin_return_address(0)` reloads it from its
  stack slot instead); `$gp` read and set around module entry calls (LOADCORE's form);
  `break 1` / `break 2` in the updater (no C for them); `mfc0 %0, $15` in `func_02CDC`.
  `__builtin_alloca` in the start and stop functions (retail adjusts sp by the argument
  sizes, with a frame pointer).
- **What decided matches** (IOP GCC 2.8.1), in the order found: in the load thread, cases
  0 and 2 as `if (err != 0) *ret = err; else *ret = m->id;` (the other order threads each
  arm separately); SearchModuleByName's end as `return id != 0 ? id : -202;`;
  GetModuleIdListByName with `n = total = 0;`; in IsIllegalBootDevice one variable for the
  character and the word (retail keeps both in a3) and the XOR as its own statement; the
  updater's `noload == 0` case first; the argument-copy loops as `while` loops with the
  count incremented last; `if ((*size = f->size(opt, fd)) <= 0) { close; return -204; }`
  and in func_022D4 the failure block first (the other spellings put the blocks the other
  way round); func_026F0 with each error stored and returned where it happens and
  `return flags` at the end (one shared error store gives a different layout); in
  func_01904 the temporary buffer's mode from `r->position != 1` (first reading:
  `r->access`).
- **Readings that are choices**: the request record fields `caller`, `ret`, `evf`, the
  `FileFuncs` table, `LoadMemEntry`, `RomDirEntry` (the 10-byte name written as two words
  and a halfword because the code compares it so), `ModloadState`'s callback fields
  (ps2sdk's callback names), `ModuleStatus` (ps2sdk's), `Module.id` signed (the code
  compares it with slt). Offsets are the matched code's.

### Facts established (see "RPC facts for the port", 88)

Fact 88 new: MODLOAD's request hand-off, load errors and devices, start / stop / unload
states and errors, queries, reboot, the updater handler, the default file functions; each
tagged matched / unmatched.

### Corrections

- MODLOAD's request record (`modload.c`, thirty-seventh pass): fields 0x08, 0x28 and 0x2c
  were `unk08`, `unk28`, `unk2c`; they are the caller (module id, or thread id for an
  unload of the caller), the pointer the result is written through, and the event flag
  to set; the command, position and access bytes are signed (the code reads them with lb).
- MODLOAD's state at 0x3740: `unk0c[4]` is the CheckKelfPath callback and the three
  secrman callbacks.
- No change to any function list.

### Not started this pass

THREADMAN's 109 unwritten functions (work order item 2), LOADCORE's five near misses and
THREADMAN `func_0668C` (item 3), the other kernel near misses (item 4), and MODLOAD's
`func_01A14`.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed;
  `verify_all.sh` unchanged.
- Snapshots: `drivers-20261221-2158.zip` (before the first edit), `-2243` (after installing
  the 59 / 69 source) and the final one; older ones pruned to the rule (the 1230 one, this
  pass's first, the newest five).
- Scratch `build/iop_drivers/scratch38/`: `bg.sh`, `t.sh`, `r.sh`, `v.sh`, `cmp.py`,
  `ed.py` (the thirty-seventh pass's, pointed at scratch38), `dat.py` (strings and words
  of a retail image), `unv.py` (resolves the `#if V == n` variants of a working copy),
  the edit specs `m1` - `m14`, `st.py` and `st_*.md` (this status update), the job logs
  and the final `verify.log`. The working copies in `build/iop_drivers/tmp/t38/` were
  deleted.

## Thirty-ninth pass (21 December, late evening)

State found at the start (`verify_all.sh`, `build/iop_drivers/scratch39/v0.log`, before any
change): exactly the twenty-eight handed-over counts. Snapshot before the first edit:
`drivers-20261221-2255.zip`. Work order item 1 (THREADMAN) done: every function is now
written; item 2 (MODLOAD `func_01A14`) and item 3 (bounded tries on the other near misses)
were not started, except THREADMAN `func_0668C`, which now matches. The pass stopped there
because the session had grown long. Final rerun: `build/iop_drivers/scratch39/verify.log`.

| Module (folder) | Source | Matched linked | Not matched / not written |
|---|---|---|---|
| THREADMAN (`THREADMAN`) | `threadman.c` | **127 of 139** (was 26) | 9 written, NOT MATCHED (below); 3 hand-written assembler (`func_00474` the switch syscall, `func_06A30` the bit search, `thbase_export48`); none unwritten |

- **Newly matched (101)**: the module start `func_00010`, the scheduler (`func_00500`,
  `func_00568`, `func_005D8`, `func_00678`, `func_006DC`, `func_008CC`, the switch
  call-back `func_00960`, `func_00C40`, `func_00C74`), every thread call (CreateThread,
  DeleteThread, `func_00FF4`, StartThread, StartThreadArgs, ExitThread, ExitDeleteThread,
  `func_0140C`, TerminateThread, iTerminateThread, ChangeThreadPriority,
  iChangeThreadPriority, RotateThreadReadyQueue, iRotateThreadReadyQueue,
  ReleaseWaitThread, iReleaseWaitThread, `func_01F7C`, `func_02028`, `func_02160`,
  `func_02240`, ReferThreadStatus, iReferThreadStatus, ReferThreadRunStatus,
  ReferSystemStatus, GetThreadmanIdList, SleepThread, WakeupThread, iWakeupThread,
  CancelWakeupThread, iCancelWakeupThread, `func_02BE8`, DelayThread), all event flag calls
  but Set / iSet (Create, Delete, Clear, iClear, Wait, Poll, `func_03700`, Refer, iRefer),
  all semaphore, message box and FPL calls (`func_041C0`, `func_046B8`, `func_03E4C`,
  `func_056AC`, `func_05804`), all VPL calls but ipAllocateVpl (`func_04EA0`), the clock
  functions (`func_05C98`, USec2SysClock, SysClock2USec, `func_05EC8`, SetAlarm, iSetAlarm,
  `func_062BC`, CancelAlarm, iCancelAlarm, `func_065AC`, `func_06618`, `func_06668`) and
  `func_0668C` (the thirty-seventh pass's near miss).
- **Written, NOT MATCHED** (each with its difference and the variants tried in
  `threadman.c`): `func_058A0` (timer set-up; 6 words, scheduling of the loop counter),
  SetEventFlag and iSetEventFlag (registers), GetThreadStackFreeSize (10 words, two saved
  registers swapped), ipAllocateVpl (8 bytes: retail copies the result to v1 for the
  test), `func_0583C` (5 words: retail loads f->last twice), `func_05A8C` (the timer
  interrupt, 8 bytes short), `func_064D8` (retail uses multu for the high product),
  `func_06514` (IOP GCC reverses the byte loop).
- **asm statements** (each commented): `$gp` read with `move %0, $gp` (volatile, with a
  "memory" clobber in CreateThread and the module start: without the clobber the value
  lands in a3 and the store moves); `$ra` read in SleepThread and DelayThread (volatile);
  `mfhi` / `mflo` / `mthi` / `mtlo` around USec2SysClock and SysClock2USec (retail saves
  HI and LO there); `break 1` in `func_008CC`, ExitThread and ExitDeleteThread.
- **What decided matches** (IOP GCC 2.8.1), in the order found:
  - a function whose last statement is `return f(...)` after an `if` that returns: IOP GCC
    puts the `if`'s block after the rest, so retail's layout comes from the opposite test
    (PollSema, pAllocateVpl, pAllocateFpl, FreeFpl, AllocateFpl), from one result variable
    returned at the end (StartThread, SleepThread, DelayThread, the five Delete calls), or
    from a `goto` to the yield at the end (RotateThreadReadyQueue: no `if` / `else` gives
    retail's order; commented);
  - the state through a local pointer (`ThreadmanState *s = &th`) where retail keeps its
    address in a saved register (func_005D8, func_00C40, GetThreadmanIdList, the wait
    calls), `th.` directly where retail derives the ready queue from `&th + 0x1c`
    (func_006DC); the current thread cached in a local where retail loads it once
    (func_005D8, SleepThread, the wait calls);
  - one variable for the current and the moved thread in the rotate calls; two variables
    for the idle and the boot thread in the module start; the event flag's wait bits in
    the `bits` argument's variable (SetEventFlag: retail's extra saved register; not yet
    a match);
  - `n = total = 0` and the list head read before it (GetThreadmanIdList); `s->init =
    s->count = initial` (CreateSema); attr, option, status in that order (CreateThread);
    the event flag record's attr, bits, option order (module start);
  - the event flag condition as `if (mode & 1) ok = ...; else ok = ... == bits;` in Wait /
    Poll; nested `if`s for the wait-type range test (2 <= type < 8: a single `&&` is
    folded into one unsigned compare);
  - a union (`Clock64`, low word first) for the 64-bit clock: `func_0668C` becomes
    retail's two moves and `func_06668` its inline add (`((s64)hi << 32) | lo` gives
    shifts); a `do` / `while` loop in `func_05C98` with the first alarm's time read once.
- **Readings that are choices**: the thread, object, alarm and state field names, the
  record layouts (`iop_thread_t`, `iop_sema_t`, `iop_event_t`, `iop_mbx_t`, the pool
  parameters follow ps2sdk's names from memory), `Clock64`, `MAKE_ID` / `ID_PTR`. The
  error numbers are written as numbers (ps2sdk's kerr.h names in the facts). Offsets are
  the matched code's.

### Facts established (see "RPC facts for the port", 89)

Fact 89 new: THREADMAN's scheduling order, start-up threads and system status flag, the
thread, semaphore, event flag, message box and pool rules, wake-up orders, error values,
alarms and the system clock rate; each tagged matched / unmatched.

### Corrections

- THREADMAN `threadman.c` (thirty-seventh pass): the thread's +0x0c is a byte (the status,
  read with lb), not an s16; +0x08 is the heap type tag; the state's +0x4b8
  ("system_status_flag") holds an event flag id; the state's +0x420-+0x4b0 region is
  named field by field (the timer read function, overflow count, alarm lists, object
  lists and counters); `func_0668C` (NOT MATCHED in the thirty-seventh pass) matches.
- Fact 87's THREADMAN line stands; fact 89 adds to it.
- No change to any function list.

### Not started this pass

MODLOAD `func_01A14` (work order item 2); the bounded tries of item 3 (MODLOAD's eight,
LOADCORE's five, the other kernel near misses); more tries on THREADMAN's nine.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed;
  `verify_all.sh` unchanged.
- Snapshots: `drivers-20261221-2255.zip` (before the first edit), `-2338`, and the final
  one; older ones pruned to the rule (the 1230 one, this pass's first, the newest five).
- Scratch `build/iop_drivers/scratch39/`: `bg.sh`, `t.sh`, `r.sh`, `v.sh`, `d.sh`,
  `cmp.py`, `ed.py`, `dat.py` (the thirty-eighth pass's, pointed at scratch39), `fd.py`
  (filters a side-by-side listing to the lines that differ after masking relocated
  fields), `unv.py` (now resolves `#if` conditions with `==`, `!=`, `||`, `&&` on V),
  `asm.py` / `asm2.py` (joined the parts `p0.c`, `p1_head.c`, `p2_thread.c`, `p3a.c`,
  `p3b.c`, `p4.c`, `types2.c` into the working copy), `tr1.py`, `nm.py` (scripted edits),
  the edit specs `e1`-`e11`, the working-copy stages `wc1_thread.c`-`wc9.c`,
  `threadman.orig.c` (the installed source before this pass), the job logs, `v0.log` and
  the final `verify.log`. The working copies in `build/iop_drivers/tmp/t39/` were deleted.

## Fortieth pass (21-22 December, around midnight)

State found at the start (`verify_all.sh`, `build/iop_drivers/scratch40/v0.log`, before any
change): exactly the twenty-eight handed-over counts. Snapshot before the first edit:
`drivers-20261221-2348.zip`. Work order item 1 done, item 2 done as far as this PC allows
(the compiler is identified but cannot be run), item 3 begun (THREADMAN's nine, MODLOAD's
eight and LOADCORE's five tried, then IOMAN `io_lseek`); the pass stopped there at a clean
point. Final rerun: `build/iop_drivers/scratch40/verify.log`.

| Module | Matched linked | Change |
|---|---|---|
| MODLOAD | **61 of 69** (was 59) | `func_01A14` written and matched; `func_01904` matched |
| THREADMAN | **129 of 139** (was 127) | `func_0583C`, `func_058A0` matched |
| LOADCORE | **40 of 54** (was 39) | `func_011D8` matched |
| DONGLE | not in the linked check | compiler identified, not runnable here (below) |

The other twenty-five counts are unchanged (989NOMID 494/521, DBCMAN 74/76, DS2U_S1
47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB 24/24, USBD 111/120, CDVDFSV 41/47,
CDVDMAN 124/142, DNAS280 CDVDMAN 131/150, DNAS280 CDVDFSV 44/50, EESYNC 4/4, DNAS280
EESYNC 4/4, ROMDRV 15/15, STDIO 14/15, MSIFRPC 19/21, SYSMEM 17/20, TIMEMANI 29/31,
LOADFILE 32/32, SIFMAN 32/38, IOMAN 42/45, SYSCLIB 41/47, SIFCMD 43/48, FILEIO 50/52).

**MODLOAD `func_01A14`** (1728 bytes, the loader for access modes 2 and 4; RPC fact 88):
matched at the first full try once two things were found. (1) Retail's frame has 16 bytes
more between the relocation buffer and the interrupt state: written as `ElfRel rel[4]`
with only two entries used (an unused 16-byte local gives the same bytes; the bytes cannot
tell them apart). (2) The bss address is computed before the module record (`m`): the
other order reloads `fi` between them. The label `nomem:` sits inside the access-mode-2
block because retail places the -400 block there (the stack check jumps to it). New
readings (ours): `ElfHead` (the first 0x90 bytes of the file), the ELF structures (as
LOADCORE's), and the file functions 0x0c / 0x10, now with a size argument (access mode 4
calls them; the field names `unk0c` / `unk10` are kept). The function uses a frame
pointer (`__builtin_alloca` for the section headers), as retail.

**Newly matched near misses, and their causes** (shared causes in bold):
- THREADMAN `func_0583C`: `if (f->last == 0) return 0;` then `f->free--` BEFORE
  `last = f->last` (that order is what makes retail read `f->last` a second time).
  Tried first: a `while` around the body (5 words), a preset `b = 0` with one return.
- THREADMAN `func_058A0`: **a plain `for (i = 2; i < 32; i++)` loop** instead of the
  thirty-ninth pass's `do` / `while` with `i = 2` before AllocHardTimer. Tried first: `i`
  declared first, the count increment split from the tag store, `+= 1`, `i++` first.
- MODLOAD `func_01904`: **the request's file functions and option in locals** (`f =
  r->functable; opt = r->funcopt;`), the shape `func_01A14` has; tried first `?:` and
  `!(... == 1)` for the mode argument.
- LOADCORE `func_011D8`: **the exports counted by index** (`for (n = 0; exports[n] != 0;
  n++);`); a walking pointer gives the register swap noted before. Tried first a `while`
  with a post-increment.

**Tried this pass, still NOT MATCHED** (each function's comment keeps its difference;
the forms are in `scratch40/t2`-`t5`, `m4`, `m5`, `l1`, `l2`, `i1`):
- THREADMAN GetThreadStackFreeSize (10 words, s0 / s1): `thid` reused for the word count
  (14 words), `t` reused for the stack pointer, both (14), a `while` loop, the size read
  before the stack and divided after the resume. ipAllocateVpl: one result variable with
  an if / else chain, the call result tested in a second variable (132 against 136
  bytes, 11 words). `func_064D8`: the high product kept as a 64-bit variable (u64 `h`),
  the sum done in 64 bits, the operands swapped (92-108 bytes against 60). Not tried
  again: SetEventFlag, iSetEventFlag, `func_05A8C`, `func_06514`.
- MODLOAD `func_01188` (2 words): `argc = 1` before `p = args` (4 words), the count as a
  `for` (worse), `args + arglen > p` (2 words, no change). `func_025E8`: a local for the
  list head, a second variable for the walked entry, both (44 words, was 61).
  `func_026F0`: `flags` declared after `base`, assigned apart, the probe result in a
  variable (11-18 words). `func_02CDC`: not tried; the nop after `mfc0` could come only
  from inside the asm statement, which the rules do not allow as padding. Not tried
  again: `func_01444`, `func_0173C`, `func_02BE0`.
- LOADCORE ApplyElfRelSection: the relocations indexed (`rel[i]`, 428 against 404 bytes,
  was 444). UnLinkLibraryEntries: `end` from `addr`, the declarations swapped, a `while`
  (15-19 words). Not tried again: the C start `func_00030`, ProbeExecutableObject.
- IOMAN `io_lseek`: one return after `if (r < 0)` (26 words, worse).
- Not reached: FILEIO, STDIO, MSIFRPC, SYSMEM, TIMEMANI, SIFMAN, SYSCLIB, SIFCMD near
  misses (work order item 3's rest) and all of item 4.

**DONGLE (work order item 2)**: its `.comment` section reads "MW MIPS C Compiler
(2.4.1.01)", and its code is optimised (registers, filled call slots; the thirty-ninth
pass's "unoptimised" reading is CORRECTED). That string is written by Metrowerks
CodeWarrior for PS2. On this PC:
- `D:\Claude\compiler_downloads\mwcps2-2.4-001213\mwccps2.exe` (version 2.4, build 0017,
  13 December 2000) writes exactly that `.comment` string, but it only generates R5900
  code (128-bit `sq` saves, `paddub` for moves of zero); its options have no R3000 or
  IOP target (`-m mips1` and `-m r3000` are accepted without effect, `-proc`, `-mcpu`,
  `-mips` are refused). Its `-O2` output of `dongle_transfer_done` (27 words against
  retail's 28) has the same loads, constants and tests, but different branch shapes and
  delay-slot filling as well as those R5900 instructions.
- `D:\Claude\cw_builds\CodeWarrior*\bin\plugins\Compiler\ccps2iop_mips.dll` (the IOP C
  compiler plugin, 2001-2002) contains the same version string, but it is a plug-in of
  the CodeWarrior IDE with no command-line driver; running it would mean setting up the
  IDE, which this pass did not do (nothing installed or registered).
- So DONGLE stays out of `verify_all.sh` and the linked check: there is nothing to
  compare with. `try_match.py` would also need retail's blanked section names: the
  section header table has its name offsets but the name table is all zero; a copy with
  the names restored, or a fallback to the first executable section, would be needed.
  Not done (shared tool). EE-visible facts written from the hand-written C: RPC fact 90.
- Both compiler folders belong to other work on this PC (`compiler_downloads`,
  `cw_builds`); they were only read and run, nothing in them was changed (the test
  objects went to `build/iop_drivers/scratch40/mw/`).

### Facts established (see "RPC facts for the port", 88-90)

Fact 88 extended (access modes 2 and 4, from the matched `func_01A14`; `func_01904` now
matched). Fact 89: two notes (FPL reuse order and the timer set-up now matched code).
Fact 90 new: DONGLE's RPC 0xf111 and its device match (unmatched hand-written C).

### Corrections

- MODLOAD `FileFuncs` (`modload.c`, thirty-eighth pass): entries 0x0c and 0x10 were "not
  called here"; `func_01A14` calls them for access mode 4, with a third (size) argument.
- MODLOAD `func_01904`'s difference was "argument set-up order"; the cause was reading
  the file functions straight from the request.
- THREADMAN fact 89's "free blocks are reused oldest first" was written from
  `func_0583C` while it was unmatched; it now stands on matched code.
- DONGLE: "unoptimised, compiler not identified" (the note under "Other drivers") CORRECTED, above.
- No change to any function list.

### Not started this pass

The rest of work order item 3 (FILEIO, STDIO, MSIFRPC, SYSMEM, TIMEMANI, SIFMAN, SYSCLIB,
SIFCMD near misses; THREADMAN SetEventFlag / iSetEventFlag / `func_05A8C` / `func_06514`;
MODLOAD `func_01444` / `func_0173C` / `func_02BE0`; LOADCORE `func_00030` /
ProbeExecutableObject), and all of item 4 (CDVDMAN `func_0AA38`, sceCdInit,
`func_01E98`, DNAS280 sceCdReadDiskID, USBD's 9).

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed;
  `verify_all.sh` unchanged.
- Snapshots: `drivers-20261221-2348.zip` (before the first edit), `-20261222-0029`
  (after the MODLOAD and THREADMAN installs) and the final one; older ones pruned to the
  rule (the 1230 one, this pass's first, the newest five).
- Scratch `build/iop_drivers/scratch40/`: `bg.sh`, `t.sh`, `r.sh`, `v.sh`, `d.sh`,
  `cmp.py`, `ed.py`, `fd.py`, `unv.py`, `dat.py` (the thirty-ninth pass's, pointed at
  scratch40), `x.sh` (one function's differing lines), `tv.sh` (copy, edit and check a
  list of variants), `elfh.py` / `elfh2.py` (DONGLE's section and symbol tables),
  `dongle.d` (DONGLE's disassembly), `mw/` (the Metrowerks test objects), the edit specs
  `m1`-`m5`, `mf`, `t1`-`t5`, `t4b`, `tf`, `l1`, `l2`, `lf`, `i1`, `s1`, `s2`,
  `modload.orig.c`, `threadman.orig.c`, `loadcore.orig.c` (the installed sources before
  this pass), the job logs, `v0.log` and the final `verify.log`. The working copies in
  `build/iop_drivers/tmp/t40/` were deleted.

## Forty-first pass (22 December, after midnight)

State found at the start (`verify_all.sh`, `build/iop_drivers/scratch41/v0.log`, before any
change): exactly the twenty-eight handed-over counts (identical lines to
`scratch40/verify.log`). Snapshot before the first edit: `drivers-20261222-0044.zip`.
Work order item 1 done (each listed near miss tried within a fixed budget); item 2 tried
for DNAS280 sceCdReadDiskID only; item 3 not started. The pass stopped at a clean point.
Final rerun: `build/iop_drivers/scratch41/verify.log`.

| Module | Matched linked | Change |
|---|---|---|
| MODLOAD | **62 of 69** (was 61) | `func_02BE0` matched |
| THREADMAN | **130 of 139** (was 129) | `iSetEventFlag` matched |

The other twenty-six counts are unchanged (989NOMID 494/521, DBCMAN 74/76, DS2U_S1 47/47,
MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB 24/24, USBD 111/120, CDVDFSV 41/47, CDVDMAN
124/142, DNAS280 CDVDMAN 131/150, DNAS280 CDVDFSV 44/50, EESYNC 4/4, DNAS280 EESYNC 4/4,
ROMDRV 15/15, STDIO 14/15, MSIFRPC 19/21, SYSMEM 17/20, TIMEMANI 29/31, LOADFILE 32/32,
SIFMAN 32/38, IOMAN 42/45, SYSCLIB 41/47, SIFCMD 43/48, FILEIO 50/52, LOADCORE 40/54).

**Newly matched, and their causes** (two new shared causes, in bold):
- MODLOAD `func_02BE0` (the reboot-time shutdown calls): **the print test written as
  `flags & 0x80000000` at both uses, with no variable**; the loop optimiser hoists the
  second test out of the loop and retail's `move s3,s0` is that hoisted copy. With it,
  the fortieth pass's cause: the reboot bits read once into a local (`f = lib->flags &
  6`) before the mode test, and the exports through a local pointer (`ex`, retail's
  s0 = lib + 20). Forms tried first: `f` alone (51 words), `f` unmasked (50), `ex`
  alone or with `f` (47-50), a `verbose` variable as s32, assigned inside the first if,
  or tested directly only at the first use (all 50 words: registers exchanged).
- THREADMAN `iSetEventFlag`: **the any / all test as one conditional expression**
  (`ok = (t->wait_mode & 1) ? (e->bits & bits) : ((e->bits & bits) == bits);`), which
  loads wait_mode before wait_bits and gives retail's registers (evfid's register reused
  for t). Tried first: the mode in a local (masked or not), the assignment of the wait
  bits inside each branch (352-368 against 348 bytes).

**Closer, still NOT MATCHED** (installed; each comment says what is left):
- SYSMEM `func_00AF8`: 16 -> 3 words. An early return for one table, then `while
  (table->next != 0 && table->next->next != 0)` (the first test is redundant but gives
  retail's unrotated walk and the reload of table->next after it). Left: retail's two
  clearing stores go through a copy of the table pointer in v0. Tried for that copy: the
  pointer copied to a local before or inside the if, the stores in the loop body, the
  inverted test with returns, the assignment inside the if.
- MODLOAD `func_01444`: 14 -> 12 words with `p = args` before the -209 test; left:
  command and args in s7 / s6 exchanged. Tried: both `command == 4 ?` choices as if /
  else (worse), `arglen + args`, the -209 test as two ifs, the count as a for or by index.
- THREADMAN SetEventFlag: 87 -> 56 words with the conditional expression above (the
  registers of evfid, bits and the flag are now retail's). Left: t in a1 (here a0) with
  the copy to `last` later, and the `CpuResumeIntr; return 0` block placed between the
  n == 1 and n > 0 blocks. Tried: that block duplicated inside, `n <= 0`, `n == 0`,
  `else if` (cross-jumping gives the same layout each time).

**Tried this pass, no change** (forms in `scratch41/s1`-`s3`, `tm1`, `sm1`-`sm6`, `ms1`,
`f1`, `th1`, `th2`, `th5`, `mo1`-`mo5`, `lc1`, `dk1`-`dk3`):
- STDIO `fdgets` (1 word): the call result in a second variable (`t = fdgetc(fd); c =
  t`, `c = t = ...`, `t = c = ...`) switched on, `c << 24 >> 24`, the declarations in two
  other orders, `while (1)` and `do ... while (1)`, a separate variable for the ^V
  character.
- TIMEMANI `AllocHardTimer` (5 words, one register): `id = t - timers; id = (id + 1) <<
  28`, the condition as `continue` tests, a `do` / `while`; a `break` out of the loop
  with the work after it is 416 against 404 bytes.
- SYSMEM `func_00060` (10 words): no local for the table, the size masked into `size`
  first, the compare on the masked argument, `sysmem.calls = 0` first, the compare
  reversed, `&D_00F93[0]` (10-14 words).
- MSIFRPC `func_0047C` (3 words, prologue): the call inside the first if, `!entry`;
  `result` preset with nested ifs is 89 words.
- FILEIO `func_00328` (260 against 268 bytes): `buffer_max` in a local, `if (r != 0)
  goto done` with `i = r` or `i = 0`, a `while` loop, the clearing after the loop
  (256-276 bytes). Retail's loop-entry test compares FreeSysMemory's result with
  buffer_max, so that compile did not know the result is 0 there; not reproduced.
- THREADMAN `func_06514` (144 against 152 bytes): the remainder before the quotient with
  a temporary in the loop (140 bytes), `i = qhi = 0`, `for (i = qhi; ...)` (144), a
  temporary for the high word (164). Retail reads the first quotient twice (a dead
  `mflo`) and counts i up; this compiler still reverses the loop.
- LOADCORE ProbeExecutableObject: a `goto` to the one failure block from the type test,
  with the type as a conditional expression (512 bytes) or the if chain (504, 102
  words), the type as a nested conditional (520).
- DNAS280 sceCdReadDiskID (registers in the key reads; checked through a scratch copy of
  both folders, `scratch41/vc.sh`): `id[i] = KEYi ^ XOR`, an indexed loop over the key
  registers, a walking `id++` pointer: 131 of 150 each time.
- Not tried this pass: MODLOAD `func_0173C`, LOADCORE `func_00030` (224 words of
  saved-register allocation in a 1608-byte function, beyond a bounded try), THREADMAN
  `func_05A8C`, SIFMAN's six, SYSCLIB `prnt`, SIFCMD's five, FILEIO `func_00744`, MSIFRPC
  `sceSifMEntryLoop`, SYSMEM `func_00580`.

### Facts established (see "RPC facts for the port")

Fact 90 CORRECTED: DONGLE is not loaded by the retail game (below). No other fact changed;
the two matched functions are kernel internals (shutdown calls before a reboot, event
flags set from an interrupt) whose behaviour facts 88 and 89 already describe.

### Corrections

- DONGLE: "the game's own USB copy-protection key reader" CORRECTED to "on the disc but
  not loaded by retail; a copy-protection leftover of the prototypes". Checked this pass
  from the files: the retail ISO (`orig/reference/Syphon Filter - The Omega Strain
  (USA).iso`, read-only directory walk, `scratch41/isols.py`) has `IRX/DONGLE.IRX` (4752
  bytes); a case-insensitive search (`scratch41/strs.py`) finds no "dongle" in
  `orig/SCUS_972.64`, `SCES_520.33` or `SCKA_200.32`; `SCUS_972.64_earlier_proto.elf`
  has 52 hits (`DONGLE.IRX`, `Dongle.cc`, `cDongle` methods, "DONGLE INVALID <%d : %d>")
  and `SCUS_973.97_early_proto.elf` one (`DONGLE.IRX`). DONGLE stays out of the work.
- LGAUD: it has no folder under `iop_drivers/` because it is the LGAUD module of
  `iop_audio/` (`lg_*.c`; row in "Audio modules": 59 of 129 matched linked). Confirmed
  this pass: `IRX/LGAUD.IRX` (49237 bytes) is on the retail disc, and all three retail
  executables name `LGAUD.IRX`, the `lgAud*` calls and `lgdev.irx`. No inventory change
  was needed.
- MODLOAD `func_02BE0`'s difference "copies the print flag to s3": the copy is the loop
  optimiser's hoisted test, not a variable.
- THREADMAN SetEventFlag's earlier note "Tried: the condition as a ternary": the ternary
  alone is what matches iSetEventFlag and brings SetEventFlag to 56 words.
- No change to any function list.

### Not started this pass

Work order item 2 except DNAS280 sceCdReadDiskID (CDVDMAN `func_0AA38`, sceCdInit,
`func_01E98`, the shared causes across the CDVDMAN and CDVDFSV builds) and all of item 3
(USBD's 9, MC2_S1's 3, DBCMAN's 2, SIO2D's 1, 989NOMID's 27).

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed; `verify_all.sh`
  unchanged; only the MODLOAD and THREADMAN lines of the final rerun differ from `v0.log`.
- Snapshots: `drivers-20261222-0044.zip` (before the first edit), `-0107` (after the
  MODLOAD and THREADMAN installs) and the final one; older ones pruned to the rule.
- Scratch `build/iop_drivers/scratch41/`: the fortieth pass's helper scripts pointed at
  scratch41 (`bg.sh`, `t.sh`, `r.sh`, `v.sh`, `d.sh`, `x.sh`, `tv.sh`, `ed.py`, `fd.py`,
  `cmp.py`), `vc.sh` (DNAS280 CDVDMAN check of a scratch copy), `strs.py` and `isols.py`
  (the DONGLE / LGAUD checks), `th3.py`, `th4.py`, `threadman.base.c`, the edit specs
  above and the install specs `moF`, `moG`, `thF`, `smF`, the installed sources before
  this pass (`modload.orig.c`, `modload.mid.c`, `threadman.orig.c`, `sysmem.orig.c`),
  `st1.py`, `st2.py`, `sec.md`, `nxt.md` (this file's edits), `v0.log`, `verify.log`.
  The working copies in `build/iop_drivers/tmp/t41/` were deleted.
## Forty-second pass (22 December, after midnight)

State found at the start (`verify_all.sh`, `build/iop_drivers/scratch42/v0.log`, before any
change): exactly the twenty-eight handed-over counts (identical lines to
`scratch41/verify.log`); `iop_audio/run_match.sh` (`scratch42/rm0.log`): "LGAUD linked
functions and relocations exact: 59", "146 exact functions, 29492 bytes". Snapshot before
the first edit: `drivers-20261222-0122.zip`. Final rerun: `scratch42/verify.log`.

| Module | Matched linked | Change |
|---|---|---|
| CDVDMAN (IOPRP280) | **125 of 142** (was 124) | `func_0AA38` matched |
| DNAS280 CDVDMAN | **132 of 150** (was 131) | the same function, same source |
| LGAUD | 59 byte-identical, **17 counted** (was "59") | CORRECTED: 42 of the 59 need register pinning or empty asm statements |

The other twenty-six counts are unchanged.

**How LGAUD is checked and counted (answer to the work order).** LGAUD is not built by
`link_module.py`: its sources are several files with different compile settings
(`lg_globals.c` with `-msplit-addresses -fcall-used-1`, `lg_clock.c` with `-mcpu=r4100`,
`lg_scale.c` with EE-GCC, the rest IOP GCC 2.8.1), so it cannot take the same `lk.sh` form
without changing the shared link tool. Its check is `iop_audio/run_match.sh`
(`match.py`): every function in `LG_LINKED` (58) plus `lg_classify` is linked at its retail
address and compared with retail bytes and relocations (the check stops with an error on
any difference); the other 70 are compiled and reported "different". The whole file is not
rebuilt ("LGAUD complete file: not exact"). `verify_all.sh` now runs it and prints the
LGAUD line, followed by `build/iop_audio/scratch/lg_pinned.py`, which sorts the 59 by
source form (no other count changes; before/after in Housekeeping).

**CORRECTION, LGAUD count.** Of the 59 byte-identical functions only 17 are plain C:
`lg_copy_fields`, `lg_summary`, `lg_export5`, `lg_export6`, `lg_export19`, `lg_export20`,
`lg_min`, `lg_max`, `lg_abs`, `lg_reset_status`, `lg_mode_mask`, `lg_mode_value`,
`lg_has_flag`, `lg_wait_second`, `lg_wait_first`, `lg_get_status`, `lg_classify`
(`lg_reset_status` needs its file's `-fcall-used-1` option). 40 use `register ...
__asm__("$n")` pinning (among them `lg_init_stream`, `lg_write_ring`, `lg_read_full`,
`lg_receive_packets`, `lg_free_device`, `lg_compare_string`, `lg_poll_callback`,
`lg_find_device`, `lg_add_descriptor`; the full list is printed by `lg_pinned.py -v`) and 2
(`lg_set_notification`, `lg_next_bytes`) empty asm statements as scheduling barriers. The
rules of this work do not count those, so LGAUD is **17 of 129** counted; the 42 stay in
the check as byte-verified readings (their bytes still prove what the code does, which is
used in fact 91), each to be rewritten in plain C once the right compiler is found. No
source was changed for this.

**LGAUD, why the other 70 are not matched (two tests this pass, `scratch42/cc.sh`).**
Plain C for `lg_export11` and `lg_command_one` compiled with IOP GCC 2.8.1 and with ProDG's
IOP GCC 2.95.2 gives the same code from both, and neither is retail:
- `lg_export11` (lock, call, unlock, return the result): both compilers put `move v0,s0`
  before `lw ra`; retail has `lw ra; move v0,s0; lw s0`. Not changed by `-mcpu=` r2000,
  r3000, r3900, r4000, r4100, r4300, r4600, r4650, r5000, r6000, r8000, nor by
  `-fno-delayed-branch`, `-mmips-as`, `-mgas`, `-mabicalls`, `-mhalf-pic`, `-mlong-calls`,
  `-fno-schedule-insns2`, `-fschedule-insns`, `-O1`, `-O3`, `-Os`, `-mips2`, `-mips3`,
  `-fomit-frame-pointer`, `-mentry`, `-membedded-data`, `-mgpopt` (2.8.1).
- `lg_command_one` (`lg_command(handle, 1, first & 255, second & 255)`): retail `move
  a3,a2; andi a1,a1,0xff; addiu sp; move a2,a1; andi a3,a3,0xff` (masks in the argument
  registers, then copies); both compilers `andi v0,a1; andi a3,a2; li a1,1 ... move a2,v0`,
  with u8 or u32 parameters and with 8 flag sets (`-O1`, `-fschedule-insns`,
  `-fno-expensive-optimizations`, `-fno-rerun-cse-after-loop`, `-fno-cse-skip-blocks`, ...).
- The EE-GCC 2.95.2 / 2.95.3 builds under `D:\Claude\compiler_downloads\ps2_compilers`
  (already unpacked there; nothing installed) emit R5900 `sq`/`lq` frames for IOP flags and
  are not candidates.
- LGAUD.IRX says "Version 1.09.004, built on Sep 15 2003", Logitech's "liblgaud"; its
  divide traps are GNU `as` encodings (`break 7`, 0x0007000d), so not SN's `Ps2IopAs`.
Reading: Logitech used a GCC whose epilogue and argument allocation differ from both
compilers here (the epilogue shape suggests a GCC that fills the first restore's load delay
from the function body, e.g. a later GCC with RTL epilogues). Until that compiler is on
the PC, plain C will not match these functions, so no LGAUD function was added this pass.
Work order item 1 is therefore limited to the EE-side facts (fact 91, new).

**CDVDMAN `func_0AA38` matched** (the path-table / directory sector read through the
cache file, behind the file search): two causes, both of the forty-first pass's kind:
- **the replacement search indexes `ptbl_cache[k]` instead of stepping an entry
  pointer** (the shared cause "indexed loop"): the loop optimiser then makes the pointer
  itself and keeps ptbl_cache_used, ptbl_cache_size and ptbl_cache in registers, as retail
  (30 words -> 2);
- **the final read's error test as one block** (`if (sceCdGetError() != 0) { print;
  return 0; } return nsec;`): with an early `return nsec` the delay-slot filler took the
  target's `move v0,zero` into the print test's branch (2 words -> exact).
Forms tried (`scratch42/aa1`, `aa2`): the pointer initialised in the `for` (28 words), the
pointer formed from the index at the top of each pass (17), an explicit `if (used) do ...
while` (146 words, 8 bytes longer), the result through `nsec = 0` inside the block (174
words) or after the print (2 words). Linked check of the installed file: IOPRP280 125 of
142, DNAS280 132 of 150 (`scratch42/finaa.log`).

**Tried this pass, no change** (specs in `scratch42/`):
- CDVDMAN `sceCdInit` (read only; difference re-read, nothing new tried beyond the
  twenty-seventh pass): retail forms +0x80's address in its own register (`addiu v0,v0,124;
  sw zero,0(v0)`); with that store's base unknown the scheduler keeps the `cdvd_ef` load
  after the stores and `li a1,41` after the `la`, so the `bnez` delay slot stays a `nop`.
  One cause, three words; the source spelling that makes it is still unknown.
- CDVDMAN `func_01E98` (1664 against 1692 bytes): not tried (larger than this pass's
  budget).
- CDVDFSV `func_02760` (`fs1`): the entry words by `data[i * 3 + k]` (169 words), loaded in
  address order (66), the end test on `data[k]` before the loads (139), `*data` for the
  first word (66): unchanged at 66 words.
- USBD `func_018C8` (`ub1`): the direction ORed into the endpoint number by an if / else
  into a variable, in two operand orders (56 words, 4 bytes longer), the whole store in
  each branch (62): unchanged at 3 words. USBD `func_04A34`: `if ((callback =
  copy.callback) == 0)`, the calls inside `if (callback != 0)`: unchanged at 2 words.
- DBCMAN `func_013EC` (`db1`): the end as one conditional expression with a comma
  expression (17 words), the stores in an if / else (8), the compare result in `i` and
  returned (7 words, not a match).
- MC2_S1 `func_02AB0` (`mc1`): the data indexed `data[i]` with `data += 0x80` after the
  loop (30 words, 8 bytes longer, both statement orders), the line updates as conditional
  expressions (4): unchanged.
- SIO2D's one: `func_018FC` (exports 1 and 2) is `jr ra; nop`; the module is `-O0`, where an
  empty function has a frame, so it is either an assembler stub or from an optimised
  unit. Documented here, not tried; the count stays 25 of 26.
- SIFMAN `sceSifDma0Transfer` (`sf1`): the word count as `(size & 3) ? (size >> 2) + 1 :
  size >> 2` gives 4 words (was 5; left: the `andi` scheduled before the address `lui`, in
  a2 where retail has v1); the block count as one expression (35 words) or a conditional
  expression (31). Not installed (not a match).
- SIFCMD module start (`sc1`): `sregs[--i]` (46 words), `while (i-- > 0)` (4),
  `cmd_data.sregs[i]` (7), `i > -1` (2): unchanged at 2 words.
- THREADMAN `func_05A8C` (`th1`): the tag test inverted, the handler call inside the
  test, both: 107 words each time (cross-jumping gives one layout).
- Not tried this pass: SIFMAN's other five, SIFCMD's other four, SYSCLIB `prnt`, FILEIO
  `func_00744`, MSIFRPC `sceSifMEntryLoop`, 989NOMID's 27 (work order item 4).

### Facts established (see "RPC facts for the port")

Fact 91 new: LGAUD's SIF RPC server, its 23 function numbers, the packet layout, the
stream request and formats, PS-ADPCM playback decoding, buffer and thread limits; each
line tagged. No other fact changed.

### Corrections

- LGAUD's count "59 of 129 matched linked" CORRECTED to "59 byte-identical in its linked
  check, 17 counted (plain C); 42 rely on register pinning or empty asm statements".
- CDVDMAN `func_0AA38`'s note "this source reloads them (locals made it worse)": the loads
  are kept once the loop is indexed; the note is replaced in the source.
- SIO2D's unmatched function is an 8-byte `jr ra; nop` stub (exports 1 and 2), not C at
  the module's `-O0` (first stated here; the count is unchanged).
- No change to any function list.

### Not started this pass

Work order item 2 beyond `func_0AA38` (sceCdInit and `func_01E98` only read); item 3's
SIFMAN other five, SIFCMD other four, SYSCLIB `prnt`, FILEIO `func_00744`, MSIFRPC
`sceSifMEntryLoop`; item 4 (989NOMID's 27).

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed.
  `build/iop_audio/scratch/verify_all.sh` gained two lines before `todo.sh`: `bash
  iop_audio/run_match.sh | grep` (the LGAUD line and the 146-function line) and `python3
  build/iop_audio/scratch/lg_pinned.py` (new file). The twenty-eight module lines of the
  final rerun equal `v0.log` except CDVDMAN and DNAS280 CDVDMAN (network agent: no tool of
  yours changes; copy the two lines if you want LGAUD in your copy).
- Source installed (copied to `.new`, then renamed, after its own linked check):
  `iop_drivers/CDVDMAN/cdvdman.c` (spec `scratch42/installed_aaF.spec`).
- Snapshots: `drivers-20261222-0122.zip` (before the first edit), `-0145` (after the
  CDVDMAN install), `-0151` (before the status edit) and the final one; older ones pruned
  to the rule (the 1230 one kept).
- Scratch `build/iop_drivers/scratch42/`: the forty-first pass's helpers pointed at
  scratch42 (`bg.sh`, `t.sh`, `r.sh`, `v.sh`, `d.sh`, `x.sh`, `tv.sh`, `ed.py`, `fd.py`,
  `cmp.py`), new `cc.sh` (one file to assembler with 2.8.1 or ProDG), `vv.sh` (V variants,
  commas for alternatives), `fin.sh` (copy, edit, linked and DNAS280 check), `lgpin.py`
  (first version of `lg_pinned.py`), the specs `aa1`, `aa2`, `aaF`, `fs1`, `ub1`, `db1`,
  `mc1`, `sf1`, `sc1`, `th1`, their logs, `aa38*.txt`, `dinit.log`, `sf1d.txt`, `v0.log`,
  `rm0.log`, `verify.log`. The working copies in `build/iop_drivers/tmp/t42/` were deleted.
## Forty-third pass (22 December, after 2 a.m.; interrupted once by a server restart)

State found at the start (`verify_all.sh`, `build/iop_drivers/scratch43/v0.log`, before any
change): exactly the twenty-nine handed-over counts. Snapshot before the first edit:
`drivers-20261222-0202.zip`. After the restart the files were checked against it (only
`sifman.c` had changed, by this pass's own install; no `.new` file or half-written copy was
left) and the pass went on. Final rerun: `build/iop_drivers/scratch43/verify.log`.

| Module | Matched linked | Change |
|---|---|---|
| SIFMAN | **37 of 38** (was 32) | `sceSifDma0Transfer`, `sceSifDma1Transfer`, `sceSifDma2Transfer`, `func_00544`, `sceSifSetOneDma` matched |
| 989NOMID | 494 of 521 | unchanged; `snd_InitVAGStreamingEx` closer (382 -> 214 words), with a reading corrected |

The other twenty-seven counts are unchanged.

**Two new shared causes** (both found in SIFMAN, both worth trying wherever retail reloads
something the compiler here keeps):
- **A part-word test in its own variable.** `rest = (size & 3) != 0; words = (size >> 2) +
  rest;` matched all three channel transfers. Written inside the sum (or as the forty-second
  pass's conditional expression, 4 words) the compiler gives the test the dead `mode`
  register a2 and schedules it before the address load.
- **A value stored in each branch of its test.** `if (words & 3) tag->qwc = ((words >> 2) +
  1) | 0x10000000; else tag->qwc = (words >> 2) | 0x10000000;`: the compiler merges the two
  stores into one after the branches (so retail shows one store), but nothing is known about
  memory at the join, which is exactly why retail reads `tag->qwc` back for the following
  `|= 0x80000000` and forms `&sif.count` afresh at the end. With one store after `qwc++`
  (or a volatile tag, 23 words) it does not. This matched `func_00544` (29 words -> exact,
  with `words` declared before `src`: the other order exchanges their registers, 6 words)
  and `sceSifSetOneDma` (52 -> exact, with the tag through a pointer `tag = &one_tag`, which
  is retail's t0, and the word count as above).
- Also matched: `sceSifDma2Transfer`'s block size as `DMA2_BCR_BS = (words < 33) ? words :
  32;` (retail forms the BS address before the test); `words > 32 ? 32 : words` is 3 words
  off, a variable set by an if 51.

**989NOMID, work order item 1 (largest first, fixed budget each).** No new match. Copy
checks only (`scratch43/n43.sh`, `nv.sh`, `nfin.sh`: the same compile as `ns.sh`, on a copy
in `build/iop_drivers/tmp/t43/`; `nfin.sh` also runs `link989.py` from a copy of
`iop_audio/nomid989/` with its root path set, so a source is linked-checked before it is
installed).
- `func_14440` (4460 bytes, 1029 words; read only): retail's frame is 112 bytes (here 120)
  and retail keeps one of the two flags `failed` / `transfer` in s8, so in retail they are
  ordinary locals of the one function; here the inline helpers `stream_header_read` /
  `stream_data_read` take their addresses, which puts both in memory. The helpers have to
  be written back in place before this function can come closer. Retail also keeps the high
  half of the stream globals' addresses in s7.
- `snd_PlayVAGStreamByLocEx` (1904, 466 words): retail's retry after a vanished `queue_to`
  is a jump back to the `D_1E340` test (`j .L105A8`) with no loop rotation. Written with a
  label and `goto` (V7 of `ns3`) it is 423 words and 1916 bytes; not installed (still not a
  match, and the `for (;;)` reads better). Retail's frame is 72 bytes (here 80).
- `func_16460` (1848, 424 words; read only): retail keeps two zero-initialised values (s8
  and the stack slot at 40) that this source does not have, and its frame is 88 bytes
  (here 112).
- `snd_InitVAGStreamingEx` (1724): **closer, installed** (382 -> 214 words, 1696 -> 1708
  bytes): the size rounded as a block count in the loop variable (`i = size / 0x1000; if (i
  < 2) i = 2; size = i * 0x1000;`, retail stores the result back to the parameter's slot),
  and the handler records' words through a local pointer but the sixteen volume bytes
  through `D_1E2EC[i]` (retail reloads D_1E2EC for each byte). Left: the registers of the
  first zero stores, the order of the constants -1 and 1 before the handler loop, `memory`
  kept on the stack where retail has s6, later register choices. Tried also: a separate
  `blocks` variable (252-266 words), the volumes through `D_1E2EC[i]` with the words too
  (259), the TRANSFERS stores together (261).
- The small ones were also tried once with the shared causes (no change, forms in
  `scratch43/ns6`, `ns7`): `snd989_export58` (the quotient as s32, the terms swapped: 19-24
  words), `func_0EE48` (no table local 68 words, a walking pointer in the for header or
  stepped at the end: 28), `func_0A0C0` (the walk as a label loop: 19 words and 20 bytes
  shorter, an empty `for`: 16), `snd989_export5` (the last two stores swapped, `return
  tick_lock_depth`: 7).
- Not tried this pass: the other 19 (`snd_InitMovieSoundEx`, `snd_StartMovieSoundEx`,
  `func_122C4`, `func_084F0`, `func_13964`, `func_16068`, `func_0254C`, `func_11EFC`,
  `func_03FA8`, `func_13F2C`, `func_1ABD4`, `func_093AC`, `func_10D7C`, `func_1A560`,
  `func_15D3C`, `func_1A884`, `snd_PlaySoundByNameVolPanPMPB`, `cmd077`,
  `grain40_ADD_REGISTER`).

**CORRECTION (989NOMID reading): `D_1E2F8` (the CD data mode for stream-safe reads) is a
32-bit word**, not a byte: `snd_InitVAGStreamingEx` stores it with `sw`. Its three readers
use `lbu`, which is the compiler narrowing the load of the word's low byte; with `extern s32
D_1E2F8` they still match (494 unchanged), so both declarations give the readers the same
bytes and the writer decides it.

**Kernel near misses (work order item 2).**
- SIFMAN: five of the six matched (above). `sceSifDmaStat` (100 against 108 bytes) is left:
  retail reads `sif.id` twice from one address register, which a volatile read of
  `sif.id` reproduces exactly (the loads and the address then agree), but the block order
  still differs (retail: `beq` to the `return 1` block placed last); with the volatile
  read, the first test inverted with `else return 1` is 112 bytes / 14 words, a result
  variable 27, a `goto` to the `return 1` 27. Not installed.
- SIFCMD `func_00A74` (27 words): the only real difference is one instruction: retail sets
  the id register to the constant 1 again in the wrap case (`li v1,1`); the earlier note
  that the loop steps differ is not so (they agree). Tried (`sc1`-`sc3`): `pid =
  rpc->pid++` in the wrap branch, the assignment inside the test, `pid = 1` set in the branch
  before or after the increment, `rpc->pid = pid + 1`, a separate load and store (40 words):
  the compiler always folds the 1 away. SIFCMD's other three (`func_006E8`, `func_00BF0`,
  `func_00D18`): not tried.
- MSIFRPC `sceSifMEntryLoop` (9 words): the head's address through a `**` local, the head
  read once into `last` before the test: unchanged (v0 / v1 still exchanged in the list
  walk; retail holds `&rpc_data.entries` in v0).
- SYSCLIB `prnt`, FILEIO `func_00744`: not tried (both are saved-register and stack-slot
  allocation over a whole large function). FILEIO `func_00328`, read again: retail's loop
  entry tests `r < buffer_max` with r's register while i starts in another register at 0.

**CDVDMAN / CDVDFSV (work order item 3).** CDVDFSV `func_03938` case 19 (`ncmd 19`): the
constant 1 shared through `param` (193 words) or the field read into `param` first (190):
worse than the 7 words. `sceCdInit`, `func_01E98`, CDVDFSV `func_02760`, `func_02A10`,
`func_02568` and the DNAS280 CDVDFSV ones: not tried this pass.

**SIO2D's stub (work order item 4), decided.** `func_018FC` (exports 1 and 2) is `jr ra;
nop`. The rest of SIO2D is `-O0` C, where IOP GCC 2.8.1 gives even an empty function a frame
(`addiu sp` / `sw fp` / `move fp,sp` ...), so it is not C of this module's build: either a
hand-written assembler stub or a separately optimised unit; its eight bytes cannot tell
which. It is treated as the empty stubs of LIBSD (at 0xa0) and SDRDRV (at 0x10b0) are: not
written, not counted, and not in the denominator. SIO2D is therefore **25 of 25 C functions
matched linked, + 1 stub**; `link_module.py` still prints "25 of 26" because the stub is in
`SIO2D.functions.txt` (the function list is unchanged).

### Facts established (see "RPC facts for the port")

Fact 81 is now from matched code: `sceSifSetOneDma` and the three `sceSifDmaNTransfer`
calls are matched, and the facts' content is unchanged. Fact 80: `sceSifDmaStat` still
unmatched; retail reads the batch counter twice (no change to what it returns). No
EE-visible sound fact changed or was added: the 989NOMID work this pass was inside the stream
set-up (`snd_InitVAGStreamingEx`), whose RPC behaviour (command 42) facts 40-49 already give;
the corrected `D_1E2F8` is the IOP's own copy of the CD mode the EE passes in, and the EE
side is unaffected.

### Corrections

- 989NOMID: `D_1E2F8` is a word, not a byte (above).
- SIFCMD `func_00A74`'s note "steps the loop counter before the pointers": not a
  difference; the one difference is the `li v1,1`.
- SIFMAN `func_00544`'s and `sceSifSetOneDma`'s notes (retail reads `qwc` back; a volatile
  tag): the cause was the two stores merged after their test, not volatility.
- SIO2D: 25 of 26 -> 25 of 25 counted plus 1 stub (denominator rule of the LIBSD and SDRDRV
  stubs); no function list changed.

### Not started this pass

SIFCMD `func_006E8`, `func_00BF0`, `func_00D18`; SYSCLIB `prnt`; FILEIO `func_00744`;
CDVDMAN `sceCdInit`, `func_01E98`; CDVDFSV `func_02760`, `func_02A10`, `func_02568`, and
the DNAS280 CDVDFSV ones; 19 of 989NOMID's 27 (listed above).

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed, and
  `verify_all.sh` is unchanged. The final rerun's lines equal `v0.log` except SIFMAN.
- Sources installed (copied to `.new`, then renamed, each after its own linked check of
  that same file): `iop_drivers/SIFMAN/sifman.c` twice (specs `scratch43/sfF`, then
  `sfG`; 35 then 37 of 38 linked); `iop_audio/nomid989/snd989.c` (spec `scratch43/nsF`,
  checked by `nfin.sh`: 494 unlinked, 494 linked). `todo.sh` (in `verify_all.sh`) then
  rewrote `snd_InitVAGStreamingEx`'s `[not matched: ...]` line and the 989 counts marker.
- Snapshots: `drivers-20261222-0202.zip` (before the first edit), `-0234` (after the
  restart), and the ones before the status edit and at the end; older ones pruned to the
  rule (the 1230 one kept).
- Scratch `build/iop_drivers/scratch43/`: the forty-second pass's helpers pointed at
  scratch43 (`bg.sh`, `t.sh`, `r.sh`, `v.sh`, `d.sh`, `x.sh`, `tv.sh`, `vv.sh`, `fin.sh`,
  `ed.py`, `fd.py`, `cmp.py`, `cc.sh`), new `n43.sh` (989NOMID compile of a copy, killed and
  retried after 150 s: WSL's Windows interop hung three times this pass), `nv.sh`, `nfin.sh`;
  the specs `sf1`-`sf9`, `sfF`, `sfG`, `ns1`-`ns7`, `nsF`, `sc1`-`sc3`, `ms1`, `fv1`, their
  logs, `sifman.orig.c`, `snd989.orig.c` (the installed sources before this pass),
  `v0.log`, `verify.log`. The working copies in `build/iop_drivers/tmp/t43/` were deleted.
## Forty-fourth pass (22 December, after 3 a.m.)

State found at the start (`verify_all.sh`, `build/iop_drivers/scratch44/v0.log`, before any
change): exactly the twenty-nine handed-over counts. Snapshot before the first edit:
`drivers-20261222-0311.zip`. Final rerun: `build/iop_drivers/scratch44/verify.log`.

| Module | Matched linked | Change |
|---|---|---|
| SYSMEM | **18 of 20** (was 17) | `func_00AF8` matched |
| SIFCMD | 43 of 48 | `func_006E8` 58 -> 27 words, `func_00BF0` 33 -> 14 (installed, not matched) |
| 989NOMID | 494 of 521 | `func_16460` 424 -> 382 words, `func_14440` 1029 -> 964 (installed, not matched) |

The other twenty-six counts are unchanged. The forms behind each number are in the specs
under `build/iop_drivers/scratch44/` (named below); every installed source was checked
linked from the same file first.

**What worked (new or confirmed shared causes)**
- **A pointer set in the taken arm of the test, with `else return`** (the forty-third
  pass's "value stored in each branch" cause in another shape). SYSMEM `func_00AF8`: retail
  clears the last table but one through a copy of the pointer in v0 (`move v0,s0` in the
  branch's delay slot). `if (last != 0 && table->block[27].size == 0) add = table; else
  return;` followed by the stores through `add` is exact (specs `sm1` V2, `sm2` V6/V8; the
  installed form is `smF`). The same copy in a fresh variable (`sm2` V7, 3 words), the copy
  before the test (`sm1` V3, 20 words), the test as two returns (`sm1` V4, 3 words) are
  not; the variable has to be one that is already live (`add`, the new table's pointer).
- **A volatile packet pointer where retail reads a field more than once.** SIFCMD
  `func_006E8`: retail's second mask of the size byte after its load (`lbu` then `andi
  0xff`) and its three loads of the copied cid are what a volatile pointer gives (spec
  `sc6`, 44 words), and with the cid read into `cid` in the user branch too, 27 words
  (`sc7`, installed as `scG`). This CORRECTS the thirty-fifth pass's reading of the size
  byte as "a value held as a byte, then widened".
- **A pointer of its own block in each case.** SIFCMD `func_00BF0`: with `SifRpcClientData
  *c = packet->client;` inside each case, retail's bind case keeps the client in a register
  for both stores (no read-back of packet->client between them) and the client of the
  common part takes packet's s0 (33 -> 14 words, `sc4` V5/V6, installed as `scF`). One
  variable for the cases and the common part is 52 words (`sc3`).
- **`extra = -1` in an else arm** (989NOMID `func_16460`): retail's first block ends with a
  jump over an emptied else block (its `li s5,-1` went into the test's delay slot).

**Item 1 (kernel near misses), each with its forms**
- SYSMEM `func_00AF8`: matched (above).
- CDVDMAN `sceCdInit`: read again, no new form compiled. Retail's stores after the ready
  loop are one basic block from 0x5100 (`end_result`, `unk58`, the error byte, then
  `addiu v0,v0,124; sw zero,0(v0)` for +0x80): combine did not fold the +0x7c into the
  store. No C form that leaves it unfolded was found (earlier: a local pointer, a word
  index, a byte offset, the store order).
- FILEIO `func_00328` (specs `fv1`-`fv5`, 19 forms): closest is the loop's entry test on `r`
  with its index `i` as a separate variable stepped beside it (`for (i = 0; r <
  buffer_max; r++, i++)`, `fv1` V4 / `fv4` V15): same size, 9 words (was 36), registers
  only; but retail has one counter (a0) and tests `r < buffer_max` only on entry, so this is
  not retail's shape and is not installed. What decides it: retail's entry test uses
  FreeSysMemory's result register as the 0 (`sltu v0,a1,v1`) where this compiler folds the
  test to `beqz buffer_max`. Not found by: `i = 0` (36), `r` as the index (29), a while loop
  (29), `if (!r)`, `if (r != 0) {} else`, the call in the if (36), `i = 0` before the call
  (57), a flag variable (37).
- SIFMAN `sceSifDmaStat` (spec `sf1`): with the volatile read of `sif.id`: the tests
  inverted with the -1 return inside, `if / else if / else`, an early `return -1`, a busy
  flag in its own variable, a `goto` to `return 1`: 25-27 words, none better. Retail's
  layout is [tests] [`jr ra; li v0,-1`] [`li v0,1`] [shared `jr ra`].
- SIFCMD `func_006E8`: 58 -> 27 words (above). Left: registers (packet in a2 against a3;
  size and count in v1), the copy loop's entry test (retail `blez`, here `beqz`: this
  compiler knows the count is not negative), and the handler table added the other way
  round at the join. Also tried: a u8 size, the size reused as the count (60), the
  declarations reordered (no change), an indexed copy (61), the table and index set in each
  branch with the handler formed after the join (47; `sc9`).
- SIFCMD `func_00BF0`: 33 -> 14 words (above). Left: v0 / v1 exchanged in both cases, and
  the prologue's order. Also tried: the end function in a variable, the server in a
  variable (14 each, `sc5`).
- SIFCMD `func_00D18` (spec `sc1`): rec_id and its flag test in their own variables, the
  assignment in the test, a conditional expression, a copy of rpc: all 53 words. Only the
  start differs (rec_id in a1 here, v1 in retail; rpc moved to a0 before the load here, in
  the delay slot in retail): register allocation.
- SIFCMD `func_00A74` (spec `sc2`): the packet's id stored in each branch (`rpc_id = 1` in
  the wrap branch, `= pid` otherwise), with and without `pid`: 26 words (was 27); the `li
  v1,1` still folds away. Retail forms the counter's second step from the old value
  (`addiu v0,v0,2`).
- SYSCLIB `prnt`, FILEIO `func_00744`: not tried (register and stack-slot allocation over
  whole large functions).

**Item 2 (CDVDMAN / CDVDFSV)**
- CDVDFSV `func_02568` (spec `cf1`): the pattern store in every case (99 words), the cases
  reordered with `case 0:` beside `default:` (2 words, unchanged), `default:` first (100).
  Retail's t0 for the constant 1 is the register of the struct copy just before it.
- CDVDMAN `func_01E98` (380 words, allocation throughout), CDVDFSV `func_02760`,
  `func_02A10`, `func_03938` and the DNAS280 CDVDFSV ones: not tried.
**Item 3 (989NOMID)**
- `func_16460` (spec `nbG`, installed; forms in `n16460.c` and `nb1`-`nb4`): written from
  the retail listing. Retail writes the voice setup out twice (the extra voice, then the
  channel's own), reads the handler (`chan + 0xd0`) and the voice number (`chan + 0x7c`)
  from the channel at each use, so the voice record `D_2535C[...]` is formed afresh after
  every store, and keeps the extra voice's core in s8 and its number in the stack slot at
  40, both set to 0 at the start: these are the two zero-initialised values of the
  forty-third pass. With `extra = -1` in an else arm: 1820 bytes (retail 1848), 382 words
  (was 1728 bytes, 424 words). Left: register choice (in retail each voice's core is a copy
  of the quotient, `move s4,s7` / `move s8,a1`, and its number is computed into the
  quotient's register), the order of D_1E390's store, and the SPU id kept as number * 2
  (s3) where this keeps `core | number * 2`. Tried: no voice variable (383 words), the
  remainder before the quotient (371 words, but frame 96 against 88), the remainder as
  `voice - core * 24` (382).
- `func_14440` (installed as `scratch44/snd989.inplace.c`, made by `inpl.py` from
  `hdr_place.c`): the header read written back in place, its four early returns turned into
  if / else (the two VPK failure paths and the success path share one
  `snd989_export74(); snd_UnlockMasterTick();`). 4264 bytes (retail 4460), 964 words (was
  4320, 1029). Retail keeps `failed` in s8 and `transfer` at sp+44: so in retail the data
  read's `*transfer` is in memory (an address taken, as the inline helper here does) and
  `failed` is a plain local. Here `failed` is now a plain local too but is spilled to sp+52
  (the frame is still 120 against 112), and s8 holds the high half of the stream globals'
  addresses where retail has s7.
- The other 25: not tried this pass.

**Item 4**
- DBCMAN `func_013EC` (spec `db1`): the call's result tested through a flag variable (`s32
  linked = func_01260(dep) == 1; if (!linked) return 0;`) puts retail's `li v0,1` after the
  stores (2 words, was 8), but the test then compiles to `xori v0,v0,1; bnez` where retail
  has `li v1,1; bne v0,v1`; not installed. `func_01260(dep) - 1 != 0` and the stores in an
  else arm: 8 words.
- SYSMEM `func_00060` (spec `sm3`): the size and table in locals (13 words), the compare in a
  flag variable (10), the test inverted (19), the table stored directly (12).
- IOMAN `io_lseek` (spec `io1`): `if (r < 0) io_errno = -r; return r;` and its variants are
  26 words; `if (r >= 0) return r; else {...}` is the same 1 word.
- USBD `func_04A34` (spec `ub1`): the callback through a block-local copy in either branch,
  or the field read in one branch: 2 words, unchanged.
- MC2_S1's 3, USBD's other 8, the other kernel near misses: not tried.

### Facts established (see "RPC facts for the port")

No EE-visible fact changed. Fact 75's tag: SYSMEM's table chain (`func_00AF8`) is now
matched; its behaviour was already given (forty-first pass). Facts 83 and 84 keep their tags
(SIFCMD's receive interrupt and answer handler are still unmatched C); the receive
interrupt reads the packet through a volatile pointer, which changes no behaviour.

### Corrections

- SIFCMD `func_006E8`'s note (thirty-fifth pass): the second mask of the size byte is a
  volatile read of the packet, not "a value held as a byte, then widened".
- 989NOMID `func_16460`'s note: retail does not cache the handler or the voice record; the
  "one helper" form is replaced by the written-out one.
- The 989NOMID helper list in "Audio modules" ("Still with a helper"): `func_16460` no
  longer has one; `func_14440` keeps `stream_data_read` only.

### Not started this pass

SYSCLIB `prnt`; FILEIO `func_00744`; CDVDMAN `func_01E98`; CDVDFSV `func_02760`,
`func_02A10`, `func_03938` and the DNAS280 CDVDFSV ones; 25 of 989NOMID's 27; USBD's other
8; MC2_S1's 3; DBCMAN `func_0153C`; the other kernel near misses.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed, and
  `verify_all.sh` is unchanged. The final rerun's lines equal `v0.log` except SYSMEM.
- Sources installed (copied to `.new`, then renamed, each after its own linked check of that
  same file): `iop_drivers/SYSMEM/sysmem.c` (spec `smF`, 18 of 20 linked);
  `iop_drivers/SIFCMD/sifcmd.c` twice (`scF`, then `scG`; 43 of 48 linked both times);
  `iop_audio/nomid989/snd989.c` twice (`nbG` by `nfin.sh`, then `snd989.inplace.c` by the
  new `nfin2.sh`; 494 unlinked and 494 linked both times). `todo.sh` (in `verify_all.sh`)
  then rewrote the two functions' `[not matched: ...]` lines.
- Snapshots: `drivers-20261222-0311.zip` (before the first edit), `-0347` (before the
  989NOMID installs), and the ones before this status edit and at the end; older ones
  pruned to the rule (the 1230 one kept).
- Scratch `build/iop_drivers/scratch44/`: the forty-third pass's helpers pointed at
  scratch44 (`n44.sh` is `n43.sh`), new `nfin2.sh` (the 989NOMID linked check of a ready
  source), `sd.py` (the two columns of a side-by-side listing compared as opcode
  sequences), `gp.py` (grep both columns), `mkspec.py`, `mkspecF.py`, `ext.py`, `tr.py`,
  `inpl.py` (the 989NOMID rewrites); specs `sm1`-`sm3`, `smF`, `fv1`-`fv5`, `sf1`,
  `sc1`-`sc9`, `scF`, `scG`, `cf1`, `nb1`-`nb4`, `nbF`, `nbG`, `db1`, `io1`, `ub1`, and
  `st1`, `st2` (this status edit); their logs; `sysmem.orig.c`, `sifcmd.orig.c`,
  `snd989.orig.c` (the installed sources before this pass); `v0.log`, `verify.log`. The
  working copies in `build/iop_drivers/tmp/t44/` were deleted.

## Forty-fifth pass (22 December, after 4 a.m.)

State found at the start (`verify_all.sh`, `build/iop_drivers/scratch45/v0.log`, before any
change): exactly the twenty-nine handed-over counts (the log equals `scratch44/verify.log`).
Snapshot before the first edit: `drivers-20261222-0407.zip`. Final rerun:
`build/iop_drivers/scratch45/verify.log`.

| Module | Matched linked | Change |
|---|---|---|
| CDVDMAN (IOPRP280) | **127 of 142** (was 125) | `func_01E98` (the cdrom0: read without a cache file, 1692 bytes) and `func_000B0` (the cdrom0: init) matched |
| DNAS280 CDVDMAN | **134 of 150** (was 132) | the same two, from the same source |

The other twenty-seven counts are unchanged; the final rerun's lines equal `v0.log` except
the two CDVDMAN lines.

**Three new shared causes** (all found in `cdrom_dev.c`):
- **An error block written out at each use, not shared through a label.** Retail's
  `func_01E98` has its cache-read error block (print, `unk_d13c = 0`, leave the loop)
  out of line, before the loop, reached by two `bnez v0` branches. That is what this
  compiler's jump optimiser does with an `if (error != 0) { ...; break; }` block written at
  both cache reads (it merges the two copies and moves the block out of line); with one
  copy reached by `goto read_error` (the earlier reading) the label keeps it in place. 380 ->
  181 words, same size.
- **Data defined in the same file before the function changes the assembler's output.**
  Retail stores `cache_lsn` right after loading the value (`lw t0,28(sp); lui at; sw
  t0,%lo(cache_lsn)(at)`) with no load-delay nop. `iop-as` gives that only when it already
  knows the symbol; for an `extern` it inserts a nop. Retail's 0xd140 is in `.data` with the
  value 0, so `cache_lsn` is now defined (`u32 cache_lsn = 0;`) in `cdrom_dev.c` before
  `func_01E98` (its `extern` in `cdvdman.h` stays). This was the last word of the function.
  `build/iop_drivers/scratch45/scan.sh` looked for the same nop in every other near miss
  of eighteen source files (an H-only inserted nop in `sd.py`): no other case of it (the
  few hits are spilled-register reloads or block-order differences).
- **The state written through the non-volatile view (`cdvd_plain`).** `func_000B0` (17 words
  for four passes): retail forms cdvd+0x10 (read2_flg) as the base of all its state stores,
  but stores read2_flg third. Written through `cdvd_plain` with read2_flg first, the
  address base comes first and the scheduler (free to move non-volatile stores) puts the
  store where retail has it: exact. Through the volatile `cdvd` the stores keep source
  order (read2_flg first: 5 words; end_result first: 17). This CORRECTS the reading that
  the cdrom0: device writes the state through the volatile object in this function.

**Other changes that decided `func_01E98`** (spec `scratch45/feF`, forms `fe1` V1-V5): the
sector counts `nsec`, `cnt`, `first` unsigned (retail `sltu` / `sltiu`); the buffer offsets
as one index (`&unk_d278[((nsec - 1) << 11) + off]`, `&tmp[((sec - cache_lsn) << 11) +
off]`: retail adds `off` before the base); the short step's sector count in a block
variable of its own (`count`, retail's a1; with `nsec` itself the registers of nsec / n /
off were rotated). Word counts on the way: 380, 181 (error blocks), 181 (unsigned), 103
(index), 65 (count variable, 4 bytes long: the nop), exact (cache_lsn defined).

**Item 1, each with its forms**
- CDVDMAN `sceCdInit` (specs `ci1`-`ci3`): `cdvd.unk80 = cdvd.error = 0` either way round,
  `+0x80` through an integer address or a block-local pointer: all 37 words (unchanged).
  `SetEventFlag(*(volatile s32 *)&cdvd_ef, 0x29)`: 13 words (the `cdvd_ef` load then
  stays after the stores, as in retail; not installed, a volatile cast at one use is not a
  plausible spelling); `cdvd_ef` declared volatile in `cdvdman.h`: 125 -> 121 module-wide,
  rejected. Through `cdvd_plain`: all four stores 32 words, `unk80` first 33, only `unk80`
  through `cdvd_plain` 14 (it becomes a separate symbol address; not plausible, not
  installed). Still open: retail's `addiu v0,v0,124; sw zero,0(v0)` (the +0x80 address not
  folded) and the `cdvd_ef` load kept after that store (which suggests the store's address
  is one alias analysis cannot place).
- CDVDMAN `func_01E98`: matched (above).
- CDVDFSV `func_02760` (`cf2`, `cf3`): a separate entry pointer set in the loop header
  gives retail's prologue (data kept in a1, copied to s4 at the loop) but the loop still
  makes a second pointer entry+4 (137 words, 696 bytes); reads in lsn / nsec / buf order,
  a struct entry pointer: 137; an index `data[i * 3 + k]`: 169; the DVD flag in a variable
  before the call: 144. None better than the installed 66 words.
- CDVDFSV `func_02A10` (`cf7`): the parameter as `u32 *data` (no `data = request` copy):
  433 words; with the declarations of `chunk` / `sector_size` swapped: 433. Not better
  than 47.
- CDVDFSV `func_03938` (`cf5`): the 1 as a block variable `one` used for both: 7 words
  (unchanged); through `param`: 193.
- The DNAS280 CDVDFSV functions: its six unmatched are the IOPRP280 ones (one source), so
  the tries above cover them.
- SYSCLIB `prnt` (one listing, no form): a register permutation only (fmt s7 / ap s1 in
  retail, s6 / s2 here), 78 words.
- FILEIO `func_00744` (`fi1`): `req` used directly instead of the `rq` copy: 125 words
  (was 109).

**Item 2**
- SIFMAN `sceSifDmaStat` (`sf1`, V1-V6, all with the volatile read of `sif.id` at each
  compare): a `goto queued;` to a `return 1` placed after `return -1` gives retail's block
  layout exactly (V1, 27 words, 116 bytes): left are registers (this compiler copies `id`
  to a1 at entry and puts `&sif.id` in a0; retail keeps id in a0 and the address in a1) and
  the delay slots (`move v0,zero` taken into the first `beq`). A local volatile pointer
  (V3, V4: 27), the high half in a variable (V5: 25), `return 0` through a label too (V6:
  13 words, 112 bytes, but its `return 0` is not merged into the shared `jr ra`), a result
  variable (V2: 27). Not installed.
- USBD `func_018C8` (`ub1`): the endpoint word in a variable before the control word (64
  words), set by if / else in two steps (56) or in one assignment per branch (47): all
  worse than 3.
- CDVDMAN `sceCdGetReadPos` (`rp1`): the state read through `cdvd_plain` (all, or only
  `recover` / only `read2_*`): 45-46 words, no better.
- SIFCMD `func_006E8`, `func_00BF0`, `func_00A74`, `func_00D18`, DBCMAN `func_013EC` /
  `func_0153C`, MC2_S1's 3, USBD's other 8: listings read again (`scan/` logs), no new
  form compiled; their recorded causes stand (SIFCMD `func_006E8` and CDVDMAN `func_00C10`
  share one: retail's loop entry test is `blez` on a count this compiler proves
  non-negative, so it emits `beqz`).

**Item 3 (989NOMID)**: not started this pass.

### Facts established (see "RPC facts for the port")

Fact 62 (cdrom0: read): `func_01E98` is now matched, so the disc read path (steps of up to
0x4000 bytes, whole aligned steps straight into the buffer, others through unk_d278, kept
for the next step) is byte-verified; its content is unchanged. One detail now confirmed by
the matched code: a read error in either cache read clears `unk_d13c` (the cache is
dropped) and ends the transfer with the bytes read so far; a read error of a direct read
leaves `unk_d13c` as it was set (0) before the read. The error byte's line for
`func_000B0` (cdrom0: init clears it) is now from matched code.

### Corrections

- CDVDMAN `func_01E98`'s reading: the first cache read's error was a `goto` into the
  second's block; it is a block of its own (same behaviour). The counts are unsigned.
- `cache_lsn` (0xd140) is defined in `cdrom_dev.c` (retail `.data`, value 0), not only
  declared.
- CDVDMAN `func_000B0`: the stores go through `cdvd_plain` (non-volatile), read2_flg first
  in the source; the earlier note ("a non-volatile pointer ... do not") tested a pointer
  and two stores only.
- The "Other drivers" table rows CDVDMAN (was 124 matched, 16 not; now 127 / 13) and
  DNAS_CDVDMAN (131 / 17 -> 134 / 14) were also behind the forty-second pass's count.

### Not started this pass

989NOMID (all 27, including `func_16460` and `func_14440`); THREADMAN, MODLOAD, LOADCORE,
SYSMEM, IOMAN, TIMEMANI, STDIO, MSIFRPC near misses beyond the nop scan; SYSCLIB `prnt` and
FILEIO `func_00744` beyond the one form / listing above.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed, and
  `verify_all.sh` is unchanged.
- Sources installed (copied to `.new`, then renamed, each after its own linked check of
  that same file, IOPRP280 and the DNAS280 variant check): `iop_drivers/CDVDMAN/cdrom_dev.c`
  twice (spec `scratch45/feF`: 126 / 133; then `b0F`: 127 / 134). `todo.sh` (in
  `verify_all.sh`) rewrote `snd989.c` during the rerun with identical content (hash
  checked against the 0407 snapshot); the status file was unchanged by it.
- Snapshots: `drivers-20261222-0407.zip` (before the first edit), `-0458`, `-0512`
  (before this status edit) and one at the end; older ones pruned to the rule (the 1230 one
  kept).
- Scratch `build/iop_drivers/scratch45/`: the forty-fourth pass's helpers pointed at
  scratch45 (`n45.sh` is `n44.sh`), new `cdv.sh` (CDVDMAN unlinked check of a copy, header
  spec in `H`), `lkc.sh` (CDVDMAN linked + DNAS280 check of a copy), `g.sh` (any module,
  unlinked check of a copy), `scan.sh` (the nop scan, logs in `scan/`); specs `ci1`-`ci3`,
  `ch1`, `fe1`, `feF`, `b01`, `b0F`, `cf2`, `cf3`, `cf5`, `cf7`, `fi1`, `rp1`, `sf1`, `ub1`,
  `st1` (this status edit); their logs; `cdrom_dev.orig.c` (the installed source before
  this pass); `v0.log`, `verify.log`. The working copies in `build/iop_drivers/tmp/t45/`
  were deleted.
## Forty-sixth pass (22 December, after 5 a.m.)

State found at the start (`verify_all.sh`, `build/iop_drivers/scratch46/v0.log`, before any
change): exactly the twenty-nine handed-over counts (the log equals `scratch45/verify.log`).
Snapshot before the first edit: `drivers-20261222-0519.zip`. Final rerun:
`build/iop_drivers/scratch46/verify.log`.

| Module | Matched linked | Change |
|---|---|---|
| STDIO | **15 of 15** (was 14) | `fdgets` matched |
| CDVDMAN (IOPRP280) | **128 of 142** (was 127) | `func_00C10` (the cache file maker) matched |
| DNAS280 CDVDMAN | **135 of 150** (was 134) | the same function, from the same source |

The other twenty-six counts are unchanged; the final rerun's lines equal `v0.log` except
these three.

**Two new shared causes**
- **A loop's entry test written `> 0` as its own `if` around a `do` / `while`.** Retail
  tests a loop count with `blez` where this compiler, given a plain `for`, emits `beqz`
  (it knows the count is not negative: a logical shift, a byte). Written as `i = 0; if (n
  > 0) do { ... } while (++i < n);` the test stays `blez`. CDVDMAN `func_00C10` (the first
  write loop, count `total >> 15`): exact (spec `scratch46/cv1`, installed as `cvF`). SIFCMD
  `func_006E8` (spec `sc1` V4): the entry test becomes retail's `blez` but the function
  stays 27 words (its registers). USBD `func_00814` (spec `ub1`): 33 words, worse than 9
  (the loop bound is a field read again each pass; the guard changes how it is read).
- **A value switched on as a char is declared char.** STDIO `fdgets`: with `char c` (and
  `c = fdgetc(fd); switch (c)`) the switch's sign extension is formed from the call's
  result register, as in retail; with `s32 c` and a `(char)` cast it was formed from the
  copy in s0 (spec `st1`, V1 and V3 exact; `switch (c = fdgetc(fd))` gives the same bytes;
  the form installed is V3, spec `stF`). Behaviour is unchanged: the old source compared
  and stored the char value too.

**Item 1 (989NOMID; fixed budget, no match)**
- `func_16460` (spec `p1`, V1-V7): read again from the listing. Retail's extra voice: the
  quotient is computed into the register of `xnumber` and stored to its slot (`sw a1,40(sp)`,
  then overwritten by the remainder), and copied to `xcore` (`move s8,a1`); the channel's own
  voice the same way (`move s4,s7`, then the number into s7). Its SPU id keeps only
  `number << 1` in s3 (`move s3,s0` after the first call) and ORs the core in again at each
  call, kept from the pitch call on. Forms: `number = voice / 24; core = number; number =
  voice % 24` (V2) or `- core * 24` (V4) or `- number * 24` (V5): 382 words, no change (the
  compiler ties the copy away; no `move` appears); `id = number << 1` after the first call
  with `core | id` in the calls (V1, V3: 396; the whole `core | id` is still kept in one
  register), `id` set before the first call (V6, V7: 436, 1800 bytes). Not installed.
- `func_14440` (spec `p2`): the declarations of `failed` / `transfer` / `error` in two
  other orders: 964 words, unchanged (frame 120 against 112; `failed` still spilled). The
  shared-label cause does not apply: its failure blocks are already written at each use.
- The other 25: not tried this pass.

**Item 2 (kernel near misses), each with its forms**
- STDIO `fdgets`: matched (above).
- IOMAN `io_lseek` / `io_lseek64` (spec `io1`): the EINVAL block written at each of the two
  whence tests (V1, V2): 28 and 39 words, worse than 1 and the installed 292 bytes.
- TIMEMANI `AllocHardTimer` (spec `tm1`): `u32 i` (6 words), `t` declared before `i` (5),
  `u32 i` with `s32 id` (6): none better than 5.
- THREADMAN `func_06514` (specs `th1`, `th2`): with `u32 i` the byte loop counts up as in
  retail (`sltiu`, 148 bytes against 152; was 144 counting down), but 34 words: left is
  retail's second read of each quotient (`mflo` / `mfhi` / `mflo`, the first dead). Also
  tried: a `do` / `while` (144 bytes, 32 words), `qlo <<= 8; qlo += r / div` (34), the
  remainder before the quotient through a temporary (144, 31), `r %= div` (34). Not
  installed (no fewer words than the installed form).
- THREADMAN `ipAllocateVpl` (spec `th1`): the two id tests in one if around the allocation
  (V1, 12 words), the block as `void *` (V2, 12; V3 with the tests joined, 16): unchanged.
- THREADMAN `SetEventFlag` (spec `th3`): the `CpuResumeIntr; return 0` block written at each
  use (an early `bits == 0` exit, V1: 476 bytes; `if (n <= 0)` exit, V2 / V3: 480): all 56
  words.
- SIFCMD `func_006E8` (spec `sc1`): the size reused as the count (V1, 60 words), the count
  in the loop test (V2, 58), the count in two steps (V3, 61), the `> 0` guard (V4, 27,
  `blez` now as retail).
- MODLOAD `func_02CDC` (listing only): retail's extra `nop` after `mfc0 a1,c0_prid` is not
  a hazard on prid (the next instruction is `andi v0,s1,1`), so a different statement order
  would not explain it; not changed (an asm `nop` would be padding).
- SYSMEM `func_00060`, DBCMAN `func_013EC` / `func_0153C`, FILEIO `func_00328`, MSIFRPC's
  two: notes and listings read again against the new causes; none fits (register
  exchanges, or a folded constant from a jump equivalence in `func_00328`); no form
  compiled.
- MODLOAD's other six, LOADCORE's, SYSCLIB `prnt`, SIFCMD's other four, SIFMAN
  `sceSifDmaStat`, MSIFRPC's two, FILEIO `func_00744`: not tried this pass.

**Items 3-4**: the `blez` / `beqz` cause is settled above. CDVDFSV's and DNAS280 CDVDFSV's
functions, MC2_S1's three, USBD's other eight, CDVDMAN `sceCdInit`: not tried this pass.

### Facts established (see "RPC facts for the port")

No EE-visible fact changed. CDVDMAN `func_00C10` (the cache file of cdrom0:, made by open
with a cache request) is now matched, so its behaviour as written in its comment is
byte-verified (size: the file's sectors + 8 + a map of one bit per 8 sectors, rounded up
to sectors; filled with zeros 32 KiB then 2 KiB at a time; a short write counts as -5; on
failure the cache file is closed and removed). STDIO `fdgets` (export 13) is matched: a
line of at most 125 characters with backspace / delete editing, ^V quoting, a tab as a
space and a bell for unprintable input.

### Corrections

- STDIO `fdgets`: `c` is a char in the matched source (was `s32` with a cast); the
  thirty-second pass's note ("c as u32" tried) did not try the narrow type.
- CDVDMAN `func_00C10`: the twenty-eighth / twenty-ninth passes' reading ("no C form keeps
  blez") is corrected: the explicit `> 0` entry test keeps it.
- The "Kernel modules summary" said its counts were from `scratch44/verify.log`; they are
  now from `scratch46/verify.log`.

### Not started this pass

989NOMID's other 25; CDVDFSV and DNAS280 CDVDFSV; MC2_S1's three; USBD's other eight;
CDVDMAN `sceCdInit`; MODLOAD's other six; LOADCORE; SYSCLIB `prnt`; SIFCMD's other four;
SIFMAN `sceSifDmaStat`; FILEIO `func_00744`.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed, and
  `verify_all.sh` is unchanged. `todo.sh` (in `verify_all.sh`) left `snd989.c` and this
  file unchanged (hashes checked against the 0519 snapshot after the rerun).
- Sources installed (copied to `.new`, then renamed, each after a linked check):
  `iop_drivers/STDIO/stdio.c` (spec `stF`, 15 of 15 linked, the checked copy itself
  installed); `iop_drivers/CDVDMAN/cdrom_dev.c` (spec `cvF`: 128 / 135 linked on a copy
  that had a `#define V 0` first line, which nothing in the file uses; the installed file
  is the spec applied to the old source, compared equal to that copy without the line, and
  checked linked again in place: 128 / 135).
- Snapshots: `drivers-20261222-0519.zip` (before the first edit), `-0609` (before this
  status edit) and one at the end; older ones pruned to the rule (the 1230 one kept).
- Scratch `build/iop_drivers/scratch46/`: the forty-fifth pass's helpers pointed at
  scratch46 (`n46.sh` is `n45.sh`), new `lki.sh` (any module: linked check of a copy with a
  spec applied) and `install.sh` (install that copy through `.new`); specs `p1`, `p2`, `st1`,
  `stF`, `io1`, `tm1`, `sc1`, `cv1`, `cvF`, `ub1`, `th1`-`th3`, and `st46.py` (this status
  edit); their logs, `d16.log`, `d14.txt`, `p1d1.txt`, `p1d2.txt`; `stdio.orig.c`,
  `cdrom_dev.orig.c` (the sources before this pass); `v0.log`, `verify.log`. The working
  copies in `build/iop_drivers/tmp/t46/` were deleted.
## Forty-seventh pass (22 December, after 6 a.m.)

State found at the start (`verify_all.sh`, `build/iop_drivers/scratch47/v0.log`, before any
change): exactly the twenty-nine handed-over counts (the log equals `scratch46/verify.log`
line for line). Snapshot before the first edit: `drivers-20261222-0614.zip`. Final rerun:
`build/iop_drivers/scratch47/verify.log`.

| Module | Matched linked | Change |
|---|---|---|
| CDVDFSV (IOPRP280) | **43 of 47** (was 41) | `func_03938` (the N server) and `func_02760` (N 15, the chain read) matched |
| DNAS280 CDVDFSV | **46 of 50** (was 44) | the same two, from the same source |
| USBD | **112 of 120** (was 111) | `func_05ED4` matched |

The other twenty-six counts are unchanged; the final rerun's lines equal `v0.log` except
these three.

**One new shared cause: a field read into a variable of its own before the call.**
Where retail loads a value that is an argument of a call before the other arguments are
set up (or before a store it could be scheduled around), written inside the argument list
this compiler sets the other arguments first and the registers or the compare form
change. Read first into a local, retail's order comes out:
- CDVDFSV `func_03938`, case 19: `u32 field = *(u32 *)(D_05358 + 0xA0);` before
  `func_01BE8(..., 1, field == 0)`. Retail then keeps the constant 1 of the fifth argument
  in a register and compares against it (`sltu`); in the argument list it was `sltiu`
  (7 words). Spec `fs2` V2, installed as `fs2F`.
- CDVDFSV `func_02760`: the disc-type register read into `is_dvd` before the call with
  `sceCdSC(-4)` in its arguments (66 -> 51 words); with the entries indexed by i
  (`data[i * 3 + n]` instead of walking `data += 3`, which made a second pointer
  entry + 4): 8 words; the rest was the copy of the parameter, scheduled first: with the
  parameter named `request` and `data = request;` written after `chain_dma.data =
  &read_progress;` it is exact (specs `fs3`-`fs5` V9, installed as `fs5F`; the names
  `request`, `data` are readings).
- USBD `func_05ED4`: `void *control = device->control;` first (the device pointer and
  the 20 had each other's registers, 5 words). Spec `ub3` V3, installed as `ub3F`.
Tried where it did not help: CDVDFSV `func_02568` (the pattern as a char), USBD
`func_04A34` (the callback in a separate variable on one path), CDVDMAN `sceCdRM` (the
event flag in a local), SIFMAN `sceSifDmaStat` (`id >> 16`, `sif.id` in locals).

**Item 1, each with its forms (fixed budget, no match unless said)**
- CDVDFSV `func_02568` (spec `fs1`): the cases in reverse order (98 words), `default:`
  first (2, the same), a default set before the switch (103), the pattern as a `char`
  variable (3). Left: retail's `li t0,1` for the case-1 compare (here v0).
- CDVDFSV `func_02A10` (spec `fs6`): the request read through casts with no `data`
  variable (419 words), `lsn = *data`, `mode = &data[3]` (47 each, unchanged).
- DNAS280 CDVDFSV: its unmatched functions are the IOPRP280 ones (one source); the two
  matches above count in both builds.
- MC2_S1 `func_00764` (specs `mc1`, `mc2`): the command word assigned after the first DMA
  store, `&transfer` through a pointer, the length masked once into a variable, `s32
  word`, the constants in the other order, `0x70` ORed in later: all 13 words.
  `func_02AB0` (spec `mc3`): `u8` / `char` value (5 words), the `> 0` guard around a
  do / while (4, unchanged). `func_02B4C`: not tried (the dead shifts need a cause first).
- USBD `func_04A34` (spec `ub1`): the callback copied in the else arm, called through the
  field on either path: 2 words each. `func_018C8` (spec `ub2`): the direction as an
  if / else on its own variable, three forms: 47-56 words, worse. `func_05728` (spec
  `ub4`): n set before root (43), root set before n (14), `u32 n` (14). `func_01180`,
  `func_00814`, `func_02258`, `func_05070`, `func_03678`: listings read again; not tried
  (registers, or 25 forms already tried).
- CDVDMAN `sceCdRM` (specs `cm1`, `cm2`): **closer, installed** (18 -> 10 words). The
  version built in three statements from byte 3 up gives retail's registers; built from
  byte 1 down 14, two locals 18, with `+` 20. What is left: retail loads unk_d274 for
  `func_0361C` after the second 8-byte name copy, this compiler before it. Tried for that:
  the copy as an array element or through a `Bytes8` pointer, the flag in a local (all
  10), the status store after the copy (13), a volatile read (25). `sceCdInit` and the
  other CDVDMAN near misses: not tried this pass.
- SIFCMD: `func_000D0`'s loop (listing read; every form in its note already tried);
  the other four not tried.
- SIFMAN `sceSifDmaStat` (specs `sf1` = forty-fifth pass's, `sf2`): `id >> 16` in a
  local first with the volatile reads and `goto queued` (25 words), the first read into a
  local (27), `!=` with `return -1` inside (27). Left (from `sf1` V1): retail keeps `id`
  in a0 (here copied to a1 at entry) and puts the next compare's `addiu` in the first
  branch's slot.
- MODLOAD `func_01188` (spec `ml1`): argc set before p (4 words), a `for` with
  `&args[arglen]` (4), `arglen + args` (2), the `> 0` guard form (2). `func_026F0` (spec
  `ml2`): flags declared after base, flags set by a statement, the probe result in a
  variable: 11 words each. The other four not tried.
- LOADCORE `UnLinkLibraryEntries` (spec `lc1`): start and end assigned by statements,
  declarations interleaved: 15 words each (a macro form did not compile and would not
  have been plain C anyway). The other three not tried.
- SYSCLIB `prnt`, FILEIO `func_00744`: not tried this pass.

**Item 2 (989NOMID, smallest first; ProDG; no match)**
- `snd989_export5` (spec `e5`): the last two stores swapped, `-1` for `0xFFFFFFFF`:
  7 words each.
- `grain40_ADD_REGISTER` (spec `g40`): the register index in its own variable, the sum
  written the other way round, both: 15 words; the sum as `value = *reg; value +=
  grain[0];`: 14 (not installed: one word).
- `func_0A0C0` (spec `a0c`): `block->next` read into a local after the walk: 16 words,
  unchanged (the `first_block->next` form did not compile).
- The other 22 and the two large ones: not tried this pass.

### Facts established (see "RPC facts for the port")

No EE-visible fact changed. CDVDFSV `func_03938` (server 0x80000595, the N commands) and
`func_02760` (N 15, the chain read) are now matched, so their header comments are
byte-verified: the function-number list of the N server (1 and 19 read, 19 with the sector
check forced on and the CDVDMAN record's +0xa0 word == 0 as the last flag; 15 chain read; 2
CD-DA; 4; 5 seek; 6 standby; 7 stop; 8 pause; 9 / 10 the cdrom_stm0: devctls 0x4396 /
0x4398 with a 4-byte reply; 12 sceCdApplyNCmd; 13; 14 the drive-ready test; unknown numbers
reply 0; DNAS280 adds 17, sceCdReadDiskID), and the chain read's request layout (12-byte
entries lsn / sector count / buffer, ended by any word -1, at most 0x40; the mode at
+0x30c; the progress word's EE address at +0x310; bit 0 of the buffer address chooses IOP
memory; the progress word grows by count x sector size after each entry and is sent by
SIF DMA). USBD `func_05ED4` (a port reset done: SET_ADDRESS 0x15 ticks later, retry delay
20) is matched; it is not EE-visible.

### Corrections

- CDVDFSV `func_03938`: the twenty-first pass's note ("the flag in a variable first, 4
  bytes longer") tried a flag variable; the field itself in a variable is what matches.
- CDVDFSV `func_02760`: the reading of the loop ("walking data itself is the closest") is
  corrected: the indexed form is closer (8 words) and, with the two other changes, exact.
  The function's first parameter is now named `request` (a reading).
- CDVDMAN `sceCdRM`: the twenty-seventh pass's note ("the only difference is in the
  version expression") is corrected: with the version expression fixed, an event-flag load
  scheduled earlier at the end remains.
- The DNAS280 CDVDFSV row said 44 / 4 not matched; now 46 / 2.

### Not started this pass

MC2_S1 `func_02B4C`; USBD `func_01180`, `func_00814`, `func_02258`, `func_05070`,
`func_03678` (read only); CDVDMAN `sceCdInit` and its other near misses; SYSCLIB `prnt`;
SIFCMD's four; FILEIO `func_00744`; MODLOAD's other four; LOADCORE's other three;
989NOMID's other 22 and the two large ones; the other kernel near misses.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed, and
  `verify_all.sh` is unchanged.
- Sources installed (copied to `.new`, then renamed, each the checked copy itself after
  a linked check of that file, with no extra line): `iop_drivers/CDVDFSV/cdvdfsv.c` twice
  (spec `fs2F`: 42 / 45 linked; then `fs5F`: 43 / 46), `iop_drivers/USBD/usbd.c` (spec
  `ub3F`: 112 linked), `iop_drivers/CDVDMAN/cdvdman.c` (spec `cmF`: 128 / 135 linked, no
  count change; a closer unmatched reading of `sceCdRM`).
- Snapshots: `drivers-20261222-0614.zip` (before the first edit), `-0656` (before the
  status edit) and one at the end; older ones pruned to the rule (the 1230 one kept).
- Scratch `build/iop_drivers/scratch47/`: the forty-sixth pass's helpers pointed at
  scratch47 (`n47.sh` is `n46.sh`); new `ls.sh` (listings of every differing function of a
  module), `kscan.sh`, `lkf.sh` / `installf.sh` (CDVDFSV with its DNAS280 check),
  `lkc2.sh` (CDVDMAN with its DNAS280 check, no added line), `nv2.sh` (989NOMID variants
  of a spec); the specs named above, their logs, the listings (`fsv.*`, `mc.*`, `ub.*`,
  `k_*`), `cdvdfsv.orig.c`, `usbd.orig.c`, `cdvdman.orig.c` (the sources before this
  pass), `st47.py` (this edit), `v0.log`, `verify.log`. The working copies in
  `build/iop_drivers/tmp/t47/` were deleted.
## Forty-eighth pass (22 December, after 7 a.m.)

State found at the start (`verify_all.sh`, `build/iop_drivers/scratch48/v0.log`, before any
change): exactly the twenty-nine handed-over counts (the log equals `scratch47/verify.log`
line for line). Snapshot before the first edit: `drivers-20261222-0715.zip`. Final rerun:
`build/iop_drivers/scratch48/verify.log` (equal to `v0.log` except the four lines below).

| Module | Matched linked | Change |
|---|---|---|
| MC2_S1 | **74 of 76** (was 73) | `func_02B4C` (the parity check and repair) matched |
| USBD | **113 of 120** (was 112) | `func_01180` (close a pipe) matched |
| CDVDMAN (IOPRP280) | **129 of 142** (was 128) | `sceCdRM` matched |
| DNAS280 CDVDMAN | **136 of 150** (was 135) | `sceCdRM`, from the same source |

**Three new shared causes**
- **A value tested after its loop, where both outcomes return the same** (MC2_S1
  `func_02B4C`). Retail keeps two loops that only shift a value (8 and 4 times) before
  returning 0. With nothing after the loops this compiler's liveness pass deletes the
  shifts. Written as `if (lines != 0) return 0; if (fold != 0) return 0; return 0;` the
  shifts stay alive through that pass, and the later jump pass removes the two tests
  because both ways lead to the same return: retail's code exactly. (88 -> 13 words with
  that and `if (check_size == 0) return 1;` as an early return, which makes retail's
  second `move a2,s2` for the memcpy call appear.) What the original tested the values for
  cannot be told from the bytes.
- **One pair of variables reused, roles swapped** (USBD `func_01180`, MC2_S1 `func_02B4C`).
  Registers follow the variables: where retail keeps the first value read in the same
  register in two similar blocks, the same variable holds it in both, even when its name
  then fits the other role. USBD: in the second half of the unlink, `next = pipe->prev;
  prev = pipe->next;` (5 words -> exact). MC2_S1: line0 as the loops' counter once it is
  free (13 -> 6 words), and lines written `line1 ^ (lines = line0)` (6 -> exact; `lines =
  line0; lines ^= line1;` leaves the xor's operands exchanged, 1 word). Both spellings are
  odd and are kept, with a comment, only because they are what matches.
- **memcpy rather than a struct copy for an 8-byte unaligned copy** (CDVDMAN `sceCdRM`).
  Written as `*(Bytes8 *)(name + 8) = *(Bytes8 *)&buf[1];`, this compiler treats the stores
  as unable to touch the scalar global unk_d274 and loads it for func_0361C above the
  copy; `memcpy(name + 8, &buf[1], 8)` gives the same lwl / lwr / swl / swr words (it is
  expanded inline) but keeps the load after the copy, as retail (10 words -> exact). Both
  copies of the function are now memcpy (same bytes for the first one).
The network agent's finding (multi-byte packet writers as static inline functions instead
of macros) was not used: none of the near misses worked here builds packets with put
helpers.
**Item 1, each with its forms (fixed budget; no match unless said)**
- MC2_S1 `func_02B4C` (specs `mb1`-`mb5`, installed as `mbF`): **matched**, see above.
  Forms on the way: tests after the loops in three spellings (shifts kept each time); the
  pointers set before the memcpy (91 words); the declaration orders of line0 / line1 /
  lines / i (13 each); a separate counter for one loop (10); a `while (--i >= 0)` loop (13);
  `lines = line1; lines ^= line0;` (412 bytes, worse); `lines = line0 ^ 0; ...` (1).
- USBD `func_01180` (spec `ub1`, installed as `ubF`): **matched**, see above. The same
  shape with block-scoped `p` / `n` in their named roles stays at 5 words.
- USBD `func_00814` (specs `ub2`, `ub3`): the loop wrapped in `if (hub->ports > 0)` (38
  words), a do / while inside that test (37), `while (hub->ports - i > 0)` (16), the count
  through an s32 local `n` stored to hub->ports (9, unchanged), `n` also given i on the
  failure path (9), `i` itself holding the count first (39). Left: retail's `blez` on the
  byte count and the req / device registers (s4 / s3).
- USBD `func_02258` (spec `ub4`): the packet count read into a local before the `next`
  store (12 words), the count local for `multi` and `n` too (1032 bytes, worse), both
  (worse), the control word built in a local before the `next` store (12). Left: `multi`
  computed straight into a2 and retail's load order in the multi-packet branch.
- USBD `func_05070` (spec `ub5`): the size tests on `desc[0]` (472 -> 488 bytes, worse),
  the switch on a `u8 type` local (56, unchanged), the length copied to a local in each
  case (56). Left: retail's copy of the length into v1 before the table jump, s0 / s1.
- USBD `func_03678`: listing read only (1508 against 1464 bytes, 348 words): not tried.
- CDVDMAN `sceCdRM` (spec `cm1`, installed as `cmF`): **matched**, see above. The copy
  through a `u32 *` local (10 words, unchanged); `__builtin_memcpy` is exact too (the plain
  `memcpy` is used).
- CDVDMAN `sceCdInit` (spec `ci1`): its last block through `cdvd_plain`: all four stores
  (580 bytes, 32 words), the first three only (**10 words**, from 37; not installed: no
  count change and it mixes the two views), +0x80 only (14), the first three plus +0x80
  through a volatile cast of `cdvd_plain` (580 bytes) or a plain cast of `cdvd` (33). Left
  in the 10-word form: retail forms +0x80 from the same base register (`addiu v0,v0,124`
  after the three stores) and loads cdvd_ef after them.
- CDVDMAN `func_01254` (spec `cd1`): the window test as `if (... && ...) ; else` and as
  `if (!(... && ...))`: 2 words each, unchanged. The other CDVDMAN near misses
  (`func_0609C` 15 words, `sceCdGetReadPos` 45, `func_0287C` 33 and the large ones): not
  tried this pass.
- SIFCMD `func_00A74` (spec `sc2`): `if (pid == 1) { pid++; rpc->pid = pid; pid = 1; }`
  **8 words** (from 27; not installed), with `rpc->pid = ++pid` (8), with `pid = rpc->pid
  + 1; rpc->pid = pid;` first (8), `{ ++rpc->pid; pid = 1; }` (27), `{ rpc->pid = 2; pid =
  1; }` (40). Left: the old counter value and the new one in exchanged registers (retail
  keeps the old one in v0). `func_00D18` (spec `sc1`): the test inverted with the arms
  swapped, rec_id and rpc in block locals, the shifted id in a local in the arm: all 228
  bytes, 53 words, unchanged. Module start, `func_006E8`, `func_00BF0`: not tried.
- FILEIO `func_00744` (spec `fi1`): the request used directly with no `rq` copy (125
  words, worse), the three request reads in two other orders (109 each, unchanged).
- MODLOAD `func_0173C` (specs `ml1`, `ml2`): the switch on a u32, char, u8 local or a u32
  cast (45-46 words), the if form in three spellings (228 bytes, 44), a one-range switch
  with `s != 1` in its default (236 bytes, 45). Left: retail's range test 6-7 with the
  state copied first, then `== 1`. `func_01444` (spec `ml3`): `p = args` before the switch
  (151 words, worse), after the -209 test (13). `func_025E8`, `func_02CDC`: listings read,
  not tried.
- LOADCORE `ProbeExecutableObject` (spec `lc1`): three declaration orders, fi in a local:
  127 words each, unchanged. `func_00030`, `ApplyElfRelSection`: listings read, not tried.
- SYSCLIB `prnt`: not tried this pass.
**Item 2 (989NOMID, smallest first; ProDG; no match)**
- `snd989_export58` (spec `e58`): the quotient copied to `result` first, `result` as the
  quotient, the second quotient into `samples`, `result += whole` from a second quotient in
  `whole`: 19 words each, unchanged.
- `func_0EE48` (spec `ee1`): the record walked from `table` with `record++` (28 words), a
  counting-down loop over `D_2416C` (288 -> 284 bytes, worse).
- `cmd077` (spec `c77`): the data pointer in a local and the entry moved on before the call
  (60 words, worse), the same with the function pointer in a local (60), only the function
  pointer in a local (35, unchanged).
- The other 19 and the two large ones: not tried this pass.

**Item 3**: MC2_S1 `func_02AB0` (spec `mb6`): the early return (4 words), the two
accumulator statements swapped (5), written `x = ~i ^ x` (4). DBCMAN's two, THREADMAN's
six, SIFMAN `sceSifDmaStat`, SYSMEM's two, IOMAN's three, TIMEMANI, MSIFRPC: not tried.

### Facts established (see "RPC facts for the port")

No EE-visible fact changed. `sceCdRM` (fact 56: the 16-byte model name from two S
commands 0x17) is now matched, so that line is byte-verified. MC2_S1 `func_02B4C` (check
and repair of a single wrong bit per 0x80 bytes with three check bytes; 1 good, 0 not
repairable) and USBD `func_01180` (close a pipe) are matched; neither is EE-visible.

### Corrections

- MC2_S1 `func_02B4C`: the source note's reading ("the shifted values were used for
  something the compiler could not drop") is corrected: they are tested after the loops
  with both outcomes returning 0 (a reading; see the shared cause). The module note said 91
  words; the check said 88.
- CDVDMAN `sceCdRM`: the cause was the struct-typed copy itself (the forty-seventh pass
  tried the copy through a Bytes8 pointer, which is still a struct copy).
- The "Other drivers" table's rows for SYSMEM (17), LOADCORE (39), SIFMAN (32), THREADMAN
  (26) and MODLOAD (18) still had their first-pass counts; set to the verified 18, 40, 37,
  130, 62 (not-matched column: C functions only, assembler entries in neither column), and
  the Total row's two hand-written columns recomputed from the rows (417 / 31 -> 1341 /
  82; the DNAS280 rows count as modules of their own there, as the Functions column already
  did; the network modules' rows are the network agent's and were not changed).

### Not started this pass

USBD `func_03678` (read only); CDVDMAN's other near misses except `sceCdInit` and
`func_01254`; SYSCLIB `prnt`; SIFCMD module start, `func_006E8`, `func_00BF0`; MODLOAD
`func_025E8`, `func_02CDC`; LOADCORE `func_00030`, `ApplyElfRelSection`; 989NOMID's other 19
and the two large ones; DBCMAN's two; THREADMAN's six and the other kernel near misses.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed, and
  `verify_all.sh` is unchanged.
- Sources installed (copied to `.new`, then renamed, each the checked copy itself after a
  linked check of that file): `iop_drivers/MC2_S1/mc2_s1.c` (spec `mbF`: 74 linked),
  `iop_drivers/USBD/usbd.c` (spec `ubF`: 113 linked), `iop_drivers/CDVDMAN/cdvdman.c` (spec
  `cmF`: 129 / 136 linked, both builds).
- Snapshots: `drivers-20261222-0715.zip` (before the first edit), `-0743` (before the
  status edit) and one at the end; older ones pruned to the rule (the 1230 one kept).
- Scratch `build/iop_drivers/scratch48/`: the forty-seventh pass's helpers pointed at
  scratch48 (`n48.sh` is `n47.sh`); the specs named above, their logs, `mc2_s1.orig.c`,
  `usbd.orig.c`, `cdvdman.orig.c` (the sources before this pass), `st48.py` with
  `sec48.md` / `next48.md` (this edit), `v0.log`, `verify.log`. The working copies in
  `build/iop_drivers/tmp/t48/` were deleted.
## Forty-ninth pass (22 December, after 7.50 a.m.)

State found at the start (`verify_all.sh`, `build/iop_drivers/scratch49/v0.log`, before any
change): exactly the twenty-nine handed-over counts (the log equals `scratch48/verify.log`
line for line). Snapshot before the first edit: `drivers-20261222-0755.zip`. Final rerun:
`build/iop_drivers/scratch49/verify.log` (equal to `v0.log` except the two lines below).

| Module | Matched linked | Change |
|---|---|---|
| SIFCMD | **45 of 48** (was 43) | module start `func_000D0` and the answer handler `func_00BF0` matched |
| IOMAN | **43 of 45** (was 42) | module start `func_00000` matched |

**Two new shared causes**
- **An upward loop that the compiler reverses itself** (SIFCMD `func_000D0`, IOMAN
  `func_00000`). Retail's loops that count an index down to 0 (`bgez`) beside a byte offset
  falling by the element size are this compiler's loop reversal of a plain `for (i = 0; i <
  N; i++)` whose index is used only for the element address: the offset is strength-reduced
  first, then the index serves only the end test and is reversed. Written downward (as both
  sources were), the offset is formed with a shift in each pass instead. SIFCMD: `for (i = 0;
  i < 32; i++) sregs[i] = 0;` (2 words -> exact). IOMAN: `for (i = 0; i < 15; i++)
  nodes[i].next = &nodes[i + 1];` (172 against 184 bytes -> exact; the RegisterLibraryEntries
  test's branch over a `j` came right with it).
- **A handler's packet argument received untyped and copied to a typed local** (SIFCMD
  `func_00BF0`). Command handlers are called as `void (*)(void *packet, void *data)`;
  written `void func_00BF0(void *arg, SifRpcData *rpc) { SifRpcRendPkt *packet = arg; ...`
  retail's prologue appears (s1 saved first, the packet copied to s0 after the first
  constant). Together with one client pointer `c` shared by the two cases and kept apart
  from `client` of the common part (14 -> 4 words), exact. The same change on `func_00D18`
  (both arguments or the second alone) and on the interrupt handler `func_006E8`'s argument
  changes nothing (53 / 55 and 27 words).
The forty-eighth pass's causes were tried where they fit (below); the network agent's
(multi-byte store helpers as static inline functions) fits none of the near misses here.
**Item 1, each with its forms (fixed budget; no match unless said)**
- SIFCMD `func_000D0` (specs `sm1`-`sm3`, installed as `smF`): **matched**, see above. Forms
  on the way: a second index variable (12 words), `cmd_data.sregs[i]` (7), a do / while
  with `i-- != 0` (4), `sregs[31 - i]` from 0 up in three spellings (44-46), `*(u32 *)((u8
  *)sregs + i * 4)` (44), `sregs[i] = i - i` (2).
- SIFCMD `func_00BF0` (specs `sb1`, `sb2`, installed as `sbF`): **matched**, see above. Also
  tried: the loaded values through one `void *` variable (14), the switch on a `u32 cid`
  local or with `rpc->ef` read first (4 each).
- SIFCMD `func_006E8` (specs `sp1`, `sp2`, `sv1`): the size reused as the word count gives
  retail's `blez` (a separate count lets this compiler prove it non-negative: `beqz`) but
  costs a word (the packet's copy to a0 leaves the `bgez` delay slot): 316 bytes, 60 words;
  the count computed before the size byte is cleared (28), the size cast to s32 (27), the
  packet reused as the copy's destination (57), one `u32 *` for packet and destination
  through volatile casts (60), the argument untyped (27). Left: retail's registers (packet
  a2, size and count v1) with the `blez`.
- SIFCMD `func_00D18` (spec `sv2`): see above (53 / 55 words). Left as before.
- SIFCMD `func_00A74` (specs `sa1`, `sa2`): an explicit old value (`old = rpc->pid; pid = old
  + 1; ...`: 196 bytes, 27 words, the `li` folded away), `pid = rpc->pid; rpc->pid = ++pid;
  if (pid == 1) { rpc->pid = ++pid; pid = 1; }` (7 words: 2 becomes a constant where retail
  adds 2 to the old value), the eight-word form with `pid` declared first or the test
  written `if ((pid = ++rpc->pid) == 1)` (8 each), `rpc->pid = pid + 1` in the arm (27). Left
  as the forty-eighth pass found: the old and the new value in exchanged registers.
- CDVDMAN `sceCdInit` (specs `ci2`, `ci3`): the three state stores through a cast of
  `&cdvd` with +0x80 through `cdvd` (the base is then the symbol itself and +0x80 is folded
  into `sw zero,128(v0)`: 580 bytes, 33 words), the same through a local pointer (33), all
  four through the cast (33), `cdvd_plain` through a local pointer (33), the first store
  alone through the cast (33), +0x80 alone through the cast (584 bytes, 37), +0x80 as a byte
  offset or an index from `&cdvd_plain.end_result` (32 each). The 10-word form stays the
  closest; retail's base is state + 4 and +0x80 is formed from it with its own `addiu`,
  which none of these gives.
- CDVDMAN `func_0609C` (spec `cd2`): the record copy as `memcpy` into `cdvd_plain` or as
  `__builtin_memcpy` (15 words, unchanged), as `memcpy` into the volatile `cdvd` (11 words:
  this compiler then splits the copy 3 + 3 / 2 + 2 and stores +0xb8 at its absolute
  address; retail copies 4 + 4 + 1 from one base). Left: the `a1 = 0` of the next call
  scheduled before the copy.
- CDVDMAN `func_01254` (spec `cr1`): the result as `if (i <= last) return 1; return 0;`
  (2, unchanged), the loop as a guarded do / while (708 bytes, 30), `return 1` inside the
  loop (24).
- CDVDMAN `sceCdGetReadPos` (spec `gr1`): the size table in the inner block (208 bytes, 49
  words), `cdvd.recover` read once into a local (196 bytes, 47), the table through a pointer
  local (212 bytes, 44). CDVDMAN `func_0287C`: not tried.
- MODLOAD `func_025E8` (spec `ml2`): **the block argument untyped and copied to a typed
  local** (the second new cause) brings retail's prologue and its copy of lm in a0: 260
  bytes, 42 words (from 256 and 61; not installed, no count change). With it, the walk
  written with a second pointer in two ways (42 each). Left: retail walks the list with a
  copy of the node (v1) for the next load. MODLOAD `func_01188` (spec `ml1`): the loop's end
  as `&args[arglen]` (2 words, unchanged), the walk through `args` with `p` keeping the start
  (155 words), a `for` with the count step (4). MODLOAD `func_02CDC`: its one word is a `nop`
  after the `mfc0` that this compiler and assembler do not produce (SIFMAN's and TIMEMANI's
  same statement have none in retail); the only way to get it would be a `nop` inside the
  asm statement, which is padding by this project's rules: not done.
- LOADCORE `ApplyElfRelSection` (spec `lc1`): the loop as `while (count-- > 0)` or `while
  (--count >= 0)` with `rel++` at the end (440 and 432 bytes, 99-100 words, from 444).
  LOADCORE `func_00030`: listing reread; no new cause fits its register allocation; not
  tried.
- SYSCLIB `prnt` (spec `pr1`): the output loop written upward (`for (n = 0; n < size; n++)`:
  110 words, worse; the reversal does not give retail's `--n >= 0` shape there), the memchr
  result assigned in the test (78, unchanged).
- THREADMAN `GetThreadStackFreeSize` (spec `th1`): the word count kept in `thid` (14 words),
  the stack kept in `t` (10, unchanged). `func_06514` (specs `th2`, `th3`): `u32 i` (148
  bytes, 34 words: the loop then counts up as retail's, but with `sltiu` where retail has
  `slti`), `i != 4` (148), `i <= 3` (144), `qhi = i = 0`, a while loop with `i++` first,
  `i = qhi` (144 each). `func_064D8` (spec `mu1`): both products as u64 (92 bytes), the
  product as one u64 sum in two spellings (116, 120). SetEventFlag, ipAllocateVpl,
  `func_05A8C`: not tried.
- DBCMAN `func_013EC` / `func_0153C`: not retried; the twenty-fifth pass's analysis (the
  first scheduling pass prefers the stores to the `v0 = 1` set) stands and none of the new
  causes is about the order of a return value's set.
- IOMAN `io_lseek` (spec `ls1`, other kernel near misses): `if (r < 0) io_errno = -r; return
  r;` and the same with a return in the arm (204 bytes, 26 words), the `else` form (1 word,
  unchanged).
- USBD `func_03678`: not tried (348 words, a first reading).

**Item 2**: CDVDMAN `sceCdInit` and SIFCMD `func_00A74` from the closer forms: not matched;
what each new form does is in item 1.

**Item 3 (989NOMID, smallest first; ProDG)**
- `snd_PlaySoundByNameVolPanPMPB` (specs `pb1`-`pb4`): **volume, pan and pitch as
  conditional expressions, bend as a default and an if** (the forty-first pass's cause, a
  two-way value as one conditional expression, for three of the four): 412 -> 432 bytes
  (retail's size), 60 -> **6 words**, registers only (retail: bend in v0, the bank for the
  call in t0; here t0 and t1). All four as conditional expressions or as if / else (440
  bytes, 14 words: the call is then duplicated for bend), in the call's arguments (59), bend
  as s32, pitch and bend as s32, bend declared first (6 each), a bank copy for both calls
  (63). Installed (no count change; still NOT MATCHED, with the 6-word difference).
- `func_0A0C0` (specs `a0c`-`a0c3`): **the unlink written through the walker** (`walk->next
  = walk->next->next`, the same value): the next pointer is then loaded after the loop as in
  retail, and the size and layout are retail's: 16 -> **6 words** (retail walks in a1 and
  loads from the block's own register s2). Also: a guarded do / while (6), the walker as a
  block local or declared first (6), a goto loop (244 bytes), the block reread into `block`
  (16), the unlink through `container` (30). Installed (no count change; still NOT MATCHED).
- `snd989_export5` (7 words): no new cause fits (the return value's set is scheduled above
  the stores, as in DBCMAN's two); not retried. `grain40_ADD_REGISTER` (spec `ga1`): the
  index read into `value` first, one pointer for base and register, the sum written
  `grain[0] + *reg` (15 words each, unchanged).
- The other 14 and the two large ones: not tried this pass.
### Facts established (see "RPC facts for the port")

No EE-visible fact changed. SIFCMD's answer handler (command 0x80000008, `func_00BF0`) is
now matched, so fact 84's lines on how an answer is handled (a call's end function, a
bind's server and buffer, the waiting caller's event bit, the request packet freed) are
byte-verified, and the empty case for 0x8000000c is confirmed by the matched bytes.
SIFCMD's module start (the system handler table, sregs cleared, interrupt 43) and IOMAN's
(the free list of 16 device nodes) are matched; neither changes a fact.

### Corrections

- SIFCMD module start and IOMAN module start: both sources wrote the clearing / linking
  loop downward; the bytes are those of an upward loop (see the cause). The older notes
  ("retail counts a byte offset down beside i", "keeps the counter, the byte offset and the
  pointer in three registers") described the compiler's reversal, not the source.
- SIFCMD `func_00BF0`: the forty-fourth pass's reading (a client pointer of its own block in
  each case) is replaced by one pointer for both cases, apart from the common part's; its
  first parameter is now `void *arg` (the handler type's), with a typed local.
- 989NOMID `snd_PlaySoundByNameVolPanPMPB` and `func_0A0C0`: their notes' differences (60
  and 16 words) are replaced by the 6-word ones above.

### Not started this pass

USBD `func_03678`; CDVDMAN `func_0287C`; LOADCORE `func_00030` (reread only); THREADMAN
SetEventFlag, ipAllocateVpl, `func_05A8C`; SIFMAN `sceSifDmaStat`, SYSMEM's two, TIMEMANI
`AllocHardTimer`, MSIFRPC's two, FILEIO's two, IOMAN `io_lseek64`; 989NOMID's other 14 and
the two large ones.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed, and
  `verify_all.sh` is unchanged.
- Sources installed (copied to `.new`, then renamed, each the checked copy itself after a
  linked check of that file): `iop_drivers/SIFCMD/sifcmd.c` (twice: spec `smF`, 44 linked;
  then `sbF`, 45 linked), `iop_drivers/IOMAN/ioman.c` (spec `ioF`: 43 linked),
  `iop_audio/nomid989/snd989.c` (spec `nF`: 494 linked, unchanged; two closer readings).
- Snapshots: `drivers-20261222-0755.zip` (before the first edit), `-0821` (hourly), `-0836`
  (before the status edit) and one at the end; older ones pruned to the rule (the 1230 one
  kept).
- Scratch `build/iop_drivers/scratch49/`: the forty-eighth pass's helpers pointed at
  scratch49 (`n49.sh` is `n48.sh`); the specs named above; `sifcmd.orig.c`, `ioman.orig.c`,
  `snd989.orig.c` (the sources before this pass); `st49.py` with `sec49.md` / `next49.md`
  (this edit); `v0.log`, `verify.log`, `nF.log`. The working copies in
  `build/iop_drivers/tmp/t49/` were deleted.
## Fiftieth pass (22 December, after 8.40 a.m.)

State found at the start (`verify_all.sh`, `build/iop_drivers/scratch50/v0.log`, before any
change): the twenty-nine handed-over counts. In that first run 989NOMID's linked step stopped
with a ProDG compile error from Windows interop (`prodg_cc1.sh` returned 1 and the temporary
input could not be removed); `link989.py` rerun alone (`scratch50/v0n.log`) gave 494 of 521
matched linked, as handed over. The same interop failure hit two later unlinked 989NOMID
runs; each retry worked. Snapshot before the first edit: `drivers-20261222-0843.zip`. Final
rerun: `build/iop_drivers/scratch50/verify.log` (equal to `scratch49/verify.log` except the
lines below).

| Module | Matched linked | Change |
|---|---|---|
| 989NOMID | **495 of 521** (was 494) | `snd_PlaySoundByNameVolPanPMPB` matched |
| IOMAN | **45 of 45** (was 43) | `io_lseek` and `io_lseek64` matched |
| MSIFRPC | **20 of 21** (was 19) | the unbind handler `func_0047C` matched |
| THREADMAN | **131 of 139** (was 130) | `ipAllocateVpl` matched |

**Shared causes found this pass**
- **A result path that jumps to one shared `return r` placed after an error return**
  (IOMAN `io_lseek`, `io_lseek64`). Both end with "whence 0-2: call the device, set errno
  if negative, return the result; else print, EINVAL". Retail's result move is one block
  after the EINVAL return, reached by jumps from the result paths. Written `if (r < 0)
  io_errno = -r; goto done; } } ...; return -EINVAL; done: return r;` both are exact
  (`if (r >= 0) goto done; io_errno = -r; goto done;` gives the same bytes). The goto is
  what matches. With `return r` in place, `io_lseek` keeps a nop in the `r >= 0` branch's
  delay slot (1 word) and `io_lseek64` is 292 against 300 bytes.
- **The order of a test's two arms** (989NOMID `snd_PlaySoundByNameVolPanPMPB`, THREADMAN
  `ipAllocateVpl`). Arms with the same meaning written the other way round change which
  registers this compiler picks and where it puts the blocks. `snd_PlaySoundByNameVolPanPMPB`:
  bend written `if (!(params->flags & 0x20)) bend = 0; else bend = params->bend;` (the zero
  arm first) gives retail's registers (bend in v0, the bank copy in t0); a default set before
  the test was 6 words off, the arms the other way round 14 words (440 bytes).
  `ipAllocateVpl`: `if (block != 0) return block; return -400;` gives retail's copy of the
  result to v1 for the test and every error branch going straight to the epilogue; `if
  (block == 0) return -400; return block;` was 144 against 136 bytes.
- **The forty-ninth pass's untyped handler argument** also fits MSIFRPC's unbind handler
  `func_0047C` (command 0x8000001d): `static void func_0047C(void *arg, MRpcData *data) {
  UnbindPacket *packet = arg; ...` puts retail's save of s4 (data) before the save and copy
  of s3 (packet). The forward declaration is changed to match.
The network agent's two newest causes (a 16-bit store helper's parameter typed `u16`; a byte
that is switched on or compared read into an `int` local) were tried where a byte or
halfword is compared (989NOMID `grain40_ADD_REGISTER`, SIFMAN `sceSifDmaStat`); a `u16`
local brings `sceSifDmaStat` closer (below), an `int` local does not.

**Item 1: 989NOMID (ProDG; fixed budget; no match unless said)**
- `snd_PlaySoundByNameVolPanPMPB` (specs `pb5`, final `pbF`): **matched**, see above. Also
  tried: bend's if / else with the arms the other way round (14 words), the default form
  with a no-op statement after it (6).
- `func_0A0C0` (specs `a0d`, `a0e`): the block received untyped and copied to a typed local
  (6 words, unchanged), the same with `walk->next = block->next` (256 bytes, 30 words), the
  container pointer from the untyped argument as well (6), the walk as an empty `for` (6),
  early returns for the empty list and the first block (6), the walker set from
  `first_block` before the null test (248 bytes, 19), the walker as `s32 *` with `[3]`
  indexing (6). Left as before: retail walks in a1 and loads the next pointer from the
  block's own register.
- `grain40_ADD_REGISTER` (spec `ga2`): the arms in the other order (18 words), the index read
  into an `s32` local, with either arm order (15, 18), the pointer as one conditional
  expression (15). Left: retail keeps handler + 0x4c in v0 and the sum in a0.
- `func_0EE48` (spec `ee1`): the record pointer stepped beside the index (28), an index
  counting down from 0x80 (28), a pointer loop to `&table[0x81]` (304 bytes, 59). Left: every
  loop register one further along.
- `snd989_export58` (spec `e58`): the quotient copied into the result variable first (216
  bytes, 19), the quotient in a block-local `s32` (19), the whole expression in one line (228
  bytes, 26), the remainder shifted in place (25). Left: retail makes the quotient in v1 and
  copies it to s0.
- `cmd077` (specs `c77`, `c77b`): the entry pointer moved on before the call through a copy
  (256 bytes, 60 words: the size leaves s0), the same through a function-pointer local (60),
  the pointer moved on first and the old one passed as `entry - size` (retail's 252 bytes,
  53), the next pointer computed before the call (53), the move inside the call's argument
  with a comma (60). Left: retail moves the entry pointer on before the call and still keeps
  the size in s0.
- `snd989_export5`: no new cause fits (the return value's set is scheduled above the last
  stores, as in DBCMAN's two); not retried.
- The other 19 (the two large ones among them): not tried.

**Item 2 (kernel modules; IOP GCC 2.8.1)**
- IOMAN `io_lseek64` (spec `l64`, final `ioF`): **matched**, see above; `io_lseek` (spec
  `ls2`) **matched** with it.
- MSIFRPC `func_0047C` (spec `mr1`, final `mrF`): **matched** (packet untyped). Both
  arguments untyped: 3 words; only the second: 11. `sceSifMEntryLoop` (spec `me1`): the list
  head through a `**` local (9 words), the same with the empty-list arm first (12), the
  walker set before the null test (9). Left: the head's address and the entry in exchanged
  registers (v0 / v1).
- THREADMAN `ipAllocateVpl` (spec `av1`, final `thF`): **matched**, see above; also tried a
  goto to a shared return (144 bytes), a result variable and a conditional expression (132
  bytes, 11 words each). `SetEventFlag` (specs `se1`, `se2`): `bits == 0` as an early return
  with the end as before (476 bytes, 56 words), with `if (n <= 0)` before the wake-all block
  (480, 56), with `n == 0` tested before `n == 1` (**retail's 472 bytes, 43 words**: the
  blocks come in retail's order; left: t's register and the copy to `last`), with the n > 0
  block as a goto target after the common return (476, 56; also with `n != 0`). Not
  installed. `func_05A8C`: listing compared only (107 words, block order around its two
  64-bit additions); no new cause fits.
- SIFMAN `sceSifDmaStat` (specs `sf1`-`sf5`): the forty-fifth pass's volatile forms again
  (116 bytes); **the high half in a `u16` local inside the busy branch, incremented in place
  for the second compare** (112 bytes, 13 words: retail's two volatile reads through one
  address register and the shared `return -1` appear; left: the high half is formed in id's
  register a0, retail's in v1, and one delay slot); the same with the compares reversed, the
  argument copied to a local, or a volatile pointer local (13 each); the `u16` local at
  function level (120 bytes, 25); as `u32` / `s32` (116, 27). Not installed (13 words
  against the installed reading's 12, at 100 bytes).
- TIMEMANI `AllocHardTimer` (specs `ah1`, `ah2`): the search with `break` and the found block
  after the loop (416 bytes, 89 words), with `continue` (5, unchanged), a block-local copy of
  `timers` (5), the id in two statements (408 bytes, 80), a cast to u32 (5). Left: the
  difference formed in a0, retail's in a2.
- SYSMEM `func_00060` (spec `sy1`): the clamp as a conditional expression (128 bytes, 30), the
  mask in a local (17), the test against the local table (10), the table stored without the
  local (12). Left: v0 / v1 exchanged.
- FILEIO `func_00328` (specs `fi1`, `fi2`): **the result of FreeSysMemory kept in the loop
  index itself** (`i = FreeSysMemory(buf); if (i == 0) { ... for (; i < buffer_max; i++)`:
  264 bytes, 29 words, from 260 and 36; retail's "result < buffer_max" entry test with
  `sltu` appears; left: retail keeps the result in a1 and starts the index from 0 in a0), the
  same with a separate assignment (29), a goto to the common resume (36), the result and
  index as u32 / s32 in three ways (36). Not installed.
- MODLOAD `func_025E8` (specs `m25a`, `m25b`): from the 42-word untyped form, the walk as a
  guarded do / while (256 bytes, 41 words), through a walker copied to `next` after the loop
  (268, 45), with the end in a local (256, 61), with `prev` as the walker (260, 42). Left:
  retail's copy of the node in v1 for the next load. `func_026F0` (spec `m26`): `flags`
  declared after `base`, set after the declarations, both (11 words each). Left: the saved
  registers of distaddr and flags exchanged.
- CDVDMAN `func_0287C` (in `cdrom_dev.c`; spec `c28`): 0x630e's case written before 0x630d's
  (34 words, from 33). Left: the shared tail of the two stream commands (retail's second case
  jumps back into the first's, and the conditional expression's value goes through v0 to one
  `move s0,v0` that 0x630f shares).
- USBD `func_04A34` (spec `ub1`): the one-packet arm first with the test negated (16), the
  calls inside `if (callback != 0)` (2), the iso call through the field and the other through
  the local (2). Left: retail's copy of the callback to a3 in the null test's delay slot.
- DBCMAN `func_013EC` / `func_0153C`: not retried (the twenty-fifth pass's cause, the first
  scheduling pass's order of the stores and the return value, is not about arm order).

### Facts established (see "RPC facts for the port")

No EE-visible fact changed. Now byte-verified: fact 73 (MSIFRPC unbind: the handler's result
3 for a server that is not the command's, 4 for a thread that is not asleep, the message to
the entry's loop otherwise), fact 82 (IOMAN, all 45 functions: lseek whence 0-2 with errno
set from a negative device result and the result returned, else "invalid lseek arg" on fd 1
and EINVAL; lseek64 the same for extended devices only, EUNSUP otherwise), fact 89's pool
line (ipAllocateVpl: -100 outside an interrupt, -411 for a bad id, -400 when the heap gives
nothing, no size check).

### Corrections

- IOMAN `io_lseek`: the old note ("retail fills the delay slot ... with the move of the
  result") described the effect; the cause is a shared `return r` after the EINVAL return.
  `io_lseek64`: its note's "tried as in io_lseek" was the in-place return; the shared return
  matches.
- THREADMAN `ipAllocateVpl`: the note "tried early returns" did not cover the success return
  written first, which matches.
- MSIFRPC `func_0047C`: its first parameter is now `void *arg` with a typed local; the
  forward declaration and the "NOT MATCHED (3 words)" note are replaced.
- 989NOMID `snd_PlaySoundByNameVolPanPMPB`: bend is an if / else with the test negated, not a
  default followed by an if; its "[not matched: 6 words differ]" line is removed.

### Not started this pass

USBD `func_03678`; LOADCORE `func_00030`; SYSMEM `func_00580`; FILEIO `func_00744`;
THREADMAN `func_05A8C` (listing compared only); 989NOMID's other 19.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed, and
  `verify_all.sh` is unchanged. Its 989NOMID step (`todo.sh`) rewrote the 989NOMID row of the
  "Audio modules" table (495) as it does on every run.
- Sources installed (copied to `.new`, then renamed, each the checked copy itself after a
  linked check of that file): `iop_audio/nomid989/snd989.c` (spec `pbF`: 495 linked),
  `iop_drivers/IOMAN/ioman.c` (spec `ioF`: 45 linked), `iop_drivers/MSIFRPC/msifrpc.c` (spec
  `mrF`: 20 linked), `iop_drivers/THREADMAN/threadman.c` (spec `thF`: 131 linked).
- Snapshots: `drivers-20261222-0843.zip` (before the first edit), `-0929`, `-0940` (before
  the status edit) and one at the end; older ones pruned to the rule (the 1230 one kept).
- Two temporary ProDG inputs left by the interop failures (`build/iop_drivers/tmp/cc1_in_*.i`,
  09:00 and 09:10, from this pass's runs) were deleted.
- Scratch `build/iop_drivers/scratch50/`: the forty-ninth pass's helpers pointed at scratch50
  (`n50.sh` is `n49.sh`); `scan50.sh` (unlinked results of ten modules; its DBCMAN and MC2_S1
  lines in `scan.log` lack their `--as-flags -O2` and so overstate their differences); the
  specs named above; `snd989.orig.c`, `ioman.orig.c`, `msifrpc.orig.c`, `threadman.orig.c`
  (the sources before this pass); `st50.py` with `sec50.md` / `next50.md` (this edit);
  `v0.log`, `v0n.log`, `verify.log` and the per-run logs. The working copies in
  `build/iop_drivers/tmp/t50/` were deleted.
## Fifty-first pass (22 December, after 9.45 a.m.)

State found at the start (`verify_all.sh`, `build/iop_drivers/scratch51/v0.log`, before any
change): the twenty-nine handed-over counts, all confirmed (989NOMID's linked step ran
without an interop failure this time). Snapshot before the first edit:
`drivers-20261222-0947.zip`. Final rerun: `build/iop_drivers/scratch51/verify.log` (equal to
`scratch50/verify.log` except THREADMAN's line).

| Module | Matched linked | Change |
|---|---|---|
| THREADMAN | **132 of 139** (was 131) | `func_05A8C` (the system timer's interrupt handler) matched |

**Shared causes found this pass** (all from THREADMAN `func_05A8C`; each alone was not
enough, the four together are exact)
- **Two neighbouring field writes that retail keeps in source order, with a nop in the load
  delay, are volatile accesses, and both must be.** `s->timer_overflows++; s->last_count =
  now;` was scheduled by this compiler (the store moved into the load delay). With only the
  store, or only the increment, through a volatile view nothing changes; with both,
  retail's order and nop appear in both places. Written `(*(volatile u32
  *)&s->timer_overflows)++; *(volatile u32 *)&s->last_count = now;` with a comment. Whether
  Sony's structure had these members volatile cannot be told from the bytes; the matched
  reader `func_05EC8` was not changed.
- **A block-local copy of a pointer that is passed to a call** (`{ Alarm *q = a;
  q->target += ...; func_062BC(head, q); }`). Retail does the 64-bit add through a1, the
  call's second argument register, on both re-insert paths, and the two paths share one
  `jal`. Through `a` itself the add used s0; with a `static inline` helper doing the add and
  the call the a1 pattern appeared, but the 2^32 constant was hoisted out of the loop into
  s4 / s5 (two more saved registers, 536 bytes).
- **The loop's step as the `for` statement's third part** (`for (a = first; ; a = next)`
  with `continue` on the freed path): retail's freed path jumps to a shared `a = next` (a
  `j` to a `j` with `move s0,s1` in its slot). `a = next` written in each path was threaded.
- **The clamp written inside the add** (`q->target += (r < s->alarm_min) ? s->alarm_min :
  r;`): retail tests the handler's result in v0 and copies it to a0 in the delay slot. With
  `if (r < min) r = min;` before the add the copy came first and the slot held a nop.
  Bytes do not tell this from `u32 d = r; if (r < min) d = min;` or from the result tested
  in its own block-local variable before `r = res;`: all three are exact.
The network agent's "terms of a sum in retail's order" changed `func_05A8C` a lot
(`a->target = r + a->target`: 492 bytes) but was not the cause.

**Item 1: the three closer readings (fixed budget; none matched)**
- THREADMAN `SetEventFlag` (specs `se3`-`se6`): **the end written with the n > 0 block as a
  goto target after the common return** (`if (n > 0) goto wake; } CpuResumeIntr(state);
  return 0; wake: th.next = 0; return func_00474(...)`, with `if (bits != 0) {` kept; spec
  `se3` V2) gives **retail's whole tail**: the `bne n,1`, the n == 1 block, `bgtz n` to the
  wake-all block with `move a0,zero` in its slot, and the shared `CpuResumeIntr; return 0`
  that `bits == 0` also jumps to. 476 against 472 bytes; what is left is t's register in
  the loop (retail a1, here a0: retail copies t to a0 for `func_066C0` in a delay slot and
  to `last` after the waiting count's load; here t is already in a0, so one slot stays a
  nop). Tried for that register, all 56 words with the tail right (476 bytes): the call
  through `&last->queue`; `waiting--` before `last = t`; `last = t` first; the call through
  `(ListNode *)t`; the declarations in three other orders; t declared inside the loop body;
  a block-local copy of t for the call (with `last` set before it or from it). Worse: the
  wait bits read before `p = p->next` (452 bytes, 86 words), `p = t->queue.next` (452, 86),
  the wait bits read three times without the variable (464, 114). Not installed (476
  against the installed 480; neither matches).
- SIFMAN `sceSifDmaStat` (specs `sf6`, `sf7`): **the shared-return cause gives retail's
  block layout**: `return -1;` then `queued: r = 1; done: return r;`, the second compare's
  arm `{ r = 0; goto done; }` (spec `sf7` V1): retail's `beq ... done` with `move v0,zero` in
  its slot, the -1 return between, `li v0,1` falling into the shared `jr ra`. 112 against
  108 bytes, 12 words: here the `queued` block gets its own `jr ra` with `li v0,1` in the
  slot (one word), and the registers are exchanged (retail: hi in v1, &sif.id in a1, the
  second read in a0; here &sif.id in v1, hi in a0). Tried with it: hi as `u32` with a
  `(u16)` compare, `(u16)(hi + 1)` without the increment, r declared before hi, no hi
  variable (12 each); r = 1 / r = 0 set before each test (22); both arms as `{ r = ...;
  goto done; }` (16); the reads not volatile (104 bytes, 14). Not installed.
- FILEIO `func_00328` (specs `fi3`, `fi4`): the call inside the test (`if ((r =
  FreeSysMemory(buf)) == 0)`, also with `!`), `i = r` before `buffer_count--`, `if (!r)`, r
  and i as u32 / u32, s32 / s32, u32 / s32, the declarations swapped (260 bytes, 36 words
  each). Left as the fiftieth pass's `fi1` V1 (264 bytes, 29): retail tests the loop's
  entry with the result's register (`sltu a1,v1`) but sets the index to the constant 0
  (`move a0,zero`); no form tried gives both.

**Item 2: the functions not started**
- THREADMAN `func_05A8C` (specs `ak1`-`ak12`, final `thF`): **matched**, see above. Also
  tried on the way: the tag test's arms the other way round (107 words), the handler test
  with the success arm first (520-536 bytes), the freed path as a goto after the loop body
  (106), `0x100000000LL + a->target` (107), the inline helper with `d += a->target` or a
  separate 64-bit local (528 / 536), 2^32 written `(s64)a->tag << 32` through the helper
  (504), the test as `if ((r = a->handler(a->arg)) == 0)` or `!(...)`, last_count stored
  before the increment, the increment as `x = x + 1` (no change each).
- FILEIO `func_00744` (spec `fr1`): the size test's arms the other way round (110 words),
  the head's `(addr & 0x3f)` test the other way round (108, from 109), both (110). Left as
  before (registers and stack slots of fd and the head address).
- USBD `func_03678` (1464 bytes, 348 words), LOADCORE `func_00030` (1612 bytes, 224 words),
  SYSMEM `func_00580` (1020 bytes, 219 words): not tried beyond reading their notes and
  sizes; each needs a pass of its own.

**Item 3 (fixed budget)**
- 989NOMID `func_1ABD4` (the pan / volume split; specs `pn1`, `pn2`): the front half's
  "louder side" test and divisions from block-local `s16` copies of out[0] and out[1] (103
  words, from 111; also with the comparison the other way round, 103); in addition the
  back half's `out[0] >= 0` tests from an `s16` copy (103), or only the `else if` one (700
  bytes, 110). Left: in the front half retail reads out[1] twice (`lh` for the test, `lhu`
  for the copy) and tests the 16-bit copy with `sll`. Not installed. The 989NOMID unlinked
  list (`scratch51/n0.log`) is unchanged: 495 of 521.
- USBD `func_04A34` (spec `ub2`): a block-local copy of the callback for the one-packet call,
  set at its declaration or after the `$gp` switch (2 words each, unchanged).
- DBCMAN `func_013EC` (spec `db1`): the success arm first, a goto to the stores (8 words
  each, unchanged).
- Not reached: 989NOMID's other 17 (next by words: `snd_InitMovieSoundEx`, 100), CDVDMAN's
  and CDVDFSV's remaining ones, MC2_S1's two, DBCMAN `func_0153C`, USBD's others, the
  other kernel near misses.

### Facts established (see "RPC facts for the port")

No EE-visible fact changed. Now byte-verified: fact 89's alarm line for the timer interrupt
(`func_05A8C`): on an overflow the 64-bit system time's high word is counted up and the
counter remembered (also when the overflow is seen while the due alarms are walked); due
alarms are taken in time order; an alarm of tag 1 (the system's own periodic one) is put
back 2^32 clocks later without a call; any other alarm's handler is called with its
argument: a result of 0 frees the alarm, any other result is the next interval, raised to
the minimum (`alarm_min`) and added to the alarm's own target time (not to the present
time) before it is put back in order; at the end the timer compare is set for the next
alarm (`func_05C98`). The handler returns 1.

### Corrections

- THREADMAN `func_05A8C`: the note "takes the handler result in v0" described the effect;
  the cause is the clamp inside the add. Its other two points (the unscheduled stores, the
  alarm through a1) were right as effects; their causes are the volatile pair and the
  block-local pointer copy. "Tried the list head in its own variable" stands (retail keeps
  head in s3, as now).
- THREADMAN `SetEventFlag`: the forty-first pass's finding that writing the n > 0 block
  apart does not change the layout does not hold for a shared block placed after the common
  return as a goto target: that is retail's tail (Item 1). The source's note is unchanged
  this pass (the installed reading is unchanged).
- Fact 89's tag "[matched, except the timer interrupt handler func_05A8C and ...]": now only
  `func_06514` and `func_064D8` are excepted; the kernel summary's THREADMAN row lists 4
  written NOT MATCHED (was 5).

### Not started this pass

USBD `func_03678`; LOADCORE `func_00030`; SYSMEM `func_00580` (read only); 989NOMID's other
17; CDVDMAN, CDVDFSV, MC2_S1 and the kernel near misses other than those above.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed, and
  `verify_all.sh` is unchanged. Its 989NOMID step (`todo.sh`) rewrote the 989NOMID row of
  the "Audio modules" table (495) as it does on every run.
- Source installed (copied to `.new`, then renamed; the checked copy itself after the
  linked check of that file, MD5 4d1a7fdf97fdc6f287bcc31021d02df7):
  `iop_drivers/THREADMAN/threadman.c` (spec `thF`: 132 linked).
- Snapshots: `drivers-20261222-0947.zip` (before the first edit), `-1017` (before the status
  edit) and one at the end; older ones pruned to the rule (the 1230 one kept).
- Scratch `build/iop_drivers/scratch51/`: the fiftieth pass's helpers pointed at scratch51 /
  `tmp/t51` (`n51.sh` is `n50.sh`); the specs named above; `threadman.orig.c` (the source
  before this pass); `st51.py` with `head51.md`, `sec51a.md`-`sec51c.md`, `next51.md` (this
  edit); `v0.log`, `n0.log`, `verify.log` and the per-run logs. The working copies in
  `build/iop_drivers/tmp/t51/` were deleted.
## Fifty-second pass (22 December, after 10.20 a.m.; paused 11.25-11.50 for the WSL shutdown)

State found at the start (`build/iop_drivers/scratch52/v0.log`): all twenty-nine handed-over
counts confirmed; again after the pause (`v1.log`, identical). Snapshot before the first
edit: `drivers-20261222-1026.zip`. Final rerun: `build/iop_drivers/scratch52/verify.log`.

| Module | Matched linked | Change |
|---|---|---|
| 989NOMID | **496 of 521** (was 495) | `snd_InitMovieSoundEx` matched |

**Shared causes found this pass**
- **An `inline` helper defined before its caller is put in line**: USBD's func_03CD0 /
  func_03D18 are `inline` (func_05070 has them in line), and func_03678, written after
  them, had them in line too; retail calls them. The function now stands before them.
- **A block-local pointer to a global that is stored on both arms of a test**
  (989NOMID `snd_InitMovieSoundEx`: `s32 *bytes = &D_1D9C0;`): retail forms the address
  once, before the test. Bytes cannot tell whether Sony had such a pointer.
- **Order of stores to separate globals decides the order of their hoisted address
  loads** (same function: `D_1D9EC = 0` after the group store).
- **A variable reused as a walker** (USBD func_03678's `memory`) where retail keeps the
  first value in a stack slot under a variable of its own.
- **One loop shared by gotos, the take-all blocks duplicated** (SYSMEM func_00580): the
  compiler's cross-jumping merges the duplicates into retail's single copy, while the
  loop itself must be one source loop entered at its test.
- **Two calls written out instead of one call with a conditional argument** (LOADCORE
  func_00030 phase loop): gives retail's own register for r + 1 and the reloads.

**Matched**
- 989NOMID `snd_InitMovieSoundEx` (828 bytes): the block-local pointer for D_1D9C0 and
  D_1D9EC cleared after the group (spec `ms3`); the nineteenth pass's note CORRECTED.

**Closer, installed (each checked linked on the exact file; NOT MATCHED notes in the
sources)**
- USBD `func_03678`: 1508 -> retail's 1464 bytes, 348 -> 17 words. Besides the position:
  `memory` reused as walker with the HCCA in its own variable; buffer start computed with
  the two tables; each constant of the size sum before its term; `pipe->ed = ed++`; loop
  steps pointer before index; hc->hcca stored after hc->regs; OhciRegs' HcHCCA, list
  heads, HcFmInterval, HcPeriodicStart volatile (used only here). Left: pipe / device in
  t2 / t3 swapped (16 words); &ed->next set up from eds, not from ed (1 word). Tried for
  those: declaration order, pipe / device / hc computed in other orders, `ed = eds` as a
  statement, a do-while, the loop on `eds[i]`, `ed = &eds[i]` in the body (53-125 words).
- SYSMEM `func_00580`: 1088 -> retail's 1020 bytes and block layout (forms tried listed
  in the source).
- LOADCORE `func_00030`: 1608 -> retail's 1612 bytes, 224 -> 90 words (one cause left:
  &lc.image_info kept in s2 to the lc.reboot_notify store).
- 989NOMID `snd_StartMovieSoundEx`: two readings CORRECTED from the bytes: the group is
  passed to func_1AE88 as a word (retail `lw`, not `(s8)`), the pitch division is
  unsigned (`multu` / `srl`). 1144 -> 1140 bytes (retail 1152), 246 -> 217 words.

**Tried, not installed**
- THREADMAN `SetEventFlag` (spec `se7` on `se3` V2): a block-local `&t->queue` before
  `n++` (two orders), a block-local copy of t: all 476 bytes, t still in a0 (the copies
  are folded; retail's a1 needs the call's argument copy ahead of `last = t` in the
  scheduled block).
- SIFMAN `sceSifDmaStat` (spec `sf8` on `sf7` V1): hi set at its declaration (120 bytes),
  the compares written `hi == sif.id` (no change, 12 words).

### Facts established (see "RPC facts for the port")

No EE-visible fact changed. Movie audio (989NOMID, fact 40-49 area): the start call passes
the volume group to the volume function as a full word, and the ADPCM pitch is
`(rate << 12) / 48000` unsigned (from the unmatched snd_StartMovieSoundEx's bytes).

### Corrections

- 989NOMID `snd_InitMovieSoundEx`: the nineteenth pass's note (the ternary gives the
  address form but breaks registers) is superseded: the block-local pointer matches.
- 989NOMID `snd_StartMovieSoundEx`: `(s8)D_1D9D0` -> `D_1D9D0`; the pitch division
  unsigned.
- USBD func_03678's note: the size and register differences were mostly the inlined
  helpers (position in the file), not the option base register.

### Not started this pass

989NOMID's other 15 (except `snd_StartMovieSoundEx`, worked on above) and func_1ABD4;
CDVDMAN, CDVDFSV, MC2_S1, DBCMAN func_0153C, USBD's others, the other kernel near misses.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed; the
  989NOMID step of `verify_all.sh` rewrote the 989NOMID row of "Audio modules" (496).
- Sources installed (copied to `.new`, then renamed, after the linked check of that
  exact file): `iop_drivers/USBD/usbd.c`, `iop_drivers/SYSMEM/sysmem.c`,
  `iop_drivers/LOADCORE/loadcore.c`, `iop_audio/nomid989/snd989.c` (twice).
- One WSL interop launch hung (12.05); its two wsl.exe launchers, started by this pass,
  were stopped by PID; the retry ran.
- Scratch `build/iop_drivers/scratch52/`: the 51st pass helpers pointed at scratch52 /
  `tmp/t52`, plus `us.sh`, `usd.sh`, `usx.sh`, `gx.sh`, `nt.sh`, `ntp.sh`, `nfin3.sh`,
  `rtl.sh`, `rtlg.sh`, `vres.py` (resolves `#if V` groups), `mv52.py`, `smfix.py`,
  `smv_fix.py`, `sm_mv.py` and the specs named above; logs. `tmp/t52/` deleted at the end.
## Fifty-third pass (22 December, after 12.15 p.m.; paused 12.55-13.40 at the owner's request)

State found at the start (`build/iop_drivers/scratch53/v0.log`): all twenty-nine handed-over
counts confirmed. Snapshot before the first edit: `drivers-20261222-1219.zip`; another at
the pause (`-1256`). Final rerun: `build/iop_drivers/scratch53/verify.log` (equal to
`scratch52/verify.log` except 989NOMID's lines).

| Module | Matched linked | Change |
|---|---|---|
| 989NOMID | **497 of 521** (was 496) | `snd_StartMovieSoundEx` matched |

**Shared causes found this pass** (all from `snd_StartMovieSoundEx`)
- **A path that ends with the same statement as the function's end jumps to it by goto,
  after its own `if (nested == 0) CpuResumeIntr(state);`.** Written with its own
  `D_1D9DC = 1; return;`, the compiler cross-jumped the two tails together with the
  resume call (12 bytes short). With the goto to a label before the final store the size
  and layout are retail's (217 -> 57 words).
- **The second of two copied blocks has its own variable for a value the first also
  computes** (`id2` for the second voice's id): one variable for both raised its priority
  and rotated three saved registers (core / number / id: retail s6 / s7 / s8). The
  second block's id is in s2 in retail.
- **Variables set again for a last call** (`core = movie_voices[0] / 24; number = ... % 24;
  snd989_export90(core, number, 0);`) instead of the expressions as arguments.
The last two together took the 57 words to 0; either alone did not (60, 194 words).

**Matched**
- 989NOMID `snd_StartMovieSoundEx` (1152 bytes; spec `scratch53/smF`, from `sm1` / `sm2`
  V=4). The fifty-second pass's corrections (group as a word, unsigned pitch division)
  are confirmed by the match. `id2` is a name of this reading.

**Tried, not installed (fixed budget; specs in `scratch53/`)**
- `func_0A0C0` (`fa1`, `fa2`, 11 forms): the walker loaded once and tested, a block-local
  pointer to `first_block`, the guarded do-while, a `for` walk, a prev / walk pair, the
  unlink with `block->next`: 6 words at best (as installed; the forms with `block->next`
  lose retail's size: 240-256 bytes). Retail walks in a1 and reloads `block->next` from s2.
- `snd989_export5` (`ex1`, 4 forms: a block-local -1, `return tick_lock_depth`, the two
  stores swapped, a block-local pointer to D_1D8F8): 7 words each.
- `func_1ABD4` front half (`pa1`, 7 forms with s16 copies of out[0] / out[1] declared in
  four places): 103 at best (V6, as in the 51st pass); retail's out[1] test is an `lh`
  apart from the copy's `lhu`, here the test reads the copy.
- `snd989_export58` (`e58`, `e58b`, 10 forms: the result variable as quotient, a block-local
  quotient, `samples <<= 10` in place): 19 or 25 words. Retail takes the quotient in v1 and
  copies it to s0 after the trap.
- `func_0EE48` (`ee1`, 5 forms): `boundary -= boundary & 0x1FFFF` gives 27 words (from 28);
  not installed (no match).
- `grain40_ADD_REGISTER` (`g40`, `g40b`, `g40c`): the base pointer set inside the `>= 0`
  arm gives retail's `addiu v0,a0,0x4c` in the branch's slot: 15 -> 13 words (left: the sum
  in a2 where retail loads into a0 and adds in place; the D_1D810 address and `nor` order).
  Also tried with it: the load and add split, the terms swapped, declarations reordered,
  the clamp as else-if or `> 0x7f` (13-14). Not installed.
- USBD `func_03678` (`ua1`: the device loop's increments swapped, `hc->devices` stored
  first, device from `hc->pipes`, device from eds): 19-271 words, none better than 17.
- SYSMEM `func_00580` (`sy1`: mode 1's walk from `found`, mode 1 without `b = found`, the
  two return-0 tests joined): 101 words (unchanged) or worse (1016 / 1024 bytes).
- LOADCORE `func_00030` (`lc5`: the notify pointer and lc.reboot_notify set in one
  chained assignment (two orders), the image_info store after the SYSMEM record, a
  block-local pointer to lc.image_info): 90-283 words; retail forms &lc.image_info in v0
  (a temporary), here in s2 kept to the reboot_notify store.
- SYSMEM `func_00060` (`sy2`: a block-local pointer to sysmem.table, the whole function
  through `&sysmem`, no table local, the test reversed): 10-19 words, no change.

### Facts established (see "RPC facts for the port")

No EE-visible fact changed. Now byte-verified (movie audio, facts 40-49 area): in ADPCM
mode each movie voice gets envelope 0x000f / 0x1fc0, pitch `(rate << 12) / 48000`
unsigned, its SPU start address (second voice D_1D9C0 bytes further on, both plus the
pause offset D_1D9EC), dry output on, and its volume from func_1AE88 of the panned level
and the volume group (a full word) halved; mono puts both sides on voice 0 (second side
0 for stereo); the voices are keyed on (export 90) second voice first; block mode starts
the looping transfer (sceSdBlockTrans mode 0x13), sets the core's input volume and turns
the input on (bits 6-7 of 0x800); both end with D_1D9DC = 1.

### Corrections

- `snd_StartMovieSoundEx`: the source's statement that the block path returns on its own
  is replaced by the goto to the shared tail (the behaviour is the same).

### Not started this pass

CDVDMAN, CDVDFSV, MC2_S1, DBCMAN `func_0153C`, USBD's other near misses (`func_04A34`,
`func_05728`, `func_05070`), the other kernel near misses except SYSMEM `func_00060`.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed; the 989NOMID
  step of `verify_all.sh` rewrote the 989NOMID row of "Audio modules" (497) and
  `mark_unmatched.py` the unmatched notes.
- Source installed (copied to `.new`, then renamed, after the linked check of that exact
  file, MD5 bd330762825468272210cfc0e1c72ba8): `iop_audio/nomid989/snd989.c`.
- My first detached WSL launch (PID 22628) hung and was stopped by PID; later launches
  went through `bg.sh` called synchronously.
- Scratch `build/iop_drivers/scratch53/`: the 52nd pass helpers pointed at scratch53 /
  `tmp/t53` (`us.sh`, `usd.sh` now read `iop_drivers/USBD/usbd.c`), new `nd.sh` (spec +
  side-by-side diff of one 989NOMID function) and `ks.sh` (spec + unlinked check for an
  `iop_drivers` module), the specs named above, `lc0.txt`, logs. `tmp/t53/` deleted.
- Snapshots: kept `drivers-20261220-1230`, `-1219` (before the first edit) and the newest
  five (the final one included); `-1019` and `-1026` pruned.
## Fifty-fourth pass (22 December, after 2.10 p.m.)

State found at the start (`build/iop_drivers/scratch54/v0.log`): all twenty-nine handed-over
counts confirmed. Snapshot before the first edit: `drivers-20261222-1416.zip`; others at
`-1456` and `-1511` (before the scripted status edit). Final rerun:
`build/iop_drivers/scratch54/verify.log` (equal to `scratch53/verify.log` except the
CDVDMAN, DNAS280 CDVDMAN and MODLOAD lines).

| Module | Matched linked | Change |
|---|---|---|
| CDVDMAN | **131 of 142** (was 129) | `sceCdStandby`, `sceCdGetReadPos` |
| DNAS280 CDVDMAN | **138 of 150** (was 136) | the same two (shared source) |
| MODLOAD | **63 of 69** (was 62) | `func_026F0` |

**Shared causes found this pass**
- **A range test written as two nested ifs** (`if (type < 0x14) if (type >= 0x10) {...}`):
  with `&&` the compiler folds the pair into `addiu -16 / sltiu 4`; retail tests the two
  bounds with `slti` each. Once the test is retail's, the two `return f(...) >= 0` are
  cross-jumped into retail's one shared call (`sceCdStandby`; the twenty-sixth pass's
  reading "retail sets up one call from both branches" was the compiler's doing, not the
  source's). The remaining 13 words were the order of the stores to the stack records.
- **A guard written as the positive condition around the body, with one return after it**
  (`if (rec == 0 || rec == 3) { ... } return 0;` instead of `if (rec != 0 && rec != 3)
  return 0; ...`): the state's address formed once and kept (`sceCdGetReadPos`, 45 -> 0
  words); it also brought MODLOAD `func_0173C` from 58 to 6 words.
- **A failure written as one block that sets the error code by if / else and returns
  once, with success leaving the switch for the shared `return flags`** (MODLOAD
  `func_026F0`, 11 -> 0 words: the saved registers of err / distoffset / distaddr / flags
  follow from it).

**Matched**
- CDVDMAN `sceCdStandby` (236 bytes; specs `scratch54/st2` V12, `st3` V20, installed `st4`).
  The store order of the parameter bytes and the DMA record is the one that schedules as
  retail (param 0, 4, 9, mode, block words, blocks, the zero bytes 3 2 1 7 6 5 8 10, chunk,
  nsec, unk08, buffer); bytes cannot say how the original was laid out otherwise.
- CDVDMAN `sceCdGetReadPos` (204 bytes; `gr2` V1, installed `gr3`).
- MODLOAD `func_026F0` (412 bytes; `ml2` V4, installed `ml3`).

**Tried, not installed (fixed budget; specs in `scratch54/`)**
- CDVDMAN `sceCdStandby` before the match (`st1`: one call with the command, parameter
  pointer, length and DMA pointer in variables set on both arms, set before or after the
  stores, with `? 1 : 0`: 212 bytes, 47 words; `st2` V11 `u8 type` (no change), V13 a switch
  with cases 0x10-0x13 (13 words, as V12), V14 nested ifs with `u8 type` (15); `st3` V21-V23
  other store orders: 10, 40 (232 bytes), 19 words).
- CDVDMAN `sceCdGetReadPos` (`gr1`: the size table as three assignment statements before or
  after the recovery test, either order: 192 bytes, 46 words; `gr2` V2 a switch on recover
  (196 bytes), V3 the cur_func test reversed (208 bytes)).
- CDVDMAN `sceCdReadDvdDualInfo` (`dl1`: the boot-media test as the positive condition
  around the rest: 636 bytes, 154 words; worse).
- CDVDMAN `func_0287C` (`io1`: 0x630e jumping to a label before 0x630d's call (452 bytes)
  or to the end after its own call (33 words); `io2`: 0x630f's result as
  `result < 0 ? result : stm_result` **31 words** (from 33), the 0x630d / 0x630e results
  through a variable of their own with a shared `result = r` (524-528 bytes)). Retail
  computes 0x630d's result in v0 and joins 0x630f's `lw v0` at a shared `move s0,v0`;
  0x630e jumps back into 0x630d's tail, here 0x630d jumps forward into 0x630e's.
- MC2_S1 `func_00764` (`mc1`: the command word as an assignment statement at the start or
  after the first store: 13 words, no change); `func_02AB0` (`mc1`: `if (check_size == 0)
  return;` before the loop: 4 words, no change).
- DBCMAN `func_0153C` (`db1`: `slot = -1;` as a statement (8 words), the whole as positive
  nested conditions (21), the call's result kept and returned (8)).
- USBD `func_04A34` (`ub1`: one of the two calls through `copy.callback`, either: 2 words,
  no change).
- USBD `func_05728` (`ub1`-`ub4`): **matches unlinked only when a dead loop follows the walk**
  (`for (n = 0; device != root && n < 6; n++) {...}` and then `if (0) for (;;);` or the old
  while loop under `if (0)`: `ub3` V6 / V7 exact). The same `for` without the dead loop, with
  or without initialisers (`ub2` V4 / V5, `ub3` V8-V10, `ub4` V11-V13: a `continue`-free
  break, the fill as if / else or a while): 14-15 words, as before. So the bytes come from
  the loop optimiser's or allocator's view of an extra loop (probably a loop that compiled
  to nothing in the original, such as a debug print under a constant flag); a dead loop is
  not plain C, so it is not installed. **Decision for the orchestrator / Zach:** whether such
  a dead `if (0)` loop, with a comment, is acceptable as "what matches".
- TIMEMANI `AllocHardTimer` (`tm1`: the test as `continue`, as nested ifs, the index in its
  own statement: 5 words each).
- MODLOAD `func_026F0` before the match (`ml1`: `flags = 1;` as a statement at the start,
  in case 4, after case 4's chain: 11 words or 416 bytes; `ml2` V5 the failure block with
  two returns: 11).
- MODLOAD `func_0173C` (`ml4`, `ml5`): **6 words** with `s = m->newflags & 0xf; if (s == 1 ||
  s == 6 || s == 7) { body; return 0; } return -210;` (V3); left: retail tests 6-7 as a range
  on a copy of s (`andi v0; move v1,v0; addiu v0,-6; sltiu`), as a switch's index copy
  would; the range forms (`(u32)(s - 6) < 2 || s == 1`, `s == 6 || s == 7 || s == 1`, `s >= 6
  && s <= 7 || s == 1`) give 228 bytes, and the switches tried (cases reordered, default
  first, on a copy) 248 bytes.
- SIFCMD `func_00D18` (`sc1`: the rec_id test's arms swapped (228 bytes), the send call's
  last three arguments read back from rend (35 words, but retail reloads them from the
  packet, so the gain is elsewhere and not the reading)).
- CDVDFSV `func_02568` (`fs1`: the mode copied inside each arm: 520 bytes); `func_02A10`
  (`fs2`: mode from request directly, before or after `data = request`: 47 words, no change).
- FILEIO `func_00328` (`fi1`: `if (r != 0) { CpuResumeIntr(state); return; }` before the
  free path gives retail's size, **22 words** (from 260 bytes); a goto to the resume call
  instead: 260 bytes). Left: retail places the loop's found-store block before the free
  path and tests the loop entry as `r < buffer_max`.
- 989NOMID `snd989_export5` (`ex1`: the return value 0 in a variable set by an assignment
  statement at the start, also used for the tick-lock store: 7 words each).

### Facts established (see "RPC facts for the port")

No EE-visible fact changed. Now byte-verified: CDVDMAN `sceCdStandby` (CD: N 6 read of
sector 16, one sector, into dual_info, 0x20 words x 0x10 blocks, mode 0x80; other discs:
N 2; command number 5) and `sceCdGetReadPos` (facts' tags changed from unmatched to
matched); MODLOAD's image placement `func_026F0` (-205 / -400 for a fixed-address image,
-201 other types, flags 1 or 0x21; tag changed).

### Corrections

- CDVDMAN `sceCdStandby`: the reading "retail sets up one call of `func_061DC` from both
  branches" (twenty-sixth pass, also in that pass's Next step) is replaced: the source
  has two calls and the compiler shares the call; the disc-type test is two nested ifs.
- CDVDMAN `sceCdGetReadPos`: the guard is the positive condition (same behaviour).
- MODLOAD `func_026F0`: the failure of case 1 / 3 is one block (same behaviour).
- The "Other drivers" table's THREADMAN row said 131 matched / 5 not matched; it is 132 / 4
  since the fifty-first pass (the counts elsewhere were right).

### Not started this pass

USBD `func_05070`; SYSCLIB `prnt`; MSIFRPC `sceSifMEntryLoop`; SIFCMD `func_006E8`,
`func_00A74`; FILEIO `func_00744`; LOADCORE's (none tried); MODLOAD `func_01188`,
`func_01444`, `func_025E8`, `func_02CDC`; CDVDMAN `sceCdInit`, `func_0609C`, `func_076A8`,
`sceCdRV`, `sceCdDiskReady`, `func_01254`, `func_02A54`; 989NOMID's other 23.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed; the 989NOMID
  step of `verify_all.sh` rewrote the 989NOMID row of "Audio modules" (497, unchanged) and
  `mark_unmatched.py` the unmatched notes.
- Sources installed (copied to `.new`, then renamed, after the linked check of that exact
  file): `iop_drivers/CDVDMAN/cdvdman.c` (twice; final MD5
  c56f117ec9c9bad4805f75e71abeb130), `iop_drivers/MODLOAD/modload.c` (MD5
  9a1542c9c274fe083b68941ca92fcc7e).
- My first detached WSL launch (PID 5708, child 39412) hung and was stopped by PID; later
  launches went through `bg.sh` called synchronously. The PC's PowerShell bridge dropped
  for a few minutes once (around 14.20); the job then running had finished.
- Scratch `build/iop_drivers/scratch54/`: the 53rd pass helpers pointed at scratch54 /
  `tmp/t54`, new `dd.sh` (side-by-side of one function, any module) and `ks2.sh` (as
  `ks.sh`, passing try_match arguments such as `--as-flags -O2`), `st54.py` (this status
  edit), the specs named above, logs. `tmp/t54/` deleted.
- Snapshots: kept `drivers-20261220-1230`, `-1416` (before the first edit) and the newest
  five.
## Fifty-fifth pass (22 December, after 3.15 p.m.)

State found at the start (`build/iop_drivers/scratch55/v0.log`): all twenty-nine handed-over
counts confirmed. Snapshot before the first edit: `drivers-20261222-1519.zip`; others at
`-1602` and `-1611` (before the scripted status edit). Final rerun:
`build/iop_drivers/scratch55/verify.log` (equal to `scratch54/verify.log` except the MODLOAD
line).

| Module | Matched linked | Change |
|---|---|---|
| MODLOAD | **64 of 69** (was 63) | `func_0173C` |

**Shared cause found this pass**
- **A u16 local copy of a u16 field.** MODLOAD `func_0173C` tests the state
  (`m->newflags & 0xf`; newflags is a u16) through `u16 s`. That is retail's `andi v0 / move
  v1,v0` (the copy) and lets the compiler fold the 6 / 7 pair into one `addiu -6 / sltiu 2`
  test. With `s32 s`, or with no local at all, the copy is missing (6 words, or 228 bytes).
  With a `u8 s` one word differs. Where a near miss shows retail copying a halfword or byte
  value that this compiler does not copy, try a local of the field's own width.

**Matched**
- MODLOAD `func_0173C` (232 bytes; spec `scratch55/ml7` V20, installed `ml8`):
  `u16 s = m->newflags & 0xf; if (s == 6 || s == 7 || s == 1) { body; return 0; } return
  -210;`. `(s >= 6 && s <= 7) || s == 1` (V22) gives the same bytes; the bytes cannot tell
  the two apart. The header comment's list of unmatched functions was also corrected (see
  Corrections).

**Matches unlinked only with a dead loop; not counted**
- USBD `func_05728`: as decided by the orchestrator, the `if (0) for (;;);` form
  (`scratch54/ub3` V7) is padding under this project's rules and was not installed. No new
  cause for a plain form appeared this pass.

**Tried, not installed (fixed budget; specs in `scratch55/`)**
- MODLOAD `func_0173C` before the match (`ml6`): s set before the -211 test and used in
  both tests (224 bytes); `u32 s` with `s - 6 < 2 || s == 1` (228 bytes); `u16 s` with
  `s == 1 || s == 6 || s == 7` (6 words, as V3); `s == 1 || (s >= 6 && s <= 7)` and the
  reverse (228 bytes); switches with the body inside the case, on the expression or on a
  copy (248 bytes). `ml7`: `u8 s` (V21, V23: 1 word); s32 s with the range on the
  expression (228); a GNU case range `case 6 ... 7:` (248).
- FILEIO `func_00328` (`fi2`, `fi3`, from the 22-word form): `for (i = 0 ...)`, `u32 r`,
  `s32 i`, `if (r)`, `if ((r = FreeSysMemory(buf)) != 0)` (22 words each); a goto to the
  resume call (260 bytes); r as the loop index (`for (; r < buffer_max; r++)`: 272 bytes,
  or 264 with the `if (r == 0)` block). Left: retail tests the loop entry against
  FreeSysMemory's result register (`sltu v0,a1,v1`), so the compiler there did not use what
  the branch on r tells it; here it does, whatever the form.
- CDVDMAN `func_0287C` (`io3`): 0x630d / 0x630e's result as `if (...) result = -5; else
  result = 0;` (33 words, as before) or `result = -5; if (ok) result = 0;` (480 bytes).
  The `io2` V3 form (31 words) is still the closest.
- USBD `func_05070` (`ub5`; it had been written in an earlier pass with a NOT MATCHED note,
  56 words): `u8`, `u16` or `u32 length` (484, 476 and 448 bytes); `u32 size` (56 words, no
  change). Left: retail copies the length into v1 before the jump table (`move v1,s6`) and
  subtracts 9 from that copy; the record and the report size swap s0 / s1.
- SYSCLIB `prnt` (`sl1`): fieldsz or cp declared first, last or both first (78 words, no
  change). Declaration order does not decide the two exchanged pairs.
- MSIFRPC `sceSifMEntryLoop` (`mr1`): the walk through a local `MRpcData *data =
  &rpc_data`, through `sceSifMServeEntry **head = &rpc_data.entries`, or with `last =
  rpc_data.entries` before the test (9 words each, no change).
- SIFCMD `func_00A74` (`sc2`-`sc4`): `pid = 1` set again in the wrap case, the increment as
  `(pid = ++rpc->pid) == 1`, `rpc->pid++; pid = rpc->pid`, the test on `rpc->pid`,
  `rpc->pid = pid + 1`, `u32 pid` (27 words each); the packet store in each branch, with the
  constant 1 in the wrap branch (26 words, same size); `++pid` on a copy with a store in
  each branch (204 bytes). Left: retail sets the id register to 1 again (`li v1,1`) in the
  wrap case, where it already holds 1. This compiler drops that.
- SIFCMD `func_006E8` (`sc5`): the guard as the positive condition around the copy (59
  words); `(size + 3) >> 2` (304 bytes); the copy loop counting down from n (304 bytes).
- MODLOAD `func_01188` (2 words; `ml9`-`ml11`): the counting loop as a `for`, `&args[arglen]`,
  `(u32)` compares (2 words each); `p - args < arglen` (688 bytes); `argc = 1` before
  `p = args` (4); `p = args` before the -206 test or before the $gp read (704 bytes, 14
  words); the guard as the positive condition around the whole body (704 bytes). Left:
  retail forms the loop's end from p's register after `p = args`, this compiler from args.
- CDVDMAN `func_01254` (2 words): no source tried. From retail's code at 0x13b4 it is now
  clear that the branch into the bit loop has an empty delay slot in retail because the
  compiler there did not fill it from the branch target (here it copies the loop's first
  test `sltu v0,s2,a0` into the slot and branches to 0x14b0). That points to how the
  compiler predicts the branch, not to the instructions.
- CDVDMAN `func_0609C` (15 words): no new form tried. Retail sets `a1 = 0` for
  `dmac_ch_set_chcr` in the call's delay slot after the record copy; here it is set before
  the copy.
- LOADCORE `UnLinkLibraryEntries` (`lc1`, `lc3`): the client test as two nested ifs, the
  outer walk as a while loop, start / end assigned after their declarations (15 words each);
  end computed first from `addr` (19). The start / end / next rotation of s2-s4 is unchanged.
- 989NOMID `func_0A0C0` (`na1`): the walk with `next` read in the loop test, as an empty
  `for`, or with a trailing `prev` (244-252 bytes, 20 words). The forty-ninth pass's form (6
  words) is still the closest.
- 989NOMID `grain40_ADD_REGISTER` (`na2`): `value = grain[0] + *reg` (15), `s16 value`
  (112 bytes), value declared first (15); `value = *reg; value += grain[0];` 14 words (from
  15; the base / sum registers are left). Not installed.
- TIMEMANI `AllocHardTimer`: read only. Retail puts `t - timers` in a2, which held &timers;
  that suggests the loop counter (a0) is still live there in retail. No source tried.

### Facts established (see "RPC facts for the port")

No EE-visible fact changed. MODLOAD's unload (`func_0173C`) is now byte-verified: -211
unless removable (0x10) or never started (state 1), -210 unless state 1, 6 or 7. The
fact's tag in "RPC facts for the port" changed from unmatched to matched.

### Corrections

- MODLOAD `func_0173C`: the reading "retail tests the state as a switch would" (thirty-eighth
  pass; repeated in the fifty-fourth) is replaced. The state is a u16 local tested with
  `==` (or as a range) inside a positive guard. The copy is the u16 local, not a switch's
  index copy.
- `modload.c`'s header listed seven unmatched functions, including `func_026F0` and
  `func_02BE0`, which were matched in earlier passes. It now lists the four still unmatched.
- The work order listed USBD `func_05070` as not started. It had been written earlier,
  with a NOT MATCHED note (56 words). This pass tried types only.
- The fifty-fourth pass's "Next step" item 2 called 989NOMID's `snd_PlaySoundByNameVolPanPMPB`
  a 6-word residue (from the forty-ninth pass). It has been exact since the fiftieth pass.
  989NOMID's 24 unmatched functions, by words: `func_0A0C0` 6, `snd989_export5` 7,
  `grain40_ADD_REGISTER` 15, `snd989_export58` 19, `func_0EE48` 28, `cmd077` 35, then
  `func_0254C` and the large stream functions (110 words or more).

### Not started this pass

MODLOAD `func_01444`, `func_025E8`, `func_02CDC` (diff read only); FILEIO `func_00744`;
LOADCORE `func_00030`, `ProbeExecutableObject`, `ApplyElfRelSection`; CDVDMAN `sceCdInit`,
`func_076A8`, `sceCdRV`, `sceCdDiskReady`, `func_02A54`; 989NOMID's other 21 (beyond
`func_0A0C0`, `grain40_ADD_REGISTER` and the list above).

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed. The 989NOMID
  step of `verify_all.sh` rewrote the 989NOMID row of "Audio modules" (497, unchanged) and
  `mark_unmatched.py` the unmatched notes.
- Source installed (copied to `.new`, then renamed, after the linked check of that exact
  file): `iop_drivers/MODLOAD/modload.c` (MD5 d75af56ed31a61b1d4c49d39e6ee278b).
- Scratch `build/iop_drivers/scratch55/`: the 54th pass helpers pointed at scratch55 /
  `tmp/t55`, the specs named above, `none` (an empty spec for a baseline diff), `st55.py`
  (this status edit), logs. `tmp/t55/` deleted; the empty `tmp/t53/` removed.
- No WSL launch hung this pass. Every job went through `bg.sh` called synchronously.
- Snapshots: kept `drivers-20261220-1230`, `-1519` (before the first edit) and the newest
  five.
## Fifty-sixth pass (22 December, after 4.15 p.m.)

State found at the start (`build/iop_drivers/scratch56/v0.log`): all twenty-nine handed-over
counts confirmed. The run's `mark_unmatched.py` step changed no source file (every `.c` / `.h`
under `iop_audio/` and the driver folders compared equal to the copy taken before the run,
`scratch56/pre/src.tar`). Snapshot before the first edit: `drivers-20261222-1616.zip`; another
at `-1705`. Final rerun: `build/iop_drivers/scratch56/verify.log` (equal to
`scratch55/verify.log` except the USBD line).

| Module | Matched linked | Change |
|---|---|---|
| USBD | **114 of 120** (was 113) | `func_05070` |

**Shared causes found this pass**
- **A copy of a value decreased in place.** Where retail copies a register (`move v1,s6`) and
  then subtracts from that copy in place (`addiu v1,v1,-9` / `bltz v1`), the source has a
  copy taken once (`rest = length;`) and changed in the test (`(rest -= 9) >= 0`). A copy
  tested as `rest - 9 >= 0` gives the `move` but puts the difference in another register.
- **An inline helper's code written out.** USBD `func_05070` has AllocSysMemory's three calls
  (CpuSuspendIntr / AllocSysMemory / CpuResumeIntr) in line. Through the inline func_03CD0
  the record and the size swap s0 / s1; written out in the caller with the result assigned
  straight to the record, the registers are retail's. A register swap in a function that
  calls an inline helper may come from the helper's own local (`memory`) being a pseudo of
  its own.
- **A store order that lets a spilled value load first.** Retail loads `config` (a stack
  slot) before the two other header stores; with `config` stored first in the source the
  scheduler fills the load's delay with those two stores, as retail does.

**Matched**
- USBD `func_05070` (472 bytes; specs `scratch56/ub1`-`ub6`, installed `uF`): the three causes
  above together. Each alone leaves 50 or 12 words. `rest` is a name chosen here. With the
  alloc written out, `func_03CD0` lost its `inline` keyword (no caller after it uses it in
  line now; its own bytes are the same, as the linked check shows). The file header's count
  (111 / 9, stale since the forty-eighth pass) now says 114 / 6.

**Tried, not installed (fixed budget; specs in `scratch56/`)**
- USBD `func_05070` before the match: `(s32)(u8)length - 9`, the config store first alone
  (468 bytes, 85 words), `n = length` with `n - 9 >= 0` (476 bytes; the copy appears but in
  a0), a u8 or u16 copy, the switch on a local type byte, the copy before the `< 2` test (57
  words); with the in-place copy and config first (12 words, s0 / s1 swap left): size or
  report as block locals, `u16` or `u32 size`, report declared before size, `(d[2] << 8) +
  d[1]` (14), `d[2] * 256`, `0x14 + size`, the alloc written out but through a `memory`
  local (12: that local is what swaps the registers).
- 989NOMID `grain40_ADD_REGISTER` (`g40`-`g42`): the arms swapped with an `s32 i` copy (18
  words); `reg = handler->registers; if (...) reg += grain[1]; else ...` (15, or 14 with
  `value = *reg; value += grain[0];`, the same 14 as the fifty-fifth pass's V4: reg and the
  sum still exchanged, and the address of D_1D810 loaded before the `nor`, retail after); the
  else arm as `D_1D810 + ~grain[1]` or `~grain[1] + D_1D810` (14); value declared first (14);
  a `static inline` register-address helper (17, 18).
- MC2_S1 `func_00764` (`mc1`, `mc2`): the command word declared without a value and set after
  the DMA stores, `s32 word` (13 words each, no change); the word built in one expression at
  its second step (24); the command pointer declared first (31); the DMA blocks reached
  through a `Sio2Dma *dma = &transfer.send_dma` local, declared before or after the word (13).
  Left: the word and the DMA base exchange v1 / a1.
- DBCMAN `func_0153C` (`db1`): the last test as a positive guard around the stores, the two
  tests joined into one positive guard, the two stores exchanged (8 words each, no change).
  Left: retail sets the return value with `li v0,1` after the two stores; here the 1 held for
  the compare is copied into v0 before them (`move v0,v1`). `func_013EC` has the same
  difference. 989NOMID `snd989_export5` shows the same thing (retail sets the return 0 last,
  after the final stores; here first), so this looks like one cause in two compilers, not yet
  found.
- MODLOAD `func_01188` (`ml1`): an end variable set from p after `p = args`, or from args, or
  in a `for` (696 bytes, 151 words each). Left as it was: 2 words.
- MODLOAD `func_01444` (`ml2`): the -209 test's operands exchanged (756 bytes); `arglen +
  args` (12 words, no change); the state set in one statement (752 bytes).
- CDVDMAN `func_01254` (`cd1`, unlinked through `scratch56/cdu.sh`): the window test's sense
  reversed with `start = 0` first (71 words); `start = 0` before the test with no else (696
  bytes). The 2-word form stays.
- 989NOMID `func_0A0C0` (`na1`): the arms exchanged (`first_block != block` first), with
  `walk->next = block->next` (260 bytes) or the walker's form (16 words); walk set before
  the test (256 and 248 bytes). The forty-ninth pass's form (6 words) stays.

### Facts established (see "RPC facts for the port")

No EE-visible fact changed. USBD's HID report list (`func_05070`) is now byte-verified: each
type 0x22 entry of a HID descriptor gets a record of 0x14 bytes plus its length, holding the
configuration value, the interface number and the length, appended to the device's list; the
allocation is not checked.

### Corrections

- USBD `func_03CD0`: the reading that it was declared `inline` (so that `func_05070` got its
  code in line) is withdrawn; `func_05070` matches with the three calls written out, and with
  the inline it does not.
- USBD's file header said 111 of 120 matched with 9 NOT MATCHED (true after the eighteenth
  pass); it now says 114 and 6.
- The fifty-fifth pass's "Next step" item 1 suggested a u8 / u16 copy beside an s32 length for
  `func_05070`; the copy that matched is s32, and it is the in-place decrement that matters.

### Not started this pass

MODLOAD `func_025E8`, `func_02CDC`; FILEIO `func_00744`; LOADCORE `func_00030`,
`ProbeExecutableObject`, `ApplyElfRelSection`; CDVDMAN `sceCdInit`, `func_076A8`, `sceCdRV`,
`sceCdDiskReady`, `func_02A54`; 989NOMID's other 22 (all but `grain40_ADD_REGISTER` and
`func_0A0C0`; `snd989_export5` was read only); TIMEMANI `AllocHardTimer`.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed. The 989NOMID
  step of `verify_all.sh` rewrote the 989NOMID row of "Audio modules" (497, unchanged).
- Source installed (copied to `.new`, then renamed, after the linked check of that exact
  file): `iop_drivers/USBD/usbd.c` (MD5 1b76aca03423335c96c50e21d8a4fd7b).
- Scratch `build/iop_drivers/scratch56/`: the 55th pass helpers pointed at scratch56 /
  `tmp/t56`, `cdu.sh` (new: CDVDMAN unlinked check of a spec per V), the specs named above,
  `none`, `st56.py` (this status edit), `pre/src.tar` (the sources before the first run),
  logs. `tmp/t56/` deleted.
- No WSL launch hung this pass. Every job went through `bg.sh` called synchronously.
- Snapshots: kept `drivers-20261220-1230`, `-1616` (before the first edit) and the newest
  five.
## Fifty-seventh pass (22 December evening, resumed 27 December after the server stop)

State found at the start (`build/iop_drivers/scratch57/v0.log`, 22 December, and again after
the four-day stop, `scratch57/v1.log`, 27 December): both equal to `scratch56/verify.log`, so
all twenty-nine handed-over counts were confirmed twice. The runs' `mark_unmatched.py` step
changed no source of mine (every `.c` / `.h` under `iop_audio/` and the driver folders
compared equal to the copies taken before each run, `scratch57/pre/src.tar` and `src2.tar`);
the only files that differed were the network agent's `INET/inet.c` and `PPP/vj.c`. My
scratch and `tmp/t57` copies were as left; no tracked file of mine had been changed before
the stop. Snapshots: `drivers-20261222-1726.zip` (before the first edit), `-20261227-0114`
(before the install). Final rerun: `build/iop_drivers/scratch57/verify.log`.

| Module | Matched linked | Change |
|---|---|---|
| 989NOMID | **498 of 521** (was 497; 87,192 of 111,708 code bytes) | `snd989_export5` |

**Shared cause found this pass**
- **A call to an undeclared function.** `snd989_export5` calls `func_1937C`, which the file
  never declared, so the call was an implicit declaration returning `int` (a call that sets
  v0). With `void func_1937C(void);` in scope, the function matches: the return value 0 is
  then set after the last two stores (`move v0,zero` before `jr ra`) and -1 goes through
  v0, as in retail. Found by shrinking the preprocessed file: a stand-alone copy of the
  function with all callees declared `void` gave retail's code; the same copy with any one
  callee returning `int` (`func_07998` or `func_0A838` tried) gave this compiler's old order
  (`scratch57/pd/t*.i`, `c5.sh`). Before the change the file had 103 implicit
  declarations; none is in another unmatched 989NOMID function (`scratch57/pd/impl.txt`),
  so no other count changes from this. The prototype's type cannot be confirmed by bytes
  beyond this function (`func_1937C` itself is not written yet; it is only called here).
- Checked for the driver modules (`scratch57/impl.sh`, IOP GCC 2.8.1 with
  `-Wimplicit-function-declaration` on all twenty-five sources): implicit calls are only in
  functions that already match (MC2_S1 `func_01F30`, CDVDFSV `func_00754` / `func_0091C`,
  CDVDMAN `func_05BF8`). DBCMAN `func_013EC` / `func_0153C` have none: every callee is defined
  above them with a prototype, so the export5 cause does not explain them. The work order's
  "one cause for all three" is therefore not confirmed: in DBCMAN (2.8.1) the RTL dumps
  (`scratch57/rtl/`) show again that the first scheduling pass moves the `v0 = 1` set (a
  hard-register set) above the two `sh` stores while v1 still holds the compared 1.

**Matched**
- 989NOMID `snd989_export5` (7 words before; specs `scratch57/e5a`, installed `e5F`): the
  prototype above. Its old NOT MATCHED comment was replaced by one that says why the
  prototype is there.

**Tried, not installed (fixed budget; specs in `scratch57/`)**
- DBCMAN `func_013EC` (`db1`-`db3`): the two stores in a `static inline` helper (void, or
  returning 1 that is returned); `else return 0` after the stores with `return 1` after the
  if; the three tests nested with an else return each (204 bytes, 28 words); `if (...)
  goto ok; return 0; ok:`; `if (...) return 0; else { stores }`; `s16 dep` (216 bytes). All
  others 8 words, unchanged. `func_0153C` has the same shape and was not retried.
- TIMEMANI `AllocHardTimer` (`ah1`): `((u32)(t - timers) + 1) << 28` (5 words, unchanged);
  the loop left by `break` with the found block after it, behind `if (i == 6)` or `if (i <
  6)` (416 bytes, 89 words).

### Facts established (see "RPC facts for the port")

No EE-visible fact changed. Now byte-verified: 989NOMID's shut-down export (`snd989_export5`)
sets the tick lock's depth to 1, stops the system's parts in its order, sets both key-off
pending words to 0xFFFFFF, switches the four SPU switches 0x1800 / 0x1A00 / 0x1801 / 0x1A01 to 0,
sets master volume 16 to 0, then sets the depth back to 0 and D_1D8F8 to -1 and returns 0.

### Corrections

- 989NOMID: the readings that `snd989_export5`'s difference "looks like one cause in two
  compilers" shared with DBCMAN (fifty-sixth pass) and that "no new cause fits" (forty-ninth,
  fiftieth passes) are withdrawn: its cause was the missing prototype of `func_1937C`.

### Not started this pass

MODLOAD `func_025E8`, `func_02CDC`; FILEIO `func_00744`; LOADCORE `func_00030`,
`ProbeExecutableObject`, `ApplyElfRelSection`; CDVDMAN `sceCdInit`, `func_076A8`, `sceCdRV`,
`sceCdDiskReady`, `func_02A54`; 989NOMID's other 22 (`func_0EE48`'s callees were looked at
for the new cause only: its difference is in the loop's registers).

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed. The 989NOMID
  step of `verify_all.sh` rewrote the 989NOMID row of "Audio modules" (now 498).
- Source installed (copied to `.new`, then renamed, after the linked check of that exact
  file, `link989.py`: 498 functions matched linked): `iop_audio/nomid989/snd989.c` (MD5
  678fd95b6caed4b59dcc0778aef3ca55).
- Scratch `build/iop_drivers/scratch57/`: the 56th pass helpers pointed at scratch57 /
  `tmp/t57`, `impl.sh` (new: implicit declarations per driver source), `rtl.sh` / `fx.py`
  (copies of scratch25's RTL dump helpers), `pd/` (stand-alone ProDG tests: `c5.sh`,
  `bis.py`, `dd.py`, the `.i` files), the specs named above, `pre/` (sources before each
  run), logs. `tmp/t57/` deleted at the end.
- The session's server stopped for four days mid-pass; nothing of mine was lost.
- Snapshots: kept `drivers-20261220-1230`, `-20261222-1726` (before the first edit) and the
  newest five.

## Fifty-eighth pass (27 December, after 2 a.m.)

State found at the start (`build/iop_drivers/scratch58/v0.log`): equal to
`scratch57/verify.log`, so all twenty-nine handed-over counts were confirmed. The run's
`mark_unmatched.py` step changed no source (every `.c` / `.h` under `iop_audio/` and
`iop_drivers/` compared equal to `scratch58/pre/src.tar`; `snd989.c` differed in its time
stamp only; the same after the final run, `pre/src2.tar`). Snapshots:
`drivers-20261227-0209.zip` (before the first edit), `-0253`, and the final one. Final
rerun: `build/iop_drivers/scratch58/verify.log` (differs from `v0.log` in the LOADCORE and
MODLOAD lines only).

| Module | Matched linked | Change |
|---|---|---|
| LOADCORE | **42 of 54** (was 40; 5096 bytes) | `ProbeExecutableObject`, `UnLinkLibraryEntries` |
| MODLOAD | **65 of 69** (was 64; 10496 bytes) | `func_025E8` |

**Shared cause found this pass: the pointer parameter itself, or a typed copy of it**
- IOP GCC 2.8.1 gives a local copy of a pointer parameter (`u8 *h = image;`, `u32 *start
  = addr;`, also `ElfHeader *eh = image;`) a register of its own, which moves every other
  register; retail uses the parameter's own register there. Written with the parameter
  itself (casts where the type differs), `ProbeExecutableObject` and `UnLinkLibraryEntries`
  match. The network agent's cause (a walk through a local copy set up in its declaration)
  is the same mechanism seen from the other side.
- The reverse also occurs: MODLOAD `func_025E8` needs `LoadMem *lm = addr;` made in the
  declaration from a `void *` parameter (retail's `move a0,a1` on the offset-1 path and the
  err copy in the prologue), together with a walk pointer of its own copied to `next` in
  the loop test (`for (p = first; (next = p) != head; p = p->next)`, retail's v1 beside
  s0). Each part alone left 42 or 45 words.
- Checked where it could fit (`scratch58/copies.py` lists, in every unmatched function,
  locals that copy a parameter), not better: FILEIO `func_00744` (`rq` removed: 125 words,
  was 109; a `void *` parameter with `FileReadReq *rq` in the declaration: 120); SYSCLIB
  `prnt` (`fmt` set in its declaration: 91, was 78); CDVDFSV `func_02A10` (`data` removed,
  with or without `mode` in its declaration: 1740 bytes, 433 words; was same size, 47);
  MODLOAD `func_01188` (see "Tried"); 989NOMID `func_093AC` / `func_11EFC` / `func_16460`
  (their cast copies as macros: no change, ProDG folds them). Closer but not matched:
  CDVDMAN `func_02A54` and MODLOAD `func_01444` (see "Tried").

**Prototype check (work order item 2)**
- `scratch58/aux.sh` writes the prototypes in scope of every driver source and of
  `snd989.c` (`cc1 -aux-info`) and those of Sony's IOP headers (read-only, names and types
  only); `protocmp.py` compares return and argument classes (void, 8 / 16-bit signed or not,
  word, pointer). Real differences: CDVDFSV `ExitDeleteThread`, DS2U_S1 `WaitVblankStart`
  and MC2_S1 `WaitVblankEnd` are declared `void` (Sony `int`), MODLOAD `Kprintf` `void`
  (Sony `void *`), THREADMAN `DeleteHeap` `s32` (Sony `void`); every call of them is in a
  matched function (`func_0033C`, `func_04070`, `func_00408`, `func_02BE0`, `DeleteVpl`), so
  none explains a near miss and none was changed. The rest were typedef spellings (u_long,
  size_t, handler types).
- `callees.py` lists, for each unmatched function, callees declared non-`void` whose result
  it drops; `knr.py` lists calls made before a definition with only an unprototyped
  declaration in scope. 989NOMID: every such callee returns a value other callers use
  (`snd_StopHandler`, `func_07B64`, `func_097E0`, `snd_FindHandler`, `func_0F44C`,
  `snd989_export70`), and no unprototyped call passes an 8- or 16-bit parameter, so the
  fifty-seventh pass's cause reaches no other 989NOMID function. Drivers: the dropped
  results are of imports whose Sony prototype is `int`, as declared here. No other
  unmatched function is affected.

**Matched**
- LOADCORE `ProbeExecutableObject` (512 against 508 bytes before; specs `scratch58/pe1`-`pe6`):
  the image read through the parameter (no `h` / `eh` copies: 32 words left, all retail's
  registers), then the ELF type tested by one `||` condition around the record, with the
  type set by one conditional expression, so other types leave through the shared failure
  at the end. The same tests as an early `goto` to that failure also match (`pe5` V1); the
  bytes cannot tell the two apart; the source uses the if form.
- LOADCORE `UnLinkLibraryEntries` (15 words before; `ul1`, `ul2`): no `start` copy; the range
  compared with `(u32 *)addr`.
- MODLOAD `func_025E8` (two words short before; `ml3`-`ml8`): the cause above. Its prototype
  now has `void *addr` (the caller passes `distaddr`, a `void *`).
**Tried, not installed (fixed budget; specs in `scratch58/`)**
- MODLOAD `func_02CDC` (`ml11`): with `asm volatile ("mfc0 %0, $15\n\tnop" ...)` it matches;
  the assembler does not add that nop itself (the next instruction does not use the
  register), so retail's source had it in some form. Not installed: a `nop` inside an asm
  statement may count as padding under the rules, so it is a decision for the owner.
  Without it the function stays NOT MATCHED by that one word.
- MODLOAD `func_01188` (`ml1`, `ml2`, `ml9`, `ml10`): `p` set in its declaration (14 words),
  `for (argc = 1, p = args; ...)` (4), `argc = 1` before `p = args` (4), `p = args` before
  the state test (155), `&args[arglen]` (2), `args + arglen > p` (2), a copy of the args
  parameter (13; 2 together with a copy of `command` in `func_01444`), the counting loop as
  an inline helper (12 or 147). The 2 words stay: retail forms the end from p's register
  (s0), this compiler from args' (s6).
- MODLOAD `func_01444` (`ml9`, `ml10`): a copy of `command` made from a renamed parameter
  leaves 6 words (the prologue's s5 / s6 order, and the loop end from args' register as in
  `func_01188`); a copy of args 12, both copies 14, the inline counting helper 12 or 148.
- CDVDMAN `func_02A54` (`cd1`, `cd2`): without the function-wide `p` (V1), or with `u8 *p =
  arg` local to case 0x4395 (V3), the size is retail's, 1548 bytes, 234 words: case 0x4382
  has a nop between `lbu` and the `dev_trycount` store that retail lacks (the assembler
  adds it because the store macro uses the loaded register), case 0x4327's result is in
  s1 (retail v0), and retail copies arg into s1 for case 0x4395. `u8 *p = arg` at the
  top: 1560 bytes.
- CDVDMAN `sceCdDiskReady` (`dr1`, `dr2`): `for (;;)` with a debug print inside, as in
  CDVDFSV's `func_030D8`: retail's size (420 bytes) but 98 words (retail has no print there:
  a coincidence of size); `for (;;)` with `break` 432 bytes; the print in the do-while 480;
  the do-while as a `goto` loop with two tests 352 (cross-jumped into one test).
- FILEIO `func_00744` (`fi1`, `fi2`): see the cause above (109 words stay).

### Facts established (see "RPC facts for the port")

No EE-visible fact changed. Now byte-verified: LOADCORE's image recognition (COFF / ELF
executable / IRX, export 22) and its range unlink (export 9, with the first-client-only
quirk), and MODLOAD's placement of a module inside an AllocLoadMemory block (offset 1:
after the last module in it; else at the offset; -217, -205).

### Corrections

- Fact 87's tags still listed LOADCORE's stub writer `func_011D8` and MODLOAD's
  `func_02BE0` as unmatched C, though both already match (neither is in its module's NOT
  MATCHED list); corrected together with this pass's three.
- MODLOAD's file header said four functions were NOT MATCHED; now three.
- The fifty-seventh pass's section ran into "Kernel modules summary" without a line break;
  fixed.

### Not started this pass

LOADCORE `func_00030`, `ApplyElfRelSection`; CDVDMAN `sceCdInit`, `func_076A8`, `sceCdRV`;
989NOMID's other 22 (looked at for the prototype and copy causes only); DBCMAN's two and
TIMEMANI `AllocHardTimer` (their prototypes checked: all declared, and as Sony's).

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed. The 989NOMID
  step of `verify_all.sh` rewrites the 989NOMID row of "Audio modules" (unchanged, 498).
- Sources installed (copied to `.new`, then renamed, each after the linked check of that
  exact file): `iop_drivers/LOADCORE/loadcore.c` (MD5 bf686c98570b53f1875c554969087704),
  `iop_drivers/MODLOAD/modload.c` (MD5 339076044744fa2887b310219e25e173).
- Scratch `build/iop_drivers/scratch58/`: the 57th pass's helpers pointed at scratch58 /
  `tmp/t58`, `go.sh` (runs NAME.sh into NAME.log; launched hidden), `aux.sh` and `aux/`,
  `protocmp.py`, `callees.py`, `knr.py`, `copies.py`, `n1.py`, the specs named above,
  `pre/` (sources before each run), logs. `tmp/t58/` deleted at the end.
- Snapshots: kept `drivers-20261220-1230`, `-20261227-0209` (before the first edit) and the
  newest five.

## Fifty-ninth pass (27 December, after 3 a.m.)

State found at the start (`build/iop_drivers/scratch59/v0.log`): equal line for line to
`scratch58/verify.log`, so all twenty-nine handed-over counts were confirmed. The run's
`mark_unmatched.py` step changed no source (every `.c` / `.h` under `iop_audio/` and
`iop_drivers/` compared equal to `scratch59/pre/src.tar`, `snd989.c` differing in its time
stamp only; the same after the final run, `pre/src2.tar`, `cmp2.log`). Snapshots:
`drivers-20261227-0309.zip` (before the first edit), `-0328`, and the final one. Final
rerun: `build/iop_drivers/scratch59/verify.log` (differs from `v0.log` in the MODLOAD line
only).

| Module | Matched linked | Change |
|---|---|---|
| MODLOAD | **68 of 69** (was 65; 12344 bytes) | `func_02CDC`, `func_01188`, `func_01444` |

**Decision applied (orchestrator's; the owner may overrule): MODLOAD `func_02CDC`**
- Installed as `asm volatile ("mfc0 %0, $15\n\tnop" : "=r"(prid));` with a comment: mfc0
  cannot be written in C, so an asm statement is needed anyway; the nop after it is a
  real instruction of retail's (the usual hazard nop after a coprocessor-0 read), which
  the assembler would not add because the next instruction does not use the register;
  the bytes cannot show whether retail's source spelled it in the statement or through a
  macro. SIFMAN's and TIMEMANI's same statement match without a nop, where retail has
  none. Linked check of the exact file before installing (spec `scratch59/ml1`).

**Shared cause found this pass: which register cse keeps for a copied pointer**
- In `func_01188` and `func_01444` the argument strings were counted with a pointer of
  their own (`p = args; while (p < args + arglen) ...`). After `p = args` the two are one
  value, and IOP GCC 2.8.1's cse names it by the register that lives longer: args (used
  again by the memcpy), so the loop end came out as `args + arglen` in args' register
  (s6), where retail forms it from the walk's (s0). With one variable, buf, walking the
  strings for the count and later the copy (`buf = (char *)args; while (buf < args +
  arglen) ...`, then `buf = alloca(...)`), the walk lives longest and both match; in
  `func_01444` buf is set after the -209 test (set before it: 12 words; after it with a
  copy of `command`: 4). The fifty-eighth pass's copies of args / command were the same
  mechanism seen from the parameter's side. Specs `ml2` (V1), `ml4`, `ml5` (V4).

**Closer, installed NOT MATCHED: CDVDMAN `func_02A54`** (`cd3`-`cd6`; both builds checked
linked, counts unchanged: IOPRP280 131 / 142, DNAS280 138 / 150)
- From the fifty-eighth pass's `cd2` V3 (p local to case 0x4395, set in its declaration):
  `dev_trycount` (0xd138, -1 in retail's .data, read from the IRX with `peek.py`) is now
  defined in `cdrom_dev.c` just before the function, after its other users; as with
  `cache_lsn`, `iop-as` then knows the symbol and leaves out the load-delay nop after
  0x4382's `lbu` (1548 -> 1544 bytes, 150 words). Then 0x4327 written `result = -5; if
  (call >= 0 && stm_result != 0) result = 0;` gives retail's size, 1548 bytes, 54 words.
- Left: 0x4327 computes its value in v0 and jumps to the `move s1,v0` of func_0AF84's
  result (0x300c), where this source sets s1 directly; 0x4395 copies arg into s1 after
  the -16 test, where this source walks in arg's own register (s2). Tried, not better:
  for 0x4327 the ?: form, if / else, one else-if per outcome, a nested ?:, `(a && b) ?
  0 : -5` (each 1544 bytes, 150 words); for 0x4395 `result = -16` inside the test's block
  (1552 bytes), p declared in the case and set after `i = 0` (1552, 185 words).

**Tried, no change (fixed budget; specs in `scratch59/`)**
- The pointer-parameter copy cause (work order item 2): CDVDMAN `func_076A8` (a copy of
  mode, of lsn, of buffer: 202 / 203 / 204 words, was 202) and `sceCdRV` (a copy of mode,
  of buffer, a `void *` mode with a typed local: 133 / 135 / 133 words, the same as the
  unchanged source; 548 against 564 bytes stays); SIFCMD `func_006E8` and `func_00D18` with
  a `void *` handler argument copied to a typed local (27 and 55 words, were 27 and 53);
  `func_00A74` has no copy to remove. LOADCORE `func_00030`: SYSMEM's record through
  lc.image_info without `sysmem` (320 words), from b.sysmem_lib (93), the stores
  reordered (94), a block-local pointer (90, unchanged); the &lc.image_info base stays in
  s2 (lc.reboot_notify lies inside the same structure as lc.hooks, on which retail bases
  its first stores, so a separate global is ruled out). 989NOMID `func_0A0C0`: the
  container copy as a cast of block (6 words, unchanged), with `block->next` (16).
- LOADCORE `ApplyElfRelSection` (`ae1`-`ae4`; was 444 bytes, 98 words): indexed `rel[i]`
  forms 412-428 bytes (no strength reduction at all); the pointer form with `case 0:
  break;` 452, and with case 4's value in its own statement 436 bytes, 97 words: retail's
  case tree (its `slti 2` test exists because of a case 0) and retail's walk (rel kept in
  a1 as rel + 8, a copy in t2); case bodies in retail's order (2, 4, 250, 5, 1 / 6)
  436-440 bytes, 100 words. Left in all: the loop optimiser moves every constant out of
  the loop (retail moves only 4, 1 and 0xffff0000). Not installed.
- Not reached with a new idea: CDVDMAN `sceCdInit` (its forty-eighth-pass forms stand),
  DBCMAN's two, TIMEMANI `AllocHardTimer` (`i = t - timers`, the one-variable form of this
  pass's cause, was already tried there), 989NOMID's other 21.

### Facts established (see "RPC facts for the port")

No EE-visible fact changed. Now byte-verified: MODLOAD's start and stop calls (argv built
from the argument strings, argc, the state after the entry's result) and the reboot's
last step (fact 88's tags changed to matched). Fact 64 (cdrom0: devctl) stays unmatched;
its tag now says retail's size, 54 words.

### Corrections

- MODLOAD's file header listed three NOT MATCHED functions; now every C function matches.
- `cdrom_dev.c`'s devctl comment said 1552 against 1548 bytes; rewritten for this pass's
  form and what is left.

### Not started this pass

989NOMID's other 21 (only `func_0A0C0` tried); DBCMAN `func_013EC` / `func_0153C`; TIMEMANI
`AllocHardTimer` and CDVDMAN `sceCdInit` beyond reading them.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed (the 989NOMID
  step of `verify_all.sh` rewrites the 989NOMID row of "Audio modules", unchanged, 498).
- Sources installed (copied to `.new`, then renamed, each after the linked check of that
  exact file): `iop_drivers/MODLOAD/modload.c` (three times; final MD5
  657b439ff3556f856655073119d756de), `iop_drivers/CDVDMAN/cdrom_dev.c` (MD5
  5cef30e404a9072d8c13b105573b8a67; IOPRP280 and DNAS280 linked checks).
- Scratch `build/iop_drivers/scratch59/`: the fifty-eighth pass's helpers pointed at
  scratch59 / `tmp/t59`, `snap.ps1` (the snapshot), `peek.py` (reads a word of a retail
  IRX at an address), the specs named above, `pre/` (sources before each run), logs.
  `tmp/t59/` deleted at the end.
- Snapshots: kept `drivers-20261220-1230`, `-20261227-0209` and the newest five.

## Sixtieth pass (27 December, after 3.45 a.m.)

State found at the start (`build/iop_drivers/scratch60/v0.log`): equal line for line to
`scratch59/verify.log`, so all twenty-nine handed-over counts were confirmed. The run's
`mark_unmatched.py` step changed no source (every `.c` / `.h` under `iop_audio/` and
`iop_drivers/` compared equal to `scratch60/pre/src.tar`, `snd989.c` differing in its time
stamp only; the same after the final run against `pre/src2.tar`, `cmp2.log`). Snapshots:
`drivers-20261227-0349.zip` (before the first edit), `-0419`, and the final one. Final
rerun: `build/iop_drivers/scratch60/verify.log` (differs from `v0.log` in the two CDVDMAN
lines only).

| Module | Matched linked | Change |
|---|---|---|
| CDVDMAN (IOPRP280) | **133 of 142** (was 131; 41660 bytes) | `func_02A54` (cdrom0: devctl), `sceCdRV` |
| DNAS280 CDVDMAN | **140 of 150** (was 138; 42768 bytes) | the same two, from the same source (DNAS280's three extra devctl numbers included) |

**Matched**
- CDVDMAN `func_02A54` (54 words before; specs `scratch60/cd1`-`cd4`, installed `cdi2`):
  two causes together. (1) Case 0x4395's `p` set from arg after the -16 test (`u8 *p;
  result = -16; if (ptbl_cache_fd != -1) break; p = arg; i = 0;`): p then gets s1, the
  result's register (free during the walk), as in retail; set in its declaration it
  shared arg's register (s2). Alone this gave 1552 bytes (the 0x4395 block exact, the
  4327 block 4 bytes long). (2) Case 0x4327's value from an inline helper,
  `stm_command(&stm, &stm_result)`, returning `ioman_31(...) >= 0 && *stm_result != 0 ?
  0 : -5`: its value is formed in v0 and goes to the result through the `move s1,v0`
  that the function shares with func_0AF84's two calls (retail's jump to 0x300c). The
  same ?: written in the case (or `< 0 || == 0 ? -5 : 0`, a nested ?:, else-if) set s1
  directly: 6 words; in a local of its own (type: 291 words; j: 165); if / else 182.
  The helper's name is a reading; the bytes cannot show whether retail had a helper
  function or something that expands the same way.
- CDVDMAN `sceCdRV` (548 against 564 bytes before; `rv1`-`rv4`, installed `rvi`): the
  chunk as one conditional expression assigned to both, `cdvd.unk54 = dma.chunk = chunk
  != 0 ? (chunk > nsec ? nsec : chunk) : 0;`. The chained assignment keeps retail's
  re-read of dma.chunk and makes the compiler keep the address of state +0x34 in s0
  across the func_06C8C call (retail's `addiu s0,s0,32` for +0x54). Inner test `nsec >=
  chunk ? chunk : nsec` 3 words (the inner branch the other way), `nsec < chunk` or
  `chunk <= nsec` 560 bytes, `: chunk` for the outer 0 arm 7 words; the if / else with
  `(u16)dma.chunk` no change; a `volatile CdvdState *s = &cdvd` pointer 77 words.

**Closer, installed NOT MATCHED: SIFCMD `func_006E8`** (`sc1`-`sc4`, installed `sci`; 27 ->
17 words; linked check unchanged, 45 / 48)
- The copy loop written `src = (u32 *)packet; for (dst = buf, size = (size + 3) / 4, i =
  0; i < size; i++) *dst++ = *src++;` (dst set in the for statement, the size variable
  reused as the count, `n` removed): packet now in retail's a2 and retail's blez kept.
  Left: size / count (a1 here, v1 in retail) and the counter (v1 here, a1) swapped, and
  the handler table added the other way at the join. Tried, not better: dst before src
  (27), a while loop (27), packet set to buf before the copy (78), the count in its own
  variable in the for (17, beqz), the counter first in the for (57), the handler as
  table + cid, cid + table or in two statements (no change or worse), the counter or the
  size reused for cid (70).

**Tried, not installed (fixed budget; specs in `scratch60/`)**
- One-walk-variable cause (work order item 1):
  - TIMEMANI `AllocHardTimer` (`tm1`, `tm2`): `n = t - timers` in the block, `t -
    &timers[0]`, a byte difference divided by the size (79 words, 376 bytes), `t = timers
    + alloc_order[i]` with t set before the loop, `id = t - timers` then `(id + 1) << 28`,
    the inverted test with `continue`: all 5 words (retail's t - timers in a2, the
    &timers register; here a0, the counter's); `break` and a test after the loop 416
    bytes, `goto found` 396.
  - SIFCMD `func_00A74` (`sa1`-`sa4`): the wrap of the packet counter written `pid =
    rpc->pid + 1; rpc->pid = pid; if (pid == 1) { pid = ++rpc->pid; pid--; }` comes to 3
    words (retail `li v1,1` in the wrap block, here `move v1,a0` from the hoisted 1); not
    installed: an odd shape that still does not match. Other spellings 5-38 words or 196
    bytes (`sa1`-`sa4` list them: `rpc->pid + 1` then store, `pid = 1` in the block, a ?:,
    `++rpc->pid - 1`, `rpc->pid++` reread).
  - FILEIO `func_00328` (`fi1`-`fi4`): FreeSysMemory's result used as the walk itself
    (`for (; r < buffer_max; r++)`), or `i = r` before the test, or one variable for
    result and walk (`i = FreeSysMemory(buf); if (i == 0) ... for (i = 0; ...)`): each
    264 bytes, 29 words with retail's layout and retail's `sltu` entry test, one word
    (retail's `move a0,zero`: a counter of its own starting at 0 beside r in a1) short;
    with u32 r, early return, `i = 0` set separately, a while loop or the store after the
    loop: 260-276 bytes. The fifty-fourth pass's 22-word form stays the closest at
    retail's size; nothing installed.
  - THREADMAN `GetThreadStackFreeSize` (`gt1`): a while loop, the bound in thid, `for (;
    cond; )`, `>> 2` / `<< 2`: 10 words (saved registers swapped), early return 184 bytes.
  - CDVDMAN `func_076A8` (`fa1`, `fa2`): the chunk as one ?: assigned to both (as in
    sceCdRV: 864 bytes), the ?: alone (198 words), a local alarm pointer and handler
    (202-203): no better.
  - CDVDMAN `sceCdInit` (`in1`-`in3`): `cdvd.end_result = cdvd.unk58 = 1; cdvd.error =
    cdvd.unk80 = 0;` or +0x80 stored through `cdvd_plain` give retail's size (588 bytes,
    14 words: retail bases the stores on +4, stores end_result first and loads cdvd_ef
    after them); `unk58 = end_result = 1` with `cdvd_plain` 14; other chains and a local
    pointer to +0x80: 584 bytes. Not installed.
  - CDVDMAN `func_0287C` (`io1`): the 0x4327 helper used for 0x630d / 0x630e (528 bytes),
    a helper with the memset and command number (544): worse.
- LOADCORE `ApplyElfRelSection` read again (not compiled further): retail walks rel with
  two pointers (t2 = rel for the offset, a1 = rel + 8 for the info byte at -4 and for
  rel[1].offset), keeps count + 1 in t4 (never used) and hoists only 4, 1 and 0xffff0000;
  this looks like loop.c's giv handling of an indexed or two-pointer walk rather than a
  source constant, so the next attempt should start from the walk, not from the case order.

### Facts established (see "RPC facts for the port")

No EE-visible fact changed. Now byte-verified: the cdrom0: devctl (fact 64; both builds,
so DNAS280's GUID / model id / disk id numbers too) and sceCdRV, the DVD read start (fact
57's tag). The fact text needed no correction.

### Corrections

- The "Other drivers" table still had LOADCORE at 40 of 54 (4 not matched), MODLOAD at 64
  of 69 (4) and DNAS_CDVDMAN at 136 of 150; now 42 (2), 68 (0) and 140 (10), with CDVDMAN
  133 (7).
- `cdrom_dev.c`'s devctl comment: rewritten for the match; the DNAS280 paragraph no longer
  says NOT MATCHED. `cdvdman.c`'s sceCdRV comment: rewritten for the match.
- SIFCMD `func_006E8`'s comment: 17 words, with this pass's forms.

### Not started this pass

LOADCORE `func_00030`; 989NOMID's other 21; DBCMAN `func_013EC` / `func_0153C`; CDVDFSV's
four, USBD's six, MC2_S1's two, SYSMEM's two and SYSCLIB `prnt` beyond reading their notes
(budget; whether this pass's causes reach them is not known); the kernel modules' DNAS280
copies are the same files, so nothing separate to do there.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed (the 989NOMID
  step of `verify_all.sh` rewrites the 989NOMID row of "Audio modules", unchanged, 498).
- Sources installed (copied to `.new`, then renamed, each after the linked check of that
  exact file): `iop_drivers/SIFCMD/sifcmd.c` (MD5 2459ec20631e6bedc5f4ae01030fcca2),
  `iop_drivers/CDVDMAN/cdrom_dev.c` (MD5 6927bb634b06c0a69d50834ec2b2102a; IOPRP280 and
  DNAS280 linked checks), `iop_drivers/CDVDMAN/cdvdman.c` (MD5
  519550363383f5750688ca3455a27096; both checks).
- Scratch `build/iop_drivers/scratch60/`: the fifty-ninth pass's helpers pointed at
  scratch60 / `tmp/t60`, `full.sh` (whole -d listing of one function after a spec),
  `kc.sh` / `kcf.sh` (CDVDMAN linked and DNAS280 variant check of a spec), `fin60.sh`
  (final tar, verify and compare), the specs named above, `pre/`, logs. `tmp/t60/`
  deleted at the end.
- Snapshots: kept `drivers-20261220-1230`, `-20261227-0209` and the newest five.

### Kernel modules summary

The thirteen modules of the IOPRP280 boot image that every check covers (IOPRP280 and
DNAS280 hold the same files except CDVDMAN, CDVDFSV and EESYNC, which have their own
DNAS280 rows). All are IOP GCC 2.8.1 `cc1 -O2 -G0`, no `-msoft-float`, `iop-as -g`.
Counts are matched linked from `scratch73/verify.log` (SIFCMD 45 -> 46 in the sixty-first pass and 46 -> 47 in the seventy-third; the others unchanged).

| Module | Matched linked | EE-visible facts (see "RPC facts for the port") | Near misses / not written |
|---|---|---|---|
| SYSMEM | 18 / 20 | 75 (allocation modes, results) | `func_00060` (10 words), `func_00580` (allocator core, block order) |
| LOADCORE | 42 / 54 | 87 | `func_00030`, `ApplyElfRelSection` (registers); 10 assembler entries |
| EESYNC (+ DNAS280) | 4 / 4 (4 / 4) | 74 (reboot handlers; DNAS280 clears EE 0x84000-0xfffff) | - |
| SYSCLIB | 41 / 47 | 85 | `prnt` (registers); 5 assembler routines |
| SIFMAN | 37 / 38 | 80, 81 (DMA queue, flags, transfer calls) | `sceSifDmaStat` (block order; its double read of the counter is a volatile read) |
| SIFCMD | 47 / 48 | 83, 84 (commands, RPC packets) | `func_00D18` (3 words, registers) |
| THREADMAN | 132 / 139 | 87, 89 (thread id, unsupported calls, scheduling, waits, alarms) | 2 written NOT MATCHED: SetEventFlag (56 words; retail's tail in `scratch51/se3` V2, left t's register), GetThreadStackFreeSize (10 words); 5 assembler (`func_064D8` and `func_06514` reclassified in the sixty-ninth pass) |
| TIMEMANI | 29 / 31 | 79 | `AllocHardTimer` (1 register); the -1 stub (assembler) |
| MODLOAD | 68 / 69 | 87, 88 (requests, load / start / stop / unload, access modes 2 and 4, reboot) | every C function matched; `func_02E60` assembler (syscall 12) |
| IOMAN | 45 / 45 | 82 | - |
| ROMDRV | 15 / 15 | 76 | - |
| STDIO | 15 / 15 | 77 | - |
| LOADFILE | 32 / 32 | 78 (server 0x80000006) | - |
| FILEIO | 50 / 52 | 86 (servers 0x80000001, 0x80000003) | `func_00328` (loop-entry test), `func_00744` (registers, stack slots) |

The game's own MSIFRPC (20 / 21, facts 70-73) is not in the boot image. Of everything the EE
talks to on the IOP's kernel side (SIFCMD's commands and RPC, FILEIO's and LOADFILE's
servers), only SIFCMD's receive interrupt and other-data handlers and FILEIO's buffer
release and read are still unmatched C (SIFCMD's packet allocation matched in the
sixty-first pass); their facts are tagged so.

## Sixty-first pass (27 December, after 4.30 a.m.; interrupted once by a server restart)

State found at the start (`build/iop_drivers/scratch61/v0.log`): equal line for line to
`scratch60/verify.log`, so all twenty-nine handed-over counts were confirmed. The run's
`mark_unmatched.py` step changed no source (every `.c` / `.h` under `iop_audio/` and
`iop_drivers/` compared equal to `scratch61/pre/src.tar`, `snd989.c` differing in its time
stamp only, `cmp0.log`; the same after the final run against `pre/src2.tar`, `cmp2.log`,
except `iop_drivers/NETCNFIF/netcnfif.c`, the network agent's file, which it changed during
the run (size and time stamp; not this pass's and not `mark_unmatched.py`'s).
Snapshots: `drivers-20261227-0430.zip` (before the first edit), `-0451` (after the
SIFCMD install, taken when the pass resumed) and the final one. After the server restart
the files were checked first: `sifcmd.c` had the installed MD5, no `.new` file anywhere,
the status file unchanged, and none of this pass's WSL jobs still running. Final rerun:
`build/iop_drivers/scratch61/verify.log` (differs from `v0.log` in the SIFCMD line only).

| Module | Matched linked | Change |
|---|---|---|
| SIFCMD | **46 of 48** (was 45; 6232 bytes) | `func_00A74` (request packet, new rpc_id) |

**Matched: SIFCMD `func_00A74`** (spec `scratch61/sa5`, installed `sai`)
- Shared cause found this pass: **a value taken in each arm of the test on it.** Retail
  computes old + 1, stores it, and in the wrap arm loads the constant 1 into the id's
  register and stores old + 2. Written `rpc->pid++; if (rpc->pid == 1) pid =
  rpc->pid++; else pid = rpc->pid;`, the id is read in each arm; in the wrap arm cse
  knows the counter equals 1 and puts the constant there (retail's `li v1,1`), and the
  second increment folds to old + 2. `if (++rpc->pid == 1)` with the same two arms gives
  the same bytes (V2); the bytes cannot tell the two apart. Forms with the id taken from
  `++rpc->pid` before the test (`pid = rpc->pid++` only in the wrap arm, `rpc->pid =
  pid + 1; pid = 1;`, `pid = rpc->pid; rpc->pid = pid + 1;`) stay at 27 words / 196 bytes.
  Linked check of the exact file before installing.

**Tried, not installed (fixed budget; specs in `scratch61/`)**
- SYSMEM `func_00060` (`sm1`, `sm2`; 10 words): no table local, the test on the local,
  the table formed before the clamp, the size masked in place, the size stored first,
  `sysmem.table = table = ...`, a u32 local for the table, the comparison reversed or
  negated, `(u32)size`, `>= 0x7fff01`: 10-17 words or 4 bytes longer, never fewer.
- MC2_S1 `func_02AB0` (`mc1`; 4 words): `line0 = ~(~line0 ^ i)` (4 bytes shorter),
  `-1 - i` (4), the line1 statement first with a self-cancelling xor (5).
- MC2_S1 `func_00764` (`mc2`; 13 words): the word set after the DMA stores (13), the
  command pointer at the top (31), `recv_dma.size = send_dma.size = 0x24` (13), the length
  masked in place (15), the store through `(&transfer.command[0].word)[n]` (13).
- CDVDFSV `func_02568` (`fs1`; 2 words): a local copy of check (60), the mode copied in
  each branch (size 524), a test of nsec before the loop (508).
- CDVDFSV `func_02A10` (`fs2`; 47 words): request read through the parameter at the end
  (433 words, 4 bytes longer), the parameter typed `u32 *data` (the same); the macro form
  did not compile (`data` is also a field name).
- USBD `func_04A34` (`us1`, `us2`; 2 words): the test on `copy.callback` or on the local,
  the local set after the test, each call through the other spelling: all 2 words; an
  inline helper for the asm / call / asm group (7-13 words).
- USBD `func_00814` (`us3`; 9 words): the device set after the result test (13), hub and
  device after it (size 228), the device after func_00458 (15), `hub->ports > i` (13).
- SYSCLIB `prnt` (`sy1`; 78 words): walking `format` itself (91), `while (--size >= 0)`
  (130), an indexed output loop (111).
- CDVDMAN `sceCdInit` (`in4`, `in5`; 14 words): with `unk58 = end_result = 1` (one shared
  constant, retail's store order) the size falls to 584 unless the +0x80 store is apart;
  `unk80 = cdvd_plain.error = 0` 13 words (the base moves to +0x58), a volatile pointer to
  +0x80 in a chain (folded into `sw zero,124`), other chains through `cdvd_plain` 14-38
  words. Reading: retail's `addiu v0,v0,124; sw zero,0(v0)` and its load of cdvd_ef after
  the stores look like a store through a pointer the compiler cannot tell from cdvd_ef;
  no C form found that keeps the pointer.
- SIFCMD `func_006E8` (`sc5`, `sc6`; 17 words): the count set after the guard (28), a
  positive guard (size 316), src set in the for statement (17), the copy in three
  statements (17), `>> 2` (size 304), the size and counter variables swapped in role
  (17 each: renaming pseudos does not move the allocation).
- SIFCMD `func_00D18` (`sd1`, `sd2`; 53 words): the test's arms swapped, `== 0`, rec_id in
  a block-local, an untyped rpc argument with a typed local, both arguments untyped: 53-55.
- LOADCORE `ApplyElfRelSection` (`ae1`, `ae2`; 444 against 404 bytes): from the walk, as
  the sixtieth pass asked: `i = 1; i <= count` (444), `i + 1 <= count` (448), an end
  pointer (440), `--count >= 0` (432), rel stepped at the end of the body (444); the case 4,
  1 / 6 and 2 values in a temporary (444). Read from retail's listing: the 1 hoisted is
  the case 1 compare's and count + 1 is formed from it (`addu t4,a2,t5`), so count + 1 is
  a hoisted invariant whose use strength reduction later removed; retail's case-value
  compares (2, 6, 250) and masks stay inside the loop, which points at loop.c's
  register-pressure threshold for moving constants, not at the source of the cases.
- FILEIO `func_00328` (`fi5`; 260 against 268 bytes): the call in the test, r u32 with i
  s32, an empty then-arm with the body in the else: all 260.
- TIMEMANI `AllocHardTimer`: read only; nothing new to try beyond the sixtieth pass's list.

### Facts established (see "RPC facts for the port")

No EE-visible fact changed. Now byte-verified: SIFCMD's request packet allocation (fact
84: rec_id = index << 16 | 6, rpc_id from the counter, 0 skipped after a wrap so the
packet gets 1 and the counter goes to 2). The fact text needed no correction.

### Corrections

- `sifcmd.c`'s `func_00A74` comment: rewritten for the match (it said NOT MATCHED, 27
  words). The "Other drivers" and "Kernel modules summary" tables: SIFCMD 46 / 48, two not
  matched (`func_006E8`, `func_00D18`).

### Not started this pass

LOADCORE `func_00030`; CDVDMAN `func_076A8` and `func_0287C` beyond reading their notes;
989NOMID's other 21; DBCMAN `func_013EC` / `func_0153C`; THREADMAN's seven; FILEIO
`func_00744` (budget, and the session restart).

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed (the 989NOMID
  step of `verify_all.sh` rewrites the 989NOMID row of "Audio modules", unchanged, 498).
- Source installed (copied to `.new`, then renamed, after the linked check of that exact
  file): `iop_drivers/SIFCMD/sifcmd.c` (MD5 91e69b575a925dce63c35bb007da8137).
- Scratch `build/iop_drivers/scratch61/`: the sixtieth pass's helpers pointed at
  scratch61 / `tmp/t61` (copied with them: the sixtieth pass's numbered `p*` / `k*` / `i*`
  job scripts, unused here), `fin61.sh`, this pass's job scripts `q1`-`q32`, the specs
  named above, `pre/`, logs.
- Snapshots: kept `drivers-20261220-1230`, `-20261227-0209` and the newest five.

## Sixty-second pass (27 December, after 5 a.m.)

State found at the start (`build/iop_drivers/scratch62/v0.log`): equal line for line to
`scratch61/verify.log`, so all twenty-nine handed-over counts were confirmed. The run's
`mark_unmatched.py` step changed no source (every `.c` / `.h` under `iop_audio/` and
`iop_drivers/` compared equal to `scratch62/pre/src.tar`, `snd989.c` differing in its time
stamp only, `cmp0.log`; the same after the final run against `pre/src2.tar`, `cmp2.log`;
no network-agent file changed during either run). Snapshots: `drivers-20261227-0502.zip`
(before the first edit), `-0528` (after both installs, before the final run) and the final
one. Final rerun: `build/iop_drivers/scratch62/verify.log` (differs from `v0.log` in the
989NOMID lines only).

| Module | Matched linked | Change |
|---|---|---|
| 989NOMID | **499 of 521** (was 498; 87,456 bytes) | `func_0A0C0` (release a data block) |

**Matched: 989NOMID `func_0A0C0`** (spec `scratch62/na1` V4, installed `nai`; ProDG 2.95.2)
- New cause: **a test of the field the walk loop stopped on, read again after the loop.**
  The loop `while (walk->next != block) walk = walk->next;` ends only when walk->next is
  the block; the unlink written `if (walk->next == block) walk->next = block->next;`
  matches. The compiler drops the always-true test, but because the field is read again
  in it, cse knows walk->next equals block there: retail's next pointer is loaded from
  the block's own register (s2) after the loop, and the walker stays in a1. The bytes
  cannot show whether the source had this test or something that expands the same way;
  the comment says so. Not yet tried on any IOP GCC 2.8.1 near miss (which of them end a
  walk this way was not checked).
- Other forms (`na1`): the loop's next pointer in its own variable (`(next = walk->next)
  != block`, 20 words, 244 bytes), first_block read once into the walker before the test
  (19 words, 248 bytes), the same with `walk->next = block->next` (19, 256 bytes),
  `first_block = first_block->next` in the first arm (did not compile here).
- Linked check of the exact file (`nfin.sh nai`: 499 functions, 87,456 bytes) before
  installing. Installed as a plausible-source form of the kind the rules allow (a check
  the bytes cannot confirm, which the compiler removes); because the test is always true
  the orchestrator may want to confirm that it is accepted (the USBD `func_05728` dead
  loop was not).

**Tried, not installed (fixed budget; specs in `scratch62/`)**
- THREADMAN `func_064D8` (`tm1`, `tm2`; 72 against 60 bytes, 13 words): both products in
  u64 variables (`tm1` V1) gives retail's `multu` for the second product, but the high
  word is then taken with a DImode shift (`srl v0,t1,0; move v1,zero`, 76 bytes) and
  that product's `mfhi` stays; the high word through a union `{ u64 d; u32 w[2]; }` (`tm2`
  V2 / V4) comes to 64 bytes, 13 words (retail's layout; left: the second product's dead
  `mfhi` and the registers); `((u32 *)&a)[1]` 76 bytes; the 64-bit add of `b << 32`, one
  expression, `(src[1] << 32 | src[0]) * mul`: 92-120 bytes. Not installed (an odd form
  that still does not match). Reading: retail's second product is a 64-bit unsigned
  product of which only the low word is used, read straight from LO.
- THREADMAN `func_06514` (`tm3`; 144 against 152 bytes): `u32 i` (148 bytes, 34 words),
  a do-while, `qlo <<= 8; qlo += ...`, `i = qhi` as the start, the statement order and
  `r %= div`: all 144 bytes, 31-32 words (the loop is still reversed).
- THREADMAN `GetThreadStackFreeSize` (`gt1`; 10 words): the test in the `for` condition,
  the thread pointer reused for the stack: 10 words; a while loop with `*stack++`, the
  pointer stepped in the `for`, a return in the loop: 172-184 bytes.
- THREADMAN `SetEventFlag`: read only (budget).
- DBCMAN `func_013EC` (`db1`; 8 words): the two stores in an inline helper returning 1
  (`return link_pair(...)`), a void helper then `return 1`, the helper in a `?:`: all 8
  words (the 1 still copied from v1); the result in `dep` with if / else: 17 words.
  `func_0153C` has the same cause and was not tried separately.
- FILEIO `func_00744` (`fi1`; 109 words): `rq->fd` at each io_read (186), `req` without the
  `rq` copy (125), both (186).
- LOADCORE `func_00030` (`lc1`; 90 words): `lc.reboot_notify = notify = alloca(...)` (90),
  the field stored then read back into notify, `notify = lc.reboot_notify = ...`: 1616
  bytes, 283 words.
- CDVDMAN `func_0287C` (`io1`; 33 words): 0x630e jumping by `goto` into 0x630d's tail or the
  reverse (452 bytes, 60 / 75 words), 0x630d's result as if / else (33).
- CDVDMAN `func_076A8` (`fa1`; 202 words): the unk_d1d4 / +0x9c test as nested ifs or
  negated `||` (202), a local pointer to read2_mode passed to sceCdRead0 (211).
- 989NOMID `grain40_ADD_REGISTER` (`ng1`; 15 words): the sum in each arm (22), the
  register index in a local (15), the amount in a local (21), the clamp as one `?:` (18).
- 989NOMID `snd989_export58` (`ng1` V5 / V6; 19 words): the result formed in `whole`, the
  quotient copied into result first: 19.
- 989NOMID `func_0EE48` (`ne1`; 28 words): the best test as if / else-if, its operands
  swapped, `best = &table[i]`: 28 each.
- CDVDFSV `func_02568` (`fs1`; 2 words): the mode copied with memcpy (2), field by field
  (125), in each branch (124).
- SYSMEM `func_00060` (`sm1`; 10 words): the size stored in each arm of the clamp (29), the
  size stored before the table (30), the clamp as `?:` (29), the table stored without the
  local (12).
- Not reached: 989NOMID's other 18 (the large stream / voice functions), USBD
  `func_04A34` (read only: the sixty-first pass's forms cover the ideas of this pass),
  MC2_S1 `func_02AB0`, CDVDMAN `sceCdInit`, SIFCMD `func_006E8`.

### Facts established (see "RPC facts for the port")

No EE-visible fact changed. 989NOMID's block release (`func_0A0C0`: the sounds using a
block are stopped, containers released block by block, the block taken off the list) is
now byte-verified; no fact text depended on it.

### Corrections

- `threadman.c`'s header comment listed seven C functions NOT MATCHED, three of them
  matched in the forty-first, fiftieth and fifty-first passes (`iSetEventFlag`,
  `ipAllocateVpl`, `func_05A8C`); now four, with those passes named (comment only;
  linked check of the exact file before installing, 132 / 139 unchanged).
- `snd989.c`'s `func_0A0C0` comment rewritten for the match; the 989NOMID section's "Tried
  and left" list marks it matched.

### Not started this pass

989NOMID's other 18 beyond the three above; DBCMAN `func_0153C` separately; THREADMAN
`SetEventFlag`; USBD `func_04A34`, MC2_S1 `func_02AB0`, CDVDMAN `sceCdInit` and SIFCMD
`func_006E8` beyond reading their notes (budget).

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed (the 989NOMID
  step of `verify_all.sh` rewrote the 989NOMID row of "Audio modules": 499).
- Sources installed (copied to `.new`, then renamed, each after the linked check of that
  exact file): `iop_audio/nomid989/snd989.c` (MD5 03fb638e6ac1c0e25aa8c6569c5fd51f),
  `iop_drivers/THREADMAN/threadman.c` (MD5 5f9a5fa0b37e123b67898c3937b5b4d1).
- Scratch `build/iop_drivers/scratch62/`: the sixty-first pass's helpers pointed at
  scratch62 / `tmp/t62` (its numbered job scripts not copied), `s0.sh`, `fin62.sh`, this
  pass's job scripts `q1`-`q20`, the specs named above, `pre/`, logs.
- Snapshots: kept `drivers-20261220-1230`, `-20261227-0209` and the newest five.

## Sixty-third pass (27 December, after 5.35 a.m.)

State found at the start (`build/iop_drivers/scratch63/v0.log`): equal line for line to
`scratch62/verify.log`, so all twenty-nine handed-over counts were confirmed. The run's
`mark_unmatched.py` step changed no source: every `.c` / `.h` under `iop_audio/` and
`iop_drivers/` compared equal to `scratch63/pre/src.tar` except `snd989.c` (time stamp
only) and the network agent's `PPP/ppp.c` (changed by that agent during the run; not
mine), `cmp0.log`. The final run against `pre/src2.tar` (`cmp2.log`): `snd989.c` time
stamp only. Final rerun: `build/iop_drivers/scratch63/verify.log`, equal line for line to
`v0.log`. Snapshots: `drivers-20261227-0538.zip` (before the first edit), `-0607`
(after the install and the final run, before this file's edit) and the final one.

No count changed this pass.

**Orchestrator decision recorded** (see "Decisions taken"): 989NOMID `func_0A0C0`'s
guarded unlink (`if (walk->next == block) walk->next = block->next;` after a walk that
can only end with that field equal to block) stays accepted. A redundant but sensible
check that a programmer could have written (a guard, a re-test, a defensive null check)
is allowed when it is what matches, with a comment saying the bytes cannot confirm it;
code with no purpose at all (empty or dead loops, dead stores, statements that exist only
to move registers) is not. `snd989.c`'s comment on `func_0A0C0` already says the bytes
cannot show the test.

**Work order 1: the sixty-second pass's cause on every unmatched function that ends a
walk and then uses, links or unlinks the node** (both compilers). Candidates found by
reading every NOT MATCHED function's loops (`scratch63/walks.py` lists them):
- MSIFRPC `sceSifMEntryLoop` (walk to the list's end, then link; `m1`): the re-test
  `if (last->next == 0)` after the goto walk: 9 words, unchanged; the walk as a while
  loop with the re-test: 180 words; re-test against the entry: 178.
- THREADMAN `SetEventFlag` (walk that unlinks the threads it wakes): no field re-test
  fits (the walk does not stop on a field's value); see below for what was found.
- DBCMAN `func_0153C` (slot search, then the pair stored; `db1`): the 1 returned from a
  flag `ok = func_00E38(socket) == 1` (12 words, 212 bytes), `return slot != -1` and
  `return socket >= 0` (17 each). `func_013EC` has the same cause (not tried
  separately). The residue is still the 2.8.1 first scheduling pass's (twenty-fifth pass).
- USBD `func_04A34` (takes a request off done_list, then calls its done function; `us1`):
  the done function read from the copy in one call and from the local in the other, in
  both assignments, with the null test on the field or on the local (four forms): 2 words
  each, the same two (retail's `move a3,v1` in the null test's delay slot and `jalr a3`
  on the one-packet path). cse merges every copy of the value; what makes retail keep a
  second register is not found.
- SYSMEM `func_00580` case 0 / 1 (search, then use the block) and 989NOMID `func_11EFC`,
  `func_16068`, `func_0254C`, `func_03FA8`, `func_084F0` read: their residues are not
  after a search that stops on a field's value (not tried).

**THREADMAN `SetEventFlag`: closer, installed, NOT MATCHED** (`t2` V2 / `te1`; 480 -> 476
bytes against 472)
- Retail's layout: `if (n > 0) goto wake;` at the end of the bits block, the shared
  `CpuResumeIntr(state); return 0;` after it, and `wake: th.next = 0; return
  func_00474(0, 0, state, 0);` last. This gives retail's `bgtz` and block order (the
  forty-first pass's forms all gave `blez`). `n = 0` at the top with the n == 1 / n <= 0
  (or n == 0) tests after the bits block: 484 bytes, 113 words.
- Left (unlinked listing, `q4.log`): retail keeps the woken thread t in a1, this compiler
  in a0; so retail copies it to a0 for `func_066C0` in a delay slot and to "last" in the
  load delay slot of the waiting count, where here "last = t" takes a word of its own.
  Tried without any change to t's register (`t1`, `t3`, `t4`, `t5`): "last = t" after the
  count or after the call; `func_066C0(&last->queue)`; t for the status store and
  `func_0049C`; five declaration orders; the walk as a while loop with both tests; the
  next pointer read as `t->queue.next`; the step in the `for` statement (492 bytes).
- Linked check of the exact file before installing: 132 of 139, unchanged.

**Work order 2 (fixed budget, listings in `scratch63/q*.log`)**
- MC2_S1 `func_02AB0` (`q13.log`): listing read; the four words are the two
  accumulators' registers as recorded (retail t0 for the i accumulator). No new form
  beyond the twenty-fifth pass's list was found worth a run.
- CDVDMAN `sceCdInit` (`in2`): retail forms +0x80's address in a register
  (`addiu v0,v0,124; sw zero,0(v0)`) from the base it set for end_result (cdvd + 4),
  and loads cdvd_ef and 0x29 after the four stores. A volatile pointer local for +0x80,
  set before or after the other stores: 37 words (unchanged); with
  `cdvd.end_result = cdvd.unk58 = 1` as well: 14 words (as the sixtieth pass's V4 / V5).
  Not installed.
- SIFCMD `func_006E8` (`q17.log`): listing read: retail keeps size and count in v1 and
  the counter in a1 and adds index + table at the join; no new form run.
- 989NOMID's other 18: not started (each is 100 to 964 words).

**Work order 3**
- THREADMAN `func_064D8` (`q18.log`, `tm2` V2 rerun): 64 bytes, 13 words. Retail's second
  product is `multu` + `mflo` only; every 64-bit form tried here keeps the dead `mfhi` (the
  move from HI/LO is one insn for the whole 64-bit value in 2.8.1) and the 32-bit forms
  give `mult`. No new form found.
- Not reached: the rest.

### Facts established (see "RPC facts for the port")

No EE-visible fact changed.

### Corrections

None.

### Not started this pass

989NOMID's other 18; DBCMAN `func_013EC` separately; MC2_S1 `func_02AB0` and SIFCMD
`func_006E8` beyond reading their listings; THREADMAN `func_06514`,
`GetThreadStackFreeSize`; the rest of work order 3.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed (the 989NOMID
  step of `verify_all.sh` rewrote `snd989.c`'s time stamp only).
- Source installed (copied to `.new`, then renamed, after the linked check of that exact
  file): `iop_drivers/THREADMAN/threadman.c` (MD5 ad96aa17aae15137b5edf380ae428fc6).
- Scratch `build/iop_drivers/scratch63/`: the sixty-second pass's helpers pointed at
  scratch63 / `tmp/t63` (numbered job scripts not copied), `fv.sh` (full listing per V,
  differing non-branch lines only), `walks.py`, job scripts `q1`-`q20`, the specs named
  above, `pre/`, logs.
- Processes started (all hidden WSL, all finished): 12904 (start run), 11304, 22744,
  23756, 3832, 21920, 4748, 29636, 9560, 30368, 16932, 6172, 28336, 22424, 14860, 5080,
  11776, 20660, 4724, 28204, 31452, 10112, 30668, 28668, 30236 (final run).
- Snapshots: kept `drivers-20261220-1230`, `-20261227-0209` and the newest five.

## Sixty-fourth pass (27 December, after 6.10 a.m.)

State found at the start (`build/iop_drivers/scratch64/v0.log`): equal line for line to
`scratch63/verify.log`, so all twenty-nine handed-over counts were confirmed. The run's
`mark_unmatched.py` step changed no source: every `.c` / `.h` under `iop_audio/` and
`iop_drivers/` compared equal to `scratch64/pre/src.tar` except `snd989.c` (time stamp
only) and the network agent's `INET/inet.c` (changed by that agent during the run; not
mine), `cmp0.log`. Final runs: `build/iop_drivers/scratch64/verify.log` and, after the
comment fix, `verify2.log` (equal to each other; 989NOMID 500, the other twenty-eight lines
equal to `v0.log`).

Change of focus this pass (orchestrator): the functions that differ the most, each
rewritten from a clean listing of retail's function (`ra.sh`), structure first.

**989NOMID: 499 -> 500 of 521 matched linked.** Per function, the structural fault of the
old draft and what was tried (word counts from the unlinked check; every install after
the linked check of that exact file, `link989.py`: 500 matched linked):

- `func_093AC` (bank sample upload, 960 bytes): **matched** (was 214 words, 64 bytes
  short). Faults: the bank size was read from the header at every use (retail takes it
  and the SPU address into locals at the end of each header branch); the pointer fix-up
  is written in each arm of the magic test (retail tests the magic before setting flag
  1, and both arms set it); the DMA-channel wait is snd_InitMovieSoundEx's (`waited` flag,
  counting in the channel variable itself; the old plain counter loop gave other code);
  the SPU address in a variable of its own (reusing the `spu_address` parameter for it: 4
  words, two saved registers swapped in the prologue); the destination `address + offset`
  written in the call (a `dest` variable: 93 words; `offset += address`: 98).
- `func_1ABD4` (pan law, 692 bytes): 111 -> 44 words, installed NOT MATCHED. Faults: the
  louder side was found as `ABS(out[1]) < ABS(out[0])` (retail takes out[0]'s absolute
  value first: `ABS(out[0]) > ABS(out[1])`); the "exactly one negative" test needs
  `(out[0] >= 0 && out[1] < 0) || (out[0] < 0 && out[1] >= 0)` (44; the order of the
  old draft 103-111, four other orders 101-106, `?:` 47, `(a < 0) != (b < 0)` 111, out[0]
  in an s16 local 111); the back half as `if (out[0] < 0 || out[1] < 0) { ... } else`
  (45; else-if chain 47, out[0] >= 0 first 47, one condition 49, a side flag 41-42 but
  with a flag register retail does not have). Left, one cause shared with func_1A560 and
  func_1A884: retail tests out[0] a second time from the 16-bit copy it kept, where this
  compiler already knows the sign and jumps past the test (front half after the "both
  negative" block, back half after the out[1] test). Not found.
- `func_1A560` (788 -> 804 bytes): 188 -> 52 words, installed NOT MATCHED. Faults: the
  level written as one expression (the compiler then multiplies master_volume by 0x102
  first; retail scales one variable in three statements: 72 words with two statements,
  52 with three); tone volume and pan declared s16 (sign-extended here, retail uses the
  argument registers as they are: whole words); the pan law written differently from
  func_1ABD4, whose code retail repeats word for word from the table lookup on. Left: the
  func_1ABD4 cause, and the table pointer's register.
- `func_1A884`: 209 -> 52 words, installed NOT MATCHED (rewritten as func_1A560, all
  volume arguments whole words: retail never narrows them; s8 / s16 parameters gave 210
  words and 916 bytes with the new body). Left: as func_1A560.
- `func_10D7C` (next queued stream part, 752 bytes): 132 words and 204 bytes short ->
  15 words (756 bytes), installed NOT MATCHED. Faults: a loop over the channels (retail
  writes the block out for the first channel and again under `if (stereo)`); a `part`
  local (retail reads the queued part through the handler at every use); a two-element
  channel array (an array gives a base register; two locals whose addresses are passed
  do not); `stereo = (x & 0x100) == 0` (compiled as shift / xor; the bit in a variable of
  its own gives retail's `andi` / `sltiu`). Left: the last three statements (retail loads
  D_1E368 before storing the next-up pointer and fills SignalSema's delay slot with the
  store). Tried: the store through `void *` and `u32` lvalues (no change).
- `func_13F2C` (stream fill from memory, 932 bytes): 198 words and 100 bytes short -> 54
  words at retail's size, installed NOT MATCHED. Faults: a `stream` local held across the
  stores (retail re-reads D_1E354 and its stream at every use, and in the write-back keeps
  the record in a register and re-reads only the stream: a `buffer` local there); the
  size changed in place (retail copies it to a local after the first test); the loop was
  `while (size)` with a break (retail: `while (left != 0 && result >= 0)`, part = left
  unless the ring has less); two returns (retail: failure as the `if` arm of an if /
  else, one `return result`); the receive record 6 words (Sony's sceSifReceiveData is 7,
  which puts the DMA record at sp+0x34 as in retail). Left: two register choices (the
  D_24E1C copy, the DMA destination) and a `source & 0x10000` that retail computes in the
  direct write-back and never uses; an `else if (source & 0x10000)` with the same two
  stores in both arms gives 948 bytes (the arms are not merged).
- `func_11EFC` (stream tick, 968 bytes): 225 -> 205 words, installed NOT MATCHED. Faults:
  the channel walk tested the result before stepping (retail: `for (...; channel != 0 &&
  result == 0; ...)`, `result = 0` just before it); func_11B54 called with one argument
  (**CORRECTED**: retail passes `1` as a second argument at both calls; func_11B54 now
  declared `(u32 handle, s32 unused)`, still matched); the start-now flag cleared from the
  stored value (`&= ~0x80`). Left: retail's frame is 8 bytes larger (its voice list at
  sp+0x18; something of 8 bytes below it, not found), which moves every stack offset,
  and the handler / first-channel registers are swapped (s3 / s2 in retail). Tried: the
  two channel pointers declared in the other order (no change).
- Not started: `func_15D3C`, `func_03FA8`, `func_16068`, `func_0254C`, `func_13964`,
  `func_084F0`, `func_122C4`, `snd_InitVAGStreamingEx`, `func_16460`,
  `snd_PlayVAGStreamByLocEx`, `func_14440` (the other eleven of the 18).

**LOADCORE (work order 2)**
- `ApplyElfRelSection` (404 bytes; `h1.spec`, `h2.spec`): the loop as an index loop with
  `rel[i + 1]` (no strength reduction: 436 bytes, 99 words), the pointer loop with `case
  0: break;` (452, 99), two pointers `rel` / `next = rel + 1` stepped together (448, 101).
  In every form the loop optimiser keeps every case value and mask in a register (s0-s3,
  t4-t9), where retail keeps only 4, 1 and 0xffff0000; the code shape is not what decides
  it. Not installed.
- `func_00030`: listing and note read; its one cause (the &lc.image_info base kept in s2,
  where retail stores lc.reboot_notify through the assembler's `at` form) was not tried
  again. Not reached: LOADCORE's other ten.

**Work order 3** (near misses): not reached.

### Facts established (see "RPC facts for the port")

No EE-visible fact changed. Internal reading corrected: 989NOMID func_11B54 has a second
parameter (passed 1 by func_11EFC, never read).

### Corrections

- 989NOMID `func_11B54`: called with two arguments (CORRECTED from one; see above).
- 989NOMID `func_13F2C`: the receive record for sceSifGetOtherData is 7 words (was 6).
- 989NOMID `func_1A560` / `func_1A884`: the volume and pan arguments are whole words (were
  s16 / s8).

### Not started this pass

989NOMID's other eleven (listed above); LOADCORE's ten other than `ApplyElfRelSection`
and `func_00030`; all near misses (work order 3).

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed.
- Source installed (copied to `.new`, then renamed, after the linked check of that exact
  file): `iop_audio/nomid989/snd989.c` three times: the six functions (MD5 5771...52331),
  func_11EFC with func_11B54's parameter (6287...7f953), and a fix of three doubled
  function comments (the first install put the new comment of func_10D7C, func_13F2C and
  func_1A560 below the `#define` / `typedef` / `extern` lines that stand between the old
  comment and the function, so each had two; the old ones removed, comments only, linked
  check 500 again; final MD5 89f470bcf9d6acc112740d7ba41e9679).
- Scratch `build/iop_drivers/scratch64/`: the sixty-third pass's helpers pointed at
  scratch64 / `tmp/t64`, new `fput.py` (put whole functions into a copy of snd989.c;
  refuses an empty result), `fj.sh` / `fj2.sh` (copy, put, check per V, side-by-side),
  `mkfin.py` / `mkfin2.py` / `dedup.py` (the install builds), job scripts `j1`-`j27`, the
  source drafts `a*.c` - `h*.spec`, `p*.c` (installed forms), `pre/`, logs.
- Processes started (all hidden WSL, all finished): 6756 (start run), 29596 (source
  compare), 20152, 28424, 28620, 30964, 28136, 33440, 7120, 9252, 32256, 27840, 15220,
  27972, 28540, 33408, 3684, 33172, 23608, 11536, 28044, 33012, 8080, 33372, 32468, 27672,
  26936, 32464, 33504 (first install check), 23764, 17500, 17888, 12400, 28952 (second
  install check), 16492 (final run), 18176 (comment fix check), 27600 (last rerun after
  the comment fix: `verify2.log`, equal line for line to `verify.log`; its source compare
  `cmp3.log`: `snd989.c` time stamp only).
- Snapshots: `drivers-20261227-0616` (before the first edit), `-0703` (before the first
  install), `-0715` (before the comment fix) and the final one; kept
  `drivers-20261220-1230`, `-20261227-0209` and the newest five.

## Sixty-fifth pass (27 December, after 7.20 a.m.)

State found at the start (`build/iop_drivers/scratch65/v0.log`): equal line for line to
`scratch64/verify2.log`, so all twenty-nine handed-over counts were confirmed. The run's
`mark_unmatched.py` step changed no source: every `.c` / `.h` under `iop_audio/` and
`iop_drivers/` compared equal to `scratch65/pre/src.tar` except `snd989.c` (time stamp
only), `cmp0.log`. Final run: `build/iop_drivers/scratch65/verify.log` (989NOMID 502; the
other twenty-eight lines equal to `v0.log`); its `mark_unmatched.py` step changed only the
three `[not matched: ...]` comment lines of the functions installed closer (moved to the end
of their comments; compared with `scratch65/pre2/src.tar`, `cmp2.log`).

Approach (orchestrator): each function rewritten from a clean listing of retail's function
(`ra.sh`), structure first. Per function, the structural fault of the old draft and what
was tried (word counts from the unlinked check; every install after the linked check of
that exact file, `link989.py`: 501, then 502 matched linked).

**989NOMID: 500 -> 502 of 521 matched linked.**

- `func_03FA8` (play a block sound, 984 bytes): **matched** (was 205 words, 48 bytes short).
  Faults: `index` declared s16 (retail never narrows it: a whole word; CORRECTED) and the
  scale passed to func_0D968 cut to 16 bits (retail passes the whole word; CORRECTED); the
  defaults of scale / pan / bend set in the declarations (retail sets each just before its
  test, and the pitch default as the `if` arm: `if (!(flags & 0x10)) pitch = 0; else ...`);
  three separate `return 0` after the handler was claimed (retail: everything under `if
  (handler != 0)`, the failure path sets `handler = 0`, and the end is `if (handler != 0) {
  unlock; return handle; } unlock; return 0;`); the pitch store after the flags byte and the
  first grain's delay after next_grain (both the other way round in retail's schedule); the
  grain loop as a plain `while` (retail: the guarded `do`/`while`). Last fault: the four LFOs
  addressed from a byte pointer (`raw + 0x5c + i * 0x30`; one pointer in the loop, where
  retail steps three); only `block->lfo[i].field`, an array of four Lfo records at +0x5c of
  BlockSoundHandler (new member `lfo[4]`, a reading), gives retail's three pointers. Tried
  for the loop and no change: a per-iteration byte pointer, the fields written at
  `raw + 0x5c + i * 0x30`, `((Lfo *)(raw + 0x5C))[i]`, `(Lfo *)(raw + 0x5C) + i`.
- `func_122C4` (stream channel tick, 1308 bytes): **matched** (was 280 words, 92 bytes
  short). Faults: the three play-address readings in a `for` loop over two rounds (retail
  writes the round out twice; `pos` takes the first reading; the fallback to the last known
  address only after the second round fails); the address register as a variable masked
  with 0xFFFF (retail: the expression in each call, cut once by the u16 parameter); the
  handler pointer held in a local (retail re-reads +0xd0 at every use); the core and number
  of the voice recomputed (retail keeps them as variables from the top and sets them again
  for the envelope read, through an `id` without 0x2240); the glitch handling as an `else`
  block with an inner `if` (retail: an else-if chain whose last `else` is error 0x35); the
  timer test with the field read before the call (`export70() > field + 10` reads it after);
  error 0x37's `result = -2` before the call; `(flags & 6) == 6 && !(flags & 0x10)` in one
  test (merged to `& 0x16`; retail: nested ifs). One odd shape, commented: in each round
  `if (pos == b || b == c) { if (pos != b || pos == c) pos = b; }` - the inner test changes
  nothing but is what gives retail's branch at 0x12400; the bytes cannot show its spelling
  (a plausible-source question for the orchestrator; installed with the comment). Tried for
  that part: `if (pos == b) { if (pos == c) pos = b; } else if (b == c) ...` (264 words),
  `if (b == pos || b == c) pos = b` (did not report), and round 2 in the same order as
  round 1 (255).
- `func_084F0` (load a bank from the data source, 1256 bytes): 304 -> 2 words at retail's
  size, installed NOT MATCHED. Faults: a wrong-type header returned 0 early (retail: the
  whole body under `if (type == 1 || type == 3)`, the error in the `else`, both reaching one
  `return (s32)bank` with bank initialised to 0); the header read from the stack struct
  (retail through a pointer to it, `header = &file`, kept in s2); the piece size signed
  (retail compares it unsigned: u32); the first clamp written `data_size < piece` (retail
  loads piece first: `piece > header->data_size`); the piece count and offset cleared
  before the seek (retail clears the offset after it). Left: retail fills the delay slot of
  the data-size test with the seek's `move a1,zero` and clears the count after it; tried
  three orders of the two clears (2-7 words).
- `func_16068` (SPU transfer finished, 1016 bytes): 218 -> 8 words at retail's size,
  installed NOT MATCHED. Faults: the four flag bits tested from the saved flag word (retail
  takes them into variables of their own before the word is cut to 0xF00); TRANSFERS[core]
  read before CpuSuspendIntr (retail reads it after the call and again at every use); the
  buffer selector as `?: 0x2C : 0` (retail: `which = (transfer != channel + 0x10)` and
  `* 0x2C` at the use); voice core / number inside one expression (retail: the module's
  core / number variables, `id = (core | (number * 2) | 0x2140) & 0xFFFF`). Left: retail
  forms the channel buffer's SPU address as (channel + 0x18) + which * 0x2C; the array form
  `((EdgeBuffer *)(channel + 0x10))[which].spu_address` gives (channel + which * 0x2C) +
  0x10 with offset 8 (8 words); spelling the sum out (`*(s32 *)(channel + 0x18 + which *
  0x2C)`, through `(u32)`, as `((s32 *)(channel + 0x18))[which * 11]`, from the first
  buffer's field address) gives 157-175 words. EdgeBuffer's +8 is now `spu_address` (as in
  Transfer; was `unk08[8]`).
- `func_0254C` (advance an LFO by two ticks, 1120 bytes): 110 words and 604 bytes short ->
  16 words at retail's size, installed NOT MATCHED. Fault: func_02B24 called in each case
  (retail has its body expanded six times). func_02B24 is now declared `inline` (not
  static: it is still emitted at 0x2b24 and still matched; nothing calls it with `jal`),
  which the decisions allow (an inline helper where the bytes cannot tell it from code
  written out). Then: the other LFO's base rate read as unsigned (retail's `srl`) and read
  again for the sum; the base depth read as a word for the product and as 16 bits for the
  sum; `level -= 0x7FFF` as its own statement in case 1; `lfo->depth * (rate >> 8)`.
  Left: in cases 5 and 6 two values sit in each other's registers. Tried: the product's
  operands in both orders in case 6 (no change), the case-1 value as one expression or in
  the other operand order (21-23 words).
- `func_15D3C` (put the edge bytes back): one form tried, not installed: the two buffers as
  `((EdgeBuffer *)(walk + 0x10))[which]` (198 words, was 192). Retail forms (walk + 0x14) +
  offset and (walk + 0x38) + offset in the inner loop, and uses s0 / s1 in the copies, so it
  has more values live than any form here; the same address shape as func_16068's residue.
- `func_13964` (fill from memory): 279 words; `along = 0` moved into the interleaved branch
  (282), the data field through `(&CHAN_EDGES(c)->data)[which * 11]` (245), a `u8 **data`
  set in each arm as retail's t4 (246-250, size 1164 against 1172, was 1136). Not installed:
  those shapes are not plausible source and do not match. Retail keeps channel + 0x14 in a
  register set in both arms of the first-channel test and recomputes `which * 44` in the
  copy, which says the source had a variable for the first buffer's data field.
- `snd_InitVAGStreamingEx`: 214 -> 209 words with the handler pointer as `(Handler58 *)(i *
  0x58 + (u32)D_1E2EC)` and the +0x54 store before +0x38; the last loop as `for (i = 63; i
  >= 0; i--)` (retail walks D_24E5C downwards; no change in the count). Not installed (too
  small a gain). Left: retail keeps the SPU address on the stack and &state in s0 (more
  values live in the channel loop), 4 words more code.
- Pan-law cause (`func_1ABD4`, work order 2): retail's out[0] copy is a zero-extending
  load (`lhu`) that is sign-extended with `sll` / `sra` at each use, next to a separate
  `lh` for the first test; so the second test's first half and the ABS code read out[0] as
  `(s16)` of a u16 value. Tried: `u16 *out` with `(s16)out[i]` at every read: retail's
  `lhu` copy appears, but the compiler still carries the sign of out[0] into the second
  test (44 words, unchanged). Not tried on func_1A560 / func_1A884.
- `func_10D7C` (work order 2): read only. Retail's load of D_1E368 comes before the
  next-up store; with the default alias rules a store through the handler (an incoming
  argument) may alias a global, so either the source evaluated D_1E368 first or the store
  is through something the compiler can separate; not tried.
- Not started: `func_16460`, `snd_PlayVAGStreamByLocEx`, `func_14440`, `func_13F2C`,
  `func_11EFC`.

**LOADCORE (work order 3)**: its twelve unmatched entries are `func_00030`,
`ApplyElfRelSection` and ten hand-written assembler entries (the entry stub, FlushIcache /
FlushDcache / SetCacheCtrl and their KSEG1 parts; "Kernel modules summary"), so `func_00030`
is the only other C function. Not reached this pass.

Shared causes found this pass (989NOMID, ProDG 2.95.2):
- An array of records inside a struct (`block->lfo[i].type`) is not the same code as the
  same address computed from a byte pointer: only the array keeps retail's separate loop
  pointers for the word members.
- A body that retail repeats in every case of a switch, which is also a function of its
  own: the function declared `inline` (not static) before its callers.
- A function whose failure paths return early but one error falls through to the final
  `return variable`: the body under `if (ok) { ... } else { error }` with the variable
  initialised to 0.
- A stack struct used through a pointer to it (`header = &file`) keeps its address in a
  saved register as retail.
- Operand order in a comparison decides which side is loaded first (`piece >
  header->data_size`; `export70() > field + 10` reads the field after the call).
- A value read twice in different widths (base depth as word and as u16) is two reads in
  the source.

### Facts established (see "RPC facts for the port")

No EE-visible fact changed. Internal readings: BlockSoundHandler has its four LFO records
at +0x5c as an array (from a match); EdgeBuffer / Transfer +8 is the SPU address of the
buffer.

### Corrections

- 989NOMID `func_03FA8`: `index` is a whole word, not s16; the scale is passed to
  func_0D968 unnarrowed (was `(s16)scale`). Its callers are unchanged and still match.
- 989NOMID `func_084F0`: the piece size is unsigned; a header of the wrong type returns
  through the final `return bank` (0), not an early `return 0` (same result).
- 989NOMID `func_0254C`: the other LFO's base rate is unsigned.

### Not started this pass

989NOMID `func_16460`, `snd_PlayVAGStreamByLocEx`, `func_14440`, `func_13F2C`,
`func_11EFC`, `func_1A560` / `func_1A884` (pan cause not carried over); LOADCORE
`func_00030` / `ApplyElfRelSection`; all near misses outside 989NOMID.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed.
- Source installed (copied to `.new`, then renamed, after the linked check of that exact
  file): `iop_audio/nomid989/snd989.c` twice: func_03FA8, func_0254C, func_16068 with the
  BlockSoundHandler `lfo[4]` member, func_02B24's `inline` and EdgeBuffer's `spu_address`
  (`scratch65/j21.log`, 501 matched linked, MD5 ee85...d4ef94), then func_084F0 and
  func_122C4 (`j35.log`, 502, MD5 d0fa...7a5037). The final run's `mark_unmatched.py`
  then rewrote the three `[not matched: ...]` lines (comments only).
- Scratch `build/iop_drivers/scratch65/`: the sixty-fourth pass's helpers pointed at
  scratch65 / `tmp/t65` (fixed `fput.py` included), `fin1.sh` (install build: specs, then
  whole functions, unlinked and linked check, MD5), `fin65.sh` (final run with source
  tar), job scripts `j0`-`j39`, drafts `a*.c` (03FA8), `b*.c` (16068), `c*.c` / `c1.spec`
  (0254C, inline), `d1.spec` (lfo member), `e1.spec` (EdgeBuffer), `f1.c` (15D3C), `g*.c`
  (13964), `h*.c` (084F0), `i*.c` (122C4), `k1.c` (InitVAGStreamingEx), `m*.c` (pan),
  installed forms `p*.c`, listings `l*.txt`, `pre/`, `pre2/`, logs.
- Processes started (all hidden WSL, all finished): 35220 (start run), 3604, 33820, 4748,
  30768, 4668, 9828, 36120, 14400, 20112, 28280, 28484, 35068, 36344, 26260, 17744, 29056,
  12876, 36124, 33120, 34716 (first install check), 29296, 36692, 35408, 31512, 26652,
  3680, 13088, 9576, 33312, 19644, 34540, 36672, 35584, 29772 (second install check),
  35464, 33076, 17688, 30840, 35976 (final run and source compare).
- Snapshots: `drivers-20261227-0724` (before the first edit), `-0757`, and the final one;
  kept `drivers-20261220-1230`, `-20261227-0209` and the newest five.

## Sixty-sixth pass (27 December, after 8.50 a.m.; interrupted once by a server stop)

State found at the start (`build/iop_drivers/scratch66/v0.log`): equal line for line to
`scratch65/verify.log`, so all twenty-nine handed-over counts were confirmed. The run's
`mark_unmatched.py` step changed no source: every `.c` / `.h` compared equal to
`scratch66/pre/src.tar` except `snd989.c` (time stamp only), `cmp0.log`. Final run:
`build/iop_drivers/scratch66/verify.log` (989NOMID 503; the other twenty-eight lines equal to
`v0.log`); its `mark_unmatched.py` step changed nothing in our files (`snd989.c` extracted from
`scratch66/pre2/src.tar` is identical; `cmp2.log` also lists `iop_drivers/INET/inet.c`, the
network agent's file, not ours). After the server stop the files were checked: `snd989.c`
has the MD5 of the last install (238b...2d63), no `.new` file anywhere under `iop_audio/` or
`iop_drivers/`, this file untouched, none of this pass's jobs still running.

**989NOMID: 502 -> 503 of 521 matched linked.**

- `func_084F0` (load a bank): **matched** (was 2 words). Fault: the order of the two clears
  around the seek to the sample data. Retail's source cleared both after the seek
  (`func_07B64(header->data_offset, 0); pieces = 0; sent = 0;`). Tried (`scratch66/h1.c`):
  `sent = pieces = 0` before the seek (3 words), `pieces = sent = 0` (7), `for (sent = 0; ...;
  sent += piece)` (11), `for (pieces = 0, sent = 0; ...; pieces++)` (133, 4 bytes short).
  Installed after the linked check (`j2.log`, 503, MD5 50a8...fbcb6).
- `func_16068` (SPU transfer finished): 8 -> 4 words, installed NOT MATCHED (`j11.log`,
  linked check 503, MD5 238b...2d63). Fault: the channel buffer's SPU address. Retail's
  (channel + 0x18) + which * 0x2C, kept in s1 across the two calls, comes from a pointer to
  the first buffer's word and then a second pointer from it: `first = (s32 *)(channel +
  0x18); addr = first + which * 11;` (`scratch66/b3.c` V8). Other forms tried (`b1.c`,
  `b2.c`, `b3.c`): `(s32 *)(channel + 0x18) + which * 11` in one statement (13 words: the
  loop optimiser folds 0x18 into the hoisted which * 44), `channel + 0x18 + off` with `off`
  set before the loop (164, 4 bytes short; as a pointer variable 19), `(&buf->spu_address)[which
  * 11]` (157, 4 bytes short), `(EdgeBuffer *)(channel + 0x10) + which` (15), `p = channel +
  0x18; addr = (s32 *)(p + off)` (12), from the field's address plus a byte offset (19).
  Left: the prologue forms TRANSFERS's address before the `sll` of the core; tried `!TRANSFERS[core]`,
  `transfer = TRANSFERS[core]` first, `*(TRANSFERS + core)` (all 4 words).
- `func_0254C` (16 words, cases 5 and 6): not changed. Retail reads the other LFO's base
  rate once into a0 and the shifted value into v0 (here the reverse), and in case 6 has the
  depth in v1 and the word in v0 (here the reverse). Tried (`c1.c`): case 5's product as
  `(base >> 8) * depth` (17), the base in a local `u32 base` in both operand orders (16, 17),
  case 6's product as `depth * word` (16), case 6's sum with the operands swapped (16).
- `func_10D7C` (15 words): read only. Retail loads D_1E368 before storing the next-up
  pointer. A store through the handler (an incoming argument) may alias a global for this
  compiler, and the sixty-fourth pass's `void *` store changed nothing, which says
  type-based aliasing is not in use; so the source must have read D_1E368 before the store,
  and no plausible C order that does that was found. Not tried further.
- `func_13F2C` (54 words): 54 -> 52 with the direct write-back written as `s32 *record =
  ...; if (source & 0x10000) { record[2] = ...; record[3] = ...; } else { the same }`
  (`e1.c` V2): the two arms are merged after register allocation, which leaves retail's
  unused `lui v0,1; and v0,s7,v0`. Not installed: a gain of two words, and an if / else with
  two identical arms is not clearly a plausible source shape (a question for the
  orchestrator). The same with the test as `else if` and the stores written out (89 words,
  8 bytes long) or with a record local in each arm (89, 4 bytes long). The copy into
  D_24E1C: `dma.src` set first (97), a `copy` pointer (52), `&D_24E1C[0]` (52): no change.
- Pan-law cause on `func_1A560` / `func_1A884` (work order 3): `u16 *out` with `(s16)` at
  every read (`m2.c`): 52 words each, unchanged (as on func_1ABD4 last pass).
- Not started: `func_16460`, `snd_PlayVAGStreamByLocEx`, `func_14440`, `func_11EFC`,
  `func_15D3C`, `func_13964`, `snd_InitVAGStreamingEx`; LOADCORE `func_00030` /
  `ApplyElfRelSection`; near misses in the other modules.

Shared causes found this pass (989NOMID, ProDG 2.95.2):
- A field address kept across calls and formed as (base + constant) + variable offset: a
  pointer to the first record's field set in its own statement, then a second pointer from
  it plus the index; in one expression the loop optimiser folds the constant into the
  hoisted offset.
- Order of plain clears around a call matters to the delay-slot filler: a clear written
  after the call keeps the call's argument set first.

### Facts established (see "RPC facts for the port")

None changed.

### Corrections

None.

### Not started this pass

989NOMID `func_16460`, `snd_PlayVAGStreamByLocEx`, `func_14440`, `func_11EFC`,
`func_15D3C`, `func_13964`, `snd_InitVAGStreamingEx`, `func_1ABD4`; LOADCORE `func_00030` /
`ApplyElfRelSection`; all near misses outside 989NOMID.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed.
- Source installed (copied to `.new`, then renamed, by `scratch66/inst989.sh` after the
  linked check of that exact file): `iop_audio/nomid989/snd989.c` twice: func_084F0
  (`j2.log` / `j3.log`, 503, MD5 50a8...fbcb6), then func_16068 (`j11.log` / `j12.log`,
  503, MD5 238b...2d63).
- Scratch `build/iop_drivers/scratch66/`: the sixty-fifth pass's helpers pointed at
  scratch66 / `tmp/t66`, `inst989.sh` (new: install with an MD5 guard), `fin66.sh` (final run
  with source tar), job scripts `j1`-`j20`, drafts `h1.c` (084F0), `b0`-`b4.c` (16068),
  `c0.c` / `c1.c` (0254C), `d0.c` (10D7C), `e0`-`e2.c` (13F2C), `m0.c` / `m0b.c` / `m1.c` /
  `m2.c` (pan; `m1.c`'s macro header is lost by `fput.py`, so `j19` did not compile),
  installed forms `p084f0.c` / `p16068.c`, `pre/`, `pre2/`, logs.
- Processes started (all hidden WSL, all finished): 31412 (start run), 29240, 34524, 35492,
  31688, 9448, 11872, 21080, 18352, 20660, 35552, 31664, 3056, 28616, 27520, 36180, 2624,
  35668, 30388, 35300 (before the server stop); 29464, 29324 (final run and source compare),
  and the last status-file install.
- Snapshots: `drivers-20261227-0854` (before the first edit), `-1114` (after the restart),
  and the final one; kept `drivers-20261220-1230`, `-20261227-0209` and the newest five.

## Sixty-seventh pass (27 December, after 11.20 a.m.)

State found at the start (`build/iop_drivers/scratch67/v0.log`): equal line for line to
`scratch66/verify.log` (only the end marker differs), so all twenty-nine handed-over counts
were confirmed. The run's `mark_unmatched.py` step changed no source: every `.c` / `.h`
under `iop_audio/` and `iop_drivers/` compared equal to `scratch67/pre/src.tar` except
`snd989.c` (time stamp only), `cmp0.log`. Final run: `build/iop_drivers/scratch67/verify.log`,
all twenty-nine lines equal to `v0.log`; its `mark_unmatched.py` step changed only the two
`[not matched: ...]` comment lines of the functions installed closer (`cmp2.log`; the
extracted copy from `scratch67/pre2/src.tar` differs from the final file in those two
lines only).

Approach as in the sixty-fifth pass: each function from a clean listing of retail's
(`scratch67/ra.sh`, WSL paths; listings `l_*.txt`, `l_init.txt`), structure first. Word
counts are from the unlinked check; the install was made after the linked check of that
exact file (`j18.log`: 503 matched linked, MD5 6fe0...ea8b, then `inst989.sh`, `j19.log`).

**989NOMID: 503 of 521 matched linked (unchanged).**

- `func_11EFC` (stream sound tick): 205 -> 37 words, now retail's size (968 bytes),
  installed NOT MATCHED. Faults: the voice index stepped as the `for` statement's third
  part (retail steps it inside the body, right after the store in the collect loop and
  after the `if` in the next-up loop: `voices[i] = ...; i++;`); one `channel` variable for
  every walk (retail's release loop has a walker of its own, `walk`, declared in that
  block; this gives retail's s2 / s3 for the first channel / handler and the loop-entry
  tests on the first channel). Tried: a `s32 *v` walking the voice list (85 words), `walk`
  for every loop after the tick loop (42), for the collect loop only (41), for the next-up
  loop only (38), for the release loop only (37, installed; declared in the release block or
  in the outer block, the same). Left: retail's frame is 8 bytes larger (voice list at
  sp+0x18; nothing in retail's code touches sp+0x10..0x17), which moves every stack
  offset, and the collect loop's entry test (retail tests the first channel, here the
  walker).
- `func_13964` (fill from memory): 279 -> 215 words (1164 bytes against 1172), installed
  NOT MATCHED. Fault: the interleaved walk's data word written through
  `CHAN_EDGES(channel)[which].data` (retail forms channel + 0x14 as a pointer and adds the
  scaled buffer number to it, keeps that pointer (t4) for the copies and recomputes
  which * 0x2C there). Now `data = (u8 **)(channel + 0x14)` and `data[which * 11]`, as
  func_16068's SPU address word. Tried: the first channel's word through its own pointer set
  before the loop (217), the copies' data through the array form (282), `along = 0` at the
  start of the interleaved block (258), with the pointer also set in each arm of the
  first-channel test (254). Left: retail sets the pointer in each arm, keeps the addresses
  of D_1E324 / D_1D920 in s3 / s2 (here the reverse), loads FILLING once into t0 at the top;
  register allocation differs throughout.
- `func_1ABD4` (pan law): 44 words, not changed. The cause found: retail reads out[0] for
  the first test with `lh` and for every later test through a 16-bit copy (`lhu`, then
  `sll` / `sra` at each use), so the compiler does not carry the sign of out[0] from the
  first test into the second (here it does, in both branches). Tried (`a1.c`-`a3.c`):
  short locals for out[0] / out[1] (before the first test 104 words, after it 106, in the
  else branch too 102), a short local in the second condition only (56), the second
  condition's halves swapped (45), each half with out[1] tested first (35, but then the
  first test on a fresh entry is out[1], where retail's is out[0]: not installed), `(out[0]
  < 0) != (out[1] < 0)` (108), a short copy of out[0] in the else branch (39, 704 bytes
  against 692). Not installed.
- `func_15D3C` (put the edge bytes back): 192 words, not changed. Retail has two more
  values live in the walk (separate pointers (walk + 0x14) + off and (walk + 0x38) + off for
  the inner copy, and (stream + 0x28) + off kept for the end), so its copies use s0 / s1.
  Tried (`f1.c`): the inner copy through `*(u8 **)(walk + 0x14 + off)` (191), through
  `data = walk + 0x14; saved = walk + 0x38` set before the line loop (198) or inside it
  (197), the end through `*(s32 *)(stream + 0x28 + off)` (197). Not installed.
- `func_14440` (stream thread): the network agent's hint (a byte swap as an inline
  function instead of a macro): SWAP32 as a `static __inline__ u32` function (`s1.spec`):
  964 words both ways; no change.
- `snd_InitVAGStreamingEx`: listing and diff only (`k0.diff`, 214 words): retail keeps the
  IOP memory and SPU addresses on the stack (sp+68 / sp+72) and shares one failure tail
  (D_1D984, func_17220, return 0) at 0x1022c; not tried further.
- `func_16068` (4 words): read only; the difference is the prologue's order of `sll
  s0,a0,2` and the TRANSFERS address (scheduling), not tried further.
- Not started: `func_16460`, `snd_PlayVAGStreamByLocEx`, the closest-left trio
  `func_0254C` / `func_10D7C` / pan pair `func_1A560` / `func_1A884`.

**LOADCORE `func_00030`** (90 words): `lc.reboot_notify = notify = alloca(...)` (90),
`notify = lc.reboot_notify = alloca(...)` (283, 4 bytes long), the SYSMEM record as two
statements (90). No change. `ApplyElfRelSection` not tried.

**Other modules**: SYSCLIB's only C near miss is `prnt` (78 words, two register pairs
exchanged; `sc.sum`); not tried further. THREADMAN, USBD, CDVDMAN, CDVDFSV, DBCMAN,
MC2_S1, SYSMEM, TIMEMANI, FILEIO, SIFCMD not reached.

**The network agent's hint** (statement macros as `do { } while (0)` against plain braces;
a byte swap as an inline function): no statement macro is used in any unmatched function of
our modules outside LGAUD (parked) and LIBSD's `sd_voice.c`; DBCMAN's `RPC_TRANSFER` makes
types. The only swap macro, 989NOMID's SWAP32, is in func_14440: no change (above).

Shared causes found this pass (989NOMID, ProDG 2.95.2):
- A loop index stepped as the `for` statement's third part is incremented at the loop end;
  retail's increment right after the store (or after an `if`) is a statement of its own in
  the body.
- A walker variable shared by several loops makes cse keep the walker as the loop-entry
  test; a walker of its own for a later loop gives retail's tests on the list head and its
  register choice.

### Facts established (see "RPC facts for the port")

None changed.

### Corrections

None.

### Not started this pass

989NOMID `func_16460`, `snd_PlayVAGStreamByLocEx`, `func_0254C`, `func_10D7C`, `func_1A560`,
`func_1A884`; LOADCORE `ApplyElfRelSection`; the near misses in THREADMAN, USBD, CDVDMAN,
CDVDFSV, DBCMAN, MC2_S1, SYSMEM, TIMEMANI, FILEIO, SIFCMD.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed.
- Source installed (copied to `.new`, then renamed, by `scratch67/inst989.sh` after the
  linked check of that exact file): `iop_audio/nomid989/snd989.c` once: func_11EFC and
  func_13964 (`j18.log` / `j19.log`, 503, MD5 6fe0...ea8b); the final run's
  `mark_unmatched.py` then rewrote their two `[not matched: ...]` lines (MD5 2ef1...ac65).
- Scratch `build/iop_drivers/scratch67/`: the sixty-sixth pass's helpers pointed at
  scratch67 / `tmp/t67`, `ra.sh` (WSL copy of `build/iop_audio/scratch/ra.sh`), `fin67.sh`
  (final run with source tar), job scripts `j1`-`j25`, drafts `a0`-`a3.c` (1ABD4), `f0.c` /
  `f1.c` (15D3C), `g0`-`g3c.c`, `p11efc_a.c` / `_b.c` (11EFC), `h1.c` / `h2.c` (13964),
  `k0.c` (InitVAGStreamingEx), `s1.spec` / `empty.c` (SWAP32), `lc1.spec` (LOADCORE),
  installed forms `p11efc.c` / `p13964.c`, listings, `pre/`, `pre2/`, logs.
- Processes started (all hidden WSL, all finished): 20652 (start run), 34444, 35372, 29128
  (source compare), 27872, 37700, 35552, 35896, 33148, 5708, 30572, 11208, 36692, 30368,
  2568, 37264, 24568, 15856, 33984, 15196 (linked check), 37816 (install), 30872, 576,
  26804, 30696, 28988, 7260 (final run and source compare), 34376, and the status-file
  install.
- Snapshots: `drivers-20261227-1128` (before the first edit), `-1147` (after the install),
  and the final one; kept `drivers-20261220-1230`, `-20261227-0209` and the newest five.

## Sixty-eighth pass (27 December, after 11.55 a.m.)

State found at the start (`build/iop_drivers/scratch68/v0.log`): all twenty-nine handed-over
counts confirmed. The run's `mark_unmatched.py` step changed no source of ours: every
`.c` / `.h` compared equal to `scratch68/pre/src.tar` except `snd989.c` (time stamp only)
and the network agent's `PPPOE/pppoe.c` (theirs, excluded), `cmp0.log`. Final run:
`build/iop_drivers/scratch68/verify.log`, all lines equal to `v0.log`; its
`mark_unmatched.py` step changed no source (`cmp2.log`: `snd989.c` time stamp only).

Approach: the near misses outside 989NOMID, smallest first, from retail's listing
(`scratch68/rm.sh MODULE NAME`, listings `l_*.txt`) and the unlinked diff (`*.NAME.log`
from `ls.sh`); each variant set is a spec (`*.spec`) compiled with `-D V=n` (`v.sh`). Word
counts are from the unlinked check.

**Installed closer (NOT MATCHED):**

- FILEIO `func_00328` (give a buffer back): 260 -> 264 bytes (retail 268), 36 -> 29 words.
  Fault: the loop index. Retail tests the loop's entry as "result < buffer_max" with
  FreeSysMemory's result in a1, so the compiler did not fold the result to 0 there; with
  `for (i = r ...)` or `for (i = 0 ...)` it does and tests "buffer_max != 0". With the
  result variable reused as the index (`for (r = 0; r < buffer_max; r++)`) the entry test
  is on the result as in retail. Left: retail walks with a second register set to 0 (a0)
  and keeps the result in a1 (`move a1,v0`, `move a0,zero`); here the index is the result's
  own register. Reusing the variable is a reading (the bytes show only that the entry test
  reads the result). Tried (`fi1.spec`, `fi2.spec`): r / i signed and unsigned in all four
  combinations (36), a while loop (36), the search loop with the clear after it (276
  bytes), the slot cleared with the result's value (30), `r < buffer_max && i < buffer_max`
  as the loop condition (retail's size, 24 words, not kept: the first test has no purpose).
  Linked check of the exact file (`j31.log`, FILEIO 50 of 52, MD5 25be...706d), then
  `instf.sh`.

**Tried, nothing installed** (forms recorded in each function's spec):

- TIMEMANI `AllocHardTimer` (5 words, retail computes t - timers into a2, the table's
  register; here a0): three declaration orders, the test as `continue`, the id as a
  separate statement and with two casts, a `goto found` after the loop (396 bytes), a
  block-local table pointer (`tm1.spec`, `tm2.spec`): no change.
- TIMEMANI `timrman_export19`: retail's `addi` (hand-written assembler, as recorded); not tried.
- CDVDFSV `func_02568` (2 words, the constant 1 of the pattern switch in t0): not retried,
  no new idea after the twenty-fifth pass's forms.
- USBD `func_04A34` (2 words, retail calls the done function through a3 on one path):
  the iso test's arms swapped (16), the call under `if (callback != 0)` (2), one `la $gp`
  after the if / else (296 bytes) (`ub1.spec`).
- USBD `func_018C8` (3 words, the direction ORed into the endpoint number): the number
  and direction in a variable set per branch, three OR orders (560 / 564 bytes, 56 words;
  retail's per-arm `ori` into the join comes from the conditional expression) (`us1.spec`).
- USBD `func_00814` (9 words, `blez` against `beqz`, req / device registers): the
  comparison written `ports > i`, a cast to s32 (9) (`us2.spec`).
- SIFCMD `func_00D18` (53 words, 228 bytes against 224): the handler's packet and / or
  rpc received as `void *` and copied to typed locals (55), rec_id in a local with the
  void form (55), `& 0xffff` after the shift on the unsigned and on a signed copy (53),
  the arms in the other order, a conditional expression, a block-local copy of rpc (53)
  (`sc1`-`sc3.spec`). The fault is located: retail keeps rpc in a1 until the branch and
  sets a0 in each arm (reorg merges the two moves into the delay slot), so rec_id goes
  to v1; here rpc is moved to a0 at the start and rec_id takes a1.
- MC2_S1 `func_02AB0` (4 words): retail's start is `move t0,zero; move t1,t0; move
  a3,t0; move v1,t0` (the index too is copied from the i accumulator's register); the
  four accumulators and the index in one chained assignment, six orders (4 to 8 words)
  (`mc1.spec`).
- CDVDFSV `func_02A10` (47 words): retail spills the request pointer to sp+0x3c and
  reloads it; the parameter typed `u32 *data` (433 words, 4 bytes long), the mode pointer
  set before `data` (47) (`fv1.spec`).
- THREADMAN `func_064D8` (13 words, 72 bytes against 60): the high product as a u64 of
  its own, the whole product as one u64 expression (76 to 116 bytes) (`th1.spec`).
  THREADMAN `func_06514` (32 words, 144 bytes against 152; the compiler counts the
  byte loop down): the loop written down from 4 or from 3 (144), `i != 4` (148), the
  index set from qhi (retail's `move t1,t2`), `i = qhi = 0`, a do-while (144)
  (`th1.spec`, `th2.spec`). Retail's dead `mflo` after each divide and its up-counting
  loop may mean these two are hand-written assembler; not decided.
- Read only (listing and diff): CDVDMAN `func_0609C` (15 words: retail sets the call's
  a1 = 0 after the 20-byte state copy, here before it), CDVDMAN `func_01254` (2 words:
  retail leaves the slot of the branch to the bit loop empty although the target, the
  loop's first test, is a join of three paths).

**The network agent's exit-shape hint** (its forty-eighth pass: switch cases that
`break` to one `return r`, early exits as `goto out`, one shared success block after
the last error return), tried late in the pass (`sm1.spec`, `cr1.spec`, `j33.log`):
- SIFMAN `sceSifDmaStat` (12 words, 100 bytes against 108; retail puts `return 1` after
  `return -1`): `goto queued` to a `return 1` after the `return -1` (13 words), the same
  with a result variable and `goto out` (13), the busy test inverted as `goto none` (13).
  Same size each time; retail's second load of sif.id is still missing.
- CDVDMAN `sceCdDiskReady` (436 bytes against 420): every case ending in `break` with one
  `return r` (444 bytes, 99 words), the ready paths as `goto ready` to one `return 2`
  (444, 101). Worse.
- TIMEMANI `AllocHardTimer`: the found block after the final `return -150` (`goto
  found`, form c) was already tried above (396 bytes).
No gain; nothing installed.

**Not reached:** THREADMAN `SetEventFlag`, `GetThreadStackFreeSize` and the rest of its
seven; CDVDMAN's other seven and DNAS280 CDVDMAN's; DBCMAN's two; SYSMEM's two;
FILEIO `func_00744`; SIFCMD `func_006E8`; SYSCLIB `prnt`; MSIFRPC `sceSifMEntryLoop`;
SIFMAN `sceSifDmaStat`; MC2_S1 `func_00764`; USBD `func_02258` / `func_03678`; 989NOMID
`func_16460`, `snd_PlayVAGStreamByLocEx`, `func_11EFC`, `func_16068`; LOADCORE
`ApplyElfRelSection`.

Shared cause found this pass (IOP GCC 2.8.1):
- After `if (r == 0)`, a loop `for (i = r ...)` or `for (i = 0 ...)` has its entry test
  folded with r known 0; a loop whose variable is r itself keeps the entry test on r.

### Facts established (see "RPC facts for the port")

None changed.

### Corrections

None.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed.
- Source installed (copied to `.new`, then renamed, by `scratch68/instf.sh` after the linked
  check of that exact file): `iop_drivers/FILEIO/fileio.c` once (MD5 25be...706d).
- Scratch `build/iop_drivers/scratch68/`: the sixty-seventh pass's helpers pointed at
  scratch68 / `tmp/t68`, new `rm.sh` (retail listing of any module), `fsrc.py` (one
  function's source from any file), `instf.sh`, `fin68.sh`, job scripts `j1`-`j31`, specs
  `tm1`, `tm2`, `ub1`, `us1`, `us2`, `sc1`-`sc3`, `fi1`, `fi2`, `fi_inst`, `mc1`, `fv1`,
  `th1`, `th2`, `sm1`, `cr1`, listings, `*.sum` / `*.NAME.log`, `pre/`, `pre2/`, logs.
  `tmp/t68/` holds
  the compiled copies (`ff/FILEIO/` is the installed form).
- Processes started (all hidden WSL, all finished): 34512 (start run), 26720 (source
  compare), 34152, 28292, 28924, 18588, 36896, 33676, 20216, 29072, 30424, 11420, 23528,
  34836, 9560, 18656, 34812, 34564, 34280, 31116, 24568, 12492 (linked check),
  20400 (install), 20608 (final run and source compare), 22128, 32300 (exit-shape hint),
  plus short listing jobs and the two status-file installs.
- Snapshots: `drivers-20261227-1156` (before the first edit), `-1222` (before the
  install), and the final one; kept `drivers-20261220-1230`, `-20261227-0209` and the newest
  five.

## Sixty-ninth pass (27 December, after 12.30 p.m.)

State found at the start (`build/iop_drivers/scratch69/v0.log`): all twenty-nine handed-over
counts confirmed. The run's `mark_unmatched.py` step changed no source of ours: every `.c` /
`.h` compared equal to `scratch69/pre/src.tar` except `snd989.c` (time stamp only) and the
network agent's `INETCTL/inetctl.c` (theirs, excluded), `cmp0.log`. Final run:
`build/iop_drivers/scratch69/verify.log`, equal to `v0.log` except USBD 114 -> 115; its
`mark_unmatched.py` step changed no source (`cmp2.log`: `snd989.c` time stamp only).

**Matched: USBD `func_02258`** (start the next isochronous request; 11 words before). Two
faults, both found from retail's listing:
- `multi` (the "several packets" flag, `iso.count != 0`) declared `u16`: as `s32` the
  compare goes through v0 and is copied to a2 (cse gives the branch the compare's own
  register); with a 16-bit flag the compare is computed straight into the flag's register
  (`sltu a2,zero,v0`) and `n = 1` lands in the branch slot as in retail (11 -> 7). `u8`
  gives the same bytes, so the width is a reading.
- In the multi-packet branch the control word written `((iso->count - 1) << 24) |
  0xe0000000 | start` and stored before `next` (7 -> 5 -> 0). With `start | 0xe0000000`
  grouped, ProDG-style reassociation puts the constant with the shift; with `next` stored
  first the store is scheduled above the count's load.
Forms tried (`u1`-`u4.spec`): `u32` / `s16` flag, `> 0`, the flag set in the if, `n = 1`
first, the flag read before `iso`; the control word in five other groupings, as a
block-local variable, stored after `cbp` or after `be`. Linked check of the exact file
(`lku.log`, MD5 039e...fdc1), then `instu.sh`. The file's header now says 115 / 5.

**RECLASSIFIED: THREADMAN `func_064D8` and `func_06514` are hand-written assembler**
(documented, not counted, as TIMEMANI `timrman_export19`). Evidence (`j1`-`j3`, `dv.s`,
`dv2.s` in `tmp/t69/`):
- `func_06514` (64 / 32-bit divide, a byte at a time): after its first divide macro
  (`divu v1,v1,a2`, which `iop-as` expands to `bnez / divu $0 / break 7 / mflo v1`) retail
  has `mfhi v1` and then a second `mflo t0`, so the macro's quotient is dead and LO is read
  twice; in the loop the macro's `mflo v1` is dead again and the `mfhi` / `mflo` come four
  instructions later. IOP GCC 2.8.1 emits a divide whose quotient and remainder are both
  used as one pattern (`divu %0,...` then `mfhi` at once; checked with five C forms,
  including the quotient and remainder as separate statements and a signed divide) and
  never reads LO a second time. Of the 59 divides in the retail modules checked here (each
  with its zero check), this function's two are the only ones with a dead quotient read or
  a separate `mflo`; every other one is `mflo` into a live register, with `mfhi` to another
  register after it when the remainder is used. IOP GCC also reverses this loop (3 down to
  0) where retail counts up to 4 with `slti`.
- `func_064D8` (64 x 32-bit multiply): the high word's product is `multu a1,a2` with only
  `mflo` read. Of the 335 multiplies in the retail modules, this is the only `multu` whose
  low word alone is used (the three others read `mfhi`: divisions by a constant); the 215
  compiled 32-bit products all use `mult`, and IOP GCC emits `mult` for
  `(u32)((u64)a * b)`, for `a * b` and for the low word of a u64 product read through a
  union.
- Both are leaves used only by the clock conversions (USec2SysClock, SysClock2USec), whose
  callers save and restore HI / LO around the calls with asm statements.
The C in `threadman.c` stays as the description (with the evidence in each comment; it
does not compile to their bytes). Count change: the linked tool's line is unchanged
(132 of 139: assembler routines stay in the denominator unmatched, as before); THREADMAN's
C functions NOT MATCHED 4 -> 2 (SetEventFlag, GetThreadStackFreeSize), hand-written
assembler 3 -> 5. Linked check of the exact file (`j4.log`, MD5 16f1...81aa), `instt.sh`.

**Installed closer (NOT MATCHED): 989NOMID `snd_PlayVAGStreamByLocEx`**, 1924 -> 1892
bytes (retail 1904), 466 -> 229 words. Faults found from retail's listing:
- the retry after a vanished `queue_to` as a backward `goto retry` (the network agent's
  retry-loop cause): as `for (;;)` the compiler keeps the channel pair's address in a saved
  register for the loop and jumps to the loop test (466 -> 423);
- the two channels as two locals of their own (`chan0`, `chan1`), each passed by address
  to func_10350: retail addresses each from sp (`addiu a0,sp,0x18` / `addiu a1,sp,0x1c`,
  `sw zero,0x1c(sp)`), never from a shared base (423 -> 326). The bytes cannot tell this
  from an array whose base the compiler did not keep;
- the group passed to func_18A58 uncast (retail `move a0,s7`; the `(s8)` cast added
  `sll` / `sra`) (326 -> 318);
- the two-part queueing ends with `goto queued` to the one-part queueing's `unlock;
  return 1` (retail `j 0x10860`) (318 -> 229).
Left: in each of the three voice-bit updates retail copies the quotient (`move v1,a2`) and
forms the voice-mask base after the remainder (3 words of size, the rest follows). Tried
(`p1`-`p4.spec`, made by `mkp1.py`): shared failure exits as one `fail:` label (worse,
454), the channel locals in the other order (same), the voice in a variable, the quotient
in a variable with `v - q * 24` or `v % 24`, `v - v / 24 * 24` (229 / 230), the bit in a
variable first (226; not kept: an extra variable for 3 words). Linked check of the exact
file (`j29.log`: 503 of 521 unchanged, MD5 4597...b57c), then `inst989.sh`.

**Tried, nothing installed** (forms in each spec):
- MC2_S1 `func_00764` (13 words, two registers exchanged): a pointer to send_dma, the
  length mask in a variable, `s32` word, the word formed in one statement or from `port &
  3` then `|= 0x70`, the command pointer formed from `&transfer.command[n]` (`m1.spec`):
  13 to 24.
- THREADMAN `GetThreadStackFreeSize` (10 words; retail keeps t in s1 and the word count in
  thid's register s0): thid reused for the word count (14), t reused for the stack, the
  search as the loop condition (188 bytes), the call result in an s32 of its own, thid
  reused for the call result, the arms swapped, the count as an s32 division
  (`g1`, `g2.spec`): no gain.
- SYSMEM `func_00060` (10 words, v0 / v1 exchanged): table as a u32, the masked size in a
  local, the test inverted with `return func_000DC()` inside, no table variable, `size &=
  ~0xff`, the mask in a variable (`s1.spec`): 10 to 19.
- MSIFRPC `sceSifMEntryLoop` (9 words): the list head read into `last` before the test,
  the arms swapped, through a pointer to rpc_data, the next pointer in a block-local, for
  and while walks (`ms1.spec`): 9 to 180.
- USBD `func_03678` (17 words, t2 / t3 exchanged): declaration order of pipe / device,
  device computed first, after `usbd_options.hc`, from `hc + 1` (`u5.spec`): 17 or worse.
- CDVDMAN `func_01254` (2 words, the slot left empty in retail): `i = first` in both arms,
  the loop over `first` itself (the sixty-eighth pass's reuse cause), `i` set before the
  window test, `return 1` inside the loop (`c1`, `c1b.spec`): 2 to 175.
- CDVDMAN `sceCdDiskReady` (436 bytes against 420): the wait as a backward goto (the
  retry-loop cause) with the test at the bottom, with `return 2` inside, with three
  separate gotos, and `for (;;)` after the first test (`c2.spec`): 352 (the compiler
  merges the two copies of the test) or 436.
- CDVDMAN `sceCdReadDvdDualInfo` (640 against 648): the rest of the function inside
  `if (boot_media == 2 || boot_media == 0xff)` with one `return 0` after it, both orders
  (the fifty-fourth pass's positive-guard cause) (`c3.spec`): 636 bytes, worse.
- FILEIO `func_00744` (856 against 852): the reply's head address in a variable of its own
  (set after the load, from `rq->addr`, or in each arm) (`f1.spec`): 848 bytes or 145 words
  at retail's size, worse than 109.
- LOADCORE `ApplyElfRelSection` (444 against 404): the loop as a backward goto (388 bytes,
  97 words: no constant is hoisted, where retail hoists 4, 1, 0xffff0000 and count + 1),
  the `rel++` as a body statement, a while loop, the step order swapped (444)
  (`lc1`, `lc2.spec`). Not installed (the size moves from 40 over to 16 under; not closer
  in substance). Retail's R_MIPS_26 case loads `*p` twice back to back, which cse would
  merge for one non-volatile pointer: a second access path is likely.
- 989NOMID `func_16460`: the channel loop as a backward goto (`n1.spec`): 1792 bytes, 421
  words, worse than the installed 382.
- Not retried (no shared cause fits; each has been tried in five or more passes): DBCMAN
  `func_013EC` / `func_0153C` (the first scheduling pass's tie-break, twenty-fifth pass),
  SYSCLIB `prnt` (register priorities over the whole function; one exit already),
  THREADMAN `SetEventFlag` (t's register), SIFCMD `func_006E8`, CDVDMAN `sceCdInit`,
  `func_076A8`, `func_0287C`, `func_0609C`; DNAS280 CDVDMAN's copies (the same source).

Shared causes found this pass:
- (IOP GCC 2.8.1) A 0/1 flag kept across a branch: declared narrower than int (u16 / u8),
  the compare is computed into the flag's own register; as int, cse gives the branch the
  compare's temporary and the flag is a copy (USBD `func_02258`).
- (ProDG 2.95.2) A pair of objects whose addresses go to a call: two scalar locals are each
  addressed from sp; a two-element array gets its base cse'd into a register
  (989NOMID `snd_PlayVAGStreamByLocEx`).
- (both) The network agent's retry-loop cause confirmed on 989NOMID: a `continue`
  retry in `for (;;)` hoists addresses; a backward goto does not.

### Facts established (see "RPC facts for the port")

None changed. USBD `func_02258`'s reading (isochronous transfer descriptor set-up) is now
byte-verified; its description in the USBD section is unchanged.

### Corrections

- THREADMAN `func_064D8` and `func_06514`: CORRECTED from "C, NOT MATCHED" to hand-written
  assembler (above).
- Snapshot names: two of this pass's snapshots were first written with wrong clock labels
  (`-1235`, `-1340`) and renamed to their real times (`-1232`, `-1318`) within the pass.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed (apart from the
  sources and this file).
- Source installed (copied to `.new`, then renamed, after the linked check of that exact
  file): `iop_drivers/THREADMAN/threadman.c` (comments only, MD5 16f1...81aa),
  `iop_drivers/USBD/usbd.c` (MD5 039e...fdc1), `iop_audio/nomid989/snd989.c`
  (MD5 4597...b57c).
- Scratch `build/iop_drivers/scratch69/`: the sixty-eighth pass's helpers pointed at
  scratch69 / `tmp/t69`, new `snap.py` (snapshot zip of `iop_audio/` and `iop_drivers/`),
  `thasm.py`, `mkp1.py`, `st69.py`, `instt.sh`, `instu.sh`, `lku.sh`, `fin69.sh`, job scripts
  `j1`-`j34`, specs `u1`-`u5`, `u_inst`, `m1`, `g1`, `g2`, `s1`, `ms1`, `c1`, `c1b`, `c2`,
  `c3`, `f1`, `lc1`, `lc2`, `n1`, `p1`-`p4`, `p_inst`, listings `l_play.txt`, diffs
  `n16460.log`, `nplay*.log`, `lc_v*.log`, `pre/`, `pre2/`, logs. `tmp/t69/` holds the
  compiled copies and the division / multiply test files (`dv.c`, `dv2.c`).
- Processes started (all hidden WSL, all finished): 13004 (start run), 30960 (source
  compare and the division test), 32052, 19580 (THREADMAN linked check), 21900 (THREADMAN
  install, and later j12), 34660, 364, 28768, 36896, 32660, 35960, 11508, 37448, 32760,
  7612 (USBD linked checks), 29372, 37304 (USBD install), 20032, 28756, 10292, 33308, 36540,
  15132, 28200, 37260, 30484, 32040, 36948, 2624, 29376, 15872, 11288, 37692, 33808 (989NOMID
  linked check), 18140 (989NOMID install), 35520, 17748, 35468, 32796, 35804 (final run and
  source compare), plus the status-file install and the snapshot prune.
- Snapshots: `drivers-20261227-1232` (before the first edit), `-1248` (before the USBD
  install), `-1318` (before the 989NOMID install) and the final one; kept
  `drivers-20261220-1230`, `-20261227-0209` and the newest five.

## Seventieth pass (27 December, after 1.30 p.m.)

State found at the start (`build/iop_drivers/scratch70/v0.log`): all twenty-nine handed-over
counts confirmed. The run's `mark_unmatched.py` step changed no source: every `.c` / `.h`
compared equal to `scratch70/pre/src.tar` except `snd989.c` (time stamp only), `cmp0.log`.
Final run: `build/iop_drivers/scratch70/verify.log`, the same twenty-nine counts; its
`mark_unmatched.py` step changed no source (`cmp2.log`: `snd989.c` time stamp only; the network agent's `INETCTL/inetctl.c` changed size and time during the run, theirs, excluded).

**Installed closer (NOT MATCHED): 989NOMID `snd_PlayVAGStreamByLocEx`**, 229 -> 23 words,
now retail's size (1904 bytes; was 1892). The quotient copy in each voice-bit update
(`move v1,a2` after the divide) comes from the order of the two halves: each update now
computes the voice's number (`% 24`) before its core (`/ 24`), in two block-local variables:
```
{
    s32 number = CHAN_VOICE(chan0) % 24;
    s32 core = CHAN_VOICE(chan0) / 24;
    handler->voices[core] |= 1 << number;
}
```
With the quotient first, ProDG computes it straight into the core's register; with the
remainder first it computes the quotient into a temporary, copies it to the core's register
(retail's `move v1,a2`) and reuses the temporary for the remainder, and the mask base is then
formed after the remainder, as in retail. A macro with temporaries of its own gives the same
23 words, so the bytes cannot tell the written-out form from a macro. Left: register choice
only (retail's sign temporary v1 and number a2 where this gives a0; the third update's core
copy in v1, here a0; the second update's voice loaded into a0, here a2). Forms tried
(`q1`-`q4.spec`, 989NOMID unlinked check): the quotient first as a macro, as an inline
function, with or without a voice temporary (229 / 230); the remainder first as a macro with
or without a voice temporary (23), written out with function-scope locals (26; declared in
either order), as `x = x | bit` (23), with the bit in a variable (35), with the quotient
left in the index (23), the number as u32 (23) or u8 (192), a voice-mask pointer local set
before the updates (237, 245). Linked check of the exact file (`k7.log`: 503 of 521
unchanged, MD5 34f2...7559), then `inst989.sh` (via `.new` and rename).

**Tried, nothing installed** (forms in each spec):
- 989NOMID `func_16460` (382 words): the same remainder-first order (`q5`, `q6.spec`).
  The main voice's pair in either order changes nothing (382); the extra voice's pair with
  the remainder first gives 371 words and 1836 bytes (retail 1848, installed 1820), but the
  frame grows to 96 bytes (retail 88) and the two zero-initialised values
  (retail: s8 and sp+40) both go to the stack; the declaration orders of xcore / xnumber /
  first (371 or 373) do not change that. Not installed (11 words for a frame that moves away
  from retail's).
- 989NOMID `func_16068` (4 words): remainder first in each of its three pairs (`q7.spec`):
  110 to 168 words, so there the quotient-first order is retail's. The order is per
  function, not one rule for the module.
- THREADMAN `SetEventFlag`: its flag `ok` (a compare result kept across the branch) as u16,
  u8, s16 or s8 (the sixty-ninth pass's narrow-flag cause): 492 bytes, 83 words, worse than
  the installed 476 / 56; as s32 unchanged (`nf1.spec`).
- USBD `func_018C8`: `kind` (a small value set in each case) as u8 or u16: 73 words against
  3; as u32 unchanged (`nf2.spec`; s16 is not a type in that file).
- LOADCORE `ApplyElfRelSection`: the R_MIPS_26 case written as a store to a 26-bit
  bit-field of a J-type view of `*p` (`((JInstr *)p)->target = ((target << 2 | (p &
  0xf0000000)) + base) >> 2`, three spellings, `lc1.spec`): 428 bytes, 100 words (installed
  444 / 98). With the bit-field store the compiler still reads `*p` once, ends the value
  with `srl 2` where retail has `sll 4` / `srl 6`, and still hoists every mask into saved
  registers, so neither retail's second read nor its limited hoisting comes from this view.
  Not installed. (The DNAS280 copies were not scanned or tried separately.)

**Narrow-flag scan (IOP GCC, task 1a).** Every unmatched C function compiled with IOP GCC
in these modules was read for a 0/1 flag, a bool-like local or a small field copy (the
extractor's list: CDVDFSV `func_02568`, `func_02A10`; CDVDMAN `sceCdReadDvdDualInfo`,
`sceCdInit`, `func_0609C`, `func_076A8`, `sceCdDiskReady`, `func_01254`, `func_0287C`;
DBCMAN `func_013EC`, `func_0153C`; FILEIO `func_00328`, `func_00744`; LOADCORE `func_00030`,
`ApplyElfRelSection`; MC2_S1 `func_00764`, `func_02AB0`; MSIFRPC `sceSifMEntryLoop`; SIFCMD
`func_006E8`, `func_00D18`; SIFMAN `sceSifDmaStat`; SYSCLIB `prnt`; SYSMEM `func_00060`,
`func_00580`; THREADMAN `SetEventFlag`, `GetThreadStackFreeSize`; TIMEMANI `AllocHardTimer`;
USBD `func_018C8`, `func_00814`, `func_03678`, `func_04A34`). Only two hold such a value in
a local: SetEventFlag's `ok` and func_018C8's `kind`, both tried above with no gain.
`sceCdInit`'s two status bytes are already u8; `sceCdReadDvdDualInfo`'s `ok` holds a call
result, not a compare; CDVDFSV `func_02A10`'s `(offset != 0)` is an operand of an add, and
its 47 differing words are in the prologue's register choice, not near it. No other fit.

**ProDG scalar-vs-array scan (task 1b).** Of 989NOMID's 18 unmatched functions, only
`snd_PlayVAGStreamByLocEx` and `func_10D7C` pass the addresses of a pair of locals to a call
(func_10350), and func_10D7C already uses two scalars (`&ch0, &ch1`). The other local arrays
(`func_13F2C`'s `receive[7]`, `func_11EFC`'s `voices[48]`, `snd_InitVAGStreamingEx`'s
`thread[5]` / `sema[4]`) are not pairs whose element addresses go to a call. No other fit.

**Assembler-idiom audit (task 3).** `scratch70/audit70.py` decodes retail's bytes of every
function in the 23 IOP GCC modules of ours (SIO2MAN, DS2U_S1, DBCMAN, MC2_S1, USBKB, USBD,
CDVDFSV, CDVDMAN, EESYNC, ROMDRV, STDIO, MSIFRPC, SYSMEM, TIMEMANI, LOADFILE, SIFMAN, IOMAN,
SYSCLIB, SIFCMD, FILEIO, LOADCORE, MODLOAD, THREADMAN; SIO2D, built `-O0`, left out) and
counts each idiom over the 1,153 functions that match (compiled code, the control) and the
58 that do not (or are documented assembler / stubs), with the list of matched functions
from this pass's unlinked checks (`scratch70/exact.txt`, `unmatched2.txt`; output
`audit2.txt`). Idioms checked: trapping `add` / `addi` / `sub`; `syscall`, `mtc0`, `mfc0`,
`bltzal` / `bgezal`, `mthi` / `mtlo`, `lwl` / `lwr` / `swl` / `swr`; `break` codes other
than 6 / 7; `jalr` with a link register other than ra; a move spelled `or` / `addu $0,x` /
`addiu x,0`; `b` as `beq $0,$0` or `bgez $0`; k0 / k1 / gp / at; a dead HI / LO read; LO or
HI read twice for one product; `multu` with only its low word read; a divide reading HI
before LO; a count-up loop whose index is used only by its own step and test (IOP GCC
reverses those); a frame size not a multiple of 8; ra not saved highest; s-registers not
saved in ascending order; a register written and overwritten before any read in straight
code; a load result used by the next instruction; a caller-saved register read after a call
without being set. Results:
- Seen only outside the control (never in compiled code): dead HI / LO read, HI / LO read
  twice, `multu` low word only (THREADMAN `func_06514` / `func_064D8` only, already
  reclassified); `mtc0` (LOADCORE's entry and cache routines only); `syscall` (MODLOAD
  `func_02E60`, THREADMAN `func_00474`); trapping `add` / `addi` (THREADMAN `func_06A30`,
  `thbase_export48`, LOADCORE's cache loops, and the stubs `cdvdman_export18`,
  `timrman_export19`, `sysclib_export44`). Every hit is in a function already documented as
  hand-written assembler or a stub.
- Seen in the control too, so no evidence either way: `lwl` / `lwr` / `swl` / `swr`
  (unaligned copies, 13 compiled functions), gp (24: the gp switch around calls into
  another module), at (206), `mfc0` / `mthi` / `mtlo` / `break 1` / `break 2` (asm
  statements in compiled functions), `addiu x,0` moves (3), s-registers saved out of order
  (18), count-up loops with an otherwise unused index (28 by this test, so the test is too
  loose to separate them), and the three straight-code tests (dead write, load used next,
  caller-saved after a call: 347 to 486 compiled functions each; these tests do not model
  delay slots and asm statements well enough and are not usable as evidence).
So no further hand-written routine was found among the unmatched GCC functions; no function
was reclassified. The count-up-loop test catches THREADMAN `func_06514` but also 28 compiled
functions, so loop direction alone is not a usable sign in a whole-module scan.

Shared cause found this pass:
- (ProDG 2.95.2) A `/ 24` and `% 24` pair on one value: with the remainder written first,
  the quotient is computed into a temporary, copied to the quotient's variable (a `move`)
  and the temporary reused for the remainder; with the quotient first there is no copy
  (989NOMID `snd_PlayVAGStreamByLocEx`; func_16068 has the quotient first, as written).

### Facts established (see "RPC facts for the port")

None changed.

### Corrections

- None to earlier readings. The sixty-ninth pass's "Left" note for
  `snd_PlayVAGStreamByLocEx` ("tried ... the quotient in a variable with v % 24") had the
  quotient first in every form; the remainder-first order had not been tried.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed (apart from
  `snd989.c` and this file).
- Source installed (copied to `.new`, then renamed, after the linked check of that exact
  file): `iop_audio/nomid989/snd989.c` (MD5 34f2...7559).
- Scratch `build/iop_drivers/scratch70/`: the sixty-ninth pass's helpers pointed at
  scratch70 / `tmp/t70`; new `audit70.py`, `um.sh`, `fin70.sh`, `empty.spec`, specs `q1`-`q7`,
  `nf1`, `nf2`, `lc1`, `p70_inst`, job scripts `k0`-`k16`, `au.sh`, `psx.sh`, lists
  `exact.txt`, `unmatched.txt`, `unmatched2.txt`, `um/*.log`, `audit.txt`, `audit2.txt`,
  diffs `k1.out`, `k10.log`, `k14.diff`, `k14b.diff`, `lc_v1.log`, `pre/`, `pre2/`, logs.
  `tmp/t70/` holds the compiled copies.
- Processes started (all hidden WSL; all finished or ended): 34608 (snapshot and start run),
  16940 (source compare), 22376, 7828, 29568, 33676, 16216, 33688 (989NOMID checks), 37600
  (989NOMID linked check), 15064 (snapshot and 989NOMID install), 28336, 30568, 33324,
  35600 (989NOMID checks), 31772 (unlinked checks for the lists), 5728, 37468 (audit runs),
  one THREADMAN / USBD check (k12) whose id was not captured because the PowerShell call
  timed out; that call's end also ended the job during its USBD part (rerun as 14256),
  26924 (process list), 14256, 6476, 3792 (THREADMAN / USBD / CDVDFSV / LOADCORE checks),
  10300 (final run and source compare), 32236 (the status-file install and the final
  snapshot / prune; its id added in the seventy-first pass).
- Snapshots: `drivers-20261227-1331` (before the first edit), `-1342` (before the 989NOMID
  install) and the final one; kept `drivers-20261220-1230`, `-20261227-0209` and the newest
  five.

## Seventy-first pass (27 December, after 2 p.m.)

State found at the start (`build/iop_drivers/scratch71/v0.log`, run after the snapshot
`drivers-20261227-1401`): all twenty-nine handed-over counts confirmed. The run's
`mark_unmatched.py` step changed no source: every `.c` / `.h` compared equal to
`scratch71/pre/src.tar` except `snd989.c` (time stamp only), `cmp0.log`. Final run:
`build/iop_drivers/scratch71/verify.log`; its `mark_unmatched.py` step changed no source
(`cmp2.log`: `snd989.c` time stamp only; the network agent's `INETCTL/inetctl.c` changed
size and time during the run, theirs, excluded).

**Matched: CDVDMAN `sceCdInit`** (CDVDMAN 133 -> 134 of 142, DNAS280 CDVDMAN 140 -> 141 of
150, one source). The network agent's fiftieth-pass cause (where a value is held: a
variable reused for a later value) in a pointer form: end_result and +0x80 are written
through one pointer, set to `&cdvd.end_result`, used, then set to `&cdvd.unk80`:
```
{
    volatile s32 *p = &cdvd.end_result;

    *p = 1;
    cdvd.unk58 = 1;
    cdvd.error = 0;
    p = (volatile s32 *)&cdvd.unk80;
    *p = 0;
}
```
The second value of p is formed by an add in p's register (retail's `addiu v0,v0,0x7c; sw
zero,0(v0)`), and cdvd_ef is then loaded after the four stores, so the `bnez` delay slot
stays empty as in retail. With the fields written by name (584 bytes, 37 words), +0x80
through a block-local pointer of its own (37), `cdvd.unk58 = cdvd.end_result = 1` (37),
`cdvd.unk80 = cdvd.error = 0` (37), the same through `cdvd_plain` (38 / 33 words) the
offset is folded into the store. The pointer typed `volatile u32 *` with the cast on
end_result instead, and p assigned after its declaration, give the same bytes (`ci2.spec`),
so the bytes cannot tell which spelling was written. Linked check of the exact file
(`j10.log`: 134 of 142 and DNAS280 141 of 150, strings and jump tables all ok), installed
via `.new` and rename (MD5 b462...e97c).

**Installed closer (NOT MATCHED): SIFCMD `func_00D18`, 53 -> 3 words, now retail's size.**
rec_id read first into `rend` itself (`rend = (SifRpcRendPkt *)packet->rpc.rec_id; if
((u32)rend & 4) rend = func_00BA4(rpc, (u32)rend >> 16); else rend = func_00B54(rpc);`)
gives retail's block order and delay slots; left: rec_id held in rend's saved register s0
where retail has the temporary v1. Forms (`sc2`-`sc4.spec`): rec_id in a u32 or s32 local
of its own (declared first or last), in `clock.lo`, in a second pointer local, rend set to
the packet seen as a reply packet, the arms in the other order: all 53; the shift read
again from the packet with the test on rend: 3. The cast of a number into the pointer
variable is an odd shape; it is installed because the work order asks for closer forms to
be installed, and it is flagged here for a ruling (the plausible-source decisions do not
cover it).

**Installed closer (NOT MATCHED): SIFCMD `func_006E8`, 17 -> 13 words.** `cid` also holds
the packet size and then the word count (the size variable removed). The size, the count
and the counter now have retail's registers; left: the packet pointer's copy around
sceSifSetDChain's call and the handler table added to the index the other way round at
the join. Also tried (`sc1.spec`): the counter as `cid` (17), the size and counter
variables in swapped roles (17). Linked check of the exact file with both SIFCMD changes
(`j12.log`: 46 of 48, unchanged), installed via `.new` and rename (MD5 11cf...c773).

**Where-a-value-is-held cause on the other functions under ~15 words (work order 1),
nothing installed** (spec, forms, words; the installed count first):
- USBD `func_018C8` (3, `u1.spec`): `size` reused for the number | direction value (56),
  `size` as the control word copy (5), `control` reused for number | direction (56), the
  same in two statements (56), `size` holding `endpoint[2]` (11).
- USBD `func_04A34` (2, `u2.spec`): the done function read from `copy.callback` in one
  call and through the local in the other, either way round, with the test on either (2
  each); the test value held in `req` (5).
- USBD `func_00814` (9, `u3.spec`): device set after the result test (13), `i` holding the
  port count before the loop (39), the device read through `hub->c_pipe` at the call (47),
  hub and device set after the test (48), `func_00458` given `req->arg` (9).
- CDVDFSV `func_02568` (2, `f1.spec`): the switched pattern held first in `sector_size`,
  `count`, `total`, `done`, `sec` or `param` (102-107, all larger or smaller than retail).
- DBCMAN `func_013EC` (8, `db1.spec`): the check's result held in `i` and `return 1` or
  `return i` (8, 8), an if / else with `i = 0` (15), one conditional expression into `slot`
  (17), the slot copied into `i` before the stores (8). func_0153C has the same shape and
  was not run separately.
- TIMEMANI `AllocHardTimer` (5, `t1.spec`): the id held in `source`, `size`, `prescale` or
  `i` (92-96, the frame changes).
- MC2_S1 `func_02AB0` (4, `m1.spec`): `check_size` (dead after its test) as one of the
  three accumulators or as `value` (4, 4, 14, 4). `func_00764` (13, `m2`, `m3.spec`): the
  command word held in `slot` (13), with the length masked in place (15); the send DMA
  record through a pointer (13), one pointer set to the send, receive and send records in
  turn (44), a pointer for each (13).
- SYSMEM `func_00060` (10, `y1.spec`): `size` masked in place and stored (13), the test on
  the local table (10), no table local (12), the test on the local size (13).
- THREADMAN `GetThreadStackFreeSize` (10, `th1.spec`): the stack read through `t` in the
  loop (13), the stack read after CpuResumeIntr (11), `thid` holding the word count (14).
- SIFMAN `sceSifDmaStat` (12, `sf1.spec`): `id >>= 16` inside or before the test (12, 23),
  `id` stepped or set to the masked successor before the second compare (13, 14).
- MSIFRPC `sceSifMEntryLoop` (9, `ms1.spec`): `last` set from the list head before the test,
  the test on `last` or on the head (9, 9).
- 989NOMID `func_16068` (4, `w1`, `w3.spec`): `transfer` holding TRANSFERS[core] for the
  first test and the func_15D3C call, in four combinations (4 each); a base pointer
  `list = TRANSFERS` for the first test (4), for every use (240).
- 989NOMID `snd_PlayVAGStreamByLocEx` (23, `w2.spec`): the voice held in `i` (177, larger)
  or in `kind` (46) before each update; `i` or `kind` as the update's core (23, 23) or
  number (177, 36).

**Rewrite approach (work order 2), nothing else installed:**
- CDVDMAN `func_0609C` (15, `cd1.spec`): the record copied with memcpy (15), through a
  state pointer (15), the call's 0 from `sink` (65), `dmac_ch_set_chcr(3, cdvd_plain.dma_done
  = 0)` (15). The listing: retail sets a1 = 0 in the call's delay slot after the +0xb8
  store; here a1 is set before the copy and the store fills the slot.
- CDVDMAN `func_0287C` (33, `cd2.spec`): the devctl's result into `result` then the
  conditional (52, 528 bytes), the conditional as if / else on the call (33), the same on
  `result` (33), the cases 0x630e before 0x630d (34), both (55).
- CDVDMAN `func_076A8` (202, `cd3`, `cd4.spec`): the alarm's address in a local `alarm` (202,
  840 bytes), `alarm` and the handler `func_03768` in locals of their own (193 words, 848
  bytes: the alarm and handler now in saved registers, the frame still 0x40 against
  retail's 0x48), `alarm` set in its declaration (202), plus a pointer to read2_mode for
  the CD read (205), plus a pointer to read2_chunk for its two stores (193). Not installed
  (9 words; the prologue's register assignment of the parameters still differs).
- DNAS280 copies: sceCdInit's match is in the shared source (variant check above); no
  other CDVDMAN change, so nothing else to carry over. SIFCMD has no DNAS280 copy of its
  own (IOPRP280 = DNAS280).

**989NOMID `func_16460` (work order 3, `w4.spec`):** with the extra voice's remainder first
(371 words, frame 96), xcore or xnumber or both left uninitialised, in either declaration
order: 445-455 words (worse). The listing of the 371-word form: retail keeps one of the
two zero-initialised values in s8 (`move s8,zero` in the prologue) and the other at
sp+40; this build stores both to sp+40 / sp+44 and gives s8 to the main voice's number
(retail s7). Cause not found; not installed.

Shared cause found this pass:
- (IOP GCC) A pointer variable assigned a second field's address later in the function
  gives that address its own add in the pointer's register (`addiu reg,reg,off; sw x,0(reg)`)
  where a field written by name, or through a pointer used once, gets the offset folded into
  the store; it also keeps loads that follow from being scheduled above the stores
  (CDVDMAN `sceCdInit`). The same reuse with a number put into a pointer variable restored
  SIFCMD `func_00D18`'s block order.

### Facts established (see "RPC facts for the port")

None changed (sceCdInit's stores were already described from the disassembly; they are now
byte-verified: "the order and values of the stores" note in the source is replaced).

### Corrections

- None to earlier readings.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed (apart from this
  file).
- Source installed (copied to `.new`, then renamed, after the linked check of that exact
  file): `iop_drivers/CDVDMAN/cdvdman.c` (MD5 b462...e97c), `iop_drivers/SIFCMD/sifcmd.c`
  (MD5 11cf...c773).
- Scratch `build/iop_drivers/scratch71/`: the seventieth pass's helpers pointed at scratch71
  / `tmp/t71`; new `go71.sh`, `run.sh`, `sn.sh`, `inst.sh`, `fin71.sh`, specs `u1`-`u3`,
  `f1`, `db1`, `t1`, `m1`-`m3`, `y1`, `th1`, `sf1`, `ms1`, `w1`-`w4`, `ci1`, `ci2`,
  `ci_inst`, `sc1`-`sc5`, `sc_inst`, `cd1`-`cd4`, job scripts `j1`-`j20`, `k1`, `k2`, `i1`,
  `i2`, logs. `tmp/t71/` holds the compiled copies.
- Processes started (all hidden WSL; all finished): 14264 (snapshot, start run, source
  compare), 35312, 4724, 11532, 18656, 27240, 29480, 34068, 8720, 30632 (unlinked checks
  j1-j9), 13416 (SIFCMD forms and CDVDMAN linked check), 2860 (CDVDMAN install), 26348
  (SIFCMD check), one SIFCMD linked check (j12) whose id was not captured because the
  PowerShell call that started it timed out (the job finished: `j12.log` ends in DONE),
  35360 (SIFCMD install), 37248, 27832, 35040, 10136, 30212, 37564, 29152 (checks j13-j19),
  35964 (snapshot), 10056 (j20), 4724 again (final run and source compare; Windows reused
  the id), 36228 and 18752 (the status-file install and the final snapshot / prune; ids
  added by the seventy-second pass).
- Snapshots: `drivers-20261227-1401` (before the first edit), `-1431` (after the two
  installs) and the final one; kept `drivers-20261220-1230`, `-20261227-0209` and the
  newest five.

## Seventy-second pass (27 December, after 2.40 p.m.; interrupted once by a server restart)

State found at the start (`build/iop_drivers/scratch72/v0.log`, run after the snapshot
`drivers-20261227-1441`): all twenty-nine handed-over counts confirmed. The run's
`mark_unmatched.py` step changed no source: every `.c` / `.h` compared equal to
`scratch72/pre/src.tar` except `snd989.c` (time stamp only), `cmp0.log`. Final run:
`build/iop_drivers/scratch72/verify.log`, all twenty-nine counts unchanged; its
`mark_unmatched.py` step changed no source (`cmp2.log`: `snd989.c` time stamp only).

Restart check (the session was cut off during the CDVDMAN forms job `j13`): no `.new`
file in the owned folders; `SIFCMD/sifcmd.c` had the MD5 of its last install
(630f...a5e7); the status file held only the housekeeping-id edit made before; job `j13`
(process 20800) was still running and finished by itself (`j13.log` ends in DONE); the
other captured ids were gone (36152 had been reused by an unrelated PowerShell process,
left alone).

**Installed closer (NOT MATCHED): SIFCMD `func_006E8`, 13 -> 5 words.** The copy written
with the destination indexed (`for (cid = (cid + 3) / 4, i = 0; i < cid; i++) buf[i] =
*src++;`, no dst pointer): the compiler makes the buffer's address a walking pointer of
its own and sets it after the loop's entry test (retail's `addiu a2,sp,16` after the
blez), and the source pointer's copy lands in the bgez delay slot as in retail. Left:
at the join retail forms the handler's address in the index's register (`addu
v0,v0,v1`, function in v1), this build in the table's (`addu v1,v1,v0`). Forms
(`sc3`-`sc5.spec`): `buf[i] = *src++` with the count set in the for or before it, or with
the step as its own statement (5 each); `buf[i] = src[i]` (53, 4 bytes long); for the
join: `table + cid`, `cid + table`, a byte-offset sum, the function read into a local of
its own (5 each), the table set in each arm and `h += cid` or `h = &h[cid]` after or in
the arm (27, 4 bytes short). Linked check of the exact file (`j8.log`: 46 of 48), installed
via `.new` and rename; then the comments of func_006E8 and func_00D18 updated (`j10.log`:
46 of 48, MD5 630f...a5e7).

**SIFCMD `func_00D18` (still 3 words; the cast form ACCEPTED, see "Decisions taken").**
Forms (`sc1`, `sc2.spec`): rec_id read straight from the packet at both uses (53, 4
bytes long: rpc's copy to a0 moves to the top and rec_id takes a1, so the bnez delay slot
is a nop), the same with a block-local `id` or an assignment inside the test (53); the
handler's arguments received as `void *` and copied to typed locals: packet only (55 read
straight, 4 with the cast form), rpc only (53 either way), both (55, 4). The listing of
the 53-word form says what retail needs: rpc kept in a1 until the branch (so that the
copy to a0 is a delay-slot fill in both arms) and rec_id in a temporary other than a1.

**Installed closer (NOT MATCHED): CDVDMAN `func_076A8`, 202 -> 88 words (860 bytes against
retail's 852; was 848).** The pointer-reuse work order, on the read-time-out alarm: the
two words written by name (`read_alarm[1] = 0; read_alarm[0] = sceCdSC(-15, &ms) *
36864;`) and the alarm's address and handler then taken into locals of their own for the
set-up call and the failure path's cancel (`alarm = read_alarm; handler = func_03768;`).
The compiler now holds read_alarm + 4 in s0 across sceCdSC and forms the alarm's address
from it (`addiu s5,s0,-4`, the word 0 store as `sw v1,-4(s0)` in the call's delay slot),
the frame is 0x48 with s7, and the state address + 0x24 is in a saved register across the
read calls, all as in retail. Left: the parameters' saved registers are permuted (retail
lsn s3, nsec s0, buffer s1, arg4 s2, chunk a register of its own; here lsn s2, nsec s1,
buffer s0, arg4 s3, chunk in nsec's register), and the failure path forms the state's
address again (`lui` / `addiu`, the 8 extra bytes) where retail reaches its fields from the
+ 0x24 register. Forms (`cd5`-`cd7.spec`; the earlier 193-word base `scratch71/cd4.spec`
V2): the locals set before the two stores (193), handler before alarm (88), alarm set
between the stores (88), a pointer to read2_chunk for both its stores (88), the chunk held
in arg4 (89), chunk declared first (88), every state access through a state pointer
(volatile at the top 201, volatile set before the set-up 203, the plain alias 196; all
shorter than retail). Linked check of the exact file (`j16.log`: 134 of 142 and DNAS280
141 of 150, strings and jump tables ok), installed via `.new` and rename (MD5
7db5...983e).

**Tried, nothing installed:**
- CDVDMAN `func_0609C` (15): not run again; its difference is where `a1 = 0` for
  dmac_ch_set_chcr is scheduled, and the function stores through one field address only
  (the record and +0xb8 from one base), so the pointer-reuse shape has nothing to act on.
- FILEIO `func_00744` (109 words, `fl1.spec`): `rp` set to `r.head` for the head read and
  then to `r.tail` for the tail copy and tail read (187, 872 bytes), `rp = r.tail` only
  for the tail (128), `rp = r.head` only for the head with the old `rp = &r` (181).
- LOADCORE `func_00030` (90, `lc1.spec`): the SYSMEM record in two statements, the
  reboot-notify store as `lc.reboot_notify = notify = alloca(...)`, both (90 each: the
  &lc.image_info base stays in s2).
- DBCMAN `func_0153C` on its own (8, `db2`, `db3.spec`): the pair stored through a pointer
  to the entry (16, 4 bytes short), dep stored before socket (8), one pointer set to the
  socket field and then to the dep field (8), the stores under the positive test with one
  `return 0` after (8), a result flag (47). The 8 words are retail's `li v0,1` after the
  stores where this build copies the compare's 1 (`move v0,v1`) before them (the same as
  func_013EC).
- Not reached: 989NOMID's stream functions (`snd_PlayVAGStreamByLocEx`, `func_16460`,
  `func_13F2C`, `func_13964`) and the other functions that store to several fields of one
  structure.

### Facts established (see "RPC facts for the port")

None changed.

### Corrections

- None to earlier readings.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed (apart from this
  file).
- Source installed (copied to `.new`, then renamed, after the linked check of that exact
  file): `iop_drivers/SIFCMD/sifcmd.c` (twice: MD5 4fa9...8601, then 630f...a5e7 with the
  comments), `iop_drivers/CDVDMAN/cdvdman.c` (MD5 7db5...983e).
- Scratch `build/iop_drivers/scratch72/`: the seventy-first pass's helpers pointed at
  scratch72 / `tmp/t72`; new `go72.sh`, `fin72.sh`, `st72.py` (guarded status-file edit
  through `.new`), specs `h1`, `sc1`-`sc5`, `sc_inst`, `sd_inst`, `sd2`, `cd4` (copy),
  `cd5`-`cd7`, `cd_inst`, `fl1`, `lc1`, `db2`, `db3`, `st1`, job scripts `j1`-`j20`,
  `i1`-`i3`, `fin_snap.sh`, logs (a one-line test file `zz2` was removed by
  `fin_snap.sh`). `tmp/t72/` holds the compiled copies.
- Processes started (all hidden WSL; all finished): 36152 (snapshot, start run, source
  compare), 32904, 12492, 37436, 31848, 33968, 34320, 19504 (checks j1-j7), 30572 (SIFCMD
  linked check), 33696 (SIFCMD install), 33736, 10332 (SIFCMD comment checks), 13884
  (install), 18936, 35512, 20800 (CDVDMAN forms j11-j13; 20800 outlived the restart and
  finished), 7304, 5340 (j14, j15), 27892 (CDVDMAN linked check), 3792 (CDVDMAN install),
  28148 (FILEIO), 2448 (LOADCORE), 34896, 32636 (DBCMAN), 33308 (final run and source
  compare), 32704 (final snapshot, prune, scratch clean-up).
- Snapshots: `drivers-20261227-1441` (before the first edit) and the final
  `drivers-20261227-1518` (taken just before this housekeeping list's last wording fix);
  `-1342` and `-1358` pruned; kept
  `drivers-20261220-1230`, `-20261227-0209` and the newest five.

## Seventy-third pass (27 December, after 3.20 p.m.)

State found at the start (`build/iop_drivers/scratch73/v0.log`, run after the snapshot
`drivers-20261227-1520`): all twenty-nine handed-over counts confirmed. The run's
`mark_unmatched.py` step changed no source: every `.c` / `.h` compared equal to
`scratch73/pre/src.tar` except `snd989.c` (time stamp only) and the network agent's
`DEV9/dev9.c` (its own edit, excluded), `cmp0.log`. Final run: `scratch73/verify.log`,
SIFCMD 46 -> 47 of 48, the other twenty-eight counts unchanged; its `mark_unmatched.py`
step changed no source (`cmp2.log`: `snd989.c` time stamp only).

**Matched: SIFCMD `func_006E8` (the receive interrupt; SIFCMD 46 -> 47 of 48).** The 5
words left at the join (retail forms the handler's address in the index's register,
`addu v0,v0,v1`, and loads the function into the table's) go away when the address is
written in each arm as an integer sum with the scaled index first:
`h = (SifCmdHandlerData *)(cid * sizeof(SifCmdHandlerData) + (u32)data->sys_table);`
(and the same with usr_table). As a pointer sum (`&table[cid]`, `table + cid`, `cid +
table`, a byte-offset sum through a `u8 *`) the table comes first whatever the spelling,
and the address takes the table's register. Reading, not confirmed in the compiler's
dumps: gcc's register preference for the result of a sum follows its first operand, and
only an integer sum keeps the written order. Forms (`sf1.spec`): the integer sum (exact),
the handler called in each arm (5), the offset in a variable of its own added after the
table, `(u32)table + off` (1: the operand order alone decides it), the table in h and
`h = &h[cid]` after the join (27, 4 bytes short). Linked check of the exact file (`q4.log`:
47 of 48, strings ok), installed via `.new` and rename (MD5 3e73...6227). Shared cause for
the other near misses: where retail adds a base and an index into the INDEX's register,
write the address as an integer sum, index first. The scan below found no other unmatched
function whose only difference is that.

**Installed closer (NOT MATCHED): CDVDMAN `func_076A8`, 88 -> 76 words (still 860 bytes
against 852).** The chunk set in an else arm (`if (nsec > 0x40) { ... } else chunk =
nsec;`) instead of first `chunk = nsec` and then overwritten: the chunk gets a register
of its own as in retail and nsec / buffer take retail's s0 / s1. The same 76 with the
chunk as one conditional expression and as an if / else-if chain (`cd1.spec`). Left: lsn
and arg4 exchanged (retail s3 / s2), the disc type and the handler exchanged (retail s7 /
s6), read2_chunk's address in s3 where retail has s1, and the failure path's state
address formed again (8 bytes). Declaration orders of the locals (alarm and handler
first, dvd last, dvd after alarm; `cd2.spec`): 76 each. Linked check of the exact file
(`q17.log`: 134 of 142 and DNAS280 141 of 150, strings and jump tables ok), installed via
`.new` and rename (MD5 7e72...0f62).

**Tried, nothing installed:**
- SIFCMD `func_00D18` (3 words; `sd1`, `sd2.spec`): rec_id in a block-local u32 with the
  shift in the arm as `id >>= 16`, as `id / 0x10000`, declared `register`, assigned in
  the test, and the rend form with rpc copied to a local of its own: all 53. The listing
  of the separate-variable form shows why: the shifted id is the call's second argument,
  so id prefers a1 and rpc is moved to a0 at the top; retail keeps rpc in a1 and id in v1.
- DBCMAN `func_0153C` (8; `db1.spec`): the result as a status variable initialised to 1
  at the top, set to 1 before the loop, and the stores in an inline helper that returns
  1: all 8 (the `li v0,1` still scheduled above the stores).
- The integer-sum and just-stored-field forms where the scan (`scan.sh` with the new
  `addsw.py`, which lists diff lines whose two `addu` differ only in the destination)
  showed an add's destination: MC2_S1 `func_00764` (`mc1.spec`: the word built in one
  expression after the stores 39, the two sizes as one chained assignment 13, the send
  DMA through a pointer 13, the command as an integer sum 13), USBD `func_03678`
  (`us1.spec`: pipe and device declared the other way round, pipe from `hc + 0x10c` (the
  just-stored global plus offset), device as an integer sum: 17 each). CDVDFSV
  `func_02A10`'s and LOADCORE `ApplyElfRelSection`'s adds differ in more than the
  destination; not tried.
- 989NOMID `snd_PlayVAGStreamByLocEx` (23; `pv1`, `pv2.spec`, all three voice-bit
  updates at once): `voices[c] = voices[c] | bit` (23), the bit in a variable of its own
  (204), a pointer to the voice word (402), the bit cast to the word's type (23), the
  integer-sum address (401).
- Not reached: 989NOMID `func_16460`, `func_13F2C`, `func_13964`; the just-stored-field
  cause on the remaining GCC near misses other than the two above.

### Facts established (see "RPC facts for the port")

- Fact 83's tag: now from matched code (the receive interrupt matched; the tag's module
  start part was already out of date since the forty-ninth pass). Content unchanged.

### Corrections

- Fact 83's tag (above). The "Kernel modules summary" row for SIFCMD had still listed
  `func_006E8` at 17 words and `func_00D18` at 53; now one near miss, `func_00D18` (3).

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed (apart from this
  file).
- Source installed (copied to `.new`, then renamed, after the linked check of that exact
  file): `iop_drivers/SIFCMD/sifcmd.c` (MD5 3e73...6227), `iop_drivers/CDVDMAN/cdvdman.c`
  (MD5 7e72...0f62).
- Scratch `build/iop_drivers/scratch73/`: the seventy-second pass's helpers copied and
  pointed at scratch73 / `tmp/t73` (`setup.sh`); new `go73.sh`, `fin73.sh`, `addsw.py`,
  specs `sf1`, `sf_inst`, `sd1`, `sd2`, `db1`, `mc1`, `us1`, `cd1`, `cd2`, `cd_inst`,
  `pv1`, `pv2`, `st73`, job scripts `q1`-`q22`, `fin_snap73.sh`, logs, `scan/`.
- Processes started (all hidden WSL; all finished): 31008 (set-up, snapshot, start run,
  source compare), 28032, 15312, 8524 (SIFCMD forms), 35232 (SIFCMD linked check), 36780
  (SIFCMD install), 37632, 33952, 27944, 32128 (func_00D18), 508 (DBCMAN), 30048 (scan),
  36884 (addsw), 21692 (MC2_S1), 34072 (USBD), 34748, 29236 (CDVDMAN forms), 10048
  (CDVDMAN linked check), 35896 (CDVDMAN install), 36064 (CDVDMAN declarations), 2556,
  37864, 20124, 20756, 17740 (989NOMID), 11304 (final run and source compare), and the
  final snapshot job (CORRECTED in the seventy-fourth pass: its id was lost when the
  connection closed and is not recorded anywhere).
- Snapshots: `drivers-20261227-1520` (before the first edit) and the final one taken after
  this edit; kept `drivers-20261220-1230`, `-20261227-0209` and the newest five.

## Seventy-fourth pass (27 December, after 3.55 p.m.)

State found at the start (`build/iop_drivers/scratch74/v0.log`, run after the snapshot
`drivers-20261227-1556`): all twenty-nine handed-over counts confirmed. The run's
`mark_unmatched.py` step changed no source: every `.c` / `.h` compared equal to
`scratch74/pre/src.tar` except `snd989.c` (time stamp only) and the network agent's
`PPP/ipcp.c` (its own edit, excluded), `cmp0.log`. Runs after the installs:
`scratch74/verify.log` (after the CDVDMAN install) and the final `scratch74/verify2.log`
(after the SIFCMD comment install): CDVDMAN 134 -> 135 of 142, DNAS280 CDVDMAN 141 -> 142 of
150, the other twenty-seven counts unchanged; both runs' `mark_unmatched.py` step changed no
source (`cmp2.log`, `cmp3.log`: `snd989.c` time stamp only).

**SIFCMD `func_006E8`, the register-preference reading: CONFIRMED in the RTL dumps.**
`q1.sh` compiled `sifcmd.c` twice with every dump (`cc1 -drjstLcflgSRJd`, outputs in
`build/iop_drivers/tmp/t74/rtl/v0`, `v1`): V0 the installed integer sum, V1 `&table[cid]`
in both arms. The two `.rtl` dumps of `func_006E8` differ only in the order of the add's
operands (`(plus (reg 106) (reg 107))`, index first, against `(plus (reg 107) (reg 106))`,
table first; the same for the user table's 114 / 115). In the `.greg` dump the handler
pointer (pseudo 82) has `82 preferences: 2` (the index's register, v0) for the integer
sum and `82 preferences: 3` (the table's, v1) for the pointer sum, and is allocated there
(`82 in 2` / `82 in 3`). So global allocation's preference for the sum follows its first
operand, and the pointer sum's expansion puts the table first. Only `&table[cid]` was
dumped; the other pointer spellings were already shown by their bytes in the
seventy-third pass. The comment in `sifcmd.c` now says this (comment only; linked check
47 of 48, installed, MD5 32bb...b269).

**Matched: CDVDMAN `func_076A8` (CDVDMAN 134 -> 135 of 142, DNAS280 CDVDMAN 141 -> 142 of
150).** The failure handling (error 0xfe, read2_chunk and read2_flg cleared, the +0x9c job
dropped, the alarm cancelled, `return 0`) written in each arm after that arm's read call,
instead of once after the if / else. Found from the RTL dumps (`q10.sh`, `cc1 -ds...` on
the installed file, `tmp/t74/rtlcd/f.cse`): with one failure block, the block starts after
the join label (label 774, in front of the `result` test), so the compiler's common
subexpression pass has forgotten the register holding read2_chunk's address and forms
`cdvd + 1` afresh (retail's 8 extra bytes, and the register knock-ons). With a copy in each
arm, each copy is compiled on the straight path from the chunk store, so its fields are
addressed from that register (retail's `sb v0,-35(s1)`); the later jump pass merges the two
identical tails (the CD arm jumps into the DVD arm's copy), which gives retail's one
failure block. That the jump pass merged them is a reading from the result; the bytes are
identical. Forms (`cd1.spec`): the failure in each arm with one success return after the
if / else (exact, installed), with the success return also in each arm (exact), each call
tested directly with no result variable (exact). Same family as the forty-fifth pass's
"error block written at each use". Linked check of the exact file (`q12.log`: 135 of 142
and DNAS280 142 of 150, strings and jump tables ok), installed via `.new` and rename (MD5
2113...2a6c).

**The integer-sum-index-first and walking-pointer causes, item by item** (no other gain;
nothing else installed):
- SYSCLIB `prnt` (78 words; `sc1.spec`): the output loop as `while (--size >= 0)` (130),
  the digits through the walking pointer `p` with `cp = p` and the length `buf + sizeof(buf)
  - p` (1800 bytes against 1792, 288), the output loop stepping cp in the for statement
  (78).
- MSIFRPC `sceSifMEntryLoop` (9; `ms1.spec`): the list head through a pointer
  `head = &rpc_data.entries` (9), through `rd = &rpc_data` (9). Its list walk is not a
  buffer fill or a table index; these were the nearest forms.
- TIMEMANI `AllocHardTimer` (5; `tm1.spec`): `(1 - (timers - t)) << 28` (412 bytes, 83),
  `(u32)(t - timers + 1) << 28` (5). The difference is a pointer difference (`subu`), not
  a sum: retail puts it in the table's register (the second operand).
- SYSMEM `func_00060` (10; `sm1.spec`): the mask first in either or both ANDs, the
  compare as `0x100 + table` (10 each).
- MC2_S1 `func_00764` (13; `mc1.spec`): the command store as an index-first integer sum
  through the `command` pointer and straight from `&transfer.command[0].word` (13 each).
  `func_02AB0` (4; `mc2.spec`): the check bytes as `out[0..2]` then `out += 3` (32), as
  `*out`, `*++out`, `*++out`, `out++` (4).
- USBD `func_03678` (17; `us1.spec`): the pipe / device / request carve through the
  walking `memory` pointer (17), device as `memory` then cast (17).
- THREADMAN `GetThreadStackFreeSize` (10; `th1.spec`): the size loaded into `words` first
  and divided after the resume (10), the stack walked as a pointer (172 bytes against 176,
  25), `words >>= 2` before the resume (10).
- CDVDFSV `func_02A10` (47; `fs1.spec`): the request words read straight from `request`
  with `data` set after (1732 bytes against 1736, 432), mode from `request` and `data` set
  after it (47).
- SIFMAN `sceSifDmaStat` (12 words, 100 bytes against 108; `sm2.spec`, `sm3.spec`): a new
  reading, not installed: reading `sif.id` through a volatile view (`*(volatile u16
  *)&sif.id`) gives retail's address register and the second load (retail loads it once
  per compare), but the layout then differs: the two compares as before (116 bytes, 27
  words), through a `volatile u16 *` local (116, 27), the first compare as `!=` with the
  second nested and `else return 1` (112 bytes, 14 words: only the second compare's
  direction and the `return 1` / `return -1` order left), a result variable (112, 27), a
  goto to a shared `return r` (116, 27), `!=` / `!=` and `!=` / `==` nested with their own
  `return -1` (120, 27 each). Not closer in words than the installed 12, so not installed;
  the volatile view is a reading worth keeping (a status poll of a field the DMA interrupt
  changes).
- Checked and not applicable (the difference is not a base + index add or a buffer fill):
  SIFCMD `func_00D18` (rec_id's register), DBCMAN's two (the `li v0,1` scheduling found in
  the twenty-fifth pass; their table stores use the assembler's absolute form), USBD
  `func_018C8`, `func_00814`, `func_04A34` (block layout and register permutations),
  CDVDFSV `func_02568` (the switch constant's register), FILEIO `func_00328` (indexed
  through the assembler's absolute form; retail's difference is the loop counter's
  register), FILEIO `func_00744`, THREADMAN `SetEventFlag` (t's register), CDVDMAN
  `func_0609C` (scheduling), `func_01254`, `func_0287C`. No form tried on these.

**Not reached:** LOADCORE `ApplyElfRelSection` and `func_00030` (for `func_00030`, a
reading for the next pass: retail forms &lc.reboot_notify afresh where this source keeps
&lc.image_info in s2, the opposite of `func_076A8`; that is what a join label between the
two stores would do, so the place where retail's path is broken is worth looking for in
the `.cse` dump); 989NOMID `func_16460`, `func_13F2C`, `func_13964`.

### Facts established (see "RPC facts for the port")

- None changed (fact 50's `func_076A8` line is now from matched code; content unchanged).

### Corrections

- The seventy-third pass's Housekeeping said its final snapshot job's id "is in the report
  to the orchestrator": that id was lost when the connection closed and is not recorded
  anywhere (corrected there too).
- SIFCMD `func_006E8`'s cause: "a reading, not confirmed" -> confirmed in the RTL dumps
  (above).

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed (apart from this
  file).
- Source installed (copied to `.new`, then renamed, after the linked check of that exact
  file): `iop_drivers/CDVDMAN/cdvdman.c` (MD5 2113...2a6c), `iop_drivers/SIFCMD/sifcmd.c`
  (comment only, MD5 32bb...b269).
- Scratch `build/iop_drivers/scratch74/` (new): the seventy-third pass's helpers copied and
  pointed at scratch74 / `tmp/t74` (`setup74.sh`); new `go74.sh`, `fin74.sh`, `fin74b.sh`,
  `fin_snap74.sh`, `snap.sh`, specs `rt1`, `sc1`, `ms1`, `tm1`, `sm1`, `mc1`, `mc2`, `us1`,
  `th1`, `cd1`, `cd_inst`, `fs1`, `sm2`, `sm3`, `sf_inst`, job scripts `q1`-`q19` (q17 was
  rerun with other forms; its log holds the last run), logs, `st74_*` (this edit). RTL
  dumps in `build/iop_drivers/tmp/t74/rtl/` and `rtlcd/`.
- Processes started (all hidden WSL; all finished): 34148 (set-up, snapshot, start run,
  source compare), 33720 (SIFCMD RTL dumps), 17452 (SYSCLIB), 37500, 31544 (MSIFRPC,
  TIMEMANI, SYSMEM), 2428, 23756 (MC2_S1), 30084 (USBD), 34124 (THREADMAN), 29496 (CDVDMAN
  listing), 31980 (CDVDMAN RTL dumps), 22848 (CDVDMAN forms), 19820 (CDVDMAN linked
  check), 34988 (CDVDMAN install), 38388 (snapshot), 36848 (CDVDFSV), 11532, 37892,
  32600, 31920 (SIFMAN), 24436 (run and source compare), 37852 (SIFCMD linked check),
  14264 (SIFCMD install), 31452 (final run and source compare), and the final snapshot job 38504 (`drivers-20261227-1632`; its id recorded in the seventy-fifth pass).
- Snapshots: `drivers-20261227-1556` (before the first edit), `drivers-20261227-1616`
  (after the CDVDMAN install), and the final one, `drivers-20261227-1632` (named in the
  seventy-fifth pass), taken after this edit; kept
  `drivers-20261220-1230`, `-20261227-0209` and the newest five.

## Seventy-fifth pass (27 December, after 4.30 p.m.)

State found at the start (`build/iop_drivers/scratch75/v0.log`, run after the snapshot
`drivers-20261227-1635`): all twenty-nine handed-over counts confirmed. The run's
`mark_unmatched.py` step changed no source: every `.c` / `.h` compared equal to
`scratch75/pre/src.tar` except `snd989.c` (time stamp only), `cmp0.log`. No source file was
changed in this pass. Final run (`scratch75/verify.log`, after the last experiment and before
this edit): the same twenty-nine counts; its source compare (`cmp2.log`) again shows only
`snd989.c`'s time stamp. No count changed, nothing installed, no shared tool changed.

Counts below are words differing in the unlinked check (`try_match.py`), retail's size
unless a size is given. Specs and job scripts are in `scratch75/` (`c1`-`c4`, `t1`, `s1`,
`s2`, `l1`, `n1`, `y1`, `u1`; jobs `q1`-`q19`).

**Item 1: the error-block-in-each-arm cause (no gain).**
- CDVDMAN `func_01254` (2 words; `c1.spec`): the failure block (`cache_window = -1; return
  -5;`) written at each of its four uses instead of `goto fail`: 2. Retail's difference is
  only the empty delay slot of the in-window branch to the bit loop (0x13b4 -> 0x14ac);
  this source copies the loop's first test (`sltu v0,s2,a0`) into it and branches to
  0x14b0.
- CDVDMAN `func_0287C` (33; `c1.spec`, `c2.spec`): 0x630d / 0x630e's result written as
  `if (call < 0 || stm_result == 0) result = -5; else result = 0;` 33; as `>= 0 && != 0`
  -> 0 else -5: 33; the call's failure in an arm of its own (`if (call < 0) { result = -5;
  break; } result = stm_result == 0 ? -5 : 0;`) 524 bytes against 472, 54; result = the
  call, then the test: 524, 54; `result = -5` first and `if (ok) result = 0` 480, 81. The
  two cases written differently (one with the installed `?:`, the other with one of the
  forms above, six pairs): 33 for `?:` paired with the first if / else form either way
  round, 524-528 bytes for the others (the two tails are then not shared at all). Which
  copy of the shared tail is kept is decided late (by the jump pass's cross-jumping, a
  reading, not confirmed in a dump).
- CDVDMAN `sceCdDiskReady` (436 bytes against 420; `c3.spec`, `c4.spec`): the loop as
  `for (;;)` with `return 2` inside 436, 100 words; as a goto loop with the ready test in
  each place (`if (ready) return 2; goto again;` or `if (!ready) goto again; return 2;`)
  352, 61 (the compiler then keeps one copy of the test); the goto loop with `type` u8 348,
  60, u32 352, 61, the first test as nested ifs 352, 61, the first test with
  `(u8)(type - 1) >= 4` 348, 60. New from retail's listing (bytes): retail's two copies of
  the ready test are not register-identical: the first has the disc-type register's address
  in v1, the status register's in v0 and the 0x40 in v1; the copy at the loop's end has the
  reverse. So they are two separately compiled tests that the compiler could not merge;
  in every goto form here the two copies compile identically and are merged. The installed
  do-while (two copies, addresses hoisted into saved registers) is kept.
- THREADMAN `GetThreadStackFreeSize` (10; `t1.spec`): the success path as the arm of a
  positive test with the failure after it 25; the two loads inside `if (t >= 0)` with one
  CpuResumeIntr before the failure test 37; the failure in the if arm and the loads and
  resume in an else arm 10; a diagnostic form with t itself reused for the stack pointer
  (not plausible source, not kept) 10, so the exchange is between the word count and the
  thread / stack value, not between t and stack.
- Read against the cause and not tried (no if / else whose arms share a failure or
  cleanup block, or the difference lies elsewhere): CDVDMAN `func_0609C` (scheduling),
  CDVDFSV `func_02A10` (register and stack-slot use at the start) and the other three,
  USBD `func_04A34` (the callback's a3 copy), `func_03678` (pipe / device register
  exchange), MC2_S1 `func_00764` (word / &send_dma exchange: local allocation order),
  FILEIO `func_00744`, DBCMAN's two, THREADMAN `SetEventFlag`. The DNAS280 copies share
  the IOPRP280 source, so nothing separate was tried for them.

**Item 2: the struct-field cause (no gain).**
- 989NOMID `func_13F2C` (54; `n1.spec`): D_24E1C declared as an extern structure of four
  named words (length, start, position, total; a reading of the 16-byte copy of the ring
  record) with its four stores by name: 54; the direct write-back through the same
  structure type at the record pointer (+0x94) instead of `((s32 *)...)[2]` / `[3]`: 54;
  both: 54. (989NOMID is built with ProDG, not IOP GCC.)
- USBD, MC2_S1, SYSMEM, CDVDFSV: their remaining stores already go through named fields,
  apart from MC2_S1 `func_00764`'s `command[n]` (kept because only that pointer gives
  retail's base-relative store); not tried.
- SYSMEM `func_00060` (10; `y1.spec`, register exchange, tried in passing): the compare
  as `table + 0x100 > size` 10, on the locals 10, `size` masked in place first 13, as
  `!(size >= table + 0x100)` 10.
- USBD `func_00814` (9; `u1.spec`, the blez / beqz half, tried in passing): the loop as a
  do-while under `if (hub->ports > 0)` 228 bytes against 220, 33; the for loop under the
  same guard 224, 38; a while loop 9.

**Item 3.**
- SIFMAN `sceSifDmaStat` (12 installed; `s1.spec`, `s2.spec`, all with the volatile view
  `*(volatile u16 *)&sif.id`): a result variable with the outer test negated first and the
  inner compare as an if / else 112 bytes, 17 words; the same with `r = 0` then
  `if (!= x + 1) r = -1` 112, 17; the result variable inside the outer test 112, 17; the
  outer test negated with `return -1` and then `if (!= x) { if (== x + 1) return 0; return
  -1; } return 1;` 116, 27; the same with the inner as `if (!= x + 1) return -1; return 0;`
  116, 27; the outer negated then the original two tests 116, 27; the outer negated with
  the seventy-fourth pass's best inner form 112, 14; the seventy-fourth pass's best form
  reproduced 112, 14; three nested `!=` / `return -1` forms 120, 27; an if / else-if
  chain 116, 27. Nothing installed. New from retail's listing (bytes): retail's blocks
  after the second compare are, in order, `jr ra` with `li v0,-1` in its slot (reached
  from the outer test and from the second compare failing), `li v0,1`, and the function's
  last `jr ra`; the result 0 is set in the second compare's delay slot, which branches to
  that last `jr ra`. So `return 1` is the last block before the end and the -1 block sits
  between the compares and it; in every form here the compiler either puts `return 1`
  straight after the first compare or puts -1 last.
- LOADCORE `func_00030` (90; RTL dumps of the installed file, `q9.cmd`, in
  `build/iop_drivers/tmp/t75/rtllc/`): the seventy-fourth pass's reading checked. Before
  cse the reboot_notify store goes through its own pseudo (lc + 28, insn 438 in `f.jump`);
  cse rewrites it as (pseudo 135) + 12, where pseudo 135 is lc + 16 set up for the SYSMEM
  record (insn 175). Between the two there are three skipped `if` blocks (the reserved
  area, the stack keep, the command line), each ending in a label with one use, which
  cse's skip-blocks path follows. In retail the store uses the assembler's absolute form
  (`lui at` / `sw s4,%lo(lc+0x1c)(at)`) and lc + 16 is held in v0 only for the SYSMEM
  stores, so retail's cse did not have lc + 16 at that store; what broke retail's path is
  not found. Tried as a diagnostic: each of the three blocks wrapped in `do { } while
  (0)`: 90 each (no change at all).
- Not reached: LOADCORE `ApplyElfRelSection`; 989NOMID `func_16460`, `func_13964`.

### Facts established (see "RPC facts for the port")

- None changed.

### Corrections

- None.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed (apart from this
  file). No source installed.
- Scratch `build/iop_drivers/scratch75/` (new): the seventy-fourth pass's helpers copied and
  pointed at scratch75 / `tmp/t75` (`setup75.sh`); new `qq.sh` (runs `NAME.cmd`, output in
  `NAME.log`), job files `q1`-`q19` (`q7` was rerun three times; its log holds the last
  run), specs `c1`-`c4`, `t1`, `s1`, `s2`, `l1`, `n1`, `y1`, `u1`, logs, `st75_*` (this
  edit). RTL dumps in `build/iop_drivers/tmp/t75/rtllc/`.
- Processes started (all hidden WSL; all finished): 18100 (set-up, snapshot, start run,
  source compare), 35540 (CDVDMAN listing), 33412, 17300 (CDVDMAN forms), 29716 (THREADMAN),
  31116 (THREADMAN / SIFMAN listings), 26932 (SIFMAN), 34948, 38304, 14688 (SIFMAN
  listings), 38224 (SIFMAN), 37132 (LOADCORE RTL dumps), 29512 (LOADCORE), 29884
  (989NOMID), 13480 (SYSMEM), 12700 (SYSMEM / USBD listings), 16960, 24136, 30368
  (CDVDMAN `sceCdDiskReady`), 37924 (USBD listing), 37816 (USBD), 29848 (final run, source
  compare and the snapshot before this edit), and the last job 20152, which installed this
  edit and then took the final snapshot (its id recorded in the seventy-sixth pass).
- Snapshots: `drivers-20261227-1635` (at the start), `drivers-20261227-1711` (after the final run, before
  this edit), and the final one, `drivers-20261227-1713` (named in the seventy-sixth pass),
  taken after this edit; kept
  `drivers-20261220-1230`, `-20261227-0209` and the newest five.

## Seventy-sixth pass (27 December, after 5.15 p.m.; WSL restarted twice by something outside this pass)

State found at the start (`build/iop_drivers/scratch76/v0.log`, run after the snapshot
`drivers-20261227-1716`): all twenty-nine handed-over counts confirmed. The run's
`mark_unmatched.py` step changed no source: every `.c` / `.h` compared equal to
`scratch76/pre/src.tar` except `snd989.c` (time stamp only), `cmp0.log`. No source file was
changed in this pass. Final run (`scratch76/verify.log`, after the last experiment and before
this edit): the same twenty-nine counts; its source compare (`cmp2.log`) again shows only
`snd989.c`'s time stamp. No count changed, nothing installed, no shared tool changed.

Twice during the pass the WSL instance stopped (a job of this pass, 32036, and one started
at the second stop, 32288, ended without output; for a few minutes after, `wsl.exe` failed
with "Failed to attach disk ... ERROR_SHARING_VIOLATION" on `D:\WSL\Ubuntu-24.04\ext4.vhdx`,
something else holding the disk). Nothing of this pass was writing then; both jobs were run
again. The device Linux VM cannot run the IOP compiler (no 32-bit loader), so all compiles
stayed in WSL.

Counts below are words differing in the unlinked check (`try_match.py`), retail's size
unless a size is given. Specs and job files are in `scratch76/` (`d1`, `d2`, `sc1`, `sc2`,
`fs1`, `us1`-`us3`, `n1`, `empty`; jobs `q1`-`q27`); RTL dumps in `build/iop_drivers/tmp/t76/rtl_*`
(new helper `rtlv.sh TAG DIR FILE SPEC V FUNC`: copies the module, applies a spec, compiles
with `-dsSLtjcflg` and keeps FUNC's part of each dump as `f.PASS`, the assembly as `f.s`).

**Item 1: LOADCORE `func_00030` (90; no gain, cause narrowed).**
- Read in GCC's cse source (gcc 2.7.2's `cse.c`, which another project on this PC holds;
  read only, same algorithm as far as checked against our dumps): an extended block
  follows a conditional jump around a block ("skip blocks") only when the jump's label has
  one use and there is no label between the jump and that label; it stops at any other
  label and, before loop optimisation, at a `NOTE_INSN_LOOP_END`. The reboot_notify store
  is processed only on the path that skips all three blocks (on the other paths the block
  ends at the skipped block's own label). `use_related_value` then finds lc + 16 in a
  register and rewrites lc + 28 as that register + 12.
- CONFIRMED (diagnostic, not a build change): with `--flags -fno-cse-skip-blocks` the store
  takes retail's absolute form (`lui at` / `sw s4,lc+0x1c`) and func_00030 drops to 61
  words; LOADCORE's other 42 functions stay exact. The same flag on SYSMEM, MODLOAD,
  THREADMAN and SIFMAN loses matched functions (unlinked: 18 -> 17, 68 -> 65, 132 -> 124,
  37 -> 34; SIFCMD 47 either way), so the modules were not built with it: the cause is in
  retail's source shape, which ends the path where this source does not. Other flags tried
  on LOADCORE (`-g`, `-O1`, `-fno-cse-follow-jumps`, `-fno-rerun-cse-after-loop`,
  `-fno-expensive-optimizations`, `-fno-strength-reduce`, `-fno-schedule-insns`): none
  better, most worse.
- With skipping off, the 61 words left are register choices: the stack address in s1
  (retail s0, reusing SELF's register), the module walk in s3 (retail s2), and a few
  scheduling differences in the cmdline block. So breaking the path is needed but not the
  whole answer; which of the three skips retail lost (one, two or all) is not known.
- Tried as diagnostics to break one skip at a time (`d1.spec`, `d2.spec`; all 8
  combinations of the three blocks): each block wrapped in `for (;;) { ...; break; }`:
  90 for all (the dumps show why: as with `do { } while (0)` the loop's end note lands
  before the if's label after jump optimisation merges the labels, so the scan never meets
  it); each wrapped in `for (j = 0; j < 1; j++)`: 276-335 words and 16-44 bytes longer
  (the loop is not removed). Neither is plausible source; they were only to learn which
  skip matters, and did not tell.
- What retail's source needs, as far as the dumps show: a label (or a loop's end note)
  between the SYSMEM record and the store that exists at cse time and leaves no trace in
  the bytes (for example a test cse can decide, whose jump it then deletes). No plausible
  form of that is found yet.

**Item 2: the 2-3 word near misses (no gain; what the dumps show).**
- SIFCMD `func_00D18` (3; `sc1.spec`, `sc2.spec`): with rec_id in a local of its own
  (`u32 id`), global allocation (`f.greg`) lists id with a preference for a1 (the shift
  `id >> 16` goes straight into a1) and allocates it before rpc (higher priority: 3 uses
  over 5 insns against rpc's 3 over 10), so id takes a1, rpc is moved to a0 at the entry
  and the branch's slot stays empty: 228 bytes, 53 words. Retail's id is in v1, so in
  retail id did not get a1. Tried: the shift in a local of its own (`index`), rpc copied to
  a local, a pointer local for the record id, id as s32: all 228 bytes / 53. The installed
  form (rend reused; it crosses calls, so it gets s0) stays.
- CDVDFSV `func_02568` (2; `fs1.spec`): retail compares the pattern with 1 held in t0, the
  first of the four registers reload reserves for the 8-byte mode copy (`f.greg`:
  "Spilling reg 8 ... 11"); here local allocation gives that constant v0 (pseudo 97,
  `REG_EQUIV 1`). So in retail the constant was either left without a register and loaded
  by reload, or v0-a3 were taken there; which is not known. Tried: the cases in another
  order (496 bytes, 98), an if / else-if chain (480, 97), `default` with `case 0` (2), the
  pattern in a u8 local (written, not run).
- CDVDMAN `func_01254` (2): retail's listing read again (bytes): `i = first` is already in
  the slot of the window test's `bltz` (0x1394), so the in-window branch at 0x13b4 goes to
  the loop's entry test at 0x14ac with an empty slot; this compile also skips the `move`
  but then copies the entry test into the slot and branches to 0x14b0. The difference is
  in the delayed-branch pass, which has no dump in this set; not tried further.
- USBD `func_018C8` (3; `us1.spec`): the expression dump (`f.jump`) shows the tree folder
  distributing the whole OR over the `?:`: each arm is `(number | (word | 0x1000)) |
  address`; retail's arms are `((number | 0x1000) | word) | address` (the ORs after the
  join in retail are the two arms' common tail merged by cross-jumping). Tried: the number
  in a variable, ORed with the `?:` first, word first, the endpoint byte in a variable: 3
  each; the number and direction in one statement and the rest in the next (as assignment,
  `|=` or if / else): 560 bytes, 56 (the address load then comes after the join, retail's
  is before).
- USBD `func_04A34` (2; `us2.spec`, `us3.spec`): the dumps show one pseudo (83) for the
  done function at both calls in every form; retail has two registers (the copy `move
  a3,v1` in the null test's slot, one call through a3, the other through v1), so retail had
  two values there. Tried: either call or both through `copy.callback`, the assignment in
  the test (`if ((callback = copy.callback) == 0)`, also with `!`), the test on
  `copy.callback`: 2 each (cse makes them one value).

**Item 3: 989NOMID (ProDG, listing comparison).**
- `func_16068` (4; `n1.spec`): retail forms TRANSFERS' address after `sw s0` / `sll s0`,
  this compile before them. The first use written as `*(TRANSFERS + core)`, `core[TRANSFERS]`
  (diagnostic only) and as an index-first integer sum: 4 each, so it is not the
  expression's operand order.
- `snd_PlayVAGStreamByLocEx` (23): not started (budget).

### Facts established (see "RPC facts for the port")

- None changed.

### Corrections

- The seventy-fifth pass's next step said "a join ... or a loop there is what would do it"
  for LOADCORE: a loop whose body ends with the if does not (its end note lands before the
  merged label, dumps above); the label has to be inside a skipped block or its use count
  above one at cse time.

### Housekeeping

- Shared tools: nothing under `iop_drivers/tools/` or `iop_audio/` changed (apart from this
  file). No source installed.
- Scratch `build/iop_drivers/scratch76/` (new): the seventy-fifth pass's helpers copied and
  pointed at scratch76 / `tmp/t76` (`setup76.sh`); new `rtlv.sh`, `ping.sh` (WSL check),
  specs `d1`, `d2`, `sc1`, `sc2`, `fs1`, `us1`-`us3`, `n1`, `empty`, jobs `q1`-`q27`, logs,
  `st76_*` (this edit). RTL dumps in `build/iop_drivers/tmp/t76/rtl_*`.
- Processes started (all hidden WSL; all finished or ended with the WSL stop): 38756
  (set-up, snapshot, start run, source compare), 36812 (LOADCORE listing), 3096 (LOADCORE
  dumps), 37952, 12456 (LOADCORE flags), 36576 (LOADCORE listing with the flag), 2028, 36104
  (LOADCORE diagnostics), 32036 (other modules with the flag; lost at the first WSL stop),
  36104 again (its rerun; Windows reused the id), 19532 (the same without the flag), 32288
  and 17752 (near-miss listings; lost at the second stop), 33600, 33300, 36248 (WSL checks
  that failed on the disk lock) and one more WSL check whose id was not printed, 33108
  (near-miss listings), 20784, 20332 (SIFCMD), 16784, 32332 (CDVDFSV), 36844 (CDVDMAN
  listing), then CDVDMAN and USBD retail listings (two runs of `q16`, `q17`, `q19`), the
  USBD dumps and forms (`q18`, two runs of `q20`, `q21`-`q24`) and 989NOMID (`q25`, `q26`)
  whose ids were not printed (a slip: each log ends in QDONE), 37336 (final run, source
  compare and the snapshot before this edit), and the last job 35480, which installed this
  edit and then took the final snapshot (its id recorded in the seventy-seventh pass). The
  ids of the jobs `q16`-`q26` listed above were not captured (a slip, noted above).
- Snapshots: `drivers-20261227-1716` (at the start), `drivers-20261227-1829` (after the
  final run, before this edit), and the final one, `drivers-20261227-1831` (named in the
  seventy-seventh pass), taken after this edit; kept `drivers-20261220-1230`, `-20261227-0209` and the newest five.
## Seventy-seventh pass (27 December, after 7.30 p.m.)

State found at the start (`build/iop_drivers/scratch77/v0.log`, run after the snapshot
`drivers-20261227-1932`): all twenty-nine handed-over counts confirmed. The run's
`mark_unmatched.py` step changed no source: every `.c` / `.h` compared equal to
`scratch77/pre/src.tar` except `snd989.c` (time stamp only), `cmp0.log`. Final run
(`scratch77/verify.log`, after the last install and before this edit): **989NOMID 503 -> 505
of 521 matched linked**; the other twenty-eight counts unchanged. Its source compare
(`cmp2.log`) shows only `snd989.c`'s time stamp: the run's `mark_unmatched.py` step changed no
source.

New angle this pass, as asked: copy the source shape a MATCHED function of the same module
uses for the same idiom. On the ProDG module it gave both matches; on the GCC 2.8.1 near
misses it gave nothing. Counts below are words differing in the unlinked check, retail's size
unless a size is given. Specs and job files are in `scratch77/` (specs `cm1`, `us1`, `n2`-`n7`;
jobs `q1`-`q15`); the delayed-branch dump in `build/iop_drivers/tmp/t77/rtl_cm0/` (new helper
`rtld.sh`: as `rtlv.sh` plus the sched2, jump2 and dbr dumps, `-dRJd`).

**989NOMID: two new matches (both installed after the linked check of the exact file).**
- `snd_PlayVAGStreamByLocEx` (23 -> 0). The three voice-bit updates written as this module's
  matched functions write them (`grain01_TONE`; the +0x38 extra-voice updates of the stream
  functions): `core` and `number` declared once at function scope, the quotient assigned
  first and the remainder second, each from the voice expression itself. Forms tried
  (`n2.spec`): a block-local `voice` copy with the quotient first (230 words, 1892 bytes) or
  the remainder first (23); function-scope `voice`, `core`, `number` with the quotient first
  (4) or the remainder first (19); function-scope `core`, `number` from the expression with
  the remainder first (26); with the quotient first: exact. Linked check `q9.log` (504, MD5
  8497...2eb8).
- `grain40_ADD_REGISTER` (15 -> 0). Written as the matched `grain32_INC_REGISTER` and
  `grain33_DEC_REGISTER` are: each arm reads, clamps and stores its own register (`n4.spec`
  V1). Retail has one shared tail (the clamps and the store, address in a1), so the
  compiler merges the arms' identical tails. Also tried: the register pointer without the
  `base` local, and with the sum written `grain[0] + *reg` (18 each). Linked check
  `q12.log` (505, MD5 67c0...ee9a).
- `func_0EE48` (28, no gain): the table walk as the matched `snd989_export108` writes it
  (a record pointer set to the table, fields read as `record[i].field`, `best = &record[i]`
  or `record + i`): 28 each (`n6.spec`).
- `snd989_export58` (19, 216 bytes against 220; no gain): written as the matched
  `snd989_export60` (nested ifs, the success return inside, one shared failure exit):
  with `whole` / `part` from `/` and `%` in a block, 224 bytes, 41 words (length read once
  or read from the record each time); with the installed arithmetic (`samples -= whole *
  length`) inside the nested ifs: retail's size, 220 bytes, but 35 words. Not installed
  (more words); the nested form is a lead for the 4 missing bytes.
- Not reached: `func_16068` (4), `func_0254C` (16), `cmd077` (35), the larger ones.

**CDVDMAN `func_01254` (2, no gain): the delayed-branch dump.**
- Before reorg (`f.jump2`) the in-window branch goes to the block `start = cache_window`
  (label 214: reload a1, jump to the loop's entry). The final code (`f.s`) shows reorg found
  the a1 load redundant, followed the jump, found `i = first` (`move a0,s3`) redundant (it
  is already in the slot of the window test's `bltz`) and then copied the entry test
  (`sltu v0,s2,a0`) into the slot, branching one past it. Retail went to the entry test
  with an empty slot.
- A reading of reorg's rules (gcc 2.8 `reorg.c`, not run in a debugger, so NOT CONFIRMED):
  retail's result is what happens if, when the in-window branch's slot was filled, `i =
  first` was NOT yet seen as redundant: it is then copied into the slot (target moved past
  it), and `relax_delay_slots` later deletes it as redundant, which leaves the nop and the
  target at the entry test. That needs a label between the `bltz` and the in-window branch,
  or the `bltz` slot filled later, at fill time in retail; which source shape does that is
  not known.
- Forms tried (`cm1.spec`): `start = 0` before the window test and no else (33 words, 696
  bytes); `i = first` before the window test (175, 712 bytes); a while loop with `i++` at
  the end of the body, `if (i <= last) return 1; return 0;`, the window test written
  `if (in window) ; else { ... }`: 2 each.

**CDVDFSV `func_02568` (2, no sibling form).** The matched siblings switch on the pattern
the same way (`func_01BE8` through a `pattern` local that it uses later; `func_02760` on
`mode->datapattern`); both forms were already tried here (2 and 5 words). The listing shows
retail's `li t0,1` sits right before `slti v0,v1,2`, which takes v0; a guess (NOT
CONFIRMED) is that in retail that compare result was live over the constant's load, so the
constant could not get v0.

**USBD `func_018C8` (3, no gain; `us1.spec`).** The direction applied in an if / else or a
`?:` with the full store in each arm, or the number and direction ORed in an if / else:
560 bytes, 56 words; a `dir` local set by a `?:`: 58; the device address in a local read
first: 12 (with the number and direction in their own statements, 16). No matched sibling
builds an endpoint word the same way (`func_05DDC` ORs the address into the stored word on
its own).

**USBD `func_04A34` and SIFCMD `func_00D18`: no sibling idiom found.** USBD: not searched
beyond the functions near it (none of those calls a pointer read from a copied record). SIFCMD's matched sibling with the
same `rec_id & 4` test (`sceSifExecRequest`, 0x01880) reads `sd->rid` from memory at
both uses and passes the global `&rpc_data`, which this function's bytes rule out (retail
passes the handler's rpc argument). Not compiled.

**Item 3: data-side check (read-only, no count change).** New helper `scratch77/dchk.py`
compiles each source as the checks do and compares every named initialised data object the
source defines (.data / .rodata) with retail's bytes at the object's `@0x` address,
relocated words masked (`q5.log`, `q6.log`). Results:
- All named initialised objects agree with retail within their declared sizes, in every
  module checked (DBCMAN 2, DS2U_S1 9, MC2_S1 4, SIO2MAN 1, SIO2D 4, USBKB 2, USBD 4, CDVDFSV
  2, CDVDMAN 3, ROMDRV 2, MSIFRPC 2, SYSMEM 2, TIMEMANI 4, LOADFILE 4, SIFMAN 3, IOMAN 8,
  SIFCMD 1, FILEIO 12). The tool's three DIFF lines (DBCMAN `version_format`, SIO2D
  `refresh_message`, `pad_query_size`) are past the declared size (28, 48, 4 bytes): iop-as
  gives objects no size, so the tool measures to the next symbol; they are not differences.
- Not verified by any check: (a) the .bss / COMMON objects (about 170 across the modules;
  only their `@0x` addresses are given, retail's .bss has no bytes to compare, and nothing
  checks that they do not overlap); (b) data the source only declares `extern` (EESYNC,
  STDIO, SYSCLIB, LOADCORE, MODLOAD and THREADMAN define no initialised object at all, so
  their .data is not reproduced by the source); (c) small data: every check uses `-G0` and
  no module here has `.sdata`, so there is no small-data layout to verify.

### Facts established (see "RPC facts for the port")

- None changed (the two 989NOMID matches change no behaviour already described).

### Corrections

- The seventieth pass's note on `snd_PlayVAGStreamByLocEx` said that with the quotient first
  ProDG computes it straight into the core's register; that held for block-local `core` /
  `number` initialised in their declarations. With them declared at function scope and
  assigned (quotient first) the function matches. The old note is replaced in the source.
- The note on `grain40_ADD_REGISTER` read retail's single tail as one register pointer in the
  source; the bytes are equally what two written-out arms give after the compiler merges
  them, and only that form matches.

### Housekeeping

- Installed (each after its linked check, `.new` then rename): `iop_audio/nomid989/snd989.c`
  (MD5 8497...2eb8 from `q9`, then 67c0...ee9a from `q12`). No other source changed; no
  shared tool changed.
- Scratch `build/iop_drivers/scratch77/` (new): helpers copied from scratch76 and pointed at
  scratch77 / `tmp/t77` (`setup77.sh`, including `rtlv.sh` and `ping.sh`); new `rtld.sh`,
  `dchk.py`, specs `cm1`, `us1` (rewritten), `n2`-`n7`, jobs `q1`-`q15`, logs,
  `st77_section.md`, `st77.py` (this edit). Dumps in `build/iop_drivers/tmp/t77/rtl_cm0/`.
- Processes started (all hidden WSL, ids printed and polled; all finished): 33720 (set-up,
  snapshot, start run, source compare), 14684 (q1 dbr dump), 20516 (q2), 38580 (q3), 20248
  (q4), 6960 and 30380 (q5, data check and its rerun), 24072 (q6), 35308 (q7), 35540 (q8),
  34984 (snapshot 2000), 38356 (q9), 17964 (q10 install), 29356 (q11), 22356 (q12), 39864
  (q13 install), 35956 (q14), 40168 (q15), 35120 (final run and source compare), then the job
  34292, which installed this edit and then took the final snapshot (its id recorded in the
  seventy-eighth pass).
- Snapshots: `drivers-20261227-1932` (at the start), `drivers-20261227-2000` (before the first
  edit), and the final one, `drivers-20261227-2016` (named in the seventy-eighth pass), taken
  after this edit; kept
  `drivers-20261220-1230`, `-20261227-0209` and the newest five.
## Seventy-eighth pass (27 December, after 8.15 p.m.)

State found at the start (`build/iop_drivers/scratch78/v0.log`, run after the snapshot
`drivers-20261227-2019`): all twenty-nine handed-over counts confirmed. The run's
`mark_unmatched.py` step changed no source: every `.c` / `.h` compared equal to
`scratch78/pre/src.tar` except `snd989.c` (time stamp only), `cmp0.log`. Final run
(`scratch78/verify.log`, after the last install and before this edit): **989NOMID 505 -> 508
of 521**, **SIFMAN 37 -> 38 of 38**, **TIMEMANI 29 -> 30 of 31** matched linked; the other
twenty-six counts unchanged. Its source compare (`cmp2.log`): only `snd989.c`'s time stamp: the run's `mark_unmatched.py` step changed no
source.

Approach, as asked: the matched-sibling one (copy the shape a matched function of the same
file uses for the same idiom). Three of the five matches came from one shape: a value
reached as a member of a record or as an element of a typed array, where the source read or
wrote it through a cast pointer. Why that changes the code is NOT CONFIRMED (no RTL dump
read this pass); a guess is that this compiler's alias rules let a load move past a store
when one of the two is a record or array access and the other a plain global. Counts below
are words differing in the unlinked check, retail's size unless a size is given. Specs and
jobs are in `scratch78/` (specs `a1`-`a11`, `b1`-`b4`, `c1`, `m1`, `t1`, `t2`, `y1`, `y2`,
`h1`; jobs `r1`-`r41`, each a `.cmd` run by `qq.sh`).

**989NOMID: three new matches (each installed after the linked check of the exact file).**
- `func_16068` (4 -> 0). Sibling: the matched `func_15B98`, which reads the same table
  (D_1E35C) under a second name declared in the function. Here the second name is a plain
  array of `Transfer` pointers (`D_1E35C_t`, `a1.spec` V1); through the `TRANSFERS` cast of
  the `u8 *` array: 4 words; with `func_15B98`'s one-member-record form: 1124 bytes, 225
  words; with `&D_1E35C[0]` cast: 4. Linked check `r3.log` (506, MD5 b060...87b9).
- `func_10D7C` (15 words, 756 bytes -> 0). The next-up pointer (+0x4c) written as a record
  member: `HANDLER_NEXT_UP` now reads `((NextUpView *)h)->next_up` instead of
  `*(StreamChan **)((u8 *)h + 0x4C)`; the other three uses compile the same. Also matching
  (`a6.spec`): `StreamHandler`'s own `unk4c` member, a local view type. Linked check
  `r16.log` (507, MD5 2284...09e0).
- `cmd077` (35 words, 256 bytes -> 0). The arguments read as a record (`Batch`, a name of
  this reading) through a local pointer: count and entries as members. Forms tried: the
  store of D_1C63C + 1 and the entry advance in either order, `D_1C63C = D_1C63C + 1`,
  the store as an `s32`, the data pointer copied before the advance (60 words), the call's
  argument as `entry - size` (53), the record cast in the loop test only (9 words: two
  registers swapped), the record as the parameter type (9), the record pointer as a local
  with `entry = (s16 *)(args + 1)` (exact too) or `entry = batch->data` (exact, installed).
  Linked check `r21.log` (508, MD5 043e...1d7a).
- `func_0254C` (16, no gain): the two "other LFO" cases with the base value in a local, the
  factors of each product swapped, the level first, the shifted part in a local (`a2.spec`,
  eight forms: 16 or 17), and the base fields read as members of a typed view
  (`a11.spec`, four forms: 16). The listing (retail is the left column of `nd.sh`'s
  output) shows retail keeps the base word in a0 and the product in v0 in case 5.
- `snd989_export58`, `func_0EE48`: listing read again, nothing new tried (19, 28).
- Not reached: `func_16460`, `func_13964`, `func_13F2C`, the pan functions, the rest.

**SIFMAN `sceSifDmaStat` (12 words, 100 bytes -> 0).** Retail reads the id through one
address register, once per compare. Matching form (`b2.spec` V4): the busy test first with
an early `return -1`, then the first compare through a volatile read
(`*(volatile u16 *)&sif.id`), the second a plain read. Forms tried: both reads volatile
(116 bytes, 27 words, also with the early return), a volatile queue pointer (116), the
first read volatile inside the busy test (10 words: retail's code with `return 1` placed
inline), the same with if / else, else-if, a result variable (112 bytes, 14 / 27 words), a
goto to a final `return 1` (exact too), none volatile with the early return (100 bytes, 13
words). Why only the first read is volatile cannot be told from the bytes; the shape is
used because it matches, with a comment (FOR THE ORCHESTRATOR: a volatile read on one of two
reads of the same field; review under "Decisions taken"). Linked check `r30.log` (38/38,
MD5 d2cd...2a4b).

**TIMEMANI `AllocHardTimer` (5 -> 0).** Sibling: the matched `ReferHardTimer`, which writes
the handle `(t->base >> 4) | ((t - timers + 1) << 28)` in full. Written so at both uses (no
`id` local) it matches (`t1.spec` V1); the whole handle in a local: 404 -> 396 bytes, 81
words. Linked check `r37.log` (30/31, MD5 47a4...ab54).

**No gain (forms recorded):**
- CDVDMAN `sceCdDiskReady` (436 bytes): the loop as a goto with the test written twice,
  before the label and after the body, or the first test around the labelled body
  (`c1.spec`): 352 bytes, 61 words (the copies are merged, as with the earlier goto form).
  Retail (listing) has the do-while layout with the register addresses formed in the loop.
- MC2_S1 `func_00764` (13): the command word's constant by `|=` (folded-constant lesson):
  `word = port & 3; word |= 0x70;`, `word = 0x70; word |= port & 3;`, from 0 with two `|=`:
  13 each; `|= 0x70` after the length parts: 23 (`m1.spec`). `func_02AB0` (4): its matched
  sibling `func_02B4C` builds no accumulators the same way; not compiled.
- SYSMEM `func_00060` (10): the size masked by `&=` before or after the table (13), the
  mask in a local (10), the table masked in a second statement (10), the size test written
  four other ways (10) (`y1`, `y2`). Retail: table in v0, mask then size in v1.
- THREADMAN `GetThreadStackFreeSize` (10): the stack read through `t` in the loop (13),
  the size test in the loop (27, 188 bytes), both (41, 180 bytes), the two loads swapped
  (10), the scan as an empty-bodied `for` (10) (`h1.spec`).
- DBCMAN `func_013EC` / `func_0153C`: no new form (no matched sibling with the same
  compare-then-return-1 tail; the stores are already record members).
- Not reached: THREADMAN's 476-byte function, SYSMEM's 1020-byte one, LOADCORE
  `func_00030` and `ApplyElfRelSection`.

### Facts established (see "RPC facts for the port")

- None changed (the five matches change no behaviour already described).

### Corrections

- The seventy-seventh pass's housekeeping did not name its final job and snapshot: they are
  job 34292 and `drivers-20261227-2016` (filled in there).
- `func_16068`'s note said the table's address was formed one instruction early "in the
  prologue" as the only difference; with the typed array the function matches (note
  replaced in the source).
- `cmd077`'s old note said moving the entry pointer on before the call loses the size
  register; with the record read that question does not arise (the installed loop advances
  after the call). Note replaced.
- SIFMAN `sceSifDmaStat`'s old note listed "an early return -1" and "a volatile id" as tried
  without effect; each alone does not match, together (volatile on the first read only)
  they do. Note replaced.

### Housekeeping

- Installed (each after its linked check, `.new` then rename): `iop_audio/nomid989/snd989.c`
  (MD5 b060...87b9 from `r3`, then 2284...09e0 from `r16`, then 043e...1d7a from `r21`),
  `iop_drivers/SIFMAN/sifman.c` (d2cd...2a4b, `r30`), `iop_drivers/TIMEMANI/timemani.c`
  (47a4...ab54, `r37`). No shared tool changed.
- Scratch `build/iop_drivers/scratch78/` (new): helpers copied from scratch77 and pointed at
  scratch78 / `tmp/t78` (`setup0.sh`; `go78.sh`, `fin78.sh`, `fin_snap78.sh`), new `mk16.py`,
  the specs and jobs above, logs, `st78_section.md`, `st78.py`, `inst_st78.sh` (this edit).
- Processes started (all hidden WSL, ids printed and polled; all finished): 7120 (set-up,
  snapshot, start run, source compare), 38024 (r1), 38612 (r2), 36016 (r3), 20064 (r4
  install), 31420 (r5), 40228 (r6), 33532 (r7), 33676 (r8), 38892 (r9), 34760 (r10), 38132
  (r11), 40308 (r12), 38624 (r13), 40360 (r14), 32848 (r15), 30944 (r16), 3172 (r17
  install), 40032 (r18), 30640 (r19), 35248 (r20), 34068 (r21), 40584 (r22 install), 22228
  (r23), 13672 (r24), 40728 (r25), 36432 (r26), 23620 (r27), 11688 (r28), 40440 (r29),
  30216 (r30), 39960 (r31 install), 11304 (r32), 2392 (r33), 1204 (r34), 20336 (r35), 39304
  (r36), 8992 (r37), 40632 (r38 install), 7024 (snapshot 2101), 19984 (r39), 35940 (r40),
  37568 (r41), 9280 (final run and source compare), then the job that installs this edit
  and takes the final snapshot (started after this edit; its id and the snapshot's name are
  in the report to the orchestrator).
- Snapshots: `drivers-20261227-2019` (at the start, before the first edit),
  `drivers-20261227-2101` (after the TIMEMANI install), and a final one named from the PC
  clock, taken after this edit; kept `drivers-20261220-1230`, `-20261227-0209` and the
  newest five.## The Sony SDK on this PC (`D:\usr\local\sce`, release 3.0.3) - read-only reference

- Its `iop/gcc/.../2.8.1/cc1` and `iop/gcc/bin/iop-as` are byte-identical (same MD5) to the copies in
  `build/iop_audio/iop281/` that every check here already uses. So it adds no new compiler.
- `iop/modules` holds Sony's 3.0.3 builds of 16 modules the game also ships (dbcman, dev9, inet,
  inetctl, libsd, msifrpc, netcnf, netcnfif, ppp, pppoe, sdrdrv, sio2d, sio2man, smap, usbd, usbkb).
  None is identical to the game's 2.8-era copy; most differ in size by a few hundred bytes
  (sdrdrv and usbkb have the same size but different bytes; sio2man is 5,217 against 6,641 bytes,
  netcnfif 15,333 against 20,029).
- `iop/src/module` has Sony's own source for **sdrdrv**, **libnet** and **netcnfif** (3.0.3). Not
  used yet; it is the reference for real names and structure in SDRDRV, LIBNETB and NETCNFIF.
- Their Makefiles confirm the build recipe: sdrdrv uses `-Wall -G 0 -O2`; libnet and netcnfif use
  `-Wall -g -O2`, and `-g` is what stops the assembler filling delay slots (next section).
- `iop/lib` (import libraries) and `iop/include` have not been used for names yet.

## Finding: Sony's modules were assembled with `-g`

Retail SIO2MAN never has the instruction before a branch moved into the delay slot by the
assembler: a slot the compiler could not fill stays a `nop`. `iop-as` behaves that way when it is
given `-g` (it then stops swapping instructions into delay slots). With `cc1 -O2 -G0` and
`iop-as -g`, straightforward C matched 46 of SIO2MAN's 49 functions at the first attempt and all
49 after three small source changes. Two more rules seen there:

- plain hardware registers must be `volatile` (the address is then loaded into a register);
  indexed registers and the byte FIFO must not be (the assembler's absolute-address form appears);
- a function that returns a variable set on two paths needs one `return` at the end;
- a string or table the code prints must be defined in the same file before its use (then the
  assembler may move the last instruction of the address load into the delay slot, as in SIO2D);
- per module: SIO2MAN is `-O2` with `iop-as -g`; SIO2D is `-O0` with plain `iop-as`. Only SIO2D
  (and five functions of INETLOG) use a frame pointer, so the other modules are optimised builds.

Per module, as found by matching (all with IOP GCC 2.8.1 `cc1 -O2 -G0` and no `-msoft-float`,
except SIO2D which is `-O0`):

| Module | `iop-as` | How it shows |
|---|---|---|
| SIO2MAN | with `-g` | slots the compiler left empty stay `nop` |
| DS2U_S1 | with `-g` | the same (`lbu` / `jal` / `nop`) |
| SIO2D | without `-g` | |
| DBCMAN | without `-g` | |
| MC2_S1 | without `-g` | `lui a0` / `jal Kprintf` / `addiu a0` |

`match.py` (LIBSD, SDRDRV, LGAUD) does not pass `-g` to `iop-as`. Copilot's LIBSD and SDRDRV
sources contain register pinning, empty `asm` statements and extra volatile variables; many of
those are probably workarounds for this and could be removed by assembling with `-g`. Not tried
yet. LGAUD is different: its delay slots do show assembler swaps, so it was not assembled with `-g`.

## Next step

Counts after the seventy-eighth pass (`build/iop_drivers/scratch78/verify.log`): **989NOMID
508/521**, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76, SIO2MAN 49/49, SIO2D 25/26 in the tool's
line = 25 of 25 C + 1 stub, USBKB 24/24, USBD 115/120, CDVDFSV 43/47, CDVDMAN 135/142, DNAS280
CDVDMAN 142/150, DNAS280 CDVDFSV 46/50, EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO
15/15, MSIFRPC 20/21, SYSMEM 18/20, **TIMEMANI 30/31**, LOADFILE 32/32, **SIFMAN 38/38**, IOMAN
45/45, SYSCLIB 41/47, SIFCMD 47/48, FILEIO 50/52, LOADCORE 42/54, MODLOAD 68/69, THREADMAN
132/139, LGAUD 17/129 counted. Next:
1. The orchestrator: review SIFMAN `sceSifDmaStat`'s volatile first read (see the
   seventy-eighth pass); if it is rejected the module goes back to 37/38.
2. 989NOMID: look in every remaining near miss for a field or table reached through a cast
   pointer (`*(T *)((u8 *)p + n)`, `CH32`, `(T **)` casts) next to a store or load whose
   order differs from retail, and try the record-member or typed-array form (three matches
   this pass): `func_11EFC` (37), `func_13F2C` (54), `func_16460`, `func_13964`, the pan
   functions; `snd989_export58` (19) and `func_0254C` (16) are register-only.
3. The same check on the GCC near misses where a load and a store are out of retail's order
   (DBCMAN `func_013EC` / `func_0153C` are scheduling, not tried with it).
4. LOADCORE `func_00030` and `ApplyElfRelSection`, not reached this pass.

Counts after the seventy-seventh pass (`build/iop_drivers/scratch77/verify.log`): **989NOMID
505/521**, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76, SIO2MAN 49/49, SIO2D 25/26 in the tool's
line = 25 of 25 C + 1 stub, USBKB 24/24, USBD 115/120, CDVDFSV 43/47, CDVDMAN 135/142, DNAS280
CDVDMAN 142/150, DNAS280 CDVDFSV 46/50, EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO
15/15, MSIFRPC 20/21, SYSMEM 18/20, TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45,
SYSCLIB 41/47, SIFCMD 47/48, FILEIO 50/52, LOADCORE 42/54, MODLOAD 68/69, THREADMAN 132/139,
LGAUD 17/129 counted. Next:
1. 989NOMID: keep comparing each near miss with the matched functions of `snd989.c` that do
   the same thing (both matches this pass came that way): `snd989_export58` in
   `snd989_export60`'s nested form is at retail's size (35 words; find what moves the
   quotient's copy), then `func_16068` (4), `func_0254C` (16), `cmd077` (35).
2. CDVDMAN `func_01254`: a source shape that leaves a label between the window test's
   `bltz` and the in-window branch at reorg time (see the reading in the seventy-seventh
   pass), checked in `f.dbr` / `f.s` with `rtld.sh`.
3. LOADCORE `func_00030` (90), as in the seventy-sixth pass's next step.
4. Not reached: 989NOMID `func_16460`, `func_13964`; LOADCORE `ApplyElfRelSection`; SIFMAN
   `sceSifDmaStat`; CDVDMAN `sceCdDiskReady`.

Counts after the seventy-sixth pass (`build/iop_drivers/scratch76/verify.log`): all
twenty-nine unchanged (989NOMID 503/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76, SIO2MAN
49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, USBD 115/120,
CDVDFSV 43/47, CDVDMAN 135/142, DNAS280 CDVDMAN 142/150, DNAS280 CDVDFSV 46/50, EESYNC 4/4,
DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM 18/20, TIMEMANI 29/31,
LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47, SIFCMD 47/48, FILEIO 50/52,
LOADCORE 42/54, MODLOAD 68/69, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. LOADCORE `func_00030` (90): a plausible source shape that puts a label inside one of
   the three skipped blocks (or gives a block's label a second use) at cse time and leaves
   no trace in the bytes, e.g. a test cse can decide; check each candidate in `f.cse`
   (`rtlv.sh`) for the absolute lc + 28 store before counting words. With all skips off 61
   words remain (registers), so try which single skip retail lost.
2. CDVDMAN `func_01254`: compile with the delayed-branch dump (`-dd`) to see why reorg
   copies the loop's entry test into the in-window branch's slot.
3. USBD `func_018C8`: a form where the tree folder distributes only the number over the
   `?:` and the address is still read before the branch.
4. Not reached: 989NOMID `snd_PlayVAGStreamByLocEx`, `func_16460`, `func_13964`; LOADCORE
   `ApplyElfRelSection`; SIFMAN `sceSifDmaStat`; CDVDMAN `sceCdDiskReady`.

Counts after the seventy-fifth pass (`build/iop_drivers/scratch75/verify.log`): all
twenty-nine unchanged (989NOMID 503/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76, SIO2MAN
49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, USBD 115/120,
CDVDFSV 43/47, CDVDMAN 135/142, DNAS280 CDVDMAN 142/150, DNAS280 CDVDFSV 46/50, EESYNC 4/4,
DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM 18/20, TIMEMANI 29/31,
LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47, SIFCMD 47/48, FILEIO 50/52,
LOADCORE 42/54, MODLOAD 68/69, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. LOADCORE `func_00030` (90): find what ends retail's cse path between the SYSMEM record
   and the reboot_notify store (the `.cse` dump in `tmp/t75/rtllc` shows this source's
   path through three one-use labels); a join (a label with two uses) or a loop there is
   what would do it.
2. SIFMAN `sceSifDmaStat` (12): a form whose blocks come out as retail's (-1, then 1, then
   the end; 0 set in the second compare's slot); the volatile view stays.
3. CDVDMAN `sceCdDiskReady`: a loop form with two separately compiled ready tests and no
   hoisted register addresses (retail's two copies differ in registers).
4. Not reached: LOADCORE `ApplyElfRelSection`; 989NOMID `func_16460`, `func_13964`.

Counts after the seventy-fourth pass (`build/iop_drivers/scratch74/verify2.log`): 989NOMID
503/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76, SIO2MAN 49/49, SIO2D 25/26 in the tool's
line = 25 of 25 C + 1 stub, USBKB 24/24, USBD 115/120, CDVDFSV 43/47, **CDVDMAN 135/142**,
**DNAS280 CDVDMAN 142/150**, DNAS280 CDVDFSV 46/50, EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV
15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM 18/20, TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38,
IOMAN 45/45, SYSCLIB 41/47, SIFCMD 47/48, FILEIO 50/52, LOADCORE 42/54, MODLOAD 68/69,
THREADMAN 132/139, LGAUD 17/129 counted. Next:
1. The join-label cause (a block after an if / else join cannot use a base address set up
   before the if; written in each arm, the copies keep it and the jump pass merges them)
   on the other near misses where retail addresses fields from a register set up earlier
   and this source forms the address again, or the reverse (LOADCORE `func_00030`'s
   &lc.reboot_notify: retail forms it afresh, so look for the label that breaks retail's
   path; the `.cse` dump shows which); the RTL dumps (`q10.sh` pattern) show where a block
   starts after a label.
2. SIFMAN `sceSifDmaStat`: with the volatile view of sif.id (112 bytes, 14 words), only
   the second compare's direction and the order of `return 1` / `return -1` are left.
3. Not reached: LOADCORE `ApplyElfRelSection`; 989NOMID `func_16460`, `func_13F2C`,
   `func_13964`.

Counts after the seventy-third pass (`build/iop_drivers/scratch73/verify.log`): 989NOMID
503/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76, SIO2MAN 49/49, SIO2D 25/26 in the tool's
line = 25 of 25 C + 1 stub, USBKB 24/24, USBD 115/120, CDVDFSV 43/47, CDVDMAN 134/142, DNAS280
CDVDMAN 141/150, DNAS280 CDVDFSV 46/50, EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO
15/15, MSIFRPC 20/21, SYSMEM 18/20, TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45,
SYSCLIB 41/47, **SIFCMD 47/48**, FILEIO 50/52, LOADCORE 42/54, MODLOAD 68/69, THREADMAN
132/139, LGAUD 17/129 counted. Next:
1. CDVDMAN `func_076A8` (76 words): the lsn / arg4 and disc-type / handler register
   exchanges, and the failure path's state base (retail reaches error, read2_chunk,
   read2_flg and +0x9c from read2_chunk's register; the compiler's RTL dumps (`rtl.sh`)
   would show whether cse knows that register's value in the failure block).
2. SIFCMD `func_00D18` (3): a form where the shifted rec_id is not the call argument's
   source register (id must not prefer a1); DBCMAN's two (8 each) still need a cause that
   keeps `return 1`'s set after the stores.
3. The integer-sum cause on 989NOMID (ProDG) near misses where an add's destination is the
   only difference, and the stream functions not reached (`func_16460`, `func_13F2C`,
   `func_13964`).

Counts after the seventy-second pass (`build/iop_drivers/scratch72/verify.log`): all
twenty-nine unchanged (989NOMID 503/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76, SIO2MAN
49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, USBD 115/120,
CDVDFSV 43/47, CDVDMAN 134/142, DNAS280 CDVDMAN 141/150, DNAS280 CDVDFSV 46/50, EESYNC 4/4,
DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM 18/20, TIMEMANI 29/31,
LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47, SIFCMD 46/48, FILEIO 50/52,
LOADCORE 42/54, MODLOAD 68/69, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. CDVDMAN `func_076A8` (88 words): the parameters' register permutation (chunk wants a
   register of its own, not nsec's) and the failure path's state base (retail reaches
   error, read2_chunk, read2_flg and +0x9c from the + 0x24 register after the join).
2. SIFCMD `func_006E8` (5: the handler address at the join), `func_00D18` (3: rpc kept in
   a1 until the branch, rec_id in a temporary).
3. Not reached this pass: the pointer-reuse cause on 989NOMID's stream functions and the
   other unmatched functions that store to several fields of one structure; DBCMAN's two
   "return 1 set after the stores" near misses need a cause that stops the compare's 1
   being reused.

Counts after the seventy-first pass (`build/iop_drivers/scratch71/verify.log`): 989NOMID
503/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76, SIO2MAN 49/49, SIO2D 25/26 in the
tool's line = 25 of 25 C + 1 stub, USBKB 24/24, USBD 115/120, CDVDFSV 43/47, **CDVDMAN
134/142**, **DNAS280 CDVDMAN 141/150**, DNAS280 CDVDFSV 46/50, EESYNC 4/4, DNAS280 EESYNC 4/4,
ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM 18/20, TIMEMANI 29/31, LOADFILE 32/32,
SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47, SIFCMD 46/48, FILEIO 50/52, LOADCORE 42/54, MODLOAD
68/69, THREADMAN 132/139, LGAUD 17/129 counted. Next:
1. A ruling on SIFCMD `func_00D18`'s installed form (a number held in the pointer variable
   `rend` before the call result; 3 words left). If it stands, look for what moves rec_id
   from s0 to a temporary (retail v1) while keeping the block order.
2. The pointer-reuse cause (one pointer set to one field, then another) where retail forms
   a field's address with an add before a store at offset 0, or keeps a field's address in
   a saved register: CDVDMAN `func_076A8` (+0x24 in s1 across the read call; from the
   193-word form in `scratch71/cd4.spec` V2), `func_0609C`, LOADCORE `func_00030` (the
   &lc.image_info base), FILEIO `func_00744`, 989NOMID's stream functions.
3. SIFCMD `func_006E8` (13: the packet copy around sceSifSetDChain and the table + index
   order at the join), 989NOMID `func_16460` (which zero-initialised value is s8),
   `snd_PlayVAGStreamByLocEx` (23).

Counts after the seventieth pass (`build/iop_drivers/scratch70/verify.log`): all twenty-nine
unchanged (989NOMID 503/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76, SIO2MAN 49/49, SIO2D
25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, USBD 115/120, CDVDFSV 43/47,
CDVDMAN 133/142, DNAS280 CDVDMAN 140/150, DNAS280 CDVDFSV 46/50, EESYNC 4/4, DNAS280 EESYNC
4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM 18/20, TIMEMANI 29/31, LOADFILE 32/32,
SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47, SIFCMD 46/48, FILEIO 50/52, LOADCORE 42/54, MODLOAD
68/69, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. 989NOMID `snd_PlayVAGStreamByLocEx` (23 words, register choice only in the three
   voice-bit updates): the update's other spellings with the remainder first (the voice
   value in a variable declared before the pair, `voices` indexed through the handler's
   field read once, the bit and the store in other orders).
2. 989NOMID `func_16460`: the extra voice's remainder-first order gives 371 words but
   moves both zero-initialised values to the stack; find what keeps one in s8 (retail).
3. LOADCORE `ApplyElfRelSection`: the bit-field view did not give retail's second read of
   `*p`; next, a `volatile` view only for that case, or the loop's `count + 1` (retail
   hoists it and never uses it) as a hint to the loop's written form.
4. Not started with the rewrite approach: CDVDMAN `sceCdInit`, `func_076A8`, `func_0287C`,
   `func_0609C`, SIFCMD `func_006E8` / `func_00D18`.

Counts after the sixty-ninth pass (`build/iop_drivers/scratch69/verify.log`): 989NOMID 503/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76,
SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, **USBD
115/120**, CDVDFSV 43/47, CDVDMAN 133/142, DNAS280 CDVDMAN 140/150, DNAS280 CDVDFSV 46/50,
EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM 18/20,
TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47, SIFCMD 46/48,
FILEIO 50/52, LOADCORE 42/54, MODLOAD 68/69, THREADMAN 132/139 (of its 7 unmatched, 2 C and
5 hand-written assembler since this pass), LGAUD 17/129 counted. Next:
1. The two new causes on the near misses they may fit: narrow flags where retail computes a
   compare straight into a long-lived register (any near miss with `sltu`/`slt` then a
   `move`); separate locals for objects whose addresses go to a call (989NOMID's other
   stream functions, CDVDFSV `func_02A10`'s request).
2. 989NOMID `snd_PlayVAGStreamByLocEx`'s voice-bit copies (`move v1,a2` after the quotient):
   the same copy appears in `func_16460`; look for the source shape that gives it (a macro
   with its own temporary, a helper declared `inline`).
3. LOADCORE `ApplyElfRelSection`: a second access path to `*p` in the R_MIPS_26 case (a
   union with a J-type view, or a cast pointer) with the for loop; the hoisting then may
   follow.
4. Not started with the rewrite approach: CDVDMAN `sceCdInit`, `func_076A8`, `func_0287C`,
   `func_0609C`, SIFCMD `func_006E8` / `func_00D18`, THREADMAN `SetEventFlag`.

Counts after the sixty-eighth pass (`build/iop_drivers/scratch68/verify.log`): all
twenty-nine unchanged (989NOMID 503/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76,
SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, USBD
114/120, CDVDFSV 43/47, CDVDMAN 133/142, DNAS280 CDVDMAN 140/150, DNAS280 CDVDFSV 46/50,
EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM 18/20,
TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47, SIFCMD 46/48,
FILEIO 50/52, LOADCORE 42/54, MODLOAD 68/69, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. The rewrite approach on the near misses not reached (list in "Sixty-eighth pass"),
   starting with the structural ones: THREADMAN `SetEventFlag`, CDVDMAN `sceCdDiskReady`
   (436 bytes against 420), `sceCdReadDvdDualInfo`, `sceCdInit`, `func_076A8`, SIFMAN
   `sceSifDmaStat` (100 against 108), FILEIO `func_00744`, SYSMEM `func_00580`.
2. SIFCMD `func_00D18`: a form that keeps rpc in a1 until the branch (each arm passing it).
3. Decide whether THREADMAN `func_064D8` / `func_06514` are hand-written assembler.
4. 989NOMID `func_16460`, `snd_PlayVAGStreamByLocEx`; LOADCORE `ApplyElfRelSection`.

Counts after the sixty-seventh pass (`build/iop_drivers/scratch67/verify.log`): all
twenty-nine unchanged (989NOMID 503/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76,
SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, USBD
114/120, CDVDFSV 43/47, CDVDMAN 133/142, DNAS280 CDVDMAN 140/150, DNAS280 CDVDFSV 46/50,
EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM 18/20,
TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47, SIFCMD 46/48,
FILEIO 50/52, LOADCORE 42/54, MODLOAD 68/69, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. The sixty-seventh pass's two causes (index step as a body statement; a walker of its
   own per loop) on the other walk-heavy near misses: `func_15D3C`, `func_16460`,
   `snd_PlayVAGStreamByLocEx`, `snd_InitVAGStreamingEx` (its channel loop), USBD's list
   walks, THREADMAN's queue walks.
2. func_11EFC's last 37 words: something of 8 bytes at sp+0x10 that retail never touches
   (an address-taken local whose uses were optimised away, or an outgoing-argument area
   for a call with five or six arguments that is not in the code).
3. func_1ABD4 and the pan pair: find a source form where out[0]'s first test reads memory
   and every later test reads a 16-bit copy, without the compiler joining them.
4. Not started: `func_16460`, `snd_PlayVAGStreamByLocEx`; LOADCORE `ApplyElfRelSection`;
   the near misses outside 989NOMID with the rewrite approach.

Counts after the sixty-sixth pass (`build/iop_drivers/scratch66/verify.log`): 989NOMID
**503/521**, the twenty-eight others unchanged (DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76,
SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, USBD
114/120, CDVDFSV 43/47, CDVDMAN 133/142, DNAS280 CDVDMAN 140/150, DNAS280 CDVDFSV 46/50,
EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM 18/20,
TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47, SIFCMD 46/48,
FILEIO 50/52, LOADCORE 42/54, MODLOAD 68/69, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. The sixty-sixth pass's first-field pointer form on func_15D3C and func_13964 (the same
   (walk + field) + offset address shape as func_16068's).
2. Not started with the rewrite approach: `func_16460`, `snd_PlayVAGStreamByLocEx`,
   `func_14440`, `func_11EFC`.
3. A decision: func_13F2C's direct write-back as an if / else on `source & 0x10000` with two
   identical arms (54 -> 52 words, not installed).
4. func_16068's prologue (4 words), func_0254C's swapped registers, func_10D7C's load order,
   LOADCORE `func_00030` / `ApplyElfRelSection`.

Counts after the sixty-fifth pass (`build/iop_drivers/scratch65/verify.log`): 989NOMID
**502/521**, the twenty-eight others unchanged (DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76,
SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, USBD
114/120, CDVDFSV 43/47, CDVDMAN 133/142, DNAS280 CDVDMAN 140/150, DNAS280 CDVDFSV 46/50,
EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM 18/20,
TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47, SIFCMD 46/48,
FILEIO 50/52, LOADCORE 42/54, MODLOAD 68/69, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. Not started with the rewrite approach: `func_16460`, `snd_PlayVAGStreamByLocEx`,
   `func_14440` (the three largest; look first for blocks retail writes out twice and for
   values it re-reads), then `func_13F2C` and `func_11EFC`.
2. The channel-buffer address shape shared by func_16068 (8 words), func_15D3C and
   func_13964: retail adds `which * 0x2C` to (channel + field) where every C form here
   gives (channel + offset) + field. func_13964 suggests a variable for the first buffer's
   field set in both arms of the first-channel test; look for a natural form of it (a
   pointer to the first buffer's member, a struct whose array starts at that member).
3. A decision: func_122C4's inner test (see "Sixty-fifth pass") is installed with a
   comment; the orchestrator may want to rule on it.
4. func_084F0's last 2 words (the order of the two clears around the seek), func_0254C's
   16 (two swapped registers in cases 5 and 6), the pan-law cause with the u16 reading
   (func_1ABD4 / func_1A560 / func_1A884), func_10D7C's tail, LOADCORE `func_00030`.

Counts after the sixty-fourth pass (`build/iop_drivers/scratch64/verify2.log`): 989NOMID
**500/521**, the twenty-eight others unchanged (DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76,
SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, USBD
114/120, CDVDFSV 43/47, CDVDMAN 133/142, DNAS280 CDVDMAN 140/150, DNAS280 CDVDFSV 46/50,
EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM 18/20,
TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47, SIFCMD 46/48,
FILEIO 50/52, LOADCORE 42/54, MODLOAD 68/69, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. The rewrite from retail's listing paid off on every 989NOMID function tried (seven
   rewritten, one matched, five to within 15-54 words). Continue it on the eleven not
   started, smallest first: `func_15D3C`, `func_03FA8`, `func_16068`, `func_0254C` (516
   against 1120 bytes: look for code written once where retail repeats it), `func_13964`,
   `func_084F0`, `func_122C4`, `snd_InitVAGStreamingEx`, `func_16460`,
   `snd_PlayVAGStreamByLocEx`, `func_14440`.
2. The pan-law cause (func_1ABD4, func_1A560, func_1A884, 44-52 words each): retail
   re-tests out[0] from a 16-bit copy where this compiler knows the sign; look at the RTL
   (`rtl.sh ... j` / the cse and jump dumps) to see where the knowledge comes from.
3. func_10D7C's tail (15 words: the D_1E368 load before the store), func_13F2C's three
   residues, func_11EFC's 8-byte frame difference.
4. LOADCORE: `ApplyElfRelSection`'s constant hoisting is a loop-optimiser threshold, not
   a shape; `func_00030` and the other ten not reached with the new approach.

Counts after the sixty-third pass (`build/iop_drivers/scratch63/verify.log`): all
twenty-nine unchanged (989NOMID 499/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76,
SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, USBD
114/120, CDVDFSV 43/47, CDVDMAN 133/142, DNAS280 CDVDMAN 140/150, DNAS280 CDVDFSV 46/50,
EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM 18/20,
TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47, SIFCMD 46/48,
FILEIO 50/52, LOADCORE 42/54, MODLOAD 68/69, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. THREADMAN `SetEventFlag`: only t's register is left (a1 in retail). Look for what
   makes t conflict with a0 in global allocation (a use of t after the a0 copy for
   `func_066C0`, or an argument set early), e.g. with `rtl.sh ... g` / the `.greg` dump.
2. USBD `func_04A34`: find what keeps a second register for the done function (retail
   `move a3,v1`); the RTL after cse would show whether the source had two variables.
3. CDVDMAN `sceCdInit`: +0x80's address in a register of its own (from the end_result
   base): something that takes the field's address as a value (an inline helper
   storing through a pointer argument, a call that is expanded in line).
4. Not started: 989NOMID's other 18, DBCMAN `func_013EC` alone, THREADMAN `func_06514`
   / `GetThreadStackFreeSize`, MC2_S1 `func_02AB0` and SIFCMD `func_006E8` with new forms.

Counts after the sixty-second pass (`build/iop_drivers/scratch62/verify.log`): 989NOMID
**499/521**, the twenty-eight others unchanged (DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76,
SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, USBD
114/120, CDVDFSV 43/47, CDVDMAN 133/142, DNAS280 CDVDMAN 140/150, DNAS280 CDVDFSV 46/50,
EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM 18/20,
TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47, SIFCMD 46/48,
FILEIO 50/52, LOADCORE 42/54, MODLOAD 68/69, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. The sixty-second pass's cause where it fits: after a search loop that stops on a
   field's value, a test of that field before the statement that uses it, so the
   compiler knows the value there (where retail loads a pointer from the searched-for
   object's register rather than from the walker's loaded field). Candidates: 989NOMID's
   list and voice walks (`func_11EFC`, `func_16068`, `func_0254C`), USBD's list walks,
   THREADMAN's queue walks, SIFMAN / SIFCMD walks.
2. THREADMAN `func_064D8`: from `scratch62/tm2` V2 (union, 64 bytes): find a form that
   keeps the second product 64-bit but reads only its low word (retail's lone `mflo`).
3. Not reached: 989NOMID's other 18, DBCMAN `func_0153C` alone, THREADMAN `SetEventFlag`,
   USBD `func_04A34`, MC2_S1 `func_02AB0`, CDVDMAN `sceCdInit`, SIFCMD `func_006E8`.

Counts after the sixty-first pass (`build/iop_drivers/scratch61/verify.log`): SIFCMD
**46/48**, the twenty-eight others unchanged (989NOMID 498/521, DBCMAN 74/76, DS2U_S1 47/47,
MC2_S1 74/76, SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB
24/24, USBD 114/120, CDVDFSV 43/47, CDVDMAN 133/142, DNAS280 CDVDMAN 140/150, DNAS280
CDVDFSV 46/50, EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21,
SYSMEM 18/20, TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47,
FILEIO 50/52, LOADCORE 42/54, MODLOAD 68/69, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. The sixty-first pass's cause where it fits: where retail loads a constant into a
   register that already held a value equal to it after a test (a `li` in one arm only),
   read the value again in each arm of the test on it. Candidates: any near miss with an
   extra `li` in a branch; 989NOMID's other 21; DBCMAN's two; THREADMAN's four C ones.
2. Not started this pass: LOADCORE `func_00030`, CDVDMAN `func_076A8` / `func_0287C`,
   FILEIO `func_00744`, 989NOMID's other 21, DBCMAN's two, THREADMAN's seven.
3. CDVDMAN `sceCdInit`: look for a form whose +0x80 store goes through a pointer the
   compiler cannot fold (retail's `addiu v0,v0,124`) together with `unk58 = end_result =
   1`. LOADCORE `ApplyElfRelSection`: the residue looks like loop.c's register-pressure
   threshold for hoisting constants; a loop shape with more live registers may be needed.

Counts after the sixtieth pass (`build/iop_drivers/scratch60/verify.log`): CDVDMAN
**133/142**, DNAS280 CDVDMAN **140/150**, the twenty-seven others unchanged (989NOMID
498/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76, SIO2MAN 49/49, SIO2D 25/26 in the
tool's line = 25 of 25 C + 1 stub, USBKB 24/24, USBD 114/120, CDVDFSV 43/47, DNAS280
CDVDFSV 46/50, EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21,
SYSMEM 18/20, TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47,
SIFCMD 45/48, FILEIO 50/52, LOADCORE 42/54, MODLOAD 68/69, THREADMAN 132/139, LGAUD
17/129 counted). Next:
1. The sixtieth pass's two causes where they fit: (a) where retail forms a value in v0
   and jumps to a shared `move sN,v0` of a call's result, an inline helper returning
   the value (CDVDFSV `func_02A10`, DBCMAN's "return set last" pair, 989NOMID's stream
   functions); (b) where retail keeps a struct field's address in a saved register across
   a call, or re-reads a just-stored local, a chained assignment of one conditional
   expression (`a.x = b.y = c ? d : e`): CDVDMAN `sceCdInit` (from `scratch60/in1` V4 /
   V5, 14 words), `func_076A8`, LOADCORE `func_00030` (the &lc.image_info base).
2. SIFCMD `func_006E8` (17 words: size / count and counter swapped), `func_00A74`
   (`scratch60/sa3` V12, 3 words, an odd form), FILEIO `func_00328` (`scratch60/fi1` V1:
   retail's layout, one counter register short).
3. LOADCORE `ApplyElfRelSection`: start from the walk (two pointers rel and rel + 1, or
   an index the loop optimiser turns into them; retail's unused count + 1).
4. Not reached: 989NOMID's other 21, DBCMAN's two, TIMEMANI `AllocHardTimer`.

Counts after the fifty-ninth pass (`build/iop_drivers/scratch59/verify.log`): MODLOAD
**68/69**, the twenty-eight others unchanged (989NOMID 498/521, DBCMAN 74/76, DS2U_S1 47/47,
MC2_S1 74/76, SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB
24/24, USBD 114/120, CDVDFSV 43/47, CDVDMAN 131/142, DNAS280 CDVDMAN 138/150, DNAS280
CDVDFSV 46/50, EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21,
SYSMEM 18/20, TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47,
SIFCMD 45/48, FILEIO 50/52, LOADCORE 42/54, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. The fifty-ninth pass's cause where it fits: where retail forms a loop-invariant
   address or bound from a walking variable's register and this compiler from the
   parameter it was copied from (or the reverse), try one variable for two walks, or the
   walk variable set later (after a test), so that its lifetime decides which register
   cse keeps (IOP GCC 2.8.1 only; ProDG folds such copies). Candidates: TIMEMANI
   `AllocHardTimer` (t - timers from the loop counter's register), SIFCMD `func_00A74`,
   USBD's six, the MC2_S1 / DBCMAN near misses with a pointer walk.
2. CDVDMAN `func_02A54` (54 words): 0x4327's -5 / 0 into v0 jumping to the shared
   `result = v0` of func_0AF84's call; 0x4395's copy of arg into s1 after the -16 test.
   LOADCORE `ApplyElfRelSection`: `case 0: break;` gives retail's case tree, and retail's
   case bodies are in the order 2, 4, 250, 5, 1 / 6 (1 / 6 last, falling into the loop
   end); left is the loop optimiser moving every constant out of the loop (retail: only
   4, 1 and 0xffff0000) and the double read of *p in case 4 (`scratch59/ae3` V2, `ae4`).
3. Not reached with a new idea: LOADCORE `func_00030` (the &lc.image_info base),
   CDVDMAN `sceCdInit`, `func_076A8`, `sceCdRV`, 989NOMID's other 22, DBCMAN's two.

Counts after the fifty-eighth pass (`build/iop_drivers/scratch58/verify.log`): LOADCORE
**42/54**, MODLOAD **65/69**, the twenty-seven others unchanged (989NOMID 498/521, DBCMAN
74/76, DS2U_S1 47/47, MC2_S1 74/76, SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of
25 C + 1 stub, USBKB 24/24, USBD 114/120, CDVDFSV 43/47, CDVDMAN 131/142, DNAS280 CDVDMAN
138/150, DNAS280 CDVDFSV 46/50, EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15,
MSIFRPC 20/21, SYSMEM 18/20, TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45,
SYSCLIB 41/47, SIFCMD 45/48, FILEIO 50/52, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. A decision: MODLOAD `func_02CDC` matches with `nop` inside its `mfc0` asm statement
   (`scratch58/ml11` V1); install it, with a comment, only if that is accepted.
2. The fifty-eighth pass's cause where it fits: in a near miss whose registers differ
   throughout, the pointer parameter itself in place of a local copy, and the reverse (a
   `void *` parameter with a typed local made in its declaration), also for non-pointer
   parameters (MODLOAD `func_01444`'s copy of `command` gave 6 words): LOADCORE
   `func_00030`, `ApplyElfRelSection`, CDVDMAN `func_076A8`, `sceCdRV`, SIFCMD's three.
3. MODLOAD `func_01188` / `func_01444` share one residue (the loop end formed from args'
   register; retail from p's); CDVDMAN `func_02A54` from `scratch58/cd2` V3 (retail's size;
   left: the 0x4382 nop, 0x4327's result register, the 0x4395 copy).
4. Not started: CDVDMAN `sceCdInit`, 989NOMID's other 22, DBCMAN's two, TIMEMANI
   `AllocHardTimer`.

Counts after the fifty-seventh pass (`build/iop_drivers/scratch57/verify.log`): 989NOMID
**498/521**, the twenty-eight others unchanged (DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76,
SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, USBD
114/120, CDVDFSV 43/47, CDVDMAN 131/142, DNAS280 CDVDMAN 138/150, DNAS280 CDVDFSV 46/50, EESYNC
4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM 18/20, TIMEMANI
29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47, SIFCMD 45/48, FILEIO 50/52,
LOADCORE 40/54, MODLOAD 64/69, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. The fifty-seventh pass's cause where it fits: any near miss whose retail sets a value
   later than here around a call should have its callees' declarations checked (an
   undeclared callee is an `int` call; `void` may be what the source had, and the reverse).
   `-Wimplicit-function-declaration` lists them (`scratch57/impl.sh`, `pd/impl.txt`).
2. DBCMAN `func_013EC` / `func_0153C`: a cause of its own (2.8.1's first scheduling pass);
   the forms tried are in the source and in "Fifty-seventh pass".
3. Not started: MODLOAD `func_025E8` / `func_02CDC`, FILEIO `func_00744`, LOADCORE's three
   large ones, CDVDMAN `sceCdInit` / `func_076A8` / `sceCdRV` / `sceCdDiskReady` /
   `func_02A54`, 989NOMID's other 22 (smallest: `func_0A0C0` 6, `grain40_ADD_REGISTER` 15,
   `snd989_export58` 19, `func_0EE48` 28, `cmd077` 35 words); TIMEMANI `AllocHardTimer`.>>>>

Counts after the fifty-sixth pass (`build/iop_drivers/scratch56/verify.log`): USBD
**114/120**, the twenty-eight others unchanged (989NOMID 497/521, DBCMAN 74/76, DS2U_S1 47/47,
MC2_S1 74/76, SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB
24/24, CDVDFSV 43/47, CDVDMAN 131/142, DNAS280 CDVDMAN 138/150, DNAS280 CDVDFSV 46/50, EESYNC
4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM 18/20, TIMEMANI
29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47, SIFCMD 45/48, FILEIO 50/52,
LOADCORE 40/54, MODLOAD 64/69, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. The fifty-sixth pass's causes where they fit: a copy decreased in place (any near miss
   where retail has `move` of a register and then changes the copy in place); an inline
   helper written out in the caller (any register swap in a function that has a helper's
   code in line); a spilled value stored first so its load can go early.
2. The "return value set last" difference shared by DBCMAN `func_013EC` / `func_0153C` and
   989NOMID `snd989_export5` (retail `li v0,1` / `move v0,zero` after the last stores; here
   before them): one cause in two compilers, so look for what keeps the return set in place.
3. The 2-word residues: MODLOAD `func_01188` (the loop end from p), CDVDMAN `func_01254` (the
   empty delay slot); TIMEMANI `AllocHardTimer`.
4. Not started: MODLOAD `func_025E8` / `func_02CDC`, FILEIO `func_00744`, LOADCORE's three
   large ones, CDVDMAN `sceCdInit` / `func_076A8` / `sceCdRV` / `sceCdDiskReady` /
   `func_02A54`, 989NOMID's other 22 (smallest: `snd989_export5` 7, `snd989_export58` 19,
   `func_0EE48` 28, `cmd077` 35 words).
Counts after the fifty-fifth pass (`build/iop_drivers/scratch55/verify.log`): MODLOAD
**64/69**, the twenty-eight others unchanged (989NOMID 497/521, DBCMAN 74/76, DS2U_S1 47/47,
MC2_S1 74/76, SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB
24/24, USBD 113/120, CDVDFSV 43/47, CDVDMAN 131/142, DNAS280 CDVDMAN 138/150, DNAS280 CDVDFSV
46/50, EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM
18/20, TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47, SIFCMD
45/48, FILEIO 50/52, LOADCORE 40/54, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. The fifty-fifth pass's cause (a local of the field's own width, u16 or u8, where retail
   copies a halfword or byte value) on the near misses where retail has a `move` copy of a
   loaded or masked value that this compiler does not make: USBD `func_05070` (the length
   copy before the jump table: try a u8 / u16 copy beside an s32 length), 989NOMID
   `grain40_ADD_REGISTER`, MC2_S1 `func_00764`, DBCMAN `func_0153C`.
2. The two 2-word residues: MODLOAD `func_01188` (the loop end formed from p, not args) and
   CDVDMAN `func_01254` (the empty delay slot: how the branch is predicted, so try the
   condition's sense and the arms' order around the bit loop). Then TIMEMANI
   `AllocHardTimer` (retail seems to keep the loop counter live into the found block).
3. USBD `func_05728`: matches unlinked only with a dead loop, so it is not counted. Look for
   a plain form only if a new cause appears.
4. Not started: MODLOAD `func_01444` / `func_025E8` / `func_02CDC`, FILEIO `func_00744`,
   LOADCORE's three large ones, CDVDMAN `sceCdInit` / `func_076A8` / `sceCdRV` /
   `sceCdDiskReady` / `func_02A54`, 989NOMID's other 21 (smallest: `snd989_export5` 7,
   `snd989_export58` 19, `func_0EE48` 28, `cmd077` 35 words).Counts after the fifty-fourth pass (`build/iop_drivers/scratch54/verify.log`): CDVDMAN
**131/142**, DNAS280 CDVDMAN **138/150**, MODLOAD **63/69**, the twenty-six others unchanged
(989NOMID 497/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76, SIO2MAN 49/49, SIO2D 25/26 in
the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, USBD 113/120, CDVDFSV 43/47, DNAS280
CDVDFSV 46/50, EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21,
SYSMEM 18/20, TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47,
SIFCMD 45/48, FILEIO 50/52, LOADCORE 40/54, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. The fifty-fourth pass's causes where they fit: nested ifs for a two-bound test where
   retail has two `slti` (any near miss with `addiu / sltiu` here and two compares in
   retail); a guard as the positive condition around the body with one return after it
   (any near miss whose retail keeps an address or value across a guard that this
   compiler forms again: SIFMAN `sceSifDmaStat`, SYSMEM `func_00060`, CDVDMAN `sceCdInit`,
   `func_0609C`, 989NOMID's large stream functions); a failure as one block with the error
   code set by if / else and one return (MODLOAD `func_01444`, `func_025E8`, `func_02CDC`,
   LOADCORE `func_00030`, CDVDFSV `func_02A10`).
2. The closer forms: MODLOAD `func_0173C` from `scratch54/ml4` V3 (6 words: the state's
   copy, a switch-like range test); FILEIO `func_00328` from `scratch54/fi1` V1 (retail's
   size; the found-store block's place, `r < buffer_max`); CDVDMAN `func_0287C` from `io2`
   V3 (31 words: the cross-jump direction of 0x630d / 0x630e).
3. A decision: USBD `func_05728` matches with a dead loop after the walk (`scratch54/ub3`
   V7); install it with a comment only if a dead `if (0)` loop is accepted.
4. Not started: see the pass's list (USBD `func_05070`, SYSCLIB `prnt`, MSIFRPC, SIFCMD's
   two, FILEIO `func_00744`, LOADCORE, CDVDMAN's seven, 989NOMID's other 23).Counts after the fifty-third pass (`build/iop_drivers/scratch53/verify.log`): 989NOMID
**497/521**, the twenty-eight others unchanged (DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76,
SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, USBD
113/120, CDVDFSV 43/47, CDVDMAN 129/142, DNAS280 CDVDMAN 136/150, DNAS280 CDVDFSV 46/50,
EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM 18/20,
TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47, SIFCMD 45/48,
FILEIO 50/52, LOADCORE 40/54, MODLOAD 62/69, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. The fifty-third pass's causes where they fit: a goto to a shared final statement where
   retail keeps a path's own call before a jump to the function's tail (any near miss
   whose retail has a `j` into its last block after its own call: 989NOMID's large stream
   functions, CDVDMAN, MODLOAD); a variable of its own in the second of two copied blocks
   where retail's registers differ between the copies (989NOMID `func_16460`,
   `func_13964`, `snd_PlayVAGStreamByLocEx`); variables set again for a last call.
2. Not started: CDVDMAN, CDVDFSV, MC2_S1, DBCMAN `func_0153C`, USBD's others, the
   kernel near misses (SYSMEM `func_00060` tried again, unchanged).
3. With a new idea only: 989NOMID `func_0A0C0`, `snd989_export5`, `snd989_export58`,
   `func_1ABD4`, `grain40_ADD_REGISTER` (13-word form `scratch53/g40` V1), `func_0EE48`;
   USBD `func_03678`, SYSMEM `func_00580`, LOADCORE `func_00030` (see the pass's "Tried").
Counts after the fifty-second pass (`build/iop_drivers/scratch52/verify.log`): 989NOMID
**496/521**, the twenty-eight others unchanged (DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76,
SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, USBD
113/120, CDVDFSV 43/47, CDVDMAN 129/142, DNAS280 CDVDMAN 136/150, DNAS280 CDVDFSV 46/50,
EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM 18/20,
TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47, SIFCMD 45/48,
FILEIO 50/52, LOADCORE 40/54, MODLOAD 62/69, THREADMAN 132/139, LGAUD 17/129 counted). Next:
1. The new causes where they fit: a block-local pointer to a global stored on both arms
   (989NOMID's other near misses with repeated `lui` of one global); `inline` helpers placed
   before callers that retail has calling them; two calls written out for a conditional
   argument; store order of separate globals for hoisted address loads.
2. USBD `func_03678` (17 words: pipe / device registers, &ed->next set-up); LOADCORE
   `func_00030` (the &lc.image_info base kept to the reboot_notify store); SYSMEM
   `func_00580` (mode 1's `b = b->next`, mode 2's return-0 block); 989NOMID
   `snd_StartMovieSoundEx` (argument / voice registers).
3. Not started: 989NOMID's other 15 and `func_1ABD4`, CDVDMAN, CDVDFSV, MC2_S1, DBCMAN
   `func_0153C`, USBD's others, the kernel near misses; THREADMAN `SetEventFlag` and SIFMAN
   `sceSifDmaStat` need a new idea (see the pass's "Tried").
Counts after the fifty-first pass (`build/iop_drivers/scratch51/verify.log`): THREADMAN
**132/139**, the twenty-eight others unchanged (989NOMID 495/521, DBCMAN 74/76, DS2U_S1 47/47,
MC2_S1 74/76, SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB
24/24, USBD 113/120, CDVDFSV 43/47, CDVDMAN 129/142, DNAS280 CDVDMAN 136/150, DNAS280 CDVDFSV
46/50, EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 20/21, SYSMEM 18/20,
TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 45/45, SYSCLIB 41/47, SIFCMD 45/48,
FILEIO 50/52, LOADCORE 40/54, MODLOAD 62/69, LGAUD 17/129 counted). Next, in order:
1. The new causes where they fit: a volatile pair where retail leaves two neighbouring
   field writes unscheduled with a nop in a load delay; a block-local copy of a pointer
   passed to a call where retail works through an argument register (a1 / a0) before the
   call (first THREADMAN `SetEventFlag`'s t in a1 from `scratch51/se3` V2, whose tail is
   now retail's; USBD `func_04A34`'s a3); a loop step in the `for` statement where retail
   jumps to a jump; a clamp inside the expression that uses it where retail tests a call's
   result in v0 (TIMEMANI `AllocHardTimer`, MODLOAD `func_025E8`).
2. SIFMAN `sceSifDmaStat` from `scratch51/sf7` V1 (retail's layout; left: the queued
   block's own `jr ra` and exchanged registers); FILEIO `func_00328` from `scratch50/fi1` V1;
   989NOMID `func_1ABD4` from `scratch51/pn1` V1 (103 words).
3. Not started: USBD `func_03678`, LOADCORE `func_00030`, SYSMEM `func_00580` (each a pass
   of its own); 989NOMID's other 17 (smallest by words `snd_InitMovieSoundEx`), CDVDMAN,
   CDVDFSV, MC2_S1, DBCMAN `func_0153C`, USBD's others.
Counts after the fiftieth pass (`build/iop_drivers/scratch50/verify.log`): 989NOMID
**495/521**, IOMAN **45/45**, MSIFRPC **20/21**, THREADMAN **131/139**, the twenty-five
others unchanged (DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 74/76, SIO2MAN 49/49, SIO2D 25/26 in
the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, USBD 113/120, CDVDFSV 43/47, CDVDMAN
129/142, DNAS280 CDVDMAN 136/150, DNAS280 CDVDFSV 46/50, EESYNC 4/4, DNAS280 EESYNC 4/4,
ROMDRV 15/15, STDIO 15/15, SYSMEM 18/20, TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38,
SYSCLIB 41/47, SIFCMD 45/48, FILEIO 50/52, LOADCORE 40/54, MODLOAD 62/69, LGAUD 17/129
counted). Next, in order:
1. The two new causes everywhere they fit: a shared `return r` reached by a goto from the
   result path and placed after an error return (any near miss whose retail ends with a
   result move as its own block after an error path: CDVDMAN `func_0287C`'s shared `move
   s0,v0`, SIFCMD `func_00D18`, MODLOAD `func_026F0`); a test's arms written in the other
   order (every register-swap near miss with a two-way value or two returns: 989NOMID
   `func_0EE48`'s `best` test, `snd989_export58`, USBD `func_00814` / `func_02258`, MC2_S1
   `func_00764`, SYSMEM `func_00060`, TIMEMANI `AllocHardTimer`, DBCMAN's two).
2. The closer forms: THREADMAN `SetEventFlag` from `scratch50/se1` V3 (retail's size and
   block order; left: t's register and the copy to `last`); SIFMAN `sceSifDmaStat` from
   `scratch50/sf4` V4 (left: the high half's register); FILEIO `func_00328` from
   `scratch50/fi1` V1 (left: the result and the index in separate registers).
3. Not started: USBD `func_03678`, LOADCORE `func_00030`, SYSMEM `func_00580`, FILEIO
   `func_00744`, THREADMAN `func_05A8C`, 989NOMID's other 19.
Counts after the forty-ninth pass (`build/iop_drivers/scratch49/verify.log`): SIFCMD
**45/48**, IOMAN **43/45**, the twenty-seven others unchanged (989NOMID 494/521, DBCMAN 74/76,
DS2U_S1 47/47, MC2_S1 74/76, SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1
stub, USBKB 24/24, USBD 113/120, CDVDFSV 43/47, CDVDMAN 129/142, DNAS280 CDVDMAN 136/150,
DNAS280 CDVDFSV 46/50, EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC
19/21, SYSMEM 18/20, TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, SYSCLIB 41/47, FILEIO
50/52, LOADCORE 40/54, MODLOAD 62/69, THREADMAN 130/139, LGAUD 17/129 counted). Next, in
order:
1. The two new causes everywhere they fit: an upward loop where retail counts an index down
   beside a falling offset (look for `bgez` loops with a reduced offset in the other near
   misses and in 989NOMID's large ones); an untyped argument copied to a typed local for
   every handler or callback (MODLOAD `func_025E8` from the 42-word form, left: the walk's
   copy register; the SIFMAN, THREADMAN and FILEIO handlers and RPC server functions).
2. The small residues: 989NOMID `snd_PlaySoundByNameVolPanPMPB` (6 words: bend / bank
   registers) and `func_0A0C0` (6 words: walker register, the next pointer from the block's
   register); CDVDMAN `func_0609C` from the 11-word memcpy form; THREADMAN `func_06514`
   from `u32 i` (the signed compare left).
3. Not started: USBD `func_03678`, CDVDMAN `func_0287C`, THREADMAN SetEventFlag /
   ipAllocateVpl / `func_05A8C`, SIFMAN `sceSifDmaStat`, SYSMEM's two, TIMEMANI, MSIFRPC,
   FILEIO, IOMAN `io_lseek64`, 989NOMID's other 14.
Counts after the forty-eighth pass (`build/iop_drivers/scratch48/verify.log`): MC2_S1
**74/76**, USBD **113/120**, CDVDMAN **129/142**, DNAS280 CDVDMAN **136/150**, the twenty-five
others unchanged (989NOMID 494/521, DBCMAN 74/76, DS2U_S1 47/47, SIO2MAN 49/49, SIO2D 25/26 in
the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, CDVDFSV 43/47, DNAS280 CDVDFSV 46/50,
EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 19/21, SYSMEM 18/20,
TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 42/45, SYSCLIB 41/47, SIFCMD 43/48, FILEIO
50/52, LOADCORE 40/54, MODLOAD 62/69, THREADMAN 130/139, LGAUD 17/129 counted). Next, in
order:
1. The three new causes on every register-swap near miss: one variable reused for the
   first value read in two similar blocks (SIFCMD `func_00A74` from the 8-word form,
   MC2_S1 `func_00764` and `func_02AB0`, USBD `func_00814`, MODLOAD `func_01444`, 989NOMID
   `func_0EE48`, `snd989_export58`); memcpy for struct copies before a global load; a value
   tested where retail keeps an apparently dead computation.
2. CDVDMAN `sceCdInit` from the 10-word form (spec `scratch48/ci1` V2: +0x80 from the same
   base register, cdvd_ef loaded after the stores), then `func_0609C`, `func_0287C`,
   `sceCdGetReadPos`.
3. Not started: SYSCLIB `prnt`, SIFCMD's three, MODLOAD `func_025E8` / `func_02CDC`,
   LOADCORE's two, USBD `func_03678`, THREADMAN's six, DBCMAN's two, 989NOMID's other 19.Counts after the forty-seventh pass (`build/iop_drivers/scratch47/verify.log`): CDVDFSV
**43/47**, DNAS280 CDVDFSV **46/50**, USBD **112/120**, the twenty-six others unchanged
(989NOMID 494/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26 in
the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, CDVDMAN 128/142, DNAS280 CDVDMAN
135/150, EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 15/15, MSIFRPC 19/21, SYSMEM
18/20, TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 42/45, SYSCLIB 41/47, SIFCMD
43/48, FILEIO 50/52, LOADCORE 40/54, MODLOAD 62/69, THREADMAN 130/139, LGAUD 17/129
counted). Next, in order:
1. The new cause (a field or register read into its own local before the call that uses
   it) on every near miss whose difference is around a call's arguments: CDVDMAN
   `sceCdInit` and the other CDVDMAN near misses, SIFCMD's four, SYSCLIB `prnt`, FILEIO
   `func_00744`, MODLOAD's four not tried, LOADCORE's three, THREADMAN's six.
2. CDVDMAN `sceCdRM` (10 words: the unk_d274 load after the second name copy), USBD
   `func_04A34` (2 words), CDVDFSV `func_02568` (2 words: `t0` for the case-1 constant).
3. 989NOMID's 22 not tried (smallest first: `snd989_export58`, `func_0EE48`, `cmd077`).
Counts after the forty-sixth pass (`build/iop_drivers/scratch46/verify.log`): STDIO
**15/15**, CDVDMAN **128/142**, DNAS280 CDVDMAN **135/150**, the twenty-six others unchanged
(989NOMID 494/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26 in
the tool's line = 25 of 25 C + 1 stub, USBKB 24/24, USBD 111/120, CDVDFSV 41/47, DNAS280
CDVDFSV 44/50, EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, MSIFRPC 19/21, SYSMEM 18/20,
TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 42/45, SYSCLIB 41/47, SIFCMD 43/48,
FILEIO 50/52, LOADCORE 40/54, MODLOAD 62/69, THREADMAN 130/139, LGAUD 17/129 counted). Next,
in order:
1. The two new causes on every near miss they fit: a narrow (char / u8 / s16) variable
   where retail narrows a call's result straight from v0; a `> 0` entry test where retail
   has `blez` / `bgtz` (SIFCMD `func_006E8` now has it; left are its registers).
2. 989NOMID's 25 not tried (list in "Forty-third pass"), then `func_16460` from the
   reading above (the quotient stored into the number's register and copied to the core;
   the SPU id kept as `number << 1` only) and THREADMAN `func_06514` from `u32 i` (left:
   the second read of each quotient).
3. Not reached: CDVDFSV and DNAS280 CDVDFSV, MC2_S1's three, USBD's eight, CDVDMAN
   `sceCdInit`, MODLOAD's six, LOADCORE, SYSCLIB `prnt`, SIFMAN `sceSifDmaStat`, FILEIO
   `func_00744`.
Counts after the forty-fifth pass (`build/iop_drivers/scratch45/verify.log`): CDVDMAN
**127/142**, DNAS280 CDVDMAN **134/150**, the twenty-seven others unchanged (989NOMID
494/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26 in the tool's
line = 25 of 25 C + 1 stub, USBKB 24/24, USBD 111/120, CDVDFSV 41/47, DNAS280 CDVDFSV 44/50,
EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 14/15, MSIFRPC 19/21, SYSMEM 18/20,
TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 42/45, SYSCLIB 41/47, SIFCMD 43/48,
FILEIO 50/52, LOADCORE 40/54, MODLOAD 62/69, THREADMAN 130/139, LGAUD 17/129 counted). Next,
in order:
1. 989NOMID: `func_16460` and `func_14440` (forty-fourth pass's notes), then the other 25;
   try first this pass's causes where they fit (an error or exit block written at each
   use; state written through a non-volatile view where retail's address base is not the
   first member stored).
2. The `cdvd_plain` cause on the other CDVDMAN functions whose difference is the state's
   address base or store order (`sceCdInit`'s last block, `func_0609C`, `sceCdStandby`,
   `func_0287C`, `func_02A54`), and the `blez` / `beqz` loop-entry cause shared by CDVDMAN
   `func_00C10` and SIFCMD `func_006E8`.
3. SIFMAN `sceSifDmaStat` from the `goto queued` form (`scratch45/sf1` V1: layout exact;
   left the registers of id / `&sif.id` and one delay slot); CDVDFSV `func_02760` from
   the separate entry pointer (prologue right, the entry+4 pointer left).

Counts after the forty-fourth pass (`build/iop_drivers/scratch44/verify.log`): SYSMEM
**18/20**, the twenty-eight others unchanged (989NOMID 494/521, DBCMAN 74/76, DS2U_S1 47/47,
MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB
24/24, USBD 111/120, CDVDFSV 41/47, CDVDMAN 125/142, DNAS280 CDVDMAN 132/150, DNAS280 CDVDFSV
44/50, EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 14/15, MSIFRPC 19/21, TIMEMANI
29/31, LOADFILE 32/32, SIFMAN 37/38, IOMAN 42/45, SYSCLIB 41/47, SIFCMD 43/48, FILEIO 50/52,
LOADCORE 40/54, MODLOAD 62/69, THREADMAN 130/139, LGAUD 17/129 counted). Next, in order:
1. The three causes found this pass on the other near misses: a volatile pointer where
   retail reads a field again with nothing stored in between (SIFCMD `func_006E8`), a
   pointer of its own block per case or branch (`func_00BF0`), a pointer set in the taken
   arm with `else return` (`func_00AF8`). Then `func_006E8`'s and `func_00BF0`'s registers.
2. 989NOMID `func_14440`: why `failed` is spilled here (frame 120 against 112; retail has
   it in s8 and the globals' high half in s7); then `func_16460`'s registers (the copies
   of the quotient). Then the 25 not tried.
3. SYSCLIB `prnt`, FILEIO `func_00744`, CDVDMAN `func_01E98`, CDVDFSV `func_02760`,
   `func_02A10`, `func_03938` (both builds), USBD's 9, MC2_S1's 3, DBCMAN's 2 (the flag
   variable puts the `li v0,1` right but changes the test).
Counts after the forty-third pass (`build/iop_drivers/scratch43/verify.log`): SIFMAN
**37/38**, the twenty-eight others unchanged (989NOMID 494/521, DBCMAN 74/76, DS2U_S1 47/47,
MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26 in the tool's line = 25 of 25 C + 1 stub, USBKB
24/24, USBD 111/120, CDVDFSV 41/47, CDVDMAN 125/142, DNAS280 CDVDMAN 132/150, DNAS280 CDVDFSV
44/50, EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 14/15, MSIFRPC 19/21, SYSMEM 17/20,
TIMEMANI 29/31, LOADFILE 32/32, IOMAN 42/45, SYSCLIB 41/47, SIFCMD 43/48, FILEIO 50/52,
LOADCORE 40/54, MODLOAD 62/69, THREADMAN 130/139, LGAUD 17/129 counted). Next, in order:
1. Try the two new causes on every near miss where retail reloads memory or forms an
   address afresh that this compiler keeps (a value stored in each branch of its test,
   then merged; a test in its own variable): first SYSMEM `func_00AF8` (the copy of the
   table pointer), CDVDMAN `sceCdInit` (+0x80's address in its own register), FILEIO
   `func_00328`, SIFCMD `func_00A74`, then 989NOMID's small ones.
2. 989NOMID's 19 not tried this pass (list in "Forty-third pass"); for `func_14440`, write
   `stream_header_read` / `stream_data_read` back in place first (their pointer
   parameters keep `failed` / `transfer` in memory, retail has one of them in s8).
3. SIFCMD `func_006E8`, `func_00BF0`, `func_00D18`; SYSCLIB `prnt`; FILEIO `func_00744`;
   CDVDMAN `func_01E98`; CDVDFSV `func_02760`, `func_02A10`, `func_02568` (both builds).
Counts after the forty-second pass (`build/iop_drivers/scratch42/verify.log`): CDVDMAN
**125/142**, DNAS280 CDVDMAN **132/150**, LGAUD **17/129** counted (59 byte-identical, 42
of them pinned), the twenty-six others unchanged. Next, in order:
1. LGAUD needs its compiler before more C can match (a GCC with scheduled epilogues; the
   build string says 15 September 2003). If one is found, rewrite the 42 pinned
   functions in plain C first, then the 70. Without it, only facts (91) can be added.
2. CDVDMAN `sceCdInit` (one cause: +0x80's address in its own register), `func_01E98`;
   CDVDFSV `func_02760`, `func_02A10`, `func_02568`, `func_03938` (both builds).
3. Bounded tries not reached: SIFMAN's other five (the word count's conditional expression
   brought `sceSifDma0Transfer` to 4 words; try it on Dma1 / Dma2), SIFCMD's other four,
   SYSCLIB `prnt`, FILEIO `func_00744`, MSIFRPC `sceSifMEntryLoop`; then 989NOMID's 27.
Counts after the forty-first pass (`build/iop_drivers/scratch41/verify.log`): MODLOAD
**62/69**, THREADMAN **130/139**, the twenty-six others unchanged. DONGLE is out of the
work (prototype leftover, not loaded by retail). Next, in order:
1. Work order item 2: CDVDMAN `func_0AA38` (try the forty-first pass's two causes: a
   value tested where it is used rather than through a variable, two-way values as one
   conditional expression; then the fortieth pass's), sceCdInit, `func_01E98`; the CDVDFSV
   builds' `func_02A10`, `func_02760`, `func_02568`, `func_03938`.
2. Work order item 3: USBD's 9, MC2_S1's 3, DBCMAN's 2, SIO2D's 1, 989NOMID's 27.
3. Kernel near misses not tried this pass: SIFMAN's six, SYSCLIB `prnt`, SIFCMD's five,
   FILEIO `func_00744`, MSIFRPC `sceSifMEntryLoop`, MODLOAD `func_0173C`, THREADMAN
   `func_05A8C`; the conditional-expression cause on any if / else that assigns one
   variable (it matched iSetEventFlag).
Counts after the fortieth pass (`build/iop_drivers/scratch40/verify.log`): MODLOAD
**61/69**, THREADMAN **129/139**, LOADCORE **40/54**, the twenty-five others unchanged.
Next, in order:
1. The rest of the bounded tries (work order item 3 of the fortieth pass): FILEIO
   `func_00328` / `func_00744`, STDIO `fdgets`, MSIFRPC's two, SYSMEM's three, TIMEMANI
   `AllocHardTimer`, SIFMAN's six, SYSCLIB `prnt`, SIFCMD's five; try first the causes
   found this pass (an indexed loop for a walking pointer, a plain `for` for a
   `do` / `while`, struct fields read into locals once, a decrement before the reload).
2. CDVDMAN `func_0AA38`, sceCdInit, `func_01E98`, DNAS280 sceCdReadDiskID, USBD's 9.
3. (Superseded in the forty-first pass: DONGLE is not loaded by retail and is left out.)
   DONGLE needs a decision from Zach: whether to set up the CodeWarrior IDE's IOP
   compiler plug-in (`cw_builds\CodeWarrior\bin\plugins\Compiler\ccps2iop_mips.dll`,
   which writes retail's `.comment` string) for command-line builds. Without it DONGLE
   can only stay a reading.

Counts after the thirty-ninth pass (`build/iop_drivers/scratch39/verify.log`): the
twenty-seven others unchanged and THREADMAN **127/139** (was 26/139). Next, in order:
1. MODLOAD `func_01A14` (the loader for access modes 2 and 4, 1728 bytes: reads the header,
   checks the thread stack, reads the image in parts; m2c draft in `MODLOAD.m2c.c`).
2. Bounded tries: THREADMAN's nine (each says its difference and what was tried; the
   smallest are `func_0583C` 5 words, `func_058A0` 6, GetThreadStackFreeSize 10), MODLOAD's
   eight, LOADCORE's five, then the other kernel near misses in the summary table.

Counts after the thirty-eighth pass (`build/iop_drivers/scratch38/verify.log`): the
twenty-seven others unchanged and MODLOAD **59/69** (was 18/69). Next, in order:
1. THREADMAN's 109 (`scratch37/threadman.txt`; the state structure in `threadman.c` is
   the start), then MODLOAD `func_01A14` (the loader for access modes 2 and 4: reads the
   header, checks the thread stack, reads the image in parts; m2c draft in
   `MODLOAD.m2c.c`).
2. Bounded tries on MODLOAD's eight near misses (each says its difference; the scratch38
   specs hold the variants tried), LOADCORE's five, THREADMAN `func_0668C`, then the
   other kernel near misses.

Counts after the thirty-seventh pass (`build/iop_drivers/scratch37/verify.log`): the
twenty-five of the thirty-sixth pass unchanged (989NOMID 494/521, DBCMAN 74/76, DS2U_S1
47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB 24/24, USBD 111/120, CDVDFSV 41/47,
CDVDMAN 124/142, DNAS280 CDVDMAN 131/150, DNAS280 CDVDFSV 44/50, EESYNC 4/4, DNAS280 EESYNC
4/4, ROMDRV 15/15, STDIO 14/15, MSIFRPC 19/21, SYSMEM 17/20, TIMEMANI 29/31, LOADFILE 32/32,
SIFMAN 32/38, IOMAN 42/45, SYSCLIB 41/47, SIFCMD 43/48, FILEIO 50/52) and new: LOADCORE
**39/54**, MODLOAD **18/69**, THREADMAN **26/139**. Next, in order:
1. MODLOAD's 51 (first `func_00E54`, the request hand-off behind every load call, and
   the load thread `func_00B94`; then StopModule / UnloadModule / Self*, Search*,
   ReferModuleStatus, GetModuleIdList*, ReBootStart; listing
   `scratch37/modload.txt`), then THREADMAN's 109 (`scratch37/threadman.txt`; the state
   structure in `threadman.c` is the start).
2. Bounded tries on LOADCORE's five (`func_011D8` and `UnLinkLibraryEntries` are
   registers only), THREADMAN `func_0668C`, then work order items 3-4 as below.

Counts after the thirty-sixth pass (`build/iop_drivers/scratch36/verify.log`): the
twenty-four of the thirty-fifth pass unchanged (below) and new: FILEIO **50/52**. Next, in
order:
1. The rest of work order item 1: LOADCORE (53), MODLOAD (69), THREADMAN (139); listings
   in `scratch35/*.d` (`scratch36/cmp.py` makes them readable); then the "Kernel modules
   summary".
2. Bounded tries: FILEIO `func_00328` (the loop-entry test on FreeSysMemory's result) and
   `func_00744` (register and stack-slot allocation: try fewer locals, the fd and the
   head address as separate variables); then the thirty-fifth pass's list below.
3. Work order item 3 as before.

Counts after the thirty-fifth pass (`build/iop_drivers/scratch35/verify.log`): 989NOMID
494/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB
24/24, USBD 111/120, CDVDFSV 41/47, CDVDMAN 124/142, DNAS280 CDVDMAN 131/150, DNAS280
CDVDFSV 44/50, EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 14/15, MSIFRPC 19/21,
SYSMEM 17/20, TIMEMANI 29/31, LOADFILE 32/32, SIFMAN 32/38, IOMAN 42/45, and new: SYSCLIB
**41/47**, SIFCMD **43/48**. Next, in order:
1. The rest of work order item 1: FILEIO (52, EE-visible: the file RPC server over IOMAN
   (fact 82), plus the iop heap and iop information services; listing
   `scratch35/fileio.d`, its `.sbss` may need the network agent's small-`.comm` link fix
   or `@0x` notes as IOMAN), LOADCORE (53), MODLOAD (69), THREADMAN (139).
2. Bounded tries: SIFCMD `func_000D0` (2 words: a strength-reduced loop), `func_00A74`
   (one `li v1,1` and the loop step order), `func_006E8` (the size byte's `andi`, the
   cid read three times); SYSCLIB `prnt` (register priorities: fmt / fieldsz and ap / cp);
   then the thirty-fourth pass's list below (IOMAN `io_lseek`, SIFMAN's word count, ...).
3. Work order item 3 as before.

Counts after the thirty-fourth pass (`build/iop_drivers/scratch34/verify2.log`): 989NOMID
494/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB
24/24, USBD 111/120, CDVDFSV 41/47, CDVDMAN 124/142, DNAS280 CDVDMAN 131/150, DNAS280
CDVDFSV 44/50, EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 14/15, MSIFRPC 19/21,
SYSMEM 17/20, TIMEMANI 29/31, LOADFILE 32/32, and new: SIFMAN **32/38**, IOMAN **42/45**.
Next, in order:
1. The rest of work order item 1, smallest first: SYSCLIB (47; expect some hand-written
   assembler string / memory routines), SIFCMD (48, EE-visible: the SIF command and
   RPC layer), FILEIO (52, EE-visible: the file RPC server over IOMAN, fact 82),
   LOADCORE (53), MODLOAD (69), THREADMAN (139). Listings: `iop-objdump -dr` on
   `build/iop_drivers/irx/IOPRP280/<MODULE>` (as `scratch34/ioman.d`).
2. Bounded tries: IOMAN `io_lseek` (1 word), `io_lseek64`, `func_00000`; SIFMAN's word
   count (one cause for three functions) and the tag read-back of `func_00544` /
   `sceSifSetOneDma`; TIMEMANI `AllocHardTimer`, STDIO
   `fdgets`, MSIFRPC `func_0047C` and `sceSifMEntryLoop`, SYSMEM `func_00060`,
   `func_00AF8`, `func_00580`.
3. Work order item 3 as before (CDVDMAN `func_0AA38`, `sceCdInit`, `func_01E98`,
   DNAS280 `sceCdReadDiskID`; 989NOMID's 27, USBD's 9, LIBSD without `-msoft-float`).
4. The network agent's two link-tool fixes (small `.comm` objects from every `@unit`
   file; a small-data string declared where its first user is unmatched) are not yet
   used by the driver checks; adopt them where a module needs them, with a before/after
   `verify_all.sh`.


Counts after the thirty-third pass (`scratch/verify53.log`): 989NOMID 494/521, DBCMAN
74/76, DS2U_S1 47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB 24/24, USBD
111/120, CDVDFSV 41/47, CDVDMAN 124/142, DNAS280 CDVDMAN 131/150, DNAS280 CDVDFSV 44/50,
EESYNC 4/4, DNAS280 EESYNC 4/4, ROMDRV 15/15, STDIO 14/15, MSIFRPC 19/21, SYSMEM 17/20,
and new: TIMEMANI **29/31**, LOADFILE **32/32**. Next, in order:
1. The rest of work order item 1, smallest first: SIFMAN (38; listing read, fact 80;
   `func_00610` the queue, `func_00544` one tag, `func_00348` the interrupt handler; the
   rest are short register accessors that keep a read-back in a stack local), IOMAN (45),
   SYSCLIB (47), SIFCMD (48, EE-visible), FILEIO (52, EE-visible), LOADCORE (53), MODLOAD
   (69), THREADMAN (139). Expect IOP GCC 2.8.1 `-O2 -G0` with `iop-as -g`.
2. Bounded tries: TIMEMANI `AllocHardTimer` (one register), STDIO `fdgets`, MSIFRPC
   `func_0047C` and `sceSifMEntryLoop`, SYSMEM `func_00060`, `func_00AF8`, `func_00580`.
3. Work order items 2 and 3 as before.

Counts after the thirty-second pass (`scratch/verify52.log`): 989NOMID 494/521, DBCMAN
74/76, DS2U_S1 47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB 24/24, USBD
111/120, CDVDFSV 41/47, CDVDMAN 124/142, DNAS280 CDVDMAN 131/150, DNAS280 CDVDFSV 44/50,
and new: EESYNC **4/4**, DNAS280 EESYNC **4/4**, ROMDRV **15/15**, STDIO **14/15**,
MSIFRPC **19/21**, SYSMEM **17/20**. Next, in order:
1. The rest of work order item 1, smallest first: TIMEMANI (31), LOADFILE (32), SIFMAN
   (38), IOMAN (45), SYSCLIB (47), SIFCMD (48, EE-visible: the SIF command and RPC
   layer), FILEIO (52, EE-visible: the file RPC server), LOADCORE (53; FlushIcache /
   FlushDcache / SetCacheCtrl are assembler), MODLOAD (69), THREADMAN (139). Expect
   IOP GCC 2.8.1 `-O2 -G0` with `iop-as -g`, as all six kernel and Sony modules so far.
2. Bounded tries on this pass's near-misses: STDIO `fdgets` (1 word), MSIFRPC
   `func_0047C` (prologue) and `sceSifMEntryLoop` (registers), SYSMEM `func_00060`
   (registers), `func_00AF8`, then `func_00580` with the shared-tail layout described
   in its comment.
3. Work order items 2 and 3 as before (CDVDMAN `func_0AA38`, `sceCdInit`,
   `func_01E98`, DNAS280 `sceCdReadDiskID`; 989NOMID's 27, USBD's 9, LIBSD without
   `-msoft-float`).

Counts after the thirty-first pass (`scratch/verify50.log`): 989NOMID 494/521, DBCMAN
74/76, DS2U_S1 47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB 24/24, USBD 111/120,
CDVDFSV 41/47, CDVDMAN **124/142**, DNAS280 CDVDMAN **131/150**, DNAS280 CDVDFSV
**44/50**. Next, in order:
1. The devctl's last difference (0x4327, in both builds; `func_0287C` has the same
   shared-tail shape and is unmatched too: solve them together), then DNAS280
   `sceCdReadDiskID` (registers only) and CDVDFSV `func_03938` case 19 (both builds).
2. 989NOMID's 27 (`cmd077`: the tries of this pass are listed above;
   `snd_InitVAGStreamingEx`), USBD's 9; CDVDFSV `func_02A10`, `func_02760`, `func_02568`;
   MC2_S1 `func_00764`, `func_02B4C`.
3. CDVDMAN's remaining unmatched, smallest first (`func_00C10` 1 word, `func_01254` 2,
   `sceCdReadDvdDualInfo` 2, `func_0609C` 15, `sceCdRM` 18, `func_0AA38` 30, ...).
4. LIBSD without `-msoft-float`; bounded tries on DBCMAN `func_013EC`/`func_0153C`,
   MC2_S1 `func_02AB0`.

Counts after the thirtieth pass (`scratch/verify46.log`): unchanged from the
twenty-ninth (below). Next, in order:
1. Fix `variant_check.py`'s "names added" step for names that only the variant has (see
   "Thirtieth pass"), with a before/after `verify_all.sh`; then read the differences of
   the DNAS280 CDVDMAN functions already written under `#ifdef DNAS280`
   (`func_08BE4` first: 11 words), then the devctl `func_02A54` and DNAS280 CDVDFSV.
2. The rest of the twenty-ninth pass's list (989NOMID's 27, USBD's 9, CDVDFSV, MC2_S1,
   CDVDMAN's unmatched, LIBSD, DBCMAN's 2, MC2_S1 `func_02AB0`).

Counts after the twenty-ninth pass (`verify_all.sh`, `scratch/verify44.log`):
989NOMID 494/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26,
USBKB 24/24, USBD 111/120, CDVDFSV 41/47, CDVDMAN **123/142** (140 written, 17 not
matched), DNAS280 CDVDMAN **122/150** and CDVDFSV **40/50** (from the IOPRP280 source).
Next, in order:
1. DNAS280: write its own functions as a unit (`unit dnas_only.c` in `variant.txt`) and
   the two differing ones with `#ifdef DNAS280` in the shared source: CDVDMAN
   `func_0BEB4` (64 bytes, the key register), `func_03E64`, `func_03EA4`,
   `sceCdReadGUID`, `sceCdReadModelID`, `func_0BE30`, `func_03EC4`, `func_03D60`,
   `sceCdReadDiskID`; CDVDFSV 0x3528, 0x358c, 0x37a0 and its `func_03D14`.
2. 989NOMID's 27 (`snd_InitVAGStreamingEx`, `cmd077` first); USBD's 9; CDVDFSV
   `func_02A10`, `func_02760`, `func_03938`; MC2_S1 `func_00764`, `func_02B4C`.
3. CDVDMAN's unmatched, smallest first (`func_00C10` 1 word, `func_01254` 2,
   `sceCdReadDvdDualInfo` 2, `func_07360` 3, `func_0609C` 15, `sceCdRM` 18, `func_0AA38`
   30, `func_000B0`/`sceCdInit`); optionally split `cdvdman.c` at 0x08bf0 as retail did.
4. LIBSD without `-msoft-float`; bounded tries on DBCMAN `func_013EC`/`func_0153C`,
   MC2_S1 `func_02AB0`.

Counts after the twenty-eighth pass (`verify_all.sh`, `scratch/verify40.log`):
989NOMID 494/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26,
USBKB 24/24, USBD 111/120, CDVDFSV 41/47, CDVDMAN **119/142** (135 written, 16 not
matched; `func_0B270` hand-written assembler and `cdvdman_export18` a stub, neither
counted). Next, in order:
1. CDVDMAN: `func_0AF84` (path-table cache file, 744 bytes), `sceCdReadDvdDualInfo`,
   `func_06E6C`, `func_07360`/`func_07B48`; then the unmatched, smallest first:
   `func_00C10` (1 word), `func_01254` (2), `func_07FEC` (9), `func_0609C` (15),
   `func_000B0` and `sceCdInit` together (one cause: the state's base address).
2. 989NOMID's 27 (`snd_InitVAGStreamingEx`, `cmd077` first); USBD's 9; CDVDFSV
   `func_02A10`, `func_02760`, `func_03938`; MC2_S1 `func_00764`, `func_02B4C`.
3. The DNAS280 variants (`DNAS_CDVDMAN`, `DNAS_CDVDFSV`): the copies running in-game;
   compare with the IOPRP280 source and reuse matched C where bytes agree.
4. LIBSD without `-msoft-float`; bounded tries on DBCMAN `func_013EC`/`func_0153C`,
   MC2_S1 `func_02AB0`.

Counts after the twenty-seventh pass (`verify_all.sh`, `scratch/verify38.log`):
989NOMID 494/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26,
USBKB 24/24, USBD 111/120, CDVDFSV 41/47, CDVDMAN **91/142** (101 written, 10 not
matched; `cdvdman_export18` is a hand-written stub). Next, in order:
1. CDVDMAN: the cdrom0: device functions (0x0b0-0x3218 and `func_03314`, used by IOP
   module loads), `func_03524`/`func_03588`, `sceCdReadDvdDualInfo`, `func_06E6C`,
   `func_07360`/`func_07B48` (Read2 / stream interrupt path, behind fact 57),
   `func_0AF84`/`func_0B270`; then the ten unmatched ones (smallest first: `func_07FEC`
   9 words, `func_0609C` 15, `sceCdRM` 18, `func_0AA38` 30, `sceCdInit`).
2. 989NOMID's 27 (`snd_InitVAGStreamingEx`, `cmd077` first); USBD's 9; CDVDFSV
   `func_02A10`, `func_02760`, `func_03938`; MC2_S1 `func_00764`, `func_02B4C`.
3. LIBSD without `-msoft-float`; bounded tries on DBCMAN `func_013EC`/`func_0153C`, MC2_S1
   `func_02AB0`.

Counts after the twenty-sixth pass (`verify_all.sh`, `scratch/verify36.log`): 989NOMID
494/521, DBCMAN 74/76, DS2U_S1 47/47, MC2_S1 73/76, SIO2MAN 49/49, SIO2D 25/26, USBKB
24/24, USBD 111/120, CDVDFSV (IOPRP280) 41/47 (all but `func_04270` written; that one is
hand-written assembler and is not expected to come from C), CDVDMAN (IOPRP280) **51/142**
(55 written; `cdvdman_export18` is a hand-written stub).

Twenty-sixth pass: the file search is now matched end to end on the IOP (path walk,
path-table load, directory cache, compare; only the sector read `func_0AA38` is
unmatched), and so are the N-command sender and the DVD lsn translation. Next, in order:
1. CDVDMAN, rest of the EE-observable exports: `sceCdRead` (0x7a20), `sceCdRV`,
   `func_076A8` (behind `sceCdRE`), `sceCdStatus`, `sceCdTrayReq`, `sceCdRI`, `sceCdRM`,
   `sceCdReadClock`, `sceCdPowerOff`, `sceCdSetTimeout`, `sceCdInit`, the S-command path
   (`sceCdApplySCmd`, `func_05740`), then the cdrom0: device functions (0x0b0-0x3218,
   used by IOP module loads), the stream functions (`sceCdSt*`, `func_07B48`), the
   path-table cache file (`func_0AF84`, `func_0B270`). Then `func_0AA38` (30 words),
   `sceCdDiskReady`, `sceCdStandby`, `sceCdGetReadPos`. A useful aid: retail often sets
   up one call from two branches (seen in `sceCdStandby`); write the call once.
2. CDVDFSV: `func_02A10`, `func_02760`, `func_02568`, `func_03938` (as before).

Twenty-fifth pass: the RPC facts the PC port needs for the pad and sound start-up are
written (facts 35-49); every function on that path is matched except DBCMAN's link step
(`func_013EC`/`func_0153C`). For those two and MC2_S1 `func_02AB0`, the compiler pass that
decides the difference is now known (see "Twenty-fifth pass"); a next try should aim at
that pass (the scheduler's tie-break for the stores, the allocator's priority for the
accumulators) rather than at more statement orders. The order below still holds.

1. CDVDFSV: `func_02A10` (47 words: first loads and two registers; RPC fact 34), then
   `func_02760` (66 words, loop pointer), `func_02568` (2 words), `func_03938` (7 words,
   case 19). Try the twenty-fourth pass's findings on them: CDVDMAN's state as a
   structure (`CDVDMAN->...`) where retail moves a load above a store to a stack
   variable, variables that serve two uses where saved registers are exchanged, defined
   (initialised) DMA records.
2. CDVDMAN, EE-observable paths: `func_04398` (lsn translation behind `sceCdSC(-0x17)`,
   1048 bytes, fact 33), `func_09A90` (path walk), `func_0A07C` (path-table load),
   `func_0AA38` (30 words), `sceCdDiskReady` (436 vs 420; see its note), then
   `func_061DC`, `func_06C8C`, `sceCdCheckCmd`.
3. DBCMAN `func_013EC` / `func_0153C` (the dep/socket link step behind RPC facts 36-37,
   8 words each), MC2_S1's 3.
4. 989NOMID's 27, USBD's 9, `match.py` without `-msoft-float` for LIBSD, INET
   `irx2asm.py` fixes. LGAUD stays parked.

## Decisions taken (for reference)

- `.tools/eegcc/ee-gcc2.96` stays (approved download; not used by the IOP checks).
- `unshield` was approved and fetched from the Ubuntu repository only; nothing else was downloaded.
- `iop_audio/` and `iop_drivers/` were untracked until 21 December; they are now tracked on
  `main` (commit 987745b85, at Zach's request). `.gitignore` is not edited; the driver agents
  commit nothing themselves (the orchestrating session does).
- archive.org was not searched: the compiler 989NOMID needs was already on the PC.
- Plausible-source forms (orchestrator, 27 December, sixty-third pass; the owner may
  overrule): 989NOMID `func_0A0C0`'s guarded unlink after its walk is accepted. A
  redundant but sensible check a programmer could plausibly have written (a guard, a
  re-test, a defensive null check) is allowed when it is what matches, with a comment
  saying the bytes cannot confirm it. Code with no purpose at all (empty or dead loops
  such as USBD `func_05728`'s, dead stores, statements that only move registers) is not.
  Already allowed before: an empty case for a real value, a sibling function's check
  idiom, a hazard nop after `mfc0` inside a needed asm statement, an inline helper where
  the bytes cannot tell it from code written out.
- 989NOMID `func_122C4`'s inner test `if (pos != b || pos == c) pos = b;` (orchestrator,
  27 December, sixty-sixth pass; the owner may overrule): accepted as a plausible-source
  form. It reads as a programmer's reset condition (back to b when off it, or when at the
  glitch value c), even though the second clause cannot change the result; it is a
  condition, not dead code. The source keeps its comment saying so.
- 989NOMID `func_13F2C`'s direct write-back as `if (source & 0x10000) { ... } else { the
  same }` (orchestrator, 27 December, sixty-seventh pass; the owner may overrule):
  REJECTED. Two branches that do the same thing have no purpose a programmer would write;
  that shape exists only to steer the compiler, so it falls under "code with no purpose".
  The line between the accepted and the rejected forms: a condition that reads as a real
  check is allowed (func_0A0C0's guarded unlink, func_122C4's reset condition); a branch
  whose arms do the same thing is not. func_13F2C stays at 54 words.

- SIFCMD `func_00D18`'s `rend = (SifRpcRendPkt *)packet->rpc.rec_id` (orchestrator, 27
  December, seventy-second pass; the owner may overrule): ACCEPTED as normal source for
  SIF RPC. The rec_id field carries the address of the receiving record as an integer;
  casting it back to a pointer is what that field is for. The source keeps the form and
  its comment.

- SIFCMD `func_006E8`'s `h = (SifCmdHandlerData *)(cid * sizeof(SifCmdHandlerData) +
  (u32)table)` (orchestrator, 27 December, seventy-fourth pass; the owner may overrule):
  ACCEPTED. An integer-sum address is ordinary low-level address arithmetic in SIF code,
  the same family as the accepted rec_id cast. Its cause (global allocation's register
  preference follows the sum's first operand) was confirmed in the RTL dumps in the same
  pass.

## Open questions for Zach

- None blocking. If LGAUD matters, the next thing to look for is the toolchain Logitech used;
  nothing on this PC reproduces it yet.
