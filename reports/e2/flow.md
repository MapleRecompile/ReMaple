# E2.1 EXE control flow

Run `python3 -B tools/e2/flow.py` with the S2 tables and locked S3 client. Add `--export` to keep one JSON file per reviewed entry in build/e2/flow. The 23 EXE symbols, two block pool methods and two array capacity getters yielded 882 instructions, 68 calls with continuations and unresolved exception edges, 106 taken edges including six backward branches and 29 returns. 25 entries have explicit unresolved issues. All remain on AOT.

Edges to handler registrations are tentative. An exception edge indicates that a call could unwind. It does not identify a catch destination. Capstone register information, explicit operand widths, effective addresses and ordered memory tokens describe observed effects. This is an analysis input. It does not prove that every x86 instruction can be lowered. Partial register writes depend on the containing register. Synthetic tests cover a loop, indirect call, registration, stack read, partial register, indirect jump, trap, truncation and a nonlocal edge.

## Normal-flow SSA

Every reachable instruction defines fresh output names. Backward liveness limits join arguments. A provisional phi at each live join breaks cycles, then single-valued phis collapse. Unknown calls consume and redefine all observed state. EFLAGS is one conservative token and memory operations remain ordered. The 882 reachable instructions produced 352 joins by variable. Tests check loop-carried ECX and flags, a conditional load with EAX and memory joins, and a call barrier. Exception edges and handler candidates are recorded separately from normal-flow values.

After adding the field and reference entries, the same scan covers 30 symbols, 989 reachable instructions, 424 variable joins, 77 calls, 119 taken edges, 10 backward branches and 32 returns. 28 graphs carry unresolved issues.

## Natural loops

Dominance on normal-flow edges identifies four natural loops among the ten backward branches. The headers are 0040658f (packet capacity), 00712b3a (portal search), 00961e70 (hint cleanup) and 009727be (player search). The last three carry unresolved effects. The report records members, latches, exits and unresolved sites. It omits a two-entry cycle without a dominating header and a backward jump to an earlier return in the synthetic tests.

## Output packet growth

The maintainer generator checks the 00406567 entry digest, locates its natural loop and verifies the loop-carried register, doubling instruction, unsigned comparison, flags dependency and backedge. It emits a checked C++ do-while helper and a source map. The output packet view invokes the generated helper only for positive capacity below the request. Non-progress and unsigned wrap decline. Native and Wasm passed the 230 packet cases plus zero and overflow guards. Unit tests reject a different add operand, signed condition and changed backward destination.

## Constant propagation

The normal-flow pass derives 30 constant register definitions or joins in the 30-entry scan. Values are unsigned 32-bit words, with modulo arithmetic and five-bit shift counts. A phi folds only when all non-self incoming values are known and equal. Tests cover wraparound, shifts, equal and unequal joins and invalidation across a call, an aliased partial write or a memory load. No flag-based pruning, speculative guest reads or floating-point folding is performed.

## Bounded S2 switch

At 0058e12b the unsigned comparison sends indices above seven to 0058e17b. The eight targets of 0058e134 match the locked absolute table at 0058e181 and S2 observed edges. The resolved graph reaches all 22 instructions and joins nine EAX definitions. A changed table or missing edge rejects resolution. This is an S2 analysis entry outside the current S9 linked EXE inventory.

Run `python3 -B tools/e2/switches.py` with the S2 translations and local locked EXE. The generated switch returns a 32-bit field address and retains the default branch. Both targets passed 60 checks against the original S2 translated body, comparing registers, defined comparison flags, return state and instruction counts. The isolated adapter declines a mutated table. No S9 dispatch entry was installed.

## VC6 frames

The locked frame helper 00a60b98 installs the stub passed in EAX. Four reviewed entries use the verified MOV/JMP stub form leading to 00a60836. The metadata reader checks the VC6 tag, image bounds, decreasing parent states and linked action targets. It found five states across 00403065, 0095d88b, 0095d980 and 009727ab. Unsupported try maps are rejected. This establishes the cleanup inventory only.

Normal-flow propagation records possible cleanup chains at 25 post-setup calls, including two possible states at the hint draw call. At 00972805 the state source is EDI. The conservative call barrier gives no constant for that register, so the chain stays unknown. The analysis assumes the conventional frame slot and does not reason about arbitrary aliases or runtime catch dispatch.

The offline frame adapter replays the five reviewed actions. Each target passed 108 comparisons with the translated thunks at three frame bases, including an unaligned base, checking target, receiver, order and the anchor guard bit. Another 84 unsupported combinations declined before dispatch. This tests callback selection without installing a system unwinder.

Fault injection stops the translated 0095d88b at the draw callback for all 88 complete packet prefixes, including trailing bytes. Both targets observed state 1 and guard bit 1 for explicit coordinates, state 0 and guard bit 0 for owner placement. The fixture invokes the corresponding translated thunks on the saved frame and compares the adapter's ordered callbacks. The synthetic fault does not exercise Windows exception dispatch.

## Equipment expansion

With the 11 equipment entries the scan covers 41 functions, 1,200 reachable instructions, 493 variable joins, 49 constants, 88 calls, 144 taken edges, 10 backward branches and 48 returns. 34 graphs have unresolved issues. The frame counts above are unchanged.

The 90 player lookup fixtures reached 00972805 312 times per target. With the fixture's interlocked retain callback, each visit observed state 0. The saved node matched the name argument through the player pointer. Replaying 00adfdc4 on a copy of the registers selected 0053f8f1 with receiver EBP minus 20. The recorder stops at that boundary. The general static result remains unknown because other indirect callees have no verified register contract.

## Skill reference expansion

The 48-entry scan reached 1,348 instructions, 582 variable joins, 55 constants, 101 calls, 159 taken edges, 12 backward branches and 55 returns. 41 graphs retain open issues. Skill lookup adds a fifth VC6 frame with cleanup action 00ab3d74. There are now six states and 27 post-setup calls including the unresolved player comparison.

### Skill lookup faults

The expanded adapter covers 132 valid frame cases and declines 108 invalid combinations before dispatch on both targets. In 27 additional cases per target, a synthetic exception interrupts the translated skill map after assignment and before returning to the lookup. The saved state is zero. 00ab3d74 selects 00766a45 with EBP minus 20. Explicit replay of that routine and the recovered assign/reset pair agrees on ordered events, cleared payload and restored reference counts. OS unwinding and concurrent changes remain outside the fixture.

## Inferred receiver and field types

The reviewed table seeds ECX at 22 entry points. Copies of full registers preserve a pointer type. A join requires all non-self inputs to have the same known type. Loads follow only reviewed pointer fields, and the access must have an exact offset and width with no segment override or index. Unknown calls, partial writes and arithmetic stop propagation. The 48-entry scan yields 43 typed values and 24 field sites. For example, the actor state load reaches the table field before the virtual call, while the later loads in a saddle check remain untyped after calls. These annotations do not establish valid addresses, class inheritance or alias freedom.

## Entry stack offsets

Flow export includes near-return immediates and explicit unindexed stack accesses at known offsets from entry ESP. All 48 functions agree internally on their observed return immediate, across 55 reachable near returns. Ten return sites have a proven zero ESP delta before the return. Seventeen memory sites fall above the saved return address. These are argument candidates, not verified parameters or a calling convention. Calls invalidate both tracked registers. Unknown adjustments and divergent incoming offsets lose the corresponding fact. Pop memory destinations are excluded because of their special address calculation.

## Return evidence

Each named graph now exports an ABI summary with source and RVA witnesses. The 55 observed near returns across 48 entries retain individual pop immediates even when they disagree. Entry-relative stack analysis supplies 17 potential argument accesses. The existing receiver review supplies 22 ECX associations. Five returns have an inferred constant EAX value. Normal-flow SSA records entry values, constants or unknown effects per register. An unreviewed call invalidates previous values. This does not establish result types, full argument lists, caller agreement or behavior along unresolved transfers.

## E2.5 static boundaries

Each flow export retains incoming analyzer edges into any byte of each covered span, target source categories, calls, possible exceptional exits and unresolved or nonlocal transfers. The 48 named functions have 52,305 inbound edges, including 52,302 calls. Two common entries account for 33,780 and 10,228 edges respectively at 00403065 and 004062df. The 101 decoded call sites comprise 71 known external targets counted by site and 30 unresolved transfers. All 101 retain possible exceptional exits.

The five equipment predicates at 00451987, 00460aa0, 005d07ba, 005d07d1 and 005d1b69 have 1, 46, 2, 2 and 2 inbound calls respectively and no outgoing calls in these ranges. The saddle check at 004b1113 has nine callers by site and two external calls. These are static observations. An absent CFG edge cannot rule out indirect callers. Callback retention, shared storage, unwind and thread ownership require separate review. All boundary records remain unreviewed.

## Arithmetic flags

The normal-flow export records input bits, definite overwrites and possibly undefined results for CF, PF, AF, ZF, SF and OF. Backward propagation keeps all six at returns, calls and unresolved boundaries. Only a restricted set of unconditional arithmetic and logical instructions removes previous values. A shift with a register count can preserve every bit. The analysis retains whole EFLAGS in SSA and never deletes an instruction. Among 1,348 decoded instructions, 296 require a nonempty proper subset of incoming arithmetic flags. Guest faults and asynchronous observers are outside this normal-flow analysis.

## Move and buffer graphs

The expanded pass covers 52 linked entries and 1,470 instructions with 649 joins, 58 constants, 26 receiver seeds, 50 typed pointer values and 28 exact field accesses. Static boundaries include 53,359 inbound edges, 122 possible exception sites and 30 unresolved transfers. Six frames expose eight cleanup states. Nine of 44 post-setup call sites have unknown state. Eight come from the item move path where ESI supplies the packet lifetime state across a call barrier. The dynamic fixture verifies the observed paths separately. No inferred register preservation was added.

## VC6 stack setup

The normal continuation of a direct five-byte call to 00a60b98 now records ESP at −16 and EBP at −4 relative to the stack just before the call. This requires the matching frame stub, decoded cleanup metadata and all 31 helper bytes. A changed helper leaves both offsets unknown. A 32-bit LEAVE restores ESP from known EBP plus four. Other calls still kill both offsets. The 52-entry pass now identifies 27 argument access sites, up from 18, with ten balanced returns. Argument accesses alone do not establish a prototype.

## Conditional regions

Run `python3 -B tools/e2/flow.py` for a disposable pass. The 52 graphs contain 134 reachable conditional branches. The pass finds 21 regions with a unique first join. A separate depth-first traversal checked all 49 arm paths to their claimed joins and matched every recorded member set. The 113 remaining branches include 106 without a proven local join, four with an additional arm entry and three with overlapping arms or a cycle.

The analysis starts each instruction's guaranteed visits with only itself, then adds the intersection for its successors until stable. This prevents a loop with a possible infinite path from proving a later exit. Calls, unresolved transfers and exception candidates stop propagation. Joins may themselves be barriers. An arm cannot admit a second entry, including a known target inside an instruction. Member lists are sorted by address for deterministic export. Execution order remains in the original edges. All routes stay on AOT.

## Stack address arithmetic

The stack pass now recognizes 32-bit LEA from a known ESP or EBP with a constant displacement and no index. LEA records an address expression without introducing a guest read. An indexed operand, truncated destination or 16-bit address leaves the result unknown. ESP-relative offsets wrap at 32 bits and use the signed representation. A synthetic ADD ESP,0xfffffff0 followed by a load at ESP+4 now identifies a local at −12. The locked pass still has 27 candidate argument accesses and ten balanced returns.

## Exception path origins

The six frame records expose 46 possible paths at 44 calls after setup. Each path carries the call PC, normal continuation, state and ordered cleanup actions. Eighteen paths have an empty action list, 19 have one or more actions and nine have unknown actions. The store at 00a0909f uses esi_00a0909a after a call and accounts for eight unknown paths. The store at 009727ff uses edi_phi_009727f6 and accounts for the remaining one. Unknown actions are null. They cannot justify skipping a cleanup.

The analysis assumes the frame remains installed on normal continuations. A changed setup helper invalidates the inferred state throughout the frame. A detected overlapping EBP store invalidates the state until a known write restores it. A comparison alone leaves it unchanged. This does not prove alias freedom, register preservation by calls or execution of any particular path at fault time.

## Partial register values

Each normal-flow SSA register version can carry a 32-bit mask and a value. Only masked bits are known. The export keeps incomplete values in `partial_bits` so exception and ABI analysis consume only fully known constants. Byte and word writes preserve the untouched lanes, including the low byte on an AH write. Joins keep only facts shared by all incoming values. Calls still discard register knowledge. MOVZX from memory proves upper zeroes without removing the ordered read or inferring its payload.

The 52 graphs yield 58 whole constants and 14 partial values. For example, the shift at 00a0905a leaves at most ten low bits and the AND at 00a0905d retains that bound. Both incoming paths to the comparison at 0041ce70 agree on a zero top bit. Tests enumerate all 256 input bytes for each of 16 shift and mask combinations, including counts above 31, and cover overlapping registers, load extensions, call barriers and differing branch values. These facts do not select a live substitution.

## Incoming stack reads

The stack export retains all 27 candidate accesses relative to entry ESP. Five are stores. For each of the 22 reads, a backward walk checks every reachable normal predecessor, including loop backedges. A possibly aliasing write, overlapping stack write, call or unmodeled instruction stops that path with a reason and PC. Disjoint pushes and other modeled writes preserve the bytes. This analysis assumes sequential normal execution and makes no claim about asynchronous mutation.

The ABI export now identifies 18 incoming reads. Seventeen load an SSA register version and one compares the slot directly. Both reads at 00460aa0 and 00460ab1 refer to the same input offset. These counts describe sites, not distinct formal parameters. The four reads at 00403073, 0075c761, 0095d89f and 0095d98d retain their offset evidence but cross a frame setup call. Its stack delta alone does not prove memory preservation. Tests include a one-byte overlap, an adjacent write, a push into the input, a possible alias on only one arm and a loop-carried write.
