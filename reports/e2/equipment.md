# Equipment recovery

Run `python3 -B tools/e2/check.py`. This command compares the offline models with the translated entries. The three category predicates and weapon classifier also have opt-in dispatch checks described below.

## Category predicates

00460aa0 returns the weapon kind for classes 30–33 and 37–49 in the equipment million range. 008c4711 and 009573a4 are callers. 005d07ba, 005d07d1 and 005d1b69 test category 190, 191 and 181. 00451987 checks the word at owner +0x4bc for categories 190 and 193. Names are inferred from local Character.wz categories and callers.

Native and Node/Wasm each passed 5,030 comparisons over decimal boundaries and signed extremes. The tests compare EAX and check translated return and stack cleanup. No class membership or equip action is inferred solely from an ID.

## Saddle compatibility

0090407a calls 004b1113. Its ID provider is modeled at the call boundary. The translated 00a629e0 shift helper checks CL before shifting the two halves of the mask at +0x240 and +0x244. Both targets passed 2,448 comparisons including indices 31, 32, 63, 64 and 99. Indices beyond the 64-bit mask do not wrap.

## Riding state

00967376, 0096726b and 0094d682 call 00721c65, 008c46ab and 008c4633 respectively. These entries test the low byte from virtual slot +4 on the state at actor +0xcbc. The translated helper 00725194 releases the lock at +24 before the caller reads the ID at +12. Both targets passed 324 comparisons checking the result, callback order, lock owner and depth. Acquisition and virtual dispatch use synthetic callbacks. Contention and concurrent mutation remain untested.

008c466d first calls 008c46ab then reloads the state pointer and repeats the locked access. The second ID must lie in 1932001 through 1932011 excluding 1932006. The expanded four-entry matrix passed 768 comparisons per target, superseding the earlier count.

Four additional cases replace the actor's state during the first acquisition. The translated and recovered functions both acquire the replacement on the second read and leave both locks clear. The matrix now has 772 comparisons per target. The replacement is synchronous and does not model a data race.

## Standalone predicates

The category and mask functions take only signed IDs and a mask by value. They retain no pointers and perform no calls into the guest. Both targets compiled the header without guest headers and checked all 100 suffixes against each individual mask bit, including invalid item and mount classes. Caller-side ID acquisition, riding state and dispatch remain outside this boundary. Integrated inventory parity is still required for L4.

## Category entry adapters

The mount, saddle and pet accessory entries share a 23-byte instruction sequence except for the comparison immediate. Each caller passes the ID at ESP +4 and reclaims it after return. The adapter sets ECX to 10000 and EDX to the signed remainder. The final INC yields one on a match. On a miss it wraps to zero while preserving the borrow from SBB.

Both targets compared 3,018 CPU states for these entries, including arithmetic flags, register values, return address, stack cleanup, backedge count, instruction count and last PC. Each of the 69 single-byte code mutations declined. An eight-byte frame extending past guest memory and a budget ending at instruction nine also declined. The other two predicates retain their return-value checks.

## Linked dispatch

The source builds on macOS arm64 and Chrome passed 1,536 cases each in original, recovered and off modes. The six return PCs are 005cd816 and 005cf30e for mount, 005cd74d and 005cf236 for saddle, 005ccf1c and 005cd368 for pet accessory. Each pass checks the actual route counters, nine instructions, untouched stack bytes, backedge count, return address, registers and arithmetic flags. The original translated entry remains available. Only the identified EXE hash and base can enable these routes. Traces, workers, initialization and near-progress reads stay with existing execution. These are dedicated process tests with prepared stacks. They do not prove that a player invoked the actions during T04.

## Saddle mask construction

The six classification call sites belong to 005cac3d. Two fragments start with the parsed ID in EAX at 005cd7f8 and 005cf2f0. Both call the translated shift at 00a629e0 and the mount predicate at 005d07ba. The translated getter 005dbc61 reads the object pointer from the local wrapper. Both fragments check the two mask words, reject duplicates and merge new bits. They branch to 005cd85f or 005cf357 on an invalid category or duplicate. Suffixes 64 through 99 produce a zero bit. Even repeated zero bits take the normal continuation, leaving the mask unchanged. This does not confer compatibility at 004b1113.

The fixture extracts the two linked caller fragments through their first success or error boundary. Per target, 1,224 cases compare the all-translated version to the same caller with the recovered mount predicate. They compare registers, arithmetic flags, guest stack scratch, mask bytes, calls, instruction count and continuation. The standalone add_mount model matches branch decisions and mask results. No gameplay substitution is installed for the builder. Parsing, the error handler and wrapper teardown remain outside these fragments.

## Cold Native control

The isolated `python3 -B tools/e2/native_smoke.py --equipment` check reached the seven-point login screen in both modes. The reader stayed on the translated route for 1,802,362 calls in each process. None of the three EXE predicates ran before the title check. A cold login is insufficient to exercise this group.

## Native window and portal pair

Two disposable Native sessions used the same synthetic character on 220010300, with the NameSpace reader forced to original in both. The I and E keys each opened and closed a window before west00 and east00. The server recorded both portal transitions in the expected order. Both clients exited normally. Original mode counted 6 mount, 80 saddle and 80 pet accessory calls on AOT. Recovered mode counted the same 166 calls on the adapters with zero recorded fallback. Counts cover the whole run. The precise point of each classification relative to the key events was not captured.

For each window, compare RGB pixels that differed while open and returned to the previous color on close. The inventory had 51,893 such positions in common between processes, of which 50,541 matched while open. Equipment had 48,158 in common and 46,762 matched. The remaining 1,352 and 1,396 differing pixels are unresolved. Motion and field state were not synchronized. No item was equipped or removed. All captures, database copies and test sessions were discarded.

## Ordered category inputs

The first instrumented Native pair matched all 166 ordered events. Both Chrome sessions had the expected totals and correct decisions for their individual inputs, but their event lists differed at zero-based index 107. That run reported only the index. The underlying difference remains unattributed. The checker now reports the first unequal event, whether the same multiset was observed, whether callers agree and how many positions differ. It retains strict ordered comparison.

A separate Chrome control ran original twice and recovered once. All three ordered sequences matched. Each had 40 returns at each of 005ccf1c, 005cd368, 005cd74d and 005cf236, three at each of 005cd816 and 005cf30e, and eight positive classifications. Both offline builds replayed the 498 captured inputs using translated and recovered entries, with matching output and CPU effects. This does not resolve the earlier divergence.

The replay captures the return PC and ID, the only stack words read by these leaf functions. Unrelated register and memory values are synthetic. The fixture checks preservation of nonvolatile state, all arithmetic flags, the signed remainder and progress budget. It performs no live server operations. No raw events persist beyond the run.

## Builder and reader round trip

The mixed fixture reuses the mask written by the translated building fragments as the input to the translated compatibility reader at 004b1113. The ID provider at 00416563 supplies the synthetic saddle ID 1912000. The six permutations of 1902000, 1902001 and 1902002 yield 7 in both builders, with either mount classification route. After building the three-bit mask, independent probes check a duplicate, suffix 64 and an invalid category. Each partial or rejected update is read for all 100 suffixes. Both targets passed 14,400 comparisons. The error continuation is checked at its boundary and does not run an actual exception handler. This test does not establish order independence of any other observable effects.

## Worker order and four-session replay

A subsequent Chrome pair differed at four positions in the HTTP progress logs, starting at index 106. Both contained the same multiset. The test page posts a separate request for each progress line and the local server logs request completion. This is not an ordered event channel.

The disposable worker now appends each observation synchronously inside its print handler and sends the ordered list with its final result. The parser also requires identical contents and multiplicity in the independent progress log. No event sorting is used for the ordered comparison. In the recovered Chrome run the HTTP order differed from the worker at index 105, directly demonstrating transport reordering. Earlier progress-only logs cannot establish the original guest order.

With this capture path, `python3 -B tools/e2/equipment_pair.py` completed all four fresh sessions. The 166 events matched in order across Native original, Native recovered, Chrome original and Chrome recovered. Each checked all six caller continuations, actual return PC, ID, result and four-byte cleanup. Eight results were positive. Both offline builds replayed the 332 Native and 332 Chrome inputs. Every session matched the title controls, opened and closed both windows, completed west00 and east00 and exited normally.

| Target | Window | Common restored positions | Equal while open | Different |
|---|---|---:|---:|---:|
| Native | Inventory | 52,125 | 51,351 | 774 |
| Native | Equipment | 47,447 | 46,786 | 661 |
| Chrome | Inventory | 54,515 | 51,349 | 3,166 |
| Chrome | Equipment | 49,953 | 47,945 | 2,008 |

These are within-target comparisons from the final run. Exact frame parity and item changes are still unverified. The default route stays unchanged. Temporary worker and server copies, databases, media, profiles and replay executables were removed.

## Item move eligibility

The translated item move caller at 00a09039 passes 500 and zero to 00485bf7. The [offline method](../../src/gameplay/move-gate.hpp) first checks the pending word at +20a4. Unless the second argument is nonzero, it follows +20b8 and requires a positive signed low word from 004746dd. The clock callback precedes the read of +20a8. Unsigned tick subtraction wraps before the signed interval comparison.

The [fixture](../../tests/e2/move-gate.cpp) matched 2,520 cases per target against the translated function. It changes the timestamp during the clock callback, checks callback order, passes null state on skipped paths and probes both signed boundaries and wraparound. Invalid guest ranges decline separately. The two callbacks are fixture implementations. No live substitution or status field identity is claimed.

## Item move caller

[request_move](../../src/gameplay/item-move.hpp) models normal paths of 00a0900a. The translated call at 00a09039 uses the eligibility routine above. Zero destination checks bit 22 at context offset +144 before constructing a request. The warning path looks up 11ce, displays style 12 and releases its temporary string. The successful path observes a clock sample, an inventory byte and three 16-bit fields. The pending flag changes after the observer returns. A separate clock sample supplies the timestamp before the temporary buffer is released.

[The offline comparison](../../tests/e2/item-move.cpp) runs the translated caller, VC6 frame setup and gate together. A local trace substitutes for external callbacks, including the entire transport. Each target matched 360 traces including 54 accepted requests. The fixture checks pending and timestamp at each callback, wraparound, cleanup state at the observer and release, restored FS, nonvolatile registers and stack cleanup. The full destination word controls the branch even when the low word is zero. No live dispatch is enabled. Exception handling, callback implementations and live linkage to this specific caller remain unverified.

## Item move frame cleanup

The locked stub 00ae9b94 has two independent states. State zero selects 00ae9b84, which passes EBP+16 to 004062df. State one selects 00ae9b8c, which passes EBP−32 to 00424704. Both parents are −1. A packet unwind must never release the warning string as well.

The separate cleanup fixture now covers 168 valid combinations across six frames per target. In the caller comparison, copies of the CPU state also replay the translated cleanup target and receiver at six warning callbacks and 432 packet callbacks per target. Warning cleanup starts after 00406455 returns. The tests observe destructor selection without raising a real platform exception.

## Packet storage lifetime

Normal completion calls 00428cf1 with the buffer field at packet+4. The exceptional wrapper 00424704 adds four to the packet receiver and tail-calls the same routine. Nonempty storage passes data−4 to pool 00bf0b00 at 004031ed. The pool reads its own header at data−8. The buffer field is cleared after the allocator returns.

The [release comparison](../../tests/e2/packet-release.cpp) runs the translated wrapper, buffer release and pool release together. All 160 cases per target matched the recovered buffer and pool, including an immediate second release, both header encodings, four buckets, simulated heap free and nested lock depth. Lock acquisition and OS heap operations are callbacks. No live allocator substitution is enabled.

## Four-session weapon round trip

`python3 -B tools/e2/equipment_pair.py --moves` passed Native and Chrome in original and recovered category modes. Each fresh synthetic character started with the same 12 equipment rows. Double-clicking bag slot 5 twice swapped 1302000 with 1322000 in weapon slot −11 and reversed the exchange. Double-clicking the equipped weapon moved 1322000 to empty slot 12. Double-clicking that slot equipped it again. A temporary server observer checked the actor, inventory type, source and destination and both item IDs before and after each change. Each session then crossed both portals and exited. The final inventory type, slot, ID and quantity matched all 12 initial rows and every database row key differed from the set sampled after the fourth action. This verifies a fresh save by the time of inspection. It does not isolate the exact save trigger or compare per-item attributes.

All four sessions matched the same 166 ordered category calls with eight positives. Both offline targets replayed 664 inputs each. The window samples precede the moves. Native matched 52,712 of 53,493 shared restored inventory positions and 49,520 of 49,545 equipment positions. Chrome matched 50,218 of 52,014 and 46,263 of 46,982 respectively. Chrome progress delivery differed from worker order at indices 110 and 107. Both multisets agreed with their worker traces. The new offline move methods remain outside live dispatch. All disposable fixtures were removed.

## Standalone move rules

[The policy](../../src/gameplay/move-policy.hpp) borrows a synchronous state interface. It owns no guest pointer, register, buffer or clock. Missing state returns an empty optional, a refused action returns false and an observed request returns true. Preparation and observation may have side effects. Failure after a callback does not authorize replay. The adapter retains offsets, signed low-word conversion, the context mask, the warning and buffer representation.

Ten standalone scenarios per target check unavailable state, early returns, timing, restrictions, full-width destination checks and repeated requests. The 2,520 eligibility and 360 caller comparisons per target also passed through the separated adapter. The live category sessions do not exercise this policy. Callback ownership, exception propagation and integrated rollback remain open.

## Integrated offline storage comparison

The 360 caller cases now run translated construction, reserve, scalar writes and release on one side and the recovered methods on the other. For each of 54 accepted moves per target, the local observer compares a cursor of 13, the complete 16-byte object and all 260 allocated bytes, including unused space. Both sides initialize their object and allocation independently. The fixture requires one live allocation at observation, the correct pool address and an empty data field on exit. The allocator and observer remain local callbacks. No transport executes.

## Replay diagnostics

Single-case replay passed for accepted case 11 and pending case 360 on both targets. In disposable source copies only, changing one bit at trace word 12 in case 11 caused both builds to reject that exact index. Expected 00987257 and observed 00987256 were reported with the same 324-word lengths and replay command. This is a deterministic offline trace comparison. No live fallback is attempted.

## Move context lookup

The zero-destination path now compares the translated 00437a0c against [the borrowed lookup](../../src/gameplay/move-context.hpp) in the 360 caller cases. A separate 96-case matrix per target exercises a missing global, unaligned and boundary receivers, two callback identities, zero and nonzero full-word results and global replacement. The callback receives the subobject at +4 and uses the slot at table+0x48. Success returns the previously saved base. Invalid memory declines before the callback. A missing context in the outer method remains unsupported because the translated caller dereferences it. No class identity is assigned to this virtual interface.

## Five direct caller continuations

The translated fragments beginning at 004f115e, 004f1932, 004f2b77, 004f3123 and 004f3868 each load ECX, push four arguments and call 00a0900a. The first four push −1 for quantity and the fifth takes EDI. The 360-case matrix uses synthetic quantities. Its first three slot examples do not establish a live quantity of one.

The extractor checks the relative call encoding and continuation guard. A separate 60 comparisons per target run the actual fragments and translated callee, then replay the same arguments through the recovered adapter. The fixture checks the argument words, caller frame, 16-byte argument cleanup, pending flag, timestamp, callback order and complete observed buffer. Source and destination combinations include synthetic same-slot inputs. The tests stop at 004f116f, 004f1944, 004f2b89, 004f3136 and 004f3878. The paths leading to these fragments are outside the replay. No live double click is attributed to a particular call site.

## Native call attribution

After the fragment comparison, two additional Native runs with the temporary equipment trace confirmed the actual translated 00a0900a calls. Both category modes returned to 004f2b89 twice for the exchanges, 004f116f for unequip and 004f2b89 for re-equip. All four arguments matched the synthetic inventory and slot sequence with quantity −1. Pending changed from zero to one on each return. The exit PC matched the caller and ESP advanced by 20 including the return address. Both sessions saved all 12 rows after the last move.

This opt-in observation calls the translated entry once and requires the locked image and main thread. It records neither pointers nor clock values. Chrome call attribution requires the updated Wasm build. The earlier four-session result predates this observation.

## Saved equipment attributes

A fresh Native pair compared the pre-input and post-save inventory rows with their equipment details. All 25 numeric attributes matched at each of the 12 positions in both modes. Tests perturb each column separately at bag slot 5 and require the diagnostic to identify that slot and column. Character names, owner text and gift text are outside this comparison. The four actual calls, server effects, portal pair, fresh row keys and 166 category events also matched. Temporary copies were removed.

## Cross-client call and save evidence

The updated Native and Chrome clients completed a fresh four-session run. All four recorded the same sequence of 004f2b89, 004f2b89, 004f116f and 004f2b89. They matched the inventory, source, destination, quantity −1, pending transition, return PC and 20-byte stack delta at each call. Both server-side item identities matched before and after all four actions. Each session matched all 300 numeric attributes after fresh storage, returned through both ordinary portals and exited normally. All 166 classification events matched in order with eight positives per session. HTTP transport order diverged from the Chrome worker at indices 12 and 114 without any missing or extra events.

| Target | Inventory equal / common | Equipment equal / common |
|---|---:|---:|
| Native | 50,149 / 51,066 | 46,520 / 47,746 |
| Chrome | 53,789 / 54,064 | 46,927 / 47,907 |

The window samples precede the actions. They do not establish full-frame parity. Both builds replayed the 664 captured category inputs in isolation. Only the three category predicates were switched. The item move caller remained translated in all sessions.

The following SHA-256 values matched before and after the run. The runner now also checks after each session and includes tiles.mjs. A unit test changes each file separately with a same-size replacement.

| File | SHA-256 |
|---|---|
| Native | `c6a4d9c02541c9a880203753b1d47d3dfaee95d9794c10ab4c5e43b19cc9185b` |
| Wasm loader | `731735bd444abe1bba9b7d6bd6187b0b8df3381392bc93fe5ded7613c1e8ca7a` |
| Wasm | `1e2e18921f5de09e21e94bbc6f23b14c746244457ea40498da0bb9ecabe24426` |
| gpu.mjs | `7e4c1822239c6c4bf1a1d0d7806d6c6aa3cbc7ebd990d47ccb3f59d0390eeeb5` |
| worker.js | `15afa40c9f8039ef1ccc81973d6032bd90c321b38e2f71f0e463755aa3e1e27b` |

## Weapon classification paths

The generator checks all 60 bytes at 00460aa0, verifies two preserved entry ESP+4 loads and follows six branch sequences through 25 instructions. The first two IDIV divisors are constants in normal-flow SSA. The locked PUSH and POP supply the third. The generated decision exposes the category, final divisor and remainder, last comparison operands and path length. The source map in `weapon.json` associates each return line with its ordered PCs and records the code and header hashes.

Native and Wasm each matched 1,006 translated return values and instruction counts against the generated decision and the existing independent weapon rule. Path costs are 8, 19, 20, 23, 24 and 25 instructions. A changed input fails before replacing the header. This check does not install a live entry.

## Weapon entry adapter

The isolated adapter checks all 60 bytes, requires a valid stack separate from the code and declines an armed write watch. It reproduces the temporary PUSH of 100 below ESP only on the equipment path. The final comparison supplies AF even when the translation clears EAX with XOR. The dispatcher retains responsibility for the instruction counter, final PC and return hook.

All 1,006 inputs per target passed register, flags, backedge, return and 20-byte stack comparisons. Each case declines untouched at the exact path cost and succeeds with one extra instruction available. The fixture flips each code byte separately and checks both ends of stack/code overlap, invalid stack bounds and the write watch. This raises the equipment fixture to 4,024 complete CPU comparisons per target.

## Linked weapon dispatch

The locked EXE now resolves `V083_E2_00460AA0` before the EXE and global settings. The untraced main-thread dispatcher preserves the translated handler on rejection and reports weapon totals separately. The existing category-only scenarios pin this entry to off. The linked check verifies the two CALL encodings ending at 008c4716 and 00950ace before using their return addresses.

An incremental arm64 link and a separate Wasm link in headless Chrome each passed 512 weapon inputs in original, recovered and off modes. Each continuation covers both endpoints of all 100 equipment categories, INT32_MIN and 55 seeded words. Every invocation starts with a fresh scratch slot. The test compares the actual route counters, instruction count, restored PC, eight registers, flags, backedges and 16 stack bytes. All 1,536 previous category inputs per target also passed in three modes. Temporary binaries and browser profiles were removed. These are isolated calls before startup. A live weapon scenario has not been established by this check.

## Translated weapon caller

The linked test now enters 008c470d with the real continuation 00949b95. This translated caller pushes the ID, invokes 00460aa0, removes the argument and selects kinds 45, 46, 47 and 49. The locked-image test compares both full bodies (97 bytes total) and four direct CALL targets. The outer guest function at 00949b90 is represented by its call site only.

Native and Chrome/Wasm each passed 256 more inputs in all three modes. Checks cover the nested route counts, return to 00949b95, the inner return slot at ESP minus eight, the caller's temporary result at ESP minus four, 28 stack bytes, instruction counts, registers, flags and backedges. The first Chrome run exposed a test assumption about the host diagnostic mirror. Native updates it at each translated instruction and ends on the outer RET. Wasm retains the recovered classifier RET. Both checks now require the appropriate diagnostic PC and the same guest EIP. No runtime behavior was changed for this difference.

## Mixed equipment replay

The offline replay accepts the weapon classifier alongside the three category predicates. Each weapon record supplies the original caller continuation and ID. It checks translated and candidate return state, the scratch word, exact budget decline and the recorded integer result. A three-event synthetic sequence passed in Native and Node/Wasm with weapon kind 32, a positive mount predicate and a signed negative ID. The two executable builds and input include were disposable.

## Weapon observations during moves

With equipment tracing enabled, 00460aa0 now records its caller continuation, ID, integer result, actual return, stack adjustment and whether the preceding direct CALL targets the classifier. Each run reconciles the records with the selected route counters. The move check follows the weapon slot at 007647a2 from item 1322000 to 1302000, back to 1322000, through the empty slot and back to 1322000. Independent locked-image checks verify CALLs ending at 007647a2 and 0096cecb.

The first Native attempt did not reach the field. With longer waits between world, channel and character inputs both modes reached both portals, matched 166 category events and completed four verified moves with fresh saves of all 12 rows. Both runs showed the expected weapon changes. Original had 16 classifier calls and recovered had 15, all 15 through recovery. The first 15 events matched. Original had an additional final call from 0096cecb for item 1322000 returning 32. The caller at 0096ce79 checks a pending value at +2b08 and compares the client counter with +2b10 before the call. These conditions alone do not establish the reason for the discrepancy. The full sequence comparison failed and remains required.

## Four observed weapon callers

The first Chrome pair completed four moves, two portals and fresh 12-row saves in both modes. Both matched the active slot before and after every move, 166 existing category events and 16 WZ views. The full weapon comparison failed at zero-based index 5. Original recorded 24 calls and recovered recorded 25, all 25 through recovery. Both had 15 returns to 007647a2, four to 005c9a0c and four to 005c9b17. The return to 0096cecb appeared once in original and twice in recovered, at different positions. The worker's own log order was used.

The offline fixture extracts the translated argument load, direct call, result consumption and first branch at each of these four sites. At 0096ceb0 it also includes the pending field check and the sign test on counter subtraction. Native and Node/Wasm each passed 1,400 pairs spanning both ends of 100 categories. Of these, 400 bypassed the classifier because the pending field was zero or the deadline had not been reached. Equal and wrapped counters exercised both saved-kind outcomes. Each comparison checks the reached branch, return slot, stack cleanup, registers, flags, instruction count, backedges and the first 64 KiB of guest memory. This isolates the branch behavior without diagnosing which live input caused the differing call count.

## Native pointer alignment

The browser driver sends pointer motion before both button pairs. The Native FIFO previously queued only the button pairs. The weapon scenario now sends a move to the same coordinates before each double click. It also discards older unsampled frame dumps while entering the field, changing equipment and using portals. The current dump remains available to the producer.

With aligned input the Native original and recovered runs matched all 25 ordered calls. Each had 15 returns to 007647a2, four each to 005c9a0c and 005c9b17 and two to 0096cecb. All 25 selected calls used recovery in the second run. Both runs matched 166 category events, verified four moves and both portal transitions, and saved 12 fresh rows with unchanged attributes. Native and Node/Wasm each replayed all 50 captured weapon inputs. The earlier Chrome discrepancy remains unresolved. The Native retest does not establish repeatability of the conditional caller or parity across clients.
