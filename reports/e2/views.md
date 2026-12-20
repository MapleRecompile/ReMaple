# E2.2 borrowed layouts

| Evidence | Observed access | Inferred meaning |
|---|---|---|
| player-hint.cpp and PCOM cache decoding | 32-bit length at data minus 4 | byte length of narrow hint text or UTF-16 payload according to caller |
| EXE 0095d998 and visible_anchored_hint | owner + 3184 hex, list + 8, +12, +16 decimal | anchored list count and endpoints |
| wz_cache_rehash | map +4, +8, +12 | bucket array, capacity, count |
| EXE 0076a160, 0076a172, 0076a17c and quest path 00728f72 | node +4 and +8 | next link and key with caller-specific width |

The views are non-owning. Existing rehash code writes links and the guest still frees the old array. No layout is assumed for the allocator, reference counts, array headers or packet owners. The Cosmic skill payload log describes wire data only. It cannot identify a client packet object's fields.

Native and Node/Wasm passed the synthetic view checks in `python3 tools/e2/check.py`. The changed translation units passed syntax checks against their respective target flags using the installed SDK. Shared allocation, destruction, allocation failure and live guest ownership replay remain untested.

## Follow-up evidence for input packets

The client hint handler at 0095d88b calls 0042470c, 004065f3 and 00406629. All three use ECX as the object base, +8 as the data pointer, +12 as a 16-bit byte length and +20 as a 32-bit cursor. Each writes the advanced cursor only after the read. The first two return partial registers. The domain model compares only those low bits. The record's extent is the minimum readable prefix, not a complete object size.

Both targets passed 459 differential cases each in `python3 tools/e2/check.py`. Short input reaches the original throw helper with value 0x26. The harness records that boundary without simulating unwind. Invalid ranges and cursors outside the logical size remain unsupported. The view is not installed as a runtime entry.

## Narrow string ownership

The four entries 004181c9, 004062df, 00416674 and 0041671f establish assignment, destruction, writable buffer acquisition and commit. Their header fields at data minus 12, 8 and 4 hold a signed reference state, capacity and byte count respectively. The EXE import export identifies 00af0188 as InterlockedDecrement and 00af01fc as InterlockedIncrement. A state of -1 takes the terminated-copy branch on assignment. The destructor releases without clearing the handle. The allocator remains external.

The 69 synthetic comparisons per target in `python3 tools/e2/check.py` cover null, shared, locked, self and last-reference cases, growth, preserved bytes including embedded zeroes, null termination and injected allocation failure. They compare object bytes and callback event order against the four translated entries. The harness intercepts the atomic calls, allocation, copying and release. The terminated-copy branch checks callback arguments only. Concurrent ownership and guest exception unwinding remain on AOT. This evidence does not establish the wide string layout.

## UTF-16 follow-up

0041cf93, 0041ce16, 0041ce3f and 0041cedd establish assignment, clear, acquisition and commit for two-byte units. The allocation wrapper 00420860 requests twice the capacity plus 14 bytes. The capacity counts code units but the length counts bytes. The shared template keeps that distinction and uses a separate callback for each allocator. The original one-byte clear entry 00414663 is included too.

The expanded corpus passed 89 narrow and 69 wide cases per target. This supersedes the earlier narrow-only count. Wide destruction outside the observed clear operation is deliberately unavailable. No inferred original C++ type name has been promoted.

## Output packet and byte array

The EXE scalar writers 00406549, 00427f74, 004065a6 and block writer 0046c00c use a buffer at +4 and a cursor at +8. 00406567 checks the array size at data minus four and doubles until the request fits. The resize callback receives the address of the buffer slot. Writers must reload the pointer after growth. These findings apply to the byte specialization only.

Both targets passed 230 comparisons against these five entries. The fixture compares payload and cursor bytes, growth size, relocated buffers and failed allocation. The translated resize and copy calls are modeled at the boundary. Invalid zero-capacity storage and integer overflow decline before mutation. No socket operations or live packet substitutions are involved.

## Block pool

00403065 and 004031ed select the 16, 32, 64 and 128 byte free lists. Larger allocations use the external heap. Four-byte block metadata can contain a complemented length on release. The adapter owns synchronization, batch allocation, external allocation and free. The recovered model only covers valid requests and successful callbacks.

Native and Wasm passed 88 allocation and release pairs per target. These include exact and adjacent size boundaries, empty and populated lists, nested lock depth, complemented metadata and null release. Callback order and pool bytes match both translated routines. The tests keep their guest snapshots out of the small Wasm stack. Concurrent access and guest failure unwinding are unverified.

## Allocation-backed array capacity

`python3 -B tools/e2/arrays.py` scans the linked EXE bodies for the exact null branch, complemented size branch and unsigned capacity calculation seen at 0041c058 and 0041c210. These entries inspect allocation bytes at payload minus eight, distinct from the logical count at minus four. The inferred element sizes are powers of two from 1 to 64. Division by other sizes stays on AOT.

The isolated model reproduces unsigned subtraction even for synthetic undersized allocations. It does not authorize indexing or claim those inputs are valid objects. Tests compare EAX against the translated getters and check the original return, stack and path length. CPU flag preservation is outside this offline value model.

Both targets passed 8,832 comparisons across 92 linked getters. Each getter saw four alignments, 12 metadata words and null and non-null payloads.

## Player reference release

0053f907 loads the counted node from the second word of a reference. Its caller at 0097281c borrows a node during a name lookup. Release decrements node +4 through 00af0188. At zero it calls 00af01fc to increment before 00402d2e destroys the node. This restores the observed count of one on entry to destruction. No clearing of the reference slot occurs in this entry.

Native and Node/Wasm each passed 15 comparisons with instrumented interlocked and destruction callbacks. The model covers valid retained nodes in serialized replay. The test checks release order, count and translated stack cleanup. A generic ZRef layout, concurrent execution, real destruction and exceptional exits remain unverified.

## Skill and quest bucket reconstruction

The translated growth fragments 0076a137 and 00728f5e load keys as 32 and 16 bits respectively. Both use 00a61004 and 00a61014 for rotate-right by five and divide by the new slot count. The model captures chain order before the clear callback, then inserts each node at its new bucket head. The Native cache adapter uses this staged list without retaining cache storage across the callback. It leaves actual allocation and release to the guest.

Native and Node/Wasm each passed 252 cases against both fragments and the original rotate code. The fixture models table clearing and old-array release, compares bucket and node bytes, and checks the single release and final continuation. Odd slot counts, collisions, stale cached keys and cyclic links are included. The Native cache file replay also passed after integration.

## Borrowed map lookups

0076716a and 0072615f compute a bucket and follow node +4 links until a key matches. Both return node +12, calling the respective assignment operation only when a destination is requested. The recovered lookup treats the map count as a traversal bound and delegates assignment to the caller. It stays offline.

Each target passed 5,938 lookups after the 252 reconstruction cases, including a missing table, absent keys, optional destination, duplicate keys and differing high words for 16-bit comparisons. The original rotate and lookup routines ran with modeled assignment callbacks. Return identity, callback target, receiver, payload and translated stack cleanup were checked. Actual assignment ownership remains outside this lookup.

## Payload count word

The exact encodings at 00444fd4, 007f26e1, 00538a76, 005dbb92, 0085bc71 and 009ad2a0 read the payload pointer at ECX and return zero for a null payload. Otherwise they read the dword at payload minus four. The second accepted branch encoding explicitly clears EAX on the null path. This value does not establish an element width or prove the owner is an array. It remains separate from the allocation size at minus eight.

Running `python3 -B tools/e2/arrays.py` compares both paths across four alignments and seven count words, including signed boundaries. Each target passed 336 count comparisons and 8,832 existing capacity comparisons. Invalid guest ranges decline. This read-only model does not install a runtime replacement.

## Borrowed array traversal

ArrayView validates the slot, header, stride multiplication and entire guest range before exposing a checked index. Null payloads form empty views. A view is usable only while the allocation stays in place. The caller supplies the observed stride independently of a type's minimum extent. The portal model uses eight bytes in reverse order and the quest filter uses two bytes in forward order. Replays on both targets passed 306 portal cases and 364 quest cases. The standalone checks cover the last valid guest byte, one element past the end, invalid slots and count overflow.

## Fresh output construction

The 006ec9ce constructor sets the data slot to zero before allocating 260 bytes including the capacity word. It reaches 006ecacb through 006ecaa9 with two zero arguments. The stores at 006ecadf and 006ecafe establish a minimum extent of 16 bytes. The first and last words remain semantically unnamed. Existing append operations require only the first 12 bytes. The special code 0x7fffffff leaves the cursor at zero. Other values write the low 16 bits and advance by two.

Both targets matched 126 [constructor cases](../../tests/e2/packet-init.cpp) comparing all 16 object bytes and the entire 260-byte allocation on success and allocation failure. The translated replay includes the shared 00496ca9 body, 00496cce continuation, reserve and scalar writer. The allocator supplies private storage or throws. Reconstructing over a live object, alternate initialization modes and platform exception dispatch are outside the tested contract.
