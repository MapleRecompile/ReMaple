# E2.1 scalar reader pilot

Run `python3 tools/e2/check.py` with the local S2 Capstone dependency, C++20, em++ and Node. The script creates and removes a private temporary build. Use `python3 tools/e2/generate.py` to inspect the CFG, PC paths, generated candidate and extracted reference under build/e2.

The locked 123-byte routine has a forward branch chain. The generator folds the unsigned in-range check, follows single-assignment discriminator values and derives the copy width and instruction count for each of six accepted paths. The adapter is a reviewed template for this one code version. There is no general-purpose SSA decompiler or automatic promotion. The original body is retained.

Both Native and Node/Wasm passed 192 accepted and 2,304 declined samples each. The test checks all modeled registers and arithmetic flags, return state, full test memory, instruction cost and final PC. Three-byte fallback executes the original translated body. The isolated return hook counts returns and does not run continuations. Integrated scheduler, paged streams and game scenarios require separate checks. Performance measurements are deferred.

## E2.3 opt-in routing

Run `python3 tools/e2/generate.py --publish` to refresh the reviewed headers. Ordinary builds use the committed copies. The replay checks these against fresh output. The published reader leaves return dispatch to the adapter so that accounting precedes a continuation.

The default keeps the existing platform behavior. For a new process set `V083_E2=recovered` to try the guarded entry or `V083_E2=original` to bypass both the new candidate and Native scalar shortcut. The more specific V083_E2_NAMESPACE and V083_E2_1005BB9C settings take priority in that order, with the entry winning. Set the entry to off to restore previous handling. Differential replay runs offline through check.py. It never duplicates live I/O.

The module profile, mapped range and code are checked before substitution. Paged streams use the Wasm page cache in all modes. In recovered mode the scalar candidate can stage bytes from that cache. A failed page read keeps the S7 fatal error path without a second I/O attempt. The candidate declines traced entries, workers, resource initialization, overlapping and short reads, and imminent progress samples. The E2_READER line reports three exclusive routes on normal exit. Recovered counts all accepted scalar calls, original counts translated entries and paged counts remaining S7 calls. Wasm also reports paged_scalar as a subset of recovered.

The S8 synthetic archive fixture passed in Node/Wasm with NODERAWFS, including an unaligned split scalar, last partial page, out-of-range requests and failed pread. Keep this candidate opt-in while the remaining game scenarios are unverified.

## Linked differential check

Use `node tools/e2/linked-reader.mjs` after the Wasm build or `build/macos-arm64/bin/v083-startup --e2-check-reader --client-dir=.` after the Native build. This separate process runs before guest threads and does not load any WZ files. It calls the linked translation directly as a reference, restores the CPU and 192 fixture bytes before each trial, then exercises the production dispatcher. It compares the return PC, registers, flags, memory, instruction and backedge counts, route counters and progress threshold. The browser runner serves only the built JavaScript and Wasm on an ephemeral loopback port and removes its temporary profile on exit.

The full Wasm build passed all 192 samples under headless Chrome. These results are separate from the synthetic standalone tests and from actual gameplay.

## Archive objects

The Native WZ cache now borrows a checked NameSpace archive and stream view. The existing vtable tags, archive +28 stream pointer, +64 cursor and +72 limit, and stream +16 base and +20 size are preserved. The view also checks that the whole contiguous stream fits guest memory. Paged offsets stay on the Wasm file adapter. The synthetic checks cover both layouts, invalid bounds, EOF and zero, exact or excessive deferred object lengths. Both targets passed. The view never retains ownership or changes the cursor.

## 2026-12-19 functional replay

The Native binary also passed 192 linked comparisons. Both build commands succeeded with JOBS=1. The Native SDK cache was refreshed after an SDK change. The build audit checked 169,443 dispatch entries, 340,076 returns and 108 reviewed speculative targets. The source snapshot audit verified 1,240 source files. These are inventory totals, not recovered function counts.

| Native run | Mode | Recovered | Translated | Paged | Exit |
|---|---|---:|---:|---:|---:|
| T01 title only | original | 0 | 1,801,930 | 0 | 0 |
| T01 title only | recovered | 752,498 | 1,049,720 | 0 | 0 |
| Local character and map replay | original | 0 | 2,082,613 | 0 | 0 |
| Local character and map replay | recovered | 1,012,023 | 1,070,566 | 0 | 0 |

For T01 start an isolated local Cosmic fixture and run `python3 tools/e2/native_smoke.py --client-dir /path/to/wz`. The launcher uses the existing seven-point login control detector, a new profile for each mode, no account input and an ordinary quit. Both modes matched. Without a client directory the script checks missing-resource rejection only. `node tests/e2/resources.mjs` separately checks missing, empty, duplicate and inconsistent PKG1 resources and a valid synthetic header.

For the field replay, the private S9 synthetic actor ran against a disposable copy of local Cosmic and MariaDB. Both modes connected to loopback login and channel services, entered the field, opened inventory, moved, warped to 220000000, returned to 220010300 and quit. Manual inspection confirmed the inventory and map changes. Spawn positions and monster states differed. These runs establish functional reachability. They do not establish frame equality or normal portal traversal. No assertion of full T03, T04 or T06 coverage is made. The copy, captures and traces are disposable. No account details are needed in the repository.

The browser test covered the linked differential fixture. Full browser gameplay and a cold clean-checkout rebuild were not executed. No performance comparison was run.

## Single-case replay

Run `python3 tools/e2/check.py --reader-case 1` on the same revision to reconstruct one accepted input and its 12 rejection variants on both targets. Cases 1–192 enumerate widths 1, 2 and 4, absent then present count output, and 32 successive cursor positions. No random seed or external files are used for the guest input. Scenario -1 denotes the accepted input. A mismatch reports the locked module, entry, case command and first differing output in comparison order. The runner exits immediately.

Both endpoints passed on both targets and 193 was rejected. Flipping one output bit in a disposable Native candidate produced a case 1 diagnostic at memory byte 1201 with expected 0 and actual 1. The unmodified full corpus passed. This diagnostic covers scalar output and rejection state, without tracing intermediate instruction divergences.

## WZ cache records

The v2 cache codec now owns only byte vectors and rows. Its caller supplies archive size, source identity and a synchronous checksum provider. The Native adapter retains CommonCrypto, filesystem access, temporary-file replacement and the existing V083_NO_WZ_CACHE rollback. The parser checks the minimum row footprint before reserving space and swaps the index only after complete validation. The Wasm client does not read these Native files.

Standalone Native and Node/Wasm fixtures round-tripped the eight supported record kinds and rejected 256 malformed inputs each, checking that the previous index stayed intact. The cases include every truncated prefix, duplicate offsets, wrong archive identity, wrong version, trailing bytes, mismatched trailer, invalid bucket calculations, scalar widths and deferred lengths. The fixture uses a fixed digest callback to isolate parsing. End-to-end cold and warm file runs with actual WZ archives remain open.

## Native cache file replay

Run `python3 -B tools/e2/native_cache.py` on macOS. The real file adapter, CommonCrypto provider, mapping lifecycle and numeric decode route passed eight sessions against a synthetic 128-byte stream. Four misses called the synthetic original and saved the result. Each subsequent remapping at a different base hit the file cache. Changing source bytes, truncating the file or corrupting its header forced a miss. The fixture checks cursor, result, stack, row disposal and archive removal. A private temporary directory owns all test files. This does not exercise full archive loading or PCOM ownership.

The Native replay also persists a two-node skill index alongside the numeric row. Each of the four warm passes relocates both nodes, rejects a changed first key before clearing the table, restores the collision chain in reverse order, advances EDI and preserves the old allocation for the original release path.

## T06 ordinary adjacent portals

Two separate Native runs started from fresh copies of the local synthetic character database. The character started at portal index 3 in 220010300. The fixture sent Up, waited for the local server to complete the transition, then repeated Up in the adjacent map. Neither leg used a warp command. A disposable ChangeMapHandler overlay logged the prior map, portal name and resulting map immediately around the existing enterPortal call. Both runs recorded the same ordered pair.

```text
E2_PORTAL 220010300 west00 220010200
E2_PORTAL 220010200 east00 220010300
```

| Reader mode | Recovered | Translated | Paged | Map.wz offset | Bytes | Exit |
|---|---:|---:|---:|---:|---:|---:|
| original | 0 | 2,001,910 | 0 | 0 | 638,428,788 | 0 |
| recovered | 934,969 | 1,066,617 | 0 | 0 | 638,428,788 | 0 |

Each run reported 16 mapping events. Map.wz was mapped at return PC 1005d110. Counters cover the entire process and include loading before the field. The differing totals are not an instruction-for-instruction comparison. This verifies functional travel and mapping identity. Per-object release, BGM, frame equivalence and browser travel remain unverified. A preliminary run with a harness cleanup error was excluded. Private instances, profiles, captures and logs were removed.

To compare another pair, emit the two server events in the format above and run `python3 -B tools/e2/portal.py --original original/startup.log original/cosmic.log --recovered recovered/startup.log recovered/cosmic.log`. The validator checks the event order, exit markers, route counters and map mapping records. It does not launch servers or handle login.

The deferred object fixture changes parent and name identities between the four cold and four warm sessions. A mismatched destination declines before cursor movement. On a hit the synthetic PCOM callback observes the current name, parent, length and cursor just beyond the five-byte header. The test verifies the final cursor, return state and restoration of an intentionally changed register. The child is modeled. Its real release remains unverified.

The same fixture includes a six-byte UTF-16 value with an embedded zero. Each warm run injects one failed BSTR allocation and then retries through the cache on unchanged state. The instrumented allocator sees three code units. The constructor receives a fresh allocation, and the adapter restores the guest error code, EDX and stack. All four failures left the cursor and output untouched. The callbacks model allocation and construction only.

## Locked file mapping replay

Run `python3 -B tools/e2/archive_files.py` with the private S3 archives and Native generated headers. The harness verifies the client manifest and each of the 17 file digests, then uses the production mapping implementation in an isolated arena. Native and Node/Wasm each passed 246 scalar reads including unaligned page crossings and the final bytes of every file. A separate file descriptor supplies the expected bytes. Every read follows closure of the mapping handle. Unmapping restores Native anonymous pages or drops the Wasm view and resident pages. The next archive reuses the same address. Duplicate close and unmap calls fail.

File handle resolution and cache notifications are modeled. The Native fixture installs the reviewed byte sequence in the test arena. The Wasm fixture uses NODERAWFS and the existing paged handler. No browser storage, PCOM object lifetime or game scene is implied by this check.

### File-backed differential replay

The expanded suite compares the linked source translation of 1005bb9c against 1,096 reads per target. For every archive it varies both requested and available lengths from zero to four with and without count output. Native uses the mapped address for both implementations and compares integer registers, flags and accepted instruction cost. The guard accepted 518 reads and returned 578 to the translation. Wasm runs the translation on materialized bytes and compares observable output, cursor delta, return state and preserved registers with all 1,096 paged reads. It does not compare volatile registers or flags across the two address representations.

## Archive interface ownership

The locked NameSpace image at guest base 10050000 has AddRef and Release entries 1005b8a8 and 1005b8b9 in the table at 100689e8. The counter is at object +12. The final release calls the deleting destructor through the interface at object +4 with flag one. The assignment helper 1000ec01 publishes the replacement before either virtual call and skips identical interfaces.

Both targets passed 27 combinations of null, distinct and identical interfaces at three counts. The fixture executes the translated assignment and both translated reference methods. It records interlocked operations and destructor dispatch, including the slot value visible during callbacks. The destructor body and allocator are outside this check.

### Opening a child

Slot +0x40 in the same archive table selects 1005af92. The method checks output availability, stream flags and, in bounded mode, the parent limit. It initializes the child before advancing the cursor, publishing the child and calling AddRef. The model assumes valid nonwrapping ranges and successful callbacks. Each target passed 180 comparisons, including 34 accepted cases. The original executes its translated frame setup and epilogue. Allocation, name handling, child initialization and AddRef are callback boundaries. This model stays offline.

### Deferred binding

The joined replay follows 1000aa98 through 1000ec01 and the archive slot into 1005af92. It compares 48 bindings per target with fresh, occupied and reentrantly repopulated slots. A release callback can publish another child after the slot is cleared. The nonzero-length branch checks the slot again and releases the replacement. The zero-length branch and negative HRESULTs call the eager decoder, modeled at its entry. Both targets agreed on callback order, slot contents, parent cursor and child count.

### Native warm-cache ownership replay

The four warm runs of `native_cache.py` now call translated 1000aa98, 1000ec01, 1005af92, 1005b8a8 and 1005b8b9. The old placeholder that wrote the parent directly to the child slot is gone on hits. The assertion inside the guest call observes cursor advancement before the outer cache restores the final cursor. Each run publishes a distinct child from its parent, holds one reference and reaches exactly one deleting destructor call when the wrapper is cleared. Guest allocation, name handling, child initialization, interlocked imports and the destructor body remain simulated. The cold producer still models an original read on a synthetic stream.

The Native replay now continues through 1005b8fd, 1005b922, 1005b954 and 1005b0e3 instead of stopping at destructor dispatch. Translated 100532a9 drops a shared stream count from two to one. Translated 100544b8 returns the child to the pool with the previous free-list head and clears the last lock level. All four warm sessions verified the slot, stream and pool state. The external variant clear, name release, module callback, interlocked imports and pool acquisition remain modeled.

### Archive teardown model

The recovered destructor passed 128 cases per target against the translated deleting destructor and its cleanup, stream release and pool helpers. The matrix varies the delete flag, name slots, missing, final or shared streams, and lock depth. It checks callback order, direct 32-bit writes to the object and pool, final guest bytes, and the original's stack and FS restoration. The model assumes the locked vtable layout and successful variant clearing. Module detach, stream destruction, name release and lock acquisition are still callbacks.

The extended teardown matrix passes 512 comparisons per target. It covers a scalar variant, a null BSTR, a non-null BSTR and a by-reference tag. Only exact tag 8 takes the local path. The type is cleared before releasing the allocation at text minus four. Other tags delegate to the guest automation callback. The test checks that the pointer field remains observable during release.

## T10 Chrome storage recovery

Run `node tools/e2/archive_storage.mjs` on macOS with Chrome and the 17 locked S3 files. The worker imports the production web resource module in a new local origin and temporary Chrome profile. Only reviewed WZ filenames are served to the same origin. It imports 1,999,931,236 bytes into browser storage, then reopens the cache with 17 hits. Eight rejected requests cover missing archives, duplicate names, invalid headers, truncation and mismatch with the reference manifest. The test verifies that rejection preserves existing data, explicit custom selection supersedes a cached original, the reference check detects the change, and one-file replacement recovers the cache. It also deletes Base.wz, repairs it from the local fixture and verifies all 17 files against the reference chunks again. Only WZ files were cached. The profile was removed after exit.

This is a preflight and browser storage scenario. No guest reader ran in this check. T01 and T06 route counts above belong to the separate Native client runs.

## Chrome T06 ordinary portals

The local S9 Wasm client completed two fresh browser sessions via `python3 -B tools/e2/browser_portal.py`. In each session, the test copy of the Emscripten loader selected the reader mode before guest startup. The compiled Wasm was unchanged. Both sessions imported 17 WZ files totaling 1,999,931,236 bytes and matched all 16 mapped archive names, offsets, sizes and return addresses against the web index. List.wz is not a mapped PKG1 view.

| Selected mode | Candidate | Translated | Paged | Guest exit |
|---|---:|---:|---:|---:|
| original | 0 | 0 | 1,780,341 | 0 |
| recovered | 0 | 0 | 1,780,485 | 0 |

Both disposable Cosmic instances reported the ordinary west00 portal from 220010300 to 220010200, then east00 back to 220010300. Each client returned to login and exited normally. The counts cover the whole process. No contiguous reader calls occurred. This verifies preservation of paged handling during play. The 192 linked Chrome samples remain the evidence for the candidate itself. The two T06 runs do not prove identical guest frame contents, BGM playback or per-object release. The server overlays, database copies, profiles and logs were removed.

### T06 music reference

`node tools/e2/portal_music.mjs` checks the locked Map.wz and Sound.wz digests and v083 metadata. Both map images name Bgm06/FantasticThinking. The corresponding sound contains 1,482,710 bytes. This verifies resource selection metadata only. The local matcher compares a 32,768-sample mono window against a 48 kHz reference using normalized correlation. A deterministic fixture finds a shifted, scaled track with added noise and rejects silence and unrelated noise.

### Chrome scene samples

A second paired T06 run with `--scenes` completed both portal events and exited normally in each mode. Original mode recorded 1,780,557 paged calls and recovered mode recorded 1,780,341. Neither recorded a translated or candidate scalar call. At each stop the driver sampled two 800 by 600 guest frames and two windows of the page's own audio mix before muting. The reference was the decoded Bgm06/FantasticThinking from the locked Sound.wz.

| Stop | Original correlation | Recovered correlation | Equal pixels in first frames / 480,000 | Unchanged in both pairs | Equal among unchanged |
|---|---|---|---:|---:|---:|
| 220010300 start | 0.994731, 0.999473 | 0.998710, 0.997504 | 452,485 | 426,404 | 425,028 |
| 220010200 west00 arrival | 0.868550, 0.993930 | 0.998180, 0.997032 | 447,812 | 413,069 | 412,925 |
| 220010300 return | 0.997198, 0.996750 | 0.999450, 0.999395 | 457,957 | 427,281 | 426,958 |

All 12 samples matched the expected music above the diagnostic threshold of 0.7. Repeated musical passages can align at different offsets, so this does not establish uninterrupted playback. The two runs were not synchronized by simulation tick. Exact pixel parity failed, including 1,376, 144 and 323 differing pixels among those unchanged within each pair. These differences remain unattributed. The comparison reads the guest frame supplied to the browser, not a final GPU readback. All sampled data and decoded audio were discarded.

### Paged scalar replay

The generated reader stages up to four bytes before writing the saved registers or guest outputs. Both isolated builds compare 192 paged successes with the same translated cases as contiguous reads. Each also tests a rejected fetch after writing one byte into staging. The guest memory and CPU remain unchanged.

With `python3 -B tools/e2/archive_files.py`, each target accepts 518 of 1,096 locked-file reads and declines 578. Wasm uses the production page cache with a materialized reference preserving the low address nibble for AF. Accepted reads match the translated registers, flags, saved stack bytes, instruction count, return address, cursor and output. Declines run through S7 on Wasm and the translated entry on Native. The separate S7 comparison still covers all 1,096 cases.

## Chrome paged candidate verification

The single-job Wasm source build linked successfully and the linked Chrome test passed 192 samples. The following paired run used `python3 -B tools/e2/browser_portal.py --scenes` with the opt-in paged candidate. Earlier zero-hit runs above predate this change.

Both fresh sessions imported all 17 archives, matched the 16 expected views and matched seven of seven RGB565 login controls before fixture input. The server observed west00 from 220010300 to 220010200 and east00 back. Both clients exited with code zero. Counters span startup through exit.

| Mode | Recovered | Of which paged scalar | Translated | S7 fallback |
|---|---:|---:|---:|---:|
| original | 0 | 0 | 0 | 1,780,521 |
| recovered | 965,667 | 965,667 | 0 | 814,674 |

The two sessions differ by 180 total reads. No one-to-one correspondence between live calls is assumed. The 17-file differential remains the controlled byte and state comparison.

| Stop | Original music correlation | Recovered music correlation | Equal first-frame pixels | Stable within both pairs | Differing stable pixels | Affected 40 × 40 tiles |
|---|---|---|---:|---:|---:|---:|
| Start | 0.999449, 0.999864 | 0.999247, 0.911233 | 447,775 | 430,173 | 4,972 | 41 |
| West | 0.999757, 0.997427 | 0.998326, 0.998196 | 465,794 | 427,900 | 140 | 20 |
| Return | 0.999125, 0.999633 | 0.999395, 0.999505 | 478,866 | 433,174 | 5 | 2 |

All 12 mixer windows matched Bgm06/FantasticThinking. The largest concentration of stable differences at start was the tile at (40, 400) with 1,281 pixels. At west it was (0, 400) with 25. On return all five were in the top-right two tiles. Two samples cannot distinguish transient animation from rendering errors. Tick synchronization, exact frame equivalence, uninterrupted playback and live object release remain open. The temporary databases, browser profiles, scene samples and logs were removed.

## Isolated source builds

The repository's `tools/s9/clean-build.sh` passed with JOBS=1 on both targets. Each invocation cloned its then-current committed source, checked the pinned kit and ran the normal source build with network and original checkout reads denied. The checks found no original input files or staging dependencies. Both temporary checkouts were removed after verification.

| Target | Revision | Commands checked | Result | Artifact SHA-256 |
|---|---|---:|---|---|
| macOS | `541a290518c3892831d9761232ef98fdb02b840e` | 1,099 | arm64 verified | `4adefaf998625dc60601dc41335db378d6557ba239e43548e05b6b8abe1da727` |
| Wasm | `ea77d108016c847cdbe83c18d015a84be6659068` | 1,106 | WebAssembly.validate passed | `95c0cd0a9216993b528c59a1e96cdeab7e39517c9a10c65a07b6ee04d83a96ca` |

Native was checked before adding the optional item call observation. The Wasm loader digest `731735bd444abe1bba9b7d6bd6187b0b8df3381392bc93fe5ded7613c1e8ca7a` matches the [workspace replay](equipment.md#cross-client-call-and-save-evidence). The Wasm binary differs. The two clean builds used different commits and the gameplay sessions used the workspace builds. These results establish source buildability at the listed revisions. They do not establish binary reproducibility or gameplay parity for the isolated artifacts.

## Scalar source map

Run `python3 -B tools/e2/generate.py` to emit `build/e2/paths.json`. The source_map object identifies the DLL entry and its code hash, the candidate and scalar headers and their SHA-256 hashes. Each mapped guest PC names a region and its header with one-based C++ line numbers. A region can combine instructions or span several statements. The six scalar paths cover 43 distinct PCs. The 14 remaining PCs are the short-read adjustment, bulk copy and three-byte sequence. The fallback reasons also include constraints on inputs reaching shared instructions.

Generation rejects missing or duplicate C++ anchors and any incomplete partition of the decoded instructions. Repeated generation matched byte for byte. The Native and Wasm reader fixtures each accepted 192 inputs and declined 2,304 variants. The three-byte case still executed through the translated routine.

## Standalone scalar reads

The generated `scalar.hpp` accepts unsigned cursor, limit, width and count-output presence. A rejected plan has zero size, unchanged cursor and zero instruction count. An accepted plan exposes the next cursor and the instruction count derived from the corresponding translated path. Its decoder borrows a four-byte staging buffer for one call and retains no pointers. The adapter in `candidate.hpp` owns stack access, validation, alias checks, page fetches, memory effects and CPU updates.

The standalone fixture tests 588 combinations of start, end, width and count presence on each target, including a wrapped end and high-bit bytes. The adapter still matches 192 translated cases and declines 2,304 variants per target. The production mapping fixtures exercised 17 locked archives and 1,096 comparisons per target with 578 fallbacks. These isolated builds do not establish parity of a rebuilt full client or independence of the whole resource module.

## Linked dispatch and rollback

Both the arm64 executable and the Wasm module in headless Chrome passed 576 dispatches each. For every one of the 192 inputs, original mode selected the translation, recovered mode selected the candidate with 1,000 instructions available, and recovered mode with 64 remaining selected the translation before any candidate mutation. No trial reached the progress threshold or used a paged route. The recovered last PC matched the reviewed RET.

These isolated incremental links recompiled startup.cpp with the new generated scalar header and reused the local Ninja link inputs. Input modification times stayed stable during each link. The arm64 executable SHA-256 was `4cd83607e60e173cf286cd52cdf60c1eac374adc4bcec6e3e14543a4a74a42d3`. The Wasm SHA-256 was `2dd83292dce27c4c3a34f26f244f59e6a5b383c034ac630a921bb9ab2110cee3`. Both temporary builds were removed. The check precedes gameplay and does not cover page faults, progress callbacks or a clean rebuild.

## Failure snapshots and isolated replay

The offline runner saves explicit reader mismatches to a unique JSON file under `build/e2/failures/`. The record includes the module and entry, binary and generated header hashes, fixture hash, deterministic cursor seed, case, scenario, replay command, CPU inputs, budget, 4,096 synthetic bytes and first differing output. Direct and paged accepted cases launch a new process with the candidate disabled. The translated routine receives reconstructed materialized input and checks its return, stack, output, cursor and optional byte count. The original failure remains a failure. Rejection fixtures may contain invalid addresses or changed code and are never submitted for a blind retry. An assertion or a crash outside the explicit mismatch protocol still uses the ordinary subprocess error path.

`python3 -B tools/e2/reader_failure.py` changed temporary candidates only. On each target, case 1 detected a direct byte change at offset 1201 and case 192 detected a paged byte change there. Fresh reference processes completed in 28 and 36 guest instructions respectively. Case 65 reported an erroneous acceptance cost of 31 with budget 1 and skipped retry. The negative test removed its diagnostic files with the temporary builds. The unmodified reader passed all 192 inputs and 2,304 rejection trials on each target.

## Index alias checks

A repeated bucket head can satisfy the visit count while naming the same node twice. Restoring both occurrences would make that node point to itself. The planner now rejects overlapping old and fresh arrays, repeated or overlapping node records, and intersections with the reviewed map, call arguments or growth frame. It binds the destination before the clear callback and checks each cached bucket against its key. The protected node range includes the four-byte payload at offset 12.

Native and Wasm each passed 252 translated growth comparisons and 5,938 lookups. Both key widths rejected duplicate heads, partially overlapping nodes, invalid destinations and changed bucket numbers before any guest write. The Native cache adapter also rejected five destination aliases in each of eight cold and warm sessions without calling the clear function, changing guest bytes or incrementing storage or restoration counters. The checks cover the observed layouts and do not prove absence of unknown external aliases.

## Standalone bucket order

The C++20 `BucketOrder` interface borrows keys in old-table traversal order and optional cache bytes for one call. It returns owned bucket and predecessor ordinals. The guest adapter retains the validated addresses, runs the original clear and translates each ordinal back to its node address. Neither cache rows nor host pointers survive in the guest. The cache file format is unchanged.

The independent Native and Node/Wasm tests each exercised 48 cold and warm pairs, including all-colliding keys, odd capacities and the 65,535-slot limit. They verified the links after dropping the input vectors and rejected a changed last bucket and truncated records. The integrated adapter passed all 252 translated growth and 5,938 lookup comparisons per target and eight Native cache sessions. This is component evidence. The guest still owns map storage and node lifetimes.

## Cache lifetime across guest calls

Each cache opening receives a generation number. After a translated miss, the Native adapter looks up the archive again and checks that generation, the archive and stream tags, stream pointer, base, size and limit before saving a row. On a hit, the adapter takes the row end by value and owns the UTF-16 payload through allocation and construction. It does not overwrite the cursor of a replacement stream. Once guest work completes the adapter returns its result without replaying the call.

The Native cache fixture changes the mapping at the same base and size, replaces the stream with a copy, or shortens its limit. Each change runs inside a cold string read, BSTR allocation and smart-string construction. All nine cases preserved the replacement cursor. Nested opens left the replacement cache empty and clean. Warm cases retained the embedded zero and final Unicode code unit. This models synchronous callbacks. Concurrent access to the archive map is outside the fixture.

## Native index continuations

All nine growth call sites return from 00a61040. Three skill sites and two quest sites load 32-bit keys. Four quest sites zero-extend 16-bit keys. The Native adapter fixture exercised all nine return addresses in separate cold and relocated warm sessions. Narrow keys retained their low halves while their high halves changed. Each warm restore preserved the colliding chain and original free pointer.

The adapter now declines when two opened archives match the manager name. The growth callback supplies no stream identity to choose between them. The fixture tests this before the clear on both cold and warm runs. An unexpected return PC or stack pointer after the clear leaves the old chain and iterator intact without invoking the callback again.

## Nine translated growth fragments

The rehash fixture now extracts three skill and six quest growth functions. Each runs 126 combinations of capacity, occupancy and key collisions. The test checks the clear continuation, exactly one clear and one old-table release, the expected tail transfer and reconstructed bytes. Both targets passed 1,134 growth comparisons and 26,714 lookups, including missing-table cases. The clear and free callbacks are modeled. These counts do not establish whole-function CPU parity.

## Growth loop exit state

The clear callback previously advanced EDI without reproducing three register results of the skipped traversal. The adapter now sets EAX to the last destination slot, EDX to its previous head, ESI to zero and EDI to the end of the old array. The translated continuation performs the comparison and releases the old table.

For each of the 1,134 cases per target, the test runs the translated fragment twice from identical CPU and 64 KiB arena snapshots. The second pass installs the warm plan at the clear callback. All general registers, return PCs and flags matched at the modeled release and tail transfer. Both passes called clear and release once. The initial comparison exposed 16 differing bytes below the release stack pointer. The warm path now reconstructs the six words pushed by the last rotate and its nested helper. The subsequent release pushes replace two of those words. The adapter checks all 24 bytes for address validity and overlap before calling the original clear. Both targets matched the complete 64 KiB arena for every case, including the four previously differing words. The Native fixture checks all six words before release and rejects a destination overlapping only the extra scratch range.

## Growth traversal accounting

The test counts each translated instruction and taken backedge independently. Each old bucket contributes six instructions plus a jump if nonempty. Each node contributes 16 traversal instructions, six wrapper instructions and 44 rotate instructions plus one OR for each set bit among the five low key bits. Each empty bucket contributes one backedge. Each node contributes four rotate backedges and one traversal backedge. The surrounding clear and release stay translated.

Cold and warm plans predicted the same deltas. On both Native and Wasm, adding those deltas to the shortened fragment matched the translated totals for 1,134 cases, including empty buckets, mixed keys, duplicate keys and both key widths. These counts describe guest execution semantics.

## Growth checkpoint guards

The Native dispatch hook selects only the interactive main CPU. After the original clear returns, the plan reads the current counters. It leaves the traversal to the translated continuation if it would reach 4,096 backedges or if the progress threshold falls within the skipped instructions plus five retained continuation instructions. The clear has already completed, so the dispatcher must return to the caller in either case. Only a successful restoration increments the traversal counters and advances EDI.

The Native adapter tested both exact thresholds and the adjacent accepted case. The two-target replay matched the actual updated instruction and backedge totals across all nine growth fragments. An incremental Native link with both changed translation units passed the 576-dispatch reader smoke check. That smoke check verifies linkage and the reader, not live manager initialization.

## Growth checkpoint replay

The two-target fixture compares six checkpoint placements for each growth input. It places progress at the first retained instruction, inside the traversal, at the final guarded instruction and one instruction beyond it. Polls occur on the first or last traversal backedge. The accepted neighboring case ends at 4,095 backedges. Each pair compares the event kind, instruction number, PC, stack pointer and backedge count, followed by release and tail CPU state, arena bytes and callback counts.

All 6,804 pairs per target matched. Every case executed exactly one clear and one release. The test models progress and polling as observations. It does not run the live scheduler or exercise interleaved threads.

## Growth code identity

The generated index code table binds each manager, key width and clear continuation to a reviewed instruction range. The generator checks a combined digest, the direct call target and the narrow load form. The optional locked-image test matches all 986 bytes from nine growth fragments, the two rotate helpers and the 88-byte table clear against the local executable.

The Native adapter validates the selected range, both rotate helpers and the clear before collecting a plan and again after the original clear. Their ranges are excluded from writable storage. The fixture changes the clear call, traversal, wrapper, rotate return and both ends of the clear independently. Each change declines before clearing. A separate change during the callback keeps the original iterator and returns to the translated continuation without a second clear. Truncated generator inputs failed before publication. The final incremental Native link passed the reader smoke check.

## Growth mode selection

The Native hook resolves the nine generated EXE entry settings when enabling the locked cache. The per-entry setting overrides `V083_E2_MAPLESTORY`, which overrides `V083_E2`. Original bypasses plan collection. Existing mode stores an uncached order and lets the translated loop run on that miss. Recovered mode may also apply a freshly computed order when all identity, storage and checkpoint checks pass. Neither setting enables the cache on its own.

The Native fixture checked all nine individual overrides against conflicting module and global settings, both cold and relocated warm behavior, and explicit bypass. The per-manager reports separate bypasses, declines, successful restorations and nonlocal clear returns. A bypass records the adapter decision only. It does not prove completion of the caller. The browser uses the translated growth route.

## Translated table clear

The growth and Native cache fixtures now call the translated 00a61040 function. Each starts with a nonzero table and checks the returned address, caller PC, stack adjustment and cleared bytes. The two-target growth fixture also checks both adjacent guard bytes and includes the clear instructions in checkpoint placement. The runtime's REP STOSD element loop is used with bulk handling declined. The Native adapter leaves a set direction flag on the original path because a backward fill cannot establish the required fresh array.

Native and Wasm each passed 1,134 reconstructions, 6,804 checkpoint pairs and 26,714 lookup comparisons with the translated clear. The Native cache sessions passed in all three modes. The old-table deallocator remains modeled.

## Native growth dispatch replay

The Native fixture now runs each of the nine translated growth fragments through the production cache adapter and translated clear. Each fragment starts six times from the same 64 KiB guest snapshot. Original mode runs the traversal before and after caching. Recovered mode runs a cold order, a checkpoint fallback and a warm order. Existing mode uses the warm order. Cache rows survive between trials so the reference also proves bypass on a hit.

All 54 runs executed one clear and one modeled release. The three-node traversal called the rotate wrapper three times in both original runs and on checkpoint fallback. The other three runs skipped it. Per-entry counters recorded two bypasses, one decline and three restorations. The test compared guest bytes, instruction counts, return PCs, registers, flags and backedge counts at release and tail transfer. A separate Native incremental link passed the reader smoke check. No full manager startup or real deallocation is inferred from the fixture.

## Watched growth writes

A warm order can reproduce final bytes while skipping intermediate stack stores. An armed guest write watch therefore keeps the translated traversal. The adapter checks again after the clear so a newly armed watch can observe the remaining work without repeating the clear.

All nine entries ran with a watch covering the 64 KiB snapshot. For each entry both recovered and existing modes matched the original sequence of addresses, widths and values and performed all three rotations. These 27 extra dispatches also checked release state, final state and instruction counts.

## Revalidation after clear

The plan retains the old bucket heads, node links and width-specific keys across the translated clear. Before writing links it checks the old end pointer, reads only previously validated addresses and verifies every destination slot is empty. The Native adapter also checks the saved registers, owner fields and caller locals. A changed input keeps the translated continuation and does not repeat the clear.

Native and Wasm each rejected eight modified snapshots with no change to guest memory, CPU or instruction count. The Native adapter exercised ten changes on each of nine warm paths in both existing and recovered modes. Changes included a new watch, a different table register and a nonempty final slot. The two-target reconstruction and checkpoint suites passed again. The additional retained storage and reads have not been benchmarked.

## Ordered scalar writes

The isolated reader records each guest store in execution order. Three stack saves precede the output, optional count and cursor advance. The paged comparison adjusts only the expected final cursor value for the mapped address. A refused input or failed fetch must leave the store list empty even if writing and restoring a byte would have left the final snapshot unchanged.

In a temporary candidate the first two stack saves were reversed. Both targets reported the first address difference on case 192 (expected 0xfc, actual 0xf8) despite identical final bytes. The separate translated reference passed with 36 instructions. Temporary binaries and failure records were removed.
